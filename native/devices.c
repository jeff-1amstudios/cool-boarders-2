#include "devices.h"

#include "audio.h"
#include "memory.h"
#include "window.h"

#include <stdbool.h>
#include <errno.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <sys/time.h>
#include <unistd.h>
#include <string.h>

extern uint32_t cb_call(uint32_t address, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

/* BIOS events. Polled events latch one completion until TestEvent consumes
 * it. Interrupt-mode handlers run on the same thread as the guest. */
typedef struct {
    uint32_t cls, spec, mode, handler;
    bool used, enabled, pending;
} Event;

enum { EVENT_COUNT = 32 };
static const uint32_t event_base = 0xf1000000;
static Event events[EVENT_COUNT];
static bool critical, in_callback;
static bool callbacks_enabled = true;

static Event *lookup(uint32_t id)
{
    uint32_t slot = id - event_base;
    return slot < EVENT_COUNT && events[slot].used ? &events[slot] : NULL;
}

static void dispatch(uint32_t handler)
{
    in_callback = true;
    cb_call(handler, 0, 0, 0, 0);
    in_callback = false;
}

static void dispatch_pending(void)
{
    if (critical || in_callback || !callbacks_enabled)
        return;
    for (unsigned i = 0; i < EVENT_COUNT; ++i) {
        Event *e = &events[i];
        if (e->enabled && e->pending && e->mode == 0x1000 && e->handler) {
            e->pending = false;
            dispatch(e->handler);
        }
    }
}

uint32_t psx_EnterCriticalSection(void)
{
    bool previous = critical;
    critical = true;
    return !previous;
}

uint32_t psx_ExitCriticalSection(void)
{
    critical = false;
    dispatch_pending();
    return 1;
}

uint32_t psx_ResetCallback(void)
{
    callbacks_enabled = true;
    return 0;
}

uint32_t psx_StopCallback(void) { callbacks_enabled = false; return 0; }
uint32_t psx_RestartCallback(void) { callbacks_enabled = true; return 0; }
uint32_t psx_CheckCallback(void) { return in_callback; }


uint32_t psx_OpenEvent(uint32_t cls, uint32_t spec, uint32_t mode, uint32_t handler)
{
    for (unsigned i = 0; i < EVENT_COUNT; ++i) {
        if (!events[i].used) {
            events[i] = (Event){cls, spec, mode, handler, true, false, false};
            return event_base + i;
        }
    }
    return UINT32_MAX;
}

uint32_t psx_CloseEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (e) *e = (Event){0};
    return e != NULL;
}

uint32_t psx_EnableEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (e) e->enabled = true;
    return e != NULL;
}

uint32_t psx_DisableEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (e) e->enabled = e->pending = false;
    return e != NULL;
}

uint32_t psx_DeliverEvent(uint32_t cls, uint32_t spec)
{
    for (unsigned i = 0; i < EVENT_COUNT; ++i) {
        Event *e = &events[i];
        if (e->enabled && e->cls == cls && e->spec == spec)
            e->pending = true;
    }
    dispatch_pending();
    return 1;
}

uint32_t psx_TestEvent(uint32_t id)
{
    Event *e = lookup(id);
    if (!e || !e->enabled || !e->pending || e->mode != 0x2000)
        return 0;
    e->pending = false;
    return 1;
}

/* Both ports use digital controllers. BIOS packets carry active-low bits
 * in wire order. The high half of PadRead belongs to the second port. */
static uint32_t rx[2];
static uint16_t buttons[2];
static bool override_buttons[2], pad_running;

void cb_devices_set_buttons(uint16_t value)
{
    buttons[0] = value;
    override_buttons[0] = true;
}

void cb_devices_set_buttons2(uint16_t value)
{
    buttons[1] = value;
    override_buttons[1] = true;
}

static void update_pad(void)
{
    for (unsigned port = 0; port < 2; ++port) {
        if (!rx[port]) continue;
        uint8_t *p = cb_ptr(rx[port], 4);
        /* One-pad recordings preserve the original disconnected port.
         * A zero mask in the second column of pad data means connected
         * and idle, as does the second keyboard layout in windowed play. */
        if (port == 1 && override_buttons[0] && !override_buttons[1]) {
            p[0] = 0xff;
            continue;
        }
        p[0] = 0;
        p[1] = 0x41;
        p[2] = (uint8_t)~(buttons[port] >> 8);
        p[3] = (uint8_t)~buttons[port];
    }
}

