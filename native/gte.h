#ifndef CB2_NATIVE_GTE_H
#define CB2_NATIVE_GTE_H

#include <stdint.h>

void cb_gte_projection(int distance);
void cb_gte_ambient(int r, int g, int b);
/* Contiguous 3x3 signed Q12 entries. Rotation, light, color in that order. */
void cb_gte_matrix(int kind, const int16_t *matrix);

uint32_t psx_InitGeom(void);
uint32_t psx_SetGeomScreen(uint32_t distance);
uint32_t psx_SetGeomOffset(uint32_t x, uint32_t y);
uint32_t psx_SetRotMatrix(uint32_t matrix);
uint32_t psx_SetTransMatrix(uint32_t matrix);
uint32_t psx_rsin(uint32_t angle);
uint32_t psx_rcos(uint32_t angle);
uint32_t psx_RotMatrix(uint32_t angles, uint32_t matrix);
uint32_t psx_ApplyMatrixSV(uint32_t matrix, uint32_t input, uint32_t output);
uint32_t psx_RotTransSV(uint32_t vertex, uint32_t output, uint32_t flag);
uint32_t psx_RotTransPers(uint32_t vertex, uint32_t screen, uint32_t depth, uint32_t flag);
/* The game passes native pointers. On arm64 Darwin, arguments after the
 * eighth occupy stack slots of their declared width. Preserve those slots
 * before taking each low word for the register-level implementation. */
uint32_t psx_RotAverageNclip3(uint32_t a, uint32_t b, uint32_t c,
                              uint32_t sa, uint32_t sb, uint32_t sc,
                              uint32_t depth, uint32_t otz, uintptr_t flag);
uint32_t psx_RotAverageNclip4(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                              uint32_t sa, uint32_t sb, uint32_t sc, uint32_t sd,
                              uintptr_t depth, uintptr_t otz, uintptr_t flag);
uint32_t psx_RotTransPers4(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                           uint32_t sa, uint32_t sb, uint32_t sc, uint32_t sd,
                           uintptr_t depth, uintptr_t flag);
uint32_t psx_RotAverage4(uint32_t a, uint32_t b, uint32_t c, uint32_t d,
                         uint32_t sa, uint32_t sb, uint32_t sc, uint32_t sd,
                         uintptr_t depth, uintptr_t flag);
uint32_t psx_TransMatrix(uint32_t matrix, uint32_t translation);
uint32_t psx_ScaleMatrix(uint32_t matrix, uint32_t scale);
uint32_t psx_RotMatrixX(uint32_t angle, uint32_t matrix);
uint32_t psx_RotMatrixY(uint32_t angle, uint32_t matrix);
uint32_t psx_RotMatrixZ(uint32_t angle, uint32_t matrix);
uint32_t psx_ReadGeomScreen(void);
uint32_t psx_ReadGeomOffset(uint32_t x, uint32_t y);
uint32_t psx_ApplyMatrixLV(uint32_t matrix, uint32_t input, uint32_t output);
uint32_t cb_gte_normal_color(const int16_t *normal, uint32_t rgb);
uint32_t psx_NormalColor(uint32_t normal, uint32_t output);

uint32_t cb_gte_get_control(unsigned index);
void cb_gte_set_control(unsigned index, uint32_t value);
void cb_gte_project(const int16_t *v, uint32_t *sxy, uint32_t *z, uint32_t *cue,
                    uint32_t *flags, int32_t *mac, int32_t *ir, int32_t *accumulator);
uint32_t psx_PushMatrix(void);
uint32_t psx_PopMatrix(void);

uint32_t psx_SquareRoot0(uint32_t n);
uint32_t psx_SquareRoot12(uint32_t n);
uint32_t psx_VectorNormal(uint32_t input, uint32_t output);
uint32_t psx_catan(uint32_t value);
uint32_t psx_ratan2(uint32_t y, uint32_t x);

uint32_t psx_InitClip(uint32_t buffer, uint32_t width, uint32_t height,
                      uint32_t distance, uint32_t near_z, uint32_t far_z);
uint32_t psx_Clip3FP(uint32_t a, uint32_t b, uint32_t c, uint32_t output);
uint32_t psx_Clip3GP(uint32_t a, uint32_t b, uint32_t c, uint32_t ca, uint32_t cb,
                     uint32_t cc, uint32_t output);
uint32_t psx_Clip3FTP(uint32_t a, uint32_t b, uint32_t c, uint32_t ua, uint32_t ub,
                      uint32_t uc, uint32_t output);
uint32_t psx_Clip3GTP(uint32_t a, uint32_t b, uint32_t c, uint32_t ua, uint32_t ub,
                      uint32_t uc, uint32_t ca, uint32_t cb, uintptr_t cc, uintptr_t output);

#endif
