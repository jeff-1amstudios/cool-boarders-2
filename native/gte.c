#include "gte.h"
#include "cop2.h"
#include "memory.h"

#include <string.h>

/* Host-side COP2 control registers. Matrix indices are rotation, light,
 * color. All guest matrix and vector loads use PS1 field widths. */
typedef struct {
    int16_t matrix[3][9];
    int32_t translation[3], ambient[3], offset[2];
    uint16_t distance;
    int16_t dqa;
    int32_t dqb, far[3];
    int16_t zsf3, zsf4;
    uint32_t flags;
} Geometry;

static Geometry gte;

/* Use the same COP2 data registers as guest inline instructions. */
enum {
    RGBC = 6, OTZ = 7, IR0 = 8, IR1 = 9, SXY0 = 12, SXY2 = 14,
    SZ3 = 19, RGB2 = 22, MAC0 = 24, MAC1 = 25
};

static void load_vector(unsigned index, uint32_t address)
{
    psx_cb2_cop2_lwc2(2 * index, address);
    psx_cb2_cop2_lwc2(2 * index + 1, address + 4);
}

static void set_vector(const int16_t *v)
{
    psx_cb2_cop2_mtc2(0, (uint16_t)v[0] | (uint32_t)v[1] << 16);
    psx_cb2_cop2_mtc2(1, (uint32_t)v[2]);
}

uint32_t psx_InitGeom(void)
{
    gte = (Geometry){.distance = 1000, .dqa = -0x1062, .dqb = 0x1400000,
                     .zsf3 = 0x155, .zsf4 = 0x100};
    return 0;
}

void cb_gte_projection(int distance)
{
    gte.distance = (uint16_t)distance;
}

void cb_gte_ambient(int r, int g, int b)
{
    gte.ambient[0] = r;
    gte.ambient[1] = g;
    gte.ambient[2] = b;
}

void cb_gte_matrix(int kind, const int16_t *matrix)
{
    if ((unsigned)kind < 3)
        memcpy(gte.matrix[kind], matrix, sizeof gte.matrix[kind]);
}

uint32_t psx_SetGeomScreen(uint32_t distance)
{
    cb_gte_projection((int)distance);
    return 0;
}

uint32_t psx_SetGeomOffset(uint32_t x, uint32_t y)
{
    gte.offset[0] = (int32_t)(x << 16);
    gte.offset[1] = (int32_t)(y << 16);
    return 0;
}

uint32_t psx_SetRotMatrix(uint32_t matrix)
{
    cb_gte_matrix(0, cb_ptr(matrix, 18));
    return 0;
}

uint32_t psx_SetTransMatrix(uint32_t matrix)
{
    for (unsigned i = 0; i < 3; i++)
        gte.translation[i] = (int32_t)cb_read32(matrix + 20 + 4 * i);
    return 0;
}

/* quarter_sine and matrix_rotation are separate tables in sdk_data/main.inc. */
uint32_t psx_rsin(uint32_t angle)
{
    unsigned phase = angle & 2047;
    if (phase > 1024)
        phase = 2048 - phase;
    int value = (int16_t)cb_read32(0x80047df8u + 2 * phase);
    return (uint32_t)(angle & 2048 ? -value : value);
}

uint32_t psx_rcos(uint32_t angle)
{
    return psx_rsin(angle + 1024);
}

static void rotation_sample(int angle, int *sine, int *cosine)
{
    unsigned index = (angle < 0 ? 0u - (unsigned)angle : (unsigned)angle) & 4095;
    uint32_t pair = cb_read32(0x80048c6cu + 4 * index);
    *sine = angle < 0 ? -(int16_t)pair : (int16_t)pair;
    *cosine = (int16_t)(pair >> 16);
}

static int mul(int a, int b)
{
    return (a * b) >> 12;
}

