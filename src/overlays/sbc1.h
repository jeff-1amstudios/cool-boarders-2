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

typedef struct SbcCameraSetup {
    short state;
    unsigned char unknown_02[8];
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short distance;
    short height;
} SbcCameraSetup;

#include "bp.h"

typedef struct SbcBoardState {
    unsigned char unknown_000[0x10];
    int elevation;
    unsigned char unknown_014[0x18];
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height;
    unsigned char unknown_086[0x8A];
    short *angle_buffer;
    short pitch;
    short unknown_116;
    int heading;
    unsigned char unknown_11c[0x10];
    BpMotionSample samples[4];
    int selected;
    int word_190;
    int enabled;
    int amount;
    int countdown;
    int phase;
    int saved_height;
} SbcBoardState;

typedef struct SbcBoardPlayer {
    unsigned char unknown_000[0x2c];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19a];
    short heading;
    unsigned char unknown_1dc[0x4fc];
    SbcBoardState *board;
    unsigned char unknown_6dc[0x6c];
    int word_748;
    unsigned char unknown_74c[0x500];
    short reverse;
    unsigned char unknown_c4e[0x5a];
    short secondary_pitch;
    short unknown_caa;
    short secondary_heading;
} SbcBoardPlayer;

typedef union SbcPitchWork {
    int value;
    unsigned int bits;
    short *cursor;
} SbcPitchWork;

int func_80060370(SbcBoardPlayer *player, int active, int frozen);

typedef struct SbcSpeedParameters {
    unsigned char unknown_00[0xE];
    short percent;
} SbcSpeedParameters;

typedef struct SbcSpeedPlayer {
    unsigned char unknown_000[0x6FC];
    int speed_limit;
    unsigned char unknown_700[0x34];
    int mode;
    int active;
    unsigned char unknown_73c[0x4F4];
    SbcSpeedParameters *parameters;
    unsigned char unknown_c34[0x20];
    int status;
    unsigned char unknown_c58[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int unknown_48f0;
    int braking;
} SbcSpeedPlayer;

void func_80063794(BpStartPlayer *player, int course, int side);

void func_80063CE0(BpPlayer *player, int reverse);

void func_80064C9C(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

typedef struct SbcScoreTable {
    short values[2][3][8];
} SbcScoreTable;

typedef struct SbcSuccessTable {
    short values[2][8];
} SbcSuccessTable;

typedef struct SbcInputMotion {
    unsigned char unknown_00[0x10];
    int x;
    int y;
} SbcInputMotion;

typedef struct SbcInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x6F4];
    SbcInputMotion motion;
    unsigned char unknown_74c[0x28];
    BpResetEntry entries[2][2];
} SbcInputPlayer;

typedef struct SbcInputResults {
    int first;
    int second;
} SbcInputResults;

void func_8006A144(SbcInputPlayer *player, unsigned int side);

typedef struct SbcScoreLines {
    char text[2][256];
    int widths[2];
} SbcScoreLines;

typedef struct SbcCoursePlayer {
    BpStartLocation location;
    unsigned char unknown_01c[0xC];
    BpSurfaceState current;
    BpSurfaceState previous;
    unsigned char unknown_0d8[0x58];
    BpSurfaceState query;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x55C];
    int active;
    unsigned char unknown_73c[4];
    short input;
    unsigned char unknown_742[0x2C];
    short previous_event;
    short event;
    unsigned char unknown_772[0x4E2];
    int status;
    unsigned char unknown_c58[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0xA];
    short state;
    short unknown_4900;
    short course_angle;
    short balance;
    short reverse;
    short timer;
    signed char list;
    signed char segment;
    unsigned char unknown_490c[6];
    short action;
} SbcCoursePlayer;

