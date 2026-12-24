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

typedef struct VsPlayerHeadingView {
    unsigned char unknown_0000[0x96];
    short state_96;
    unsigned char unknown_0098[0xB0];
    int state_148;
    unsigned char unknown_014c[0x8E];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    unsigned short *surface;
    unsigned char unknown_06dc[0x48];
    int value_724;
    unsigned char unknown_0728[6];
    short mode;
    unsigned char unknown_0730[0x41B8];
    long motion_x;
    unsigned char unknown_48ec[4];
    long motion_z;
} VsPlayerHeadingView;

void func_8005EEE0(VsPlayerHeadingView *view, int value);

#endif
