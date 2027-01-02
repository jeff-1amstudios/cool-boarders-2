#ifndef CB2_VS_H
#define CB2_VS_H

#include "ending.h"
#include "race_data.h"

typedef struct VsSelectionStateView {
    short unknown_00[10];
    short selection;
    short record;
    int mode;
} VsSelectionStateView;

int VsRunVersusOverlay(FileLoadState *state);

typedef struct VsResourceAllocation {
    unsigned char unknown_00[0x4914];
    void * GAME_PTR resource;
} VsResourceAllocation;

typedef struct VsAllocationPair {
    void * GAME_PTR first;
    void * GAME_PTR second;
} VsAllocationPair;

typedef union VsRenderScratch {
    int value;
    int angle;
} VsRenderScratch;

typedef struct VsRenderEntry {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[38];
} VsRenderEntry;

typedef struct VsRenderView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[12];
    GsDOBJ3 * GAME_PTR objects;
    int object_count;
    unsigned char unknown_1ec[0xA68];
    short forward_order;
} VsRenderView;

typedef struct VsMotion {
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
} VsMotion;

typedef struct VsResetView {
    VsRenderView render;
    unsigned char unknown_c58[8];
    GameULong reset_c60;
} VsResetView;

typedef struct VsPlayerHeadingView {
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
} VsPlayerHeadingView;

void VsUpdatePlayerSound(VsPlayerHeadingView *view, int value);

typedef struct VsHudMotionView {
    unsigned char unknown_00[0x1c];
    int rotation;
    unsigned char unknown_20[0x18];
    unsigned short value;
    unsigned char unknown_3a[2];
} VsHudMotionView;

typedef struct VsHudSlideView {
    unsigned char unknown_00[14];
    short position;
    unsigned char unknown_10[4];
    short direction;
    unsigned char unknown_16[6];
} VsHudSlideView;

typedef struct VsHudDisplayView {
    int unknown_00;
    int first_state;
    int first_value;
    int unknown_0c;
    int record_state;
    int record_value;
    int unknown_18;
    int second_state;
    int second_value;
    unsigned char unknown_24[0x20];
    int rotation_state;
    int rotation_value;
} VsHudDisplayView;

typedef struct VsHudRecord {
    unsigned char unknown_00[0x34];
} VsHudRecord;

typedef struct VsHudPlayerView {
    unsigned char unknown_000[0x6d8];
    short * GAME_PTR surface;
    unsigned char unknown_6dc[0x58];
    VsHudMotionView motion;
    unsigned char unknown_770[0x3c];
    VsHudSlideView slide;
    VsHudDisplayView display;
    unsigned char unknown_814[0x3c];
    VsHudRecord * GAME_PTR records;
    unsigned char unknown_854[0x36];
    short record_count;
    unsigned char unknown_88c[0x42a];
    short value_cb6;
    unsigned char unknown_cb8[0x1e];
    short value_cd6;
    unsigned char unknown_cd8[0x138];
    unsigned char state_e10[0x3b0c];
    short value_491c;
} VsHudPlayerView;

typedef struct VsHudCourseView {
    unsigned char unknown_00[0x5c];
    short value;
} VsHudCourseView;

typedef struct VsHudSummaryView {
    unsigned char unknown_0000[0x3c];
    short value_3c;
    unsigned char unknown_003e[0x78a];
    int state_7c8;
    unsigned char unknown_07cc[0x14];
    int state_7e0;
    unsigned char unknown_07e4[8];
    int state_7ec;
    int state_7f0;
    unsigned char unknown_07f4[0x14];
    int time;
    unsigned char unknown_080c[0x4114];
    VsHudCourseView * GAME_PTR course;
} VsHudSummaryView;

typedef struct VsMotionState {
    int unknown_00;
    VECTOR position;
    short mode;
    short state;
    int value_18;
    unsigned char unknown_1c[0x30];
    int value_4c;
    int value_50;
    int value_54;
} VsMotionState;

typedef struct VsSurfaceState {
    short unknown_00;
    short value_02, value_04, value_06, value_08;
    unsigned char unknown_0a[0x19a];
    int entry;
    int value_1a8, value_1ac, value_1b0;
} VsSurfaceState;

typedef struct VsSpawn {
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
} VsSpawn;

typedef struct VsSpawnPlayerView {
    unsigned char unknown_000[0x28];
    VsMotionState motion[4];
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[8];
    unsigned char render_data[0x4e0];
    int active;
    unsigned char unknown_6c8[0x10];
    VsSurfaceState * GAME_PTR surface;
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
    VsSpawn * GAME_PTR spawn;
} VsSpawnPlayerView;

typedef struct VsTimingPlayerView {
    unsigned char unknown_000[0x7e0];
    int progress_state;
    int timing_state;
    int time_difference;
    unsigned char unknown_7ec[0x4ca];
    short checkpoint;
    short previous_checkpoint;
    unsigned char unknown_cba[2];
    int elapsed_time;
    unsigned char unknown_cc0[0x12];
    short finished_time;
    unsigned char unknown_cd4[0x13c];
    int checkpoint_times[4];
    unsigned char unknown_e20[0x3afc];
    short player_kind;
} VsTimingPlayerView;

/* Extended view of the selection state; the shared prefix stays unchanged. */
typedef struct VsSelectionOptionView {
    VsSelectionStateView state;
    short option;
} VsSelectionOptionView;

typedef struct VsSurfaceHeadingView {
    short state;
    unsigned char unknown_002[6];
    short timer;
    unsigned char unknown_00a[0x10e];
    int heading;
} VsSurfaceHeadingView;

typedef struct VsCameraModeView {
    short camera_mode;
    unsigned char unknown_002[8];
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 camera_coordinate;
    short height;
    short distance;
    unsigned char unknown_088[0x94];
    int negative_height;
} VsCameraModeView;

