#ifndef CB2_TM_H
#define CB2_TM_H

#include "sbc1.h"

typedef struct TmRenderTimer {
    unsigned char unknown_00[0x64];
    short timer;
} TmRenderTimer;

int TmUpdateMotionTransform(SbcBoardPlayer *player, int active, int frozen);

void TmResetPlayerPose(BpPosePlayer *player);

void TmApplySurfaceDisplacement(BpPlayer *player);

void TmLimitPlayerSpeed(SbcSpeedPlayer *player, int force, int half, int strong);

int TmAdjustVelocityHeading(BpMotionPlayer *player, int limit, int divisor);

unsigned int TmGetPlayerSlope(BpMotionPlayer *player);

void TmApplyAlternateDirectionalForce(BpMotionPlayer *player, int direction);

void TmSetStartPosition(BpStartPlayer *player, int course, int side);

void TmConfigureRider(BpRider *rider, int player, int character, int tuning, int option,
                   void *first, void *second, void *third);

void TmResetPlayerState(BpPlayer *player, int reverse);

typedef struct TmSetupData {
    unsigned int word_00;
    unsigned char * GAME_PTR data;
} TmSetupData;

typedef struct TmSetupRecord {
    unsigned int word_00;
    int count;
    TmSetupData * GAME_PTR next;
} TmSetupRecord;

typedef struct TmSetupWork {
    BpSetupValues values;
    unsigned int word_0c;
    BpSetupInputs inputs;
    TmSetupRecord * GAME_PTR records[101];
    int * GAME_PTR order;
    int counts[101];
    unsigned char * GAME_PTR data[101];
    int selected;
    int previous;
    int progress;
    int active;
} TmSetupWork;

void TmSetupRiderAnimation(BpSetupState *first, void *second, int player, int special);

GsCOORDINATE2 *TmBuildAnimationHierarchy(BpAnimationState *state, GsCOORDINATE2 *parent,
                            int offset, int extent);

void TmFlipRiderTextures(int flip_first, int flip_second);

void TmLoadCourseSoundBanks(void);

void TmStartAnimation(BpAnimationPlayback *playback, int animation, int mode, int end_frame);

int TmApplyRiderTuning(BpRiderTuning *tuning, int mode);

void TmCapturePlayerSample(BpSamplePlayer *player, BpPlayerSample *sample);

int TmApplyPlayerSample(BpSamplePlayer *player, BpPlayerSample *sample);

void TmUpdatePlayerCoordinates(BpPlayerCoordinates *player);

int TmPlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

void TmQueuePlayerVoice(int sample_index, int mode);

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

int TmCalculateTrickScore(BpPlayerReset *player, TmPlayerFeedback *feedback);

int TmSumTrickBonuses(TmPlayerFeedback *score);

int TmDetectMoveInput(BpMovePlayer *player);

void TmUpdateInputOffsets(SbcInputPlayer *player, unsigned int side);

void TmResetMotionHistory(BpMotionPlayer *player);

typedef struct TmRunScoreBuffer {
    unsigned char unknown_0000[0x848];
    BpRunScore * GAME_PTR scores;
    BpRunScore current_score;
    short capacity;
    short count;
} TmRunScoreBuffer;

void TmUpdateScoreBuffer(TmRunScoreBuffer *player);

void TmInitializeHudPolygon(int mode);

int TmSlideHudIcon(GsOT *ot, int move_left, int position, int x, int y);

typedef struct TmSurfaceMotionPlayer {
    unsigned char unknown_000[0x80];
    BpSurfaceState surface;
    unsigned char unknown_0d8[0x58];
    BpSurfaceState alternate_surface;
} TmSurfaceMotionPlayer;

void TmDrawSurfaceMarker(GsOT *ot, BpPlayer *player, unsigned int shift);

int TmDrawRotatingPlayerPreview(GsOT *ot, int *timer, int paused, BpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift);

typedef struct TmHudEntry {
    unsigned char unknown[0x34];
} TmHudEntry;

void TmDrawScoreEntry(GsOT *ot, TmHudEntry *entry, int *state, int direction, int shift, int extra);

