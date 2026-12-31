/* LIBGS model support. TMD model data, matrices, packets and links remain
 * in guest memory. The raw TMD reader and object sorter share one decoder. */
#include "models.h"
#include "display.h"
#include "gte.h"
#include "memory.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    uint32_t vertices, nvertices, normals, nnormals, faces, nfaces, scale;
} Object;

typedef struct {
    uint32_t id, color[4];
    uint16_t page, clut, uv[4];
    int16_t vertices[4][4], normals[4][4];
    uint32_t vbase, nbase;
    uint16_t vertex[4], normal[4];
} Primitive;

typedef struct {
    uint32_t serial;
    CBMatrix local, world;
    uint32_t parameters, parent, child;
} Coordinate;

_Static_assert(sizeof(Object) == 28 && sizeof(Primitive) == 120, "TMD layouts");
_Static_assert(sizeof(Coordinate) == 80, "GsCOORDINATE2 layout");

#define TMD_VERTICES 0x80054c0cu
#define TMD_NORMALS  0x80054c10u
#define TMD_CURSOR   0x80054c14u
#define TMD_COUNT    0x80054c18u
#define GS_WORK      0x80058accu

static void invalid(const char *what, uint32_t value)
{
    fprintf(stderr, "LIBGS: %s (%08x)\n", what, value);
    exit(EXIT_FAILURE);
}

static Object *objects(uint32_t base, uint32_t count)
{
    if (count > CB_RAM_SIZE / sizeof(Object))
        invalid("invalid object count", count);
    return cb_ptr(base, count * sizeof(Object));
}

static void relocate(Object *obj, uint32_t base)
{
    obj->vertices += base;
    obj->normals += base;
    obj->faces += base;
}

uint32_t psx_GsMapModelingData(uint32_t flags)
{
    uint32_t value = cb_read32(flags);
    if (!(value & 1)) {
        uint32_t count = cb_read32(flags + 4);
        Object *obj = objects(flags + 8, count);
        for (uint32_t i = 0; i < count; ++i)
            relocate(obj + i, flags + 8);
        cb_write32(flags, value | 1);
    }
    return 0;
}

uint32_t psx_OpenTMD(uint32_t model, uint32_t index)
{
    uint32_t count = cb_read32(model + 8);
    if (cb_read32(model) != 0x41 || index >= count)
        return 0;
    Object obj = objects(model + 12, count)[index];
    if (!(cb_read32(model + 4) & 1))
        relocate(&obj, model + 12);
    cb_write32(TMD_VERTICES, obj.vertices);
    cb_write32(TMD_NORMALS, obj.normals);
    cb_write32(TMD_CURSOR, obj.faces);
    cb_write32(TMD_COUNT, obj.nfaces);
    return obj.nfaces;
}

/* Unlit Gouraud faces store one RGB per vertex even when the gradation
 * flag is clear. Lit Gouraud faces use a single base color and normals. */
static int vertex_colors(unsigned mode, unsigned flags)
{
    return (flags & 4) || ((flags & 1) && (mode & 16));
}

/* The linked form overwrites the first face's two length bytes with a run
 * count. Recover the stride from the mode and lighting flags in both forms. */
static unsigned face_size(uint32_t id)
{
    unsigned mode = id >> 24, flags = (id >> 16) & 255;
    if ((mode & 0xe0) != 0x20 || (flags & ~7u))
        invalid("unsupported TMD primitive", id);
    unsigned n = mode & 8 ? 4 : 3;
    unsigned uv = mode & 4 ? n : 0;
    unsigned colors = vertex_colors(mode, flags) ? n : (!uv || (flags & 1));
    unsigned indices = n + ((flags & 1) ? 0 : (mode & 16) ? n : 1);
    return (1 + uv + colors + (indices + 1) / 2) * 4;
}

