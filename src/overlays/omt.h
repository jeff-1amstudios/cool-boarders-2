#ifndef CB2_OMT_H
#define CB2_OMT_H

#include "main.h"
#include "race_data.h"

void OmtReleaseLoadedFiles(FileLoadState *state);

typedef struct OmtPlayerResources {
    unsigned char unknown_0000[0x490c];
    void *allocation_490c;
} OmtPlayerResources;

void OmtFreePlayerResources(void);

void OmtBeginRenderFrame(void);

unsigned int OmtUpdateRunAccumulator(unsigned int value, int mode);

void OmtSetRunMode(int value);

void OmtDrawAdditiveFade(GsOT *ot, unsigned char intensity);

void OmtDrawSubtractiveFade(GsOT *ot, unsigned char intensity);

void OmtConfigureViewports(int mode);

void OmtRenderGameplayFrame(int mode, int next_mode, int value);

typedef struct OmtRenderView {
    unsigned char unknown_000[0x188];
    GsCOORDINATE2 coordinate;
    unsigned char unknown_1d8[12];
    GsDOBJ3 *objects;
    int object_count;
    unsigned char unknown_1ec[0xA60];
    short forward_order;
} OmtRenderView;

void OmtDrawCourseEffects(GsOT *ot, int shift, int mode, int value);

void OmtDrawPlayerEffects(GsOT *ot, OmtPlayerResources *player);

int OmtTestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal);

void OmtUpdateObjectAttributes(OmtPlayerResources *player);

void OmtUpdatePlayerSound(OmtPlayerResources *player, int distance);

void OmtDrawPlayerHud(GsOT *ot, OmtPlayerResources *player, int mode, int next_mode);

void OmtInitializePlayerHud(int mode, unsigned int flags);

int OmtCalculateRunScore(int index, int value, int distance, int penalty);

typedef struct OmtCameraState {
    short mode;
    unsigned char unknown_02[8];
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 coordinate;
    short height;
    short width;
} OmtCameraState;

void OmtSetCameraState(OmtPlayerResources *player, int mode);

#include "bp.h"

typedef struct OmtBoardState {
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
} OmtBoardState;

typedef struct OmtBoardPlayer {
    unsigned char unknown_000[0x2c];
    int position[3];
    unsigned char unknown_038[4];
    short height;
    short airborne;
    unsigned char unknown_040[0x19a];
    short heading;
    unsigned char unknown_1dc[0x4fc];
    OmtBoardState *board;
    unsigned char unknown_6dc[0x6c];
    int word_748;
    unsigned char unknown_74c[0x500];
    short reverse;
    unsigned char unknown_c4e[0x5a];
    short secondary_pitch;
    short unknown_caa;
    short secondary_heading;
} OmtBoardPlayer;

typedef union OmtPitchWork {
    int value;
    unsigned int bits;
    short *cursor;
} OmtPitchWork;

int OmtUpdateMotionTransform(OmtBoardPlayer *player, int remaining, int skip);

void OmtUpdateTrackingPose(BpMotionPlayer *player, int progress, int unchanged);

void OmtSetPlayerRelativeTranslation(BpMotionPlayer *player, int *position);

void OmtSetAlternatePlayerRelativeTranslation(BpMotionPlayer *player, int *position);

void OmtSetPlayerRelativeView(BpMotionPlayer *player, int *position);

void OmtResetPlayerPose(BpPosePlayer *player);

void OmtApplySurfaceDisplacement(BpPlayer *player);

typedef struct OmtSpeedTuning {
    unsigned char unknown_00[0xE];
    short percent;
} OmtSpeedTuning;