uint32_t psx_RotMatrix(uint32_t angles, uint32_t matrix)
{
    int16_t r[3];
    memcpy(r, cb_ptr(angles, sizeof r), sizeof r);
    int sx, cx, sy, cy, sz, cz;
    rotation_sample(r[0], &sx, &cx);
    rotation_sample(r[1], &sy, &cy);
    rotation_sample(r[2], &sz, &cz);

    /* Rx Ry Rz. PsyQ rounds each intermediate down, including products
     * negated before shifting. The translation and pad remain untouched. */
    int u = mul(cz, -sy), v = mul(sz, -sy);
    int16_t m[9] = {
        mul(cz, cy),             mul(-sz, cy),            sy,
        mul(sz, cx) - mul(u,sx), mul(cz, cx) + mul(v,sx), mul(-cy, sx),
        mul(sz, sx) + mul(u,cx), mul(cz, sx) - mul(v,cx), mul(cy, cx)
    };
    memcpy(cb_ptr(matrix, sizeof m), m, sizeof m);
    return matrix;
}

static int limit(int value, int low, int high, uint32_t *flag, unsigned bit)
{
    if (value >= low && value <= high)
        return value;
    *flag |= 1u << bit;
    return value < low ? low : high;
}

static int dot(unsigned row, const int16_t vector[3], int32_t add, uint32_t *flag)
{
    int64_t mac = (int64_t)add * 4096;
    for (unsigned j = 0; j < 3; ++j) {
        mac += gte.matrix[0][row * 3 + j] * vector[j];
        if (mac >= (INT64_C(1) << 43))
            *flag |= 1u << (30 - row);
        if (mac < -(INT64_C(1) << 43))
            *flag |= 1u << (27 - row);
        const int64_t half = INT64_C(1) << 43;
        mac = ((mac + half) & (2 * half - 1)) - half;
    }
    return (int32_t)(mac >> 12);
}

uint32_t psx_ApplyMatrixSV(uint32_t matrix, uint32_t input, uint32_t output)
{
    int16_t v[3], result[3];
    uint32_t flag = 0;
    psx_SetRotMatrix(matrix);
    memcpy(v, cb_ptr(input, sizeof v), sizeof v);
    set_vector(v);
    for (unsigned i = 0; i < 3; ++i) {
        int value = dot(i, v, 0, &flag);
        result[i] = limit(value, INT16_MIN, INT16_MAX, &flag, 24 - i);
        psx_cb2_cop2_mtc2(MAC1 + i, value);
        psx_cb2_cop2_mtc2(IR1 + i, result[i]);
    }
    cb_gte_set_control(31, flag);
    memcpy(cb_ptr(output, sizeof result), result, sizeof result);
    return output;
}

/* Hardware reciprocal refinement, with the seed calculated from the index.
 * https://psx-spx.consoledev.net/geometrytransformationenginegte/#gte-division-inaccuracy */
static unsigned perspective(unsigned z, uint32_t *flag)
{
    unsigned h = gte.distance;
    if (h >= z * 2) {
        *flag |= 1u << 17;
        return 0x1ffff;
    }
    while (z < 0x8000) {
        z *= 2;
        h *= 2;
    }
    unsigned index = (z - 0x7fc0) >> 7;
    unsigned seed = (0x40000 / (index + 256) + 1) >> 1;
    if (seed < 257)
        seed = 257;
    unsigned correction = (0x2000080 - seed * z) >> 8;
    unsigned reciprocal = (correction * seed + 128) >> 8;
    unsigned ratio = (unsigned)(((uint64_t)h * reciprocal + 32768) >> 16);
    return ratio > 0x1ffff ? 0x1ffff : ratio;
}

static int64_t mac0(int base, int factor, unsigned ratio, uint32_t *flag)
{
    int64_t value = base + (int64_t)factor * ratio;
    if (value > INT32_MAX)
        *flag |= 1u << 16;
    if (value < INT32_MIN)
        *flag |= 1u << 15;
    return value;
}

static uint32_t summary(uint32_t flags)
{
    return flags & 0x7f87e000u ? flags | 0x80000000u : flags;
}

