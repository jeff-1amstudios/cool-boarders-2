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

typedef union EndingModelObject {
    int index;
    GsDOBJ2 *object;
} EndingModelObject;

typedef struct EndingModelPart {
    VECTOR translation;
    long unknown_10[4];
    EndingModelObject primary;
    EndingModelObject secondary;
    EndingModelObject detail;
    EndingModelObject extra;
    EndingModelObject alternate;
    EndingModelObject alternate_extra;
} EndingModelPart;

typedef struct EndingAnimatedModel {
    GsCOORDINATE2 coordinate;
    unsigned long *model;
    unsigned char object_table[12];
    GsDOBJ2 objects[32];
    unsigned char unknown_260[0xF00];
    void *animations[4];
    void *animation_cursor;
    short durations[4];
    short starts[4];
    short frame;
    short phase;
    VECTOR translation;
    SVECTOR rotation;
} EndingAnimatedModel;

typedef struct EndingValueWeights {
    unsigned short values[9];
} EndingValueWeights;

typedef struct EndingSelectionView {
    short selection;
    short unknown_02;
    EndingSaveView save;
} EndingSelectionView;

typedef struct EndingLabelGlyphs {
    short glyphs[3][3];
} EndingLabelGlyphs;

typedef struct EndingLabelCounts {
    short counts[3];
} EndingLabelCounts;

typedef struct EndingCoordinateEntry {
    unsigned long flags;
    GsCOORDINATE2 *coordinate;
    int unknown_08;
    int id;
} EndingCoordinateEntry;

typedef struct EndingCoordinateTable {
    EndingCoordinateEntry *entries;
    int count;
    int capacity;
} EndingCoordinateTable;

typedef struct EndingAnimationFrame {
    unsigned short word_00;
    unsigned short command_count;
    unsigned int start;
} EndingAnimationFrame;

typedef struct EndingFileChoices {
    int values[3];
} EndingFileChoices;

typedef struct EndingMovieState {
    unsigned long *input[2];
    int input_index;
    unsigned long *output[2];
    int output_index;
    RECT display[2];
    int display_index;
    RECT slice;
    int complete;
} EndingMovieState;

typedef struct EndingMovieFrameHeader {
    unsigned long unknown_00[2];
    unsigned long frame;
    unsigned long unknown_0c;
    unsigned short width;
    unsigned short height;
} EndingMovieFrameHeader;

typedef struct EndingImageColumns {
    short x[4];
} EndingImageColumns;

typedef struct EndingPositions {
    VECTOR entries[3];
} EndingPositions;

typedef struct EndingModeNames {
    char *names[3];
} EndingModeNames;

#endif