typedef struct VsPlayerCameraView {
    int unknown_0000;
    int x, y, z;
    unsigned char unknown_0010[0x20];
    int target_y;
    unsigned char unknown_0034[0x6a4];
    VsCameraModeView * GAME_PTR camera;
    unsigned char unknown_06dc[0x4242];
    signed char secondary_view;
} VsPlayerCameraView;

typedef struct VsMotionSample {
    int x, y, z;
    SVECTOR rotation;
    int active;
} VsMotionSample;

/* Detailed motion/player views used by VsUpdateMotionTransform. */
typedef struct VsPitchMotionState {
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
    VsMotionSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} VsPitchMotionState;

typedef struct VsMotionExtended {
    VsPitchMotionState motion;
    int saved_height;
} VsMotionExtended;

typedef struct VsPitchMotionPlayer {
    unsigned char unknown_000[0x2C];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19A];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    VsMotionExtended * GAME_PTR motion;
    unsigned char unknown_6dc[0x6C];
    int movement;
    unsigned char unknown_74c[0x508];
    short reverse;
    unsigned char unknown_c56[0x5A];
    short rotation_x;
    short unknown_cb2;
    short rotation_y;
} VsPitchMotionPlayer;

int VsUpdateMotionTransform(VsPlayerCameraView *player, int active, int frozen);

typedef union VsPitchWork {
    int value;
    unsigned int bits;
    short * GAME_PTR cursor;
} VsPitchWork;

typedef struct VsPlayerMotionView {
    unsigned char unknown_0000[0x2C];
    VECTOR position;
    short state;
    short airborne;
    unsigned char unknown_0040[0x19A];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    struct BpMotionState * GAME_PTR motion;
    unsigned char unknown_06dc[0x28];
    int progress;
    unsigned char unknown_0708[0x54C];
    short reverse;
    unsigned char unknown_0c56[0x3C96];
    int vertical_motion;
} VsPlayerMotionView;

void VsUpdateTrackingPose(VsPlayerCameraView *player, int progress, int frozen);

#include "bp.h"

typedef struct VsPosePlayer {
    BpMotionPlayer player;
    unsigned char unknown_48e8[0x38];
    BpPoseInput * GAME_PTR pose;
} VsPosePlayer;

void VsResetPlayerPose(VsPosePlayer *player);

typedef struct VsSurfaceMotionPlayer {
    unsigned char unknown_0000[0x80];
    BpSurfaceState surface;
    unsigned char unknown_00d8[0x58];
    BpSurfaceState alternate_surface;
    unsigned char unknown_0188[0xAD4];
    int slow;
    unsigned char unknown_0c60[0x3C78];
    int motion_x;
    int motion_y;
    int motion_z;
    unsigned char unknown_48e4[8];
    int vertical_speed;
} VsSurfaceMotionPlayer;

void VsApplySurfaceDisplacement(VsSurfaceMotionPlayer *player);

typedef struct VsSpeedSettings {
    unsigned char unknown_00[14];
    short speed_percent;
} VsSpeedSettings;

typedef struct VsSpeedPlayer {
    unsigned char unknown_000[0x6FC];
    int speed;
    unsigned char unknown_700[0x34];
    int mode;
    int active;
    unsigned char unknown_73c[0x30];
    unsigned short boost_timer;
    unsigned char unknown_76e[0x4CA];
    VsSpeedSettings * GAME_PTR settings;
    unsigned char unknown_c3c[0x20];
    int slope;
    unsigned char unknown_c60[0x3C78];
    int acceleration_x;
    int acceleration_y;
    int acceleration_z;
    unsigned char unknown_48e4[4];
    int velocity_x;
    int velocity_y;
    int velocity_z;
    unsigned char unknown_48f4[8];
    int deceleration;
} VsSpeedPlayer;

void VsLimitPlayerSpeed(VsSpeedPlayer *player, int braking, int half_speed, int strong,
                   int timer_mode, int scale);

typedef struct VsPlayerSlopeView {
    unsigned char unknown_000[0x28];
    BpSurfaceState surface;
    unsigned char unknown_080[0xB0];
    BpSurfaceState alternate_surface;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    VsPitchMotionState * GAME_PTR motion;
    unsigned char unknown_6dc[0x5E4];
    int history_index;
} VsPlayerSlopeView;

unsigned int VsGetPlayerSlope(VsPlayerSlopeView *player);

typedef struct VsImpulseParameters {
    int scale;
} VsImpulseParameters;

typedef struct VsPlayerImpulseView {
    unsigned char unknown_0000[0xC38];
    VsImpulseParameters * GAME_PTR parameters;
    unsigned char unknown_0c3c[0x3CA0];
    int acceleration_y;
} VsPlayerImpulseView;

void VsApplyAcceleration(VsPlayerImpulseView *player, int alternate);

typedef struct VsPlayerDirectionalImpulseView {
    unsigned char unknown_0000[0xC54];
    short direction;
    unsigned char unknown_0c56[0x3C82];
    int acceleration_x;
    int acceleration_y;
    int acceleration_z;
} VsPlayerDirectionalImpulseView;

void VsApplyDirectionalForce(VsPlayerDirectionalImpulseView *player, int mode);

void VsApplyAlternateDirectionalForce(VsPlayerDirectionalImpulseView *player, int mode);

int VsAllocateSceneObjects(void);

typedef struct VsAllocationCounts {
    int unknown_00, unknown_04;
    int count;
} VsAllocationCounts;

typedef struct VsAllocationEntries {
    int unknown_00;
    unsigned short count;
} VsAllocationEntries;

typedef struct VsSnapshot {
    unsigned int words[11000];
} VsSnapshot;

typedef struct VsSetupValues {
    unsigned int word_00, word_04, word_08;
} VsSetupValues;

typedef struct VsSetupLink {
    unsigned char unknown_00[0x1C];
    int value;
    unsigned char unknown_20[0x28];
    int * GAME_PTR progress;
} VsSetupLink;

