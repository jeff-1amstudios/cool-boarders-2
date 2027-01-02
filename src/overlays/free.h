#ifndef CB2_FREE_H
#define CB2_FREE_H

#include "main.h"
#include "race_data.h"

void FreeReleaseLoadedFiles(FileLoadState *state);

typedef struct FreeObject {
    unsigned char unknown_000[0x1f4];
    void * GAME_PTR buffer_1f4;
    void * GAME_PTR buffer_1f8;
    void * GAME_PTR buffer_1fc;
    unsigned char unknown_200[0x4714];
    void * GAME_PTR effects;
    unsigned char unknown_4918[0xc];
} FreeObject;

int FreeAllocatePlayerResources(void);

typedef struct FreeRenderEntry {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[38];
} FreeRenderEntry;

typedef struct FreeRenderView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[12];
    GsDOBJ3 * GAME_PTR objects;
    int object_count;
    unsigned char unknown_1ec[0xA68];
    short forward_order;
} FreeRenderView;

/* Motion prefix at object byte 0x28; position starts at object byte 0x2c. */
typedef struct FreeMotion {
    int unknown_00;
    int x, y, z;
    unsigned char unknown_10[4];
    short mode;
} FreeMotion;

typedef struct FreeResetView {
    FreeRenderView render;
    unsigned char unknown_c58[8];
    GameULong reset_c60;
} FreeResetView;

typedef struct FreePlayerHeadingView {
    unsigned char unknown_0000[0x96];
    short state_96;
    unsigned char unknown_0098[0xB0];
    int state_148;
    unsigned char unknown_014c[0x8E];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    unsigned short * GAME_PTR surface;
    unsigned char unknown_06dc[0x48];
    int value_724;
    unsigned char unknown_0728[6];
    short mode;
    unsigned char unknown_0730[0x41B8];
    GameLong motion_x;
    unsigned char unknown_48ec[4];
    GameLong motion_z;
} FreePlayerHeadingView;

void FreeUpdatePlayerSound(FreePlayerHeadingView *view, int value);

/* Partial render-state view of the larger FreeObject allocation. */
typedef struct FreePlayerRenderStateView {
    unsigned char unknown_000[0x1E0];
    int result;
    unsigned char unknown_1e4[0x4F4];
    short * GAME_PTR surface;
} FreePlayerRenderStateView;

typedef struct FreeSpawn {
    short entry;
    unsigned char unknown_02;
    unsigned char variant;
    int track_position;
    unsigned char unknown_08[0x4c];
    int value_54;
    short index;
    unsigned char kind;
    unsigned char flags;
    unsigned char unknown_5c[8];
    short placement;
} FreeSpawn;

typedef struct FreeMotionState {
    int unknown_00;
    VECTOR position;
    short mode;
    short state;
    int value_18;
    unsigned char unknown_1c[0x30];
    int value_4c;
    int value_50;
    int value_54;
} FreeMotionState;

typedef struct FreeSurfaceState {
    short unknown_00;
    short value_02, value_04, value_06, value_08;
    unsigned char unknown_0a[0x19a];
    int entry;
    int value_1a8, value_1ac, value_1b0;
} FreeSurfaceState;

/* Field view of the full player allocation, through the saved spawn pointer. */
typedef struct FreeSpawnPlayerView {
    unsigned char unknown_000[0x28];
    FreeMotionState motion[4];
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[8];
    unsigned char render_data[0x4e0];
    int active;
    unsigned char unknown_6c8[0x10];
    FreeSurfaceState * GAME_PTR surface;
    int track_position;
    unsigned char unknown_6e0[0x1c];
    int speed;
    unsigned char unknown_700[0x20];
    int value_720, value_724;
    unsigned char unknown_728[4];
    short value_72c, mode;
    unsigned char unknown_730[0x508];
    int value_c38;
    unsigned char unknown_c3c[0x18];
    short forward_order;
    unsigned char unknown_c56[0xa];
    int reset_c60;
    unsigned char unknown_c64[0x3c84];
    VECTOR velocity;
    int saved_speed;
    unsigned char unknown_48fc[0x18];
    void * GAME_PTR effects;
    unsigned char unknown_4918[4];
    short spawn_index;
    unsigned char spawn_kind, spawn_flags;
    FreeSpawn * GAME_PTR spawn;
} FreeSpawnPlayerView;

typedef struct FreeSetupValues {
    unsigned int word_00, word_04, word_08;
} FreeSetupValues;

typedef struct FreeSetupLink {
    unsigned char unknown_00[0x1C];
    int value;
    unsigned char unknown_20[0x28];
    int * GAME_PTR progress;
} FreeSetupLink;

typedef struct FreeSetupSource {
    unsigned char unknown_0000[0x70];
    FreeSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0080[0x1200];
    FreeSetupLink * GAME_PTR link;
    short value;
} FreeSetupSource;

typedef struct FreeSetupState {
    FreeSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0010[0x4DC];
    short value;
    unsigned char unknown_04ee[2];
    FreeSetupLink * GAME_PTR link;
} FreeSetupState;

/* Checkpoint timing fields within the complete 0x4924-byte player allocation. */
typedef struct FreeCheckpointView {
    unsigned char unknown_0000[0x7e0];
    int timing_active;
    int timing_state;
    int timing_difference;
    unsigned char unknown_07ec[0x4ca];
    short checkpoint;
    short previous_checkpoint;
    unsigned char unknown_0cba[0x156];
    int checkpoint_times[4];
    unsigned char unknown_0e20[0x3afc];
    short mode;
    unsigned char unknown_491e[6];
} FreeCheckpointView;

typedef struct FreeScoreEntry {
    unsigned char unknown_00[0x14];
    unsigned int score;
    unsigned char unknown_18[0x1c];
} FreeScoreEntry;

/* Result fields in the complete player allocation. */
typedef struct FreeResultPlayerView {
    unsigned char unknown_000[0x850];
    FreeScoreEntry * GAME_PTR entries;
    unsigned char unknown_854[0x482];
    short penalty;
    unsigned char unknown_cd8[0x138];
    int checkpoint_times[4];
} FreeResultPlayerView;

/* Field view of the player state saved before opening the result menu. */
typedef struct FreeMenuPlayerView {
    unsigned char unknown_000[0xcbc];
    int value_cbc;
    unsigned char unknown_cc0[0x12];
    short saved_value;
} FreeMenuPlayerView;

/* Reset-field view of the larger FreeSurfaceState allocation. */
typedef struct FreeSurfaceSample {
    int x, y, z;
    SVECTOR rotation;
    int active;
} FreeSurfaceSample;

typedef struct FreeSurfaceResetView {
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
    FreeSurfaceSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} FreeSurfaceResetView;

typedef struct FreePitchMotionState {
    unsigned char unknown_000[0x10];
    int translation_y;
    unsigned char unknown_014[0x18];
    SVECTOR rotation;
    int word_034;
    MATRIX matrix;
    unsigned char unknown_058[0x24];
    int word_07c;
    unsigned char unknown_080[4];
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
    FreeSurfaceSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} FreePitchMotionState;

typedef struct FreeMotionExtended {
    FreePitchMotionState motion;
    int saved_height;
} FreeMotionExtended;

typedef struct FreePitchMotionPlayer {
    unsigned char unknown_000[0x2C];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19A];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    FreeMotionExtended * GAME_PTR motion;
    unsigned char unknown_6dc[0x6C];
    int movement;
    unsigned char unknown_74c[0x508];
    short reverse;
    unsigned char unknown_c56[0x5A];
    short rotation_x;
    short unknown_cb2;
    short rotation_y;
} FreePitchMotionPlayer;

typedef union FreePitchWork {
    int value;
    unsigned int bits;
    short * GAME_PTR cursor;
} FreePitchWork;

int FreeUpdateMotionTransform(FreeObject *camera_player, int active, int frozen);

typedef struct FreePlayerMotionView {
    unsigned char unknown_0000[0x2C];
    VECTOR position;
    short state;
    short airborne;
    unsigned char unknown_0040[0x19A];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    FreeSurfaceResetView * GAME_PTR motion;
    unsigned char unknown_06dc[0x28];
    int progress;
    unsigned char unknown_0708[0x54C];
    short reverse;
    unsigned char unknown_0c56[0x3C96];
    int vertical_motion;
} FreePlayerMotionView;

void FreeUpdateTrackingPose(FreeObject *camera_player, int progress, int frozen);

/* Coordinate view of the motion state beginning at byte 0x34. */
typedef struct FreeMotionTransform {
    unsigned char unknown_000[0x2C];
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
} FreeMotionTransform;

void FreeSetPlayerRelativeTranslation(FreePitchMotionPlayer *player, int *position);

void FreeSetAlternatePlayerRelativeTranslation(FreePitchMotionPlayer *player, int *position);

typedef struct FreeCameraState {
    unsigned char unknown_000[0xC];
    GsRVIEW2 view;
    unsigned char unknown_02c[0x17C];
    int position[3];
} FreeCameraState;

void FreeSetPlayerRelativeView(FreePitchMotionPlayer *player, int *position);

typedef struct FreePoseInput {
    unsigned char unknown_00[0x64];
    short amount;
} FreePoseInput;

