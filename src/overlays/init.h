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

typedef struct InitName { unsigned char bytes[4]; } InitName;
typedef struct InitScore {
    unsigned int value;
    InitName name;
    unsigned char flags;
    unsigned char character;
    unsigned short unused;
} InitScore;
typedef struct InitRecordView {
    unsigned int header[3];
    InitScore time[3];
    InitScore score[3];
    InitScore trick[3];
    unsigned int value;
    unsigned char name[34];
    unsigned char extra_name[34];
} InitRecordView;
typedef struct InitResultView {
    InitScore scores[3];
    unsigned char name[34];
    unsigned char extra_name[34];
} InitResultView;
typedef struct InitProgressView {
    InitScore scores[3];
    unsigned int value;
    unsigned char name[34];
    unsigned char extra_name[34];
} InitProgressView;
typedef struct InitEntryView {
    InitName name;
    unsigned short a, b, c, unused;
    unsigned int value;
} InitEntryView;
typedef struct InitPlayerSettings {
    short a, b, character, board, extra;
} InitPlayerSettings;

#include "ending.h"

typedef union InitCourseView {
    CourseProgressRecord progress;
    EndingRecord record;
} InitCourseView;

/* Runtime view starting at ending_selection_view. The serialized card
 * records store these same fields as arrays of words. */
typedef struct InitGameView {
    InitPlayerSettings players[2];
    short selection;
    short unknown_16;
    int mode;
    short options[8];
    CardGameSettings settings;
    short unknown_46;
    short unknown_48;
    short unknown_4a;
    short unknown_4c;
    short unused_4e;
    int selected_record;
    int unknown_54;
    int unknown_58;
    InitCourseView courses[8];
    InitRecordView records[10];
    InitResultView results[3];
    InitProgressView progress;
    InitEntryView entries[3];
} InitGameView;

#endif
