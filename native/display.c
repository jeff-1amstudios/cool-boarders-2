/* LIBGPU and LIBGS use the same VRAM, including the buffers selected by
 * PutDispEnv. The SDK's public globals are guest memory so that direct
 * assignments to GsDRAWENV, GsDISPENV and the buffer positions take effect. */
#include "display.h"

#include "events.h"
#include "gpu.h"
#include "gte.h"
#include "memory.h"
#include "native_sdk.h"
#include "window.h"

#include <errno.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

typedef struct {
    RECT clip;
    int16_t ofs[2];
    RECT tw;
    uint16_t tpage;
    uint8_t dtd, dfe, isbg, r, g, b;
    uint32_t packet[16];
} DrawEnv;

typedef struct {
    RECT disp, screen;
    uint8_t interlaced, rgb24, pad[2];
} DispEnv;

typedef struct {
    uint32_t length, org, offset, point, tag;
} OrderingTable;

_Static_assert(sizeof(DrawEnv) == 92 && sizeof(DispEnv) == 20, "LIBGPU environment layouts");
_Static_assert(sizeof(OrderingTable) == 20 && sizeof(CBMatrix) == 32, "LIBGS layouts");

#define GS_DRAW 0x80058ba0u
#define GS_DISP 0x80058c00u
#define GS_ACTIVE 0x8005ab3cu
#define GS_BUFFERS 0x80058030u
#define GS_CENTER 0x80058ac8u
#define GS_CLIP 0x80058f70u
#define GS_WIDTH 0x80058e10u
#define GS_HEIGHT 0x80058e18u
#define GS_CLEAR 0x80054c20u
#define VBLANK_COUNT 0x8004f384u

static struct {
    int headless, enabled;
    uint32_t video, draw_callback, vblank[8];
    DrawEnv draw;
    DispEnv disp;
    int16_t colors[9];
} display;

static void fail(const char *what)
{
    fprintf(stderr, "Display: %s\n", what);
    exit(EXIT_FAILURE);
}

void cb_display_init(int headless)
{
    memset(&display, 0, sizeof display);
    display.headless = headless;
    cb_gpu_reset();
    if (headless) {
        if (mkdir("reports", 0755) && errno != EEXIST)
            fail("cannot create reports");
        if (mkdir("reports/native", 0755) && errno != EEXIST)
            fail("cannot create reports/native");
    }
}

static void present(uint32_t frame)
{
    if (!display.headless) {
        static const uint8_t blank[CB_SCREEN_WIDTH * CB_SCREEN_HEIGHT * 4];
        if (cb_window_present(display.enabled ? cb_gpu_rgba() : blank))
            exit(EXIT_SUCCESS);
        cb_window_wait_frame();
    } else if (display.enabled && frame % 30 == 0) {
        static uint8_t last[CB_SCREEN_WIDTH * CB_SCREEN_HEIGHT * 4];
        const uint8_t *pixels = cb_gpu_rgba();
        if (memcmp(last, pixels, sizeof last)) {
            if (cb_gpu_write_ppm("reports/native/latest.ppm"))
                fail("cannot write latest frame");
            memcpy(last, pixels, sizeof last);
        }
        if (frame % 30 == 0) {
            char path[80];
            snprintf(path, sizeof path, "reports/native/frame-%06u.ppm", frame);
            if (cb_gpu_write_ppm(path))
                fail("cannot write frame");
        }
    }
}

uint32_t psx_VSync(uint32_t mode)
{
    uint32_t frame = cb_read32(VBLANK_COUNT);
    if ((int32_t)mode < 0)
        return frame;
    /* VSync(1) only samples the horizontal scanline counter. The software
     * backend advances in whole vertical intervals, with no subframe time. */
    if (mode == 1)
        return 0;
    uint32_t elapsed = mode ? mode : 1;
    for (uint32_t i = 0; i < elapsed; ++i) {
        cb_write32(VBLANK_COUNT, ++frame);
        present(frame);
        cb_tick();
        for (unsigned n = 0; n < 8; ++n)
            if (display.vblank[n])
                cb_call(display.vblank[n], 0, 0, 0, 0);
    }
    cb_write32(0x8004e2c4u, frame);
    return 0;
}

uint32_t psx_VSyncCallbacks(uint32_t channel, uint32_t callback)
{
    if (channel >= 8)
        return UINT32_MAX;
    uint32_t old = display.vblank[channel];
    display.vblank[channel] = callback;
    return old;
}