typedef struct FreePosePlayer {
    FreePitchMotionPlayer player;
    unsigned char unknown_cb8[0x3C68];
    FreePoseInput * GAME_PTR pose;
} FreePosePlayer;

typedef struct FreePoseState {
    FreeMotionTransform transform;
    short height;
    unsigned char unknown_086[0x11E];
    int saved_height;
} FreePoseState;

void FreeResetPlayerPose(FreePosePlayer *player);

typedef struct FreeSurfaceMotionState {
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
} FreeSurfaceMotionState;

typedef struct FreeSurfaceMotionPlayer {
    unsigned char unknown_0000[0x80];
    FreeSurfaceMotionState surface;
    unsigned char unknown_00d8[0x58];
    FreeSurfaceMotionState alternate_surface;
    unsigned char unknown_0188[0xAD4];
    int slow;
    unsigned char unknown_0c60[0x3C78];
    int motion_x;
    int motion_y;
    int motion_z;
    unsigned char unknown_48e4[8];
    int vertical_speed;
} FreeSurfaceMotionPlayer;

void FreeApplySurfaceDisplacement(FreeSurfaceMotionPlayer *player);

typedef struct FreePlayerSlopeView {
    unsigned char unknown_000[0x28];
    FreeSurfaceMotionState surface;
    unsigned char unknown_080[0xB0];
    FreeSurfaceMotionState alternate_surface;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    FreeSurfaceResetView * GAME_PTR motion;
    unsigned char unknown_6dc[0x5E4];
    int history_index;
} FreePlayerSlopeView;

typedef struct FreeImpulseParameters {
    int scale;
} FreeImpulseParameters;

typedef struct FreePlayerImpulseView {
    unsigned char unknown_0000[0xC38];
    FreeImpulseParameters * GAME_PTR parameters;
    unsigned char unknown_0c3c[0x3CA0];
    int acceleration_y;
} FreePlayerImpulseView;

void FreeApplyAcceleration(FreePlayerImpulseView *player, int alternate);

typedef struct FreePlayerDirectionalImpulseView {
    unsigned char unknown_0000[0xC54];
    short direction;
    unsigned char unknown_0c56[0x3C82];
    int acceleration_x;
    int acceleration_y;
    int acceleration_z;
} FreePlayerDirectionalImpulseView;

void FreeApplyDirectionalForce(FreePlayerDirectionalImpulseView *player, int mode);

void FreeApplyAlternateDirectionalForce(FreePlayerDirectionalImpulseView *player, int mode);

typedef struct FreeAllocationCounts {
    int unknown_00, unknown_04;
    int count;
} FreeAllocationCounts;

typedef struct FreeAllocationEntries {
    int unknown_00;
    unsigned short count;
} FreeAllocationEntries;

typedef struct FreeSnapshot {
    unsigned int words[11000];
} FreeSnapshot;

typedef struct FreeLightColor {
    unsigned char r, g, b;
    unsigned char ambient;
} FreeLightColor;

typedef struct FreeLightingTable {
    FreeLightColor colors[16][3];
} FreeLightingTable;

typedef struct FreeStartOffsets {
    int course[16][3];
} FreeStartOffsets;

typedef struct FreeObjectCourseValues {
    short course[16];
} FreeObjectCourseValues;

typedef struct FreeObjectSpeeds {
    int values[2][10][8];
} FreeObjectSpeeds;

typedef struct FreeObjectLimits {
    short values[2][10][8];
} FreeObjectLimits;

typedef struct FreeObjectPercentages {
    short course[10];
} FreeObjectPercentages;

typedef struct FreeObjectTables {
    FreeObjectCourseValues course;
    FreeObjectSpeeds speeds;
    FreeObjectLimits limits;
    FreeObjectPercentages percentages;
} FreeObjectTables;

typedef struct FreeObjectParameters {
    int kind;
    unsigned char unknown_04[0x40];
    int value_44;
    int value_48;
    int unknown_4c;
} FreeObjectParameters;

typedef struct FreeObjectEntry {
    unsigned char unknown[16];
} FreeObjectEntry;

typedef struct FreeObjectState {
    short active;
    unsigned char flag;
    unsigned char index;
    FreeObjectParameters parameters;
    FreeObjectEntry * GAME_PTR entry;
    short count;
    unsigned char reverse;
    volatile unsigned char flag_5b;
    short course_value;
    short limit;
    short timer;
    short value_62;
    short value_64;
    short value_66;
    int speed;
    int value_6c;
    FreeSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0080[0x1200];
    FreeSetupLink * GAME_PTR link;
    short value;
} FreeObjectState;

void FreeConfigureRider(FreeObjectState *object, unsigned int player, unsigned int index, int kind,
                   int value, int x, int y, int z);

/* Reset-field view of the larger player allocation. */
typedef struct FreeResetEntry {
    int word_00;
    int word_04;
    short value_08;
    short value_0a;
} FreeResetEntry;

typedef struct FreePlayerReset {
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
    int word_0734;
    int word_0738;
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
    short value_076c;
    short value_076e;
    short value_0770;
    short value_0772;
    FreeResetEntry entries[2][2];
    int word_07a4;
    int word_07a8;
    unsigned char unknown_07ac[0x504];
    short value_0cb0;
    short value_0cb2;
    short value_0cb4;
    unsigned char unknown_0cb6[0x3C22];
    VECTOR vector_48d8;
    VECTOR vector_48e8;
    int word_48f8;
    int word_48fc;
    int word_4900;
    short value_4904;
    short value_4906;
    short value_4908;
    short value_490a;
    short value_490c;
    short value_490e;
    short value_4910;
    unsigned char byte_4912;
    unsigned char byte_4913;
} FreePlayerReset;

typedef struct BpAnimationFrame {
    unsigned short word_00;
    unsigned short command_count;
    unsigned int start;
} BpAnimationFrame;

typedef struct BpAnimationHeader {
    unsigned int flags;
    int frame_count;
    BpAnimationFrame * GAME_PTR first_frame;
} BpAnimationHeader;

typedef union BpAnimationSlot {
    BpAnimationHeader * GAME_PTR header;
    BpAnimationFrame * GAME_PTR * GAME_PTR frames;
} BpAnimationSlot;

typedef struct BpAnimationState {
    GsDOBJ3 * GAME_PTR objects;
    int active_count;
    int object_count;
    GameULong * GAME_PTR pmd;
    GsDOBJ3 * GAME_PTR object_buffer;
    GsCOORDINATE2 * GAME_PTR coordinates;
    GsCOORD2PARAM * GAME_PTR parameters;
    BpAnimationSlot animations[101];
    const int * GAME_PTR coordinate_indices;
    int frame_counts[101];
    unsigned int first_frame_starts[101];
    int word_4dc;
    int word_4e0;
    int word_4e4;
    int word_4e8;
} BpAnimationState;

typedef struct BpAnimationPlayback {
    BpAnimationState animation;
    short saved_y;
    GsCOORDINATE2 * GAME_PTR root_coordinate;
} BpAnimationPlayback;

void FreeInitializeAnimationPose(BpAnimationState *state, void *parent, int animation,
                   int offset, int extent);

typedef struct FreeAnimationPlayerView {
    unsigned char unknown_000[0x1E4];
    BpAnimationState animation;
    unsigned char unknown_6d0[0x590];
    int reset_c60;
} FreeAnimationPlayerView;

void FreeResetPlayerAnimations(FreeAnimationPlayerView *player, int alternate, int special);

typedef struct BpCourseSoundBanks {
    short banks[7];
} BpCourseSoundBanks;

typedef struct BpModeSoundBanks {
    short banks[16];
} BpModeSoundBanks;

typedef struct FreePlayerCoordinates {
    unsigned char unknown_0000[0x188];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    unsigned char unknown_01e0[0xA80];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
    short unknown_0cb2;
    short secondary_heading;
} FreePlayerCoordinates;

void FreeUpdatePlayerCoordinates(FreePlayerCoordinates *player);

/* Start-location prefix at byte zero of the larger player allocation. */
typedef struct FreeStartLocation {
    FreeRenderEntry * GAME_PTR entry;
    int x, y, z;
    unsigned char unknown_10[4];
    short related[3];
} FreeStartLocation;

typedef struct FreeStartPlayer {
    unsigned char unknown_00[0x28];
    FreeSurfaceMotionState surface;
    FreeSurfaceMotionState initial_surface;
} FreeStartPlayer;

typedef struct FreeTelemetryMotion {
    unsigned char unknown_00[0x20];
    int speed;
    unsigned char unknown_24[0x34];
} FreeTelemetryMotion;

typedef struct FreeTelemetryControls {
    int word_00;
    int disabled;
    unsigned char unknown_08[0xC];
    int turning;
    int lateral;
    int longitudinal;
    int word_20;
    int duration;
} FreeTelemetryControls;

typedef struct FreeTelemetryContact {
    short fallback;
    short current;
} FreeTelemetryContact;

typedef struct FreeTelemetryEntry {
    unsigned char unknown_00[0xA];
    short id;
    unsigned char unknown_0c[0x3C];
} FreeTelemetryEntry;

