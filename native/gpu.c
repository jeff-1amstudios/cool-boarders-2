/* Adapter for psxstack's unmodified software GP0 core. The original
 * guest packet layout, SDK bindings, GTE and SDL scanout remain unchanged.
 * VRAM belongs exclusively to the selected upstream GPU. */
#include "gpu.h"
#include "memory.h"
#include <psyq_internal.h>
#include <stdio.h>
#include <string.h>

enum { VRAM_W = 1024, VRAM_H = 512 };
static uint8_t rgba[CB_SCREEN_HEIGHT][CB_SCREEN_WIDTH][4];
static unsigned screen_x, screen_y, sample = 1;
static int packed_rgb;

/* The software backend does not request the optional precise-vertex
 * listener. Keep our existing GTE/COP2 state as the sole geometry engine. */
int psyq_gte_shadow_on;
int psyq_gte_shadow_find(const void *src, u32 word, int *fx, int *fy, int *z)
{
    (void)src; (void)word; (void)fx; (void)fy; (void)z;
    return 0;
}

/* The application has no emulator save-state API. Match the explicit
 * unsupported save-state hook already supplied by the card adapter. */
int port_state_loading(const PortState *state)
{
    (void)state;
    port_unimplemented("emulator save states");
    return 0;
}

const char *cb_gpu_name(void) { return "psxstack"; }

void cb_gpu_reset(void)
{
    gpu_power_on();
    /* Match the existing adapter's initial viewport before LIBGPU sets it. */
    gpu_gp0_write(0xe4000000u | (CB_SCREEN_WIDTH - 1) | ((CB_SCREEN_HEIGHT - 1) << 10));
    screen_x = screen_y = packed_rgb = 0;
    sample = 1;
}

int cb_gpu_display(unsigned x, unsigned y)
{
    if (x > VRAM_W - CB_SCREEN_WIDTH || y > VRAM_H - CB_SCREEN_HEIGHT)
        return -1;
    packed_rgb = 0;
    sample = 1;
    screen_x = x;
    screen_y = y;
    return 0;
}

int cb_gpu_display_24(unsigned x, unsigned y)
{
    if (x > VRAM_W - CB_SCREEN_WIDTH * 3 / 2 || y > VRAM_H - CB_SCREEN_HEIGHT)
        return -1;
    packed_rgb = 1;
    screen_x = x;
    screen_y = y;
    return 0;
}

int cb_gpu_display_640(unsigned x, unsigned y)
{
    if (x > VRAM_W - 2 * CB_SCREEN_WIDTH || y > VRAM_H - 2 * CB_SCREEN_HEIGHT)
        return -1;
    packed_rgb = 0;
    sample = 2;
    screen_x = x;
    screen_y = y;
    return 0;
}

static int valid_area(unsigned x, unsigned y, unsigned w, unsigned h)
{
    return w && h && x < VRAM_W && y < VRAM_H &&
           w <= VRAM_W - x && h <= VRAM_H - y;
}

int cb_gpu_view(unsigned x, unsigned y, unsigned width, unsigned height, int centered)
{
    if (!valid_area(x, y, width, height)) return -1;
    unsigned ox = x + (centered ? width / 2 : 0);
    unsigned oy = y + (centered ? height / 2 : 0);
    const uint32_t commands[] = {
        0xe3000000u | x | (y << 10),
        0xe4000000u | (x + width - 1) | ((y + height - 1) << 10),
        0xe5000000u | (ox & 2047) | ((oy & 2047) << 11)
    };
    gpu_gp0_words(commands, 3);
    return 0;
}

int cb_gpu_clear(unsigned x, unsigned y, unsigned w, unsigned h,
                 unsigned r, unsigned g, unsigned b)
{
    if (!valid_area(x, y, w, h)) return -1;
    uint16_t row[VRAM_W];
    uint16_t color = ((r & 248) >> 3) | ((g & 248) << 2) | ((b & 248) << 7);
    for (unsigned i = 0; i < w; ++i) row[i] = color;
    /* ClearImage's adapter rectangle is exact, unlike the GP0 02h command's
     * 16-pixel rounding. Preserve that API boundary using VRAM uploads. */
    for (unsigned j = 0; j < h; ++j) gpu_load_image(x, y + j, w, 1, row);
    return 0;
}

int cb_gpu_store(unsigned x, unsigned y, unsigned w, unsigned h, void *pixels, size_t bytes)
{
    uint8_t *dst = pixels;
    const uint16_t (*vram)[VRAM_W] = (const void *)gpu_vram_pixels();
    if (!dst || !valid_area(x, y, w, h) || bytes < 2 * w * h)
        return -1;
    for (unsigned j = y; j < y + h; ++j) {
        for (unsigned i = x; i < x + w; ++i) {
            *dst++ = (uint8_t)vram[j][i];
            *dst++ = (uint8_t)(vram[j][i] >> 8);
        }
    }
    return 0;
}

static unsigned le16(const uint8_t *p)
{
    return p[0] | ((unsigned)p[1] << 8);
}

