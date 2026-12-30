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

typedef struct TmFeedbackMoveView {
    unsigned char unknown_000[0xC3A];
    short previous;
    short current;
} TmFeedbackMoveView;

typedef struct TmFeedbackRecordView {
    unsigned char unknown_000[0x88E];
    short id;
} TmFeedbackRecordView;

typedef struct TmPlayerFeedback {
    unsigned char level;
    unsigned char direction;
    unsigned char turn;
    unsigned char activity;
    unsigned char first_move;
    unsigned char second_move;
    unsigned char angle;
    unsigned char reserved_07;
    short unknown_08;
    short turn_amount;
    short tilt_amount;
    short combined_amount;
    unsigned short distance;
    unsigned char unknown_12[6];
    int progress;
    short move_indices[2];
    short signed_turn;
    short signed_tilt;
    short boosted;
    short unknown_26;
    int x;
    int z;
} TmPlayerFeedback;

int func_80068C90(BpPlayerReset *player, TmPlayerFeedback *feedback);

int func_800690C0(TmPlayerFeedback *score);

int func_80069118(BpMovePlayer *player);

void func_80069388(SbcInputPlayer *player, unsigned int side);

void func_80069704(BpMotionPlayer *player);

typedef struct TmRunScoreBuffer {
    unsigned char unknown_0000[0x848];
    BpRunScore *scores;
    BpRunScore current_score;
    short capacity;
    short count;
} TmRunScoreBuffer;

void func_80069738(TmRunScoreBuffer *player);

void func_800697C4(int mode);

int func_80069B34(GsOT *ot, int move_left, int position, int x, int y);

typedef struct TmSurfaceMotionPlayer {
    unsigned char unknown_000[0x80];
    BpSurfaceState surface;
    unsigned char unknown_0d8[0x58];
    BpSurfaceState alternate_surface;
} TmSurfaceMotionPlayer;

void func_80069B9C(GsOT *ot, BpPlayer *player, unsigned int shift);

int func_80069E0C(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift);

typedef struct TmHudEntry {
    unsigned char unknown[0x34];
} TmHudEntry;

void func_8006A1F0(GsOT *ot, TmHudEntry *entry, int *state, int direction, int shift, int extra);

typedef struct TmScoreLabels {
    char *text[14];
} TmScoreLabels;

void func_8006A290(GsOT *ot, TmHudEntry *entry);

int func_8006A840(TmPlayerFeedback *feedback, char *text, int line);

void func_8006AB54(GsOT *ot, void *data, int different);

void func_8006AB90(GsOT *ot, int value, int mode, int first, int second);

int func_8006ABF4(int unused, BpPlayerReset *player, int shift, int limit);

void func_8006ACF8(GsOT *ot, int *state, int frozen, int duration, int angle);

void func_8006B110(GsOT *ot, int *state, int frozen, int value);

void func_8006B2F4(GsOT *ot, int combo);

void func_8006B3A4(GsOT *ot, int value, void *position, int changing);

void func_8006B3E0(int course, int direction);

int func_8006BEE8(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index);

unsigned int func_8006CD38(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface);

int func_8006D940(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);

int func_8006E2B0(BpSurfacePlayer *player);

int func_8006E39C(VECTOR *position, int start, BpSurfaceState *surface, int mode);

void func_8006E574(BpSurfaceState *surface, VECTOR *position);

void func_8006E7D0(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *result);

unsigned int func_8006E964(BpSurfaceState *surface);

int func_8006EBDC(BpSurfaceState *surface, int heading);

int func_8006EDFC(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end);

int func_8006F2A4(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed);

void func_8006F560(unsigned char *scene, SbcGeometryHeader *geometry);

typedef struct TmCourseRecord {
    short value;
    short unknown_02;
    short active;
} TmCourseRecord;

void func_8006F5AC(void);

void func_80070A4C(void);