typedef struct FreeTelemetryPlayer {
    unsigned char unknown_0000[0x2C];
    VECTOR position;
    unsigned char unknown_003c[0x19E];
    short heading;
    unsigned char unknown_01dc[0x500];
    FreeTelemetryMotion motion;
    FreeTelemetryControls controls;
    unsigned char unknown_075c[0x130];
    FreeTelemetryEntry entries[13];
    unsigned char unknown_0c34[0xE];
    FreeTelemetryContact contacts[2];
    unsigned char unknown_0c4a[0x3C9E];
    VECTOR velocity;
} FreeTelemetryPlayer;

typedef struct FreeTelemetry {
    unsigned char speed, direction, turn, duration;
    unsigned char contact[2];
    unsigned char angle, byte_07, byte_08, unknown_09;
    short longitudinal, lateral, combined;
    unsigned short distance;
    short unknown_12;
    int total;
    int progress;
    short contact_index[2];
    short longitudinal_value, lateral_value, mode, value_26;
    int previous_x, previous_z;
} FreeTelemetry;

typedef struct FreeInputSequence {
    unsigned char timer, timeout, index, count;
    short matched;
    short id;
    unsigned int masks[16];
} FreeInputSequence;

typedef struct FreeInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x40];
    unsigned int previous_buttons;
    unsigned char unknown_084[0x80C];
    FreeInputSequence sequences[13];
} FreeInputPlayer;

typedef struct FreeInputAlias {
    short id, related;
} FreeInputAlias;

/* Axis-input view of the larger player allocation. */
typedef struct FreeAxisInputMotion {
    unsigned char unknown_00[0x10];
    int x;
    int y;
} FreeAxisInputMotion;

typedef struct FreeAxisInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x6F4];
    FreeAxisInputMotion motion;
    unsigned char unknown_74c[0x28];
    FreeResetEntry entries[2][2];
} FreeAxisInputPlayer;

typedef struct FreeAxisInputResults {
    int first;
    int second;
} FreeAxisInputResults;

void FreeUpdateInputOffsets(FreeAxisInputPlayer *player, unsigned int side);

void FreeResetMotionHistory(FreePlayerMotionView *player);

/* Coordinate-history prefix of the larger player allocation. */
typedef struct FreeDistancePlayer {
    unsigned char unknown_00[0x84];
    int x;
    int y;
    int z;
    unsigned char unknown_90[0x4C];
    int previous_x;
    int previous_y;
    int previous_z;
} FreeDistancePlayer;

typedef struct FreeScoreLabels {
    char * GAME_PTR text[14];
} FreeScoreLabels;

void FreeDrawScoreDetails(GsOT *ot, FreeTelemetry *entry);

typedef struct FreeTrickPrefix {
    char text[10];
} FreeTrickPrefix;

typedef struct BpCoursePoint {
    int index;
    VECTOR position;
} BpCoursePoint;

void FreeOrientCourseVectors(int course, int direction);

int FreeFindCourseSegment(FreeObject *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index);

typedef struct FreeCollisionGeometry FreeCollisionGeometry;

typedef struct FreeCollisionModel {
    unsigned char unknown_00[8];
    FreeCollisionGeometry * GAME_PTR geometry;
} FreeCollisionModel;

typedef struct FreeCollisionEntries {
    int first;
    int second;
    int third;
    int fourth;
} FreeCollisionEntries;

int FreeCheckEntryCollision(FreeObject *player, VECTOR *start, VECTOR *end, int entry_index, int mode);

/* Surface-query prefix of the larger player allocation. */
typedef struct FreeSurfacePlayer {
    FreeStartLocation location;
    unsigned char unknown_1c[0x20];
    short surface;
    unsigned char unknown_3e[0x46];
    VECTOR position;
    short start;
} FreeSurfacePlayer;

int FreeRefreshPlayerSurface(FreeSurfacePlayer *player);

typedef struct FreeGeometryHeader {
    unsigned int unknown_00;
    short count_04;
    short count_06;
    int offset_08;
    int offset_0c;
} FreeGeometryHeader;

void FreeBindCourseGeometry(unsigned char *scene, FreeGeometryHeader *geometry);

typedef struct FreeCourseRecord {
    short value;
    short unknown_02;
    short active;
} FreeCourseRecord;

void FreeResetCourseCollision(void);

int FreeIntersectWorldEdges(VECTOR *start, VECTOR *end, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection);

int FreeIntersectShortEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

/* Edge-response field view of the larger FreeObject allocation. */
typedef struct FreeEdgeMotionView {
    unsigned char unknown_0000[0x48E8];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[8];
    short collision;
    unsigned char unknown_4906[0x18];
    signed char secondary_view;
} FreeEdgeMotionView;

void FreeDeflectPlayerVelocity(FreeObject *player, SVECTOR *movement, SVECTOR *edge, int surface);

/* Timed-transition fields within the larger player allocation. */
typedef struct FreeTransitionPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x1AC];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5E8];
    int reset_7c8;
    unsigned char unknown_07cc[0x488];
    short direction;
    short unknown_0c56;
    int alternate;
    unsigned char unknown_0c5c[0x3C8C];
    VECTOR velocity;
    unsigned char unknown_48f8[0x1C];
    void * GAME_PTR effects;
} FreeTransitionPlayer;

void FreeRunPlayerSequence(FreeTransitionPlayer *first, FreeTransitionPlayer *second, int mode);

/* Animation-reset view of the larger player allocation. */
typedef struct FreeAnimationResetPlayer {
    unsigned char unknown_0000[0x28];
    FreeSurfaceMotionState history[4];
    int transform_dirty;
    MATRIX transform;
    unsigned char unknown_01ac[0x2C];
    SVECTOR rotation;
    unsigned char unknown_01e0[4];
    BpAnimationPlayback playback;
    FreeSurfaceResetView * GAME_PTR motion;
    unsigned char unknown_06dc[0x584];
    int alternate_dirty;
    MATRIX alternate_transform;
    unsigned char unknown_0c84[0x2C];
    SVECTOR alternate_rotation;
    unsigned char unknown_0cb8[0x3C20];
    int motion_x, motion_y, motion_z;
    unsigned char unknown_48e4[4];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[0x18];
    void * GAME_PTR effects;
} FreeAnimationResetPlayer;

typedef struct FreeCompletionPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x1B4];
    int view_value;
    BpAnimationState playback;
    unsigned char unknown_06d0[0x11C];
    int completion;
    unsigned char unknown_07f0[0x4C0];
    short rotation;
    unsigned char unknown_0cb2[0x3C66];
    short state;
} FreeCompletionPlayer;

void FreeRunPlayerTransition(FreeCompletionPlayer *first, FreeCompletionPlayer *second);

typedef struct BpCourseStartSelection {
    short * GAME_PTR entries;
    unsigned int unknown_04;
} BpCourseStartSelection;

void FreeSelectCourseTables(int course);

typedef struct FreePlaybackRecord {
    int valid;
    int word_04;
    signed char mode;
    unsigned char course;
    short character;
    short option;
    short finished;
    short value_10;
    short penalty;
    FreeScoreEntry entries[6];
    int cumulative[4];
    unsigned short inputs[7500];
} FreePlaybackRecord;

typedef struct FreePlaybackResetView {
    unsigned char unknown_0000[0x850];
    FreeScoreEntry * GAME_PTR entries;
    FreeScoreEntry current_entry;
    unsigned char unknown_0888[0x434];
    int history_count;
    int frame_count;
    FreePlaybackRecord record;
} FreePlaybackResetView;

void FreeInitializeRunRecord(FreeObject *player, short *settings, FreePlaybackRecord *saved);

/* Typed reset view of FreeScoreEntry, shared with the BP overlay. */
typedef struct BpScore {
    unsigned char height_bonus;
    unsigned char reverse;
    unsigned char reverse_bonus;
    unsigned char duration_bonus;
    unsigned char move_bonus[2];
    unsigned char heading_bonus;
    unsigned char unknown_07;
    unsigned char unknown_08[2];
    short rotation_bonus[2];
    short combined_bonus;
    unsigned short distance_bonus;
    unsigned char unknown_12[2];
    int total;
    int height;
    short move_index[2];
    short rotations[2];
    short combined_flag;
    short unknown_26;
    int origin_x;
    int origin_z;
} BpScore;

typedef struct BpRunScore {
    BpScore score;
    short value_30;
    short unknown_32;
} BpRunScore;


typedef struct FreeCameraModeView {
    short camera_mode;
    unsigned char unknown_002[8];
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 camera_coordinate;
    short height;
    short unknown_086;
} FreeCameraModeView;

typedef struct FreeTransitionSettings {
    unsigned char unknown_00[3];
    unsigned char sound_mode;
} FreeTransitionSettings;

typedef struct FreeCameraTransitionPlayer {
    unsigned char unknown_0000[0x3C];
    short surface;
    unsigned char unknown_003e[0x69A];
    FreeCameraModeView * GAME_PTR camera;
    unsigned char unknown_06dc[0xE6];
    short reset_7c2;
    unsigned char unknown_07c4[0x4EC];
    short reset_cb0;
    unsigned char unknown_0cb2[0x24];
    unsigned short count_cd6;
    unsigned char unknown_0cd8[0x3BE4];
    int value_48bc;
    unsigned char unknown_48c0[4];
    VECTOR saved_value;
    int saved_surface;
    unsigned char unknown_48d8[0x10];
    VECTOR motion;
    unsigned char unknown_48f8[0x20];
    short active_4918;
    unsigned char unknown_491a[4];
    signed char secondary_view;
    unsigned char sound_enabled;
    FreeTransitionSettings * GAME_PTR settings;
} FreeCameraTransitionPlayer;

