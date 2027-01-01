#ifndef CB2_SBC2_H
#define CB2_SBC2_H

#include "sbc1.h"

typedef struct SbcInitPlayer {
    unsigned char unknown_000[0x1F4];
    void *data_1f4;
    void *data_1f8;
    void *data_1fc;
    unsigned char unknown_200[0x471C];
    void *effects;
    unsigned char unknown_4920[0xC];
} SbcInitPlayer;

typedef struct SbcRenderState {
    short state;
    short unknown_02;
    short previous_state;
    short unknown_06;
    short timer;
    unsigned char unknown_00a[0x10E];
    int heading;
    unsigned char unknown_11c[0x88];
    void *data;
} SbcRenderState;

typedef struct SbcRenderProgress {
    unsigned char unknown_00[0x58];
    short position;
    unsigned char unknown_5a[0xA];
    short status;
    short limit;
} SbcRenderProgress;

typedef struct SbcRenderMarker {
    int unknown_00;
    short value;
    short unknown_06;
} SbcRenderMarker;

typedef struct SbcRenderPlayer {
    unsigned char unknown_000[0x28];
    BpMotion motion;
    unsigned char unknown_0e8[0xA0];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[0x500];
    SbcRenderState *view;
    unsigned char unknown_6dc[0x5C];
    int word_738;
    int word_73c;
    unsigned char unknown_740[0xBC];
    SbcRenderMarker markers[2];
    unsigned char unknown_80c[0x4C0];
    int visible;
    unsigned char unknown_cd0[0x3C3E];
    short mode;
    short pending;
    unsigned char unknown_4912[0xA];
    void *objects;
    unsigned char unknown_4920[4];
    short value_4924;
    short unknown_4926;
    SbcRenderProgress *progress;
} SbcRenderPlayer;

typedef struct SbcRenderLinks {
    unsigned char unknown_00[0xC];
    short links[3];
    unsigned char unknown_12[0x26];
} SbcRenderLinks;

typedef struct SbcRenderCameraView {
    unsigned char unknown_00[0xC];
    int origin[3];
    int target[3];
    int unknown_24;
    int transform_enabled;
    unsigned char unknown_2c[0x2C];
    MATRIX transform;
} SbcRenderCameraView;

typedef struct SbcRenderObjectsView {
    unsigned char unknown_00[0x20];
    GsDOBJ2 *base;
    GsDOBJ2 *objects[5];
} SbcRenderObjectsView;

typedef struct SbcRenderObjectView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[0xC];
    GsDOBJ3 *objects;
    int object_count;
    unsigned char unknown_1ec[0xA70];
    short forward_order;
} SbcRenderObjectView;

typedef struct SbcRenderTrigger {
    short selection;
    short index;
} SbcRenderTrigger;

typedef struct SbcTurnPlayer {
    unsigned char unknown_000[0x96];
    short state;
    unsigned char unknown_098[0xB0];
    int status;
    unsigned char unknown_14c[0x8E];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    SbcRenderState *view;
    unsigned char unknown_6dc[0x48];
    int parameter;
    unsigned char unknown_728[6];
    short mode;
    unsigned char unknown_730[0x41C0];
    int direction_x;
    int direction_y;
    int direction_z;
} SbcTurnPlayer;

typedef struct SbcHudCounters {
    int word_00;
    int word_04;
    int word_08;
    int unknown_0c[4];
    int word_1c;
    int word_20;
    int unknown_24[8];
    int word_44;
    int unknown_48;
    int word_4c;
    int word_50;
    int unknown_54;
    int word_58;
    int countdown;
    int result;
    int word_64;
} SbcHudCounters;