int func_80070A7C(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

int func_80070BE0(VECTOR *start, VECTOR *end, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection);

int func_80070ED4(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

void func_80071B3C(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

void func_80071C9C(void);

int func_80071CC0(BpMotionPlayer *player, int timer, int hold);

typedef struct TmFramePlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0x58];
    int coordinate_dirty;
    MATRIX matrix;
    unsigned char unknown_01ac[0x2C];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x4E4];
    int animation;
    unsigned char unknown_06c8[0x10];
    BpMotionState *motion;
    unsigned char unknown_06dc[0x57C];
    int secondary_dirty;
    MATRIX secondary_matrix;
    unsigned char unknown_0c7c[0x2C];
    short pitch;
    unsigned char unknown_0caa[0x3C26];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0x18];
    void *effects;
} TmFramePlayer;

void func_80071E3C(BpMotionPlayer *player, int animation, int step, int mode);

void func_80072800(GsOT *ot, short x, short y, short width, short height);

int func_800729B0(GsOT *ot, char *text, int x, int y,
                  unsigned int buttons, unsigned int previous_buttons);

void func_80073318(void);

void func_80073374(BpRunPlayer *player, short *values, BpRunRecord *saved);

void func_8007352C(BpRunScore *run);

typedef struct TmRespawnStart {
    short course;
    short start;
    unsigned char mode;
    unsigned char unknown_05;
    short heading;
    short x;
    short z;
} TmRespawnStart;

typedef struct TmRespawnPlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0xAA];
    short heading;
    unsigned char unknown_01dc[0x4E8];
    int animation;
    int animation_frame;
    unsigned char unknown_06cc[0xC];
    BpMotionState *motion;
    unsigned char unknown_06dc[0x50];
    short start_mode;
    unsigned char unknown_072e[0x7E];
    unsigned char fade;
    unsigned char unknown_07ad[0x9B];
    unsigned char *records;
    unsigned char unknown_084c[0x28];
    int saved_28;
    int saved_2c;
    unsigned char unknown_087c[4];
    short record_count;
    short record_index;
    int record_pending;
    unsigned char unknown_0888[0x3C4];
    short reverse;
    unsigned char unknown_0c4e[0x66];
    int input_count;
    unsigned char unknown_0cb8[0x160];
    short input_history[7500];
    unsigned char unknown_48b0[4];
    int countdown;
    unsigned char unknown_48b8[4];
    VECTOR position;
    int start;
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0x18];
    void *effects;
    unsigned char unknown_4910[6];
    unsigned char status;
} TmRespawnPlayer;

void func_80073770(TmRespawnPlayer *player, unsigned int side);

unsigned int func_80074028(void);

unsigned int func_800740DC(unsigned int buttons);

void func_800740E4(void *value);

typedef struct TmFeedbackRequirement {
    short move_first;
    short move_second;
    short turn;
    short tilt;
    signed char direction;
    signed char reverse;
    signed char completed;
    unsigned char unknown_0b;
} TmFeedbackRequirement;

int func_8007428C(GsOT *ot, TmPlayerFeedback *feedback, int buttons);

typedef struct TmCourseSegment {
    unsigned char unknown_00[0x20];
    GsDOBJ2 *objects[6];
} TmCourseSegment;

void func_80074B24(GsOT *ot, int *position, int segment, int course,
                  int direction, int offset);

typedef struct TmCourseResources {
    TmCourseSegment *segments;
    unsigned char *scene;
    unsigned char unknown_008[0x4EC];
} TmCourseResources;

void func_80075030(void);

typedef struct TmCoursePosition {
    long x;
    long y;
    long z;
} TmCoursePosition;

typedef struct TmPositionedCourseSegment {
    TmCoursePosition position;
    unsigned char unknown_0c[0x2C];
} TmPositionedCourseSegment;

typedef struct TmCoursePlacementView {
    TmPositionedCourseSegment *segments;
    unsigned char unknown_004[0x210];
    GsCOORDINATE2 coordinates[8];
    TmCoursePosition positions[8];
} TmCoursePlacementView;

int func_80075204(void);

void func_80075548(void);

void func_8007597C(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend);

void func_80075AF8(void);

void func_80075B30(GsOT *ot, int first, int second);

void func_80075BB8(GsOT_TAG *tag, int x, int y);

void func_80075C04(GsOT *ot, int offset);

void func_80075C74(GsOT *ot, int x, int y, int selection);

void func_80075F0C(GsOT *ot, int mode);

void func_8007610C(GsOT *ot);