void FreeUpdateTimedView(FreeCameraTransitionPlayer *player, int value, VECTOR *saved);

/* Frame recording and motion-history view of the player allocation. */
typedef struct FreeFramePlayer {
    unsigned char unknown_0000[0x28];
    FreeSurfaceMotionState history[4];
    unsigned char unknown_0188[0x50];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5CC];
    unsigned char reset_7ac;
    unsigned char unknown_07ad[0x50F];
    int frame_count;
    unsigned char unknown_0cc0[0x160];
    unsigned short inputs[7500];
    int reset_48b8;
    unsigned char unknown_48bc[0x58];
    void * GAME_PTR effects;
    unsigned char unknown_4918[6];
    signed char secondary_view;
    unsigned char sound_enabled;
} FreeFramePlayer;

void FreeUpdateRespawnState(FreeFramePlayer *player, int value, int entry);

typedef struct FreeManualControlMotion {
    unsigned char unknown_000[0x28];
    int * GAME_PTR reset_value;
} FreeManualControlMotion;

typedef struct FreeManualControlPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x54];
    unsigned int previous_buttons;
    unsigned char unknown_084[0x104];
    int reset_188;
    MATRIX matrix;
    unsigned char unknown_1ac[0x2C];
    SVECTOR rotation;
    unsigned char unknown_1e0[4];
    BpAnimationPlayback playback;
    FreeManualControlMotion * GAME_PTR motion;
    unsigned char unknown_6dc[0x578];
    short direction;
} FreeManualControlPlayer;

typedef union BpControllerResult {
    unsigned int value;
    unsigned short buttons;
} BpControllerResult;

typedef struct FreeHudFont {
    unsigned char unknown_00[4];
    unsigned char red, green, blue;
    unsigned char unknown_07[0x1B];
    short height;
    unsigned char unknown_24[0x10];
} FreeHudFont;

typedef RaceHudFont FreeHudFontInit;

int FreeRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend);

typedef struct FreePointsSuffix {
    char text[4];
} FreePointsSuffix;

typedef union BpEffectScreen {
    DVECTOR position;
    unsigned int packed;
} BpEffectScreen;

typedef struct BpRandomPoint {
    SVECTOR position;
    BpEffectScreen previous_screen;
} BpRandomPoint;

void FreeInitializeRandomPoints(int count);

typedef struct FreeEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} FreeEffectEntry;

typedef struct FreeEffects {
    FreeEffectEntry * GAME_PTR entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} FreeEffects;

FreeEffects *FreeAllocateTrail(int count, CVECTOR *color);

typedef struct FreeAnnouncementTextures {
    SpriteTexture entries[6];
} FreeAnnouncementTextures;

typedef struct FreeAnnouncementVariants {
    SpriteTexture entries[3];
} FreeAnnouncementVariants;

typedef struct FreeBounceTiming {
    short values[4];
} FreeBounceTiming;

typedef struct FreeProgressRange {
    int limit;
    int scale;
} FreeProgressRange;

int FreeScaleCourseProgress(int course, int value);

typedef struct BpPathRow {
    int x[8];
    int z[8];
    unsigned char unknown_40[0x50];
} BpPathRow;

int FreeGetPathPosition(short side, short first, short second, VECTOR *position, short reverse);

typedef struct BpScrollingQuad {
    POLY_GT4 * GAME_PTR packet;
    SVECTOR vertices[4];
    SVECTOR normals[4];
    short texture_v;
    short scroll_step;
} BpScrollingQuad;

typedef struct FreeQuadCoordinates {
    short values[2][4][3];
} FreeQuadCoordinates;

typedef struct BpModelHeader {
    unsigned int unknown_00;
    unsigned int unknown_04;
    unsigned int object_count;
} BpModelHeader;

typedef struct BpCoordinateHeader {
    unsigned int unknown_00;
    unsigned short coordinate_count;
} BpCoordinateHeader;

typedef struct BpModelResources {
    unsigned int unknown_00;
    BpModelHeader * GAME_PTR model;
    BpCoordinateHeader * GAME_PTR coordinates;
    void * GAME_PTR data;
} BpModelResources;

void FreePrepareModelResources(BpModelResources *resources);

typedef struct BpModelObject {
    SVECTOR * GAME_PTR vertices;
    unsigned int vertex_count;
    SVECTOR * GAME_PTR normals;
    unsigned int normal_count;
    unsigned int * GAME_PTR primitives;
    unsigned int primitive_count;
    unsigned int unknown_18;
} BpModelObject;

typedef struct BpCoordinateEntry {
    int word_00;
    unsigned char unknown_04[0x34];
} BpCoordinateEntry;

typedef struct CombRelativeVectorHeader {
    unsigned int unknown_00;
    short count;
    short unknown_06;
    unsigned int offset;
} CombRelativeVectorHeader;

typedef struct FreeMenuState {
    int selection;
    int initial_selection;
    int active;
    int value;
    int delay;
    int timer;
    int mode;
} FreeMenuState;

static __inline__ unsigned int free_menu_prepare_buffer(RenderBuffer *buffer,
                                                       unsigned int previous,
                                                       unsigned int buttons)
{
    GAME_FRAME(0x00000000, 0)
    unsigned int pressed;
    *(void * GAME_PTR *)buffer->unknown_78 = GAME_LOAD(buffer->allocation);
    pressed = buttons ^ (previous & buttons);
    return pressed;
}

static __inline__ int free_menu_cursor_y(int offset, int base)
{
    GAME_FRAME(0x00000000, 0)
    return offset + base;
}

DR_TPAGE *FreeDrawHighlightedTime(GameULong *ordering_table, SPRT *sprite, int x, int y,
                        int time, int highlighted);

typedef struct FreeMarkerTextures {
    Sprite16Texture entries[2];
} FreeMarkerTextures;

DR_TPAGE *FreeDrawSpacedIcons(GameULong *ordering_table, SPRT_16 *sprite,
                        int x, int y, int spacing);

typedef struct FreeResultTextures {
    SpriteTexture entries[9];
} FreeResultTextures;

typedef struct FreeResultPositions {
    int entries[5][2];
} FreeResultPositions;

typedef struct FreeRelativeTableHeader {
    unsigned short unknown_00;
    unsigned char relocation;
    unsigned char count;
} FreeRelativeTableHeader;

unsigned int FreeRelocateRelativeTable(FreeRelativeTableHeader *table);

typedef struct BpRelocationHeader {
    unsigned char unknown_00;
    unsigned char type;
    unsigned char unknown_02[2];
    int count;
} BpRelocationHeader;

int FreeRelocatePointerTable(unsigned int *entry);

typedef union FreeSceneObjectReference {
    unsigned int index;
    GsDOBJ2 * GAME_PTR object;
} FreeSceneObjectReference;

typedef struct FreeSceneModelView {
    GameLong position[3];
    short linked_entries[3];
    unsigned char unknown_12[6];
    unsigned char * GAME_PTR data_18;
    unsigned char * GAME_PTR data_1c;
    FreeSceneObjectReference objects[6];
} FreeSceneModelView;

/* Compiler scratch shared by the entry cursor and model index. */
typedef union FreeSceneModelScratch {
    unsigned int index;
    FreeSceneModelView * GAME_PTR entry;
} FreeSceneModelScratch;

void FreeLinkSceneObjects(void *data, FreeRenderEntry *entries, int count);

typedef struct BpPlayerSample {
    short dx, dy, dz;
    short pitch, heading;
    short secondary_pitch;
    short animation;
    short mode;
} BpPlayerSample;

typedef struct BpTurnChances {
    short percent[8];
} BpTurnChances;

typedef struct BpPathControls {
    int coordinates[2][8];
    short offset_x[8];
    short offset_z[8];
    short next[8];
    short speed_percent[8];
    unsigned short flags[8];
} BpPathControls;

#define FREE_PATH_CONTROLS(row) ((BpPathControls *)&GAME_LOAD(GAME_GLOBAL(gFreePathRows))[row])

typedef struct BpMenuResults {
    int values[4];
} BpMenuResults;

typedef struct BpKidHeader {
    unsigned char magic[3];
    unsigned char blockSize;
    unsigned int encodedSize;
} BpKidHeader;

typedef struct FreeHudSlot {
    int value;
    short duration;
    short timer;
} FreeHudSlot;