/* Load the diagonal and IR registers for the GTE outer product. */
#define SBC_OUTER_PRODUCT(a, b, result) do { \
    __asm__ volatile ( \
        "lw $12, 0(%0)\n\t" \
        "lw $13, 4(%0)\n\t" \
        "ctc2 $12, $0\n\t" \
        "lw $14, 8(%0)\n\t" \
        "ctc2 $13, $2\n\t" \
        "ctc2 $14, $4" \
        : : "r"(a) : "$12", "$13", "$14", "memory"); \
    __asm__ volatile ( \
        "lwc2 $11, 8(%0)\n\t" \
        "lwc2 $9, 0(%0)\n\t" \
        "lwc2 $10, 4(%0)" : : "r"(b) : "memory"); \
    __asm__ volatile ("nop\n\tnop\n\tcop2 0x170000C"); \
    __asm__ volatile ( \
        "swc2 $25, 0(%0)\n\t" \
        "swc2 $26, 4(%0)\n\t" \
        "swc2 $27, 8(%0)" : : "r"(result) : "memory"); \
} while (0)

typedef struct SbcGeometryHeader {
    unsigned int unknown_00;
    short count_04;
    short count_06;
    int offset_08;
    int offset_0c;
} SbcGeometryHeader;

typedef struct SbcCourseRecord {
    short value;
    short unknown_02;
    short active;
} SbcCourseRecord;

typedef struct SbcCourseVertex {
    int x;
    int z;
} SbcCourseVertex;

typedef struct SbcCourseEdge {
    unsigned short first;
    unsigned short second;
    unsigned short surface;
} SbcCourseEdge;

typedef struct SbcContactState {
    unsigned char unknown_00[0x2E];
    short timer;
    int edge;
} SbcContactState;

typedef struct SbcEdgeHistory {
    short scored[12];
    short scored_count;
    short collected[5];
    short collected_count;
} SbcEdgeHistory;

typedef struct SbcEventMotion {
    int mode;
    int active;
} SbcEventMotion;

typedef struct SbcEventPlayer {
    BpStartLocation location;
    unsigned char unknown_01c[0xC];
    BpSurfaceState current;
    unsigned char unknown_080[0x65C];
    BpRiderTuning tuning;
    short surface_mode;
    short surface_value;
    short surface_a;
    short surface_b;
    SbcEventMotion motion;
    unsigned char unknown_73c[0x9C];
    int word_7d8;
    int word_7dc;
    unsigned char unknown_7e0[0x40];
    SbcEdgeHistory history;
    short unknown_846;
    BpRunScore *scores;
    BpRunScore score;
    short limit;
    short count;
    int blocked;
    unsigned char unknown_888[0x426];
    short state;
    unsigned char unknown_cb0[0x3C66];
    signed char mode;
    unsigned char volume;
    unsigned char *settings;
} SbcEventPlayer;

typedef struct SbcImpactTable {
    short values[5][3];
} SbcImpactTable;

typedef struct SbcImpactMotion {
    SbcEventMotion state;
    int unknown_08;
    short input;
    short initial_input;
    int x;
    int y;
    unsigned char unknown_18[8];
    int word_20;
    unsigned char unknown_24[8];
    short timer;
    unsigned char unknown_2e[12];
    short previous_event;
    short event;
    short unknown_3e;
} SbcImpactMotion;

typedef struct SbcImpactPlayer {
    unsigned char unknown_000[0x1DA];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    short *board_state;
    unsigned char unknown_6dc[0x58];
    SbcImpactMotion motion;
    unsigned char unknown_774[0x4D8];
    short reverse;
    unsigned char unknown_c4e[0x80];
    short impacts;
    unsigned char unknown_cd0[0x3C10];
    VECTOR velocity;
    int speed;
    int saved_speed;
    unsigned char unknown_48f8[0x18];
    short count_impacts;
    unsigned char unknown_4912[4];
    signed char mode;
    unsigned char volume;
    unsigned char *settings;
} SbcImpactPlayer;

typedef struct SbcEdgeCollisionPlayer {
    unsigned char unknown_0000[0x772];
    short collision_timer;
    unsigned char unknown_0774[0x110];
    int collision_index;
    unsigned char unknown_0888[0x4058];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[8];
    short collision_state;
    unsigned char unknown_48fe[0x18];
    signed char status;
} SbcEdgeCollisionPlayer;

typedef struct SbcResultAnimation {
    int animations[2];
    int index;
    int step;
    int end;
} SbcResultAnimation;

