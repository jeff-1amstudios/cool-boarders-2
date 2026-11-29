#ifndef CB2_FREE_H
#define CB2_FREE_H

#include "main.h"

void func_8005AF4C(FileLoadState *state);

typedef struct FreeObject {
    unsigned char unknown_000[0x1f4];
    void *buffer_1f4;
    void *buffer_1f8;
    void *buffer_1fc;
    unsigned char unknown_200[0x4714];
    void *effects;
    unsigned char unknown_4918[0xc];
} FreeObject;

int func_8005B644(void);

typedef struct FreeRenderEntry {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[38];
} FreeRenderEntry;

#endif