/* Initialization view of the 0x4924-byte player allocation. */
typedef struct FreePlayerInit {
    unsigned char unknown_0000[0x28];
    FreeSurfaceMotionState surfaces[3];
    FreeSurfaceMotionState extra_surface;
    GsCOORDINATE2 coordinate;
    unsigned char unknown_01d8[0x500];
    FreeSurfaceState * GAME_PTR motion;
    FreeObjectParameters parameters;
    short value_072c;
    short mode;
    short value_0730;
    short value_0732;
    unsigned char unknown_0734[0x78];
    unsigned char byte_07ac;
    unsigned char unknown_07ad[0x3];
    int word_07b0;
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
    int word_07c8;
    int word_07cc;
    int word_07d0;
    int word_07d4;
    int word_07d8;
    unsigned char unknown_07dc[0x4];
    int word_07e0;
    int word_07e4;
    int word_07e8;
    int word_07ec;
    int word_07f0;
    int word_07f4;
    int word_07f8;
    FreeHudSlot slots[1];
    int word_0804;
    int word_0808;
    int word_080c;
    int word_0810;
    int word_0814;
    int word_0818;
    int word_081c;
    int word_0820;
    GsDOBJ2 * GAME_PTR auxiliary;
    short values_0828[12];
    short value_0840;
    short values_0842[5];
    short value_084c;
    unsigned char unknown_084e[0x2];
    FreeScoreEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x1];
    unsigned char byte_0855;
    unsigned char byte_0856;
    unsigned char byte_0857;
    unsigned char byte_0858;
    unsigned char byte_0859;
    unsigned char byte_085a;
    unsigned char byte_085b;
    unsigned char byte_085c;
    unsigned char unknown_085d[0x1];
    short value_085e;
    short value_0860;
    short value_0862;
    short value_0864;
    unsigned char unknown_0866[0x2];
    int word_0868;
    int word_086c;
    short value_0870;
    short value_0872;
    short value_0874;
    short value_0876;
    short value_0878;
    short value_087a;
    int word_087c;
    int word_0880;
    short value_0884;
    unsigned char unknown_0886[0x2];
    short entry_count;
    short entry_index;
    int word_088c;
    FreeInputSequence sequences[13];
    FreeObjectEntry * GAME_PTR entry;
    short value_0c3c;
    short value_0c3e;
    short value_0c40;
    short value_0c42;
    short value_0c44;
    short value_0c46;
    short value_0c48;
    short value_0c4a;
    short value_0c4c;
    short value_0c4e;
    short value_0c50;
    short value_0c52;
    short forward_order;
    unsigned char unknown_0c56[0x2];
    int word_0c58;
    int word_0c5c;
    GsCOORDINATE2 secondary_coordinate;
    unsigned char unknown_0cb0[0x6];
    short lap;
    short value_0cb8;
    unsigned char unknown_0cba[0xA];
    FreePlaybackRecord record;
    int word_48b8;
    int word_48bc;
    short value_48c0;
    unsigned char unknown_48c2[0x2];
    int word_48c4;
    int word_48c8;
    int word_48cc;
    unsigned char unknown_48d0[0x4];
    int word_48d4;
    unsigned char unknown_48d8[0x40];
    short active_4918;
    short value_491a;
    short spawn_index;
    signed char secondary_view;
    unsigned char spawn_flags;
    FreeSpawn * GAME_PTR spawn;
} FreePlayerInit;

/* FREE uses this prefix of the resident selection and save data. */
typedef struct FreeSelectionState {
    SelectionSettings active;
    SelectionSettings saved;
    short record_index;
    short variant;
    int mode;
    unsigned char unknown_1c[0x10];
    CardGameSettings game;
    CardAudioSettings audio;
    volatile int selected_record;
} FreeSelectionState;

typedef struct FreeMenuEntry {
    short value;
    short unknown;
    short enabled;
} FreeMenuEntry;

void FreeInitializeRun(int mode, int reverse, int value, int state, int active);

void FreeAnnouncePlayerRecordRanks(FreeResultPlayerView *player);

/* Four-byte player name sharing the valid word of FreePlaybackRecord. */
typedef struct FreePlayerNameView {
    unsigned char unknown_0000[0xCC4];
    unsigned char name[4];
} FreePlayerNameView;

/* Speed limiting fields within the full player allocation. */
typedef struct FreeSpeedTuning {
    unsigned char unknown_00[0xE];
    short speed_percent;
} FreeSpeedTuning;

typedef struct FreeSpeedPlayer {
    unsigned char unknown_000[0x6FC];
    int speed_limit;
    unsigned char unknown_700[0x34];
    int braking_mode;
    int braking;
    unsigned char unknown_73c[0x4FC];
    FreeSpeedTuning * GAME_PTR tuning;
    unsigned char unknown_c3c[0x20];
    int state;
    unsigned char unknown_c60[0x3C78];
    int acceleration_x;
    int acceleration_y;
    int acceleration_z;
    unsigned char unknown_48e4[4];
    int velocity_x;
    unsigned char unknown_48ec[4];
    int velocity_z;
    unsigned char unknown_48f4[8];
    int braking_strength;
} FreeSpeedPlayer;

void FreeLimitPlayerSpeed(FreeSpeedPlayer *player, int force, int half_speed, int strong_braking);

typedef struct FreeTextureSettingsView {
    short character;
    short variation;
    short unknown_04;
    short unknown_06;
    short texture;
    short second_character;
    short second_variation;
    short unknown_0e;
    short unknown_10;
    short second_texture;
    short course;
} FreeTextureSettingsView;

typedef struct FreeResourceArchive {
    FreeRelativeTableHeader header;
    void * GAME_PTR entries[1]; /* Variable-length table of relocated pointers. */
} FreeResourceArchive;

typedef union FreeAssetScratch {
    void * GAME_PTR image;
    void * GAME_PTR * GAME_PTR archive;
} FreeAssetScratch;

typedef union FreeTextureScratch {
    int character;
    RECT * GAME_PTR rectangle;
    GameULong * GAME_PTR model;
} FreeTextureScratch;

typedef struct FreeRailPlayer {
    FreeRenderEntry * GAME_PTR entry;
    int x, y, z;
    int unknown_10;
    short related[3];
    unsigned char unknown_1a[0xe];
    FreeSurfaceMotionState surface;
    FreeSurfaceMotionState previous;
    unsigned char unknown_d8[0x58];
    FreeSurfaceMotionState alternate;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x55c];
    int turning;
    unsigned char unknown_73c[4];
    short lateral;
    unsigned char unknown_742[0x2c];
    short previous_contact;
    short contact;
    unsigned char unknown_772[0x4ea];
    int movement;
    unsigned char unknown_c60[0x3c78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[0xa];
    short rail_state;
    short unknown_4908;
    short rail_heading;
    short rail_balance;
    short rail_side;
    short rail_timer;
    signed char rail_list, rail_point;
    unsigned char unknown_4914[6];
    short rail_button;
} FreeRailPlayer;

void FreeUpdateCourseProgress(FreeSurfaceMotionPlayer *motion);

typedef struct FreeBoundaryPoint {
    int x, z;
} FreeBoundaryPoint;

typedef struct FreeBoundaryEdge {
    unsigned short first, second, surface;
} FreeBoundaryEdge;

typedef struct FreeBoundaryEntry {
    unsigned char unknown_00[0x14];
    unsigned short count;
    unsigned short unknown_16;
    unsigned short * GAME_PTR edges;
} FreeBoundaryEntry;

typedef struct FreeBoundaryControl {
    unsigned char unknown_00[0x2e];
    short cooldown;
    int last_edge;
} FreeBoundaryControl;

typedef struct FreeBoundaryPlayer {
    FreeBoundaryEntry * GAME_PTR entry;
    unsigned char unknown_04[0xc8];
    int height;
    unsigned char unknown_d0[0x664];
    FreeBoundaryControl control;
    unsigned char unknown_768[0x4ec];
    short forward_order;
    unsigned char unknown_c56[0x3c62];
    int saved_mode;
    unsigned char unknown_48bc[4];
    short crossing;
    unsigned char unknown_48c2[0x5c];
    signed char kind;
} FreeBoundaryPlayer;

int FreeCheckBarrierImpact(FreeRailPlayer *rail, VECTOR *start, VECTOR *end, int height);

typedef struct FreeTriggerSounds {
    short id[3];
} FreeTriggerSounds;

/* The trigger list follows the boundary list in the same course entry. */
typedef struct FreeTriggerGeometry {
    unsigned char unknown_00[0x14];
    unsigned short edge_count;
    unsigned short count;
    unsigned short * GAME_PTR edges;
    unsigned short * GAME_PTR entries;
} FreeTriggerGeometry;

typedef struct FreeTriggerHistory {
    short entries[12];
    short count;
    short collected[5];
    short collected_count;
} FreeTriggerHistory;

/* View of the player fields used when crossing a trigger edge. */
typedef struct FreeTriggerPlayer {
    FreeTriggerGeometry * GAME_PTR geometry;
    unsigned char unknown_0004[0x24];
    FreeSurfaceMotionState motion;
    unsigned char unknown_0080[0x65c];
    FreeObjectParameters parameters;
    short surface, surface_result;
    short contact_a, contact_b;
    FreeTelemetryControls controls;
    unsigned char unknown_075c[0x7c];
    int timer_a, timer_b;
    unsigned char unknown_07e0[0x48];
    FreeTriggerHistory history;
    unsigned char unknown_084e[2];
    FreeScoreEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x34];
    short capacity, used;
    int blocked;
    unsigned char unknown_0890[0x426];
    short checkpoint;
    unsigned char unknown_0cb8[0x3c66];
    signed char secondary_view;
    unsigned char spawn_flags;
} FreeTriggerPlayer;