uint32_t psx_VSyncCallback(uint32_t callback)
{
    return psx_VSyncCallbacks(0, callback);
}

uint32_t psx_DrawSyncCallback(uint32_t callback)
{
    uint32_t old = display.draw_callback;
    display.draw_callback = callback;
    return old;
}

uint32_t psx_DrawSync(uint32_t mode)
{
    /* All GP0 submissions complete synchronously. */
    if (!mode && display.draw_callback)
        cb_call(display.draw_callback, 0, 0, 0, 0);
    return 0;
}

uint32_t psx_SetVideoMode(uint32_t mode)
{
    uint32_t old = display.video;
    display.video = mode;
    return old;
}

uint32_t psx_GetVideoMode(void) { return display.video; }
uint32_t psx_GetGraphType(void) { return 0; } /* Retail PS1 GPU */

uint32_t psx_ResetGraph(uint32_t mode)
{
    /* Resetting the GPU command queue must preserve uploaded VRAM. */
    if (!(mode & 1)) {
        display.enabled = 0;
        display.draw_callback = 0;
        const uint32_t defaults[] = {0xe1000000, 0xe2000000, 0xe3000000,
                                     0xe4000000, 0xe5000000, 0xe6000000};
        cb_gpu_draw(defaults, 6);
    }
    return psx_GetGraphType();
}

uint32_t psx_SetDispMask(uint32_t enable)
{
    display.enabled = !!enable;
    return 0;
}

uint32_t psx_MoveImage(uint32_t rect, uint32_t x, uint32_t y)
{
    const RECT *r = cb_ptr(rect, sizeof *r);
    if (r->w <= 0 || r->h <= 0 || r->w > 1024 || r->h > 512)
        return UINT32_MAX;
    size_t bytes = 2u * r->w * r->h;
    void *copy = malloc(bytes);
    int error = !copy || cb_gpu_store(r->x, r->y, r->w, r->h, copy, bytes) ||
                         cb_gpu_load(x, y, r->w, r->h, copy, bytes);
    free(copy);
    return error ? UINT32_MAX : 0;
}

uint32_t psx_SetDefDispEnv(uint32_t ptr, uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    DispEnv *env = cb_ptr(ptr, sizeof *env);
    *env = (DispEnv){ .disp = {x, y, w, h} };
    return ptr;
}

uint32_t psx_SetDefDrawEnv(uint32_t ptr, uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    DrawEnv *env = cb_ptr(ptr, sizeof *env);
    *env = (DrawEnv){ .clip = {x, y, w, h}, .ofs = {x, y}, .tpage = 10,
                     .dtd = 1, .dfe = h <= (display.video ? 288u : 256u) };
    return ptr;
}

static uint32_t texture_window(const RECT *tw)
{
    if (!tw)
        return 0;
    return 0xe2000000u | ((-tw->w & 248) >> 3) | ((-tw->h & 248) << 2) |
           ((tw->x & 248) << 7) | ((tw->y & 248) << 12);
}

static uint32_t draw_mode(uint32_t dfe, uint32_t dtd, uint32_t page)
{
    return 0xe1000000u | (!!dfe << 10) | (!!dtd << 9) | (page & 0x9ff);
}

uint32_t psx_SetDrawMode(uint32_t ptr, uint32_t dfe, uint32_t dtd, uint32_t page, uint32_t tw)
{
    uint32_t *p = cb_ptr(ptr, 12);
    p[0] = cb_ot_tag(p[0], 2);
    p[1] = draw_mode(dfe, dtd, page);
    p[2] = texture_window(tw ? cb_ptr(tw, sizeof(RECT)) : NULL);
    return 0;
}

static uint32_t coord(int x, int y)
{
    return (x & 1023) | ((y & 511) << 10);
}

uint32_t psx_SetDrawLoad(uint32_t ptr, uint32_t rect)
{
    uint32_t *p = cb_ptr(ptr, 68);
    const RECT *r = cb_ptr(rect, sizeof *r);
    unsigned words = (r->w * r->h + 1) / 2;
    unsigned total = words <= 12 ? words + 4 : 0;
    p[0] = cb_ot_tag(p[0], total);
    p[1] = 0xa0000000u;
    memcpy(p + 2, r, sizeof *r);
    p[total] = 0x01000000u;
    return 0;
}

