#include "audio.h"
#include "devices.h"
#include "memory.h"
#include "native_sdk.h"
#include <psxstack/spu.h>
#include <psxstack/psyq/libspu.h>
#include <spu_internal.h>
#include <stddef.h>
#include <string.h>

/* psxstack uses fixed-width guest-compatible attributes. Keep this check
 * beside the memcpy conversions. */
_Static_assert(sizeof(SpuVoiceAttr) == sizeof(GuestSpuVoiceAttr), "SPU voice ABI");
_Static_assert(offsetof(SpuVoiceAttr, addr) == offsetof(GuestSpuVoiceAttr, addr), "SPU address ABI");
_Static_assert(sizeof(SpuCommonAttr) == sizeof(GuestSpuCommonAttr), "SPU common ABI");

static uint32_t keyed, transfer_address;

void cb_spu_init(void) { spu_init(); }
const char *cb_spu_name(void) { return "psxstack"; }

void cb_spu_render(int16_t *out, int frames)
{
    /* Queue exactly the frames being rendered. The drive owns the source;
     * there is no read-ahead left behind when it pauses or changes tracks. */
    while (frames > 0) {
        int n = frames > 512 ? 512 : frames;
        int16_t cd[512 * 2] = {0};
        for (int i = 0; i < n; ++i) cb_audio_cd_frame(cd + 2 * i);
        spu_cd_input(cd, n);
        spu_render(out, n);
        out += 2 * n;
        frames -= n;
    }
}

uint32_t psx_SpuInit(void)
{
    cb_audio_lock();
    spu_reset();
    keyed = transfer_address = 0;
    spu_write16(0x1aa, 0xc000);
    spu_write16(0x180, 0x3fff);
    spu_write16(0x182, 0x3fff);
    cb_audio_unlock();
    return 0;
}

uint32_t psx_SpuStart(void) { return 0; }
uint32_t psx_SpuQuit(void) { return psx_SpuSetKey(0, 0xffffff); }

uint32_t psx_SpuSetMute(uint32_t mute)
{
    cb_audio_lock();
    uint16_t control = spu_read16(0x1aa);
    spu_write16(0x1aa, mute ? control & ~0x4000 : control | 0x4000);
    cb_audio_unlock();
    return !!mute;
}

uint32_t psx_SpuSetNoiseClock(uint32_t clock)
{
    int32_t value = (int32_t)clock;
    if (value < 0) value = 0;
    if (value > 63) value = 63;
    cb_audio_lock();
    spu_write16(0x1aa, (spu_read16(0x1aa) & ~0x3f00) | (value << 8));
    cb_audio_unlock();
    return value;
}

uint32_t psx_SpuSetNoiseVoice(uint32_t on, uint32_t mask)
{
    cb_audio_lock();
    uint32_t bits = spu_read16(0x194) | ((uint32_t)spu_read16(0x196) << 16);
    mask &= 0xffffff;
    if (on == 1) bits |= mask;
    else if (on == 0) bits &= ~mask;
    spu_write16(0x194, bits);
    spu_write16(0x196, bits >> 16);
    cb_audio_unlock();
    return bits & 0xffffff;
}

/* Both SDK transfer modes complete synchronously in our host adapter. */
uint32_t psx_SpuSetTransferMode(uint32_t mode) { return mode == 1; }
uint32_t psx_SpuIsTransferCompleted(uint32_t wait) { (void)wait; return 1; }

uint32_t psx_SpuSetTransferStartAddr(uint32_t address)
{
    if (address - 0x1010u > 0x7efe8u) return 0;
    transfer_address = (address + 7u) & ~7u;
    return transfer_address;
}

static uint32_t upload(uint32_t src, uint32_t size, int advance)
{
    if (size > 0x7eff0) size = 0x7eff0;
    if (!size) return 0;
    const uint8_t *data = cb_ptr(src, size);
    cb_audio_lock();
    spu_write16(0x1a6, transfer_address >> 3);
    /* Guest buffers need not be aligned. Preserve an odd trailing byte by
     * pairing it with the existing high byte in SPU RAM. */
    for (uint32_t offset = 0; offset < size; offset += 2) {
        uint16_t word = data[offset];
        if (offset + 1 < size) word |= (uint16_t)data[offset + 1] << 8;
        else {
            /* DMA hardware is halfword based; CB2's banks are even sized. */
            word |= (uint16_t)spu_ram()[(transfer_address + offset + 1) & 0x7ffff] << 8;
        }
        spu_dma_write(&word, 1);
    }
    if (advance) transfer_address = ((transfer_address + size + 7u) & ~7u) & 0x7ffff;
    cb_audio_unlock();
    return size;
}

/* The resident SpuRead symbol uploads a bank. */
uint32_t psx_SpuRead(uint32_t src, uint32_t size) { return upload(src, size, 0); }
uint32_t psx_SpuWritePartly(uint32_t src, uint32_t size) { return upload(src, size, 1); }

uint32_t psx_SpuSetCommonAttr(uint32_t addr)
{
    SpuCommonAttr attr;
    memcpy(&attr, cb_ptr(addr, sizeof attr), sizeof attr);
    if (!attr.mask) attr.mask = 0x3fff;
    cb_audio_lock();
    SpuSetCommonAttr(&attr);
    cb_audio_unlock();
    return 0;
}

static void set_key(uint32_t on, uint32_t mask)
{
    mask &= 0xffffff;
    if (on != 0 && on != 1) return;
    uint32_t reg = on ? 0x188 : 0x18c;
    spu_write16(reg, mask);
    spu_write16(reg + 2, mask >> 16);
    if (on) keyed |= mask;
    else keyed &= ~mask;
}

static uint32_t set_voice(uint32_t addr, int key_on)
{
    SpuVoiceAttr attr;
    memcpy(&attr, cb_ptr(addr, sizeof attr), sizeof attr);
    if (!attr.mask) attr.mask = 0x7ffff;
    /* SDK bank addresses round upwards to eight-byte units. */
    attr.addr = (attr.addr + 7u) & ~7u;
    attr.loop_addr = (attr.loop_addr + 7u) & ~7u;
    cb_audio_lock();
    SpuSetVoiceAttr(&attr);
    if (key_on) set_key(1, attr.voice);
    cb_audio_unlock();
    return 0;
}

uint32_t psx_SpuSetVoiceAttr(uint32_t addr) { return set_voice(addr, 0); }
uint32_t psx_SpuSetKeyOnWithAttr(uint32_t addr) { return set_voice(addr, 1); }

uint32_t psx_SpuSetKey(uint32_t on, uint32_t mask)
{
    cb_audio_lock();
    set_key(on, mask);
    cb_audio_unlock();
    return 0;
}

uint32_t psx_SpuGetKeyStatus(uint32_t mask)
{
    for (unsigned i = 0; i < 24; ++i) {
        if (!(mask & (1u << i))) continue;
        cb_audio_lock();
        unsigned level = spu_read16(i * 16 + 12);
        uint32_t result = keyed & (1u << i) ? (level ? 1 : 3) : (level ? 2 : 0);
        cb_audio_unlock();
        return result;
    }
    return UINT32_MAX;
}