typedef struct SbcHudPlayerView {
    unsigned char unknown_000[0x3C];
    short stage;
    unsigned char unknown_03e[0x6C6];
    int threshold;
    unsigned char unknown_708[0x48];
    int rotation;
    unsigned char unknown_754[0x18];
    unsigned short flags;
    unsigned char unknown_76e[0x4C];
    short gauge;
    unsigned char unknown_7bc[4];
    short gauge_mode;
    unsigned char unknown_7c2[6];
    SbcHudCounters counters;
    unsigned char unknown_830[0x28];
    int word_858;
    unsigned char unknown_85c[0x36];
    short value_892;
    unsigned char unknown_894[0x42A];
    short value_cbe;
    unsigned char unknown_cc0[0x1E];
    short value_cde;
    unsigned char unknown_ce0[0x138];
    int word_e18;
    unsigned char unknown_e1c[0x3AE4];
    int progress;
} SbcHudPlayerView;

typedef struct SbcHeadingPlayerView {
    unsigned char unknown_000[0x1E0];
    int heading;
    unsigned char unknown_1e4[0x4F4];
    SbcRenderState *view;
} SbcHeadingPlayerView;

typedef struct SbcResultPlayerView {
    unsigned char unknown_000[0x7E0];
    int word_7e0;
    int word_7e4;
    unsigned char unknown_7e8[0x4D6];
    short result;
    short previous_result;
    unsigned char unknown_cc2[0x156];
    int result_values[4];
    unsigned char unknown_e28[0x3AFC];
    short value_4924;
    short unknown_4926;
    SbcRenderProgress *progress;
} SbcResultPlayerView;

typedef struct SbcRouteDefaults {
    short values[3];
} SbcRouteDefaults;

typedef struct SbcRouteProgress {
    short node;
    unsigned char unknown_02[0x56];
    short position;
    unsigned char unknown_5a[2];
    short range;
    short branch;
} SbcRouteProgress;

typedef struct SbcRouteTransition {
    short node;
    short next;
    short alternate;
    short unknown_06;
} SbcRouteTransition;

typedef struct SbcResultProgress {
    SbcRenderProgress progress;
    int result;
} SbcResultProgress;

typedef struct SbcScoreRecord {
    unsigned char unknown_00[0xA0];
    short places[4];
} SbcScoreRecord;

typedef struct SbcScoreSelectionView {
    short player;
    unsigned char unknown_02[0x28];
    short count;
} SbcScoreSelectionView;

typedef struct SbcResultSounds {
    short values[4];
} SbcResultSounds;

typedef struct Sbc2BoardPlayer {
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
    unsigned char unknown_74c[0x510];
    short reverse;
    unsigned char unknown_c5e[0x5a];
    short secondary_pitch;
    short unknown_cba;
    short secondary_heading;
} Sbc2BoardPlayer;

typedef struct Sbc2MotionPlayer {
    unsigned char unknown_000[0x2C];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19A];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    BpMotionState *motion;
    unsigned char unknown_6dc[0x28];
    int progress;
    unsigned char unknown_708[0x554];
    short reverse;
    unsigned char unknown_c5e[0x3C96];
    int vertical_speed;
} Sbc2MotionPlayer;

typedef struct Sbc2PosePlayer {
    Sbc2MotionPlayer player;
    unsigned char unknown_48f8[0x30];
    BpPoseInput *pose;
} Sbc2PosePlayer;

typedef struct Sbc2SurfaceMotionPlayer {
    unsigned char unknown_000[0x80];
    BpSurfaceState previous;
    unsigned char unknown_0d8[0x58];
    BpSurfaceState query;
    unsigned char unknown_188[0xADC];
    int damping;
    unsigned char unknown_c68[0x3C78];
    VECTOR acceleration;
    int speed;
    int vertical_speed;
} Sbc2SurfaceMotionPlayer;

typedef struct Sbc2SpeedScale {
    unsigned char unknown_00[0xE];
    short percent;
} Sbc2SpeedScale;

typedef struct Sbc2SpeedPlayer {
    unsigned char unknown_000[0x6FC];
    int speed_limit;
    unsigned char unknown_700[0x34];
    int mode;
    int mode_active;
    unsigned char unknown_73c[0x504];
    Sbc2SpeedScale *scale;
    unsigned char unknown_c44[0x20];
    int damping;
    unsigned char unknown_c68[0x3C78];
    VECTOR acceleration;
    int speed_x;
    int vertical_speed;
    int speed_z;
    unsigned char unknown_48fc[8];
    int deceleration;
} Sbc2SpeedPlayer;