typedef struct OmtVelocityPlayer {
    unsigned char unknown_0000[0x6FC];
    int speed_limit;
    unsigned char unknown_0700[0x34];
    int mode;
    int mode_active;
    unsigned char unknown_073c[0x4F4];
    OmtSpeedTuning *tuning;
    unsigned char unknown_0c34[0x20];
    int limit_state;
    unsigned char unknown_0c58[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int word_48f0;
    int drag;
} OmtVelocityPlayer;

void OmtLimitPlayerSpeed(OmtVelocityPlayer *player, int braking, int slow, int strong);

int OmtAdjustVelocityHeading(BpMotionPlayer *player, int limit, int divisor);

unsigned int OmtGetPlayerSlope(BpMotionPlayer *player);

void OmtApplyAcceleration(BpMotionPlayer *player, int alternate);

void OmtApplyDirectionalForce(BpMotionPlayer *player, int direction);

void OmtApplyAlternateDirectionalForce(BpMotionPlayer *player, int direction);

void OmtInitializeCourseSession(short *settings, int kind, int mode, int fourth);

int OmtAllocateSceneObjects(void);

void OmtSelectRecordPath(int mode);

void OmtConfigureCourseLighting(int course);

void OmtInitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, unsigned long length);

void OmtInitializePlayerCamera(OmtPlayerResources *player);

void OmtSetStartPosition(BpStartPlayer *player, int course, int side);

void OmtConfigureRider(BpRider *rider, int player, int character, int tuning, int option,
                   void *first, void *second, void *third);

void OmtResetPlayerState(BpPlayer *player, int reverse);

typedef struct OmtSetupData {
    unsigned int word_00;
    unsigned char *data;
} OmtSetupData;

typedef struct OmtSetupRecord {
    unsigned int word_00;
    int count;
    OmtSetupData *next;
} OmtSetupRecord;

typedef struct OmtSetupWork {
    BpSetupValues values;
    unsigned int word_0c;
    BpSetupInputs inputs;
    OmtSetupRecord *records[101];
    int *order;
    int counts[101];
    unsigned char *data[101];
    int selected;
    int previous;
    int progress;
    int active;
} OmtSetupWork;

void OmtSetupRiderAnimation(BpSetupState *first, void *second, int player, int special);

GsCOORDINATE2 *OmtBuildAnimationHierarchy(BpAnimationState *state, GsCOORDINATE2 *parent,
                            int offset, int extent);

void OmtFlipRiderTextures(int flip_first, int flip_second);

typedef struct OmtSelectionSounds {
    short values[7];
} OmtSelectionSounds;

typedef struct OmtSoundTable {
    short values[16];
} OmtSoundTable;

void OmtLoadCourseSoundBanks(void);

void OmtLoadSoundBanks(int first_bank, int second_bank);

void OmtStartAnimation(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

void OmtAnimationNoOp(int mode);

int OmtApplyRiderTuning(BpRiderTuning *tuning, int mode);

void OmtUpdatePlayerCoordinates(BpPlayerCoordinates *player);

int OmtPlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

int OmtQueueAvailableVoice(int sample_index);

void OmtQueuePlayerVoice(int sample_index, int mode);

int OmtCalculateTrickScore(BpScorePlayer *player, BpScore *score);

void OmtCombineTrickBonuses(BpScore *score);

int OmtSumTrickBonuses(BpScore *score);

int OmtDetectMoveInput(BpMovePlayer *player);

typedef struct OmtInputMotion {
    unsigned char unknown_00[0x10];
    int x;
    int y;
} OmtInputMotion;

typedef struct OmtInputPlayer {
    unsigned char unknown_000[0x28];
    unsigned int buttons;
    unsigned char unknown_02c[0x12];
    short airborne;
    unsigned char unknown_040[0x6F4];
    OmtInputMotion motion;
    unsigned char unknown_74c[0x28];
    BpResetEntry entries[2][2];
} OmtInputPlayer;

typedef struct OmtInputResults {
    int first;
    int second;
} OmtInputResults;

void OmtUpdateInputOffsets(OmtInputPlayer *player, unsigned int side);

int OmtAdjustInputOffset(BpResetEntry *entry, int amount, unsigned int positive_input,
                  unsigned int negative_input, unsigned int held);

void OmtResetMotionHistory(BpMotionPlayer *player);

void OmtInitializeHudPolygon(int mode);

int OmtDrawDistanceIndicator(GsOT *ot, OmtPlayerResources *resource, int draw, int x, int y);

void OmtDrawConditionalHudIcon(GsOT *ot, int different);

int OmtSlideHudIcon(GsOT *ot, int move_left, int position, int x, int y);

typedef struct OmtSurfaceMotionPlayer {
    unsigned char unknown_000[0x80];
    BpSurfaceState surface;
    unsigned char unknown_0d8[0x58];
    BpSurfaceState alternate_surface;
} OmtSurfaceMotionPlayer;

void OmtDrawSurfaceMarker(GsOT *ot, OmtPlayerResources *player, unsigned int shift);

int OmtFormatTrickName(BpRunScore *score, char *text, int mode);

void OmtDrawAnimatedBanner(GsOT *ot, void *data, int different);

void OmtOrientCourseVectors(int course, int direction);

int OmtFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index);