uint32_t psx_SetDrawArea(uint32_t ptr, uint32_t rect)
{
    uint32_t *p = cb_ptr(ptr, 12);
    const RECT *c = cb_ptr(rect, sizeof *c);
    p[0] = cb_ot_tag(p[0], 2);
    p[1] = 0xe3000000u | coord(c->x, c->y);
    p[2] = 0xe4000000u | coord(c->x + c->w - 1, c->y + c->h - 1);
    return 0;
}

uint32_t psx_SetDrawOffset(uint32_t ptr, uint32_t offset)
{
    uint32_t *p = cb_ptr(ptr, 12);
    const int16_t *ofs = cb_ptr(offset, 4);
    p[0] = cb_ot_tag(p[0], 2);
    p[1] = 0xe5000000u | (ofs[0] & 2047) | ((ofs[1] & 2047) << 11);
    p[2] = 0;
    return 0;
}

uint32_t psx_SetTexWindow(uint32_t ptr, uint32_t tw)
{
    uint32_t *p = cb_ptr(ptr, 12);
    p[0] = cb_ot_tag(p[0], 2);
    p[1] = texture_window(tw ? cb_ptr(tw, sizeof(RECT)) : NULL);
    p[2] = 0;
    return 0;
}

uint32_t psx_SetDrawEnv(uint32_t ptr, uint32_t source)
{
    uint32_t *p = cb_ptr(ptr, 64);
    const DrawEnv *env = cb_ptr(source, sizeof *env);
    RECT c = env->clip;
    p[1] = 0xe3000000u | coord(c.x, c.y);
    p[2] = 0xe4000000u | coord(c.x + c.w - 1, c.y + c.h - 1);
    p[3] = 0xe5000000u | (env->ofs[0] & 2047) | ((env->ofs[1] & 2047) << 11);
    p[4] = draw_mode(env->dfe, env->dtd, env->tpage);
    p[5] = texture_window(&env->tw);
    unsigned count = 5;
    if (env->isbg) {
        p[6] = 0x60000000u | env->r | (env->g << 8) | (env->b << 16);
        p[7] = (uint16_t)(c.x - env->ofs[0]) | ((uint32_t)(uint16_t)(c.y - env->ofs[1]) << 16);
        p[8] = (uint16_t)c.w | ((uint32_t)(uint16_t)c.h << 16);
        count += 3;
    }
    p[0] = cb_ot_tag(p[0], count);
    return 0;
}

uint32_t psx_PutDrawEnv(uint32_t ptr)
{
    DrawEnv *env = cb_ptr(ptr, sizeof *env);
    psx_SetDrawEnv(cb_addr(env->packet), ptr);
    DrawPrim(env->packet);
    display.draw = *env;
    return ptr;
}

uint32_t psx_PutDispEnv(uint32_t ptr)
{
    const DispEnv *env = cb_ptr(ptr, sizeof *env);
    RECT d = env->disp;
    int error = env->rgb24 ? cb_gpu_display_24(d.x, d.y) :
                d.w == 640 ? cb_gpu_display_640(d.x, d.y) : cb_gpu_display(d.x, d.y);
    if (error)
        fail("unsupported scanout");
    display.disp = *env;
    return ptr;
}

uint32_t psx_GetDrawEnv(uint32_t ptr)
{
    memcpy(cb_ptr(ptr, sizeof display.draw), &display.draw, sizeof display.draw);
    return ptr;
}

uint32_t psx_GetDispEnv(uint32_t ptr)
{
    memcpy(cb_ptr(ptr, sizeof display.disp), &display.disp, sizeof display.disp);
    return ptr;
}

uint32_t psx_GsGetActiveBuff(void)
{
    return *(uint16_t *)cb_ptr(GS_ACTIVE, 2);
}

static void set_draw_buffer(void)
{
    unsigned index = psx_GsGetActiveBuff();
    int16_t *positions = cb_ptr(GS_BUFFERS, 8);
    int16_t *center = cb_ptr(GS_CENTER, 4);
    RECT *clip = cb_ptr(GS_CLIP, sizeof *clip);
    DrawEnv *draw = cb_ptr(GS_DRAW, sizeof *draw);
    draw->clip = *clip;
    draw->clip.x += positions[index];
    draw->clip.y += positions[index + 2];
    draw->ofs[0] = center[0] + positions[index];
    draw->ofs[1] = center[1] + positions[index + 2];
    psx_PutDrawEnv(GS_DRAW);
}