typedef struct Sbc2MotionHistoryPlayer {
    unsigned char unknown_000[0x28];
    BpSurfaceState current;
    unsigned char unknown_080[0xB0];
    BpSurfaceState query;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    BpMotionState *motion;
    unsigned char unknown_6dc[0x5EC];
    int sample_counter;
} Sbc2MotionHistoryPlayer;

typedef struct Sbc2ForcePlayer {
    unsigned char unknown_000[0xC5C];
    short reverse;
    unsigned char unknown_c5e[0x3C82];
    VECTOR acceleration;
} Sbc2ForcePlayer;

typedef struct Sbc2SessionSettingsView {
    SbcSelectionState settings;
    unsigned char unknown_1c[8];
    short first_flag;
    short second_flag;
} Sbc2SessionSettingsView;

typedef struct Sbc2SessionPlayerView {
    unsigned char unknown_0000[0xCC4];
    int progress;
    unsigned char unknown_cc8[0x14];
    short duration;
    unsigned char unknown_cde[0x3C48];
    signed char secondary_view;
} Sbc2SessionPlayerView;

typedef struct Sbc2SceneCountView {
    unsigned char unknown_00[4];
    unsigned short count;
} Sbc2SceneCountView;

typedef struct Sbc2RiderTables {
    BpRiderCourseValues course_values;
    BpRiderBaseValues base_values;
    BpRiderCourseFlags course_flags;
    BpRiderCourseScales course_scales;
} Sbc2RiderTables;

typedef struct Sbc2PlayerReset {
    unsigned char unknown_0000[0x1A];
    short value_001a;
    short value_001c;
    unsigned char unknown_001e[2];
    int word_0020;
    int word_0024;
    unsigned char unknown_0028[0x1B0];
    SVECTOR rotation;
    int distance;
    unsigned char unknown_01e4[0x550];
    int mode;
    int mode_active;
    int word_073c;
    short value_0740;
    short value_0742;
    int word_0744;
    int word_0748;
    int word_074c;
    int word_0750;
    int word_0754;
    int word_0758;
    short value_075c;
    short value_075e;
    short value_0760;
    short value_0762;
    unsigned char unknown_0764[4];
    short value_0768;
    short value_076a;
    unsigned short flags;
    short value_076e;
    short value_0770;
    short value_0772;
    BpResetEntry entries[2][2];
    int word_07a4;
    int word_07a8;
    unsigned char unknown_07ac[0x50C];
    short secondary_pitch;
    short value_0cba;
    short secondary_heading;
    unsigned char unknown_0cbe[0x3C22];
    VECTOR acceleration;
    VECTOR velocity;
    int word_4900;
    int deceleration;
    int word_4908;
    short value_490c;
    short render_mode;
    short pending;
    short value_4912;
    short value_4914;
    short value_4916;
    short value_4918;
    unsigned char byte_491a;
    unsigned char byte_491b;
} Sbc2PlayerReset;

typedef struct Sbc2SoundBanks {
    SbcResultSounds player;
    BpModeSoundBanks course;
} Sbc2SoundBanks;

typedef struct Sbc2TuningEntry {
    unsigned char speed[3];
    unsigned char handling[3];
    unsigned char angle[3];
    signed char adjustment;
} Sbc2TuningEntry;

typedef struct Sbc2SamplePlayer {
    BpStartPlayer start;
    unsigned char unknown_00d8[0xB0];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    int distance;
    BpAnimationPlayback playback;
    unsigned char unknown_06d8[0x5E0];
    short secondary_pitch;
} Sbc2SamplePlayer;

