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

typedef struct VsRenderEntry {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[38];
} VsRenderEntry;

typedef struct VsRenderView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[12];
    GsDOBJ3 *objects;
    int object_count;
    unsigned char unknown_1ec[0xA68];
    short forward_order;
} VsRenderView;

typedef struct VsMotion {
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
} VsMotion;

typedef struct VsResetView {
    VsRenderView render;
    unsigned char unknown_c58[8];
    unsigned long reset_c60;
} VsResetView;

#endif
