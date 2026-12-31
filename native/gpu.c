#include "gpu.h"
#include "memory.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { VRAM_W = 1024, VRAM_H = 512 };
static uint16_t vram[VRAM_H][VRAM_W];
static uint8_t rgba[CB_SCREEN_HEIGHT][CB_SCREEN_WIDTH][4];
static unsigned screen_x, screen_y, sample = 1;
static int packed_rgb;
static struct {
    int left, top, right, bottom, x, y;
    unsigned page, mask_u, mask_v, offset_u, offset_v;
    int force_mask, check_mask;
} draw;

void cb_gpu_reset(void)
{
    memset(vram, 0, sizeof vram);
    memset(&draw, 0, sizeof draw);
    draw.right = CB_SCREEN_WIDTH - 1;
    draw.bottom = CB_SCREEN_HEIGHT - 1;
    screen_x = screen_y = 0;
    packed_rgb = 0;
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
    if (!valid_area(x, y, width, height))
        return -1;
    draw.left = x;
    draw.top = y;
    draw.right = x + width - 1;
    draw.bottom = y + height - 1;
    draw.x = x + (centered ? width / 2 : 0);
    draw.y = y + (centered ? height / 2 : 0);
    return 0;
}

int cb_gpu_clear(unsigned x, unsigned y, unsigned w, unsigned h, unsigned r, unsigned g, unsigned b)
{
    if (!valid_area(x, y, w, h))
        return -1;
    uint16_t color = ((r & 248) >> 3) | ((g & 248) << 2) | ((b & 248) << 7);
    for (unsigned j = y; j < y + h; ++j)
        for (unsigned i = x; i < x + w; ++i)
            vram[j][i] = color;
    return 0;
}

int cb_gpu_store(unsigned x, unsigned y, unsigned w, unsigned h, void *pixels, size_t bytes)
{
    uint8_t *dst = pixels;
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
    if (!src || !valid_area(x, y, w, h) || bytes < 2 * w * h)
        return -1;
    for (unsigned j = 0; j < h; j++) {
        for (unsigned i = 0; i < w; i++, src += 2)
            vram[y + j][x + i] = (uint16_t)le16(src);
    }
    return 0;
}

/* Each TIM block includes its own length and destination. */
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

static uint16_t texel(unsigned u, unsigned v, unsigned clut)
{
    unsigned depth = (draw.page >> 7) & 3;
    unsigned base_x = (draw.page & 15) * 64;
    unsigned base_y = (draw.page & 16) * 16;
    u = ((u & ~draw.mask_u) | draw.offset_u) & 255;
    v = ((v & ~draw.mask_v) | draw.offset_v) & 255;
    unsigned shift = 2 - depth;
    uint16_t packed = vram[base_y + v][(base_x + (u >> shift)) & 1023];
    if (depth == 2)
        return packed;
    unsigned bits = 4 << depth;
    unsigned index = (packed >> ((u * bits) & 15)) & ((1u << bits) - 1);
    return vram[(clut >> 6) & 511][((clut & 63) * 16 + index) & 1023];
}

static unsigned channel(int value)
{
    return value < 0 ? 0 : value > 31 ? 31 : (unsigned)value;
}

static int signed11(unsigned word)
{
    return (int)(word & 1023) - (int)(word & 1024);
}

static void pixel(int x, int y, unsigned op, unsigned src, unsigned rgb)
{
    int textured = (op & 4) != 0;
    if (textured && src == 0)
        return;
    unsigned dst = vram[y][x];
    if (draw.check_mask && (dst & 0x8000))
        return;
    unsigned color = (draw.force_mask || (src & 0x8000)) ? 0x8000 : 0;
    for (unsigned k = 0; k < 3; ++k) {
        int tint = (rgb >> (8 * k)) & 255;
        int fg = tint >> 3;
        if (textured) {
            fg = (src >> (5 * k)) & 31;
            if (!(op & 1))
                fg = channel((fg * tint) >> 7);
        }
        if ((op & 2) && (!textured || (src & 0x8000))) {
            int bg = (dst >> (5 * k)) & 31;
            switch ((draw.page >> 5) & 3) {
            case 0: fg = bg / 2 + fg / 2; break;
            case 1: fg = bg + fg; break;
            case 2: fg = bg - fg; break;
            case 3: fg = bg + fg / 4; break;
            }
        }
        color |= channel(fg) << (5 * k);
    }
    vram[y][x] = (uint16_t)color;
}