typedef struct Sbc2PlayerCoordinates {
    unsigned char unknown_0000[0x188];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    unsigned char unknown_01e0[0xA88];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
    short unknown_0cba;
    short secondary_heading;
} Sbc2PlayerCoordinates;

typedef struct Sbc2ScorePlayer {
    unsigned char unknown_0000[0x2C];
    int position[3];
    unsigned char unknown_0038[0x1A0];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x4FC];
    BpScoreLimit limit;
    unsigned char unknown_0700[0x34];
    BpScoreMotion motion;
    unsigned char unknown_075c[0x13C];
    BpScoreMove moves[13];
    unsigned char unknown_0c40[0xA];
    BpScoreSelection selections[2];
    unsigned char unknown_0c52[0x3C9E];
    VECTOR velocity;
} Sbc2ScorePlayer;

typedef struct Sbc2MovePlayer {
    unsigned char unknown_000[0x28];
    unsigned int input;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x40];
    unsigned int previous_input;
    unsigned char unknown_084[0x814];
    BpMoveInput moves[13];
} Sbc2MovePlayer;

typedef struct Sbc2HudRouteView {
    unsigned char unknown_00[0x14];
    short links[3];
} Sbc2HudRouteView;

typedef struct Sbc2MarkerColors {
    CVECTOR entries[8];
} Sbc2MarkerColors;

typedef struct Sbc2MarkerProgress {
    short node;
    unsigned char unknown_02;
    unsigned char rank;
    unsigned char unknown_04[0x1284];
} Sbc2MarkerProgress;