uint32_t psx_GsDefDispBuff(uint32_t x0, uint32_t y0, uint32_t x1, uint32_t y1)
{
    int16_t positions[] = {x0, x1, y0, y1};
    memcpy(cb_ptr(GS_BUFFERS, 8), positions, 8);
    if (*(uint16_t *)cb_ptr(0x8005ab44u, 2))
        memset(cb_ptr(0x8005805cu, 8), 0, 8);
    else
        memcpy(cb_ptr(0x8005805cu, 8), positions, 8);
    set_draw_buffer();
    return 0;
}

uint32_t psx_GsInitGraph(uint32_t w, uint32_t h, uint32_t mode, uint32_t dither, uint32_t vram)
{
    if (!w || !h || !(mode & 4) || vram)
        fail("unsupported LIBGS graphics mode");
    psx_ResetGraph(0);
    psx_InitGeom();
    psx_SetDefDispEnv(GS_DISP, 0, 0, w, h);
    DispEnv *disp = cb_ptr(GS_DISP, sizeof *disp);
    disp->interlaced = mode & 1;
    psx_PutDispEnv(GS_DISP);
    DrawEnv *draw = cb_ptr(GS_DRAW, sizeof *draw);
    *draw = (DrawEnv){.dtd = dither};
    *(uint16_t *)cb_ptr(GS_ACTIVE, 2) = 0;
    *(uint16_t *)cb_ptr(0x8005ab44u, 2) = mode & 4;
    cb_write32(GS_WIDTH, w);
    cb_write32(GS_HEIGHT, h);
    cb_write32(GS_CENTER, 0);
    cb_write32(0x8005ab38u, 1);
    *(RECT *)cb_ptr(GS_CLIP, sizeof(RECT)) = (RECT){0, 0, w, h};
    CBMatrix identity = {.m = {4096, 0, 0, 0, 4096, 0, 0, 0, 4096}};
    memcpy(cb_ptr(0x80058e20u, 32), &identity, sizeof identity);
    identity.m[4] = ((h << 14) / w) / 3;
    memcpy(cb_ptr(0x80058f48u, 32), &identity, sizeof identity);
    memset(cb_ptr(0x80058b30u, 32), 0, 32);
    memset(cb_ptr(0x80058c20u, 32), 0, 32);
    memset(display.colors, 0, sizeof display.colors);
    for (unsigned i = 0; i < 2; ++i) {
        cb_write32(GS_CLEAR + i * 16, 0x03000000u);
        cb_write32(GS_CLEAR + i * 16 + 4, 0x02000000u);
    }
    set_draw_buffer();
    return 0;
}

uint32_t psx_GsInit3D(void)
{
    int16_t *center = cb_ptr(GS_CENTER, 4);
    center[0] = cb_read32(GS_WIDTH) / 2;
    center[1] = cb_read32(GS_HEIGHT) / 2;
    set_draw_buffer();
    cb_write32(0x8005ab24u, 10);
    cb_write32(0x8005ab18u, 0);
    cb_write32(0x80058f44u, 0x3fff);
    return 0;
}

uint32_t psx_GsSwapDispBuff(void)
{
    unsigned index = psx_GsGetActiveBuff();
    int16_t *positions = cb_ptr(GS_BUFFERS, 8);
    DispEnv *disp = cb_ptr(GS_DISP, sizeof *disp);
    disp->disp.x = positions[index];
    disp->disp.y = positions[index + 2];
    psx_PutDispEnv(GS_DISP);
    psx_SetDispMask(1);
    uint32_t serial = cb_read32(0x8005ab38u) + 1;
    cb_write32(0x8005ab38u, serial ? serial : 1);
    *(uint16_t *)cb_ptr(GS_ACTIVE, 2) = !index;
    set_draw_buffer();
    return 0;
}

uint32_t psx_GsSetWorkBase(uint32_t packet)
{
    cb_write32(0x80058accu, packet);
    return 0;
}

uint32_t psx_GsClearOt(uint32_t offset, uint32_t point, uint32_t ptr)
{
    OrderingTable *ot = cb_ptr(ptr, sizeof *ot);
    if (ot->length > 19)
        fail("oversize ordering table");
    unsigned count = 1u << ot->length;
    ot->offset = (uint16_t)offset;
    ot->point = (uint16_t)point;
    ot->tag = ot->org + (count - 1) * 4;
    ClearOTagR(cb_ptr(ot->org, count * 4), count);
    return 0;
}

