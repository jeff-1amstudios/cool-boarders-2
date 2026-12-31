#ifndef CB_NATIVE_COP2_H
#define CB_NATIVE_COP2_H

#include <stdint.h>

/* Register transfers emitted by tools/native_cop2.py. Addresses live in
 * guest RAM, and register numbers are local to the data or control bank. */
uint32_t psx_cb2_cop2_lwc2(uint32_t reg, uint32_t address);
uint32_t psx_cb2_cop2_swc2(uint32_t reg, uint32_t address);
uint32_t psx_cb2_cop2_mtc2(uint32_t reg, uint32_t value);
uint32_t psx_cb2_cop2_ctc2(uint32_t reg, uint32_t value);
uint32_t psx_cb2_cop2_mfc2(uint32_t reg);
uint32_t psx_cb2_cop2_cfc2(uint32_t reg);
uint32_t psx_cb2_cop2_command(uint32_t opcode);
uint32_t psx_cb2_cop2_outer(uint32_t diagonal, uint32_t vector, uint32_t result);

#endif