typedef struct Sbc2CoursePlayer {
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
    unsigned char unknown_772[0x4F2];
    int status;
    unsigned char unknown_c68[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_4904[0xA];
    short state;
    short unknown_4910;
    short course_angle;
    short balance;
    short reverse;
    short timer;
    signed char list;
    signed char segment;
    unsigned char unknown_491c[6];
    short action;
} Sbc2CoursePlayer;

typedef struct Sbc2EventPlayer {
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
    unsigned char unknown_73c[0xF4];
    SbcEdgeHistory history;
    short unknown_856;
    BpRunScore *scores;
    BpRunScore score;
    short limit;
    short count;
    int blocked;
    unsigned char unknown_898[0x426];
    short state;
    unsigned char unknown_cc0[0x3C66];
    signed char mode;
    unsigned char volume;
    SbcRenderProgress *progress;
} Sbc2EventPlayer;

typedef struct Sbc2ImpactTable {
    short values[5][3];
} Sbc2ImpactTable;

typedef struct Sbc2ImpactState {
    SbcEventMotion motion;
    int unknown_08;
    short input;
    short duration;
    int word_10;
    int word_14;
    unsigned char unknown_18[8];
    int word_20;
    unsigned char unknown_24[8];
    short timer;
    unsigned char unknown_2e[0xC];
    short previous_event;
    short event;
} Sbc2ImpactState;

typedef struct Sbc2SurfaceHistory {
    unsigned char unknown_000[0x28];
    BpSurfaceState samples[3];
} Sbc2SurfaceHistory;

typedef struct Sbc2FinishPlayer {
    unsigned char unknown_000[0x7CC];
    int word_7cc;
    int word_7d0;
    unsigned char unknown_7d4[0x411C];
    VECTOR velocity;
    unsigned char unknown_4900[0x20];
    short value_4920;
    unsigned char unknown_4922[6];
    SbcRenderProgress *progress;
} Sbc2FinishPlayer;

typedef struct Sbc2RunPlayer {
    unsigned char unknown_0000[0x858];
    BpRunScore *current_score;
    BpRunScore score;
    unsigned char unknown_0890[0x434];
    int word_0cc4;
    int word_0cc8;
    BpRunRecord record;
} Sbc2RunPlayer;

typedef struct Sbc2Recovery {
    int timer;
    short active;
    short unknown_06;
    VECTOR position;
    int mode;
} Sbc2Recovery;

typedef struct Sbc2RecoveryPlayer {
    unsigned char unknown_0000[0x48C4];
    Sbc2Recovery recovery;
} Sbc2RecoveryPlayer;

typedef struct Sbc2RecoveryEntry {
    short mode;
    short start;
    signed char surface;
    unsigned char unknown_05;
    short heading;
    short x;
    short z;
} Sbc2RecoveryEntry;

typedef struct Sbc2CourseProgressScale {
    int last_node;
    int divisor;
} Sbc2CourseProgressScale;

typedef struct Sbc2SoundModeTable {
    int values[5];
} Sbc2SoundModeTable;

typedef struct Sbc2CardPositions {
    int entries[3];
} Sbc2CardPositions;

typedef struct Sbc2CardMessages {
    char *entries[7];
} Sbc2CardMessages;

typedef struct Sbc2CardExtraSource {
    int selected_record;
    unsigned char unknown_04[8];
    EndingRecord records[8];
} Sbc2CardExtraSource;

typedef struct SbcRenderResetView {
    SbcRenderObjectView base;
    unsigned char unknown_c60[8];
    int word_c68;
} SbcRenderResetView;

typedef struct Sbc2RacePlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0xAA];
    short heading;
    unsigned char unknown_01dc[4];
    int distance;
    unsigned char unknown_01e4[0x4F4];
    SbcRenderState *view;
    unsigned char unknown_06dc[0x20];
    int speed_limit;
    unsigned char unknown_0700[0x1C];
    int word_071c;
    unsigned char unknown_0720[0xE];
    short mode;
    unsigned char unknown_0730[0x10];
    short input;
    unsigned char unknown_0742[0x26];
    short locked;
    short timer;
    unsigned char unknown_076c[0x40];
    unsigned char shade;
    unsigned char unknown_07ad[0x4F];
    BpNearbyPlayer nearby[2];
    unsigned char unknown_080c[4];
    int remaining;
    unsigned char unknown_0814[0x44];
    BpRunScore *scores;
    BpRunScore score;
    short score_limit;
    short score_index;
    unsigned char unknown_0894[0x3C8];
    short reverse;
    unsigned char unknown_0c5e[2];
    int direction;
    unsigned char unknown_0c64[0x54];
    short secondary_pitch;
    unsigned char unknown_0cba[4];
    short lap;
    unsigned char unknown_0cc0[4];
    int frame;
    unsigned char unknown_0cc8[0x12];
    short finish_frame;
    short result_frame;
    unsigned char unknown_0cde[0x13A];
    int lap_times[4];
    unsigned short input_history[7500];
    unsigned char unknown_48c0[8];
    short impact;
    unsigned char unknown_48ca[0x26];
    VECTOR velocity;
    int speed;
    unsigned char unknown_4904[0x18];
    void *effects;
    short active;
    short unknown_4922;
    short position;
    signed char status;
    unsigned char volume;
    SbcRenderProgress *progress;
} Sbc2RacePlayer;

typedef struct SbcStartPlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[4];
    unsigned char unknown_0188[0x52];
    short heading;
    unsigned char unknown_01dc[8];
    BpSetupState setup;
    BpStartMotion *motion;
    BpRiderTuning tuning;
    short value_72c;
    short tuning_mode;
    unsigned char unknown_0730[0x510];
    BpRiderProfile *profile;
    unsigned char unknown_0c44[0x18];
    short reverse;
    unsigned char unknown_0c5e[0xA];
    int progress;
    unsigned char unknown_0c6c[0x3C84];
    VECTOR velocity;
    int speed;
    unsigned char unknown_4904[0x18];
    struct CombEffects *effects;
    unsigned char unknown_4920[4];
    short variant;
    unsigned char alternate;
    unsigned char byte_4927;
    BpRider *rider;
} SbcStartPlayer;

typedef struct Sbc2HudSetup {
    int word_00;
    int word_04;
    int word_08;
    int word_0c;
    int word_10;
    int unknown_14;
    int word_18;
    int word_1c;
    int word_20;
    int word_24;
    int word_28;
    int word_2c;
    int word_30;
    SbcRenderMarker markers[2];
    int word_44;
    int remaining;
    int word_4c;
    int word_50;
    int word_54;
    int word_58;
    int countdown;
    int result;
    void *data;
} Sbc2HudSetup;

