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

#endif