typedef struct TmScoreLabels {
    char * GAME_PTR text[14];
} TmScoreLabels;

void TmDrawScoreDetails(GsOT *ot, TmHudEntry *entry);

int TmFormatTrickFeedback(TmPlayerFeedback *feedback, char *text, int line);

void TmDrawAnimatedBackground(GsOT *ot, void *data, int different);

void TmDrawHudGauge(GsOT *ot, int value, int mode, int first, int second);

int TmTestPlayerVisibility(int unused, BpPlayerReset *player, int shift, int limit);

void TmDrawAngleIndicator(GsOT *ot, int *state, int frozen, int duration, int angle);

void TmDrawAnimatedValue(GsOT *ot, int *state, int frozen, int value);

void TmDrawComboCount(GsOT *ot, int combo);

void TmDrawTrainingOverlay(GsOT *ot, int value, void *position, int changing);

void TmOrientCourseVectors(int course, int direction);

int TmFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int index);

unsigned int TmFindSurfaceTriangle(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface);

int TmCheckEntryCollision(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);

int TmRefreshPlayerSurface(BpSurfacePlayer *player);

int TmFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);

void TmGetSurfacePosition(BpSurfaceState *surface, VECTOR *position);

void TmTransformSurfaceDelta(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *result);

unsigned int TmCalculateSurfaceAngles(BpSurfaceState *surface);

int TmCalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

int TmCheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end);

int TmComputeProjectedHeading(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection, int speed);

void TmBindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry);

typedef struct TmCourseRecord {
    short value;
    short unknown_02;
    short active;
} TmCourseRecord;

void TmResetCourseCollision(void);

void TmClearCollisionCache(void);

int TmIntersectBoundedEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

int TmIntersectWorldEdges(VECTOR *start, VECTOR *end, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection);

int TmIntersectShortEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection);

void TmDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

void TmDecrementCooldown(void);

int TmUpdateTimedSequence(BpMotionPlayer *player, int timer, int hold);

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
    BpMotionState * GAME_PTR motion;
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
    void * GAME_PTR effects;
} TmFramePlayer;

void TmStepPlayerSequence(BpMotionPlayer *player, int animation, int step, int mode);

void TmDrawOverlayPanel(GsOT *ot, short x, short y, short width, short height);

int TmUpdateConfirmationPrompt(GsOT *ot, char *text, int x, int y,
                  unsigned int buttons, unsigned int previous_buttons);

void TmInitializeCourseTables(void);

void TmInitializeRunRecord(BpRunPlayer *player, short *values, BpRunRecord *saved);

void TmResetRunScore(BpRunScore *run);

typedef RaceRespawnStart TmRespawnStart;

typedef struct TmRespawnPlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0xAA];
    short heading;
    unsigned char unknown_01dc[0x4E8];
    int animation;
    int animation_frame;
    unsigned char unknown_06cc[0xC];
    BpMotionState * GAME_PTR motion;
    unsigned char unknown_06dc[0x50];
    short start_mode;
    unsigned char unknown_072e[0x7E];
    unsigned char fade;
    unsigned char unknown_07ad[0x9B];
    unsigned char * GAME_PTR records;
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
    void * GAME_PTR effects;
    unsigned char unknown_4910[6];
    unsigned char status;
} TmRespawnPlayer;

void TmRespawnPlayerFunction(TmRespawnPlayer *player, unsigned int side);

unsigned int TmReadBothControllers(void);

unsigned int TmIgnoreButtons(unsigned int buttons);

void TmInitializeTraining(void *value);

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

int TmCheckTrickRequirements(GsOT *ot, TmPlayerFeedback *feedback, int buttons);

typedef struct TmCourseSegment {
    unsigned char unknown_00[0x20];
    GsDOBJ2 * GAME_PTR objects[6];
} TmCourseSegment;

void TmDrawCourseSegment(GsOT *ot, int *position, int segment, int course,
                  int direction, int offset);