/* Halfword-aligned response tables copied into stack scratch. */
typedef struct FreeResponseTable {
    short values[5][3];
} FreeResponseTable;

typedef struct FreeResponseControls {
    int kind;
    int active;
    unsigned char unknown_08[4];
    short turn;
    short turn_target;
    int lateral;
    int turning;
    unsigned char unknown_18[8];
    int longitudinal;
    unsigned char unknown_24[8];
    short timer;
    unsigned char unknown_2e[12];
    short locked;
    short state;
} FreeResponseControls;

typedef struct FreeResponsePlayer {
    unsigned char unknown_000[0x1da];
    short heading;
    unsigned char unknown_1dc[0x4fc];
    FreeSurfaceState * GAME_PTR surface;
    unsigned char unknown_6dc[0x58];
    FreeResponseControls response;
    unsigned char unknown_774[0x4e0];
    short forward_order;
    unsigned char unknown_c56[0x80];
    short penalty;
    unsigned char unknown_cd8[0x3c10];
    VECTOR velocity;
    int speed;
    int saved_speed;
    unsigned char unknown_4900[0x18];
    short scoring;
    unsigned char unknown_491a[4];
    signed char kind;
    unsigned char flags;
    FreeSpawn * GAME_PTR spawn;
} FreeResponsePlayer;

typedef union FreeResponseWork {
    SVECTOR * GAME_PTR vector;
    GameLong value;
} FreeResponseWork;

/* Result-sequence fields in the larger player allocation. */
typedef struct FreeResultPlayer {
    unsigned char unknown_0000[0x1A];
    short state;
    unsigned char unknown_001c[0xC];
    unsigned int buttons;
    unsigned char unknown_002c[0x12];
    short airborne;
    unsigned char unknown_0040[0x1A0];
    int render_value;
    unsigned char unknown_01e4[0x4DC];
    int animation_frame;
    int animation;
    unsigned char unknown_06c8[0x70];
    int turning;
    unsigned char unknown_073c[0x18];
    int duration;
    unsigned char unknown_0758[0x74];
    int reset_7cc;
    int timer;
    unsigned char unknown_07d4[0x4114];
    VECTOR velocity;
    unsigned char unknown_48f8[0x20];
    short flag;
    unsigned char unknown_491a[6];
    FreeSpawn * GAME_PTR spawn;
} FreeResultPlayer;

typedef struct FreeResultAnimation {
    int ids[2];
    int index;
    int mode;
    int unused;
} FreeResultAnimation;

int FreeUpdateOptionMenu(GsOT *ot, char * GAME_PTR *items, unsigned short count, short x,
                  short y, unsigned int buttons, unsigned int previous);

/* Recovery view of the player, including the saved course start and input history. */
typedef struct FreeRecoveryPlayer {
    unsigned char unknown_0000[0x28];
    FreeSurfaceMotionState surfaces[3];
    unsigned char unknown_0130[0xA8];
    SVECTOR rotation;
    int distance;
    BpAnimationPlayback playback;
    FreeSurfaceState * GAME_PTR motion;
    unsigned char unknown_06dc[0x50];
    short start_mode;
    unsigned char unknown_072e[0x7E];
    unsigned char opacity;
    unsigned char unknown_07ad[0xA3];
    BpRunScore * GAME_PTR entries;
    BpScore score;
    unsigned char unknown_0884[4];
    short entry_count;
    short entry_index;
    int pending_entry;
    unsigned char unknown_0890[0x3C4];
    short direction;
    unsigned char unknown_0c56[0x66];
    int history_count;
    unsigned char unknown_0cc0[0x160];
    unsigned short input_history[7500];
    unsigned char unknown_48b8[4];
    int countdown;
    unsigned char unknown_48c0[4];
    VECTOR saved_position;
    int saved_surface;
    unsigned char unknown_48d8[0x10];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[0x18];
    FreeEffects * GAME_PTR effects;
    unsigned char unknown_4918[6];
    signed char secondary_view;
} FreeRecoveryPlayer;

typedef struct BpRingRenderState {
    int column;
    int row;
    GameLong flag;
    GameLong current;
    GameLong previous;
    GameLong first;
    GameLong center;
    int vertex;
    POLY_F3 * GAME_PTR triangle;
    POLY_F4 * GAME_PTR quad;
    POLY_FT4 * GAME_PTR textured;
    short v_start;
    short v_end;
    GsOT_TAG * GAME_PTR tag;
    PACKET * GAME_PTR next;
} BpRingRenderState;

typedef struct BpRingScratch {
    GameLong screen[16];
    short texture_x[16];
    unsigned char unknown_60[0x20];
    unsigned short texture_u[16];
    unsigned char unknown_a0[0x20];
    BpRingRenderState state;
} BpRingScratch;

typedef struct BpPointScratch {
    int index;
    BpEffectScreen screen;
    GameLong depth;
    volatile GameLong flags;
    DR_TPAGE draw_mode;
    LINE_G2 * GAME_PTR line;
    DR_TPAGE * GAME_PTR page;
    GsOT_TAG * GAME_PTR tag;
    int depth_shift;
    VECTOR delta;
    PACKET * GAME_PTR packets;
} BpPointScratch;

typedef struct FreeScoreTextures {
    SpriteTexture entries[7];
} FreeScoreTextures;

typedef struct FreeScoreTiming {
    short enter, hold, exit;
} FreeScoreTiming;

typedef struct FreeScoreTimings {
    FreeScoreTiming entries[7];
} FreeScoreTimings;

PACKET *FreeAppendScorePopup(GsOT_TAG *tag, PACKET *packet, int score, int *state, int paused);

typedef struct FreeSoundTable {
    int values[5];
} FreeSoundTable;

typedef struct FreeFinishDelays {
    short primary;
    short secondary;
} FreeFinishDelays;

typedef struct FreeCameraScriptRow {
    short first, last;
    unsigned char eye_mode;
    signed char target_mode;
    short unknown_06;
    int eye_x, eye_y, eye_z;
    int target_x, target_y, target_z;
    short progress;
    short unknown_22;
} FreeCameraScriptRow;

typedef struct FreeScriptCameraState {
    unsigned char unknown_000[0xC];
    GsRVIEW2 view;
    unsigned char unknown_02c[0xF4];
    int progress;
    unsigned char unknown_124[0x80];
    int previous_progress;
    int world_eye[3];
} FreeScriptCameraState;

typedef struct FreeScriptCameraSettings {
    unsigned char unknown_00[0x14];
    int flags;
} FreeScriptCameraSettings;

typedef struct FreeScriptCameraPlayer {
    unsigned char unknown_000[0x84];
    int position[3];
    unsigned char unknown_090[4];
    short progress;
    unsigned char unknown_096[0x36];
    int height;
    unsigned char unknown_0d0[0xC];
    int previous_position[3];
    unsigned char unknown_0e8[0xF2];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    FreeScriptCameraState * GAME_PTR camera;
    unsigned char unknown_6dc[0x174];
    FreeScriptCameraSettings * GAME_PTR settings;
    unsigned char unknown_854[0x400];
    short forward_order;
    unsigned char unknown_c56[0x3CA2];
    int amplitude;
} FreeScriptCameraPlayer;

int FreeUpdateCourseCamera(FreeScriptCameraPlayer *player);

typedef struct FreeRecordColors {
    CVECTOR entries[2];
} FreeRecordColors;

typedef struct FreeRecordHighlight {
    int unknown_00[3];
    int selected;
    int unknown_10[2];
    int flags[3];
} FreeRecordHighlight;

/* This screen passes full-width coordinates to the resident primitive builders. */
typedef SPRT *(*FreeRecordDrawSprite)(u_long *, SPRT *, int, int, SpriteTexture *, unsigned char);
typedef unsigned char *(*FreeRecordDrawPanel)(u_long *, unsigned char *, int, int, int, int,
                                              int, CVECTOR *, unsigned int, unsigned int);

typedef struct FreeScoreHighlight {
    unsigned char unknown_00[0x10];
    int row;
    unsigned char unknown_14[0x10];
    int total;
} FreeScoreHighlight;

typedef struct FreeRecordSelection {
    unsigned char unknown_00[0x14];
    int row;
} FreeRecordSelection;

typedef struct FreeStatusIcons {
    Sprite16Texture entries[7];
} FreeStatusIcons;

typedef struct FreeStatusPages {
    unsigned short entries[7];
} FreeStatusPages;

typedef struct FreeRankingTextures {
    SpriteTexture entries[12];
} FreeRankingTextures;

typedef struct FreeRecordEntry {
    unsigned int value;
    unsigned int name;
    unsigned char character;
    unsigned char option;
    unsigned short unknown_0a;
} FreeRecordEntry;

typedef struct FreeGameRecord {
    unsigned int splits[3];
    FreeRecordEntry tables[3][3];
    unsigned int best;
    char descriptions[2][34];
} FreeGameRecord;

typedef struct FreeRecordResults {
    FreeRecordEntry * GAME_PTR tables[3];
    int unused;
    unsigned int values[3];
    int ranks[3];
    int improved[4];
    char * GAME_PTR descriptions[2];
    int before[3];
    int after[3];
} FreeRecordResults;

