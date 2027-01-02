#ifndef CB2_BP_H
#define CB2_BP_H

#include "main.h"
#include "race_data.h"


typedef struct BpPlayer {
    unsigned char unknown_0000[0x1F4];
    void * GAME_PTR buffer_1f4;
    void * GAME_PTR buffer_1f8;
    void * GAME_PTR buffer_1fc;
    unsigned char unknown_0200[0x470C];
    void * GAME_PTR effects;
    unsigned char unknown_4910[12];
} BpPlayer;

int BpAllocatePlayerResources(void);

void BpReleaseLoadedFiles(FileLoadState *state);
void BpFreePlayerResources(void);

typedef struct BpViewState {
    short state;
    short unknown_02;
    short previous_state;
    short unknown_06;
    short timer;
    unsigned char unknown_0a[0x19A];
    void * GAME_PTR data;
} BpViewState;

typedef struct BpMotion {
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
} BpMotion;

typedef struct BpRenderEntry {
    unsigned char unknown_00[12];
    short related[3];
    unsigned char unknown_12[38];
} BpRenderEntry;

typedef struct BpRenderView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[12];
    GsDOBJ3 * GAME_PTR objects;
    int object_count;
    unsigned char unknown_1ec[0xA60];
    short forward_order;
} BpRenderView;

typedef struct BpSetupValues {
    unsigned int word_00, word_04, word_08;
} BpSetupValues;

typedef struct BpSetupLink {
    unsigned char unknown_00[0x1C];
    int value;
    unsigned char unknown_20[0x28];
    int * GAME_PTR progress;
} BpSetupLink;

typedef struct BpSetupSource {
    unsigned char unknown_0000[0x70];
    BpSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0080[0x1200];
    BpSetupLink * GAME_PTR link;
    short value;
} BpSetupSource;

typedef struct BpSetupState {
    BpSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0010[0x4DC];
    short value;
    unsigned char unknown_04ee[2];
    BpSetupLink * GAME_PTR link;
} BpSetupState;

typedef struct BpMotionSample {
    int x, y, z;
    SVECTOR rotation;
    int active;
} BpMotionSample;

typedef struct BpMotionState {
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
    BpMotionSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} BpMotionState;

typedef struct BpMotionTransform {
    unsigned char unknown_000[0x2C];
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
} BpMotionTransform;

typedef struct BpMotionPlayer {
    unsigned char unknown_000[0x2C];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19A];
    short heading;
    unsigned char unknown_1dc[0x4FC];
    BpMotionState * GAME_PTR motion;
    unsigned char unknown_6dc[0x28];
    int progress;
    unsigned char unknown_708[0x544];
    short reverse;
    unsigned char unknown_c4e[0x3C96];
    int vertical_speed;
} BpMotionPlayer;

typedef struct BpMotionExtended {
    BpMotionState motion;
    int saved_height;
} BpMotionExtended;

typedef struct BpCameraState {
    unsigned char unknown_000[0xC];
    GsRVIEW2 view;
    unsigned char unknown_02c[0x17C];
    int position[3];
} BpCameraState;

typedef struct BpPoseInput {
    unsigned char unknown_00[0x64];
    short amount;
} BpPoseInput;

typedef struct BpPosePlayer {
    BpMotionPlayer player;
    unsigned char unknown_48e8[0x30];
    BpPoseInput * GAME_PTR pose;
} BpPosePlayer;

typedef struct BpPoseState {
    BpMotionTransform transform;
    short height;
    unsigned char unknown_086[0x11E];
    int saved_height;
} BpPoseState;

typedef struct BpSelectionView {
    unsigned char unknown_00[20];
    short course;
    short record;
    int mode;
} BpSelectionView;

typedef struct BpSurfaceState {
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
} BpSurfaceState;

typedef struct BpModelHeader {
    unsigned int unknown_00;
    unsigned int unknown_04;
    unsigned int object_count;
} BpModelHeader;

typedef struct BpCoordinateHeader {
    unsigned int unknown_00;
    unsigned short coordinate_count;
} BpCoordinateHeader;

typedef struct BpLightColor {
    unsigned char r, g, b;
    unsigned char ambient;
} BpLightColor;

typedef struct BpLightingTable {
    BpLightColor colors[16][3];
} BpLightingTable;

typedef struct BpStartOffsets {
    int course[16][3];
} BpStartOffsets;

typedef struct BpStartPlayer {
    unsigned char unknown_00[0x28];
    BpSurfaceState surface;
    BpSurfaceState initial_surface;
} BpStartPlayer;

void BpSetStartPosition(BpStartPlayer *player, int course, int side);


typedef struct BpRiderTuning {
    int index;
    unsigned char unknown_04[0x40];
    int word_44;
    int word_48;
    unsigned char unknown_4c[4];
} BpRiderTuning;

typedef struct BpRider {
    short active;
    unsigned char flags;
    unsigned char character;
    BpRiderTuning tuning;
    BpRiderProfile * GAME_PTR profile;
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
    BpSetupValues values;
    unsigned int word_7c;
    unsigned char unknown_0080[0x1200];
    BpSetupLink * GAME_PTR link;
    short value;
} BpRider;

typedef struct BpRiderCourseValues {
    short values[16];
} BpRiderCourseValues;

typedef struct BpRiderBaseValues {
    int values[2][10][8];
} BpRiderBaseValues;

typedef struct BpRiderCourseFlags {
    short values[2][10][8];
} BpRiderCourseFlags;

typedef struct BpRiderCourseScales {
    short values[10];
} BpRiderCourseScales;

typedef struct BpSetupInputs {
    void * GAME_PTR first;
    void * GAME_PTR second;
    void * GAME_PTR third;
} BpSetupInputs;

void BpConfigureRider(BpRider *rider, int player, int character, int tuning, int option,
                   void *first, void *second, void *third);

