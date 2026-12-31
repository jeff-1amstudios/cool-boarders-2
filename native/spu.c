#include "audio.h"
#include "devices.h"
#include "memory.h"
#include "native_sdk.h"
#include <libspu_private.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

/* Shared by PsyZ's DSP and the selected libspu register setters. The game
 * never enables the deferred register queue or asynchronous DMA. */
static union SpuUnion registers;
union SpuUnion *_spu_RXX = &registers;
volatile u16 _spu_RQ[10];
volatile s32 _spu_RQmask, _spu_RQvoice;
s32 _spu_env, _spu_keystat, _spu_mem_mode_plus = 3, _spu_transMode;
int _spu_trans_mode, _spu_inTransfer;
void (*volatile _spu_transferCallback)(void);
u16 _spu_tsa, _spu_voice_centerNote[NUM_VOICES];

void psyz_log(unsigned level, const char *file, unsigned line, const char *func,
              const char *fmt, ...)
{
    (void)level;
    (void)file;
    (void)line;
    va_list args;
    va_start(args, fmt);
    fprintf(stderr, "SPU %s: ", func);
    vfprintf(stderr, fmt, args);
    fputc('\n', stderr);
    va_end(args);
}

/* No hardware bus delay. SPU addresses are stored in eight-byte units. */
void _spu_Fw1ts(void) {}
unsigned _spu_FsetRXXa(unsigned offset, unsigned addr)
{
    addr = (addr + 7u) & ~7u;
    uint16_t units = addr >> 3;
    if (offset == UINT32_MAX) return units;
    if (offset != UINT32_MAX - 1) Psyz_SpuWrite(offset * 2, units);
    return addr;
}

uint32_t psx_SpuInit(void)
{
    cb_audio_lock();
    memset(&registers, 0, sizeof registers);
    Psyz_SpuReset(0);
    _spu_keystat = _spu_tsa = 0;
    for (int i = 0; i < NUM_VOICES; ++i)
        _spu_voice_centerNote[i] = 0xc000;
    registers.rxx.spucnt = 0xc000;
    registers.rxx.main_vol.left = registers.rxx.main_vol.right = 0x3fff;
    cb_audio_unlock();
    return 0;
}

uint32_t psx_SpuStart(void) { return 0; }
uint32_t psx_SpuQuit(void) { return psx_SpuSetKey(0, 0xffffff); }

uint32_t psx_SpuSetMute(uint32_t mute)
{
    cb_audio_lock();
    if (mute) registers.rxx.spucnt &= ~SPU_CTRL_MASK_MUTE_SPU;
    else registers.rxx.spucnt |= SPU_CTRL_MASK_MUTE_SPU;
    cb_audio_unlock();
    return !!mute;
}

uint32_t psx_SpuSetNoiseClock(uint32_t clock)
{
    cb_audio_lock();
    uint32_t result = SpuSetNoiseClock((int32_t)clock);
    cb_audio_unlock();
    return result;
}

uint32_t psx_SpuSetNoiseVoice(uint32_t on, uint32_t mask)
{
    cb_audio_lock();
    uint32_t result = SpuSetNoiseVoice(on, mask);
    cb_audio_unlock();
    return result;
}

uint32_t psx_SpuSetTransferMode(uint32_t mode) { return SpuSetTransferMode(mode); }
uint32_t psx_SpuIsTransferCompleted(uint32_t wait) { (void)wait; return 1; }

uint32_t psx_SpuSetTransferStartAddr(uint32_t address)
{
    return SpuSetTransferStartAddr(address);
}

unsigned _spu_Fw(unsigned char *data, unsigned size)
{
    Psyz_SpuSetTransferAddr((unsigned)_spu_tsa << 3);
    Psyz_SpuFifoWriteBulk(data, size);
    return size;
}

static uint32_t upload(uint32_t src, uint32_t size, int advance)
{
    if (size > 0x7eff0) size = 0x7eff0;
    if (!size) return 0;
    uint8_t *data = cb_ptr(src, size);
    cb_audio_lock();
    uint32_t result = advance ? SpuWritePartly(data, size) : SpuWrite(data, size);
    cb_audio_unlock();
    return result;
}

/* The resident SpuRead symbol at 0x8003F6B8 calls _spu_write. */
uint32_t psx_SpuRead(uint32_t src, uint32_t size) { return upload(src, size, 0); }
uint32_t psx_SpuWritePartly(uint32_t src, uint32_t size) { return upload(src, size, 1); }

static SpuVolume volume(GuestSpuVolume v)
{
    return (SpuVolume){.left = v.left, .right = v.right};
}

static SpuExtAttr external(GuestSpuExtAttr a)
{
    return (SpuExtAttr){.volume = volume(a.volume), .reverb = a.reverb, .mix = a.mix};
}

uint32_t psx_SpuSetCommonAttr(uint32_t addr)
{
    GuestSpuCommonAttr g;
    memcpy(&g, cb_ptr(addr, sizeof g), sizeof g);
    SpuCommonAttr attr = {
        .mask = g.mask, .mvol = volume(g.mvol), .mvolmode = volume(g.mvolmode),
        .mvolx = volume(g.mvolx), .cd = external(g.cd), .ext = external(g.ext)
    };
    cb_audio_lock();
    SpuSetCommonAttr(&attr);
    cb_audio_unlock();
    return 0;
}

static uint32_t set_voice(uint32_t addr, int key_on)
{
    GuestSpuVoiceAttr g;
    memcpy(&g, cb_ptr(addr, sizeof g), sizeof g);
    SpuVoiceAttr attr = {
        .voice = g.voice, .mask = g.mask, .volume = volume(g.volume),
        .volmode = volume(g.volmode), .volumex = volume(g.volumex),
        .pitch = g.pitch, .note = g.note, .sample_note = g.sample_note, .envx = g.envx,
        .addr = g.addr, .loop_addr = g.loop_addr,
        .a_mode = g.a_mode, .s_mode = g.s_mode, .r_mode = g.r_mode,
        .ar = g.ar, .dr = g.dr, .sr = g.sr, .rr = g.rr, .sl = g.sl,
        .adsr1 = g.adsr1, .adsr2 = g.adsr2
    };
    cb_audio_lock();
    SpuSetVoiceAttr(&attr);
    if (key_on) SpuSetKey(1, attr.voice);
    cb_audio_unlock();
    return 0;
}

uint32_t psx_SpuSetVoiceAttr(uint32_t addr) { return set_voice(addr, 0); }
uint32_t psx_SpuSetKeyOnWithAttr(uint32_t addr) { return set_voice(addr, 1); }

uint32_t psx_SpuSetKey(uint32_t on, uint32_t mask)
{
    cb_audio_lock();
    SpuSetKey(on, mask);
    cb_audio_unlock();
    return 0;
}

uint32_t psx_SpuGetKeyStatus(uint32_t mask)
{
    cb_audio_lock();
    uint32_t result = SpuGetKeyStatus(mask);
    cb_audio_unlock();
    return result;
}
