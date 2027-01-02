#ifndef CB2_COMB_H
#define CB2_COMB_H

#include "main.h"
#include "race_data.h"

void CombReleaseLoadedFiles(FileLoadState *state);

typedef struct CombPlayer {
    unsigned char unknown_0000[0x1F4];
    void * GAME_PTR buffer_1f4;
    void * GAME_PTR buffer_1f8;
    void * GAME_PTR buffer_1fc;
    unsigned char unknown_0200[0x4714];
    void * GAME_PTR effects;
    unsigned char unknown_4918[12];
} CombPlayer;

typedef struct CombSettings {
    short character;
    unsigned char unknown_02[8];
    short second_character;
    unsigned char unknown_0c[8];
    short course;
    unsigned char unknown_16[6];
    short option;
} CombSettings;

int CombAllocatePlayerResources(void);

void CombBeginRenderFrame(void);

void CombDrawSubtractiveFade(GsOT *ot, unsigned char shade);

void CombRenderGameplayFrame(int first, int second, int mode);

int CombResolvePlayerMode(int mode, int value);

typedef struct CombSceneEntry {
    unsigned char unknown_00[12];
    short linked_entries[3];
    unsigned char unknown_12[38];
} CombSceneEntry;

void CombDrawScene(GsOT *ot, void *view, void *position, int mode, int entry);

typedef struct CombRenderView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[12];
    GsDOBJ3 * GAME_PTR objects;
    int object_count;
    unsigned char unknown_1ec[0xA68];
    short forward_order;
} CombRenderView;

void CombDrawPlayerObjects(GsOT *ot, CombPlayer *player, int index);

void CombDrawCourseEffects(GsOT *ot, int shift, int kind, int entry);

typedef struct CombPlayerEffectView {
    unsigned char unknown_00[0x2C];
    VECTOR position;
    short entry;
} CombPlayerEffectView;

void CombDrawPlayerEffects(GsOT *ot, CombPlayer *player);

int CombTestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal);

typedef struct CombPlayerHeadingView {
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
} CombPlayerHeadingView;

void CombUpdatePlayerSound(CombPlayerHeadingView *view, int value);

typedef struct CombHudEntry {
    unsigned char unknown[0x34];
} CombHudEntry;

typedef struct CombHudState {
    int unknown_00;
    int value_04;
    int value_08;
    int value_0c;
    int value_10;
    int value_14;
    int unknown_18;
    int value_1c;
    int value_20;
    unsigned char unknown_24[0x18];
    int value_3c;
    int unknown_40;
    int value_44;
    int value_48;
    int value_4c;
    int value_50;
    int countdown;
    int value_58;
    int value_5c;
} CombHudState;

typedef struct CombMovementHudView {
    unsigned char unknown_00[0x1C];
    int angular_speed;
    unsigned char unknown_20[0x18];
    unsigned short speed;
} CombMovementHudView;

typedef struct CombPlayerHudView {
    unsigned char unknown_0000[0x3C];
    short state;
    unsigned char unknown_003e[0x69A];
    short * GAME_PTR surface;
    unsigned char unknown_06dc[0x28];
    int progress;
    unsigned char unknown_0708[0x2C];
    CombMovementHudView movement;
    unsigned char unknown_0770[0x4A];
    short display_position;
    unsigned char unknown_07bc[4];
    short display_side;
    unsigned char unknown_07c2[6];
    CombHudState hud;
    unsigned char unknown_0828[0x28];
    CombHudEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x36];
    short entry_count;
    unsigned char unknown_088c[0x42A];
    short value_cb6;
    unsigned char unknown_0cb8[0x1E];
    short value_cd6;
    unsigned char unknown_0cd8[0x138];
    unsigned char display_e10[0x3AE8];
    int previous_progress;
    unsigned char unknown_48fc[0x20];
    short value_491c;
} CombPlayerHudView;

void CombDrawRunHud(GsOT *ot, CombPlayerHudView *player, int first, int second);

typedef struct CombRaceStateView {
    unsigned char unknown_00[0x5C];
    short value_5c;
} CombRaceStateView;

typedef struct CombPlayerRaceHudView {
    CombPlayerHudView player;
    CombRaceStateView * GAME_PTR race;
} CombPlayerRaceHudView;

typedef struct CombPlayerRenderStateView {
    unsigned char unknown_000[0x1E0];
    int result;
    unsigned char unknown_1e4[0x4F4];
    short * GAME_PTR surface;
} CombPlayerRenderStateView;

void CombInitializePlayerHud(int mode, unsigned int mask);

int CombCalculateRunScore(int course, int value, int difference, int penalty);

typedef struct CombSetupValues {
    unsigned int word_00, word_04, word_08;
} CombSetupValues;

typedef struct CombSetupLink {
    unsigned char unknown_00[0x1C];
    int value;
    unsigned char unknown_20[0x28];
    int * GAME_PTR progress;
} CombSetupLink;

typedef struct CombSetupSource {
    unsigned char unknown_0000[0x70];
    CombSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0080[0x1200];
    CombSetupLink * GAME_PTR link;
    short value;
} CombSetupSource;

typedef struct CombSetupState {
    CombSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0010[0x4DC];
    short value;
    unsigned char unknown_04ee[2];
    CombSetupLink * GAME_PTR link;
} CombSetupState;

void CombCopySetupValues(CombSetupState *state, CombSetupSource *source, int *progress);

typedef struct CombPlayerCheckpointView {
    unsigned char unknown_0000[0x7E0];
    int checkpoint_reset;
    int comparison_state;
    int time_difference;
    unsigned char unknown_07ec[0x4CA];
    short checkpoint;
    short previous_checkpoint;
    unsigned char unknown_0cba[2];
    int checkpoint_value;
    unsigned char unknown_0cc0[0x12];
    short finished_value;
    unsigned char unknown_0cd4[0x13C];
    int checkpoint_times[4];
    unsigned char unknown_0e20[0x3AFC];
    short side;
} CombPlayerCheckpointView;

unsigned int CombAdjustPlayerTime(unsigned int value, int time);

int CombOpenCourseMenu(void);

int CombOpenCheckpointMenu(CombPlayerCheckpointView *player);

void CombPauseGameplayAudio(void);

void CombResumeGameplayAudio(void);

typedef struct CombMotionSample {
    int x, y, z;
    SVECTOR rotation;
    int active;
} CombMotionSample;

typedef struct CombMotionState {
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
    CombMotionSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} CombMotionState;

void CombInitializeMotionState(CombMotionState *state, short mode, int value, int x, int y, int z);

void CombPushPositionSample(CombMotionState *state, int *position);

int CombSmoothMotionAngle(CombMotionState *state, int sample, int target);

typedef struct CombMotionTransform {
    unsigned char unknown_000[0x2C];
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
} CombMotionTransform;

typedef struct CombMotionPlayer {
    unsigned char unknown_000[0x2C];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19A];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    CombMotionState * GAME_PTR motion;
    unsigned char unknown_6dc[0x28];
    int progress;
    unsigned char unknown_708[0x544];
    short reverse;
    unsigned char unknown_c4e[0x3C96];
    int vertical_speed;
} CombMotionPlayer;

void CombSetPlayerRelativeTranslation(CombMotionPlayer *player, int *position);

void CombSetAlternatePlayerRelativeTranslation(CombMotionPlayer *player, int *position);

typedef struct CombCameraState {
    unsigned char unknown_000[0xC];
    GsRVIEW2 view;
    unsigned char unknown_02c[0x17C];
    int position[3];
} CombCameraState;

void CombSetPlayerRelativeView(CombMotionPlayer *player, int *position);

typedef struct CombPoseInput {
    unsigned char unknown_00[0x64];
    short amount;
} CombPoseInput;

typedef struct CombPosePlayer {
    CombMotionPlayer player;
    unsigned char unknown_48e8[0x38];
    CombPoseInput * GAME_PTR pose;
} CombPosePlayer;

typedef struct CombPoseState {
    CombMotionTransform transform;
    short height;
    unsigned char unknown_086[0x11E];
    int saved_height;
} CombPoseState;

void CombResetPlayerPose(CombPosePlayer *player);

