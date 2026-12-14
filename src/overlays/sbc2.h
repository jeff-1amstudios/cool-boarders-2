#ifndef CB2_SBC2_H
#define CB2_SBC2_H

#include "sbc1.h"

typedef struct SbcInitPlayer {
    unsigned char unknown_000[0x1F4];
    void *data_1f4;
    void *data_1f8;
    void *data_1fc;
    unsigned char unknown_200[0x471C];
    void *effects;
    unsigned char unknown_4920[0xC];
} SbcInitPlayer;

#endif