typedef struct TmCourseResources {
    TmCourseSegment * GAME_PTR segments;
    unsigned char * GAME_PTR scene;
    unsigned char unknown_008[0x4EC];
} TmCourseResources;

void TmInitializeTrainingCourses(void);

typedef struct TmCoursePosition {
    GameLong x;
    GameLong y;
    GameLong z;
} TmCoursePosition;

typedef struct TmPositionedCourseSegment {
    TmCoursePosition position;
    unsigned char unknown_0c[0x2C];
} TmPositionedCourseSegment;

typedef struct TmCoursePlacementView {
    TmPositionedCourseSegment * GAME_PTR segments;
    unsigned char unknown_004[0x210];
    GsCOORDINATE2 coordinates[8];
    TmCoursePosition positions[8];
} TmCoursePlacementView;

int TmChooseTrainingChallenge(void);

void TmInitializeHudSprites(void);

void TmConfigureHudSprite(int index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend);

void TmFreeHudSprites(void);

void TmDrawGaugeIcons(GsOT *ot, int first, int second);

void TmDrawDistanceIcon(GsOT_TAG *tag, int x, int y);

void TmDrawOffsetIcon(GsOT *ot, int offset);

void TmDrawSplitIcon(GsOT *ot, int x, int y, int selection);

void TmDrawModeIcon(GsOT *ot, int mode);

void TmDrawFinalHudIcon(GsOT *ot);

void TmInitializeDigitSprites(void);

void TmConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend);

void TmConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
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

int TmRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend);

int TmAllocateDigitSprites(void);

void TmFreeDigitSprites(void);

int TmDrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);

int TmDrawPaddedDigits(GsOT_TAG *tag, int value, int x, int y, int places, int padding);

void TmDrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int x, int y);

void TmDrawTimeText(GsOT *ot, int x, int y, unsigned int time);

void TmDrawScoreDigits(GsOT *ot, int x, int y, int value, int draw_mode);

typedef struct TmPointsSuffix {
    char text[4];
} TmPointsSuffix;

void TmDrawTimeComparison(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score);

void TmDrawComparisonDigitsFunction(GsOT *ot, int x, int y, unsigned int time,
                   int first_value, int second_value);

void TmDrawQuadText(GsOT *ot, char *text, int column, int row, int mode);

int TmAppendQuadGlyphs(GsOT_TAG *tag, BpFont *font, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap);

void TmAppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);

void TmCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue,
                   int heading, int pitch);

void TmFreeSkyRings(void);

void TmInitializeRandomPoints(int count);

typedef struct TmEffectEntry {
    SVECTOR position;
    int value_08;
    int value_0c;
    int value_10;
} TmEffectEntry;

typedef struct TmEffects {
    TmEffectEntry * GAME_PTR entries;
    int count;
    int value_08;
    short unknown_0c;
    short value_0e;
    short value_10;
    short value_12;
} TmEffects;

TmEffects *TmAllocateTrail(int count, CVECTOR *color);

void TmUpdateTrail(TmEffects *state, int x, int y, int z, int active);

void TmResetTrail(TmEffects *effects);

void TmFreeTrail(void *effects);

PACKET *TmAppendSpinningQuad(GsOT_TAG *tag, PACKET *packets, int angle, int scale);

PACKET *TmAppendAnimatedBackground(GsOT_TAG *tag, PACKET *packet, int *state, int paused);

typedef struct TmHudAnimationTable {
    short values[7][5];
} TmHudAnimationTable;

typedef struct TmHudAnimationTiming {
    short frames[7][3];
} TmHudAnimationTiming;

PACKET *TmAppendScoreEntry(GsOT_TAG *tag, PACKET *packet, int value, int *state, int paused);

typedef struct TmResultTextures {
    SpriteTexture entries[6];
} TmResultTextures;

typedef struct TmResultBounce {
    short frames[4];
} TmResultBounce;

POLY_FT4 *TmAppendAnnouncement(GsOT_TAG *tag, POLY_FT4 *packet, int value, int *state, int paused);

POLY_FT4 *TmAppendStretchedQuad(GsOT_TAG *tag, POLY_FT4 *polygon, int y,
                        SpriteTexture *texture, int height);

