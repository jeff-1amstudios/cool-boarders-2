#ifndef CB2_HP_H
#define CB2_HP_H

#include "main.h"

typedef struct HpCleanupResource {
    unsigned char unknown_0000[0x5274];
    void *allocation;
} HpCleanupResource;

#endif