typedef struct BpResetEntry {
    int word_00;
    int word_04;
    short value_08;
    short value_0a;
} BpResetEntry;

typedef struct BpPlayerReset {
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
    unsigned char unknown_07ac[0x4FC];
    short value_0ca8;
    short value_0caa;
    short value_0cac;
    unsigned char unknown_0cae[0x3C22];
    VECTOR vector_48d0;
    VECTOR vector_48e0;
    int word_48f0;
    int word_48f4;
    int word_48f8;
    short value_48fc;
    short value_48fe;
    short value_4900;
    short value_4902;
    short value_4904;
    short value_4906;
    short value_4908;
    unsigned char byte_490a;
    unsigned char byte_490b;
} BpPlayerReset;

void BpResetPlayerState(BpPlayer *player, int reverse);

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

typedef struct BpCourseSoundBanks {
    short banks[7];
} BpCourseSoundBanks;

typedef struct BpModeSoundBanks {
    short banks[16];
} BpModeSoundBanks;

void BpLoadCourseSoundBanks(void);

void BpStartAnimation(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

typedef struct BpPlayerCoordinates {
    unsigned char unknown_0000[0x188];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    unsigned char unknown_01e0[0xA78];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
    short unknown_0caa;
    short secondary_heading;
} BpPlayerCoordinates;

void BpUpdatePlayerCoordinates(BpPlayerCoordinates *player);

typedef struct BpStartLocation {
    BpRenderEntry * GAME_PTR entry;
    int x, y, z;
    unsigned char unknown_10[4];
    short related[3];
} BpStartLocation;

int BpPlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

typedef struct BpScoreLimit {
    unsigned char unknown_00[0x20];
    int maximum;
} BpScoreLimit;

typedef struct BpScoreMotion {
    int unknown_00;
    int reduced_score;
    unsigned char unknown_08[0xC];
    int heading_active;
    int second_rotation;
    int first_rotation;
    int unknown_20;
    int move_duration;
} BpScoreMotion;

typedef struct BpScoreMove {
    unsigned char unknown_00[6];
    short id;
    unsigned char unknown_08[0x40];
} BpScoreMove;

typedef struct BpScoreSelection {
    short fallback;
    short override;
} BpScoreSelection;

typedef struct BpScorePlayer {
    unsigned char unknown_0000[0x2C];
    int position[3];
    unsigned char unknown_0038[0x1A0];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x4FC];
    BpScoreLimit limit;
    unsigned char unknown_0700[0x34];
    BpScoreMotion motion;
    unsigned char unknown_075c[0x12C];
    BpScoreMove moves[13];
    unsigned char unknown_0c30[0xA];
    BpScoreSelection selections[2];
    unsigned char unknown_0c42[0x3C9E];
    VECTOR velocity;
} BpScorePlayer;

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

int BpCalculateTrickScore(BpScorePlayer *player, BpScore *score);

typedef struct BpMoveInput {
    unsigned char timer;
    unsigned char timeout;
    unsigned char step;
    unsigned char step_count;
    short state;
    short id;
    unsigned int masks[16];
} BpMoveInput;

typedef struct BpMovePlayer {
    unsigned char unknown_000[0x28];
    unsigned int input;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x40];
    unsigned int previous_input;
    unsigned char unknown_084[0x804];
    BpMoveInput moves[13];
} BpMovePlayer;

typedef struct BpMoveAlias {
    short id;
    short alias;
} BpMoveAlias;

int BpDetectMoveInput(BpMovePlayer *player);

int BpAdjustInputOffset(BpResetEntry *entry, int amount, unsigned int positive_input,
                  unsigned int negative_input, unsigned int held);

void BpResetMotionHistory(BpMotionPlayer *player);

void BpInitializeHudPolygon(int mode);

typedef struct BpDistancePlayer {
    unsigned char unknown_00[0x84];
    int x;
    int y;
    int z;
    unsigned char unknown_90[0x4C];
    int previous_x;
    int previous_y;
    int previous_z;
} BpDistancePlayer;

int BpDrawDistanceIndicator(GsOT *ot, BpDistancePlayer *player, int draw, int x, int y);

int BpSlideHudIcon(GsOT *ot, int move_left, int position, int x, int y);

void BpDrawSlidingCounter(GsOT *ot, int *counter, int different, int value, int direction);

typedef struct BpHudMotion {
    int word_00;
    int reduced_score;
    int word_08;
} BpHudMotion;

typedef struct BpHudPlayer {
    unsigned char unknown_0000[0x96];
    short state_0096;
    unsigned char unknown_0098[0x38];
    int state_00d0;
    unsigned char unknown_00d4[0x1A];
    short state_00ee;
    unsigned char unknown_00f0[0x58];
    int state_0148;
    unsigned char unknown_014c[0x5E8];
    BpHudMotion motion;
    unsigned char unknown_0740[0x10C];
    BpScore score;
    unsigned char unknown_087c[0x4074];
    int word_48f0;
    unsigned char unknown_48f4[0xA];
    short state_48fe;
} BpHudPlayer;

typedef struct BpCoursePoint {
    int index;
    VECTOR position;
} BpCoursePoint;

void BpOrientCourseVectors(int course, int direction);

int BpFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index);

typedef struct BpCollisionGeometry BpCollisionGeometry;

typedef struct BpCollisionModel {
    unsigned char unknown_00[8];
    BpCollisionGeometry * GAME_PTR geometry;
} BpCollisionModel;

typedef struct BpCollisionEntries {
    int first;
    int second;
    int third;
    int fourth;
} BpCollisionEntries;

int BpCheckEntryCollision(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);

typedef struct BpSurfacePlayer {
    BpStartLocation location;
    unsigned char unknown_1c[0x20];
    short surface;
    unsigned char unknown_3e[0x46];
    VECTOR position;
    short start;
} BpSurfacePlayer;

int BpRefreshPlayerSurface(BpSurfacePlayer *player);