typedef struct CombSurfaceState {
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
} CombSurfaceState;

typedef struct CombSurfaceMotionPlayer {
    unsigned char unknown_0000[0x80];
    CombSurfaceState surface;
    unsigned char unknown_00d8[0x58];
    CombSurfaceState alternate_surface;
    unsigned char unknown_0188[0xAD4];
    int slow;
    unsigned char unknown_0c60[0x3C78];
    int motion_x;
    int motion_y;
    int motion_z;
    unsigned char unknown_48e4[8];
    int vertical_speed;
} CombSurfaceMotionPlayer;

void CombApplySurfaceDisplacement(CombSurfaceMotionPlayer *player);

typedef struct CombSurfaceMotionView {
    short state;
    unsigned char unknown_002[6];
    short reset;
    unsigned char unknown_00a[0x10E];
    int heading;
} CombSurfaceMotionView;

typedef struct CombPlayerSurfaceMotionView {
    unsigned char unknown_000[0x1DA];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    CombSurfaceMotionView * GAME_PTR motion;
    unsigned char unknown_6dc[0x578];
    short reverse;
} CombPlayerSurfaceMotionView;

void CombResetSurfaceMotion(CombPlayerSurfaceMotionView *player);

typedef struct CombCameraModeView {
    short camera_mode;
    unsigned char unknown_002[8];
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 camera_coordinate;
    short height;
    short unknown_086;
} CombCameraModeView;

typedef struct CombPlayerCameraView {
    int unknown_0000;
    int x;
    int y;
    int z;
    unsigned char unknown_0010[0x20];
    int target_y;
    unsigned char unknown_0034[0x6A4];
    CombCameraModeView * GAME_PTR camera;
    unsigned char unknown_06dc[0x4242];
    signed char secondary_view;
} CombPlayerCameraView;

void CombSetCameraState(CombPlayerCameraView *player, int mode);

typedef struct CombCameraControl {
    short mode;
    unsigned char unknown_002[6];
    short transition;
    unsigned char unknown_00a[2];
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height;
    short previous_height;
    unsigned char unknown_088[0x108];
    int word_190;
    unsigned char unknown_194[0x10];
    int saved_height;
} CombCameraControl;

typedef struct CombCameraPlayerView {
    unsigned char unknown_000[0x24];
    int lean;
    unsigned char unknown_028[0x14];
    short height;
    unsigned char unknown_03e[0x19A];
    SVECTOR rotation;
    unsigned char unknown_1e0[0x4E4];
    int state;
    unsigned char unknown_6c8[0x10];
    CombMotionState * GAME_PTR motion;
    unsigned char unknown_6dc[0x64];
    short angle_a;
    short angle_b;
    unsigned char unknown_744[0x510];
    short direction;
    unsigned char unknown_c56[0x5A];
    short yaw;
    short camera_yaw;
    unsigned char unknown_cb4[0x3C34];
    VECTOR velocity;
    unsigned char unknown_48f8[0x28];
    CombPoseInput * GAME_PTR pose;
} CombCameraPlayerView;

int CombUpdatePlayerCamera(CombCameraPlayerView *player, int update);

typedef struct CombResultEntry {
    unsigned char unknown_00[0x14];
    int score;
    unsigned char unknown_18[0x1C];
} CombResultEntry;

typedef struct CombResultState {
    unsigned char unknown_00[0x58];
    short rank;
} CombResultState;

typedef struct CombPlayerResultView {
    unsigned char unknown_0000[0x850];
    CombResultEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x34];
    short entry_count;
    unsigned char unknown_088a[0x448];
    short finished;
    unsigned char unknown_0cd4[2];
    short penalty;
    unsigned char unknown_0cd8[0x138];
    int start_time;
    unsigned char unknown_0e14[8];
    int finish_time;
    unsigned char unknown_0e20[0x3AFC];
    short rank;
    unsigned char unknown_491e[2];
    CombResultState * GAME_PTR result;
} CombPlayerResultView;

void CombAssignPlayerRanks(CombPlayerResultView *first, CombPlayerResultView *second, int result);

typedef union CombResultWork {
    CombResultEntry * GAME_PTR entry;
    int value;
} CombResultWork;

/* Detailed motion/player views used by CombUpdateMotionTransform. */
typedef struct CombPitchMotionState {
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
    CombMotionSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} CombPitchMotionState;

typedef struct CombMotionExtended {
    CombPitchMotionState motion;
    int saved_height;
} CombMotionExtended;

typedef struct CombPitchMotionPlayer {
    unsigned char unknown_000[0x2C];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19A];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    CombMotionExtended * GAME_PTR motion;
    unsigned char unknown_6dc[0x6C];
    int movement;
    unsigned char unknown_74c[0x508];
    short reverse;
    unsigned char unknown_c56[0x5A];
    short rotation_x;
    short unknown_cb2;
    short rotation_y;
} CombPitchMotionPlayer;

int CombUpdateMotionTransform(CombCameraPlayerView *player, int active, int frozen);

typedef union CombPitchWork {
    int value;
    unsigned int bits;
    short * GAME_PTR cursor;
} CombPitchWork;

typedef struct CombMotionTransformView {
    unsigned char unknown_00[0x2C];
    SVECTOR rotation;
    int word_34;
    MATRIX matrix;
    unsigned char unknown_58[0x24];
    int word_7c;
} CombMotionTransformView;

typedef struct CombPlayerMotionView {
    unsigned char unknown_0000[0x2C];
    VECTOR position;
    short state;
    short airborne;
    unsigned char unknown_0040[0x19A];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    CombMotionState * GAME_PTR motion;
    unsigned char unknown_06dc[0x28];
    int progress;
    unsigned char unknown_0708[0x54C];
    short reverse;
    unsigned char unknown_0c56[0x3C96];
    int vertical_motion;
} CombPlayerMotionView;

void CombUpdateTrackingPose(CombCameraPlayerView *player, int progress, int frozen);

typedef struct CombSpeedParameters {
    unsigned char unknown_00[0xE];
    short percent;
} CombSpeedParameters;

typedef struct CombSpeedPlayer {
    unsigned char unknown_0000[0x6FC];
    int speed_limit;
    unsigned char unknown_0700[0x34];
    int mode;
    int active;
    unsigned char unknown_073c[0x30];
    unsigned short timer;
    unsigned char unknown_076e[0x4CA];
    CombSpeedParameters * GAME_PTR parameters;
    unsigned char unknown_0c3c[0x20];
    int slow;
    unsigned char unknown_0c60[0x3C78];
    int acceleration_x;
    unsigned char unknown_48dc[4];
    int acceleration_z;
    unsigned char unknown_48e4[4];
    int velocity_x;
    unsigned char unknown_48ec[4];
    int velocity_z;
    unsigned char unknown_48f4[8];
    int deceleration;
} CombSpeedPlayer;

void CombLimitPlayerSpeed(CombSpeedPlayer *player, int braking, int half_speed,
                   int strong, int timer_mode, int scale);

int CombAdjustVelocityHeading(CombPlayerHeadingView *player, int turn_step, int divisor);

typedef struct CombPlayerSlopeView {
    unsigned char unknown_000[0x28];
    CombSurfaceState surface;
    unsigned char unknown_080[0xB0];
    CombSurfaceState alternate_surface;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    CombMotionState * GAME_PTR motion;
    unsigned char unknown_6dc[0x5E4];
    int history_index;
} CombPlayerSlopeView;

unsigned int CombGetPlayerSlope(CombPlayerSlopeView *player);

typedef struct CombImpulseParameters {
    int scale;
} CombImpulseParameters;

typedef struct CombPlayerImpulseView {
    unsigned char unknown_0000[0xC38];
    CombImpulseParameters * GAME_PTR parameters;
    unsigned char unknown_0c3c[0x3CA0];
    int acceleration_y;
} CombPlayerImpulseView;

void CombApplyAcceleration(CombPlayerImpulseView *player, int alternate);

typedef struct CombPlayerDirectionalImpulseView {
    unsigned char unknown_0000[0xC54];
    short direction;
    unsigned char unknown_0c56[0x3C82];
    int acceleration_x;
    int acceleration_y;
    int acceleration_z;
} CombPlayerDirectionalImpulseView;