static unsigned decode_face(uint32_t addr, Primitive *p, uint32_t vertices,
                            uint32_t normals, uint32_t id)
{
    unsigned bytes = face_size(id);
    const uint32_t *data = (const uint32_t *)cb_ptr(addr, bytes) + 1;
    *p = (Primitive){ .id = id, .vbase = vertices, .nbase = normals };
    unsigned mode = id >> 24, flags = (id >> 16) & 255, n = mode & 8 ? 4 : 3;
    if (mode & 4) {
        p->clut = data[0] >> 16;
        p->page = data[1] >> 16;
        for (unsigned i = 0; i < n; ++i)
            p->uv[i] = *data++;
    }
    if (vertex_colors(mode, flags)) {
        for (unsigned i = 0; i < n; ++i)
            p->color[i] = *data++;
    } else if (!(mode & 4) || (flags & 1)) {
        p->color[0] = *data++;
    }
    const uint16_t *index = (const uint16_t *)data;
    for (unsigned i = 0; i < n; ++i) {
        if (!(flags & 1) && (!i || (mode & 16))) {
            p->normal[i] = *index++;
            memcpy(p->normals[i], cb_ptr(normals + p->normal[i] * 8, 6), 6);
        }
        p->vertex[i] = *index++;
        memcpy(p->vertices[i], cb_ptr(vertices + p->vertex[i] * 8, 6), 6);
    }
    return bytes;
}

static unsigned decode(uint32_t addr, Primitive *p, uint32_t vertices, uint32_t normals)
{
    return decode_face(addr, p, vertices, normals, cb_read32(addr));
}

uint32_t psx_ReadTMD(uint32_t primitive)
{
    uint32_t addr = cb_read32(TMD_CURSOR);
    if (!addr || !cb_read32(TMD_COUNT))
        return 0;
    Primitive *p = cb_ptr(primitive, sizeof *p);
    unsigned length = decode(addr, p, cb_read32(TMD_VERTICES), cb_read32(TMD_NORMALS));
    cb_write32(TMD_CURSOR, addr + length);
    return primitive;
}

uint32_t psx_GsLinkObject4(uint32_t base, uint32_t object, uint32_t index)
{
    uint32_t addr = base + index * sizeof(Object);
    const Object *obj = cb_ptr(addr, sizeof *obj);
    cb_write32(object + 8, addr);
    uint32_t cursor = obj->faces, run = cursor, previous = 0;
    unsigned count = 0;
    for (unsigned i = 0; i < obj->nfaces; ++i) {
        uint32_t id = cb_read32(cursor);
        if ((id >> 16) != previous) {
            if (count)
                *(uint16_t *)cb_ptr(run, 2) = count;
            run = cursor;
            count = 0;
            previous = id >> 16;
        }
        ++count;
        cursor += face_size(id);
    }
    if (count)
        *(uint16_t *)cb_ptr(run, 2) = count;
    return 0;
}

uint32_t psx_GsInitCoordinate2(uint32_t parent, uint32_t address)
{
    Coordinate *node = cb_ptr(address, sizeof *node);
    node->serial = 0;
    memcpy(&node->local, cb_ptr(0x80058e20u, 32), 32);
    node->parent = parent;
    if (parent > 1)
        cb_write32(parent + offsetof(Coordinate, child), address);
    return 0;
}

static CBMatrix multiply(const CBMatrix *a, const CBMatrix *b)
{
    CBMatrix c = {0};
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 4; ++j) {
            int64_t sum = 0;
            for (int k = 0; k < 3; ++k)
                sum += (int64_t)a->m[i * 3 + k] * (j < 3 ? b->m[k * 3 + j] : b->t[k]);
            sum >>= 12;
            if (j < 3)
                c.m[i * 3 + j] = sum < INT16_MIN ? INT16_MIN : sum > INT16_MAX ? INT16_MAX : sum;
            else
                c.t[i] = sum + a->t[i];
        }
    }
    return c;
}

static CBMatrix world_matrix(uint32_t coord)
{
    Coordinate *path[100];
    unsigned count = 0;
    uint32_t serial = cb_read32(0x8005ab38u);
    CBMatrix world;
    memcpy(&world, cb_ptr(0x80058e20u, 32), 32);
    while (coord > 1) {
        Coordinate *node = cb_ptr(coord, sizeof *node);
        if (node->serial == serial && serial) {
            world = node->world;
            break;
        }
        if (count >= 100)
            invalid("coordinate hierarchy too deep", coord);
        path[count++] = node;
        coord = node->parent;
    }
    while (count) {
        Coordinate *node = path[--count];
        world = multiply(&world, &node->local);
        node->world = world;
        node->serial = serial;
    }
    return world;
}

uint32_t psx_GsGetLw(uint32_t coord, uint32_t world)
{
    *(CBMatrix *)cb_ptr(world, 32) = world_matrix(coord);
    return 0;
}