typedef struct BpCourseStatus {
    short id;
    short value;
    short active;
} BpCourseStatus;

int BpIntersectWorldEdges(VECTOR *start, VECTOR *end, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection);

int BpIntersectShortEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

typedef struct BpTransitionPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0x79C];
    int transition;
    unsigned char unknown_07cc[0x480];
    short reverse;
    unsigned char unknown_0c4e[2];
    int alternate;
} BpTransitionPlayer;

void BpRunPlayerSequence(BpPlayer *player, BpMotionPlayer *second, int mode);

int BpRunPlayerSimulation(BpPlayer *player, BpPlayer *second);

typedef struct BpCourseStartSelection {
    short * GAME_PTR entries;
    unsigned int unknown_04;
} BpCourseStartSelection;

void BpSelectCourseTables(int course);

void BpInitializeCourseTables(void);

typedef struct BpRunScore {
    BpScore score;
    short value_30;
    short unknown_32;
} BpRunScore;

typedef struct BpRunRecord {
    int signature;
    int word_04;
    signed char mode;
    unsigned char course;
    short values[2];
    short value_0e;
    short value_10;
    short value_12;
    BpRunScore scores[6];
    int offsets[4];
    unsigned char unknown_015c[0x3A98];
} BpRunRecord;

typedef struct BpRunPlayer {
    unsigned char unknown_0000[0x848];
    BpRunScore * GAME_PTR current_score;
    BpRunScore score;
    unsigned char unknown_0880[0x434];
    int word_0cb4;
    int word_0cb8;
    BpRunRecord record;
} BpRunPlayer;

void BpInitializeRunRecord(BpRunPlayer *player, short *values, BpRunRecord *saved);

void BpUpdateTimedView(BpPlayer *player, int timer, VECTOR *position);

typedef union BpControllerResult {
    unsigned int value;
    unsigned short buttons;
} BpControllerResult;

void BpInitializeHudSprites(void);

void BpDrawSelectedIcon(GsOT *ot, int selection);

void BpConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend);

void BpDrawScoreDigits(GsOT *ot, int x, int y, int value, int draw_mode);

void BpDrawTimePair(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time);

typedef union BpEffectScreen {
    DVECTOR position;
    unsigned int packed;
} BpEffectScreen;

typedef struct BpRandomPoint {
    SVECTOR position;
    BpEffectScreen previous_screen;
} BpRandomPoint;

void BpInitializeRandomPoints(int count);

typedef struct BpTransitionTexture {
    SpriteTexture texture;
    unsigned short padding;
} BpTransitionTexture;

POLY_FT4 *BpAppendScaledRotatedQuad(GameULong *ordering_table, POLY_FT4 *packet,
                       int x, int y, SpriteTexture *texture, int scale, int angle);

int BpScaleCourseProgress(int course, int value);

typedef struct BpPathRow {
    int x[8];
    int z[8];
    unsigned char unknown_40[0x50];
} BpPathRow;

int BpGetPathPosition(short side, short first, short second, VECTOR *position, short reverse);

typedef struct BpScrollingQuad {
    POLY_GT4 * GAME_PTR packet;
    SVECTOR vertices[4];
    SVECTOR normals[4];
    short texture_v;
    short scroll_step;
} BpScrollingQuad;

typedef struct BpPackedVector {
    short vx, vy, vz;
} BpPackedVector;

typedef struct BpQuadTemplate {
    BpPackedVector vectors[2][4];
} BpQuadTemplate;

void BpOrientCourseMesh(short reverse);

typedef struct BpModelResources {
    unsigned int unknown_00;
    BpModelHeader * GAME_PTR model;
    BpCoordinateHeader * GAME_PTR coordinates;
    void * GAME_PTR data;
} BpModelResources;

void BpPrepareModelResources(BpModelResources *resources);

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

typedef struct BpMoveTextTable {
    char lines[10][2][16];
} BpMoveTextTable;

typedef struct BpMoveRanges {
    short entries[10][3];
} BpMoveRanges;

typedef union BpTagScratch {
    GameULong value;
    PrimitiveTag tag;
} BpTagScratch;

typedef struct BpFont {
    SPRT sprite;
    DR_MODE draw_mode;
    short advance_x;
    short advance_y;
    int texture_x, texture_y;
    int clut_x, clut_y;
} BpFont;

void BpSetSceneLights(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);

GsDOBJ3 *BpFindActiveObject(BpAnimationState *state, GameULong id);

GsDOBJ3 *BpActivateAnimationObject(BpAnimationState *state, GameULong id);

GsDOBJ3 *BpRemoveAnimationObject(BpAnimationState *state, GameULong id);

void BpSwapAnimationObjects(BpAnimationState *state, const int *indices,
                   GameULong source_id, int target_index);

typedef struct BpRelocationHeader {
    unsigned char unknown_00;
    unsigned char type;
    unsigned char unknown_02[2];
    int count;
} BpRelocationHeader;

int BpRelocatePointerTable(unsigned int *entry);

typedef union BpSceneObjectReference {
    unsigned int index;
    GsDOBJ2 * GAME_PTR object;
} BpSceneObjectReference;

typedef struct BpSceneModelView {
    GameLong position[3];
    short linked_entries[3];
    unsigned char unknown_12[6];
    unsigned char * GAME_PTR data_18;
    unsigned char * GAME_PTR data_1c;
    BpSceneObjectReference objects[6];
} BpSceneModelView;

typedef union BpSceneModelScratch {
    unsigned int index;
    BpSceneModelView * GAME_PTR entry;
} BpSceneModelScratch;

void BpLinkSceneObjects(void *data, BpRenderEntry *entries, int count);


typedef struct BpMenuEntry {
    short value;
    short unknown;
    short enabled;
} BpMenuEntry;

typedef struct BpInputEntry {
    short value;
    short mode;
    short unknown[3];
} BpInputEntry;