uint32_t psx_InitPAD(uint32_t first, uint32_t n1, uint32_t second, uint32_t n2)
{
    if ((first && n1 < 4) || (second && n2 < 4))
        return 0;
    pad_running = false;
    rx[0] = first;
    rx[1] = second;
    if (first) memset(cb_ptr(first, n1), 0xff, n1);
    if (second) memset(cb_ptr(second, n2), 0xff, n2);
    return 1;
}

uint32_t psx_SendPAD(uint32_t first, uint32_t n1, uint32_t second, uint32_t n2)
{
    if (first) cb_ptr(first, n1);
    if (second) cb_ptr(second, n2);
    return 1;
}

uint32_t psx_StartPAD(void) { pad_running = true; update_pad(); return 1; }
uint32_t psx_StopPAD(void) { pad_running = false; return 1; }
uint32_t psx_ChangeClearPAD(uint32_t mode) { (void)mode; return 0; }
uint32_t psx_PadInit(uint32_t mode) { (void)mode; return psx_StartPAD(); }
uint32_t psx_PadStop(void) { return psx_StopPAD(); }
uint32_t psx_PadRead(uint32_t id)
{
    (void)id;
    return pad_running ? buttons[0] | ((uint32_t)buttons[1] << 16) : 0;
}

/* No memory card or development host. Card requests must
 * signal the timeout event even when no VBlank occurs during the poll. */
uint32_t psx_InitCARD(uint32_t mode) { (void)mode; return 0; }
uint32_t psx_StartCARD(void) { return 1; }
uint32_t psx_StopCARD(void) { return 1; }
uint32_t psx__bu_init(void) { return 0; }
uint32_t psx__card_info(uint32_t channel)
{
    (void)channel;
    return psx_DeliverEvent(0xf4000001, 0x100);
}
uint32_t psx__card_load(uint32_t channel) { return psx__card_info(channel); }
uint32_t psx__card_clear(uint32_t channel)
{
    (void)channel;
    return psx_DeliverEvent(0xf0000011, 0x100);
}

/* The cable joins two independent copies of the game. The launcher
 * supplies an inherited socketpair and assigns the two handshake roles. */
enum { SERIAL_IN = 100, SERIAL_OUT = 101 };
static int cable = -1;
static unsigned console_id, lines = 3;

uint32_t psx_AddCOMB(void)
{
    const char *fd = getenv("CB2_SERIAL"), *id = getenv("CB2_CONSOLE");
    if (!fd || !id) return 0;
    struct timeval timeout = {5, 0};
    int one = 1, sock = atoi(fd);
    if (sock < 3 || (strcmp(id,"1") && strcmp(id,"2")) ||
        setsockopt(sock, SOL_SOCKET, SO_NOSIGPIPE, &one, sizeof one) ||
        setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, &timeout, sizeof timeout) ||
        setsockopt(sock, SOL_SOCKET, SO_SNDTIMEO, &timeout, sizeof timeout))
        return 0;
    cable = sock;
    console_id = atoi(id);
    return 0;
}

uint32_t psx_DelCOMB(void)
{
    if (cable >= 0) close(cable);
    cable = -1;
    return 0;
}

uint32_t psx__comb_control(uint32_t command, uint32_t arg, uint32_t value)
{
    if (cable < 0) return 0;
    if (command == 1 && arg == 1) lines = value;
    if (command != 0) return 0;
    /* Active-low DSR and CTS as the two ends assert DTR and RTS. */
    if (console_id == 1) return lines == 3 ? 0x180 : 0x80;
    return lines == 3 ? 0x100 : 0;
}

uint32_t psx_open(uint32_t path, uint32_t mode)
{
    if (cable >= 0 && path && !memcmp(cb_ptr(path, 5), "sio:", 5)) {
        if (mode == 1) return SERIAL_IN;
        if (mode == 2) return SERIAL_OUT;
    }
    return UINT32_MAX;
}
uint32_t psx_close(uint32_t fd) { (void)fd; return UINT32_MAX; }

static uint32_t transfer_serial(uint32_t data, uint32_t size, bool sending)
{
    if (cable < 0) return UINT32_MAX;
    uint8_t *bytes = cb_ptr(data, size);
    for (size_t done = 0; done < size;) {
        ssize_t n = sending ? send(cable, bytes + done, size - done, 0)
                            : recv(cable, bytes + done, size - done, 0);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) {
            psx_DelCOMB();
            if (!sending) memset(bytes, 0, size);
            return UINT32_MAX;
        }
        done += n;
    }
    return size;
}

