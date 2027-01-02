#ifndef CB2_NATIVE_CD_H
#define CB2_NATIVE_CD_H

#include <stdint.h>

/* Pump once per elapsed NTSC frame on the guest execution thread. */
void cb_cd_tick(void);
void cb_cd_vblank(void);
void cb_cd_destroy(void);

typedef void (*CDCallback)(unsigned char status, unsigned char *result);
uint32_t psx_CdInit(void);
uint32_t psx_CdFlush(void);
uint32_t psx_CdSearchFile(uint32_t file, uint32_t name);
uint32_t psx_CdIntToPos(uint32_t sector, uint32_t pos);
uint32_t psx_CdPosToInt(uint32_t pos);
uint32_t psx_CdControl(uint32_t command, uint32_t param, uint32_t result);
uint32_t psx_CdControlB(uint32_t command, uint32_t param, uint32_t result);
uint32_t psx_CdControlF(uint32_t command, uint32_t param);
CDCallback psx_CdReadyCallback(CDCallback callback);
uint32_t psx_CdSync(uint32_t mode, uint32_t result);
CDCallback psx_CdSyncCallback(CDCallback callback);
uint32_t psx_CdGetSector(uint32_t destination, uint32_t words);
uint32_t psx_CdRead(uint32_t sectors, uint32_t destination, uint32_t mode);
uint32_t psx_CdReadSync(uint32_t mode, uint32_t result);
uint32_t psx_CdMix(uint32_t volume);

#endif
