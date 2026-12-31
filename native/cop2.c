/* Inline COP2 operations in the recovered overlays. The matrix, translation,
 * projection and FLAG controls are shared with libgte via gte.h.
 * Register and command reference:
 * https://psx-spx.consoledev.net/geometrytransformationenginegte/ */
#include "cop2.h"
#include "gte.h"
#include "memory.h"

#include <stdio.h>
#include <stdlib.h>

enum {
    RGBC = 6, OTZ = 7, IR0 = 8, IR1 = 9, SXY0 = 12, SXYP = 15,
    SZ0 = 16, RGB0 = 20, MAC0 = 24, MAC1 = 25
};
static uint32_t data[28];

static _Noreturn void unsupported(const char *kind, uint32_t number)
{
    fprintf(stderr, "Unsupported COP2 %s 0x%x\n", kind, number);
    abort();
}

static void push(unsigned first, unsigned count, uint32_t value)
{
    for (unsigned i = 1; i < count; ++i)
        data[first + i - 1] = data[first + i];
    data[first + count - 1] = value;
}

uint32_t psx_cb2_cop2_mtc2(uint32_t reg, uint32_t value)
{
    if (reg >= 28) unsupported("data register", reg);
    if (reg == SXYP) {
        push(SXY0, 3, value);
    } else if (reg == 1 || reg == 3 || reg == 5 || (reg >= IR0 && reg < SXY0)) {
        data[reg] = (int16_t)value;
    } else if (reg == OTZ || (reg >= SZ0 && reg < RGB0)) {
        data[reg] = (uint16_t)value;
    } else {
        data[reg] = value;
    }
    return 0;
}

uint32_t psx_cb2_cop2_mfc2(uint32_t reg)
{
    if (reg >= 28) unsupported("data register", reg);
    return data[reg == SXYP ? SXY0 + 2 : reg];
}

uint32_t psx_cb2_cop2_lwc2(uint32_t reg, uint32_t address)
{
    return psx_cb2_cop2_mtc2(reg, cb_read32(address));
}

uint32_t psx_cb2_cop2_swc2(uint32_t reg, uint32_t address)
{
    cb_write32(address, psx_cb2_cop2_mfc2(reg));
    return 0;
}

uint32_t psx_cb2_cop2_ctc2(uint32_t reg, uint32_t value)
{
    if (reg >= 32) unsupported("control register", reg);
    cb_gte_set_control(reg, value);
    return 0;
}

uint32_t psx_cb2_cop2_cfc2(uint32_t reg)
{
    if (reg >= 32) unsupported("control register", reg);
    return cb_gte_get_control(reg);
}

static int limit(int64_t value, int low, int high, uint32_t *flags, unsigned bit)
{
    if (value >= low && value <= high) return (int)value;
    *flags |= 1u << bit;
    return value < low ? low : high;
}

static void store_mac0(int64_t value, uint32_t *flags)
{
    if (value > INT32_MAX) *flags |= 1u << 16;
    if (value < INT32_MIN) *flags |= 1u << 15;
    data[MAC0] = (uint32_t)value;
}

/* A 44-bit accumulator can overflow before its final fixed-point shift.
 * Check each addition, retaining the signed low 44 bits. */
static int64_t accumulate(unsigned i, int64_t value, uint32_t *flags)
{
    const int64_t half = INT64_C(1) << 43;
    if (value >= half) *flags |= 1u << (30 - i);
    if (value < -half) *flags |= 1u << (27 - i);
    return ((value + half) & (2 * half - 1)) - half;
}

static void result(unsigned i, int32_t value, int low, uint32_t *flags)
{
    data[MAC1 + i] = value;
    data[IR1 + i] = limit(value, low, INT16_MAX, flags, 24 - i);
}

static void push_color(uint32_t *flags)
{
    uint32_t color = data[RGBC] & 0xff000000u;
    for (unsigned i = 0; i < 3; ++i) {
        int channel = (int32_t)data[MAC1 + i] >> 4;
        color |= (uint32_t)limit(channel, 0, 255, flags, 21 - i) << (8 * i);
    }
    push(RGB0, 3, color);
}

static void vector(unsigned index, int16_t v[3])
{
    uint32_t xy = data[2 * index];
    v[0] = (int16_t)xy;
    v[1] = (int16_t)(xy >> 16);
    v[2] = (int16_t)data[2 * index + 1];
}

static void project(unsigned count, uint32_t *flags)
{
    for (unsigned i = 0; i < count; ++i) {
        int16_t v[3];
        int32_t mac[3], ir[3], accumulator;
        uint32_t screen, z;
        vector(i, v);
        uint32_t *cue = i + 1 == count ? &data[IR0] : NULL;
        cb_gte_project(v, &screen, &z, cue, flags, mac, ir, &accumulator);
        if (cue) data[MAC0] = accumulator;
        for (unsigned j = 0; j < 3; ++j) {
            data[MAC1 + j] = mac[j];
            data[IR1 + j] = ir[j];
        }
        push(SXY0, 3, screen);
        push(SZ0, 4, z);
    }
}

