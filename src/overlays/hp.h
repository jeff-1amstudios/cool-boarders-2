#ifndef CB2_HP_H
#define CB2_HP_H

#include "main.h"
#include "race_data.h"

typedef struct HpCleanupResource {
    unsigned char unknown_0000[0x5274];
    void * GAME_PTR allocation;
} HpCleanupResource;

typedef struct HpRenderEntry {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[38];
} HpRenderEntry;

typedef struct HpMotion {
    int unknown_00;
    int x, y, z;
    unsigned char unknown_10[4];
    short mode;
    unsigned char unknown_16[0x42];
    unsigned int buttons;
    int camera_x, camera_y, camera_z;
    unsigned char unknown_68[0x48];
    unsigned int previous_buttons;
    int previous_x, previous_y, previous_z;
} HpMotion;

typedef union HpOrderScratch {
    int value;
    HpRenderEntry * GAME_PTR entry;
} HpOrderScratch;

typedef struct HpPoseState {
    VECTOR position;
    int unknown_10;
    short index;
    short mode;
    int unknown_18;
    unsigned char unknown_1c[0x30];
    int unknown_4c;
    int unknown_50;
    int unknown_54;
} HpPoseState;

typedef struct HpStartRecord {
    short index;
    unsigned char unknown_02;
    unsigned char kind;
    int motion;
    unsigned char unknown_08[0x4c];
    int value_54;
    short order;
    unsigned char value_5a;
    unsigned char value_5b;
    unsigned char unknown_5c[8];
    short pose;
} HpStartRecord;

typedef struct HpRuntimeMotion {
    int value;
    unsigned char unknown_04[0x1c];
    int speed;
    unsigned char unknown_24[0x20];
    int value_44;
    int value_48;
    unsigned char unknown_4c[4];
    short value_50;
    short angle;
} HpRuntimeMotion;

typedef struct HpRideResource {
    unsigned char unknown_0000[0x1da];
    short angle;
    unsigned char unknown_01dc[0x4e8];
    int active;
    unsigned char unknown_06c8[0x10];
    unsigned char * GAME_PTR state;
    HpRuntimeMotion motion;
    unsigned char unknown_0730[0x5ac];
    int value_0cdc;
    unsigned char unknown_0ce0[0x18];
    short reverse;
    unsigned char unknown_0cfa[0x454e];
    VECTOR velocity;
    int speed;
    unsigned char unknown_525c[0x18];
    void * GAME_PTR allocation;
    unsigned char unknown_5278[4];
    short order;
    unsigned char value_527e;
    unsigned char value_527f;
    HpStartRecord * GAME_PTR record;
} HpRideResource;

typedef struct HpTransitionState {
    short mode;
    unsigned char unknown_02[6];
    short timer;
    unsigned char unknown_0a[0x10e];
    int angle;
} HpTransitionState;

typedef struct HpCameraState {
    short mode;
    unsigned char unknown_02[8];
    unsigned short projection;
    int x, y, z;
    int rotation_x, rotation_y, rotation_z;
    int value_24;
    unsigned char * GAME_PTR target;
    SVECTOR rotation;
    unsigned char unknown_34[0x50];
    short width, height;
} HpCameraState;

typedef struct HpCameraOwner {
    int unknown_00;
    int x, y, z;
    unsigned char unknown_10[0x20];
    int value_30;
    unsigned char unknown_34[0x6a4];
    HpCameraState * GAME_PTR camera;
    unsigned char unknown_6dc[0x4ba2];
    signed char view;
} HpCameraOwner;

typedef struct HpMotionSample {
    int x, y, z;
    SVECTOR rotation;
    int active;
} HpMotionSample;

typedef struct HpMotionState {
    unsigned char unknown_000[0x84];
    short height;
    short unknown_086;
    int history_a[16];
    int history_b[16];
    short angles[4];
    short * GAME_PTR angle_buffer;
    short mode;
    short unknown_116;
    int value;
    int negative_height;
    int timer;
    int word_124;
    int word_128;
    HpMotionSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} HpMotionState;

/* Typed view of the transform prefix in HpMotionState. */
typedef struct HpSlopeTransform {
    unsigned char unknown_00[0x10];
    int height_offset;
    unsigned char unknown_14[0x18];
    SVECTOR rotation;
    int value_34;
    MATRIX matrix;
    unsigned char unknown_58[0x24];
    int value_7c;
} HpSlopeTransform;
typedef union HpSlopeState {
    HpMotionState motion;
    HpSlopeTransform transform;
} HpSlopeState;

typedef struct HpSlopeExtended {
    HpSlopeState state;
    int saved_height;
} HpSlopeExtended;

typedef union HpPitchWork {
    int value;
    unsigned int bits;
} HpPitchWork;

typedef struct HpSlopeOwner {
    unsigned char unknown_000[0x2c];
    int x, y, z;
    unsigned char unknown_038[4];
    short pose;
    short moving;
    unsigned char unknown_040[0x19a];
    short angle;
    unsigned char unknown_1dc[0x4fc];
    HpSlopeExtended * GAME_PTR state;
    unsigned char unknown_6dc[0x6c];
    int airborne;
    unsigned char unknown_74c[0x5ac];
    short reverse;
    unsigned char unknown_cfa[0x5a];
    short pitch;
    short unknown_d56;
    short yaw;
} HpSlopeOwner;


/* Transform view of the prefix of HpMotionState. */
typedef struct HpMotionTransform {
    unsigned char unknown_000[0x2c];
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
} HpMotionTransform;

typedef struct HpMotionPlayer {
    unsigned char unknown_000[0x2c];
    int position[3];
    unsigned char unknown_038[0x6a0];
    HpMotionState * GAME_PTR motion;
} HpMotionPlayer;

/* Camera view of the shared motion allocation. */
typedef struct HpMotionCamera {
    unsigned char unknown_000[0xc];
    GsRVIEW2 view;
    unsigned char unknown_02c[0x17c];
    int position[3];
} HpMotionCamera;