/* GP0 rectangle commands: untextured tiles and 4/8/16-bit sprites. */
static int rectangle(const uint32_t *cmd)
{
    unsigned op = cmd[0] >> 24;
    int textured = (op & 4) != 0;
    if (textured && ((draw.page >> 7) & 3) == 3)
        return -1;
    int x0 = signed11(cmd[1]) + draw.x, y0 = signed11(cmd[1] >> 16) + draw.y;
    static const int sides[] = {0, 1, 8, 16};
    int w = sides[(op >> 3) & 3], h = w;
    if (!w) {
        w = cmd[2 + textured] & 1023;
        h = (cmd[2 + textured] >> 16) & 511;
    }
    unsigned uv = textured ? cmd[2] : 0;
    for (int y = y0 < draw.top ? draw.top : y0; y < y0 + h && y <= draw.bottom; ++y) {
        for (int x = x0 < draw.left ? draw.left : x0; x < x0 + w && x <= draw.right; ++x) {
            unsigned src = 0;
            if (textured) {
                int du = (draw.page & 0x1000) ? x0 - x : x - x0;
                int dv = (draw.page & 0x2000) ? y0 - y : y - y0;
                src = texel((uv & 255) + du, ((uv >> 8) & 255) + dv, uv >> 16);
            }
            pixel(x, y, op, src, cmd[0]);
        }
    }
    return 0;
}

typedef struct {
    int x, y;
    unsigned u, v, r, g, b;
} Vertex;

/* Directed edge areas are also the affine interpolation weights. The
 * top-left rule keeps shared edges from blending twice on translucent quads. */
static int edge(Vertex a, Vertex b, int x, int y)
{
    return (b.x - a.x) * (y - a.y) - (b.y - a.y) * (x - a.x);
}

static int top_left(Vertex a, Vertex b)
{
    return b.y < a.y || (a.y == b.y && b.x > a.x);
}

static unsigned interpolate(unsigned a, unsigned b, unsigned c,
                            int wa, int wb, int wc, int area)
{
    return (a * wa + b * wb + c * wc + area / 2) / area;
}

static int smallest(int a, int b, int c)
{
    int ab = a < b ? a : b;
    return ab < c ? ab : c;
}

static int largest(int a, int b, int c)
{
    int ab = a > b ? a : b;
    return ab > c ? ab : c;
}

static void triangle(Vertex a, Vertex b, Vertex c, unsigned op, unsigned clut)
{
    int area = edge(a, b, c.x, c.y);
    if (!area)
        return;
    if (area < 0) {
        Vertex swap = b;
        b = c;
        c = swap;
        area = -area;
    }
    int min_x = smallest(a.x, b.x, c.x), min_y = smallest(a.y, b.y, c.y);
    int max_x = largest(a.x, b.x, c.x), max_y = largest(a.y, b.y, c.y);
    if (min_x < draw.left) min_x = draw.left;
    if (min_y < draw.top) min_y = draw.top;
    if (max_x > draw.right + 1) max_x = draw.right + 1;
    if (max_y > draw.bottom + 1) max_y = draw.bottom + 1;
    int cut_a = !top_left(b, c), cut_b = !top_left(c, a), cut_c = !top_left(a, b);
    for (int y = min_y; y < max_y; ++y) {
        for (int x = min_x; x < max_x; ++x) {
            int wa = edge(b, c, x, y);
            int wb = edge(c, a, x, y);
            int wc = area - wa - wb;
            if (wa < cut_a || wb < cut_b || wc < cut_c)
                continue;
            unsigned src = 0, r = a.r, g = a.g, blue = a.b;
            if (op & 4) {
                unsigned u = interpolate(a.u, b.u, c.u, wa, wb, wc, area);
                unsigned v = interpolate(a.v, b.v, c.v, wa, wb, wc, area);
                src = texel(u, v, clut);
            }
            if (op & 16) {
                r = interpolate(a.r, b.r, c.r, wa, wb, wc, area);
                g = interpolate(a.g, b.g, c.g, wa, wb, wc, area);
                blue = interpolate(a.b, b.b, c.b, wa, wb, wc, area);
            }
            pixel(x, y, op, src, r | (g << 8) | (blue << 16));
        }
    }
}

static size_t polygon(const uint32_t *p, size_t remaining)
{
    unsigned op = p[0] >> 24, n = (op & 8) ? 4 : 3;
    unsigned words = 1 + n + ((op & 4) ? n : 0) + ((op & 16) ? n - 1 : 0);
    if (words > remaining)
        return 0;
    Vertex v[4];
    unsigned clut = 0, rgb = *p++;
    for (unsigned i = 0; i < n; ++i) {
        if (i && (op & 16))
            rgb = *p++;
        uint32_t xy = *p++, uv = (op & 4) ? *p++ : 0;
        v[i] = (Vertex){
            signed11(xy) + draw.x, signed11(xy >> 16) + draw.y,
            uv & 255, (uv >> 8) & 255, rgb & 255, (rgb >> 8) & 255, (rgb >> 16) & 255
        };
        if (!i)
            clut = uv >> 16;
        if (i == 1 && (op & 4)) {
            draw.page = (draw.page & ~0x1ffu) | ((uv >> 16) & 0x1ff);
            if (((draw.page >> 7) & 3) == 3)
                return 0;
        }
    }
    triangle(v[0], v[1], v[2], op, clut);
    if (n == 4)
        triangle(v[1], v[2], v[3], op, clut);
    return words;
}