typedef struct {
    int ir[3];
    int mac[3];
} Point;

static Point transform(const int16_t *v, uint32_t *flags)
{
    Point point;
    for (unsigned i = 0; i < 3; ++i) {
        int value = dot(i, v, gte.translation[i], flags);
        point.ir[i] = limit(value, INT16_MIN, INT16_MAX, flags, 24 - i);
        point.mac[i] = value;
    }
    return point;
}

static Point rotate_translate(const int16_t *v)
{
    uint32_t flags = 0;
    set_vector(v);
    Point point = transform(v, &flags);
    for (unsigned i = 0; i < 3; ++i) {
        psx_cb2_cop2_mtc2(MAC1 + i, point.mac[i]);
        psx_cb2_cop2_mtc2(IR1 + i, point.ir[i]);
    }
    gte.flags = summary(flags);
    return point;
}

uint32_t psx_RotTransSV(uint32_t vertex, uint32_t output, uint32_t flag)
{
    int16_t v[3];
    memcpy(v, cb_ptr(vertex, sizeof v), sizeof v);
    Point point = rotate_translate(v);
    cb_write32(output, (uint16_t)point.ir[0] | (uint32_t)point.ir[1] << 16);
    cb_write32(output + 4, (uint32_t)point.ir[2]);
    cb_write32(flag, gte.flags);
    return 0;
}

typedef struct {
    int x, y;
    unsigned z;
} Projected;

static Projected project_point(Point point, uint32_t *cue, uint32_t *flags, int32_t *accumulator)
{
    unsigned z = limit(point.mac[2], 0, 65535, flags, 18);
    unsigned ratio = perspective(z, flags);
    int x = (int)(mac0(gte.offset[0], point.ir[0], ratio, flags) >> 16);
    int y = (int)(mac0(gte.offset[1], point.ir[1], ratio, flags) >> 16);
    if (cue) {
        int64_t value = mac0(gte.dqb, gte.dqa, ratio, flags);
        if (accumulator)
            *accumulator = (int32_t)value;
        *cue = limit((int)(value >> 12), 0, 4096, flags, 12);
    }
    return (Projected){limit(x, -1024, 1023, flags, 14),
                       limit(y, -1024, 1023, flags, 13), z};
}

static uint32_t packed(Projected point)
{
    return (uint16_t)point.x | (uint32_t)point.y << 16;
}

uint32_t psx_RotTransPers(uint32_t vertex, uint32_t screen, uint32_t depth, uint32_t flag)
{
    load_vector(0, vertex);
    psx_cb2_cop2_command(0x180001); /* RTPS */
    psx_cb2_cop2_swc2(SXY2, screen);
    psx_cb2_cop2_swc2(IR0, depth);
    cb_write32(flag, gte.flags);
    return psx_cb2_cop2_mfc2(SZ3) >> 2;
}

/* RTPT computes depth cue only for the third vertex. PsyQ leaves all
 * destination words except FLAG untouched on a failed NCLIP. */
static uint32_t polygon(const uint32_t *vertices, const uint32_t *screens, int count,
                        uint32_t depth, uint32_t flag, uint32_t otz, int average)
{
    for (unsigned i = 0; i < 3; ++i)
        load_vector(i, vertices[i]);
    psx_cb2_cop2_command(0x280030); /* RTPT */
    uint32_t flags = gte.flags, area = 0;
    if (otz) {
        cb_write32(flag, flags);
        psx_cb2_cop2_command(0x1400006); /* NCLIP */
        area = psx_cb2_cop2_mfc2(MAC0);
        if ((int32_t)area <= 0)
            return area;
    }
    for (unsigned i = 0; i < 3; ++i)
        psx_cb2_cop2_swc2(SXY0 + i, screens[i]);
    if (count == 4) {
        load_vector(0, vertices[3]);
        psx_cb2_cop2_command(0x180001);
        flags |= gte.flags;
        psx_cb2_cop2_swc2(SXY2, screens[3]);
    }
    psx_cb2_cop2_swc2(IR0, depth);
    cb_write32(flag, flags);
    if (!average)
        return psx_cb2_cop2_mfc2(SZ3) >> 2;
    psx_cb2_cop2_command(count == 3 ? 0x158002d : 0x168002e);
    if (!otz)
        return psx_cb2_cop2_mfc2(OTZ);
    psx_cb2_cop2_swc2(OTZ, otz);
    return area;
}