void CombApplyDirectionalForce(CombPlayerDirectionalImpulseView *player, int mode);

void CombApplyAlternateDirectionalForce(CombPlayerDirectionalImpulseView *player, int mode);

typedef struct CombSessionSettingsView {
    CombSettings settings;
    unsigned char unknown_1e[6];
    short first_flag;
    short second_flag;
} CombSessionSettingsView;

typedef struct CombSessionPlayerView {
    unsigned char unknown_0000[0xCBC];
    int progress;
    unsigned char unknown_0cc0[0x14];
    short duration;
    unsigned char unknown_0cd6[0x3C48];
    signed char secondary_view;
} CombSessionPlayerView;

typedef struct CombSceneCountView {
    unsigned char unknown_00[4];
    unsigned short count;
} CombSceneCountView;

int CombRunCourseSession(FileLoadState *files, int mode);

typedef struct CombPlayerNameView {
    unsigned char unknown_0000[0xCC4];
    unsigned char name[4];
} CombPlayerNameView;

void CombInitializeCourseSession(CombSettings *settings, int state, int update, int alternate);

void CombSelectRecordPath(int course);

void CombInitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, GameULong length);

void CombInitializePlayerCamera(CombPlayerCameraView *player);

typedef struct CombStartOffsets {
    int course[16][3];
} CombStartOffsets;

typedef struct CombStartPlayer {
    unsigned char unknown_00[0x28];
    CombSurfaceState surface;
    CombSurfaceState initial_surface;
} CombStartPlayer;

void CombSetStartPosition(CombStartPlayer *player, int course, int side);

typedef struct CombObjectCourseValues {
    short course[16];
} CombObjectCourseValues;

typedef struct CombObjectSpeeds {
    int values[2][10][8];
} CombObjectSpeeds;

typedef struct CombObjectLimits {
    short values[2][10][8];
} CombObjectLimits;

typedef struct CombObjectPercentages {
    short course[10];
} CombObjectPercentages;

typedef struct CombObjectTables {
    CombObjectCourseValues course;
    CombObjectSpeeds speeds;
    CombObjectLimits limits;
    CombObjectPercentages percentages;
} CombObjectTables;

typedef struct CombObjectParameters {
    int kind;
    unsigned char unknown_04[0x40];
    int value_44;
    int value_48;
    int unknown_4c;
} CombObjectParameters;

typedef struct CombObjectEntry {
    unsigned char unknown[16];
} CombObjectEntry;

typedef struct CombObjectState {
    short active;
    unsigned char flag;
    unsigned char index;
    CombObjectParameters parameters;
    CombObjectEntry * GAME_PTR entry;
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
    CombSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0080[0x1200];
    CombSetupLink * GAME_PTR link;
    short value;
} CombObjectState;

void CombConfigureRider(CombObjectState *object, int player, int index, int kind,
                   int value, int x, int y, int z);

typedef struct CombResetEntry {
    int word_00;
    int word_04;
    short value_08;
    short value_0a;
} CombResetEntry;

typedef struct CombPlayerReset {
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
    CombResetEntry entries[2][2];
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
} CombPlayerReset;

void CombResetPlayerState(CombPlayerReset *state, int reverse);

void CombFlipRiderTextures(int flip_first, int flip_second);

typedef struct CombCharacterBanks {
    short values[7];
} CombCharacterBanks;

typedef struct CombCourseBanks {
    short values[16];
} CombCourseBanks;

void CombLoadCourseSoundBanks(void);

void CombLoadSoundBanks(int first_bank, int second_bank);

#include "bp.h"

void CombStartAnimation(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

typedef struct CombTuningParameters {
    int kind;
    int speed_steps[7];
    int speed;
    int value_24;
    int value_28;
    int response;
    int value_30;
    int response_scale;
    int value_38;
    int turn;
    int weight;
    int value_44;
    int value_48;
    int unknown_4c;
} CombTuningParameters;

typedef struct CombTuningEntry {
    unsigned char speed[3];
    unsigned char response[3];
    unsigned char turn[3];
    signed char weight;
} CombTuningEntry;

int CombApplyRiderTuning(CombObjectParameters *parameters, int mode);

typedef struct CombPlaybackPlayerView {
    unsigned char unknown_0000[0x28];
    CombSurfaceState surfaces[3];
    unsigned char unknown_0130[0xB4];
    BpAnimationPlayback playback;
    unsigned char unknown_06d8[0x57C];
    short direction;
    unsigned char unknown_0c56[0x66];
    int history_count;
    int frame_count;
    unsigned char unknown_0cc4[0x15C];
    unsigned short input_history[7500];
    unsigned char unknown_48b8[0x30];
    int velocity_x;
    int velocity_y;
    int velocity_z;
    unsigned char unknown_48f4[0x20];
    void * GAME_PTR effects;
} CombPlaybackPlayerView;

int CombUpdatePlaybackFrame(CombPlaybackPlayerView *player, int frame);

typedef struct CombPlayerCoordinates {
    unsigned char unknown_0000[0x188];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    unsigned char unknown_01e0[0xA80];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
    short unknown_0cb2;
    short secondary_heading;
} CombPlayerCoordinates;

void CombUpdatePlayerCoordinates(CombPlayerCoordinates *player);

typedef struct CombStartLocation {
    CombSceneEntry * GAME_PTR entry;
    int x, y, z;
    unsigned char unknown_10[4];
    short related[3];
} CombStartLocation;

typedef struct CombScorePlayer {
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
} CombScorePlayer;

int CombCalculateTrickScore(CombScorePlayer *player, BpScore *score);

typedef struct CombMoveState {
    unsigned char timer;
    unsigned char timeout;
    unsigned char step;
    unsigned char step_count;
    short complete;
    short id;
    unsigned int masks[16];
} CombMoveState;

typedef struct CombMovePlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x40];
    unsigned int previous_buttons;
    unsigned char unknown_084[0x80C];
    CombMoveState moves[13];
} CombMovePlayer;

int CombDetectMoveInput(CombMovePlayer *player);

typedef union CombMoveWork {
    unsigned int mask;
    int count;
    int id;
} CombMoveWork;

typedef struct CombInputMotion {
    unsigned char unknown_00[0x10];
    int x;
    int y;
} CombInputMotion;

typedef struct CombInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x6F4];
    CombInputMotion motion;
    unsigned char unknown_74c[0x28];
    CombResetEntry entries[2][2];
} CombInputPlayer;

void CombUpdateInputOffsets(CombInputPlayer *player, unsigned int side);

typedef struct CombInputResults {
    int first;
    int second;
} CombInputResults;

void CombResetMotionHistory(CombMotionPlayer *player);

void CombDrawScoreEntry(GsOT *ot, CombHudEntry *entry, int *state, int direction, int shift, int extra);

typedef struct CombScoreLabels {
    char * GAME_PTR text[14];
} CombScoreLabels;

typedef struct CombHudFont {
    unsigned char unknown_00[4];
    unsigned char red, green, blue;
    unsigned char unknown_07[0x1B];
    short height;
    unsigned char unknown_24[0x10];
} CombHudFont;

void CombDrawScoreBreakdown(GsOT *ot, CombHudEntry *entry, int *state, int frozen, int duration);

typedef struct CombTrickLabelView {
    unsigned char unknown_00;
    unsigned char fakie;
    unsigned char backside;
    unsigned char unknown_03[0x19];
    short first_trick;
    short second_trick;
    union {
        int combined;
        struct {
            short spin;
            short flip;
        } parts;
    } rotation;
    short twist;
} CombTrickLabelView;

void CombDrawAnimatedBanner(GsOT *ot, int *data, int different);

void CombDrawPlayerMessage(GsOT *ot, int value, int *state, int shift, int extra);

void CombDrawAnnouncement(GsOT *ot, int mode, int *state, int shift, int value);

void CombDrawMenuTransition(GsOT *ot, int *state, int shift);

void CombDrawValueTransition(GsOT *ot, int *state, int shift, int *value);

void CombDrawAnimatedBackground(GsOT *ot, int *data, int different);