/* Flat and Gouraud lines share the same packed coordinate stream. */
static size_t line_strip(const uint32_t *p, size_t words)
{
    if (words < 3) return 0;
    unsigned op = p[0] >> 24, color = p[0], point = p[1];
    size_t i = 2;
    for (;;) {
        if (i + !!(op & 16) >= words) return 0;
        unsigned next_color = op & 16 ? p[i++] : color;
        unsigned next = p[i++];
        int x = signed11(point), y = signed11(point >> 16);
        int dx = signed11(next) - x, dy = signed11(next >> 16) - y;
        int steps = largest(abs(dx), abs(dy), 1);
        for (int j = 0; j <= steps; ++j) {
            int px = draw.x + x + dx*j/steps, py = draw.y + y + dy*j/steps;
            if (px < draw.left || px > draw.right || py < draw.top || py > draw.bottom)
                continue;
            unsigned rgb = 0;
            for (int k = 0; k < 24; k += 8) {
                int a = (color >> k) & 255, b = (next_color >> k) & 255;
                rgb |= (unsigned)(a + (b-a)*j/steps) << k;
            }
            pixel(px,py,op & 2,0,rgb);
        }
        point = next;
        color = next_color;
        if (!(op & 8)) return i;
        if (i < words && (p[i] & 0xf000f000) == 0x50005000) return i+1;
    }
}

int cb_gpu_draw(const uint32_t *gp0, size_t words)
{
    if (!gp0 && words)
        return -1;
    for (size_t i = 0; i < words;) {
        uint32_t word = gp0[i];
        unsigned op = word >> 24;
        if (op >= 0x20 && op <= 0x5f) {
            size_t consumed = op < 0x40 ? polygon(gp0+i,words-i) : line_strip(gp0+i,words-i);
            if (!consumed)
                return -1;
            i += consumed;
            continue;
        }
        if (op >= 0x60 && op <= 0x7f) {
            size_t count = 2 + !!(op & 4) + !(op & 0x18);
            if (count > words - i || rectangle(gp0 + i))
                return -1;
            i += count;
            continue;
        }
        switch (op) {
        case 0: case 1: break;
        case 2: { /* VRAM fill ignores the drawing area and offset. */
            if (words - i < 3)
                return -1;
            unsigned x = gp0[i + 1] & 0x3f0, y = (gp0[i + 1] >> 16) & 511;
            unsigned w = ((gp0[i + 2] & 1023) + 15) & ~15u;
            unsigned h = (gp0[i + 2] >> 16) & 511;
            uint16_t color = ((word >> 3) & 31) | ((word >> 6) & 992) | ((word >> 9) & 31744);
            for (unsigned row = 0; row < h; ++row)
                for (unsigned col = 0; col < w; ++col)
                    vram[(y + row) & 511][(x + col) & 1023] = color;
            i += 3;
            continue;
        }
        case 0xa0: { /* CPU-to-VRAM copy embedded in an ordering table. */
            if (words - i < 3)
                return -1;
            unsigned x = gp0[i + 1] & 1023, y = (gp0[i + 1] >> 16) & 511;
            unsigned w = ((gp0[i + 2] - 1) & 1023) + 1;
            unsigned h = (((gp0[i + 2] >> 16) - 1) & 511) + 1;
            size_t count = (w * h + 1) / 2;
            if (count > words - i - 3)
                return -1;
            for (unsigned j = 0; j < w * h; ++j) {
                uint32_t pair = gp0[i + 3 + j / 2];
                vram[(y + j / w) & 511][(x + j % w) & 1023] = pair >> (16 * (j & 1));
            }
            i += 3 + count;
            continue;
        }
        case 0xe1: draw.page = word & 0x3fff; break;
        case 0xe2:
            draw.mask_u = (word & 31) * 8;
            draw.mask_v = ((word >> 5) & 31) * 8;
            draw.offset_u = ((word >> 10) * 8) & draw.mask_u;
            draw.offset_v = ((word >> 15) * 8) & draw.mask_v;
            break;
        case 0xe3:
            draw.left = word & 1023;
            draw.top = (word >> 10) & 511;
            break;
        case 0xe4:
            draw.right = word & 1023;
            draw.bottom = (word >> 10) & 511;
            break;
        case 0xe5:
            draw.x = signed11(word);
            draw.y = signed11(word >> 11);
            break;
        case 0xe6:
            draw.force_mask = word & 1;
            draw.check_mask = word & 2;
            break;
        default:
            fprintf(stderr, "Unsupported GP0 command 0x%02x\n", op);
            return -1;
        }
        ++i;
    }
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