typedef struct SbcFontInit {
    SPRT sprite;
    DR_MODE mode;
    short width;
    short height;
    int texture_x;
    int texture_y;
    int clut_x;
    int clut_y;
} SbcFontInit;

typedef struct SbcPointsSuffix {
    char text[4];
} SbcPointsSuffix;

typedef struct SbcScrollingTable {
    BpPackedVector vectors[2][4];
} SbcScrollingTable;

void func_8007F6A0(BpModelResources *resources);

typedef struct SbcRelativeVectorHeader {
    unsigned int unknown_00;
    short count;
    short unknown_06;
    unsigned int offset;
} SbcRelativeVectorHeader;

void func_8007FDEC(SbcRelativeVectorHeader *data);

typedef struct SbcRankingRecord {
    int count;
    unsigned char unknown_04[0xA];
    short score;
    short second_score;
    unsigned char unknown_12[0x8E];
    short entries[4];
} SbcRankingRecord;

void func_80081080(int mode, int *ranks, SbcRankingRecord *records);

/* Scratch shared by the score accumulation and ranking phases. */
typedef union SbcRankingWork {
    int index;
    int *sum;
} SbcRankingWork;

typedef struct SbcResultTextures {
    SpriteTexture entries[8];
} SbcResultTextures;

typedef struct SbcResultLabels {
    unsigned char *entries[4];
} SbcResultLabels;

typedef struct SbcResultColors {
    CVECTOR entries[2];
} SbcResultColors;

static __inline__ int sbc_result_center_offset(short width, int center)
{
    int offset = width / 2 - center;
    return offset;
}

static __inline__ int sbc_result_label_position(int x)
{
    int position = x + 112;
    return position;
}

static __inline__ int sbc_result_shift_offset(int shift, int column)
{
    int offset = shift - column;
    return offset;
}

int func_8008A0F0(unsigned int *entry);

typedef struct SbcScoreTextures {
    SpriteTexture entries[7];
} SbcScoreTextures;

typedef struct SbcScoreTiming {
    short enter;
    short hold;
    short exit;
} SbcScoreTiming;

typedef struct SbcScoreTimings {
    SbcScoreTiming entries[7];
} SbcScoreTimings;

#define SBC1_PATH_CONTROLS(row) ((BpPathControls *)&D_8008FCA8[row])

typedef struct SbcRacePlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0xAA];
    short heading;
    unsigned char unknown_01dc[4];
    int distance;
    unsigned char unknown_01e4[0x4F4];
    BpViewState *view;
    unsigned char unknown_06dc[0x20];
    int speed_limit;
    unsigned char unknown_0700[0xAC];
    unsigned char shade;
    unsigned char unknown_07ad[0x27];
    int field_07d4;
    int finish;
    unsigned char unknown_07dc[0x24];
    int remaining;
    unsigned char unknown_0804[0x44];
    BpRunScore *scores;
    BpRunScore score;
    short score_limit;
    short score_index;
    int score_pending;
    unsigned char unknown_0888[0x420];
    short secondary_pitch;
    unsigned char unknown_0caa[4];
    short lap;
    unsigned char unknown_0cb0[4];
    int frame;
    int field_0cb8;
    int playback;
    unsigned char unknown_0cc0[0xA];
    short finish_frame;
    short result_frame;
    unsigned char unknown_0cce[0x13A];
    int lap_times[4];
    unsigned short input_history[7500];
    unsigned char unknown_48b0[8];
    short impact;
    unsigned char unknown_48ba[0x26];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0x18];
    void *effects;
    unsigned short active;
    unsigned char unknown_4912[4];
    signed char status;
    unsigned char volume;
    short *settings;
} SbcRacePlayer;

typedef struct SbcExpiryFrames {
    short primary;
    short secondary;
} SbcExpiryFrames;

typedef struct SbcScoreState {
    int count;
    int stage;
    int unknown_08;
    SbcResetRecord riders[8];
} SbcScoreState;

typedef union SbcPlayerWork {
    struct BpRunPlayer *player;
    int offset;
} SbcPlayerWork;

typedef union SbcTextWork {
    char *text;
    int offset;
} SbcTextWork;