void CombDrawHudGauge(GsOT *ot, int value, int mode, int first, int second);

void CombDrawAngleIndicator(GsOT *ot, int *state, int frozen, int duration, int angle);

void CombDrawAnimatedValue(GsOT *ot, int *state, int frozen, int value);

void CombDrawSlidingCounter(GsOT *ot, int *counter, int different, int value, int direction);

void CombDrawCourseProgress(GsOT *ot, int first, int second, int unused);

void CombOrientCourseVectors(int course, int direction);

int CombFindCourseSegment(CombPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index);

int CombCheckEntryCollision(CombPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);

typedef struct CombSurfacePlayer {
    CombStartLocation location;
    unsigned char unknown_1c[0x20];
    short surface;
    unsigned char unknown_3e[0x46];
    VECTOR position;
    short start;
} CombSurfacePlayer;

int CombRefreshPlayerSurface(CombSurfacePlayer *player);

int CombFindConnectedSurface(VECTOR *position, int start, CombSurfaceState *surface, int mode);

int CombCheckSurfaceTransition(CombPlayer *player, CombSurfaceState *previous, CombSurfaceState *next);

int CombProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

int CombComputeProjectedHeading(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed);

typedef struct CombGeometryHeader {
    unsigned int unknown_00;
    short count_04;
    short count_06;
    int offset_08;
    int offset_0c;
} CombGeometryHeader;

void CombBindCourseGeometry(unsigned char *scene, CombGeometryHeader *geometry);

typedef struct CombCourseRecord {
    short value;
    short unknown_02;
    short active;
} CombCourseRecord;

void CombResetCourseCollision(void);

int CombMeasureSegmentOffset(CombPlayer *player, VECTOR *start, VECTOR *end,
                   VECTOR *position, unsigned int surface);

void CombClearCollisionCache(void);

int CombIntersectWorldEdges(VECTOR *start, VECTOR *end, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection);

int CombIntersectShortEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

typedef struct CombEdgeMotionView {
    unsigned char unknown_0000[0x48E8];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[8];
    short collision;
    unsigned char unknown_4906[0x18];
    signed char secondary_view;
} CombEdgeMotionView;

void CombDeflectPlayerVelocity(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

typedef struct CombPlayerTransitionView {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x1AC];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5E8];
    int state_7c8;
    unsigned char unknown_07cc[0x488];
    short direction;
    unsigned char unknown_0c56[2];
    int alternate_animation;
    unsigned char unknown_0c5c[0x3C8C];
    VECTOR motion;
    unsigned char unknown_48f8[0x1C];
    void * GAME_PTR effects;
} CombPlayerTransitionView;

void CombRunPlayerSequence(CombPlayer *player, CombPlayer *second, int mode);

void CombSelectCourseTables(int course);

void CombInitializeCourseTables(void);

typedef struct CombPlaybackRecord {
    int valid;
    int word_04;
    signed char mode;
    unsigned char course;
    short character;
    short option;
    short finished;
    short value_10;
    short penalty;
    CombResultEntry entries[6];
    int cumulative[4];
    unsigned short inputs[7500];
} CombPlaybackRecord;

typedef struct CombPlaybackResetView {
    unsigned char unknown_0000[0x850];
    CombResultEntry * GAME_PTR entries;
    CombResultEntry current_entry;
    unsigned char unknown_0888[0x434];
    int history_count;
    int frame_count;
    CombPlaybackRecord record;
} CombPlaybackResetView;

void CombInitializeRunRecord(CombPlayer *player, short *settings, CombPlaybackRecord *saved);

typedef struct CombTransitionSettings {
    unsigned char unknown_00[3];
    unsigned char sound_mode;
} CombTransitionSettings;

typedef struct CombCameraTransitionPlayer {
    unsigned char unknown_0000[0x3C];
    short surface;
    unsigned char unknown_003e[0x69A];
    CombCameraModeView * GAME_PTR camera;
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
    CombTransitionSettings * GAME_PTR settings;
} CombCameraTransitionPlayer;

void CombUpdateTimedView(CombCameraTransitionPlayer *player, int value, VECTOR *saved);

typedef struct CombPlayerHistoryView {
    unsigned char unknown_0000[0x28];
    CombSurfaceState surfaces[3];
    unsigned char unknown_0130[0xA8];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x5CC];
    unsigned char reset_7ac;
    unsigned char unknown_07ad[0x50F];
    int frame_count;
    unsigned char unknown_0cc0[0x160];
    unsigned short input_history[7500];
    int reset_48b8;
    unsigned char unknown_48bc[0x58];
    void * GAME_PTR effects;
    unsigned char unknown_4918[6];
    signed char secondary_view;
    unsigned char sound_enabled;
} CombPlayerHistoryView;

void CombUpdateRespawnState(CombPlayerHistoryView *player, int unused, int entry);

typedef struct CombManualControlMotion {
    unsigned char unknown_000[0x28];
    int * GAME_PTR reset_value;
} CombManualControlMotion;

typedef struct CombManualControlPlayer {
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
    CombManualControlMotion * GAME_PTR motion;
    unsigned char unknown_6dc[0x578];
    short direction;
} CombManualControlPlayer;

void CombResetInputState(void);

unsigned int CombReadBothControllers(void);

unsigned int CombExchangeControllerInput(unsigned int buttons);

void CombInitializeHudSprites(void);

void CombConfigureHudSprite(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend);

int CombAllocateHudSprites(void);

void CombFreeHudSprites(void);

void CombDrawGaugeIcons(GsOT *ot, int first, int second);

void CombDrawDistanceIcon(GsOT_TAG *tag, int x, int y);

void CombDrawOffsetIcon(GsOT *ot, int offset);

void CombDrawSplitIcon(GsOT *ot, int x, int y, int selection);

void CombDrawPositionedIcon(GsOT *ot, int x, int y);

void CombDrawStatusIcon(GsOT *ot);

void CombDrawFinalHudIcon(GsOT *ot);

void CombInitializeDigitSprites(void);

void CombConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend);

void CombConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int display_width, int display_height);

typedef RaceHudFont CombHudFontInit;

int CombRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend);

int CombAllocateDigitSprites(void);

void CombDrawScoreDigits(GsOT *ot, int x, int y, int value, int draw_mode);

void CombInitializeRandomPoints(int count);

typedef struct CombEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} CombEffectEntry;

typedef struct CombEffects {
    CombEffectEntry * GAME_PTR entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} CombEffects;

CombEffects *CombAllocateTrail(int count, CVECTOR *color);

void CombUpdateTrail(CombEffects *effects, int x, int y, int z, int active);

void CombResetTrail(CombEffects *effects);

PACKET *CombAppendAnimatedBackground(GsOT_TAG *tag, PACKET *packet, int *state, int paused);

typedef struct CombScoreTextures {
    SpriteTexture entries[7];
} CombScoreTextures;

typedef struct CombScoreTiming {
    short entrance;
    short hold;
    short exit;
} CombScoreTiming;

typedef struct CombScoreTimings {
    CombScoreTiming entries[7];
} CombScoreTimings;

PACKET *CombAppendScoreEntry(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused);

PACKET *CombAppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int left);

PACKET *CombAppendRatingPulse(GsOT_TAG *tag, PACKET *packet, int value, int frame);

typedef struct CombAnnouncementTextures {
    SpriteTexture entries[6];
} CombAnnouncementTextures;

typedef struct CombAnnouncementVariants {
    SpriteTexture entries[3];
} CombAnnouncementVariants;

typedef struct CombBounceTiming {
    short values[4];
} CombBounceTiming;

int CombScaleCourseProgress(int course, int value);

int CombScaleCourseFiveProgress(int value, int divisor);

int CombScaleCourseSixProgress(int value, int divisor);

int CombGetPathPosition(short side, short first, short second, VECTOR *position, short reverse);

void CombOrientCourseMesh(short reverse);

typedef struct CombRelativeVectorHeader {
    unsigned int unknown_00;
    short count;
    short unknown_06;
    unsigned int offset;
} CombRelativeVectorHeader;

void CombPrepareRelativeVectors(CombRelativeVectorHeader *data);

