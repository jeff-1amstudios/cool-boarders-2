#ifndef CB2_TM_H
#define CB2_TM_H

#include "sbc1.h"

typedef struct TmRenderTimer {
    unsigned char unknown_00[0x64];
    short timer;
} TmRenderTimer;

int func_8005FF98(SbcBoardPlayer *player, int active, int frozen);

void func_80060DA4(BpPosePlayer *player);

void func_8006143C(BpPlayer *player);

void func_800617F8(SbcSpeedPlayer *player, int force, int half, int strong);

int func_80061A68(BpMotionPlayer *player, int limit, int divisor);

unsigned int func_80061C1C(BpMotionPlayer *player);

void func_80061F7C(BpMotionPlayer *player, int direction);

void func_800634C8(BpStartPlayer *player, int course, int side);

void func_8006362C(BpRider *rider, int player, int character, int tuning, int option,
                   void *first, void *second, void *third);

void func_80063A38(BpPlayer *player, int reverse);

typedef struct TmSetupData {
    unsigned int word_00;
    unsigned char *data;
} TmSetupData;

typedef struct TmSetupRecord {
    unsigned int word_00;
    int count;
    TmSetupData *next;
} TmSetupRecord;

typedef struct TmSetupWork {
    BpSetupValues values;
    unsigned int word_0c;
    BpSetupInputs inputs;
    TmSetupRecord *records[101];
    int *order;
    int counts[101];
    unsigned char *data[101];
    int selected;
    int previous;
    int progress;
    int active;
} TmSetupWork;

void func_80064304(BpSetupState *first, void *second, int player, int special);

GsCOORDINATE2 *func_8006457C(BpAnimationState *state, GsCOORDINATE2 *parent,
                            int offset, int extent);

void func_80064690(int flip_first, int flip_second);

void func_80064868(void);

void func_800649D8(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

int func_80064C18(BpRiderTuning *tuning, int mode);

void func_800686DC(BpSamplePlayer *player, BpPlayerSample *sample);

int func_80068754(BpSamplePlayer *player, BpPlayerSample *sample);

void func_80068868(BpPlayerCoordinates *player);

int func_80068994(BpStartPlayer *player, int start, short x, short y, short z);

void func_80068C4C(int sample_index, int mode);

#endif