uint32_t psx_RotAverageNclip3(uint32_t a, uint32_t b, uint32_t c,
                              uint32_t sa, uint32_t sb, uint32_t sc,
                              uint32_t depth, uint32_t otz, uintptr_t flag)
{
    return polygon((uint32_t[]){a,b,c}, (uint32_t[]){sa,sb,sc}, 3, depth, flag, otz, 1);
}

uint32_t psx_RotAverageNclip4(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                              uint32_t sa, uint32_t sb, uint32_t sc, uint32_t sd,
                              uintptr_t depth, uintptr_t otz, uintptr_t flag)
{
    return polygon((uint32_t[]){a,b,c,d}, (uint32_t[]){sa,sb,sc,sd}, 4, depth, flag, otz, 1);
}

uint32_t psx_RotTransPers4(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                           uint32_t sa, uint32_t sb, uint32_t sc, uint32_t sd,
                           uintptr_t depth, uintptr_t flag)
{
    return polygon((uint32_t[]){a,b,c,d}, (uint32_t[]){sa,sb,sc,sd}, 4, depth, flag, 0, 0);
}

uint32_t psx_RotAverage4(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                         uint32_t sa, uint32_t sb, uint32_t sc, uint32_t sd,
                         uintptr_t depth, uintptr_t flag)
{
    return polygon((uint32_t[]){a,b,c,d}, (uint32_t[]){sa,sb,sc,sd}, 4, depth, flag, 0, 1);
}

uint32_t psx_TransMatrix(uint32_t matrix, uint32_t translation)
{
    memmove(cb_ptr(matrix + 20, 12), cb_ptr(translation, 12), 12);
    return matrix;
}

uint32_t psx_ScaleMatrix(uint32_t matrix, uint32_t scale)
{
    int16_t m[9];
    uint32_t factors[3];
    memcpy(m, cb_ptr(matrix, sizeof m), sizeof m);
    memcpy(factors, cb_ptr(scale, sizeof factors), sizeof factors);
    for (int i = 0; i < 9; ++i)
        m[i] = (int32_t)(m[i] * factors[i % 3]) >> 12;
    memcpy(cb_ptr(matrix, 16), m, 16);
    cb_write32(matrix + 16, (uint32_t)m[8]);
    return matrix;
}

static uint32_t rotate_axis(unsigned axis, uint32_t angle, uint32_t matrix)
{
    int16_t m[9];
    memcpy(m, cb_ptr(matrix, sizeof m), sizeof m);
    int s, c;
    rotation_sample((int)angle, &s, &c);
    for (unsigned i = 0; i < 3; ++i) {
        unsigned a = 3 * ((axis + 1) % 3) + i;
        unsigned b = 3 * ((axis + 2) % 3) + i;
        int u = m[a], v = m[b];
        m[a] = (u * c - v * s) >> 12;
        m[b] = (u * s + v * c) >> 12;
    }
    memcpy(cb_ptr(matrix, sizeof m), m, sizeof m);
    return matrix;
}

uint32_t psx_RotMatrixX(uint32_t angle, uint32_t matrix)
{
    return rotate_axis(0, angle, matrix);
}

uint32_t psx_RotMatrixY(uint32_t angle, uint32_t matrix)
{
    return rotate_axis(1, angle, matrix);
}

uint32_t psx_RotMatrixZ(uint32_t angle, uint32_t matrix)
{
    return rotate_axis(2, angle, matrix);
}

uint32_t psx_ReadGeomScreen(void)
{
    return (uint32_t)(int16_t)gte.distance;
}