void CombLoadCoursePalette(short mode);

void CombUpdateCoursePalette(short mode);

typedef struct CombMarkerTextures {
    Sprite16Texture entries[2];
} CombMarkerTextures;

DR_TPAGE *CombDrawSpacedIcons(GameULong *ordering_table, SPRT_16 *sprite,
                        int x, int y, int spacing);

typedef struct CombMenuResults {
    int values[4];
} CombMenuResults;

int CombRunCourseMenu(int course, int *option, int active);

short CombGetClipCode(short x, short y);

int CombTestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);

void CombInitializeClipping(GsRVIEW2 *view, int distance);

GameLong CombGetPlanarLength(short x, short z);

void CombSetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue);

void CombSetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue);

void CombAppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

void CombAppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

void CombSetSceneLights(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);

int CombRelocatePointerTable(unsigned int *entry);

typedef union CombSceneObjectReference {
    unsigned int index;
    GsDOBJ2 * GAME_PTR object;
} CombSceneObjectReference;

typedef struct CombSceneModelView {
    GameLong position[3];
    short linked_entries[3];
    unsigned char unknown_12[6];
    unsigned char * GAME_PTR data_18;
    unsigned char * GAME_PTR data_1c;
    CombSceneObjectReference objects[6];
} CombSceneModelView;

typedef union CombSceneModelScratch {
    unsigned int index;
    CombSceneModelView * GAME_PTR entry;
} CombSceneModelScratch;

void CombLinkSceneObjects(void *data, CombSceneEntry *entries, int count);

typedef struct CombSamplePlayer {
    unsigned char unknown_0000[0x28];
    CombSurfaceState surfaces[3];
    unsigned char unknown_0130[0x58];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    int distance;
    BpAnimationPlayback playback;
    unsigned char unknown_06d8[0x588];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
} CombSamplePlayer;

void CombCapturePlayerSample(CombSamplePlayer *player, BpPlayerSample *sample);

typedef struct CombPointsSuffix {
    char text[4];
} CombPointsSuffix;

#define COMB_PATH_CONTROLS(row) ((BpPathControls *)&GAME_LOAD(GAME_GLOBAL(gCombPathRows))[row])

typedef struct CombCourseList {
    int count;
    void * GAME_PTR entries;
} CombCourseList;

typedef struct CombRankingRecord {
    int count;
    unsigned char unknown_04[0xA];
    short score;
    short second_score;
    unsigned char unknown_12[0x8E];
    short entries[4];
} CombRankingRecord;

void CombBuildRankings(int mode, int *ranks, CombRankingRecord *records);

/* Scratch shared by the score accumulation and ranking phases. */
typedef union CombRankingWork {
    int index;
    int * GAME_PTR sum;
} CombRankingWork;

typedef struct CombRankingScreen {
    int mode;
    CombRankingRecord * GAME_PTR records;
    int player;
    int unknown_0c;
    int rank;
    int scale;
    int target_scale;
    int delay;
    int initial_delay;
    int timer;
    int duration;
    int end_timer;
    int end_duration;
    unsigned char unknown_34[8];
} CombRankingScreen;

int CombRunRankingScreen(int mode, CombRankingRecord *records, int *ranks, int player);

typedef struct CombRankingTextures {
    SpriteTexture entries[12];
} CombRankingTextures;

typedef struct CombRankingColumns {
    int x[7];
} CombRankingColumns;

typedef struct CombRankingText {
    unsigned char first[34];
    unsigned char second[34];
} CombRankingText;

/* Row data starts twelve bytes into the ranking records. */
typedef struct CombRankingRow {
    short unknown_00;
    short score;
    short second_score;
    CombRankingText text[2];
    unsigned char unknown_8e[0x1A];
} CombRankingRow;

typedef struct CombRankingBoard {
    int count;
    int group;
    int unknown_08;
    CombRankingRow rows[8];
} CombRankingBoard;

#define COMB_RANK_BOARD(screen) ((CombRankingBoard *)GAME_LOAD((screen)->records))
#define COMB_RANK_TEXT(screen, player) COMB_RANK_BOARD(screen)->rows[player].text[COMB_RANK_BOARD(screen)->group]
#define COMB_RANK_BANNER(screen) GAME_VAR(banners).entries[COMB_RANK_BOARD(screen)->group]

typedef struct CombResultTextures {
    SpriteTexture entries[8];
} CombResultTextures;

typedef struct CombResultLabels {
    unsigned char * GAME_PTR entries[4];
} CombResultLabels;

typedef struct CombResultColors {
    CVECTOR entries[2];
} CombResultColors;

static __inline__ int comb_result_center_offset(short width, int center)
{
    GAME_FRAME(0x00000000, 0)
    int offset = width / 2 - center;
    return offset;
}

static __inline__ int comb_result_label_position(int x)
{
    GAME_FRAME(0x00000000, 0)
    int position = x + 112;
    return position;
}

static __inline__ int comb_result_shift_offset(int shift, int column)
{
    GAME_FRAME(0x00000000, 0)
    int offset = shift - column;
    return offset;
}

typedef struct CombStatusIcons {
    Sprite16Texture entries[7];
} CombStatusIcons;

typedef struct CombStatusPages {
    unsigned short entries[7];
} CombStatusPages;

int CombRunCombOverlay(FileLoadState *state);

typedef struct CombPlayerObjectView {
    unsigned char unknown_0000[0x4920];
    CombObjectState * GAME_PTR object;
} CombPlayerObjectView;

typedef struct CombOptionView {
    CombSettings settings;
    short flag;
} CombOptionView;

void CombInitializeRun(int course, int character_flag, int motion_flag,
                   int alternate, int active);

typedef struct CombCamera {
    short state;
    short unknown_02;
    short previous_state;
    short unknown_06;
    short flag;
    unsigned char unknown_0a[0x10E];
    int heading;
    unsigned char unknown_11c[0x88];
    int draw_parameter;
} CombCamera;

typedef struct CombMarker {
    int state;
    short duration;
    short unknown_06;
} CombMarker;

typedef struct CombPlayerView {
    int unknown_00;
    VECTOR position;
    short region;
    unsigned char unknown_16[0x42];
    unsigned int buttons;
    VECTOR current;
    unsigned char unknown_6c[0x44];
    unsigned int previous_buttons;
    VECTOR previous;
} CombPlayerView;

typedef struct CombRenderPlayer {
    unsigned char unknown_0000[0x28];
    CombPlayerView view;
    unsigned char unknown_00ec[0x9C];
    GsCOORDINATE2 render_transform;
    unsigned char unknown_01d8[0x1C];
    void * GAME_PTR buffer_1f4;
    void * GAME_PTR buffer_1f8;
    void * GAME_PTR buffer_1fc;
    unsigned char unknown_0200[0x4D8];
    CombCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0x5C];
    int motion;
    int previous_motion;
    unsigned char unknown_0740[0xBC];
    CombMarker marker;
    unsigned char unknown_0804[0x4C0];
    int active;
    unsigned char unknown_0cc8[0x3C3E];
    short state;
    short previous_state;
    unsigned char unknown_490a[0xA];
    CombEffects * GAME_PTR effects;
    unsigned char unknown_4918[4];
    short marker_parameter;
    short unknown_491e;
    CombPoseInput * GAME_PTR pose;
} CombRenderPlayer;

int CombRenderPlayerView(GsOT *ot, int view, int first, int second, int mode);