void BpInitializeRun(int selection, int value, int mode, int state, int flags);
void BpInitializeRiderState(void *, void *, int, int);

typedef struct BpCollisionPlayer {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    unsigned char unknown_0094[0x48];
    VECTOR previous;
    unsigned char unknown_00ec[0xB44];
    short * GAME_PTR parameters;
    unsigned char unknown_0c34[0x3CE4];
    short * GAME_PTR state;
} BpCollisionPlayer;

typedef struct BpSamplePlayer {
    BpStartPlayer start;
    unsigned char unknown_00d8[0xB0];
    GsCOORDINATE2 body_coordinate;
    SVECTOR body_rotation;
    int distance;
    BpAnimationPlayback playback;
    unsigned char unknown_06d8[0x580];
    GsCOORDINATE2 secondary_coordinate;
    short secondary_pitch;
} BpSamplePlayer;

typedef struct BpPlayerSample {
    short dx, dy, dz;
    short pitch, heading;
    short secondary_pitch;
    short animation;
    short mode;
} BpPlayerSample;

typedef struct BpRatingTextures {
    SpriteTexture entries[7];
} BpRatingTextures;

typedef struct BpRatingTiming {
    short enter;
    short hold;
    short exit;
} BpRatingTiming;

typedef struct BpRatingTimings {
    BpRatingTiming entries[7];
} BpRatingTimings;

typedef struct BpMessageTextures {
    SpriteTexture entries[6];
} BpMessageTextures;

typedef struct BpBounceTiming {
    short frames[4];
} BpBounceTiming;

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

#define BP_PATH_CONTROLS(row) ((BpPathControls *)&GAME_LOAD(GAME_GLOBAL(gBpPathRows))[row])


typedef struct BpMenuState {
    int selection;
    int initial_selection;
    int active;
    int value;
    int delay;
    int timer;
    int mode;
} BpMenuState;

static __inline__ unsigned int bp_menu_prepare_buffer(RenderBuffer *buffer,
                                                     unsigned int previous,
                                                     unsigned int buttons)
{
    GAME_FRAME(0x00000000, 0)
    unsigned int pressed;
    *(void * GAME_PTR *)buffer->unknown_78 = GAME_LOAD(buffer->allocation);
    pressed = buttons ^ (previous & buttons);
    return pressed;
}

static __inline__ int bp_menu_cursor_y(int offset, int base)
{
    GAME_FRAME(0x00000000, 0)
    return offset + base;
}

typedef struct BpResultTextures {
    SpriteTexture entries[9];
} BpResultTextures;

typedef struct BpResultPositions {
    int entries[5][2];
} BpResultPositions;

typedef struct BpMenuResults {
    int values[4];
} BpMenuResults;

typedef struct BpMenuTextures {
    SpriteTexture entries[3];
} BpMenuTextures;

typedef struct BpKidHeader {
    unsigned char magic[3];
    unsigned char blockSize;
    unsigned int encodedSize;
} BpKidHeader;

typedef struct BpNearbyPlayer {
    int time;
    unsigned short range;
    short player;
} BpNearbyPlayer;

unsigned char ExchangeSerialByte(int countdown, unsigned char value);
void FadeCdAudio(int mode);
void ResetCounters(void);
void BpRenderGameplayFrame(int first, int second, int mode);
void BpUpdatePlayerSound(BpPlayer *player, int distance);
void BpInitializeCourseHeading(void);
unsigned int BpUpdateCheckpointTimes(unsigned int time, int adjustment);
int BpOpenPlayerMenu(BpPlayer *player);
void BpPauseGameplayAudio(void);
void BpResumeGameplayAudio(void);
int BpIgnoreSoundRequest(int id);
void BpRunPlayerTransition(BpPlayer *player, int index, int mode);
void BpResetTransitionCounter(void);
void BpRespawnPlayerFunction(BpPlayer *player, int index);
void BpUpdateRespawnState(BpPlayer *player, int side, int entry);
void BpDrawFinalHudIcon(GsOT *ot);
void BpConfigureNoiseVoices(int mode, int value);
void BpDrawTextGrid(GsOT_TAG *tag, int font, char *text, int mode, int style, int value);

int BpRunGameplayLoop(int mode, int frame_limit);

typedef struct BpRenderCamera {
    unsigned char unknown_00[12];
    int origin_x, origin_y, origin_z;
    int target_x, target_y, target_z;
    int unknown_24;
    int rotated;
    unsigned char unknown_2c[44];
    MATRIX rotation;
} BpRenderCamera;

typedef struct BpStartMotion {
    BpMotionExtended state;
    int x, y, z;
} BpStartMotion;

typedef struct BpPlayerInit {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[4];
    unsigned char unknown_0188[0x52];
    short heading;
    unsigned char unknown_01dc[8];
    BpSetupState setup;
    BpStartMotion * GAME_PTR motion;
    BpRiderTuning tuning;
    short value_72c;
    short tuning_mode;
    unsigned char unknown_0730[0x500];
    BpRiderProfile * GAME_PTR profile;
    unsigned char unknown_0c34[0x18];
    short reverse;
    unsigned char unknown_0c4e[0xa];
    int progress;
    unsigned char unknown_0c5c[0x3c84];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0x18];
    void * GAME_PTR effects;
    unsigned char unknown_4910[4];
    short variant;
    unsigned char alternate;
    unsigned char byte_4917;
    BpRider * GAME_PTR rider;
} BpPlayerInit;

typedef struct BpCheckpointView {
    unsigned char unknown_0000[0x7E0];
    int timer;
    int state;
    int difference;
    unsigned char unknown_07ec[0x4C2];
    short checkpoint;
    short previous_checkpoint;
    unsigned char unknown_0cb2[0x156];
    int checkpoint_times[4];
    unsigned char unknown_0e18[0x3AFC];
    short mode;
} BpCheckpointView;