uint32_t psx_ReadGeomOffset(uint32_t x, uint32_t y)
{
    cb_write32(x, gte.offset[0] >> 16);
    cb_write32(y, gte.offset[1] >> 16);
    return 0;
}

uint32_t psx_ApplyMatrixLV(uint32_t matrix, uint32_t input, uint32_t output)
{
    int16_t lo[3], hi[3];
    psx_SetRotMatrix(matrix);
    for (unsigned i = 0; i < 3; ++i) {
        int32_t n = (int32_t)cb_read32(input + 4 * i);
        hi[i] = n / 32768;
        lo[i] = n % 32768;
    }
    uint32_t flags = 0;
    for (unsigned i = 0; i < 3; ++i) {
        int64_t high = 0;
        for (unsigned j = 0; j < 3; ++j)
            high += gte.matrix[0][3 * i + j] * hi[j];
        int low = dot(i, lo, 0, &flags);
        psx_cb2_cop2_mtc2(MAC1 + i, low);
        psx_cb2_cop2_mtc2(IR1 + i, limit(low, INT16_MIN, INT16_MAX, &flags, 24 - i));
        cb_write32(output + 4 * i, (uint32_t)(8 * high + low));
    }
    gte.flags = summary(flags);
    return output;
}

uint32_t cb_gte_normal_color(const int16_t *normal, uint32_t rgb)
{
    set_vector(normal);
    psx_cb2_cop2_mtc2(RGBC, rgb);
    psx_cb2_cop2_command(0x108041b); /* NCCS */
    return psx_cb2_cop2_mfc2(RGB2);
}

uint32_t psx_NormalColor(uint32_t normal, uint32_t output)
{
    load_vector(0, normal);
    psx_cb2_cop2_command(0x0c8041e); /* NCS */
    psx_cb2_cop2_swc2(RGB2, output);
    return 0;
}

/* cfc2/ctc2 share these registers with the library paths above. */
uint32_t cb_gte_get_control(unsigned index)
{
    if (index < 24) {
        unsigned bank = index / 8, field = index % 8;
        const int16_t *m = gte.matrix[bank];
        if (field < 4)
            return (uint16_t)m[2 * field] | (uint32_t)m[2 * field + 1] << 16;
        if (field == 4)
            return (uint32_t)m[8];
        const int32_t *base[] = {gte.translation, gte.ambient, gte.far};
        return (uint32_t)base[bank][field - 5];
    }
    switch (index) {
    case 24: case 25: return gte.offset[index - 24];
    case 26: return (int16_t)gte.distance;
    case 27: return gte.dqa;
    case 28: return gte.dqb;
    case 29: return gte.zsf3;
    case 30: return gte.zsf4;
    case 31: return gte.flags;
    default: return 0;
    }
}

void cb_gte_set_control(unsigned index, uint32_t value)
{
    if (index < 24) {
        unsigned bank = index / 8, field = index % 8;
        if (field < 5) {
            gte.matrix[bank][2 * field] = (int16_t)value;
            if (field < 4)
                gte.matrix[bank][2 * field + 1] = (int16_t)(value >> 16);
        } else {
            int32_t *base[] = {gte.translation, gte.ambient, gte.far};
            base[bank][field - 5] = (int32_t)value;
        }
        return;
    }
    switch (index) {
    case 24: case 25: gte.offset[index - 24] = value; break;
    case 26: gte.distance = value; break;
    case 27: gte.dqa = value; break;
    case 28: gte.dqb = value; break;
    case 29: gte.zsf3 = value; break;
    case 30: gte.zsf4 = value; break;
    case 31: gte.flags = summary(value & 0x7ffff000u); break;
    }
}

void cb_gte_project(const int16_t *v, uint32_t *sxy, uint32_t *z, uint32_t *cue,
                    uint32_t *flags, int32_t *mac, int32_t *ir, int32_t *accumulator)
{
    Point point = transform(v, flags);
    Projected p = project_point(point, cue, flags, accumulator);
    memcpy(mac, point.mac, sizeof point.mac);
    memcpy(ir, point.ir, sizeof point.ir);
    *z = p.z;
    *sxy = packed(p);
    gte.flags = *flags = summary(*flags);
}

