/* LIBGS typed TMD batches. The entry point fixes the face layout and
 * returns the next guest packet address to the caller. */
#include "primitives.h"
#include "cop2.h"
#include "memory.h"
#include "models.h"

extern uint32_t psx_RCpolyFT3(uint32_t packet, uint32_t division);
extern uint32_t psx_RCpolyGT3(uint32_t packet, uint32_t division);

uint32_t psx_GsTMDfastF4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x28, face, vertices, normals, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastTF4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x2c, face, vertices, normals, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastG4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x38, face, vertices, normals, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastTG4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x3c, face, vertices, normals, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastNF3(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x21, face, vertices, 0, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastNG3(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x31, face, vertices, 0, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastNF4(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x29, face, vertices, 0, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastTNF4(uint32_t face, uint32_t vertices, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x2d, face, vertices, 0, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastNG4(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x39, face, vertices, 0, packet, count, shift, ot);
}

uint32_t psx_GsTMDfastTNG4(uint32_t face, uint32_t vertices, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot)
{
    return cb_tmd_fast_run(0x3d, face, vertices, 0, packet, count, shift, ot);
}

/* DIVPOLYGON3 owns its projected vertices, the root OT bucket and the
 * corner pointers consumed by recursive subdivision. Its first three words
 * (level, width, height) are supplied by the caller. */
static uint32_t divide(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                       uint32_t count, uint32_t shift, uint32_t ot, uint32_t division,
                       int gouraud)
{
    const uint32_t stride = gouraud ? 28 : 24;
    const uint32_t base = gouraud ? 0x34808080 : 0x24808080;
    uint32_t length = cb_read32(ot);
    uint32_t org = cb_read32(ot + 4), offset = cb_read32(ot + 8);
    uint32_t corners[3];
    if (length > 19 || shift > 31) return packet;
    for (unsigned i = 0; i < 3; ++i) {
        corners[i] = division + 24 + 24 * i;
        cb_write32(division + 168 + 4 * i, corners[i]);
    }

    for (uint32_t n = 0; n < count; ++n, face += stride) {
        const uint16_t *indices = cb_ptr(face + 16, stride - 16);
        uint32_t header = cb_read32(face);
        for (unsigned i = 0; i < 3; ++i) {
            uint32_t v = vertices + 8 * indices[gouraud ? 2 * i + 1 : i + 1];
            cb_write32(corners[i], cb_read32(v));
            cb_write32(corners[i] + 4, cb_read32(v + 4));
            psx_cb2_cop2_lwc2(2 * i, v);
            psx_cb2_cop2_lwc2(2 * i + 1, v + 4);
        }
        psx_cb2_cop2_command(0x280030); /* RTPT */
        if (!(header & 0x20000)) {
            psx_cb2_cop2_command(0x1400006); /* NCLIP */
            if ((int32_t)psx_cb2_cop2_mfc2(24) <= 0) continue;
        }
        psx_cb2_cop2_command(0x158002d); /* AVSZ3 */
        uint32_t bucket = (psx_cb2_cop2_mfc2(7) - offset) >> shift;
        if (bucket >= (1u << length)) continue;

        /* Flat faces reuse the same normal for all three corners. */
        for (unsigned i = 0; i < 3; ++i) {
            uint32_t normal = normals + 8 * indices[gouraud ? 2 * i : 0];
            psx_cb2_cop2_lwc2(2 * i, normal);
            psx_cb2_cop2_lwc2(2 * i + 1, normal + 4);
        }
        psx_cb2_cop2_mtc2(6, base);
        psx_cb2_cop2_command(0x118043f); /* NCCT */
        for (unsigned i = 0; i < 3; ++i) {
            cb_write32(corners[i] + 8, cb_read32(face + 4 + 4 * i));
            psx_cb2_cop2_swc2(20 + i, corners[i] + 12);
            psx_cb2_cop2_swc2(12 + i, corners[i] + 16);
            psx_cb2_cop2_swc2(17 + i, corners[i] + 20);
        }
        uint32_t clut = cb_read32(face + 4) >> 16;
        uint32_t page = cb_read32(face + 8) & 0xffff0000u;
        uint32_t code = (header & 0xff000000u) | ((cb_read32(0x8005a7a8u) & 1) << 25);
        cb_write32(division + 12, clut | page);
        cb_write32(division + 16, code | (psx_cb2_cop2_mfc2(20) & 0xffffff));
        cb_write32(division + 20, org + 4 * bucket);
        packet = gouraud ? psx_RCpolyGT3(packet, division) : psx_RCpolyFT3(packet, division);
    }
    return packet;
}

uint32_t psx_GsTMDdivTF3L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot, uint32_t division)
{
    return divide(face, vertices, normals, packet, count, shift, ot, division, 0);
}

uint32_t psx_GsTMDdivTG3L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot, uint32_t division)
{
    return divide(face, vertices, normals, packet, count, shift, ot, division, 1);
}
