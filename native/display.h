#ifndef CB_NATIVE_DISPLAY_H
#define CB_NATIVE_DISPLAY_H

#include <stdint.h>

typedef struct {
    int16_t m[9], pad;
    int32_t t[3];
} CBMatrix;

void cb_display_init(int headless);

/* All SDK addresses are guest addresses. */
uint32_t psx_VSync(uint32_t mode);
uint32_t psx_VSyncCallbacks(uint32_t channel, void (*callback)(void));
uint32_t psx_VSyncCallback(void (*callback)(void));
uint32_t psx_DrawSyncCallback(void (*callback)(void));
uint32_t psx_DrawSync(uint32_t mode);
uint32_t psx_SetVideoMode(uint32_t mode);
uint32_t psx_GetVideoMode(void);
uint32_t psx_GetGraphType(void);
uint32_t psx_ResetGraph(uint32_t mode);
uint32_t psx_SetDispMask(uint32_t enable);
uint32_t psx_MoveImage(uint32_t rect, uint32_t x, uint32_t y);
uint32_t psx_SetDefDispEnv(uint32_t ptr, uint32_t x, uint32_t y, uint32_t w, uint32_t h);
uint32_t psx_SetDefDrawEnv(uint32_t ptr, uint32_t x, uint32_t y, uint32_t w, uint32_t h);
uint32_t psx_SetDrawMode(uint32_t ptr, uint32_t dfe, uint32_t dtd, uint32_t page, uint32_t tw);
uint32_t psx_SetDrawLoad(uint32_t ptr, uint32_t rect);
uint32_t psx_SetDrawArea(uint32_t ptr, uint32_t rect);
uint32_t psx_SetDrawOffset(uint32_t ptr, uint32_t offset);
uint32_t psx_SetTexWindow(uint32_t ptr, uint32_t tw);
uint32_t psx_SetDrawEnv(uint32_t ptr, uint32_t source);
uint32_t psx_PutDrawEnv(uint32_t ptr);
uint32_t psx_PutDispEnv(uint32_t ptr);
uint32_t psx_GetDrawEnv(uint32_t ptr);
uint32_t psx_GetDispEnv(uint32_t ptr);
uint32_t psx_GsGetActiveBuff(void);
uint32_t psx_GsDefDispBuff(uint32_t x0, uint32_t y0, uint32_t x1, uint32_t y1);
uint32_t psx_GsInitGraph(uint32_t w, uint32_t h, uint32_t mode, uint32_t dither, uint32_t vram);
uint32_t psx_GsInit3D(void);
uint32_t psx_GsSwapDispBuff(void);
uint32_t psx_GsSetWorkBase(uint32_t packet);
uint32_t psx_GsClearOt(uint32_t offset, uint32_t point, uint32_t ptr);
uint32_t psx_GsSortClear(uint32_t r, uint32_t g, uint32_t b, uint32_t ptr);
uint32_t psx_GsDrawOt(uint32_t ptr);
uint32_t psx_GsSetProjection(uint32_t distance);
uint32_t psx_GsSetAmbient(uint32_t r, uint32_t g, uint32_t b);
uint32_t psx_GsSetLightMode(uint32_t mode);
uint32_t psx_GsSetFlatLight(uint32_t id, uint32_t ptr);
uint32_t psx_GsSetOffset(uint32_t x, uint32_t y);
uint32_t psx_GsSetClip(uint32_t rect);
uint32_t psx_GsSetFogParam(uint32_t ptr);

#endif