void func_8007615C(void);

void func_800763E4(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend);

void func_80076524(POLY_GT4 *polygon, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int display_width, int display_height);

typedef struct TmHudFontInit {
    SPRT sprite;
    DR_MODE mode;
    short width;
    short height;
    int texture_x;
    int texture_y;
    int clut_x;
    int clut_y;
} TmHudFontInit;

int func_80076660(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend);

int func_800767F0(void);

void func_80076850(void);

int func_80076A54(GsOT_TAG *tag, int value, int x, int y);

int func_80076C54(GsOT_TAG *tag, int value, int x, int y, int places, int padding);

void func_80076E40(GsOT_TAG *tag, int value, int mode, int x, int y);

void func_80077A98(GsOT *ot, int x, int y, unsigned int time);

void func_80077C08(GsOT *ot, int x, int y, int value, int draw_mode);

typedef struct TmPointsSuffix {
    char text[4];
} TmPointsSuffix;

void func_80078024(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score);

void func_800784D0(GsOT *ot, int x, int y, unsigned int time,
                   int first_value, int second_value);

void func_8007881C(GsOT *ot, char *text, int column, int row, int mode);

int func_80078974(GsOT_TAG *tag, BpFont *font, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap);

void func_80078AF4(GsOT_TAG *tag, SPRT *sprite);

void func_80078C78(unsigned char red, unsigned char green, unsigned char blue,
                   int heading, int pitch);

void func_80079A88(void);

void func_80079AB0(int count);

typedef struct TmEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} TmEffectEntry;

typedef struct TmEffects {
    TmEffectEntry *entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} TmEffects;

TmEffects *func_80079FFC(int count, CVECTOR *color);

void func_8007A110(TmEffects *state, int x, int y, int z, int active);

void func_8007AAC0(TmEffects *effects);

void func_8007AB48(void *effects);

PACKET *func_8007AE18(GsOT_TAG *tag, PACKET *packets, int angle, int scale);

PACKET *func_8007B2A0(GsOT_TAG *tag, PACKET *packet, int *state, int paused);

typedef struct TmHudAnimationTable {
    short values[7][5];
} TmHudAnimationTable;

typedef struct TmHudAnimationTiming {
    short frames[7][3];
} TmHudAnimationTiming;

PACKET *func_8007B4B8(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused);

typedef struct TmResultTextures {
    SpriteTexture entries[6];
} TmResultTextures;

typedef struct TmResultBounce {
    short frames[4];
} TmResultBounce;

POLY_FT4 *func_8007CC14(GsOT_TAG *tag, POLY_FT4 *packet, int value, int *state, int paused);

POLY_FT4 *func_8007D554(GsOT_TAG *tag, POLY_FT4 *polygon, int y,
                        SpriteTexture *texture, int height);

POLY_FT4 *func_8007D678(GsOT_TAG *tag, POLY_FT4 *packet, unsigned int flags,
                        int *state, int paused, int value);

POLY_FT4 *func_8007D864(GsOT_TAG *tag, POLY_FT4 *packet, int x, int y, int value);

int func_8007DBD8(int value, int divisor);

int func_8007DC64(int value, int divisor);

int func_8007DCFC(int value, int divisor);

int func_8007DD90(int value, int divisor);

void func_8007DF40(int unused, int mode);

void func_8007E06C(int value);

void func_8007E5CC(int sample, int fadeInDuration, short volume);

int func_8007E620(int fadeOutDuration, int singleStep);

void func_8007E810(void);

void func_8007E858(unsigned int preset);

void func_8007E968(BpPathRow *rows);

int func_8007F02C(short side, short first, short second, VECTOR *position, short reverse);

int func_8007F178(int x1, int z1, int x2, int z2);

PACKET *func_8007F1CC(GsOT *ot, int index, PACKET *packets, int shift);

void func_8007F9B0(short reverse);

void func_8007FF60(BpModelResources *resources);

void func_8007FFB0(BpModelHeader *model);

void func_80080668(BpCoordinateHeader *coordinates);

void func_800806AC(SbcRelativeVectorHeader *data);

void func_800807C0(void);

void func_80080830(short mode);

