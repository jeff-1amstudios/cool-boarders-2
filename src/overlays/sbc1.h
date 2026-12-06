#ifndef CB2_SBC1_H
#define CB2_SBC1_H

#include "ending.h"

typedef struct SbcSelectionState {
    unsigned char unknown_00[20];
    short selection;
    short course;
    int mode;
} SbcSelectionState;

typedef struct SbcProgress {
    int status;
    int active;
    int difference;
} SbcProgress;

typedef struct SbcResetPlayer {
    unsigned char active;
    unsigned char unknown_01[0x21];
    unsigned char pending;
    unsigned char unknown_23[0x21];
} SbcResetPlayer;

typedef struct SbcResetRecord {
    short count;
    short player_indices[2];
    SbcResetPlayer players[2];
    short unknown_8e;
    int unknown_90;
    short entries[10];
} SbcResetRecord;

typedef struct SbcResetView {
    int counter;
    int status;
    int unknown_08;
    SbcResetRecord record;
} SbcResetView;

#endif