typedef struct VsSetupState {
    VsSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0010[0x4DC];
    short value;
    unsigned char unknown_04ee[2];
    VsSetupLink * GAME_PTR link;
} VsSetupState;

typedef struct VsObjectCourseValues {
    short course[16];
} VsObjectCourseValues;

typedef struct VsObjectSpeeds {
    int values[2][10][8];
} VsObjectSpeeds;

typedef struct VsObjectLimits {
    short values[2][10][8];
} VsObjectLimits;

typedef struct VsObjectPercentages {
    short course[10];
} VsObjectPercentages;

typedef struct VsObjectTables {
    VsObjectCourseValues course;
    VsObjectSpeeds speeds;
    VsObjectLimits limits;
    VsObjectPercentages percentages;
} VsObjectTables;

typedef struct VsObjectParameters {
    int kind;
    unsigned char unknown_04[0x40];
    int value_44;
    int value_48;
    int unknown_4c;
} VsObjectParameters;

typedef struct VsObjectEntry {
    unsigned char unknown[16];
} VsObjectEntry;

typedef struct VsObjectState {
    short active;
    unsigned char flag;
    unsigned char index;
    VsObjectParameters parameters;
    VsObjectEntry * GAME_PTR entry;
    short count;
    unsigned char reverse;
    unsigned char flag_5b;
    short course_value;
    short limit;
    short timer;
    short value_62;
    short value_64;
    short value_66;
    int speed;
    int value_6c;
    VsSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0080[0x1200];
    VsSetupLink * GAME_PTR link;
    short value;
} VsObjectState;

void VsConfigureRider(VsObjectState *object, int player, int index, int kind,
                   int value, int x, int y, int z);

typedef union VsSetupStream {
    int count;
    union VsSetupStream * GAME_PTR next;
} VsSetupStream;

typedef struct VsSetupAnimationView {
    VsSetupValues values;
    VsSnapshot * GAME_PTR snapshot;
    int x, y, z;
    VsSetupStream * GAME_PTR volatile streams[101];
    void * GAME_PTR table;
    int counts[101];
    int limits[101];
    int selected;
    int previous;
    int timer;
    int active;
} VsSetupAnimationView;

typedef struct VsCharacterBanks {
    short values[7];
} VsCharacterBanks;

typedef struct VsCourseBanks {
    short values[16];
} VsCourseBanks;

void VsStartAnimation(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

typedef struct VsInputHistoryPlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[4];
    unsigned char unknown_0188[0x5C];
    BpAnimationPlayback playback;
    unsigned char unknown_06d8[0x57C];
    short direction;
    unsigned char unknown_0c56[0x66];
    int input_count;
    int frame_count;
    unsigned char unknown_0cc4[0x15C];
    unsigned short input_history[7500];
    unsigned char unknown_48b8[0x30];
    int velocity_x;
    int velocity_y;
    int velocity_z;
} VsInputHistoryPlayer;

int VsUpdateInputAnimation(VsInputHistoryPlayer *player, int state);

typedef struct VsSamplePlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0x58];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    int distance;
    BpAnimationPlayback playback;
    unsigned char unknown_06d8[0x588];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
} VsSamplePlayer;

void VsCapturePlayerSample(VsSamplePlayer *player, BpPlayerSample *sample);

int VsApplyPlayerSample(VsSamplePlayer *player, BpPlayerSample *sample);

typedef struct VsPlayerCoordinates {
    unsigned char unknown_0000[0x188];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    unsigned char unknown_01e0[0xA80];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
    short unknown_0cb2;
    short secondary_heading;
} VsPlayerCoordinates;

void VsUpdatePlayerCoordinates(VsPlayerCoordinates *player);

typedef struct VsStartLocation {
    VsRenderEntry * GAME_PTR entry;
    int x, y, z;
    unsigned char unknown_10[4];
    short related[3];
} VsStartLocation;

typedef struct VsScorePlayer {
    unsigned char unknown_0000[0x2C];
    int position[3];
    unsigned char unknown_0038[0x1A0];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x4FC];
    BpScoreLimit limit;
    unsigned char unknown_0700[0x34];
    BpScoreMotion motion;
    unsigned char unknown_075c[0x134];
    BpScoreMove moves[13];
    unsigned char unknown_0c38[0xA];
    BpScoreSelection selections[2];
    unsigned char unknown_0c4a[0x3C9E];
    VECTOR velocity;
} VsScorePlayer;

int VsCalculateTrickScore(VsScorePlayer *player, BpScore *score);

typedef struct VsMovePlayer {
    unsigned char unknown_000[0x28];
    unsigned int input;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x40];
    unsigned int previous_input;
    unsigned char unknown_084[0x80C];
    BpMoveInput moves[13];
} VsMovePlayer;

int VsDetectMoveInput(VsMovePlayer *player);

typedef struct VsInputMotion {
    unsigned char unknown_00[0x10];
    int x;
    int y;
} VsInputMotion;

typedef struct VsInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x6F4];
    VsInputMotion motion;
    unsigned char unknown_74c[0x28];
    BpResetEntry entries[2][2];
} VsInputPlayer;

typedef struct VsInputResults {
    int first;
    int second;
} VsInputResults;

void VsUpdateInputOffsets(VsInputPlayer *player, unsigned int side);

int VsDrawRotatingPlayerPreview(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift);

typedef struct VsScoreLabels {
    char * GAME_PTR text[14];
} VsScoreLabels;

void VsDrawAnimatedBackground(GsOT *ot, void *data, int different);

void VsOrientCourseVectors(int course, int direction);

int VsFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index);

int VsCheckEntryCollision(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);

typedef struct VsSurfacePlayer {
    VsStartLocation location;
    unsigned char unknown_1c[0x20];
    short surface;
    unsigned char unknown_3e[0x46];
    VECTOR position;
    short start;
} VsSurfacePlayer;