POLY_FT4 *TmAppendFlagBanner(GsOT_TAG *tag, POLY_FT4 *packet, unsigned int flags,
                        int *state, int paused, int value);

POLY_FT4 *TmAppendBannerNumber(GsOT_TAG *tag, POLY_FT4 *packet, int x, int y, int value);

int TmScaleCourseFiveProgress(int value, int divisor);

int TmScaleCourseSixProgress(int value, int divisor);

int TmScaleCourseEightProgress(int value, int divisor);

int TmScaleCourseNineProgress(int value, int divisor);

void TmConfigureNoiseVoices(int unused, int mode);

void TmStopNoiseVoices(int value);

void TmStartSampleFade(int sample, int fadeInDuration, short volume);

int TmUpdateSampleFade(int fadeOutDuration, int singleStep);

void TmStopFadingSample(void);

void TmSelectPathLayout(unsigned int preset);

void TmInitializePathRows(BpPathRow *rows);

int TmGetPathPosition(short side, short first, short second, VECTOR *position, short reverse);

int TmCalculateHeading(int x1, int z1, int x2, int z2);

PACKET *TmDrawCourseQuad(GsOT *ot, int index, PACKET *packets, int shift);

void TmOrientCourseMesh(short reverse);

void TmPrepareModelResources(BpModelResources *resources);

void TmPrepareModelObjects(BpModelHeader *model);

void TmPrepareModelCoordinates(BpCoordinateHeader *coordinates);

void TmPrepareRelativeVectors(SbcRelativeVectorHeader *data);

void TmSaveCoursePalette(void);

void TmLoadCoursePalette(short mode);

void TmLinkCourseModel(BpModelHeader *model, short course, short skip, short reverse);

void TmDrawEffectObject(GsOT *ot, short kind, short flags, int index,
                   int *position, int shift, u_long *scratch);

void TmInitializeCourseCamera(short value);

GAME_RESULT(PACKET *) TmDrawChallengeRow(GsOT_TAG *tag, PACKET *packet, short row, short column, short mode);

short TmGetGlyphWidth(short glyph);

PACKET *TmAppendChallengeGlyph(GsOT_TAG *tag, PACKET *packet, short glyph, short x, short mode);

PACKET *TmAppendGlyphLabel(GsOT_TAG *tag, PACKET *packet, short glyph, short x);

PACKET *TmAppendRowBackground(GsOT_TAG *tag, PACKET *packet, int width);

PACKET *TmAppendChallengeText(GsOT_TAG *tag, PACKET *packet, char *text, short x, short y);

void TmShowHalfpipeRecords(int mode);

typedef struct TmMenuColors {
    CVECTOR entries[2];
} TmMenuColors;

PACKET *TmDrawGameRecords(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

typedef struct TmMenuRowTextures {
    SpriteTexture entries[3];
} TmMenuRowTextures;

PACKET *TmDrawGameEntry(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int row, CardGameEntry *entry, int selected);

typedef struct TmStripTextures {
    SpriteTexture entries[11];
} TmStripTextures;

PACKET *TmDrawEntryValue(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int value, int selected);

PACKET *TmDrawEntryPair(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int first, unsigned int second);

typedef struct TmCardEntryRankingView {
    unsigned char name[4];
    unsigned short level;
    unsigned short first;
    unsigned short second;
    unsigned short unknown_0a;
    unsigned int time;
} TmCardEntryRankingView;

int TmRankTrainingEntry(CardGameEntry *entry, int level, int first, unsigned int time);

DR_TPAGE *TmAppendGridTile(GameULong *ordering_table, TILE_16 *tile, int row,
                   int column, CVECTOR *color);

int TmRunTrainingResults(int first, int second, int third, int fourth, int fifth);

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

PACKET *TmDrawTrainingResults(GameULong *ot, PACKET *packet, int x, int y,
                      int selection, int first, int second, int third,
                      int fourth, int fifth, int progress);

void TmSphericalToVector(int radius, SVECTOR *rotation, SVECTOR *result);

GameLong TmVectorToAngles(GameLong x, GameLong y, GameLong z, short *angles);

void TmEncodeKidBlocks(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
                   unsigned int capacity, unsigned char blockSize);

typedef struct TmRelativeTableHeader {
    unsigned short unknown_00;
    unsigned char relocation;
    unsigned char count;
} TmRelativeTableHeader;

unsigned int TmRelocateRelativeTable(TmRelativeTableHeader *table);

int TmDecodeKidBlocks(BpKidHeader *source, unsigned char *output);

short TmGetClipCode(short x, short y);

int TmTestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);