int OmtCheckEntryCollision(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);

int OmtRefreshPlayerSurface(BpSurfacePlayer *player);

int OmtFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);

void OmtGetSurfacePosition(BpSurfaceState *surface, VECTOR *position);

int OmtCalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

int OmtCheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end);

int OmtProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

int OmtComputeProjectedHeading(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed);

typedef struct OmtGeometryHeader {
    unsigned int unknown_00;
    short count_04;
    short count_06;
    int offset_08;
    int offset_0c;
} OmtGeometryHeader;

void OmtBindCourseGeometry(unsigned char *scene, OmtGeometryHeader *geometry);

typedef struct OmtCourseRecord {
    short value;
    short unknown_02;
    short active;
} OmtCourseRecord;

void OmtResetCourseCollision(void);

typedef struct OmtEdgePoint {
    int x;
    int z;
} OmtEdgePoint;

typedef struct OmtCourseEdge {
    unsigned short first;
    unsigned short second;
    unsigned short surface;
} OmtCourseEdge;

typedef struct OmtEdgeList {
    unsigned char unknown_00[0x14];
    unsigned short count;
    unsigned char unknown_16[2];
    unsigned short *indices;
} OmtEdgeList;

typedef struct OmtEdgeState {
    unsigned char unknown_00[0x2E];
    short cooldown;
    unsigned int previous;
} OmtEdgeState;

unsigned short OmtCheckBarrierImpact(BpPlayer *player, VECTOR *start, VECTOR *end, int height);

int OmtIntersectShortEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

typedef struct OmtEdgeCollisionPlayer {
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
} OmtEdgeCollisionPlayer;

void OmtDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

typedef struct OmtTransitionPlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    unsigned char unknown_002c[0xC20];
    short reverse;
    unsigned char unknown_0c4e[2];
    int alternate;
    unsigned char unknown_0c54[0x3C8C];
    VECTOR velocity;
    unsigned char unknown_48f0[0x1C];
    void *allocation;
} OmtTransitionPlayer;

void OmtRunPlayerSequence(OmtPlayerResources *player, OmtPlayerResources *second, int mode);

typedef struct OmtFramePlayer {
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
} OmtFramePlayer;

void OmtResetTransitionCounter(void);

void OmtSelectCourseTables(int course);

void OmtInitializeCourseTables(void);

void OmtResetRunScore(BpRunScore *run);

typedef struct OmtImpactState {
    short mode;
    short kind;
    unsigned char unknown_004[0x1A0];
    int saved_height;
} OmtImpactState;

typedef struct OmtImpactSettings {
    unsigned char unknown_00[3];
    unsigned char sound_mode;
} OmtImpactSettings;

typedef struct OmtImpactPlayer {
    unsigned char unknown_0000[0x3C];
    short height;
    unsigned char unknown_003e[0x69A];
    OmtImpactState *state;
    unsigned char unknown_06dc[0xE6];
    short timer;
    unsigned char unknown_07c4[0x4E4];
    short secondary_pitch;
    unsigned char unknown_0caa[0x24];
    unsigned short count;
    unsigned char unknown_0cd0[0x3BE4];
    int value;
    unsigned char unknown_48b8[4];
    VECTOR vector;
    int saved_height;
    VECTOR acceleration;
    VECTOR velocity;
    unsigned char unknown_48f0[0x20];
    short active;
    unsigned char unknown_4912[4];
    signed char status;
    unsigned char sound_enabled;
    OmtImpactSettings *settings;
} OmtImpactPlayer;

