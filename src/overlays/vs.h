#ifndef CB2_VS_H
#define CB2_VS_H

#include "ending.h"

typedef struct VsSelectionStateView {
    short unknown_00[10];
    short selection;
    short record;
    int mode;
} VsSelectionStateView;

int func_8005AB6C(FileLoadState *state);

typedef struct VsResourceAllocation {
    unsigned char unknown_00[0x4914];
    void *resource;
} VsResourceAllocation;

typedef struct VsAllocationPair {
    void *first;
    void *second;
} VsAllocationPair;

typedef union VsRenderScratch {
    int value;
    int angle;
} VsRenderScratch;

#endif