int VsRefreshPlayerSurface(VsSurfacePlayer *player);

typedef struct VsSurfaceCollisionPlayer {
    unsigned char unknown_0000[0x48E8];
    VECTOR velocity;
    int unknown_48f8;
    int unknown_48fc;
    int clearance;
} VsSurfaceCollisionPlayer;

int VsCheckSurfaceTransition(BpPlayer *player, BpSurfaceState *previous, BpSurfaceState *next);

typedef struct VsGeometryHeader {
    unsigned int unknown_00;
    short count_04;
    short count_06;
    int offset_08;
    int offset_0c;
} VsGeometryHeader;

void VsBindCourseGeometry(unsigned char *scene, VsGeometryHeader *geometry);

typedef struct VsCourseRecord {
    short value;
    short unknown_02;
    short active;
} VsCourseRecord;

void VsResetCourseCollision(void);

typedef struct VsEdgePlayer {
    unsigned char unknown_0000[0x491e];
    signed char muted;
    unsigned char volume;
} VsEdgePlayer;

int VsMeasureSegmentOffset(VsEdgePlayer *player, VECTOR *start, VECTOR *end,
                  VECTOR *position, unsigned int surface);

int VsIntersectWorldEdges(VECTOR *start, VECTOR *end, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection);

int VsIntersectShortEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

typedef struct VsEdgeMotionView {
    unsigned char unknown_0000[0x48E8];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[8];
    short collision;
    unsigned char unknown_4906[0x18];
    signed char secondary_view;
} VsEdgeMotionView;

void VsDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

typedef struct VsFinishPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x1AC];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5E8];
    int state_7c8;
    unsigned char unknown_07cc[0x488];
    short direction;
    unsigned char unknown_0c56[2];
    int alternate;
    unsigned char unknown_0c5c[0x3C8C];
    VECTOR velocity;
    unsigned char unknown_48f8[0x1C];
    void * GAME_PTR effects;
} VsFinishPlayer;

void VsRunFinishSequence(VsFinishPlayer *player, VsFinishPlayer *other, int mode);

typedef struct VsFinishAnimationPlayer {
    unsigned char unknown_0000[0x2C];
    VECTOR position;
    short surface_index;
    unsigned char unknown_003e[0x42];
    BpSurfaceState surfaces[3];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    int distance;
    BpAnimationPlayback playback;
    BpMotionState * GAME_PTR motion;
    unsigned char unknown_06dc[0x584];
    GsCOORDINATE2 secondary_coordinate;
    SVECTOR secondary_rotation;
    unsigned char unknown_0cb8[0x3C20];
    int motion_x, motion_y, motion_z;
    int unknown_48e4;
    VECTOR velocity;
    int speed;
} VsFinishAnimationPlayer;

typedef struct VsFinishSequencePlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x1B4];
    int camera_value;
    unsigned char unknown_01e4[0x5E8];
    int finish_counter;
    int finish_state;
    unsigned char unknown_07d4[0x1C];
    int finish_timer;
    unsigned char unknown_07f4[0x4BC];
    short secondary_pitch;
    unsigned char unknown_0cb2[0x3C66];
    short finish_flag;
} VsFinishSequencePlayer;

void VsShowFinishResult(VsFinishSequencePlayer *player, VsFinishSequencePlayer *other, int result);

typedef struct VsFinishSequenceAnimation {
    int animations[2];
    int selected;
    int mode;
    int offset;
} VsFinishSequenceAnimation;

void VsDrawOverlayPanel(GsOT *ot, short x, short y, short width, short height);

typedef struct VsResultEntry {
    unsigned char unknown_00[0x14];
    int score;
    unsigned char unknown_18[0x1C];
} VsResultEntry;

typedef struct VsPlaybackRecord {
    int valid;
    int word_04;
    signed char mode;
    unsigned char course;
    short character;
    short option;
    short finished;
    short value_10;
    short penalty;
    VsResultEntry entries[6];
    int cumulative[4];
    unsigned short inputs[7500];
} VsPlaybackRecord;

typedef struct VsPlaybackResetView {
    unsigned char unknown_0000[0x850];
    VsResultEntry * GAME_PTR entries;
    VsResultEntry current_entry;
    unsigned char unknown_0888[0x434];
    int history_count;
    int frame_count;
    VsPlaybackRecord record;
} VsPlaybackResetView;

void VsInitializeRunRecord(VsResourceAllocation *player, short *settings, VsPlaybackRecord *saved);

typedef struct VsImpactCameraState {
    short mode;
    short state;
    unsigned char unknown_004[0x1A0];
    int height;
} VsImpactCameraState;

typedef struct VsImpactPlayer {
    unsigned char unknown_0000[0x3C];
    short height;
    unsigned char unknown_003e[0x69A];
    VsImpactCameraState * GAME_PTR camera;
    unsigned char unknown_06dc[0xE6];
    short state_7c2;
    unsigned char unknown_07c4[0x4EC];
    short rotation_x;
    unsigned char unknown_0cb2[0x24];
    unsigned short impact_count;
    unsigned char unknown_0cd8[0x3BE4];
    int impact;
    unsigned char unknown_48c0[4];
    VECTOR position;
    int saved_height;
    unsigned char unknown_48d8[0x10];
    VECTOR velocity;
    unsigned char unknown_48f8[0x20];
    short count_impacts;
    unsigned char unknown_491a[4];
    signed char secondary_view;
    unsigned char sound_enabled;
    VsSpawn * GAME_PTR spawn;
} VsImpactPlayer;

void VsUpdateImpactCamera(VsImpactPlayer *player, int impact, VECTOR *position);

typedef struct VsFrameUpdatePlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0xA8];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5CC];
    unsigned char active;
    unsigned char unknown_07ad[0x50F];
    int history_count;
    unsigned char unknown_0cc0[0x160];
    unsigned short input_history[7500];
    int frame_state;
    unsigned char unknown_48bc[0x62];
    signed char secondary_view;
    unsigned char sound_enabled;
} VsFrameUpdatePlayer;