typedef struct HpRampState {
    unsigned char unknown_000[0x24];
    int value_24;
    int unknown_028;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height;
    unsigned char unknown_086[0x11e];
    int saved_height;
} HpRampState;

typedef struct HpRampOwner {
    unsigned char unknown_0000[0x3c];
    short pose;
    unsigned char unknown_003e[0x69a];
    HpRampState * GAME_PTR state;
    unsigned char unknown_06dc[0x4ba4];
    HpStartRecord * GAME_PTR record;
} HpRampOwner;

typedef struct HpForceOwner {
    unsigned char unknown_0000[0x80];
    HpPoseState pose;
    unsigned char unknown_00d8[0x58];
    HpPoseState alternate_pose;
    unsigned char unknown_0188[0xb78];
    int damping;
    unsigned char unknown_0d04[0x4534];
    VECTOR velocity;
    int speed;
    int vertical_speed;
} HpForceOwner;

typedef struct HpSpeedTuning {
    unsigned char unknown_00[0xe];
    short limit_percent;
} HpSpeedTuning;

typedef struct HpSpeedOwner {
    unsigned char unknown_0000[0x6fc];
    int speed_limit;
    unsigned char unknown_0700[0x34];
    int braking_mode;
    int braking;
    unsigned char unknown_073c[0x5a0];
    HpSpeedTuning * GAME_PTR tuning;
    unsigned char unknown_0ce0[0x20];
    int damping;
    unsigned char unknown_0d04[0x4534];
    VECTOR force;
    VECTOR velocity;
    int speed;
    int deceleration;
} HpSpeedOwner;

typedef struct HpSlopeHistoryOwner {
    unsigned char unknown_0000[0x28];
    HpPoseState pose;
    unsigned char unknown_0080[0xb0];
    HpPoseState alternate_pose;
    unsigned char unknown_0188[0x52];
    short angle;
    unsigned char unknown_01dc[0x4fc];
    HpMotionState * GAME_PTR motion;
    unsigned char unknown_06dc[0x688];
    int sample_index;
} HpSlopeHistoryOwner;

typedef struct HpVerticalForceOwner {
    unsigned char unknown_0000[0xcdc];
    int * GAME_PTR tuning;
    unsigned char unknown_0ce0[0x4558];
    VECTOR force;
} HpVerticalForceOwner;

typedef struct HpDirectionalForceOwner {
    unsigned char unknown_0000[0xcf8];
    short reverse;
    unsigned char unknown_0cfa[0x453e];
    VECTOR force;
} HpDirectionalForceOwner;

typedef struct HpModelHeader {
    unsigned int unknown_00;
    unsigned int unknown_04;
    unsigned int object_count;
} HpModelHeader;

typedef struct HpCoordinateHeader {
    unsigned int unknown_00;
    unsigned short coordinate_count;
} HpCoordinateHeader;

typedef struct HpLightColor {
    unsigned char r, g, b;
    unsigned char ambient;
} HpLightColor;

typedef struct HpLightingTable {
    HpLightColor colors[16][3];
} HpLightingTable;

typedef struct HpSetupValues {
    unsigned int word_00, word_04, word_08;
} HpSetupValues;

typedef struct HpSetupLink {
    unsigned char unknown_00[0x1C];
    int value;
    unsigned char unknown_20[0x28];
    int * GAME_PTR progress;
} HpSetupLink;

typedef struct HpRiderProfile {
    unsigned char bytes[16];
} HpRiderProfile;

typedef struct HpRiderTuning {
    int index;
    unsigned char unknown_04[0x40];
    int word_44;
    int word_48;
    unsigned char unknown_4c[4];
} HpRiderTuning;

typedef struct HpRider {
    short active;
    unsigned char flags;
    unsigned char character;
    HpRiderTuning tuning;
    HpRiderProfile * GAME_PTR profile;
    short variant;
    unsigned char alternate;
    volatile unsigned char unknown_5b;
    short course_value;
    short course_flag;
    short interval;
    short unknown_62;
    short option;
    short unknown_66;
    int scaled_value;
    int unknown_6c;
    HpSetupValues values;
    unsigned int word_7c;
    unsigned char unknown_0080[0x1200];
    HpSetupLink * GAME_PTR link;
    short value;
} HpRider;

typedef struct HpRiderCourseValues {
    short values[16];
} HpRiderCourseValues;

typedef struct HpRiderBaseValues {
    int values[2][10][8];
} HpRiderBaseValues;

typedef struct HpRiderCourseFlags {
    short values[2][10][8];
} HpRiderCourseFlags;

typedef struct HpRiderCourseScales {
    short values[10];
} HpRiderCourseScales;

typedef struct HpSetupState {
    HpSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0010[0x4DC];
    short value;
    unsigned char unknown_04ee[2];
    HpSetupLink * GAME_PTR link;
} HpSetupState;

typedef struct HpSetupInputs {
    void * GAME_PTR first;
    void * GAME_PTR second;
    void * GAME_PTR third;
} HpSetupInputs;

typedef struct HpSelectionView {
    unsigned char unknown_00[20];
    short course;
    short record;
    int mode;
} HpSelectionView;

typedef struct HpResetRecord {
    int value_00, value_04;
    short value_08, value_0a;
} HpResetRecord;

typedef struct HpResetState {
    unsigned char unknown_0000[0x1a];
    short value_001a, value_001c;
    unsigned char unknown_001e[2];
    int value_0020, value_0024;
    unsigned char unknown_0028[0x1b0];
    SVECTOR rotation;
    int value_01e0;
    unsigned char unknown_01e4[0x550];
    int braking_mode, braking, value_073c;
    short value_0740, value_0742;
    int value_0744, airborne, value_074c;
    int value_0750, value_0754, value_0758;
    short value_075c, value_075e, value_0760, value_0762;
    unsigned char unknown_0764[4];
    short value_0768, value_076a, value_076c, value_076e;
    short value_0770, value_0772;
    HpResetRecord records[2][2];
    int value_07a4, value_07a8;
    unsigned char unknown_07ac[0x5a8];
    SVECTOR slope_rotation;
    unsigned char unknown_0d5c[0x44dc];
    VECTOR force;
    VECTOR velocity;
    int speed, deceleration, value_5260;
    short value_5264, value_5266, value_5268, value_526a;
    short value_526c, value_526e, value_5270;
    unsigned char value_5272, value_5273;
} HpResetState;

