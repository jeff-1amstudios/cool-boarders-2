#ifndef CB_NATIVE_DEVICES_H
#define CB_NATIVE_DEVICES_H

#include <stdint.h>

/* Pump once per 60 Hz VBlank. Setting active-high button bits overrides
 * the window controller until the next value is supplied. */
void cb_devices_tick(void);
void cb_devices_set_buttons(uint16_t buttons);
void cb_devices_set_buttons2(uint16_t buttons);

uint32_t psx_EnterCriticalSection(void);
uint32_t psx_ExitCriticalSection(void);
uint32_t psx_ResetCallback(void);
uint32_t psx_StopCallback(void);
uint32_t psx_RestartCallback(void);
uint32_t psx_CheckCallback(void);
uint32_t psx_OpenEvent(uint32_t cls, uint32_t spec, uint32_t mode, int (*handler)(void));
uint32_t psx_CloseEvent(uint32_t id);
uint32_t psx_EnableEvent(uint32_t id);
uint32_t psx_DisableEvent(uint32_t id);
uint32_t psx_TestEvent(uint32_t id);
uint32_t psx_DeliverEvent(uint32_t cls, uint32_t spec);

uint32_t psx_InitPAD(uint32_t first, uint32_t n1, uint32_t second, uint32_t n2);
uint32_t psx_SendPAD(uint32_t first, uint32_t n1, uint32_t second, uint32_t n2);
uint32_t psx_StartPAD(void);
uint32_t psx_StopPAD(void);
uint32_t psx_ChangeClearPAD(uint32_t mode);
uint32_t psx_PadInit(uint32_t mode);
uint32_t psx_PadRead(uint32_t id);
uint32_t psx_PadStop(void);

uint32_t psx_InitCARD(uint32_t mode);
uint32_t psx_StartCARD(void);
uint32_t psx_StopCARD(void);
uint32_t psx__bu_init(void);
uint32_t psx__card_info(uint32_t channel);
uint32_t psx__card_load(uint32_t channel);
uint32_t psx__card_clear(uint32_t channel);
uint32_t psx_AddCOMB(void);
uint32_t psx_DelCOMB(void);
uint32_t psx__comb_control(uint32_t command, uint32_t arg, uintptr_t value);
uint32_t psx_open(uint32_t path, uint32_t mode);
uint32_t psx_close(uint32_t fd);
uint32_t psx_read(uint32_t fd, uint32_t data, uint32_t size);
uint32_t psx_write(uint32_t fd, uint32_t data, uint32_t size);
uint32_t psx_lseek(uint32_t fd, uint32_t offset, uint32_t origin);
uint32_t psx_format(uint32_t device);
uint32_t psx_PCcreat(uint32_t name, uint32_t mode);
uint32_t psx_PCread(uint32_t fd, uint32_t data, uint32_t size);

uint32_t psx_SpuInit(void);
uint32_t psx_SpuStart(void);
uint32_t psx_SpuQuit(void);
uint32_t psx_SpuSetMute(uint32_t mute);
uint32_t psx_SpuSetNoiseClock(uint32_t clock);
uint32_t psx_SpuSetNoiseVoice(uint32_t on, uint32_t voices);
uint32_t psx_SpuSetTransferMode(uint32_t mode);
uint32_t psx_SpuSetTransferStartAddr(uint32_t address);
uint32_t psx_SpuRead(uint32_t src, uint32_t size);
uint32_t psx_SpuWritePartly(uint32_t src, uint32_t size);
uint32_t psx_SpuIsTransferCompleted(uint32_t wait);
uint32_t psx_SpuSetCommonAttr(uint32_t attr);
uint32_t psx_SpuSetVoiceAttr(uint32_t attr);
uint32_t psx_SpuSetKey(uint32_t on, uint32_t voices);
uint32_t psx_SpuSetKeyOnWithAttr(uint32_t attr);
uint32_t psx_SpuGetKeyStatus(uint32_t voice);

#endif
