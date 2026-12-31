#ifndef CB_NATIVE_MODELS_H
#define CB_NATIVE_MODELS_H

#include <stdint.h>

/* Sort one homogeneous LIBGS run, returning the next free packet. */
uint32_t cb_tmd_fast_run(uint32_t mode, uint32_t faces, uint32_t vertices,
                         uint32_t normals, uint32_t packet, uint32_t count,
                         uint32_t shift, uint32_t ot);

uint32_t psx_OpenTMD(uint32_t model, uint32_t index);
uint32_t psx_ReadTMD(uint32_t primitive);
uint32_t psx_GsMapModelingData(uint32_t flags);
uint32_t psx_GsLinkObject4(uint32_t base, uint32_t object, uint32_t index);
uint32_t psx_GsInitCoordinate2(uint32_t parent, uint32_t address);
uint32_t psx_GsGetLs(uint32_t coord, uint32_t matrix);
uint32_t psx_GsSetLsMatrix(uint32_t matrix);
uint32_t psx_GsSetLightMatrix(uint32_t matrix);
uint32_t psx_GsSortObject4(uint32_t object, uint32_t ot, uint32_t shift, uint32_t scratch);

uint32_t psx_GsGetLw(uint32_t coord, uint32_t world);
uint32_t psx_GsGetLws(uint32_t coord, uint32_t world, uint32_t screen);
uint32_t psx_GsSetRefView2(uint32_t view);
uint32_t psx_GsSetRefView2L(uint32_t view);
uint32_t psx_GsScaleScreen(uint32_t scale);
uint32_t psx_GsLinkObject3(uint32_t pmd, uint32_t objects);
uint32_t psx_GsSortObject3(uint32_t object, uint32_t ot, uint32_t shift);

#endif