void func_800809A8(BpModelHeader *model, short course, short skip, short reverse);

void func_80080C70(GsOT *ot, short kind, short flags, int index,
                   int *position, int shift, u_long *scratch);

void func_80081168(short value);

void func_80086DF0(GsOT_TAG *tag, PACKET *packet, short row, short column, short mode);

short func_8008741C(short glyph);

PACKET *func_8008745C(GsOT_TAG *tag, PACKET *packet, short glyph, short x, short mode);

PACKET *func_8008787C(GsOT_TAG *tag, PACKET *packet, short glyph, short x);

PACKET *func_80087948(GsOT_TAG *tag, PACKET *packet, int width);

PACKET *func_80087A08(GsOT_TAG *tag, PACKET *packet, char *text, short x, short y);

void func_80088164(int mode);

typedef struct TmMenuColors {
    CVECTOR entries[2];
} TmMenuColors;

PACKET *func_800883D0(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

typedef struct TmMenuRowTextures {
    SpriteTexture entries[3];
} TmMenuRowTextures;

PACKET *func_80088694(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int row, CardGameEntry *entry, int selected);

typedef struct TmStripTextures {
    SpriteTexture entries[11];
} TmStripTextures;

PACKET *func_80088A60(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int selected);

PACKET *func_80088E38(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int first, unsigned int second);

typedef struct TmCardEntryRankingView {
    unsigned char name[4];
    unsigned short level;
    unsigned short first;
    unsigned short second;
    unsigned short unknown_0a;
    unsigned int time;
} TmCardEntryRankingView;

int func_8008918C(CardGameEntry *entry, int level, int first, unsigned int time);

DR_TPAGE *func_80089C90(unsigned long *ordering_table, TILE_16 *tile, int row,
                   int column, CVECTOR *color);

int func_80089D44(int first, int second, int third, int fourth, int fifth);

typedef struct TmResultMenuTextures {
    SpriteTexture entries[2];
} TmResultMenuTextures;

typedef struct TmResultLabelPosition {
    int x;
    int y;
} TmResultLabelPosition;

typedef struct TmResultLabelPositions {
    TmResultLabelPosition entries[6];
} TmResultLabelPositions;

PACKET *func_8008A1C8(unsigned long *ot, PACKET *packet, int x, int y,
                      int selection, int first, int second, int third,
                      int fourth, int fifth, int progress);

void func_8008AE60(int radius, SVECTOR *rotation, SVECTOR *result);

long func_8008AF08(long x, long y, long z, short *angles);

void func_8008AFA0(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
                   unsigned int capacity, unsigned char blockSize);

typedef struct TmRelativeTableHeader {
    unsigned short unknown_00;
    unsigned char relocation;
    unsigned char count;
} TmRelativeTableHeader;

unsigned int func_8008B1A4(TmRelativeTableHeader *table);

int func_8008B200(BpKidHeader *source, unsigned char *output);

short func_8008BE04(short x, short y);

int func_8008BE7C(DVECTOR *first, DVECTOR *second, DVECTOR *third);

void func_8008F1C8(int near_limit, int distance);

void func_8008F290(int near_limit);

void func_8008F2A0(int near_limit);

int func_8008F308(short x, short z);

void func_8008F370(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out);

int func_8008F86C(int value, char *buffer, int width, char pad);

void func_8008FA04(GsOT_TAG *tag, int font);

int func_8008FAA0(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap);

void func_8008FC10(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap);

void func_8008FCA4(GsOT_TAG *tag, int font, char *text, int column, int row, int wrap);

typedef struct TmFont {
    SPRT sprite;
    DR_MODE draw_mode;
    short advance_x;
    short advance_y;
    int texture_x;
    int texture_y;
    int clut_x;
    int clut_y;
} TmFont;

void func_8008FDF0(void);

int func_8008FE64(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr);

void func_8008FF9C(int font, unsigned char red, unsigned char green, unsigned char blue);

void func_8008FFCC(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue);

void func_80090190(SVECTOR *input, SVECTOR *output);

void func_80090DF4(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);

BpAnimationFrame *func_80090E9C(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode);

GsDOBJ3 *func_80091528(BpAnimationState *state, unsigned long id);

GsDOBJ3 *func_80091580(BpAnimationState *state, unsigned long id, const unsigned long *ids);

GsDOBJ3 *func_80091630(BpAnimationState *state, unsigned long id);

GsDOBJ3 *func_800916FC(BpAnimationState *state, unsigned long id);

void func_80091798(BpAnimationState *state, const int *indices,
                   unsigned long source_id, int target_index);

int func_800918C4(unsigned int *entry);

BpAnimationFrame *func_80091918(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode);

void func_8005B6E8(void);

int func_8005B46C(void);

typedef struct TmOpponentInfo {
    unsigned short kind;
    short player;
} TmOpponentInfo;

typedef union TmOpponentStatus {
    TmOpponentInfo other;
    int remaining;
} TmOpponentStatus;

typedef struct TmOpponent {
    int timer;
    TmOpponentStatus status;
} TmOpponent;

typedef struct TmGameplayPlayer {
    BpStartLocation location;
    unsigned char unknown_001c[0xC];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0xAA];
    short heading;
    unsigned char unknown_01dc[0x4];
    int render_state;
    unsigned char unknown_01e4[0x4F4];
    BpViewState *event_state;
    unsigned char unknown_06dc[0x20];
    int speed_limit;
    unsigned char unknown_0700[0x68];
    short control_lock;
    short intro_state;
    unsigned char unknown_076c[0x40];
    unsigned char fade;
    unsigned char unknown_07ad[0x27];
    int checkpoint_timer;
    unsigned char unknown_07d8[0x24];
    TmOpponent opponent;
    unsigned char unknown_0804[0x44];
    BpRunScore *replay_data;
    unsigned char unknown_084c[0x36];
    short replay_index;
    unsigned char unknown_0884[0x424];
    short rotation;
    unsigned char unknown_0caa[0x4];
    short lap;
    unsigned char unknown_0cb0[0x4];
    int frame;
    unsigned char unknown_0cb8[0x4];
    int replay;
    unsigned char unknown_0cc0[0xA];
    short end_frame;
    short saved_frame;
    unsigned char unknown_0cce[0x13A];
    int lap_times[4];
    unsigned short input_history[7500];
    unsigned char unknown_48b0[8];
    short effect_active;
    unsigned char unknown_48ba[0x26];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0x18];
    TmEffects *intro_object;
    short action;
    unsigned char unknown_4912[0x4];
    signed char action_phase;
    unsigned char unknown_4917[0x1];
    BpRider *rider;
} TmGameplayPlayer;