static void clip(uint32_t *flags)
{
    int64_t area = 0;
    for (unsigned i = 0; i < 3; ++i) {
        uint32_t a = data[SXY0 + i], b = data[SXY0 + (i + 1) % 3];
        area += (int16_t)a * (int16_t)(b >> 16);
        area -= (int16_t)b * (int16_t)(a >> 16);
    }
    store_mac0(area, flags);
}

static void average_z(unsigned count, uint32_t *flags)
{
    unsigned sum = 0;
    for (unsigned i = 4 - count; i < 4; ++i) sum += data[SZ0 + i];
    unsigned scale = count == 3 ? 29 : 30;
    int64_t scaled = (int64_t)(int16_t)cb_gte_get_control(scale) * sum;
    store_mac0(scaled, flags);
    data[OTZ] = limit(scaled >> 12, 0, UINT16_MAX, flags, 18);
}

/* NCS / NCCS / NCCT. Keep the signed MAC and saturated IR of each stage in
 * addition to the final RGB, since the next instruction can read them. */
static void lighting(unsigned count, int modulate, uint32_t *flags)
{
    for (unsigned n = 0; n < count; ++n) {
        int16_t v[3];
        vector(n, v);
        for (unsigned bank = 8; bank <= 16; bank += 8) {
            for (unsigned i = 0; i < 3; ++i) {
                int64_t sum = bank == 8 ? 0 : (int32_t)cb_gte_get_control(13 + i);
                sum *= 4096;
                for (unsigned j = 0; j < 3; ++j) {
                    unsigned k = i * 3 + j;
                    uint32_t pair = cb_gte_get_control(bank + k / 2);
                    int16_t element = (int16_t)(pair >> (16 * (k & 1)));
                    sum = accumulate(i, sum + element * v[j], flags);
                }
                result(i, (int32_t)(sum >> 12), 0, flags);
            }
            for (unsigned i = 0; i < 3; ++i) v[i] = (int16_t)data[IR1 + i];
        }
        if (modulate) {
            for (unsigned i = 0; i < 3; ++i) {
                int component = (data[RGBC] >> (8 * i)) & 255;
                result(i, (v[i] * component) >> 8, 0, flags);
            }
        }
        push_color(flags);
    }
}

static void outer_product(uint32_t *flags)
{
    int16_t d[3], v[3];
    for (unsigned i = 0; i < 3; ++i) {
        d[i] = (int16_t)cb_gte_get_control(2 * i);
        v[i] = (int16_t)data[IR1 + i];
    }
    for (unsigned i = 0; i < 3; ++i) {
        unsigned j = (i + 1) % 3, k = (i + 2) % 3;
        result(i, d[j] * v[k] - d[k] * v[j], INT16_MIN, flags);
    }
}

static void interpolate(int add, unsigned shift, uint32_t *flags)
{
    for (unsigned i = 0; i < 3; ++i) {
        int64_t value = (int16_t)data[IR0] * (int16_t)data[IR1 + i];
        if (add) value += (int64_t)(int32_t)data[MAC1 + i] * (1 << shift);
        result(i, (int32_t)(accumulate(i, value, flags) >> shift), INT16_MIN, flags);
    }
    push_color(flags);
}

uint32_t psx_cb2_cop2_command(uint32_t opcode)
{
    uint32_t flags = 0;
    switch (opcode) {
    case 0x180001: project(1, &flags); break;
    case 0x280030: project(3, &flags); break;
    case 0x1400006: clip(&flags); break;
    case 0x158002d: average_z(3, &flags); break;
    case 0x168002e: average_z(4, &flags); break;
    case 0x0c8041e: lighting(1, 0, &flags); break;
    case 0x108041b: lighting(1, 1, &flags); break;
    case 0x118043f: lighting(3, 1, &flags); break;
    case 0x170000c: outer_product(&flags); break;
    case 0xa00428:
        for (unsigned i = 0; i < 3; ++i) {
            int v = (int16_t)data[IR1 + i];
            result(i, v * v, 0, &flags);
        }
        break;
    case 0x190003d: interpolate(0, 0, &flags); break;
    case 0x198003d: interpolate(0, 12, &flags); break;
    case 0x1a8003e: interpolate(1, 12, &flags); break;
    default: unsupported("command", opcode);
    }
    cb_gte_set_control(31, flags);
    return 0;
}

/* The existing SBC_OUTER_PRODUCT macro loads complete words into RT11,
 * RT22 and RT33 control pairs, then reads the unsaturated MAC vector. */
uint32_t psx_cb2_cop2_outer(uint32_t diagonal, uint32_t vector_addr, uint32_t output)
{
    for (unsigned i = 0; i < 3; ++i)
        cb_gte_set_control(2 * i, cb_read32(diagonal + 4 * i));
    for (unsigned i = 0; i < 3; ++i)
        psx_cb2_cop2_lwc2(IR1 + i, vector_addr + 4 * i);
    psx_cb2_cop2_command(0x170000c);
    for (unsigned i = 0; i < 3; ++i)
        psx_cb2_cop2_swc2(MAC1 + i, output + 4 * i);
    return 0;
}
