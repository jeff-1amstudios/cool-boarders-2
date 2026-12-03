#ifndef CB2_INIT_H
#define CB2_INIT_H

#include "main.h"

int func_8005AB6C(FileLoadState *state);

typedef struct InitWarningColumns {
    int x[3];
} InitWarningColumns;

typedef struct InitEffectPoint {
    int x;
    int y;
    int angle;
    int scale;
} InitEffectPoint;

int func_8005C2A4(InitEffectPoint *points, int *mode, int count);

typedef struct InitPaletteTransfer {
    RECT rect;
    unsigned short pixels[256];
} InitPaletteTransfer;

#endif