uint32_t psx_PushMatrix(void)
{
    uint32_t offset = cb_read32(0x80048968u);
    if (offset < 20 * 32) {
        for (unsigned i = 0; i < 8; ++i)
            cb_write32(0x8004896cu + offset + 4 * i, cb_gte_get_control(i));
        cb_write32(0x80048968u, offset + 32);
    }
    return 0;
}

uint32_t psx_PopMatrix(void)
{
    uint32_t offset = cb_read32(0x80048968u) - 32;
    if (offset < 20 * 32) {
        cb_write32(0x80048968u, offset);
        for (unsigned i = 0; i < 8; ++i)
            cb_gte_set_control(i, cb_read32(0x8004896cu + offset + 4 * i));
    }
    return 0;
}

/* Normalize by powers of four to the 192-entry range [64,255] shared by
 * the SDK's square-root and reciprocal square-root tables. */
static uint32_t root_sample(uint32_t n, uint32_t table, unsigned *exponent)
{
    unsigned pairs = (unsigned)__builtin_clz(n) & ~1u;
    *exponent = (30 - pairs) / 2;
    unsigned index = (n << pairs) >> 24;
    return (uint16_t)cb_read32(table + 2 * (index - 64));
}

uint32_t psx_SquareRoot0(uint32_t n)
{
    if ((int32_t)n <= 0)
        return 0;
    unsigned exponent;
    uint32_t root = root_sample(n, 0x8004863cu, &exponent);
    return (root << exponent) >> 12;
}

uint32_t psx_SquareRoot12(uint32_t n)
{
    if ((int32_t)n <= 0)
        return 0;
    unsigned exponent;
    uint32_t root = root_sample(n, 0x8004863cu, &exponent);
    return (root << exponent) >> 6;
}

uint32_t psx_VectorNormal(uint32_t input, uint32_t output)
{
    int16_t v[3];
    uint32_t sum = 0;
    for (unsigned i = 0; i < 3; ++i) {
        v[i] = (int16_t)cb_read32(input + 4 * i);
        sum += v[i] * v[i];
    }
    unsigned exponent = 0;
    int scale = sum ? (int)root_sample(sum, 0x800487d0u, &exponent) : 0;
    psx_cb2_cop2_mtc2(IR0, scale);
    for (unsigned i = 0; i < 3; ++i)
        psx_cb2_cop2_mtc2(IR1 + i, v[i]);
    psx_cb2_cop2_command(0x190003d); /* GPF with unshifted MAC */
    for (unsigned i = 0; i < 3; ++i)
        cb_write32(output + i * 4, (int32_t)psx_cb2_cop2_mfc2(MAC1 + i) >> exponent);
    return sum;
}

uint32_t psx_catan(uint32_t value)
{
    uint32_t x = 4096, y = value, angle = 0;
    for (unsigned i = 0; i < 12; ++i) {
        uint32_t step = cb_read32(0x800485fcu + i * 4);
        uint32_t dx = (int32_t)y >> i, dy = (int32_t)x >> i;
        if ((int32_t)y < 0) {
            x -= dx;
            y += dy;
            angle -= step;
        } else {
            x += dx;
            y -= dy;
            angle += step;
        }
    }
    return angle;
}

uint32_t psx_ratan2(uint32_t y, uint32_t x)
{
    if (!x && !y)
        return 0;
    unsigned ax = (int32_t)x < 0 ? 0u - x : x;
    unsigned ay = (int32_t)y < 0 ? 0u - y : y;
    unsigned small = ax < ay ? ax : ay, large = ax < ay ? ay : ax;
    unsigned index = small >= 0x200000 ? small / (large >> 10) : (small << 10) / large;
    int angle = (int16_t)cb_read32(0x8004cc6cu + 2 * index);
    if (ay >= ax)
        angle = 1024 - angle;
    if ((int32_t)x < 0)
        angle = 2048 - angle;
    return (int32_t)y < 0 ? -angle : angle;
}