typedef struct TmCameraState {
    SbcCameraSetup setup;
    unsigned char unknown_088[0x108];
    int active;
    unsigned char unknown_194[0x10];
    int saved_height;
} TmCameraState;

typedef union TmCameraWork {
    int value;
    TmCameraState *camera;
} TmCameraWork;

void func_8006B5F4(BpPlayer *player);

void func_8006A448(GsOT *ot, TmPlayerFeedback *feedback, int *position, int changing, int limit);

void func_8006ADB4(GsOT *ot, int *times, int laps, BpRunScore *entries,
                   int count, int x, int y, int mode, int penalty);

void func_8006B1A0(GsOT *ot, int *counter, int different, int value, int direction);

int func_8006BFF8(BpCoursePlayer *player, int mode);

typedef struct TmTriggerChoices {
    short samples[3];
} TmTriggerChoices;

void func_8006FC30(BpCoursePlayer *player, VECTOR *previous, VECTOR *position);

typedef struct TmFinishAnimation {
    int animations[2];
    int index;
    int step;
    int unused;
} TmFinishAnimation;

int func_80072D10(GsOT *ot, char **items, int count, int x, int y,
                  unsigned int buttons, unsigned int previous_buttons);

typedef struct TmTransitionPlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0x5A8];
    BpMotionState *motion;
    unsigned char unknown_06dc[0xFC];
    int feedback[2];
    unsigned char unknown_07e0[0x68];
    BpRunScore *scores;
    BpRunScore current_score;
    short capacity;
    short count;
    int pending;
    unsigned char unknown_0888[0x408E];
    signed char status;
    unsigned char volume;
} TmTransitionPlayer;