void OmtUpdateImpactCamera(OmtImpactPlayer *player, int value, VECTOR *vector);

typedef RaceRespawnStart OmtRespawnStart;

typedef struct OmtRespawnPlayer {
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
} OmtRespawnPlayer;

void OmtRespawnPlayerFunction(OmtRespawnPlayer *player, unsigned int side);

void OmtUpdateRecoveryPose(OmtRespawnPlayer *player, int side);

void OmtInitializeHudSprites(void);

void OmtConfigureHudSprite(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend);

int OmtAllocateHudSprites(void);

void OmtFreeHudSprites(void);

void OmtDrawDistanceIcon(GsOT_TAG *tag, int x, int y);

void OmtDrawSplitIcon(GsOT *ot, int x, int y, int state);

void OmtDrawModeIcon(GsOT *ot, int mode);

void OmtDrawPositionedIcon(GsOT *ot, int x, int y);

void OmtDrawStatusIcon(GsOT *ot);

void OmtDrawFinalHudIcon(GsOT *ot);

void OmtInitializeDigitSprites(void);

void OmtConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend);

void OmtConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int display_width, int display_height);

typedef RaceHudFont OmtHudFontInit;

int OmtRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend);

int OmtAllocateDigitSprites(void);

void OmtFreeDigitSprites(void);

int OmtDrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);

int OmtDrawPaddedDigits(GsOT_TAG *tag, int value, int x, int y, int places, int empty);

void OmtDrawTimeSprites(GsOT *ot, int x, int y, unsigned int time);

void OmtDrawTimeText(GsOT *ot, int x, int y, unsigned int time);

void OmtDrawScoreDigits(GsOT *ot, int x, int y, int value, int draw_mode);

typedef struct OmtPointsSuffix {
    char text[4];
} OmtPointsSuffix;

void OmtDrawTimeComparison(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score);

void OmtCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue,
                   int heading, int pitch);

void OmtFreeSkyRings(void);

void OmtInitializeRandomPoints(int count);

void OmtFreeRandomPoints(void);

typedef struct OmtEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} OmtEffectEntry;

typedef struct OmtEffects {
    OmtEffectEntry *entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} OmtEffects;

OmtEffects *OmtAllocateTrail(int count, CVECTOR *color);

void OmtUpdateTrail(OmtEffects *effects, int x, int y, int z, int active);

void OmtResetTrail(OmtEffects *effects);

PACKET *OmtAppendSpinningQuad(GsOT_TAG *tag, PACKET *cursor, int angle, int scale);

int OmtScaleCourseProgress(int kind, int value);

int OmtScaleCourseFiveProgress(int value, int divisor);

int OmtScaleCourseSixProgress(int value, int divisor);

int OmtScaleCourseEightProgress(int value, int divisor);

int OmtScaleCourseNineProgress(int value, int divisor);

int OmtGetPathPosition(short side, short first, short second, VECTOR *position, short reverse);

PACKET *OmtDrawCourseQuad(GsOT *ot, int index, PACKET *packets, int shift);

void OmtOrientCourseMesh(short reverse);

void OmtPrepareModelResources(BpModelResources *resources);

void OmtPrepareModelCoordinates(BpCoordinateHeader *coordinates);

typedef struct OmtRelativeVectorHeader {
    unsigned int unknown_00;
    short count;
    short unknown_06;
    unsigned int offset;
} OmtRelativeVectorHeader;

void OmtPrepareRelativeVectors(OmtRelativeVectorHeader *data);

void OmtSaveCoursePalette(void);

void OmtLoadCoursePalette(short mode);

void OmtUpdateCoursePalette(short mode);

void OmtLinkCourseModel(BpModelHeader *model, short course, short skip, short reverse);

void OmtScrollLowerTexture(void);

void OmtCycleTextureFrames(void *data);

void OmtInitializeCourseCamera(int mode);

PACKET *OmtAppendAnimatedValues(GsOT_TAG *tag, PACKET *cursor, int *values, int *counter);

unsigned char *OmtDrawRecordMenu(unsigned long *ordering_table, unsigned char *packet,
                            unsigned int buttons, int *state, int x, int y);