void VsUpdateRespawnState(VsFrameUpdatePlayer *player, int unused, int entry);

typedef struct VsManualControlMotion {
    unsigned char unknown_000[0x28];
    int * GAME_PTR reset_value;
} VsManualControlMotion;

typedef struct VsManualControlPlayer {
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
    VsManualControlMotion * GAME_PTR motion;
    unsigned char unknown_6dc[0x578];
    short direction;
} VsManualControlPlayer;

typedef RaceHudFont VsHudFontInit;

typedef struct VsPointsSuffix {
    char text[4];
} VsPointsSuffix;

void VsCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue,
                   int heading, int pitch);

typedef struct VsEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} VsEffectEntry;

typedef struct VsEffects {
    VsEffectEntry * GAME_PTR entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} VsEffects;

VsEffects *VsAllocateTrail(int count, CVECTOR *color);

typedef struct VsPopupTextures {
    SpriteTexture entries[7];
} VsPopupTextures;

typedef struct VsPopupTiming {
    short enter;
    short hold;
    short exit;
} VsPopupTiming;

typedef struct VsPopupTimings {
    VsPopupTiming entries[7];
} VsPopupTimings;

PACKET *VsAppendScorePopup(GsOT_TAG *tag, PACKET *packet, int score, int *counter, int paused);

PACKET *VsAppendScaledRotatedQuad(GsOT_TAG *ordering_table, PACKET *packet,
                       int x, int y, SpriteTexture *texture, int scale, int angle);

typedef struct VsResultTextures {
    SpriteTexture entries[6];
} VsResultTextures;

typedef struct VsResultVariants {
    SpriteTexture entries[3];
} VsResultVariants;

typedef struct VsResultBounce {
    short heights[4];
} VsResultBounce;

int VsUpdateSampleFade(int fadeOutDuration, int singleStep);

PACKET *VsDrawCourseQuad(GsOT *ot, int index, PACKET *packets, int shift);

void VsPrepareModelResources(BpModelResources *resources);

typedef struct VsRelativeVectorHeader {
    unsigned int unknown_00;
    short count;
    short unknown_06;
    unsigned int offset;
} VsRelativeVectorHeader;

void VsPrepareRelativeVectors(VsRelativeVectorHeader *data);

void VsScrollLowerTexture(void);

typedef struct VsStatusIcons {
    Sprite16Texture entries[7];
} VsStatusIcons;

typedef struct VsStatusPages {
    unsigned short entries[7];
} VsStatusPages;

typedef struct VsRankingTextures {
    SpriteTexture entries[12];
} VsRankingTextures;

PACKET *VsDrawRecordLabel(GameULong *ordering_table, PACKET *packet,
                     int x, int y, int index, unsigned int *record, int selected);

DR_TPAGE *VsDrawHighlightedTime(GameULong *ordering_table, SPRT *sprite, int x, int y,
                         int time, int highlighted);

DR_TPAGE *VsDrawHighlightedNumber(GameULong *ordering_table, SPRT *sprite, int start_x, int y,
                        unsigned int value, int highlighted, int mode);

typedef struct VsMarkerTextures {
    Sprite16Texture entries[2];
} VsMarkerTextures;

DR_TPAGE *VsDrawSpacedIcons(GameULong *ordering_table, SPRT_16 *sprite,
                        int x, int y, int spacing);

SPRT *VsDrawResultValues(GameULong *ordering_table, SPRT *sprite, int x, int y,
                     int selection, int *values, int show_second);

POLY_FT4 *VsDrawPreviewModel(u_long *ordering_table, POLY_FT4 *cursor,
                       u_long *model, SVECTOR *rotation, short variant);

GameLong VsVectorToAngles(GameLong x, GameLong y, GameLong z, short *angles);

void VsEncodeKidBlocks(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
                   unsigned int capacity, unsigned char blockSize);

typedef struct VsRelativeTableHeader {
    unsigned short unknown_00;
    unsigned char relocation;
    unsigned char count;
} VsRelativeTableHeader;

unsigned int VsRelocateRelativeTable(VsRelativeTableHeader *table);

int VsTestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);

GsDOBJ3 *VsFindActiveObject(BpAnimationState *state, GameULong id);

GsDOBJ3 *VsLinkAnimationObject(BpAnimationState *state, GameULong id, const GameULong *ids);

GsDOBJ3 *VsActivateAnimationObject(BpAnimationState *state, GameULong id);

GsDOBJ3 *VsRemoveAnimationObject(BpAnimationState *state, GameULong id);

void VsSwapAnimationObjects(BpAnimationState *state, const int *indices,
                   GameULong source_id, int target_index);

int VsRelocatePointerTable(unsigned int *entry);

typedef struct VsCoursePlayer {
    VsStartLocation location;
    unsigned char unknown_01c[0xC];
    BpSurfaceState surface;
    BpSurfaceState previous_surface;
    unsigned char unknown_0d8[0x58];
    BpSurfaceState alternate_surface;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x55C];
    int motion;
    unsigned char unknown_73c[4];
    short motion_mode;
    unsigned char unknown_742[0x2C];
    short previous_contact;
    short contact;
    unsigned char unknown_772[0x4EA];
    int fallback;
    unsigned char unknown_c60[0x3C78];
    int acceleration_x, acceleration_y, acceleration_z;
    int unknown_48e4;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[10];
    short course_mode;
    short unknown_4908;
    short course_heading;
    short lean;
    short side;
    short timer;
    signed char course;
    signed char segment;
    short unknown_4914;
    short unknown_4916;
    short unknown_4918;
    short trigger;
} VsCoursePlayer;

void VsUpdateCourseProgress(VsSurfaceMotionPlayer *player);