/* Detailed overlapping view used by the race loop; total extent remains 0x4924. */
typedef struct CombRacePlayer {
    unsigned char unknown_0000[0x28];
    unsigned int input;
    VECTOR position;
    short surface;
    unsigned char unknown_003e[0x56];
    short section;
    unsigned char unknown_0096[0x56];
    short previous_section;
    unsigned char unknown_00ee[0xEC];
    short heading;
    unsigned char unknown_01dc[0x4];
    int distance;
    unsigned char unknown_01e4[0x10];
    void * GAME_PTR buffer_1f4;
    void * GAME_PTR buffer_1f8;
    void * GAME_PTR buffer_1fc;
    unsigned char unknown_0200[0x4D8];
    BpViewState * GAME_PTR view;
    unsigned char unknown_06dc[0x20];
    int field_06fc;
    unsigned char unknown_0700[0xAC];
    unsigned char shade;
    unsigned char unknown_07ad[0x27];
    int field_07d4;
    unsigned char unknown_07d8[0x30];
    int remaining;
    unsigned char unknown_080c[0x44];
    CombResultEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x34];
    short entry_count;
    short entry_index;
    unsigned char unknown_088c[0x424];
    short secondary_pitch;
    unsigned char unknown_0cb2[0x4];
    short lap;
    unsigned char unknown_0cb8[0x4];
    int frame;
    unsigned char unknown_0cc0[0x12];
    short finish_frame;
    short result_frame;
    unsigned char unknown_0cd6[0x13A];
    int lap_times[4];
    unsigned short input_history[7500];
    unsigned char unknown_48b8[8];
    short field_48c0;
    unsigned char unknown_48c2[0x26];
    VECTOR motion;
    int field_48f8;
    unsigned char unknown_48fc[0x18];
    void * GAME_PTR effects;
    unsigned short flags;
    unsigned char unknown_491a[0x4];
    signed char secondary_view;
    unsigned char unknown_491f[0x1];
    CombObjectState * GAME_PTR object;
} CombRacePlayer;

typedef struct CombResetView {
    CombRenderView render;
    unsigned char unknown_c58[8];
    GameULong reset_c60;
} CombResetView;

typedef struct CombPlayerRankingView {
    unsigned char unknown_0000[0x84];
    GameLong x;
    GameLong y;
    GameLong z;
    unsigned char unknown_0090[4];
    short entry;
} CombPlayerRankingView;

void CombInitializeCourseHeading(void);

typedef struct CombCollisionSurface {
    unsigned char unknown_00[10];
    short angle;
} CombCollisionSurface;

typedef struct CombPlayerCollisionView {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    unsigned char unknown_0094[0x48];
    VECTOR previous_position;
    unsigned char unknown_00ec[0xEE];
    short heading;
    unsigned char unknown_01dc[0xA5C];
    CombCollisionSurface * GAME_PTR surface;
    unsigned char unknown_0c3c[0x18];
    short forward_order;
    unsigned char unknown_0c56[0x3C92];
    VECTOR motion;
    unsigned char unknown_48f8[8];
    int collision_distance;
    unsigned char unknown_4904[0x1C];
    CombObjectState * GAME_PTR object;
} CombPlayerCollisionView;

void CombUpdatePlayerHeading(void);

typedef struct CombSpawnMotion {
    CombCamera camera;
    int value_1a8, value_1ac, value_1b0;
} CombSpawnMotion;

typedef struct CombSpawnSetupFlags {
    unsigned char unknown_000[0x4E0];
    int active;
} CombSpawnSetupFlags;

typedef union CombSpawnSetup {
    CombSetupState state;
    CombSpawnSetupFlags flags;
} CombSpawnSetup;

typedef struct CombSpawnPlayerView {
    unsigned char unknown_0000[0x28];
    CombSurfaceState surfaces[4];
    unsigned char unknown_0188[0x52];
    short heading;
    unsigned char unknown_01dc[8];
    CombSpawnSetup setup;
    CombSpawnMotion * GAME_PTR motion;
    CombObjectParameters parameters;
    short value_72c, mode;
    unsigned char unknown_0730[0x508];
    CombObjectEntry * GAME_PTR entry;
    unsigned char unknown_0c3c[0x18];
    short forward_order;
    unsigned char unknown_0c56[0xA];
    int reset_c60;
    unsigned char unknown_0c64[0x3C84];
    VECTOR velocity;
    int saved_speed;
    unsigned char unknown_48fc[0x18];
    CombEffects * GAME_PTR effects;
    unsigned char unknown_4918[4];
    short spawn_count;
    unsigned char reverse, spawn_flags;
    CombObjectState * GAME_PTR spawn;
} CombSpawnPlayerView;

typedef struct CombTextureSettingsView {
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
} CombTextureSettingsView;

typedef struct CombResourceArchive {
    unsigned char unknown_00[2];
    unsigned char relocated;
    unsigned char count;
    void * GAME_PTR entries[1];
} CombResourceArchive;

int CombPrepareCourseResources(FileLoadState *files, CombSettings *settings);

typedef union CombAssetScratch {
    void * GAME_PTR image;
    void * GAME_PTR * GAME_PTR archive;
} CombAssetScratch;

typedef union CombTextureScratch {
    int character;
    RECT * GAME_PTR rectangle;
    GameULong * GAME_PTR model;
} CombTextureScratch;

typedef struct CombHudSlot {
    int value;
    short duration;
    short timer;
} CombHudSlot;

typedef struct CombPlayerInit {
    unsigned char unknown_0000[0x28];
    CombSurfaceState surfaces[3];
    CombSurfaceState extra_surface;
    GsCOORDINATE2 coordinate;
    unsigned char unknown_01d8[0x500];
    CombSpawnMotion * GAME_PTR motion;
    CombObjectParameters parameters;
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
    CombHudSlot slots[1];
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
    CombResultEntry * GAME_PTR entries;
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
    CombMoveState moves[13];
    CombObjectEntry * GAME_PTR entry;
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
    CombPlaybackRecord record;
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
    unsigned short flags;
    short value_491a;
    short spawn_count;
    signed char secondary_view;
    unsigned char spawn_flags;
    CombObjectState * GAME_PTR spawn;
} CombPlayerInit;

int CombTestPlayerVisibility(GsOT *ot, CombPlayer *player, int shift, int limit);

void CombDrawRunSplits(GsOT *ot, void *state, int checkpoint, CombHudEntry *entries,
                   int count, int x, int y, int mode, int speed);

typedef struct CombCoursePlayer {
    CombStartLocation location;
    unsigned char unknown_001c[0xC];
    CombSurfaceState surface;
    CombSurfaceState previous_surface;
    unsigned char unknown_d8[0x58];
    CombSurfaceState alternate_surface;
    unsigned char unknown_0188[0x50];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x554];
    BpHudMotion motion;
    short value_0740;
    unsigned char unknown_742[0x2C];
    short previous_contact;
    short contact;
    unsigned char unknown_772[0x4EA];
    int slow;
    unsigned char unknown_c60[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[0xA];
    short course_state;
    short unknown_4908;
    short course_heading;
    short steering;
    short side;
    short course_timer;
    signed char course_list;
    signed char course_point;
    unsigned char unknown_4914[6];
    short course_button;
} CombCoursePlayer;

void CombUpdateCourseProgress(CombCoursePlayer *player);

int CombResolveSurfaceContact(CombCoursePlayer *player, int high_clearance);

unsigned int CombFindSurfaceTriangle(BpModelObject *object, SVECTOR *point, CombSurfaceState *surface);

int CombIntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode);

typedef struct CombCollisionScene {
    unsigned char unknown_00[0x14];
    unsigned short edge_count;
    unsigned short unknown_16;
    unsigned short * GAME_PTR edges;
} CombCollisionScene;

typedef struct CombCollisionMotion {
    unsigned char unknown_00[0x2E];
    short timer;
    int previous_edge;
} CombCollisionMotion;

typedef struct CombCollisionPlayer {
    CombCollisionScene * GAME_PTR scene;
    unsigned char unknown_0004[0xC8];
    int height;
    unsigned char unknown_00d0[0x664];
    CombCollisionMotion motion;
    unsigned char unknown_0768[0x4EC];
    short direction;
    unsigned char unknown_0c56[0x3C62];
    int crossing;
    unsigned char unknown_48bc[4];
    short collision;
    unsigned char unknown_48c2[0x5C];
    signed char secondary_view;
} CombCollisionPlayer;

typedef struct CombCollisionPoint {
    int x, z;
} CombCollisionPoint;

typedef struct CombCollisionEdge {
    unsigned short first, second, kind;
} CombCollisionEdge;

int CombCheckBarrierImpact(CombCoursePlayer *player, VECTOR *start, VECTOR *end, int height);

typedef struct CombTriggerSounds {
    short samples[3];
} CombTriggerSounds;