typedef struct HpCharacterBanks {
    short values[7];
} HpCharacterBanks;

typedef struct HpCourseBanks {
    short values[16];
} HpCourseBanks;

typedef struct HpClearRecord {
    short values[5];
    unsigned char bytes[6];
} HpClearRecord;

typedef struct HpRotationOwner {
    unsigned char unknown_0000[0x3e];
    short moving;
    unsigned char unknown_0040[0x148];
    GsCOORDINATE2 body_coordinate;
    SVECTOR rotation;
    unsigned char unknown_01e0[0xb18];
    short reverse;
    unsigned char unknown_0cfa[0xa];
    GsCOORDINATE2 slope_coordinate;
    SVECTOR slope_rotation;
    unsigned char unknown_0d5c[0x4508];
    short skip_pitch;
} HpRotationOwner;

typedef struct HpStartLocation {
    HpRenderEntry * GAME_PTR entry;
    int x, y, z;
    unsigned char unknown_10[4];
    short related[3];
} HpStartLocation;

#include "bp.h"

typedef struct HpMovePlayer {
    unsigned char unknown_000[0x28];
    unsigned int input;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x40];
    unsigned int previous_input;
    unsigned char unknown_084[0x8b0];
    BpMoveInput moves[13];
} HpMovePlayer;

typedef struct HpInputMotion {
    unsigned char unknown_00[0x10];
    int x;
    int y;
} HpInputMotion;

typedef struct HpInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x6f4];
    HpInputMotion motion;
    unsigned char unknown_74c[0x28];
    BpResetEntry entries[2][2];
} HpInputPlayer;

typedef struct HpInputResults {
    int first;
    int second;
} HpInputResults;

typedef struct HpSoundState {
    unsigned char unknown_00[2];
    unsigned char alternate;
    unsigned char unknown_03[4];
    unsigned char prefix;
    unsigned char unknown_08[0x14];
    short first;
    short second;
    short rotation;
    short direction;
} HpSoundState;

typedef struct HpScoreInput {
    unsigned char bytes[10];
    short first;
    short second;
    short third;
    unsigned char unknown_10[12];
    int identity;
} HpScoreInput;

typedef struct HpAngleRatingTable {
    int rows[5][4];
} HpAngleRatingTable;

typedef struct HpBonusRatingTable {
    short rows[4][4];
} HpBonusRatingTable;

typedef struct HpSurfaceState {
    int kind;
    int x, y, z;
    int word_10;
    short surface;
    short mode;
    int word_18;
    SVECTOR offset;
    unsigned char unknown_24[0x18];
    int normal[3];
    int word_48;
    int height;
    int word_50;
    int word_54;
} HpSurfaceState;

typedef struct HpSurfaceMotionPlayer {
    unsigned char unknown_0000[0x80];
    HpSurfaceState surface;
    unsigned char unknown_00d8[0x58];
    HpSurfaceState alternate_surface;
} HpSurfaceMotionPlayer;

typedef struct HpTrickNameState {
    unsigned char unknown_00;
    unsigned char fakie_start;
    unsigned char alternate;
    unsigned char unknown_03[4];
    unsigned char alley_oop;
    unsigned char fakie_end;
    unsigned char unknown_09[5];
    short value_0e;
    unsigned char unknown_10[12];
    short first;
    short second;
    short rotation;
    short direction;
    short unknown_24;
    short active;
} HpTrickNameState;

typedef struct HpScoreRecord {
    unsigned char unknown_00[0x14];
    int score;
    unsigned char unknown_18[0x1c];
} HpScoreRecord;

void HpOrientCourseVectors(int course, int direction);

typedef struct HpSurfacePlayer {
    HpStartLocation location;
    unsigned char unknown_1c[0x20];
    short surface;
    unsigned char unknown_3e[0x46];
    VECTOR position;
    short start;
} HpSurfacePlayer;

int HpRefreshPlayerSurface(HpSurfacePlayer *player);

typedef struct HpGeometryHeader {
    unsigned int unknown_00;
    short count_04;
    short count_06;
    int offset_08;
    int offset_0c;
} HpGeometryHeader;

void HpBindCourseGeometry(unsigned char *scene, HpGeometryHeader *geometry);

typedef struct HpCourseRecord {
    short value;
    short unknown_02;
    short active;
} HpCourseRecord;

typedef struct HpEdgeCollisionPlayer {
    unsigned char unknown_0000[0x772];
    short collision_timer;
    unsigned char unknown_0774[0x1bc];
    int collision_state;
    unsigned char unknown_0934[0x4914];
    VECTOR velocity;
    int speed;
    unsigned char unknown_525c[8];
    short collision;
    unsigned char unknown_5266[0x18];
    unsigned char alternate;
} HpEdgeCollisionPlayer;

typedef struct HpCollisionSounds {
    short commands[3];
} HpCollisionSounds;

typedef struct HpTransitionPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x1ac];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5e8];
    int transition;
    unsigned char unknown_07cc[0x52c];
    short reverse;
    short unknown_0cfa;
    int alternate_animation;
    unsigned char unknown_0d00[0x4548];
    VECTOR velocity;
    unsigned char unknown_5258[0x1c];
    void * GAME_PTR allocation;
} HpTransitionPlayer;

typedef struct HpFinishPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x1b4];
    int render_index;
    unsigned char unknown_01e4[0x4dc];
    int animation_state;
    int animation;
    unsigned char unknown_06c8[0x124];
    int finish_state;
    unsigned char unknown_07f0[0x564];
    short pitch;
    unsigned char unknown_0d56[0x4522];
    short finish_flag;
} HpFinishPlayer;