uint32_t psx_GsGetLs(uint32_t coord, uint32_t screen)
{
    CBMatrix world = world_matrix(coord);
    *(CBMatrix *)cb_ptr(screen, 32) = multiply(cb_ptr(0x80058ee0u, 32), &world);
    return 0;
}

uint32_t psx_GsGetLws(uint32_t coord, uint32_t world, uint32_t screen)
{
    CBMatrix m = world_matrix(coord);
    *(CBMatrix *)cb_ptr(world, 32) = m;
    *(CBMatrix *)cb_ptr(screen, 32) = multiply(cb_ptr(0x80058ee0u, 32), &m);
    return 0;
}

uint32_t psx_GsSetLsMatrix(uint32_t matrix)
{
    psx_SetRotMatrix(matrix);
    psx_SetTransMatrix(matrix);
    return 0;
}

uint32_t psx_GsSetLightMatrix(uint32_t matrix)
{
    CBMatrix lights = multiply(cb_ptr(0x80058b30u, 32), cb_ptr(matrix, 32));
    cb_gte_matrix(1, lights.m);
    return 0;
}

/* Project into the scratchpad supplied by the caller. MAIN_SEL uses the
 * single-sided, lit polygons and raw textured triangles in the USA models. */
static int project(const Primitive *p, uint32_t scratch)
{
    uint32_t v[4];
    unsigned count = p->id & 0x08000000u ? 4 : 3;
    for (unsigned i = 0; i < count; ++i)
        v[i] = p->vbase + 8 * p->vertex[i];
    int32_t area;
    if (count == 3)
        area = psx_RotAverageNclip3(v[0], v[1], v[2], scratch, scratch + 4, scratch + 8,
                                   scratch + 16, scratch + 20, scratch + 24);
    else
        area = psx_RotAverageNclip4(v[0], v[1], v[2], v[3], scratch, scratch + 4, scratch + 8,
                                   scratch + 12, scratch + 16, scratch + 20, scratch + 24);
    if (area <= 0 || cb_read32(scratch + 24) >> 31)
        return 0;
    return cb_read32(scratch + 20);
}

static uint32_t emit(const Primitive *p, uint32_t scratch, uint32_t cursor, uint32_t bucket)
{
    unsigned mode = p->id >> 24, flags = (p->id >> 16) & 255;
    unsigned count = mode & 8 ? 4 : 3;
    unsigned words = count + ((mode & 16) ? count : 1) + ((mode & 4) ? count : 0);
    uint32_t *packet = cb_ptr(cursor, 4 * (words + 1));
    packet[0] = cb_ot_tag(CB_OT_END, words);
    unsigned j = 1;
    for (unsigned i = 0; i < count; ++i) {
        if (!i || (mode & 16)) {
            uint32_t color = p->color[vertex_colors(mode, flags) ? i : 0];
            if (!(flags & 1)) {
                if ((mode & 4) && !(flags & 4))
                    color = 0x808080;
                color = cb_gte_normal_color(p->normals[i], color);
            }
            packet[j++] = (color & 0xffffff) | (i ? 0 : mode << 24);
        }
        packet[j++] = cb_read32(scratch + i * 4);
        if (mode & 4) {
            uint32_t info = i == 0 ? p->clut : i == 1 ? p->page : 0;
            packet[j++] = p->uv[i] | (info << 16);
        }
    }
    cb_ot_link(bucket, cursor);
    return cursor + j * 4;
}

uint32_t cb_tmd_fast_run(uint32_t mode, uint32_t faces, uint32_t vertices,
                         uint32_t normals, uint32_t packet, uint32_t count,
                         uint32_t shift, uint32_t ot)
{
    if (!count) return packet;
    uint32_t length = cb_read32(ot);
    if (length > 19 || shift > 31)
        invalid("invalid ordering table depth", length);
    uint32_t org = cb_read32(ot + 4), offset = cb_read32(ot + 8);
    uint32_t scratch = cb_stack_push(32);
    /* Linked unlit faces use bit 0 of the dispatch mode. The GPU expects
     * that bit cleared for modulated textures. An unlit Gouraud face
     * supplies a distinct color for each vertex instead of normals. */
    uint32_t flags = (mode & 1) ? ((mode & 16) ? 5 : 1) : 0;
    uint32_t blend = (cb_read32(0x8005a7a8u) & 1) << 25;
    for (uint32_t i = 0; i < count; ++i) {
        Primitive p;
        uint32_t id = ((mode & ~1u) << 24) | (flags << 16) |
                      (cb_read32(faces) & 0x02000000u) | blend;
        faces += decode_face(faces, &p, vertices, normals, id);
        uint32_t depth = project(&p, scratch);
        if (!depth) continue;
        uint32_t index = ((depth - offset) >> shift) & 0xffff;
        if (index < (1u << length))
            packet = emit(&p, scratch, packet, org + index * 4);
    }
    cb_stack_pop(scratch);
    return packet;
}

