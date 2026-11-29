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

typedef struct FreeRenderView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[12];
    GsDOBJ3 *objects;
    int object_count;
    unsigned char unknown_1ec[0xA68];
    short forward_order;
} FreeRenderView;

/* Motion prefix at object byte 0x28; position starts at object byte 0x2c. */
typedef struct FreeMotion {
    int unknown_00;
    int x, y, z;
    unsigned char unknown_10[4];
    short mode;
} FreeMotion;

typedef struct FreeResetView {
    FreeRenderView render;
    unsigned char unknown_c58[8];
    unsigned long reset_c60;
} FreeResetView;

typedef struct FreePlayerHeadingView {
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
} FreePlayerHeadingView;

void func_8005EA50(FreePlayerHeadingView *view, int value);

/* Partial render-state view of the larger FreeObject allocation. */
typedef struct FreePlayerRenderStateView {
    unsigned char unknown_000[0x1E0];
    int result;
    unsigned char unknown_1e4[0x4F4];
    short *surface;
} FreePlayerRenderStateView;

#endif