typedef struct HpFinishAnimation {
    int animations[2];
    int selected;
    int mode;
    int offset;
} HpFinishAnimation;

typedef struct HpCourseStartSelection {
    short * GAME_PTR entries;
} HpCourseStartSelection;

typedef struct HpImpactCamera {
    short mode;
    short previous_mode;
    unsigned char unknown_004[0x1a0];
    int saved_pose;
} HpImpactCamera;

typedef struct HpImpactPlayer {
    unsigned char unknown_0000[0x3c];
    short pose;
    unsigned char unknown_003e[0x69a];
    HpImpactCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0xe6];
    short timer;
    unsigned char unknown_07c4[0x590];
    short pitch;
    unsigned char unknown_0d56[0x24];
    short count;
    unsigned char unknown_0d7c[0x44a0];
    int impact;
    unsigned char unknown_5220[4];
    VECTOR position;
    int saved_pose;
    unsigned char unknown_5238[0x10];
    VECTOR velocity;
    unsigned char unknown_5258[0x20];
    short active;
    unsigned char unknown_527a[4];
    signed char view;
    unsigned char sound;
    HpStartRecord * GAME_PTR record;
} HpImpactPlayer;

typedef struct HpFramePlayer {
    unsigned char unknown_0000[0x28];
    HpPoseState poses[3];
    unsigned char unknown_0130[0xa8];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5cc];
    unsigned char active;
    unsigned char unknown_07ad[0x5b3];
    int history_count;
    unsigned char unknown_0d64[0xa1c];
    short input_history[7500];
    int impact;
    unsigned char unknown_521c[0x62];
    unsigned char view;
    unsigned char sound;
} HpFramePlayer;

typedef struct HpControlState {
    unsigned char unknown_00[0x28];
    int * GAME_PTR value;
} HpControlState;

typedef struct HpControlPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x54];
    unsigned int previous_buttons;
    unsigned char unknown_0084[0x104];
    GsCOORDINATE2 coordinate;
    SVECTOR rotation;
    int render_index;
    BpAnimationPlayback playback;
    HpControlState * GAME_PTR state;
    unsigned char unknown_06dc[0x61c];
    short reverse;
} HpControlPlayer;

typedef struct HpHudFont {
    unsigned char unknown_00[4];
    unsigned char red, green, blue;
    unsigned char unknown_07[0x1B];
    short height;
    unsigned char unknown_24[0x10];
} HpHudFont;

typedef RaceHudFont HpHudFontInit;

typedef struct HpEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} HpEffectEntry;

typedef struct HpEffects {
    HpEffectEntry * GAME_PTR entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} HpEffects;

HpEffects *HpAllocateTrail(int count, CVECTOR *color);

typedef struct HpModelResources {
    unsigned int unknown_00;
    HpModelHeader * GAME_PTR model;
    HpCoordinateHeader * GAME_PTR coordinates;
    void * GAME_PTR data;
} HpModelResources;

void HpPrepareModelResources(HpModelResources *resources);

typedef struct HpRelativeVectorHeader {
    unsigned int unknown_00;
    short count;
    short unknown_06;
    unsigned int offset;
} HpRelativeVectorHeader;

void HpPrepareRelativeVectors(HpRelativeVectorHeader *data);

typedef struct HpMenuTextures {
    SpriteTexture entries[3];
} HpMenuTextures;

typedef struct HpMenuColors {
    CVECTOR entries[2];
} HpMenuColors;

typedef struct HpProgressTextures {
    SpriteTexture entries[2];
} HpProgressTextures;

typedef struct HpStatusIcons {
    Sprite16Texture entries[7];
} HpStatusIcons;

typedef struct HpStatusPages {
    unsigned short entries[7];
} HpStatusPages;

typedef struct HpStatusTextures {
    SpriteTexture entries[12];
} HpStatusTextures;

typedef union HpTextWork {
    unsigned char * GAME_PTR pointer;
    unsigned int value;
} HpTextWork;

typedef union HpScoreTagWork {
    GameULong value;
    PrimitiveTag tag;
} HpScoreTagWork;

typedef struct HpRankingRecord {
    unsigned int score;
    unsigned int name;
    unsigned char character;
    unsigned char board;
    unsigned char unknown_0a[2];
} HpRankingRecord;

typedef struct HpRankingProgress {
    HpRankingRecord records[3];
    unsigned int best;
    char strings[2][34];
} HpRankingProgress;

typedef struct HpMenuResults {
    int entries[3];
} HpMenuResults;

typedef struct HpScoreLabelPositions {
    struct { int x, y; } entries[3];
} HpScoreLabelPositions;

typedef struct HpMarkerTextures {
    Sprite16Texture entries[2];
} HpMarkerTextures;

typedef struct HpRelativeTableHeader {
    unsigned short unknown_00;
    unsigned char relocation;
    unsigned char count;
} HpRelativeTableHeader;

unsigned int HpRelocateRelativeTable(HpRelativeTableHeader *table);

/* Text advance view of the shared font record. */
typedef struct HpHudFontAdvance {
    unsigned char unknown_00[4];
    unsigned char red, green, blue;
    unsigned char unknown_07[0x19];
    short width;
    short height;
    unsigned char unknown_24[0x10];
} HpHudFontAdvance;

int HpRelocatePointerTable(unsigned int *entry);

typedef struct HpCollisionPlayer {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    unsigned char unknown_0094[0x48];
    VECTOR previous;
    unsigned char unknown_00ec[0xee];
    short angle;
    unsigned char unknown_01dc[0xb00];
    short * GAME_PTR parameters;
    unsigned char unknown_0ce0[0x18];
    short reverse;
    unsigned char unknown_0cfa[0x454e];
    VECTOR velocity;
} HpCollisionPlayer;

typedef struct HpScoreEntry {
    unsigned char unknown_00[0x14];
    unsigned int score;
    unsigned char unknown_18[0x1c];
} HpScoreEntry;

typedef struct HpResultState {
    unsigned char unknown_0000[0x8f4];
    HpScoreEntry * GAME_PTR entries;
    unsigned char unknown_08f8[0x482];
    short penalty;
    unsigned char unknown_0d7c[0x9f4];
    int history0, history1, history2, history3;
} HpResultState;