uint32_t psx_GsSortObject4(uint32_t object, uint32_t ot, uint32_t shift, uint32_t scratch)
{
    uint32_t attributes = cb_read32(object);
    if (attributes >> 31)
        return 0;
    const Object *obj = cb_ptr(cb_read32(object + 8), sizeof *obj);
    uint32_t length = cb_read32(ot);
    if (length > 19 || shift > 31)
        invalid("invalid ordering table depth", length);
    uint32_t org = cb_read32(ot + 4), offset = cb_read32(ot + 8);
    uint32_t cursor = cb_read32(GS_WORK), addr = obj->faces;
    for (uint32_t i = 0; i < obj->nfaces; ++i) {
        Primitive p;
        addr += decode(addr, &p, obj->vertices, obj->normals);
        uint32_t depth = project(&p, scratch);
        if (!depth)
            continue;
        uint32_t index = (depth >> shift) - offset;
        if (index < (1u << length))
            cursor = emit(&p, scratch, cursor, org + index * 4);
    }
    cb_write32(GS_WORK, cursor);
    return 0;
}

static void set_translation(CBMatrix *matrix, const int32_t *eye)
{
    for (unsigned i = 0; i < 3; ++i) {
        int64_t t = 0;
        for (unsigned j = 0; j < 3; ++j)
            t -= (int64_t)matrix->m[i * 3 + j] * eye[j];
        matrix->t[i] = t >> 12;
    }
}

/* Both view setters construct the same world-to-screen transform. Use
 * wide differences for the long-coordinate version and quantize pitch and
 * yaw to Q12 before matrix products. The SDK's integer square-root tables
 * can differ slightly from hypot for non-axial directions. */
static uint32_t set_camera(uint32_t ptr)
{
    const int32_t *view = cb_ptr(ptr, 32);
    double x = (double)view[3] - view[0];
    double y = (double)view[4] - view[1];
    double z = (double)view[5] - view[2];
    double horizontal = hypot(x, z);
    double distance = hypot(horizontal, y);
    if (!distance)
        return UINT32_MAX;
    int sx = y * 4096 / distance, cx = horizontal * 4096 / distance;
    int sy = horizontal ? -x * 4096 / horizontal : 0;
    int cy = horizontal ? z * 4096 / horizontal : 4096;
    int sz = psx_rsin(0u - view[6]), cz = psx_rcos(0u - view[6]);
    CBMatrix roll = {.m = {cz, -sz, 0, sz, cz, 0, 0, 0, 4096}};
    CBMatrix pitch = {.m = {4096, 0, 0, 0, cx, -sx, 0, sx, cx}};
    CBMatrix yaw = {.m = {cy, 0, sy, 0, 4096, 0, -sy, 0, cy}};
    CBMatrix camera = multiply(cb_ptr(0x80058f48u, 32), &roll);
    camera = multiply(&camera, &pitch);
    camera = multiply(&camera, &yaw);
    set_translation(&camera, view);
    if (view[7]) {
        CBMatrix parent = world_matrix(view[7]);
        CBMatrix inverse = {0};
        for (int i = 0; i < 9; ++i)
            inverse.m[i] = parent.m[(i % 3) * 3 + i / 3];
        set_translation(&inverse, parent.t);
        camera = multiply(&camera, &inverse);
    }
    memcpy(cb_ptr(0x80058ee0u, 32), &camera, 32);
    memcpy(cb_ptr(0x80058ae0u, 32), &camera, 32);
    return 0;
}

uint32_t psx_GsSetRefView2(uint32_t view) { return set_camera(view); }
uint32_t psx_GsSetRefView2L(uint32_t view) { return set_camera(view); }

