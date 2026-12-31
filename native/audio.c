#include "audio.h"
#include <psyz.h>

#include <SDL3/SDL_audio.h>
#include <SDL3/SDL_init.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { FRAMES = 512 };
static SDL_AudioStream *output;
/* The drive owns this snapshot. Detach it under the mixer lock before
 * releasing it, so the audio thread never opens or reads a disc file. */
static const int16_t *music;
static unsigned music_frames, cursor;
static uint8_t matrix[4] = {128, 0, 128, 0};
static int noise_timer;
static uint16_t noise_level;
/* SDL holds its stream lock throughout the playback callback. The game
 * thread takes the same lock when replacing source data. In headless mode
 * there is no callback and all mixer access is on the game thread. */
void cb_audio_lock(void)
{
    if (output) SDL_LockAudioStream(output);
}

void cb_audio_unlock(void)
{
    if (output) SDL_UnlockAudioStream(output);
}

void cb_audio_music(const int16_t *samples, unsigned frames)
{
    cb_audio_lock();
    music = samples;
    music_frames = frames;
    cursor = 0;
    cb_audio_unlock();
}

void cb_audio_matrix(const uint8_t mix[4])
{
    cb_audio_lock();
    memcpy(matrix, mix, 4);
    cb_audio_unlock();
}

void cb_audio_tick(void)
{
    if (!output) {
        int16_t scratch[735 * 2];
        Psyz_SpuPullSamples(scratch, 735);
    }
}

unsigned cb_audio_position(void)
{
    cb_audio_lock();
    unsigned position = cursor;
    cb_audio_unlock();
    return position;
}

/* The SPU advances one feedback shift register at 44.1 kHz regardless of
 * how many voices select noise. Keep its phase across key and clock changes.
 * https://psx-spx.consoledev.net/soundprocessingunitspu/#spu-noise-generator */
short cb_spu_noise(unsigned control)
{
    unsigned noise_clock = (control >> 8) & 63;
    int step = 4 + (noise_clock & 3);
    int period = 0x20000 >> (noise_clock >> 2);
    noise_timer -= step;
    if (noise_timer < 0) {
        unsigned bits = noise_level;
        unsigned feedback = (bits >> 15) ^ (bits >> 12) ^ (bits >> 11) ^ (bits >> 10) ^ 1;
        noise_level = (uint16_t)((bits << 1) | (feedback & 1));
        noise_timer += period;
        if (noise_timer < 0)
            noise_timer += period;
    }
    return (short)noise_level;
}

static int16_t clipped(int value)
{
    if (value > INT16_MAX)
        return INT16_MAX;
    if (value < INT16_MIN)
        return INT16_MIN;
    return (int16_t)value;
}

/* Supply only the frame being mixed. No queued data survives a track
 * change, and the drive reports the playback position without read-ahead.
 * SDL already holds the stream lock here. */
size_t Psyz_CdPullSamples(short *out, size_t frames)
{
    if (!frames || cursor >= music_frames) return 0;
    int left = music[2 * cursor], right = music[2 * cursor + 1];
    ++cursor;
    out[0] = clipped((left * matrix[0] + right * matrix[3]) >> 7);
    out[1] = clipped((left * matrix[1] + right * matrix[2]) >> 7);
    return 1;
}

/* The device may request a different number of source bytes each time,
 * particularly when SDL converts from the SPU's 44.1 kHz to another rate. */
static void SDLCALL fill(void *userdata, SDL_AudioStream *stream, int needed, int total)
{
    (void)userdata;
    (void)total;
    int16_t pcm[FRAMES * 2];
    const int frame_bytes = 2 * sizeof(*pcm);
    while (needed > 0) {
        int frames = needed >= (int)sizeof pcm ? FRAMES : (needed + frame_bytes - 1) / frame_bytes;
        Psyz_SpuPullSamples(pcm, frames);
        if (!SDL_PutAudioStreamData(stream, pcm, frames * frame_bytes))
            return;
        needed -= frames * frame_bytes;
    }
}

void cb_audio_init(int headless)
{
    noise_timer = noise_level = 0;
    Psyz_SpuInit();
    if (headless)
        return;

    const SDL_AudioSpec format = {.format = SDL_AUDIO_S16, .channels = 2, .freq = 44100};
    bool initialized = SDL_InitSubSystem(SDL_INIT_AUDIO);
    if (initialized) {
        output = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &format, fill, NULL);
        if (output && SDL_ResumeAudioStreamDevice(output))
            return;
    }
    fprintf(stderr, "Audio device unavailable (%s), continuing silently\n", SDL_GetError());
    if (output) SDL_DestroyAudioStream(output);
    output = NULL;
    if (initialized) SDL_QuitSubSystem(SDL_INIT_AUDIO);
}

void cb_audio_destroy(void)
{
    if (output) {
        SDL_DestroyAudioStream(output);
        output = NULL;
        SDL_QuitSubSystem(SDL_INIT_AUDIO);
    }
    cb_audio_music(NULL, 0);
}