uint32_t psx_read(uint32_t fd, uint32_t data, uint32_t size)
{
    return fd == SERIAL_IN ? transfer_serial(data, size, false) : UINT32_MAX;
}
uint32_t psx_write(uint32_t fd, uint32_t data, uint32_t size)
{
    return fd == SERIAL_OUT ? transfer_serial(data, size, true) : UINT32_MAX;
}
uint32_t psx_lseek(uint32_t fd, uint32_t offset, uint32_t origin)
{
    (void)fd; (void)offset; (void)origin;
    return UINT32_MAX;
}
uint32_t psx_format(uint32_t device) { (void)device; return 0; }
uint32_t psx_PCcreat(uint32_t name, uint32_t mode) { return psx_open(name, mode); }
uint32_t psx_PCread(uint32_t fd, uint32_t data, uint32_t size) { return psx_read(fd, data, size); }

/* SPU RAM and the subset of voice registers used by resident one-shots.
 * AudioQueue owns decoded copies. Guest key status follows the sample
 * clock, so polling works identically without an output device. */
enum { SPU_BYTES = 512 * 1024, VOICES = 24, ALL_VOICES = 0xffffff };
typedef struct {
    uint32_t start;
    uint16_t pitch, left, right;
    uint64_t remaining; /* source samples with 12 fractional bits */
} Voice;
static Voice voices[VOICES];
static uint8_t spu_ram[SPU_BYTES];
static uint32_t transfer, noise;
static uint16_t master_left, master_right, spu_control;
static bool muted;

static unsigned voice_level(const Voice *v)
{
    return (v->left * master_left + v->right * master_right) / (2 * 0x3fff);
}

static void update_noise(void)
{
    unsigned level = 0;
    if (!muted)
        for (unsigned i = 0; i < VOICES; ++i)
            if ((noise & (1u << i)) && voices[i].remaining)
                level += voice_level(voices + i);
    cb_audio_noise(spu_control >> 8, level);
}

uint32_t psx_SpuQuit(void)
{
    cb_audio_stop(ALL_VOICES);
    for (unsigned i = 0; i < VOICES; ++i)
        voices[i].remaining = 0;
    update_noise();
    return 0;
}

uint32_t psx_SpuStart(void)
{
    /* Transfers are synchronous, so no DMA handler needs registering. */
    return 0;
}

uint32_t psx_SpuInit(void)
{
    psx_SpuQuit();
    memset(voices, 0, sizeof voices);
    memset(spu_ram, 0, sizeof spu_ram);
    noise = transfer = 0;
    spu_control = 0xc000;
    master_left = master_right = 0x3fff;
    muted = false;
    update_noise();
    return psx_SpuStart();
}

uint32_t psx_SpuSetMute(uint32_t mute)
{
    muted = mute != 0;
    if (muted) cb_audio_stop(ALL_VOICES);
    update_noise();
    return muted;
}

uint32_t psx_SpuSetNoiseClock(uint32_t clock)
{
    /* SPUCNT bits 8..13. The SDK clamps the signed argument first. */
    if ((int32_t)clock < 0)
        clock = 0;
    if (clock > 63)
        clock = 63;
    spu_control = (spu_control & 0xc0ffu) | (clock << 8);
    update_noise();
    return clock;
}

uint32_t psx_SpuSetNoiseVoice(uint32_t on, uint32_t mask)
{
    uint32_t previous = noise;
    if (on == 1) noise |= mask & ALL_VOICES;
    if (on == 0) noise &= ~mask;
    uint32_t changed = previous ^ noise;
    if (changed) {
        cb_audio_stop(changed);
        for (unsigned i = 0; i < VOICES; ++i)
            if ((changed & (1u << i)) && voices[i].remaining)
                voices[i].remaining = on ? UINT64_MAX : 0;
        update_noise();
    }
    return noise;
}

uint32_t psx_SpuSetTransferMode(uint32_t mode) { return mode == 1; }
uint32_t psx_SpuIsTransferCompleted(uint32_t wait) { (void)wait; return 1; }

uint32_t psx_SpuSetTransferStartAddr(uint32_t address)
{
    transfer = address < SPU_BYTES ? (address + 7u) & ~7u : SPU_BYTES;
    return transfer < SPU_BYTES ? transfer : 0;
}

