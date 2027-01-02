#ifndef CB2_ENDING_H
#define CB2_ENDING_H

#include "main.h"

int EndingRunEndingOverlay(FileLoadState *state);

typedef GameCourseRecord EndingRecord;

typedef struct EndingSaveView {
    short selection[2];
    unsigned char unknown_04[84];
    EndingRecord records[8];
} EndingSaveView;

typedef union EndingModelObject {
    int index;
    GsDOBJ2 * GAME_PTR object;
} EndingModelObject;

typedef struct EndingModelPart {
    VECTOR translation;
    GameLong unknown_10[4];
    EndingModelObject primary;
    EndingModelObject secondary;
    EndingModelObject detail;
    EndingModelObject extra;
    EndingModelObject alternate;
    EndingModelObject alternate_extra;
} EndingModelPart;

typedef struct EndingAnimatedModel {
    GsCOORDINATE2 coordinate;
    GameULong * GAME_PTR model;
    unsigned char object_table[12];
    GsDOBJ2 objects[32];
    unsigned char unknown_260[0xF00];
    void * GAME_PTR animations[4];
    void * GAME_PTR animation_cursor;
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
    GameULong flags;
    GsCOORDINATE2 * GAME_PTR coordinate;
    int unknown_08;
    int id;
} EndingCoordinateEntry;

typedef struct EndingCoordinateTable {
    EndingCoordinateEntry * GAME_PTR entries;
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
    GameULong * GAME_PTR input[2];
    int input_index;
    GameULong * GAME_PTR output[2];
    int output_index;
    RECT display[2];
    int display_index;
    RECT slice;
    int complete;
} EndingMovieState;

typedef struct EndingMovieFrameHeader {
    GameULong unknown_00[2];
    GameULong frame;
    GameULong unknown_0c;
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
    char * GAME_PTR names[3];
} EndingModeNames;

#endif