typedef struct Sbc2PlayerSetup {
    BpStartLocation location;
    unsigned char unknown_01c[0xC];
    BpSurfaceState surfaces[3];
    BpSurfaceState query;
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[0x500];
    SbcRenderState *view;
    BpRiderTuning tuning;
    short surface_mode;
    short surface_value;
    short surface_a;
    short surface_b;
    unsigned char unknown_734[0x78];
    unsigned char shade;
    unsigned char unknown_7ad[3];
    int word_7b0;
    short value_7b4;
    short value_7b6;
    short value_7b8;
    short gauge;
    short value_7bc;
    short gauge_mode;
    short value_7c0;
    short value_7c2;
    short value_7c4;
    short value_7c6;
    Sbc2HudSetup hud;
    SbcEdgeHistory history;
    short unknown_856;
    BpRunScore *scores;
    BpRunScore score;
    short score_limit;
    short score_index;
    int blocked;
    BpMoveInput moves[13];
    BpRiderProfile *profile;
    short value_c44;
    short value_c46;
    short value_c48;
    short value_c4a;
    BpScoreSelection selections[2];
    short value_c54;
    short value_c56;
    short value_c58;
    short value_c5a;
    short reverse;
    short unknown_c5e;
    int direction;
    int damping;
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
    short value_cba;
    short secondary_heading;
    short lap;
    short previous_result;
    unsigned char unknown_cc2[0xA];
    BpRunRecord record;
    int word_48c0;
    int word_48c4;
    short impact;
    short unknown_48ca;
    int word_48cc;
    int word_48d0;
    int word_48d4;
    int unknown_48d8;
    int word_48dc;
    unsigned char unknown_48e0[0x40];
    short load_mode;
    short value_4922;
    short position;
    signed char secondary_view;
    unsigned char volume;
    SbcRenderProgress *progress;
} Sbc2PlayerSetup;

typedef struct SbcCollisionTuning {
    unsigned char unknown_00[0xA];
    short angle;
} SbcCollisionTuning;

typedef struct SbcCollisionWork {
    SVECTOR first;
    SVECTOR second;
    int partners[3];
} SbcCollisionWork;

/* The resource at +0x10 is a model on courses 3 and 4, or frame data on 9. */
typedef union Sbc2CourseExtra {
    BpModelHeader *model;
    u_long *frames;
} Sbc2CourseExtra;

typedef struct Sbc2CourseResources {
    BpModelResources base;
    Sbc2CourseExtra extra;
    BpModelHeader *model_14;
    BpModelHeader *hud_model;
} Sbc2CourseResources;

typedef struct Sbc2Course13Resources {
    Sbc2CourseResources base;
    unsigned char unknown_1c[0x50];
    u_long *frames;
} Sbc2Course13Resources;

typedef struct Sbc2SteeringChances {
    short values[8];
} Sbc2SteeringChances;

typedef struct Sbc2SteeringPathRow {
    int x[8];
    int z[8];
    short offset_x[8];
    short offset_z[8];
    short next[8];
    short percent[8];
    unsigned short flags[8];
} Sbc2SteeringPathRow;

typedef struct Sbc2RankingRecord {
    unsigned char unknown_00[0x9C];
    int time;
    short places[4];
} Sbc2RankingRecord;

typedef struct Sbc2ResultScreenState {
    int mode;
    volatile int *selection;
    int player;
    int position;
    int unknown_10[5];
    int timer;
    int timer_reset;
    int unknown_2c[2];
    int special;
    int unknown_38;
    int result;
} Sbc2ResultScreenState;

typedef struct Sbc2ResultColors {
    CVECTOR entries[3];
} Sbc2ResultColors;