typedef union BpPitchWork {
    int value;
    unsigned int bits;
} BpPitchWork;

int BpUpdateMotionTransform(BpMotionPlayer *player, int active, int frozen);

typedef struct BpCameraMotionState {
    short mode;
    unsigned char unknown_002[6];
    short transition_timer;
    unsigned char unknown_00a[2];
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height;
    short previous_height;
    unsigned char unknown_088[0x108];
    int progress;
    unsigned char unknown_194[0x10];
    int saved_height;
} BpCameraMotionState;

typedef union BpCameraWork {
    int value;
    BpCameraMotionState * GAME_PTR pose;
} BpCameraWork;

typedef struct BpSpeedSettings {
    unsigned char unknown_00[14];
    short speed_percent;
} BpSpeedSettings;

typedef struct BpSpeedPlayer {
    unsigned char unknown_0000[0x6FC];
    int speed_limit;
    unsigned char unknown_0700[0x34];
    int surface_mode;
    int surface_active;
    unsigned char unknown_073c[0x4F4];
    BpSpeedSettings * GAME_PTR settings;
    unsigned char unknown_0c34[0x20];
    int slope;
    unsigned char unknown_0c58[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    int friction;
} BpSpeedPlayer;

typedef struct BpPlayerDefaults {
    unsigned char unknown_0000[0x730];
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
    int word_07fc;
    int word_0800;
    int word_0804;
    int word_0808;
    int word_080c;
    int word_0810;
    int word_0814;
    int word_0818;
    GsDOBJ2 * GAME_PTR model;
    short indices[12];
    short value_0838;
    short secondary_indices[5];
    short value_0844;
    unsigned char unknown_0846[0x2];
    void * GAME_PTR parts;
    BpScore score;
    short value_087c;
    unsigned char unknown_087e[2];
    short value_0880;
    short value_0882;
    int word_0884;
    BpMoveInput moves[13];
    unsigned char unknown_0c30[4];
    short value_0c34;
    short value_0c36;
    short value_0c38;
    short value_0c3a;
    short value_0c3c;
    short value_0c3e;
    short value_0c40;
    short value_0c42;
    short value_0c44;
    short value_0c46;
    short value_0c48;
    short value_0c4a;
    unsigned char unknown_0c4c[4];
    int initial_reverse;
    int word_0c54;
    unsigned char unknown_0c58[0x56];
    short checkpoint;
    short previous_checkpoint;
    unsigned char unknown_0cb2[0x1E];
    unsigned char part_storage[0x3BE0];
    int word_48b0;
    int word_48b4;
    short value_48b8;
    unsigned char unknown_48ba[0x2];
    int word_48bc;
    int word_48c0;
    int word_48c4;
    unsigned char unknown_48c8[0x4];
    int word_48cc;
    unsigned char unknown_48d0[0x40];
    short value_4910;
    short value_4912;
} BpPlayerDefaults;

typedef union BpPlayerSetup {
    BpPlayerInit player;
    BpPlayerDefaults defaults;
    BpPlayerCoordinates coords;
} BpPlayerSetup;

typedef union BpMotionSetup {
    BpStartMotion start;
    BpCameraMotionState camera;
    BpViewState view;
} BpMotionSetup;

typedef struct BpRiderTuningValues {
    int index;
    int speed_steps[7];
    int speed;
    int word_24;
    int word_28;
    int word_2c;
    int word_30;
    int word_34;
    int word_38;
    int word_3c;
    int word_40;
    unsigned char unknown_44[8];
    int mode_group;
} BpRiderTuningValues;


int BpApplyRiderTuning(BpRiderTuning *tuning, int mode);

typedef struct BpInputMotion {
    unsigned char unknown_00[0x10];
    int x;
    int y;
} BpInputMotion;

typedef struct BpInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x6F4];
    BpInputMotion motion;
    unsigned char unknown_74c[0x28];
    BpResetEntry entries[2][2];
} BpInputPlayer;

typedef struct BpInputResults {
    int first;
    int second;
} BpInputResults;

void BpUpdateInputOffsets(BpInputPlayer *player, unsigned int side);

typedef struct BpCoursePlayer {
    BpStartLocation location;
    unsigned char unknown_001c[0xC];
    BpSurfaceState surface;
    BpSurfaceState previous;
    unsigned char unknown_00d8[0x58];
    BpSurfaceState probe;
    unsigned char unknown_0188[0x50];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x554];
    BpHudMotion motion;
    short value_0740;
    unsigned char unknown_0742[0x2C];
    short previous_contacts;
    short contacts;
    unsigned char unknown_0772[0x4E2];
    int slow;
    unsigned char unknown_0c58[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0xA];
    short course_state;
    short unknown_4900;
    short course_heading;
    short course_offset;
    short turn_side;
    short course_timer;
    signed char course_list;
    signed char course_segment;
    unsigned char unknown_490c[6];
    short course_input;
} BpCoursePlayer;

void BpUpdateCourseProgress(BpCoursePlayer *player);

typedef struct BpCourseGeometryHeader {
    unsigned int unknown_00;
    short vertex_count;
    short edge_count;
    int vertices_offset;
    int edges_offset;
} BpCourseGeometryHeader;

typedef struct BpCourseVertex {
    int x;
    int z;
} BpCourseVertex;

typedef struct BpCourseEdge {
    unsigned short first;
    unsigned short second;
    unsigned short value;
} BpCourseEdge;

void BpBindCourseGeometry(BpCoordinateHeader *coordinates, BpCourseGeometryHeader *geometry);

typedef struct BpBarrierList {
    unsigned char unknown_00[0x14];
    unsigned short count;
    unsigned short unknown_16;
    unsigned short * GAME_PTR indices;
} BpBarrierList;

typedef struct BpBarrierState {
    unsigned char unknown_00[0x2E];
    short timer;
    unsigned int last_index;
} BpBarrierState;