uint32_t psx_GsSortClear(uint32_t r, uint32_t g, uint32_t b, uint32_t ptr)
{
    const OrderingTable *ot = cb_ptr(ptr, sizeof *ot);
    unsigned index = psx_GsGetActiveBuff();
    int16_t *positions = cb_ptr(GS_BUFFERS, 8);
    uint32_t addr = GS_CLEAR + index * 16;
    uint32_t *packet = cb_ptr(addr, 16);
    packet[1] = 0x02000000u | (uint8_t)r | ((uint8_t)g << 8) | ((uint8_t)b << 16);
    packet[2] = (uint16_t)positions[index] | ((uint32_t)positions[index + 2] << 16);
    packet[3] = cb_read32(GS_WIDTH) | (cb_read32(GS_HEIGHT) << 16);
    cb_ot_link(ot->tag, addr);
    return 0;
}

uint32_t psx_GsDrawOt(uint32_t ptr)
{
    const OrderingTable *ot = cb_ptr(ptr, sizeof *ot);
    DrawOTag(cb_ptr(ot->tag, 4));
    return 0;
}

uint32_t psx_GsSetProjection(uint32_t distance)
{
    cb_gte_projection((int)distance);
    return 0;
}

uint32_t psx_GsSetAmbient(uint32_t r, uint32_t g, uint32_t b)
{
    cb_gte_ambient(r & ~15u, g & ~15u, b & ~15u);
    return 0;
}

uint32_t psx_GsSetLightMode(uint32_t mode)
{
    if (mode > 3)
        fail("invalid lighting mode");
    cb_write32(0x8005ab18u, mode);
    return 0;
}

uint32_t psx_GsSetFlatLight(uint32_t id, uint32_t ptr)
{
    const int32_t *v = cb_ptr(ptr, 16);
    const uint8_t *rgb = (const uint8_t *)(v + 3);
    CBMatrix *lights = cb_ptr(0x80058b30u, sizeof *lights);
    uint32_t squared = 0;
    for (int i = 0; i < 3; ++i)
        squared += (uint32_t)v[i] * (uint32_t)v[i];
    int length = (int)sqrt(squared);
    if (id >= 3 || !length)
        return UINT32_MAX;
    for (int i = 0; i < 3; ++i) {
        lights->m[id * 3 + i] = (int32_t)(0u - ((uint32_t)v[i] << 12)) / length;
        display.colors[i * 3 + id] = rgb[i] * 4096 / 255;
    }
    cb_gte_matrix(2, display.colors);
    return 0;
}

uint32_t psx_GsSetClip(uint32_t rect)
{
    unsigned index = psx_GsGetActiveBuff();
    const int16_t *positions = cb_ptr(GS_BUFFERS, 8);
    DrawEnv *env = cb_ptr(GS_DRAW, sizeof *env);
    env->clip = *(RECT *)cb_ptr(rect, sizeof(RECT));
    env->clip.x += positions[index];
    env->clip.y += positions[index + 2];
    psx_PutDrawEnv(GS_DRAW);
    return 0;
}

uint32_t psx_GsSetOffset(uint32_t x, uint32_t y)
{
    unsigned index = psx_GsGetActiveBuff();
    const int16_t *positions = cb_ptr(GS_BUFFERS, 8);
    int16_t *offset = cb_ptr(0x80058c18u, 4);
    if (*(uint16_t *)cb_ptr(0x8005ab44u, 2)) {
        DrawEnv *env = cb_ptr(GS_DRAW, sizeof *env);
        offset[0] = offset[1] = 0;
        env->ofs[0] = x + positions[index];
        env->ofs[1] = y + positions[index + 2];
        psx_PutDrawEnv(GS_DRAW);
    } else {
        offset[0] = x + positions[!index];
        offset[1] = y + positions[2 + !index];
        psx_SetGeomOffset(offset[0], offset[1]);
    }
    return 0;
}

uint32_t psx_GsSetFogParam(uint32_t ptr)
{
    const uint8_t *fog = cb_ptr(ptr, 12);
    cb_gte_set_control(27, (int16_t)cb_read32(ptr));
    cb_gte_set_control(28, cb_read32(ptr + 4));
    for (unsigned i = 0; i < 3; ++i)
        cb_gte_set_control(21 + i, fog[i + 8] << 4);
    return 0;
}