/* libgte clips triangles in camera space, retaining original-space
 * vertices for projection after all six clipping passes. */
typedef struct {
    int16_t vertex[4];
    int32_t xyz[3];
    uint32_t cue, screen;
    uint8_t color[4], uv[2], pad[2];
    int32_t extent[2];
} ClipVertex;

_Static_assert(sizeof(ClipVertex) == 44, "EVECTOR layout");

typedef struct {
    uint32_t buffer;
    int near_z, far_z;
    int slope[2], inverse[2];
} Frustum;

static Frustum clip;

uint32_t psx_InitClip(uint32_t buffer, uint32_t width, uint32_t height,
                      uint32_t distance, uint32_t near_z, uint32_t far_z)
{
    clip = (Frustum){.buffer = buffer, .near_z = (int32_t)near_z, .far_z = (int32_t)far_z};
    if (width < 2 || height < 2 || !distance) {
        clip.buffer = 0;
        return 0;
    }
    unsigned half[] = {width / 2, height / 2};
    for (unsigned i = 0; i < 2; ++i) {
        clip.slope[i] = (half[i] << 12) / distance;
        clip.inverse[i] = (distance << 12) / half[i];
        cb_write32(0x800502ccu + 8 * i, clip.slope[i]);
        cb_write32(0x800502d0u + 8 * i, clip.inverse[i]);
    }
    cb_write32(0x80050274u, buffer);
    cb_write32(0x800502dcu, far_z);
    cb_write32(0x800502e0u, near_z);
    return 0;
}

static int q12(int a, int b)
{
    return (int32_t)((uint32_t)a * (uint32_t)b) >> 12;
}

static void clip_transform(ClipVertex *v)
{
    Point point = rotate_translate(v->vertex);
    memcpy(v->xyz, point.mac, sizeof v->xyz);
    for (unsigned i = 0; i < 2; ++i)
        v->extent[i] = q12(v->xyz[2], clip.slope[i]);
}

/* Far, near, top, bottom, left and right. Far is an exclusive bound. */
static int inside(const ClipVertex *v, unsigned plane)
{
    if (!plane)
        return v->xyz[2] < clip.far_z;
    if (plane == 1)
        return v->xyz[2] >= clip.near_z;
    unsigned axis = plane < 4;
    return plane & 1 ? v->xyz[axis] <= v->extent[axis]
                     : v->xyz[axis] >= -v->extent[axis];
}

static void intersect(ClipVertex *v, const ClipVertex *outside,
                      const ClipVertex *inside_vertex, unsigned plane, int color, int texture)
{
    uint32_t num, den;
    uint32_t z = outside->xyz[2], other_z = inside_vertex->xyz[2];
    if (plane < 2) {
        num = (plane ? clip.near_z : clip.far_z) - z;
        den = other_z - z;
    } else {
        unsigned axis = plane < 4;
        int pos = outside->xyz[axis];
        int sign = plane & 1 ? -1 : 1;
        num = z + sign * q12(clip.inverse[axis], pos);
        int32_t delta = (int32_t)((uint32_t)pos - inside_vertex->xyz[axis]);
        den = z - other_z + sign * q12(clip.inverse[axis], delta);
    }
    int b = den ? (int16_t)((int64_t)(int32_t)(num << 12) / (int32_t)den) : 0;
    int a = (int16_t)(4096 - b);
    uint32_t flags = 0;
    for (unsigned i = 0; i < 3; ++i) {
        /* LoadAverageShort12 shifts both products separately. Byte and
         * color interpolation use an unshifted GPF followed by GPL. */
        int value = q12(a, outside->vertex[i]) + q12(b, inside_vertex->vertex[i]);
        v->vertex[i] = limit(value, INT16_MIN, INT16_MAX, &flags, 24 - i);
        if (color)
            v->color[i] = (a * outside->color[i] + b * inside_vertex->color[i]) >> 12;
    }
    v->vertex[3] = v->vertex[2] >> 15;
    if (texture)
        for (unsigned i = 0; i < 2; ++i)
            v->uv[i] = (a * outside->uv[i] + b * inside_vertex->uv[i]) >> 12;
    clip_transform(v);
}