typedef struct BpBarrierPlayer {
    BpBarrierList * GAME_PTR barriers;
    unsigned char unknown_0004[0xC8];
    int height;
    unsigned char unknown_00d0[0x664];
    BpBarrierState barrier;
    unsigned char unknown_0768[0x4E4];
    short reverse;
    unsigned char unknown_0c4e[0x3C62];
    int state;
    unsigned char unknown_48b4[4];
    short flag;
    unsigned char unknown_48ba[0x5C];
    signed char secondary;
    unsigned char volume;
} BpBarrierPlayer;

typedef struct BpTriggerCourse {
    unsigned char unknown_00[0x16];
    unsigned short edge_count;
    unsigned char unknown_18[4];
    unsigned short * GAME_PTR edges;
} BpTriggerCourse;

typedef struct BpTriggerHistory {
    short edges[12];
    short count;
} BpTriggerHistory;

typedef struct BpTriggerPlayer {
    BpTriggerCourse * GAME_PTR course;
    unsigned char unknown_0004[0x3A];
    short airborne;
    unsigned char unknown_0040[0x69C];
    BpRiderTuning tuning;
    short mode;
    short tuning_result;
    short first_trigger;
    short second_trigger;
    unsigned char unknown_0734[0xEC];
    BpTriggerHistory history;
    unsigned char unknown_083a[0xE];
    BpRunScore * GAME_PTR scores;
    unsigned char unknown_084c[0x34];
    short score_capacity;
    short score_count;
    int score_blocked;
    unsigned char unknown_0888[0x426];
    short state;
    unsigned char unknown_0cb0[0x3C66];
    signed char player_index;
    unsigned char unknown_4917;
    BpRider * GAME_PTR rider;
} BpTriggerPlayer;

typedef struct BpImpactTable {
    short values[5][3];
} BpImpactTable;

typedef struct BpImpactMotion {
    int kind;
    int active;
    int word_08;
    short turn;
    short target_turn;
    int rotation;
    int rotation_step;
    int word_18;
    int word_1c;
    int word_20;
    int pitch;
    short word_28;
    short word_2a;
    short timer;
    unsigned char unknown_2e[12];
    short locked;
    short contact;
} BpImpactMotion;

typedef struct BpImpactPlayer {
    unsigned char unknown_0000[0x1DA];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    BpViewState * GAME_PTR view;
    unsigned char unknown_06dc[0x58];
    BpImpactMotion impact;
    unsigned char unknown_0774[0x4D8];
    short reverse;
    unsigned char unknown_0c4e[0x80];
    short collision_count;
    unsigned char unknown_0cd0[0x3C10];
    VECTOR velocity;
    int speed;
    int saved_speed;
    unsigned char unknown_48f8[0x18];
    short active;
    unsigned char unknown_4912[4];
    signed char control;
    unsigned char volume;
    BpRider * GAME_PTR rider;
} BpImpactPlayer;

typedef struct BpAnimationWait {
    int animations[2];
    int selected;
    int mode;
    int offset;
} BpAnimationWait;

typedef RaceRespawnStart BpRespawnStart;

typedef struct BpRespawnPlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0xAA];
    short heading;
    unsigned char unknown_01dc[8];
    BpAnimationPlayback playback;
    BpMotionState * GAME_PTR motion;
    unsigned char unknown_06dc[0x50];
    short start_mode;
    unsigned char unknown_072e[0x7E];
    unsigned char fade;
    unsigned char unknown_07ad[0x9B];
    BpRunScore * GAME_PTR records;
    BpRunScore saved_score;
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
    void * GAME_PTR effects;
    unsigned char unknown_4910[6];
    unsigned char status;
} BpRespawnPlayer;

typedef struct BpEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} BpEffectEntry;

typedef struct BpEffects {
    BpEffectEntry * GAME_PTR entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} BpEffects;

typedef struct BpSoundTable {
    int values[5];
} BpSoundTable;

int BpUpdateSpatialSound(int distance, short angle, int enabled, int mode, int boosted);

typedef struct BpRelativeVectorHeader {
    unsigned int unknown_00;
    short count;
    short unknown_06;
    unsigned int offset;
} BpRelativeVectorHeader;


typedef union BpCourseCamera {
    BpCameraState camera;
    BpMotionExtended motion;
} BpCourseCamera;

typedef struct BpCameraPlayer {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    short section;
    unsigned char unknown_0096[0x36];
    int ground_y;
    unsigned char unknown_00d0[0xC];
    VECTOR previous;
    unsigned char unknown_00ec[0xEE];
    short heading;
    unsigned char unknown_01dc[0x4FC];
    BpCourseCamera * GAME_PTR camera;
    unsigned char unknown_06dc[0x16C];
    BpRunScore * GAME_PTR current_score;
    unsigned char unknown_084c[0x400];
    short reverse;
    unsigned char unknown_0c4e[0x3CA2];
    int scale;
} BpCameraPlayer;

typedef struct BpStatusIcons {
    Sprite16Texture entries[7];
} BpStatusIcons;

typedef struct BpStatusPages {
    unsigned short entries[7];
} BpStatusPages;

typedef struct BpRankingTextures {
    SpriteTexture entries[12];
} BpRankingTextures;

typedef struct BpMarkerTextures {
    Sprite16Texture entries[2];
} BpMarkerTextures;

typedef struct BpMenuParticle {
    int x, y, size;
} BpMenuParticle;

typedef struct BpRelativeTableHeader {
    unsigned short unknown_00;
    unsigned char relocation;
    unsigned char count;
} BpRelativeTableHeader;

unsigned int BpRelocateRelativeTable(BpRelativeTableHeader *table);

typedef struct BpG3Primitive {
    unsigned short count;
    unsigned short header;
    CVECTOR color;
    unsigned short n0, v0;
    unsigned short n1, v1;
    unsigned short n2, v2;
} BpG3Primitive;