/* The resident symbol named SpuRead at 0x8003F6B8 calls _spu_write.
 * See the reviewed SDK alias in config/sdk/portable.yaml. */
uint32_t psx_SpuRead(uint32_t src, uint32_t size)
{
    if (size > SPU_BYTES - transfer) size = SPU_BYTES - transfer;
    if (size) memcpy(spu_ram + transfer, cb_ptr(src, size), size);
    return size;
}

uint32_t psx_SpuWritePartly(uint32_t src, uint32_t size)
{
    uint32_t n = psx_SpuRead(src, size);
    transfer += n;
    return n;
}

static uint16_t gain(uint32_t raw)
{
    return raw & 0x3fff;
}

uint32_t psx_SpuSetCommonAttr(uint32_t attr)
{
    uint32_t mask = cb_read32(attr);
    uint32_t volume = cb_read32(attr + 4);
    if (!mask || (mask & 1)) master_left = gain(volume);
    if (!mask || (mask & 2)) master_right = gain(volume >> 16);
    if (noise) update_noise();
    return 0;
}

uint32_t psx_SpuSetVoiceAttr(uint32_t attr)
{
    /* Offsets within the 32-bit SpuVoiceAttr from src/sdk.h. Only the
     * masked fields are initialized on the guest stack. */
    uint32_t targets = cb_read32(attr);
    uint32_t mask = cb_read32(attr + 4);
    if (!mask) mask = UINT32_MAX;
    for (unsigned i = 0; i < VOICES; ++i) {
        if (!(targets & (1u << i))) continue;
        Voice *v = &voices[i];
        if (mask & 1) v->left = gain(cb_read32(attr + 8));
        if (mask & 2) v->right = gain(cb_read32(attr + 8) >> 16);
        if (mask & 0x10) v->pitch = cb_read32(attr + 20) & 0x3fff;
        if (mask & 0x80) v->start = cb_read32(attr + 28) & ~7u;
    }
    if (targets & noise) update_noise();
    return 0;
}

static void play_voice(unsigned i)
{
    Voice *v = &voices[i];
    if (noise & (1u << i)) {
        v->remaining = UINT64_MAX;
        return;
    }
    if (v->start >= SPU_BYTES || !v->pitch) return;
    /* One 16-byte ADPCM frame contains 28 samples. Do not scan past SPU
     * RAM if a bank was incomplete, or play an unsupported loop as a cue. */
    for (uint32_t p = v->start; p <= SPU_BYTES - 16; p += 16) {
        uint8_t flags = spu_ram[p + 1];
        if (flags & 2) return;
        if (!(flags & 1)) continue;
        uint32_t bytes = p + 16 - v->start;
        unsigned level = voice_level(v);
        if (muted || !cb_audio_play(i, spu_ram + v->start, bytes, v->pitch, level))
            v->remaining = (uint64_t)(bytes / 16) * 28 * 4096;
        return;
    }
}

uint32_t psx_SpuSetKey(uint32_t on, uint32_t mask)
{
    if (!mask) return 0;
    cb_audio_stop(mask);
    for (unsigned i = 0; i < VOICES; ++i) {
        if (!(mask & (1u << i))) continue;
        voices[i].remaining = 0;
        if (on) play_voice(i);
    }
    if (mask & noise) update_noise();
    return 0;
}

uint32_t psx_SpuSetKeyOnWithAttr(uint32_t attr)
{
    psx_SpuSetVoiceAttr(attr);
    return psx_SpuSetKey(1, cb_read32(attr));
}

uint32_t psx_SpuGetKeyStatus(uint32_t mask)
{
    for (unsigned i = 0; i < VOICES; ++i)
        if (mask & (1u << i)) return voices[i].remaining != 0;
    return UINT32_MAX;
}

void cb_devices_tick(void)
{
    if (pad_running) {
        if (!override_buttons[0]) buttons[0] = cb_window_buttons();
        if (!override_buttons[1]) buttons[1] = override_buttons[0] ? 0 : cb_window_buttons2();
        update_pad();
    }
    for (unsigned i = 0; i < VOICES; ++i) {
        if (noise & (1u << i)) continue;
        uint32_t delta = (44100 / 60) * voices[i].pitch;
        uint64_t left = voices[i].remaining;
        voices[i].remaining = left > delta ? left - delta : 0;
    }
    dispatch_pending();
}

/* The development PC file service is disconnected. */
void psx_func_80044830(uint32_t fd) { (void)psx_close(fd); }
