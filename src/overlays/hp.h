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

typedef struct HpMotion {
    int unknown_00;
    int x, y, z;
    unsigned char unknown_10[4];
    short mode;
    unsigned char unknown_16[0x42];
    unsigned int buttons;
    int camera_x, camera_y, camera_z;
    unsigned char unknown_68[0x48];
    unsigned int previous_buttons;
    int previous_x, previous_y, previous_z;
} HpMotion;

typedef union HpOrderScratch {
    int value;
    HpRenderEntry *entry;
} HpOrderScratch;

#endif