static uint32_t clip_triangle(const uint32_t *vertices, const uint32_t *uv,
                              const uint32_t *colors, uint32_t output)
{
    if (!clip.buffer)
        return 0;
    /* InitClip takes a 16-entry EVECTOR buffer. Preserve the unused fields,
     * including RGB control bytes, across calls to different clip variants. */
    ClipVertex pool[16];
    memcpy(pool, cb_ptr(clip.buffer, sizeof pool), sizeof pool);
    unsigned indices[2][10] = {{0, 1, 2}};
    unsigned count = 3, used = 3;
    for (unsigned i = 0; i < 3; ++i) {
        memcpy(pool[i].vertex, cb_ptr(vertices[i], 8), 8);
        if (uv)
            memcpy(pool[i].uv, cb_ptr(uv[i], 2), 2);
        if (colors)
            memcpy(pool[i].color, cb_ptr(colors[i], 4), 4);
        clip_transform(&pool[i]);
    }
    for (unsigned plane = 0; plane < 6; ++plane) {
        unsigned *src = indices[plane & 1], *dst = indices[1 - (plane & 1)];
        unsigned n = 0;
        for (unsigned i = 0; i < count; ++i) {
            ClipVertex *a = pool + src[i], *b = pool + src[(i + 1) % count];
            int keep = inside(a, plane);
            if (keep) {
                if (n == 10)
                    return 0;
                dst[n++] = src[i];
            }
            if (keep != inside(b, plane)) {
                if (n == 10 || used == 16)
                    return 0;
                intersect(pool + used, keep ? b : a, keep ? a : b, plane,
                          colors != NULL, uv != NULL);
                dst[n++] = used++;
            }
        }
        count = n;
    }
    for (unsigned i = 0; i < count; ++i) {
        unsigned index = indices[0][i];
        ClipVertex *v = &pool[index];
        set_vector(v->vertex);
        psx_cb2_cop2_command(0x180001);
        v->screen = psx_cb2_cop2_mfc2(SXY2);
        v->cue = psx_cb2_cop2_mfc2(IR0);
        cb_write32(output + 4 * i, clip.buffer + (uint32_t)sizeof(*v) * index);
    }
    memcpy(cb_ptr(clip.buffer, used * sizeof(*pool)), pool, used * sizeof(*pool));
    return count;
}

uint32_t psx_Clip3FP(uint32_t a, uint32_t b, uint32_t c, uint32_t output)
{
    return clip_triangle((uint32_t[]){a,b,c}, NULL, NULL, output);
}

uint32_t psx_Clip3GP(uint32_t a, uint32_t b, uint32_t c, uint32_t ca, uint32_t cb,
                     uint32_t cc, uint32_t output)
{
    return clip_triangle((uint32_t[]){a,b,c}, NULL, (uint32_t[]){ca,cb,cc}, output);
}

uint32_t psx_Clip3FTP(uint32_t a, uint32_t b, uint32_t c, uint32_t ua, uint32_t ub,
                      uint32_t uc, uint32_t output)
{
    return clip_triangle((uint32_t[]){a,b,c}, (uint32_t[]){ua,ub,uc}, NULL, output);
}

uint32_t psx_Clip3GTP(uint32_t a, uint32_t b, uint32_t c, uint32_t ua, uint32_t ub,
                      uint32_t uc, uint32_t ca, uint32_t cb, uintptr_t cc, uintptr_t output)
{
    return clip_triangle((uint32_t[]){a,b,c}, (uint32_t[]){ua,ub,uc},
                         (uint32_t[]){ca,cb,cc}, output);
}