typedef struct VsPlayerResources {
    unsigned char unknown_0000[0x1e4];
    unsigned char primary_setup[0x10];
    unsigned char * GAME_PTR primary_data;
    unsigned char * GAME_PTR secondary_data;
    unsigned char * GAME_PTR detail_data;
    unsigned char unknown_0200[0xa60];
    unsigned char alternate_setup[0x3cb4];
    VsEffects * GAME_PTR effects;
    unsigned char unknown_4918[0xc];
} VsPlayerResources;

int VsAllocatePlayerResources(void);

void VsInitializeRun(int course, int mode, int selection, int flags, int option);

typedef struct VsResultPlayerView {
    unsigned char unknown_000[0x850];
    VsResultEntry * GAME_PTR records;
    unsigned char unknown_854[0x34];
    short record_count;
    unsigned char unknown_88a[0x448];
    short finished;
    unsigned char unknown_cd4[2];
    short penalty;
    unsigned char unknown_cd8[0x138];
    int start_time;
    unsigned char unknown_e14[8];
    int finish_time;
    unsigned char unknown_e20[0x3afc];
    short result;
    unsigned char unknown_491e[2];
    VsSpawn * GAME_PTR spawn;
} VsResultPlayerView;

typedef union VsResultWork {
    VsResultEntry * GAME_PTR entry;
    int value;
} VsResultWork;

typedef struct VsCameraUpdateState {
    short mode;
    unsigned char unknown_002[6];
    short transition;
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height, distance;
    unsigned char unknown_088[0x108];
    int active;
    unsigned char unknown_194[0x10];
    int saved_height;
} VsCameraUpdateState;

typedef struct VsCameraUpdatePlayer {
    unsigned char unknown_000[0x24];
    int steering;
    unsigned char unknown_028[0x14];
    short height;
    unsigned char unknown_03e[0x19a];
    SVECTOR rotation;
    unsigned char unknown_1e0[0x4e4];
    int state;
    unsigned char unknown_6c8[0x10];
    VsCameraUpdateState * GAME_PTR camera;
    unsigned char unknown_6dc[0x64];
    short lean, previous_lean;
    unsigned char unknown_744[0x510];
    short reverse;
    unsigned char unknown_c56[0x5a];
    short pitch, adjusted_pitch;
    unsigned char unknown_cb4[0x3c34];
    VECTOR velocity;
    unsigned char unknown_48f8[0x28];
    BpPoseInput * GAME_PTR pose;
} VsCameraUpdatePlayer;

typedef struct VsPhasePlayerView {
    unsigned char unknown_0000[0xcbc];
    int elapsed_time;
    unsigned char unknown_0cc0[0x14];
    short time_limit;
    unsigned char unknown_0cd6[0x3c48];
    signed char state;
} VsPhasePlayerView;

typedef struct VsPlayerReset {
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
    BpResetEntry entries[2][2];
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
} VsPlayerReset;

unsigned int VsFindSurfaceTriangle(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface);

int VsIntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode);

int VsUpdateConfirmationMenu(GsOT *ot, unsigned char *text, int column, int line,
                  unsigned int buttons, unsigned int previous_buttons);

typedef struct VsRespawnPlayer {
    unsigned char unknown_0000[0x28];
    VsMotionState motion[4];
    unsigned char unknown_0188[0x50];
    SVECTOR rotation;
    unsigned char unknown_01e0[4];
    BpAnimationPlayback playback;
    VsSurfaceState * GAME_PTR surface;
    unsigned char unknown_06dc[0x50];
    short placement;
    unsigned char unknown_072e[0x7e];
    unsigned char opacity;
    unsigned char unknown_07ad[0xa3];
    BpRunScore * GAME_PTR scores;
    unsigned char unknown_0854[0x28];
    int origin_x, origin_z;
    unsigned char unknown_0884[4];
    short score_limit;
    short score_count;
    int score_pending;
    unsigned char unknown_0890[0x3c4];
    short forward_order;
    unsigned char unknown_0c56[0x66];
    int input_count;
    unsigned char unknown_0cc0[0x160];
    unsigned short inputs[7500];
    unsigned char unknown_48b8[4];
    int countdown;
    unsigned char unknown_48c0[4];
    VECTOR position;
    int start_entry;
    unsigned char unknown_48d8[0x10];
    VECTOR velocity;
    int saved_speed;
    unsigned char unknown_48fc[0x18];
    VsEffects * GAME_PTR effects;
    unsigned char unknown_4918[6];
    unsigned char spawn_kind;
} VsRespawnPlayer;

typedef struct VsValueScale {
    int limit;
    int divisor;
} VsValueScale;

typedef struct VsSoundTable {
    int values[5];
} VsSoundTable;

typedef union VsSoundWork {
    int value;
    SpuVoiceAttr * GAME_PTR voice;
} VsSoundWork;

typedef struct VsSteeringChances {
    short values[8];
} VsSteeringChances;

typedef struct VsControlPathRow {
    int x[8];
    int z[8];
    short offset_x[8];
    short offset_z[8];
    short next[8];
    short speed_percent[8];
    unsigned short flags[8];
} VsControlPathRow;

typedef struct VsCameraScriptKey {
    short first_frame, last_frame;
    unsigned char eye_mode;
    signed char target_mode;
    short unknown_06;
    int eye[3];
    int target[3];
    short heading;
    short unknown_22;
} VsCameraScriptKey;

typedef struct VsScriptCamera {
    unsigned char unknown_000[0xC];
    GsRVIEW2 view;
    unsigned char unknown_02c[0xF4];
    int heading;
    unsigned char unknown_124[0x80];
    int heading_copy;
    int absolute_position[3];
} VsScriptCamera;

typedef struct VsScriptResource {
    unsigned char unknown_00[0x14];
    int flags;
} VsScriptResource;

