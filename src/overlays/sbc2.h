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

typedef struct SbcRenderState {
    short state;
    short unknown_02;
    short previous_state;
    short unknown_06;
    short timer;
    unsigned char unknown_00a[0x10E];
    int heading;
    unsigned char unknown_11c[0x88];
    void *data;
} SbcRenderState;

typedef struct SbcRenderProgress {
    unsigned char unknown_00[0x58];
    short position;
    unsigned char unknown_5a[0xA];
    short status;
    short limit;
} SbcRenderProgress;

typedef struct SbcRenderMarker {
    int unknown_00;
    short value;
    short unknown_06;
} SbcRenderMarker;

typedef struct SbcRenderPlayer {
    unsigned char unknown_000[0x28];
    BpMotion motion;
    unsigned char unknown_0e8[0xA0];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[0x500];
    SbcRenderState *view;
    unsigned char unknown_6dc[0x5C];
    int word_738;
    int word_73c;
    unsigned char unknown_740[0xBC];
    SbcRenderMarker markers[2];
    unsigned char unknown_80c[0x4C0];
    int visible;
    unsigned char unknown_cd0[0x3C3E];
    short mode;
    short pending;
    unsigned char unknown_4912[0xA];
    void *objects;
    unsigned char unknown_4920[4];
    short value_4924;
    short unknown_4926;
    SbcRenderProgress *progress;
} SbcRenderPlayer;

typedef struct SbcRenderLinks {
    unsigned char unknown_00[0xC];
    short links[3];
    unsigned char unknown_12[0x26];
} SbcRenderLinks;

typedef struct SbcRenderCameraView {
    unsigned char unknown_00[0xC];
    int origin[3];
    int target[3];
    int unknown_24;
    int transform_enabled;
    unsigned char unknown_2c[0x2C];
    MATRIX transform;
} SbcRenderCameraView;

typedef struct SbcRenderObjectsView {
    unsigned char unknown_00[0x20];
    GsDOBJ2 *base;
    GsDOBJ2 *objects[5];
} SbcRenderObjectsView;

typedef struct SbcRenderObjectView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[0xC];
    GsDOBJ3 *objects;
    int object_count;
    unsigned char unknown_1ec[0xA70];
    short forward_order;
} SbcRenderObjectView;

typedef struct SbcRenderTrigger {
    short selection;
    short index;
} SbcRenderTrigger;

typedef struct SbcTurnPlayer {
    unsigned char unknown_000[0x96];
    short state;
    unsigned char unknown_098[0xB0];
    int status;
    unsigned char unknown_14c[0x8E];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    SbcRenderState *view;
    unsigned char unknown_6dc[0x48];
    int parameter;
    unsigned char unknown_728[6];
    short mode;
    unsigned char unknown_730[0x41C0];
    int direction_x;
    int direction_y;
    int direction_z;
} SbcTurnPlayer;

#endif
