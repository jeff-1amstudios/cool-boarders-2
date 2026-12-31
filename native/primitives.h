#ifndef CB_NATIVE_PRIMITIVES_H
#define CB_NATIVE_PRIMITIVES_H

#include <stdint.h>

uint32_t psx_GsTMDfastF4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastTF4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastG4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastTG4L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastNF3(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastNG3(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastNF4(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastTNF4(uint32_t face, uint32_t vertices, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastNG4(uint32_t face, uint32_t vertices, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDfastTNG4(uint32_t face, uint32_t vertices, uint32_t packet,
                           uint32_t count, uint32_t shift, uint32_t ot);
uint32_t psx_GsTMDdivTF3L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot, uint32_t division);
uint32_t psx_GsTMDdivTG3L(uint32_t face, uint32_t vertices, uint32_t normals, uint32_t packet,
                          uint32_t count, uint32_t shift, uint32_t ot, uint32_t division);

#endif
