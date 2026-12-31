#include "audio.h"

#include <AudioToolbox/AudioToolbox.h>
#include <pthread.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { SLOTS = 24, FRAMES = 512, UNITY = 4096, SPU_BYTES = 512 * 1024 };

typedef struct {
    int16_t *pcm;
    unsigned count;
} Sample;

typedef struct {
    Sample sound;
    unsigned phase, step;
    int level;
} Voice;

static Voice voices[SLOTS];
static AudioQueueRef output;
static unsigned noise_clock, noise_gain;
static int noise_timer;
static uint16_t noise_level;
static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;

void cb_audio_noise(unsigned clock, unsigned gain)
{
    pthread_mutex_lock(&lock);
    noise_clock = clock & 63;
    noise_gain = gain;
    pthread_mutex_unlock(&lock);
}

/* The SPU advances one feedback shift register at 44.1 kHz regardless of
 * how many voices select noise. Keep its phase across key and clock changes.
 * https://psx-spx.consoledev.net/soundprocessingunitspu/#spu-noise-generator */
static void mix_noise(int *mix)
{
    int step = 4 + (noise_clock & 3);
    int period = 0x20000 >> (noise_clock >> 2);
    for (unsigned i = 0; i < FRAMES; ++i) {
        noise_timer -= step;
        if (noise_timer < 0) {
            unsigned bits = noise_level;
            unsigned feedback = (bits >> 15) ^ (bits >> 12) ^ (bits >> 11) ^ (bits >> 10) ^ 1;
            noise_level = (uint16_t)((bits << 1) | (feedback & 1));
            noise_timer += period;
            if (noise_timer < 0)
                noise_timer += period;
        }
        mix[i] += (int)(((int64_t)(int16_t)noise_level * noise_gain) >> 14);
    }
}

static int16_t clipped(int value)
{
    if (value > INT16_MAX)
        return INT16_MAX;
    if (value < INT16_MIN)
        return INT16_MIN;
    return (int16_t)value;
}

/* SPU ADPCM: 14 data bytes per frame, low nibble first. Stop after the
 * end-marked frame, before the silent bank delimiter. */
static int decode(Sample *sample, const uint8_t *data, uint32_t bytes)
{
    static const int filter[5][2] = {{0, 0}, {60, 0}, {115, -52}, {98, -55}, {122, -60}};
    int last = 0, older = 0;
    sample->pcm = malloc((bytes / 16 * 28 + 1) * sizeof(int16_t));
    if (!sample->pcm)
        return -1;
    for (uint32_t pos = 0; pos < bytes; pos += 16) {
        const uint8_t *frame = data + pos;
        unsigned shift = frame[0] & 15, predictor = frame[0] >> 4;
        if (predictor >= 5 || shift > 12 || (frame[1] & 2))
            return -1;
        const int *coeff = filter[predictor];
        for (unsigned i = 0; i < 28; ++i) {
            int code = (frame[2 + i / 2] >> (4 * (i % 2))) & 15;
            if (code >= 8)
                code -= 16;
            int value = code * (1 << (12 - shift));
            value += (last * coeff[0] + older * coeff[1] + 32) >> 6;
            older = last;
            last = clipped(value);
            sample->pcm[sample->count++] = (int16_t)last;
        }
        if (frame[1] & 1) {
            sample->pcm[sample->count] = 0; /* interpolation guard */
            return 0;
        }
    }
    return -1;
}

void cb_audio_stop(uint32_t mask)
{
    pthread_mutex_lock(&lock);
    for (unsigned i = 0; i < SLOTS; ++i) {
        if (!(mask & (1u << i))) continue;
        free(voices[i].sound.pcm);
        voices[i] = (Voice){0};
    }
    pthread_mutex_unlock(&lock);
}

int cb_audio_play(unsigned voice, const uint8_t *data, uint32_t bytes,
                  unsigned pitch, unsigned volume)
{
    if (voice >= SLOTS || !data || !bytes || bytes > SPU_BYTES || bytes % 16 ||
        !pitch || pitch > 0x3fff || volume > 0x3fff)
        return -1;
    Voice next = {.step = pitch, .level = (int)volume};
    if (decode(&next.sound, data, bytes)) {
        free(next.sound.pcm);
        return -1;
    }
    pthread_mutex_lock(&lock);
    Voice old = voices[voice];
    voices[voice] = next;
    pthread_mutex_unlock(&lock);
    free(old.sound.pcm);
    return 0;
}

/* Linear interpolation at the game's 12-bit fractional pitch. The host
 * device receives 44.1 kHz mono PCM, with equal gain in both channels. */
static OSStatus mix_buffer(AudioQueueRef queue, AudioQueueBufferRef buffer)
{
    int16_t *pcm = buffer->mAudioData;
    int mix[FRAMES] = {0};
    if (!pthread_mutex_trylock(&lock)) {
        mix_noise(mix);
        for (unsigned i = 0; i < SLOTS; ++i) {
            Voice *v = &voices[i];
            for (unsigned j = 0; j < FRAMES; ++j) {
                unsigned index = v->phase >> 12;
                if (index >= v->sound.count)
                    break;
                int fraction = v->phase & (UNITY - 1);
                int a = v->sound.pcm[index], b = v->sound.pcm[index + 1];
                int value = a + (((b - a) * fraction) >> 12);
                mix[j] += (value * v->level) >> 14;
                v->phase += v->step;
            }
        }
        pthread_mutex_unlock(&lock);
    }
    for (unsigned j = 0; j < FRAMES; ++j)
        pcm[j] = clipped(mix[j]);
    buffer->mAudioDataByteSize = FRAMES * sizeof(*pcm);
    return AudioQueueEnqueueBuffer(queue, buffer, 0, NULL);
}

static void fill(void *context, AudioQueueRef queue, AudioQueueBufferRef buffer)
{
    (void)context;
    mix_buffer(queue, buffer);
}

void cb_audio_init(int headless)
{
    noise_timer = noise_level = 0;
    noise_clock = noise_gain = 0;
    if (headless)
        return;
    AudioStreamBasicDescription format = {
        .mSampleRate = 44100, .mFormatID = kAudioFormatLinearPCM,
        .mFormatFlags = kAudioFormatFlagIsSignedInteger | kAudioFormatFlagIsPacked,
        .mBytesPerPacket = 2, .mFramesPerPacket = 1, .mBytesPerFrame = 2,
        .mChannelsPerFrame = 1, .mBitsPerChannel = 16
    };
    OSStatus status = AudioQueueNewOutput(&format, fill, NULL, NULL, NULL, 0, &output);
    for (int i = 0; !status && i < 3; ++i) {
        AudioQueueBufferRef buffer;
        status = AudioQueueAllocateBuffer(output, FRAMES * sizeof(int16_t), &buffer);
        if (!status)
            status = mix_buffer(output, buffer);
    }
    if (!status)
        status = AudioQueueStart(output, NULL);
    if (status) {
        fprintf(stderr, "Audio device unavailable (%d), continuing silently\n", (int)status);
        cb_audio_destroy();
    }
}

void cb_audio_destroy(void)
{
    if (output) {
        AudioQueueDispose(output, true);
        output = NULL;
    }
    cb_audio_stop(0xffffff);
}