void func_800752F8(GsOT *ot, short reverse);

void func_8007705C(GsOT *ot, int x, int y, unsigned int time);

PACKET *func_8007AFF4(GsOT_TAG *tag, PACKET *packets, int frame);

typedef struct TmProgressRange {
    int maximum;
    int divisor;
} TmProgressRange;

int func_8007DAB0(int mode, int value);

int func_8007E090(int distance, short angle, int enabled, int mode, int boosted);

typedef struct TmSteeringChances {
    short values[8];
} TmSteeringChances;

unsigned int func_8007E9C0(int player, short row, int x, int z, int unused_5,
                         short heading, int speed, int max_speed, short disabled,
                         int unused_10, int direction, short reverse);

typedef struct TmSteeringPathRow {
    int x[8];
    int z[8];
    short offset_x[8];
    short offset_z[8];
    short next[8];
    short speed_percent[8];
    unsigned short flags[8];
} TmSteeringPathRow;

int func_800811DC(BpCameraPlayer *player);

PACKET *func_80087C70(GsOT_TAG *tag, PACKET *packet, int value, int *state);

int func_8006DC98(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode);

PACKET *func_800888EC(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int time);

int func_80088FE0(int level, int first, int second, unsigned int difference);

typedef struct TmProgressVertices {
    TmResultLabelPosition entries[3];
} TmProgressVertices;

PACKET *func_8008A6E0(unsigned long *ot, PACKET *packet, int x, int progress);

typedef struct TmTexturedTriangle {
    POLY_FT3 packets[2];
    unsigned char geometry[0x18];
} TmTexturedTriangle;

typedef struct TmTexturedQuad {
    POLY_FT4 packets[2];
    unsigned char geometry[0x20];
} TmTexturedQuad;

typedef struct TmTexturedGouraudTriangle {
    POLY_GT3 packets[2];
    unsigned char geometry[0x18];
} TmTexturedGouraudTriangle;

typedef struct TmTexturedGouraudQuad {
    POLY_GT4 packets[2];
    unsigned char geometry[0x20];
} TmTexturedGouraudQuad;

typedef struct TmFlatTriangle {
    POLY_F3 packets[2];
    unsigned char geometry[0x18];
} TmFlatTriangle;

typedef struct TmFlatQuad {
    POLY_F4 packets[2];
    unsigned char geometry[0x20];
} TmFlatQuad;

typedef struct TmGouraudTriangle {
    POLY_G3 packets[2];
    unsigned char geometry[0x18];
} TmGouraudTriangle;

typedef struct TmGouraudQuad {
    POLY_G4 packets[2];
    unsigned char geometry[0x20];
} TmGouraudQuad;

typedef struct TmCompactTexturedTriangle {
    POLY_FT3 packets[2];
    unsigned char geometry[0xc];
} TmCompactTexturedTriangle;

typedef struct TmCompactTexturedQuad {
    POLY_FT4 packets[2];
    unsigned char geometry[0x10];
} TmCompactTexturedQuad;

typedef struct TmCompactTexturedGouraudTriangle {
    POLY_GT3 packets[2];
    unsigned char geometry[0xc];
} TmCompactTexturedGouraudTriangle;

typedef struct TmCompactTexturedGouraudQuad {
    POLY_GT4 packets[2];
    unsigned char geometry[0x10];
} TmCompactTexturedGouraudQuad;

typedef struct TmCompactFlatTriangle {
    POLY_F3 packets[2];
    unsigned char geometry[0xc];
} TmCompactFlatTriangle;

typedef struct TmCompactFlatQuad {
    POLY_F4 packets[2];
    unsigned char geometry[0x10];
} TmCompactFlatQuad;

typedef struct TmCompactGouraudTriangle {
    POLY_G3 packets[2];
    unsigned char geometry[0xc];
} TmCompactGouraudTriangle;

typedef struct TmCompactGouraudQuad {
    POLY_G4 packets[2];
    unsigned char geometry[0x10];
} TmCompactGouraudQuad;

void func_80090634(GsDOBJ3 *object);

void func_80090D28(BpAnimationState *state, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, unsigned long *pmd);

void *func_80090F40(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode);

#endif