typedef struct OmtMenuTextures {
    SpriteTexture entries[3];
} OmtMenuTextures;

typedef struct OmtStatusIcons {
    Sprite16Texture entries[7];
} OmtStatusIcons;

typedef struct OmtStatusPages {
    unsigned short entries[7];
} OmtStatusPages;

typedef struct OmtStatusTextures {
    SpriteTexture entries[12];
} OmtStatusTextures;

PACKET *OmtDrawRecordLabel(unsigned long *ordering_table, PACKET *packet,
                     int x, int y, int index, unsigned int *record, int selected);

unsigned char *OmtDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
                            int x, int y, unsigned char *text);

DR_TPAGE *OmtDrawHighlightedNumber(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
                        unsigned int value, int highlighted, int mode);

typedef struct OmtRankingEntry {
    unsigned int value;
    unsigned int initials;
    unsigned char first;
    unsigned char second;
    unsigned char unknown_0a[2];
} OmtRankingEntry;

typedef struct OmtCourseRanking {
    OmtRankingEntry entries[3];
    unsigned char texts[2][34];
} OmtCourseRanking;

int OmtUpdateTrickRecords(int course, int first, int second, unsigned int value,
                  char *first_text, char *second_text);

typedef struct OmtMenuResults {
    int entries[3];
} OmtMenuResults;

int OmtRunTrickResults(int course, int rank, unsigned int value, char *first, char *second);

typedef struct OmtScoreLabelPositions {
    struct { int x, y; } entries[3];
} OmtScoreLabelPositions;

PACKET *OmtDrawHalfpipeResults(unsigned long *ordering_table, PACKET *packet,
                       int x, int y, int selected, int rank, unsigned int score,
                       char *first, char *second);

typedef struct OmtRelativeTableHeader {
    unsigned short unknown_00;
    unsigned char relocation;
    unsigned char count;
} OmtRelativeTableHeader;

unsigned int OmtRelocateRelativeTable(OmtRelativeTableHeader *table);

short OmtGetClipCode(short x, short y);

int OmtTestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);

void OmtInitializeClipping(int near_limit, int distance);

long OmtGetPlanarLength(short x, short z);

int OmtGetFixedPlanarLength(short x, short z);

void OmtAppendFontDrawMode(GsOT_TAG *tag, int font);

int OmtAppendSpriteGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap);

void OmtDrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap);

typedef union OmtPrimitiveWork {
    unsigned int flags;
    GsDOBJ3 *object;
} OmtPrimitiveWork;

void OmtPrepareObjectGroups(GsDOBJ3 *object);

void OmtAppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

void OmtAppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

BpAnimationFrame *OmtApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode);

void *OmtExecuteAnimationCommand(void *command, BpAnimationState *state,
                      const int *coordinate_indices, unsigned long *pmd, int mode);

GsDOBJ3 *OmtFindActiveObject(BpAnimationState *state, unsigned long id);

GsDOBJ3 *OmtActivateAnimationObject(BpAnimationState *state, unsigned long id);

GsDOBJ3 *OmtRemoveAnimationObject(BpAnimationState *state, unsigned long id);

void OmtSwapAnimationObjects(BpAnimationState *state, const int *indices,
                   unsigned long source_id, int target_index);

int OmtRelocatePointerTable(unsigned int *entry);

BpAnimationFrame *OmtApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                unsigned long *pmd, int mode);

void *OmtExecuteAlternateAnimationCommand(void *command, BpAnimationState *state,
                      const int *coordinate_indices, unsigned long *pmd, int mode);

void OmtUpdatePlayerHeading(void);

void OmtUpdatePitchedPose(BpMotionPlayer *player, int input_pitch, int progress);

int OmtIsVoiceActive(unsigned long voice_bit);

void OmtDrawHudDigits(GsOT *ot, unsigned int value, int first, int second);

int OmtDrawRotatingPlayerPreview(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift);

typedef struct OmtScoreLabels {
    char *text[14];
} OmtScoreLabels;

typedef struct OmtRatingTextures {
    SpriteTexture entries[7];
} OmtRatingTextures;