static __inline__ int sbc2_result_position(int x, int column)
{
    int position = x + column;
    return position;
}

typedef union Sbc2ResultWork {
    int index;
    SpriteTexture *texture;
    CVECTOR *color;
} Sbc2ResultWork;

/* Sprite calls here pass both coordinates at full register width. */
typedef SPRT *(*Sbc2DrawSprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char);
typedef SPRT *(*Sbc2DrawTintedSprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int);

static __inline__ void sbc2_shade_result(CVECTOR *color, int shade)
{
    color->r = color->r * shade / 128;
    color->g = color->g * shade / 128;
    color->b = color->b * shade / 128;
}

typedef struct Sbc2ResultRow {
    short badge;
    unsigned char unknown_02[0x8E];
    int time;
    short places[4];
} Sbc2ResultRow;

typedef struct Sbc2UpdatePlayer {
    unsigned char unknown_0000[0x1a];
    short jump_state;
    short jump_started;
    unsigned char unknown_001e[2];
    int body_pitch;
    int body_roll;
    BpSurfaceState surfaces[4];
    unsigned char unknown_0188[0x50];
    SVECTOR rotation;
    int distance;
    BpAnimationPlayback playback;
    BpMotionState *motion;
    BpRiderTuning tuning;
    short start_mode;
    short tuning_mode;
    short stance;
    short alternate_stance;
    BpPlayerControl control;
    BpControlFlags flags;
    Sbc2HudSetup hud;
    unsigned char unknown_0830[0x28];
    BpRunScore *records;
    BpRunScore run;
    short record_capacity;
    short record_count;
    int record_pending;
    BpMoveInput moves[13];
    BpRiderProfile *profile;
    short steering;
    short airborne_frames;
    short landing;
    BpScoreSelection selections[2];
    short move_phase[2];
    short move_slot;
    short move_exit;
    short move_held;
    short reverse;
    unsigned char unknown_0c5e[2];
    int initial_reverse;
    int direction_frames;
    unsigned char unknown_0c68[0x50];
    short secondary_pitch;
    short unknown_0cba;
    short takeoff_heading;
    short checkpoint;
    short previous_checkpoint;
    unsigned char unknown_0cc2[2];
    int input_count;
    int frame;
    unsigned char unknown_0ccc[0x12];
    unsigned short crash_count;
    unsigned char unknown_0ce0[0x148];
    short input_history[7500];
    int word_48c0;
    int countdown;
    short impact;
    unsigned char unknown_48ca[0x16];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    int friction;
    int word_4908;
    short value_490c;
    short course_state;
    short previous_course_state;
    short course_heading;
    short course_offset;
    short turn_side;
    short course_timer;
    signed char course;
    signed char point;
    struct CombEffects *effects;
    short active;
    short course_input;
    short variant;
    unsigned char status;
    unsigned char volume;
    BpRider *rider;
} Sbc2UpdatePlayer;

typedef struct Sbc2ResultLabels {
    SpriteTexture entries[8];
} Sbc2ResultLabels;

typedef struct Sbc2PanelColors {
    CVECTOR entries[2];
} Sbc2PanelColors;

typedef struct Sbc2ColumnOffsets {
    int entries[5];
} Sbc2ColumnOffsets;

/* The results screen passes full-word coordinates to these drawing routines. */
typedef unsigned char *(*Sbc2ResultPanelFn)(unsigned long *, unsigned char *, int, int,
    int, int, int, CVECTOR *, unsigned int, unsigned int);

extern int gSbc2ClipLeft;
extern int gSbc2ClipTop;
extern int gSbc2ClipRight;
extern int gSbc2ClipBottom;
extern int gTriangleSubdivisionEnabled;
extern int gScreenWidth;
extern int gScreenHeight;

/* Inlined form of Sbc2GetClipCode. */
static inline short Sbc2ClipCode(short x, short y)
{
    short code = x < gSbc2ClipLeft;

    if (gSbc2ClipRight < x) code |= 2;
    if (y < gSbc2ClipTop) code |= 4;
    if (gSbc2ClipBottom < y) code |= 8;
    return code;
}