typedef struct FreeCameraControlState {
    short mode;
    unsigned char unknown_002[6];
    short transition;
    unsigned char unknown_00a[2];
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height;
    short height_copy;
    unsigned char unknown_088[0x108];
    int active;
    unsigned char unknown_194[0x10];
    int saved_height;
} FreeCameraControlState;

typedef struct FreeCameraPlayerView {
    unsigned char unknown_000[0x24];
    int turn;
    unsigned char unknown_028[0x14];
    short height;
    unsigned char unknown_03e[0x19A];
    SVECTOR rotation;
    unsigned char unknown_1e0[0x4E4];
    int trick;
    unsigned char unknown_6c8[0x10];
    FreeCameraControlState * GAME_PTR camera;
    unsigned char unknown_6dc[0x64];
    short blend_old;
    short blend_new;
    unsigned char unknown_744[0x510];
    short reverse;
    unsigned char unknown_c56[0x5A];
    short angle;
    short current_angle;
    unsigned char unknown_cb4[0x3C34];
    int velocity_x;
    unsigned char unknown_48ec[4];
    int velocity_z;
    unsigned char unknown_48f4[0x2C];
    FreePoseInput * GAME_PTR pose;
} FreeCameraPlayerView;

int FreeUpdatePlayerCamera(FreeObject *object, int changing);

/* Runtime views used by the per-frame player update. */
typedef struct FreeUpdateMotion {
    int position[3];
    unsigned char unknown_0c[0x14];
    int speed;
    int maximum_speed;
    int minimum_speed;
    int turn_step;
    int turn_divisor;
    int alternate_turn_step;
    int alternate_turn_divisor;
    int landing_angle_limit;
    int active;
    int turn_frames;
    int spin_frames;
    int landing_sound;
    short surface_mode;
    short surface_result;
    short playback_mode;
    short unknown_56;
} FreeUpdateMotion;

typedef struct FreeUpdateAirState {
    int unknown_00;
    int sound_timer;
    short sound_heading;
    short timer;
    short heading;
    unsigned char unknown_0e[6];
    short reverse;
    short reset_16;
    short reset_18;
    short unknown_1a;
} FreeUpdateAirState;

typedef struct FreeUpdateRuntime {
    unsigned char unknown_00[0x10];
    int reset_10;
    int score_status;
    unsigned char unknown_18[0x30];
    int airborne;
    int reset_4c;
    int unknown_50;
    int crash_timer;
    unsigned char unknown_58[0x30];
    FreeScoreEntry * GAME_PTR scores;
    FreeTelemetry telemetry;
    short score_value;
    short unknown_be;
    short score_limit;
    short score_count;
} FreeUpdateRuntime;

typedef struct FreeUpdateControls {
    int crash_kind;
    int disabled;
    int previous_disabled;
    short turn_timer;
    short turn_timer_aux;
    int spin_input;
    int turning;
    int lateral;
    int longitudinal;
    int charge_timer;
    int duration;
    short lateral_timer;
    short longitudinal_timer;
    short reverse_timer;
    short feedback_timer;
    unsigned char unknown_30[8];
    short score_sum;
    unsigned char unknown_3a[6];
    FreeResetEntry entries[2][2];
    int rotation_sum;
    int lateral_sum;
} FreeUpdateControls;

typedef struct FreeUpdateParameters {
    int impulse_scale;
    int turn_scale;
    short landing_angle;
    short unknown_0a;
    short maximum_input;
    short unknown_0e;
} FreeUpdateParameters;

typedef union FreeUpdateMoves {
    FreeTelemetryContact contacts[2];
    short by_stage[2][2];
} FreeUpdateMoves;

/* Complete extent of the player allocation; unobserved fields retain padding. */
typedef struct FreeUpdatePlayer {
    unsigned char unknown_0000[0x1a];
    short jump_state;
    short impulse_started;
    short unknown_001e;
    int slope_pitch;
    int slope_roll;
    FreeSurfaceMotionState history[4];
    int transform_dirty;
    MATRIX transform;
    unsigned char unknown_01ac[0x2c];
    SVECTOR rotation;
    int view_value;
    BpAnimationPlayback playback;
    FreeSurfaceResetView * GAME_PTR surface;
    FreeUpdateMotion motion;
    FreeUpdateControls controls;
    FreeUpdateAirState air;
    FreeUpdateRuntime runtime;
    FreeTelemetryEntry entries[13];
    int unknown_0c34;
    FreeUpdateParameters * GAME_PTR parameters;
    short steering;
    short airborne_frames;
    short landing;
    FreeUpdateMoves moves;
    short contact_stage[2];
    short contact_slot;
    short contact_exit;
    short contact_input_lock;
    short reverse;
    short unknown_0c56;
    int alternate;
    int direction_frames;
    unsigned char unknown_0c60[0x50];
    SVECTOR alternate_rotation;
    short previous_checkpoint;
    short unknown_0cba;
    int recorded_count;
    int frame_count;
    unsigned char unknown_0cc4[0x12];
    short crash_events;
    unsigned char unknown_0cd8[4];
    short crash_count;
    unsigned char unknown_0cde[0x142];
    unsigned short inputs[7500];
    int reset_48b8;
    int unknown_48bc;
    short effects_disabled;
    unsigned char unknown_48c2[0x26];
    VECTOR velocity;
    int speed;
    int crash_speed;
    int unknown_4900;
    short collision;
    short stance;
    short previous_stance;
    short stance_heading;
    short stance_angle;
    short stance_direction;
    short stance_state;
    unsigned char unknown_4912[2];
    FreeEffects * GAME_PTR effects;
    short active;
    short stance_transition;
    unsigned char unknown_491c[2];
    signed char secondary_view;
    unsigned char volume;
    FreeTransitionSettings * GAME_PTR settings;
} FreeUpdatePlayer;

typedef struct FreeResultMenuChoices {
    int entries[4][2];
} FreeResultMenuChoices;

typedef struct FreeMenuParticle {
    int x, y, size;
} FreeMenuParticle;

typedef struct FreeResultBarLimits {
    unsigned short entries[3][3];
} FreeResultBarLimits;

typedef struct FreeBarHeights {
    unsigned short values[10];
} FreeBarHeights;

typedef struct BpPrimitiveHeader {
    unsigned short count;
    unsigned char flags;
    unsigned char mode;
} BpPrimitiveHeader;

typedef struct BpFlatTriangle {
    BpPrimitiveHeader header;
    CVECTOR color;
    unsigned short normal;
    unsigned short v0, v1, v2;
} BpFlatTriangle;

typedef struct BpDivisionVertex {
    SVECTOR v;
    GameLong uv;
    CVECTOR rgb;
    DVECTOR sxy;
    GameLong z;
} BpDivisionVertex;

/* Fields used by the triangle subdivision routines. */
typedef struct BpGT3Division {
    int level, width, height;
    unsigned short clut, tpage;
    CVECTOR color;
    GsOT_TAG * GAME_PTR tag;
    BpDivisionVertex vertices[3];
    unsigned char unknown_60[0x48];
    BpDivisionVertex * GAME_PTR corners[3];
} BpGT3Division;

typedef union BpGT3Scratch {
    DVECTOR screen[3];
    CVECTOR colors[3];
    BpGT3Division division;
} BpGT3Scratch;

struct TMD_P_TNF3 {
    u_short count;
    u_short header;
    short uv0;
    u_short clut;
    short uv1;
    u_short tpage;
    short uv2;
    u_short pad;
    CVECTOR color;
    u_short v0, v1, v2;
    u_short pad2;
};

/* Mode 0x35 layout of the opaque TMD_P_TNG3 primitive. */
typedef struct BpUnlitGT3Primitive {
    BpPrimitiveHeader header;
    short uv0;
    u_short clut;
    short uv1;
    u_short tpage;
    short uv2;
    u_short pad;
    CVECTOR rgb0, rgb1, rgb2;
    u_short v0, v1, v2;
    u_short pad2;
} BpUnlitGT3Primitive;

struct TMD_P_G3 {
    unsigned short count;
    unsigned short header;
    CVECTOR color;
    unsigned short n0, v0;
    unsigned short n1, v1;
    unsigned short n2, v2;
};

typedef struct BpG3Scratch {
    DVECTOR screen[3];
    CVECTOR colors[3];
} BpG3Scratch;

struct TMD_P_TG3 {
    unsigned short count;
    unsigned short header;
    short uv0;
    unsigned short clut;
    short uv1;
    unsigned short tpage;
    short uv2;
    unsigned short pad;
    unsigned short n0, v0;
    unsigned short n1, v1;
    unsigned short n2, v2;
};

struct TMD_P_TF3 {
    unsigned short count;
    unsigned short header;
    short uv0;
    unsigned short clut;
    short uv1;
    unsigned short tpage;
    short uv2;
    unsigned short pad;
    unsigned short normal;
    unsigned short v0, v1, v2;
};

typedef struct FreePrimitive0 {
    POLY_FT3 packets[2];
    unsigned char unknown[24];
} FreePrimitive0;