typedef struct OmtRatingTiming {
    short enter;
    short hold;
    short exit;
} OmtRatingTiming;

typedef struct OmtRatingTimings {
    OmtRatingTiming entries[7];
} OmtRatingTimings;

#define OMT_PATH_CONTROLS(row) ((BpPathControls *)&gOmtPathRows[row])

typedef struct OmtRankingRecord {
    int count;
    unsigned char unknown_04[0xA];
    short score;
    short second_score;
    unsigned char unknown_12[0x8E];
    short entries[4];
} OmtRankingRecord;

void OmtBuildRankings(int mode, int *ranks, OmtRankingRecord *records);

/* Scratch shared by the score accumulation and ranking phases. */
typedef union OmtRankingWork {
    int index;
    int *sum;
} OmtRankingWork;

typedef struct OmtRankingState {
    int mode;
    OmtRankingRecord *records;
    int player;
    int unknown_0c;
    int value;
    int position;
    int target;
    int delay;
    int initial_delay;
    int timer;
    int duration;
    int timeout;
    int initial_timeout;
    unsigned char unknown_34[12];
} OmtRankingState;

typedef struct OmtRankingColumns {
    int x[7];
} OmtRankingColumns;

typedef struct OmtRankingText {
    unsigned char first[34];
    unsigned char second[34];
} OmtRankingText;

/* Row data starts twelve bytes into the ranking records. */
typedef struct OmtRankingRow {
    short unknown_00;
    short score;
    short second_score;
    OmtRankingText text[2];
    unsigned char unknown_8e[0x1A];
} OmtRankingRow;

typedef struct OmtRankingBoard {
    int count;
    int group;
    int unknown_08;
    OmtRankingRow rows[8];
} OmtRankingBoard;

#define OMT_RANK_BOARD(screen) ((OmtRankingBoard *)(screen)->records)
#define OMT_RANK_TEXT(screen, player) OMT_RANK_BOARD(screen)->rows[player].text[OMT_RANK_BOARD(screen)->group]
#define OMT_RANK_BANNER(screen) banners.entries[OMT_RANK_BOARD(screen)->group]

typedef struct OmtResultTextures {
    SpriteTexture entries[8];
} OmtResultTextures;

typedef struct OmtResultLabels {
    unsigned char *entries[4];
} OmtResultLabels;

typedef struct OmtResultColors {
    CVECTOR entries[2];
} OmtResultColors;

static __inline__ int omt_result_center_offset(short width, int center)
{
    int offset = width / 2 - center;
    return offset;
}

static __inline__ int omt_result_label_position(int x)
{
    int position = x + 112;
    return position;
}

static __inline__ int omt_result_shift_offset(int shift, int column)
{
    int offset = shift - column;
    return offset;
}

typedef struct OmtKidHeader {
    unsigned char magic[3];
    unsigned char blockSize;
    unsigned int encodedSize;
} OmtKidHeader;

void OmtInterpolateVector(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out);

static __inline__ CardGameRecord *omt_record_base(unsigned char *base)
{
    CardGameRecord *records = (CardGameRecord *)(base + 0x59C);
    return records;
}

void func_8005AF44(int course, int enabled, int flag, int option, int extra);

int func_8005B478(void);

unsigned int func_8005F5E4(unsigned int time_limit, int elapsed);

int func_80062124(FileLoadState *state, int mode);