typedef struct SbcSoundTable {
    int values[5];
} SbcSoundTable;

typedef struct SbcResultState {
    int mode;
    SbcScoreState *scores;
    int player;
    int unknown_0c;
    int rank;
    int first_position;
    int second_position;
    int first_timer;
    int second_timer;
    int first_step;
    int second_step;
    int first_limit;
    int second_limit;
} SbcResultState;

typedef struct SbcPmdFT3 {
    POLY_FT3 packets[2];
    unsigned char unknown_40[0x18];
} SbcPmdFT3;

typedef struct SbcPmdFT4 {
    POLY_FT4 packets[2];
    unsigned char unknown_50[0x20];
} SbcPmdFT4;

typedef struct SbcPmdGT3 {
    POLY_GT3 packets[2];
    unsigned char unknown_50[0x18];
} SbcPmdGT3;

typedef struct SbcPmdGT4 {
    POLY_GT4 packets[2];
    unsigned char unknown_68[0x20];
} SbcPmdGT4;

typedef struct SbcPmdF3 {
    POLY_F3 packets[2];
    unsigned char unknown_28[0x18];
} SbcPmdF3;

typedef struct SbcPmdF4 {
    POLY_F4 packets[2];
    unsigned char unknown_30[0x20];
} SbcPmdF4;

typedef struct SbcPmdG3 {
    POLY_G3 packets[2];
    unsigned char unknown_38[0x18];
} SbcPmdG3;

typedef struct SbcPmdG4 {
    POLY_G4 packets[2];
    unsigned char unknown_48[0x20];
} SbcPmdG4;

typedef struct SbcPmdFT3Compact {
    POLY_FT3 packets[2];
    unsigned char unknown_40[0xC];
} SbcPmdFT3Compact;

typedef struct SbcPmdFT4Compact {
    POLY_FT4 packets[2];
    unsigned char unknown_50[0x10];
} SbcPmdFT4Compact;

typedef struct SbcPmdGT3Compact {
    POLY_GT3 packets[2];
    unsigned char unknown_50[0xC];
} SbcPmdGT3Compact;

typedef struct SbcPmdGT4Compact {
    POLY_GT4 packets[2];
    unsigned char unknown_68[0x10];
} SbcPmdGT4Compact;

typedef struct SbcPmdF3Compact {
    POLY_F3 packets[2];
    unsigned char unknown_28[0xC];
} SbcPmdF3Compact;

typedef struct SbcPmdF4Compact {
    POLY_F4 packets[2];
    unsigned char unknown_30[0x10];
} SbcPmdF4Compact;

typedef struct SbcPmdG3Compact {
    POLY_G3 packets[2];
    unsigned char unknown_38[0xC];
} SbcPmdG3Compact;

typedef struct SbcPmdG4Compact {
    POLY_G4 packets[2];
    unsigned char unknown_48[0x10];
} SbcPmdG4Compact;

void func_80088E60(GsDOBJ3 *object);

typedef union SbcPmdWork {
    unsigned int flags;
    GsDOBJ3 *object;
} SbcPmdWork;

typedef struct SbcMenuTextures {
    SpriteTexture entries[12];
} SbcMenuTextures;

typedef struct SbcMenuBanners {
    SpriteTexture entries[2];
} SbcMenuBanners;

typedef struct SbcMenuColumns {
    int x[7];
} SbcMenuColumns;

static __inline__ int sbc_menu_position(int origin, int offset)
{
    int position = origin + offset;
    return position;
}

typedef union SbcLoadWork {
    short *settings;
    int animation_count;
} SbcLoadWork;

/* The image and the relocated texture table share a local pointer. */
typedef union SbcTextureSource {
    void *image;
    void **entries;
} SbcTextureSource;

extern int D_80090A0C;
extern int D_80090A10;
extern int D_80090A14;
extern int D_80090A18;

/* Inlined form of func_80084630. */
static inline short BpClipCode(short x, short y)
{
    short code = x < D_80090A0C;

    if (D_80090A14 < x) code |= 2;
    if (y < D_80090A10) code |= 4;
    if (D_80090A18 < y) code |= 8;
    return code;
}

#endif