typedef struct HpSamplePlayer {
    BpStartPlayer start;
    unsigned char unknown_00d8[0xb0];
    GsCOORDINATE2 body_coordinate;
    SVECTOR rotation;
    int render_index;
    BpAnimationPlayback playback;
    unsigned char unknown_06d8[0x62c];
    GsCOORDINATE2 slope_coordinate;
    SVECTOR slope_rotation;
} HpSamplePlayer;

typedef struct HpTrickLabels {
    char * GAME_PTR names[14];
} HpTrickLabels;

typedef struct HpTrickScore {
    unsigned char speed;
    unsigned char fakie_start;
    unsigned char backside;
    unsigned char hold;
    unsigned char trick1;
    unsigned char trick2;
    unsigned char landing;
    unsigned char alley_oop;
    unsigned char fakie_end;
    unsigned char unknown_09;
    short spin;
    short flip;
    short rotation_3d;
    unsigned short length;
    unsigned char unknown_12[2];
    int score;
    unsigned char unknown_18[0x18];
    short lip;
} HpTrickScore;

typedef struct HpResourceSnapshot {
    unsigned int words[0x44b0 / sizeof(unsigned int)];
} HpResourceSnapshot;

typedef struct HpPointsSuffix {
    char text[4];
} HpPointsSuffix;

typedef struct HpRatingTextures {
    SpriteTexture entries[7];
} HpRatingTextures;

typedef struct HpRatingTiming {
    short enter;
    short hold;
    short exit;
} HpRatingTiming;

typedef struct HpRatingTimings {
    HpRatingTiming entries[7];
} HpRatingTimings;

typedef struct HpBannerTextures {
    SpriteTexture entries[6];
} HpBannerTextures;

typedef struct HpBounceTimes {
    short entries[4];
} HpBounceTimes;

#define HP_PATH_CONTROLS(row) ((BpPathControls *)&GAME_LOAD(GAME_GLOBAL(gHpPathRows))[row])

typedef struct HpRunPlayer {
    unsigned char unknown_0000[0x28];
    HpPoseState poses[3];
    unsigned char unknown_0130[0xa8];
    SVECTOR rotation;
    int render_index;
    unsigned char unknown_01e4[0x4f4];
    HpImpactCamera * GAME_PTR camera;
    HpRuntimeMotion motion;
    unsigned char unknown_0730[0x7c];
    unsigned char shade;
    unsigned char unknown_07ad[0x27];
    int value_07d4;
    unsigned char unknown_07d8[0x28];
    int remaining;
    unsigned char unknown_0804[0xf0];
    BpRunScore * GAME_PTR scores;
    unsigned char unknown_08f8[0x36];
    short score_index;
    unsigned char unknown_0930[0x424];
    short pitch;
    unsigned char unknown_0d56[4];
    short run;
    unsigned char unknown_0d5c[4];
    int frame;
    unsigned char unknown_0d64[4];
    int playback;
    unsigned char unknown_0d6c[0xa];
    short last_frame;
    short finish_frame;
    unsigned char unknown_0d7a[0x9f6];
    int times[4];
    short input_history[7500];
    unsigned char unknown_5218[8];
    short value_5220;
    unsigned char unknown_5222[0x26];
    VECTOR velocity;
    int speed;
    unsigned char unknown_525c[0x1c];
    short active;
    unsigned char unknown_527a[4];
    signed char view;
    unsigned char sound;
    HpStartRecord * GAME_PTR record;
} HpRunPlayer;

typedef struct HpRunDelays {
    short primary;
    short secondary;
} HpRunDelays;

typedef struct HpHudMotion {
    unsigned char unknown_00[0x1c];
    int half_turns;
} HpHudMotion;

typedef struct HpHudState {
    unsigned char unknown_00[0x0c];
    unsigned char unknown_0c[0x10];
    unsigned char unknown_1c[4];
    int mode;
    unsigned char unknown_24[0x10];
    int frame;
    int remaining;
    int rotation_counter;
    int rotation_direction;
    unsigned char unknown_44[0xe8];
} HpHudState;

typedef struct HpHudPlayer {
    unsigned char unknown_0000[0x6d8];
    HpImpactCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0x58];
    HpHudMotion motion;
    unsigned char unknown_0754[0x18];
    unsigned short penalty;
    unsigned char unknown_076e[0x4c];
    short position;
    unsigned char unknown_07bc[4];
    short move_left;
    unsigned char unknown_07c2[6];
    HpHudState hud;
    HpScoreRecord * GAME_PTR records;
    unsigned char unknown_08f8[0x36];
    short score_index;
    unsigned char unknown_0930[0x42a];
    short run;
    unsigned char unknown_0d5c[0x1e];
    short count;
    unsigned char unknown_0d7c[0x9f4];
    int times[4];
} HpHudPlayer;

typedef struct HpCheckpointView {
    unsigned char unknown_0000[0x7e0];
    int timer;
    int state;
    int difference;
    unsigned char unknown_07ec[0x56e];
    short run;
    short previous_run;
    unsigned char unknown_0d5e[0xa12];
    int times[4];
    unsigned char unknown_1780[0x3afc];
    short order;
} HpCheckpointView;

#define HP_MOTION(data) ((HpMotionState *)(data))

typedef struct HpPathOwner {
    unsigned char unknown_000[0x2c];
    int position[3];
    unsigned char unknown_038[4];
    short pose;
    short moving;
    unsigned char unknown_040[0x34];
    int reference_height;
    unsigned char unknown_078[0x660];
    HpSlopeExtended * GAME_PTR state;
} HpPathOwner;

/* View-controller layout of the shared player and motion allocations. */
typedef struct HpViewState {
    short mode;
    unsigned char unknown_002[6];
    short timer;
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height;
    short saved_height_086;
    unsigned char unknown_088[0x108];
    int active;
    unsigned char unknown_194[0x10];
    int saved_pose;
} HpViewState;