typedef struct OmtRacePlayer {
    unsigned char unknown_0000[0x28];
    unsigned int buttons;
    VECTOR position;
    short surface;
    unsigned char unknown_003e[0x56];
    short section;
    unsigned char unknown_0096[0x56];
    short previous_section;
    unsigned char unknown_00ee[0xEC];
    short heading;
    unsigned char unknown_01dc[4];
    int distance;
    unsigned char unknown_01e4[0x4F4];
    BpViewState *view;
    unsigned char unknown_06dc[0x20];
    int value_06fc;
    unsigned char unknown_0700[0xAC];
    unsigned char fade;
    unsigned char unknown_07ad[0x27];
    int value_07d4;
    int value_07d8;
    unsigned char unknown_07dc[0x24];
    int remaining;
    unsigned char unknown_0804[0x44];
    BpRunScore *records;
    unsigned char unknown_084c[0x36];
    short record_index;
    int record_pending;
    unsigned char unknown_0888[0x420];
    short secondary_pitch;
    unsigned char unknown_0caa[4];
    short lap;
    unsigned char unknown_0cb0[4];
    int frame;
    unsigned char unknown_0cb8[4];
    int playback;
    unsigned char unknown_0cc0[10];
    short finish_frame;
    short result_frame;
    unsigned char unknown_0cce[0x13A];
    int lap_times[4];
    unsigned short input_history[7500];
    unsigned char unknown_48b0[8];
    short value_48b8;
    unsigned char unknown_48ba[0x26];
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[0x1C];
    short active;
    unsigned char unknown_4912[4];
    signed char status;
    unsigned char unknown_4917;
    BpRider *rider;
} OmtRacePlayer;

typedef struct OmtFinishDelays {
    short primary;
    short secondary;
} OmtFinishDelays;

void func_8006A408(GsOT *ot, BpScore *score, void *work, int paused, int duration);

void func_8006ACF4(GsOT *ot, void *work, int count, BpRunScore *scores,
                   int score_count, int x, int y, int mode, int penalty);

typedef struct OmtCoursePlayer {
    BpStartLocation location;
    unsigned char unknown_01c[12];
    BpSurfaceState surface;
    BpSurfaceState previous_surface;
    unsigned char unknown_0d8[0x58];
    BpSurfaceState alternate_surface;
    unsigned char unknown_188[0x52];
    short heading;
    unsigned char unknown_1dc[0x55c];
    int motion_active;
    unsigned char unknown_73c[4];
    short motion_angle;
    unsigned char unknown_742[0x2c];
    short previous_turn;
    short turn;
    unsigned char unknown_772[0x4e2];
    int fallback_mode;
    unsigned char unknown_c58[0x3c78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48f4[10];
    short course_state;
    unsigned char unknown_4900[2];
    short course_heading;
    short steering;
    short turn_side;
    short course_timer;
    signed char course;
    signed char point;
    unsigned char unknown_490c[6];
    short input_mode;
} OmtCoursePlayer;

typedef struct OmtTriggerSounds {
    short samples[3];
} OmtTriggerSounds;

typedef struct OmtTriggerHistory {
    short edges[12];
    short count;
    short sound_edges[5];
    short sound_count;
} OmtTriggerHistory;

typedef struct OmtTriggerPlayer {
    BpTriggerCourse *course;
    unsigned char unknown_004[0x3A];
    short airborne;
    unsigned char unknown_040[0x69C];
    BpRiderTuning tuning;
    short trigger_mode;
    short tuning_value;
    short surface;
    short alternate_surface;
    BpImpactMotion motion;
    unsigned char unknown_774[0x64];
    int word_7d8;
    int word_7dc;
    unsigned char unknown_7e0[0x40];
    OmtTriggerHistory history;
    BpRunScore *scores;
    unsigned char unknown_84c[0x34];
    short score_capacity;
    short score_count;
    int score_blocked;
    unsigned char unknown_888[0x426];
    short state;
    unsigned char unknown_cb0[0x3C66];
    signed char player_index;
    unsigned char volume;
    BpRider *rider;
} OmtTriggerPlayer;

void func_8006FC68(BpPlayer *base, VECTOR *start, VECTOR *end);

int func_800730D0(GsOT *ot, char **options, unsigned short count, short x, short y,
                  unsigned int buttons, unsigned int previous);

void func_80073734(OmtPlayerResources *resource, short *values, BpRunRecord *saved);

PACKET *func_80079950(GsOT_TAG *tag, PACKET *cursor, int frame);

void func_8007C89C(int unused, int kind);

typedef struct OmtAudioTable {
    int values[5];
} OmtAudioTable;

int func_8007C9EC(int distance, short angle, int enabled, int mode, int boost);

void func_8007F5CC(GsOT *ot, int kind, short flags, int index,
                   int *position, int shift, u_long *scratch);

int func_8007FB38(BpPosePlayer *pose);

typedef struct OmtScoreTextures {
    SpriteTexture entries[6];
} OmtScoreTextures;

PACKET *func_80085878(GsOT_TAG *tag, PACKET *cursor, int *values, int offset, int frame);

PACKET *func_80085AB4(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame);

int func_80085F24(int course, int rank);

typedef union OmtButtonWork {
    unsigned int value;
    unsigned int mask;
} OmtButtonWork;

int func_80087288(SelectionRecord *data, unsigned int *entry, int course, int rank);

typedef struct OmtMarkerTextures {
    Sprite16Texture entries[2];
} OmtMarkerTextures;

PACKET *func_80088568(GsOT_TAG *tag, PACKET *packet, int x, int y, int spacing);

void func_8008FAA4(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap);

int func_8006DDB4(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode);

typedef struct OmtUpdatePlayer {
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
    BpControlEffects control_effects;
    unsigned char unknown_0818[0x30];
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
    unsigned char unknown_0c4e[2];
    int initial_reverse;
    int direction_frames;
    unsigned char unknown_0c58[0x50];
    short secondary_pitch;
    short unknown_0caa;
    short takeoff_heading;
    short checkpoint;
    short previous_checkpoint;
    unsigned char unknown_0cb2[2];
    int input_count;
    int frame;
    unsigned char unknown_0cbc[0x12];
    unsigned short crash_count;
    unsigned char unknown_0cd0[0x148];
    short input_history[7500];
    int word_48b0;
    int countdown;
    short value_48b8;
    unsigned char unknown_48ba[0x16];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    int friction;
    int word_48f8;
    short value_48fc;
    short course_state;
    short previous_course_state;
    short course_heading;
    short course_offset;
    short turn_side;
    short course_timer;
    signed char course;
    signed char point;
    OmtEffects *effects;
    short active;
    short course_input;
    short variant;
    unsigned char status;
    unsigned char volume;
    BpRider *rider;
} OmtUpdatePlayer;

int func_80073950(OmtPlayerResources *player);
int func_800739A0(OmtPlayerResources *player);
POLY_FT4 *func_8007B13C(unsigned long *tag, POLY_FT4 *packet, int value, int frame);
int func_8008F27C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                  SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);