static inline void Sbc2SetupTNF3Division(BpGT3Division *divp, TMD_P_TNF3 *face,
                                       CVECTOR *color, GsOT_TAG *tag)
{
    divp->level = gTriangleSubdivisionEnabled;
    divp->width = gScreenWidth;
    divp->height = gScreenHeight;
    divp->clut = face->clut;
    divp->tpage = face->tpage;
    divp->color = *color;
    divp->tag = tag;
    divp->corners[0] = &divp->vertices[0];
    divp->corners[1] = &divp->vertices[1];
    divp->corners[2] = &divp->vertices[2];
}

static inline int Sbc2TriangleNeedsClip(DVECTOR *screen)
{
    short a, b, c;

    a = Sbc2ClipCode(screen[0].vx, screen[0].vy);
    b = Sbc2ClipCode(screen[1].vx, screen[1].vy);
    c = Sbc2ClipCode(screen[2].vx, screen[2].vy);
    if (!a || !b || !c ||
        ((a & 3) != (b & 3) && (a & 12) != (b & 12)) ||
        ((b & 3) != (c & 3) && (b & 12) != (c & 12)) ||
        ((c & 3) != (a & 3) && (c & 12) != (a & 12)))
        return -1;
    return 0;
}


/* Shared declarations for authored storage objects. */
extern short gSbc2ModePairs[8];
extern const int gSbc2NoisePitches[5];
extern const int gSbc2NoiseSampleIndices[5];
extern const Sbc2SoundModeTable gSbc2SoundClockScale;
extern const Sbc2SoundModeTable gSbc2SoundClockBase;
extern const Sbc2SoundModeTable gSbc2NoiseScale;
extern const Sbc2SoundModeTable gSbc2SampleScale;
extern const Sbc2SteeringChances gSbc2SteeringChances;
extern short * gSbc2RiderIntervals[10];
extern short gSbc2RankAdjustments[8];
extern short gSbc2AlternateRankAdjustments[8];
extern void * gSbc2PlayerBuffers[3];
extern BpRider gSbc2Riders[8];
extern void * gSbc2FirstOrderingTableTags[1];
extern int gSbc2CommentaryScores[5];
extern RacePadState gSbc2ControllerBuffers[2];
extern u_long gSbc2CoursePalette[16];
extern SbcInitPlayer * gSbc2Players[1];
extern BpFont gSbc2Fonts[8];


/* Image-local names for shared DATA initializers. */

extern int gSbc2PauseOptionCount;
extern RaceVolumeRange gSbc2MenuRanges[16];
extern RaceCourseColors gSbc2CourseColors[16];
extern RaceSkyAngles gSbc2PlayerSetupModes[16];
extern const int gSbc2PrimaryCoordinateIndices[12];
extern const int gSbc2AlternateCoordinateIndices[7];
extern const unsigned char gSbc2AnimationIndices[101];
extern RaceRespawnStart gSbc2CourseStartTables[10][58];
extern unsigned short gSbc2PathLayouts[5][6];

extern unsigned short gSbc2UpMask;
extern unsigned short gSbc2DownMask;
extern unsigned short gSbc2LeftMask;
extern unsigned short gSbc2RightMask;
extern unsigned short gSbc2TriangleMask;
extern unsigned short gSbc2CrossMask;
extern unsigned short gSbc2SquareMask;
extern unsigned short gSbc2CircleMask;
extern unsigned short gSbc2Bit9Mask;
extern unsigned short gSbc2Bit10Mask;
extern unsigned short gSbc2SelectMask;
extern unsigned short gSbc2R1Mask;
extern unsigned short gSbc2R2Mask;
extern unsigned short gSbc2L1Mask;
extern unsigned short gSbc2L2Mask;
extern unsigned short gSbc2StartMask;

extern volatile short gSbc2PauseMenuX;
extern short gSbc2PauseMenuY;
#endif