typedef struct HpViewOwner {
    unsigned char unknown_000[0x24];
    int turn;
    unsigned char unknown_028[0x14];
    short pose;
    unsigned char unknown_03e[0x686];
    int action;
    unsigned char unknown_6c8[0x10];
    HpViewState * GAME_PTR state;
    unsigned char unknown_6dc[0x64];
    short input_previous;
    short input_current;
    unsigned char unknown_744[0x5b4];
    short reverse;
    unsigned char unknown_cfa[0x5a];
    short pitch;
    short target_pitch;
    unsigned char unknown_d58[0x44f0];
    VECTOR velocity;
    unsigned char unknown_5258[0x28];
    HpStartRecord * GAME_PTR record;
} HpViewOwner;

typedef union HpViewWork {
    int value;
    HpViewState * GAME_PTR state;
} HpViewWork;

typedef struct HpInitializationResource {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[4];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_01d8[0x500];
    BpMotionSetup * GAME_PTR camera;
    HpRuntimeMotion motion;
    short value_0730;
    short value_0732;
    unsigned char unknown_0734[0x78];
    unsigned char shade;
    unsigned char unknown_07ad[0x3];
    int value_07b0;
    short value_07b4;
    short value_07b6;
    short value_07b8;
    short value_07ba;
    short value_07bc;
    short value_07be;
    short value_07c0;
    short value_07c2;
    short value_07c4;
    short value_07c6;
    int value_07c8;
    int value_07cc;
    int value_07d0;
    int value_07d4;
    int value_07d8;
    unsigned char unknown_07dc[0x4];
    int value_07e0;
    int value_07e4;
    int value_07e8;
    int value_07ec;
    int value_07f0;
    int value_07f4;
    int value_07f8;
    int value_07fc;
    int remaining;
    int value_0804;
    int value_0808;
    int value_080c;
    int value_0810;
    int value_0814;
    int value_0818;
    GsDOBJ2 * GAME_PTR model;
    short indices[98];
    short value_08e4;
    short secondary_indices[5];
    short value_08f0;
    unsigned char unknown_08f2[2];
    BpRunScore * GAME_PTR scores;
    BpRunScore current;
    short score_limit;
    short score_index;
    int value_0930;
    BpMoveInput moves[13];
    HpRiderProfile * GAME_PTR profile;
    short value_0ce0, value_0ce2, value_0ce4, value_0ce6;
    short value_0ce8, value_0cea, value_0cec, value_0cee;
    short value_0cf0, value_0cf2, value_0cf4, value_0cf6;
    short reverse;
    unsigned char unknown_0cfa[2];
    int initial_reverse;
    int value_0d00;
    GsCOORDINATE2 secondary_coordinate;
    unsigned char unknown_0d54[6];
    short run;
    short value_0d5c;
    unsigned char unknown_0d5e[0x1e];
    BpRunScore score_storage[49];
    unsigned char unknown_1770[0x3aa8];
    int impact;
    int value_521c;
    short value_5220;
    unsigned char unknown_5222[0x2];
    int value_5224;
    int value_5228;
    int value_522c;
    unsigned char unknown_5230[0x4];
    int value_5234;
    unsigned char unknown_5238[0x40];
    short active;
    short value_527a;
    short order;
    signed char view;
    unsigned char sound;
    HpStartRecord * GAME_PTR record;
} HpInitializationResource;

#include "bp.h"

/* HP reuses the scoring prefix; origin_x holds distance and origin_z heading. */
typedef struct HpScore {
    BpScore score;
    short direction;
    short unknown_32;
} HpScore;

typedef struct HpScorePlayer {
    unsigned char unknown_0000[0x6dc];
    BpScoreLimit limit;
    unsigned char unknown_0700[0x34];
    BpScoreMotion motion;
    unsigned char unknown_075c[0x198];
    unsigned char * GAME_PTR records;
    unsigned char unknown_08f8[0x36];
    short record_index;
    unsigned char unknown_0930[4];
    BpScoreMove moves[13];
    unsigned char unknown_0cdc[0xa];
    BpScoreSelection selections[2];
    unsigned char unknown_0cee[0xa];
    short reverse;
    short unknown_0cfa;
    int direction;
} HpScorePlayer;

typedef struct HpCoursePlayer {
    HpRenderEntry * GAME_PTR entry;
    int render_x, render_y, render_z;
    unsigned char unknown_0010[4];
    short related[3];
    unsigned char unknown_001a[0xe];
    BpSurfaceState current;
    BpSurfaceState previous;
    unsigned char unknown_00d8[0x58];
    BpSurfaceState alternate;
    unsigned char unknown_0188[0x52];
    short angle;
    unsigned char unknown_01dc[0x55c];
    int braking;
    int unknown_073c;
    short action;
    unsigned char unknown_0742[0x2c];
    short saved_state;
    short state;
    unsigned char unknown_0772[0x58e];
    int damping;
    unsigned char unknown_0d04[0x4534];
    VECTOR force;
    VECTOR velocity;
    int speed;
    unsigned char unknown_525c[0xa];
    short course_mode;
    short unknown_5268;
    short course_angle;
    short balance;
    short side;
    short course_timer;
    signed char course;
    signed char segment;
    unsigned char unknown_5274[6];
    short course_button;
} HpCoursePlayer;

typedef struct HpTriangleWork {
    unsigned char unknown_00[0x1c];
    SVECTOR vertices[4];
    VECTOR normal;
} HpTriangleWork;

typedef struct HpBoundaryPoint {
    int x, z;
} HpBoundaryPoint;

typedef struct HpBoundarySegment {
    unsigned short first, second, surface;
} HpBoundarySegment;

typedef struct HpBoundaryContact {
    unsigned char unknown_00[0x2e];
    short timer;
    unsigned int segment;
} HpBoundaryContact;

typedef struct HpBoundaryList {
    unsigned char unknown_00[0x14];
    unsigned short count;
    unsigned short unknown_16;
    unsigned short * GAME_PTR segments;
} HpBoundaryList;

