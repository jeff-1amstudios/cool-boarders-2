#ifndef CB2_INIT_H
#define CB2_INIT_H

#include "main.h"

int InitRunInitializationOverlay(FileLoadState *state);

typedef struct InitWarningColumns {
    int x[3];
} InitWarningColumns;

typedef struct InitEffectPoint {
    int x;
    int y;
    int angle;
    int scale;
} InitEffectPoint;

int InitInitializeEffectPoints(InitEffectPoint *points, int *mode, int count);

typedef struct InitPaletteTransfer {
    RECT rect;
    unsigned short pixels[256];
} InitPaletteTransfer;

typedef GameInitials InitName;
typedef GameScore InitScore;
typedef GameRecord InitRecordView;
typedef GameResult InitResultView;
typedef GameProgress InitProgressView;
typedef GameEntry InitEntryView;
typedef GamePlayerSettings InitPlayerSettings;
typedef GameCourseRecord InitCourseView;
typedef GameState InitGameView;

#endif