typedef struct BpG3Scratch {
    DVECTOR screen[3];
    CVECTOR colors[3];
} BpG3Scratch;

typedef struct BpGT3Primitive {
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
} BpGT3Primitive;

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

typedef struct BpTexturedTriangle {
    unsigned short count;
    unsigned short header;
    short uv0;
    unsigned short clut;
    short uv1;
    unsigned short tpage;
    short uv2;
    unsigned short unused;
    unsigned short normal;
    unsigned short vertex0, vertex1, vertex2;
} BpTexturedTriangle;

PACKET *BpDrawFlatTexturedTriangles(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);

typedef struct BpPmdFt3 {
    POLY_FT3 packets[2];
    unsigned char primitive_data[24];
} BpPmdFt3;

typedef struct BpPmdFt4 {
    POLY_FT4 packets[2];
    unsigned char primitive_data[32];
} BpPmdFt4;

typedef struct BpPmdGt3 {
    POLY_GT3 packets[2];
    unsigned char primitive_data[24];
} BpPmdGt3;

typedef struct BpPmdGt4 {
    POLY_GT4 packets[2];
    unsigned char primitive_data[32];
} BpPmdGt4;

typedef struct BpPmdF3 {
    POLY_F3 packets[2];
    unsigned char primitive_data[24];
} BpPmdF3;

typedef struct BpPmdF4 {
    POLY_F4 packets[2];
    unsigned char primitive_data[32];
} BpPmdF4;

typedef struct BpPmdG3 {
    POLY_G3 packets[2];
    unsigned char primitive_data[24];
} BpPmdG3;

typedef struct BpPmdG4 {
    POLY_G4 packets[2];
    unsigned char primitive_data[32];
} BpPmdG4;

typedef struct BpPmdSvFt3 {
    POLY_FT3 packets[2];
    unsigned char primitive_data[12];
} BpPmdSvFt3;

typedef struct BpPmdSvFt4 {
    POLY_FT4 packets[2];
    unsigned char primitive_data[16];
} BpPmdSvFt4;

typedef struct BpPmdSvGt3 {
    POLY_GT3 packets[2];
    unsigned char primitive_data[12];
} BpPmdSvGt3;

typedef struct BpPmdSvGt4 {
    POLY_GT4 packets[2];
    unsigned char primitive_data[16];
} BpPmdSvGt4;

typedef struct BpPmdSvF3 {
    POLY_F3 packets[2];
    unsigned char primitive_data[12];
} BpPmdSvF3;

typedef struct BpPmdSvF4 {
    POLY_F4 packets[2];
    unsigned char primitive_data[16];
} BpPmdSvF4;

typedef struct BpPmdSvG3 {
    POLY_G3 packets[2];
    unsigned char primitive_data[12];
} BpPmdSvG3;

typedef struct BpPmdSvG4 {
    POLY_G4 packets[2];
    unsigned char primitive_data[16];
} BpPmdSvG4;

void BpPrepareObjectGroups(GsDOBJ3 *object);

typedef struct BpPlayerControl {
    int action;
    int action_time;
    int previous_action_time;
    short turn_timer;
    short turn_direction;
    int roll_input;
    int spin_input;
    int roll_count;
    int spin_count;
    int jump_time;
    int move_duration;
    short roll_timer;
    short spin_timer;
    short reverse_timer;
    short cooldown;
    short word_30;
    short word_32;
    short word_34;
    short word_36;
    short score_total;
    short word_3a;
    short word_3c;
    short word_3e;
    BpResetEntry entries[2][2];
    int spin_total;
    int roll_total;
} BpPlayerControl;

typedef struct BpControlFlags {
    int word_00;
    int popup_timer;
    short value_08;
    short value_0a;
    short value_0c;
    short value_0e;
    int word_10;
    short reverse;
    short move_finished;
    short value_18;
    short value_1a;
} BpControlFlags;

typedef struct BpControlEffects {
    int transition;
    unsigned char unknown_04[0xC];
    int word_10;
    int word_14;
    unsigned char unknown_18[0x28];
    int word_40;
    int word_44;
    unsigned char unknown_48[4];
    int timer;
} BpControlEffects;

typedef union BpScoreScratch {
    BpScore * GAME_PTR score;
    int angle;
} BpScoreScratch;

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

typedef struct BpPlayerDataBlock {
    unsigned int words[0x3BF4 / sizeof(unsigned int)];
} BpPlayerDataBlock;

typedef struct BpRecordColors {
    CVECTOR entries[2];
} BpRecordColors;

typedef struct BpRecordHighlight {
    int unknown_00[3];
    int selected;
    int unknown_10[2];
    int flags[3];
} BpRecordHighlight;

typedef SPRT *(*BpRecordDrawSprite)(u_long *, SPRT *, int, int, SpriteTexture *, unsigned char);
typedef unsigned char *(*BpRecordDrawPanel)(u_long *, unsigned char *, int, int, int, int,
                                              int, CVECTOR *, unsigned int, unsigned int);

typedef struct BpScoreHighlight {
    unsigned char unknown_00[0x10];
    int row;
    unsigned char unknown_14[0x10];
    int total;
} BpScoreHighlight;

typedef struct BpRecordSelection {
    unsigned char unknown_00[0x14];
    int row;
} BpRecordSelection;

typedef struct BpRecordEntry {
    unsigned int value;
    unsigned int name;
    unsigned char character;
    unsigned char option;
    unsigned short unknown_0a;
} BpRecordEntry;

typedef struct BpGameRecord {
    unsigned int splits[3];
    BpRecordEntry tables[3][3];
    unsigned int best;
    char descriptions[2][34];
} BpGameRecord;