typedef struct HpTriggerSounds {
    short values[3];
} HpTriggerSounds;

typedef struct HpTriggerList {
    unsigned char unknown_00[0x16];
    unsigned short count;
    unsigned short * GAME_PTR segments;
    unsigned short * GAME_PTR indices;
} HpTriggerList;

/* The two index lists beginning at HpInitializationResource.indices. */
typedef struct HpTriggerHistory {
    short entries[98];
    short count;
    short collected[5];
    short collected_count;
} HpTriggerHistory;

typedef struct HpCollisionTable {
    short rows[5][3];
} HpCollisionTable;

typedef struct HpCollisionResponse {
    int mode, braking, word_08;
    short turn, target_turn;
    int x, y, word_18, word_1c, z, word_24;
    short word_28, word_2a, timer, word_2e;
    unsigned char unknown_30[10];
    short locked, pending;
} HpCollisionResponse;

typedef struct HpCollisionOwner {
    unsigned char unknown_0000[0x1da];
    short angle;
    unsigned char unknown_01dc[0x4fc];
    HpImpactCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0x58];
    HpCollisionResponse response;
    unsigned char unknown_0774[0x584];
    short reverse;
    unsigned char unknown_0cfa[0x80];
    short collisions;
    unsigned char unknown_0d7c[0x44cc];
    VECTOR velocity;
    int speed, saved_speed;
    unsigned char unknown_5260[0x18];
    short active;
    unsigned char unknown_527a[4];
    signed char view;
    unsigned char volume;
    HpStartRecord * GAME_PTR record;
} HpCollisionOwner;

typedef struct HpReplayState {
    int signature;
    int value_04;
    signed char character;
    unsigned char course;
    short settings[2];
    short last_frame;
    short finish_frame;
    short count;
    BpRunScore scores[49];
    int offsets[4];
    short input_history[7500];
} HpReplayState;

typedef struct HpReplayPlayer {
    unsigned char unknown_0000[0x8f4];
    BpRunScore * GAME_PTR scores;
    BpRunScore current;
    unsigned char unknown_092c[0x434];
    int frame;
    int value_0d64;
    HpReplayState replay;
} HpReplayPlayer;

typedef struct HpRecoveryPlayer {
    unsigned char unknown_0000[0x28];
    HpPoseState poses[3];
    unsigned char unknown_0130[0xa8];
    SVECTOR rotation;
    int render_index;
    BpAnimationPlayback playback;
    HpImpactCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0x50];
    short direction;
    unsigned char unknown_072e[0x7e];
    unsigned char fade;
    unsigned char unknown_07ad[0x147];
    BpRunScore * GAME_PTR records;
    BpRunScore saved_score;
    short record_count;
    short record_index;
    int recording;
    unsigned char unknown_0934[0x3c4];
    short reverse;
    unsigned char unknown_0cfa[0x66];
    int history_count;
    unsigned char unknown_0d64[0xa1c];
    short input_history[7500];
    unsigned char unknown_5218[4];
    int timer;
    unsigned char unknown_5220[4];
    VECTOR impact_position;
    int saved_pose;
    unsigned char unknown_5238[0x10];
    VECTOR velocity;
    int speed;
    unsigned char unknown_525c[0x18];
    HpEffects * GAME_PTR effects;
    unsigned char unknown_5278[6];
    signed char view;
} HpRecoveryPlayer;

typedef struct HpCameraScript {
    short first_frame, last_frame;
    unsigned char position_mode;
    signed char target_mode;
    short unknown_06;
    int x, y, z;
    int target_x, target_y, target_z;
    short frame;
    short unknown_22;
} HpCameraScript;

/* Overlapping views used by the scripted camera. */
typedef union HpScriptCamera {
    HpMotionCamera camera;
    HpViewState state;
    HpMotionState motion;
} HpScriptCamera;

typedef struct HpScriptPlayer {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    short frame;
    unsigned char unknown_0096[0x36];
    int height;
    unsigned char unknown_00d0[0xc];
    VECTOR previous_position;
} HpScriptPlayer;

typedef union HpMoveStages {
    BpScoreSelection slots[2];
    short by_stage[2][2];
} HpMoveStages;

typedef struct HpRideUpdate {
    unsigned char unknown_0000[0x1a];
    short jump_state;
    short jump_started;
    short unknown_001e;
    int body_pitch;
    int body_roll;
    BpSurfaceState surfaces[4];
    GsCOORDINATE2 coordinate;
    SVECTOR rotation;
    int render_index;
    BpAnimationPlayback playback;
    HpMotionState * GAME_PTR motion;
    HpRuntimeMotion tuning;
    short value_0730;
    short value_0732;
    BpPlayerControl control;
    BpControlFlags flags;
    BpControlEffects effects;
    unsigned char unknown_0818[0xdc];
    HpScore * GAME_PTR scores;
    HpScore score;
    short score_limit;
    short score_index;
    int recording;
    BpMoveInput moves[13];
    HpRiderProfile * GAME_PTR profile;
    short lean;
    short air_frames;
    short short_landing;
    HpMoveStages tricks;
    short stage[2];
    short move_slot;
    short finish_move;
    short holding_move;
    short reverse;
    short unknown_0cfa;
    int initial_reverse;
    int damping;
    GsCOORDINATE2 slope_coordinate;
    SVECTOR slope_rotation;
    short previous_run;
    short unknown_0d5e;
    int frame;
    int sample_index;
    unsigned char unknown_0d68[0x12];
    short crash_count;
    BpRunScore score_storage[49];
    int times[4];
    short input_history[7500];
    int impact;
    int timer;
    short value_5220;
    unsigned char unknown_5222[0x26];
    VECTOR velocity;
    int speed;
    int deceleration;
    int unknown_5260;
    short value_5264;
    short course_mode;
    short previous_course_mode;
    short course_angle;
    short balance;
    short side;
    short course_timer;
    unsigned char unknown_5272[6];
    short active;
    short course_button;
    short order;
    unsigned char view;
    unsigned char sound;
    HpStartRecord * GAME_PTR record;
} HpRideUpdate;


