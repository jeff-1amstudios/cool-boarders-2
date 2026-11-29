#ifndef CB2_ENDING_H
#define CB2_ENDING_H

#include "main.h"

int func_8005AB6C(FileLoadState *state);

typedef struct EndingRecord {
    unsigned short value;
    unsigned short unknown_02;
    short flag;
    unsigned char data[2][2][34];
    short state;
    int word_90;
    short values[10];
} EndingRecord;

typedef struct EndingSaveView {
    short selection[2];
    unsigned char unknown_04[84];
    EndingRecord records[8];
} EndingSaveView;

#endif