void TmInitializeClipping(int near_limit, int distance);

void TmSetNearLimit(int near_limit);

void TmSetClipDistance(int near_limit);

int TmGetFixedPlanarLength(short x, short z);

void TmInterpolateVector(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out);

int TmFormatPaddedInteger(int value, char *buffer, int width, char pad);

void TmAppendFontDrawMode(GsOT_TAG *tag, int font);

int TmAppendSpriteGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap);

void TmDrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap);

void TmDrawTextGrid(GsOT_TAG *tag, int font, char *text, int column, int row, int wrap);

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

void TmResetFonts(void);

int TmRegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr);

void TmSetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue);

void TmSetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue);

void TmInverseRotateShortVector(SVECTOR *input, SVECTOR *output);

void TmSetSceneLights(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);

BpAnimationFrame *TmApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                GameULong *pmd, int mode);

GsDOBJ3 *TmFindActiveObject(BpAnimationState *state, GameULong id);

GsDOBJ3 *TmLinkAnimationObject(BpAnimationState *state, GameULong id, const GameULong *ids);

GsDOBJ3 *TmActivateAnimationObject(BpAnimationState *state, GameULong id);

GsDOBJ3 *TmRemoveAnimationObject(BpAnimationState *state, GameULong id);

void TmSwapAnimationObjects(BpAnimationState *state, const int *indices,
                   GameULong source_id, int target_index);

int TmRelocatePointerTable(unsigned int *entry);

BpAnimationFrame *TmApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *state, const int *coordinate_indices,
                                GameULong *pmd, int mode);

void TmFreePlayerResources(void);

int TmAllocatePlayerResources(void);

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
    BpViewState * GAME_PTR event_state;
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
    BpRunScore * GAME_PTR replay_data;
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
    TmEffects * GAME_PTR intro_object;
    short action;
    unsigned char unknown_4912[0x4];
    signed char action_phase;
    unsigned char unknown_4917[0x1];
    BpRider * GAME_PTR rider;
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
    TmCameraState * GAME_PTR camera;
} TmCameraWork;

void TmUpdateCourseProgress(BpPlayer *player);

void TmDrawTrickFeedback(GsOT *ot, TmPlayerFeedback *feedback, int *position, int changing, int limit);

void TmDrawRunSplits(GsOT *ot, int *times, int laps, BpRunScore *entries,
                   int count, int x, int y, int mode, int penalty);

void TmDrawSlidingCounter(GsOT *ot, int *counter, int different, int value, int direction);

int TmResolveSurfaceContact(BpCoursePlayer *player, int mode);

typedef struct TmTriggerChoices {
    short samples[3];
} TmTriggerChoices;

void TmCheckCourseCrossings(BpCoursePlayer *player, VECTOR *previous, VECTOR *position);

typedef struct TmFinishAnimation {
    int animations[2];
    int index;
    int step;
    int unused;
} TmFinishAnimation;

int TmUpdateOptionMenu(GsOT *ot, char * GAME_PTR *items, int count, int x, int y,
                  unsigned int buttons, unsigned int previous_buttons);

typedef struct TmTransitionPlayer {
    unsigned char unknown_0000[0x28];
    BpSurfaceState surfaces[3];
    unsigned char unknown_0130[0x5A8];
    BpMotionState * GAME_PTR motion;
    unsigned char unknown_06dc[0xFC];
    int feedback[2];
    unsigned char unknown_07e0[0x68];
    BpRunScore * GAME_PTR scores;
    BpRunScore current_score;
    short capacity;
    short count;
    int pending;
    unsigned char unknown_0888[0x408E];
    signed char status;
    unsigned char volume;
} TmTransitionPlayer;