typedef struct CombTriggerFlags {
    int unknown_00;
    int flag;
} CombTriggerFlags;

typedef struct CombTriggerList {
    short entries[12];
    short count;
    short special_entries[5];
    short special_count;
} CombTriggerList;

typedef struct CombTriggerPlayer {
    BpTriggerCourse * GAME_PTR surface;
    unsigned char unknown_04[0x3A];
    short state;
    unsigned char unknown_40[0x69C];
    CombObjectParameters parameters;
    short mode, result, surface_kind, other_kind;
    CombTriggerFlags flags;
    unsigned char unknown_73c[0x9C];
    int reset_7d8, reset_7dc;
    unsigned char unknown_7e0[0x48];
    CombTriggerList triggers;
    unsigned char unknown_84e[2];
    BpRunScore * GAME_PTR entries;
    unsigned char unknown_854[0x34];
    short capacity, entry_count;
    int blocked;
    unsigned char unknown_890[0x426];
    short checkpoint;
    unsigned char unknown_cb8[0x3C66];
    signed char secondary_view;
    unsigned char volume;
} CombTriggerPlayer;

typedef struct CombCollisionTable {
    short values[5][3];
} CombCollisionTable;

typedef struct CombCollisionResponse {
    int kind;
    int active;
    int unknown_08;
    short turn;
    short target_turn;
    int lateral;
    int angular;
    int unknown_18[2];
    int vertical;
    int unknown_24[2];
    short reverse_timer;
    unsigned char unknown_2e[12];
    short heading_lock;
    short last_surface;
} CombCollisionResponse;

typedef struct CombImpactPlayerView {
    unsigned char unknown_0000[0x1DA];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    CombCameraModeView * GAME_PTR camera;
    unsigned char unknown_06dc[0x58];
    CombCollisionResponse response;
    unsigned char unknown_0774[0x4E0];
    short forward;
    unsigned char unknown_0c56[0x80];
    short collision_count;
    unsigned char unknown_0cd8[0x3C10];
    VECTOR velocity;
    int speed;
    int impact_speed;
    unsigned char unknown_4900[0x18];
    short flags;
    unsigned char unknown_491a[4];
    signed char secondary_view;
    unsigned char volume;
    CombObjectState * GAME_PTR object;
} CombImpactPlayerView;

void CombApplyImpactResponse(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

typedef struct CombResultPlayerView {
    unsigned char unknown_0000[0x1A];
    short state_1a;
    unsigned char unknown_001c[0xC];
    unsigned int buttons;
    unsigned char unknown_002c[0x12];
    short airborne;
    unsigned char unknown_0040[0x1A0];
    int speed;
    unsigned char unknown_01e4[0x4DC];
    int animation_complete;
    int animation;
    unsigned char unknown_06c8[0x8C];
    int state_754;
    unsigned char unknown_0758[0x74];
    int state_7cc;
    int result;
    unsigned char unknown_07d4[0x1C];
    int transition;
    unsigned char unknown_07f4[0x40F4];
    int velocity_x;
    int velocity_y;
    int velocity_z;
    unsigned char unknown_48f4[0x24];
    short state_4918;
    unsigned char unknown_491a[2];
    short place;
    unsigned char unknown_491e[2];
    CombResultState * GAME_PTR result_state;
} CombResultPlayerView;

typedef struct CombResultAnimation {
    int animations[2];
    int index;
    int update;
    int offset;
} CombResultAnimation;

void CombShowFinishResult(CombRacePlayer *player, CombRacePlayer *second, int result);

typedef struct CombPlayerUpdateMotion {
    int mode;
    int active;
    int previous_active;
    short lean;
    short pitch;
    int pitch_motion;
    int turn_motion;
    int pitch_steps;
    int turn_steps;
    int crouch_timer;
    int trick_timer;
    short pitch_timer;
    short turn_timer;
    short heading_timer;
    short cooldown;
    unsigned char unknown_30[8];
    unsigned short cumulative_score;
    unsigned short unknown_3a;
} CombPlayerUpdateMotion;

typedef struct CombPlayerUpdateFeedback {
    int unknown_00;
    int timer;
    short angle;
    short launch_timer;
    short launch_angle;
    short unknown_0e;
    short unknown_10;
    short unknown_12;
    short side;
    short reset;
    short unknown_18;
    short launch_reset;
} CombPlayerUpdateFeedback;

typedef union CombPlayerUpdateScoreWork {
    BpScore * GAME_PTR score;
    int slope;
} CombPlayerUpdateScoreWork;

typedef struct CombPlayerUpdateView {
    unsigned char unknown_0000[0x1A];
    short jump_state;
    short impulse_applied;
    unsigned char unknown_001e[2];
    int slope_x;
    int slope_z;
    CombSurfaceState surfaces[3];
    unsigned char unknown_0130[0x18];
    int state_148;
    unsigned char unknown_014c[0x8C];
    SVECTOR rotation;
    int distance;
    BpAnimationPlayback playback;
    CombMotionState * GAME_PTR terrain;
    CombTuningParameters tuning;
    short tuning_mode;
    short tuning_result;
    short mode_730;
    short unknown_0732;
    CombPlayerUpdateMotion motion;
    unsigned char unknown_0770[4];
    CombResetEntry inputs[2][2];
    int turn_total;
    int pitch_total;
    CombPlayerUpdateFeedback feedback;
    CombHudState hud;
    unsigned char unknown_0828[0x28];
    CombResultEntry * GAME_PTR entries;
    BpScore score;
    short value_0884;
    short unknown_0886;
    short entry_count;
    short entry_index;
    int score_pending;
    CombMoveState moves[13];
    CombSpeedParameters * GAME_PTR parameters;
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
    CombEffects * GAME_PTR effects;
    short flags;
    short transition;
    short unknown_491c;
    signed char secondary_view;
    unsigned char volume;
    CombObjectState * GAME_PTR spawn;
} CombPlayerUpdateView;

typedef struct CombRecoveryPlayer {
    unsigned char unknown_0000[0x28];
    CombSurfaceState surfaces[3];
    unsigned char unknown_0130[0xA8];
    SVECTOR rotation;
    int distance;
    BpAnimationPlayback playback;
    CombMotionState * GAME_PTR motion;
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
    CombEffects * GAME_PTR effects;
    unsigned char unknown_4918[6];
    signed char secondary_view;
} CombRecoveryPlayer;

void CombRespawnPlayerFunction(CombRacePlayer *player, int side);

PACKET *CombAppendBouncingRatingDigits(GsOT_TAG *tag, PACKET *packet, int value, int frame);

void CombConfigureNoiseVoices(int unused, int mode);

int CombUpdateSpatialSound(int speed, short angle, int active, int mode, int extra);

void CombDrawEffectObject(GsOT *ot, int effect, int update, int mode,
                   VECTOR *position, int shift, u_long *scratch);

typedef struct CombCameraCue {
    short first;
    short last;
    unsigned char mode;
    signed char target_mode;
    unsigned char unknown_06[2];
    int x;
    int y;
    int z;
    int target_x;
    int target_y;
    int target_z;
    short point;
    short unknown_22;
} CombCameraCue;

typedef struct CombCourseCamera {
    CombCameraModeView base;
    unsigned char unknown_088[0x98];
    int point;
    unsigned char unknown_124[0x80];
    int saved_point;
    int world_x;
    int world_y;
    int world_z;
} CombCourseCamera;

typedef struct CombCourseCameraPlayer {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    short point;
    unsigned char unknown_0096[0x36];
    int surface_y;
    unsigned char unknown_00d0[0xC];
    VECTOR previous;
    unsigned char unknown_00ec[0xEC];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x4F8];
    CombCourseCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0x174];
    CombResultEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x400];
    short reverse;
    unsigned char unknown_0c56[0x3CA2];
    int scale;
} CombCourseCameraPlayer;

typedef struct CombMenuTextures {
    SpriteTexture entries[4];
} CombMenuTextures;

typedef struct CombMenuPositions {
    int entries[6][2];
} CombMenuPositions;

typedef struct CombMenuPairPositions {
    int entries[2][2];
} CombMenuPairPositions;