typedef struct VsScriptPlayer {
    unsigned char unknown_0000[0x84];
    int position[3];
    unsigned char unknown_0090[4];
    short frame;
    unsigned char unknown_0096[0x36];
    int value_cc;
    unsigned char unknown_00d0[0xC];
    int previous_position[3];
    unsigned char unknown_00e8[0xF2];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    VsScriptCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0x174];
    VsScriptResource * GAME_PTR resource;
    unsigned char unknown_0854[0x400];
    short reverse;
    unsigned char unknown_0c56[0x3CA2];
    int speed;
} VsScriptPlayer;

int VsUpdateCourseCamera(VsScriptPlayer *player);

typedef struct VsGaugeRects {
    RECT entries[2];
} VsGaugeRects;

void VsPrepareObjectGroups(GsDOBJ3 *object);

typedef struct VsEdgeCollisionPlayer {
    unsigned char unknown_0000[0x734];
    BpBarrierState motion;
    unsigned char unknown_0768[0x4150];
    int state;
    unsigned char unknown_48bc[4];
    short flag;
} VsEdgeCollisionPlayer;

typedef struct VsResponseTable {
    short values[5][3];
} VsResponseTable;

typedef struct VsResponseMotion {
    int rotation;
    int state;
    int unknown_08;
    short first_rotation, second_rotation;
    int first_acceleration, second_acceleration;
    int unknown_18, unknown_1c;
    int acceleration;
    int unknown_24;
    short unknown_28, unknown_2a;
    short timer;
    unsigned char unknown_2e[12];
    short locked;
    short result;
} VsResponseMotion;

typedef struct VsResponsePlayer {
    unsigned char unknown_0000[0x1da];
    short heading;
    unsigned char unknown_01dc[0x4fc];
    short * GAME_PTR surface;
    unsigned char unknown_06dc[0x58];
    VsResponseMotion motion;
    unsigned char unknown_0774[0x4e0];
    short forward_order;
    unsigned char unknown_0c56[0x80];
    short collision_count;
    unsigned char unknown_0cd8[0x3c10];
    VECTOR velocity;
    int speed, collision_speed;
    unsigned char unknown_4900[0x18];
    short active;
    unsigned char unknown_491a[4];
    signed char muted;
    unsigned char volume;
    unsigned char * GAME_PTR course;
} VsResponsePlayer;

typedef union VsResponseWork {
    SVECTOR * GAME_PTR vector;
    int heading;
    int group;
    int sample;
    int scale;
    int component;
} VsResponseWork;

typedef struct VsFinishSequenceState {
    short * GAME_PTR airborne[2];
    int timers[2];
} VsFinishSequenceState;

typedef struct VsTriggerSamples {
    short sample[3];
} VsTriggerSamples;

typedef struct VsTriggerList {
    short visited[12];
    short count;
    short collected[5];
    short collected_count;
} VsTriggerList;

typedef struct VsTriggerPlayer {
    BpTriggerCourse * GAME_PTR course;
    unsigned char unknown_0004[0x3a];
    short airborne;
    unsigned char unknown_0040[0x69c];
    VsObjectParameters parameters;
    short mode, heading, surface, secondary_surface;
    BpScoreMotion motion;
    unsigned char unknown_075c[0x7c];
    int state_7d8, state_7dc;
    unsigned char unknown_07e0[0x48];
    VsTriggerList triggers;
    unsigned char unknown_084e[2];
    VsResultEntry * GAME_PTR records;
    unsigned char unknown_0854[0x34];
    short record_capacity, record_count;
    int record_state;
    unsigned char unknown_0890[0x426];
    short checkpoint;
    unsigned char unknown_0cb8[0x3c66];
    unsigned char player_kind, volume;
} VsTriggerPlayer;

typedef struct VsRideTuning {
    int kind;
    unsigned char unknown_04[0x20];
    int value_24, value_28;
    int response, value_30, response_scale;
    int value_38, turn, weight;
    int value_44, value_48, unknown_4c;
} VsRideTuning;

typedef struct VsUpdateHud {
    unsigned char unknown_00[0x10];
    int value_10, value_14;
    unsigned char unknown_18[0x30];
    int value_48, value_4c;
    int unknown_50;
    int countdown;
    unsigned char unknown_58[8];
} VsUpdateHud;

typedef struct VsPlayerUpdateView {
    unsigned char unknown_0000[0x1A];
    short jump_state;
    short impulse_applied;
    unsigned char unknown_001e[2];
    int slope_x;
    int slope_z;
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0x18];
    int state_148;
    unsigned char unknown_014c[0x8C];
    SVECTOR rotation;
    int distance;
    BpAnimationPlayback playback;
    BpMotionState * GAME_PTR terrain;
    VsRideTuning tuning;
    short tuning_mode;
    short tuning_result;
    short mode_730;
    short unknown_0732;
    BpPlayerControl motion;
    BpControlFlags feedback;
    VsUpdateHud hud;
    unsigned char unknown_0828[0x28];
    VsResultEntry * GAME_PTR entries;
    BpScore score;
    short value_0884;
    short unknown_0886;
    short entry_count;
    short entry_index;
    int score_pending;
    BpMoveInput moves[13];
    VsSpeedSettings * GAME_PTR parameters;
    short steering;
    short air_time;
    short short_jump;
    BpScoreSelection selections[2];
    short move_slot[2];
    short trick_group;
    short trick_phase;
    short move_started;
    short direction;
    short unknown_0c56;
    int initial_direction;
    int slow;
    unsigned char unknown_0c60[0x50];
    short secondary_pitch;
    short unknown_0cb2;
    short last_heading;
    short lap;
    short previous_lap;
    short unknown_0cba;
    int history_count;
    int frame_count;
    unsigned char unknown_0cc4[0x12];
    short falls;
    unsigned char unknown_0cd8[0x148];
    unsigned short input_history[7500];
    int reset_48b8;
    int unknown_48bc;
    short reset_48c0;
    unsigned char unknown_48c2[0x26];
    VECTOR velocity;
    int speed;
    int deceleration;
    int unknown_4900;
    short value_4904;
    short rail_state;
    short previous_rail_state;
    short rail_heading;
    short rail_angle;
    short rail_side;
    short rail_hold;
    short unknown_4912;
    VsEffects * GAME_PTR effects;
    short flags;
    short transition;
    short unknown_491c;
    signed char secondary_view;
    unsigned char volume;
    VsSpawn * GAME_PTR spawn;
} VsPlayerUpdateView;