/* Shared declarations for authored storage objects. */
extern OmtScoreLabelPositions gOmtScoreLabelPositions;
extern int gOmtCourseValueTables[16][3];
extern RacePadState gOmtControllerBuffers[2];
extern u_long gOmtCoursePalette[16];


/* Image-local names for shared DATA initializers. */

extern int gOmtPauseOptionCount;
extern RaceModeValue gOmtEffectCourseIds[4];
extern RaceVolumeRange gOmtMenuRanges[16];
extern RaceCourseColors gOmtCourseColors[16];
extern RaceSkyAngles gOmtPlayerSetupModes[16];
extern const unsigned char gOmtAnimationIndices[101];
extern BpRiderTuningEntry gOmtRiderTuning[14];
extern RaceRespawnStart gOmtCourseStartTables[10][58];
extern int gOmtCourseProgressLimits[10][2];
extern unsigned short gOmtPathLayouts[5][6];
extern BpCameraRecord gOmtCourseCameraRecords[405];
extern BpCourseRecordList gOmtCameraRecordLists[16];

extern unsigned short gOmtUpMask;
extern unsigned short gOmtDownMask;
extern unsigned short gOmtLeftMask;
extern unsigned short gOmtRightMask;
extern unsigned short gOmtTriangleMask;
extern unsigned short gOmtCrossMask;
extern unsigned short gOmtSquareMask;
extern unsigned short gOmtCircleMask;
extern unsigned short gOmtBit9Mask;
extern unsigned short gOmtBit10Mask;
extern unsigned short gOmtSelectMask;
extern unsigned short gOmtR1Mask;
extern unsigned short gOmtR2Mask;
extern unsigned short gOmtL1Mask;
extern unsigned short gOmtL2Mask;
extern unsigned short gOmtStartMask;

extern volatile short gOmtPauseMenuX;
extern short gOmtPauseMenuY;
#endif