/* Shared declarations for authored storage objects. */
extern const int gHpSoundPitch[5]; GAME_ADDRESS(gHpSoundPitch, 0x80092BA8)
extern const int gHpSoundSample[5]; GAME_ADDRESS(gHpSoundSample, 0x80092BBC)
extern const int gHpNoiseScale[5]; GAME_ADDRESS(gHpNoiseScale, 0x80092BD0)
extern const int gHpNoiseBase[5]; GAME_ADDRESS(gHpNoiseBase, 0x80092BE4)
extern const int gHpNoiseVolume[5]; GAME_ADDRESS(gHpNoiseVolume, 0x80092BF8)
extern const int gHpVoiceVolume[5]; GAME_ADDRESS(gHpVoiceVolume, 0x80092C0C)
extern HpScoreLabelPositions gHpScoreLabelPositions; GAME_ADDRESS(gHpScoreLabelPositions, 0x80093244)
extern int gHpCourseTargetTimes[10]; GAME_ADDRESS(gHpCourseTargetTimes, 0x80093834)
extern short gHpTrickSoundTable[6]; GAME_ADDRESS(gHpTrickSoundTable, 0x80093B18)
extern short gHpAlternateTrickSounds[8]; GAME_ADDRESS(gHpAlternateTrickSounds, 0x80093B24)
extern short gHpTrickSoundIndices[14]; GAME_ADDRESS(gHpTrickSoundIndices, 0x80093B34)
extern short gHpTrickVoiceTable[2]; GAME_ADDRESS(gHpTrickVoiceTable, 0x80093B50)
extern int gHpCourseValueTables[16][3]; GAME_ADDRESS(gHpCourseValueTables, 0x80095950)
extern short gHpBannerSpacing[12]; GAME_ADDRESS(gHpBannerSpacing, 0x80095A10)
extern RacePadState gHpControllerBuffers[2]; GAME_ADDRESS(gHpControllerBuffers, 0x8009AA24)


/* Image-local names for shared DATA initializers. */

extern int gHpPauseOptionCount; GAME_ADDRESS(gHpPauseOptionCount, 0x80091858)
extern RaceModeValue gHpEffectCourseIds[4]; GAME_ADDRESS(gHpEffectCourseIds, 0x80091860)
extern RaceVolumeRange gHpMenuRanges[16]; GAME_ADDRESS(gHpMenuRanges, 0x80093730)
extern RaceCourseColors gHpCourseColors[16]; GAME_ADDRESS(gHpCourseColors, 0x80093770)
extern RaceSkyAngles gHpPlayerSetupModes[16]; GAME_ADDRESS(gHpPlayerSetupModes, 0x800937F0)
extern const int gHpPrimaryCoordinateIndices[12]; GAME_ADDRESS(gHpPrimaryCoordinateIndices, 0x8009385C)
extern const int gHpAlternateCoordinateIndices[7]; GAME_ADDRESS(gHpAlternateCoordinateIndices, 0x8009388C)
extern const unsigned char gHpAnimationIndices[101]; GAME_ADDRESS(gHpAnimationIndices, 0x8009392C)
extern BpRiderTuningEntry gHpRiderTuning[14]; GAME_ADDRESS(gHpRiderTuning, 0x80093A8C)
extern RaceRespawnStart gHpCourseStartTables[10][58]; GAME_ADDRESS(gHpCourseStartTables, 0x80093E20)
extern int gHpCourseProgressLimits[10][2]; GAME_ADDRESS(gHpCourseProgressLimits, 0x80095A30)
extern unsigned short gHpPathLayouts[5][6]; GAME_ADDRESS(gHpPathLayouts, 0x80095A8C)
extern BpCameraRecord gHpCourseCameraRecords[405]; GAME_ADDRESS(gHpCourseCameraRecords, 0x80095AD0)
extern BpCourseRecordList gHpCameraRecordLists[16]; GAME_ADDRESS(gHpCameraRecordLists, 0x800993C4)

extern unsigned short gHpUpMask; GAME_ADDRESS(gHpUpMask, 0x8009944C)
extern unsigned short gHpDownMask; GAME_ADDRESS(gHpDownMask, 0x8009944E)
extern unsigned short gHpLeftMask; GAME_ADDRESS(gHpLeftMask, 0x80099450)
extern unsigned short gHpRightMask; GAME_ADDRESS(gHpRightMask, 0x80099452)
extern unsigned short gHpTriangleMask; GAME_ADDRESS(gHpTriangleMask, 0x80099454)
extern unsigned short gHpCrossMask; GAME_ADDRESS(gHpCrossMask, 0x80099456)
extern unsigned short gHpSquareMask; GAME_ADDRESS(gHpSquareMask, 0x80099458)
extern unsigned short gHpCircleMask; GAME_ADDRESS(gHpCircleMask, 0x8009945A)
extern unsigned short gHpBit9Mask; GAME_ADDRESS(gHpBit9Mask, 0x8009945C)
extern unsigned short gHpBit10Mask; GAME_ADDRESS(gHpBit10Mask, 0x8009945E)
extern unsigned short gHpSelectMask; GAME_ADDRESS(gHpSelectMask, 0x80099460)
extern unsigned short gHpR1Mask; GAME_ADDRESS(gHpR1Mask, 0x80099462)
extern unsigned short gHpR2Mask; GAME_ADDRESS(gHpR2Mask, 0x80099464)
extern unsigned short gHpL1Mask; GAME_ADDRESS(gHpL1Mask, 0x80099466)
extern unsigned short gHpL2Mask; GAME_ADDRESS(gHpL2Mask, 0x80099468)
extern unsigned short gHpStartMask; GAME_ADDRESS(gHpStartMask, 0x8009946A)

extern volatile short gHpPauseMenuX; GAME_ADDRESS(gHpPauseMenuX, 0x8009185C)
extern short gHpPauseMenuY; GAME_ADDRESS(gHpPauseMenuY, 0x8009185E)
#endif