static uint32_t le32(const uint8_t *p)
{
    return le16(p) | ((uint32_t)le16(p + 2) << 16);
}

int cb_gpu_load(unsigned x, unsigned y, unsigned w, unsigned h,
                const void *pixels, size_t bytes)
{
    const uint8_t *src = pixels;
    if (!src || !valid_area(x, y, w, h) || bytes < 2 * w * h) return -1;
    uint16_t row[VRAM_W];
    for (unsigned j = 0; j < h; ++j) {
        for (unsigned i = 0; i < w; ++i, src += 2) row[i] = le16(src);
        gpu_load_image(x, y + j, w, 1, row);
    }
    return 0;
}

int cb_gpu_upload_tim(const void *file, size_t bytes)
{
    const uint8_t *p = file;
    if (!p || bytes < 8 || le32(p) != 0x10)
        return -1;
    unsigned blocks = (le32(p + 4) & 8) ? 2 : 1;
    size_t pos = 8;
    for (unsigned i = 0; i < blocks; ++i) {
        if (bytes - pos < 12)
            return -1;
        const uint8_t *rect = p + pos + 4;
        size_t size = le32(p + pos);
        if (size < 12 || size > bytes - pos ||
            cb_gpu_load(le16(rect), le16(rect + 2), le16(rect + 4), le16(rect + 6),
                        rect + 8, size - 12))
            return -1;
        pos += size;
    }
    return 0;
}

int cb_gpu_draw(const uint32_t *gp0, size_t words)
{
    if ((!gp0 && words) || words > UINT32_MAX) return -1;
    gpu_gp0_words(gp0, (uint32_t)words);
    return 0;
}

int cb_gpu_draw_ot(uint32_t address)
{
    /* One visited bit for each possible aligned tag in physical main RAM. */
    static uint8_t visited[CB_RAM_SIZE / 32];
    memset(visited, 0, sizeof visited);
    for (uint32_t at = cb_ot_next(address); at != CB_OT_END;) {
        if ((at & 3) || at >= CB_RAM_SIZE)
            return -1;
        uint8_t mask = (uint8_t)(1u << ((at >> 2) & 7));
        if (visited[at >> 5] & mask)
            return -1;
        visited[at >> 5] |= mask;
        uint32_t guest = at | CB_RAM_BASE;
        uint32_t tag = cb_read32(guest);
        unsigned count = cb_ot_words(tag);
        if (at + 4 * (count + 1) > CB_RAM_SIZE)
            return -1;
        uint32_t packet[255];
        for (unsigned i = 0; i < count; ++i)
            packet[i] = cb_read32(guest + 4 * (i + 1));
        if (cb_gpu_draw(packet, count))
            return -1;
        at = cb_ot_next(tag);
    }
    return 0;
}

const uint8_t *cb_gpu_rgba(void)
{
    const uint16_t (*vram)[VRAM_W] = (const void *)gpu_vram_pixels();
    for (unsigned y = 0; y < CB_SCREEN_HEIGHT; ++y) {
        for (unsigned x = 0; x < CB_SCREEN_WIDTH; ++x) {
            if (packed_rgb) {
                /* MDEC outputs R,G,B bytes packed into consecutive 16-bit
                 * words. Read the two halves explicitly, independent of host. */
                for (unsigned i = 0; i < 3; ++i) {
                    unsigned byte = x * 3 + i;
                    uint16_t pair = vram[screen_y + y][screen_x + byte / 2];
                    rgba[y][x][i] = pair >> (8 * (byte & 1));
                }
                rgba[y][x][3] = 255;
                continue;
            }
            unsigned vx = screen_x + x * sample;
            unsigned vy = screen_y + y * sample;
            for (unsigned i = 0; i < 3; ++i) {
                unsigned sum = (vram[vy][vx] >> (i * 5)) & 31;
                if (sample == 2) {
                    sum += (vram[vy][vx + 1] >> (i * 5)) & 31;
                    sum += (vram[vy + 1][vx] >> (i * 5)) & 31;
                    sum += (vram[vy + 1][vx + 1] >> (i * 5)) & 31;
                }
                unsigned range = 31 * sample * sample;
                rgba[y][x][i] = (uint8_t)((sum * 255 + range / 2) / range);
            }
            rgba[y][x][3] = 255;
        }
    }
    return &rgba[0][0][0];
}

int cb_gpu_write_ppm(const char *path)
{
    FILE *out = fopen(path, "wb");
    if (!out)
        return -1;
    const uint8_t *p = cb_gpu_rgba();
    int failure = fprintf(out, "P6\n%d %d\n255\n", CB_SCREEN_WIDTH, CB_SCREEN_HEIGHT) < 0;
    for (int y = 0; y < CB_SCREEN_HEIGHT && !failure; ++y) {
        uint8_t row[CB_SCREEN_WIDTH * 3];
        for (int x = 0; x < CB_SCREEN_WIDTH; ++x, p += 4)
            memcpy(row + x * 3, p, 3);
        failure = fwrite(row, 1, sizeof row, out) != sizeof row;
    }
    return fclose(out) || failure ? -1 : 0;
}