void TmDrawTrainingChallengeFeedback(GsOT *ot, short reverse);

void TmDrawTimeSprites(GsOT *ot, int x, int y, unsigned int time);

PACKET *TmAppendTransitionParticles(GsOT_TAG *tag, PACKET *packets, int frame);

typedef struct TmProgressRange {
    int maximum;
    int divisor;
} TmProgressRange;

int TmScaleCourseProgress(int mode, int value);

int TmUpdateSpatialSound(int distance, short angle, int enabled, int mode, int boosted);

typedef struct TmSteeringChances {
    short values[8];
} TmSteeringChances;

unsigned int TmGenerateRacerInput(int player, short row, int x, int z, int unused_5,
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

int TmUpdateCourseCamera(BpCameraPlayer *player);

PACKET *TmAppendResultStrip(GsOT_TAG *tag, PACKET *packet, int value, int *state);

int TmIntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode);

PACKET *TmAppendFormattedRecordTime(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int time);

int TmProcessTrainingRecord(int level, int first, int second, unsigned int difference);

typedef struct TmProgressVertices {
    TmResultLabelPosition entries[3];
} TmProgressVertices;

PACKET *TmDrawTrainingProgress(GameULong *ot, PACKET *packet, int x, int progress);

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

void TmPrepareObjectGroups(GsDOBJ3 *object);

void TmInitializeAnimationObjects(BpAnimationState *state, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, GameULong *pmd);

void *TmExecuteAnimationCommand(void *command, BpAnimationState *state,
                    const int *coordinate_indices, GameULong *pmd, int mode);


/* Shared declarations for authored storage objects. */
extern const int gTmNoisePitches[5]; GAME_ADDRESS(gTmNoisePitches, 0x800930D8)
extern const int gTmNoiseSampleIndices[5]; GAME_ADDRESS(gTmNoiseSampleIndices, 0x800930EC)
extern const SbcSoundTable gTmNoiseScale; GAME_ADDRESS(gTmNoiseScale, 0x80093100)
extern const SbcSoundTable gTmNoiseBase; GAME_ADDRESS(gTmNoiseBase, 0x80093114)
extern const SbcSoundTable gTmNoiseVolume; GAME_ADDRESS(gTmNoiseVolume, 0x80093128)
extern const SbcSoundTable gTmVoiceVolume; GAME_ADDRESS(gTmVoiceVolume, 0x8009313C)
extern int gTmCourseTargetTimes[10]; GAME_ADDRESS(gTmCourseTargetTimes, 0x80093EA8)
extern int gTmTrickScoreTable[13]; GAME_ADDRESS(gTmTrickScoreTable, 0x80094010)
extern unsigned short gTmLevelBonuses[16]; GAME_ADDRESS(gTmLevelBonuses, 0x80094044)
extern unsigned short gTmAngleBonuses[8]; GAME_ADDRESS(gTmAngleBonuses, 0x80094064)
extern int gTmCourseValueTables[16][3]; GAME_ADDRESS(gTmCourseValueTables, 0x80095F4C)
extern short gTmTrainingCourseIndices[4]; GAME_ADDRESS(gTmTrainingCourseIndices, 0x80096010)
extern short gTmBannerSpacing[12]; GAME_ADDRESS(gTmBannerSpacing, 0x80096928)
extern short gTmChallengeGlyphs[19][10][11]; GAME_ADDRESS(gTmChallengeGlyphs, 0x8009A360)
extern short gTmChallengeGlyphCounts[19][10]; GAME_ADDRESS(gTmChallengeGlyphCounts, 0x8009B3B4)
extern RacePadState gTmControllerBuffers[2]; GAME_ADDRESS(gTmControllerBuffers, 0x8009CADC)
extern u_long gTmCoursePalette[16]; GAME_ADDRESS(gTmCoursePalette, 0x8009CF20)
extern TmCourseResources gTmCourseResources[13]; GAME_ADDRESS(gTmCourseResources, 0x8009DD18)