typedef struct CombPmdFormat0 {
    POLY_FT3 packets[2];
    unsigned char geometry[0x18];
} CombPmdFormat0;

typedef struct CombPmdFormat1 {
    POLY_FT4 packets[2];
    unsigned char geometry[0x20];
} CombPmdFormat1;

typedef struct CombPmdFormat2 {
    POLY_GT3 packets[2];
    unsigned char geometry[0x18];
} CombPmdFormat2;

typedef struct CombPmdFormat3 {
    POLY_GT4 packets[2];
    unsigned char geometry[0x20];
} CombPmdFormat3;

typedef struct CombPmdFormat4 {
    POLY_F3 packets[2];
    unsigned char geometry[0x18];
} CombPmdFormat4;

typedef struct CombPmdFormat5 {
    POLY_F4 packets[2];
    unsigned char geometry[0x20];
} CombPmdFormat5;

typedef struct CombPmdFormat6 {
    POLY_G3 packets[2];
    unsigned char geometry[0x18];
} CombPmdFormat6;

typedef struct CombPmdFormat7 {
    POLY_G4 packets[2];
    unsigned char geometry[0x20];
} CombPmdFormat7;

typedef struct CombPmdFormat8 {
    POLY_FT3 packets[2];
    unsigned char geometry[0xC];
} CombPmdFormat8;

typedef struct CombPmdFormat9 {
    POLY_FT4 packets[2];
    unsigned char geometry[0x10];
} CombPmdFormat9;

typedef struct CombPmdFormat10 {
    POLY_GT3 packets[2];
    unsigned char geometry[0xC];
} CombPmdFormat10;

typedef struct CombPmdFormat11 {
    POLY_GT4 packets[2];
    unsigned char geometry[0x10];
} CombPmdFormat11;

typedef struct CombPmdFormat12 {
    POLY_F3 packets[2];
    unsigned char geometry[0xC];
} CombPmdFormat12;

typedef struct CombPmdFormat13 {
    POLY_F4 packets[2];
    unsigned char geometry[0x10];
} CombPmdFormat13;

typedef struct CombPmdFormat14 {
    POLY_G3 packets[2];
    unsigned char geometry[0xC];
} CombPmdFormat14;

typedef struct CombPmdFormat15 {
    POLY_G4 packets[2];
    unsigned char geometry[0x10];
} CombPmdFormat15;

void CombPrepareObjectGroups(GsDOBJ3 *object);

typedef struct CombPreviewPlayerView {
    unsigned char unknown_000[0x14];
    short linked_entries[3];
    unsigned char unknown_01a[0x6A];
    int position[3];
    unsigned char unknown_090[4];
    short entry;
    unsigned char unknown_096[0x144];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    short * GAME_PTR surface;
    unsigned char unknown_6dc[0x578];
    short direction;
} CombPreviewPlayerView;


/* Shared declarations for authored storage objects. */
extern const int gCombSoundPitch[5]; GAME_ADDRESS(gCombSoundPitch, 0x8009934C)
extern const int gCombSoundSample[5]; GAME_ADDRESS(gCombSoundSample, 0x80099360)
extern int gCombControllerPacketLengths[3]; GAME_ADDRESS(gCombControllerPacketLengths, 0x8009C500)
extern short gCombBannerSpacing[12]; GAME_ADDRESS(gCombBannerSpacing, 0x8009C50C)
extern GameLong gCombObjectScales[2]; GAME_ADDRESS(gCombObjectScales, 0x8009FF88)
extern void * GAME_PTR  gCombFirstOrderingTableTags[1]; GAME_ADDRESS(gCombFirstOrderingTableTags, 0x800A4A0C)
extern RacePadState gCombControllerBuffers[2]; GAME_ADDRESS(gCombControllerBuffers, 0x800A4CBC)
extern RaceHudFont gCombFonts[8]; GAME_ADDRESS(gCombFonts, 0x800A5B38)


/* Image-local names for shared DATA initializers. */

extern int gCombPauseOptionCount; GAME_ADDRESS(gCombPauseOptionCount, 0x800980D4)
extern RaceModeValue gCombEffectCourseIds[4]; GAME_ADDRESS(gCombEffectCourseIds, 0x800980DC)
extern RaceVolumeRange gCombMenuRanges[16]; GAME_ADDRESS(gCombMenuRanges, 0x8009A298)
extern RaceCourseColors gCombCourseColors[16]; GAME_ADDRESS(gCombCourseColors, 0x8009A2D8)
extern RaceSkyAngles gCombPlayerSetupModes[16]; GAME_ADDRESS(gCombPlayerSetupModes, 0x8009A358)
extern const int gCombPrimaryCoordinateIndices[12]; GAME_ADDRESS(gCombPrimaryCoordinateIndices, 0x8009A3C4)
extern const int gCombAlternateCoordinateIndices[7]; GAME_ADDRESS(gCombAlternateCoordinateIndices, 0x8009A3F4)
extern BpRiderProfile gCombRiderProfiles[8]; GAME_ADDRESS(gCombRiderProfiles, 0x8009A410)
extern const unsigned char gCombAnimationIndices[101]; GAME_ADDRESS(gCombAnimationIndices, 0x8009A494)
extern BpRiderTuningEntry gCombRiderTuning[14]; GAME_ADDRESS(gCombRiderTuning, 0x8009A5F4)
extern RaceRespawnStart gCombCourseStartTables[10][58]; GAME_ADDRESS(gCombCourseStartTables, 0x8009A910)
extern unsigned short gCombPathLayouts[5][6]; GAME_ADDRESS(gCombPathLayouts, 0x8009C588)
extern BpCameraRecord gCombCourseCameraRecords[405]; GAME_ADDRESS(gCombCourseCameraRecords, 0x8009C5CC)
extern BpCourseRecordList gCombCameraRecordLists[16]; GAME_ADDRESS(gCombCameraRecordLists, 0x8009FEC0)

extern unsigned short gCombUpMask; GAME_ADDRESS(gCombUpMask, 0x8009FF58)
extern unsigned short gCombDownMask; GAME_ADDRESS(gCombDownMask, 0x8009FF5A)
extern unsigned short gCombLeftMask; GAME_ADDRESS(gCombLeftMask, 0x8009FF5C)
extern unsigned short gCombRightMask; GAME_ADDRESS(gCombRightMask, 0x8009FF5E)
extern unsigned short gCombTriangleMask; GAME_ADDRESS(gCombTriangleMask, 0x8009FF60)
extern unsigned short gCombCrossMask; GAME_ADDRESS(gCombCrossMask, 0x8009FF62)
extern unsigned short gCombSquareMask; GAME_ADDRESS(gCombSquareMask, 0x8009FF64)
extern unsigned short gCombCircleMask; GAME_ADDRESS(gCombCircleMask, 0x8009FF66)
extern unsigned short gCombBit9Mask; GAME_ADDRESS(gCombBit9Mask, 0x8009FF68)
extern unsigned short gCombBit10Mask; GAME_ADDRESS(gCombBit10Mask, 0x8009FF6A)
extern unsigned short gCombSelectMask; GAME_ADDRESS(gCombSelectMask, 0x8009FF6C)
extern unsigned short gCombR1Mask; GAME_ADDRESS(gCombR1Mask, 0x8009FF6E)
extern unsigned short gCombR2Mask; GAME_ADDRESS(gCombR2Mask, 0x8009FF70)
extern unsigned short gCombL1Mask; GAME_ADDRESS(gCombL1Mask, 0x8009FF72)
extern unsigned short gCombL2Mask; GAME_ADDRESS(gCombL2Mask, 0x8009FF74)
extern unsigned short gCombStartMask; GAME_ADDRESS(gCombStartMask, 0x8009FF76)

extern volatile short gCombPauseMenuX; GAME_ADDRESS(gCombPauseMenuX, 0x800980D8)
extern short gCombPauseMenuY; GAME_ADDRESS(gCombPauseMenuY, 0x800980DA)
extern int gCombFadeInDuration; GAME_ADDRESS(gCombFadeInDuration, 0x8009C57C)
extern int gCombFadeOutDuration; GAME_ADDRESS(gCombFadeOutDuration, 0x8009C580)

#endif