uint32_t psx_GsScaleScreen(uint32_t scale)
{
    const int16_t *s = cb_ptr(scale, 6);
    CBMatrix *camera = cb_ptr(0x80058ee0u, 32);
    memcpy(camera, cb_ptr(0x80058ae0u, 32), 32);
    for (unsigned i = 0; i < 9; ++i)
        camera->m[i] = (camera->m[i] * s[i % 3]) >> 12;
    for (unsigned i = 0; i < 3; ++i)
        camera->t[i] = (int32_t)((uint32_t)camera->t[i] * s[i]) / 4096;
    return 0;
}

/* PMD stores one list of primitive group offsets per object. Each face
 * contains two prebuilt GP0 packets followed by positions or byte offsets
 * into the shared vertex table. The game edits both packets in place. */
uint32_t psx_GsLinkObject3(uint32_t pmd, uint32_t objects)
{
    uint32_t shared = pmd + (cb_read32(pmd + 8) & ~3u);
    uint32_t count = cb_read32(pmd + 12);
    uint32_t list = pmd + 16;
    for (unsigned i = 0; i < count; ++i) {
        uint32_t object = objects + i * 24;
        cb_write32(object + 8, pmd);
        cb_write32(object + 12, list);
        cb_write32(object + 16, shared);
        uint32_t groups = cb_read32(list);
        if (groups > CB_RAM_SIZE / 4)
            invalid("PMD group count", groups);
        list += 4 + groups * 4;
    }
    return count;
}

static void sort_pmd_group(uint32_t addr, uint32_t shared, uint32_t attr,
                           uint32_t org, uint32_t buckets, unsigned shift)
{
    unsigned header = cb_read32(addr);
    unsigned type = header >> 16, count = header & 65535;
    unsigned n = 3 + (type & 1);
    int two_sided = (type & 32) || (attr & 256);
    unsigned stride = 1 + !!(type & 2) + !(type & 4);
    unsigned words = 1 + n * stride - !!(type & 2);
    unsigned packet_bytes = 4 * (words + 1);
    unsigned face_bytes = packet_bytes * 2 + n * ((type & 8) ? 4 : 8);
    unsigned buffer = psx_GsGetActiveBuff();
    addr += 4;
    for (unsigned i = 0; i < count; ++i, addr += face_bytes) {
        uint32_t vertices = addr + 2 * packet_bytes;
        uint32_t xy[4], flags = 0, sum = 0;
        for (unsigned j = 0; j < n; ++j) {
            uint32_t vertex = (type & 8) ? shared + cb_read32(vertices + j * 4)
                                         : vertices + j * 8;
            uint32_t depth, cue;
            int32_t mac[3], ir[3], accumulator;
            cb_gte_project(cb_ptr(vertex, 6), &xy[j], &depth, &cue, &flags, mac, ir, &accumulator);
            sum += depth;
        }
        if (flags & 0x60000u)
            continue;
        int x = (int16_t)xy[0], y = (int16_t)(xy[0] >> 16);
        int area = ((int16_t)xy[1] - x) * ((int16_t)(xy[2] >> 16) - y) -
                   ((int16_t)xy[2] - x) * ((int16_t)(xy[1] >> 16) - y);
        if (!area || (!two_sided && area < 0))
            continue;
        int16_t scale = cb_gte_get_control(n == 3 ? 29 : 30);
        int64_t depth = ((int64_t)scale * sum) >> 12;
        if (depth < 0 || (depth >> shift) >= buckets)
            continue;
        uint32_t packet = addr + buffer * packet_bytes;
        for (unsigned j = 0; j < n; ++j)
            cb_write32(packet + 8 + j * stride * 4, xy[j]);
        cb_write32(packet, cb_ot_tag(CB_OT_END, words));
        cb_ot_link(org + (depth >> shift) * 4, packet);
    }
}

uint32_t psx_GsSortObject3(uint32_t object, uint32_t ot, uint32_t shift)
{
    uint32_t attr = cb_read32(object);
    if (attr >> 31)
        return 0;
    uint32_t pmd = cb_read32(object + 8);
    uint32_t list = cb_read32(object + 12);
    uint32_t shared = cb_read32(object + 16);
    uint32_t length = cb_read32(ot);
    if (length > 19 || shift > 31)
        invalid("invalid PMD ordering table depth", length);
    uint32_t count = cb_read32(list);
    for (unsigned i = 0; i < count; ++i) {
        uint32_t group = pmd + (cb_read32(list + 4 + i * 4) & ~3u);
        sort_pmd_group(group, shared, attr, cb_read32(ot + 4), 1u << length, shift);
    }
    return 0;
}
