#ifndef CB2_HP_H
#define CB2_HP_H

#include "main.h"

typedef struct HpCleanupResource {
    unsigned char unknown_0000[0x5274];
    void *allocation;
} HpCleanupResource;

typedef struct HpRenderEntry {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[38];
} HpRenderEntry;

#endif