#include "vs_donor_types.h"


/* Shared declarations for authored storage objects. */
extern const int gVsNoisePitches[5]; GAME_ADDRESS(gVsNoisePitches, 0x80096C18)
extern const int gVsNoiseSampleIndices[5]; GAME_ADDRESS(gVsNoiseSampleIndices, 0x80096C2C)
extern RaceCourseColors gVsCourseColors[16]; GAME_ADDRESS(gVsCourseColors, 0x800979C8)
extern int gVsCourseTargetTimes[10]; GAME_ADDRESS(gVsCourseTargetTimes, 0x80097A8C)
extern GameLong gVsObjectScales[2]; GAME_ADDRESS(gVsObjectScales, 0x8009D658)
extern BpRider gVsRiders[4]; GAME_ADDRESS(gVsRiders, 0x8009D6D0)
extern int gVsCheckpointTimes[5]; GAME_ADDRESS(gVsCheckpointTimes, 0x800A21C4)
extern RacePadState gVsControllerBuffers[2]; GAME_ADDRESS(gVsControllerBuffers, 0x800A240C)
extern u_long gVsCoursePalette[16]; GAME_ADDRESS(gVsCoursePalette, 0x800A2818)


/* Image-local names for shared DATA initializers. */

extern int gVsPauseOptionCount; GAME_ADDRESS(gVsPauseOptionCount, 0x800959B0)
extern RaceModeValue gVsEffectCourseIds[4]; GAME_ADDRESS(gVsEffectCourseIds, 0x800959B8)
extern RaceVolumeRange gVsMenuRanges[16]; GAME_ADDRESS(gVsMenuRanges, 0x80097988)
extern RaceSkyAngles gVsPlayerSetupModes[16]; GAME_ADDRESS(gVsPlayerSetupModes, 0x80097A48)
extern const int gVsPrimaryCoordinateIndices[12]; GAME_ADDRESS(gVsPrimaryCoordinateIndices, 0x80097AB4)
extern const int gVsAlternateCoordinateIndices[7]; GAME_ADDRESS(gVsAlternateCoordinateIndices, 0x80097AE4)
extern BpRiderProfile gVsRiderProfiles[8]; GAME_ADDRESS(gVsRiderProfiles, 0x80097B00)
extern const unsigned char gVsAnimationIndices[101]; GAME_ADDRESS(gVsAnimationIndices, 0x80097B84)
extern BpMoveAlias gVsMoveAliases[6]; GAME_ADDRESS(gVsMoveAliases, 0x80097C58)
extern BpRiderTuningEntry gVsRiderTuning[14]; GAME_ADDRESS(gVsRiderTuning, 0x80097CE4)
extern RaceRespawnStart gVsCourseStartTables[10][58]; GAME_ADDRESS(gVsCourseStartTables, 0x80098000)
extern int gVsCourseProgressLimits[10][2]; GAME_ADDRESS(gVsCourseProgressLimits, 0x80099C10)
extern unsigned short gVsPathLayouts[5][6]; GAME_ADDRESS(gVsPathLayouts, 0x80099C6C)
extern BpCameraRecord gVsCourseCameraRecords[405]; GAME_ADDRESS(gVsCourseCameraRecords, 0x80099CB0)
extern BpCourseRecordList gVsCameraRecordLists[16]; GAME_ADDRESS(gVsCameraRecordLists, 0x8009D5A4)

extern unsigned short gVsUpMask; GAME_ADDRESS(gVsUpMask, 0x8009D628)
extern unsigned short gVsDownMask; GAME_ADDRESS(gVsDownMask, 0x8009D62A)
extern unsigned short gVsLeftMask; GAME_ADDRESS(gVsLeftMask, 0x8009D62C)
extern unsigned short gVsRightMask; GAME_ADDRESS(gVsRightMask, 0x8009D62E)
extern unsigned short gVsTriangleMask; GAME_ADDRESS(gVsTriangleMask, 0x8009D630)
extern unsigned short gVsCrossMask; GAME_ADDRESS(gVsCrossMask, 0x8009D632)
extern unsigned short gVsSquareMask; GAME_ADDRESS(gVsSquareMask, 0x8009D634)
extern unsigned short gVsCircleMask; GAME_ADDRESS(gVsCircleMask, 0x8009D636)
extern unsigned short gVsBit9Mask; GAME_ADDRESS(gVsBit9Mask, 0x8009D638)
extern unsigned short gVsBit10Mask; GAME_ADDRESS(gVsBit10Mask, 0x8009D63A)
extern unsigned short gVsSelectMask; GAME_ADDRESS(gVsSelectMask, 0x8009D63C)
extern unsigned short gVsR1Mask; GAME_ADDRESS(gVsR1Mask, 0x8009D63E)
extern unsigned short gVsR2Mask; GAME_ADDRESS(gVsR2Mask, 0x8009D640)
extern unsigned short gVsL1Mask; GAME_ADDRESS(gVsL1Mask, 0x8009D642)
extern unsigned short gVsL2Mask; GAME_ADDRESS(gVsL2Mask, 0x8009D644)
extern unsigned short gVsStartMask; GAME_ADDRESS(gVsStartMask, 0x8009D646)

extern volatile short gVsPauseMenuX; GAME_ADDRESS(gVsPauseMenuX, 0x800959B4)
extern short gVsPauseMenuY; GAME_ADDRESS(gVsPauseMenuY, 0x800959B6)
#endif