/* Image-local names for shared DATA initializers. */

extern int gTmPauseOptionCount; GAME_ADDRESS(gTmPauseOptionCount, 0x80091E54)
extern RaceVolumeRange gTmMenuRanges[16]; GAME_ADDRESS(gTmMenuRanges, 0x80093DA4)
extern RaceCourseColors gTmCourseColors[16]; GAME_ADDRESS(gTmCourseColors, 0x80093DE4)
extern RaceSkyAngles gTmPlayerSetupModes[16]; GAME_ADDRESS(gTmPlayerSetupModes, 0x80093E64)
extern const int gTmPrimaryCoordinateIndices[12]; GAME_ADDRESS(gTmPrimaryCoordinateIndices, 0x80093ED0)
extern const int gTmAlternateCoordinateIndices[7]; GAME_ADDRESS(gTmAlternateCoordinateIndices, 0x80093F00)
extern const unsigned char gTmAnimationIndices[101]; GAME_ADDRESS(gTmAnimationIndices, 0x80093FA0)
extern BpRiderTuningEntry gTmRiderTuning[14]; GAME_ADDRESS(gTmRiderTuning, 0x80094100)
extern RaceRespawnStart gTmCourseStartTables[10][58]; GAME_ADDRESS(gTmCourseStartTables, 0x8009441C)
extern int gTmCourseProgressLimits[10][2]; GAME_ADDRESS(gTmCourseProgressLimits, 0x80096948)
extern unsigned short gTmPathLayouts[5][6]; GAME_ADDRESS(gTmPathLayouts, 0x800969A4)
extern BpCameraRecord gTmCourseCameraRecords[405]; GAME_ADDRESS(gTmCourseCameraRecords, 0x800969E8)
extern BpCourseRecordList gTmCameraRecordLists[16]; GAME_ADDRESS(gTmCameraRecordLists, 0x8009A2DC)

extern unsigned short gTmUpMask; GAME_ADDRESS(gTmUpMask, 0x8009B530)
extern unsigned short gTmDownMask; GAME_ADDRESS(gTmDownMask, 0x8009B532)
extern unsigned short gTmLeftMask; GAME_ADDRESS(gTmLeftMask, 0x8009B534)
extern unsigned short gTmRightMask; GAME_ADDRESS(gTmRightMask, 0x8009B536)
extern unsigned short gTmTriangleMask; GAME_ADDRESS(gTmTriangleMask, 0x8009B538)
extern unsigned short gTmCrossMask; GAME_ADDRESS(gTmCrossMask, 0x8009B53A)
extern unsigned short gTmSquareMask; GAME_ADDRESS(gTmSquareMask, 0x8009B53C)
extern unsigned short gTmCircleMask; GAME_ADDRESS(gTmCircleMask, 0x8009B53E)
extern unsigned short gTmBit9Mask; GAME_ADDRESS(gTmBit9Mask, 0x8009B540)
extern unsigned short gTmBit10Mask; GAME_ADDRESS(gTmBit10Mask, 0x8009B542)
extern unsigned short gTmSelectMask; GAME_ADDRESS(gTmSelectMask, 0x8009B544)
extern unsigned short gTmR1Mask; GAME_ADDRESS(gTmR1Mask, 0x8009B546)
extern unsigned short gTmR2Mask; GAME_ADDRESS(gTmR2Mask, 0x8009B548)
extern unsigned short gTmL1Mask; GAME_ADDRESS(gTmL1Mask, 0x8009B54A)
extern unsigned short gTmL2Mask; GAME_ADDRESS(gTmL2Mask, 0x8009B54C)
extern unsigned short gTmStartMask; GAME_ADDRESS(gTmStartMask, 0x8009B54E)

extern volatile short gTmPauseMenuX; GAME_ADDRESS(gTmPauseMenuX, 0x80091E58)
extern short gTmPauseMenuY; GAME_ADDRESS(gTmPauseMenuY, 0x80091E5A)
#endif