typedef struct BpRecordResults {
    BpRecordEntry * GAME_PTR tables[3];
    int unused;
    unsigned int values[3];
    int ranks[3];
    int improved[4];
    char * GAME_PTR descriptions[2];
    int before[3];
    int after[3];
} BpRecordResults;

typedef struct BpResultMenuChoices {
    int entries[4][2];
} BpResultMenuChoices;

typedef struct BpScoreLabelPositions {
    int entries[6][2];
} BpScoreLabelPositions;

typedef struct BpScoreHeadingPositions {
    int entries[2][2];
} BpScoreHeadingPositions;

typedef struct BpResultBarLimits {
    unsigned short entries[3][3];
} BpResultBarLimits;

typedef struct BpBarHeights {
    unsigned short values[10];
} BpBarHeights;


/* Shared declarations for authored storage objects. */
extern RaceModeValue gBpEffectCourseIds[4]; GAME_ADDRESS(gBpEffectCourseIds, 0x800958D0)
extern const BpCourseSoundBanks gBpOddCourseBanks; GAME_ADDRESS(gBpOddCourseBanks, 0x8009610C)
extern const BpCourseSoundBanks gBpEvenCourseBanks; GAME_ADDRESS(gBpEvenCourseBanks, 0x8009611C)
extern const BpModeSoundBanks gBpModeSoundBanks; GAME_ADDRESS(gBpModeSoundBanks, 0x8009612C)
extern const RECT gBpAmountPaletteRect; GAME_ADDRESS(gBpAmountPaletteRect, 0x800962C4)
extern RaceVolumeRange gBpMenuRanges[16]; GAME_ADDRESS(gBpMenuRanges, 0x80097940)
extern RaceCourseColors gBpCourseColors[16]; GAME_ADDRESS(gBpCourseColors, 0x80097980)
extern RaceSkyAngles gBpPlayerSetupModes[16]; GAME_ADDRESS(gBpPlayerSetupModes, 0x80097A00)
extern const int gBpPrimaryCoordinateIndices[12]; GAME_ADDRESS(gBpPrimaryCoordinateIndices, 0x80097A6C)
extern const int gBpAlternateCoordinateIndices[7]; GAME_ADDRESS(gBpAlternateCoordinateIndices, 0x80097A9C)
extern BpRiderProfile gBpRiderProfiles[8]; GAME_ADDRESS(gBpRiderProfiles, 0x80097AB8)
extern const unsigned char gBpAnimationIndices[101]; GAME_ADDRESS(gBpAnimationIndices, 0x80097B3C)
extern BpMoveAlias gBpMoveAliases[6]; GAME_ADDRESS(gBpMoveAliases, 0x80097C10)
extern BpRiderTuningEntry gBpRiderTuning[14]; GAME_ADDRESS(gBpRiderTuning, 0x80097C9C)
extern RaceRespawnStart gBpCourseStartTables[10][58]; GAME_ADDRESS(gBpCourseStartTables, 0x80097FC0)
extern int gBpCourseProgressLimits[10][2]; GAME_ADDRESS(gBpCourseProgressLimits, 0x80099BD0)
extern unsigned short gBpPathLayouts[5][6]; GAME_ADDRESS(gBpPathLayouts, 0x80099C2C)
extern void * GAME_PTR  gBpPlayerBuffers[1]; GAME_ADDRESS(gBpPlayerBuffers, 0x8009D670)
extern void * GAME_PTR  gBpFirstOrderingTableTags[1]; GAME_ADDRESS(gBpFirstOrderingTableTags, 0x8009E928)
extern RacePadState gBpControllerBuffers[2]; GAME_ADDRESS(gBpControllerBuffers, 0x8009EBDC)
extern BpPlayer * GAME_PTR  gBpPlayers[1]; GAME_ADDRESS(gBpPlayers, 0x8009FA4C)
extern BpFont gBpFonts[8]; GAME_ADDRESS(gBpFonts, 0x8009FA70)

extern unsigned short gBpUpMask; GAME_ADDRESS(gBpUpMask, 0x8009D628)
extern unsigned short gBpDownMask; GAME_ADDRESS(gBpDownMask, 0x8009D62A)
extern unsigned short gBpLeftMask; GAME_ADDRESS(gBpLeftMask, 0x8009D62C)
extern unsigned short gBpRightMask; GAME_ADDRESS(gBpRightMask, 0x8009D62E)
extern unsigned short gBpTriangleMask; GAME_ADDRESS(gBpTriangleMask, 0x8009D630)
extern unsigned short gBpCrossMask; GAME_ADDRESS(gBpCrossMask, 0x8009D632)
extern unsigned short gBpSquareMask; GAME_ADDRESS(gBpSquareMask, 0x8009D634)
extern unsigned short gBpCircleMask; GAME_ADDRESS(gBpCircleMask, 0x8009D636)
extern unsigned short gBpBit9Mask; GAME_ADDRESS(gBpBit9Mask, 0x8009D638)
extern unsigned short gBpBit10Mask; GAME_ADDRESS(gBpBit10Mask, 0x8009D63A)
extern unsigned short gBpSelectMask; GAME_ADDRESS(gBpSelectMask, 0x8009D63C)
extern unsigned short gBpR1Mask; GAME_ADDRESS(gBpR1Mask, 0x8009D63E)
extern unsigned short gBpR2Mask; GAME_ADDRESS(gBpR2Mask, 0x8009D640)
extern unsigned short gBpL1Mask; GAME_ADDRESS(gBpL1Mask, 0x8009D642)
extern unsigned short gBpL2Mask; GAME_ADDRESS(gBpL2Mask, 0x8009D644)
extern unsigned short gBpStartMask; GAME_ADDRESS(gBpStartMask, 0x8009D646)

extern volatile short gBpPauseMenuX; GAME_ADDRESS(gBpPauseMenuX, 0x800958CC)
extern short gBpPauseMenuY; GAME_ADDRESS(gBpPauseMenuY, 0x800958CE)
#endif