typedef struct FreePrimitive1 {
    POLY_FT4 packets[2];
    unsigned char unknown[32];
} FreePrimitive1;

typedef struct FreePrimitive2 {
    POLY_GT3 packets[2];
    unsigned char unknown[24];
} FreePrimitive2;

typedef struct FreePrimitive3 {
    POLY_GT4 packets[2];
    unsigned char unknown[32];
} FreePrimitive3;

typedef struct FreePrimitive4 {
    POLY_F3 packets[2];
    unsigned char unknown[24];
} FreePrimitive4;

typedef struct FreePrimitive5 {
    POLY_F4 packets[2];
    unsigned char unknown[32];
} FreePrimitive5;

typedef struct FreePrimitive6 {
    POLY_G3 packets[2];
    unsigned char unknown[24];
} FreePrimitive6;

typedef struct FreePrimitive7 {
    POLY_G4 packets[2];
    unsigned char unknown[32];
} FreePrimitive7;

typedef struct FreePrimitive8 {
    POLY_FT3 packets[2];
    unsigned char unknown[12];
} FreePrimitive8;

typedef struct FreePrimitive9 {
    POLY_FT4 packets[2];
    unsigned char unknown[16];
} FreePrimitive9;

typedef struct FreePrimitive10 {
    POLY_GT3 packets[2];
    unsigned char unknown[12];
} FreePrimitive10;

typedef struct FreePrimitive11 {
    POLY_GT4 packets[2];
    unsigned char unknown[16];
} FreePrimitive11;

typedef struct FreePrimitive12 {
    POLY_F3 packets[2];
    unsigned char unknown[12];
} FreePrimitive12;

typedef struct FreePrimitive13 {
    POLY_F4 packets[2];
    unsigned char unknown[16];
} FreePrimitive13;

typedef struct FreePrimitive14 {
    POLY_G3 packets[2];
    unsigned char unknown[12];
} FreePrimitive14;

typedef struct FreePrimitive15 {
    POLY_G4 packets[2];
    unsigned char unknown[16];
} FreePrimitive15;

typedef struct FreeHudMotion {
    short state, previous_state;
    unsigned char unknown_04[6];
    unsigned short projection;
    unsigned char unknown_0c[0x22];
    short heading;
} FreeHudMotion;

typedef struct FreeHudRenderPlayer {
    unsigned char unknown_000[0x14];
    short related[3];
    unsigned char unknown_01a[0x6A];
    int position[3];
    unsigned char unknown_090[4];
    short entry;
    unsigned char unknown_096[0x144];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    FreeHudMotion * GAME_PTR motion;
    unsigned char unknown_6dc[0x578];
    short reverse;
} FreeHudRenderPlayer;

typedef struct FreeCollisionSurface {
    unsigned char unknown_00[10];
    short angle;
} FreeCollisionSurface;

typedef struct FreePlayerCollisionView {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    unsigned char unknown_0094[0x48];
    VECTOR previous_position;
    unsigned char unknown_00ec[0xEE];
    short heading;
    unsigned char unknown_01dc[0xA5C];
    FreeCollisionSurface * GAME_PTR surface;
    unsigned char unknown_0c3c[0x18];
    short forward_order;
    unsigned char unknown_0c56[0x3C92];
    VECTOR motion;
    unsigned char unknown_48f8[8];
    int collision_distance;
    unsigned char unknown_4904[0x1C];
    FreeObjectState * GAME_PTR object;
} FreePlayerCollisionView;

typedef struct FreeScoreMenuLabels {
    SpriteTexture entries[6];
} FreeScoreMenuLabels;

typedef struct FreeScoreLabelPositions {
    int entries[6][2];
} FreeScoreLabelPositions;

typedef struct FreeScoreHeadingPositions {
    int entries[2][2];
} FreeScoreHeadingPositions;


/* Shared declarations for authored storage objects. */
extern short gFreeAngleBonuses[8]; GAME_ADDRESS(gFreeAngleBonuses, 0x8009843C)
extern char * GAME_PTR  gFreeTrickNames[13]; GAME_ADDRESS(gFreeTrickNames, 0x8009856C)
extern char * GAME_PTR  gFreeTrickSuffixes[6]; GAME_ADDRESS(gFreeTrickSuffixes, 0x800985A0)
extern short gFreeBannerSpacing[12]; GAME_ADDRESS(gFreeBannerSpacing, 0x8009A3E4)
extern GameLong gFreeObjectScales[2]; GAME_ADDRESS(gFreeObjectScales, 0x8009DE50)
extern void * GAME_PTR  gFreePlayerBuffers[2]; GAME_ADDRESS(gFreePlayerBuffers, 0x8009DE68)
extern int gFreeCheckpointTimes[4]; GAME_ADDRESS(gFreeCheckpointTimes, 0x800A292C)
extern RacePadState gFreeControllerBuffers[2]; GAME_ADDRESS(gFreeControllerBuffers, 0x800A2B74)


/* Image-local names for shared DATA initializers. */

extern int gFreePauseOptionCount; GAME_ADDRESS(gFreePauseOptionCount, 0x80096150)
extern RaceModeValue gFreeEffectCourseIds[4]; GAME_ADDRESS(gFreeEffectCourseIds, 0x80096158)
extern const BpCourseSoundBanks gFreeOddCourseBanks; GAME_ADDRESS(gFreeOddCourseBanks, 0x800969D8)
extern const BpCourseSoundBanks gFreeEvenCourseBanks; GAME_ADDRESS(gFreeEvenCourseBanks, 0x800969E8)
extern const BpModeSoundBanks gFreeModeSoundBanks; GAME_ADDRESS(gFreeModeSoundBanks, 0x800969F8)
extern RaceVolumeRange gFreeMenuRanges[16]; GAME_ADDRESS(gFreeMenuRanges, 0x8009817C)
extern RaceCourseColors gFreeCourseColors[16]; GAME_ADDRESS(gFreeCourseColors, 0x800981BC)
extern RaceSkyAngles gFreeCourseAngles[16]; GAME_ADDRESS(gFreeCourseAngles, 0x8009823C)
extern BpRiderProfile gFreeRiderProfiles[8]; GAME_ADDRESS(gFreeRiderProfiles, 0x800982F4)
extern BpRiderTuningEntry gFreeRiderTuning[14]; GAME_ADDRESS(gFreeRiderTuning, 0x800984D8)
extern RaceRespawnStart gFreeCourseStartTables[10][58]; GAME_ADDRESS(gFreeCourseStartTables, 0x800987F4)
extern int gFreeCourseProgressLimits[10][2]; GAME_ADDRESS(gFreeCourseProgressLimits, 0x8009A404)
extern unsigned short gFreePathLayouts[5][6]; GAME_ADDRESS(gFreePathLayouts, 0x8009A460)
extern BpCameraRecord gFreeCourseCameraRecords[405]; GAME_ADDRESS(gFreeCourseCameraRecords, 0x8009A4A4)
extern BpCourseRecordList gFreeCameraRecordLists[16]; GAME_ADDRESS(gFreeCameraRecordLists, 0x8009DD98)

extern unsigned short gFreeUpMask; GAME_ADDRESS(gFreeUpMask, 0x8009DE1C)
extern unsigned short gFreeDownMask; GAME_ADDRESS(gFreeDownMask, 0x8009DE1E)
extern unsigned short gFreeLeftMask; GAME_ADDRESS(gFreeLeftMask, 0x8009DE20)
extern unsigned short gFreeRightMask; GAME_ADDRESS(gFreeRightMask, 0x8009DE22)
extern unsigned short gFreeTriangleMask; GAME_ADDRESS(gFreeTriangleMask, 0x8009DE24)
extern unsigned short gFreeCrossMask; GAME_ADDRESS(gFreeCrossMask, 0x8009DE26)
extern unsigned short gFreeSquareMask; GAME_ADDRESS(gFreeSquareMask, 0x8009DE28)
extern unsigned short gFreeCircleMask; GAME_ADDRESS(gFreeCircleMask, 0x8009DE2A)
extern unsigned short gFreeBit9Mask; GAME_ADDRESS(gFreeBit9Mask, 0x8009DE2C)
extern unsigned short gFreeBit10Mask; GAME_ADDRESS(gFreeBit10Mask, 0x8009DE2E)
extern unsigned short gFreeSelectMask; GAME_ADDRESS(gFreeSelectMask, 0x8009DE30)
extern unsigned short gFreeR1Mask; GAME_ADDRESS(gFreeR1Mask, 0x8009DE32)
extern unsigned short gFreeR2Mask; GAME_ADDRESS(gFreeR2Mask, 0x8009DE34)
extern unsigned short gFreeL1Mask; GAME_ADDRESS(gFreeL1Mask, 0x8009DE36)
extern unsigned short gFreeL2Mask; GAME_ADDRESS(gFreeL2Mask, 0x8009DE38)
extern unsigned short gFreeStartMask; GAME_ADDRESS(gFreeStartMask, 0x8009DE3A)

extern volatile short gFreePauseMenuX; GAME_ADDRESS(gFreePauseMenuX, 0x80096154)
extern short gFreePauseMenuY; GAME_ADDRESS(gFreePauseMenuY, 0x80096156)
#endif
