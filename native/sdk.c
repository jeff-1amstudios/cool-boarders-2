/* Synchronous GPU and CD entry points. Host pointers for calls, 32-bit
 * addresses inside packets. The game owns ordering and buffer selection. */
#include "sdk.h"
#include "disc.h"
#include "gpu.h"
#include "memory.h"

#include <stdio.h>
#include <stdlib.h>

_Static_assert(sizeof(SpuVolume) == 4, "SpuVolume layout");
_Static_assert(sizeof(SpuExtAttr) == 12, "SpuExtAttr layout");
_Static_assert(sizeof(SpuCommonAttr) == 40, "SpuCommonAttr layout");
_Static_assert(sizeof(SpuVoiceAttr) == 64, "SpuVoiceAttr layout");
_Static_assert(sizeof(CdlLOC) == 4, "CdlLOC layout");
_Static_assert(sizeof(CdlFILE) == 24, "CdlFILE layout");
_Static_assert(sizeof(RECT) == 8, "RECT layout");
_Static_assert(sizeof(DR_TPAGE) == 8, "DR_TPAGE layout");
_Static_assert(sizeof(SPRT) == 20, "SPRT layout");
_Static_assert(sizeof(TILE) == 16, "TILE layout");
_Static_assert(sizeof(POLY_F3) == 20, "POLY_F3 layout");
_Static_assert(sizeof(POLY_F4) == 24, "POLY_F4 layout");
_Static_assert(sizeof(POLY_FT3) == 32, "POLY_FT3 layout");
_Static_assert(sizeof(POLY_FT4) == 40, "POLY_FT4 layout");
_Static_assert(sizeof(POLY_G3) == 28, "POLY_G3 layout");
_Static_assert(sizeof(POLY_G4) == 36, "POLY_G4 layout");
_Static_assert(sizeof(POLY_GT3) == 40, "POLY_GT3 layout");
_Static_assert(sizeof(POLY_GT4) == 52, "POLY_GT4 layout");
_Static_assert(offsetof(SpuVoiceAttr, addr) == 28, "SPU address layout");

static uint8_t bcd(unsigned n) { return (n / 10) * 16 + n % 10; }
static int decimal(uint8_t x) { return (x >> 4) * 10 + (x & 15); }

CdlLOC *CdIntToPos(int sector, CdlLOC *p)
{
    unsigned frame = (unsigned)sector + 150;
    p->minute = bcd(frame / 4500);
    p->second = bcd(frame / 75 % 60);
    p->sector = bcd(frame % 75);
    return p;
}

int CdPosToInt(CdlLOC *p)
{
    return (decimal(p->minute) * 60 + decimal(p->second)) * 75 + decimal(p->sector) - 150;
}

CdlFILE *CdSearchFile(CdlFILE *file, char *name)
{
    uint32_t lba, size;
    if (!file || !cb_disc_find(name, &lba, &size)) return NULL;
    const char *base = name;
    for (const char *p = name; *p; ++p)
        if (*p == '/' || *p == '\\') base = p + 1;
    *file = (CdlFILE){.size = size};
    CdIntToPos((int)lba, &file->pos);
    snprintf(file->name, sizeof file->name, "%s", base);
    return file;
}

int ClearImage(RECT *r, uint8_t red, uint8_t green, uint8_t blue)
{
    return cb_gpu_clear(r->x, r->y, r->w, r->h, red, green, blue);
}

int LoadImage(RECT *r, uint32_t *pixels)
{
    return cb_gpu_load(r->x, r->y, r->w, r->h, pixels, 2u*r->w*r->h);
}

int StoreImage(RECT *r, uint32_t *pixels)
{
    return cb_gpu_store(r->x, r->y, r->w, r->h, pixels, 2u*r->w*r->h);
}

/* The resident SDK points the final link at a four-word no-op packet.
 * Its initial contents are installed by cb_memory_init. */
uint32_t *ClearOTag(uint32_t *ot, int n)
{
    if (n <= 0) return NULL;
    for (int i = 0; i < n-1; ++i) ot[i] = cb_ot_tag(cb_addr(ot+i+1), 0);
    ot[n-1] = cb_ot_tag(CB_GPU_OT_ADDRESS, 0);
    return ot+n-1;
}

uint32_t *ClearOTagR(uint32_t *ot, int n)
{
    if (n <= 0) return NULL;
    ot[0] = cb_ot_tag(CB_GPU_OT_ADDRESS, 0);
    for (int i = 1; i < n; ++i) ot[i] = cb_ot_tag(cb_addr(ot+i-1), 0);
    return ot;
}

void DrawOTag(uint32_t *ot)
{
    uint32_t address = cb_addr(ot);
    if (cb_gpu_draw_ot(address)) {
        fprintf(stderr, "Invalid ordering table at %08x\n", address);
        abort();
    }
}

void DrawPrim(void *primitive)
{
    const uint32_t *packet = primitive;
    if (cb_gpu_draw(packet+1, cb_ot_words(*packet))) {
        fprintf(stderr, "Unsupported primitive with tag %08x\n", *packet);
        abort();
    }
}

uint16_t GetClut(int x, int y)
{
    return ((unsigned)y << 6) | (((unsigned)x >> 4) & 63);
}

uint16_t GetTPage(int tp, int abr, int x, int y)
{
    return ((tp & 3) << 7) | ((abr & 3) << 5) | ((y & 256) >> 4) | ((x & 1023) >> 6) |
           ((y & 512) << 2);
}

/* Packet links and colour bytes belong to the caller. */
static void packet(void *p, uint8_t words, uint8_t opcode)
{
    uint8_t *bytes = p;
    bytes[3] = words;
    bytes[7] = opcode;
}

void SetDrawTPage(DR_TPAGE *p, int dfe, int dtd, int page)
{
    ((uint8_t *)p)[3] = 1;
    p->code[0] = 0xe1000000u | (!!dfe << 10) | (!!dtd << 9) | (page & 0x9ff);
}

void SetSprt(SPRT *p)       { packet(p, 4, 0x64); }
void SetTile(TILE *p)       { packet(p, 3, 0x60); }
void SetPolyF3(POLY_F3 *p)  { packet(p, 4, 0x20); }
void SetPolyF4(POLY_F4 *p)  { packet(p, 5, 0x28); }
void SetPolyFT3(POLY_FT3 *p) { packet(p, 7, 0x24); }
void SetPolyFT4(POLY_FT4 *p) { packet(p, 9, 0x2c); }
void SetPolyG3(POLY_G3 *p)  { packet(p, 6, 0x30); }
void SetPolyG4(POLY_G4 *p)  { packet(p, 8, 0x38); }
void SetPolyGT3(POLY_GT3 *p) { packet(p, 9, 0x34); }
void SetPolyGT4(POLY_GT4 *p) { packet(p, 12, 0x3c); }

void SetSemiTrans(void *p, int enabled)
{
    uint8_t *code = (uint8_t *)p + 7;
    *code = (*code & ~2) | (!!enabled << 1);
}

void SetShadeTex(void *p, int enabled)
{
    uint8_t *code = (uint8_t *)p + 7;
    *code = (*code & ~1) | !!enabled;
}
