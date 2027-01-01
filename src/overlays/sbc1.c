#include "sbc1.h"
#include "bp.h"

extern void ResetSerialConnection(void);
extern void SpuSetKey(long on_off, unsigned long voices);
extern unsigned int func_800839D0(void *data);
extern void ConfigureDisplay(int width, int height);
extern int func_80062494(FileLoadState *state, int mode);
extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern int UploadTim(void *data);
extern int DrawSync(int mode);
extern void Sbc1ReleaseLoadedFiles(FileLoadState *state);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern short gCdTrackOrder[10];
extern CardGameSettings *gSbc1GameSettings;
extern CardGameSettings *gSbc1AudioSettings;
extern SbcSelectionState *gSbc1Selection;
extern volatile int *gSbc1RunSettings;
extern CardGameRecord *gSbc1CurrentGameRecord;
extern int gSbc1OverlayData;

extern int FreeHeapBlock(void *allocation);

extern void Sbc1FreeTrail(void *effects);
extern PACKET *Sbc1AppendAnimatedBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern void Sbc1FreeSkyRings(void);
extern BpPlayer *gSbc1Players;
extern void *gSbc1PlayerCompanion;
extern GsOT_TAG *gSbc1FirstOrderingTableTags;
extern GsOT_TAG *gSbc1SecondOrderingTableTags;
extern int *gSbc1RunWorkspace;

extern PACKET *gSbc1PacketBuffers[2];
extern GsOT gSbc1OrderingTables[2];
extern GsOT *gSbc1ActiveOrderingTable;

extern unsigned int gSbc1RunAccumulator;

extern int gSbc1RunVSyncInterval;

extern PACKET *gPacketCursor;
extern TILE gSbc1AdditiveFadeTile;
extern DR_MODE gSbc1AdditiveDrawMode;
extern void Sbc1AppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

extern TILE gSbc1SubtractiveFadeTile;
extern DR_MODE gSbc1SubtractiveDrawMode;

extern int gScreenWidth;
extern int gScreenHeight;
extern DVECTOR gSbc1ViewCenter;
extern short gSbc1FirstClipX;
extern short gSbc1FirstClipY;
extern short gSbc1ViewWidth;
extern short gSbc1ViewHeight;

extern void Sbc1DrawPlayerHud(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern int Sbc1RenderPlayerView(GsOT *ot, int player, int mode, int next_mode, int value);
extern void Sbc1ScrollCourseTexture(void);
extern void Sbc1AppendViewportTile(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void ProcessVoiceQueue(void);
extern void FlushSoundQueue(void);
extern short gSbc1CourseColorIndex;

extern void Sbc1DrawRunHud(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern void Sbc1ResetViewTimer(BpPlayer *player);
extern void Sbc1SetCameraState(BpPlayer *player, int state);
extern int func_80061350(BpPlayer *player, int different);
extern void Sbc1DrawScene(GsOT *ot, BpViewState *view, int *position, int draw, void *data);
extern int Sbc1ResolvePlayerMode(int selection, int mode);
extern void func_800785E4(GsOT *ot, int *scratch, int value);
extern void func_800792BC(GsOT *ot, int x, int y, int z, int draw, int *scratch, int different);
extern void func_80079C80(GsOT *ot, void *effects, GsCOORDINATE2 *coordinate);
extern void Sbc1DrawPlayerObjects(GsOT *ot, BpPlayer *player, int index);
extern void Sbc1DrawPlayerEffects(GsOT *ot, BpPlayer *player);
extern SVECTOR gSbc1ScreenScale;
extern int gSbc1ScratchOffset;
extern int gSbc1PlayerViewFlags;

extern int gSbc1SceneDrawCount;
extern int gSbc1HighlightedSceneIndex;
extern MATRIX gIdentityMatrix;
extern BpRenderEntry *gSbc1RenderEntries;
extern int gSbc1SceneDepthLimit;
extern void func_8005DA38(GsOT *ot, BpViewState *state, int *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern void Sbc1UpdateObjectAttributes(BpPlayer *player);
extern void Sbc1DrawSurfaceMarker(GsOT *ot, BpPlayer *player, int shift);
extern int gSbc1ObjectDepthShift;

extern PACKET *Sbc1DrawCourseQuad(GsOT *ot, int selection, PACKET *packet, int value);
extern void Sbc1ScrollUpperTexture(void);
extern void Sbc1ScrollLowerTexture(void);
extern void Sbc1CycleTextureFrames(void *data);
extern short gSbc1EffectCourseIds[8];
extern int gSbc1CourseEffectIndex;
extern u_long *gSbc1CourseTextureData;

extern void Sbc1DrawEffectObject(GsOT *ot, short kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007D7D0(int distance, short angle, int enabled, int mode, int value);

extern int Sbc1SlideHudIcon(GsOT *ot, int direction, int value, int fourth, int fifth);
extern void Sbc1DrawScoreBreakdown(GsOT *ot, BpScore *score, void *work, int different, int value);
extern void Sbc1DrawRunSplits(GsOT *ot, void *work, int split, BpRunScore *scores,
                          int count, int dx, int dy, int mode, int penalty);
extern short gSbc1ViewMode;

extern void Sbc1DrawAnimatedBanner(GsOT *ot, void *data, int changed);
extern void Sbc1DrawConditionalHudIcon(GsOT *ot, int changed);
extern int gSbc1GameplayMode;

extern int Sbc1DrawDistanceIndicator(GsOT *ot, BpPlayer *resource, unsigned int flags, int fourth, int fifth);


extern int *gSbc1CourseValues;
extern int gSbc1CheckpointTimes[5];
extern int gSbc1RunState;

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);

extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();

extern long gSbc1GeomOffsetX;
extern long gSbc1GeomOffsetY;


extern void func_8008884C(int *source, int *destination);
extern long Sbc1GetPlanarLength(short x, short z);

extern VECTOR gSbc1DefaultPoseRotation;

extern void Sbc1GetSurfacePosition(BpSurfaceState *surface, VECTOR *position);
extern int gSbc1SurfaceForceY;
extern int gSbc1SlowSurfaceForceY;
extern int gSbc1AlternateSurfaceForceY;

extern long SquareRoot12(long a);

extern int Sbc1CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

extern int gSbc1BaseAcceleration;
extern int gSbc1AlternateAcceleration;

extern void Sbc1RotateShortVector(SVECTOR *input, SVECTOR *output);

extern GsF_LIGHT gSbc1SessionLights[3];
extern int gSbc1SessionState;
extern BpModelHeader *gSbc1CourseEffectModel;
extern int gSbc1CourseModelInitialized;
extern void Sbc1SelectRecordPath();
extern void func_800631A0(int selection);
extern void func_80089620();
extern void func_80074518(BpPlayer *player, short *values, BpRunRecord *saved);
extern void Sbc1ResetCourseCollision(void);
extern void func_8005AF40(int selection, int enabled, int option, int fourth, int load_mode);
extern void Sbc1AnimationNoOp(int mode);
extern void Sbc1InitializeHudPolygon(int enabled);
extern void Sbc1ResetTransitionCounter(void);
extern void Sbc1SelectCourseTables(int selection);
extern void Sbc1ResetInputState(void);
extern void Sbc1LoadCoursePalette(short mode);
extern void Sbc1LinkCourseModel(BpModelHeader *model, short course, short skip, short reverse);
extern void Sbc1OrientCourseMesh(short value);
extern void ResetVoiceQueue(void);
extern void ResetSoundQueue(void);

extern void *AllocateFromHeapStart(unsigned int size);
extern BpModelHeader *gSbc1SceneModel;
extern BpCoordinateHeader *gSbc1SceneCoordinates;
extern GsDOBJ2 *gSbc1SceneObjects;
extern GsCOORDINATE2 *gSbc1SceneCoordinateArray;

extern unsigned int gSbc1AnimationFlags;
extern unsigned int gSbc1RecordFrame;
extern unsigned int gSbc1RecordIndex;
extern unsigned int gSbc1RecordCounter;
extern unsigned int gSbc1RecordOffset;
extern unsigned int gSbc1RunFrameOrTime;
extern char *gSbc1ActiveRecordPath;
extern char gSbc1RecordPath[30];

extern int gSbc1CameraClipParameter;

extern BpStartOffsets gSbc1StartOffsetsX;
extern BpStartOffsets gSbc1StartOffsetsZ;
extern int Sbc1PlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

extern int Sbc1ApplyRiderTuning(BpRiderTuning *tuning, int mode);
extern void Sbc1SetupRiderAnimation(BpSetupState *state, int mode, int alternate, int fourth);
extern BpRiderCourseValues gSbc1RiderCourseValues;
extern BpRiderBaseValues gSbc1RiderBaseValues;
extern BpRiderCourseFlags gSbc1RiderCourseFlags;
extern BpRiderCourseScales gSbc1RiderCourseScales;
extern BpRiderProfile gSbc1RiderProfiles[8];
extern int gSbc1RiderCourseIndex;

extern void Sbc1InitializeAnimationObjects(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int count, unsigned long *pmd);
extern void Sbc1InitializeAnimationPose(BpAnimationState *state, int mode, int animation,
                          int first, int last);
extern BpAnimationHeader **gSbc1AnimationTable;
extern BpAnimationHeader **gSbc1AnimationSource;
extern unsigned long *gSbc1RiderModel;
extern unsigned long *gSbc1AlternateRiderModel;

extern BpAnimationFrame *Sbc1ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *func_80064824(BpAnimationState *state, int parent,
                                 int offset, int extent);

extern void ReverseByteBlocks(unsigned char *buffer);
extern void ReverseNibbleBlocks(unsigned char *data);
extern RECT gSbc1FirstRiderImage;
extern RECT gSbc1SecondRiderImage;
extern RECT gSbc1FirstRiderDetail;
extern RECT gSbc1SecondRiderDetail;

#include "comb.h"

extern CombCharacterBanks gSbc1CharacterSoundBanks;
extern CombCourseBanks gSbc1CourseSoundBanks;
extern void Sbc1LoadSoundBanks(int course_bank, int character_bank);

extern void ResetSoundPlayback(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *Sbc1ApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern int Sbc1FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);
extern int QueueVoiceSample(unsigned long voice_bit, int sample_index);

extern int rand(void);
extern char *strcat(char *destination, char *source);
extern int Sbc1FormatTrickName(BpRunScore *run, char *text, int mode);
extern void Sbc1CombineTrickBonuses(BpScore *score);
extern int Sbc1SumTrickBonuses(BpScore *score);
extern SbcScoreTable gSbc1AlternateTrickScores;
extern SbcScoreTable gSbc1StandardTrickScores;
extern SbcScoreTable gSbc1TrickAdjustments;
extern SbcSuccessTable gSbc1TrickSuccessTable;
extern char gSbc1SummarySeparator[2];
extern char gSbc1EmptyText[1];
extern char gSbc1MissText[7];
extern int gSbc1TrickScoreTable[13];
extern unsigned short gSbc1HeightBonuses[16];
extern unsigned short gSbc1HeadingBonuses[8];
extern short gSbc1TrickPairs[5][2];
extern short gSbc1RiderTrickIndices[8];
extern int Sbc1AdjustInputOffset(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern char gSbc1HudTimeTemplate[9];
extern POLY_FT4 gSbc1HudPolygon;
extern char gSbc1HudTimeText[9];
extern int gSbc1HudPolygonState;
extern int gSbc1HudPolygonFrame;

extern void Sbc1DrawDistanceIcon(GsOT_TAG *tag, int x, int y);
extern int Sbc1DrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);
extern int Sbc1GetFixedPlanarLength(short x, short z);

extern int gSbc1HudIconVisible;
extern int gSbc1HudIconTimer;
extern void Sbc1DrawStatusIcon(GsOT *ot);
extern void Sbc1DrawPositionedIcon(GsOT *ot, int x, int y);

extern SVECTOR gSbc1MarkerVertex;
extern MATRIX gViewMatrix;

extern int gSbc1HudFont;
extern char gSbc1ScoreSeparator[2];
extern void Sbc1SetFontStyle(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);
extern void Sbc1DrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);

extern int sprintf(char *buffer, char *format, ...);
extern char *strcpy(char *destination, char *source);
extern int strlen(char *text);
extern char gSbc1FakiePrefix[10];
extern char gSbc1BacksidePrefix[10];
extern char gSbc1DegreesFormat[4];
extern char gSbc1TrickConnector[5];
extern char *gSbc1TrickNames[13];
extern char *gSbc1TrickSuffixes[6];

extern int gSbc1DigitFont;
extern void Sbc1DrawScoreDigits(GsOT *ot, int x, int y, int score, int mode);
extern void Sbc1DrawSplitIcon(GsOT *ot, int x, int y, int mode);
extern void Sbc1DrawTimeSprites(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc1DrawTimeText(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc1DrawTimeComparison(GsOT *ot, int x, int y, unsigned int first,
                          unsigned int second, int score);
extern void Sbc1DrawModeIcon(GsOT *ot, int split);

extern int gSbc1CoursePointTolerance;
extern int gSbc1CoursePointListCount;
extern BpCoursePoint *gSbc1CoursePointLists[2];
extern int gSbc1CoursePointCounts[2];
extern BpCoursePoint gSbc1CoursePointsA[2];
extern BpCoursePoint gSbc1CoursePointsB[5];
extern BpCoursePoint gSbc1CoursePointsC[6];
extern BpCoursePoint gSbc1CoursePointsD[3];
extern BpCoursePoint gSbc1CoursePointsE[4];
extern BpCoursePoint gSbc1CoursePointsF[2];

extern void Sbc1ClearCollisionCache(void);
extern int Sbc1FindCourseSegment(SbcCoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                         int list, int index);
extern int Sbc1ProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *previous, VECTOR *current);
extern int Sbc1ComputeProjectedHeading(VECTOR *start, VECTOR *end, VECTOR *from, VECTOR *to, int speed);
extern unsigned short Sbc1CheckBarrierImpact(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current, int height);
extern void Sbc1CheckCourseCrossings(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current);
extern int func_8006CB9C(SbcCoursePlayer *player, int status);

extern int Sbc1IntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void Sbc1DeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void Sbc1ApplyImpactResponse(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int Sbc1IntersectShortEdges(SVECTOR *a, SVECTOR *b, SVECTOR *start, SVECTOR *end, SVECTOR *hit);

extern int func_8006D8BC(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern SbcCourseVertex *gSbc1CourseVertices;
extern SbcCourseEdge *gSbc1CourseEdges;
extern unsigned short gSbc1CourseVertexCount;
extern unsigned short gSbc1CourseEdgeCount;
extern SbcCourseRecord gSbc1CourseStatusTable[][2];
extern int gSbc1CollisionCooldown;
extern int gSbc1CollisionState;
extern int gSbc1LastCollisionIndex;
extern int gSbc1CollisionFlags;
extern SbcCourseRecord *gSbc1CourseStatus;
extern int gSbc1PlayerHeading;
extern int gSbc1FirstCourseTrigger;
extern int gSbc1SecondCourseTrigger;

extern int gSbc1CollisionCacheCount;
extern int gSbc1CollisionCache[64];
extern int func_800710A4(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current,
                         VECTOR *point, int surface);
extern int Sbc1IntersectWorldEdges(VECTOR *a, VECTOR *b, VECTOR *previous, VECTOR *current, VECTOR *hit);

extern int Sbc1QueueAvailableVoice(int sample_index);
extern int QueueSample(int sample_index, unsigned char volume);
extern void Sbc1ResetRunScore(BpRunScore *score);
extern short gSbc1CrossingSamples[3];

extern SbcImpactTable gSbc1ImpactLosses;
extern SbcImpactTable gSbc1ImpactThresholds;
extern void Sbc1QueueCommentary();
extern void Sbc1ResetTrail(CombEffects *effects);
extern unsigned int Sbc1ReadBothControllers(void);
extern unsigned int Sbc1IgnoreButtons(unsigned int buttons);
extern void Sbc1StepPlayerSequence(BpPlayer *player, int animation, int step, int end);
extern void Sbc1UpdateCoursePalette(short mode);
extern void Sbc1SetRotationAngles(SVECTOR *rotation);
#include "omt.h"
extern void Sbc1UpdateTrail(OmtEffects *effects, int x, int y, int z, int active);

extern void func_80065290(BpPlayer *player, int mode, int flags);
extern PACKET *Sbc1AppendAnimatedValues(GsOT_TAG *tag, PACKET *packets, int *bonuses, int *timer);
extern void SetVoiceVolume(unsigned long voices, int volume);
extern unsigned char gSbc1AdditiveIntensity;
extern unsigned char gSbc1SubtractiveIntensity;
extern int gSbc1TransitionCounter;

extern short gSbc1OverlayPanelEnabled;
extern short gSbc1OverlayPanelPhase;
extern char gSbc1MenuArrowText[2];
extern void func_800884D0(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern int gSbc1CourseValueTables[16][3];
extern BpCourseStartSelection gSbc1CourseStartSelection;

extern void Sbc1InitializeMotionState(BpMotionState *state, short mode, int value, int x, int y, int z);
extern void Sbc1UpdateTrackingPose(BpMotionPlayer *player, int progress, int unchanged);
extern void Sbc1SetPlayerRelativeTranslation(BpMotionPlayer *player, int *position);
extern void Sbc1SetAlternatePlayerRelativeTranslation(BpMotionPlayer *player, int *position);
extern void Sbc1SetPlayerRelativeView(BpMotionPlayer *player, int *position);
extern void Sbc1ApplySurfaceDisplacement(BpPlayer *player);
extern void Sbc1LimitPlayerSpeed(SbcSpeedPlayer *player, int force, int half, int strong);
extern void Sbc1UpdateCourseProgress(SbcCoursePlayer *player);
extern void Sbc1UpdateRespawnState(OmtRespawnPlayer *player, unsigned int side, int index);

extern void Sbc1UpdateRecoveryPose(OmtRespawnPlayer *player, unsigned int side);

extern unsigned int gSbc1ControllerState;
extern int gSbc1FirstControllerState;
extern int gSbc1SecondControllerState;

extern unsigned int ReadController(int port, unsigned char *state);

extern SPRT *gSbc1HudSprites;
extern void Sbc1ConfigureHudSprite(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *gSbc1HudDrawModes;

extern void Sbc1AppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

extern void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y);
extern void SetTextureMode(int value);
extern int Sbc1RegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void Sbc1ConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void Sbc1ConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 gSbc1GaugeQuad;

extern SPRT *gSbc1DigitSprites;
extern DR_MODE *gSbc1DigitDrawModes;
extern DVECTOR *gSbc1DigitSizes;

extern int gSbc1FontCount;

extern void Sbc1AppendFontDrawMode(GsOT_TAG *tag, int font);

#include "sbc_time_digits.h"
#include "sbc_digits.h"
#include "sbc_variable_digits.h"

extern char gSbc1PointsSuffix[4];

extern SVECTOR *gSbc1SkyVertices;
extern unsigned char gSbc1SkyRed;
extern unsigned char gSbc1SkyGreen;
extern unsigned char gSbc1SkyBlue;

extern int gSbc1RandomPointCount;
extern BpRandomPoint *gSbc1RandomPoints;

extern CVECTOR gSbc1TrailDefaultColor;

extern SpriteTexture gSbc1BannerTexture;
extern POLY_FT4 *AppendShearedSprite(unsigned long *ot, POLY_FT4 *packet,
                             int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *func_8007A734(GsOT_TAG *tag, PACKET *packet, int step);
extern PACKET *Sbc1AppendSpinningQuad(GsOT_TAG *tag, PACKET *packet, int x, int scale);

extern int Sbc1ScaleCourseFiveProgress(int value, int divisor);
extern int Sbc1ScaleCourseSixProgress(int value, int divisor);
extern int Sbc1ScaleCourseEightProgress(int value, int divisor);
extern int Sbc1ScaleCourseNineProgress(int value, int divisor);

extern BpPathRow *gSbc1PathRows;
extern int Sbc1CalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gSbc1ScrollingQuads[4];
extern DR_TWIN gSbc1SecondaryTextureWindows[2];
extern DR_TWIN gSbc1TextureWindows[2];

extern SbcScrollingTable gSbc1QuadVertices;
extern SbcScrollingTable gSbc1QuadNormals;

extern void Sbc1PrepareModelObjects(BpModelHeader *model);
extern void Sbc1PrepareModelCoordinates(BpCoordinateHeader *coordinates);
extern void Sbc1PrepareRelativeVectors(SbcRelativeVectorHeader *data);

extern short gSbc1CourseScrollTimer;
extern u_long gSbc1CourseScrollBuffer[];

extern u_long gSbc1SavedCoursePalette[];

extern long gSbc1CourseRotationX[2];
extern long gSbc1CourseRotationY[2];
extern long gSbc1CourseRotationZ[2];
extern long gSbc1CoursePositionX[2];
extern long gSbc1CoursePositionY[2];
extern long gSbc1CoursePositionZ[2];
extern short gSbc1CourseModelScales[2];
extern short gSbc1CourseModelFrames[2];
extern GsCOORDINATE2 gSbc1CourseModelCoordinate;
extern GsDOBJ2 gSbc1CourseModelObject;
extern SVECTOR gSbc1CourseModelRotation;
/* Halfword alias of D_800900C4.vy, retained for matching store scheduling. */
extern short gSbc1CourseModelYaw;
extern short gSbc1CourseModelRoll;
extern short gSbc1CourseModelAngle;


extern short gSbc1UpperScrollTimer;
extern u_long gSbc1UpperScrollBuffer[];

extern short gSbc1LowerScrollTimer;
extern u_long gSbc1LowerScrollBuffer[];

extern unsigned int gSbc1TextureCycleTimer;
extern short gSbc1TextureFrame;

extern PACKET *Sbc1AppendScaledNumber(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                              int total, int scale);
extern PACKET *func_800809D4(GsOT_TAG *tag, PACKET *cursor, int *values,
                              int offset, int frame);

extern SpriteTexture gSbc1ScaledDigitTexture;
extern SpriteTexture gSbc1ScaledNumberSuffix;
extern CVECTOR gSbc1ScaledNumberColor;
extern POLY_FT4 *AppendRotatedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                              SpriteTexture *texture, int x, int y, int angle,
                              int scale, CVECTOR *color);


extern SbcResultTextures gSbc1RankingRowTextures;
extern SpriteTexture gSbc1RankingRowSuffix;
extern DisplayTextureSet3 gSbc1RankingBadges;
extern SbcResultLabels gSbc1RankingLabels;
extern unsigned char gSbc1MissingRankText[4];
extern SbcResultColors gSbc1RankingColors;
extern RECT gSbc1RankingTextRect;
extern RECT gSbc1RankingValueRect;
extern CVECTOR gSbc1RankingTextColor;
extern unsigned char *DrawNumber(unsigned long *ot, unsigned char *packet,
    RECT *texture, unsigned short clut, int x, int y, unsigned int number, CVECTOR *color);
extern unsigned char *DrawString(unsigned long *ot, unsigned char *packet,
    RECT *texture, unsigned short clut, int x, int y, unsigned char *text, CVECTOR *color, unsigned short mode);
extern SPRT *AppendShadedSprite(unsigned long *ot, SPRT *packet, short x, short y,
    SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ot, DR_TPAGE *packet, unsigned int tpage);
extern unsigned char *Sbc1DrawRankingValue(unsigned long *ot, unsigned char *packet, int x, int y, int value);

extern SpriteTexture gSbc1RankingValueSuffix;
extern CVECTOR gSbc1RankingValueColor;
extern unsigned char gSbc1DecimalPoint[2];

extern int gSbc1ClipLeft;
extern int gSbc1ClipTop;
extern int gSbc1ClipRight;
extern int gSbc1ClipBottom;

extern int gSbc1ClipNearLimit;
extern int gSbc1ClipDistance;
extern EVECTOR gSbc1ClipWorkspace[];

extern SVECTOR gSbc1CachedRotation;
extern SVECTOR gSbc1Rotation;
extern MATRIX gSbc1RotationMatrix;
extern MATRIX gSbc1InverseRotationMatrix;

extern void func_80088E60(GsDOBJ3 *object);

extern void *Sbc1ExecuteAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern GsDOBJ3 *Sbc1FindActiveObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *Sbc1ActivateAnimationObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *Sbc1RemoveAnimationObject(BpAnimationState *state, unsigned long id);
extern void Sbc1SwapAnimationObjects(BpAnimationState *state, const int *indices,
                         unsigned long id, int target);
extern GsF_LIGHT gSbc1AnimationLights[3];

extern void *Sbc1ExecuteAlternateAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern int gSbc1RunTimer;

extern int func_80074734(BpPlayer *player);

extern int Sbc1DrawFixedDigits(GsOT_TAG *ot, int value, int x, int y, int digits);

extern PACKET *Sbc1AppendRating(GsOT_TAG *ot, PACKET *packet, int value, int *state, int shift);
extern void Sbc1DrawScoreDetails(GsOT *ot, CombHudEntry *entry);

extern CombScoreLabels gSbc1ScoreLabels;
extern char gSbc1ScoreLineFormat[7];

extern int gSbc1MessageVariant;
extern PACKET *Sbc1AppendAnimatedMessage(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);

extern PACKET *Sbc1AppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void Sbc1DrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void Sbc1DrawGaugeIcons(GsOT *ot, int first, int second);

extern void Sbc1DrawOffsetIcon(GsOT *ot, int offset);
extern void Sbc1DrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);

extern char gSbc1CounterFormat[6];

extern int func_80087CA8(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern char gSbc1ConfirmationChoices[9];
extern int gSbc1ConfirmationSelection;

extern int Sbc1AppendQuadGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);
extern void Sbc1AppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);

extern BackgroundTextures gSbc1BackgroundTextures;
extern BackgroundTextures gSbc1AlternateBackgroundTextures;

extern SbcScoreTextures gSbc1RatingTextures;
extern SbcScoreTimings gSbc1RatingTimings;
extern int gSbc1RatingPhase;
extern int gSbc1RatingScore;
extern PACKET *Sbc1AppendScaledRotatedQuad(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *Sbc1AppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int limit);
extern PACKET *Sbc1AppendRatingPulse(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern POLY_FT4 *func_8007BF20(unsigned long *tag, POLY_FT4 *packet, int value, int frame);

extern BpMessageTextures gSbc1MessageTextures;
extern DisplayTextureSet3 gSbc1MessageVariants;
extern BpBounceTiming gSbc1MessageBounceTiming;
extern short gSbc1MessageBounceIndex;
extern short gSbc1MessageBounceTimer;
extern PACKET *Sbc1AppendStretchedQuad(GsOT_TAG *tag, PACKET *packet, int y,
                             SpriteTexture *texture, int height);

extern SpriteTexture gSbc1FlagBannerTexture;
extern POLY_FT4 *Sbc1AppendBannerNumber(unsigned long *ot, POLY_FT4 *packet, int x, int y, int value);
extern char gSbc1BannerSuffix[4];
extern int gSbc1FadeInDuration;
extern int gSbc1FadeOutDuration;
extern short gSbc1FadeTargetVolume;
extern int gSbc1FadeElapsed;

extern int gSbc1PreviousPathX[8];
extern int gSbc1PreviousPathZ[8];

extern BpTurnChances gSbc1TurnChances;
extern short gSbc1PathDirections[8];
extern short gSbc1PathFlags[8];
extern void Sbc1LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR D_8008E618;
extern int D_80090DE8;
extern int Sbc1TestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal);
extern void func_80083B5C(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);
extern void Sbc1DrawCourseEffects(GsOT *ot, int value, int selection, int index);

extern unsigned int Sbc1UpdateRunAccumulator(unsigned int value, int mode);
extern void Sbc1SetRunMode(int value);
extern void Sbc1InitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void Sbc1ConfigureViewports(int mode);
extern void Sbc1ConfigureRider(BpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void func_80063E1C(BpPlayer *player, void *data, int enabled, int mode, int flag, int extra);
extern void func_8005F060(BpPlayer *player, BpRider *rider, int a, int b);
extern BpRider D_8008E678[1];
extern BpViewState *D_8008E674;
extern SbcCourseRecord D_8008BEF0[][10];
extern SbcCourseRecord *D_8008F950;
extern int D_8008F954;
extern char *D_80090DC8[6];
extern char D_8008A6A8[9];
extern char D_8008A6B4[5];
extern SVECTOR D_8008E618;

extern OmtEffects *Sbc1AllocateTrail(int count, CVECTOR *color);
extern void Sbc1CreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern CVECTOR D_8008A6BC;

extern void func_8007D680(int mode, int value);
extern void PlayCdAudioTrack(int track, int mode);
extern void func_8005F5C8(int mode);
extern int func_80081374(int mode, volatile int *scores, int *ranks, int player);
extern void Sbc1RunPlayerSequence(BpPlayer *player, BpPlayer *second, int mode);
extern void Sbc1PauseGameplayAudio(void);
extern void Sbc1ResumeGameplayAudio(void);
extern void Sbc1RespawnPlayer(OmtRespawnPlayer *player, unsigned int side);
extern void Sbc1UpdateImpactCamera(OmtImpactPlayer *player, int value, VECTOR *vector);
extern int Sbc1UpdateOptionMenu(GsOT *ot, char **items, short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void Sbc1InitializePlayerHud(int mode, unsigned int flags);
extern void Sbc1UpdatePlayerSound(BpPlayer *player, int distance);
extern void func_8005E92C(void);
extern int Sbc1AdjustPlayerTime(int total, int value);
extern void Sbc1DrawFinalHudIcon(GsOT *ot);
extern void Sbc1RenderGameplayFrame(int state, int running_state, int mode);
extern void Sbc1StopNoiseVoices(int mode);
extern void Sbc1RunPlayerTransition(BpPlayer *player, BpPlayer *second);
extern int Sbc1RunPlayerSimulation(BpPlayer *player, BpPlayer *second);
extern void StopCdAudio(void);
extern void Sbc1ClearPlayerRecords(void);
extern int func_8005F870(BpPlayer *player);
extern char D_8008A6C0[7];
extern char D_8008A6C8[31];
extern int gSerialLinkState;
extern int Sbc1ScaleCourseProgress(int kind, int value);
extern void Sbc1InitializePlayerCamera(BpPlayer *player);
extern void Sbc1CopySetupValues(BpSetupState *state, BpSetupSource *source, int *progress);
extern int Sbc1GetPathPosition(short side, short first, short second, VECTOR *position, short reverse);

extern int Sbc1BuildTrickSummary(int previous, int rider, char **lines, BpScoreMove *moves);

extern void func_80081208(SbcRankingRecord *records, int *ranks);
extern char D_8008A748[7];
extern char D_8008A750[2];
extern char D_8008A754[1];

extern void SetDispMask(int mask);
extern int func_80062B68(FileLoadState *state, short *settings);
extern int func_8005B480(void);
extern int Sbc1AllocateHudSprites(void);
extern int Sbc1AllocateDigitSprites(void);
extern void Sbc1SaveCoursePalette(void);
extern void Sbc1LoadCourseSoundBanks(void);
extern void Sbc1InitializeHudSprites(void);
extern void Sbc1InitializeDigitSprites(void);
extern void func_80063468(BpModelHeader *model, BpRenderEntry *entries, int count);
extern void Sbc1InitializeCourseSession(short *settings, int mode, int active, int fourth);
extern void Sbc1InitializeClipping(int near_limit, int distance);
extern void Sbc1InitializeRandomPoints(int count);
extern int func_8005BC78(int mode, int end_frame);
extern void Sbc1FreeRandomPoints(void);
extern void Sbc1FreePlayerResources(void);
extern void Sbc1FreeSceneObjects(void);
extern void Sbc1FreeDigitSprites(void);
extern void Sbc1FreeHudSprites(void);
extern int D_8008FA3C;
extern BpLightingTable D_8008A868;
extern GsDOBJ2 D_8008F9D8;
extern GsCOORDINATE2 D_8008F9E8;

extern DVECTOR D_80090C90[4][16];

extern int D_8008FC88;
extern int D_8008FC8C;
extern int D_8008FC90;
extern int D_8008FC94;
extern int D_8008FC98;

extern SbcSoundTable D_8008BAB8;
extern SbcSoundTable D_8008BACC;
extern SbcSoundTable D_8008BAE0;
extern SbcSoundTable D_8008BAF4;
extern unsigned short gSoundLock;

extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern int QueueVoiceCommand(unsigned char command);
extern void *func_80081668(u_long *ot, void *packets, unsigned int buttons,
                           SbcResultState *state, int *data, int sixth, int seventh);
extern short gDisplayBuffer;
extern unsigned short gMenuPulsePhase;

extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gModelAttributeBit30;
extern DR_MODE D_800906D8;
extern short Sbc1GetClipCode(short x, short y);
extern int Sbc1TestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *func_80086FDC(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_800864CC(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_80085E40(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                              POLY_G3 *packet, int count, int shift, GsOT *ot, BpG3Scratch *scratch);
extern PACKET *GsTMDfastF4L(TMD_P_F4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTF4L(TMD_P_TF4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastG4L(TMD_P_G4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTG4L(TMD_P_TG4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNF3(TMD_P_NF3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80084854(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80085378(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern SbcMenuTextures D_8008BC14;
extern SbcMenuBanners D_8008BC8C;
extern RECT D_8008BCA0;
extern CVECTOR D_8008BCA8;
extern SbcMenuColumns D_8008BCAC;
extern int PlaySample(int sample, int volume);
extern unsigned char *DrawBeveledPanel(unsigned long *ot, unsigned char *packet,
    short x, short y, short width, int height, int border, CVECTOR *color,
    unsigned int shade, unsigned int flags);
extern unsigned char *Sbc1DrawRankingRow(unsigned long *ot, unsigned char *packet,
    int x, int y, int rank, short *scores, int index, int shift);

extern BpModelResources *D_8008F9B8;
extern void Sbc1OrientCourseVectors(int course, int direction);
extern void Sbc1InitializeCourseTables(void);

extern void Sbc1PushPositionSample(BpMotionState *state, int *position);
extern int Sbc1AdjustVelocityHeading(BpMotionPlayer *player, int limit, int divisor);
extern unsigned int Sbc1GetPlayerSlope(BpMotionPlayer *player);
extern void Sbc1ApplyAcceleration(BpMotionPlayer *player, int alternate);
extern void Sbc1ApplyDirectionalForce(BpMotionPlayer *player, int direction);
extern void Sbc1ApplyAlternateDirectionalForce(BpMotionPlayer *player, int direction);
extern void Sbc1UpdatePlayerCoordinates(BpPlayerCoordinates *player);
extern int Sbc1CalculateTrickScore(BpScorePlayer *player, BpScore *score);
extern int Sbc1DetectMoveInput(BpMovePlayer *player);
extern void Sbc1ResetMotionHistory(BpMotionPlayer *player);
extern int D_8008AF04;
extern int D_8008AF08;
extern short D_8008C604[3];

extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void Sbc1FlipRiderTextures(int flip_first, int flip_second);
extern void Sbc1BindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry);
extern int Sbc1AllocateSceneObjects(void);
extern BpAnimationHeader **D_8008F9CC;
extern SbcGeometryHeader *D_8008F9C4;
extern BpModelHeader *D_8008F9D4;
extern BpModelHeader *D_80090D9C;

extern short D_8008C6EC[2];
extern unsigned int Sbc1FindSurfaceTriangle(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);
extern OmtScoreTextures D_8008BB78;
extern OmtResultColors D_8008BBB4;
extern PACKET *func_80080C10(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame);
extern SpriteTexture D_8008BBBC;
extern SpriteTexture D_8008BBC8;
extern OmtResultColors D_8008BBD4;

#include "sbc1_clip.h"
#include "bp_tnf3.h"

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern char text_8008B274[];
extern char text_8008B26C[];
extern char text_8008B260[];
extern char text_8008B254[];
extern char text_8008B248[];
extern char text_8008B23C[];
extern char text_8008B234[];
extern char text_8008B22C[];
extern char text_8008B21C[];
extern char text_8008B214[];
extern char text_8008B208[];
extern char text_8008B1FC[];
extern char text_8008B1F0[];
extern char text_8008B29C[];
extern char text_8008B290[];
extern char text_8008B288[];
extern char text_8008B27C[];
extern unsigned char text_8008BDA4[];
extern unsigned char text_8008BDA8[];
extern unsigned char text_8008BDAC[];
extern unsigned char text_8008BDB0[];
extern char text_8008B104[];
extern char text_8008B110[];
extern char text_8008B11C[];
extern char text_8008B128[];
extern char text_8008B134[];
extern char text_8008B140[];
extern char text_8008B14C[];
extern char text_8008B158[];
extern char text_8008B164[];
extern char text_8008B170[];
extern char text_8008B17C[];
extern char text_8008B188[];
extern char text_8008B194[];
extern char text_8008B1A0[];

// DATA: SBC1.BIN:0x8008A680 size=0x10
short gSbc1ModePairs[8] = {
2, 5 ,
     9, 1 ,
     8, 5 ,
     0, 6
};

// DATA: SBC1.BIN:0x8008A690 size=0x4
// REUSE: BP.BIN:0x800958C8 as gSbc1PauseOptionCount

// DATA: SBC1.BIN:0x8008A694 size=0x2
volatile short gSbc1PauseMenuX = 16;

// DATA: SBC1.BIN:0x8008A696 size=0x2
short gSbc1PauseMenuY = 6;

// DATA: SBC1.BIN:0x8008A698 size=0x10
short gSbc1EffectCourseIds[8] = {
2, 19, 7, 5, 9, 77, 9, 155
};

// DATA: SBC1.BIN:0x8008A6A8 size=0x9
char D_8008A6A8[9] = "Continue";

// DATA: SBC1.BIN:0x8008A6B4 size=0x5
char D_8008A6B4[5] = "Exit";

// DATA: SBC1.BIN:0x8008A6BC size=0x4
CVECTOR D_8008A6BC = {
112, 112, 116, 0
};

// DATA: SBC1.BIN:0x8008A6C0 size=0x7
char D_8008A6C0[7] = "pause!";

// DATA: SBC1.BIN:0x8008A6C8 size=0x1F
char D_8008A6C8[31] = "Press X Button or Start Button";

// DATA: SBC1.BIN:0x8008A748 size=0x7
char D_8008A748[7] = "<Miss>";

// DATA: SBC1.BIN:0x8008A750 size=0x2
char D_8008A750[2] = " ";

// DATA: SBC1.BIN:0x8008A754 size=0x1
char D_8008A754[1] = {
0
};

// DATA: SBC1.BIN:0x8008A794 size=0x10
VECTOR gSbc1DefaultPoseRotation = {
1024, 0, 0, 0
};

// DATA: SBC1.BIN:0x8008A7C4 size=0x4
int gSbc1SurfaceForceY = 94208;

// DATA: SBC1.BIN:0x8008A7C8 size=0x4
int gSbc1SlowSurfaceForceY = 94208;

// DATA: SBC1.BIN:0x8008A7CC size=0x4
int gSbc1AlternateSurfaceForceY = 122880;

// DATA: SBC1.BIN:0x8008A7D0 size=0x4
int gSbc1BaseAcceleration = 1474560;

// DATA: SBC1.BIN:0x8008A7D4 size=0x4
int gSbc1AlternateAcceleration = 614400;

// DATA: SBC1.BIN:0x8008A848 size=0x1E
char gSbc1RecordPath[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: SBC1.BIN:0x8008A868 size=0xC0
BpLightingTable D_8008A868 = {
    {
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } },
        { { 128, 128, 128, 0 }, { 32, 32, 32, 0 }, { 64, 64, 64, 0 } }
    }
};

// DATA: SBC1.BIN:0x8008A940 size=0xC0
BpStartOffsets gSbc1StartOffsetsX = {
    {
        { 290, 0, -230 },
        { 280, 0, -260 },
        { 260, 0, -280 },
        { 250, 0, -290 },
        { 280, 0, -250 },
        { 270, 0, -270 },
        { 225, 0, -300 },
        { 30, 0, -500 },
        { 500, 0, -30 },
        { 240, 0, -295 },
        { 500, 0, -550 },
        { 500, 100, -550 },
        { 500, 0, -550 },
        { 0 },
        { 0 },
        { 0 }
    }
};

// DATA: SBC1.BIN:0x8008AA00 size=0xC0
BpStartOffsets gSbc1StartOffsetsZ = {
    {
        { 50, 50, 50 },
        { -30, -30, -30 },
        { 50, 50, 50 },
        { -100, -100, -100 },
        { -40, -40, -40 },
        { -50, -50, -50 },
        { 30, 30, 30 },
        { -150, -150, -150 },
        { -150, -150, -150 },
        { 100, 100, 100 },
        { 50, 50, 50 },
        { 0 },
        { 180, 180, 180 },
        { 0 },
        { 0 },
        { 0 }
    }
};

// DATA: SBC1.BIN:0x8008AAC0 size=0x20
BpRiderCourseValues gSbc1RiderCourseValues = {
{ 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 }
};

// DATA: SBC1.BIN:0x8008AAE0 size=0x280
BpRiderBaseValues gSbc1RiderBaseValues = {
    {
        {
            { 128000, 128000, 124000, 125000, 132000, 134000, 136000, 118000 },
            { 133000, 129000, 121000, 128000, 135000, 139000, 143000, 120000 },
            { 126000, 121000, 121000, 123000, 126000, 124000, 127000, 116000 },
            { 146000, 142000, 141000, 147000, 149000, 146000, 150000, 136000 },
            { 82000, 75000, 74000, 81000, 84000, 82000, 83000, 73000 },
            { 150000, 157000, 154000, 160000, 164000, 163000, 163000, 152000 },
            { 138000, 138000, 138000, 140000, 144000, 144000, 143000, 134000 },
            { 125000, 125000, 120000, 120000, 127000, 121000, 133000, 120000 },
            { 139000, 136000, 138000, 138000, 139000, 146000, 144000, 133000 },
            { 112000, 105000, 104000, 117000, 105000, 105000, 120000, 100000 }
        },
        {
            { 118000, 112000, 103000, 120000, 127000, 130000, 134000, 108000 },
            { 119000, 113000, 106000, 122000, 104000, 120000, 135000, 100000 },
            { 100000, 105000, 99000, 114000, 108000, 105000, 122000, 99000 },
            { 137000, 126000, 118000, 138000, 135000, 133000, 145000, 122000 },
            { 71000, 65000, 62000, 73000, 63000, 68000, 74000, 62000 },
            { 140000, 138000, 131000, 154000, 136000, 140000, 160000, 130000 },
            { 128000, 125000, 122000, 130000, 125000, 128000, 143000, 122000 },
            { 114000, 116000, 112000, 117000, 121000, 115000, 130000, 112000 },
            { 124000, 118000, 115000, 129000, 120000, 124000, 132000, 115000 },
            { 58000, 53000, 58000, 65000, 58000, 64000, 63000, 52000 }
        }
    }
};

// DATA: SBC1.BIN:0x8008AD60 size=0x140
BpRiderCourseFlags gSbc1RiderCourseFlags = {
    {
        {
            { 1, 1, 1, 1, 1, 1, 1, 1 },
            { 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 0, 0, 0, 0, 0, 0, 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 1, 1, 1, 0, 0, 0, 1 }
        },
        {
            { 1, 1, 1, 1, 1, 1, 1, 1 },
            { 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 0, 0, 0, 0, 0, 0, 0 },
            { 0 },
            { 0 },
            { 0 },
            { 1, 1, 1, 1, 0, 0, 0, 1 }
        }
    }
};

// DATA: SBC1.BIN:0x8008AEA0 size=0x14
BpRiderCourseScales gSbc1RiderCourseScales = {
{ 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 }
};

// DATA: SBC1.BIN:0x8008AEB4 size=0x8
RECT gSbc1FirstRiderImage = {
512, 0, 64, 64
};

// DATA: SBC1.BIN:0x8008AEBC size=0x8
RECT gSbc1SecondRiderImage = {
512, 64, 64, 64
};

// DATA: SBC1.BIN:0x8008AEC4 size=0x8
RECT gSbc1FirstRiderDetail = {
512, 128, 32, 32
};

// DATA: SBC1.BIN:0x8008AECC size=0x8
RECT gSbc1SecondRiderDetail = {
544, 128, 32, 32
};

// DATA: SBC1.BIN:0x8008AED4 size=0xE
CombCharacterBanks gSbc1CharacterSoundBanks = {
{ 28, 29, 30, 31, 32, 33, 34 }
};

// DATA: SBC1.BIN:0x8008AEE4 size=0x20
CombCourseBanks gSbc1CourseSoundBanks = {
{ 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 }
};

// DATA: SBC1.BIN:0x8008AF04 size=0x4
int D_8008AF04 = 1;

// DATA: SBC1.BIN:0x8008AF08 size=0x4
int D_8008AF08 = 5;

// DATA: SBC1.BIN:0x8008AF68 size=0x60
SbcScoreTable gSbc1AlternateTrickScores = {
    {
        {
            { 400, 300, 200, 300, 150, 170, 300, 350 },
            { 500, 400, 300, 400, 250, 270, 400, 500 },
            { 700, 450, 400, 600, 300, 350, 600, 700 }
        },
        {
            { 850, 600, 550, 700, 500, 520, 800, 850 },
            { 900, 650, 600, 750, 550, 570, 750, 900 },
            { 1000, 750, 700, 900, 600, 650, 900, 1100 }
        }
    }
};

// DATA: SBC1.BIN:0x8008AFC8 size=0x60
SbcScoreTable gSbc1StandardTrickScores = {
    {
        {
            { 400, 300, 200, 400, 150, 170, 400, 350 },
            { 500, 400, 300, 500, 250, 270, 500, 500 },
            { 700, 450, 400, 700, 300, 350, 700, 700 }
        },
        {
            { 850, 600, 550, 850, 500, 520, 850, 850 },
            { 900, 650, 600, 900, 550, 570, 900, 900 },
            { 1000, 750, 700, 1000, 600, 650, 1000, 1100 }
        }
    }
};

// DATA: SBC1.BIN:0x8008B028 size=0x60
SbcScoreTable gSbc1TrickAdjustments = {
    {
        {
            { 100, 75, 25, 0, 0, 0, -50, -50 },
            { 150, 100, 50, 0, 0, 0, -50, -100 },
            { 150, 100, 50, 0, 0, 0, -50, -100 }
        },
        {
            { 180, 125, 75, 0, 0, 0, 0, 0 },
            { 220, 150, 100, 0, 0, 0, 0, 0 },
            { 250, 150, 100, 0, 0, 0, 0, 0 }
        }
    }
};

// DATA: SBC1.BIN:0x8008B088 size=0x20
SbcSuccessTable gSbc1TrickSuccessTable = {
{ { 95, 70, 75, 95, 65, 68, 90, 95 }, { 95, 80, 85, 95, 75, 78, 90, 95 } }
};

// DATA: SBC1.BIN:0x8008B0A8 size=0x2
char gSbc1SummarySeparator[2] = " ";

// DATA: SBC1.BIN:0x8008B0AC size=0x1
char gSbc1EmptyText[1] = {
0
};

// DATA: SBC1.BIN:0x8008B0B0 size=0x7
char gSbc1MissText[7] = "<Miss>";

// DATA: SBC1.BIN:0x8008B0F0 size=0x9
char gSbc1HudTimeTemplate[9] = "-'-- ---";

// DATA: SBC1.BIN:0x8008B0FC size=0x8
SVECTOR gSbc1MarkerVertex = {
-96, 0, -96, 0
};

// DATA: SBC1.BIN:0x8008B104 size=0x9
char text_8008B104[] = "TOTAL   ";

// DATA: SBC1.BIN:0x8008B110 size=0x9
char text_8008B110[] = "SPEED   ";

// DATA: SBC1.BIN:0x8008B11C size=0x9
char text_8008B11C[] = "FAKIE   ";

// DATA: SBC1.BIN:0x8008B128 size=0x9
char text_8008B128[] = "BACKSIDE";

// DATA: SBC1.BIN:0x8008B134 size=0x9
char text_8008B134[] = "TRICK1  ";

// DATA: SBC1.BIN:0x8008B140 size=0x9
char text_8008B140[] = "TRICK2  ";

// DATA: SBC1.BIN:0x8008B14C size=0x9
char text_8008B14C[] = "HOLD    ";

// DATA: SBC1.BIN:0x8008B158 size=0x9
char text_8008B158[] = "LANDING ";

// DATA: SBC1.BIN:0x8008B164 size=0x9
char text_8008B164[] = "SPIN    ";

// DATA: SBC1.BIN:0x8008B170 size=0x9
char text_8008B170[] = "FLIP    ";

// DATA: SBC1.BIN:0x8008B17C size=0x9
char text_8008B17C[] = "3D      ";

// DATA: SBC1.BIN:0x8008B188 size=0x9
char text_8008B188[] = "LENGTH  ";

// DATA: SBC1.BIN:0x8008B194 size=0x9
char text_8008B194[] = "ALLEYOOP";

// DATA: SBC1.BIN:0x8008B1A0 size=0x9
char text_8008B1A0[] = "To Fakie";

// DATA: SBC1.BIN:0x8008B1AC size=0x38
CombScoreLabels gSbc1ScoreLabels = {
    {
        text_8008B104, text_8008B110, text_8008B11C, text_8008B128, text_8008B134, text_8008B140,
        text_8008B14C, text_8008B158, text_8008B164, text_8008B170, text_8008B17C, text_8008B188,
        text_8008B194, text_8008B1A0
    }
};

// DATA: SBC1.BIN:0x8008B1E4 size=0x7
char gSbc1ScoreLineFormat[7] = "%s=%4d";

// DATA: SBC1.BIN:0x8008B1EC size=0x2
char gSbc1ScoreSeparator[2] = " ";

// DATA: SBC1.BIN:0x8008B1F0 size=0xA
char text_8008B1F0[] = "Tail Grab";

// DATA: SBC1.BIN:0x8008B1FC size=0xA
char text_8008B1FC[] = "Nose Grab";

// DATA: SBC1.BIN:0x8008B208 size=0xB
char text_8008B208[] = "Melancholy";

// DATA: SBC1.BIN:0x8008B214 size=0x6
char text_8008B214[] = "Tweak";

// DATA: SBC1.BIN:0x8008B21C size=0xE
char text_8008B21C[] = "Indy Nosebone";

// DATA: SBC1.BIN:0x8008B22C size=0x8
char text_8008B22C[] = "Stiffie";

// DATA: SBC1.BIN:0x8008B234 size=0x7
char text_8008B234[] = "Method";

// DATA: SBC1.BIN:0x8008B23C size=0xA
char text_8008B23C[] = "Stalefish";

// DATA: SBC1.BIN:0x8008B248 size=0x9
char text_8008B248[] = "Lien Air";

// DATA: SBC1.BIN:0x8008B254 size=0xA
char text_8008B254[] = "Indy Grab";

// DATA: SBC1.BIN:0x8008B260 size=0xA
char text_8008B260[] = "Mute Grab";

// DATA: SBC1.BIN:0x8008B26C size=0x8
char text_8008B26C[] = "Shuffle";

// DATA: SBC1.BIN:0x8008B274 size=0x7
char text_8008B274[] = "Shifty";

// DATA: SBC1.BIN:0x8008B27C size=0xB
char text_8008B27C[] = "Corkscrew ";

// DATA: SBC1.BIN:0x8008B288 size=0x7
char text_8008B288[] = "Misty ";

// DATA: SBC1.BIN:0x8008B290 size=0xA
char text_8008B290[] = "BackFlip ";

// DATA: SBC1.BIN:0x8008B29C size=0x6
char text_8008B29C[] = "Flip ";

// DATA: SBC1.BIN:0x8008B2A4 size=0xA
char gSbc1FakiePrefix[10] = "Fakie to ";

// DATA: SBC1.BIN:0x8008B2B0 size=0xA
char gSbc1BacksidePrefix[10] = "BackSide ";

// DATA: SBC1.BIN:0x8008B2BC size=0x4
char gSbc1DegreesFormat[4] = "%d ";

// DATA: SBC1.BIN:0x8008B2C0 size=0x5
char gSbc1TrickConnector[5] = " to ";

// DATA: SBC1.BIN:0x8008B2E4 size=0x6
char gSbc1CounterFormat[6] = {
37, 52, 100, 127, 32, 0
};

// DATA: SBC1.BIN:0x8008B63C size=0x6
short gSbc1CrossingSamples[3] = {
31, 32, 33
};

// DATA: SBC1.BIN:0x8008B7BC size=0x1E
SbcImpactTable gSbc1ImpactLosses = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: SBC1.BIN:0x8008B7DC size=0x1E
SbcImpactTable gSbc1ImpactThresholds = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: SBC1.BIN:0x8008B92C size=0x9
char gSbc1ConfirmationChoices[9] = "Yes  No ";

// DATA: SBC1.BIN:0x8008B938 size=0x2
char gSbc1MenuArrowText[2] = ">";

// DATA: SBC1.BIN:0x8008B954 size=0x4
char gSbc1PointsSuffix[4] = "pts";

// DATA: SBC1.BIN:0x8008B958 size=0xA
SpriteTexture gSbc1BannerTexture = {
128, 0, 127, 31, 29503, 21
};

// DATA: SBC1.BIN:0x8008B964 size=0x14
BackgroundTextures gSbc1BackgroundTextures = {
{ { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } }
};

// DATA: SBC1.BIN:0x8008B978 size=0x14
BackgroundTextures gSbc1AlternateBackgroundTextures = {
{ { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } }
};

// DATA: SBC1.BIN:0x8008B98C size=0x46
SbcScoreTextures gSbc1RatingTextures = {
    {
        { 80, 96, 48, 16, 29874, 5 },
        { 128, 16, 64, 16, 29875, 5 },
        { 192, 16, 63, 16, 29875, 5 },
        { 128, 32, 96, 16, 29876, 5 },
        { 128, 0, 127, 16, 29876, 5 },
        { 128, 144, 112, 16, 29937, 5 },
        { 0, 96, 80, 16, 29874, 5 }
    }
};

// DATA: SBC1.BIN:0x8008B9D4 size=0x2A
SbcScoreTimings gSbc1RatingTimings = {
    {
        { 8, 20, 20 },
        { 12, 20, 20 },
        { 12, 20, 20 },
        { 12, 20, 20 },
        { 12, 20, 20 },
        { 15, 20, 20 },
        { 15, 20, 15 }
    }
};

// DATA: SBC1.BIN:0x8008BA1C size=0x3C
BpMessageTextures gSbc1MessageTextures = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: SBC1.BIN:0x8008BA58 size=0x1E
DisplayTextureSet3 gSbc1MessageVariants = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: SBC1.BIN:0x8008BA78 size=0x8
BpBounceTiming gSbc1MessageBounceTiming = {
{ 0, 4, 6, 8 }
};

// DATA: SBC1.BIN:0x8008BA80 size=0xA
SpriteTexture gSbc1FlagBannerTexture = {
128, 128, 127, 16, 29554, 21
};

// DATA: SBC1.BIN:0x8008BA8C size=0x4
char gSbc1BannerSuffix[4] = "ces";

// DATA: SBC1.BIN:0x8008BA90 size=0x14
long gSbc1SoundPitch[5] = {
1486, 2000, 1486, 1486, 1486
};

// DATA: SBC1.BIN:0x8008BAA4 size=0x14
long gSbc1SoundSample[5] = {
4, 5, 6, 37, 35
};

// DATA: SBC1.BIN:0x8008BAB8 size=0x14
SbcSoundTable D_8008BAB8 = {
{ 7, 8, 8, 7, 7 }
};

// DATA: SBC1.BIN:0x8008BACC size=0x14
SbcSoundTable D_8008BACC = {
{ 50, 56, 56, 50, 50 }
};

// DATA: SBC1.BIN:0x8008BAE0 size=0x14
SbcSoundTable D_8008BAE0 = {
{ 18, 5, 32, 18, 18 }
};

// DATA: SBC1.BIN:0x8008BAF4 size=0x14
SbcSoundTable D_8008BAF4 = {
{ 32, 64, 32, 32, 32 }
};

// DATA: SBC1.BIN:0x8008BB08 size=0x10
BpTurnChances gSbc1TurnChances = {
{ 50, 60, 50, 30, 30, 40, 20, 70 }
};

// DATA: SBC1.BIN:0x8008BB18 size=0x30
SbcScrollingTable gSbc1QuadVertices = {
    {
        {
            { 9953, -10731, -2540 },
            { 6249, -10915, -2399 },
            { 9929, -7152, -758 },
            { 6318, -7152, -758 }
        },
        {
            { 9929, -7152, -758 },
            { 6318, -7152, -758 },
            { 9929, 2558, 870 },
            { 6319, 2430, 867 }
        }
    }
};

// DATA: SBC1.BIN:0x8008BB48 size=0x30
SbcScrollingTable gSbc1QuadNormals = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: SBC1.BIN:0x8008BB78 size=0x3C
OmtScoreTextures D_8008BB78 = {
    {
        { 180, 104, 40, 16, 29883, 5 },
        { 0, 120, 40, 16, 29883, 5 },
        { 40, 120, 40, 16, 29883, 5 },
        { 80, 120, 40, 16, 29883, 5 },
        { 120, 120, 40, 16, 29883, 5 },
        { 160, 120, 40, 16, 29883, 5 }
    }
};

// DATA: SBC1.BIN:0x8008BBB4 size=0x8
OmtResultColors D_8008BBB4 = {
{ { 64, 255, 255, 0 }, { 128, 96, 96, 0 } }
};

// DATA: SBC1.BIN:0x8008BBBC size=0xA
SpriteTexture D_8008BBBC = {
0, 12, 7, 11, 29502, 21
};

// DATA: SBC1.BIN:0x8008BBC8 size=0xA
SpriteTexture D_8008BBC8 = {
240, 144, 15, 11, 29821, 21
};

// DATA: SBC1.BIN:0x8008BBD4 size=0x8
OmtResultColors D_8008BBD4 = {
{ { 128, 128, 128, 0 }, { 128, 128, 32, 0 } }
};

// DATA: SBC1.BIN:0x8008BBDC size=0xA
SpriteTexture gSbc1ScaledDigitTexture = {
128, 176, 11, 15, 29490, 22
};

// DATA: SBC1.BIN:0x8008BBE8 size=0xA
SpriteTexture gSbc1ScaledNumberSuffix = {
232, 24, 23, 11, 29816, 5
};

// DATA: SBC1.BIN:0x8008BBF4 size=0x4
CVECTOR gSbc1ScaledNumberColor = {
128, 128, 128, 0
};

// DATA: SBC1.BIN:0x8008BC14 size=0x78
SbcMenuTextures D_8008BC14 = {
    {
        { 0, 160, 128, 16, 29759, 21 },
        { 192, 52, 48, 16, 29811, 54 },
        { 192, 68, 48, 16, 29812, 54 },
        { 192, 0, 32, 12, 29813, 22 },
        { 224, 0, 32, 12, 29813, 22 },
        { 80, 192, 40, 12, 29813, 21 },
        { 192, 12, 32, 12, 29813, 22 },
        { 120, 192, 40, 12, 29813, 21 },
        { 224, 12, 32, 12, 29813, 22 },
        { 160, 192, 40, 12, 29813, 21 },
        { 192, 36, 48, 16, 29809, 22 },
        { 88, 160, 80, 16, 29814, 22 }
    }
};

// DATA: SBC1.BIN:0x8008BC8C size=0x14
SbcMenuBanners D_8008BC8C = {
{ { 168, 24, 64, 24, 29879, 37 }, { 160, 48, 72, 24, 29879, 37 } }
};

// DATA: SBC1.BIN:0x8008BCA0 size=0x8
RECT D_8008BCA0 = {
320, 448, 8, 16
};

// DATA: SBC1.BIN:0x8008BCA8 size=0x4
CVECTOR D_8008BCA8 = {
64, 64, 64, 0
};

// DATA: SBC1.BIN:0x8008BCAC size=0x1C
SbcMenuColumns D_8008BCAC = {
{ 0, 40, 90, 144, 194, 246, 324 }
};

// DATA: SBC1.BIN:0x8008BD28 size=0x50
SbcResultTextures gSbc1RankingRowTextures = {
    {
        { 208, 160, 40, 12, 29815, 22 },
        { 192, 100, 24, 12, 29815, 22 },
        { 48, 176, 40, 12, 29815, 22 },
        { 200, 192, 40, 12, 29815, 21 },
        { 192, 24, 48, 12, 29815, 22 },
        { 168, 160, 40, 12, 29815, 22 },
        { 0, 176, 48, 12, 29815, 22 },
        { 88, 176, 40, 12, 29815, 22 }
    }
};

// DATA: SBC1.BIN:0x8008BD78 size=0xA
SpriteTexture gSbc1RankingRowSuffix = {
240, 144, 16, 12, 29821, 21
};

// DATA: SBC1.BIN:0x8008BD84 size=0x1E
DisplayTextureSet3 gSbc1RankingBadges = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: SBC1.BIN:0x8008BDA4 size=0x4
unsigned char text_8008BDA4[] = "T_1";

// DATA: SBC1.BIN:0x8008BDA8 size=0x4
unsigned char text_8008BDA8[] = "T_2";

// DATA: SBC1.BIN:0x8008BDAC size=0x4
unsigned char text_8008BDAC[] = "T_3";

// DATA: SBC1.BIN:0x8008BDB0 size=0x3
unsigned char text_8008BDB0[] = "SP";

// DATA: SBC1.BIN:0x8008BDB4 size=0x10
SbcResultLabels gSbc1RankingLabels = {
{ text_8008BDA4, text_8008BDA8, text_8008BDAC, text_8008BDB0 }
};

// DATA: SBC1.BIN:0x8008BDC4 size=0x4
unsigned char gSbc1MissingRankText[4] = "___";

// DATA: SBC1.BIN:0x8008BDC8 size=0x8
SbcResultColors gSbc1RankingColors = {
{ { 128, 128, 0, 0 }, { 64, 128, 128, 0 } }
};

// DATA: SBC1.BIN:0x8008BDD0 size=0xA
SpriteTexture gSbc1RankingValueSuffix = {
216, 100, 24, 12, 29816, 22
};

// DATA: SBC1.BIN:0x8008BDDC size=0x4
CVECTOR gSbc1RankingValueColor = {
128, 128, 0, 0
};

// DATA: SBC1.BIN:0x8008BDE0 size=0x2
unsigned char gSbc1DecimalPoint[2] = ".";

// DATA: SBC1.BIN:0x8008BEE8 size=0x4
int gSbc1ObjectDepthShift = 1;

// DATA: SBC1.BIN:0x8008BEEC size=0x4
int gSbc1ScratchOffset = 0;

// DATA: SBC1.BIN:0x8008BEF0 size=0x3C0
SbcCourseRecord D_8008BEF0[16][10] = {
    {
        { 2, -1, -1 },
        { 90, -1, -1 },
        { 134, -1, -1 },
        { 39, -1, -1 },
        { 64, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 53, -1, -1 },
        { 116, -1, -1 },
        { 26, -1, -1 },
        { 61, -1, -1 },
        { 97, -1, -1 },
        { 122, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 18, -1, -1 },
        { 124, -1, -1 },
        { 49, -1, -1 },
        { 95, -1, -1 },
        { 40, -1, -1 },
        { 129, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 9, -1, -1 },
        { 70, -1, -1 },
        { 140, -1, -1 },
        { 35, -1, -1 },
        { 103, -1, -1 },
        { 118, -1, -1 },
        { 147, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 40, -1, -1 },
        { 76, -1, -1 },
        { 16, -1, -1 },
        { 62, -1, -1 },
        { 80, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 17, -1, -1 },
        { 84, -1, -1 },
        { 130, -1, -1 },
        { 44, -1, -1 },
        { 102, -1, -1 },
        { 80, -1, -1 },
        { 140, -1, -1 },
        { 168, -1, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 20, -1, -1 },
        { 103, -1, -1 },
        { 166, -1, -1 },
        { 57, -1, -1 },
        { 147, -1, -1 },
        { 44, -1, -1 },
        { 178, -1, -1 },
        { 199, -1, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 64, -1, -1 },
        { 122, -1, -1 },
        { 130, -1, -1 },
        { 53, -1, -1 },
        { 89, -1, -1 },
        { 151, -1, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 22, -1, -1 },
        { 70, -1, -1 },
        { 200, -1, -1 },
        { 53, -1, -1 },
        { 192, -1, -1 },
        { 29, -1, -1 },
        { 63, -1, -1 },
        { 171, -1, -1 },
        { 208, -1, -1 }
    },
    {
        { 2, -1, -1 },
        { 16, -1, -1 },
        { 40, -1, -1 },
        { 90, -1, -1 },
        { 107, -1, -1 },
        { 142, -1, -1 },
        { 51, -1, -1 },
        { 170, -1, -1 },
        { 74, -1, -1 },
        { 124, -1, -1 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    }
};

// DATA: SBC1.BIN:0x8008C2B0 size=0x40
// REUSE: BP.BIN:0x80097940 as gSbc1MenuRanges

// DATA: SBC1.BIN:0x8008C2F0 size=0x80
// REUSE: BP.BIN:0x80097980 as gSbc1CourseColors

// DATA: SBC1.BIN:0x8008C370 size=0x40
RaceSkyAngles gSbc1RaceSkyAngles[16] = {
{ 0, 0 },
    { 1251, 341 },
    { 0, 56 },
    { 1251, 341 },
    { 0, 170 },
    { 0, 0 },
    { 0, 0 },
    { 0, 227 },
    { 0, 284 },
    { 0, 227 },
    { 0, 0 },
    { 0, 56 },
    { 0, 0 },
    { 0, 170 },
    { 0, 0 },
    { 0, 170 }
};

// DATA: SBC1.BIN:0x8008C3B0 size=0x4
unsigned int gSbc1RunAccumulator = 0;

// DATA: SBC1.BIN:0x8008C3B4 size=0x28
int gSbc1CourseTargetTimes[10] = {
115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: SBC1.BIN:0x8008C3DC size=0x30
// REUSE: BP.BIN:0x80097A6C as gSbc1PrimaryCoordinateIndices

// DATA: SBC1.BIN:0x8008C40C size=0x1C
// REUSE: BP.BIN:0x80097A9C as gSbc1AlternateCoordinateIndices

// DATA: SBC1.BIN:0x8008C428 size=0x80
BpRiderProfile gSbc1RiderProfiles[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 10, 0, 0, 0, 12, 0, 0, 0, 0, 23, 0, 9, 0, 109, 0 } },
    { { 0, 8, 0, 0, 0, 12, 0, 0, 56, 0, 17, 0, 12, 0, 109, 0 } },
    { { 0, 16, 0, 0, 0, 20, 0, 0, 211, 255, 29, 0, 9, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } }
};

// DATA: SBC1.BIN:0x8008C4A8 size=0x4
int gSbc1CourseModelInitialized = 0;

// DATA: SBC1.BIN:0x8008C4AC size=0x65
// REUSE: BP.BIN:0x80097B3C as gSbc1AnimationIndices

// DATA: SBC1.BIN:0x8008C514 size=0x4
int gSbc1CourseEffectIndex = 0;

// DATA: SBC1.BIN:0x8008C518 size=0x4
int gSbc1RiderCourseIndex = 0;

// DATA: SBC1.BIN:0x8008C51C size=0x34
int gSbc1TrickScoreTable[13] = {
50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125
};

// DATA: SBC1.BIN:0x8008C550 size=0x20
unsigned short gSbc1HeightBonuses[16] = {
0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25
};

// DATA: SBC1.BIN:0x8008C570 size=0x10
unsigned short gSbc1HeadingBonuses[8] = {
150, 100, 80, 40, 30, 20, 10, 0
};

// DATA: SBC1.BIN:0x8008C580 size=0x14
short gSbc1TrickPairs[5][2] = {
{ 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 }
};

// DATA: SBC1.BIN:0x8008C594 size=0x4
RaceMovePair move_alias_end = {
0, 0
};

// DATA: SBC1.BIN:0x8008C598 size=0x6C
RaceMovePair move_values[27] = {
    { -1, 13 },
    { -1, 13 },
    { -1, 12 },
    { -7, 11 },
    { -1, 10 },
    { -1, 9 },
    { -1, 8 },
    { -1, 8 },
    { -1, 7 },
    { -1, 6 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 3 },
    { -1, 2 },
    { 42, 2 },
    { 43, 2 },
    { 44, 2 },
    { 45, 2 },
    { -1, 1 },
    { -1, 0 },
    { 37, 0 },
    { 38, 0 },
    { 39, 0 }
};

// DATA: SBC1.BIN:0x8008C604 size=0x6
short D_8008C604[3] = {
37, 38, 39
};

// DATA: SBC1.BIN:0x8008C60C size=0x8C
// REUSE: BP.BIN:0x80097C9C as gSbc1RiderTuning

// DATA: SBC1.BIN:0x8008C698 size=0x4
int gSbc1HudIconVisible = 0;

// DATA: SBC1.BIN:0x8008C69C size=0x4
int gSbc1HudIconTimer = 10;

// DATA: SBC1.BIN:0x8008C6A0 size=0x34
char *gSbc1TrickNames[13] = {
    text_8008B274, text_8008B26C, text_8008B260, text_8008B254, text_8008B248, text_8008B23C,
    text_8008B234, text_8008B22C, text_8008B21C, text_8008B214, text_8008B208, text_8008B1FC,
    text_8008B1F0
};

// DATA: SBC1.BIN:0x8008C6D4 size=0x18
char *gSbc1TrickSuffixes[6] = {
    text_8008B29C, text_8008B290, text_8008B288, text_8008B288, text_8008B27C, text_8008B27C
};

// DATA: SBC1.BIN:0x8008C6EC size=0x4
short D_8008C6EC[2] = {
0
};

// DATA: SBC1.BIN:0x8008C6F0 size=0x28
BpCoursePoint gSbc1CoursePointsA[2] = {
{ 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } }
};

// DATA: SBC1.BIN:0x8008C718 size=0x64
BpCoursePoint gSbc1CoursePointsB[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: SBC1.BIN:0x8008C77C size=0x78
BpCoursePoint gSbc1CoursePointsC[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: SBC1.BIN:0x8008C7F4 size=0x3C
BpCoursePoint gSbc1CoursePointsD[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: SBC1.BIN:0x8008C830 size=0x50
BpCoursePoint gSbc1CoursePointsE[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: SBC1.BIN:0x8008C880 size=0x28
BpCoursePoint gSbc1CoursePointsF[2] = {
{ 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } }
};

// DATA: SBC1.BIN:0x8008C8A8 size=0x78
SbcCourseRecord gSbc1CourseStatusTable[10][2] = {
    { { -1, -1, 0 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { -1, -1, 0 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { 50, -1, -1 } },
    { { 50, -1, -1 }, { 50, -1, -1 } },
    { { -1, -1, 0 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { -1, -1, 0 } },
    { { 50, -1, -1 }, { 50, -1, -1 } }
};

// DATA: SBC1.BIN:0x8008C920 size=0x2
short gSbc1OverlayPanelEnabled = -1;

// DATA: SBC1.BIN:0x8008C924 size=0x4
int gSbc1ConfirmationSelection = 0;

// DATA: SBC1.BIN:0x8008C928 size=0x1B30
// REUSE: BP.BIN:0x80097FC0 as gSbc1CourseStartTables

// DATA: SBC1.BIN:0x8008E458 size=0xC0
int gSbc1CourseValueTables[16][3] = {
    { 65000, 35000, 75000 },
    { 50000, 50000, 85000 },
    { 70000, 61000, 47000 },
    { 63000, 65000, 58000 },
    { 35000, 55000, 25000 },
    { 65000, 60000, 75000 },
    { 65000, 75000, 55000 },
    { 55000, 35000, 65000 },
    { 55000, 75000, 25000 },
    { 45000, 45000, 15000 },
    { 80000, 0, 0 },
    { 80000, 0, 0 },
    { 80000, 0, 0 },
    { 60000, 0, 0 },
    { 115000, 0, 0 },
    { 80000, 0, 0 }
};

// DATA: SBC1.BIN:0x8008E518 size=0x18
short gSbc1BannerSpacing[12] = {
1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0
};

// DATA: SBC1.BIN:0x8008E530 size=0x4
int gSbc1RatingPhase = 0;

// DATA: SBC1.BIN:0x8008E534 size=0x4
int gSbc1RatingScore = 0;

// DATA: SBC1.BIN:0x8008E538 size=0x50
// REUSE: BP.BIN:0x80099BD0 as gSbc1CourseProgressLimits

// DATA: SBC1.BIN:0x8008E588 size=0x4
int gSbc1FadeInDuration = -1;

// DATA: SBC1.BIN:0x8008E58C size=0x4
int gSbc1FadeOutDuration = -1;

// DATA: SBC1.BIN:0x8008E590 size=0x2
short gSbc1FadeTargetVolume = 0;

// DATA: SBC1.BIN:0x8008E594 size=0x3C
// REUSE: BP.BIN:0x80099C2C as gSbc1PathLayouts

// DATA: SBC1.BIN:0x8008E5D0 size=0x2
short gSbc1CourseScrollTimer = 0;

// DATA: SBC1.BIN:0x8008E5D4 size=0x2
short gSbc1LowerScrollTimer = 0;

// DATA: SBC1.BIN:0x8008E5D8 size=0x8
RECT gSbc1RankingTextRect = {
320, 256, 8, 12
};

// DATA: SBC1.BIN:0x8008E5E0 size=0x8
RECT gSbc1RankingValueRect = {
320, 268, 8, 12
};

// DATA: SBC1.BIN:0x8008E5E8 size=0x4
CVECTOR gSbc1RankingTextColor = {
128, 128, 128, 32
};

// DATA: SBC1.BIN:0x8008E5EC size=0x2
unsigned short gSbc1UpMask = 0x1000;

// DATA: SBC1.BIN:0x8008E5EE size=0x2
unsigned short gSbc1DownMask = 0x4000;

// DATA: SBC1.BIN:0x8008E5F0 size=0x2
unsigned short gSbc1LeftMask = 0x8000;

// DATA: SBC1.BIN:0x8008E5F2 size=0x2
unsigned short gSbc1RightMask = 0x2000;

// DATA: SBC1.BIN:0x8008E5F4 size=0x2
unsigned short gSbc1TriangleMask = 0x0010;

// DATA: SBC1.BIN:0x8008E5F6 size=0x2
unsigned short gSbc1CrossMask = 0x0040;

// DATA: SBC1.BIN:0x8008E5F8 size=0x2
unsigned short gSbc1SquareMask = 0x0080;

// DATA: SBC1.BIN:0x8008E5FA size=0x2
unsigned short gSbc1CircleMask = 0x0020;

// DATA: SBC1.BIN:0x8008E5FC size=0x2
unsigned short gSbc1Bit9Mask = 0x0200;

// DATA: SBC1.BIN:0x8008E5FE size=0x2
unsigned short gSbc1Bit10Mask = 0x0400;

// DATA: SBC1.BIN:0x8008E600 size=0x2
unsigned short gSbc1SelectMask = 0x0100;

// DATA: SBC1.BIN:0x8008E602 size=0x2
unsigned short gSbc1R1Mask = 0x0008;

// DATA: SBC1.BIN:0x8008E604 size=0x2
unsigned short gSbc1R2Mask = 0x0002;

// DATA: SBC1.BIN:0x8008E606 size=0x2
unsigned short gSbc1L1Mask = 0x0004;

// DATA: SBC1.BIN:0x8008E608 size=0x2
unsigned short gSbc1L2Mask = 0x0001;

// DATA: SBC1.BIN:0x8008E60A size=0x2
unsigned short gSbc1StartMask = 0x0800;

// DATA: SBC1.BIN:0x8008E610 size=0x8
SVECTOR gSbc1ScreenScale = {
0
};

// DATA: SBC1.BIN:0x8008E618 size=0x8
SVECTOR D_8008E618 = {
0
};

// DATA: SBC1.BIN:0x8008E620 size=0x40
SbcRankings gSbc1RaceRankings = {
0
};

// DATA: SBC1.BIN:0x8008E660 size=0x4
int gSbc1GameplayMode = 0;

// DATA: SBC1.BIN:0x8008E664 size=0x4
int gSbc1RunState = 0;

// DATA: SBC1.BIN:0x8008E668 size=0x4
int gSbc1RunTimer = 0;

// DATA: SBC1.BIN:0x8008E66C size=0x4
int gSbc1RunVSyncInterval = 0;

// DATA: SBC1.BIN:0x8008E670 size=0x4
void *gSbc1PlayerCompanion = 0;

// DATA: SBC1.BIN:0x8008E674 size=0x4
BpViewState *D_8008E674 = 0;

// DATA: SBC1.BIN:0x8008E678 size=0x1288
BpRider D_8008E678[1] = {
0
};

// DATA: SBC1.BIN:0x8008F900 size=0x28
GsOT gSbc1OrderingTables[2] = {
0
};

// DATA: SBC1.BIN:0x8008F928 size=0x4
GsOT_TAG *gSbc1FirstOrderingTableTags = 0;

// DATA: SBC1.BIN:0x8008F92C size=0x4
GsOT_TAG *gSbc1SecondOrderingTableTags = 0;

// DATA: SBC1.BIN:0x8008F930 size=0x4
DVECTOR gSbc1ViewCenter = {
0
};

// DATA: SBC1.BIN:0x8008F934 size=0x2
short gSbc1FirstClipX = 0;

// DATA: SBC1.BIN:0x8008F938 size=0x2
short gSbc1ViewWidth = 0;

// DATA: SBC1.BIN:0x8008F93C size=0x8
PACKET *gSbc1PacketBuffers[2] = {
0
};

// DATA: SBC1.BIN:0x8008F944 size=0x4
int gSbc1SceneDrawCount = 0;

// DATA: SBC1.BIN:0x8008F948 size=0x4
int *gSbc1RunWorkspace = 0;

// DATA: SBC1.BIN:0x8008F94C size=0x2
short gSbc1ViewMode = 0;

// DATA: SBC1.BIN:0x8008F950 size=0x4
SbcCourseRecord *D_8008F950 = 0;

// DATA: SBC1.BIN:0x8008F954 size=0x4
int D_8008F954 = 0;

// DATA: SBC1.BIN:0x8008F958 size=0x2
short gSbc1CourseColorIndex = 0;

// DATA: SBC1.BIN:0x8008F95C size=0x10
TILE gSbc1AdditiveFadeTile = {
0
};

// DATA: SBC1.BIN:0x8008F96C size=0x10
TILE gSbc1SubtractiveFadeTile = {
0
};

// DATA: SBC1.BIN:0x8008F97C size=0xC
DR_MODE gSbc1AdditiveDrawMode = {
0
};

// DATA: SBC1.BIN:0x8008F988 size=0xC
DR_MODE gSbc1SubtractiveDrawMode = {
0
};

// DATA: SBC1.BIN:0x8008F994 size=0x4
int gSbc1PlayerViewFlags = 0;

// DATA: SBC1.BIN:0x8008F998 size=0x14
int gSbc1CheckpointTimes[5] = {
0
};

// DATA: SBC1.BIN:0x8008F9AC size=0x4
int gSbc1HighlightedSceneIndex = 0;

// DATA: SBC1.BIN:0x8008F9B0 size=0x4
BpAnimationHeader **gSbc1AnimationTable = 0;

// DATA: SBC1.BIN:0x8008F9B4 size=0x4
BpAnimationHeader **gSbc1AnimationSource = 0;

// DATA: SBC1.BIN:0x8008F9B8 size=0x4
BpModelResources *D_8008F9B8 = 0;

// DATA: SBC1.BIN:0x8008F9BC size=0x4
BpModelHeader *gSbc1SceneModel = 0;

// DATA: SBC1.BIN:0x8008F9C0 size=0x4
BpCoordinateHeader *gSbc1SceneCoordinates = 0;

// DATA: SBC1.BIN:0x8008F9C4 size=0x4
SbcGeometryHeader *D_8008F9C4 = 0;

// DATA: SBC1.BIN:0x8008F9C8 size=0x4
unsigned long *gSbc1RiderModel = 0;

// DATA: SBC1.BIN:0x8008F9CC size=0x4
BpAnimationHeader **D_8008F9CC = 0;

// DATA: SBC1.BIN:0x8008F9D0 size=0x4
unsigned long *gSbc1AlternateRiderModel = 0;

// DATA: SBC1.BIN:0x8008F9D4 size=0x4
BpModelHeader *D_8008F9D4 = 0;

// DATA: SBC1.BIN:0x8008F9D8 size=0x10
GsDOBJ2 D_8008F9D8 = {
0
};

// DATA: SBC1.BIN:0x8008F9E8 size=0x50
GsCOORDINATE2 D_8008F9E8 = {
0
};

// DATA: SBC1.BIN:0x8008FA38 size=0x4
BpModelHeader *gSbc1CourseEffectModel = 0;

// DATA: SBC1.BIN:0x8008FA3C size=0x4
int D_8008FA3C = 0;

// DATA: SBC1.BIN:0x8008FA40 size=0x10
short gSbc1RiderTrickIndices[8] = {
0
};

// DATA: SBC1.BIN:0x8008FA50 size=0x28
POLY_FT4 gSbc1HudPolygon = {
0
};

// DATA: SBC1.BIN:0x8008FA78 size=0x9
char gSbc1HudTimeText[9] = {
0
};

// DATA: SBC1.BIN:0x8008FA88 size=0x4
int gSbc1HudPolygonState = 0;

// DATA: SBC1.BIN:0x8008FA90 size=0x4
int gSbc1CoursePointTolerance = 0;

// DATA: SBC1.BIN:0x8008FA94 size=0x4
int gSbc1CoursePointListCount = 0;

// DATA: SBC1.BIN:0x8008FA98 size=0x8
BpCoursePoint *gSbc1CoursePointLists[2] = {
0
};

// DATA: SBC1.BIN:0x8008FAA0 size=0x8
int gSbc1CoursePointCounts[2] = {
0
};

// DATA: SBC1.BIN:0x8008FAA8 size=0x4
SbcCourseVertex *gSbc1CourseVertices = 0;

// DATA: SBC1.BIN:0x8008FAAC size=0x4
SbcCourseEdge *gSbc1CourseEdges = 0;

// DATA: SBC1.BIN:0x8008FAB0 size=0x2
unsigned short gSbc1CourseVertexCount = 0;

// DATA: SBC1.BIN:0x8008FAB4 size=0x2
unsigned short gSbc1CourseEdgeCount = 0;

// DATA: SBC1.BIN:0x8008FAB8 size=0x4
int gSbc1CollisionCooldown = 0;

// DATA: SBC1.BIN:0x8008FABC size=0x4
int gSbc1CollisionState = 0;

// DATA: SBC1.BIN:0x8008FAC0 size=0x4
int gSbc1LastCollisionIndex = 0;

// DATA: SBC1.BIN:0x8008FAC4 size=0x4
int gSbc1CollisionFlags = 0;

// DATA: SBC1.BIN:0x8008FAC8 size=0x4
SbcCourseRecord *gSbc1CourseStatus = 0;

// DATA: SBC1.BIN:0x8008FACC size=0x4
int gSbc1CollisionCacheCount = 0;

// DATA: SBC1.BIN:0x8008FAD0 size=0x100
int gSbc1CollisionCache[64] = {
0
};

// DATA: SBC1.BIN:0x8008FBD0 size=0x4
int gSbc1TransitionCounter = 0;

// DATA: SBC1.BIN:0x8008FBD8 size=0x8
BpCourseStartSelection gSbc1CourseStartSelection = {
0
};

// DATA: SBC1.BIN:0x8008FBE0 size=0x4
unsigned int gSbc1ControllerState = 0;

// DATA: SBC1.BIN:0x8008FBE4 size=0x48
RacePadState gSbc1ControllerBuffers[2] = {
0
};

// DATA: SBC1.BIN:0x8008FC30 size=0x4
SPRT *gSbc1HudSprites = 0;

// DATA: SBC1.BIN:0x8008FC34 size=0x4
DR_MODE *gSbc1HudDrawModes = 0;

// DATA: SBC1.BIN:0x8008FC38 size=0x4
SPRT *gSbc1DigitSprites = 0;

// DATA: SBC1.BIN:0x8008FC3C size=0x4
DR_MODE *gSbc1DigitDrawModes = 0;

// DATA: SBC1.BIN:0x8008FC40 size=0x4
DVECTOR *gSbc1DigitSizes = 0;

// DATA: SBC1.BIN:0x8008FC44 size=0x34
POLY_GT4 gSbc1GaugeQuad = {
0
};

// DATA: SBC1.BIN:0x8008FC78 size=0x4
SVECTOR *gSbc1SkyVertices = 0;

// DATA: SBC1.BIN:0x8008FC80 size=0x2
short gSbc1MessageBounceIndex = 0;

// DATA: SBC1.BIN:0x8008FC84 size=0x2
short gSbc1MessageBounceTimer = 0;

// DATA: SBC1.BIN:0x8008FC88 size=0x4
int D_8008FC88 = 0;

// DATA: SBC1.BIN:0x8008FC8C size=0x4
int D_8008FC8C = 0;

// DATA: SBC1.BIN:0x8008FC90 size=0x4
int D_8008FC90 = 0;

// DATA: SBC1.BIN:0x8008FC94 size=0x4
int D_8008FC94 = 0;

// DATA: SBC1.BIN:0x8008FC98 size=0x4
int D_8008FC98 = 0;

// DATA: SBC1.BIN:0x8008FCA0 size=0x4
int gSbc1FadeElapsed = 0;

// DATA: SBC1.BIN:0x8008FCA8 size=0x4
BpPathRow *gSbc1PathRows = 0;

// DATA: SBC1.BIN:0x8008FCAC size=0x20
int gSbc1PreviousPathX[8] = {
0
};

// DATA: SBC1.BIN:0x8008FCCC size=0x20
int gSbc1PreviousPathZ[8] = {
0
};

// DATA: SBC1.BIN:0x8008FCEC size=0x10
short gSbc1PathDirections[8] = {
0
};

// DATA: SBC1.BIN:0x8008FCFC size=0x10
short gSbc1PathFlags[8] = {
0
};

// DATA: SBC1.BIN:0x8008FD10 size=0x4
unsigned int gSbc1TextureCycleTimer = 0;

// DATA: SBC1.BIN:0x8008FD14 size=0x2
short gSbc1TextureFrame = 0;

// DATA: SBC1.BIN:0x8008FD18 size=0x120
BpScrollingQuad gSbc1ScrollingQuads[4] = {
0
};

// DATA: SBC1.BIN:0x8008FE38 size=0x18
DR_TWIN gSbc1SecondaryTextureWindows[2] = {
0
};

// DATA: SBC1.BIN:0x8008FE50 size=0x18
DR_TWIN gSbc1TextureWindows[2] = {
0
};

// DATA: SBC1.BIN:0x8008FE68 size=0x148
u_long gSbc1CourseScrollBuffer[82] = {
0
};

// DATA: SBC1.BIN:0x8008FFB0 size=0x80
u_long gSbc1SavedCoursePalette[32] = {
0
};

// DATA: SBC1.BIN:0x80090030 size=0x8
long gSbc1CourseRotationX[2] = {
0
};

// DATA: SBC1.BIN:0x80090038 size=0x8
long gSbc1CourseRotationY[2] = {
0
};

// DATA: SBC1.BIN:0x80090040 size=0x8
long gSbc1CourseRotationZ[2] = {
0
};

// DATA: SBC1.BIN:0x80090048 size=0x8
long gSbc1CoursePositionX[2] = {
0
};

// DATA: SBC1.BIN:0x80090050 size=0x8
long gSbc1CoursePositionY[2] = {
0
};

// DATA: SBC1.BIN:0x80090058 size=0x8
long gSbc1CoursePositionZ[2] = {
0
};

// DATA: SBC1.BIN:0x80090060 size=0x50
GsCOORDINATE2 gSbc1CourseModelCoordinate = {
0
};

// DATA: SBC1.BIN:0x800900B0 size=0x10
GsDOBJ2 gSbc1CourseModelObject = {
0
};

// DATA: SBC1.BIN:0x800900C0 size=0x4
short gSbc1CourseModelScales[2] = {
0
};

// DATA: SBC1.BIN:0x800900C4 size=0x8
SVECTOR gSbc1CourseModelRotation = {
0
};

// DATA: SBC1.BIN:0x800900CC size=0x2
short gSbc1CourseModelYaw = 0;

// DATA: SBC1.BIN:0x800900D0 size=0x2
short gSbc1CourseModelAngle = 0;

// DATA: SBC1.BIN:0x800900D4 size=0x4
short gSbc1CourseModelFrames[2] = {
0
};

// DATA: SBC1.BIN:0x800900D8 size=0x300
u_long gSbc1UpperScrollBuffer[192] = {
0
};

// DATA: SBC1.BIN:0x800903D8 size=0x300
u_long gSbc1LowerScrollBuffer[192] = {
0
};

// DATA: SBC1.BIN:0x800906D8 size=0xC
DR_MODE D_800906D8 = {
0
};

// DATA: SBC1.BIN:0x800906E8 size=0x2C0
EVECTOR gSbc1ClipWorkspace[16] = {
0
};

// DATA: SBC1.BIN:0x800909A8 size=0x30
GsF_LIGHT gSbc1AnimationLights[3] = {
0
};

// DATA: SBC1.BIN:0x800909D8 size=0x4
int *gSbc1CourseValues = 0;

// DATA: SBC1.BIN:0x800909DC size=0x4
unsigned int gSbc1AnimationFlags = 0;

// DATA: SBC1.BIN:0x800909E0 size=0x4
BpRenderEntry *gSbc1RenderEntries = 0;

// DATA: SBC1.BIN:0x800909E4 size=0x4
int gSbc1ClipNearLimit = 0;

// DATA: SBC1.BIN:0x800909E8 size=0x4
int gSbc1RandomPointCount = 0;

// DATA: SBC1.BIN:0x800909F0 size=0x8
SVECTOR gSbc1CachedRotation = {
0
};

// DATA: SBC1.BIN:0x800909F8 size=0x4
CardGameRecord *gSbc1CurrentGameRecord = 0;

// DATA: SBC1.BIN:0x800909FC size=0x4
GsDOBJ2 *gSbc1SceneObjects = 0;

// DATA: SBC1.BIN:0x80090A00 size=0x4
BpPlayer *gSbc1Players = 0;

// DATA: SBC1.BIN:0x80090A04 size=0x4
int gSbc1SessionState = 0;

// DATA: SBC1.BIN:0x80090A08 size=0x4
CardGameSettings *gSbc1GameSettings = 0;

// DATA: SBC1.BIN:0x80090A0C size=0x4
int gSbc1ClipLeft = 0;

// DATA: SBC1.BIN:0x80090A10 size=0x4
int gSbc1ClipTop = 0;

// DATA: SBC1.BIN:0x80090A14 size=0x4
int gSbc1ClipRight = 0;

// DATA: SBC1.BIN:0x80090A18 size=0x4
int gSbc1ClipBottom = 0;

// DATA: SBC1.BIN:0x80090A1C size=0x4
int gSbc1FontCount = 0;

// DATA: SBC1.BIN:0x80090A20 size=0x1A0
BpFont gSbc1Fonts[8] = {
0
};

// DATA: SBC1.BIN:0x80090BC0 size=0x30
GsF_LIGHT gSbc1SessionLights[3] = {
0
};

// DATA: SBC1.BIN:0x80090BF0 size=0x4
BpRandomPoint *gSbc1RandomPoints = 0;

// DATA: SBC1.BIN:0x80090BF4 size=0x4
GsOT *gSbc1ActiveOrderingTable = 0;

// DATA: SBC1.BIN:0x80090BF8 size=0x4
int gSbc1PlayerHeading = 0;

// DATA: SBC1.BIN:0x80090BFC size=0x4
volatile int *gSbc1RunSettings = 0;

// DATA: SBC1.BIN:0x80090C00 size=0x4
GsCOORDINATE2 *gSbc1SceneCoordinateArray = 0;

// DATA: SBC1.BIN:0x80090C04 size=0x4
char *gSbc1ActiveRecordPath = 0;

// DATA: SBC1.BIN:0x80090C08 size=0x4
int gSbc1FirstCourseTrigger = 0;

// DATA: SBC1.BIN:0x80090C0C size=0x4
int gSbc1HudPolygonFrame = 0;

// DATA: SBC1.BIN:0x80090C10 size=0x4
int gSbc1DigitFont = 0;

// DATA: SBC1.BIN:0x80090C14 size=0x4
u_long *gSbc1CourseTextureData = 0;

// DATA: SBC1.BIN:0x80090C18 size=0x4
int gSbc1SecondCourseTrigger = 0;

// DATA: SBC1.BIN:0x80090C1C size=0x4
int gSbc1HudFont = 0;

// DATA: SBC1.BIN:0x80090C20 size=0x4
unsigned int gSbc1RecordOffset = 0;

// DATA: SBC1.BIN:0x80090C24 size=0x4
unsigned int gSbc1RunFrameOrTime = 0;

// DATA: SBC1.BIN:0x80090C28 size=0x4
unsigned int gSbc1RecordFrame = 0;

// DATA: SBC1.BIN:0x80090C30 size=0x4
unsigned int gSbc1RecordIndex = 0;

// DATA: SBC1.BIN:0x80090C34 size=0x4
int gSbc1OverlayData = 0;

// DATA: SBC1.BIN:0x80090C38 size=0x4
CardGameSettings *gSbc1AudioSettings = 0;

// DATA: SBC1.BIN:0x80090C3C size=0x4
CVECTOR gSbc1TrailDefaultColor = {
0
};

// DATA: SBC1.BIN:0x80090C40 size=0x1
unsigned char gSbc1SubtractiveIntensity = 0;

// DATA: SBC1.BIN:0x80090C44 size=0x4
SbcSelectionState *gSbc1Selection = 0;

// DATA: SBC1.BIN:0x80090C48 size=0x4
long gSbc1GeomOffsetX = 0;

// DATA: SBC1.BIN:0x80090C4C size=0x4
int gSbc1SceneDepthLimit = 0;

// DATA: SBC1.BIN:0x80090C50 size=0x4
long gSbc1GeomOffsetY = 0;

// DATA: SBC1.BIN:0x80090C58 size=0x20
MATRIX gSbc1RotationMatrix = {
0
};

// DATA: SBC1.BIN:0x80090C78 size=0x1
unsigned char gSbc1AdditiveIntensity = 0;

// DATA: SBC1.BIN:0x80090C80 size=0x8
SVECTOR gSbc1Rotation = {
0
};

// DATA: SBC1.BIN:0x80090C88 size=0x4
unsigned int gSbc1RecordCounter = 0;

// DATA: SBC1.BIN:0x80090C90 size=0x100
DVECTOR D_80090C90[4][16] = {
0
};

// DATA: SBC1.BIN:0x80090D90 size=0x4
int gSbc1MessageVariant = 0;

// DATA: SBC1.BIN:0x80090D94 size=0x4
int gSbc1FirstControllerState = 0;

// DATA: SBC1.BIN:0x80090D98 size=0x4
int gSbc1SecondControllerState = 0;

// DATA: SBC1.BIN:0x80090D9C size=0x4
BpModelHeader *D_80090D9C = 0;

// DATA: SBC1.BIN:0x80090DA0 size=0x20
MATRIX gSbc1InverseRotationMatrix = {
0
};

// DATA: SBC1.BIN:0x80090DC0 size=0x4
int gSbc1ClipDistance = 0;

// DATA: SBC1.BIN:0x80090DC8 size=0x18
char *D_80090DC8[6] = {
0
};

// DATA: SBC1.BIN:0x80090DE0 size=0x4
int gSbc1CameraClipParameter = 0;

// DATA: SBC1.BIN:0x80090DE8 size=0x4
int D_80090DE8 = 0;

// FUNCTION: SBC1.BIN:0x8005AB6C
int Sbc1RunSbcOneOverlay(FileLoadState *file_load_state)
{
    short saved_course;
    int result;
    void **assets;
    char *base;
    SbcSelectionState *selection;

    ResetSerialConnection();
    base = (char *)&gGameState;
    gSbc1Selection = (SbcSelectionState *)base;
    gSbc1GameSettings = (CardGameSettings *)((char *)&gGameState + 0x2C);
    gSbc1AudioSettings = (CardGameSettings *)((char *)&gGameState + 0x46);
    gSbc1RunSettings = (volatile int *)((char *)&gGameState + 0x50);
    gSbc1CurrentGameRecord = (CardGameRecord *)((char *)&gGameState + 0x59C) + gGameState.selection;
    SpuSetKey(0, 0x800000);
    assets = 0;
    if (gSbc1Selection->mode == 0) {
        assets = (void **)file_load_state->file_18;
        func_800839D0(assets);
        file_load_state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    gSbc1OverlayData = file_load_state->unknown_04;
    saved_course = gSbc1Selection->course;
    switch (gSbc1Selection->mode) {
    case 0:
    case 5:
        gSbc1Selection->course = 14;
        break;
    case 1:
        gSbc1Selection->course = gCdTrackOrder[gSbc1Selection->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = gSbc1Selection;
        if (saved_course != 10) {
            selection->course = gCdTrackOrder[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        gSbc1Selection->course = 15;
        break;
    case 8:
        gSbc1Selection->course = 20;
        break;
    default:
        gSbc1Selection->course = 0;
        break;
    }
    result = func_80062494(file_load_state, 0);
    gSbc1Selection->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    return 3;
handle:
    switch (gSbc1Selection->mode) {
    case 0:
        gSbc1Selection->mode = 1;
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        UploadTim(assets[3]);
        DrawSync(0);
        UploadTim(assets[4]);
        DrawSync(0);
        Sbc1ReleaseLoadedFiles(file_load_state);
        return InitializeCourseSelection((unsigned int *)file_load_state, 2);
    case 1:
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        gSbc1Selection->mode = 0;
        *gSbc1RunSettings = *gSbc1RunSettings + 1;
        if (result == 2) {
            Sbc1ReleaseLoadedFiles(file_load_state);
            result = InitializeCourseSelection((unsigned int *)file_load_state, 1);
            file_load_state->file_5c = 0;
            return result;
        }
        QueueModeAssets((ModeAssetLoadState *)file_load_state, result == 4);
        return 6;
    case 2: goto load_mode;
    case 3: goto load_mode;
    case 4: goto load_mode;
    case 5: goto load_mode;
    case 6: goto load_mode;
    case 7: goto load_mode;
    case 8: goto load_mode;
    default: goto load_mode;
    }
load_mode:
    QueueModeAssets((ModeAssetLoadState *)file_load_state, 0);
    return 3;
reset:
    ResetSerialConnection();
    QueueFileSet(file_load_state, 1);
    return 3;
}

// FUNCTION: SBC1.BIN:0x8005AEB4
void Sbc1ReleaseLoadedFiles(FileLoadState *file_load_state)
{
    void *allocation;
    void **entry;
    int file_index;

    if (gGameState.mode < 2 && (file_index = 2, gGameState.mode >= 0)) {
        entry = (void **)&file_load_state->file_5c;
        do {
            allocation = *entry;
            if (allocation != 0 && (unsigned int)allocation < (unsigned int)file_load_state->unknown_04) {
                FreeHeapBlock(allocation);
            }
            file_index++;
            entry++;
        } while (file_index < 16);
    }
}

// FUNCTION: SBC1.BIN:0x8005B6B8
void Sbc1FreePlayerResources(void)
{
    int index;
    int offset;
    BpPlayer **player;
    void **allocation;

    index = 0;
    player = &gSbc1Players;
    allocation = &gSbc1PlayerCompanion;
    do {
        index++;
        Sbc1FreeTrail((*player)->effects);
        FreeHeapBlock(*allocation++);
        FreeHeapBlock(*player++);
    } while (index < 1);
    offset = 0;
    do {
        FreeHeapBlock(*(void **)((char *)&gSbc1FirstOrderingTableTags + offset));
        FreeHeapBlock(*(void **)((char *)&gSbc1SecondOrderingTableTags + offset));
        offset += 8;
    } while (offset < 1);
    FreeHeapBlock(gSbc1RunWorkspace);
    Sbc1FreeSkyRings();
}

// FUNCTION: SBC1.BIN:0x8005B77C
void Sbc1BeginRenderFrame(void)
{
    GsOT *ordering_table;
    int buffer_index = GsGetActiveBuff();
    GsOT **current_ordering_table;
    int index;
    GsOT_TAG *tags;

    GsSetWorkBase(gSbc1PacketBuffers[buffer_index]);
    index = 0;
    current_ordering_table = &gSbc1ActiveOrderingTable;
    ordering_table = &gSbc1OrderingTables[buffer_index];
    do {
        *current_ordering_table = ordering_table;
        current_ordering_table++;
        tags = ordering_table->org;
        ordering_table += 2;
        index++;
        ClearOTagR((u_long *)tags, 0x800);
    } while (index < 1);
}

// FUNCTION: SBC1.BIN:0x8005B814
unsigned int Sbc1UpdateRunAccumulator(unsigned int amount, int update_mode)
{
    switch (update_mode) {
    case 0:
        gSbc1RunAccumulator = amount;
        break;
    case 1:
        if (gSbc1RunAccumulator < ~amount)
            gSbc1RunAccumulator += amount;
        break;
    }
    return gSbc1RunAccumulator;
}

// FUNCTION: SBC1.BIN:0x8005B86C
void Sbc1StartRunTimer(void)
{
    if (gSbc1RunTimer < 0) {
        gSbc1RunTimer = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8005B890
void Sbc1AdvanceRunTimer(void)
{
    if (gSbc1RunTimer >= 0) {
        gSbc1RunTimer++;
    }
}

// FUNCTION: SBC1.BIN:0x8005B8B4
void Sbc1SetRunMode(int vsync_interval)
{
    if (vsync_interval >= 0 && vsync_interval != 1) {
        gSbc1RunVSyncInterval = vsync_interval;
    }
}

// FUNCTION: SBC1.BIN:0x8005B8D4
void Sbc1DrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gSbc1AdditiveFadeTile.r0 = intensity;
        gSbc1AdditiveFadeTile.g0 = intensity;
        gSbc1AdditiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gSbc1AdditiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        Sbc1AppendDrawModeCopy(&ordering_table->org[3], &gSbc1AdditiveDrawMode);
    }
}

// FUNCTION: SBC1.BIN:0x8005B9AC
void Sbc1DrawSubtractiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gSbc1SubtractiveFadeTile.r0 = intensity;
        gSbc1SubtractiveFadeTile.g0 = intensity;
        gSbc1SubtractiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gSbc1SubtractiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        Sbc1AppendDrawModeCopy(&ordering_table->org[3], &gSbc1SubtractiveDrawMode);
    }
}

// FUNCTION: SBC1.BIN:0x8005BA84
void Sbc1ConfigureViewports(int split_mode)
{
    switch (split_mode) {
    case 1:
        gSbc1ViewCenter.vx = gScreenWidth / 4;
        gSbc1ViewCenter.vy = gScreenHeight / 2;
        gSbc1FirstClipX = gScreenWidth * 3 / 4;
        gSbc1FirstClipY = gScreenHeight / 2;
        gSbc1FirstClipX = 0;
        gSbc1FirstClipY = 0;
        gSbc1ViewWidth = gScreenWidth / 2;
        gSbc1ViewHeight = gScreenHeight;
        ((DVECTOR *)gSbc1PacketBuffers)[0].vx = gScreenWidth / 2;
        ((DVECTOR *)gSbc1PacketBuffers)[0].vy = 0;
        ((DVECTOR *)gSbc1PacketBuffers)[1].vx = gScreenWidth / 2;
        ((DVECTOR *)gSbc1PacketBuffers)[1].vy = gScreenHeight;
        break;
    case 2:
        gSbc1ViewCenter.vx = gScreenWidth / 2;
        gSbc1ViewCenter.vy = gScreenHeight / 4;
        gSbc1FirstClipX = gScreenWidth / 2;
        gSbc1FirstClipY = gScreenHeight * 3 / 4;
        gSbc1FirstClipX = 0;
        gSbc1FirstClipY = 0;
        gSbc1ViewWidth = gScreenWidth;
        gSbc1ViewHeight = gScreenHeight / 2;
        ((DVECTOR *)gSbc1PacketBuffers)[0].vx = 0;
        ((DVECTOR *)gSbc1PacketBuffers)[0].vy = gScreenHeight / 2;
        ((DVECTOR *)gSbc1PacketBuffers)[1].vx = gScreenWidth;
        ((DVECTOR *)gSbc1PacketBuffers)[1].vy = gScreenHeight / 2;
        break;
    default:
        gSbc1FirstClipX = 0;
        gSbc1FirstClipY = 0;
        gSbc1ViewCenter.vx = gScreenWidth / 2;
        gSbc1ViewCenter.vy = gScreenHeight / 2;
        gSbc1ViewWidth = gScreenWidth;
        gSbc1ViewHeight = gScreenHeight;
        break;
    }
}

// FUNCTION: SBC1.BIN:0x8005D1C4
void Sbc1RenderGameplayFrame(int current_mode, int next_mode, int render_mode)
{
    int player_index;
    GsOT **current_ordering_table;
    GsOT **base_ordering_table;
    int offset;
    int result[2];
    RECT *clip;
    int color;
    GsOT *ordering_table;

    player_index = 0;
    base_ordering_table = &gSbc1ActiveOrderingTable;
    Sbc1DrawPlayerHud(*base_ordering_table, gSbc1Players, current_mode, next_mode);
    result[0] = Sbc1RenderPlayerView(*base_ordering_table, 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        Sbc1ScrollCourseTexture();
    }
    VSync(gSbc1RunVSyncInterval);
    current_ordering_table = base_ordering_table;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((char *)&gSbc1ViewCenter.vx + offset),
                    *(short *)((char *)&gSbc1ViewCenter.vy + offset));
        clip = (RECT *)&gSbc1FirstClipX + player_index;
        GsSetClip(clip);
        if (*(int *)((char *)result + offset) == -1) {
            color = gSbc1CourseColorIndex * 8;
            GsSortClear((&gSbc1CourseColors[0].clear.r)[color], (&gSbc1CourseColors[0].clear.g)[color],
                        (&gSbc1CourseColors[0].clear.b)[color], gSbc1ActiveOrderingTable);
        } else {
            Sbc1AppendViewportTile(*current_ordering_table, player_index, clip, 0, 0, 0);
        }
        ordering_table = *current_ordering_table++;
        offset += 4;
        player_index++;
        DrawOTag((u_long *)(ordering_table->org + 0x7FF));
    } while (player_index < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: SBC1.BIN:0x8005D360
int Sbc1RenderPlayerView(GsOT *ordering_table, int player_index, int current_mode, int next_mode, int render_mode)
{
    BpPlayer *player;
    BpViewState *view_state;
    BpMotion *motion;
    int state;
    int active;
    int mode_changed;
    int resolved_mode;
    int index;
    BpPlayer **entry;
    BpPlayer *other_player;

    player = (&gSbc1Players)[player_index];
    view_state = *(BpViewState **)(player->unknown_0200 + 0x4D8);
    state = view_state->state;
    active = *(int *)(player->unknown_0200 + 0x538);
    mode_changed = -(current_mode != next_mode);
    motion = (BpMotion *)(player->unknown_0000 + 0x28);
    Sbc1DrawRunHud(ordering_table, player, current_mode, next_mode);
    if (current_mode == next_mode && current_mode != 3) {
        index = 0;
        if (*(short *)(player->unknown_0200 + 0x46FE) == 0) {
            if (((*(unsigned int *)(player->unknown_0000 + 0x80) ^
                   *(unsigned int *)(player->unknown_0000 + 0xD8)) &
                  *(unsigned int *)(player->unknown_0000 + 0x80) & gSbc1TriangleMask) != 0) {
                if (current_mode == 0 && (unsigned int)(state - 3) >= 2) {
                    index = -(active == 0);
                }
            } else if (current_mode == 5) {
                if (state == 1) index = -1;
            } else if (*(short *)(player->unknown_0200 + 0x4700) != 0) {
                if (view_state->previous_state != state && active == 0) index = -1;
            } else if (active != 0) {
                if (*(int *)(player->unknown_0200 + 0x53C) == 0) {
                    view_state->previous_state = state;
                    if (state == 1) index = -1;
                }
            } else if (*(int *)(player->unknown_0200 + 0x53C) != 0 && view_state->previous_state != state) {
                index = -1;
            }
        } else if (*(short *)(player->unknown_0200 + 0x4700) == 0) {
            view_state->previous_state = state;
            if (state == 1) index = -1;
        }
        if (index == -1 && (*(BpPoseInput **)(player->unknown_4910 + 8))->amount < 0) {
            Sbc1ResetViewTimer(player);
            state = view_state->state;
            Sbc1SetCameraState(player, state);
        }
    }
    func_80061350(player, mode_changed);
    Sbc1DrawScene(ordering_table, view_state, &motion->x, 1, view_state->data);
    GsScaleScreen(&gSbc1ScreenScale);
    resolved_mode = Sbc1ResolvePlayerMode(gSbc1Selection->selection, motion->mode);
    if (resolved_mode == -1) {
        int fade;
        fade = 150;
        if (next_mode != 3) fade = -1;
        func_800785E4(ordering_table, (int *)(gSbc1ScratchOffset * 4 + 0x1F800000), fade);
    }
    if (gSbc1PlayerViewFlags != 0) {
        if (state != 3 && state != 5) {
            func_800792BC(ordering_table, motion->camera_x - motion->previous_x,
                         motion->camera_y - motion->previous_y,
                         motion->camera_z - motion->previous_z,
                         1, (int *)(gSbc1ScratchOffset * 4 + 0x1F800000), current_mode != next_mode);
        } else {
            func_800792BC(ordering_table, 0, 0, 0, 1, (int *)(gSbc1ScratchOffset * 4 + 0x1F800000), 0);
        }
    }
    index = 0;
    entry = &gSbc1Players;
    do {
        other_player = *entry;
        if (*(int *)(other_player->unknown_0200 + 0xABC) != 0) {
            if (index == player_index) {
                if (state == 1 && view_state->timer < 0 && active == 0 &&
                    *(short *)(player->unknown_0200 + 0x46FE) != 3) goto next;
                *(int *)(other_player->unknown_0000 + 0x1A0) = 0;
                *(int *)(other_player->unknown_0000 + 0x1A4) = 0;
                *(int *)(other_player->unknown_0000 + 0x1A8) = 0;
            } else {
                if (render_mode == 0) goto next;
                *(int *)(other_player->unknown_0000 + 0x1A0) = *(int *)(other_player->unknown_0000 + 0x2C) - motion->x;
                *(int *)(other_player->unknown_0000 + 0x1A4) = *(int *)(other_player->unknown_0000 + 0x30) - motion->y;
                *(int *)(other_player->unknown_0000 + 0x1A8) = *(int *)(other_player->unknown_0000 + 0x34) - motion->z;
            }
            func_80079C80(ordering_table, other_player->effects, (GsCOORDINATE2 *)(other_player->unknown_0000 + 0x188));
            Sbc1DrawPlayerObjects(ordering_table, other_player, index);
            *(int *)(other_player->unknown_0000 + 0x1A0) = 0;
            *(int *)(other_player->unknown_0000 + 0x1A4) = 0;
            *(int *)(other_player->unknown_0000 + 0x1A8) = 0;
        }
next:
        index++;
        entry++;
    } while (index < 1);
    Sbc1DrawPlayerEffects(ordering_table, player);
    return resolved_mode;
}

// FUNCTION: SBC1.BIN:0x8005D784
void Sbc1AppendViewportTile(GsOT *ordering_table, int player_index, RECT *clip,
                   unsigned char red, unsigned char green, unsigned char blue)
{
    TILE *tile = (TILE *)gPacketCursor;

    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->r0 = red;
    tile->g0 = green;
    tile->b0 = blue;
    tile->x0 = -clip->w / 2;
    tile->y0 = -clip->h / 2;
    tile->w = clip->w;
    tile->h = clip->h;
    ((GsOT_TAG *)tile)->p = ordering_table->org[0x7FF].p;
    ordering_table->org[0x7FF].p = (unsigned long)tile;
    gPacketCursor = (PACKET *)(tile + 1);
}

// FUNCTION: SBC1.BIN:0x8005D844
int Sbc1ResolvePlayerMode(int course_id, int player_mode)
{
    int resolved_mode = -1;

    switch (course_id) {
    case 0:
        if ((unsigned int)(player_mode - 0x71) < 0x11) resolved_mode = 0;
        break;
    case 7:
        if ((unsigned int)(player_mode - 0x30) < 5) resolved_mode = 0;
        break;
    case 8:
        if ((unsigned int)(player_mode - 100) < 6) resolved_mode = 0;
        break;
    case 9:
        if ((unsigned int)(player_mode - 4) < 0x30 ||
            (unsigned int)(player_mode - 0x39) < 0x10 ||
            (unsigned int)(player_mode - 0x50) < 0x73) resolved_mode = 0;
        break;
    }
    return resolved_mode;
}

// FUNCTION: SBC1.BIN:0x8005D8E8
void Sbc1DrawScene(GsOT *ordering_table, BpViewState *view_state, int *position, int near_depth, void *scene_entry_index)
{
    int related;
    int run_workspace_index;
    int empty = -1;

    gSbc1SceneDrawCount = 0;
    for (run_workspace_index = 19; run_workspace_index >= 0; run_workspace_index--) {
        gSbc1RunWorkspace[run_workspace_index] = empty;
    }
    run_workspace_index = 0;
    GsSetLightMatrix(&gIdentityMatrix);
    gSbc1HighlightedSceneIndex = -1;
    do {
        related = gSbc1RenderEntries[(int)scene_entry_index].related[run_workspace_index];
        if (related >= 0) {
            func_8005DA38(ordering_table, view_state, position, related, -1, 0, 1, 0, 0);
        }
        run_workspace_index++;
    } while (run_workspace_index < 3);
    gSbc1HighlightedSceneIndex = (int)scene_entry_index;
    func_8005DA38(ordering_table, view_state, position, (int)scene_entry_index, -1, 0, gSbc1SceneDepthLimit, near_depth, 2);
}

// FUNCTION: SBC1.BIN:0x8005DA38
void func_8005DA38(GsOT *ot, BpViewState *state, int *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)gSbc1RenderEntries + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int selection = gSbc1Selection->selection;
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < gSbc1SceneDrawCount; found++) {
        if (gSbc1RunWorkspace[found] == index) break;
    }

    visit = found == gSbc1SceneDrawCount;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= position[0];
        entry->objects[0].object->coord2->coord.t[1] -= position[1];
        entry->objects[0].object->coord2->coord.t[2] -= position[2];
        entry->objects[0].object->coord2->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            BpRenderCamera *camera = (BpRenderCamera *)state;

            direction.vx = camera->target_x - camera->origin_x;
            direction.vy = camera->target_y - camera->origin_y;
            direction.vz = camera->target_z - camera->origin_z;
            if (camera->rotated) {
                PushMatrix();
                ApplyMatrixLV(&camera->rotation, &direction, &direction);
                PopMatrix();
            }
            near_object = Sbc1TestViewPlane(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = gSbc1SceneDrawCount;
            gSbc1SceneDrawCount++;
            gSbc1RunWorkspace[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&gSbc1ScreenScale);
                shift += gSbc1ObjectDepthShift;
            } else {
                GsScaleScreen(&D_8008E618);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (D_80090DE8 != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == gSbc1HighlightedSceneIndex) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + gSbc1ScratchOffset;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gSbc1ScratchOffset;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + gSbc1ScratchOffset;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gSbc1ScratchOffset;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + gSbc1ScratchOffset;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gSbc1ScratchOffset;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_80083B5C(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            Sbc1DrawCourseEffects(ot, shift, selection, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += position[0];
        entry->objects[0].object->coord2->coord.t[1] += position[1];
        entry->objects[0].object->coord2->coord.t[2] += position[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && gSbc1SceneDrawCount < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DA38(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DA38(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8005E104
void Sbc1DrawPlayerObjects(GsOT *ordering_table, BpPlayer *player, int unused_index)
{
    int depth_shift = gSbc1ObjectDepthShift + 3;
    int object_index;
    MATRIX local_screen;
    MATRIX local_world;
    SVECTOR rotation;
    int object_count = ((BpRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((BpRenderView *)player)->objects;
    int forward = ((BpRenderView *)player)->forward_order;
    int offset;
    GsDOBJ3 *model_object;
    int reverse_index;
    int invalid;

    Sbc1UpdateObjectAttributes(player);
    object_index = 0;
    if (object_count > 0) {
        offset = 0;
        do {
            model_object = (GsDOBJ3 *)((unsigned char *)objects + offset);
            if (forward == 0) {
                reverse_index = object_count - 1;
                reverse_index -= object_index;
                invalid = reverse_index * 24;
                model_object = (GsDOBJ3 *)((unsigned char *)objects + invalid);
            }
            reverse_index = model_object->id;
            invalid = -1;
            if (reverse_index != invalid && model_object->pmd != 0) {
                model_object->attribute = 0;
                GsGetLws(model_object->coord2, &local_world, &local_screen);
                GsSetLsMatrix(&local_screen);
                GsSortObject3(model_object, ordering_table, depth_shift);
            }
            object_index++;
            offset += sizeof(GsDOBJ3);
        } while (object_index < object_count);
    }
    GsGetLs(&((BpRenderView *)player)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ordering_table->org += 4;
    Sbc1DrawSurfaceMarker(ordering_table, player, depth_shift);
    ordering_table->org -= 4;
}

// FUNCTION: SBC1.BIN:0x8005E254
void Sbc1DrawCourseEffects(GsOT *ordering_table, int effect_variant, int selection, int variant_index)
{
    int offset = 0;

    do {
        if (selection == *(short *)((char *)gSbc1EffectCourseIds + offset) &&
            variant_index == *(short *)((char *)gSbc1EffectCourseIds + offset + 2)) {
            switch (selection) {
            case 2:
                gPacketCursor = Sbc1DrawCourseQuad(ordering_table, *(short *)&gSbc1CourseEffectIndex,
                                          gPacketCursor, effect_variant);
                break;
            case 7:
                Sbc1ScrollUpperTexture();
                break;
            case 9:
                Sbc1ScrollLowerTexture();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);
    if (selection == 9 &&
        ((unsigned int)(variant_index - 142) < 3 || (unsigned int)(variant_index - 180) < 5)) {
        Sbc1CycleTextureFrames(gSbc1CourseTextureData);
    }
}

// FUNCTION: SBC1.BIN:0x8005E38C
void Sbc1DrawPlayerEffects(GsOT *ordering_table, BpPlayer *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int depth_shift = gSbc1ObjectDepthShift + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player + 0x28);
    int effect_mode = motion->mode;
    int *position = &motion->x;

    switch (gSbc1Selection->selection) {
    case 3:
        if ((unsigned int)(effect_mode - 99) < 12) {
            kind = 0;
        } else {
            offset = 8;
            if (effect_mode < 148) break;
            kind = 1;
        }
        flags = -1;
        offset = 8;
        break;
    case 4:
        if (effect_mode == 83) {
            kind = 0;
            flags = -1;
            offset = 48;
        }
        break;
    }
    if ((unsigned int)(gSbc1Selection->mode - 1) < 2 && kind >= 0) {
        ordering_table->org += offset;
        Sbc1DrawEffectObject(ordering_table, kind, (short)flags >> 15, (short)gSbc1CourseEffectIndex,
                      position, depth_shift, (void *)(gSbc1ScratchOffset * 4 + 0x1F800000));
        ordering_table->org -= offset;
    }
}

// FUNCTION: SBC1.BIN:0x8005E4CC
int Sbc1TestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
{
    int x, y, z;
    VECTOR difference;
    int delta_x, delta_y, delta_z;
    int normal_x, normal_y, normal_z;
    int offset, first_plane_distance, second_plane_distance;

    if (origin) {
        x = origin->vx;
        y = origin->vy;
        z = origin->vz;
    } else {
        x = 0;
        y = 0;
        z = 0;
    }
    normal_x = normal->vx;
    normal_y = normal->vy;
    normal_z = normal->vz;
    delta_x = x - normal_x;
    delta_y = y - normal_y;
    delta_z = z - normal_z;
    offset = -(delta_x * normal_x + delta_y * normal_y + delta_z * normal_z);
    first_plane_distance = x * normal_x + y * normal_y + z * normal_z + offset;
    second_plane_distance = matrix->t[0] * normal_x + matrix->t[1] * normal_y + matrix->t[2] * normal_z + offset;
    difference.vx = delta_x;
    difference.vy = delta_y;
    difference.vz = delta_z;
    if ((first_plane_distance > 0 && second_plane_distance >= 0) || (first_plane_distance < 0 && second_plane_distance <= 0)) {
        return -1;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x8005E5F8
void Sbc1UpdateObjectAttributes(BpPlayer *player)
{
    int scratch[2];
    GsDOBJ3 *model_object = ((BpRenderView *)player)->objects;
    int object_count = ((BpRenderView *)player)->object_count;
    int object_index = 0;
    GsCOORDINATE2 *coordinate;

    ((BpRenderView *)player)->coordinate.flg = 0;
    *(int *)((unsigned char *)player + 0xC58) = 0;
    if (object_count > 0) {
        do {
            coordinate = model_object->coord2;
            model_object++;
            object_index++;
            coordinate->flg = 0;
        } while (object_index < object_count);
    }
}

// FUNCTION: SBC1.BIN:0x8005E638
void Sbc1UpdatePlayerSound(BpPlayer *player, int distance)
{
    int enabled;
    int mode;
    int boost_enabled;
    int angle;

    mode = *(short *)((unsigned char *)player + 0x72E);
    boost_enabled = *(int *)((unsigned char *)player + 0x724);
    enabled = -(*(short *)((unsigned char *)player + 0x96) == 0);
    angle = ratan2(-*(int *)((unsigned char *)player + 0x48E0),
                   -*(int *)((unsigned char *)player + 0x48E8))
            - *(short *)((unsigned char *)player + 0x1DA);
    angle = (short)(angle * 0x100000 >> 20);
    switch (gSbc1Selection->selection) {
    case 3:
    case 5:
    case 9:
        if (*(int *)((unsigned char *)player + 0x148) == -1 && enabled == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(**(unsigned short **)((unsigned char *)player + 0x6D8) - 3) < 2) {
        enabled = 0;
    }
    func_8007D7D0(distance, (short)angle, enabled, mode, boost_enabled);
}

// FUNCTION: SBC1.BIN:0x8005E754
void Sbc1DrawRunHud(GsOT *ordering_table, BpPlayer *player, int current_mode, int next_mode)
{
    int current_score_index;
    int draw_value;
    unsigned char *work;
    int mode_changed;
    unsigned int saved_value;

    mode_changed = -(current_mode != next_mode);
    current_score_index = *(short *)((unsigned char *)player + 0x882) - 1;
    work = (unsigned char *)player + 0x7C8;
    if (current_score_index < 0) {
        current_score_index = 0;
    }
    saved_value = *(unsigned short *)((unsigned char *)player + 0x76C);
    if ((*(BpViewState **)((unsigned char *)player + 0x6D8))->state == 1 ||
        gSbc1Selection->mode == 6) {
        *(short *)((unsigned char *)player + 0x7BA) =
            Sbc1SlideHudIcon(ordering_table, *(short *)((unsigned char *)player + 0x7C0),
                          *(short *)((unsigned char *)player + 0x7BA), 0, 0);
    } else {
        *(short *)((unsigned char *)player + 0x7BA) = 200;
    }
    draw_value = 120;
    if (gSbc1ViewMode != 0) {
        Sbc1DrawScoreBreakdown(ordering_table, &((BpRunPlayer *)player)->current_score[current_score_index].score,
                      work + 0x44, mode_changed, draw_value);
    }
    draw_value = -1;
    if (next_mode != 3) {
        int value = *(short *)((unsigned char *)player + 0xCAE);
        int count = *(short *)((unsigned char *)player + 0x882);
        Sbc1DrawRunSplits(ordering_table, (unsigned char *)player + 0xE08,
                      value,
                      ((BpRunPlayer *)player)->current_score,
                      count,
                      0, 0, draw_value, saved_value);
    }
}

// FUNCTION: SBC1.BIN:0x8005E8A8
void Sbc1DrawPlayerHud(GsOT *ordering_table, BpPlayer *player, int current_mode, int next_mode)
{
    int changed = -(current_mode != next_mode);

    Sbc1DrawAnimatedBanner(ordering_table, (unsigned char *)player + 0x7C8, changed);
    if (next_mode == 3 && gSbc1GameplayMode < 8) {
        if (gSbc1GameplayMode < 6) {
            return;
        }
        Sbc1DrawConditionalHudIcon(ordering_table, changed);
    }
}

// FUNCTION: SBC1.BIN:0x8005EBD8
void Sbc1UpdatePlayerHeading(void)
{
    int partner_index, partner_index_2;
    BpCollisionPlayer *collision_player, *other_collision_player;
    VECTOR *position, *previous_vector;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((BpPlayerReset *)gSbc1Players)->word_48f8;

    for (partner_index = 0; partner_index < 1; partner_index++) {
        partner[partner_index] = -1;
    }
    for (partner_index = 0; partner_index < 1; partner_index++) {
        collision_player = (BpCollisionPlayer *)(&gSbc1Players)[partner_index];
        position = &collision_player->position;
        previous_vector = &collision_player->previous;
        for (partner_index_2 = 0; partner_index_2 < 1; partner_index_2++) {
            if (partner_index == partner_index_2 || partner[partner_index_2] >= 0) continue;
            other_collision_player = (BpCollisionPlayer *)(&gSbc1Players)[partner_index_2];
            distance = position->vy - other_collision_player->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                func_800710A4((SbcCoursePlayer *)collision_player, previous_vector, position,
                              &other_collision_player->position, 60)) {
                partner[partner_index] = partner_index_2;
                partner[partner_index_2] = partner_index;
                break;
            }
        }
    }
    for (partner_index = 0; partner_index < 1; partner_index++) {
        partner_index_2 = partner[partner_index];
        if (partner_index_2 < 0) continue;
        if (((BpCollisionPlayer *)(&gSbc1Players)[partner_index])->state[0x32] >= 0) continue;
        collision_player = (BpCollisionPlayer *)(&gSbc1Players)[partner_index];
        other_collision_player = (BpCollisionPlayer *)(&gSbc1Players)[partner_index_2];
        movement.vx = collision_player->position.vx - collision_player->previous.vx;
        movement.vy = collision_player->position.vy - collision_player->previous.vy;
        movement.vz = collision_player->position.vz - collision_player->previous.vz;
        other_movement.vx = other_collision_player->position.vx - other_collision_player->previous.vx;
        other_movement.vy = other_collision_player->position.vy - other_collision_player->previous.vy;
        other_movement.vz = other_collision_player->position.vz - other_collision_player->previous.vz;

        distance = ratan2(movement.vx, movement.vz);
        angle = ratan2(other_movement.vx, other_movement.vz);
        angle = (distance - angle) << 20 >> 20;
        if (angle > 0) {
            other_movement.vx = -other_movement.vx;
            other_movement.vy = -other_movement.vy;
            other_movement.vz = -other_movement.vz;
        }
        if (angle < 0) angle = -angle;
        if (angle <= 0x400) {
            degrees = angle * 90 / 0x400;
        } else {
            degrees = (0x800 - angle) * 90 / 0x400;
        }
        angle = degrees + collision_player->parameters[5];
        angle = angle < 0 ? 0 : angle;
        angle = angle > 90 ? 90 : angle;
        gSbc1PlayerHeading = angle;
        Sbc1ApplyImpactResponse((BpPlayer *)collision_player, &movement, &other_movement, 70);
        gSbc1PlayerHeading = 0;
        angle = ratan2(((BpPlayerReset *)collision_player)->vector_48e0.vx,
                       ((BpPlayerReset *)collision_player)->vector_48e0.vz);
        if (!((BpMotionPlayer *)collision_player)->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        ((BpMotionPlayer *)collision_player)->heading = angle;
    }
}

// FUNCTION: SBC1.BIN:0x8005EF2C
void Sbc1InitializePlayerHud(int hud_mode, unsigned int flags)
{
    BpPlayer *resource;
    BpPlayer **current_player;
    int index;
    int zero;
    int result;
    unsigned int selected;
    GsOT **ordering_tables;

    index = 0;
    zero = 0;
    ordering_tables = &gSbc1ActiveOrderingTable;
    current_player = &gSbc1Players;
    do {
        resource = *current_player;
        selected = 0;
        if (index == 0) {
            result = 2;
            if (hud_mode == result) {
                selected = flags & -(**(short **)(resource->unknown_0200 + 0x4d8) != 3);
            }
        }
        current_player++;
        index++;
        result = Sbc1DrawDistanceIndicator(*ordering_tables, resource, selected, zero, zero);
        *(int *)(resource->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: SBC1.BIN:0x8005EFF8
int Sbc1CalculateRunScore(int selection, int score, int elapsed, int penalty)
{
    int run_score;

    score += 2500;
    score += (gSbc1CourseTargetTimes[selection] - elapsed) / 20;
    if (penalty != 0) {
        run_score = score - penalty * 10;
    } else {
        run_score = score + 500;
    }
    if (run_score < 0) {
        run_score = 0;
    }
    return run_score;
}

// FUNCTION: SBC1.BIN:0x8005F060
void func_8005F060(BpPlayer *player, BpRider *rider, int reset, int placement)
{
    VECTOR position;
    VECTOR velocity;
    int index;
    int speed;
    BpStartMotion *motion;
    BpViewState *view;
    int angle;
    BpRenderEntry *entry;
    BpRenderEntry *table;
    BpRiderTuning *tuning;

    {
        BpPlayerInit *state = (BpPlayerInit *)player;
        BpRider *source = rider;
        int tuning_index;

        index = source->active;
        state->rider = source;
        table = gSbc1RenderEntries;
        motion = state->motion;
        tuning = &state->tuning;
        state->profile = source->profile;
        state->variant = source->variant;
        state->alternate = source->alternate;
        angle = (state->reverse != 0) << 11;
        state->byte_4917 = source->unknown_5b;
        tuning_index = source->tuning.index;
        entry = table + index;
        tuning->word_44 = 0;
        tuning->word_48 = 0;
        state->value_72c = 0;
        tuning->index = tuning_index;
        state->tuning_mode = Sbc1ApplyRiderTuning(tuning, 0);
    }

    Sbc1InitializePlayerCamera(player);
    Sbc1InitializeMotionState(&motion->state.motion, 0, 0, 0, 0, 0);
    view = (BpViewState *)motion;
    view->unknown_06 = 0;
    view->timer = -1;
    view->unknown_02 = 0;
    view->previous_state = 0;
    motion->state.saved_height = index;
    motion->x = 0;
    motion->y = 0;
    motion->z = 0;

    {
        BpPlayerInit *state = (BpPlayerInit *)player;

        Sbc1CopySetupValues(&state->setup, (BpSetupSource *)rider, &state->progress);
        ((BpAnimationState *)&state->setup)->word_4e0 = 1;
    }

    if (placement == -1) {
        int maximum = -1;
        int related_index;

        speed = 0;
        do {
            related_index = 0;
        } while (0);
        while (related_index < 3) {
            int related_value = entry->related[related_index];
            if (related_value < maximum)
                related_value = maximum;
            maximum = related_value;
            related_index++;
        }

        angle = (short)Sbc1GetPathPosition(rider->character, index,
                                      (short)maximum, &position, (short)gSbc1CourseEffectIndex);
        position.vx -= ((BpSceneModelView *)entry)->position[0];
        position.vy = 0;
        position.vz -= ((BpSceneModelView *)entry)->position[2];

        speed = ((BpRiderTuningValues *)tuning)->speed;
        velocity.vx = -(speed >> 6) * (rsin(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(angle) >> 6);
        if (((BpPlayerInit *)player)->surfaces[0].mode == 0)
            velocity.vy = ((BpPlayerInit *)player)->velocity.vy;
        if (((BpPlayerInit *)player)->reverse != 0)
            angle = (int)((unsigned int)(angle + 0x800) << 20) >> 20;
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }

    if (reset == -1) {
        BpPlayerInit *state;
        BpSurfaceState *surface;
        int i;

        Sbc1ResetTrail(player->effects);
        state = (BpPlayerInit *)player;
        surface = &state->surfaces[3];
        surface->y = 0x800;
        surface->surface = -1;
        surface->kind = 0;
        surface->x = 0;
        surface->z = 0;
        surface->mode = 2;
        surface->height = 0;
        surface->word_18 = 0;
        surface->word_54 = 0;
        surface->word_50 = 0;
        for (i = 0; i < 3; i++) {
            state->surfaces[i].kind = 0;
            state->surfaces[i].x = 0;
            state->surfaces[i].y = 0x800;
            state->surfaces[i].z = 0;
            state->surfaces[i].surface = -1;
            state->surfaces[i].mode = 2;
            state->surfaces[i].height = 0;
            state->surfaces[i].word_18 = 0;
            state->surfaces[i].word_54 = 0;
            state->surfaces[i].word_50 = 0;
        }

        if (rider->option < 0) {
            BpStartPlayer *start = (BpStartPlayer *)player;

            Sbc1PlacePlayerOnSurface(start, rider->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int mode = ((BpPlayerInit *)player)->rider->variant;
            short remainder = mode % 2;

            if (remainder != 0)
                direction = -1;
            Sbc1SetStartPosition((BpStartPlayer *)player, gSbc1Selection->selection, direction);
        }
    }

    {
        BpPlayerInit *state = (BpPlayerInit *)player;

        Sbc1ResetPlayerState(player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}

// FUNCTION: SBC1.BIN:0x8005F478
void Sbc1CopySetupValues(BpSetupState *setup_state, BpSetupSource *setup_source, int *progress)
{
    setup_state->values = setup_source->values;
    setup_state->word_0c = setup_source->word_0c;
    setup_state->value = setup_source->value;
    setup_state->link = setup_source->link;
    setup_state->link->value = setup_state->value;
    setup_state->link->progress = progress;
}

// FUNCTION: SBC1.BIN:0x8005F4C4
int Sbc1AdjustPlayerTime(int remaining_time, int elapsed_time)
{
    int index;
    BpPlayer *player;
    int stage;
    int previous;
    unsigned int *baseline;
    int *times;
    int delta;
    SbcProgress *progress;

    for (index = 0; index < 1; index++) {
        player = (&gSbc1Players)[index];
        stage = *(short *)(player->unknown_0200 + 0xAAE);
        previous = *(short *)(player->unknown_0200 + 0xAB0);
        if (stage < 4) {
            ((int *)(player->unknown_0200 + 0xC08))[previous] = elapsed_time;
            if (*(short *)(player->unknown_4910 + 4) == 1) {
                gSbc1CheckpointTimes[previous] = elapsed_time;
            }
        }
        if (stage >= 2 && previous < stage) {
            previous = stage < 4;
            if (previous) {
                progress = (SbcProgress *)(player->unknown_0200 + 0x5E0);
                times = (int *)player + stage;
                baseline = &gSbc1CurrentGameRecord->words[stage - 2];
                progress->status = 0;
                progress->active = 0;
                delta = elapsed_time - times[0x380];
                delta -= *baseline;
                progress->difference = delta;
            }
            if (index == 0) {
                if (previous) {
                    ((int *)(player->unknown_0200 + 0xC08))[stage] = elapsed_time;
                    remaining_time += gSbc1CourseValues[stage - 1];
                } else {
                    gSbc1RunState = 5;
                }
            }
        } else {
            if (*(int *)(player->unknown_0200 + 0x5E4) == 0) {
                *(int *)(player->unknown_0200 + 0x5E4) = -1;
            }
        }
    }
    return remaining_time;
}

// FUNCTION: SBC1.BIN:0x8005FBB0
void Sbc1ClearPlayerRecords(void)
{
    int offset;
    int player_index;
    int player_offset;
    char *cursor;
    int empty;

    empty = -1;
    {
        int *state = (int *)gSbc1RunSettings;
        state[0] = 0;
        state[1] = 0;
    }
    offset = 0;
    do {
        player_index = 0;
        *(short *)((char *)gSbc1RunSettings + offset + 0xC) = 0;
        player_offset = offset;
        do {
            SbcResetView *reset_view = (SbcResetView *)gSbc1RunSettings;
            SbcResetView *reset_view_2 = (SbcResetView *)((char *)reset_view + offset);
            SbcResetView *player = reset_view;
            reset_view_2->record.player_indices[player_index] = empty;
            player = (SbcResetView *)((char *)player + player_offset);
            player->record.players[0].active = 0;
            player_index++;
            *((char *)gSbc1RunSettings + player_offset + 0x34) = 0;
            player_offset += 0x44;
        } while (player_index < 2);
        player_index = 9;
        cursor = (char *)gSbc1RunSettings + offset + 0x12;
        *(short *)((char *)gSbc1RunSettings + offset + 0x9A) = 0;
        *(int *)((char *)gSbc1RunSettings + offset + 0x9C) = 0;
        do {
            *(short *)(cursor + 0xA0) = empty;
            player_index--;
            cursor -= 2;
        } while (player_index >= 0);
        offset += 0xA8;
    } while (offset < 0x540);
}

// FUNCTION: SBC1.BIN:0x8005FC64
void Sbc1PauseGameplayAudio(void)
{
    AcquireSoundFlag();
    PauseCdAudio();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: SBC1.BIN:0x8005FC9C
void Sbc1ResumeGameplayAudio(void)
{
    ReleaseSoundFlag();
    ResumeCdAudio(14, 2);
}

// FUNCTION: SBC1.BIN:0x8005FCC8
void Sbc1RestorePlayerData(const unsigned char *source)
{
    int source_index;
    BpPlayer *player;

    source_index = 0;
    player = gSbc1Players;
    do {
        player->unknown_0200[0xABC + source_index] = source[source_index];
        source_index++;
    } while (source_index < 4);
    func_80074734(player);
}

// FUNCTION: SBC1.BIN:0x8005FD10
void Sbc1InitializeMotionState(BpMotionState *motion_state, short motion_mode, int heading, int x, int y, int z)
{
    int sample_index;

    for (sample_index = 0; sample_index < 16; sample_index++) {
        motion_state->history_a[sample_index] = 0;
        motion_state->history_b[sample_index] = 0;
    }
    motion_state->angle_buffer = motion_state->angles;
    for (sample_index = 3; sample_index >= 0; sample_index--) {
        motion_state->angles[sample_index] = 0;
    }
    motion_state->mode = motion_mode;
    motion_state->value = heading;
    motion_state->samples[0].x = x;
    motion_state->samples[0].y = y;
    motion_state->samples[0].z = z;
    motion_state->samples[0].rotation.vx = 0;
    motion_state->samples[0].rotation.vy = 0;
    motion_state->samples[0].rotation.vz = 0;
    motion_state->samples[0].active = 1;
    motion_state->negative_height = -motion_state->height;
    for (sample_index = 1; sample_index < 4; sample_index++) {
        motion_state->samples[sample_index] = motion_state->samples[0];
    }
    motion_state->selected = -1;
    motion_state->timer = -10;
    motion_state->word_124 = 0;
    motion_state->word_128 = 0;
    motion_state->word_190 = 0;
    motion_state->word_194 = 0;
    motion_state->word_198 = 0;
    motion_state->word_19c = 0;
    motion_state->word_1a0 = 0;
    ReadGeomOffset(&gSbc1GeomOffsetX, &gSbc1GeomOffsetY);
}

// FUNCTION: SBC1.BIN:0x8005FE30
void Sbc1ResetViewTimer(BpPlayer *player)
{
    BpViewState *view_state = *(BpViewState **)((unsigned char *)player + 0x6D8);
    int camera_state = view_state->state;
    int angle;

    switch (camera_state) {
    case 0:
        camera_state = 1;
        break;
    case 2:
        camera_state = 6;
        break;
    case 1:
    case 5:
    case 6:
        camera_state = 0;
        break;
    }
    view_state->state = camera_state;
    angle = *(short *)((unsigned char *)player + 0x1DA);
    if (*(short *)((unsigned char *)player + 0xC4C) != 0) {
        angle += 0x800;
    }
    *(int *)((unsigned char *)view_state + 0x118) = angle;
    view_state->timer = 0;
}

// FUNCTION: SBC1.BIN:0x8005FE9C
void Sbc1SetCameraState(BpPlayer *player, int camera_state)
{
    SbcCameraSetup *camera = *(SbcCameraSetup **)((unsigned char *)player + 0x6D8);
    int active = -(*(signed char *)((unsigned char *)player + 0x4916) < 1);

    switch (camera_state) {
    case 5:
        camera = *(SbcCameraSetup **)((unsigned char *)player + 0x6D8);
        camera->state = 5;
        camera->projection = 600;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = *(int *)((unsigned char *)player + 4);
        camera->view.vpy = (*(int *)((unsigned char *)player + 8) +
                            *(int *)((unsigned char *)player + 0x30)) >> 1;
        camera->view.vpz = *(int *)((unsigned char *)player + 0xC);
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 2:
        camera->state = 2;
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 1:
        camera->state = 1;
        camera->projection = 150;
        camera->distance = 250;
        camera->height = 250;
        camera->view.vrz = -512;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 0:
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->state = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 6:
        camera->state = 6;
        camera->projection = 250;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 1024;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 3:
        camera->state = 3;
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        break;
    case 4:
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpz = 512;
        camera->view.super = &camera->coordinate;
        camera->state = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        if (active == -1) {
            GsSetProjection(camera->projection);
        }
        camera->state = 4;
        break;
    }
}

// FUNCTION: SBC1.BIN:0x80060134
void Sbc1PushPositionSample(BpMotionState *motion_state, int *position)
{
    unsigned int selected;

    selected = motion_state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    motion_state->selected = selected;
    motion_state->samples[selected].x = position[0];
    motion_state->samples[selected].y = position[1];
    motion_state->samples[selected].z = position[2];
}

// FUNCTION: SBC1.BIN:0x80060180
int Sbc1SmoothMotionAngle(BpMotionState *motion_state, int sample, int target)
{
    short *history = motion_state->angles;
    int sample_index;
    int delta;
    int sample_delta;
    int difference;
    int adjusted;

    delta = history[0] - target;
    for (sample_index = 1; sample_index < 4; sample_index++) {
        if (history[sample_index] == target) {
            continue;
        }
        sample_delta = history[sample_index] - target;
        if (delta == 0) {
            delta = sample_delta;
        } else if (delta * sample_delta < 0) {
            delta = 0;
            break;
        }
    }
    if (delta != 0) {
        if (sample_index != 4) {
            for (sample_delta = 3; sample_delta >= 0; sample_delta--) {
                history[sample_delta] = target;
            }
        } else if (delta > 0) {
            for (sample_index = 0; sample_index < 4; sample_index++) {
                if (history[sample_index] > sample) {
                    for (sample_delta = sample_index; sample_delta < 4; sample_delta++) {
                        history[sample_delta] = sample;
                    }
                    break;
                }
            }
        } else {
            for (sample_index = 0; sample_index < 4; sample_index++) {
                if (history[sample_index] < sample) {
                    for (sample_delta = sample_index; sample_delta < 4; sample_delta++) {
                        history[sample_delta] = sample;
                    }
                    break;
                }
            }
        }
    }
    delta = sample;
    sample_delta = history[0];
    for (sample_index = 0; sample_index < 3; sample_index++) {
        history[sample_index] = history[sample_index + 1];
    }
    history[sample_index] = delta;
    delta = sample_delta;
    if (delta >= target) {
        difference = delta - target;
        if (difference > 5) {
            delta = difference;
            delta /= 64;
            adjusted = target + 5;
            target = adjusted + delta;
        } else {
            target = delta;
        }
    } else {
        difference = target - delta;
        if (difference > 5) {
            delta = difference;
            delta /= 64;
            adjusted = target - 5;
            target = adjusted - delta;
        } else {
            target = delta;
        }
    }
    return target;
}

// FUNCTION: SBC1.BIN:0x80060370
int Sbc1UpdateMotionTransform(SbcBoardPlayer *board_player, int active, int frozen)
{
    SbcBoardState *board_state = board_player->board;
    unsigned int pitch = (unsigned short)board_state->pitch;
    int heading = board_state->heading;
    short *history = board_state->angle_buffer;
    int position[3];
    int sample_index, history_index, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    SbcPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = board_state->selected + 1;
        point = &board_state->samples[0].x;
        if (selected < 4) {
            point += selected * 6;
        }
        position[0] = board_player->position[0] - point[0];
        position[1] = board_player->position[1] - point[1];
        position[2] = board_player->position[2] - point[2];
        func_8008884C(position, position);
        denominator = Sbc1GetPlanarLength((short)position[0], (short)position[2]);
        if (position[2] > 0) {
            denominator = -denominator;
        }
        if (denominator != 0) {
            angle.value = position[1];
            angle.bits = angle.value << 12;
            angle.value = catan(angle.value / denominator);
        } else {
            angle.value = 0;
        }
        if (board_player->reverse != 0) {
            angle.value = -angle.value;
        }
        sample = (angle.value * 3600) >> 12;
        angle.value = 0;
        if (history[0] != (short)pitch) {
            angle.value = -1;
            if ((short)pitch < history[0]) {
                angle.value = 1;
            }
        }
        for (sample_index = 1; sample_index < 4; sample_index++) {
            if (history[sample_index] == (short)pitch) {
                continue;
            }
            next_direction = -1;
            if ((short)pitch < history[sample_index]) {
                next_direction = 1;
            }
            if (angle.value == 0) {
                angle.value = next_direction;
            } else if (angle.value * next_direction < 0) {
                angle.value = 0;
                break;
            }
        }
        if (angle.value != 0) {
            if (sample_index != 4) {
                for (history_index = 3; history_index >= 0; history_index--) {
                    history[history_index] = pitch;
                }
            } else if (angle.value > 0) {
                for (sample_index = 0; sample_index < 4; sample_index++) {
                    if (history[sample_index] > sample) {
                        for (history_index = sample_index; history_index < 4; history_index++) {
                            history[history_index] = sample;
                        }
                        break;
                    }
                }
            } else {
                for (sample_index = 0; sample_index < 4; sample_index++) {
                    if (history[sample_index] < sample) {
                        for (history_index = sample_index; history_index < 4; history_index++) {
                            history[history_index] = sample;
                        }
                        break;
                    }
                }
            }
        }
        angle.value = sample;
        history_index = history[0];
        for (sample_index = 0; sample_index < 3; sample_index++) {
            history[sample_index] = history[sample_index + 1];
        }
        history[sample_index] = angle.value;
        angle.value = history_index;
        if (board_state->phase != 0 && active != 0 && board_state->countdown <= 8) {
            sample_index = 15;
            history_index = 5;
            if (active > 0) {
                history_index = 15;
            }
        } else {
            sample_index = 5;
            history_index = 5;
        }
        if (angle.value >= (short)pitch) {
            if (board_state->phase == -2) {
                board_state->phase = 0;
            }
            if (angle.value - (short)pitch > sample_index) {
                pitch += history_index;
            } else {
                pitch = angle.value;
            }
        } else {
            if (board_state->phase == -1) {
                board_state->phase = -2;
            }
            if ((short)pitch - angle.value > sample_index) {
                pitch -= history_index;
            } else {
                pitch = angle.value;
            }
        }
        if (active > 0) {
            if (board_state->enabled == 0) {
                board_state->amount = 100;
                board_state->countdown = 10;
                board_state->phase = -1;
                board_state->enabled = ~board_state->enabled;
            } else if (board_state->countdown != 0) {
                board_state->countdown--;
            } else {
                decay = board_state->amount;
                if (decay > 10) {
                    decay = 10;
                }
                board_state->amount -= decay;
            }
            if ((unsigned int)(board_state->countdown - 7) < 2) {
                pitch += 60;
            }
            if (board_state->countdown == 0) {
                active--;
            }
        } else {
            active = 0;
            board_state->enabled = 0;
            board_state->amount = 0;
            board_state->countdown = 0;
            board_state->phase = 0;
        }
        if ((short)pitch > 800) {
            pitch = 800;
        }
        if ((short)pitch < -800) {
            pitch = -800;
        }
        if (board_player->reverse == 0) {
            angle.value = board_player->heading;
            sample_index = angle.value - heading;
        } else {
            angle.value = board_player->heading - 2048;
            sample_index = angle.value - heading;
        }
        sample_index = (sample_index << 20) >> 20;
        if ((board_player->airborne != 0 && board_player->word_748 != 0) ||
            (unsigned int)(sample_index + 169) < 339) {
            heading = angle.value;
        } else if (sample_index > 0) {
            heading += 170;
        } else {
            heading -= 170;
        }
        heading = (heading << 20) >> 20;
    }
    board_state->coordinate.coord = gIdentityMatrix;
    sample = ((short)pitch << 12) / 3600;
    if (board_player->reverse == 0) {
        sample_index = board_player->secondary_pitch;
    } else {
        sample_index = -board_player->secondary_pitch;
    }
    matrix = &board_state->coordinate.coord;
    board_state->rotation.vx = sample + sample_index;
    board_state->rotation.vy = 0;
    board_state->rotation.vz = 0;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading - board_player->secondary_heading, matrix);
    RotMatrixX(board_player->secondary_pitch, matrix);
    RotMatrixY(board_player->secondary_heading, matrix);
    board_state->coordinate.super = 0;
    board_state->coordinate.flg = 0;
    board_state->pitch = pitch;
    board_state->heading = heading;
    board_state->coordinate.coord.t[1] = -board_state->height - board_state->elevation;
    board_state->saved_height = board_player->height;
    return active;
}

// FUNCTION: SBC1.BIN:0x8006099C
void Sbc1UpdateTrackingPose(BpMotionPlayer *motion_player, int progress, int unchanged)
{
    BpMotionState *motion_state = motion_player->motion;
    short height = motion_player->height;
    unsigned int pitch = (unsigned short)motion_state->mode;
    int yaw = motion_state->value;
    int elevation = motion_state->negative_height;
    short airborne = motion_player->airborne;
    int *position = motion_player->position;
    BpMotionSample *current_motion_sample;
    BpMotionSample *previous_motion_sample;
    int selected;
    int other;
    int angle;
    int length;
    int height_clamp;
    int delta;
    int difference[3];
    BpMotionTransform *transform;

    if (!unchanged) {
        selected = motion_state->selected;
        other = selected - 3;
        if (other < 0) {
            other = selected + 1;
        }
        current_motion_sample = &motion_state->samples[selected];
        previous_motion_sample = &motion_state->samples[other];
        delta = current_motion_sample->x - previous_motion_sample->x;
        length = delta * delta;
        delta = current_motion_sample->z - previous_motion_sample->z;
        length = SquareRoot0(length + delta * delta);
        if (length >= 11) {
            length = ratan2(current_motion_sample->y - previous_motion_sample->y, length);
        } else {
            length = 0;
        }
        angle = (length * 3600) >> 12;
        if (angle > 0) {
            angle = angle > 800 ? 800 : angle;
        } else {
            angle = angle < -800 ? -800 : angle;
        }
        pitch = Sbc1SmoothMotionAngle(motion_state, angle, (short)pitch);
        other = motion_state->selected + 1;
        current_motion_sample = motion_state->samples;
        if (other < 4) current_motion_sample += other;
        difference[0] = current_motion_sample->x - position[0];
        difference[1] = current_motion_sample->y - position[1];
        difference[2] = current_motion_sample->z - position[2];
        angle = ratan2(difference[0], difference[2]);
        delta = angle - yaw;
        delta = (delta << 20) >> 20;
        if ((unsigned int)(delta + 91) > 182) {
            if (delta > 0) yaw += 91;
            else yaw -= 91;
        } else {
            yaw = angle;
        }
        yaw = (yaw << 20) >> 20;
        if (motion_player->vertical_speed < 0 && airborne != 0) {
            elevation += 10;
            delta = -motion_state->unknown_086;
            height_clamp = delta < elevation;
        } else {
            elevation -= 5;
            delta = -motion_state->height;
            height_clamp = elevation < delta;
        }
        if (height_clamp) elevation = delta;
    }
    transform = (BpMotionTransform *)motion_state;
    transform->coordinate.coord = gIdentityMatrix;
    angle = ((short)pitch << 12) / 3600;
    RotMatrixX(angle, &transform->coordinate.coord);
    RotMatrixY(yaw, &transform->coordinate.coord);
    transform->coordinate.coord.t[1] = elevation;
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->rotation.vx = angle;
    transform->rotation.vy = yaw;
    transform->rotation.vz = 0;
    motion_state->mode = pitch;
    motion_state->value = yaw;
    motion_state->negative_height = elevation;
    ((BpMotionExtended *)motion_state)->saved_height = height;
}

// FUNCTION: SBC1.BIN:0x80060CD4
void Sbc1UpdatePitchedPose(BpMotionPlayer *motion_player, int input_pitch, int progress)
{
    BpMotionState *motion_state = motion_player->motion;
    unsigned int pitch = (unsigned short)motion_state->mode;
    int yaw = motion_state->value;
    int elevation = motion_state->negative_height;
    short *height = &motion_player->height;
    BpMotionSample *current_motion_sample;
    BpMotionTransform *transform;
    int next;
    int angle;
    int height_clamp;
    int delta;
    int difference[3];

    if (motion_player->reverse) {
        input_pitch = -input_pitch;
    }
    angle = (input_pitch * 3600) >> 12;
    pitch = Sbc1SmoothMotionAngle(motion_state, angle, (short)pitch);
    next = motion_state->selected + 1;
    current_motion_sample = motion_state->samples;
    if (next < 4) current_motion_sample += next;
    difference[0] = current_motion_sample->x - motion_player->position[0];
    difference[1] = current_motion_sample->y - motion_player->position[1];
    difference[2] = current_motion_sample->z - motion_player->position[2];
    if (motion_player->progress < progress) {
        angle = ratan2(difference[0], difference[2]);
    } else if (motion_player->reverse == 0) {
        angle = motion_player->heading;
    } else {
        angle = motion_player->heading - 2048;
    }
    delta = angle - yaw;
    delta = (delta << 20) >> 20;
    if ((unsigned int)(delta + 91) > 182) {
        if (delta > 0) yaw += 91;
        else yaw -= 91;
    } else {
        yaw = angle;
    }
    yaw = (yaw << 20) >> 20;
    angle = ((short)pitch << 12) / 3600;
    ((BpMotionTransform *)motion_state)->coordinate.coord = gIdentityMatrix;
    if (motion_player->vertical_speed < 0 && motion_player->airborne != 0) {
        elevation += 10;
        delta = -motion_state->unknown_086;
        height_clamp = delta < elevation;
    } else {
        elevation -= 5;
        delta = -motion_state->height;
        height_clamp = elevation < delta;
    }
    if (height_clamp) elevation = delta;
    transform = (BpMotionTransform *)motion_state;
    RotMatrixX(angle, &transform->coordinate.coord);
    RotMatrixY(yaw, &transform->coordinate.coord);
    transform->coordinate.coord.t[1] = elevation;
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->rotation.vx = angle;
    transform->rotation.vy = yaw;
    transform->rotation.vz = 0;
    motion_state->mode = pitch;
    motion_state->value = yaw;
    motion_state->negative_height = elevation;
    ((BpMotionExtended *)motion_state)->saved_height = *height;
}

// FUNCTION: SBC1.BIN:0x80060F6C
void Sbc1SetPlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
{
    BpMotionTransform *transform = (BpMotionTransform *)motion_player->motion;
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - motion_player->position[0];
    transform->coordinate.coord.t[1] = position[1] - motion_player->position[1] - motion_player->motion->height;
    z = position[2];
    player_z = motion_player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: SBC1.BIN:0x80060FB8
void Sbc1SetAlternatePlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
{
    BpMotionTransform *transform = (BpMotionTransform *)motion_player->motion;
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - motion_player->position[0];
    transform->coordinate.coord.t[1] = position[1] - motion_player->position[1] - motion_player->motion->height;
    z = position[2];
    player_z = motion_player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: SBC1.BIN:0x80061004
void Sbc1SetPlayerRelativeView(BpMotionPlayer *motion_player, int *position)
{
    BpCameraState *camera = (BpCameraState *)motion_player->motion;

    camera->view.vpx = camera->position[0] - motion_player->position[0];
    camera->view.vpy = camera->position[1] - motion_player->position[1];
    camera->view.vpz = camera->position[2] - motion_player->position[2];
    camera->view.vrx = position[0] - motion_player->position[0];
    camera->view.vry = position[1] - motion_player->position[1] - 150;
    camera->view.vrz = position[2] - motion_player->position[2];
}

// FUNCTION: SBC1.BIN:0x80061088
void Sbc1ApplyPosePitch(BpMotionPlayer *motion_player)
{
    BpPoseState *pose_state = (BpPoseState *)motion_player->motion;
    GsCOORDINATE2 *coordinate = &pose_state->transform.coordinate;

    coordinate->coord = gIdentityMatrix;
    RotMatrixX(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    pose_state->saved_height = motion_player->height;
}

// FUNCTION: SBC1.BIN:0x80061128
void Sbc1ResetPlayerPose(BpPosePlayer *pose_player)
{
    VECTOR position;
    VECTOR rotation;
    BpPoseState *pose_state = (BpPoseState *)pose_player->player.motion;
    int amount = pose_player->pose->amount;
    short *height = &pose_player->player.height;
    int threshold = 70;
    int delta;
    int angle;
    int limit;
    GsCOORDINATE2 *coordinate;

    memset_800449E8((unsigned char *)&rotation, 0, sizeof(rotation));
    rotation.vx = 0;
    rotation.vy = -pose_state->height;
    rotation.vz = 0;
    position = rotation;
    rotation = gSbc1DefaultPoseRotation;
    pose_state->transform.coordinate.coord = gIdentityMatrix;
    coordinate = &pose_state->transform.coordinate;
    if (amount > threshold) {
        delta = amount - 70;
        angle = 100;
        angle *= delta;
        position.vy -= angle;
        angle = 17;
        rotation.vz = delta * angle;
    } else {
        angle = 3072;
        angle = ((threshold - amount) * angle) / threshold;
        limit = 1024;
        if (angle < 1025) limit = angle;
        rotation.vx -= limit;
    }
    RotMatrixZ(rotation.vz, &coordinate->coord);
    RotMatrixX(rotation.vx, &coordinate->coord);
    coordinate->coord.t[0] = position.vx;
    coordinate->coord.t[1] = position.vy;
    coordinate->coord.t[2] = position.vz;
    coordinate->super = 0;
    coordinate->flg = 0;
    pose_state->transform.rotation.vx = rotation.vx;
    pose_state->transform.rotation.vy = rotation.vy;
    pose_state->transform.rotation.vz = rotation.vz;
    *(int *)((unsigned char *)pose_state + 0x24) = 0;
    pose_state->saved_height = *height;
}

// FUNCTION: SBC1.BIN:0x800617C0
void Sbc1ApplySurfaceDisplacement(BpPlayer *player)
{
    VECTOR projected;
    BpSurfaceState original;
    BpSurfaceState moved;
    VECTOR delta;
    int slow = *(int *)((unsigned char *)player + 0xC54);
    int surface_mode = ((BpSurfaceState *)((unsigned char *)player + 0x80))->mode;
    int alternate = *(int *)((unsigned char *)player + 0x148);

    switch (surface_mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = gSbc1AlternateSurfaceForceY;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (((BpMotionPlayer *)player)->vertical_speed > 0xA000)
            delta.vy = gSbc1SurfaceForceY;
        else
            delta.vy = gSbc1SlowSurfaceForceY;
        delta.vz = 0;
    }
    delta.vx = ((delta.vx << 4) >> 4) / 900;
    delta.vy = ((delta.vy << 4) >> 4) / 900;
    delta.vz = ((delta.vz << 4) >> 4) / 900;
    if (surface_mode == 0) {
        original.kind = 0;
        original.x = 0;
        original.y = 0x800;
        original.z = 0;
        original.surface = -1;
        original.mode = 2;
        original.height = 0;
        original.word_18 = 0;
        original.word_54 = 0;
        original.word_50 = 0;
        moved.kind = 0;
        moved.x = 0;
        moved.y = 0x800;
        moved.z = 0;
        moved.surface = -1;
        moved.mode = 2;
        moved.height = 0;
        moved.word_18 = 0;
        moved.word_54 = 0;
        moved.word_50 = 0;
        if (alternate == 0)
            original = *(BpSurfaceState *)((unsigned char *)player + 0x80);
        else
            original = *(BpSurfaceState *)((unsigned char *)player + 0x130);
        moved = original;
        moved.x += delta.vx;
        moved.y += delta.vy;
        moved.z += delta.vz;
        if (original.height - moved.y < 0) {
            Sbc1GetSurfacePosition(&moved, &projected);
            delta.vx = projected.vx - original.x;
            delta.vy = projected.vy - original.y;
            delta.vz = projected.vz - original.z;
        }
    }
    delta.vx = delta.vx * 0x3840 >> 4;
    delta.vy = delta.vy * 0x3840 >> 4;
    delta.vz = delta.vz * 0x3840 >> 4;
    if (slow > 0) {
        delta.vx = delta.vx * 3 / 10;
        delta.vz = delta.vz * 3 / 10;
    }
    *(int *)((unsigned char *)player + 0x48D0) += delta.vx;
    *(int *)((unsigned char *)player + 0x48D4) += delta.vy;
    *(int *)((unsigned char *)player + 0x48D8) += delta.vz;
}

// FUNCTION: SBC1.BIN:0x80061B7C
void Sbc1LimitPlayerSpeed(SbcSpeedPlayer *speed_player, int force, int half, int strong)
{
    int limit = speed_player->speed_limit;
    SbcSpeedParameters *parameters = speed_player->parameters;
    int status = speed_player->status;
    int active = speed_player->active;
    int mode = speed_player->mode;
    int percent = parameters->percent;
    int reduction = 98;
    int x, z, speed;
    int scale;
    int velocity_x, velocity_z;

    if (half != 0) {
        limit >>= 1;
    } else if (status < 0 && force == 0) {
        limit = limit * percent / 100;
    }
    scale = speed_player->velocity.vx >> 6;
    x = scale * scale;
    scale = speed_player->velocity.vz >> 6;
    z = scale * scale;
    speed = SquareRoot12(x + z);
    if (active != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                scale = 1;
                if (strong != 0) scale = 4;
                reduction = speed_player->braking * scale / 100;
                break;
            case 0:
            default:
                if (speed < 0x3983) break;
            case 1:
            case 2:
                limit = 0;
                reduction = speed_player->braking / 100;
                break;
            }
        } while (0);
    }
    if (limit <= speed || force != 0) {
        if (speed - limit >= 0x5C1) {
            speed_player->acceleration.vx = 0;
            speed_player->acceleration.vz = 0;
            if (half != 0) {
                limit = speed - reduction * 8;
            } else {
                do {
                    limit = speed - reduction;
                } while (0);
            }
        } else if (force != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            velocity_x = speed_player->velocity.vx * limit / speed;
            velocity_z = speed_player->velocity.vz * limit / speed;
            speed_player->velocity.vx = velocity_x;
            speed_player->velocity.vz = velocity_z;
        }
    }
}

// FUNCTION: SBC1.BIN:0x80061DEC
int Sbc1AdjustVelocityHeading(BpMotionPlayer *motion_player, int limit, int divisor)
{
    int x;
    int z;
    int speed;
    int magnitude;
    unsigned short heading;
    int scaled_x;
    int folded;
    int turn;
    int angle;

    x = *(int *)((unsigned char *)motion_player + 0x48E0);
    scaled_x = x >> 6;
    z = *(int *)((unsigned char *)motion_player + 0x48E8);
    speed = scaled_x * scaled_x;
    scaled_x = z >> 6;
    heading = motion_player->heading;
    speed += scaled_x * scaled_x;
    speed = SquareRoot12(speed);
    angle = ratan2(-x, -z);
    scaled_x = ((angle - (short)heading) << 20) >> 20;
    magnitude = __builtin_abs(scaled_x);
    folded = magnitude;
    if (magnitude > 0x400)
        folded = 0x800 - magnitude;
    speed = (speed * (0x400 - folded / divisor)) >> 10;
    if (limit < folded) {
        turn = limit;
        if (scaled_x < 0)
            turn = -turn;
        scaled_x = turn;
        if (magnitude >= 0x400)
            angle += scaled_x;
        else
            angle -= scaled_x;
    } else {
        if (magnitude < 0x400)
            angle = (heading << 16) >> 16;
        else
            angle = ((((heading << 16) >> 16) - 0x800) << 20) >> 20;
    }
    x = rsin(angle);
    x = -(speed * x);
    z = rcos(angle);
    z = -(speed * z);
    *(int *)((unsigned char *)motion_player + 0x48E0) = x >> 12;
    *(int *)((unsigned char *)motion_player + 0x48E8) = z >> 12;
    return -(magnitude < 0x400);
}

// FUNCTION: SBC1.BIN:0x80061FA0
unsigned int Sbc1GetPlayerSlope(BpMotionPlayer *motion_player)
{
    int history_index;
    BpSurfaceState *surface;
    int heading;
    int *history_a;
    int *history_b;
    int first_slope;
    int second_slope;
    int *read_a;
    int *read_b;
    int count;
    int value_a;
    int value_b;

    history_index = *(int *)((unsigned char *)motion_player + 0xCB8) % 16;
    if (*(int *)((unsigned char *)motion_player + 0x148) == 0)
        surface = (BpSurfaceState *)((unsigned char *)motion_player + 0x28);
    else
        surface = (BpSurfaceState *)((unsigned char *)motion_player + 0x130);
    heading = (motion_player->heading << 20) >> 20;
    history_a = motion_player->motion->history_a;
    history_b = motion_player->motion->history_b;
    first_slope = (short)Sbc1CalculateSlopeAlongHeading(surface, heading);
    second_slope = (short)Sbc1CalculateSlopeAlongHeading(surface,
        heading = ((heading - 0x400) << 20) >> 20);
    if (surface->mode == 0) {
        history_a[history_index] = first_slope;
        history_b[history_index] = second_slope;
    } else {
        history_b[history_index] = 0;
    }
    first_slope = 0;
    second_slope = 0;
    count = 0;
    read_b = history_b;
    read_a = history_a;
    do {
        value_b = *read_b++;
        value_a = *read_a++;
        count++;
        first_slope += value_a;
        second_slope += value_b;
    } while (count < 16);
    first_slope /= 16;
    second_slope /= 16;
    second_slope = (second_slope << 20) >> 20;
    return ((first_slope << 20) >> 4) | (second_slope & 0xFFFFU);
}

// FUNCTION: SBC1.BIN:0x80062108
void Sbc1ApplyAcceleration(BpMotionPlayer *motion_player, int alternate)
{
    int acceleration;

    if (alternate != 0)
        acceleration = -gSbc1AlternateAcceleration;
    else
        acceleration = -gSbc1BaseAcceleration;
    acceleration *= **(int **)((unsigned char *)motion_player + 0xC30) >> 6;
    *(int *)((unsigned char *)motion_player + 0x48D4) += acceleration / 64;
}

// FUNCTION: SBC1.BIN:0x8006216C
void Sbc1ApplyDirectionalForce(BpMotionPlayer *motion_player, int direction)
{
    int force;
    int x;
    int z;
    SVECTOR velocity;

    force = 0x64000;
    if (motion_player->reverse == 0)
        force = -0x64000;
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (force >> 4) / 900;
        break;
    case 1:
        z = (-force >> 4) / 900;
        break;
    case 2:
        x = (-force >> 4) / 900;
        break;
    case 3:
        x = (force >> 4) / 900;
        break;
    }
    velocity.vx = x;
    velocity.vy = 0;
    velocity.vz = z;
    Sbc1RotateShortVector(&velocity, &velocity);
    *(int *)((unsigned char *)motion_player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: SBC1.BIN:0x80062300
void Sbc1ApplyAlternateDirectionalForce(BpMotionPlayer *motion_player, int direction)
{
    int force;
    int x;
    int z;
    SVECTOR velocity;

    force = 0x64000;
    if (motion_player->reverse == 0)
        force = -0x64000;
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (force >> 4) / 900;
        break;
    case 1:
        z = (-force >> 4) / 900;
        break;
    case 2:
        x = (-force >> 4) / 900;
        break;
    case 3:
        x = (force >> 4) / 900;
        break;
    }
    velocity.vx = x;
    velocity.vy = 0;
    velocity.vz = z;
    Sbc1RotateShortVector(&velocity, &velocity);
    *(int *)((unsigned char *)motion_player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: SBC1.BIN:0x800628B8
void Sbc1InitializeCourseSession(short *settings, int session_mode, int active, int fourth)
{
    int enabled;
    int selection;
    short option;
    short second_option;
    int load_mode;
    int index;
    int letter;
    BpPlayer **player;
    BpPlayer **base_player;

    enabled = -(gCourseFileVariants[settings[0]] != 0);
    selection = settings[10];
    load_mode = -1;
    if (active == 0) {
        option = -(gSbc1AudioSettings->values[0] != 0);
    } else {
        option = -1;
    }
    second_option = -(gSbc1AudioSettings->values[1] != 0);
    Sbc1SelectRecordPath(selection);
    func_800631A0(selection);
    func_80089620(&gSbc1SessionLights, (char *)&gSbc1SessionLights + 0x10,
                 (char *)&gSbc1SessionLights + 0x20);
    switch (session_mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        base_player = &gSbc1Players;
        index = 0;
        letter = 'U';
        player = base_player;
        do {
            if (index == 0) {
                func_80074518(*base_player, settings, 0);
                (*base_player)->unknown_0200[0xABC] = letter;
                (*base_player)->unknown_0200[0xABD] = 'S';
                (*base_player)->unknown_0200[0xABE] = 'E';
                (*base_player)->unknown_0200[0xABF] = 'R';
            } else {
                func_80074518(*player, settings + 5, 0);
                (*player)->unknown_0200[0xABC] = 'C';
                (*player)->unknown_0200[0xABD] = 'P';
                (*player)->unknown_0200[0xABE] = letter;
                (*player)->unknown_0200[0xABF] = ' ';
            }
            index++;
            player++;
        } while (index < 1);
        break;
    case 6:
        load_mode = 0;
        break;
    }
    Sbc1ResetCourseCollision();
    func_8005AF40(selection, enabled, option, fourth, load_mode);
    Sbc1AnimationNoOp(active);
    Sbc1InitializeHudPolygon(second_option);
    Sbc1ResetTransitionCounter();
    Sbc1SelectCourseTables(selection);
    Sbc1ResetInputState();
    *(short *)&gSbc1SessionState = 0;
    Sbc1LoadCoursePalette(0);
    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (gSbc1CourseEffectModel != 0) {
        Sbc1LinkCourseModel(gSbc1CourseEffectModel, selection, *(short *)&gSbc1CourseModelInitialized,
                      *(short *)&gSbc1CourseEffectIndex);
        gSbc1CourseModelInitialized = 1;
    }
finished:
    Sbc1OrientCourseMesh(*(short *)&gSbc1CourseEffectIndex);
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: SBC1.BIN:0x800630A8
int Sbc1AllocateSceneObjects(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = gSbc1SceneModel->object_count;
    coordinate_count = gSbc1SceneCoordinates->coordinate_count;
    gSbc1SceneObjects = AllocateFromHeapStart(object_count * sizeof(GsDOBJ2));
    if (gSbc1SceneObjects == 0)
        return 0;
    gSbc1SceneCoordinateArray = AllocateFromHeapStart(coordinate_count * sizeof(GsCOORDINATE2));
    return -(gSbc1SceneCoordinateArray != 0);
}

// FUNCTION: SBC1.BIN:0x80063120
void Sbc1FreeSceneObjects(void)
{
    FreeHeapBlock(gSbc1SceneObjects);
    FreeHeapBlock(gSbc1SceneCoordinateArray);
}

// FUNCTION: SBC1.BIN:0x80063158
void Sbc1SelectRecordPath(void)
{
    char *record_path = gSbc1RecordPath;

    gSbc1AnimationFlags = 0;
    gSbc1RecordFrame = 0;
    gSbc1RecordIndex = 0;
    gSbc1RecordCounter = 0;
    gSbc1RecordOffset = 0;
    gSbc1RunFrameOrTime = 0;
    gSbc1ActiveRecordPath = record_path;
}

// FUNCTION: SBC1.BIN:0x800631A0
void func_800631A0(int course)
{
    GsFOGPARAM fog;
    BpLightingTable table;
    BpLightColor *colors;
    int offset;

    table = D_8008A868;

    gSbc1SessionLights[0].vx = 0;
    gSbc1SessionLights[0].vy = 1;
    gSbc1SessionLights[0].vz = -1;
    offset = course * sizeof(table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&table + offset);
    gSbc1SessionLights[0].r = colors[0].r;
    gSbc1SessionLights[0].g = colors[0].g;
    gSbc1SessionLights[0].b = colors[0].b;
    GsSetFlatLight(0, &gSbc1SessionLights[0]);

    gSbc1SessionLights[1].vx = -2;
    gSbc1SessionLights[1].vy = 1;
    gSbc1SessionLights[1].vz = 1;
    gSbc1SessionLights[1].r = colors[1].r;
    gSbc1SessionLights[1].g = colors[1].g;
    gSbc1SessionLights[1].b = colors[1].b;
    GsSetFlatLight(1, &gSbc1SessionLights[1]);

    gSbc1SessionLights[2].vx = 1;
    gSbc1SessionLights[2].vy = 1;
    gSbc1SessionLights[2].vz = 1;
    gSbc1SessionLights[2].r = colors[2].r;
    gSbc1SessionLights[2].g = colors[2].g;
    gSbc1SessionLights[2].b = colors[2].b;
    GsSetFlatLight(2, &gSbc1SessionLights[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        D_80090DE8 = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        D_80090DE8 = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: SBC1.BIN:0x800633E8
void Sbc1InitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, unsigned long length)
{
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: SBC1.BIN:0x80063410
void Sbc1InitializePlayerCamera(BpPlayer *player)
{
    BpCameraState *camera = *(BpCameraState **)((unsigned char *)player + 0x6D8);

    gSbc1CameraClipParameter = 0;
    GsInitCoordinate2(0, &((BpMotionTransform *)camera)->coordinate);
    Sbc1SetCameraState(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: SBC1.BIN:0x80063468
void func_80063468(BpModelHeader *data, BpRenderEntry *entries, int count)
{
    GsDOBJ2 *object = 0;
    BpSceneModelScratch scratch = {0};
    BpSceneModelView *entry = (BpSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    BpModelObject *tmd;
    unsigned long *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        GsInitCoordinate2(0, &gSbc1SceneCoordinateArray[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)gSbc1SceneCoordinateArray);
        coordinate->coord.t[0] = scratch.entry->position[0];
        coordinate->coord.t[1] = entry->position[1];
        coordinate->coord.t[2] = entry->position[2];
        coordinate->flg = 0;
        entry->data_18 += (unsigned int)entry;
        entry->data_1c += (unsigned int)entry;
    }
    do { mapping = (unsigned long *)data + 1; } while (0);
    GsMapModelingData(mapping);
    model = 0;
    model_count = data->object_count;
    tmd = (BpModelObject *)(data + 1);
    for (; model < model_count; model++) {
        GsLinkObject4((unsigned long)(tmd + model), &gSbc1SceneObjects[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &gSbc1SceneObjects[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &gSbc1SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &gSbc1SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &gSbc1SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &gSbc1SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &gSbc1SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &gSbc1SceneCoordinateArray[model];
                object->attribute = 0;
            }
        }
    }
    if (gSbc1CourseEffectIndex == -1) {
        Sbc1OrientCourseVectors(gSbc1Selection->selection, -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        Sbc1InitializeCourseTables();
        Sbc1PrepareModelResources(D_8008F9B8);
        for (; i < count; entry++, i++) {
            coordinate = &gSbc1SceneCoordinateArray[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        Sbc1OrientCourseVectors(gSbc1Selection->selection, 0);
    }
}

// FUNCTION: SBC1.BIN:0x80063794
void Sbc1SetStartPosition(BpStartPlayer *start_player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = gSbc1StartOffsetsX;
    z_offsets = gSbc1StartOffsetsZ;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gSbc1CourseEffectIndex == -1)
        x = -x;

    Sbc1PlacePlayerOnSurface(start_player, 1, x, 0, z);
    start_player->initial_surface = start_player->surface;
}

// FUNCTION: SBC1.BIN:0x800638F8
void Sbc1ConfigureRider(BpRider *rider, int player_index, int character, int tuning, int option,
                   void *first_buffer, void *second_buffer, void *third_buffer)
{
    BpRiderCourseValues course_values;
    BpRiderBaseValues base_values;
    BpRiderCourseFlags course_flags;
    BpRiderCourseScales course_scales;
    BpRiderTuning *rider_tuning;
    BpSetupState *setup_state;
    BpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    short course_value;
    int scaled_value;
    int base_value;

    course_values = gSbc1RiderCourseValues;
    base_values = gSbc1RiderBaseValues;
    course_flags = gSbc1RiderCourseFlags;
    course_scales = gSbc1RiderCourseScales;

    course = gSbc1Selection->selection;
    rider_tuning = &rider->tuning;
    setup_state = AllocateFromHeapStart(sizeof(*setup_state));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[gSbc1RiderCourseIndex][course][character];
    base_value = base_values.values[gSbc1RiderCourseIndex][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &gSbc1RiderProfiles[character];
    rider->character = character;
    rider->variant = alternate + 1;
    rider->alternate = alternate;
    rider->unknown_5b = 0;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    Sbc1ApplyRiderTuning(rider_tuning, 0);

    course_value = course_values.values[course];
    rider->course_flag = course_flag;
    rider->course_value = course_value;
    scaled_value = base_value * course_scales.values[course] / 100;
    rider->unknown_6c = 0;
    rider->unknown_62 = 0;
    rider->interval = 30;
    rider->scaled_value = scaled_value;

    if (option != 0)
        rider->option = option;
    else
        rider->option = -1;

    inputs = (BpSetupInputs *)setup_state->unknown_0010;
    inputs->first = first_buffer;
    inputs->second = second_buffer;
    inputs->third = third_buffer;
    Sbc1SetupRiderAnimation(setup_state, 0, alternate != 0, 0);

    rider->values = setup_state->values;
    rider->word_7c = setup_state->word_0c;
    rider->value = setup_state->value;
    rider->link = setup_state->link;
    FreeHeapBlock(setup_state);
}

// FUNCTION: SBC1.BIN:0x80063CE0
void Sbc1ResetPlayerState(BpPlayer *player, int reverse)
{
    BpPlayerReset *player_reset = (BpPlayerReset *)player;
    int row;
    int row_offset;
    short no_entry;
    int initial_angle;

    player_reset->rotation.vx = 0;
    if (reverse != 0) {
        player_reset->rotation.vy = 0x800;
        row = 0;
        row_offset = 0;
        initial_angle = 0x1CC;
        no_entry = -1;
    } else {
        player_reset->rotation.vy = 0;
        row = 0;
        row_offset = 0;
        initial_angle = 0x1CC;
        no_entry = -1;
    }

    player_reset->word_48f8 = initial_angle;
    player_reset->value_0760 = 15;
    player_reset->rotation.vz = 0;
    player_reset->value_0ca8 = 0;
    player_reset->value_0caa = 0;
    player_reset->value_0cac = 0;
    player_reset->vector_48d0.vx = 0;
    player_reset->vector_48d0.vy = 0;
    player_reset->vector_48d0.vz = 0;
    player_reset->vector_48e0.vx = 0;
    player_reset->vector_48e0.vy = 0;
    player_reset->vector_48e0.vz = 0;
    player_reset->word_48f0 = 0;
    player_reset->word_48f4 = 0;
    player_reset->distance = 0;
    player_reset->word_07a4 = 0;
    player_reset->word_07a8 = 0;
    player_reset->word_0734 = 0;
    player_reset->word_0738 = 0;
    player_reset->word_073c = 0;
    player_reset->word_0744 = 0;
    player_reset->word_0748 = 0;
    player_reset->word_074c = 0;
    player_reset->word_0750 = 0;
    player_reset->word_0754 = 0;
    player_reset->word_0758 = 0;
    player_reset->value_0740 = 0;
    player_reset->value_0742 = 0;
    player_reset->value_075c = player_reset->value_075e = no_entry;
    player_reset->value_0762 = 0;
    player_reset->value_0768 = 1;
    player_reset->value_076a = no_entry;
    player_reset->value_076c = 0;
    player_reset->value_076e = 0;
    player_reset->value_0770 = 0;
    player_reset->value_0772 = 0;

    do {
        int column = 0;
        int entry_offset = row_offset;

        do {
            BpResetEntry *reset_entry = (BpResetEntry *)((unsigned char *)player_reset + entry_offset + 0x774);

            reset_entry->word_00 = 0;
            reset_entry->word_04 = 0;
            reset_entry->value_08 = 0;
            reset_entry->value_0a = 0;
            entry_offset += sizeof(BpResetEntry);
        } while (++column < 2);
        row++;
        row_offset += sizeof(player_reset->entries[0]);
    } while (row < 2);

    player_reset->value_001a = 0;
    player_reset->value_001c = -1;
    player_reset->word_0020 = 0;
    player_reset->word_0024 = 0;
    player_reset->value_48fe = 0;
    player_reset->value_4900 = 0;
    player_reset->value_4902 = 0;
    player_reset->value_4904 = 0;
    player_reset->value_4906 = 0;
    player_reset->value_4908 = 0;
    player_reset->byte_490a = 0;
    player_reset->byte_490b = 0;
    player_reset->value_48fc = 0;
}

// FUNCTION: SBC1.BIN:0x80063E1C
void func_80063E1C(BpPlayer *player, void *motion_data, int reverse, int setup_value,
                   int side, int player_value)
{
    BpPlayerSetup *state;
    BpMotionSetup *motion;
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    GsCOORDINATE2 *coordinate;
    int i;
    int course;
    int column;
    int x;
    short z;
    int surface_index;
    int initial_reverse;
    int empty;
    int value_0732, value_0730;

    coordinate = &((BpPlayerSetup *)player)->coords.body_coordinate;
    GsInitCoordinate2(0, coordinate);
    GsInitCoordinate2(coordinate, &((BpPlayerSetup *)player)->coords.secondary_coordinate);
    state = (BpPlayerSetup *)player;
    state->coords.secondary_coordinate.coord.t[1] = -120;
    state->player.surfaces[3].y = 0x800;
    state->player.surfaces[3].surface = -1;
    state->coords.secondary_coordinate.flg = 0;
    state->player.surfaces[3].kind = 0;
    state->player.surfaces[3].x = 0;
    state->player.surfaces[3].z = 0;
    state->player.surfaces[3].mode = 2;
    state->player.surfaces[3].height = 0;
    state->player.surfaces[3].word_18 = 0;
    state->player.surfaces[3].word_54 = 0;
    state->player.surfaces[3].word_50 = 0;

    for (i = 0; i < 3; i++) {
        state->player.surfaces[i].kind = 0;
        state->player.surfaces[i].x = 0;
        state->player.surfaces[i].y = 0x800;
        state->player.surfaces[i].z = 0;
        state->player.surfaces[i].surface = -1;
        state->player.surfaces[i].mode = 2;
        state->player.surfaces[i].height = 0;
        state->player.surfaces[i].word_18 = 0;
        state->player.surfaces[i].word_54 = 0;
        state->player.surfaces[i].word_50 = 0;
    }

    course = gSbc1Selection->selection;
    x_offsets = gSbc1StartOffsetsX;
    z_offsets = gSbc1StartOffsetsZ;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gSbc1CourseEffectIndex == -1)
        x = -x;
    Sbc1PlacePlayerOnSurface((BpStartPlayer *)state, 1, x, 0, z);
    state->player.surfaces[1] = state->player.surfaces[0];

    state->coords.body_coordinate.coord.t[0] = 0;
    state->coords.body_coordinate.coord.t[1] = 0;
    state->coords.body_coordinate.coord.t[2] = 0;
    state->coords.body_coordinate.flg = 0;
    motion = motion_data;
    state->player.motion = &motion->start;
    gSbc1CameraClipParameter = 0;
    GsInitCoordinate2(0, &motion->camera.coordinate);
    Sbc1SetCameraState((BpPlayer *)state, 0);
    GsSetRefView2(&motion->camera.view);
    Sbc1InitializeMotionState(&motion->start.state.motion, 0, 0, 0, 0, 0);
    motion->view.unknown_06 = 0;
    motion->view.timer = -1;
    motion->view.unknown_02 = motion->view.state;
    motion->view.previous_state = motion->view.state;

    surface_index = state->player.surfaces[0].surface;
    value_0732 = gSbc1SecondCourseTrigger;
    do {
        motion->start.x = 0;
        motion->start.y = 0;
        motion->start.z = 0;
        motion->start.state.saved_height = surface_index;
    } while (0);
    state->player.value_72c = 0;
    value_0730 = gSbc1FirstCourseTrigger;
    state->player.tuning_mode = 0;
    state->defaults.value_0732 = value_0732;
    state->player.tuning.index = 0;
    state->player.tuning.word_44 = 0;
    state->player.tuning.word_48 = 0;
    state->defaults.value_0730 = value_0730;
    state->player.tuning_mode = Sbc1ApplyRiderTuning(
        &state->player.tuning, state->player.value_72c);

    i = -1;
    state->defaults.byte_07ac = 0;
    state->defaults.value_07b6 = 0;
    state->defaults.word_07b0 = i;
    state->defaults.value_07b8 = 0x400;
    state->defaults.value_07b4 = -0x400;
    state->defaults.value_07ba = 0x400;
    state->defaults.value_07bc = 0x400;
    state->defaults.value_07be = 0;
    state->defaults.value_07c0 = 0;
    state->defaults.value_07c2 = 0;
    state->defaults.value_07c4 = 0;
    state->defaults.value_07c6 = 0;
    state->defaults.word_07c8 = i;
    state->defaults.word_07cc = i;
    state->defaults.word_07d0 = 0;
    state->defaults.word_07d4 = i;
    state->defaults.word_07d8 = i;
    state->defaults.word_07e0 = i;
    state->defaults.word_07e4 = i;
    state->defaults.word_07e8 = 0;
    state->defaults.word_07ec = i;
    state->defaults.word_07f0 = i;
    state->defaults.word_07f4 = i;
    do {
        i = 0;
        state->defaults.word_07f8 = i;

        state->defaults.word_0800 = -1;
        state->defaults.word_080c = -1;
        state->defaults.word_07fc = 0;
        state->defaults.word_0804 = 0;
        state->defaults.word_0808 = 0;
        state->defaults.word_0810 = 0;
        state->defaults.word_0814 = 0;
        state->defaults.word_0818 = 0;
        state->defaults.model = &D_8008F9D8;
        GsInitCoordinate2(0, &D_8008F9E8);
    } while (0);

    empty = -1;
    state->defaults.value_0838 = 0;
    for (i = 11; i >= 0; i--)
        state->defaults.indices[i] = empty;
    state->defaults.value_0844 = 0;
    empty = -1;
    for (i = 4; i >= 0; i--)
        state->defaults.secondary_indices[i] = empty;

    state->defaults.score.move_bonus[0] = 0;
    state->defaults.score.move_bonus[1] = 0;
    state->defaults.score.duration_bonus = 0;
    state->defaults.score.heading_bonus = 0;
    state->defaults.score.reverse_bonus = 0;
    state->defaults.score.unknown_07 = 0;
    state->defaults.score.unknown_08[0] = 0;
    state->defaults.score.rotation_bonus[0] = 0;
    state->defaults.score.rotation_bonus[1] = 0;
    state->defaults.score.combined_bonus = 0;
    state->defaults.score.distance_bonus = 0;
    state->defaults.score.total = 0;
    state->defaults.score.height = 0;
    state->defaults.score.move_index[0] = -1;
    state->defaults.score.move_index[1] = -1;
    state->defaults.score.rotations[0] = 0;
    state->defaults.score.rotations[1] = 0;
    state->defaults.value_087c = 0;
    state->defaults.score.combined_flag = 0;
    state->defaults.score.unknown_26 = -1;
    state->defaults.score.origin_x = 0;
    state->defaults.score.origin_z = 0;
    state->defaults.score.reverse = 0;
    state->defaults.value_0880 = setup_value;
    state->defaults.value_0882 = 0;
    state->defaults.word_0884 = 0;

    for (i = 0; i < 13; i++) {
        state->defaults.moves[i].timer = 0;
        state->defaults.moves[i].step = 0;
        state->defaults.moves[i].state = 0;
    }

    state->defaults.moves[0].timeout = 15;
    state->defaults.moves[0].step_count = 1;
    state->defaults.moves[0].id = 23;
    state->defaults.moves[0].masks[0] = gSbc1L1Mask;

    state->defaults.moves[1].timeout = 15;
    state->defaults.moves[1].step_count = 2;
    state->defaults.moves[1].id = 24;
    state->defaults.moves[1].masks[0] = gSbc1L1Mask;
    state->defaults.moves[1].masks[1] = gSbc1L2Mask;

    state->defaults.moves[2].timeout = 15;
    state->defaults.moves[2].step_count = 2;
    state->defaults.moves[2].id = 25;
    state->defaults.moves[2].masks[0] = gSbc1UpMask;
    state->defaults.moves[2].masks[1] = gSbc1R1Mask;

    state->defaults.moves[3].timeout = 15;
    state->defaults.moves[3].step_count = 2;
    state->defaults.moves[3].id = 26;
    state->defaults.moves[3].masks[0] = gSbc1UpMask;
    state->defaults.moves[3].masks[1] = gSbc1R2Mask;

    state->defaults.moves[4].timeout = 15;
    state->defaults.moves[4].step_count = 2;
    state->defaults.moves[4].id = 28;
    state->defaults.moves[4].masks[0] = gSbc1DownMask;
    state->defaults.moves[4].masks[1] = gSbc1R1Mask;

    state->defaults.moves[5].timeout = 15;
    state->defaults.moves[5].step_count = 2;
    state->defaults.moves[5].id = 29;
    state->defaults.moves[5].masks[0] = gSbc1DownMask;
    state->defaults.moves[5].masks[1] = gSbc1R2Mask;

    state->defaults.moves[6].timeout = 15;
    state->defaults.moves[6].step_count = 2;
    state->defaults.moves[6].id = 27;
    state->defaults.moves[6].masks[0] = gSbc1DownMask;
    state->defaults.moves[6].masks[1] = gSbc1L2Mask;

    state->defaults.moves[7].timeout = 15;
    state->defaults.moves[7].step_count = 3;
    state->defaults.moves[7].id = 30;
    state->defaults.moves[7].masks[0] = gSbc1UpMask;
    state->defaults.moves[7].masks[1] = gSbc1R1Mask;
    state->defaults.moves[7].masks[2] = gSbc1L2Mask;

    state->defaults.moves[8].timeout = 15;
    state->defaults.moves[8].step_count = 3;
    state->defaults.moves[8].id = 31;
    state->defaults.moves[8].masks[0] = gSbc1UpMask;
    state->defaults.moves[8].masks[1] = gSbc1R2Mask;
    state->defaults.moves[8].masks[2] = gSbc1L2Mask;

    state->defaults.moves[9].timeout = 15;
    state->defaults.moves[9].step_count = 3;
    state->defaults.moves[9].id = 32;
    state->defaults.moves[9].masks[0] = gSbc1DownMask;
    state->defaults.moves[9].masks[1] = gSbc1R1Mask;
    state->defaults.moves[9].masks[2] = gSbc1L1Mask;

    state->defaults.moves[10].timeout = 15;
    state->defaults.moves[10].step_count = 3;
    state->defaults.moves[10].id = 33;
    state->defaults.moves[10].masks[0] = gSbc1DownMask;
    state->defaults.moves[10].masks[1] = gSbc1R1Mask;
    state->defaults.moves[10].masks[2] = gSbc1L2Mask;

    state->defaults.moves[11].timeout = 15;
    state->defaults.moves[11].step_count = 3;
    state->defaults.moves[11].id = 34;
    state->defaults.moves[11].masks[0] = gSbc1UpMask;
    state->defaults.moves[11].masks[1] = gSbc1UpMask;
    state->defaults.moves[11].masks[2] = gSbc1R1Mask;

    state->defaults.moves[12].timeout = 15;
    state->defaults.moves[12].step_count = 3;
    state->defaults.moves[12].id = 35;
    state->defaults.moves[12].masks[0] = gSbc1DownMask;
    state->defaults.moves[12].masks[1] = gSbc1DownMask;
    state->defaults.moves[12].masks[2] = gSbc1R2Mask;

    state->player.profile = gSbc1RiderProfiles;
    state->defaults.value_0c34 = 0;
    state->defaults.value_0c36 = 0;
    state->defaults.value_0c38 = -1;
    state->defaults.value_0c3a = 0;
    state->defaults.value_0c3c = 0;
    state->defaults.value_0c3e = 0;
    state->defaults.value_0c40 = 0;
    state->defaults.value_0c42 = 0;
    state->defaults.value_0c44 = 0;
    state->defaults.value_0c46 = 0;
    state->defaults.value_0c48 = 0;
    state->defaults.value_0c4a = -1;
    state->defaults.word_0c54 = 0;
    if (reverse != 0)
        state->player.reverse = 42;
    else
        state->player.reverse = 0;
    initial_reverse = state->player.reverse;
    state->player.variant = 1;
    state->defaults.word_48b0 = 0;
    state->defaults.word_48b4 = 0;
    state->defaults.value_48b8 = 0;
    state->defaults.word_48bc = 0;
    state->defaults.word_48c0 = 0;
    state->defaults.word_48c4 = 0;
    state->defaults.word_48cc = 0;
    state->defaults.value_4910 = player_value;
    state->defaults.value_4912 = 0;
    state->defaults.parts = state->defaults.part_storage;
    state->player.alternate = 0;
    state->player.byte_4917 = 0;
    state->defaults.checkpoint = 0;
    state->defaults.previous_checkpoint = 0;
    state->player.rider = 0;
    state->defaults.initial_reverse = initial_reverse;
    Sbc1ResetPlayerState((BpPlayer *)state, reverse);
}

// FUNCTION: SBC1.BIN:0x800645AC
void Sbc1SetupRiderAnimation(BpSetupState *setup_state, int animation_mode, int alternate, int fourth)
{
    unsigned long *pmd = 0;
    const int *indices;
    int first;
    int last;
    int animation_index;

    switch (alternate) {
    case 0:
        pmd = gSbc1RiderModel;
        break;
    case 1:
        pmd = gSbc1AlternateRiderModel;
        break;
    }
    first = 0;
    if (fourth == 0) {
        indices = gSbc1PrimaryCoordinateIndices;
        first = -120;
        last = 120;
        for (animation_index = 1; animation_index < 101; animation_index++)
            ((BpAnimationState *)setup_state)->animations[animation_index].header = gSbc1AnimationTable[animation_index];
    } else {
        indices = gSbc1AlternateCoordinateIndices;
        last = 100;
        for (animation_index = 1; animation_index < 101; animation_index++)
            ((BpAnimationState *)setup_state)->animations[animation_index].header = gSbc1AnimationSource[gSbc1AnimationIndices[animation_index]];
    }
    ((BpAnimationState *)setup_state)->word_4dc = -1;
    ((BpAnimationState *)setup_state)->word_4e0 = -1;
    ((BpAnimationState *)setup_state)->word_4e8 = 1;
    ((BpAnimationState *)setup_state)->pmd = pmd;
    ((BpAnimationState *)setup_state)->coordinate_indices = indices;
    ((BpAnimationState *)setup_state)->word_4e4 = 0;
    Sbc1InitializeAnimationObjects((BpAnimationState *)setup_state, ((BpAnimationState *)setup_state)->object_buffer, ((BpAnimationState *)setup_state)->coordinates,
                  ((BpAnimationState *)setup_state)->parameters, 32, ((BpAnimationState *)setup_state)->pmd);
    for (animation_index = 1; animation_index < 101; animation_index++) {
        ((BpAnimationState *)setup_state)->frame_counts[animation_index] = ((BpAnimationState *)setup_state)->animations[animation_index].header->frame_count;
        ((BpAnimationState *)setup_state)->first_frame_starts[animation_index] = ((BpAnimationState *)setup_state)->animations[animation_index].header->first_frame->start;
        ((BpAnimationState *)setup_state)->animations[animation_index].frames = &((BpAnimationState *)setup_state)->animations[animation_index].header->first_frame;
    }
    Sbc1InitializeAnimationPose((BpAnimationState *)setup_state, animation_mode, 1, first, last);
}

// FUNCTION: SBC1.BIN:0x8006475C
void Sbc1InitializeAnimationPose(BpAnimationState *animation_state, int parent, int animation,
                   int offset, int extent)
{
    int object_index = 0;
    BpAnimationFrame *frame = *(animation + animation_state->animations)->frames;
    int count = *(animation + animation_state->frame_counts);
    unsigned int start = *(animation + animation_state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (object_index < count) {
        do {
            frame = Sbc1ApplyAnimationFrame(object_index + start, frame, animation_state, animation_state->coordinate_indices,
                                  animation_state->pmd, 0);
            object_index++;
        } while (object_index < count);
    }

    coordinate = func_80064824(animation_state, parent, offset, extent);
    ((BpAnimationPlayback *)animation_state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)animation_state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: SBC1.BIN:0x80064824
GsCOORDINATE2 *func_80064824(BpAnimationState *state, int parent_address,
                            int offset, int extent)
{
    int count = state->active_count;
    GsDOBJ3 *objects = state->objects;
    int i = 0;
    GsDOBJ3 *entry;
    GsCOORDINATE2 *root;
    int roots;
    unsigned int flags;
    unsigned int root_bits;
    unsigned int previous_flags;

    if (i < count) {
        entry = objects;
        do {
            if (entry->coord2->super == 0) {
                goto check_index;
            }
            i++;
            entry++;
        } while (i < count);

check_index:
        if (i < count) {
            root = (i++ + objects)->coord2;
            root->super = (GsCOORDINATE2 *)parent_address;
            root->flg = 0;
            root->coord.t[1] += offset + extent;

            roots = 1;
            if (i < count) {
                unsigned long address = i * sizeof(*objects);
                address += (unsigned long)objects;
                objects = (GsDOBJ3 *)address;
                do {
                    if (objects->coord2->super == 0) {
                        roots++;
                    }
                    i++;
                    objects++;
                } while (i < count);
            }

            if (roots <= 1) {
                goto done;
            }
            root = 0;
            root_bits = (unsigned int)roots << 16;
            previous_flags = gSbc1AnimationFlags;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            gSbc1AnimationFlags = flags;
            goto done;
        }
    }

    flags = gSbc1AnimationFlags;
    root = 0;
    flags |= 2;
    gSbc1AnimationFlags = flags;
done:
    return root;
}

// FUNCTION: SBC1.BIN:0x80064938
void Sbc1FlipRiderTextures(int flip_first, int flip_second)
{
    RECT first_image = gSbc1FirstRiderImage;
    RECT second_image = gSbc1SecondRiderImage;
    RECT first_detail = gSbc1FirstRiderDetail;
    RECT second_detail = gSbc1SecondRiderDetail;
    u_long pixels[2048];

    if (flip_first == -1) {
        StoreImage(&first_image, pixels);
        DrawSync(0);
        ReverseByteBlocks((unsigned char *)pixels);
        LoadImage(&first_image, pixels);
        DrawSync(0);
        StoreImage(&first_detail, pixels);
        DrawSync(0);
        ReverseNibbleBlocks((unsigned char *)pixels);
        LoadImage(&first_detail, pixels);
        DrawSync(0);
    }
    if (flip_second == -1) {
        StoreImage(&second_image, pixels);
        DrawSync(0);
        ReverseByteBlocks((unsigned char *)pixels);
        LoadImage(&second_image, pixels);
        DrawSync(0);
        StoreImage(&second_detail, pixels);
        DrawSync(0);
        ReverseNibbleBlocks((unsigned char *)pixels);
        LoadImage(&second_detail, pixels);
        DrawSync(0);
    }
}

// FUNCTION: SBC1.BIN:0x80064B10
void Sbc1LoadCourseSoundBanks(void)
{
    CombCharacterBanks characters = gSbc1CharacterSoundBanks;
    CombCourseBanks courses = gSbc1CourseSoundBanks;

    Sbc1LoadSoundBanks(courses.values[gSbc1Selection->selection],
                  characters.values[*(short *)gSbc1Selection->unknown_00]);
    ResetSoundQueue();
}

// FUNCTION: SBC1.BIN:0x80064C30
void Sbc1LoadSoundBanks(int first_bank, int second_bank)
{
    ResetSoundPlayback();
    VSync(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        VSync(0);
    }
}

// FUNCTION: SBC1.BIN:0x80064C9C
void Sbc1StartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
{
    unsigned int start = *(animation + playback->animation.first_frame_starts);
    int frame_index = playback->animation.word_4e4 - start;
    int count = *(animation + playback->animation.frame_counts);
    BpAnimationFrame **frames = (animation + playback->animation.animations)->frames;
    BpAnimationFrame *frame;
    int limit;
    int status = 0;

    if (animation > 0 && playback_mode != 0) {
        if (animation != playback->animation.word_4e0) {
            frame_index = count & -(playback_mode == 3);
        }
        limit = frame_index + 1;

        switch (playback_mode) {
        case 2:
            if (frame_index < 0 || frame_index >= count) {
                frame_index = 0;
            }
            /* Fall through. */
        case 1:
            frame = frames[frame_index];
            if (frame_index < 0) {
                goto inactive;
            }
            if (frame_index < count) {
                if (end_frame == 0) {
                    limit = frame_index + 1;
                }
                if (end_frame > 0) {
                    if (limit < end_frame) {
                        limit = end_frame;
                    }
                } else {
                    limit = limit > count ? count : limit;
                }
                if (frame_index < limit) {
                    do {
                        frame = Sbc1ApplyAnimationFrame(frame_index + start, frame, &playback->animation,
                                              playback->animation.coordinate_indices,
                                              playback->animation.pmd, 2);
                        frame_index++;
                    } while (frame_index < limit);
                }
            }
            if (frame_index < 0) {
                goto inactive;
            }
            if (frame_index < count) {
                status = -1;
            } else {
                status = -2;
            }
            break;
        case 3:
            frame_index--;
            frame = frames[frame_index];
            if (frame_index >= 0 && frame_index < count) {
                Sbc1ApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
                              playback->animation.coordinate_indices, playback->animation.pmd, 2);
            }
            if (frame_index < 2) {
                status = -2;
            } else if (frame_index < count) {
                status = -1;
            } else {
inactive:
                status = -2;
            }
            break;
        }
        playback->animation.word_4e4 = frame_index + start;
    }

    playback->root_coordinate->coord.t[1] = playback->saved_y;
    playback->animation.word_4e8 = playback_mode;
    if (playback_mode == 0) {
        playback->animation.word_4e8 = 1;
    }
    if (status == -1) {
        playback->animation.word_4dc = animation;
    } else {
        playback->animation.word_4dc = -1;
    }
}

// FUNCTION: SBC1.BIN:0x80064ED4
void Sbc1AnimationNoOp(int unused_mode)
{
    return;
}

// FUNCTION: SBC1.BIN:0x80064EDC
int Sbc1ApplyRiderTuning(BpRiderTuning *tuning, int tuning_mode)
{
    int tuning_index = tuning->index;
    int speed;
    int handling;
    int category;
    int fixed_a = 0xC94E;
    int fixed_b = 0x7308;

    /* Reserved tuning fields are accessed as 32-bit parameter slots. */
    switch (tuning_mode) {
    case 1:
        handling = gSbc1RiderTuning[tuning_index].scale[2];
        ((int *)tuning)[15] = gSbc1RiderTuning[tuning_index].angle[2] * 4096 / 360;
        speed = gSbc1RiderTuning[tuning_index].speed[2] * 40960 / 36 * 11 / 17;
        category = 1;
        break;
    case 2:
    case 3:
        handling = gSbc1RiderTuning[tuning_index].scale[1];
        ((int *)tuning)[15] = gSbc1RiderTuning[tuning_index].angle[1] * 4096 / 360;
        speed = gSbc1RiderTuning[tuning_index].speed[1] * 40960 / 36 * 11 / 17;
        category = 2;
        break;
    case 0:
    default:
        handling = gSbc1RiderTuning[tuning_index].scale[0];
        ((int *)tuning)[15] = gSbc1RiderTuning[tuning_index].angle[0] * 4096 / 360;
        speed = gSbc1RiderTuning[tuning_index].speed[0] * 40960 / 36 * 11 / 17;
        category = 0;
        break;
    }
    ((int *)tuning)[9] = fixed_a;
    ((int *)tuning)[10] = fixed_b;
    ((int *)tuning)[12] = 65536;
    ((int *)tuning)[14] = 4;
    ((int *)tuning)[11] = (handling + 4) * 61440 / 324000;
    ((int *)tuning)[8] = speed = speed * 110 / 100;
    ((int *)tuning)[13] = handling * 102400 / 324000;
    ((int *)tuning)[4] = speed / 2;
    ((int *)tuning)[1] = speed / 12;
    ((int *)tuning)[2] = speed / 6;
    ((int *)tuning)[3] = speed / 3;
    ((int *)tuning)[5] = speed * 2 / 3;
    ((int *)tuning)[6] = speed * 5 / 6;
    ((int *)tuning)[7] = speed * 11 / 12;
    ((int *)tuning)[16] = gSbc1RiderTuning[tuning_index].adjustment;
    ((int *)tuning)[19] = category;
    return tuning_mode;
}

// FUNCTION: SBC1.BIN:0x80068A78
void Sbc1UpdatePlayerCoordinates(BpPlayerCoordinates *player_coordinates)
{
    int airborne = ((BpMotionPlayer *)player_coordinates)->airborne;
    long saved_y = player_coordinates->secondary_coordinate.coord.t[1];
    MATRIX *body;
    MATRIX *secondary;
    int angle;

    player_coordinates->secondary_coordinate.coord = gIdentityMatrix;
    player_coordinates->body_coordinate.coord = gIdentityMatrix;
    body = &player_coordinates->body_coordinate.coord;
    secondary = &player_coordinates->secondary_coordinate.coord;
    if (airborne == 0) {
        RotMatrixX(player_coordinates->body_rotation.vx, body);
        RotMatrixZ(player_coordinates->body_rotation.vz, body);
        RotMatrixY(player_coordinates->body_rotation.vy, body);
    } else {
        RotMatrixY(player_coordinates->body_rotation.vy, body);
        if (((BpPlayerReset *)player_coordinates)->value_48fc == 0) {
            angle = player_coordinates->body_rotation.vx;
            if (((BpMotionPlayer *)player_coordinates)->reverse != 0)
                angle = -angle;
            RotMatrixX(angle, body);
        }
        angle = player_coordinates->body_rotation.vz;
        if (((BpMotionPlayer *)player_coordinates)->reverse != 0)
            angle = -angle;
        RotMatrixZ(angle, body);
    }
    RotMatrixY(player_coordinates->body_rotation.vy - player_coordinates->secondary_heading, secondary);
    RotMatrixX(player_coordinates->secondary_pitch, secondary);
    RotMatrixY(player_coordinates->secondary_heading - player_coordinates->body_rotation.vy, secondary);
    secondary->t[1] = saved_y;
    player_coordinates->secondary_coordinate.flg = 0;
    player_coordinates->body_coordinate.flg = 0;
}

// FUNCTION: SBC1.BIN:0x80068C10
int Sbc1PlacePlayerOnSurface(BpStartPlayer *start_player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    BpRenderEntry *render_entry;
    int surface_status;
    int height;

    render_entry = &gSbc1RenderEntries[start];
    memset_800449E8((unsigned char *)&offset_position, 0, sizeof(offset_position));
    surface_status = 0;
    offset_position.vx = ((int *)render_entry->unknown_00)[0] + x;
    offset_position.vy = ((int *)render_entry->unknown_00)[1] + y;
    offset_position.vz = ((int *)render_entry->unknown_00)[2] + z;
    position = offset_position;
    query.y = 0x800;
    query.surface = -1;
    query.kind = 0;
    query.x = 0;
    query.z = 0;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    surface = &start_player->surface;
    height = Sbc1FindConnectedSurface(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        start_player->surface.surface = surface->surface;
        location = (BpStartLocation *)start_player->unknown_00;
        location->entry = &gSbc1RenderEntries[surface->surface];
        location->related[0] = location->entry->related[0];
        location->related[1] = location->entry->related[1];
        location->related[2] = location->entry->related[2];
        location->x = ((int *)location->entry->unknown_00)[0];
        location->y = ((int *)location->entry->unknown_00)[1];
        surface_status = -1;
        location->z = ((int *)location->entry->unknown_00)[2];
        surface->y = height;
        surface->mode = 0;
    }
    return surface_status;
}

// FUNCTION: SBC1.BIN:0x80068E24
int Sbc1IsVoiceActive(unsigned long voice_bit)
{
    switch (SpuGetKeyStatus(voice_bit)) {
    case 0:
    case 3:
        return -1;
    case 1:
    case 2:
        return 0;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x80068E84
int Sbc1QueueAvailableVoice(int sample_index)
{
    int result = -1;
    int voice;

    for (voice = 0; voice < 0; voice++) {
        result = voice;
    }
    if (result == -1 && sample_index >= 0) {
        QueueVoiceSample(0x20000, sample_index);
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80068EC8
void Sbc1QueueCommentary(int sample_index)
{
    if (sample_index >= 0) {
        QueueVoiceSample(0x10000, sample_index);
    }
}

// FUNCTION: SBC1.BIN:0x80068EF0
int Sbc1BuildTrickSummary(int previous, int rider, char **lines, BpScoreMove *moves)
{
    SbcScoreTable alternate, standard, adjustments;
    SbcSuccessTable success;
    BpRunScore run;
    int second_run, course, record, rank;
    int target, remaining, reverse_bonus, tier, first_max, second_max;
    int second_id, trick_pair_index, base_score;

    alternate = gSbc1AlternateTrickScores;
    standard = gSbc1StandardTrickScores;
    adjustments = gSbc1TrickAdjustments;
    success = gSbc1TrickSuccessTable;

    second_run = previous >= 0;
    course = gSbc1Selection->selection - 10;
    record = gGameState.selected_record;
    rank = gGameState.unknown_58;

    run.score.move_bonus[0] = 0;
    run.score.move_bonus[1] = 0;
    run.score.duration_bonus = 0;
    run.score.heading_bonus = 0;
    run.score.reverse_bonus = 0;
    run.score.unknown_07 = 0;
    run.score.unknown_08[0] = 0;
    run.score.rotation_bonus[0] = 0;
    run.score.rotation_bonus[1] = 0;
    run.score.combined_bonus = 0;
    run.score.distance_bonus = 0;
    run.score.total = 0;
    run.score.height = 0;
    run.score.move_index[0] = -1;
    run.score.move_index[1] = -1;
    run.score.rotations[0] = 0;
    run.score.rotations[1] = 0;
    run.value_30 = 0;
    run.score.combined_flag = 0;
    run.score.unknown_26 = -1;
    run.score.origin_x = 0;
    run.score.origin_z = 0;
    run.score.reverse = 0;

    if (!second_run) {
        gSbc1RiderTrickIndices[rider] = -1;
    }
    if (*(short *)gSbc1Selection->unknown_00) {
        base_score = alternate.values[gSbc1RiderCourseIndex][course][rider];
    } else {
        base_score = standard.values[gSbc1RiderCourseIndex][course][rider];
    }
    if (gSbc1RiderCourseIndex) {
        if (course == 2) {
            base_score -= 150;
        } else {
            base_score -= 200;
        }
    }
    if (record > 1) {
        base_score += adjustments.values[gSbc1RiderCourseIndex][course][rank];
    }

    reverse_bonus = base_score > 700 ? 40 : rand() % 2 * 40;
    run.score.reverse = reverse_bonus;
    run.score.duration_bonus = (rand() % 3 + 3) * 10;
    reverse_bonus = rand() % 8;
    run.score.heading_bonus = gSbc1HeadingBonuses[reverse_bonus];
    if (reverse_bonus != 0) {
        if (base_score > 700 || (base_score > 500 && base_score <= 550)) {
            reverse_bonus = 1;
        } else {
            reverse_bonus = rand() % 2;
        }
    }
    run.score.reverse_bonus = reverse_bonus ? 30 : 0;
    reverse_bonus = run.score.reverse + run.score.duration_bonus;
    reverse_bonus -= run.score.heading_bonus + run.score.reverse_bonus;
    remaining = base_score - reverse_bonus;

    tier = (remaining - 1) / 100;
    tier--;
    if (tier < 0) {
        tier = 0;
    }
    switch (rider) {
    case 0:
    case 7:
        if (tier > 4) {
            tier = 4;
        }
        break;
    case 3:
    case 6:
        if (tier > 3) {
            tier = 3;
        }
        break;
    case 1:
    case 2:
    case 4:
    case 5:
        if (tier > 2) {
            tier = 2;
        }
        break;
    }
    switch (tier) {
    case 4:
        first_max = 12;
        second_max = 12;
        break;
    case 3:
        first_max = 6;
        second_max = 12;
        break;
    case 2:
        first_max = 12;
        second_max = 6;
        break;
    case 1:
        first_max = 6;
        second_max = 6;
        break;
    case 0:
    default:
        first_max = 12;
        second_max = -1;
        break;
    }

    run.score.move_index[0] = rand() % (first_max + 1);
    target = moves[run.score.move_index[0]].id;
    for (trick_pair_index = 0; trick_pair_index < 5; trick_pair_index++) {
        if (target == gSbc1TrickPairs[trick_pair_index][0] || target == gSbc1TrickPairs[trick_pair_index][1]) {
            target = gSbc1TrickPairs[trick_pair_index][0];
            break;
        }
    }
    if (second_max >= 0) {
        for (;;) {
            reverse_bonus = rand() % (second_max + 1);
            if (reverse_bonus == 0 || reverse_bonus == 6) {
                continue;
            }
            second_id = moves[reverse_bonus].id;
            for (trick_pair_index = 0; trick_pair_index < 5; trick_pair_index++) {
                if (second_id == gSbc1TrickPairs[trick_pair_index][0] || second_id == gSbc1TrickPairs[trick_pair_index][1]) {
                    second_id = gSbc1TrickPairs[trick_pair_index][0];
                    break;
                }
            }
            if (second_id != target) {
                break;
            }
        }
        run.score.move_index[1] = reverse_bonus;
    }

    for (target = 0; target < 2; target++) {
        reverse_bonus = run.score.move_index[target] >= 0 ? gSbc1TrickScoreTable[run.score.move_index[target]] : 0;
        run.score.move_bonus[target] = target ? reverse_bonus + reverse_bonus / 2 : reverse_bonus;
    }
    reverse_bonus = run.score.move_bonus[0] + run.score.move_bonus[1];
    if (remaining < reverse_bonus) {
        remaining = reverse_bonus;
    }
    target = remaining - reverse_bonus;
    reverse_bonus = rand() % 4 + 12;
    run.score.height_bonus = gSbc1HeightBonuses[reverse_bonus];
    target -= run.score.height_bonus;
    reverse_bonus = rand() % 30 + 20;
    run.score.distance_bonus = reverse_bonus;
    target -= 20;
    reverse_bonus = target / 50 - 1;
    if (reverse_bonus <= 0) {
        reverse_bonus = 0;
        run.score.heading_bonus = 0;
        run.score.reverse_bonus = 0;
    }
    run.score.rotation_bonus[0] = reverse_bonus * 50;
    run.score.rotations[0] = reverse_bonus;

    target = second_run == 1 ? gSbc1RiderTrickIndices[rider] : -1;
    reverse_bonus = rand() % 100;
    if (reverse_bonus < success.values[gSbc1RiderCourseIndex][rider] || target == 0) {
        first_max = Sbc1FormatTrickName(&run, lines[0], 0);
        reverse_bonus = first_max + Sbc1FormatTrickName(&run, lines[1], 1) + 2;
        if (reverse_bonus < 35) {
            if (*lines[0]) {
                strcat(lines[0], gSbc1SummarySeparator);
            }
            if (*lines[1]) {
                strcat(lines[0], lines[1]);
                *lines[1] = *gSbc1EmptyText;
            }
        }
        gSbc1RiderTrickIndices[rider] = -1;
    } else {
        Sbc1CombineTrickBonuses(&run.score);
        __builtin_memcpy(lines[0], gSbc1MissText, sizeof(gSbc1MissText));
        *lines[1] = *gSbc1EmptyText;
        gSbc1RiderTrickIndices[rider] = 0;
    }

    reverse_bonus = Sbc1SumTrickBonuses(&run.score);
    run.score.total = reverse_bonus;
    do {
        int points = previous;
        if (points < 0) {
            points = 0;
        }
        first_max = reverse_bonus + points;
        for (target = 0; target < 8; target++) {
            second_max = 0;
            if (target != rider) {
                for (trick_pair_index = 0; trick_pair_index < 2; trick_pair_index++) {
                    SbcResetView *reset_view = (SbcResetView *)((char *)gSbc1RunSettings + target * sizeof(SbcResetRecord));
                    points = reset_view->record.player_indices[trick_pair_index];
                    if (points < 0) {
                        points = 0;
                    }
                    second_max += points;
                }
                if (first_max == second_max) {
                    reverse_bonus++;
                    break;
                }
            }
        }
    } while (target < 8);
    return reverse_bonus;
}

// FUNCTION: SBC1.BIN:0x80069A4C
int Sbc1CalculateTrickScore(BpScorePlayer *score_player, BpScore *score)
{
    BpScoreLimit *limit = &score_player->limit;
    BpScoreMotion *motion = &score_player->motion;
    int *position = score_player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    BpScorePlayer *move_player;

    if (score_player->motion.heading_active) {
        angle = ratan2(score_player->velocity.vx, score_player->velocity.vz);
        value = (int)((unsigned int)(score_player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *(unsigned short *)((unsigned long)gSbc1HeadingBonuses +
                                                   value * sizeof(unsigned short));
    } else {
        score->heading_bonus = 0;
    }

    slot = 0;
    do {
        angle = score_player->selections[slot].override;
        if (angle != 0) {
            value = angle;
            goto check_selection;
        }
        goto fallback_selection;
    found_move:
        score->move_index[slot] = result;
        goto score_move;
    fallback_selection:
        value = score_player->selections[slot].fallback;
    check_selection:
        score->move_index[slot] = -1;
        if (value >= 0) {
            result = 0;
            move_player = score_player;
            do {
                if (value == move_player->moves[0].id) {
                    goto found_move;
                }
                result++;
                move_player = (BpScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *(int *)((unsigned long)gSbc1TrickScoreTable + result * sizeof(int));
            if (slot != 0) {
                score->move_bonus[slot] = value + value / 2;
            } else {
                score->move_bonus[0] = value;
            }
        }
        slot++;
    } while (slot < 2);

    if (score->move_bonus[0] != 0) {
        score->duration_bonus = motion->move_duration + 20;
    } else {
        score->duration_bonus = 0;
    }

    x = position[0] - score->origin_x;
    z = position[2] - score->origin_z;
    score->distance_bonus = (unsigned long)SquareRoot0(x * x + z * z) >> 8;

    value = score->height * 100 / limit->maximum;
    if (value < 50) {
        value = value / 10;
    } else {
        if (value >= 99) {
            value = 100;
        }
        value = (value - 50) / 5 + 5;
    }
    score->height_bonus = gSbc1HeightBonuses[value];

    value = motion->first_rotation;
    score->rotations[0] = value;
    score->rotation_bonus[0] = (value >= 0 ? value * 25 : -value * 25) * 2;
    if (score->reverse == 0) {
        angle = -(value > 0);
    } else {
        angle = value >> 31;
    }
    result = angle & 30;
    score->reverse_bonus = result;
    score->unknown_07 = 0;

    value = motion->second_rotation;
    score->rotations[1] = value;
    score->rotation_bonus[1] = (value >= 0 ? value * 25 : -value * 25) * 8;

    if (motion->first_rotation != 0 && motion->second_rotation != 0) {
        short bonus = 50;

        if (score->combined_flag != 0) {
            bonus = 100;
        }
        score->combined_bonus = bonus;
    }
    if (motion->reduced_score != 0) {
        Sbc1CombineTrickBonuses(score);
    }
    return Sbc1SumTrickBonuses(score);
}

// FUNCTION: SBC1.BIN:0x80069DEC
void Sbc1CombineTrickBonuses(BpScore *score)
{
    int move;

    score->combined_bonus = 0;
    score->rotation_bonus[0] = score->rotation_bonus[0] / 3;
    move = score->move_bonus[1] != 0;
    score->rotation_bonus[1] = score->rotation_bonus[1] / 3;
    ((unsigned char *)score + move)[4] = 0;
    score->duration_bonus = 0;
    score->heading_bonus = 0;
    score->unknown_07 = 0;
    score->reverse = 0;
    score->unknown_08[0] = 0;
    score->reverse_bonus = 0;
    score->rotations[0] = 0;
    score->rotations[1] = 0;
    score->move_index[0] = -1;
    score->move_index[1] = -1;
    score->unknown_26 = 0;
}

// FUNCTION: SBC1.BIN:0x80069E7C
int Sbc1SumTrickBonuses(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: SBC1.BIN:0x80069ED4
int Sbc1DetectMoveInput(BpMovePlayer *move_player)
{
    int allowed[4];
    int value;
    int detected_move_id = 0;
    unsigned int input = move_player->input;
    int clear_other_moves = -(move_player->airborne == 0);
    unsigned int previous_input = move_player->previous_input;
    int move_index;

    {
        int empty = -1;

        for (move_index = 3; move_index >= 0; move_index--) {
            allowed[move_index] = empty;
        }
    }

    move_index = 0;
    if (!clear_other_moves) {
        unsigned int pressed = (input ^ previous_input) & input;

        do {
            BpMoveInput *move = move_player->moves + move_index;

        check_step:
            value = move->masks[move->step];
            if (move->step < move->step_count && (pressed & value)) {
                move->timer = 0;
                if (move->step == move->step_count - 1) {
                    int alias;

                    clear_other_moves = -1;
                    value = 1;
                    alias = 0;
                    detected_move_id = move->id;
                    move->state = -1;
                    allowed[0] = detected_move_id;
                    do {
                        if (detected_move_id == gSbc1TrickPairs[alias][0]) {
                            allowed[value++] = gSbc1TrickPairs[alias][1];
                        }
                        alias++;
                    } while (alias < 5);

                    if (value < 4) {
                        int *fill = (int *)(value * sizeof(int) + (unsigned int)allowed);

                        do {
                            *fill++ = -1;
                            value++;
                        } while (value < 4);
                    }
                } else {
                    unsigned char step = move->step + 1;
                    unsigned int direction_mask;

                    move->step = step;
                    direction_mask = gSbc1L1Mask | gSbc1L2Mask | gSbc1R1Mask | gSbc1R2Mask;
                    if (!(value & direction_mask) && (move->masks[step] & direction_mask)) {
                        goto check_step;
                    }
                }
            } else if (move->state == -1) {
                if ((value & input) == value) {
                    detected_move_id = move->id;
                    move->timer = 0;
                } else {
                    move->timer = move->timeout + 1;
                }
            } else {
                move->timer++;
            }

            if (move->timer > move->timeout) {
                move->timer = 0;
                move->step = 0;
                move->state = 0;
            }
            move_index++;
        } while (move_index < 13);

        if (!clear_other_moves) {
            return detected_move_id;
        }
        move_index = 0;
    }

    {
        int index = 0;

        do {
            BpMoveInput *move_2 = move_player->moves + index;
            int count;
            int *next;

            value = move_2->id;
            count = 0;
            next = allowed;

            do {
                if (value == *next) {
                    goto check_match_count;
                }
                count++;
                next++;
            } while (count < 4);

        check_match_count:
            if (count >= 4) {
                move_2->timer = 0;
                move_2->step = 0;
                move_2->state = 0;
            }
            index++;
            move_index++;
        } while (move_index < 13);
    }
    return detected_move_id;
}

// FUNCTION: SBC1.BIN:0x8006A144
void Sbc1UpdateInputOffsets(SbcInputPlayer *input_player, unsigned int side)
{
    BpResetEntry *first_y = &input_player->entries[0][0];
    BpResetEntry *second_y = &input_player->entries[0][1];
    BpResetEntry *first_x = &input_player->entries[1][0];
    BpResetEntry *second_x = &input_player->entries[1][1];
    SbcInputMotion *motion = &input_player->motion;
    unsigned int buttons = input_player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (input_player->airborne == 0) {
        held = buttons & ((unsigned int)gSbc1CrossMask << (side << 4));
    } else {
        held = 0;
    }
    {
        SbcInputResults result_y = {0, 0};
        SbcInputResults result_x = {0, 0};
        result_y.first = Sbc1AdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)gSbc1RightMask << (side << 4)),
            buttons & ((unsigned int)gSbc1LeftMask << (side << 4)), held);
        result_x.first = Sbc1AdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)gSbc1UpMask << (side << 4)),
            buttons & ((unsigned int)gSbc1DownMask << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = Sbc1AdjustInputOffset(second_y, y,
            buttons & ((unsigned int)gSbc1RightMask << (side << 4)),
            buttons & ((unsigned int)gSbc1LeftMask << (side << 4)), held);
        result_x.second = Sbc1AdjustInputOffset(second_x, x,
            buttons & ((unsigned int)gSbc1UpMask << (side << 4)),
            buttons & ((unsigned int)gSbc1DownMask << (side << 4)), held);
        first = result_y.first < 0 ? -result_y.first : result_y.first;
        second = result_y.second < 0 ? -result_y.second : result_y.second;
        if (first >= second) {
            motion->y = result_y.first;
        } else {
            motion->y = result_y.second;
        }
        original_first = result_x.first;
        first = original_first;
        if (first < 0) first = -first;
        original_second = result_x.second;
        second = original_second;
        if (second < 0) second = -second;
        if (first >= second) {
            motion->x = original_first;
        } else {
            motion->x = original_second;
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006A38C
int Sbc1AdjustInputOffset(BpResetEntry *reset_entry, int amount, unsigned int positive_input,
                  unsigned int negative_input, unsigned int held)
{
    int adjusted_amount = amount;
    int saved_amount;
    int timer;

    if (held) {
        if (reset_entry->value_08 == 0) {
            if (adjusted_amount != 0 && ((adjusted_amount > 0 && !positive_input) ||
                                (adjusted_amount < 0 && !negative_input))) {
                reset_entry->word_00 = 30;
                reset_entry->word_04 = amount;
            }

            saved_amount = reset_entry->word_04;
            if (saved_amount != 0 && ((saved_amount > 0 && negative_input) ||
                                      (saved_amount < 0 && positive_input))) {
                reset_entry->value_08 = -1;
            }
        }

        saved_amount = reset_entry->word_04;
        if (reset_entry->value_08 != 0) {
            reset_entry->value_08 = ((saved_amount > 0 && positive_input) ||
                               (saved_amount < 0 && negative_input)) ? -2 : -1;
        }
    }

    if (!held) {
        if (reset_entry->word_00 <= 0) {
            goto expired;
        }
        if (reset_entry->value_08 == -2) {
            reset_entry->value_0a = -1;
            saved_amount = reset_entry->word_04;
            adjusted_amount = saved_amount + saved_amount / 2;
        }
    }

    if (reset_entry->word_00 > 0) {
        timer = reset_entry->word_00 - 1;
    } else {
    expired:
        timer = 0;
    }
    reset_entry->word_00 = timer;
    if (!held || timer == 0) {
        reset_entry->word_00 = 0;
        reset_entry->value_08 = 0;
        reset_entry->word_04 = 0;
    }
    return adjusted_amount;
}

// FUNCTION: SBC1.BIN:0x8006A4C0
void Sbc1ResetMotionHistory(BpMotionPlayer *motion_player)
{
    int sample_index = 0;
    BpMotionState *motion = motion_player->motion;
    int *history_b = motion->history_b;
    int *history_a = motion->history_a;

    do {
        *history_a = 0;
        *history_b = 0;
        history_b++;
        sample_index++;
        history_a++;
    } while (sample_index < 16);
}

// FUNCTION: SBC1.BIN:0x8006A4F4
void Sbc1InitializeHudPolygon(int hud_mode)
{
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        gSbc1HudPolygonState = -1;
    } else {
        gSbc1HudPolygonState = 0;
    }

    __builtin_memcpy(gSbc1HudTimeText, gSbc1HudTimeTemplate, sizeof(gSbc1HudTimeTemplate));
    gSbc1HudPolygonFrame = 0;
    gSbc1HudTimeText[4] = '"';

    SetPolyFT4(&gSbc1HudPolygon);
    gSbc1HudPolygon.r0 = 128;
    gSbc1HudPolygon.g0 = 128;
    gSbc1HudPolygon.b0 = 128;
    gSbc1HudPolygon.clut = GetClut(816, 464);
    gSbc1HudPolygon.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    gSbc1HudPolygon.v0 = 0;
    gSbc1HudPolygon.v1 = 0;
    gSbc1HudPolygon.v2 = 47;
    gSbc1HudPolygon.v3 = 47;
    texture_u = texture_index * texture_stride;
    gSbc1HudPolygon.u0 = texture_u;
    gSbc1HudPolygon.u1 = texture_u + 47;
    gSbc1HudPolygon.u2 = texture_u;
    gSbc1HudPolygon.u3 = texture_u + 47;
}

// FUNCTION: SBC1.BIN:0x8006A638
int Sbc1DrawDistanceIndicator(GsOT *ordering_table, BpPlayer *resource, unsigned int draw, int screen_x, int screen_y)
{
    BpDistancePlayer *distance_player = (BpDistancePlayer *)resource;
    GsOT_TAG *ordering_tag = &ordering_table->org[4];
    int distance;
    int display_distance;
    int number_x = screen_x + 88;
    int number_y = screen_y + 80;

    distance = Sbc1GetFixedPlanarLength((short)(distance_player->x - distance_player->previous_x),
                             (short)(distance_player->z - distance_player->previous_z));
    display_distance = (distance * 108000) / 170500;
    display_distance = (display_distance * 100) / 110;
    display_distance = (display_distance * 100) / 160;
    if (draw != 0) {
        Sbc1DrawDistanceDigits(ordering_tag, display_distance, number_x, number_y);
        Sbc1DrawDistanceIcon(ordering_tag, screen_x + 112, number_y);
    }
    return distance;
}

// FUNCTION: SBC1.BIN:0x8006A78C
void Sbc1DrawHudDigits(GsOT *ordering_table, unsigned int number, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    number /= 1000;
    y_offset -= 104;
    if (number > 99) {
        number = 99;
    }
    Sbc1DrawFixedDigits(ordering_tag, number, x_offset, y_offset, 2);
}

// FUNCTION: SBC1.BIN:0x8006A7E0
void Sbc1DrawConditionalHudIcon(GsOT *ordering_table, int mode_changed)
{
    if (gSbc1HudIconVisible != 0) {
        Sbc1DrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --gSbc1HudIconTimer == 0) {
        gSbc1HudIconTimer = 10;
        gSbc1HudIconVisible = -(gSbc1HudIconVisible == 0);
    }
}

// FUNCTION: SBC1.BIN:0x8006A860
int Sbc1SlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
{
    if (move_left != 0) {
        position -= 4;
    } else {
        position += 4;
    }
    if (position < 80) {
        position = 80;
    }

    if (position > 160) {
        position = 160;
    }
    Sbc1DrawPositionedIcon(ordering_table, position + x, y - 52);
    return position;
}

// FUNCTION: SBC1.BIN:0x8006A8C8
void Sbc1DrawSurfaceMarker(GsOT *ordering_table, BpPlayer *player, int depth_shift)
{
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    long depth_cue, gte_flags;
    CombSurfaceState *surface = &((CombSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((CombSurfaceMotionPlayer *)player)->alternate_surface.word_18;
    POLY_FT4 *quad;
    long depth;
    int height;

    memset_800449E8((unsigned char *)&vertex_0, 0, sizeof(vertex_0));
    vertex_0.vx = 96;
    vertex_0.vy = 0;
    vertex_0.vz = 96;
    memset_800449E8((unsigned char *)&vertex_1, 0, sizeof(vertex_1));
    vertex_1.vx = 96;
    vertex_1.vy = 0;
    vertex_1.vz = -96;
    memset_800449E8((unsigned char *)&vertex_2, 0, sizeof(vertex_2));
    vertex_2.vx = -96;
    vertex_2.vy = 0;
    vertex_2.vz = 96;
    vertex_3 = gSbc1MarkerVertex;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    quad = (POLY_FT4 *)gPacketCursor;
    *quad = gSbc1HudPolygon;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((CombSurfaceMotionPlayer *)player)->alternate_surface.height;
    } else {
        height = surface->height;
    }
    height -= position[1];
    vertex_0.vy = height;
    vertex_1.vy = height;
    vertex_2.vy = height;
    vertex_3.vy = height;
    depth = RotTransPers4(&vertex_0, &vertex_1, &vertex_2, &vertex_3,
                         (long *)&quad->x0, (long *)&quad->x1,
                         (long *)&quad->x2, (long *)&quad->x3, &depth_cue, &gte_flags);
    if (gte_flags >= 0) {
        depth >>= depth_shift;
        quad->code |= 2;
        ((GsOT_TAG *)quad)->p = ordering_table->org[depth].p;
        ordering_table->org[depth].p = (unsigned long)quad;
        quad++;
    }
    gPacketCursor = (PACKET *)quad;
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x8006AB38
int Sbc1DrawRotatingPlayerPreview(GsOT *ordering_table, int *timer, int paused, BpSurfacePlayer *surface_player,
                  GsDOBJ2 *model_object, int previous_angle, int show, int depth_shift)
{
    GsRVIEW2 camera_view;
    MATRIX matrix;
    VECTOR scale;
    BpMotionPlayer *rider = (BpMotionPlayer *)surface_player;
    BpViewState *camera = (BpViewState *)rider->motion;
    VECTOR *position = &surface_player->position;
    int full_size = 0;
    int state = camera->state;
    int old_state = camera->unknown_02;
    int render_entry_index;
    int related_index;
    BpRenderEntry *render_entry;
    int angle;
    GsCOORDINATE2 *coordinate;
    int size;

    camera_view.vpx = 0;
    camera_view.vpy = 0;
    camera_view.vpz = 0x200;
    camera_view.vrx = 0;
    camera_view.vry = 0;
    camera_view.vrz = 0;
    camera_view.rz = 0;
    camera_view.super = 0;
    camera_view.super->flg = 0;
    GsSetProjection(400);
    GsSetRefView2(&camera_view);

    render_entry_index = surface_player->start;
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < surface_player->location.related[related_index] ? surface_player->location.related[related_index] : render_entry_index;
    }
    render_entry = &gSbc1RenderEntries[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &gSbc1RenderEntries[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &gSbc1RenderEntries[render_entry_index];
    angle = ratan2(position->vx - ((int *)render_entry->unknown_00)[0],
                   position->vz - ((int *)render_entry->unknown_00)[2]);
    angle -= ((BpMotionTransform *)camera)->rotation.vy;
    if (state == 1 || state == 5) {
        if (rider->reverse == 0) {
            angle -= rider->heading;
        } else {
            int reversed = angle + 0x800;
            angle = reversed - rider->heading;
        }
    }
    angle = (-angle << 20) >> 20;
    if (state != old_state) previous_angle = angle;
    render_entry_index = 91;
    related_index = ((angle - previous_angle) << 20) >> 20;
    if (related_index > render_entry_index) {
        angle = previous_angle + render_entry_index;
    } else if (related_index < -render_entry_index) {
        angle = previous_angle - render_entry_index;
    }
    angle = (angle << 20) >> 20;

    coordinate = model_object->coord2;
    coordinate->coord = gIdentityMatrix;
    RotMatrixZ(angle, &coordinate->coord);
    RotMatrixX(0x288, &coordinate->coord);
    coordinate->flg = 0;
    GsGetLw(coordinate, &matrix);
    GsSetLightMatrix(&matrix);
    if (*timer > 0) {
        size = *timer * 0x160;
        if (size > 0x1000) {
            size = 0x1000;
            full_size = -1;
        }
    } else {
        *timer = 0;
        size = 0;
    }
    scale.vx = size;
    scale.vy = size;
    scale.vz = size;
    ScaleMatrix(&coordinate->coord, &scale);
    coordinate->coord.t[0] = 3;
    coordinate->coord.t[1] = -80;
    coordinate->flg = 0;
    GsGetLs(coordinate, &matrix);
    GsSetLsMatrix(&matrix);
    GsSortObject4(model_object, ordering_table, depth_shift, (u_long *)(gSbc1ScratchOffset * 4 + 0x1F800000));

    if (!paused) {
        if (show == -1) {
            if (full_size == -1) {
                *timer = 30;
            } else if (*timer < 30) {
                (*timer)++;
            }
        } else {
            (*timer)--;
        }
    }
    GsSetProjection(*(unsigned short *)camera->unknown_0a);
    return angle;
}

// FUNCTION: SBC1.BIN:0x8006AF1C
void Sbc1DrawScoreEntry(GsOT *ordering_table, CombHudEntry *hud_entry, int *animation_counter, int direction, int animation_paused, int extra)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int value = *(int *)(hud_entry->unknown + 0x14);

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*animation_counter >= 0) {
        gPacketCursor = Sbc1AppendRating(ordering_tag, gPacketCursor, value, animation_counter, animation_paused);
    }
    if (gSbc1HudPolygonFrame != 0) {
        Sbc1DrawScoreDetails(ordering_table, hud_entry);
    }
}

// FUNCTION: SBC1.BIN:0x8006AFBC
void Sbc1DrawScoreDetails(GsOT *ordering_table, CombHudEntry *hud_entry)
{
    CombScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = (BpScore *)hud_entry;
    int line_index;
    int screen_x;
    int screen_y;

    labels = gSbc1ScoreLabels;
    values[0] = score->total;
    values[1] = score->height_bonus;
    values[2] = score->reverse;
    values[3] = score->reverse_bonus;
    values[4] = score->move_bonus[0];
    values[5] = score->move_bonus[1];
    values[6] = score->duration_bonus;
    values[7] = score->heading_bonus;
    values[8] = score->rotation_bonus[0];
    values[9] = score->rotation_bonus[1];
    values[10] = score->combined_bonus;
    values[11] = score->distance_bonus;
    values[12] = score->unknown_07;
    values[13] = score->unknown_08[0];
    screen_x = -152;
    screen_y = -16;
    for (line_index = 0; line_index < 14; line_index++) {
        sprintf(lines[line_index], gSbc1ScoreLineFormat, labels.text[line_index], values[line_index]);
    }
    for (line_index = 0; line_index < 12; line_index++) {
        Sbc1DrawTextAt(ordering_table->org + 3, gSbc1DigitFont, lines[line_index], screen_x, screen_y, 0);
        screen_y += 8;
    }
}

// FUNCTION: SBC1.BIN:0x8006B174
void Sbc1DrawScoreBreakdown(GsOT *ordering_table, BpScore *score, void *work, int paused, int duration)
{
    SbcScoreLines lines;
    TILE tile;
    DR_MODE draw_mode;
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    BpFont *font = &gSbc1Fonts[gSbc1HudFont];
    int height = gSbc1Fonts[gSbc1HudFont].advance_y;
    unsigned char red = font->sprite.r0;
    unsigned char green = font->sprite.g0;
    unsigned char blue = font->sprite.b0;
    short brightness;
    int count;
    int line_index;
    int screen_x;
    int screen_y;

    if (*(int *)work < 0) {
        return;
    }
    if (*(int *)work < duration / 2) {
        brightness = *(int *)work * 10;
    } else {
        brightness = (duration - *(int *)work) * 10;
    }
    if (brightness > 128) {
        brightness = 128;
    }
    if (brightness < 0) {
        brightness = 0;
    }

    Sbc1SetFontStyle(gSbc1HudFont, -1, 128, 128, 128);
    for (line_index = 0; line_index < 2; line_index++) {
        lines.widths[line_index] = Sbc1FormatTrickName((BpRunScore *)score, lines.text[line_index], line_index);
    }
    if (lines.widths[0] + lines.widths[1] >= 34) {
        count = 2;
    } else {
        count = 1;
        if (lines.widths[1]) {
            if (lines.widths[0]) {
                strcat(lines.text[0], gSbc1ScoreSeparator);
                lines.widths[0]++;
            }
            lines.widths[0] += lines.widths[1];
            strcat(lines.text[0], lines.text[1]);
        }
    }

    for (line_index = 0; line_index < count; line_index++) {
        lines.widths[line_index] *= 8;
        screen_x = -lines.widths[line_index] / 2;
        screen_y = 72;
        if (line_index) {
            screen_y += height;
        }
        font->sprite.r0 = brightness;
        font->sprite.g0 = brightness;
        font->sprite.b0 = brightness;
        Sbc1DrawTextAt(&ordering_table->org[3], gSbc1HudFont, lines.text[line_index], screen_x, screen_y, 0);
        SetTile(&tile);
        tile.code |= 2;
        SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
        tile.x0 = screen_x;
        tile.y0 = screen_y;
        tile.w = lines.widths[line_index];
        tile.h = height;
        tile.r0 = brightness;
        tile.g0 = brightness;
        tile.b0 = brightness;
        *(TILE *)gPacketCursor = tile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
        ordering_tag->p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        Sbc1AppendDrawModeCopy(ordering_tag, &draw_mode);
    }

    Sbc1SetFontStyle(gSbc1HudFont, 0, red, green, blue);
    if (!paused) {
        if (*(int *)work < duration) {
            (*(int *)work)++;
        } else {
            *(int *)work = -1;
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006B56C
int Sbc1FormatTrickName(BpRunScore *run, char *text, int line_mode)
{
    char degrees[16];
    int value;

    text[0] = '\0';
    if (line_mode == 0) {
        if (run->score.reverse &&
            (*(int *)run->score.rotations || run->score.move_index[0] >= 0)) {
            __builtin_memcpy(text, gSbc1FakiePrefix, sizeof(gSbc1FakiePrefix));
        }
        if (run->score.reverse_bonus) {
            strcat(text, gSbc1BacksidePrefix);
        }
        if (run->score.rotations[1]) {
            value = run->score.rotations[1] < 0;
            if (run->score.rotations[0]) {
                value += 2;
                if (run->score.combined_flag) {
                    value += 2;
                }
            }
            strcat(text, gSbc1TrickSuffixes[value]);
        }
        value = run->score.rotations[0];
        if (value) {
            if (value < 0) {
                value = -value;
            }
            sprintf(degrees, gSbc1DegreesFormat, value * 180);
            strcat(text, degrees);
        }
    } else {
        value = run->score.move_index[0];
        if (value >= 0) {
            strcpy(text, gSbc1TrickNames[value]);
        }
        value = run->score.move_index[1];
        if (value >= 0) {
            strcat(text, gSbc1TrickConnector);
            strcat(text, gSbc1TrickNames[value]);
        }
    }

    value = strlen(text);
    while (value && text[value - 1] == ' ') {
        text[value - 1] = '\0';
        value--;
    }
    return value;
}

// FUNCTION: SBC1.BIN:0x8006B76C
void Sbc1DrawAnimatedBanner(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = Sbc1AppendAnimatedBanner(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: SBC1.BIN:0x8006B7A8
void Sbc1DrawPlayerMessage(GsOT *ordering_table, int message_id, int *animation_counter, int animation_paused, int extra)
{
    gSbc1MessageVariant = extra - 1;
    gPacketCursor = Sbc1AppendAnimatedMessage(&ordering_table->org[3], gPacketCursor, message_id, animation_counter, animation_paused);
}

// FUNCTION: SBC1.BIN:0x8006B800
void Sbc1DrawAnimatedBackground(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = Sbc1AppendAnimatedBackground(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: SBC1.BIN:0x8006BA60
void Sbc1DrawRunSplits(GsOT *ordering_table, void *work, int split, BpRunScore *scores,
                   int count, int delta_x, int delta_y, int display_mode, int penalty)
{
    int last = split;
    int *times = work;
    int score_index;
    int screen_x;
    int screen_y;
    int total;
    int left;

    if (last > 3) {
        last = 3;
    }
    left = -152;
    screen_y = -84;
    total = 0;
    screen_x = left + 34;
    switch (display_mode) {
    case -1:
    case 1:
    case 5:
        break;
    case 2:
    case 3:
    case 4:
        switch (display_mode) {
        case 2:
            total = penalty;
            break;
        case 3:
            for (score_index = 0; score_index < count; score_index++) {
                total += scores[score_index].score.total;
            }
            break;
        case 4:
            for (score_index = 0; score_index < count; score_index++) {
                total += scores[score_index].score.total;
            }
            total = Sbc1CalculateRunScore(gSbc1Selection->selection, total, times[last] - times[0], penalty);
            break;
        }
        Sbc1DrawScoreDigits(ordering_table, left + delta_x - 8, delta_y - 31, total, -1);
        do {
            Sbc1DrawSplitIcon(ordering_table, left + delta_x, delta_y - 44, display_mode);
        } while (0);
        break;
    default:
        Sbc1DrawTimeSprites(ordering_table, screen_x + delta_x, screen_y + delta_y, times[last] - times[0]);
        screen_x = left + 28;
        screen_y += 13;
        for (score_index = 0; score_index < 3; score_index++) {
            if (score_index < last - 1 || split > 3 || score_index < last) {
                Sbc1DrawTimeText(ordering_table, screen_x, screen_y, times[score_index + 1] - times[score_index]);
            } else {
                Sbc1DrawTextAt(&ordering_table->org[3], gSbc1DigitFont, gSbc1HudTimeText, screen_x, screen_y, 0);
            }
            screen_y += 9;
        }
        for (score_index = 0; score_index < count; score_index++) {
            total += scores[score_index].score.total;
        }
        Sbc1DrawScoreDigits(ordering_table, left, -31, total, 0);
        do {
            Sbc1DrawSplitIcon(ordering_table, left, -31, display_mode);
        } while (0);
        break;
    }
    last--;
    if (display_mode != -1) {
        if (last < 0) {
            last = 0;
        }
        Sbc1DrawTimeComparison(ordering_table, 76, -83, gSbc1CurrentGameRecord->words[3], gSbc1CurrentGameRecord->words[last],
                      gSbc1CurrentGameRecord->words[12]);
        do {
            Sbc1DrawModeIcon(ordering_table, split);
        } while (0);
    }
}

// FUNCTION: SBC1.BIN:0x8006BF84
void Sbc1OrientCourseVectors(int course, int direction)
{
    int limit;
    int list;
    int point;

    switch (course) {
    case 0:
    case 9:
    case 15:
        limit = 0x7FFF;
        break;
    default:
        limit = 0x200;
        break;
    }
    gSbc1CoursePointTolerance = limit;

    switch (course) {
    case 3:
        gSbc1CoursePointLists[0] = gSbc1CoursePointsA;
        gSbc1CoursePointCounts[0] = 2;
        gSbc1CoursePointCounts[1] = 0;
        gSbc1CoursePointListCount = 1;
        break;
    case 5:
        gSbc1CoursePointLists[0] = gSbc1CoursePointsB;
        gSbc1CoursePointLists[1] = gSbc1CoursePointsC;
        gSbc1CoursePointCounts[1] = 6;
        gSbc1CoursePointCounts[0] = course;
        gSbc1CoursePointListCount = 2;
        break;
    case 9:
        gSbc1CoursePointLists[0] = gSbc1CoursePointsD;
        gSbc1CoursePointCounts[0] = 3;
        gSbc1CoursePointCounts[1] = 0;
        gSbc1CoursePointListCount = 1;
        break;
    case 15:
        gSbc1CoursePointLists[0] = gSbc1CoursePointsE;
        gSbc1CoursePointLists[1] = gSbc1CoursePointsF;
        gSbc1CoursePointCounts[0] = 4;
        gSbc1CoursePointCounts[1] = 2;
        gSbc1CoursePointListCount = 2;
        break;
    default:
        gSbc1CoursePointCounts[0] = 0;
        gSbc1CoursePointCounts[1] = 0;
        gSbc1CoursePointListCount = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < gSbc1CoursePointListCount; list++) {
            for (point = 0; point < gSbc1CoursePointCounts[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)gSbc1CoursePointLists[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006C198
void Sbc1UpdateCourseProgress(SbcCoursePlayer *course_player)
{
    BpSurfaceState *current_surface_state, *previous_surface_state, *query;
    VECTOR *start_vector, *end_vector;
    int course_state;
    int speed;
    int course_angle;
    int direction;
    unsigned int buttons, old_buttons;
    int course_index, delta, active, input;

    course_state = course_player->state;
    active = course_player->active;
    input = course_player->input;
    speed = course_player->speed;
    direction = ratan2(course_player->velocity.vx, course_player->velocity.vz);
    buttons = course_player->current.kind;
    old_buttons = course_player->previous.kind;
    start_vector = 0;
    end_vector = 0;
    Sbc1ClearCollisionCache();
    previous_surface_state = &course_player->previous;
    current_surface_state = &course_player->current;
    query = &course_player->query;
    course_player->event = 0;

    if (course_state == 0) {
        if (previous_surface_state->word_50 == -2 && !previous_surface_state->mode && !active && !input) {
            int segment;

            delta = previous_surface_state->surface;
            for (course_index = 0; course_index < gSbc1CoursePointListCount; course_index++) {
                if (gSbc1CoursePointLists[course_index][0].index <= delta &&
                    delta <= gSbc1CoursePointLists[course_index][gSbc1CoursePointCounts[course_index] - 1].index) {
                    segment = Sbc1FindCourseSegment(course_player, gSbc1CoursePointLists[course_index],
                                            (VECTOR *)&previous_surface_state->x, course_index, delta);
                    if (segment >= 0) {
                        course_player->list = course_index;
                        course_player->segment = segment;
                        break;
                    }
                }
            }
            if (course_index < gSbc1CoursePointListCount) {
                start_vector = &gSbc1CoursePointLists[course_player->list][course_player->segment].position;
                end_vector = &gSbc1CoursePointLists[course_player->list][course_player->segment + 1].position;
                course_angle = ratan2(end_vector->vx - start_vector->vx, end_vector->vz - start_vector->vz);
                delta = (course_angle - direction) << 20 >> 20;
                course_index = delta > 0 ? -1 : 1;
                delta = delta < 0 ? -delta : delta;
                if (delta <= 0x155) {
                    delta = (course_angle - course_player->heading) << 20 >> 20;
                    delta = delta < 0 ? -delta : delta;
                    delta = delta > 0x400 ? 0x800 - delta : delta;
                    if (delta >= 0x155) {
                        course_state = Sbc1ProjectOntoSegment(start_vector, end_vector, (VECTOR *)&previous_surface_state->x,
                                              (VECTOR *)&current_surface_state->x);
                    } else if (!course_player->action) {
                        unsigned int pressed_buttons = (buttons ^ old_buttons) & buttons;
                        if ((pressed_buttons & gSbc1L1Mask) || (pressed_buttons & gSbc1R1Mask)) {
                            course_state = Sbc1ProjectOntoSegment(start_vector, end_vector, (VECTOR *)&previous_surface_state->x,
                                                  (VECTOR *)&current_surface_state->x);
                            if (course_state == 3) {
                                if (pressed_buttons & gSbc1L1Mask) {
                                    course_state = 1;
                                    course_player->action = 1;
                                } else {
                                    course_state = 2;
                                    course_player->action = 2;
                                }
                            }
                        }
                    }
                    if (course_state) {
                        course_player->timer = 0;
                        course_player->balance = course_index;
                    }
                }
            }
        }
    } else {
        start_vector = &gSbc1CoursePointLists[course_player->list][course_player->segment].position;
        end_vector = &gSbc1CoursePointLists[course_player->list][course_player->segment + 1].position;
        course_angle = ratan2(end_vector->vx - start_vector->vx, end_vector->vz - start_vector->vz);
    }

    if (course_state) {
        current_surface_state->word_50 = 0;
        query->y = 0x800;
        query->surface = -1;
        query->mode = 2;
        query->kind = 0;
        query->x = 0;
        query->z = 0;
        query->height = 0;
        query->word_18 = 0;
        query->word_54 = 0;
        query->word_50 = 0;

        if (course_state == 3) {
            course_index = course_player->balance;
            delta = course_index / 32;
            if (course_index) {
                if (course_index < 0)
                    delta -= 2;
                else
                    delta += 2;
            }
            if (buttons & gSbc1LeftMask) {
                if (course_index < 0)
                    delta--;
                else
                    delta = -1;
            } else if (buttons & gSbc1RightMask) {
                if (course_index > 0)
                    delta++;
                else
                    delta = 1;
            } else if (!delta) {
                if (old_buttons & gSbc1LeftMask)
                    delta = -1;
                else if (old_buttons & gSbc1RightMask)
                    delta = 1;
            }
            course_index += delta;
            course_player->balance = course_index;
        }

        course_player->course_angle = course_angle;
        delta = Sbc1ComputeProjectedHeading(start_vector, end_vector, (VECTOR *)&current_surface_state->x, (VECTOR *)&current_surface_state->x, speed);
        course_player->speed = speed;
        course_player->velocity.vx = (speed >> 6) * (rsin(delta) >> 6);
        course_player->velocity.vz = (speed >> 6) * (rcos(delta) >> 6);
        Sbc1FindConnectedSurface((VECTOR *)&current_surface_state->x, current_surface_state->surface, current_surface_state, 0);
        if (current_surface_state->surface >= 0) {
            delta = Sbc1FindConnectedSurface((VECTOR *)&current_surface_state->x, current_surface_state->surface, query, 1);
            if (query->surface >= 0) {
                if (current_surface_state->mode) {
                    course_index = course_player->acceleration.vy;
                    course_player->velocity.vy += course_index / 30;
                    current_surface_state->y += (course_player->velocity.vy >> 4) / 30;
                    if (current_surface_state->y >= delta)
                        current_surface_state->mode = 0;
                }
                if (!current_surface_state->mode) {
                    current_surface_state->y = delta;
                    course_player->velocity.vy = 0;
                }
                current_surface_state->word_50 = -2;
                query->word_18 = -1;
            } else {
                int limit = 100;
                course_index = current_surface_state->height - current_surface_state->y;
                if ((unsigned int)(current_surface_state->mode - 1) < 2) {
                    if (course_index <= 0)
                        current_surface_state->mode = 0;
                } else if (course_index <= limit) {
                    current_surface_state->mode = 0;
                    if (course_index > 0)
                        current_surface_state->y = current_surface_state->height - (course_index >> 1);
                } else {
                    current_surface_state->mode = 2;
                }
                current_surface_state->word_50 = 0;
                course_player->velocity.vy = 0;
            }
            query->y = current_surface_state->y;
            query->mode = current_surface_state->mode;
            Sbc1CheckBarrierImpact(course_player, (VECTOR *)&previous_surface_state->x, (VECTOR *)&current_surface_state->x, current_surface_state->height);
            Sbc1CheckCourseCrossings(course_player, (VECTOR *)&previous_surface_state->x, (VECTOR *)&current_surface_state->x);
        } else {
            query->word_18 = 0;
            *current_surface_state = *previous_surface_state;
        }

        if (current_surface_state->x == end_vector->vx && current_surface_state->z == end_vector->vz) {
            if (!current_surface_state->mode && course_player->segment < gSbc1CoursePointCounts[course_player->list] - 2)
                course_player->segment++;
            else
                course_state = 0;
        } else if (!current_surface_state->mode) {
            if (course_state == 3)
                course_state = 0;
            delta = (course_angle - course_player->heading) << 20 >> 20;
            if (delta < 0) {
                delta = -delta;
                course_player->reverse = 0;
            } else {
                course_player->reverse = -1;
            }
            delta = delta > 0x400 ? 0x800 - delta : delta;
            if (delta >= 0x155) {
                course_index = !course_player->reverse ? 0x400 : -0x400;
                course_state = 3;
                course_player->heading = (course_angle + course_index) << 20 >> 20;
            }
        }
        course_player->acceleration.vx = 0;
        course_player->acceleration.vy = 0;
        course_player->acceleration.vz = 0;
    } else {
        func_8006CB9C(course_player, course_player->status);
    }
    course_player->previous_event = course_player->event;
    course_player->current.surface = current_surface_state->surface;
    course_player->location.entry = &gSbc1RenderEntries[current_surface_state->surface];
    course_player->location.related[0] = course_player->location.entry->related[0];
    course_player->location.related[1] = course_player->location.entry->related[1];
    course_player->location.related[2] = course_player->location.entry->related[2];
    course_player->location.x = ((int *)course_player->location.entry)[0];
    course_player->location.y = ((int *)course_player->location.entry)[1];
    course_player->location.z = ((int *)course_player->location.entry)[2];
    if (!current_surface_state->word_50) {
        course_state = 0;
        course_player->course_angle = 0;
        course_player->balance = 0;
    }
    course_player->state = course_state;
    current_surface_state->kind = buttons;
}

// FUNCTION: SBC1.BIN:0x8006CA8C
int Sbc1FindCourseSegment(SbcCoursePlayer *course_player, BpCoursePoint *points, VECTOR *position,
                  int list, int course_index)
{
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (gSbc1CoursePointCounts[list] - 1 > 0) {
        do {
            if (points[segment].index <= course_index && course_index <= points[segment + 1].index) {
                matched = Sbc1ProjectOntoSegment(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < gSbc1CoursePointCounts[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: SBC1.BIN:0x8006DBC0
unsigned int Sbc1FindSurfaceTriangle(BpModelObject *model_object, SVECTOR *point, BpSurfaceState *surface)
{
    unsigned int *primitive = model_object->primitives;
    SVECTOR *vertices = model_object->vertices;
    unsigned int primitive_count = model_object->primitive_count;
    VECTOR *normal = (VECTOR *)surface->normal;
    /* The four vertices occupy offset and the following 24 bytes. */
    SVECTOR *triangle = &surface->offset;
    VECTOR cross, edge, delta;
    unsigned int primitive_index;
    int triangle_index, remaining;
    int x, y, z, minimum, maximum;
    int height, index;

    PushMatrix();
    for (primitive_index = 0; primitive_index < primitive_count; primitive_index++) {
        switch (*primitive >> 24) {
        case 0x20:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[6]];
            triangle[2] = vertices[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            triangle[0] = vertices[((unsigned short *)primitive)[9]];
            triangle[1] = vertices[((unsigned short *)primitive)[10]];
            triangle[2] = vertices[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[7]];
            triangle[2] = vertices[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            triangle[0] = vertices[((unsigned short *)primitive)[9]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[6]];
            triangle[2] = vertices[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2C:
            triangle[0] = vertices[((unsigned short *)primitive)[11]];
            triangle[1] = vertices[((unsigned short *)primitive)[12]];
            triangle[2] = vertices[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            triangle[0] = vertices[((unsigned short *)primitive)[5]];
            triangle[1] = vertices[((unsigned short *)primitive)[7]];
            triangle[2] = vertices[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3C:
            triangle[0] = vertices[((unsigned short *)primitive)[9]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            triangle[0] = vertices[((unsigned short *)primitive)[4]];
            triangle[1] = vertices[((unsigned short *)primitive)[5]];
            triangle[2] = vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            triangle[0] = vertices[((unsigned short *)primitive)[10]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            triangle[0] = vertices[((unsigned short *)primitive)[8]];
            triangle[1] = vertices[((unsigned short *)primitive)[9]];
            triangle[2] = vertices[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            triangle[0] = vertices[((unsigned short *)primitive)[14]];
            triangle[1] = vertices[((unsigned short *)primitive)[15]];
            triangle[2] = vertices[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            triangle[0] = vertices[((unsigned short *)primitive)[4]];
            triangle[1] = vertices[((unsigned short *)primitive)[5]];
            triangle[2] = vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2D:
            triangle[0] = vertices[((unsigned short *)primitive)[12]];
            triangle[1] = vertices[((unsigned short *)primitive)[13]];
            triangle[2] = vertices[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            triangle[0] = vertices[((unsigned short *)primitive)[10]];
            triangle[1] = vertices[((unsigned short *)primitive)[11]];
            triangle[2] = vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3D:
            triangle[0] = vertices[((unsigned short *)primitive)[18]];
            triangle[1] = vertices[((unsigned short *)primitive)[19]];
            triangle[2] = vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        x = triangle[0].vx;
        y = triangle[1].vx;
        z = triangle[2].vx;
        minimum = y;
        if (x <= minimum)
            minimum = x;
        maximum = z;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = x;
        if (maximum < y)
            maximum = y;
        if (maximum < z)
            maximum = z;
        x = point->vx;
        if (x < minimum || x > maximum)
            continue;

        x = triangle[0].vz;
        y = triangle[1].vz;
        z = triangle[2].vz;
        minimum = y;
        if (x <= minimum)
            minimum = x;
        maximum = z;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = x;
        if (maximum < y)
            maximum = y;
        if (maximum < z)
            maximum = z;
        triangle_index = point->vz;
        if (triangle_index < minimum || triangle_index > maximum)
            continue;

        /* Close the triangle for the three XZ edge tests. */
        triangle[3] = triangle[0];
        edge.vy = 0;
        delta.vy = 0;
        triangle_index = 0;
        remaining = 3;
        for (; triangle_index < 3; triangle_index++) {
            edge.vx = triangle[triangle_index + 1].vx - triangle[triangle_index].vx;
            edge.vz = triangle[triangle_index + 1].vz - triangle[triangle_index].vz;
            delta.vx = point->vx - triangle[triangle_index].vx;
            delta.vz = point->vz - triangle[triangle_index].vz;
            SBC_OUTER_PRODUCT(&edge, &delta, &cross);
            if (cross.vy < 0)
                break;
            if (cross.vy == 0 && --remaining == 0)
                break;
        }
        if (triangle_index >= 3)
            break;
    }

    if (primitive_index < primitive_count) {
        edge.vx = triangle[1].vx - triangle[0].vx;
        edge.vy = triangle[1].vy - triangle[0].vy;
        edge.vz = triangle[1].vz - triangle[0].vz;
        delta.vx = triangle[2].vx - triangle[1].vx;
        delta.vy = triangle[2].vy - triangle[1].vy;
        delta.vz = triangle[2].vz - triangle[1].vz;
        SBC_OUTER_PRODUCT(&edge, &delta, &cross);

        x = cross.vx;
        x = x < 0 ? -x : x;
        y = cross.vy;
        y = y < 0 ? -y : y;
        z = cross.vz;
        z = z < 0 ? -z : z;
        maximum = x;
        if (maximum < y)
            maximum = y;
        maximum = z > maximum ? z : maximum;
        /* Scale the cross product before normalization. */
        if (maximum >= 0x4000) {
            maximum >>= 14;
            for (x = 0; x < 16; x++) {
                if (maximum == 0) {
                    cross.vx >>= x;
                    cross.vy >>= x;
                    cross.vz >>= x;
                    break;
                }
                maximum >>= 1;
            }
        }
        VectorNormal(&cross, &cross);
        x = cross.vx;
        y = cross.vy;
        z = cross.vz;
        normal->vx = x;
        normal->vy = y;
        normal->vz = z;
        y = y ? y : 1;
        height = (x * (triangle[0].vx - point->vx) + y * triangle[0].vy +
                  z * (triangle[0].vz - point->vz)) / y;
        index = primitive_index;
    } else {
        height = 0;
        index = -1;
        normal->vx = 0;
        normal->vy = 0;
        normal->vz = 0;
        normal->pad = 0;
    }
    if (height > 32767)
        height = 32767;
    else if (height < -32768)
        height = -32768;
    PopMatrix();
    return ((unsigned int)height << 16) | (index & 0xFFFF);
}

// FUNCTION: SBC1.BIN:0x8006E7C8
int Sbc1CheckEntryCollision(BpPlayer *player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    BpRenderEntry *render_entry = &gSbc1RenderEntries[entry_index];
    BpCollisionEntries entries = {entry_index, render_entry->related[0], render_entry->related[1],
                                 render_entry->related[2]};
    SVECTOR local_start;
    SVECTOR local_end;
    SVECTOR hit_starts[4];
    SVECTOR hit_ends[4];
    SVECTOR movement;
    SVECTOR edge;
    int surface;
    int best;
    int selected;
    int candidate_slot;
    int distance;
    BpCollisionModel *model;
    BpCollisionGeometry *geometry;

    best = -1;
    selected = -1;
    surface = 0;
    candidate_slot = 0;
    do {
        int candidate_index = *(int *)((char *)&entries + candidate_slot * sizeof(int));

        if (candidate_index >= 0) {
            render_entry = &gSbc1RenderEntries[candidate_index];
            local_start.vx = start_vector->vx - ((int *)render_entry->unknown_00)[0];
            local_start.vy = start_vector->vy - ((int *)render_entry->unknown_00)[1];
            local_start.vz = start_vector->vz - ((int *)render_entry->unknown_00)[2];
            local_end.vx = end_vector->vx - ((int *)render_entry->unknown_00)[0];
            local_end.vy = end_vector->vy - ((int *)render_entry->unknown_00)[1];
            local_end.vz = end_vector->vz - ((int *)render_entry->unknown_00)[2];
            switch (collision_mode) {
            case 0: {
                SVECTOR *segment_start = &local_start;

                geometry = (*(BpCollisionModel **)(render_entry->unknown_12 + 0xE))->geometry;
                distance = Sbc1IntersectCollisionGeometry(geometry, segment_start, &local_end,
                                         &hit_starts[candidate_slot], &hit_ends[candidate_slot], 1);
                if (distance >= 0 && best < distance) {
                    best = distance;
                    selected = candidate_slot;
                }
                surface = *(short *)((char *)player + 0x730);
                break;
            }
            case 1:
                geometry = 0;
                model = *(BpCollisionModel **)(render_entry->unknown_12 + 0x1A);
                if (model != 0) {
                    geometry = model->geometry;
                }
                if (geometry != 0) {
                    distance = Sbc1IntersectCollisionGeometry(geometry, &local_start, &local_end,
                                             &hit_starts[candidate_slot], &hit_ends[candidate_slot], 0);
                    if (distance >= 0 && (best < 0 || distance < best)) {
                        best = distance;
                        selected = candidate_slot;
                    }
                    surface = *(short *)((char *)player + 0x732);
                }
                break;
            }
        }
        candidate_slot++;
    } while (candidate_slot < 4);
    if (selected >= 0) {
        movement.vx = end_vector->vx - start_vector->vx;
        movement.vy = end_vector->vy - start_vector->vy;
        movement.vz = end_vector->vz - start_vector->vz;
        edge.vx = hit_ends[selected].vx - hit_starts[selected].vx;
        edge.vy = hit_ends[selected].vy - hit_starts[selected].vy;
        edge.vz = hit_ends[selected].vz - hit_starts[selected].vz;
        switch (surface) {
        case 6:
        case 30:
        case 76:
            Sbc1DeflectPlayerVelocity(player, &movement, &edge, surface);
            break;
        default:
            Sbc1ApplyImpactResponse(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: SBC1.BIN:0x8006EB20
int Sbc1IntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start_vector, SVECTOR *end_vector,
                  SVECTOR *hit_start, SVECTOR *hit_end, int collision_mode)
{
    BpModelObject *model_object = (BpModelObject *)geometry;
    unsigned int *primitive;
    unsigned int primitive_count, primitive_index;
    SVECTOR *vertices;
    SVECTOR hit;
    SVECTOR *triangle[4];
    int edge_index, delta_x, delta_z, distance;
    int best = -1;

    primitive = model_object->primitives;
    primitive_count = model_object->primitive_count;
    vertices = model_object->vertices;
    for (primitive_index = 0; primitive_index < primitive_count; primitive_index++) {
        switch (*primitive >> 24) {
        case 0x20:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[6]];
            triangle[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            triangle[0] = &vertices[((unsigned short *)primitive)[9]];
            triangle[1] = &vertices[((unsigned short *)primitive)[10]];
            triangle[2] = &vertices[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[7]];
            triangle[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            triangle[0] = &vertices[((unsigned short *)primitive)[9]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[6]];
            triangle[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2C:
            triangle[0] = &vertices[((unsigned short *)primitive)[11]];
            triangle[1] = &vertices[((unsigned short *)primitive)[12]];
            triangle[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            triangle[0] = &vertices[((unsigned short *)primitive)[5]];
            triangle[1] = &vertices[((unsigned short *)primitive)[7]];
            triangle[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3C:
            triangle[0] = &vertices[((unsigned short *)primitive)[9]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            triangle[0] = &vertices[((unsigned short *)primitive)[4]];
            triangle[1] = &vertices[((unsigned short *)primitive)[5]];
            triangle[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            triangle[0] = &vertices[((unsigned short *)primitive)[10]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            triangle[0] = &vertices[((unsigned short *)primitive)[8]];
            triangle[1] = &vertices[((unsigned short *)primitive)[9]];
            triangle[2] = &vertices[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            triangle[0] = &vertices[((unsigned short *)primitive)[14]];
            triangle[1] = &vertices[((unsigned short *)primitive)[15]];
            triangle[2] = &vertices[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            triangle[0] = &vertices[((unsigned short *)primitive)[4]];
            triangle[1] = &vertices[((unsigned short *)primitive)[5]];
            triangle[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2D:
            triangle[0] = &vertices[((unsigned short *)primitive)[12]];
            triangle[1] = &vertices[((unsigned short *)primitive)[13]];
            triangle[2] = &vertices[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            triangle[0] = &vertices[((unsigned short *)primitive)[10]];
            triangle[1] = &vertices[((unsigned short *)primitive)[11]];
            triangle[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3D:
            triangle[0] = &vertices[((unsigned short *)primitive)[18]];
            triangle[1] = &vertices[((unsigned short *)primitive)[19]];
            triangle[2] = &vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        triangle[3] = triangle[0];
        if (collision_mode == 1) {
            for (edge_index = 0; edge_index < 3; edge_index++) {
                if (Sbc1IntersectShortEdges(triangle[edge_index], triangle[edge_index + 1], start_vector, end_vector, &hit) == -1) {
                    delta_x = triangle[edge_index]->vx - triangle[edge_index + 1]->vx;
                    delta_z = triangle[edge_index]->vz - triangle[edge_index + 1]->vz;
                    distance = delta_x * delta_x + delta_z * delta_z;
                    if (distance > best || best < 0) {
                        *hit_start = *triangle[edge_index];
                        *hit_end = *triangle[edge_index + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (edge_index = 0; edge_index < 3; edge_index++) {
                if (Sbc1IntersectShortEdges(triangle[edge_index + 1], triangle[edge_index], start_vector, end_vector, &hit) == -1) {
                    delta_x = triangle[edge_index]->vx - triangle[edge_index + 1]->vx;
                    delta_z = triangle[edge_index]->vz - triangle[edge_index + 1]->vz;
                    distance = delta_x * delta_x + delta_z * delta_z;
                    if (distance < best || best < 0) {
                        *hit_start = *triangle[edge_index + 1];
                        *hit_end = *triangle[edge_index];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: SBC1.BIN:0x8006F138
int Sbc1RefreshPlayerSurface(BpSurfacePlayer *surface_player)
{
    BpSurfaceState query;
    int surface_status;
    int surface;

    query.y = 0x800;
    query.surface = -1;
    query.kind = 0;
    query.x = 0;
    query.z = 0;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    Sbc1FindConnectedSurface(&surface_player->position, surface_player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = &gSbc1RenderEntries[surface];
        surface_player->location.related[0] = surface_player->location.entry->related[0];
        surface_player->location.related[1] = surface_player->location.entry->related[1];
        surface_player->location.related[2] = surface_player->location.entry->related[2];
        surface_player->location.x = ((int *)surface_player->location.entry->unknown_00)[0];
        surface_player->location.y = ((int *)surface_player->location.entry->unknown_00)[1];
        surface_status = -1;
        surface_player->location.z = ((int *)surface_player->location.entry->unknown_00)[2];
    } else {
        surface_status = 0;
    }
    return surface_status;
}

// FUNCTION: SBC1.BIN:0x8006F224
int Sbc1FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int collision_mode)
{
    VECTOR local_position;
    BpRenderEntry *render_entry;
    int surface_result;
    int neighbor_index;

    render_entry = &gSbc1RenderEntries[start];
    local_position = *position;
    surface_result = func_8006D8BC(&local_position, start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[2 - neighbor_index] >= 0) {
                surface_result = func_8006D8BC(&local_position, render_entry->related[2 - neighbor_index], surface, collision_mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return surface_result;
}

// FUNCTION: SBC1.BIN:0x8006F318
void Sbc1GetSurfacePosition(BpSurfaceState *surface, VECTOR *position)
{
    BpRenderEntry *render_entry;
    int normal_x, normal_y, normal_z;
    VECTOR squared;
    unsigned int length;
    int magnitude, scale_shift;
    int square_z;
    int dot;
    int delta_x, delta_y, delta_z;
    int denominator;

    render_entry = &gSbc1RenderEntries[surface->surface];
    normal_x = surface->normal[0];
    normal_y = surface->normal[1];
    normal_z = surface->normal[2];
    memset_800449E8((unsigned char *)&squared, 0, sizeof(squared));
    squared.vx = normal_x;
    squared.vy = normal_y;
    squared.vz = normal_z;
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\t"
        "nop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%0)\n\t"
        "swc2 $26, 4(%0)\n\t"
        "swc2 $27, 8(%0)"
        : : "r" (&squared) : "memory");
    square_z = squared.vz;
    dot = normal_x * (surface->offset.vx - (surface->x - ((int *)render_entry->unknown_00)[0]))
        + normal_y * (surface->offset.vy - (surface->y - ((int *)render_entry->unknown_00)[1]))
        + normal_z * (surface->offset.vz - (surface->z - ((int *)render_entry->unknown_00)[2]));
    /* Preserve the arithmetic scheduling across this scope. */
    do {
        length = squared.vx + squared.vy + square_z;
        magnitude = dot;
        if (dot < 0)
            magnitude = -dot;
    } while (0);

    if (length >= 16) {
        scale_shift = 4;
        if (magnitude > 4096 && length > 4096)
            scale_shift = 8;
    } else {
        scale_shift = 0;
    }
    dot >>= scale_shift;
    denominator = length >> scale_shift;
    delta_x = normal_x * dot / denominator;
    delta_y = normal_y * dot / denominator;
    delta_z = normal_z * dot / denominator;
    position->vx = surface->x + delta_x;
    position->vy = surface->y + delta_y;
    position->vz = surface->z + delta_z;
}

// FUNCTION: SBC1.BIN:0x8006F574
void Sbc1TransformSurfaceDelta(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *transformed_delta)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    BpRenderEntry *render_entry = &gSbc1RenderEntries[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)render_entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)render_entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)render_entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    Sbc1GetSurfacePosition(&moved, &projected);

    displacement.vx = projected.vx - origin.vx;
    displacement.vy = projected.vy - origin.vy;
    displacement.vz = projected.vz - origin.vz;
    correction.vx = displacement.vx - delta->vx;
    correction.vy = displacement.vy - delta->vy;
    correction.vz = displacement.vz - delta->vz;
    transformed_delta->vx = displacement.vx + correction.vx;
    transformed_delta->vy = displacement.vy + correction.vy;
    transformed_delta->vz = displacement.vz + correction.vz;
}

// FUNCTION: SBC1.BIN:0x8006F708
unsigned int Sbc1CalculateSurfaceAngles(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int normal_x, normal_y, normal_z;
    BpRenderEntry *render_entry = &gSbc1RenderEntries[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    normal_x = surface->normal[0];
    normal_y = surface->normal[1];
    normal_z = surface->normal[2];
    memset_800449E8((unsigned char *)&origin, 0, sizeof(origin));
    origin.vx = surface->x - ((int *)render_entry->unknown_00)[0];
    origin.vy = 0;
    origin.vz = surface->z - ((int *)render_entry->unknown_00)[2];
    sample = origin;
    normal_y = normal_y ? normal_y : 1;

    height = (normal_x * (surface->offset.vx - sample.vx) +
              normal_y * surface->offset.vy +
              normal_z * (surface->offset.vz - sample.vz)) / normal_y;

    sample.vx += 64;
    height_x = (normal_x * (surface->offset.vx - sample.vx) +
                normal_y * surface->offset.vy +
                normal_z * (surface->offset.vz - sample.vz)) / normal_y;

    sample.vx -= 64;
    sample.vz += 64;
    height_z = (normal_x * (surface->offset.vx - sample.vx) +
                normal_y * surface->offset.vy +
                normal_z * (surface->offset.vz - sample.vz)) / normal_y;

    angle_x = (ratan2(height_x - height, 64) << 20) >> 20;
    angle_z = ratan2(height_z - height, 64) << 20;
    return ((unsigned int)angle_x << 16) | ((angle_z >> 20) & 0xFFFF);
}

// FUNCTION: SBC1.BIN:0x8006F980
int Sbc1CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    BpRenderEntry *render_entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    render_entry = &gSbc1RenderEntries[surface->surface];
    memset_800449E8((unsigned char *)&relative, 0, sizeof(relative));
    relative.vx = surface->x - ((int *)render_entry->unknown_00)[0];
    relative.vy = 0;
    relative.vz = surface->z - ((int *)render_entry->unknown_00)[2];
    sample = relative;
    normal_y = normal_y ? normal_y : 1;
    first_height = (normal_x * (surface->offset.vx - sample.vx) +
                    normal_y * surface->offset.vy +
                    normal_z * (surface->offset.vz - sample.vz)) / normal_y;
    sample.vx -= (rsin((short)heading) << 8) >> 12;
    sample.vz -= (rcos((short)heading) << 8) >> 12;
    second_height = (normal_x * (surface->offset.vx - sample.vx) +
                     normal_y * surface->offset.vy +
                     normal_z * (surface->offset.vz - sample.vz)) / normal_y;
    angle = ratan2(second_height - first_height, 256);
    return (angle << 20) >> 20;
}

// FUNCTION: SBC1.BIN:0x8006FBA0
int Sbc1CheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start_surface_state, BpSurfaceState *end_surface_state)
{
    BpRenderEntry *render_entry;
    BpSurfaceState *surface = (BpSurfaceState *)(player->unknown_0000 + 0x130);
    int surface_result = 0;
    VECTOR *end_position = (VECTOR *)&end_surface_state->x;
    VECTOR *start_position = (VECTOR *)&start_surface_state->x;
    int entry_index = start_surface_state->surface;
    int previous = start_surface_state->word_50;
    int margin = *(int *)(player->unknown_0200 + 0x46F8);
    int tolerance = gSbc1CoursePointTolerance;
    int height;
    int neighbor_index;
    int limit;

    render_entry = &gSbc1RenderEntries[entry_index];
    end_surface_state->word_50 = 0;
    surface->y = 0x800;
    surface->surface = -1;
    surface->mode = 2;
    surface->kind = 0;
    surface->x = 0;
    surface->z = 0;
    surface->height = 0;
    surface->word_18 = 0;
    surface->word_54 = 0;
    surface->word_50 = 0;
    height = func_8006D8BC(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[neighbor_index] >= 0) {
                height = func_8006D8BC(end_position, render_entry->related[neighbor_index], surface, 1);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
        if (surface->surface < 0) {
            return surface_result;
        }
    }
    if (surface->height < end_surface_state->height) {
        limit = end_position->vy;
        if (end_surface_state->height < limit) {
            limit = end_surface_state->height;
        }
        if (previous == -2 || start_position->vy < height) {
            surface->word_18 = -1;
            end_surface_state->word_50 = -2;
        } else if (limit - margin > height + tolerance) {
            end_surface_state->word_50 = -1;
        } else if (start_surface_state->word_50 == 0) {
            surface_result = Sbc1CheckEntryCollision(player, start_position, end_position, entry_index, 1);
        } else {
            if (height + tolerance < start_position->vy - margin) {
                surface_result = -1;
                *(int *)(player->unknown_0200 + 0x46E0) = 0;
                *(int *)(player->unknown_0200 + 0x46E4) = 0;
                *(int *)(player->unknown_0200 + 0x46E8) = 0;
            }
            end_surface_state->word_50 = -1;
        }
    } else {
        end_surface_state->word_50 = -2;
    }
    return surface_result;
}

// FUNCTION: SBC1.BIN:0x8006FDEC
int Sbc1ProjectOntoSegment(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection)
{
    VECTOR segment;
    VECTOR vector_offset;
    VECTOR squares;
    long heading;
    long point_heading;
    long length;
    long distance;
    int projection_status;
    int x;
    int z;

    memset_800449E8((unsigned char *)&vector_offset, 0, sizeof(VECTOR));
    vector_offset.vx = end_vector->vx - start_vector->vx;
    vector_offset.vy = end_vector->vy - start_vector->vy;
    vector_offset.vz = end_vector->vz - start_vector->vz;
    segment = vector_offset;
    memset_800449E8((unsigned char *)&squares, 0, sizeof(VECTOR));
    squares.vx = position->vx - start_vector->vx;
    squares.vy = position->vy - start_vector->vy;
    squares.vz = position->vz - start_vector->vz;
    vector_offset = squares;
    projection_status = 0;
    heading = ratan2(segment.vx, segment.vz);
    point_heading = ratan2(vector_offset.vx, vector_offset.vz);
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (&segment), "r" (&squares) : "memory");
    /* These scopes preserve the reference register allocation. */
    do {
        length = SquareRoot0(squares.vx + squares.vz);
    } while (0);
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (&vector_offset), "r" (&squares) : "memory");
    distance = SquareRoot0(squares.vx + squares.vz);
    distance = distance * (rcos(point_heading - heading) >> 6) >> 6;
    if (distance > 0 && distance < length) {
        do {
            if (projection != 0) {
                x = distance * rsin(heading) >> 12;
                z = distance * rcos(heading) >> 12;
                projection->vx = start_vector->vx + x;
                projection->vz = start_vector->vz + z;
            }
        } while (0);
        projection_status = 3;
    }
    return projection_status;
}

// FUNCTION: SBC1.BIN:0x80070048
int Sbc1ComputeProjectedHeading(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection, int speed)
{
    VECTOR segment;
    VECTOR vector_offset;
    VECTOR squares;
    VECTOR *offset_ptr = &vector_offset;
    long heading;
    long point_heading;
    long length;
    long distance;
    int advance;
    int x;
    int z;

    memset_800449E8((unsigned char *)offset_ptr, 0, sizeof(VECTOR));
    vector_offset.vx = end_vector->vx - start_vector->vx;
    vector_offset.vy = end_vector->vy - start_vector->vy;
    vector_offset.vz = end_vector->vz - start_vector->vz;
    segment = vector_offset;
    memset_800449E8((unsigned char *)&squares, 0, sizeof(VECTOR));
    squares.vx = position->vx - start_vector->vx;
    squares.vy = position->vy - start_vector->vy;
    squares.vz = position->vz - start_vector->vz;
    vector_offset = squares;
    heading = ratan2(segment.vx, segment.vz);
    point_heading = ratan2(vector_offset.vx, vector_offset.vz);
    advance = (speed >> 4) / 30;
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (&segment), "r" (&squares) : "memory");
    length = SquareRoot0(squares.vx + squares.vz);
    __asm__ volatile (
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\tnop\n\t"
        "cop2 0xA00428\n\t"
        "swc2 $25, 0(%1)\n\t"
        "swc2 $26, 4(%1)\n\t"
        "swc2 $27, 8(%1)"
        : : "r" (offset_ptr), "r" (&squares) : "memory");
    distance = SquareRoot0(squares.vx + squares.vz);
    distance = distance * (rcos(point_heading - heading) >> 6) >> 6;
    distance += advance;
    if (distance <= 0) {
        projection->vx = start_vector->vx;
        projection->vz = start_vector->vz;
    } else {
        if (distance < length) {
            x = advance * rsin(heading) >> 12;
            z = advance * rcos(heading) >> 12;
            projection->vx = position->vx + x;
            projection->vz = position->vz + z;
        } else {
            projection->vx = end_vector->vx;
            projection->vz = end_vector->vz;
        }
    }
    return heading;
}

// FUNCTION: SBC1.BIN:0x80070304
void Sbc1BindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry)
{
    gSbc1RenderEntries = (BpRenderEntry *)(scene + 8);
    gSbc1CourseVertices = (unsigned char *)geometry + geometry->offset_08;
    gSbc1CourseEdges = (unsigned char *)geometry + geometry->offset_0c;
    gSbc1CourseVertexCount = geometry->count_04;
    gSbc1CourseEdgeCount = geometry->count_06;
}

// FUNCTION: SBC1.BIN:0x80070350
void Sbc1ResetCourseCollision(void)
{
    int side_index;
    SbcCourseRecord *course_record;

    side_index = 0;
    gSbc1CollisionCooldown = 0;
    gSbc1CourseStatus = gSbc1CourseStatusTable[gSbc1Selection->selection];
    course_record = gSbc1CourseStatus;
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    gSbc1CollisionState = 0;
    gSbc1LastCollisionIndex = -1;
    gSbc1CollisionFlags = 0;
    gSbc1PlayerHeading = 0;
    switch (gSbc1Selection->selection) {
    case 0:
        gSbc1FirstCourseTrigger = 1;
        gSbc1SecondCourseTrigger = 1;
        break;
    case 1:
        gSbc1FirstCourseTrigger = 1;
        gSbc1SecondCourseTrigger = 4;
        break;
    case 10:
        gSbc1FirstCourseTrigger = 3;
        gSbc1SecondCourseTrigger = 3;
        break;
    case 14:
        gSbc1FirstCourseTrigger = 76;
        gSbc1SecondCourseTrigger = 76;
        break;
    default:
        gSbc1FirstCourseTrigger = 1;
        gSbc1SecondCourseTrigger = 4;
        break;
    }
    Sbc1ClearCollisionCache();
}

// FUNCTION: SBC1.BIN:0x8007049C
unsigned short Sbc1CheckBarrierImpact(SbcCoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector, int height)
{
    VECTOR start_vertex, end_vertex, hit;
    SVECTOR movement, edge;
    SbcContactState *contact = (SbcContactState *)((char *)course_player + 0x734);
    BpRenderEntry *render_entry = course_player->location.entry;
    unsigned short *indices = *(unsigned short **)(render_entry->unknown_12 + 6);
    unsigned short count = *(unsigned short *)(render_entry->unknown_12 + 2);
    short mode = *(signed char *)((char *)course_player + 0x4916);
    int result = 0;
    int status_flag = 0;
    int state = *(int *)((char *)course_player + 0x48B0);
    int barrier_index, speed;

    movement.vx = current_vector->vx - previous_vector->vx;
    movement.vy = 0;
    movement.vz = current_vector->vz - previous_vector->vz;
    if (((SbcBoardPlayer *)course_player)->reverse == 0)
        ratan2(-movement.vx, -movement.vz);
    else
        ratan2(movement.vx, movement.vz);

    speed = Sbc1GetFixedPlanarLength(movement.vx, movement.vz) * 108000 / 170500;
    if (speed < gSbc1CollisionState && mode <= 0)
        gSbc1CollisionState = speed;

    for (barrier_index = 0; barrier_index < count; barrier_index++) {
        SbcCourseEdge *segment = &gSbc1CourseEdges[indices[barrier_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface;
        int collision_cache_index, status, limit;

        if (gSbc1CourseEffectIndex != -1) {
            edge_start = &gSbc1CourseVertices[segment->first];
            edge_end = &gSbc1CourseVertices[segment->second];
        } else {
            edge_start = &gSbc1CourseVertices[segment->second];
            edge_end = &gSbc1CourseVertices[segment->first];
        }
        surface = segment->surface;
        if (!result && segment->first == segment->second) {
            if (contact->timer && contact->edge == indices[barrier_index])
                continue;
            status = segment->first;
            for (collision_cache_index = 0; collision_cache_index < gSbc1CollisionCacheCount; collision_cache_index++) {
                if (status == gSbc1CollisionCache[collision_cache_index])
                    break;
            }
            if (collision_cache_index < gSbc1CollisionCacheCount)
                continue;
            start_vertex.vx = edge_start->x;
            start_vertex.vy = height;
            start_vertex.vz = edge_start->z;
            status = func_800710A4(course_player, previous_vector, current_vector, &start_vertex, surface);
            gSbc1CollisionCache[gSbc1CollisionCacheCount++] = segment->first;
            if (status) {
                contact->timer = 300;
                contact->edge = indices[barrier_index];
                result = surface;
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result)
                break;
            /* fall through */
        case 18: case 19:
            start_vertex.vx = edge_start->x;
            start_vertex.vy = 0;
            start_vertex.vz = edge_start->z;
            end_vertex.vx = edge_end->x;
            end_vertex.vy = 0;
            end_vertex.vz = edge_end->z;
            status = Sbc1IntersectWorldEdges(&start_vertex, &end_vertex, previous_vector, current_vector, &hit);
            if (status != -1 && (status != -2 || surface != 17))
                break;
            limit = 0;
            switch (surface) {
            case 9:
                limit = 256;
                /* fall through */
            case 10:
                limit = limit ? limit : 512;
                /* fall through */
            case 11:
                limit = limit ? limit : 512;
                /* fall through */
            case 12:
                limit = limit ? limit : 1024;
                collision_cache_index = course_player->previous.height - previous_vector->vy;
                if (collision_cache_index > limit)
                    break;
                status = 0;
                /* fall through */
            case 17:
                if (status == -1) {
                    status_flag = -1;
                    break;
                }
                /* fall through */
            case 1: case 2: case 3: case 4: case 5: case 7:
                start_vertex.vx = end_vertex.vx - start_vertex.vx;
                start_vertex.vy = 0;
                start_vertex.vz = end_vertex.vz - start_vertex.vz;
                edge.vx = start_vertex.vx;
                edge.vy = start_vertex.vy;
                edge.vz = start_vertex.vz;
                Sbc1ApplyImpactResponse((BpPlayer *)course_player, &movement, &edge, surface);
                result = surface;
                break;
            case 6: case 76:
                start_vertex.vx = end_vertex.vx - start_vertex.vx;
                start_vertex.vy = 0;
                start_vertex.vz = end_vertex.vz - start_vertex.vz;
                edge.vx = start_vertex.vx;
                edge.vy = start_vertex.vy;
                edge.vz = start_vertex.vz;
                Sbc1DeflectPlayerVelocity((BpPlayer *)course_player, &movement, &edge, surface);
                result = surface;
                break;
            case 18:
                state = -1;
                break;
            case 19:
                state = 0;
                break;
            }
            break;
        }
    }
    if (!result) {
        int countdown = gSbc1CollisionCooldown;
        *(short *)((char *)course_player + 0x48B8) = status_flag;
        *(int *)((char *)course_player + 0x48B0) = state;
        if (countdown && mode <= 0)
            gSbc1CollisionCooldown = countdown - 1;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x800709D4
void Sbc1CheckCourseCrossings(SbcCoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector)
{
    SbcEventPlayer *events = (SbcEventPlayer *)course_player;
    BpRenderEntry *render_entry = events->location.entry;
    unsigned short *indices = *(unsigned short **)(render_entry->unknown_12 + 10);
    unsigned short count = *(unsigned short *)(render_entry->unknown_12 + 4);
    SbcEventMotion *motion = &events->motion;
    SbcEdgeHistory *history = &events->history;
    short mode = events->mode;
    short volume = events->volume;
    short samples[3];
    VECTOR start_vertex, end_vertex, hit;
    int crossing_index;

    __builtin_memcpy(samples, gSbc1CrossingSamples, sizeof(samples));
    for (crossing_index = 0; crossing_index < count; crossing_index++) {
        SbcCourseEdge *segment = &gSbc1CourseEdges[indices[crossing_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface, index, scored_index;

        if (gSbc1CourseEffectIndex != -1) {
            edge_start = &gSbc1CourseVertices[segment->first];
            edge_end = &gSbc1CourseVertices[segment->second];
        } else {
            edge_start = &gSbc1CourseVertices[segment->second];
            edge_end = &gSbc1CourseVertices[segment->first];
        }
        surface = segment->surface;
        switch (surface) {
        case 25: case 26: case 27: case 28: case 29: case 30: case 31:
        case 33: case 34: case 35: case 36:
        case 41: case 42: case 43:
        case 49: case 50: case 51: case 52: case 53: case 54: case 55:
            start_vertex.vx = edge_start->x;
            start_vertex.vy = 0;
            start_vertex.vz = edge_start->z;
            end_vertex.vx = edge_end->x;
            end_vertex.vy = 0;
            end_vertex.vz = edge_end->z;
            index = Sbc1IntersectWorldEdges(&start_vertex, &end_vertex, previous_vector, current_vector, &hit);
            if (index == -1) {
                switch (surface) {
                case 52:
                    if (events->state == 3)
                        events->state++;
                    if (events->mode >= 0)
                        *(short *)(events->settings + 0x66) = 0;
                    break;
                case 51:
                    if (mode > 0)
                        break;
                    index = indices[crossing_index];
                    for (scored_index = 0; scored_index < history->scored_count; scored_index++) {
                        if (history->scored[scored_index] == index)
                            break;
                    }
                    if (scored_index != history->scored_count)
                        break;
                    if (!events->blocked && events->count < events->limit) {
                        if (events->current.mode && !motion->active) {
                            events->blocked = -1;
                        } else {
                            int slot = events->count++;
                            Sbc1ResetRunScore(&events->scores[slot]);
                            events->scores[slot].score.origin_x = previous_vector->vx;
                            events->scores[slot].score.origin_z = previous_vector->vz;
                            events->scores[slot].score.unknown_26 = 0;
                            events->word_7d8 = 0;
                            events->word_7dc = 0;
                        }
                    }
                    scored_index = history->scored_count;
                    history->scored[scored_index] = index;
                    if (scored_index < 11)
                        history->scored_count = ++scored_index;
                    break;
                case 41:
                    events->surface_mode = 2;
                    break;
                case 42:
                    events->surface_mode = 1;
                    break;
                case 43:
                    events->surface_mode = 3;
                    break;
                case 55:
                    if (mode > 0)
                        break;
                    switch (gSbc1Selection->selection) {
                    case 2:
                        if (history->collected_count < 5) {
                            index = indices[crossing_index];
                            for (scored_index = 0; scored_index < history->collected_count; scored_index++) {
                                if (history->collected[scored_index] == index)
                                    break;
                            }
                            if (scored_index == history->collected_count) {
                                history->collected[scored_index] = index;
                                history->collected_count++;
                            }
                            if (!mode && volume && history->collected_count == 5)
                                Sbc1QueueAvailableVoice(33);
                        }
                        scored_index = 32;
                        break;
                    case 8:
                        scored_index = samples[rand() % 3];
                        break;
                    case 6:
                    default:
                        scored_index = 32;
                        break;
                    }
                    if (scored_index >= 0)
                        QueueSample(scored_index, events->volume);
                    break;
                case 53:
                    if (mode <= 0) {
                        gSbc1LastCollisionIndex = -1;
                        gSbc1CollisionState = 4096;
                    }
                    break;
                case 54:
                    if (!mode && volume) {
                        int offset = gSbc1CollisionFlags * sizeof(SbcCourseRecord);
                        SbcCourseRecord *course_record = (SbcCourseRecord *)(offset + (int)gSbc1CourseStatus);
                        if (course_record->value < gSbc1CollisionState && gSbc1LastCollisionIndex && course_record->active)
                            Sbc1QueueAvailableVoice(course_record->unknown_02);
                        gSbc1CourseStatus[gSbc1CollisionFlags].active = 0;
                        gSbc1CollisionFlags++;
                        if (gSbc1CollisionFlags > 1)
                            gSbc1CollisionFlags = 1;
                    }
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = surface;
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = surface;
                    break;
                }
            } else if (index == -2) {
                switch (surface) {
                case 41: case 42: case 43:
                    events->surface_mode = 0;
                    break;
                case 54:
                    if (mode <= 0 && --gSbc1CollisionFlags < 0)
                        gSbc1CollisionFlags = 0;
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = gSbc1FirstCourseTrigger;
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = gSbc1SecondCourseTrigger;
                    break;
                }
            }
            break;
        }
    }
    if (!events->current.mode)
        events->surface_value = Sbc1ApplyRiderTuning(&events->tuning, events->surface_mode);
    if (gSbc1CollisionCooldown && mode <= 0)
        gSbc1CollisionCooldown--;
}

// FUNCTION: SBC1.BIN:0x800717D0
void Sbc1ClearCollisionCache(void)
{
    int *entry;
    int cache_index;
    int empty;

    gSbc1CollisionCacheCount = 0;
    empty = -1;
    cache_index = 63;
    entry = &gSbc1CollisionCache[63];
    do {
        *entry = empty;
        cache_index--;
        entry--;
    } while (cache_index >= 0);
}

// FUNCTION: SBC1.BIN:0x80071800
int Sbc1IntersectBoundedEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection)
{
    SVECTOR maximum, minimum;
    int delta_z, negative_dx, offset;
    int side_start, side_end;

    maximum.vx = edge_end->vx;
    maximum.vy = 0;
    maximum.vz = edge_end->vz;
    minimum.vx = edge_end->vx;
    minimum.vy = 0;
    minimum.vz = edge_end->vz;

    if (maximum.vx < edge_start->vx)
        maximum.vx = edge_start->vx;
    if (minimum.vx > edge_start->vx)
        minimum.vx = edge_start->vx;
    if (maximum.vz < edge_start->vz)
        maximum.vz = edge_start->vz;
    if (minimum.vz > edge_start->vz)
        minimum.vz = edge_start->vz;

    delta_z = edge_end->vz - edge_start->vz;
    negative_dx = edge_start->vx - edge_end->vx;
    offset = -(delta_z * edge_start->vx + negative_dx * edge_start->vz);
    side_start = delta_z * start_vector->vx + negative_dx * start_vector->vz + offset;
    side_end = delta_z * end_vector->vx + negative_dx * end_vector->vz + offset;
    return func_80087CA8(start_vector, end_vector, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: SBC1.BIN:0x80071964
int Sbc1IntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection)
{
    long min_x, max_x, min_z, max_z;
    long edge_min_x, edge_max_x, edge_min_z, edge_max_z;
    long first_coordinate, second_coordinate;
    long delta_z, negative_dx, numerator, denominator, side_end;
    long x, z;
    long base_x, edge_dz, side_start;
    int intersection_status = 0;

    first_coordinate = start_vector->vx;
    second_coordinate = end_vector->vx;
    if (second_coordinate < first_coordinate) {
        min_x = second_coordinate;
        max_x = first_coordinate;
    } else {
        min_x = first_coordinate;
        max_x = second_coordinate;
    }
    first_coordinate = start_vector->vz;
    second_coordinate = end_vector->vz;
    if (second_coordinate < first_coordinate) {
        min_z = second_coordinate;
        max_z = first_coordinate;
    } else {
        min_z = first_coordinate;
        max_z = second_coordinate;
    }
    first_coordinate = edge_start->vx;
    second_coordinate = edge_end->vx;
    if (second_coordinate < first_coordinate) {
        edge_min_x = second_coordinate;
        edge_max_x = first_coordinate;
    } else {
        edge_min_x = first_coordinate;
        edge_max_x = second_coordinate;
    }
    first_coordinate = edge_start->vz;
    second_coordinate = edge_end->vz;
    if (second_coordinate < first_coordinate) {
        edge_min_z = second_coordinate;
        edge_max_z = first_coordinate;
    } else {
        edge_min_z = first_coordinate;
        edge_max_z = second_coordinate;
    }
    if (min_x <= edge_max_x && edge_min_x <= max_x &&
        min_z <= edge_max_z && edge_min_z <= max_z) {
        negative_dx = start_vector->vx - end_vector->vx;
        delta_z = end_vector->vz - start_vector->vz;
        base_x = edge_start->vx;
        numerator = delta_z * (start_vector->vx - base_x) +
                    negative_dx * (start_vector->vz - edge_start->vz);
        edge_dz = edge_end->vz - edge_start->vz;
        denominator = delta_z * (edge_end->vx - base_x) + negative_dx * edge_dz;
        if (denominator != 0) {
            x = (edge_end->vx - base_x) * numerator / denominator;
            z = edge_dz * numerator / denominator;
            side_start = -numerator;
            intersection->vy = 0;
            intersection->vx = base_x + x;
            intersection->vz = edge_start->vz + z;
            numerator = intersection->vx;
            z = intersection->vz;
            if (min_x <= numerator && numerator <= max_x && min_z <= z && z <= max_z &&
                edge_min_x <= numerator && numerator <= edge_max_x &&
                edge_min_z <= z && z <= edge_max_z) {
                side_end = delta_z * (edge_end->vx - start_vector->vx) +
                           negative_dx * (edge_end->vz - start_vector->vz);
                if ((side_start > 0 && side_end <= 0) ||
                    (side_start >= 0 && side_end < 0)) {
                    intersection_status = -1;
                } else {
                    intersection_status = -2;
                }
            }
        }
    }
    return intersection_status;
}

// FUNCTION: SBC1.BIN:0x80071C58
int Sbc1IntersectShortEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection)
{
    int min_x, max_x, min_z, max_z;
    int edge_min_x, edge_max_x, edge_min_z, edge_max_z;
    int first_coordinate, second_coordinate;
    int delta_z, negative_dx, numerator, denominator, side_end;
    int x, z;
    short base_x;
    int edge_dz, side_start;
    int intersection_status = 0;

    first_coordinate = start_vector->vx;
    second_coordinate = end_vector->vx;
    if (second_coordinate < first_coordinate) {
        min_x = second_coordinate;
        max_x = first_coordinate;
    } else {
        min_x = first_coordinate;
        max_x = second_coordinate;
    }
    first_coordinate = start_vector->vz;
    second_coordinate = end_vector->vz;
    if (second_coordinate < first_coordinate) {
        min_z = second_coordinate;
        max_z = first_coordinate;
    } else {
        min_z = first_coordinate;
        max_z = second_coordinate;
    }
    first_coordinate = edge_start->vx;
    second_coordinate = edge_end->vx;
    if (second_coordinate < first_coordinate) {
        edge_min_x = second_coordinate;
        edge_max_x = first_coordinate;
    } else {
        edge_min_x = first_coordinate;
        edge_max_x = second_coordinate;
    }
    first_coordinate = edge_start->vz;
    second_coordinate = edge_end->vz;
    if (second_coordinate < first_coordinate) {
        edge_min_z = second_coordinate;
        edge_max_z = first_coordinate;
    } else {
        edge_min_z = first_coordinate;
        edge_max_z = second_coordinate;
    }
    if (min_x <= edge_max_x && edge_min_x <= max_x &&
        min_z <= edge_max_z && edge_min_z <= max_z) {
        negative_dx = start_vector->vx - end_vector->vx;
        delta_z = end_vector->vz - start_vector->vz;
        base_x = edge_start->vx;
        numerator = delta_z * (start_vector->vx - base_x) +
                    negative_dx * (start_vector->vz - edge_start->vz);
        edge_dz = edge_end->vz - edge_start->vz;
        denominator = delta_z * (edge_end->vx - base_x) + negative_dx * edge_dz;
        if (denominator != 0) {
            x = (edge_end->vx - base_x) * numerator / denominator;
            z = edge_dz * numerator / denominator;
            side_start = -numerator;
            intersection->vy = 0;
            intersection->vx = base_x + x;
            x = (unsigned short)edge_start->vz + z;
            intersection->vz = x;
            numerator = intersection->vx;
            denominator = (short)x;
            if (min_x <= numerator && numerator <= max_x && min_z <= denominator && denominator <= max_z &&
                edge_min_x <= numerator && numerator <= edge_max_x &&
                edge_min_z <= denominator && denominator <= edge_max_z) {
                side_end = delta_z * (edge_end->vx - start_vector->vx) +
                           negative_dx * (edge_end->vz - start_vector->vz);
                if ((side_start > 0 && side_end <= 0) ||
                    (side_start >= 0 && side_end < 0)) {
                    intersection_status = -1;
                } else {
                    intersection_status = -2;
                }
            }
        }
    }
    return intersection_status;
}

// FUNCTION: SBC1.BIN:0x80071F58
void Sbc1ApplyImpactResponse(BpPlayer *base_player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    SbcImpactPlayer *impact_player = (SbcImpactPlayer *)base_player;
    SbcImpactMotion *motion = &impact_player->motion;
    short state = *impact_player->board_state;
    int volume = impact_player->volume;
    int mode = impact_player->mode;
    int setting = impact_player->settings[3];
    SbcImpactTable losses, thresholds;
    int angle, distance, edge_angle, direction, speed, backwards, difference;
    int reflected, group, sample, rate, degrees, impact_angle, severity;
    int index, response, scale, turn;

    losses = gSbc1ImpactLosses;
    thresholds = gSbc1ImpactThresholds;

    if (!impact_player->reverse)
        angle = ratan2(-movement->vx, -movement->vz);
    else
        angle = ratan2(movement->vx, movement->vz);

    /* This scope keeps the distance accumulator in s3. */
    do {
        angle = ((angle - impact_player->heading) << 20) >> 20;
        backwards = (angle < -1024 || angle > 1024) ? -1 : 0;

        angle = movement->vx;
        distance = angle * angle;
        angle = movement->vz;
        distance += angle * angle;
        distance = SquareRoot0(distance) * 480;
    } while (0);
    edge_angle = ratan2(edge->vx, edge->vz);
    direction = ratan2(movement->vx, movement->vz);

    angle = impact_player->velocity.vx >> 6;
    speed = angle * angle;
    angle = impact_player->velocity.vz >> 6;
    speed += angle * angle;
    speed = SquareRoot12(speed);

    angle = ((direction - edge_angle) << 20) >> 20;
    reflected = edge_angle - angle;
    difference = __builtin_abs(angle);
    if (difference > 1024)
        angle = 2048 - difference;
    else
        angle = difference;

    switch (surface) {
    case 5: case 7: case 29: case 34: case 35:
        if (gSbc1Selection->selection == 5) {
            group = 1;
            sample = 30;
            break;
        }
        /* fall through */
    case 3: case 9: case 10: case 27: case 30:
        group = 1;
        sample = 11;
        break;
    case 4:
        group = 2;
        sample = 30;
        break;
    case 11: case 12: case 28: case 31: case 33: case 57: case 58: case 59:
        group = 3;
        sample = 30;
        break;
    case 70:
        group = 4;
        sample = 12;
        break;
    case 1: case 2:
    default:
        group = 0;
        sample = 10;
        break;
    }

    if (sample >= 0 && !gSbc1CollisionCooldown) {
        if (!mode && state != 3) {
            QueueSample(sample, impact_player->volume);
            gSbc1CollisionCooldown = 15;
        }
        sample = -1;
    }

    rate = (distance * 36 / 10) * 17 / 45056;
    degrees = angle * 90 / 1024;
    impact_angle = gSbc1PlayerHeading;
    if (!impact_angle)
        impact_angle = degrees;
    severity = (rate - 40) * 75 + (impact_angle - 15) * 100;
    for (index = 0; index < 3; index++) {
        if (severity < thresholds.values[group][index])
            break;
    }
    switch (index) {
    case 0:
        response = 0;
        break;
    case 1:
        response = 1;
        break;
    case 2:
        response = 3;
        sample = 8;
        break;
    default:
        if (surface == 70) {
            response = 3;
            sample = 8;
        } else {
            response = 4;
            sample = 7;
        }
        break;
    }
    if (rate > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        response = 5;
    }
    if (impact_angle <= 15 || rate < 40)
        response = 0;

    index = rate / 40;
    if (index > 2)
        index = 2;
    angle = degrees / 5;
    scale = 9000 - angle * losses.values[group][index];
    if (scale < 100)
        scale = 100;

    if (index != 2) {
        if (degrees < 60)
            turn = index == 0 ? 1 : 2;
        else
            turn = 3;
    } else {
        turn = degrees < 45 ? 2 : 3;
    }
    switch (turn) {
    case 1:
        angle = impact_player->heading;
        break;
    case 2: case 3:
        angle = reflected;
        if (turn == 3) {
            motion->timer = 90;
            angle -= 2048;
        }
        if (!impact_player->reverse)
            angle -= 2048;
        if (backwards)
            angle -= 2048;
        break;
    }
    if (!motion->previous_event)
        impact_player->heading = (angle << 20) >> 20;

    /* Reuse the angle scratch for the optional sound sample. */
    angle = -1;
    switch (response) {
    case 0:
        break;
    case 1:
        motion->initial_input = difference > 1024 ? -30 : 30;
        motion->input = motion->initial_input;
        angle = 43;
        break;
    case 2:
        motion->initial_input = difference > 1024 ? -15 : 15;
        motion->input = motion->initial_input;
        angle = 43;
        break;
    case 3:
        if (!impact_player->motion.state.active) {
            impact_player->motion.state.active = 1;
            impact_player->motion.state.mode = difference <= 1024 ? 2 : 1;
            impact_player->saved_speed = impact_player->speed;
            if (impact_player->count_impacts && *impact_player->board_state != 3)
                impact_player->impacts++;
        }
        if (impact_player->volume)
            QueueSample(7, impact_player->volume);
        angle = 43;
        break;
    case 4:
        if (!impact_player->motion.state.active) {
            impact_player->motion.state.active = 2;
            impact_player->motion.state.mode = 3;
            impact_player->saved_speed = impact_player->speed;
            if (impact_player->count_impacts && *impact_player->board_state != 3)
                impact_player->impacts++;
        }
        if (impact_player->volume)
            QueueSample(8, impact_player->volume);
        break;
    case 5:
        if (!impact_player->motion.state.active) {
            impact_player->motion.state.active = 2;
            impact_player->motion.state.mode = 4;
            impact_player->saved_speed = impact_player->speed;
            if (impact_player->count_impacts && *impact_player->board_state != 3)
                impact_player->impacts++;
        }
        if (impact_player->volume)
            QueueSample(8, impact_player->volume);
        break;
    }
    if (!mode && volume && state != 3 && angle >= 0)
        Sbc1QueueCommentary(angle, setting);

    motion->x = motion->y = 0;
    if (!motion->previous_event)
        motion->word_20 = 0;
    speed = speed * scale / 10000;
    if (speed <= 0x3983)
        speed = 0x3983;
    impact_player->velocity.vx = (speed >> 6) * (rsin(reflected) >> 6);
    impact_player->velocity.vz = (speed >> 6) * (rcos(reflected) >> 6);
    angle = impact_player->velocity.vx >> 6;
    distance = angle * angle;
    angle = impact_player->velocity.vz >> 6;
    distance += angle * angle;
    impact_player->speed = SquareRoot12(distance);

    if (sample >= 0 && !gSbc1CollisionCooldown) {
        if (!mode && state != 3) {
            QueueSample(sample, impact_player->volume);
            gSbc1CollisionCooldown = 15;
        }
    }
    if (mode <= 0)
        gSbc1LastCollisionIndex = 0;
    motion->event = -1;
}

// FUNCTION: SBC1.BIN:0x800728C0
void Sbc1DeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short status;
    int edge_angle;
    int movement_angle;
    int difference;
    int speed;
    int component;
    int projected;
    int angle;

    status = ((SbcEdgeCollisionPlayer *)player)->status;
    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    difference = (movement_angle - edge_angle) << 20 >> 20;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        angle = edge_angle - 0x800;
        if (edge_angle <= 0) {
            angle = edge_angle + 0x800;
        }
        edge_angle = angle;
        difference = (movement_angle - edge_angle) << 20 >> 20;
    }
    speed = ((SbcEdgeCollisionPlayer *)player)->speed;
    component = rcos(difference);
    speed = (speed >> 6) * (component >> 6);
    component = rsin(edge_angle);
    projected = speed >> 6;
    ((SbcEdgeCollisionPlayer *)player)->velocity.vx = projected * (component >> 6);
    component = rcos(edge_angle);
    projected = projected * (component >> 6);
    difference = ((SbcEdgeCollisionPlayer *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = projected >> 6;
    ((SbcEdgeCollisionPlayer *)player)->velocity.vz = projected;
    ((SbcEdgeCollisionPlayer *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((SbcEdgeCollisionPlayer *)player)->collision_state == 0) {
        ((SbcEdgeCollisionPlayer *)player)->collision_index = -1;
        ((SbcEdgeCollisionPlayer *)player)->collision_timer = 15;
    }
    if (((SbcEdgeCollisionPlayer *)player)->collision_state == -1) {
        ((SbcEdgeCollisionPlayer *)player)->speed = 0;
        ((SbcEdgeCollisionPlayer *)player)->velocity.vx = 0;
        ((SbcEdgeCollisionPlayer *)player)->velocity.vz = 0;
    }
    ((SbcEdgeCollisionPlayer *)player)->collision_state = -1;
    if ((status << 16) <= 0) {
        gSbc1LastCollisionIndex = 0;
    }
}

// FUNCTION: SBC1.BIN:0x80072A3C
void Sbc1RunPlayerSequence(BpPlayer *player, BpPlayer *second_player, int sequence_mode)
{
    int animation;
    unsigned int old_buttons;
    unsigned int old_secondary;
    unsigned int buttons = 0;
    int frame;
    unsigned int secondary = 0;
    int x, z;

    Sbc1ResetTrail(player->effects);
    if (second_player != 0) {
        Sbc1ResetTrail(second_player->effects);
    }
    if (sequence_mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            old_buttons = buttons;
            old_secondary = secondary;
            Sbc1BeginRenderFrame();
            buttons = Sbc1ReadBothControllers();
            secondary = Sbc1IgnoreButtons(buttons);
            ((BpTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & gSbc1StartMask) != 0 ||
                ((secondary ^ old_secondary) & secondary & gSbc1StartMask) != 0) {
                break;
            }
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)gSbc1R1Mask << 16)) != 0) {
                gSbc1RunFrameOrTime = ~gSbc1RunFrameOrTime;
            }
            Sbc1StepPlayerSequence(player, animation, 1, 0);
            if (second_player != 0) {
                Sbc1StepPlayerSequence(second_player, animation, 1, 0);
            }
            Sbc1RenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 60);
        QueueSample(0x10, 0x80);
        frame = 0;
        do {
            old_buttons = buttons;
            Sbc1BeginRenderFrame();
            buttons = Sbc1ReadBothControllers();
            Sbc1IgnoreButtons(buttons);
            ((BpTransitionPlayer *)player)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)gSbc1R1Mask << 16)) != 0) {
                gSbc1RunFrameOrTime = ~gSbc1RunFrameOrTime;
            }
            animation = 99;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 97;
            if (gSbc1Selection->mode != 3) animation = 97;
            Sbc1StepPlayerSequence(player, animation, 1, 0);
            if (second_player != 0) {
                animation = 99;
                if (((BpTransitionPlayer *)second_player)->alternate == 0) animation = 97;
                if (gSbc1Selection->mode != 3) animation = 97;
                Sbc1StepPlayerSequence(second_player, animation, 1, 0);
            }
            Sbc1RenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            Sbc1BeginRenderFrame();
            Sbc1RenderGameplayFrame(sequence_mode, sequence_mode, 0);
        } while (frame < 8);
        QueueSample(0x19, 0x80);
    }
    Sbc1UpdateCoursePalette(*(short *)&gSbc1SessionState);
    Sbc1SetRotationAngles(&((BpPlayerReset *)player)->rotation);
    Sbc1ApplyDirectionalForce((BpMotionPlayer *)player, 0);
    if (second_player != 0) Sbc1ApplyDirectionalForce((BpMotionPlayer *)second_player, 0);
    frame = 0;
    do {
        old_buttons = buttons;
        Sbc1BeginRenderFrame();
        buttons = Sbc1ReadBothControllers();
        Sbc1IgnoreButtons(buttons);
        ((BpTransitionPlayer *)player)->buttons = buttons;
        if (((buttons ^ old_buttons) & buttons & ((unsigned int)gSbc1R1Mask << 16)) != 0) {
            gSbc1RunFrameOrTime = ~gSbc1RunFrameOrTime;
        }
        if (frame < 20) {
            animation = 100;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 98;
            if (gSbc1Selection->mode != 3) animation = 98;
            Sbc1StepPlayerSequence(player, animation, 1, -1);
            if (second_player != 0) {
                animation = 100;
                if (((BpTransitionPlayer *)second_player)->alternate == 0) animation = 98;
                if (gSbc1Selection->mode != 3) animation = 98;
                Sbc1StepPlayerSequence(second_player, animation, 1, -1);
            }
        } else {
            Sbc1StepPlayerSequence(player, ((BpMotionPlayer *)player)->reverse + 36, 1, -1);
            if (second_player != 0) {
                Sbc1StepPlayerSequence(second_player, ((BpMotionPlayer *)second_player)->reverse + 36, 1, -1);
            }
        }
        x = (((BpPlayerReset *)player)->vector_48e0.vx >> 4) / 30 >> 6;
        z = x * x;
        x = (((BpPlayerReset *)player)->vector_48e0.vz >> 4) / 30 >> 6;
        x = x * x;
        frame++;
        Sbc1UpdatePlayerSound(player, SquareRoot12(z + x) >> 12);
        Sbc1RenderGameplayFrame(sequence_mode, sequence_mode, 0);
    } while (frame < 30);
    Sbc1ResetInputState();
}

// FUNCTION: SBC1.BIN:0x80072EFC
void Sbc1StepPlayerSequence(BpPlayer *player, int animation, int step, int sequence_mode)
{
    BpMotionState *motion_state;
    BpSurfaceState surface;
    int x;
    int saved_y;
    int *position;
    int *previous;

    motion_state = ((OmtFramePlayer *)player)->motion;
    ((OmtFramePlayer *)player)->acceleration.vx = 0;
    ((OmtFramePlayer *)player)->acceleration.vy = 0;
    ((OmtFramePlayer *)player)->acceleration.vz = 0;
    surface.x = 0;
    surface.y = 0x800;
    surface.z = 0;
    surface.surface = -1;
    surface.mode = 2;
    surface.height = 0;
    surface.word_18 = 0;
    surface.word_54 = 0;
    surface.word_50 = 0;
    Sbc1SetRotationAngles(&((OmtFramePlayer *)player)->rotation);
    Sbc1RefreshPlayerSurface((BpSurfacePlayer *)player);
    position = &((OmtFramePlayer *)player)->surfaces[0].x;
    previous = &((OmtFramePlayer *)player)->surfaces[1].x;
    if (sequence_mode == -1) {
        x = (((OmtFramePlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        sequence_mode = x * x;
        x = (((OmtFramePlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        ((OmtFramePlayer *)player)->speed = SquareRoot12(sequence_mode + x * x);
        Sbc1ApplySurfaceDisplacement(player);
        Sbc1UpdateCourseProgress((SbcCoursePlayer *)player);
    } else {
        sequence_mode = func_8006D8BC((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &surface, 0);
        surface.x = 0;
        surface.y = 0x800;
        surface.z = 0;
        surface.surface = -1;
        surface.mode = 2;
        surface.height = 0;
        surface.word_18 = 0;
        surface.word_54 = 0;
        surface.word_50 = 0;
        x = func_8006D8BC((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &surface, 1);
        if (surface.surface >= 0 && x < sequence_mode && x >= ((OmtFramePlayer *)player)->surfaces[0].y) {
            sequence_mode = x;
        }
        position[1] = sequence_mode;
    }
    Sbc1PushPositionSample(motion_state, position);
    Sbc1StartAnimation((BpAnimationPlayback *)((unsigned char *)player + 0x1E4), animation, step, 0);
    saved_y = ((OmtFramePlayer *)player)->secondary_matrix.t[1];
    ((OmtFramePlayer *)player)->animation = animation;
    ((OmtFramePlayer *)player)->matrix = gIdentityMatrix;
    ((OmtFramePlayer *)player)->secondary_matrix = gIdentityMatrix;
    RotMatrixY(((OmtFramePlayer *)player)->rotation.vy, &((OmtFramePlayer *)player)->matrix);
    RotMatrixX(((OmtFramePlayer *)player)->pitch, &((OmtFramePlayer *)player)->secondary_matrix);
    ((OmtFramePlayer *)player)->secondary_matrix.t[1] = saved_y;
    ((OmtFramePlayer *)player)->coordinate_dirty = 0;
    ((OmtFramePlayer *)player)->secondary_dirty = 0;
    if (((OmtFramePlayer *)player)->surfaces[0].mode == 0) {
        sequence_mode = 1;
    } else {
        sequence_mode = 1;
        if (((OmtFramePlayer *)player)->surfaces[0].mode >= 0) {
            sequence_mode = ((OmtFramePlayer *)player)->surfaces[0].mode > 2;
        }
    }
    Sbc1UpdateTrail(((OmtFramePlayer *)player)->effects, position[0] - previous[0],
                  position[1] - previous[1], position[2] - previous[2], sequence_mode);
    for (sequence_mode = 2; sequence_mode != 0; sequence_mode--) {
        ((OmtFramePlayer *)player)->surfaces[sequence_mode] = ((OmtFramePlayer *)player)->surfaces[sequence_mode - 1];
    }
}

// FUNCTION: SBC1.BIN:0x8007325C
int Sbc1RunPlayerSimulation(BpPlayer *player, BpPlayer *second_player)
{
    SbcResultAnimation animations[1];
    int bonuses[6];
    int timer;
    int remaining;
    int sample;
    int volume;
    short *airborne = &((SbcInputPlayer *)player)->airborne;
    unsigned int previous;
    int delay = 0;
    int sound;
    unsigned int buttons;
    int frame;
    int animation_index;
    BpScore *score;
    BpScore *result_score;
    int total, side;

    remaining = 30;
    sample = -1;
    volume = 128;
    sound = 13;
    timer = sample;
    score = &((BpRunPlayer *)player)->current_score->score;
    result_score = score;
    total = score->total;
    /* The two selection tests survive even though every path keeps -1.
       The inner score test is inferred and compiles away. */
    side = -1;
    if (gSbc1Selection->selection < 12) {
        if (gSbc1Selection->selection >= 10) {
            if (total) {
                side = -1;
            }
        } else {
            side = -1;
        }
    } else {
        side = -1;
    }

    ((SbcImpactPlayer *)player)->count_impacts = 0;
    *(int *)((unsigned char *)player + 0x7CC) = 0;
    *(int *)((unsigned char *)player + 0x7D0) = 0;
    if (result_score->unknown_26 == -1 && *(short *)((unsigned char *)player + 0x882)) {
        animations[0].animations[0] = 90;
        animations[0].animations[1] = 91;
        animations[0].end = 0;
        animations[0].index = 0;
        animations[0].step = 1;
        sample = rand() & 1 ? 33 : 34;
    } else {
        sound = 14;
        animations[0].animations[0] = 94;
        animations[0].animations[1] = 95;
        animations[0].end = 0;
        animations[0].index = 0;
        animations[0].step = 1;
        sample = rand() & 1 ? 35 : 36;
    }
    if (total) {
        bonuses[0] = score->height_bonus;
        bonuses[1] = score->rotation_bonus[0] + score->rotation_bonus[1] +
                     score->reverse_bonus + score->combined_bonus;
        bonuses[2] = score->reverse;
        bonuses[3] = score->move_bonus[0] + score->move_bonus[1] + score->duration_bonus;
        bonuses[4] = score->distance_bonus;
        bonuses[5] = score->heading_bonus;
    } else {
        bonuses[0] = 0;
        bonuses[1] = 0;
        bonuses[2] = 0;
        bonuses[3] = 0;
        bonuses[4] = 0;
        bonuses[5] = 0;
    }
    if (side == -1) {
        ((SbcSpeedPlayer *)player)->velocity.vx /= 2;
        ((SbcSpeedPlayer *)player)->velocity.vz /= 2;
    }
    PlayPitchedSample(0x5CE, 0x100000, sound, volume);
    ((BpPlayerReset *)player)->word_0754 = 0;
    ((BpPlayerReset *)player)->value_001a = 0;
    if (gSbc1Selection->selection == 12 && *(short *)((unsigned char *)player + 0x882)) {
        delay = 30;
    }
    frame = 0;
    buttons = 0;
    gSbc1AdditiveIntensity = 0;
    for (;;) {
        Sbc1BeginRenderFrame();
        previous = buttons;
        buttons = Sbc1ReadBothControllers();
        Sbc1IgnoreButtons(buttons);
        Sbc1DrawAdditiveFade(gSbc1ActiveOrderingTable, gSbc1AdditiveIntensity);
        if (remaining) {
            unsigned int second_buttons;
            if (delay) {
                delay--;
                buttons = 0;
                second_buttons = 0;
            } else {
                if (!*airborne) {
                    remaining--;
                    buttons = gSbc1LeftMask | gSbc1SquareMask;
                } else {
                    buttons = gSbc1SquareMask;
                }
                second_buttons = buttons;
            }
            ((SbcInputPlayer *)player)->buttons = buttons;
            if (second_player) {
                ((SbcInputPlayer *)second_player)->buttons = second_buttons;
            }
            func_80065290(player, 0, 0);
            if (second_player) {
                func_80065290(second_player, 0, 0);
            }
            if (!remaining) {
                Sbc1QueueCommentary(sample, *(short *)gSbc1Selection->unknown_00);
                timer = 0;
            }
        } else {
            for (animation_index = 0; animation_index < 1; animation_index++) {
                SbcResultAnimation *anim = &animations[animation_index];
                if (((OmtFramePlayer *)(&gSbc1Players)[animation_index])->animation == anim->animations[0] &&
                    ((BpAnimationPlayback *)((unsigned char *)(&gSbc1Players)[animation_index] + 0x1E4))->animation.word_4dc == -1) {
                    anim->index = 1;
                    anim->step = 2;
                }
                Sbc1StepPlayerSequence((&gSbc1Players)[animation_index], anim->animations[anim->index], anim->step, 0);
            }
        }
        gPacketCursor = Sbc1AppendAnimatedValues(gSbc1ActiveOrderingTable->org + 3, gPacketCursor, bonuses, &timer);
        Sbc1InitializePlayerHud(2, 0);
        Sbc1UpdatePlayerSound(player, ((BpPlayerReset *)player)->distance);
        Sbc1RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & gSbc1StartMask) {
            frame = frame < 180 ? 180 : frame;
        }
        if (gSbc1AdditiveIntensity == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = gSbc1AdditiveIntensity + 5;
            if (fade > 255) {
                fade = 255;
            }
            gSbc1AdditiveIntensity = fade;
        }
        if (gSbc1AdditiveIntensity && volume) {
            SetVoiceVolume(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    }
    SpuSetKey(0, 0x100000);
    if (!total) {
        Sbc1CombineTrickBonuses(result_score);
        score->total = 0;
    }
    return -1;
}

// FUNCTION: SBC1.BIN:0x8007377C
void Sbc1RunPlayerTransition(BpPlayer *player, BpPlayer *second_player)
{
    SbcResultAnimation animations[1];
    int frame, animation_index;
    unsigned int buttons, previous, secondary;

    ((BpPlayerReset *)player)->value_0ca8 = 0;
    *(short *)player->unknown_4910 = 0;
    if (second_player) {
        ((BpPlayerReset *)second_player)->value_0ca8 = 0;
        *(short *)second_player->unknown_4910 = 0;
    }
    for (frame = 0; frame < 1; frame++) {
        animations[frame].animations[0] = 94;
        animations[frame].animations[1] = 95;
        animations[frame].end = 0;
        animations[frame].index = 0;
        animations[frame].step = 1;
    }
    frame = 0;
    buttons = 0;
    *(int *)((unsigned char *)player + 0x7EC) = 0;
    gSbc1SubtractiveIntensity = 0;
    Sbc1QueueAvailableVoice(-1);
    for (;;) {
        Sbc1BeginRenderFrame();
        previous = buttons;
        buttons = Sbc1ReadBothControllers();
        secondary = Sbc1IgnoreButtons(buttons);
        ((SbcInputPlayer *)player)->buttons = buttons;
        if (second_player) {
            ((SbcInputPlayer *)second_player)->buttons = secondary;
        }
        Sbc1DrawSubtractiveFade(gSbc1ActiveOrderingTable, gSbc1SubtractiveIntensity);
        for (animation_index = 0; animation_index < 1; animation_index++) {
            SbcResultAnimation *anim = &animations[animation_index];
            if (((OmtFramePlayer *)(&gSbc1Players)[animation_index])->animation == anim->animations[0] + anim->end &&
                ((BpAnimationPlayback *)((unsigned char *)(&gSbc1Players)[animation_index] + 0x1E4))->animation.word_4dc == -1) {
                anim->index = 1;
                anim->step = 2;
            }
            Sbc1StepPlayerSequence((&gSbc1Players)[animation_index], anim->animations[anim->index] + animations[0].end, anim->step, 0);
        }
        Sbc1InitializePlayerHud(2, 0);
        Sbc1UpdatePlayerSound(player, ((BpPlayerReset *)player)->distance);
        Sbc1RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & gSbc1StartMask) {
            frame = frame < 180 ? 180 : frame;
        }
        if (gSbc1SubtractiveIntensity == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = gSbc1SubtractiveIntensity + 5;
            if (fade > 255) {
                fade = 255;
            }
            gSbc1SubtractiveIntensity = fade;
        }
        frame++;
    }
}

// FUNCTION: SBC1.BIN:0x80073994
void Sbc1ResetTransitionCounter(void)
{
    gSbc1TransitionCounter = 0;
}

// FUNCTION: SBC1.BIN:0x800739A4
void Sbc1DrawOverlayPanel(GsOT *ordering_table, short screen_x, short screen_y, short width, short height)
{
    TILE tile;
    DR_MODE draw_mode;

    if (gSbc1OverlayPanelEnabled) {
        gSbc1OverlayPanelPhase += 10;
        if (gSbc1OverlayPanelPhase > 255) {
            gSbc1OverlayPanelPhase = 255;
            gSbc1OverlayPanelEnabled = 0;
        }
    } else {
        gSbc1OverlayPanelPhase -= 10;
        if (gSbc1OverlayPanelPhase < 0) {
            gSbc1OverlayPanelPhase = 0;
            gSbc1OverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = screen_x;
    tile.y0 = screen_y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gSbc1OverlayPanelPhase;
    tile.g0 = gSbc1OverlayPanelPhase;
    tile.b0 = gSbc1OverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
    ordering_table->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    Sbc1AppendDrawModeCopy(ordering_table->org, &draw_mode);
}

// FUNCTION: SBC1.BIN:0x80073B54
int Sbc1UpdateConfirmationPrompt(GsOT *ordering_table, char *prompt, int x, int y,
                  unsigned int buttons, unsigned int previous)
{
    char *choices;
    int width;
    int result;
    unsigned int pressed_buttons;

    Sbc1SetFontStyle(gSbc1HudFont, 0, 84, 84, 112);
    choices = gSbc1ConfirmationChoices;
    if (!*prompt)
        gSbc1ConfirmationSelection = 0;
    func_800884D0(&ordering_table->org[3], gSbc1HudFont, prompt, x, y, 0);
    width = strlen(choices) * gSbc1Fonts[gSbc1HudFont].sprite.w / 2;
    y++;
    result = 1;
    func_800884D0(&ordering_table->org[3], gSbc1HudFont, choices, -1, y, 0);

    pressed_buttons = (buttons ^ previous) & buttons;
    if (pressed_buttons & 0x840)
        result = gSbc1ConfirmationSelection ? -1 : 0;
    if (result == 1) {
        if (pressed_buttons & 0x8000)
            gSbc1ConfirmationSelection = -width;
        if (pressed_buttons & 0x2000)
            gSbc1ConfirmationSelection = 0;
    }

    {
        short left = gSbc1ConfirmationSelection;
        short top = y * gSbc1Fonts[gSbc1HudFont].sprite.h - (gScreenHeight >> 1);
        short tile_width = width;
        short height = gSbc1Fonts[gSbc1HudFont].sprite.h;
        TILE tile;
        DR_MODE draw_mode;
        int index;

        if (gSbc1OverlayPanelEnabled) {
            gSbc1OverlayPanelPhase += 10;
            if (gSbc1OverlayPanelPhase > 255) {
                gSbc1OverlayPanelPhase = 255;
                gSbc1OverlayPanelEnabled = 0;
            }
        } else {
            gSbc1OverlayPanelPhase -= 10;
            if (gSbc1OverlayPanelPhase < 0) {
                gSbc1OverlayPanelPhase = 0;
                gSbc1OverlayPanelEnabled = -1;
            }
        }

        ((GsOT_TAG *)&tile)->num = 3;
        tile.code = 0x60;
        tile.x0 = left;
        tile.y0 = top;
        tile.w = tile_width;
        tile.h = height;
        tile.code |= 2;
        tile.r0 = gSbc1OverlayPanelPhase;
        tile.g0 = gSbc1OverlayPanelPhase;
        tile.b0 = gSbc1OverlayPanelPhase;
        *(TILE *)gPacketCursor = tile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
        ordering_table->org->p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);

        SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
        /* Keep the two stack address calculations separate on PSX GCC. */
        index = 0;
        do {
            if (!index)
                break;
        } while (1);
        Sbc1AppendDrawModeCopy(ordering_table->org, &draw_mode);
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80073EB4
int Sbc1UpdateOptionMenu(GsOT *ordering_table, char **items, short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    int option_index;
    short width = gSbc1Fonts[gSbc1HudFont].sprite.w * 32;
    short height = gSbc1Fonts[gSbc1HudFont].sprite.h;
    int result;
    TILE tile;
    DR_MODE draw_mode;
    int row;

    if (!items[gSbc1TransitionCounter]) {
        for (option_index = 0; option_index < count; option_index++) {
            if (items[option_index])
                break;
        }
        gSbc1TransitionCounter = option_index;
    }

    if ((buttons ^ previous) & buttons & 0x40) {
        result = gSbc1TransitionCounter;
        if (ordering_table)
            QueueSample(0x12, 0x80);
    } else if ((buttons ^ previous) & buttons & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if ((buttons ^ previous) & buttons & 0x1000) {
            if (ordering_table)
                QueueSample(0x11, 0x80);
            do {
                if (--gSbc1TransitionCounter < 0)
                    gSbc1TransitionCounter = count - 1;
            } while (!items[gSbc1TransitionCounter]);
        }
        if ((buttons ^ previous) & buttons & 0x4000) {
            if (ordering_table)
                QueueSample(0x11, 0x80);
            do {
                if (++gSbc1TransitionCounter == count)
                    gSbc1TransitionCounter = 0;
            } while (!items[gSbc1TransitionCounter]);
        }
    }

    if (!items[gSbc1TransitionCounter]) {
        for (option_index = 0; option_index < count; option_index++) {
            if (items[option_index])
                break;
        }
        gSbc1TransitionCounter = option_index;
    }

    if (ordering_table) {
        Sbc1SetFontStyle(gSbc1HudFont, 0, 128, 128, 128);
        for (option_index = 0, row = 0; option_index < count; option_index++) {
            if (items[option_index]) {
                if (option_index == gSbc1TransitionCounter) {
                    Sbc1SetFontStyle(gSbc1HudFont, 0, 0, 255, 0);
                    func_800884D0(&ordering_table->org[3], gSbc1HudFont, items[option_index], x, y + row, 0);
                    if (x < 0) {
                        short left = -width / 2;
                        short top = (y + row) * height - (gScreenHeight >> 1);

                        if (gSbc1OverlayPanelEnabled) {
                            gSbc1OverlayPanelPhase += 10;
                            if (gSbc1OverlayPanelPhase > 255) {
                                gSbc1OverlayPanelPhase = 255;
                                gSbc1OverlayPanelEnabled = 0;
                            }
                        } else {
                            gSbc1OverlayPanelPhase -= 10;
                            if (gSbc1OverlayPanelPhase < 0) {
                                gSbc1OverlayPanelPhase = 0;
                                gSbc1OverlayPanelEnabled = -1;
                            }
                        }
                        ((GsOT_TAG *)&tile)->num = 3;
                        tile.code = 0x60;
                        tile.x0 = left;
                        tile.y0 = top;
                        tile.w = width;
                        tile.h = height;
                        tile.code |= 2;
                        tile.r0 = gSbc1OverlayPanelPhase;
                        tile.g0 = gSbc1OverlayPanelPhase;
                        tile.b0 = gSbc1OverlayPanelPhase;
                        *(TILE *)gPacketCursor = tile;
                        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
                        ordering_table->org->p = (unsigned long)gPacketCursor;
                        gPacketCursor += sizeof(TILE);
                        SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
                        do {
                            break;
                        } while (0);
                        Sbc1AppendDrawModeCopy(ordering_table->org, &draw_mode);
                    } else {
                        func_800884D0(&ordering_table->org[3], gSbc1HudFont, gSbc1MenuArrowText, x - 2, y + row, 0);
                    }
                    Sbc1SetFontStyle(gSbc1HudFont, 0, 128, 128, 128);
                } else {
                    func_800884D0(&ordering_table->org[3], gSbc1HudFont, items[option_index], x, y + row, 0);
                }
                row++;
            }
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80074470
void Sbc1SelectCourseTables(int course)
{
    gSbc1CourseStartSelection.entries = gSbc1CourseStartTables[course];
    gSbc1CourseValues = gSbc1CourseValueTables[course];
}

// FUNCTION: SBC1.BIN:0x800744BC
void Sbc1InitializeCourseTables(void)
{
    int course = 0;
    short *base = gSbc1CourseStartTables[0];
    int offset = 0;
    short *entry;
    short *current;

    do {
        entry = base;
        while (1) {
            current = (short *)(offset + (int)entry);
            entry += 6;
            if (current[0] < 0) break;
            current[3] = -current[3];
            current[4] = -current[4];
        }
        course++;
        offset += 0x2B8;
    } while (course < 10);
}

// FUNCTION: SBC1.BIN:0x80074518
void func_80074518(BpPlayer *player, short *values, BpRunRecord *saved)
{
    BpRunRecord *record = &((BpRunPlayer *)player)->record;
    int course = gSbc1Selection->selection;
    int i, j;
    int offset;
    int *counts;

    ((BpRunPlayer *)player)->word_0cb8 = 0;
    ((BpRunPlayer *)player)->word_0cb4 = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)record = 0;
    record->mode = gSbc1CourseEffectIndex;
    record->course = course;
    record->values[0] = values[0];
    record->values[1] = values[1];
    record->value_0e = 0;
    record->value_10 = 0;
    record->value_12 = 0;
    record->word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        Sbc1ResetRunScore((BpRunScore *)((char *)record + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 6);
    Sbc1ResetRunScore(&((BpRunPlayer *)player)->score);
    counts = gSbc1CourseValues;
    i = 0;
    ((BpRunPlayer *)player)->current_score = &record->scores[0];
    do {
        record->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            record->offsets[i] += counts[j];
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->signature != 0 &&
        saved->course == gSbc1Selection->selection && saved->mode == gSbc1CourseEffectIndex) {
        *record = *saved;
    }
}

// FUNCTION: SBC1.BIN:0x800746D0
void Sbc1ResetRunScore(BpRunScore *run)
{
    BpScore *score = &run->score;

    score->move_bonus[0] = 0;
    score->move_bonus[1] = 0;
    score->duration_bonus = 0;
    score->heading_bonus = 0;
    score->reverse_bonus = 0;
    score->unknown_07 = 0;
    score->unknown_08[0] = 0;
    score->rotation_bonus[0] = 0;
    score->rotation_bonus[1] = 0;
    score->combined_bonus = 0;
    score->distance_bonus = 0;
    score->total = 0;
    score->height = 0;
    score->move_index[0] = -1;
    score->move_index[1] = -1;
    score->rotations[0] = 0;
    score->rotations[1] = 0;
    run->value_30 = 0;
    score->combined_flag = 0;
    score->unknown_26 = -1;
    score->origin_x = 0;
    score->origin_z = 0;
    score->reverse = 0;
}

// FUNCTION: SBC1.BIN:0x800747D4
void Sbc1UpdateImpactCamera(OmtImpactPlayer *impact_player, int impact_value, VECTOR *vector)
{
    OmtImpactState *impact_state;
    short *height;
    unsigned int sound_enabled;
    int status;
    unsigned int sound_mode;

    impact_state = impact_player->state;
    sound_enabled = impact_player->sound_enabled;
    status = impact_player->status;
    sound_mode = impact_player->settings->sound_mode;
    height = &impact_player->height;
    if (impact_state->mode != 3) {
        if (impact_state->kind == 1 || impact_state->kind == 5) {
            impact_state->mode = 3;
        } else {
            Sbc1SetCameraState((BpPlayer *)impact_player, 3);
            impact_state->saved_height = impact_player->height;
        }
        impact_player->saved_height = *height;
        impact_player->vector = *vector;
        impact_player->velocity.vx >>= 1;
        impact_player->secondary_pitch = 0;
        impact_player->value = impact_value;
        impact_player->timer = 0;
        impact_player->velocity.vz >>= 1;
        if (impact_player->active != 0) {
            impact_player->count++;
        }
        if (status == 0 && sound_enabled != 0) {
            Sbc1QueueCommentary(-7, sound_mode);
        }
    }
}

// FUNCTION: SBC1.BIN:0x80074914
void Sbc1RespawnPlayer(OmtRespawnPlayer *respawn_player, unsigned int side)
{
    int x;
    int work;
    short status;
    int countdown;
    int heading;
    int start;
    unsigned int changed;
    BpMotionState *motion_state;
    short *braking;
    int *position;
    int *previous;
    int input_history_index;
    int selected;
    int respawn_heading;
    int angle;
    OmtRespawnStart *entry;
    BpSurfaceState *surface;

    x = respawn_player->velocity.vx >> 6;
    work = x * x;
    x = respawn_player->velocity.vz >> 6;
    status = (signed char)respawn_player->status;
    changed = respawn_player->surfaces[0].kind ^ respawn_player->surfaces[1].kind;
    motion_state = respawn_player->motion;
    respawn_player->speed = SquareRoot12(work + x * x);
    Sbc1ApplySurfaceDisplacement((BpPlayer *)respawn_player);
    ((void (*)())Sbc1LimitPlayerSpeed)((SbcSpeedPlayer *)respawn_player,
        *(short *)((unsigned char *)respawn_player + 0x96), -1,
        changed & ((unsigned int)gSbc1CrossMask << (side << 4)), 0, 0);
    Sbc1UpdateCourseProgress((SbcCoursePlayer *)respawn_player);
    work = respawn_player->reverse + 7;
    respawn_player->animation = work;
    Sbc1StartAnimation((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1e4), work, 2, 0);
    braking = (short *)((unsigned char *)respawn_player + 0x96);
    position = &respawn_player->surfaces[0].x;
    previous = &respawn_player->surfaces[1].x;
    switch (*(short *)(motion_state->unknown_000 + 2)) {
    case 1:
        Sbc1SetAlternatePlayerRelativeTranslation((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
        break;
    case 5:
        Sbc1SetPlayerRelativeView((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
        break;
    default:
        Sbc1SetPlayerRelativeTranslation((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
        break;
    }
    **(int **)(motion_state->unknown_000 + 0x28) = 0;
    countdown = respawn_player->countdown - 1;
    respawn_player->countdown = countdown;
    if (countdown < 30 && (status << 16) <= 0 && (signed char)respawn_player->status <= 0) {
        work = ((40 - countdown) * 256) / 40;
        if (work < 256)
            respawn_player->fade = work;
        else
            respawn_player->fade = 255;
    }
    if (respawn_player->countdown == 0) {
        Sbc1ResetPlayerState((BpPlayer *)respawn_player, respawn_player->reverse);
        Sbc1SetCameraState((BpPlayer *)respawn_player, 4);
        for (work = 0; gSbc1CourseStartSelection.entries[work * 6] >= 0; work++) {
            if (respawn_player->start == gSbc1CourseStartSelection.entries[work * 6])
                break;
        }
        entry = (OmtRespawnStart *)((work * 6 << 1) + (unsigned int)gSbc1CourseStartSelection.entries);
        selected = work;
        if (entry->course >= 0) {
            start = entry->start;
            if (start < 0)
                start = respawn_player->start;
            Sbc1PlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, entry->x, 0, entry->z);
            heading = ((OmtRespawnStart *)gSbc1CourseStartSelection.entries)[work].heading;
            if (respawn_player->reverse != 0)
                respawn_player->heading = heading + 0x800;
            else
                respawn_player->heading = heading;
            respawn_player->start_mode = (signed char)*(unsigned char *)&gSbc1CourseStartSelection.entries[work * 6 + 2];
        } else {
            start = respawn_player->start;
            Sbc1PlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, 0, 0, 0);
        }
        respawn_player->animation_frame = -1;
        respawn_player->animation = respawn_player->reverse + 36;
        angle = catan(0x800) * 3600 >> 12;
        respawn_heading = respawn_player->heading;
        if (respawn_player->reverse != 0)
            respawn_heading += 0x800;
        ((void (*)())Sbc1InitializeMotionState)(motion_state, angle, respawn_heading, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++)
            Sbc1UpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
        *braking = 0;
        if (respawn_player->record_pending != 0) {
            respawn_player->record_pending = 0;
            if (respawn_player->record_index < respawn_player->record_count && respawn_player->records != 0) {
                *(int *)(respawn_player->records + respawn_player->record_index * 52 + 0x28) = respawn_player->saved_28;
                *(int *)(respawn_player->records + respawn_player->record_index * 52 + 0x2c) = respawn_player->saved_2c;
                respawn_player->record_index++;
            }
        }
        Sbc1UpdateRespawnState(respawn_player, side, selected);
        Sbc1ResetTrail(respawn_player->effects);
    } else {
        if (respawn_player->surfaces[0].mode == 0)
            work = 1;
        else {
            work = 1;
            if (respawn_player->surfaces[0].mode >= 0)
                work = respawn_player->surfaces[0].mode > 2;
        }
        Sbc1UpdateTrail(respawn_player->effects, position[0] - previous[0],
            position[1] - previous[1], position[2] - previous[2], work);
        input_history_index = respawn_player->input_count;
        if (input_history_index < 7500) {
            respawn_player->input_count = input_history_index + 1;
            respawn_player->input_history[input_history_index] = respawn_player->surfaces[0].kind;
        }
        work = 2;
        surface = (BpSurfaceState *)((unsigned char *)&respawn_player->surfaces[1] + 0x30);
        do {
            *(BpSurfaceState *)((unsigned char *)surface + 0x28) =
                *(BpSurfaceState *)((unsigned char *)surface - 0x30);
            work--;
            surface--;
        } while (work != 0);
    }
}

// FUNCTION: SBC1.BIN:0x80074E40
void Sbc1UpdateRespawnState(OmtRespawnPlayer *respawn_player, unsigned int side, int respawn_index)
{
    short status;
    unsigned char sound_enabled;
    int count;
    int work;
    BpSurfaceState *surface;

    status = (signed char)respawn_player->status;
    sound_enabled = ((OmtImpactPlayer *)respawn_player)->sound_enabled;
    if (respawn_index >= 0 && ((OmtRespawnStart *)gSbc1CourseStartSelection.entries)[respawn_index].course >= 0) {
        Sbc1SetCameraState((BpPlayer *)respawn_player, 0);
        ((OmtFramePlayer *)respawn_player)->rotation.vx = 0;
        ((OmtFramePlayer *)respawn_player)->rotation.vz = 0;
        Sbc1SetRotationAngles(&((OmtFramePlayer *)respawn_player)->rotation);
        if ((signed char)((OmtRespawnStart *)gSbc1CourseStartSelection.entries)[respawn_index].unknown_05 != 0) {
            Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        }
        if (status == 0 && sound_enabled != 0)
            Sbc1QueueAvailableVoice(-1);
    } else {
        Sbc1UpdateRecoveryPose(respawn_player, side);
    }
    *(int *)respawn_player->unknown_48b0 = 0;
    if ((status << 16) <= 0)
        respawn_player->fade = 0;
    Sbc1UpdateTrail(respawn_player->effects, 0, 0, 0, 1);
    count = respawn_player->input_count;
    if (count < 7500) {
        respawn_player->input_count = count + 1;
        respawn_player->input_history[count] = respawn_player->surfaces[0].kind;
    }
    work = 2;
    surface = (BpSurfaceState *)((unsigned char *)&respawn_player->surfaces[1] + 0x30);
    do {
        *(BpSurfaceState *)((unsigned char *)surface + 0x28) =
            *(BpSurfaceState *)((unsigned char *)surface - 0x30);
        work--;
        surface--;
    } while (work != 0);
}

// FUNCTION: SBC1.BIN:0x80074FF8
void Sbc1UpdateRecoveryPose(OmtRespawnPlayer *respawn_player, unsigned int side)
{
    BpMotionState *motion = ((BpMotionPlayer *)respawn_player)->motion;
    unsigned int buttons = ((BpMovePlayer *)respawn_player)->input;
    unsigned int previous_buttons = ((BpMovePlayer *)respawn_player)->previous_input;
    int button_shift;
    int animation;

    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vx = 0;
    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vz = 0;
    Sbc1SetRotationAngles(&((BpPlayerCoordinates *)respawn_player)->body_rotation);
    button_shift = side << 4;
    if (buttons & (gSbc1RightMask << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy += 40;
    }
    if (buttons & (gSbc1LeftMask << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy -= 40;
    }
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord = gIdentityMatrix;
    RotMatrixY(((BpPlayerCoordinates *)respawn_player)->body_rotation.vy,
               &((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord);
    animation = ((BpMotionPlayer *)respawn_player)->reverse + 7;
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.flg = 0;
    ((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4))->animation.word_4e0 = animation;
    Sbc1GetPlayerSlope((BpMotionPlayer *)respawn_player);
    Sbc1StartAnimation((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4), animation, 2, 0);
    Sbc1UpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
    **(int **)((unsigned char *)motion + 0x28) = 0;
    if (((buttons ^ previous_buttons) & buttons) & (gSbc1CrossMask << button_shift)) {
        Sbc1SetCameraState((BpPlayer *)respawn_player, 0);
        Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
    }
}

// FUNCTION: SBC1.BIN:0x800751AC
void Sbc1ResetInputState(void)
{
    gSbc1ControllerState = 0;
    gSbc1FirstControllerState = 0;
    gSbc1SecondControllerState = 0;
}

// FUNCTION: SBC1.BIN:0x800751CC
unsigned int Sbc1ReadBothControllers(void)
{
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)gSbc1ControllerBuffers));
    second_controller = ReadController(1, ((unsigned char *)gSbc1ControllerBuffers) + 0x24);
    if (first_controller.value & 0xFFFF0000) {
        gSbc1FirstControllerState = -1;
    } else {
        gSbc1FirstControllerState = 0;
    }
    if (second_controller & 0xFFFF0000) {
        gSbc1SecondControllerState = -1;
    } else {
        gSbc1SecondControllerState = 0;
    }
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return gSbc1ControllerState = first_controller.buttons | second_controller;
}

// FUNCTION: SBC1.BIN:0x80075280
unsigned int Sbc1IgnoreButtons(unsigned int buttons)
{
    return 0;
}

// FUNCTION: SBC1.BIN:0x80075288
void Sbc1InitializeHudSprites(void)

{
  Sbc1ConfigureHudSprite(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  gSbc1HudSprites->r0 = 0x2c;
  gSbc1HudSprites->g0 = 100;
  gSbc1HudSprites->b0 = 0x3c;
  Sbc1ConfigureHudSprite(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  Sbc1ConfigureHudSprite(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  Sbc1ConfigureHudSprite(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  Sbc1ConfigureHudSprite(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  Sbc1ConfigureHudSprite(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  Sbc1ConfigureHudSprite(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  Sbc1ConfigureHudSprite(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  Sbc1ConfigureHudSprite(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  Sbc1ConfigureHudSprite(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  Sbc1ConfigureHudSprite(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  Sbc1ConfigureHudSprite(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  Sbc1ConfigureHudSprite(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  Sbc1ConfigureHudSprite(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  Sbc1ConfigureHudSprite(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  Sbc1ConfigureHudSprite(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  Sbc1ConfigureHudSprite(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  Sbc1ConfigureHudSprite(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: SBC1.BIN:0x800756BC
void Sbc1ConfigureHudSprite(int sprite_index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = gSbc1HudSprites + sprite_index;
    DR_MODE *draw_mode = gSbc1HudDrawModes + sprite_index;
    int page_x;
    int page_y;

    SetSprt(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    page_y = texture_y & 0xFF00;
    sprite->u0 = (texture_x - page_x) * 4;
    sprite->v0 = texture_y;
    sprite->w = width;
    sprite->h = height;
    SetDrawMode(draw_mode, 0, 0, GetTPage(0, blend, page_x, page_y), 0);
    sprite->x0 = (short)x;
    sprite->y0 = (short)y;
}

// FUNCTION: SBC1.BIN:0x800757F0
int Sbc1AllocateHudSprites(void)
{
    gSbc1HudSprites = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (gSbc1HudSprites == 0) {
        return 0;
    }
    gSbc1HudDrawModes = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(gSbc1HudDrawModes != 0);
}

// FUNCTION: SBC1.BIN:0x80075838
void Sbc1FreeHudSprites(void)
{
    FreeHeapBlock(gSbc1HudSprites);
    FreeHeapBlock(gSbc1HudDrawModes);
}

// FUNCTION: SBC1.BIN:0x80075870
void Sbc1DrawGaugeIcons(GsOT *ordering_table, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gSbc1HudSprites;
    int screen_x = sprites[1].x0;
    int screen_y = sprites[1].y0;

    sprites[1].x0 = screen_x + x_offset;
    sprites[1].y0 = screen_y + y_offset;
    Sbc1AppendSpriteCopy(ordering_tag, &sprites[1]);
    Sbc1AppendDrawModeCopy(ordering_tag, &gSbc1HudDrawModes[1]);
    sprites[1].x0 = screen_x;
    sprites[1].y0 = screen_y;
}

// FUNCTION: SBC1.BIN:0x800758F8
void Sbc1DrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    SPRT *sprite = gSbc1HudSprites;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    Sbc1AppendSpriteCopy(ordering_tag, sprite);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes);
}

// FUNCTION: SBC1.BIN:0x80075944
void Sbc1DrawOffsetIcon(GsOT *ordering_table, int offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gSbc1HudSprites;

    sprites[2].x0 = offset - sprites[2].w / 2;
    Sbc1AppendSpriteCopy(ordering_tag, &sprites[2]);
    Sbc1AppendDrawModeCopy(ordering_tag, &gSbc1HudDrawModes[2]);
}

// FUNCTION: SBC1.BIN:0x800759B4
void Sbc1DrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int icon_mode)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprite;

    if (icon_mode == 0) {
        Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 9);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 9);
        Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 5);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 5);
        Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 6);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 6);
        Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 7);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 7);
    }
    switch (icon_mode) {
    case 0:
        Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 10);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 10);
        break;
    case 5:
        sprite = gSbc1HudSprites + 9;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 9);
        screen_y += 16;
        sprite = gSbc1HudSprites + 14;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 14);
        screen_y += 16;
        sprite = gSbc1HudSprites + 15;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 15);
        break;
    case 3:
        sprite = gSbc1HudSprites + 10;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 10);
        break;
    case 4:
        sprite = gSbc1HudSprites + 12;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 12);
        break;
    case 2:
        sprite = gSbc1HudSprites + 11;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 11);
        break;
    default:
        sprite = gSbc1HudSprites + 9;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 9);
        break;
    }
}

// FUNCTION: SBC1.BIN:0x80075C4C
void Sbc1DrawModeIcon(GsOT *ordering_table, int icon_mode)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int index;
    SPRT *sprite;
    int screen_x, screen_y;

    Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 3);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 3);
    Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 4);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 4);
    switch (icon_mode) {
    case 0:
    case 1:
        index = 5;
        break;
    case 2:
        index = 6;
        break;
    case 3:
    default:
        index = 7;
        break;
    }
    sprite = gSbc1HudSprites + index;
    screen_x = sprite->x0;
    screen_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    Sbc1AppendSpriteCopy(ordering_tag, sprite);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + index);
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 8);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 8);
}

// FUNCTION: SBC1.BIN:0x80075DA4
void Sbc1DrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprites = gSbc1HudSprites;

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    Sbc1AppendSpriteCopy(ordering_tag, sprites + 13);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 13);
}

// FUNCTION: SBC1.BIN:0x80075DFC
void Sbc1DrawStatusIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 16);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 16);
}

// FUNCTION: SBC1.BIN:0x80075E4C
void Sbc1DrawFinalHudIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    Sbc1AppendSpriteCopy(ordering_tag, gSbc1HudSprites + 17);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1HudDrawModes + 17);
}

// FUNCTION: SBC1.BIN:0x80075E9C
void Sbc1InitializeDigitSprites(void)
{
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    gSbc1DigitFont = Sbc1RegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    gSbc1HudFont = Sbc1RegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    Sbc1SetFontStyle(gSbc1HudFont, 0, 128, 128, 128);
    Sbc1ConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    Sbc1ConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    Sbc1ConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    Sbc1ConfigureTexturedQuad(&gSbc1GaugeQuad, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    Sbc1ConfigureDigitSprite(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    Sbc1ConfigureDigitSprite(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    Sbc1ConfigureDigitSprite(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    Sbc1ConfigureDigitSprite(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    Sbc1ConfigureDigitSprite(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: SBC1.BIN:0x80076124
void Sbc1ConfigureDigitSprite(int sprite_index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = gSbc1DigitSprites + sprite_index;
    DR_MODE *draw_mode = gSbc1DigitDrawModes + sprite_index;
    DVECTOR *size = gSbc1DigitSizes + sprite_index;
    int page_x;
    int page_y;

    SetSprt(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    page_y = texture_y & 0xFF00;
    sprite->u0 = (texture_x - page_x) * 4;
    sprite->v0 = texture_y;
    sprite->w = width;
    sprite->h = height;
    SetDrawMode(draw_mode, 0, 0, GetTPage(0, blend, page_x, page_y), 0);
    size->vx = display_width;
    size->vy = display_height;
}

// FUNCTION: SBC1.BIN:0x80076264
void Sbc1ConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int display_width, int display_height)
{
    int page_x;

    SetPolyGT4(polygon);
    polygon->clut = GetClut(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    polygon->tpage = GetTPage(0, 0, page_x, texture_y & 0xFF00);
    polygon->r0 = 0x80;
    polygon->g0 = 0x80;
    polygon->b0 = 0x80;
    polygon->r1 = 0x80;
    polygon->g1 = 0x80;
    polygon->b1 = 0x80;
    polygon->r2 = 0x80;
    polygon->g2 = 0x80;
    polygon->b2 = 0;
    polygon->r3 = 0x80;
    polygon->g3 = 0x80;
    polygon->b3 = 0;
    texture_x = (texture_x - page_x) * 4;
    polygon->sdk_unnamed_2 = texture_y;
    polygon->sdk_unnamed_3 = texture_y;
    polygon->u0 = texture_x;
    polygon->u1 = texture_x + width;
    polygon->u2 = texture_x;
    polygon->v2 = texture_y + (height - 1);
    polygon->u3 = texture_x + width;
    polygon->v3 = texture_y + (height - 1);
    polygon->x0 = 0;
    polygon->y0 = 0;
    polygon->x1 = display_width;
    polygon->y1 = 0;
    polygon->x2 = 0;
    polygon->y2 = display_height;
    polygon->x3 = display_width;
    polygon->y3 = display_height;
}

// FUNCTION: SBC1.BIN:0x800763A0
int Sbc1RegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    SbcFontInit *font = (SbcFontInit *)&gSbc1Fonts[gSbc1FontCount];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (gSbc1FontCount < 8) {
        SetSprt(&font->sprite);
        font->sprite.r0 = 0x80;
        font->sprite.g0 = 0x80;
        font->sprite.b0 = 0x80;
        font->sprite.clut = GetClut(clut_x, clut_y);
        page_x = texture_x & 0xFFC0;
        page_y = texture_y & 0xFF00;
        font->sprite.u0 = (texture_x - page_x) * 4;
        font->sprite.v0 = texture_y;
        font->sprite.w = width;
        font->sprite.h = height;
        SetDrawMode(draw_mode, 0, 0, GetTPage(0, blend, page_x, page_y), 0);
        font_index = gSbc1FontCount++;
        font->clut_x = clut_x;
        font->clut_y = clut_y;
        font->texture_x = texture_x;
        font->texture_y = texture_y;
        font->width = display_width;
        font->height = display_height;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: SBC1.BIN:0x80076530
int Sbc1AllocateDigitSprites(void)
{
    gSbc1DigitSprites = AllocateFromHeapStart(0xB4);
    if (gSbc1DigitSprites == 0) {
        return 0;
    }
    gSbc1DigitDrawModes = AllocateFromHeapStart(0x6C);
    if (gSbc1DigitDrawModes == 0) {
        return 0;
    }
    gSbc1DigitSizes = AllocateFromHeapStart(0x24);
    return -(gSbc1DigitSizes != 0);
}

// FUNCTION: SBC1.BIN:0x80076590
void Sbc1FreeDigitSprites(void)
{
    FreeHeapBlock(gSbc1DigitSprites);
    FreeHeapBlock(gSbc1DigitDrawModes);
    FreeHeapBlock(gSbc1DigitSizes);
}

// FUNCTION: SBC1.BIN:0x800765D8
int Sbc1DrawFixedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int digits)
{
    short buffer[16];
    SPRT *base_sprite;
    SPRT *sprite;
    int spacing;
    int padding;
    int fixed;
    int digit_index;
    int digit_count;
    unsigned char saved_u;

    padding = -1;
    base_sprite = gSbc1DigitSprites;
    spacing = gSbc1DigitSizes[1].vx;
    screen_x -= 24;
    sprite = base_sprite + 1;
    if (number < 0) {
        number = -number;
    }
    if (digits < 0) {
        fixed = -1;
        digits = 16;
        padding = -1;
    } else {
        fixed = digits;
    }
    digit_index = 0;
    while (number > 0) {
        if (digit_index >= digits) {
            break;
        }
        buffer[digit_index++] = number % 10;
        number /= 10;
    }
    if (digit_index == 0) {
        digit_index = 1;
        buffer[0] = 0;
    }
    while (digit_index < digits) {
        buffer[digit_index++] = padding;
    }
    digit_count = 0;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = digits - 1; digit_index >= 0; digit_index--) {
        if (buffer[digit_index] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 = saved_u + sprite->w * buffer[digit_index];
            Sbc1AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1DigitDrawModes + 1);
    return digit_count;
}

// FUNCTION: SBC1.BIN:0x80076794
int Sbc1DrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = gSbc1DigitSizes->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    gSbc1DigitSprites->r0 = 0x80;
    gSbc1DigitSprites->g0 = 0x40;
    gSbc1DigitSprites->b0 = 0x40;
    sprite = gSbc1DigitSprites;
    if (display_distance < 0) {
        display_distance = -display_distance;
    }
    digit_index = 0;
    padding = 3;
    while (display_distance > 0) {
        if (digit_index >= places) {
            break;
        }
        digits[digit_index++] = display_distance % 10;
        display_distance /= 10;
    }
    if (digit_index == 0) {
        digit_index = 1;
        digits[0] = 0;
    }
    while (digit_index < places) {
        digits[digit_index++] = empty;
    }
    digit_count = 0;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = places - 1; digit_index >= 0; digit_index--) {
        if (digits[digit_index] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * digits[digit_index];
            Sbc1AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1DigitDrawModes);
    gSbc1DigitSprites->r0 = 0x80;
    gSbc1DigitSprites->g0 = 0x80;
    gSbc1DigitSprites->b0 = 0x80;
    return digit_count;
}

// FUNCTION: SBC1.BIN:0x80076994
int Sbc1DrawPaddedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int field_width, int pad_value)
{
    short digits[16];
    BpFont *font = &gSbc1Fonts[gSbc1DigitFont];
    unsigned char saved_v = font->sprite.v0;
    int width = gSbc1Fonts[gSbc1DigitFont].advance_x;
    int places;
    int empty;
    int padding;
    int digit_index;
    int digit_count;
    unsigned char saved_u;

    font->sprite.v0 += font->sprite.h;
    places = field_width;
    empty = pad_value;
    if (number < 0) {
        number = -number;
    }
    if (places < 0) {
        padding = -1;
        places = 16;
        empty = -1;
    } else {
        padding = places;
    }
    digit_index = 0;
    while (number > 0) {
        if (digit_index >= places) {
            break;
        }
        digits[digit_index++] = number % 10;
        number /= 10;
    }
    if (digit_index == 0) {
        digit_index = 1;
        digits[0] = 0;
    }
    while (digit_index < places) {
        digits[digit_index++] = empty;
    }
    digit_count = 0;
    font->sprite.x0 = screen_x;
    font->sprite.y0 = screen_y;
    for (digit_index = places - 1; digit_index >= 0; digit_index--) {
        if (digits[digit_index] >= 0) {
            saved_u = font->sprite.u0;
            font->sprite.u0 += font->sprite.w * digits[digit_index];
            Sbc1AppendSpriteCopy(ordering_tag, &font->sprite);
            font->sprite.u0 = saved_u;
            digit_count++;
            font->sprite.x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            font->sprite.x0 += width;
        }
    }
    Sbc1AppendFontDrawMode(ordering_tag, gSbc1DigitFont);
    font->sprite.v0 = saved_v;
    return digit_count;
}

// FUNCTION: SBC1.BIN:0x80076D9C
void Sbc1DrawTimeSprites(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
{
    int separator_zero = 0;
    int separator_one = 1;
    int width;
    DVECTOR *size;
    GsOT_TAG *ordering_tag;
    SPRT *sprite;
    unsigned char digit_u;
    unsigned char separator_u;
    int time_component;

    screen_y -= 4;
    ordering_tag = ordering_table->org + 3;
    size = gSbc1DigitSizes;
    sprite = gSbc1DigitSprites;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    gSbc1DigitSprites->r0 = 0x60;
    gSbc1DigitSprites->g0 = 0x80;
    gSbc1DigitSprites->b0 = 0x60;
    time_component = (time / 60000) % 10;
    SbcDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 1, 1, 1, -1);
    screen_x += width;
    sprite->u0 = separator_u;
    SbcDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, separator_zero, width, 1, 1, 0, -1);
    screen_x += width;
    sprite->u0 = digit_u;
    time_component = (time / 1000) % 60;
    SbcDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 2, 2, 1, 0);
    screen_x += width * 2;
    sprite->u0 = separator_u;
    SbcDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, separator_one, width, 1, 1, 0, -1);
    screen_x += width;
    sprite->u0 = digit_u;
    time_component = time % 1000;
    SbcDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 3, 3, 1, 0);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1DigitDrawModes);
    gSbc1DigitSprites->r0 = 0x80;
    gSbc1DigitSprites->g0 = 0x80;
    gSbc1DigitSprites->b0 = 0x80;
}

// FUNCTION: SBC1.BIN:0x8007751C
void Sbc1DrawTimeText(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
{
    char text[9];
    unsigned int minutes;
    unsigned int seconds;
    int remainder;

    minutes = time / 60000;
    seconds = time / 1000;
    remainder = seconds - minutes * 60;
    text[0] = minutes % 10 + '0';
    text[8] = 0;
    text[1] = '\'';
    text[2] = remainder / 10 + '0';
    text[3] = remainder - remainder / 10 * 10 + '0';
    text[4] = '"';
    remainder = time - seconds * 1000;
    text[5] = remainder / 100 + '0';
    text[6] = remainder / 10 - remainder / 100 * 10 + '0';
    text[7] = remainder - remainder / 10 * 10 + '0';
    Sbc1DrawTextAt(ordering_table->org + 3, gSbc1DigitFont, text, screen_x, screen_y, 0);
}

// FUNCTION: SBC1.BIN:0x8007768C
void Sbc1DrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprite = gSbc1DigitSprites + 5;
    int width = gSbc1DigitSizes[5].vx;
    SPRT *suffix = gSbc1DigitSprites + 6;

    SbcDrawDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1);
    screen_x += width * 6;
    SbcDrawDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0);
    SbcDrawDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        Sbc1AppendDrawModeCopy(ordering_tag, gSbc1DigitDrawModes + 5);
    }
}

// FUNCTION: SBC1.BIN:0x80077AA8
void Sbc1DrawTimeComparison(GsOT *ordering_table, int screen_x, int screen_y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    *(SbcPointsSuffix *)suffix = *(SbcPointsSuffix *)gSbc1PointsSuffix;
    Sbc1DrawTimeText(ordering_table, screen_x, screen_y, first_time);
    screen_y += 9;
    Sbc1DrawTimeText(ordering_table, screen_x, screen_y, second_time);
    screen_y += 9;
    Sbc1DrawPaddedDigits(ordering_tag, score, screen_x, screen_y, 5, -1);
    screen_x += 40;
    Sbc1DrawTextAt(ordering_table->org + 3, gSbc1DigitFont, suffix, screen_x, screen_y, 0);
}

// FUNCTION: SBC1.BIN:0x800783B8
void Sbc1CreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    gSbc1SkyVertices = AllocateFromHeapStart(0x500);
    ring = 0;
    gSbc1SkyRed = red;
    gSbc1SkyGreen = green;
    gSbc1SkyBlue = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            gSbc1SkyVertices[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            gSbc1SkyVertices[ring * 16 + column].vy = rsin(latitude);
            gSbc1SkyVertices[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        accumulated += step;
    } while (ring < 3);
    ring = 0;
    second_latitude = outer_latitude;
    do {
        column = 0;
        do {
            angle = heading + column * 0x100;
            gSbc1SkyVertices[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            gSbc1SkyVertices[ring * 16 + column + 48].vy = rsin(second_latitude);
            gSbc1SkyVertices[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: SBC1.BIN:0x800791C8
void Sbc1FreeSkyRings(void)
{
    FreeHeapBlock(gSbc1SkyVertices);
}

// FUNCTION: SBC1.BIN:0x800791F0
void Sbc1InitializeRandomPoints(int point_count)
{
    int point_index;

    gSbc1RandomPointCount = point_count;
    gSbc1RandomPoints = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        gSbc1RandomPoints[point_index].position.vx = rand() << 1;
        gSbc1RandomPoints[point_index].position.vy = rand() << 1;
        gSbc1RandomPoints[point_index].position.vz = rand() << 1;
        gSbc1RandomPoints[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: SBC1.BIN:0x80079714
void Sbc1FreeRandomPoints(void)
{
    FreeHeapBlock(gSbc1RandomPoints);
}

// FUNCTION: SBC1.BIN:0x8007973C
OmtEffects *Sbc1AllocateTrail(int trail_length, CVECTOR *color)
{
    OmtEffects *effects;
    int trail_index;

    effects = AllocateFromHeapStart(trail_length * sizeof(OmtEffectEntry) + sizeof(OmtEffects));
    effects->entries = (OmtEffectEntry *)(effects + 1);
    effects->count = trail_length;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        gSbc1TrailDefaultColor.b = 0x7F;
        gSbc1TrailDefaultColor.g = 0x7F;
        gSbc1TrailDefaultColor.r = 0x7F;
    } else {
        gSbc1TrailDefaultColor = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        effects->entries[trail_index].position.vx = effects->entries[trail_index].position.vy =
            effects->entries[trail_index].position.vz = 0;
        effects->entries[trail_index].value_08 = effects->entries[trail_index].value_0c = 0;
        effects->entries[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: SBC1.BIN:0x80079850
void Sbc1UpdateTrail(OmtEffects *trail_state, int x, int y, int z, int active)
{
    OmtEffects *effects = trail_state;
    int delta_x, delta_z;
    int previous;
    int trail_index;
    int strength;
    long length;

    if (effects->value_12 == 0 && active != 0) {
        delta_x = x;
        delta_z = z;
    } else {
        delta_x = x - effects->value_0e;
        delta_z = z - effects->value_10;
    }
    previous = effects->value_08;
    effects->value_08 = (previous + 1) % effects->count;
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        if ((effects->value_08 + trail_index) % effects->count == 0) {
            effects->entries[effects->value_08].position.vx = delta_x;
            effects->entries[effects->value_08].position.vy = 0;
            effects->entries[effects->value_08].position.vz = delta_z;
            switch (active) {
            case 0:
                effects->entries[effects->value_08].value_08 = 0;
                effects->entries[effects->value_08].value_0c = 0;
                strength = effects->entries[previous].value_10 >> 1;
                break;
            case 1:
                effects->entries[effects->value_08].value_08 = delta_x;
                effects->entries[effects->value_08].value_0c = delta_z;
                strength = SquareRoot0(x * x + y * y + z * z);
                strength += SquareRoot0(delta_x * delta_x + delta_z * delta_z) * 8;
                break;
            case 2:
                effects->entries[effects->value_08].value_08 = delta_x;
                effects->entries[effects->value_08].value_0c = delta_z;
                length = SquareRoot0(x * x + y * y + z * z);
                strength = length * 2 + SquareRoot0(delta_x * delta_x + delta_z * delta_z) * 8;
                break;
            default:
                strength = 0;
                break;
            }
            if (strength < effects->unknown_0c) {
                strength = (strength + effects->unknown_0c * 3) / 4;
            }
            if (strength > 0x300) {
                strength = 0x300;
            }
            effects->unknown_0c = strength;
            effects->entries[effects->value_08].value_10 = (short)strength;
        } else {
            effects->entries[trail_index].position.vx -= x + effects->entries[trail_index].value_08 * 8;
            effects->entries[trail_index].position.vy -= y;
            effects->entries[trail_index].position.vz -= z + effects->entries[trail_index].value_0c * 8;
        }
    }
    effects->value_0e = x;
    effects->value_10 = z;
    effects->value_12 = active;
}

// FUNCTION: SBC1.BIN:0x8007A200
void Sbc1ResetTrail(CombEffects *effects)
{
    int trail_index;

    effects->value_08 = 0;
    effects->unknown_0c = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        effects->entries[trail_index].position.vx = effects->entries[trail_index].position.vy =
            effects->entries[trail_index].position.vz = 0;
        effects->entries[trail_index].value_08 = effects->entries[trail_index].value_0c = 0;
        effects->entries[trail_index].value_10 = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8007A288
void Sbc1FreeTrail(void *effects)
{
    FreeHeapBlock(effects);
}

// FUNCTION: SBC1.BIN:0x8007A2A8
PACKET *Sbc1AppendAnimatedBanner(GsOT_TAG *ordering_tag, PACKET *packets, int *animation_counter, int paused)
{
    SpriteTexture texture = gSbc1BannerTexture;
    int step = *animation_counter;

    if (step < 0) return packets;
    if (step < 5) {
        packets = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packets,
                                        6, (5 - step) * 223 / 5 - 63, -47, &texture);
    } else if ((step -= 5) < 11) {
        packets = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packets,
                                        gSbc1BannerSpacing[step], -63, -47, &texture);
    } else if ((step -= 11) < 20) {
        packets = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packets,
                                        0, -63, -47, &texture);
    } else if ((step -= 20) < 10) {
        packets = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packets,
                                        0, -63, -47, &texture);
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, (step - 10) * 768, step * 1024);
    } else if ((step -= 10) < 4) {
        packets = func_8007A734(ordering_tag, packets, step);
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, 0, (4 - step) * 1024 + 6144);
    } else if ((step -= 4) < 20) {
        packets = func_8007A734(ordering_tag, packets, step + 4);
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, 0, 6144);
    } else if ((step -= 20) < 10) {
        packets = func_8007A734(ordering_tag, packets, step + 24);
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, -step * 768, (10 - step) * 6144 / 10);
    } else if (step < 5) {
        packets = func_8007A734(ordering_tag, packets, step + 24);
    } else {
        *animation_counter = -1;
    }
    if (*animation_counter >= 0 && !paused) {
        ++*animation_counter;
    }
    return packets;
}

// FUNCTION: SBC1.BIN:0x8007A558
PACKET *Sbc1AppendSpinningQuad(GsOT_TAG *ordering_tag, PACKET *buffer, int angle, int scale)
{
    POLY_FT4 *packet = (POLY_FT4 *)buffer;
    int sine, cosine;
    int left, top, right, bottom;
    int left_cos, top_sin, left_sin, top_cos;
    int right_cos, right_sin, bottom_sin, bottom_cos;

    sine = rsin(angle);
    cosine = rcos(angle);
    left = scale * -39 >> 12;
    left_cos = cosine * left;
    top = scale * -15 >> 12;
    top_sin = sine * top;
    left_sin = sine * left;
    top_cos = cosine * top;
    right = scale * 40 >> 12;
    right_cos = cosine * right;
    ((PrimitiveTag *)&packet->tag)->length = 9;
    packet->code = 0x2c;
    packet->u1 = packet->u3 = 79;
    packet->v0 = packet->v1 = 48;
    right_sin = sine * right;
    bottom = scale * 16 >> 12;
    packet->v2 = packet->v3 = 79;
    packet->clut = 0x7370;
    packet->u0 = packet->u2 = 0;
    packet->tpage = 0x16;
    bottom_sin = sine * bottom;
    packet->r0 = packet->g0 = packet->b0 = 128;
    packet->x0 = (left_cos - top_sin) >> 12;
    packet->y0 = ((left_sin + top_cos) >> 12) - 32;
    bottom_cos = cosine * bottom;
    packet->x1 = (right_cos - top_sin) >> 12;
    packet->y1 = ((right_sin + top_cos) >> 12) - 32;
    packet->x2 = (left_cos - bottom_sin) >> 12;
    packet->y2 = ((left_sin + bottom_cos) >> 12) - 32;
    packet->x3 = (right_cos - bottom_sin) >> 12;
    packet->y3 = ((right_sin + bottom_cos) >> 12) - 32;
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)packet;
    return (PACKET *)(packet + 1);
}

// FUNCTION: SBC1.BIN:0x8007A9E0
PACKET *Sbc1AppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    BackgroundTextures textures = gSbc1BackgroundTextures;
    BackgroundTextures other_textures = gSbc1AlternateBackgroundTextures;
    int frame = *animation_counter;
    int screen_x;
    int index;
    SpriteTexture *texture;

    if (frame >= 0) {
        screen_x = -50;
        if (frame < 10) {
            screen_x = (10 - frame) * (10 - frame) * 2 - 50;
        } else if (frame > 30) {
            if (frame < 40) {
                screen_x -= (frame - 30) * (frame - 30) * 2;
            } else {
                *animation_counter = -1;
            }
        }
        if (frame < 40) {
            int draw_x;
            int offset;
            index = 0;
            offset = 0;
            draw_x = screen_x;
            do {
                texture = (SpriteTexture *)((char *)&textures + offset);
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)((unsigned long *)ordering_tag, (SPRT *)packet,
                           draw_x, -32 - texture->h / 2, texture, 128);
                packet = (PACKET *)AppendTexturePage((unsigned long *)ordering_tag, (DR_TPAGE *)packet,
                           texture->tpage);
                offset += 10;
                draw_x += 52;
            } while (++index < 2);
        }
        if (*animation_counter >= 0 && paused == 0) {
            ++*animation_counter;
        }
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007CDB8
POLY_FT4 *Sbc1AppendFlagBanner(unsigned long *ordering_table, POLY_FT4 *packet, unsigned int flags,
                        int *frame, int paused, int banner_number)
{
    SpriteTexture texture = gSbc1FlagBannerTexture;
    int step = *frame;

    if (step < 0) return packet;
    if (flags & 1) {
        if (step < 5) {
            packet = AppendShearedSprite(ordering_table, packet, 6, (5 - step) * 223 / 5 - 63, -64, &texture);
        } else if ((step -= 5) < 11) {
            packet = AppendShearedSprite(ordering_table, packet, gSbc1BannerSpacing[step], -63, -64, &texture);
        } else if ((step -= 11) < 20) {
            packet = AppendShearedSprite(ordering_table, packet, 0, -63, -64, &texture);
        } else if ((step -= 20) < 5) {
            packet = AppendShearedSprite(ordering_table, packet, 6, -step * 223 / 5 - 63, -64, &texture);
        } else {
            *frame = -1;
        }
    } else if (step >= 41) {
        *frame = -1;
    }
    if (flags & 2) {
        if (*frame < 0) return packet;
        packet = Sbc1AppendBannerNumber(ordering_table, packet, 0, -76, banner_number);
    }
    if (*frame >= 0 && !paused) {
        ++*frame;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007CFA4
POLY_FT4 *Sbc1AppendBannerNumber(unsigned long *tag, POLY_FT4 *buffer,
                        int screen_x, int screen_y, int number)
{
    PACKET *packet = (PACKET *)buffer;
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int suffix_index, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, gSbc1BannerSuffix, 4);
    if (number >= 0) {
        sign = 11;
        red = 128;
        blue = 64;
    } else {
        sign = 63;
        red = 64;
        blue = 128;
        number = -number;
    }
    screen_x += 32;
    for (suffix_index = 0; state < 2; suffix_index++) {
        if (state == 1) {
            glyph = (unsigned char)sign;
            state = 2;
        } else if (suffix_index < 3) {
            glyph = suffix[suffix_index] - 32;
        } else if (suffix_index == 6) {
            glyph = 14;
        } else {
            glyph = number % 10 + 16;
            number /= 10;
            if (suffix_index > 6 && number == 0) state = 1;
        }
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 12;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        sprite->u0 = (glyph % 16) * 8;
        screen_x -= 8;
        sprite->v0 = (glyph / 16) * 12;
        sprite->g0 = 64;
        sprite->r0 = red;
        sprite->b0 = blue;
        sprite->clut = 0x733e;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x15 : 0x15);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    return (POLY_FT4 *)packet;
}

// FUNCTION: SBC1.BIN:0x8007D1F0
int Sbc1ScaleCourseProgress(int course_id, int course_node)
{
    int scaled_progress;

    if (course_node < 0) {
        scaled_progress = 0;
    } else if (course_node > gSbc1CourseProgressLimits[course_id][0]) {
        scaled_progress = 255;
    } else {
        switch (course_id) {
        case 5:
            scaled_progress = Sbc1ScaleCourseFiveProgress(course_node, gSbc1CourseProgressLimits[5][1]);
            break;
        case 6:
            scaled_progress = Sbc1ScaleCourseSixProgress(course_node, gSbc1CourseProgressLimits[6][1]);
            break;
        case 8:
            scaled_progress = Sbc1ScaleCourseEightProgress(course_node, gSbc1CourseProgressLimits[8][1]);
            break;
        case 9:
            scaled_progress = Sbc1ScaleCourseNineProgress(course_node, gSbc1CourseProgressLimits[9][1]);
            break;
        default:
            scaled_progress = course_node * 255 / gSbc1CourseProgressLimits[course_id][1];
            break;
        }
    }
    return scaled_progress;
}

// FUNCTION: SBC1.BIN:0x8007D318
int Sbc1ScaleCourseFiveProgress(int course_node, int divisor)
{
    int scaled_progress;

    if (course_node < 62) {
        scaled_progress = course_node;
    } else if (course_node < 72) {
        scaled_progress = (course_node - 61) * 12 / 10 + 61;
    } else {
        scaled_progress = course_node - 10;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D3A4
int Sbc1ScaleCourseSixProgress(int course_node, int divisor)
{
    int scaled_progress;

    if (course_node < 75) {
        scaled_progress = course_node;
    } else if (course_node < 87) {
        scaled_progress = (course_node - 74) * 12 / 10 + 74;
    } else if (course_node < 97) {
        scaled_progress = course_node - 12;
    } else {
        scaled_progress = course_node - 10;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D43C
int Sbc1ScaleCourseEightProgress(int course_node, int divisor)
{
    int scaled_progress;

    if (course_node < 83) {
        scaled_progress = course_node;
    } else if (course_node < 129) {
        scaled_progress = (course_node - 82) * 59 / 46 + 82;
    } else {
        scaled_progress = course_node - 46;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D4D0
int Sbc1ScaleCourseNineProgress(int course_node, int divisor)
{
    int scaled_progress;

    if (course_node < 4) {
        scaled_progress = course_node;
    } else if (course_node < 24) {
        scaled_progress = (course_node - 3) * 21 / 20 + 3;
    } else if (course_node < 45) {
        scaled_progress = course_node - 20;
    } else if (course_node < 58) {
        scaled_progress = course_node - 20;
    } else if (course_node < 64) {
        scaled_progress = course_node - 20;
    } else if (course_node < 99) {
        scaled_progress = course_node - 20;
    } else if (course_node < 105) {
        scaled_progress = course_node - 61;
    } else if (course_node < 131) {
        scaled_progress = (course_node - 104) * 31 / 26 + 43;
    } else if (course_node < 134) {
        scaled_progress = (course_node - 130) * 4 / 3 + 74;
    } else if (course_node < 137) {
        scaled_progress = course_node * 2 - 223;
    } else if (course_node < 142) {
        scaled_progress = (course_node - 136) * 6 / 5 + 43;
    } else if (course_node < 165) {
        scaled_progress = (course_node - 141) * 25 / 21 + 49;
    } else {
        scaled_progress = course_node - 86;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC1.BIN:0x8007D7AC
void Sbc1StopNoiseVoices(int unused_value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: SBC1.BIN:0x8007DF98
void Sbc1SelectPathLayout(unsigned int layout)
{
    if (layout >= 5)
        layout = 0;

    gSbc1UpMask = 0x1000;
    gSbc1DownMask = 0x4000;
    gSbc1LeftMask = 0x8000;
    gSbc1RightMask = 0x2000;
    gSbc1Bit9Mask = 0x0200;
    gSbc1Bit10Mask = 0x0400;
    gSbc1SelectMask = 0x0100;
    gSbc1L1Mask = 4;
    gSbc1L2Mask = 1;
    gSbc1StartMask = 0x0800;

    gSbc1CircleMask = gSbc1PathLayouts[layout][0];
    gSbc1CrossMask = gSbc1PathLayouts[layout][1];
    gSbc1TriangleMask = gSbc1PathLayouts[layout][2];
    gSbc1SquareMask = gSbc1PathLayouts[layout][3];
    gSbc1R1Mask = gSbc1PathLayouts[layout][4];
    gSbc1R2Mask = gSbc1PathLayouts[layout][5];
}

// FUNCTION: SBC1.BIN:0x8007E0A8
void Sbc1InitializePathRows(BpPathRow *rows)
{
    short path_index;

    for (path_index = 0; path_index < 8; path_index++) {
        gSbc1PreviousPathX[path_index] = 0;
        gSbc1PreviousPathZ[path_index] = 0;
    }
    gSbc1PathRows = rows;
}

// FUNCTION: SBC1.BIN:0x8007E100
int Sbc1ComputePathControls(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = gSbc1TurnChances;
    int buttons = 0;
    int turn;
    int delta_x, delta_z, distance;
    short next;

    if (reverse) {
        movement = Sbc1CalculateHeading(gSbc1PreviousPathX[side], gSbc1PreviousPathZ[side], x, z);
    } else {
        movement = Sbc1CalculateHeading(gSbc1PreviousPathX[side], gSbc1PreviousPathZ[side], x, z);
    }
    gSbc1PreviousPathX[side] = x;
    gSbc1PreviousPathZ[side] = z;
    if (disabled)
        return 0;

    if (gSbc1PathDirections[side] == direction) {
        if (gSbc1PathFlags[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        gSbc1PathDirections[side] = direction;
        if (rand() % 100 < chances.percent[side])
            gSbc1PathFlags[side] = 1;
        else
            gSbc1PathFlags[side] = 0;
    }

    if (SBC1_PATH_CONTROLS(row)->offset_x[side] || SBC1_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            delta_x = x - (-gSbc1PathRows[row].x[side] - SBC1_PATH_CONTROLS(row)->offset_x[side]);
        else
            delta_x = x - (gSbc1PathRows[row].x[side] + SBC1_PATH_CONTROLS(row)->offset_x[side]);
        delta_z = z - (gSbc1PathRows[row].z[side] + SBC1_PATH_CONTROLS(row)->offset_z[side]);
        delta_x *= delta_x;
        delta_z *= delta_z;
        distance = delta_x + delta_z;
        if (distance < 12000000) {
            buttons |= 0x40;
            if (distance < 800000)
                return 0;
            return buttons;
        }
    }

    if (SBC1_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (SBC1_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = Sbc1CalculateHeading(x, z, -gSbc1PathRows[row].x[side], gSbc1PathRows[row].z[side]);
        next = SBC1_PATH_CONTROLS(row)->next[side];
        angles[1] = Sbc1CalculateHeading(x, z, -gSbc1PathRows[next].x[side], gSbc1PathRows[next].z[side]);
    } else {
        angles[0] = Sbc1CalculateHeading(x, z, gSbc1PathRows[row].x[side], gSbc1PathRows[row].z[side]);
        next = SBC1_PATH_CONTROLS(row)->next[side];
        angles[1] = Sbc1CalculateHeading(x, z, gSbc1PathRows[next].x[side], gSbc1PathRows[next].z[side]);
    }
    error = __builtin_abs(angles[0] - heading);
    if (error > 0x600)
        error = __builtin_abs(angles[1] - heading);
    else
        error = (error + __builtin_abs(angles[1] - heading)) / 2;

    if (angles[1] > 0) {
        if (heading > 0)
            turn = heading < angles[1] ? 0x2000 : 0x8000;
        else
            turn = error > 0x800 ? 0x8000 : 0x2000;
    } else {
        if (heading < 0)
            turn = heading < angles[1] ? 0x2000 : 0x8000;
        else
            turn = error > 0x800 ? 0x2000 : 0x8000;
    }
    if (error > 0x30) {
        if (error > 0xC0)
            buttons &= 0xBFFF;
        if (error > 0x300)
            buttons |= 0x80;
        buttons |= turn;
    }
    if (SBC1_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * SBC1_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: SBC1.BIN:0x8007E76C
int Sbc1GetPathPosition(short side, short start_row, short end_row, VECTOR *position, short reverse)
{
    int path_heading;

    if (reverse) {
        position->vx = -gSbc1PathRows[start_row].x[side];
    } else {
        position->vx = gSbc1PathRows[start_row].x[side];
    }
    position->vz = gSbc1PathRows[start_row].z[side];
    if (reverse) {
        path_heading = Sbc1CalculateHeading(-gSbc1PathRows[start_row].x[side],
                                  gSbc1PathRows[start_row].z[side],
                                  -gSbc1PathRows[end_row].x[side],
                                  gSbc1PathRows[end_row].z[side]);
    } else {
        path_heading = Sbc1CalculateHeading(gSbc1PathRows[start_row].x[side],
                                  gSbc1PathRows[start_row].z[side],
                                  gSbc1PathRows[end_row].x[side],
                                  gSbc1PathRows[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: SBC1.BIN:0x8007E8B8
int Sbc1CalculateHeading(int x1, int z1, int x2, int z2)
{
    short angle;

    x1 = x2 - x1;
    z1 = z1 - z2;
    if (x1 == 0) {
        if (z1 == 0) {
            angle = -1;
        } else {
            angle = (~z1 >> 31) & 0xF800;
        }
    } else {
        angle = -ratan2(x1, z1);
    }
    return angle;
}

// FUNCTION: SBC1.BIN:0x8007E90C
PACKET *Sbc1DrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, int depth_shift)
{
    RECT window;
    CVECTOR colors[4];
    long depth_cue, gte_flags;
    short quad_index, vertex_index;
    int depth = 0;
    int buffer_index;
    DR_TWIN *texture_window;
    DR_TWIN *second_texture_window;

    buffer_index = GsGetActiveBuff();
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gSbc1ScrollingQuads[quad_index].texture_v -= gSbc1ScrollingQuads[quad_index].scroll_step;
        if (gSbc1ScrollingQuads[quad_index].texture_v == 0) {
            gSbc1ScrollingQuads[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gSbc1ScrollingQuads[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)gSbc1ScrollingQuads[quad_index].packet)->length = 12;
        gSbc1ScrollingQuads[quad_index].packet->code = 0x3C;
        gSbc1ScrollingQuads[quad_index].packet->code |= 2;
        gSbc1ScrollingQuads[quad_index].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        gSbc1ScrollingQuads[quad_index].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gSbc1ScrollingQuads[quad_index].packet->u0 = 0;
        gSbc1ScrollingQuads[quad_index].packet->sdk_unnamed_2 = gSbc1ScrollingQuads[quad_index].texture_v;
        gSbc1ScrollingQuads[quad_index].packet->u1 = 95;
        gSbc1ScrollingQuads[quad_index].packet->sdk_unnamed_3 = gSbc1ScrollingQuads[quad_index].texture_v;
        gSbc1ScrollingQuads[quad_index].packet->u2 = 0;
        gSbc1ScrollingQuads[quad_index].packet->v2 = (unsigned char)gSbc1ScrollingQuads[quad_index].texture_v + 127;
        gSbc1ScrollingQuads[quad_index].packet->u3 = 95;
        gSbc1ScrollingQuads[quad_index].packet->v3 = (unsigned char)gSbc1ScrollingQuads[quad_index].texture_v + 127;
        depth += RotAverage4(&gSbc1ScrollingQuads[quad_index].vertices[0], &gSbc1ScrollingQuads[quad_index].vertices[1],
                             &gSbc1ScrollingQuads[quad_index].vertices[2], &gSbc1ScrollingQuads[quad_index].vertices[3],
                             (long *)&gSbc1ScrollingQuads[quad_index].packet->x0,
                             (long *)&gSbc1ScrollingQuads[quad_index].packet->x1,
                             (long *)&gSbc1ScrollingQuads[quad_index].packet->x2,
                             (long *)&gSbc1ScrollingQuads[quad_index].packet->x3, &depth_cue, &gte_flags);
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                NormalColor(&gSbc1ScrollingQuads[quad_index].normals[vertex_index], &colors[vertex_index]);
            }
            gSbc1ScrollingQuads[quad_index].packet->r0 = colors[0].r * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->g0 = colors[0].g * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->b0 = colors[0].b * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->r1 = colors[1].r * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->g1 = colors[1].g * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->b1 = colors[1].b * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->r2 = colors[2].r * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->g2 = colors[2].g * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->b2 = colors[2].b * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->r3 = colors[3].r * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->g3 = colors[3].g * 80 / 100;
            gSbc1ScrollingQuads[quad_index].packet->b3 = colors[3].b * 80 / 100;
        }
        texture_window = &gSbc1TextureWindows[(short)buffer_index];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(texture_window, &window);
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
        ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)gSbc1ScrollingQuads[quad_index].packet)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
            ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)gSbc1ScrollingQuads[quad_index].packet;
        }
        second_texture_window = &gSbc1SecondaryTextureWindows[(short)buffer_index];
        window.w = 32;
        window.x = 0;
        window.h = 128;
        window.y = 128;
        SetTexWindow(second_texture_window, &window);
        ((PrimitiveTag *)second_texture_window)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
        ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)second_texture_window;
    }
    return packets;
}

// FUNCTION: SBC1.BIN:0x8007F0F0
void Sbc1OrientCourseMesh(short reverse)
{
    SbcScrollingTable positions;
    SbcScrollingTable normals;
    SVECTOR saved_vertex;
    short quad_index, vertex_index, side;

    positions = gSbc1QuadVertices;
    normals = gSbc1QuadNormals;
    gSbc1ScrollingQuads[0].scroll_step = 4;
    gSbc1ScrollingQuads[1].scroll_step = 4;
    gSbc1ScrollingQuads[2].scroll_step = 2;
    gSbc1ScrollingQuads[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gSbc1ScrollingQuads[quad_index].texture_v = 128;
        side = quad_index % 2;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            gSbc1ScrollingQuads[quad_index].vertices[vertex_index].vx = positions.vectors[side][vertex_index].vx;
            gSbc1ScrollingQuads[quad_index].vertices[vertex_index].vy = positions.vectors[side][vertex_index].vy;
            gSbc1ScrollingQuads[quad_index].vertices[vertex_index].vz = positions.vectors[side][vertex_index].vz;
            gSbc1ScrollingQuads[quad_index].normals[vertex_index].vx = normals.vectors[side][vertex_index].vx;
            gSbc1ScrollingQuads[quad_index].normals[vertex_index].vy = normals.vectors[side][vertex_index].vy;
            gSbc1ScrollingQuads[quad_index].normals[vertex_index].vz = normals.vectors[side][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vertex.vx = -gSbc1ScrollingQuads[quad_index].vertices[0].vx;
            saved_vertex.vy = gSbc1ScrollingQuads[quad_index].vertices[0].vy;
            saved_vertex.vz = gSbc1ScrollingQuads[quad_index].vertices[0].vz;
            gSbc1ScrollingQuads[quad_index].vertices[0].vx = -gSbc1ScrollingQuads[quad_index].vertices[1].vx;
            gSbc1ScrollingQuads[quad_index].vertices[0].vy = gSbc1ScrollingQuads[quad_index].vertices[1].vy;
            gSbc1ScrollingQuads[quad_index].vertices[0].vz = gSbc1ScrollingQuads[quad_index].vertices[1].vz;
            gSbc1ScrollingQuads[quad_index].vertices[1].vx = saved_vertex.vx;
            gSbc1ScrollingQuads[quad_index].vertices[1].vy = saved_vertex.vy;
            gSbc1ScrollingQuads[quad_index].vertices[1].vz = saved_vertex.vz;
            saved_vertex.vx = -gSbc1ScrollingQuads[quad_index].vertices[2].vx;
            saved_vertex.vy = gSbc1ScrollingQuads[quad_index].vertices[2].vy;
            saved_vertex.vz = gSbc1ScrollingQuads[quad_index].vertices[2].vz;
            gSbc1ScrollingQuads[quad_index].vertices[2].vx = -gSbc1ScrollingQuads[quad_index].vertices[3].vx;
            gSbc1ScrollingQuads[quad_index].vertices[2].vy = gSbc1ScrollingQuads[quad_index].vertices[3].vy;
            gSbc1ScrollingQuads[quad_index].vertices[2].vz = gSbc1ScrollingQuads[quad_index].vertices[3].vz;
            gSbc1ScrollingQuads[quad_index].vertices[3].vx = saved_vertex.vx;
            gSbc1ScrollingQuads[quad_index].vertices[3].vy = saved_vertex.vy;
            gSbc1ScrollingQuads[quad_index].vertices[3].vz = saved_vertex.vz;
            saved_vertex.vx = -gSbc1ScrollingQuads[quad_index].normals[0].vx;
            saved_vertex.vy = gSbc1ScrollingQuads[quad_index].normals[0].vy;
            saved_vertex.vz = gSbc1ScrollingQuads[quad_index].normals[0].vz;
            gSbc1ScrollingQuads[quad_index].normals[0].vx = -gSbc1ScrollingQuads[quad_index].normals[1].vx;
            gSbc1ScrollingQuads[quad_index].normals[0].vy = gSbc1ScrollingQuads[quad_index].normals[1].vy;
            gSbc1ScrollingQuads[quad_index].normals[0].vz = gSbc1ScrollingQuads[quad_index].normals[1].vz;
            gSbc1ScrollingQuads[quad_index].normals[1].vx = saved_vertex.vx;
            gSbc1ScrollingQuads[quad_index].normals[1].vy = saved_vertex.vy;
            gSbc1ScrollingQuads[quad_index].normals[1].vz = saved_vertex.vz;
            saved_vertex.vx = -gSbc1ScrollingQuads[quad_index].normals[2].vx;
            saved_vertex.vy = gSbc1ScrollingQuads[quad_index].normals[2].vy;
            saved_vertex.vz = gSbc1ScrollingQuads[quad_index].normals[2].vz;
            gSbc1ScrollingQuads[quad_index].normals[2].vx = -gSbc1ScrollingQuads[quad_index].normals[3].vx;
            gSbc1ScrollingQuads[quad_index].normals[2].vy = gSbc1ScrollingQuads[quad_index].normals[3].vy;
            gSbc1ScrollingQuads[quad_index].normals[2].vz = gSbc1ScrollingQuads[quad_index].normals[3].vz;
            gSbc1ScrollingQuads[quad_index].normals[3].vx = saved_vertex.vx;
            gSbc1ScrollingQuads[quad_index].normals[3].vy = saved_vertex.vy;
            gSbc1ScrollingQuads[quad_index].normals[3].vz = saved_vertex.vz;
        }
    }
}

// FUNCTION: SBC1.BIN:0x8007F6A0
void Sbc1PrepareModelResources(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *relative_vector_data = resources->data;

    Sbc1PrepareModelObjects(resources->model);
    Sbc1PrepareModelCoordinates(coordinates);
    Sbc1PrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: SBC1.BIN:0x8007F6F0
void Sbc1PrepareModelObjects(BpModelHeader *model)
{
    BpModelObject *model_object;
    unsigned int object_count = model->object_count;
    short object_index, vertex_index;
    SVECTOR *vertices, *normals;
    unsigned int vertex_count, normal_count, primitive_count;
    unsigned int *primitive;
    short *primitive_words;
    int saved;
    int vertex_x;

    model++;
    for (object_index = 0; (unsigned int)(short)object_index < object_count; model = (BpModelHeader *)((BpModelObject *)model + 1), object_index++) {
        model_object = (BpModelObject *)model;
        vertices = model_object->vertices;
        normals = model_object->normals;
        vertex_count = model_object->vertex_count;
        primitive = model_object->primitives;
        normal_count = model_object->normal_count;
        primitive_count = model_object->primitive_count;
        for (vertex_index = 0; (unsigned int)(short)vertex_index < vertex_count; vertex_index++, vertices++) {
            vertex_x = vertices->vx;
            vertices->vx = -vertex_x;
        }
        for (vertex_index = 0; (unsigned int)(short)vertex_index < normal_count; vertex_index++, normals++) {
            vertex_x = normals->vx;
            normals->vx = -vertex_x;
        }
        vertex_index = 0;
        if ((unsigned int)vertex_index < primitive_count) {
            primitive_words = (short *)primitive;
            do {
                primitive_words += 2;
                vertex_x = *primitive++ & 0xFD050000;
                switch ((unsigned int)vertex_x) {
                case 0x20000000:
                    saved = primitive_words[4];
                    primitive_words[4] = primitive_words[5];
                    primitive_words[5] = saved;
                    primitive += 3;
                    primitive_words += 6;
                    break;
                case 0x30000000:
                    saved = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = *(unsigned int *)(primitive_words + 6);
                    *(unsigned int *)(primitive_words + 6) = saved;
                    primitive += 4;
                    primitive_words += 8;
                    break;
                case 0x20040000:
                    saved = primitive_words[8];
                    primitive_words[8] = primitive_words[9];
                    primitive_words[9] = saved;
                    saved = *(unsigned int *)(primitive_words + 2);
                    *(unsigned int *)(primitive_words + 2) = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = saved;
                    primitive += 5;
                    primitive_words += 10;
                    break;
                case 0x30040000:
                    saved = *(unsigned int *)(primitive_words + 2);
                    *(unsigned int *)(primitive_words + 2) = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = saved;
                    saved = *(unsigned int *)(primitive_words + 8);
                    *(unsigned int *)(primitive_words + 8) = *(unsigned int *)(primitive_words + 10);
                    *(unsigned int *)(primitive_words + 10) = saved;
                    primitive += 6;
                    primitive_words += 12;
                    break;
                case 0x24000000:
                    saved = primitive_words[2];
                    primitive_words[2] = primitive_words[4];
                    primitive_words[4] = saved;
                    saved = primitive_words[8];
                    primitive_words[8] = primitive_words[9];
                    primitive_words[9] = saved;
                    primitive += 5;
                    primitive_words += 10;
                    break;
                case 0x34000000:
                    saved = primitive_words[2];
                    primitive_words[2] = primitive_words[4];
                    primitive_words[4] = saved;
                    saved = *(unsigned int *)(primitive_words + 8);
                    *(unsigned int *)(primitive_words + 8) = *(unsigned int *)(primitive_words + 10);
                    *(unsigned int *)(primitive_words + 10) = saved;
                    primitive += 6;
                    primitive_words += 12;
                    break;
                case 0x21010000:
                    saved = primitive_words[3];
                    primitive_words[3] = primitive_words[4];
                    primitive_words[4] = saved;
                    primitive += 3;
                    primitive_words += 6;
                    break;
                case 0x31010000:
                    saved = *(unsigned int *)(primitive_words + 2);
                    *(unsigned int *)(primitive_words + 2) = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = saved;
                    saved = primitive_words[7];
                    primitive_words[7] = primitive_words[8];
                    primitive_words[8] = saved;
                    primitive += 5;
                    primitive_words += 10;
                    break;
                case 0x25010000:
                    saved = primitive_words[2];
                    primitive_words[2] = primitive_words[4];
                    primitive_words[4] = saved;
                    saved = primitive_words[9];
                    primitive_words[9] = primitive_words[10];
                    primitive_words[10] = saved;
                    primitive += 6;
                    primitive_words += 12;
                    break;
                case 0x35010000:
                    saved = primitive_words[2];
                    primitive_words[2] = primitive_words[4];
                    primitive_words[4] = saved;
                    saved = primitive_words[13];
                    primitive_words[13] = primitive_words[14];
                    primitive_words[14] = saved;
                    saved = *(unsigned int *)(primitive_words + 8);
                    *(unsigned int *)(primitive_words + 8) = *(unsigned int *)(primitive_words + 10);
                    *(unsigned int *)(primitive_words + 10) = saved;
                    primitive += 8;
                    primitive_words += 16;
                    break;
                case 0x28000000:
                    saved = primitive_words[3];
                    primitive_words[3] = primitive_words[4];
                    primitive_words[4] = saved;
                    saved = primitive_words[5];
                    primitive_words[5] = primitive_words[6];
                    primitive_words[6] = saved;
                    primitive += 4;
                    primitive_words += 8;
                    break;
                case 0x38000000:
                    saved = *(unsigned int *)(primitive_words + 2);
                    *(unsigned int *)(primitive_words + 2) = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = saved;
                    saved = *(unsigned int *)(primitive_words + 6);
                    *(unsigned int *)(primitive_words + 6) = *(unsigned int *)(primitive_words + 8);
                    *(unsigned int *)(primitive_words + 8) = saved;
                    primitive += 5;
                    primitive_words += 10;
                    break;
                case 0x28040000:
                    saved = *primitive;
                    *primitive = *(unsigned int *)(primitive_words + 2) | 0x28000000;
                    *(unsigned int *)(primitive_words + 2) = saved & 0xFFFFFF;
                    saved = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = *(unsigned int *)(primitive_words + 6);
                    *(unsigned int *)(primitive_words + 6) = saved;
                    saved = primitive_words[9];
                    primitive_words[9] = primitive_words[10];
                    primitive_words[10] = saved;
                    saved = primitive_words[11];
                    primitive_words[11] = primitive_words[12];
                    primitive_words[12] = saved;
                    primitive += 7;
                    primitive_words += 14;
                    break;
                case 0x38040000:
                    saved = *primitive;
                    *primitive = *(unsigned int *)(primitive_words + 2) | 0x38000000;
                    *(unsigned int *)(primitive_words + 2) = saved & 0xFFFFFF;
                    saved = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = *(unsigned int *)(primitive_words + 6);
                    *(unsigned int *)(primitive_words + 6) = saved;
                    saved = *(unsigned int *)(primitive_words + 8);
                    *(unsigned int *)(primitive_words + 8) = *(unsigned int *)(primitive_words + 10);
                    *(unsigned int *)(primitive_words + 10) = saved;
                    saved = *(unsigned int *)(primitive_words + 12);
                    *(unsigned int *)(primitive_words + 12) = *(unsigned int *)(primitive_words + 14);
                    *(unsigned int *)(primitive_words + 14) = saved;
                    primitive += 8;
                    primitive_words += 16;
                    break;
                case 0x2C000000:
                    saved = *(short *)primitive;
                    *(short *)primitive = primitive_words[2];
                    primitive_words[2] = saved;
                    saved = primitive_words[4];
                    primitive_words[4] = primitive_words[6];
                    primitive_words[6] = saved;
                    saved = primitive_words[9];
                    primitive_words[9] = primitive_words[10];
                    primitive_words[10] = saved;
                    saved = primitive_words[11];
                    primitive_words[11] = primitive_words[12];
                    primitive_words[12] = saved;
                    primitive += 7;
                    primitive_words += 14;
                    break;
                case 0x3C000000:
                    saved = *(short *)primitive;
                    *(short *)primitive = primitive_words[2];
                    primitive_words[2] = saved;
                    saved = primitive_words[4];
                    primitive_words[4] = primitive_words[6];
                    primitive_words[6] = saved;
                    saved = *(unsigned int *)(primitive_words + 8);
                    *(unsigned int *)(primitive_words + 8) = *(unsigned int *)(primitive_words + 10);
                    *(unsigned int *)(primitive_words + 10) = saved;
                    saved = *(unsigned int *)(primitive_words + 12);
                    *(unsigned int *)(primitive_words + 12) = *(unsigned int *)(primitive_words + 14);
                    *(unsigned int *)(primitive_words + 14) = saved;
                    primitive += 8;
                    primitive_words += 16;
                    break;
                case 0x29010000:
                    saved = primitive_words[2];
                    primitive_words[2] = primitive_words[3];
                    primitive_words[3] = saved;
                    saved = primitive_words[4];
                    primitive_words[4] = primitive_words[5];
                    primitive_words[5] = saved;
                    primitive += 3;
                    primitive_words += 6;
                    break;
                case 0x39010000:
                    saved = *primitive;
                    *primitive = *(unsigned int *)(primitive_words + 2) | 0x39000000;
                    *(unsigned int *)(primitive_words + 2) = saved & 0xFFFFFF;
                    saved = *(unsigned int *)(primitive_words + 4);
                    *(unsigned int *)(primitive_words + 4) = *(unsigned int *)(primitive_words + 6);
                    *(unsigned int *)(primitive_words + 6) = saved;
                    saved = primitive_words[8];
                    primitive_words[8] = primitive_words[9];
                    primitive_words[9] = saved;
                    saved = primitive_words[10];
                    primitive_words[10] = primitive_words[11];
                    primitive_words[11] = saved;
                    primitive += 6;
                    primitive_words += 12;
                    break;
                case 0x2D010000:
                    saved = *(short *)primitive;
                    *(short *)primitive = primitive_words[2];
                    primitive_words[2] = saved;
                    saved = primitive_words[4];
                    primitive_words[4] = primitive_words[6];
                    primitive_words[6] = saved;
                    saved = primitive_words[10];
                    primitive_words[10] = primitive_words[11];
                    primitive_words[11] = saved;
                    saved = primitive_words[12];
                    primitive_words[12] = primitive_words[13];
                    primitive_words[13] = saved;
                    primitive += 7;
                    primitive_words += 14;
                    break;
                case 0x3D010000:
                    saved = *(short *)primitive;
                    *(short *)primitive = primitive_words[2];
                    primitive_words[2] = saved;
                    saved = primitive_words[4];
                    primitive_words[4] = primitive_words[6];
                    primitive_words[6] = saved;
                    saved = *(unsigned int *)(primitive_words + 8);
                    *(unsigned int *)(primitive_words + 8) = *(unsigned int *)(primitive_words + 10);
                    *(unsigned int *)(primitive_words + 10) = saved;
                    saved = *(unsigned int *)(primitive_words + 12);
                    *(unsigned int *)(primitive_words + 12) = *(unsigned int *)(primitive_words + 14);
                    *(unsigned int *)(primitive_words + 14) = saved;
                    saved = primitive_words[16];
                    primitive_words[16] = primitive_words[17];
                    primitive_words[17] = saved;
                    saved = primitive_words[18];
                    primitive_words[18] = primitive_words[19];
                    primitive_words[19] = saved;
                    primitive += 10;
                    primitive_words += 20;
                    break;
                }
                vertex_index++;
            } while ((unsigned int)vertex_index < primitive_count);
        }
    }
}

// FUNCTION: SBC1.BIN:0x8007FDA8
void Sbc1PrepareModelCoordinates(BpCoordinateHeader *coordinates)
{
    unsigned short coordinate_count = coordinates->coordinate_count;
    short coordinate_index;

    coordinates++;
    for (coordinate_index = 0; coordinate_index < coordinate_count; coordinate_index++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: SBC1.BIN:0x8007FDEC
void Sbc1PrepareRelativeVectors(SbcRelativeVectorHeader *relative_vector_data)
{
    short vector_index = 0;
    unsigned int offset = relative_vector_data->offset >> 2;
    short vector_count = relative_vector_data->count;
    int *cursor;
    int limit;

    if (vector_count > 0) {
        limit = vector_count;
        cursor = (int *)((offset << 2) + (unsigned int)relative_vector_data);
        do {
            vector_index++;
            *cursor = -*cursor;
            cursor += 2;
        } while ((short)vector_index < limit);
    }
}

// FUNCTION: SBC1.BIN:0x8007FE40
void Sbc1ScrollCourseTexture(void)
{
    RECT rectangle;

    gSbc1CourseScrollTimer++;
    if (gSbc1CourseScrollTimer > 1) {
        rectangle.x = 0x3F2;
        rectangle.y = 0x10B;
        rectangle.w = 2;
        rectangle.h = 0x29;
        StoreImage(&rectangle, gSbc1CourseScrollBuffer);
        rectangle.x = 0x3F4;
        rectangle.w = 10;
        MoveImage(&rectangle, 0x3F2, 0x10B);
        rectangle.x = 0x3FC;
        rectangle.w = 2;
        LoadImage(&rectangle, gSbc1CourseScrollBuffer);
        gSbc1CourseScrollTimer = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8007FF00
void Sbc1SaveCoursePalette(void)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    StoreImage(&rectangle, gSbc1SavedCoursePalette);
    rectangle.x = 0x310;
    StoreImage(&rectangle, gSbc1SavedCoursePalette + 16);
    DrawSync(0);
}

// FUNCTION: SBC1.BIN:0x8007FF70
void Sbc1LoadCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = (gSbc1SavedCoursePalette + 16);
    } else if (palette_mode == 2) {
        pixels = gSbc1SavedCoursePalette;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels + 16);
        return;
    } else {
        pixels = gSbc1SavedCoursePalette;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gSbc1SavedCoursePalette);
}

// FUNCTION: SBC1.BIN:0x8008002C
void Sbc1UpdateCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gSbc1SavedCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gSbc1SavedCoursePalette + 16;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels - 16);
        return;
    } else {
        pixels = gSbc1SavedCoursePalette + 16;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gSbc1SavedCoursePalette + 16);
}

// FUNCTION: SBC1.BIN:0x800800E8
void Sbc1LinkCourseModel(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        gSbc1CourseRotationX[0] = -199;
        gSbc1CourseRotationY[0] = 0;
        gSbc1CourseRotationZ[0] = -231;
        gSbc1CoursePositionX[0] = 0x31413;
        gSbc1CoursePositionY[0] = 0x303B5;
        gSbc1CoursePositionZ[0] = -0x3A152;
        gSbc1CourseModelScales[0] = 150;
        gSbc1CourseModelRotation.vx = 0;
        gSbc1CourseModelRotation.vy = 454;
        gSbc1CourseModelRotation.vz = 0;
        gSbc1CourseRotationX[1] = -19;
        gSbc1CourseRotationY[1] = 14;
        gSbc1CourseRotationZ[1] = -56;
        gSbc1CoursePositionX[1] = 0x381A8;
        gSbc1CoursePositionY[1] = 0x48A31;
        gSbc1CoursePositionZ[1] = -0x60434;
        gSbc1CourseModelScales[1] = 360;
        gSbc1CourseModelYaw = 139;
        gSbc1CourseModelRoll = 212;
        gSbc1CourseModelAngle = -160;
        gSbc1CourseModelFrames[0] = 0;
        gSbc1CourseModelFrames[1] = 0;
        if (reverse) {
            gSbc1CourseRotationX[0] = 199;
            gSbc1CourseRotationX[1] = 19;
            gSbc1CoursePositionX[0] = -0x31413;
            gSbc1CoursePositionX[1] = -0x381A8;
            gSbc1CourseModelRotation.vy = -454;
            gSbc1CourseModelRoll = -212;
        }
        break;
    case 4:
        gSbc1CourseRotationX[0] = 121;
        gSbc1CourseRotationY[0] = 47;
        gSbc1CourseRotationZ[0] = -135;
        gSbc1CoursePositionX[0] = -0x449D7;
        gSbc1CoursePositionY[0] = 0x309E4;
        gSbc1CoursePositionZ[0] = -0x1E0AA;
        gSbc1CourseModelScales[0] = 120;
        gSbc1CourseModelRotation.vx = 0;
        gSbc1CourseModelRotation.vy = 0;
        gSbc1CourseModelRotation.vz = 0;
        gSbc1CourseModelFrames[0] = 0;
        if (reverse) {
            gSbc1CourseRotationX[0] = -121;
            gSbc1CoursePositionX[0] = 0x449D7;
            gSbc1CourseModelRotation.vy = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            Sbc1PrepareModelObjects(model);
        }
        model++;
        GsInitCoordinate2(0, &gSbc1CourseModelCoordinate);
        GsLinkObject4((u_long)model, &gSbc1CourseModelObject, 0);
        gSbc1CourseModelObject.coord2 = &gSbc1CourseModelCoordinate;
        gSbc1CourseModelObject.attribute = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800803B0
void Sbc1DrawEffectObject(GsOT *ordering_table, short kind, short flags, int unused_index,
                   int *position, int depth_shift, u_long *scratch)
{
    MATRIX local_screen;
    MATRIX matrix = gIdentityMatrix;
    long translation[3];

    if (flags) {
        gSbc1CourseModelFrames[kind]++;
        if (gSbc1CourseModelFrames[kind] > gSbc1CourseModelScales[kind]) {
            gSbc1CourseModelFrames[kind] = gSbc1CourseModelScales[kind];
        }
    } else {
        gSbc1CourseModelFrames[kind] = 0;
    }
    RotMatrix(&gSbc1CourseModelRotation + kind, &matrix);
    translation[0] = gSbc1CoursePositionX[kind] + gSbc1CourseRotationX[kind] * gSbc1CourseModelFrames[kind] - position[0];
    translation[1] = gSbc1CoursePositionY[kind] + gSbc1CourseRotationY[kind] * gSbc1CourseModelFrames[kind] - position[1];
    translation[2] = gSbc1CoursePositionZ[kind] + gSbc1CourseRotationZ[kind] * gSbc1CourseModelFrames[kind] - position[2];
    TransMatrix(&matrix, (VECTOR *)translation);
    gSbc1CourseModelCoordinate.coord = matrix;
    gSbc1CourseModelCoordinate.flg = 0;
    GsGetLs(&gSbc1CourseModelCoordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&gSbc1CourseModelObject, ordering_table, depth_shift, scratch);
}

// FUNCTION: SBC1.BIN:0x80080610
void Sbc1ScrollUpperTexture(void)
{
    RECT rectangle;
    short index;
    int row;
    int count;

    gSbc1UpperScrollTimer++;
    if (gSbc1UpperScrollTimer > 1) {
        rectangle.x = 0x2E8;
        rectangle.y = 0x178;
        rectangle.w = 0x18;
        rectangle.h = 8;
        StoreImage(&rectangle, gSbc1UpperScrollBuffer);
        index = 0;
        count = 15;
        do {
            row = count - index;
            rectangle.y = row * 8 + 0xF8;
            MoveImage(&rectangle, 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        rectangle.y = 0x100;
        LoadImage(&rectangle, gSbc1UpperScrollBuffer);
        gSbc1UpperScrollTimer = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800806FC
void Sbc1ScrollLowerTexture(void)
{
    RECT rectangle;

    gSbc1LowerScrollTimer++;
    if (gSbc1LowerScrollTimer > 1) {
        rectangle.x = 0x360;
        rectangle.y = 0x100;
        rectangle.w = 2;
        rectangle.h = 0x60;
        StoreImage(&rectangle, gSbc1LowerScrollBuffer);
        rectangle.x = 0x362;
        rectangle.w = 0x1E;
        MoveImage(&rectangle, 0x360, 0x100);
        rectangle.x = 0x37E;
        rectangle.w = 2;
        LoadImage(&rectangle, gSbc1LowerScrollBuffer);
        gSbc1LowerScrollTimer = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800807BC
void Sbc1CycleTextureFrames(void *texture_frames)
{
    RECT rectangle;
    u_long *frame;
    u_long *words = texture_frames;

    gSbc1TextureCycleTimer++;
    if (gSbc1TextureCycleTimer > 3) {
        gSbc1TextureCycleTimer = 0;
        frame = words + words[gSbc1TextureFrame + 1];
        rectangle.x = 800;
        rectangle.y = 0x1C3;
        rectangle.w = 0x10;
        rectangle.h = 1;
        LoadImage(&rectangle, frame + 5);
        rectangle.x = 0x2F0;
        rectangle.y = 0x100;
        rectangle.w = 0x10;
        rectangle.h = 0x40;
        LoadImage(&rectangle, frame + 16);
        gSbc1TextureFrame = (gSbc1TextureFrame + 1) % 2;
    }
}

// FUNCTION: SBC1.BIN:0x800808A8
PACKET *Sbc1AppendAnimatedValues(GsOT_TAG *ordering_tag, PACKET *packet_cursor, int *values, int *counter)
{
    int frame;
    int total;
    int index;
    int offset;
    int scale;

    if (*counter >= 0) {
        frame = (*counter)++;
        total = 0;
        for (index = 0; index < 6; index++) {
            total += values[index];
        }
        if (frame > 40) {
            if (frame < 56) {
                scale = (56 - frame) * 64 + 256;
                offset = -28 - (50 - frame) * (50 - frame);
            } else {
                offset = -64;
                scale = 256;
            }
            packet_cursor = Sbc1AppendScaledNumber(ordering_tag, packet_cursor, 0, offset, total, scale);
        }
        if (frame < 16) {
            scale = 16;
            scale -= frame;
            scale *= scale * 320;
            offset = scale >> 8;
            if (scale < 0) {
                scale += 255;
                offset = scale >> 8;
            }
        } else {
            offset = 0;
        }
        packet_cursor = func_800809D4(ordering_tag, packet_cursor, values, offset, frame - 16);
    }
    return packet_cursor;
}

// FUNCTION: SBC1.BIN:0x80080EB0
PACKET *Sbc1AppendScaledNumber(GsOT_TAG *ordering_tag, PACKET *packet_cursor, int screen_x, int screen_y,
                     int number, int scale)
{
    SpriteTexture digit = gSbc1ScaledDigitTexture;
    SpriteTexture suffix = gSbc1ScaledNumberSuffix;
    CVECTOR color = gSbc1ScaledNumberColor;
    int digit_index;
    int quotient;

    screen_x += (scale * 60) >> 9;
    packet_cursor = (PACKET *)AppendRotatedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet_cursor,
                                   &suffix, screen_x, screen_y, 0, scale, &color);
    screen_x -= (suffix.w * scale) >> 8;
    for (digit_index = 0; digit_index < 5; digit_index++) {
        quotient = number / 10;
        digit.u = (number % 10) * 12 + 128;
        packet_cursor = (PACKET *)AppendRotatedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet_cursor,
                                       &digit, screen_x, screen_y, 0, scale, &color);
        number = quotient;
        if (number == 0) {
            break;
        }
        screen_x -= (digit.w * scale) >> 8;
    }
    return packet_cursor;
}

// FUNCTION: SBC1.BIN:0x80081080
void Sbc1BuildRankings(int ranking_mode, int *ranks, SbcRankingRecord *records)
{
    int values[8];
    SbcRankingWork ranking_work;
    int inner_index;
    int best;
    int subtotal;
    int candidate;
    int *scan;
    int selected;
    int *value;
    int *output;
    SbcRankingRecord *ranking_record;
    SbcRankingRecord *entry;
    int removed;
    int *points;

    switch (ranking_mode) {
    case 1:
        for (ranking_work.index = 0; ranking_work.index < 8; ranking_work.index++) {
            values[ranking_work.index] = records->score;
            records++;
        }
        break;
    case 2:
        for (ranking_work.index = 0; ranking_work.index < 8; ranking_work.index++) {
            values[ranking_work.index] = records[ranking_work.index].score + records[ranking_work.index].second_score;
        }
        break;
    case 3:
        ranking_record = records;
        points = gRankingPoints;
        value = values;
        do {
            *value = 0;
            inner_index = 0;
            if (inner_index < records->count) {
                ranking_work.sum = value;
                entry = ranking_record;
                do {
                    subtotal = *ranking_work.sum;
                    if (entry->entries[0] >= 0) {
                        subtotal += points[entry->entries[0]];
                    }
                    *ranking_work.sum = subtotal;
                    entry = (SbcRankingRecord *)((char *)entry + 2);
                    inner_index++;
                } while (inner_index < records->count);
            }
            value++;
            ranking_record++;
        } while ((int)value < (int)(values + 8));
        break;
    }
    ranking_work.index = 0;
    removed = -1000;
    output = ranks;
    do {
        best = -999;
        selected = -1;
        for (inner_index = 0, scan = values; inner_index < 8; inner_index++, scan++) {
            candidate = *scan;
            if (best < candidate) {
                best = candidate;
                selected = inner_index;
            }
        }
        *output++ = selected;
        ranks[selected + 8] = ranking_work.index;
        values[selected] = removed;
        ranking_work.index++;
    } while (ranking_work.index < 8);
}

// FUNCTION: SBC1.BIN:0x80082E00
unsigned char *Sbc1DrawRankingRow(unsigned long *ordering_table, unsigned char *packet, int screen_x, int screen_y,
    int rank, short *scores, int row_index, int slide_offset)
{
    SbcResultTextures textures;
    SpriteTexture suffix;
    DisplayTextureSet3 badges;
    SbcResultLabels labels;
    SbcResultColors colors;
    SpriteTexture *texture;
    unsigned int offset;
    unsigned char *missing;

    textures = gSbc1RankingRowTextures;
    suffix = gSbc1RankingRowSuffix;
    badges = gSbc1RankingBadges;
    labels = gSbc1RankingLabels;
    colors = gSbc1RankingColors;
    packet = DrawNumber(ordering_table, packet, &gSbc1RankingValueRect, 0x733e,
        screen_x + 28, screen_y, rank + 1, &colors.entries[1]);
    texture = &textures.entries[row_index];
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x - sbc_result_center_offset(texture->w, 72), screen_y, texture, 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
    missing = gSbc1MissingRankText;
    if ((short)(scores[0] % 4) == 3)
        offset = gSbc1RankingTextRect.w / 2;
    else
        offset = 0;
    packet = DrawString(ordering_table, packet, &gSbc1RankingTextRect, 0x733e,
        offset + sbc_result_label_position(screen_x), screen_y, labels.entries[(short)(scores[0] % 4)], &gSbc1RankingTextColor, 0);
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x + 100, screen_y, &badges.entries[scores[0] / 4], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, badges.entries[scores[0] / 4].tpage);
    if (slide_offset == 0) {
        if (scores[1] >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &gSbc1RankingValueRect, 0x733e, screen_x + 153, screen_y, scores[1], 4, 0);
        else
            packet = DrawString(ordering_table, packet, &gSbc1RankingTextRect, 0x733e, screen_x + 161, screen_y, missing, &gSbc1RankingTextColor, 0);
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 185, screen_y, &suffix, &colors.entries[0], 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
        if (scores[2] >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &gSbc1RankingValueRect, 0x733e, screen_x + 204, screen_y, scores[2], 4, 0);
        else
            packet = DrawString(ordering_table, packet, &gSbc1RankingTextRect, 0x733e, screen_x + 212, screen_y, missing, &gSbc1RankingTextColor, 0);
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 236, screen_y, &suffix, &colors.entries[0], 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
    }
    if (scores[1] >= 0 && scores[2] >= 0)
        packet = DrawRightAlignedNumber(ordering_table, packet, &gSbc1RankingValueRect, 0x733e,
            screen_x - sbc_result_shift_offset(slide_offset, 255), screen_y, scores[1] + scores[2], 4, 0);
    else
        packet = DrawString(ordering_table, packet, &gSbc1RankingTextRect, 0x733e,
            screen_x - sbc_result_shift_offset(slide_offset, 263), screen_y, missing, &gSbc1RankingTextColor, 0);
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
        ordering_table, (SPRT *)packet, screen_x - sbc_result_shift_offset(slide_offset, 287), screen_y, &suffix, &colors.entries[0], 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
    if (slide_offset > 0)
        packet = Sbc1DrawRankingValue(ordering_table, packet, screen_x - sbc_result_shift_offset(slide_offset, 336), screen_y, scores[71]);
    return packet;
}

// FUNCTION: SBC1.BIN:0x80083498
unsigned char *Sbc1DrawRankingValue(unsigned long *ordering_table, unsigned char *packet, int screen_x, int screen_y, int ranking_value)
{
    SpriteTexture suffix;
    CVECTOR color;
    int tenths;
    unsigned char *result;

    suffix = gSbc1RankingValueSuffix;
    color = gSbc1RankingValueColor;
    if (ranking_value >= 0) {
        tenths = ranking_value / 10;
        screen_x += gSbc1RankingTextRect.w * 4;
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x, screen_y, &suffix, &color, 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
        screen_x -= gSbc1RankingTextRect.w;
        packet = DrawNumber(ordering_table, packet, &gSbc1RankingValueRect, 0x733e, screen_x, screen_y, tenths % 10, 0);
        screen_x -= gSbc1RankingTextRect.w;
        packet = DrawString(ordering_table, packet, &gSbc1RankingTextRect, 0x733e, screen_x, screen_y, gSbc1DecimalPoint, &gSbc1RankingTextColor, 0);
        screen_x -= gSbc1RankingTextRect.w * 2;
        result = DrawRightAlignedNumber(ordering_table, packet, &gSbc1RankingValueRect, 0x733e, screen_x, screen_y, tenths / 10, 2, 0);
    } else {
        result = packet;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8008368C
void Sbc1SphericalToVector(int radius, SVECTOR *rotation, SVECTOR *result_vector)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result_vector->vx = horizontal * rsin(rotation->vy) >> 12;
    result_vector->vy = radius * rsin(rotation->vx) >> 12;
    result_vector->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: SBC1.BIN:0x80083734
long Sbc1VectorToAngles(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: SBC1.BIN:0x80083B5C
void func_80083B5C(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth_cue;
    long flag;
    long depth;
    long area;
    long gte_scratch;
    long long status;
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices;
    SVECTOR *normals;
    short semitrans;
    SVECTOR *v0, *v1, *v2, *normal;
    int mode;
    int result;
    long count;
    int i;
    short out0, out1, out2;
    POLY_F3 *poly;
    unsigned short batch;

    PushMatrix();
    model = (BpModelObject *)object->tmd;
    primitive = (BpPrimitiveHeader *)model->primitives;
    remaining = model->primitive_count;
    vertices = model->vertices;
    normals = model->normals;
    gModelBlendMode = (object->attribute >> 3) & 3;
    gModelAttributeBit5 = (object->attribute >> 5) & 1;
    gModelAttributeBit6 = (object->attribute >> 6) & 1;
    gModelAttributeBit8 = (object->attribute >> 8) & 1;
    gTriangleSubdivisionEnabled = (object->attribute >> 9) & 7;
    gModelAttributeBit30 = (object->attribute >> 30) & 1;

    while (remaining) {
        mode = primitive->mode;
        semitrans = mode & 2;
        mode &= 0xfd;
        switch (mode) {
        case 0x20: {
            BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

            v0 = vertices + triangle->v0;
            v1 = vertices + triangle->v1;
            v2 = vertices + triangle->v2;
            normal = normals + triangle->normal;
            color.r = triangle->color.r;
            color.g = triangle->color.g;
            color.b = triangle->color.b;
            color.cd = mode;

            /* Project the triangle with RTPT and save IR0 and FLAG before AVSZ3. */
            __asm__ volatile (
                "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                "nop\n\tnop\n\tcop2 0x280030"
                : : "r" (v0), "r" (v1), "r" (v2) : "memory");
            __asm__ volatile (
                "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
            /* The conservative clobbers and shared scratch outputs keep GCC's
             * reload registers free and put FLAG in t4. Only the low word of
             * the pair receives FLAG. The extra outputs on the MAC0 and RGB2
             * stores reserve registers and their values are discarded. */
            __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&depth_cue)
                              : "$12", "$13", "$14", "$15", "$24", "$25", "memory");
            {
                volatile long *destination = &flag;

                __asm__ volatile ("cfc2 %L0, $31"
                                  : "=&r" (status), "=r" (destination), "=&r" (gte_scratch)
                                  : "1" (destination)
                                  : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
                __asm__ volatile ("nop" : : "r" (gte_scratch) : "memory");
                *destination = (long)status;
            }
            __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
            __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
            if (depth < gSbc1ClipNearLimit) goto triangle_done;
            if (semitrans) {
                result = rand() % 60;
                SetDrawMode(&D_800906D8, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flag < 0) goto clip_triangle;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = Sbc1TestTriangleBounds(&screen[0], &screen[1], &screen[2]);
            }
            if (flag < 0) goto clip_triangle;
            if (result != -1) goto needs_clip;

            /* NCLIP rejects back faces. NCCS shades the triangle using its single normal. */
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) goto triangle_done;
            poly = (POLY_F3 *)gPacketCursor;
            SetPolyF3(poly);
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&poly->r0) : "memory");
            /* Each projected XY pair occupies one aligned packet word. */
            *(u_long *)&poly->x0 = scratch[0];
            *(u_long *)&poly->x1 = scratch[1];
            *(u_long *)&poly->x2 = scratch[2];
            poly->code = 0x20;
            depth >>= shift;
            if (semitrans) poly->code |= 2;
            ((GsOT_TAG *)poly)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)poly;
            gPacketCursor += sizeof(POLY_F3);
            if (semitrans) Sbc1AppendDrawModeCopy(ot->org + depth, &D_800906D8);
            goto triangle_done;

        clip_triangle:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                out0 = Sbc1GetClipCode(screen[0].vx, screen[0].vy);
                out1 = Sbc1GetClipCode(screen[1].vx, screen[1].vy);
                out2 = Sbc1GetClipCode(screen[2].vx, screen[2].vy);
            }
            if (!out0 || !out1 || !out2 ||
                ((out0 & 3) != (out1 & 3) && (out0 & 12) != (out1 & 12)) ||
                ((out1 & 3) != (out2 & 3) && (out1 & 12) != (out2 & 12)) ||
                ((out2 & 3) != (out0 & 3) && (out2 & 12) != (out0 & 12))) {
            needs_clip:
                result = -1;
            } else {
                result = 0;
            }
            if (result != -1) goto triangle_done;

            count = Clip3FP(v0, v1, v2, clipped);
            if (count < 3) goto triangle_done;
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                    "r" (*(u_long *)&clipped[2]->sxy) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) goto triangle_done;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r" (&color) : "memory");
            depth >>= shift;

            /* Triangulate the clipped polygon around its first vertex. */
            for (i = 1; i < count - 1; i++) {
                poly = (POLY_F3 *)gPacketCursor;
                SetPolyF3(poly);
                *(u_long *)&poly->x0 = *(u_long *)&clipped[i]->sxy;
                *(u_long *)&poly->x1 = *(u_long *)&clipped[i + 1]->sxy;
                *(u_long *)&poly->x2 = *(u_long *)&clipped[0]->sxy;
                *(u_long *)&poly->r0 = *(u_long *)&color;
                poly->code = 0x20;
                gPacketCursor += sizeof(POLY_F3);
                if (semitrans) poly->code |= 2;
                ((GsOT_TAG *)poly)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)poly;
                if (semitrans) Sbc1AppendDrawModeCopy(ot->org + depth, &D_800906D8);
            }
        triangle_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Strides are in words. Read the leading halfword through a scalar
         * view to keep the count reload after the packet cursor store. */
        case 0x24:
            gPacketCursor = func_80086FDC((BpTexturedTriangle *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            gPacketCursor = func_800864CC((BpGT3Primitive *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            gPacketCursor = (PACKET *)func_80085E40((BpG3Primitive *)primitive, vertices, normals,
                                                 (POLY_G3 *)gPacketCursor, primitive->count, shift,
                                                 ot, (BpG3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 5;
            break;
        case 0x28:
            gPacketCursor = GsTMDfastF4L((TMD_P_F4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                      gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 5;
            break;
        case 0x2c:
            gPacketCursor = GsTMDfastTF4L((TMD_P_TF4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                       gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 8;
            break;
        case 0x38:
            gPacketCursor = GsTMDfastG4L((TMD_P_G4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                      gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x3c:
            gPacketCursor = GsTMDfastTG4L((TMD_P_TG4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                       gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 9;
            break;
        case 0x21:
            gPacketCursor = GsTMDfastNF3((TMD_P_NF3 *)primitive, (VERT *)vertices,
                                      gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 4;
            break;
        case 0x25:
            gPacketCursor = func_80084854((TMD_P_TNF3 *)primitive, vertices,
                                       gPacketCursor, primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x31:
            gPacketCursor = GsTMDfastNG3((TMD_P_NG3 *)primitive, (VERT *)vertices,
                                      gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x35:
            gPacketCursor = func_80085378((TMD_P_TNG3 *)primitive, vertices,
                                       gPacketCursor, primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 9;
            break;
        case 0x29:
            gPacketCursor = GsTMDfastNF4((TMD_P_NF4 *)primitive, (VERT *)vertices,
                                      gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 4;
            break;
        case 0x2d:
            gPacketCursor = GsTMDfastTNF4((TMD_P_TNF4 *)primitive, (VERT *)vertices,
                                       gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 8;
            break;
        case 0x39:
            gPacketCursor = GsTMDfastNG4((TMD_P_NG4 *)primitive, (VERT *)vertices,
                                      gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x3d:
            gPacketCursor = GsTMDfastTNG4((TMD_P_TNG4 *)primitive, (VERT *)vertices,
                                       gPacketCursor, primitive->count, shift, ot);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 11;
            break;
        default:
            remaining--;
            break;
        }
    }
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80084630
short Sbc1GetClipCode(short x, short y)
{
    short clip_code = x < gSbc1ClipLeft;

    if (gSbc1ClipRight < x) {
        clip_code |= 2;
    }
    if (y < gSbc1ClipTop) {
        clip_code |= 4;
    }
    if (gSbc1ClipBottom < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: SBC1.BIN:0x800846A8
int Sbc1TestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
{
    short max_y, max_x, difference;

    max_y = first_vertex->vy > second_vertex->vy ? first_vertex->vy - second_vertex->vy : second_vertex->vy - first_vertex->vy;
    difference = second_vertex->vy > third_vertex->vy ? second_vertex->vy - third_vertex->vy : third_vertex->vy - second_vertex->vy;
    if (max_y < difference) max_y = difference;
    difference = third_vertex->vy > first_vertex->vy ? third_vertex->vy - first_vertex->vy : first_vertex->vy - third_vertex->vy;
    if (max_y < difference) max_y = difference;
    if (max_y < 512) {

        max_x = first_vertex->vx > second_vertex->vx ? first_vertex->vx - second_vertex->vx : second_vertex->vx - first_vertex->vx;
        difference = second_vertex->vx > third_vertex->vx ? second_vertex->vx - third_vertex->vx : third_vertex->vx - second_vertex->vx;
        if (max_x < difference) max_x = difference;
        difference = third_vertex->vx > first_vertex->vx ? third_vertex->vx - first_vertex->vx : first_vertex->vx - third_vertex->vx;
        if (max_x < difference) max_x = difference;
        if (max_x < 1024) return -1;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x800879F4
void Sbc1InitializeClipping(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    gSbc1ClipNearLimit = near_limit;
    gSbc1ClipDistance = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    gSbc1ClipLeft = offset_x - gScreenWidth / 2;
    gSbc1ClipRight = offset_x + gScreenWidth / 2;
    gSbc1ClipTop = offset_y - gScreenHeight / 2;
    gSbc1ClipBottom = offset_y + gScreenHeight / 2;
    projection = ReadGeomScreen();
    InitClip(gSbc1ClipWorkspace, gScreenWidth, gScreenHeight, projection, 0, 0x7FFF);
}

// FUNCTION: SBC1.BIN:0x80087ABC
void Sbc1SetNearLimit(int near_limit)
{
    gSbc1ClipNearLimit = near_limit;
}

// FUNCTION: SBC1.BIN:0x80087ACC
void Sbc1SetClipDistance(int distance)
{
    gSbc1ClipDistance = distance;
}

// FUNCTION: SBC1.BIN:0x80087ADC
long Sbc1GetPlanarLength(short delta_x, short delta_z)
{
    int absolute_x = delta_x;
    int absolute_z;

    if (absolute_x < 0) {
        absolute_x = -absolute_x;
    }
    absolute_z = delta_z;
    if (absolute_z < 0) {
        absolute_z = -absolute_z;
    }
    return SquareRoot0(absolute_x * absolute_x + absolute_z * absolute_z);
}

// FUNCTION: SBC1.BIN:0x80087B34
int Sbc1GetFixedPlanarLength(short delta_x, short delta_z)
{
    int absolute_x = delta_x;
    int absolute_z;
    int x_squared;
    int z_squared;
    unsigned int root;

    if (absolute_x < 0) {
        absolute_x = -absolute_x;
    }
    absolute_z = delta_z;
    if (absolute_z < 0) {
        absolute_z = -absolute_z;
    }
    x_squared = absolute_x * absolute_x;
    z_squared = absolute_z * absolute_z;
    absolute_z = z_squared + x_squared;
    root = SquareRoot12(absolute_z << 12);
    return ((root >> 11) & 1) + (root >> 12);
}

// FUNCTION: SBC1.BIN:0x80087B9C
void Sbc1InterpolateVector(VECTOR *start_vector, VECTOR *end_vector, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start_vector->vx + (end_vector->vx - start_vector->vx) * distance_start / total;
    out->vy = start_vector->vy + (end_vector->vy - start_vector->vy) * distance_start / total;
    out->vz = start_vector->vz + (end_vector->vz - start_vector->vz) * distance_start / total;
}

// FUNCTION: SBC1.BIN:0x80088230
void Sbc1AppendFontDrawMode(GsOT_TAG *ordering_tag, int font)
{
    *(DR_MODE *)gPacketCursor = gSbc1Fonts[font].draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: SBC1.BIN:0x800882CC
int Sbc1AppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
                  int screen_x, int screen_y, int advance_x, int advance_y, int wrap)
{
    int glyph_count = 0;
    unsigned char saved_u;
    unsigned char saved_v;
    short column;
    short row;
    unsigned char *packet_cursor;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    if (*text != 0) {
        packet_cursor = text;
        do {
            column = *packet_cursor & 15;
            row = ((unsigned int)*packet_cursor >> 4) - 2;
            saved_u = sprite->u0;
            saved_v = sprite->v0;
            sprite->u0 = saved_u + sprite->w * column;
            sprite->v0 = sprite->v0 + sprite->h * row;
            Sbc1AppendSpriteCopy(ordering_tag, sprite);
            sprite->x0 += advance_x;
            sprite->u0 = saved_u;
            sprite->v0 = saved_v;
            if (wrap && (gScreenWidth >> 1) <= sprite->x0) {
                sprite->x0 = screen_x;
                sprite->y0 += advance_y;
                if (sprite->y0 >= (gScreenHeight >> 1)) {
                    sprite->y0 = -(gScreenHeight >> 1);
                }
            }
            packet_cursor++;
            glyph_count++;
        } while (*packet_cursor != 0);
    }
    return glyph_count;
}

// FUNCTION: SBC1.BIN:0x8008843C
void Sbc1DrawTextAt(GsOT_TAG *ordering_tag, int font, char *text, int screen_x, int screen_y, int wrap)
{
    SPRT *sprite = &gSbc1Fonts[font].sprite;
    int advance_x = gSbc1Fonts[font].advance_x;
    int advance_y = gSbc1Fonts[font].advance_y;
    DR_MODE *draw_mode = &gSbc1Fonts[font].draw_mode;

    Sbc1AppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  screen_x, screen_y, advance_x, advance_y, wrap);
    Sbc1AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x800887C8
void Sbc1SetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    BpFont *base_font = gSbc1Fonts;
    BpFont *entry;

    entry = &base_font[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: SBC1.BIN:0x800887F8
void Sbc1SetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    BpFont *fonts = gSbc1Fonts;
    SPRT *sprite;
    unsigned char code;

    sprite = &fonts[font].sprite;
    sprite->r0 = red;
    sprite->g0 = green;
    sprite->b0 = blue;
    if (translucent) {
        code = sprite->code | 2;
    } else {
        code = sprite->code & 0xFD;
    }
    sprite->code = code;
}

// FUNCTION: SBC1.BIN:0x8008884C
void func_8008884C(int *input, int *output)
{
    if (gSbc1CachedRotation.vx != gSbc1Rotation.vx ||
        gSbc1CachedRotation.vy != gSbc1Rotation.vy ||
        gSbc1CachedRotation.vz != gSbc1Rotation.vz) {
        gSbc1InverseRotationMatrix = gIdentityMatrix;
        gSbc1CachedRotation.vx = -gSbc1Rotation.vx;
        gSbc1CachedRotation.vy = -gSbc1Rotation.vy;
        gSbc1CachedRotation.vz = -gSbc1Rotation.vz;
        RotMatrix(&gSbc1CachedRotation, &gSbc1InverseRotationMatrix);
        gSbc1CachedRotation = gSbc1Rotation;
    }
    PushMatrix();
    ApplyMatrixLV(&gSbc1InverseRotationMatrix, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x800889BC
void Sbc1InverseRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gSbc1CachedRotation.vx != gSbc1Rotation.vx ||
        gSbc1CachedRotation.vy != gSbc1Rotation.vy ||
        gSbc1CachedRotation.vz != gSbc1Rotation.vz) {
        gSbc1InverseRotationMatrix = gIdentityMatrix;
        gSbc1CachedRotation.vx = -gSbc1Rotation.vx;
        gSbc1CachedRotation.vy = -gSbc1Rotation.vy;
        gSbc1CachedRotation.vz = -gSbc1Rotation.vz;
        RotMatrix(&gSbc1CachedRotation, &gSbc1InverseRotationMatrix);
        gSbc1CachedRotation = gSbc1Rotation;
    }
    PushMatrix();
    ApplyMatrixSV(&gSbc1InverseRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80088B2C
void Sbc1RotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gSbc1CachedRotation.vx != gSbc1Rotation.vx ||
        gSbc1CachedRotation.vy != gSbc1Rotation.vy ||
        gSbc1CachedRotation.vz != gSbc1Rotation.vz) {
        gSbc1CachedRotation = gSbc1Rotation;
        gSbc1RotationMatrix = gIdentityMatrix;
        RotMatrix(&gSbc1Rotation, &gSbc1RotationMatrix);
    }
    PushMatrix();
    ApplyMatrixSV(&gSbc1RotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80088C54
void Sbc1SetRotationAngles(SVECTOR *rotation)
{
    gSbc1Rotation.vx = 0;
    gSbc1Rotation.vy = 0;
    gSbc1Rotation.vz = 0;
    gSbc1CachedRotation = gSbc1Rotation;
    gSbc1RotationMatrix = gIdentityMatrix;
    gSbc1InverseRotationMatrix = gIdentityMatrix;
    gSbc1Rotation = *rotation;
    gSbc1Rotation.vx = (gSbc1Rotation.vx << 20) >> 20;
    gSbc1Rotation.vy = (gSbc1Rotation.vy << 20) >> 20;
    gSbc1Rotation.vz = (gSbc1Rotation.vz << 20) >> 20;
}

// FUNCTION: SBC1.BIN:0x800892A0
void Sbc1AppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    *(SPRT *)gPacketCursor = *sprite;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(SPRT);
}

// FUNCTION: SBC1.BIN:0x80089324
void Sbc1AppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    *(DR_MODE *)gPacketCursor = *draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: SBC1.BIN:0x80089554
void Sbc1InitializeAnimationObjects(BpAnimationState *animation_state, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, unsigned long *pmd)
{
    GsDOBJ3 *model_object;
    int object_index;

    object_index = 0;
    animation_state->active_count = 0;
    animation_state->objects = objects;
    animation_state->object_count = object_count;
    model_object = objects;
    for (; object_index < object_count; object_index++) {
        model_object->attribute = 0x80000000;
        model_object->coord2 = coordinates;
        coordinates->param = parameters;
        model_object->pmd = 0;
        model_object->base = 0;
        model_object->sv = 0;
        model_object->id = -1;
        model_object++;
        coordinates++;
        parameters++;
    }
    GsLinkObject3((unsigned long)pmd, objects);
    for (object_index = 0; object_index < object_count; object_index++) {
        if (objects[object_index].pmd != 0) {
            func_80088E60(&objects[object_index]);
        }
    }
}

// FUNCTION: SBC1.BIN:0x80089620
void func_80089620(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        gSbc1AnimationLights[0] = *first;
    }
    if (second != 0) {
        gSbc1AnimationLights[1] = *second;
    }
    if (third != 0) {
        gSbc1AnimationLights[2] = *third;
    }
}

// FUNCTION: SBC1.BIN:0x800896C8
BpAnimationFrame *Sbc1ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = Sbc1ExecuteAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: SBC1.BIN:0x8008976C
void *Sbc1ExecuteAnimationCommand(void *command, BpAnimationState *animation_state,
                    const int *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int kind = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = Sbc1FindActiveObject(animation_state, id);
    GsDOBJ3 *model_object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        model_object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }
    switch (kind) {
    case 0:
        model_object->attribute = (model_object->attribute & cursor[0]) | cursor[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += (int)cursor[0] / 360;
                parameters->rotate.vy += (int)cursor[1] / 360;
                parameters->rotate.vz += (int)cursor[2] / 360;
                cursor += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = parameters->scale.vx * ((short *)cursor)[0] >> 12;
                parameters->scale.vy = parameters->scale.vy * ((short *)cursor)[1] >> 12;
                parameters->scale.vz = parameters->scale.vz * ((short *)cursor)[2] >> 12;
                cursor += 2;
            }
            if (flags & 8) {
                parameters->trans.vx += cursor[0];
                parameters->trans.vy += cursor[1];
                parameters->trans.vz += cursor[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (animation_mode != 2) {
            unsigned int parent_id = cursor[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                model_object->coord2->super = 0;
            } else {
                model_object->coord2->super = Sbc1FindActiveObject(animation_state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        Sbc1SwapAnimationObjects(animation_state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) Sbc1ActivateAnimationObject(animation_state, id);
            break;
        case 1:
            if (found != 0) Sbc1RemoveAnimationObject(animation_state, id);
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                gSbc1AnimationLights[id].vx += cursor[0];
                gSbc1AnimationLights[id].vy += cursor[1];
                gSbc1AnimationLights[id].vz += cursor[2];
            } else {
                gSbc1AnimationLights[id].vx = cursor[0];
                gSbc1AnimationLights[id].vy = cursor[1];
                gSbc1AnimationLights[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                gSbc1AnimationLights[id].r += ((unsigned char *)cursor)[0];
                gSbc1AnimationLights[id].g += ((unsigned char *)cursor)[1];
                gSbc1AnimationLights[id].b += ((unsigned char *)cursor)[2];
            } else {
                gSbc1AnimationLights[id].r = ((unsigned char *)cursor)[0];
                gSbc1AnimationLights[id].g = ((unsigned char *)cursor)[1];
                gSbc1AnimationLights[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &gSbc1AnimationLights[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC1.BIN:0x80089D54
GsDOBJ3 *Sbc1FindActiveObject(BpAnimationState *animation_state, unsigned long object_id)
{
    GsDOBJ3 *model_object = animation_state->objects;
    int object_index;

    for (object_index = 0; object_index < animation_state->active_count; object_index++, model_object++) {
        if (object_id == model_object->id) {
            break;
        }
    }
    if (object_index == animation_state->active_count) {
        model_object = 0;
    }
    return model_object;
}

// FUNCTION: SBC1.BIN:0x80089DAC
GsDOBJ3 *Sbc1LinkAnimationObject(BpAnimationState *animation_state, unsigned long object_id, const unsigned long *ids)
{
    int count = (int)animation_state->objects->pmd[3];
    int object_index;
    GsDOBJ3 *model_object;

    for (object_index = 0; object_index < count; object_index++, ids++) {
        if (object_id == *ids) {
            break;
        }
    }
    if (object_index < count) {
        model_object = &animation_state->objects[object_index];
        if (model_object->id == -1) {
            model_object->id = object_id;
            model_object->attribute = 0;
            GsInitCoordinate2(0, model_object->coord2);
        }
    } else {
        model_object = 0;
    }
    return model_object;
}

// FUNCTION: SBC1.BIN:0x80089E5C
GsDOBJ3 *Sbc1ActivateAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
{
    GsDOBJ3 *model_object = animation_state->objects;
    int object_index;
    int object_count;

    for (object_index = 0; object_index < animation_state->active_count; object_index++, model_object++) {
        if (model_object->id == -1 || model_object->id == object_id) {
            break;
        }
    }
    if (object_index >= animation_state->object_count) {
        model_object = 0;
        goto done;
    }
    if (model_object->id == -1) {
        object_count = animation_state->active_count;
        if (object_index >= object_count) {
            animation_state->active_count = object_count + 1;
            model_object = &animation_state->objects[object_count];
        }
        model_object->id = object_id;
        model_object->attribute = 0;
        GsInitCoordinate2(0, model_object->coord2);
    }
done:
    return model_object;
}

// FUNCTION: SBC1.BIN:0x80089F28
GsDOBJ3 *Sbc1RemoveAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
{
    GsDOBJ3 *model_object = animation_state->objects;
    int object_index;

    for (object_index = 0; object_index < animation_state->active_count; object_index++, model_object++) {
        if (model_object->id == object_id) {
            break;
        }
    }
    if (object_index < animation_state->active_count) {
        model_object->id = -1;
        if (object_index == animation_state->active_count - 1) {
            do {
                animation_state->active_count--;
                model_object--;
            } while (model_object->id == -1);
        }
        return model_object;
    }
    return 0;
}

// FUNCTION: SBC1.BIN:0x80089FC4
void Sbc1SwapAnimationObjects(BpAnimationState *animation_state, const int *indices,
                   unsigned long source_id, int target_index)
{
    int object_count = (int)animation_state->objects->pmd[3];
    int object_index;
    int source_index;
    GsDOBJ3 *source_model_object;
    GsDOBJ3 *target_model_object;
    GsDOBJ3 saved_model_object;

    for (object_index = 0; object_index < object_count; object_index++, indices++) {
        if (target_index == *indices) {
            break;
        }
    }
    if (object_index < object_count) {
        target_model_object = &animation_state->objects[object_index];
        source_model_object = animation_state->objects;
        for (source_index = 0; source_index < animation_state->active_count;
             source_index++, source_model_object++) {
            if (source_id == source_model_object->id) {
                break;
            }
        }
        if (source_index == animation_state->active_count) {
            source_model_object = 0;
        }
        saved_model_object = *target_model_object;
        target_model_object->attribute = source_model_object->attribute;
        target_model_object->coord2 = source_model_object->coord2;
        target_model_object->id = source_model_object->id;
        source_model_object->attribute = saved_model_object.attribute;
        source_model_object->coord2 = saved_model_object.coord2;
        source_model_object->id = saved_model_object.id;
    }
}

// FUNCTION: SBC1.BIN:0x8008A0F0
int Sbc1RelocatePointerTable(unsigned int *entry)
{
    int relocation_status = 0;
    unsigned int base = (unsigned int)entry;
    BpRelocationHeader *relocation_header = (BpRelocationHeader *)entry;
    int pointer_count = relocation_header->count;

    if (relocation_header->type == 2) {
        entry += 2;
        for (; pointer_count != 0; pointer_count--, entry++) {
            *entry = base + *entry;
        }
        relocation_status = -1;
        relocation_header->type = -relocation_header->type;
    }
    return relocation_status;
}

// FUNCTION: SBC1.BIN:0x8008A144
BpAnimationFrame *Sbc1ApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = Sbc1ExecuteAlternateAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: SBC1.BIN:0x8008A1E8
void *Sbc1ExecuteAlternateAnimationCommand(void *command, BpAnimationState *animation_state,
                    const int *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int kind = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = Sbc1FindActiveObject(animation_state, id);
    GsDOBJ3 *model_object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        model_object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }
    switch (kind) {
    case 0:
        model_object->attribute = (model_object->attribute & cursor[0]) | cursor[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx -= (int)cursor[0] / 360;
                parameters->rotate.vy -= (int)cursor[1] / 360;
                parameters->rotate.vz -= (int)cursor[2] / 360;
                cursor += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = parameters->scale.vx * ((short *)cursor)[0] >> 12;
                parameters->scale.vy = parameters->scale.vy * ((short *)cursor)[1] >> 12;
                parameters->scale.vz = parameters->scale.vz * ((short *)cursor)[2] >> 12;
                cursor += 2;
            }
            if (flags & 8) {
                parameters->trans.vx -= cursor[0];
                parameters->trans.vy -= cursor[1];
                parameters->trans.vz -= cursor[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (animation_mode != 2) {
            unsigned int parent_id = cursor[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                model_object->coord2->super = 0;
            } else {
                model_object->coord2->super = Sbc1FindActiveObject(animation_state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        Sbc1SwapAnimationObjects(animation_state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) Sbc1ActivateAnimationObject(animation_state, id);
            break;
        case 1:
            if (found != 0) Sbc1RemoveAnimationObject(animation_state, id);
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC1.BIN:0x800688EC
void Sbc1CapturePlayerSample(BpSamplePlayer *sample_player, BpPlayerSample *sample)
{
    sample->dx = sample_player->start.surface.x - sample_player->start.initial_surface.x;
    sample->dy = sample_player->start.surface.y - sample_player->start.initial_surface.y;
    sample->dz = sample_player->start.surface.z - sample_player->start.initial_surface.z;
    sample->pitch = sample_player->body_rotation.vx;
    sample->heading = sample_player->body_rotation.vy;
    sample->secondary_pitch = sample_player->secondary_pitch;
    sample->animation = sample_player->playback.animation.word_4e0;
    sample->mode = sample_player->start.surface.mode;
}

// FUNCTION: SBC1.BIN:0x80068964
int Sbc1ApplyPlayerSample(BpSamplePlayer *sample_player, BpPlayerSample *sample)
{
    if ((unsigned short)sample->animation < 2) {
        return 0;
    }

    if (sample->mode != 0x80) {
        sample_player->start.surface.x += sample->dx;
        sample_player->start.surface.y += sample->dy;
        sample_player->start.surface.z += sample->dz;
        sample_player->body_rotation.vx = sample->pitch;
        sample_player->body_rotation.vy = sample->heading;
        sample_player->body_rotation.vz = 0;
        sample_player->secondary_pitch = sample->secondary_pitch;
        sample_player->playback.animation.word_4e0 = sample->animation;
        sample_player->start.surface.mode = sample->mode;
    } else {
        Sbc1PlacePlayerOnSurface(&sample_player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        sample_player->body_rotation.vx = sample->pitch;
        sample_player->body_rotation.vy = sample->heading;
        sample_player->body_rotation.vz = 0;
        sample_player->secondary_pitch = 0;
        sample_player->playback.animation.word_4e0 = sample->animation;
        sample_player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: SBC1.BIN:0x8006B83C
void Sbc1DrawHudGauge(GsOT *ordering_table, int gauge_value, int gauge_mode, int x_offset, int y_offset)
{
    Sbc1DrawGaugeQuads(&ordering_table->org[3], gauge_value, gauge_mode, x_offset - 0x84, y_offset + 0x50);
    Sbc1DrawGaugeIcons(ordering_table, x_offset, y_offset);
}

// FUNCTION: SBC1.BIN:0x8006B8A0
int Sbc1TestPlayerVisibility(int unused_argument, BpPlayerReset *player_reset, int depth_shift, int limit)
{
    SVECTOR point;
    SVECTOR screen;
    long depth_cue, gte_flags;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&screen, 0, sizeof(screen));
    screen.vx = 0;
    screen.vy = -player_reset->word_48f8;
    screen.vz = 0;
    point = screen;
    visible = 0;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    depth = RotTransPers(&point, (long *)&screen, &depth_cue, &gte_flags);
    depth >>= depth_shift;
    if (gte_flags >= 0) {
        if (depth > limit) {
            depth = limit;
        }
        depth_cue = screen.vx;
        gte_flags = screen.vy;
        if (depth_cue > -180 && depth_cue < 180 && gte_flags > -120 && gte_flags < 150) {
            visible = -1;
        }
    }
    PopMatrix();
    return visible;
}

// FUNCTION: SBC1.BIN:0x8006B9A4
void Sbc1DrawAngleIndicator(GsOT *ordering_table, int *animation_counter, int frozen, int duration, int angle)
{
    int scale;

    if (*animation_counter >= 0) {
        if (*animation_counter < duration) {
            scale = -150;
            if (angle >= 0) {
                scale = 150;
            } else {
                angle = -angle;
            }
            if (angle > 1024) {
                angle = 1024;
            }
            scale = scale * angle;
            Sbc1DrawOffsetIcon(ordering_table, scale / 1024);
        }
        if (frozen == 0) {
            ++*animation_counter;
            if (*animation_counter >= (duration << 1)) {
                *animation_counter = 0;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006BDA0
void Sbc1DrawAnimatedValue(GsOT *ordering_table, int *animation_counter, int frozen, int number)
{
    int frame = *animation_counter;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    Sbc1DrawAnimatedDigits(ordering_table, -152, 88, number, frame / 6);
    *animation_counter = frame;
}

// FUNCTION: SBC1.BIN:0x8006BE30
void Sbc1DrawSlidingCounter(GsOT *ordering_table, int *counter, int mode_changed, int counter_value, int direction)
{
    char text[16];
    int clamped = 0;
    int screen_x;
    int screen_y = -32;

    if (*counter > 0) {
        screen_x = *counter * -8 + 176;
        if (screen_x < 96) {
            screen_x = 96;
            clamped = -1;
        }
        sprintf(text, gSbc1CounterFormat, counter_value);
        Sbc1SetFontStyle(gSbc1HudFont, 0, 96, 96, 0);
        Sbc1DrawTextAt(&ordering_table->org[3], gSbc1HudFont, text, screen_x, screen_y, 0);
        Sbc1SetFontStyle(gSbc1HudFont, 0, 128, 128, 128);
    } else {
        *counter = 0;
    }

    if (mode_changed == 0) {
        if (direction == -1) {
            if (clamped == -1) {
                *counter = 60;
            } else if (*counter < 60) {
                ++*counter;
            }
        } else {
            --*counter;
        }
    }
}

// FUNCTION: SBC1.BIN:0x80076B80
void Sbc1DrawGaugeQuads(GsOT_TAG *ordering_tag, int gauge_value, int gauge_mode, int screen_x, int screen_y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)gPacketCursor;
    int texture_delta_u = gSbc1GaugeQuad.u1 - gSbc1GaugeQuad.u0;
    int texture_delta_v = gSbc1GaugeQuad.v2 - gSbc1GaugeQuad.sdk_unnamed_2;
    unsigned char texture_u = gSbc1GaugeQuad.u0;
    unsigned char texture_v = gSbc1GaugeQuad.sdk_unnamed_2;
    int width = gSbc1DigitSizes[3].vx;
    int height = gSbc1DigitSizes[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = gSbc1GaugeQuad;
    screen_x -= width / 2;
    screen_y -= height;
    if (gauge_value < 1) gauge_value = 1;
    if (gauge_value > 8) gauge_value = 8;
    if (gauge_mode < 1 || gauge_mode >= gauge_value) {
        polygon->r0 = 0;
        polygon->g0 = 0x30;
        polygon->b0 = 0x80;
        polygon->r1 = 0;
        polygon->g1 = 0x30;
        polygon->b1 = 0x80;
        polygon->r2 = 0;
        polygon->g2 = 0x80;
        polygon->b2 = 0x20;
        polygon->r3 = 0;
        polygon->g3 = 0x80;
        polygon->b3 = 0x20;
    } else {
        polygon->r0 = 0x80;
        polygon->g0 = 0x80;
        polygon->b0 = 0;
        polygon->r1 = 0x80;
        polygon->g1 = 0x80;
        polygon->b1 = 0;
        polygon->r2 = 0x80;
        polygon->g2 = 0;
        polygon->b2 = 0;
        polygon->r3 = 0x80;
        polygon->g3 = 0;
        polygon->b3 = 0;
    }
    gauge_value--;
    right = screen_x + width;
    bottom = screen_y + height;
    polygon->v2 = texture_v + texture_delta_v;
    polygon->v3 = texture_v + texture_delta_v;
    polygon->sdk_unnamed_2 = texture_v;
    polygon->sdk_unnamed_3 = texture_v;
    polygon->x0 = screen_x;
    polygon->y0 = screen_y;
    polygon->x1 = right;
    polygon->y1 = screen_y;
    polygon->x2 = screen_x;
    polygon->y2 = bottom;
    polygon->x3 = right;
    polygon->y3 = bottom;
    left_u = texture_u + gauge_value * texture_delta_u;
    right_u = left_u + texture_delta_u;
    polygon->u1 = right_u;
    polygon->u3 = right_u;
    polygon->u0 = left_u;
    polygon->u2 = left_u;
    address = (unsigned int)polygon & 0xFFFFFF;
    ((PrimitiveTag *)polygon)->address = ordering_tag->p;
    ot_word = *(unsigned long *)ordering_tag;
    polygon++;
    gPacketCursor = (PACKET *)polygon;
    *(unsigned long *)ordering_tag = (ot_word & 0xFF000000) | address;
}

// FUNCTION: SBC1.BIN:0x80077B98
void Sbc1DrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int first_width = gSbc1DigitSizes[7].vx;
    int first_height = gSbc1DigitSizes[7].vy;
    SPRT *first_sprite = gSbc1DigitSprites + 7;
    int second_width = gSbc1DigitSizes[8].vx;
    SPRT *second_sprite = gSbc1DigitSprites + 8;
    int second_height = gSbc1DigitSizes[8].vy;

    SbcDrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    SbcDrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    Sbc1AppendDrawModeCopy(ordering_tag, gSbc1DigitDrawModes + 8);
}

// FUNCTION: SBC1.BIN:0x80077F54
void Sbc1HudNoOp(void)
{
    return;
}

// FUNCTION: SBC1.BIN:0x80077F5C
void Sbc1DrawQuadText(GsOT *ordering_table, char *text, int column, int row, int wrap)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprite = &gSbc1Fonts[gSbc1HudFont].sprite;
    int advance_x = gSbc1Fonts[gSbc1HudFont].advance_x;
    int advance_y = gSbc1Fonts[gSbc1HudFont].advance_y;
    DR_MODE *draw_mode = &gSbc1Fonts[gSbc1HudFont].draw_mode;
    int x;
    int y;

    if (column < 0) {
        x = -strlen(text) * sprite->w;
    } else {
        x = column * sprite->w - (gScreenWidth >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * sprite->h - (gScreenHeight >> 1);
    }
    Sbc1AppendQuadGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    Sbc1AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x800780B4
int Sbc1AppendQuadGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
                  int screen_x, int screen_y, int advance_x, int advance_y, int wrap)
{
    int glyph_count = 0;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    advance_x *= 2;
    advance_y *= 2;
    while (text[glyph_count]) {
        short column = text[glyph_count] & 0xF;
        short row = (text[glyph_count] >> 4) - 2;
        unsigned char texture_u = sprite->u0;
        unsigned char texture_v = sprite->v0;

        sprite->u0 += sprite->w * column;
        sprite->v0 += sprite->h * row;
        Sbc1AppendSpriteAsQuad(ordering_tag, sprite);
        sprite->x0 += advance_x;
        sprite->u0 = texture_u;
        sprite->v0 = texture_v;

        if (wrap) {
            if (sprite->x0 >= (gScreenWidth >> 1)) {
                sprite->x0 = screen_x;
                sprite->y0 += advance_y;
                if (sprite->y0 >= (gScreenHeight >> 1)) {
                    sprite->y0 = -(gScreenHeight >> 1);
                }
            }
        }
        glyph_count++;
    }
    return glyph_count;
}

// FUNCTION: SBC1.BIN:0x80078234
void Sbc1AppendSpriteAsQuad(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    POLY_FT4 *primitive = (POLY_FT4 *)gPacketCursor;
    int screen_x = sprite->x0;
    int screen_y = sprite->y0;
    int texture_u = sprite->u0;
    int texture_v = sprite->v0;
    int width = sprite->w;
    int height = sprite->h;

    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    primitive->clut = GetClut(0x3E0, 0x1CC);
    primitive->tpage = GetTPage(0, 0, 0x140, 0x100);
    primitive->r0 = sprite->r0;
    primitive->g0 = sprite->g0;
    primitive->b0 = sprite->b0;

    primitive->u0 = texture_u;
    primitive->v0 = texture_v;
    primitive->u1 = texture_u + (width - 1);
    primitive->v1 = texture_v;
    primitive->u2 = texture_u;
    primitive->v2 = texture_v + (height - 1);
    primitive->u3 = texture_u + (width - 1);
    primitive->v3 = texture_v + (height - 1);

    primitive->x0 = screen_x;
    primitive->y0 = screen_y;
    primitive->x1 = screen_x + width * 2;
    primitive->y1 = screen_y;
    primitive->x2 = screen_x;
    primitive->y2 = screen_y + height * 2;
    primitive->x3 = screen_x + width * 2;
    primitive->y3 = screen_y + height * 2;

    ((PrimitiveTag *)primitive)->address = ordering_tag->p;
    ordering_tag->p = (unsigned long)primitive;
    gPacketCursor += sizeof(*primitive);
}

// FUNCTION: SBC1.BIN:0x8007ABF8
PACKET *Sbc1AppendRating(GsOT_TAG *ordering_tag, PACKET *packet, int score_value, int *animation_counter, int paused)
{
    SbcScoreTextures textures = gSbc1RatingTextures;
    SbcScoreTimings timings = gSbc1RatingTimings;
    int frame = *animation_counter;
    int offset;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        gSbc1RatingScore = score_value;
        if (score_value < 0) {
            gSbc1RatingPhase = 6;
        } else if (score_value == 0) {
            gSbc1RatingPhase = 0;
        } else if (score_value < 600) {
            gSbc1RatingPhase = 1;
        } else if (score_value < 700) {
            gSbc1RatingPhase = 2;
        } else if (score_value < 800) {
            gSbc1RatingPhase = 3;
        } else if (score_value < 900) {
            gSbc1RatingPhase = 4;
        } else {
            gSbc1RatingPhase = 5;
        }
    }

    if (frame < timings.entries[gSbc1RatingPhase].enter) {
        switch (gSbc1RatingPhase) {
        case 0:
            if (frame < 5) {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc1RatingPhase],
                                       frame << 11, 0);
            } else {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc1RatingPhase],
                                       4096 + ((8 - frame) << 13) / 3, 0);
            }
            break;
        case 1:
        case 2:
            offset = timings.entries[gSbc1RatingPhase].enter - frame;
            packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, gSbc1RatingScore, -104);
            offset = timings.entries[gSbc1RatingPhase].enter - frame - 4;
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 24, &textures.entries[gSbc1RatingPhase],
                                   (frame << 12) / timings.entries[gSbc1RatingPhase].enter, 0);
            break;
        case 3:
        case 4:
            packet = Sbc1AppendRatingPulse(ordering_tag, packet, gSbc1RatingScore, frame);
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc1RatingPhase],
                                   (frame << 12) / timings.entries[gSbc1RatingPhase].enter,
                                   (timings.entries[gSbc1RatingPhase].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)func_8007BF20((void *)ordering_tag, (void *)packet, gSbc1RatingScore, frame);
            offset = timings.entries[gSbc1RatingPhase].enter - frame - 2;
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 36, &textures.entries[gSbc1RatingPhase],
                                   4096 + (timings.entries[gSbc1RatingPhase].enter - frame) * 368, 0);
            break;
        case 6:
            offset = timings.entries[gSbc1RatingPhase].enter - frame;
            packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, -gSbc1RatingScore, -104);
            offset = frame * frame - (timings.entries[gSbc1RatingPhase].enter - 1) *
                                     (timings.entries[gSbc1RatingPhase].enter - 1);
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &textures.entries[gSbc1RatingPhase], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[gSbc1RatingPhase].enter;
        switch (gSbc1RatingPhase) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[gSbc1RatingPhase].hold) {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc1RatingPhase], 4096, 0);
                packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, 0, -32, gSbc1RatingScore, -104);
            } else {
                frame -= timings.entries[gSbc1RatingPhase].hold;
                if (frame < timings.entries[gSbc1RatingPhase].exit) {
                    offset = frame * frame;
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, offset, -40, &textures.entries[gSbc1RatingPhase], 4096, 0);
                    packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, -offset, -32, gSbc1RatingScore, -104);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[gSbc1RatingPhase].hold) {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc1RatingPhase], 4096, 0);
            } else {
                frame -= timings.entries[gSbc1RatingPhase].hold;
                if (frame < timings.entries[gSbc1RatingPhase].exit) {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, frame * frame, -40, &textures.entries[gSbc1RatingPhase], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 6:
            if (frame < timings.entries[gSbc1RatingPhase].hold) {
                if (frame < 8) {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &textures.entries[gSbc1RatingPhase], 4096, 0);
                } else {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc1RatingPhase], 4096, 0);
                }
                packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, 0, -32, -gSbc1RatingScore, -104);
            } else {
                frame -= timings.entries[gSbc1RatingPhase].hold;
                if (frame < timings.entries[gSbc1RatingPhase].exit) {
                    packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, -frame * frame, -32, -gSbc1RatingScore, -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &textures.entries[gSbc1RatingPhase], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        }
    }
    if (*animation_counter >= 0 && !paused) {
        (*animation_counter)++;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007B55C
PACKET *Sbc1AppendScaledRotatedQuad(GsOT_TAG *ordering_table, PACKET *packet,
                       int screen_x, int screen_y, SpriteTexture *texture, int scale, int angle)
{
    POLY_FT4 *primitive = (POLY_FT4 *)packet;
    int sine, cosine;
    int left, top, right, bottom;
    int width, height;
    int x0, y0, x1, y1, x2, y2, x3, y3;
    unsigned char texture_u, texture_v;
    int cos_left, sin_top, sin_left, cos_top;
    int cos_right, sin_right, sin_bottom, cos_bottom;

    packet += sizeof(*primitive);
    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    if (angle) {
        sine = rsin(angle);
        cosine = rcos(angle);
        width = texture->w;
        height = texture->h;
        left = -width / 2;
        top = -height / 2;
        cos_left = cosine * left;
        sin_top = sine * top;
        sin_left = sine * left;
        cos_top = cosine * top;
        x0 = (((cos_left - sin_top) >> 12) * scale >> 12) + screen_x;
        y0 = (((sin_left + cos_top) >> 12) * scale >> 12) + screen_y;
        right = (width + 1) / 2;
        cos_right = cosine * right;
        sin_right = sine * right;
        x1 = (((cos_right - sin_top) >> 12) * scale >> 12) + screen_x;
        y1 = (((sin_right + cos_top) >> 12) * scale >> 12) + screen_y;
        bottom = (height + 1) / 2;
        sin_bottom = sine * bottom;
        cos_bottom = cosine * bottom;
        x2 = (((cos_left - sin_bottom) >> 12) * scale >> 12) + screen_x;
        y2 = (((sin_left + cos_bottom) >> 12) * scale >> 12) + screen_y;
        x3 = (((cos_right - sin_bottom) >> 12) * scale >> 12) + screen_x;
        y3 = (((sin_right + cos_bottom) >> 12) * scale >> 12) + screen_y;
        primitive->x0 = x0;
        primitive->y0 = y0;
        primitive->x1 = x1;
        primitive->y1 = y1;
        primitive->x2 = x2;
        primitive->y2 = y2;
        primitive->x3 = x3;
        primitive->y3 = y3;
    } else {
        primitive->x0 = primitive->x2 = ((-texture->w / 2) * scale >> 12) + screen_x;
        primitive->x1 = primitive->x3 = (((texture->w + 1) / 2) * scale >> 12) + screen_x;
        primitive->y0 = primitive->y1 = ((-texture->h / 2) * scale >> 12) + screen_y;
        primitive->y2 = primitive->y3 = (((texture->h + 1) / 2) * scale >> 12) + screen_y;
    }
    texture_u = texture->u;
    primitive->u0 = primitive->u2 = texture_u;
    primitive->u1 = primitive->u3 = texture_u + (unsigned char)texture->w;
    texture_v = texture->v;
    primitive->v0 = primitive->v1 = texture_v;
    primitive->v2 = primitive->v3 = texture_v + (unsigned char)texture->h;
    if (scale > 0x1000) {
        primitive->u1--;
        primitive->u3--;
        primitive->v2--;
        primitive->v3--;
    }
    primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
    primitive->tpage = texture->tpage;
    primitive->clut = texture->clut;
    ((PrimitiveTag *)primitive)->address = ordering_table->p;
    ordering_table->p = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007B934
PACKET *Sbc1AppendClippedRatingDigits(GsOT_TAG *ordering_tag, PACKET *packet,
                     int screen_x, int screen_y, int number, int left)
{
    int position;
    int quotient;
    SPRT *sprite;
    DR_TPAGE *page;

    if (screen_x >= left) {
        for (position = 0; screen_x - position >= left;) {
            sprite = (SPRT *)packet;
            packet += sizeof(SPRT);
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            quotient = number / 10;
            sprite->x0 = screen_x - position;
            position += 12;
            sprite->w = 12;
            sprite->h = 16;
            sprite->v0 = 0xb0;
            sprite->clut = 0x7332;
            sprite->y0 = screen_y;
            sprite->b0 = 128;
            sprite->g0 = 128;
            sprite->r0 = 128;
            sprite->u0 = (number - quotient * 10) * 12 + 128;
            number = quotient;
            ((PrimitiveTag *)sprite)->address = ordering_tag->p;
            ordering_tag->p = (unsigned long)sprite;
            if (number <= 0) break;
        }
    }
    screen_x += 12;
    if (screen_x >= left) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 24;
        sprite->h = 16;
        sprite->u0 = 0x90;
        sprite->v0 = 0x2c;
        sprite->clut = 0x7332;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        sprite->b0 = 128;
        sprite->g0 = 128;
        sprite->r0 = 128;
        ((PrimitiveTag *)sprite)->address = ordering_tag->p;
        ordering_tag->p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ordering_tag->p;
        ordering_tag->p = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007BB88
PACKET *Sbc1AppendRatingPulse(GsOT_TAG *ordering_tag, PACKET *packet, int number, int frame)
{
    int delay = 8;
    int scale;
    int width, height;
    int screen_x;
    POLY_FT4 *polygon;

    scale = frame - delay;
    if (scale >= 0) {
        scale = scale < 4 ? scale * 0x780 : 0x1000;
        width = (scale * 24) >> 12;
        height = (scale * 16) >> 12;
        polygon = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)polygon)->length = 9;
        polygon->code = 0x2c;
        polygon->x0 = polygon->x2 = 24 - width / 2;
        polygon->x1 = polygon->x3 = 24 + (width + 1) / 2;
        polygon->y0 = polygon->y1 = -24 - height / 2;
        polygon->y2 = polygon->y3 = -24 + (height + 1) / 2;
        polygon->u0 = polygon->u2 = 0x90;
        polygon->u1 = polygon->u3 = 0xa8;
        polygon->v0 = polygon->v1 = 0x2c;
        polygon->v2 = polygon->v3 = 0x3c;
        if (scale > 0x1000) {
            polygon->u1--;
            polygon->u3--;
            polygon->v2--;
            polygon->v3--;
        }
        polygon->clut = 0x7332;
        polygon->tpage = 0x16;
        polygon->r0 = polygon->g0 = polygon->b0 = 128;
        ((PrimitiveTag *)polygon)->address = ordering_tag->p;
        ordering_tag->p = (unsigned long)polygon;
    }
    screen_x = 6;
    do {
        delay -= 2;
        scale = frame - delay;
        if (scale >= 0) {
            scale = scale < 4 ? scale * 0x800 : 0x1000;
            width = (scale * 12) >> 12;
            height = (scale * 16) >> 12;
            polygon = (POLY_FT4 *)packet;
            packet += sizeof(POLY_FT4);
            ((PrimitiveTag *)polygon)->length = 9;
            polygon->code = 0x2c;
            polygon->x0 = polygon->x2 = screen_x - width / 2;
            polygon->x1 = polygon->x3 = screen_x + (width + 1) / 2;
            polygon->y0 = polygon->y1 = -24 - height / 2;
            polygon->y2 = polygon->y3 = -24 + (height + 1) / 2;
            polygon->u0 = polygon->u2 = (number % 10) * 12 + 128;
            polygon->u1 = polygon->u3 = (number % 10) * 12 + 140;
            polygon->v0 = polygon->v1 = 0xb0;
            polygon->v2 = polygon->v3 = 0xc0;
            if (scale > 0x1000) {
                polygon->u1--;
                polygon->u3--;
                polygon->v2--;
                polygon->v3--;
            }
            polygon->clut = 0x7332;
            polygon->tpage = 0x16;
            polygon->r0 = polygon->g0 = polygon->b0 = 128;
            ((PrimitiveTag *)polygon)->address = ordering_tag->p;
            ordering_tag->p = (unsigned long)polygon;
        }
        number /= 10;
        screen_x -= 12;
    } while (number > 0);
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007C354
PACKET *Sbc1AppendAnimatedMessage(GsOT_TAG *ordering_tag, PACKET *packet, int message_id, int *animation_counter, int paused)
{
    BpMessageTextures textures = gSbc1MessageTextures;
    DisplayTextureSet3 variants = gSbc1MessageVariants;
    BpBounceTiming timing = gSbc1MessageBounceTiming;
    int frame = *animation_counter;
    int group;
    int mode;
    int alternate;
    int work;
    int height;

    if (frame < 0) return packet;
    if (frame == 0) {
        gSbc1MessageBounceIndex = 3;
        gSbc1MessageBounceTimer = timing.frames[3];
    }
    mode = message_id % 4;
    group = message_id / 4;
    alternate = group == 1;
    if (frame == 0 && group == 2) {
        frame = 36;
        *animation_counter = frame;
    }
    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                6, (5 - frame) * 223 / 5 - 63, -47, &textures.entries[alternate]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                gSbc1BannerSpacing[frame], -63, -47, &textures.entries[alternate]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                0, -63, -47, &textures.entries[alternate]);
    } else {
        frame -= 20;
        switch (mode) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
            } else *animation_counter = -1;
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                            6, -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
                work = 12 - frame;
                height = -work * work * 3 / 4;
                if (message_id != 13) {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, height - 5,
                            &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, height - 5,
                            &variants.entries[gSbc1MessageVariant], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (message_id != 13) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                            0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                            0, -variants.entries[gSbc1MessageVariant].w / 2, -44,
                            &variants.entries[gSbc1MessageVariant]);
                }
            } else *animation_counter = -1;
            break;
        case 2:
            if (frame < 11) {
                work = frame * frame - 100;
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, frame * frame - 144, &textures.entries[3]);
                if (group != 2) {
                    packet = Sbc1AppendStretchedQuad(ordering_tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
            } else if ((frame -= 11) < 34) {
                work = (frame - gSbc1MessageBounceTimer + 1) * (frame - gSbc1MessageBounceTimer + 1) -
                       timing.frames[gSbc1MessageBounceIndex] * timing.frames[gSbc1MessageBounceIndex];
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, work - 44, &textures.entries[3]);
                if (group < 2) {
                    packet = Sbc1AppendStretchedQuad(ordering_tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
                if (work >= 0) {
                    gSbc1MessageBounceIndex--;
                    gSbc1MessageBounceTimer = timing.frames[gSbc1MessageBounceIndex] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, -44, &textures.entries[3]);
            } else *animation_counter = -1;
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        6, (5 - frame) * 223 / 5 - 63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                            6, -frame * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        gSbc1BannerSpacing[frame], -63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                            6, -(frame + 5) * 223 / 5 - 63, -47, &textures.entries[alternate]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, -44, &textures.entries[4]);
            } else *animation_counter = -1;
            break;
        default:
            *animation_counter = -1;
            break;
        }
    }
    if (*animation_counter >= 0 && paused == 0) ++*animation_counter;
    return packet;
}

// FUNCTION: SBC1.BIN:0x8007CC94
PACKET *Sbc1AppendStretchedQuad(GsOT_TAG *ordering_tag, PACKET *packet, int screen_y,
                      SpriteTexture *texture, int height)
{
    POLY_FT4 *polygon = (POLY_FT4 *)packet;
    unsigned char texture_u, texture_v;
    int bottom;

    ((PrimitiveTag *)polygon)->length = 9;
    polygon->code = 0x2C;
    polygon->x0 = polygon->x2 = -texture->w / 2;
    polygon->x1 = polygon->x3 = (texture->w + 1) / 2;
    bottom = (texture->h + 1) / 2 + screen_y;
    polygon->y2 = polygon->y3 = bottom;
    polygon->y0 = polygon->y1 = bottom + height;
    texture_u = texture->u;
    polygon->u0 = polygon->u2 = texture_u;
    texture_u += (unsigned char)texture->w;
    polygon->u1 = polygon->u3 = texture_u;
    texture_v = texture->v;
    polygon->v0 = polygon->v1 = texture_v;
    texture_v += (unsigned char)texture->h;
    polygon->v2 = polygon->v3 = texture_v;
    polygon->clut = texture->clut;
    polygon->tpage = texture->tpage;
    polygon->r0 = polygon->g0 = polygon->b0 = 0x80;
    ((PrimitiveTag *)polygon)->address = ordering_tag->p;
    ordering_tag->p = (unsigned long)polygon;
    return (PACKET *)(polygon + 1);
}

// FUNCTION: SBC1.BIN:0x8007DD0C
void Sbc1StartSampleFade(int sample, int fade_in_duration, short volume)
{
    gSbc1FadeInDuration = fade_in_duration;
    gSbc1FadeOutDuration = -1;
    gSbc1FadeTargetVolume = volume;
    gSbc1FadeElapsed = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: SBC1.BIN:0x8007DD60
int Sbc1UpdateSampleFade(int fade_out_duration, int single_step)
{
    int volume;

    if (fade_out_duration > 0) {
        gSbc1FadeOutDuration = fade_out_duration;
        gSbc1FadeInDuration = -1;
        gSbc1FadeElapsed = 0;
    }

    if ((gSbc1FadeInDuration > 0 && gSbc1FadeElapsed < gSbc1FadeInDuration) ||
        (gSbc1FadeOutDuration > 0 && gSbc1FadeElapsed < gSbc1FadeOutDuration)) {
        gSbc1FadeElapsed++;
    } else {
        gSbc1FadeElapsed = 0;
    }

    if (gSbc1FadeInDuration > 0) {
        if (gSbc1FadeElapsed < gSbc1FadeInDuration) {
            if (!single_step) {
                gSbc1FadeElapsed++;
            }
            volume = gSbc1FadeTargetVolume * gSbc1FadeElapsed / gSbc1FadeInDuration;
        } else {
            volume = gSbc1FadeTargetVolume;
            gSbc1FadeInDuration = -1;
        }
    } else if (fade_out_duration > 0) {
        if (gSbc1FadeElapsed < gSbc1FadeOutDuration) {
            if (!single_step) {
                gSbc1FadeElapsed++;
            }
            volume = gSbc1FadeTargetVolume * (gSbc1FadeOutDuration - gSbc1FadeElapsed) / gSbc1FadeOutDuration;
        } else {
            gSbc1FadeOutDuration = -1;
            volume = 0;
        }
    } else {
        volume = gSbc1FadeTargetVolume;
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: SBC1.BIN:0x8007DF50
void Sbc1StopFadingSample(void)
{
    gSbc1FadeInDuration = -1;
    gSbc1FadeOutDuration = -1;
    gSbc1FadeTargetVolume = 0;
    gSbc1FadeElapsed = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: SBC1.BIN:0x800837CC
void Sbc1EncodeKidBlocks(unsigned char *source, BpKidHeader *destination, unsigned int source_size,
                   unsigned int capacity, unsigned char block_size)
{
    unsigned char previous[256];
    unsigned char *input = source;
    unsigned char *output = (unsigned char *)(destination + 1);
    unsigned char *mask = output;
    unsigned char *end = (unsigned char *)destination + capacity;
    int mask_size = block_size / 8 + (block_size % 8 != 0);
    int previous_index;
    int byte_index;

    destination->magic[0] = 'K';
    destination->magic[1] = 'i';
    destination->magic[2] = 'd';
    destination->blockSize = block_size;

    for (previous_index = 0; previous_index < mask_size; previous_index++)
        mask[previous_index] = 0;
    output += mask_size;
    for (previous_index = 0; previous_index < block_size; previous_index++) {
        output[previous_index] = previous[previous_index] = input[previous_index];
        byte_index = previous_index / 8;
        mask[byte_index] |= 1 << (previous_index % 8);
    }
    input += block_size;
    output += block_size;

    while (input - source < source_size && output < end) {
        mask = output;
        for (previous_index = 0; previous_index < mask_size; previous_index++)
            mask[previous_index] = 0;
        output += mask_size;
        for (previous_index = 0; previous_index < block_size && output < end; previous_index++) {
            if (input - source + previous_index < source_size && input[previous_index] != previous[previous_index]) {
                *output++ = previous[previous_index] = input[previous_index];
                byte_index = previous_index / 8;
                mask[byte_index] |= 1 << (previous_index % 8);
            }
        }
        input += block_size;
    }
    destination->encodedSize = output - (unsigned char *)destination;
}

// FUNCTION: SBC1.BIN:0x800839D0
unsigned int func_800839D0(void *data)
{
    BpRelativeTableHeader *table = data;
    unsigned int *base = (unsigned int *)table;
    unsigned int count = table->count;
    unsigned int offset;
    unsigned int *source;
    unsigned int **destination;
    int i;

    if (table->relocation != 0 && table->relocation < 255) {
        i = 1;
        if (count != 0) {
            source = (unsigned int *)(table + 1);
            destination = (unsigned int **)table;
            do {
                offset = *source++;
                destination[i] = base + offset;
                i++;
            } while (i <= (int)count);
        }
        table->relocation = 0;
    }
    return count;
}

// FUNCTION: SBC1.BIN:0x80083A2C
int Sbc1DecodeKidBlocks(BpKidHeader *source_kid_header, unsigned char *output)
{
    unsigned char previous[256];
    unsigned char *input = (unsigned char *)(source_kid_header + 1);
    unsigned char *mask = input;
    unsigned char block_size = source_kid_header->blockSize;
    unsigned int encoded_size = source_kid_header->encodedSize;
    int mask_size = block_size / 8 + (block_size % 8 != 0);
    int previous_index;
    int byte_index;

    /* The first block must provide every byte used by later blocks. */
    for (previous_index = 0; previous_index < block_size; previous_index++) {
        byte_index = previous_index / 8;
        if (!((mask[byte_index] >> (previous_index % 8)) & 1))
            break;
    }
    if (previous_index < block_size)
        return 0;

    while (input - (unsigned char *)source_kid_header < encoded_size) {
        mask = input;
        input += mask_size;
        for (previous_index = 0; previous_index < block_size; previous_index++) {
            byte_index = previous_index / 8;
            if ((mask[byte_index] >> (previous_index % 8)) & 1)
                output[previous_index] = previous[previous_index] = *input++;
            else
                output[previous_index] = previous[previous_index];
        }
        output += block_size;
    }
    return -1;
}

// FUNCTION: SBC1.BIN:0x80088098
int Sbc1FormatPaddedInteger(int number, char *buffer, int width, char pad)
{
    int digit_index;
    int write_index;
    int nonnegative;
    char saved_character;

    if (number < 0) {
        nonnegative = 0;
        number = -number;
    } else {
        nonnegative = -1;
    }

    for (digit_index = 0; number > 0 && (width <= 0 || digit_index < width); digit_index++) {
        buffer[digit_index] = number % 10 + '0';
        number /= 10;
    }
    if (width <= 0)
        width = digit_index;
    if (digit_index == 0)
        buffer[digit_index++] = '0';
    for (; digit_index < width; digit_index++)
        buffer[digit_index] = pad;

    for (digit_index = 0; digit_index < width / 2; digit_index++) {
        saved_character = buffer[digit_index];
        buffer[digit_index] = buffer[width - digit_index - 1];
        buffer[width - digit_index - 1] = saved_character;
    }
    buffer[width] = '\0';

    if (pad == '\0') {
        digit_index = 0;
        while (buffer[digit_index] == '\0')
            digit_index++;
        write_index = 0;
        while (buffer[digit_index] != '\0')
            buffer[write_index++] = buffer[digit_index++];
        buffer[write_index] = buffer[digit_index];
    }
    return nonnegative;
}

// FUNCTION: SBC1.BIN:0x8008861C
void Sbc1ResetFonts(void)
{
    int font_index;
    int offset;
    int unset;

    gSbc1FontCount = 0;
    font_index = 0;
    unset = -1;
    for (offset = 0; font_index < 8; font_index++) {
        *(short *)((unsigned char *)&((SbcFontInit *)gSbc1Fonts)->width + offset) = 0;
        *(short *)((unsigned char *)&((SbcFontInit *)gSbc1Fonts)->height + offset) = 0;
        *(int *)((unsigned char *)&((SbcFontInit *)gSbc1Fonts)->texture_x + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)gSbc1Fonts)->texture_y + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)gSbc1Fonts)->clut_x + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)gSbc1Fonts)->clut_y + offset) = unset;
        offset += sizeof(SbcFontInit);
    }
}

// FUNCTION: SBC1.BIN:0x80088690
int Sbc1RegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int blend_mode)
{
    BpFont *font;
    int font_index;
    int y;

    if (gSbc1FontCount < 8) {
        font = &gSbc1Fonts[gSbc1FontCount];
        Sbc1LoadTimSprite(tim, &font->sprite, &font->draw_mode, blend_mode);
        font->sprite.w = width;
        font->sprite.h = height;

        tim++;
        if ((*tim >> 3) & 1) {
            tim++;
            (*(long *)&font->clut_x) = ((unsigned short *)tim)[2];
            (*(long *)&font->clut_y) = ((unsigned short *)tim)[3];
            tim += *tim / 4;
        } else {
            tim++;
        }
        (*(long *)&font->texture_x) = ((unsigned short *)tim)[2];
        font_index = gSbc1FontCount++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        (*(long *)&font->texture_y) = y;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: SBC1.BIN:0x80088D98
void Sbc1ResetLightParameters(void)
{
    gSbc1UpMask = 0x1000;
    gSbc1DownMask = 0x4000;
    gSbc1LeftMask = 0x8000;
    gSbc1RightMask = 0x2000;
    gSbc1TriangleMask = 0x10;
    gSbc1CrossMask = 0x40;
    gSbc1SquareMask = 0x80;
    gSbc1CircleMask = 0x20;
    gSbc1Bit9Mask = 0x200;
    gSbc1Bit10Mask = 0x400;
    gSbc1SelectMask = 0x100;
    gSbc1R1Mask = 8;
    gSbc1R2Mask = 2;
    gSbc1L1Mask = 4;
    gSbc1L2Mask = 1;
    gSbc1StartMask = 0x800;
}

// FUNCTION: SBC1.BIN:0x80089394
void Sbc1LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *draw_mode, int blend_mode)
{
    RECT rectangle;
    int texture_depth;
    int pixels_per_word;

    SetSprt(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;

    tim++;
    texture_depth = *tim & 3;
    if ((*tim >> 3) & 1) {
        tim++;
        rectangle.x = tim[1];
        rectangle.y = tim[1] >> 16;
        rectangle.w = tim[2];
        rectangle.h = tim[2] >> 16;
        sprite->clut = GetClut(rectangle.x, rectangle.y);
        LoadImage(&rectangle, tim + 3);
        tim += *tim / 4;
    } else {
        tim++;
    }

    switch (texture_depth) {
    case 0:
        pixels_per_word = 4;
        break;
    case 1:
        pixels_per_word = 2;
        break;
    default:
        pixels_per_word = 1;
        break;
    }

    rectangle.x = tim[1];
    rectangle.y = tim[1] >> 16;
    rectangle.w = tim[2];
    rectangle.h = tim[2] >> 16;
    sprite->w = rectangle.w * pixels_per_word;
    sprite->h = rectangle.h;
    sprite->u0 = (rectangle.x - (rectangle.x & 0xFFC0)) * pixels_per_word;
    sprite->v0 = rectangle.y;
    SetDrawMode(draw_mode, 0, 0, GetTPage(texture_depth, blend_mode, rectangle.x & 0xFFC0, rectangle.y & 0xFF00), 0);
    LoadImage(&rectangle, tim + 3);
}

// FUNCTION: SBC1.BIN:0x8005AF40
void func_8005AF40(int selection, int enabled, int option, int fourth, int load_mode)
{
    int i;
    int tag_offset;
    int selected_character;
    int first_ot;
    int second_ot;
    short *defaults;
    BpInputEntry *input;
    BpInputEntry *settings;
    int rider_option;
    SbcResetView *view;
    int player;
    int character;
    int tuning;
    SbcCourseRecord *entry;
    int player_enabled;

    gSbc1RunState = 0;
    selected_character = ((BpInputEntry *)gSbc1Selection->unknown_00)->value;
    Sbc1UpdateRunAccumulator(0, 0);
    gSbc1RunTimer = -1;
    Sbc1SetRunMode(2);
    gSbc1ScratchOffset = 0;

    /* Each player has a pair of ordering tables. */
    i = 0;
    tag_offset = 0;
    first_ot = 0;
    second_ot = 1;
    do {
        Sbc1InitializeOrderingTable(&gSbc1OrderingTables[first_ot],
                      *(GsOT_TAG **)((char *)&gSbc1FirstOrderingTableTags + tag_offset), 11);
        first_ot += 2;
        i++;
        Sbc1InitializeOrderingTable(&gSbc1OrderingTables[second_ot],
                      *(GsOT_TAG **)((char *)&gSbc1SecondOrderingTableTags + tag_offset), 11);
        second_ot += 2;
        tag_offset += 2 * sizeof(GsOT_TAG *);
    } while (i < 1);
    Sbc1ConfigureViewports(0);

    i = 0;
    defaults = gSbc1ModePairs;
    settings = (BpInputEntry *)gSbc1Selection->unknown_00;
    do {
        view = (SbcResetView *)((char *)gSbc1RunSettings + i * sizeof(SbcResetRecord));
        if (i == selected_character) {
            tuning = settings->mode;
            view->record.count = tuning;
        } else {
            tuning = *defaults;
            view->record.count = tuning;
        }
        i++;
        defaults++;
    } while (i < 8);

    i = 0;
    do {
        player = 0;
        if (i != 0) {
            player = i != 2;
        }
        input = (BpInputEntry *)gSbc1Selection->unknown_00 + player;
        character = input->value;
        tuning = input->mode;
        rider_option = -1;
        if (i != 0) {
            character = ~character;
        }
        Sbc1ConfigureRider(&D_8008E678[i], i, character, tuning, rider_option,
                      (char *)&D_8008E678[i] + 0x80,
                      (char *)&D_8008E678[i] + 0x380,
                      (char *)&D_8008E678[i] + 0xD80);
        if (i == 0) {
            D_8008E678[i].unknown_5b = 0x80;
        }
        i++;
    } while (i < 1);

    i = 0;
    player_enabled = enabled;
    D_8008E674 = gSbc1PlayerCompanion;
    do {
        func_80063E1C((&gSbc1Players)[i], (&gSbc1PlayerCompanion)[i], player_enabled, 6, 0, load_mode);
        func_8005F060((&gSbc1Players)[i], &D_8008E678[i], 0, 0);
        i++;
    } while (i < 1);

    D_8008F950 = D_8008BEF0[selection];
    i = 0;
    entry = D_8008F950;
    do {
        entry->active = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);
    D_8008F954 = -1;

    gSbc1AdditiveIntensity = 0;
    ((unsigned char *)&gSbc1AdditiveFadeTile.tag)[3] = 3;
    gSbc1AdditiveFadeTile.code = 0x60;
    gSbc1AdditiveFadeTile.r0 = 0;
    gSbc1AdditiveFadeTile.g0 = 0;
    gSbc1AdditiveFadeTile.b0 = 0;
    gSbc1AdditiveFadeTile.code |= 2;
    gSbc1AdditiveFadeTile.x0 = -gScreenWidth / 2;
    gSbc1AdditiveFadeTile.y0 = -gScreenHeight / 2;
    gSbc1AdditiveFadeTile.w = gScreenWidth;
    gSbc1AdditiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gSbc1AdditiveDrawMode, 0, 0, GetTPage(0, 1, 0, 0), 0);

    gSbc1SubtractiveIntensity = 0;
    ((unsigned char *)&gSbc1SubtractiveFadeTile.tag)[3] = 3;
    gSbc1SubtractiveFadeTile.code = 0x60;
    gSbc1SubtractiveFadeTile.r0 = 0;
    gSbc1SubtractiveFadeTile.g0 = 0;
    gSbc1SubtractiveFadeTile.b0 = 0;
    gSbc1SubtractiveFadeTile.code |= 2;
    gSbc1SubtractiveFadeTile.x0 = -gScreenWidth / 2;
    gSbc1SubtractiveFadeTile.y0 = -gScreenHeight / 2;
    gSbc1SubtractiveFadeTile.w = gScreenWidth;
    gSbc1SubtractiveFadeTile.h = gScreenHeight;
    i = 5;
    SetDrawMode(&gSbc1SubtractiveDrawMode, 0, 0, GetTPage(0, 2, 0, 0), 0);

    do {
        D_80090DC8[i] = 0;
        i--;
    } while (i >= 0);
    D_80090DC8[2] = D_8008A6A8;
    D_80090DC8[5] = D_8008A6B4;
    gSbc1ViewMode = option;
    gSbc1PlayerViewFlags = fourth;

    i = 6;
    switch (selection) {
    case 2:
        gSbc1SceneDepthLimit = i;
        break;
    case 8:
        gSbc1SceneDepthLimit = 10;
        break;
    default:
        gSbc1SceneDepthLimit = 12;
        break;
    }

    i = 4;
    gSbc1ScreenScale.vx = 0x1000;
    gSbc1ScreenScale.vy = 0x1000;
    gSbc1ScreenScale.vz = 0x1000;
    D_8008E618.vx = 0x1000 >> gSbc1ObjectDepthShift;
    D_8008E618.vy = D_8008E618.vx;
    D_8008E618.vz = D_8008E618.vx;
    do {
        gSbc1CheckpointTimes[i] = 0;
        i--;
    } while (i >= 0);
}

// FUNCTION: SBC1.BIN:0x8005B480
int func_8005B480(void)
{
    CVECTOR color;
    int i;
    void *allocation;
    CVECTOR *selected_color;
    int alternate;
    int byte_offset;
    int allocation_size;

    color = D_8008A6BC;
    i = 0;
    do {
        (&gSbc1Players)[i] = AllocateFromHeapStart(sizeof(BpPlayer));
        allocation = AllocateFromHeapStart(0x1B8);
        (&gSbc1PlayerCompanion)[i] = allocation;
        if ((&gSbc1Players)[i] == 0) {
            goto fail;
        }
        if (allocation == 0) {
            return 0;
        }
        selected_color = 0;
        if (gSbc1Selection->selection == 6) {
            selected_color = &color;
        }
        (&gSbc1Players)[i]->effects = Sbc1AllocateTrail(8, selected_color);
        Sbc1ResetTrail((&gSbc1Players)[i]->effects);
        (&gSbc1Players)[i]->buffer_1f4 = D_8008E678[0].unknown_0080 + i * sizeof(BpRider);
        (&gSbc1Players)[i]->buffer_1f8 = D_8008E678[0].unknown_0080 + 0x300 + i * sizeof(BpRider);
        (&gSbc1Players)[i]->buffer_1fc = D_8008E678[0].unknown_0080 + 0xD00 + i * sizeof(BpRider);
        alternate = i != 0;
        Sbc1SetupRiderAnimation((BpSetupState *)((&gSbc1Players)[i]->unknown_0000 + 0x1E4),
                      (int)((unsigned char *)(&gSbc1Players)[i] + 0xC58), alternate, 0);
        i++;
    } while (i < 1);
    allocation_size = 0x20C0;
    i = 0;
    byte_offset = 0;
    do {
        GsOT_TAG *tags;

        tags = AllocateFromHeapStart(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&gSbc1FirstOrderingTableTags + byte_offset) = tags;
        if (tags == 0) {
            return 0;
        }
        tags = AllocateFromHeapStart(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&gSbc1SecondOrderingTableTags + byte_offset) = tags;
        i++;
        if (tags == 0) {
            goto fail;
        }
        byte_offset += 2 * sizeof(GsOT_TAG *);
    } while (i < 1);
    gSbc1RunWorkspace = AllocateFromHeapStart(20 * sizeof(*gSbc1RunWorkspace));
    if (gSbc1RunWorkspace == 0) {
        goto fail;
    }
    gSbc1CourseColorIndex = gGameState.selected_record;
    Sbc1CreateSkyRings(gSbc1CourseColors[gSbc1CourseColorIndex].sky.r,
                  gSbc1CourseColors[gSbc1CourseColorIndex].sky.g,
                  gSbc1CourseColors[gSbc1CourseColorIndex].sky.b,
                  gSbc1RaceSkyAngles[gSbc1CourseColorIndex].heading,
                  gSbc1RaceSkyAngles[gSbc1CourseColorIndex].pitch);
    return -1;
fail:
    return 0;
}

// FUNCTION: SBC1.BIN:0x8005BC78
int func_8005BC78(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short range;
    short result;
    unsigned int buttons;
    /* Reused for the OT index, input sample, saved flags and nearby player slot. */
    unsigned int input_work;
    unsigned int previous_buttons;
    unsigned int pressed;
    BpViewState *control;
    int phase;
    SbcCourseRecord *event;
    int index;
    SbcRacePlayer *player;
    SbcRacePlayer **players;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short lap_count;
    short lap;
    /* Menu X, race time and course ID have disjoint lifetimes. */
    int scratch;
    int frame_or_time;
    short section;
    int state;
    unsigned int buttons2;
    SbcRacePlayer *primary;
    int selection;
    int can_pause;
    int resume_state;
    int menu_result;
    int pause_controller;
    int previous_remaining;
    int idle_frames;
    unsigned short volume;
    short finish_fade;
    int fade_step;
    int fade_start;

    buttons = 0;
    menu_result = -1;
    buttons2 = 0;
    pause_controller = -1;
    previous_remaining = 0;
    idle_frames = 0x96;
    {
        SbcExpiryFrames expiry_frames = { 150, 150 };

        fade_step = 5;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (SbcRacePlayer *)gSbc1Players;
        volume = 0;
        finish_fade = 0;
        selection = *(short *)gSbc1Selection;
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        gSbc1GameplayMode = mode;
        PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
        func_8007D680(4, 0);
        gSbc1RunAccumulator = primary->lap_times[0] + *gSbc1CourseValues;
        PlayCdAudioTrack(0xe, 2);
        func_8005F5C8(-1);
        func_80081374(1, gSbc1RunSettings, &gSbc1RaceRankings.player_by_rank[0], selection);
        gSbc1PacketBuffers[0] = (PACKET *)AllocateFromHeapStart(120000);
        if (gSbc1PacketBuffers[0] != 0) {
            gSbc1PacketBuffers[1] = (PACKET *)AllocateFromHeapStart(120000);
        }
        ExchangeSerialByte(-1, 2);
        if (end_frame == 0) {
            gSbc1GameplayMode = 2;
        }
        if (gSbc1GameplayMode == 2) {
            state = 0;
            Sbc1RunPlayerSequence((BpPlayer *)primary, 0, 4);
            index = 0;
            do {
                player = (SbcRacePlayer *)(&gSbc1Players)[index];
                range = player->lap + 1;
                player->lap = range;
                player->lap_times[(short)range] = 0;
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time)
                    player->surfaces[frame_or_time].kind = 0;
                ++index;
            } while (index < 1);
        } else {
            state = 3;
            if (gSbc1GameplayMode != 8)
                Sbc1SetCameraState((BpPlayer *)primary, 5);
            Sbc1RunPlayerSequence((BpPlayer *)primary, 0, 3);
            index = 0;
            do {
                player = (SbcRacePlayer *)(&gSbc1Players)[index];
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time)
                    player->surfaces[frame_or_time].kind = 0;
                ++index;
            } while (index < 1);
            fade_step = 0xff / (phase - fade_start);
        }

        D_8008E674->unknown_02 = D_8008E674->state;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;

        /* Run frames until an exit request is posted. */
        while (!gSbc1RunState) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gSbc1PacketBuffers[buffer]);
                ot = &gSbc1OrderingTables[buffer];
                do {
                    (&gSbc1ActiveOrderingTable)[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    input_work++;
                } while ((int)input_work < 1);
            }
            {
                unsigned int sample = Sbc1ReadBothControllers();
                previous_buttons = buttons;
                buttons = sample;
            }
            input_work = Sbc1IgnoreButtons(buttons);
            previous_buttons2 = buttons2;
            buttons2 = input_work;

            /* Modes 6 to 8 read the recorded input for the current frame. */
            if (gSbc1GameplayMode < 9) {
                index = 0;
                if (gSbc1GameplayMode <= 5)
                    goto use_controller;

                do {
                    player = (SbcRacePlayer *)(&gSbc1Players)[index];
                    frame_or_time = player->frame;
                    ++index;
                    player->surfaces[0].kind = player->input_history[frame_or_time];
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = (SbcRacePlayer **)&gSbc1Players;
                do {
                    player = *players;
                    if ((index == 0) || (player->playback == 0)) {
                        player->surfaces[0].kind = buttons;
                    } else {
                        frame_or_time = player->frame;
                        player->surfaces[0].kind = player->input_history[frame_or_time];
                    }
                    ++players;
                    ++index;
                } while (index < 1);
            }

            draw_ot = gSbc1ActiveOrderingTable;
            shade = gSbc1AdditiveIntensity;
            if (shade != 0) {
                gSbc1AdditiveFadeTile.r0 = shade;
                gSbc1AdditiveFadeTile.g0 = shade;
                gSbc1AdditiveFadeTile.b0 = shade;
                *(TILE *)gPacketCursor = gSbc1AdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                Sbc1AppendDrawModeCopy(&draw_ot->org[3], &gSbc1AdditiveDrawMode);
            }
            draw_ot = gSbc1ActiveOrderingTable;
            shade = primary->shade;
            if (shade != 0) {
                gSbc1AdditiveFadeTile.r0 = shade;
                gSbc1AdditiveFadeTile.g0 = shade;
                gSbc1AdditiveFadeTile.b0 = shade;
                *(TILE *)gPacketCursor = gSbc1AdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                Sbc1AppendDrawModeCopy(&draw_ot->org[3], &gSbc1AdditiveDrawMode);
            }
            if (gSbc1GameplayMode == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((gSbc1AudioSettings->values[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        gSbc1HudPolygonFrame = -(unsigned int)(gSbc1HudPolygonFrame == 0);
                    }
                    if ((gSbc1AudioSettings->values[0] != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        gSbc1ViewMode = -(unsigned short)(gSbc1ViewMode != -1);
                    }
                }
            } else {
                index = 0;
                if (gSbc1AdditiveIntensity == 0) {
                    if (gSbc1GameplayMode == 8) {
                        index = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                               (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = primary->frame;
                    phase = fade_start + 0xff / fade_step;
                    if (primary->finish_frame < phase) {
                        fade_step = 0xff / (primary->finish_frame - fade_start);
                    }
                }
                if (fade_start <= primary->frame) {
                    if (primary->frame == fade_start) {
                        FadeCdAudio(4);
                    }
                    limit = gSbc1AdditiveIntensity + fade_step;
                    limit = limit > 0xff ? 0xff : limit;
                    gSbc1AdditiveIntensity = (unsigned char)limit;
                    if (limit == 0xff) {
                        gSbc1RunState = 3;
                    }
                }
            }
            if (((gSbc1FirstControllerState != 0) && (state == 0)) && (D_8008E674->state != 3)) {
                state = 2;
                resume_state = 0;
                menu_result = -1;
                pause_controller = -1;
                Sbc1PauseGameplayAudio();
            }
            switch (state) {
            case 0:
            case 3:
                /* Advance each player while preserving temporary control flags. */
                if ((can_pause != 0) && (D_8008E674->state != 3)) {
                    if (((buttons ^ previous_buttons) & buttons & 0x800) != 0) {
                        resume_state = state;
                        state = 2;
                        menu_result = -1;
                        pause_controller =
                            -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        QueueSample(0x16, 0x80);
                        Sbc1PauseGameplayAudio();
                    }
                }
                for (index = 0; index < 1; ++index) {
                    player = (SbcRacePlayer *)(&gSbc1Players)[index];
                    control = player->view;
                    if (index != 0) {
                        frame_or_time = gSbc1RunFrameOrTime;
                        gSbc1RunFrameOrTime = 0;
                    }
                    input_work = player->active;
                    switch (control->state) {
                    case 3:
                        player->active = 0;
                        Sbc1RespawnPlayer((OmtRespawnPlayer *)player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->status > 0)
                            goto normal_motion;
                        player->active = 0;
                        Sbc1UpdateRespawnState((OmtRespawnPlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (control->unknown_06 != 0) {
                            Sbc1SetCameraState((BpPlayer *)player, (int)control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        func_80065290((BpPlayer *)player, 0, 0);
                        if (player->impact != 0) {
                            Sbc1UpdateImpactCamera((OmtImpactPlayer *)player, 0x3c, (VECTOR *)&player->surfaces[0].x);
                        }
                    }
                    if (index != 0) {
                        gSbc1RunFrameOrTime = frame_or_time;
                    }
                    player->active = input_work;
                    player->heading = (short)(((int)player->heading << 20) >> 20);
                    player->secondary_pitch = (short)(((int)player->secondary_pitch << 20) >> 20);
                }
                break;
            case 1:
                if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                    (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                    state = resume_state;
                    Sbc1ResumeGameplayAudio();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if ((pressed != 0) || (((buttons2 ^ previous_buttons2) & buttons2 & 0x100) != 0)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                Sbc1SetFontStyle(gSbc1HudFont, 0, 0x80, 0x80, 0x80);
                func_800884D0(gSbc1ActiveOrderingTable->org + 3, gSbc1HudFont, D_8008A6C0, -1, 0xd, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)gSbc1PauseMenuX;
                    menu_result = Sbc1UpdateOptionMenu(*(GsOT *const *)&gSbc1ActiveOrderingTable, D_80090DC8, 6,
                                                (short)scratch, gSbc1PauseMenuY, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)gSbc1PauseMenuX;
                    menu_result = Sbc1UpdateOptionMenu(0, D_80090DC8, 6, (short)scratch, gSbc1PauseMenuY, buttons2,
                                                previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    gSbc1RunState = 1;
                    break;
                case 5:
                    gSbc1RunState = 3;
                    break;
                case 4:
                    gSbc1RunState = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    Sbc1ResetTransitionCounter();
                    state = resume_state;
                    menu_result = -1;
                    pause_controller = -1;
                    Sbc1ResumeGameplayAudio();
                    break;
                case -1:
                    break;
                }
                break;
            }

            Sbc1InitializePlayerHud(gSbc1GameplayMode, 0);
            index = 0;
            Sbc1UpdatePlayerSound((BpPlayer *)primary, primary->distance);
            func_8005E92C();

            /* The nearby table omits the current player. */
            do {
                player = (SbcRacePlayer *)(&gSbc1Players)[index];
                frame_or_time = 0;
                do {
                    limit = 0x1e;
                    if (index != frame_or_time) {
                        SbcRacePlayer *other;
                        input_work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)input_work * 8));
                        other = (SbcRacePlayer *)(&gSbc1Players)[frame_or_time];
                        value = player->surfaces[1].surface;
                        if (value == other->surfaces[1].surface) {
                            limit = 3;
                            nearby->player = (short)frame_or_time;
                        } else if (value == other->surfaces[1].surface + 1) {
                            limit = 7;
                            nearby->player = (short)frame_or_time;
                        }
                        nearby->range = limit;
                        if (limit < 30) {
                            if (nearby->time < 0)
                                nearby->time = 0;
                        } else {
                            nearby->time = -1;
                        }
                    }
                    ++frame_or_time;
                } while (frame_or_time < 1);
                ++index;
            } while (index < 1);

            switch (gSbc1GameplayMode) {
            case 2:
                limit = (((primary->speed * 0x24) / 10) * 0x11) / 0xb;
                if (limit < (primary->speed_limit >> 1)) {
                    if (state == resume_state && primary->settings[0x32] < 1) {
                        --idle_frames;
                    }
                } else {
                    idle_frames = 0x96;
                }
                if (idle_frames == 0) {
                    Sbc1QueueAvailableVoice(-1);
                    idle_frames = 0x96;
                }
                if (-1 < gSbc1RunTimer) {
                    gSbc1RunAccumulator = Sbc1AdjustPlayerTime(gSbc1RunAccumulator, gSbc1RunTimer * 0x21);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (SbcRacePlayer *)(&gSbc1Players)[index];
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = gSbc1RunAccumulator;
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if ((frame_or_time / 1000 == 10) && (previous_remaining / 1000 != 10)) {
                                Sbc1QueueAvailableVoice(-1);
                            }
                            (&expiry_frames.primary)[index] = 0x1e;
                        } else {
                            if (state == resume_state) {
                                control = player->view;
                                if (1U < (unsigned int)((unsigned short)control->state - 3)) {
                                    if ((&expiry_frames.primary)[index] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        /* The original posts 4 before overriding it with 5. */
                                        gSbc1RunState = 4;
                                    }
                                    gSbc1RunState = 5;
                                }
                                --(&expiry_frames.primary)[index];
                            }
                            player->remaining = 0;
                        }
                        if (index == limit - 1) {
                            previous_remaining = frame_or_time;
                        }
                    }
                }
                index = 0;
                do {
                    event = (SbcCourseRecord *)(index * sizeof(*event) + (unsigned int)D_8008F950);
                    if (event->active) {
                        section = primary->surfaces[1].surface;
                        if (section == event->value &&
                            primary->surfaces[2].surface != section) {
                            /* After input handling, reuse the previous button word for the sound ID. */
                            previous_buttons = (unsigned short)event->unknown_02;
                            event->active = 0;
                            if ((short)previous_buttons == -1)
                                primary->field_07d4 = 0;
                            Sbc1QueueAvailableVoice((short)previous_buttons);
                        }
                    }
                    index++;
                } while (index < 10);
                scratch = gSbc1Selection->selection;
                index = primary->surfaces[0].surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= gSbc1MenuRanges[scratch].first &&
                        index <= gSbc1MenuRanges[scratch].last) {
                        volume++;
                    } else {
                        volume -= 5;
                    }
                }
                if (0x80 < (short)volume) {
                    volume = 0x80;
                }
                if ((int)((unsigned int)volume << 0x10) < 0) {
                    volume = 0;
                }
                if (state == resume_state) {
                    SetVoiceVolume(0x100000, (int)(short)volume);
                } else {
                    SetVoiceVolume(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (end_frame <= primary->frame) {
                    gSbc1RunState = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    gSbc1RunState = 3;
                }
                Sbc1SetFontStyle(gSbc1HudFont, 0, 0x40, 0x40, 0x80);
                Sbc1SetFontStyle(gSbc1HudFont, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    Sbc1SetFontStyle(gSbc1HudFont, 0, 0x40, 0x40, 0x80);
                    Sbc1DrawFinalHudIcon(gSbc1ActiveOrderingTable);
                    func_800884D0(gSbc1ActiveOrderingTable->org + 3, gSbc1HudFont, D_8008A6C8, -1, 0xe, 0);
                    Sbc1SetFontStyle(gSbc1HudFont, 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }

            Sbc1RenderGameplayFrame(state, resume_state, -1);
            if (!resume_state && primary->finish >= 0) {
                gSbc1RunState = 5;
            }
            if (!finish_fade && !resume_state && primary->score_pending == -1) {
                FadeCdAudio(0x20);
                finish_fade = -1;
            }
            if (primary->settings[0x33] == 0) {
                gSbc1RunState = 5;
            }
            if (gSerialLinkState == -1) {
                gSbc1RunState = 3;
                ResetCounters();
            }
        }

        if (gSbc1GameplayMode == 6) {
            gSbc1RunState = 8;
        }
        FadeCdAudio(4);
        SpuSetKey(0, 0x1880ff);
        switch (gSbc1RunState) {
        case 5:
            primary->finish_frame = (short)primary->frame;
            result = Sbc1RunPlayerSimulation((BpPlayer *)primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            Sbc1StopNoiseVoices(0);
            /* This caller clears a third argument that the result animation ignores. */
            ((void (*)())Sbc1RunPlayerTransition)((BpPlayer *)primary, (BpPlayer *)0, 0);
            do {
                GsOT *ot;
                int buffer;
                previous_buttons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gSbc1PacketBuffers[buffer]);
                ot = &gSbc1OrderingTables[buffer];
                do {
                    (&gSbc1ActiveOrderingTable)[previous_buttons] = &ot[previous_buttons * 2];
                    ClearOTagR((u_long *)ot[previous_buttons * 2].org, 0x800);
                    previous_buttons++;
                } while ((int)previous_buttons < 1);
            } while (0);
            result = -2;
            break;
        case 8:
            result = -1;
            break;
        case 1:
            result = 2;
            break;
        case 2:
            result = 1;
            break;
        default:
            result = 0;
            break;
        }
        if (gSbc1GameplayMode == 2) {
            Sbc1ResetRunScore(&primary->scores[primary->score_index]);
        }
        DrawSync(0);
        FreeHeapBlock(gSbc1PacketBuffers[0]);
        FreeHeapBlock(gSbc1PacketBuffers[1]);
        StopCdAudio();
        SpuSetKey(0, 0x7f0000);
        if (gSbc1RunState == 5) {
            index = 0;
            do {
                SbcRacePlayer *finished = (SbcRacePlayer *)(&gSbc1Players)[index];
                index++;
                finished->result_frame = (short)finished->frame;
            } while (index < 1);
        }
        if (result != 0)
            result = func_8005F870((BpPlayer *)primary);
        else
            Sbc1ClearPlayerRecords();
        StopCdAudio();
        ReleaseSoundFlag();
        SpuSetKey(0, 0x7f80ff);
        return (int)result;
    }
}

// FUNCTION: SBC1.BIN:0x8005E92C
void func_8005E92C(void)
{
    int values[3][1];
    int selection = gSbc1Selection->selection;
    int i = 0;
    int j;
    int k;
    int entry;
    int rank;
    BpSceneModelView *origin;
    BpSceneModelView *target;

    do {
        values[0][i] = ((BpSurfacePlayer *)(&gSbc1Players)[i])->start;
        values[1][i] = i + 1;
        values[2][i] = Sbc1ScaleCourseProgress(selection,
            ((BpSurfacePlayer *)(&gSbc1Players)[i])->start);
        i++;
    } while (i < 1);

    i = 0;
    do {
        j = 0;
        do {
            if (i != j) {
                if (values[2][i] < values[2][j]) {
                    if (values[1][i] < values[1][j]) {
                        rank = values[1][i];
                        values[1][i] = values[1][j];
                        values[1][j] = rank;
                    }
                } else {
                    entry = values[0][i];
                    k = 0;
                    if (entry == values[0][j]) {
                        origin = (BpSceneModelView *)gSbc1RenderEntries + entry;
                        do {
                            if (entry < origin->linked_entries[k]) {
                                entry = origin->linked_entries[k];
                            }
                            k++;
                        } while (k < 3);
                        target = (BpSceneModelView *)gSbc1RenderEntries + entry;
                        entry = ratan2(
                            ((BpSurfacePlayer *)(&gSbc1Players)[j])->position.vx -
                            ((BpSurfacePlayer *)(&gSbc1Players)[i])->position.vx,
                            ((BpSurfacePlayer *)(&gSbc1Players)[j])->position.vz -
                            ((BpSurfacePlayer *)(&gSbc1Players)[i])->position.vz) - ratan2(
                            target->position[0] - origin->position[0],
                            target->position[2] - origin->position[2]);
                        entry <<= 20;
                        entry >>= 20;
                        if ((unsigned int)(entry + 0x400) >= 0x801) {
                            if (values[1][i] > values[1][j]) {
                                rank = values[1][i];
                                values[1][i] = values[1][j];
                                values[1][j] = rank;
                            }
                        } else if (values[1][i] < values[1][j]) {
                            rank = values[1][i];
                            values[1][i] = values[1][j];
                            values[1][j] = rank;
                        }
                    }
                }
            }
            j++;
        } while (j < 1);
        i++;
    } while (i < 1);

    i = 0;
    do {
        *(short *)((&gSbc1Players)[i]->unknown_4910 + 4) = values[1][i];
        i++;
    } while (i < 1);
}

// FUNCTION: SBC1.BIN:0x8005F5C8
void func_8005F5C8(int mode)
{
    int selected, rank;
    int stage;
    int index;
    int entry;
    int result;
    int previous;
    char *lines[2];

    selected = *(short *)gSbc1Selection->unknown_00;
    stage = ((SbcScoreState *)gSbc1RunSettings)->stage;
    if (mode == -1) {
        if (((SbcScoreState *)gSbc1RunSettings)->count == 0 && stage == 0) {
            for (index = 0; index < 8; index++) {
                if (index != selected) {
                    previous = ((SbcScoreState *)gSbc1RunSettings)->riders[index].player_indices[0];
                    lines[0] = (char *)&((SbcScoreState *)gSbc1RunSettings)->riders[index].players[stage];
                    lines[1] = lines[0] + 0x22;
                    result = Sbc1BuildTrickSummary(previous,
                                           index, lines, ((BpScorePlayer *)gSbc1Players)->moves);
                    ((SbcScoreState *)gSbc1RunSettings)->riders[index].player_indices[stage] = result;
                }
            }
            Sbc1BuildRankings(1, &gSbc1RaceRankings.player_by_rank[0], (SbcRankingRecord *)gSbc1RunSettings);
        } else {
            entry = 1;
            if (((SbcScoreState *)gSbc1RunSettings)->count > 0 && stage == 0) {
                entry = 3;
            }
            Sbc1BuildRankings(entry, &gSbc1RaceRankings.player_by_rank[0], (SbcRankingRecord *)gSbc1RunSettings);
            rank = (&gSbc1RaceRankings.player_by_rank[0])[8 + selected];
            for (index = 0; index < rank; index++) {
                entry = (&gSbc1RaceRankings.player_by_rank[0])[index];
                previous = ((SbcScoreState *)gSbc1RunSettings)->riders[entry].player_indices[0];
                lines[0] = (char *)&((SbcScoreState *)gSbc1RunSettings)->riders[entry].players[stage];
                lines[1] = lines[0] + 0x22;
                result = Sbc1BuildTrickSummary(previous,
                                      entry, lines, ((BpScorePlayer *)gSbc1Players)->moves);
                ((SbcScoreState *)gSbc1RunSettings)->riders[entry].player_indices[stage] = result;
            }
        }
    } else {
        for (index = 0; index < 8; index++) {
            previous = ((SbcScoreState *)gSbc1RunSettings)->riders[index].player_indices[stage];
            if (previous < 0) {
                previous = ((SbcScoreState *)gSbc1RunSettings)->riders[index].player_indices[0];
                lines[0] = (char *)&((SbcScoreState *)gSbc1RunSettings)->riders[index].players[stage];
                lines[1] = lines[0] + 0x22;
                result = Sbc1BuildTrickSummary(previous,
                                       index, lines, ((BpScorePlayer *)gSbc1Players)->moves);
                ((SbcScoreState *)gSbc1RunSettings)->riders[index].player_indices[stage] = result;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8005F870
int func_8005F870(BpPlayer *player)
{
    int lengths[4];
    char text[2][64];
    int display_mode;
    int selection;
    int stage;
    int total;
    int value; /* Ranking mode, then scaled points. */
    int i;
    int *order;
    int result;
    int offset;
    int selection_offset;
    int length;
    SbcTextWork buffer;
    SbcPlayerWork work;

    work.player = (BpRunPlayer *)player;
    selection = *(short *)gSbc1Selection->unknown_00;
    stage = ((SbcScoreState *)gSbc1RunSettings)->stage;
    total = work.player->current_score->score.total;
    if (stage == 0) {
        display_mode = 4;
        value = 1;
    } else {
        display_mode = 6;
        value = 2;
    }

    i = 0;
    selection_offset = selection * sizeof(SbcResetRecord);
    offset = stage * sizeof(SbcResetPlayer);
format_line:
    buffer.text = text[0];
    /* Clear this line in the rider record before formatting it. */
    ((char *)gSbc1RunSettings + (offset + selection_offset))[0x12] = 0;
    length = Sbc1FormatTrickName(work.player->current_score, text[i], i);
    offset += sizeof(SbcResetPlayer) / 2;
    do {
        lengths[i++] = length;
    } while (0);
    if (i < 2) {
        goto format_line;
    }

    i = lengths[0] + lengths[1];
    if (i == 0 || total == 0) {
        int *out = (int *)text[0];
        int *miss = (int *)D_8008A748;
        /* Both buffers are word aligned, but the label is only seven bytes. */
        __builtin_memcpy(out, miss, sizeof(D_8008A748));
    } else if ((i += 2) < 35) {
        if (text[0][0] != 0) {
            do {
                strcat(buffer.text, D_8008A750);
            } while (0);
        }
        if (text[1][0] != 0) {
            strcat(buffer.text, text[1]);
            text[1][0] = D_8008A754[0];
        }
    }

    /* The rider table starts at +0xc and its two pairs of lines at +6. */
    i = 0;
    work.offset = selection * sizeof(SbcResetRecord) + 0xc;
    buffer.offset = stage * sizeof(SbcResetPlayer) + 6;
    offset = 0;
copy_line:
    strcpy((char *)gSbc1RunSettings + work.offset + buffer.offset + offset, text[i]);
    i++;
    offset += sizeof(SbcResetPlayer) / 2;
    if (i < 2) {
        goto copy_line;
    }

    PlayCdAudioTrack(18, 2);
    ((SbcScoreState *)gSbc1RunSettings)->riders[selection].player_indices[stage] = total;
    func_8005F5C8(0);
    order = &gSbc1RaceRankings.player_by_rank[0];
    Sbc1BuildRankings(value, order, (SbcRankingRecord *)gSbc1RunSettings);
    func_80081208((SbcRankingRecord *)gSbc1RunSettings, order);
    func_80081374(display_mode, gSbc1RunSettings, order, selection);

    result = 1;
    if (stage == 0) {
        ((SbcScoreState *)gSbc1RunSettings)->stage++;
        result = 2;
    } else {
        for (i = 0; i < 8; i++) {
            int index = order[i];

            value = ((SbcScoreState *)gSbc1RunSettings)->riders[index].unknown_8e * 10;
            ((SbcScoreState *)gSbc1RunSettings)->riders[index].unknown_90 = value;
        }
        ((SbcScoreState *)gSbc1RunSettings)->unknown_08 = gSbc1RaceRankings.rank_by_player[selection];
    }

    return result;
}

// FUNCTION: SBC1.BIN:0x80061350
int func_80061350(BpPlayer *player, int different)
{
    BpCameraMotionState *camera = (BpCameraMotionState *)((BpMotionPlayer *)player)->motion;
    int current = ((BpPlayerReset *)player)->value_0742;
    int previous = ((BpPlayerReset *)player)->value_0740;
    int mode = camera->mode;
    int result = 0;
    BpCameraWork work;
    int animation;
    long speed;
    int steering;
    long roll;
    int pitch;
    int adjusted;

    if (((BpPosePlayer *)player)->pose->amount >= 0) {
        roll = 0;
        Sbc1ResetPlayerPose((BpPosePlayer *)player);
        goto finish;
    }

    work.value = camera->transition_timer;
    if (work.value >= 0) {
        work.value++;
        if (work.value < 4) {
            roll = 100;
            if (mode == 0) {
                camera->height = (work.value * roll) / 4 + 250;
                camera->view.vpz = work.value * 128;
                camera->view.vrz = 0;
            } else {
                int remaining = 4 - work.value;

                camera->height = (remaining * roll) / 4 + 250;
                camera->view.vpz = remaining * 128;
                camera->view.vrz = 0;
            }
            camera->previous_height = camera->height;
            mode = 1;
        } else {
            Sbc1SetCameraState(player, mode);
            work.value = -1;
        }
        camera->transition_timer = work.value;
    }

    animation = ((OmtFramePlayer *)player)->animation;
    if (animation >= 44) animation -= 42;
    result = -1;
    switch (mode) {
    case 2:
        /* Keep the transform setup in its own scope for register allocation. */
        do {
            work.pose = (BpCameraMotionState *)((BpMotionPlayer *)player)->motion;
            work.pose->coordinate.coord = gIdentityMatrix;
            RotMatrixX(1024, &work.pose->coordinate.coord);
            work.pose->coordinate.coord.t[1] = -1000;
            work.pose->coordinate.super = 0;
            work.pose->coordinate.flg = 0;
            work.pose->saved_height = ((BpMotionPlayer *)player)->height;
        } while (0);
        camera->progress = 0;
        break;
    case 5:
        camera->progress = 0;
        break;
    case 1:
        if (animation == 7) {
            pitch = ((SbcBoardPlayer *)player)->unknown_caa;
            if (((SbcBoardPlayer *)player)->reverse == 0)
                adjusted = pitch + 170;
            else
                adjusted = pitch - 170;
            ((SbcBoardPlayer *)player)->unknown_caa = adjusted;
        } else if (animation == 8) {
            ((SbcBoardPlayer *)player)->unknown_caa =
                ((SbcBoardPlayer *)player)->secondary_pitch + ((SbcBoardPlayer *)player)->unknown_caa -
                ((((SbcBoardPlayer *)player)->secondary_pitch +
                  ((SbcBoardPlayer *)player)->unknown_caa) >> 2);
        } else {
            ((SbcBoardPlayer *)player)->unknown_caa = ((SbcBoardPlayer *)player)->secondary_pitch;
        }

        /* Apply the signed 12-bit pitch only while updating the board camera. */
        work.value = ((SbcBoardPlayer *)player)->secondary_pitch;
        ((SbcBoardPlayer *)player)->unknown_caa =
            (int)((unsigned int)((SbcBoardPlayer *)player)->unknown_caa << 20) >> 20;
        ((SbcBoardPlayer *)player)->secondary_pitch = ((SbcBoardPlayer *)player)->unknown_caa;
        camera->progress = Sbc1UpdateMotionTransform((SbcBoardPlayer *)player, camera->progress, different);
        ((SbcBoardPlayer *)player)->secondary_pitch = work.value;
        break;
    case 0:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        work.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + roll * roll);
        Sbc1UpdateTrackingPose((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, different);
        camera->progress = 0;
        break;
    case 6:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        work.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + roll * roll);
        Sbc1UpdateTrackingPose((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, different);
        camera->progress = 0;
        camera->coordinate.coord.t[1] += 50;
        break;
    }

    if (different == 0) {
        if (camera->mode == 1) {
            if (((SbcBoardPlayer *)player)->reverse != 0)
                steering = ((BpPlayerReset *)player)->word_0024;
            else
                steering = -((BpPlayerReset *)player)->word_0024;
            roll = steering * 360;
            if (previous != 0) {
                work.value = (current - previous) * (90 - roll / 4096) * 128;
                roll += work.value;
            }
            camera->view.rz = roll;
            goto finish;
        }
        roll = 0;
        if (camera->mode != 5) {
            camera->view.rz = 0;
            goto finish;
        }
    }
    roll = camera->view.rz;

finish:
    camera->view.super->flg = 0;
    GsSetRefView2L(&camera->view);
    camera->view.rz = roll;
    return result;
}

// FUNCTION: SBC1.BIN:0x80062494
int func_80062494(FileLoadState *state, int mode)
{
    short success;
    int duration;
    int first_flag, second_flag;
    short *settings;
    CardGameSettings *audio;
    short selection;
    short flag, saved_course;
    int initial_mode;
    int index;
    BpPlayer **players;
    BpPlayer **player_base;

    SetDispMask(1);
    duration = 440;
    if (mode < 0)
        D_8008FA3C = ((int *)&gCourseScoreLimits[28])[-mode];
    settings = (short *)gSbc1Selection;
    first_flag = settings[18] != 0;
    second_flag = settings[19] != 0;
    audio = gSbc1AudioSettings;
    audio->values[0] = 0;
    audio->values[1] = 0;
    gSbc1RiderCourseIndex = first_flag;
    gSbc1CourseEffectIndex = -second_flag;

    success = func_80062B68(state, settings);
    success &= func_8005B480();
    success &= Sbc1AllocateHudSprites();
    success &= Sbc1AllocateDigitSprites();
    Sbc1SaveCoursePalette();
    Sbc1LoadCourseSoundBanks();
    Sbc1InitializeHudSprites();
    Sbc1InitializeDigitSprites();
    if (success) {
        func_80063468(gSbc1SceneModel, gSbc1RenderEntries, gSbc1SceneCoordinates->coordinate_count);
        if (mode == 0)
            mode = 4;
        else if (mode > 0) {
            if (mode == 2)
                mode = 9;
            else
                mode = 7;
        } else
            mode = 8;
    } else
        mode = 0;
    initial_mode = mode;

    if ((unsigned int)mode < 2 || (unsigned int)(mode - 10) < 2)
        goto cleanup;
    player_base = &gSbc1Players;
    do {
        if ((unsigned int)(mode - 12) < 2)
            goto cleanup;

        selection = gSbc1Selection->selection;
        flag = -(selection == 1);
        if (selection == 6)
            flag = -1;
        if (selection == 15)
            flag = -1;
        Sbc1InitializeCourseSession((short *)gSbc1Selection, mode, 0, flag);
        Sbc1InitializeClipping(gSbc1CameraClipParameter, 400);
        Sbc1InitializeRandomPoints(300);

        if (mode < 6) {
            if (mode >= 2)
                mode = func_8005BC78(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (flag = -1, mode == 9))) {
            Sbc1InitializeCourseSession((short *)gSbc1Selection, mode, -1, flag);
            saved_course = gSbc1Selection->course;
            switch (mode) {
            case 6:
            case 7:
                duration = ((SbcRacePlayer *)gSbc1Players)->result_frame;
                gSbc1Selection->course = 16;
                break;
            case 8:
                duration = 1800;
                index = rand();
                Sbc1SetCameraState(gSbc1Players, -((index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((SbcRacePlayer *)gSbc1Players)->result_frame;
                break;
            }

            index = 0;
            players = player_base;
            do {
                ((SbcRacePlayer *)players[index])->frame = 0;
                index++;
            } while (index < 1);
            ((SbcRacePlayer *)gSbc1Players)->status = -1;
            mode = func_8005BC78(mode, duration);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((SbcRacePlayer *)gSbc1Players)->frame < duration) & 13;
                break;
            }
            gSbc1Selection->course = saved_course;
        }
        Sbc1FreeRandomPoints();
    } while ((unsigned int)mode >= 2 && (unsigned int)(mode - 10) >= 2);

cleanup:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    Sbc1FreePlayerResources();
    Sbc1FreeSceneObjects();
    Sbc1FreeDigitSprites();
    Sbc1FreeHudSprites();
    switch (mode) {
    case 1: duration = 2; break;
    case 10: duration = 3; break;
    case 11: duration = 4; break;
    case 12: duration = 5; break;
    case 13: duration = 0; break;
    default: duration = 1; break;
    }
    return duration;
}

// FUNCTION: SBC1.BIN:0x8007A734
PACKET *func_8007A734(GsOT_TAG *tag, PACKET *buffer, int step)
{
    int row, column;
    int x, y, u, v;
    int offset;
    DR_TPAGE *mode;
    int gravity;
    unsigned short clut;
    int length, code, color;
    SPRT_8 *sprite;

    if (step == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_80090C90[row][column].vx = rand() % 48 - 24;
                D_80090C90[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    gravity = step * step / 2;
    row = 0;
    length = 3;
    code = 0x74;
    color = 128;
    do {
        y = row * 8 - 47;
        v = y + 47;
        column = 0;
        u = -128;
        offset = row * 64;
        x = -63;
        do {
            sprite = (SPRT_8 *)buffer;
            buffer += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = x;
            sprite->x0 = x + ((DVECTOR *)((char *)D_80090C90 + offset))->vx * step;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_80090C90 + offset))->vy * step + gravity);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            offset += 4;
            x += 8;
        } while (++column < 16);
    } while (++row < 4);
    mode = (DR_TPAGE *)buffer;
    buffer += sizeof(DR_TPAGE);
    ((PrimitiveTag *)mode)->length = 1;
    mode->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)mode)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)mode;
    return buffer;
}

// FUNCTION: SBC1.BIN:0x8007D680
void func_8007D680(int unused, int kind)
{
    SpuVoiceAttr voice;
    long pitch;
    long value;

    if (kind != 2) {
        pitch = gSbc1SoundPitch[kind];
        value = 0xFF9F;
        voice.mask = value;
        voice.voice = 0x200000;
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.sl = 15;
        value = gSbc1SoundSample[kind];
        do {
            voice.volume.left = 0;
            voice.volume.right = 0;
            voice.volmode.left = 0;
            voice.volmode.right = 0;
            voice.ar = 0;
            voice.dr = 0;
            voice.sr = 0;
            voice.rr = 0;
            do { voice.pitch = pitch; } while (0);
        } while (0);
        voice.addr = gSoundTransferBanks[0].transfer_start +
                     gSoundTransferBanks[0].offsets[value];
        SpuSetKeyOnWithAttr(&voice);
    }
    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_8008FC94 = 50;
    SpuSetNoiseClock(50);
    D_8008FC98 = 0;
    SpuSetKey(1, 0x400000);
    D_8008FC88 = 1486;
    D_8008FC8C = 0;
    D_8008FC90 = kind;
}

// FUNCTION: SBC1.BIN:0x8007D7D0
int func_8007D7D0(int distance, short angle, int enabled, int mode, int boost)
{
    SpuVoiceAttr voice;
    SbcSoundTable noise_scale;
    SbcSoundTable noise_base;
    SbcSoundTable noise_volume;
    SbcSoundTable sample_volume;
    int result;
    int sine;
    int scaled;
    int amount;
    unsigned int master;
    short folded;
    int absolute;
    int signed_angle;

    noise_scale = D_8008BAB8;
    noise_base = D_8008BACC;
    noise_volume = D_8008BAE0;
    sample_volume = D_8008BAF4;

    if (distance > 224) {
        distance = 224;
    }
    signed_angle = angle;
    absolute = (short)signed_angle;
    if (signed_angle < 0) {
        absolute = -absolute;
    }
    folded = absolute;
    master = (unsigned char)gCardAudioSettings.music_volume;

    result = 0;
    if (enabled) {
        sine = (rsin((short)absolute) >> 5) + 32;
        if (mode == 1) {
            short reflected;

            if ((short)absolute < 1024) {
                reflected = folded;
            } else {
                reflected = 2048 - absolute;
            }
            folded = reflected;

            if (folded < 768) {
                int n = folded * 3;

                amount = n >> 2;
                if (n < 0) {
                    amount = (n + 3) >> 2;
                }
            } else if (folded < 819) {
                amount = (folded - 819) * 5 / 3 + 614;
            } else {
                amount = folded * 2 - 1024;
            }
            scaled = amount * distance >> 5;
            sine = distance * 2;
        } else {
            scaled = distance * 6;
            sine = sine * distance >> 4;
        }
        amount = scaled + sine;
        if (boost) {
            amount = amount * 7 / 4;
        }
        result = amount;
        D_8008FC8C = (D_8008FC8C + result) / 2;
    } else {
        D_8008FC8C -= D_8008FC8C / 4;
        if (D_8008FC8C < 0) {
            D_8008FC8C = 0;
        }
    }

    voice.pitch = gSbc1SoundPitch[mode];
    voice.voice = 0x200000;
    if (gSoundLock == 0) {
        amount = (int)(master * (D_8008FC8C * sample_volume.values[mode])) >> 12;
    } else {
        amount = 0;
    }
    if (amount > 0x3fff) {
        amount = 0x3fff;
    }
    voice.volume.right = voice.volume.left = amount;

    if (mode == D_8008FC90) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = gSoundTransferBanks[0].transfer_start +
                         gSoundTransferBanks[0].offsets[gSbc1SoundSample[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8008FC90 = mode;
    }

    if (enabled) {
        sine = (rsin(folded) >> 5) + 16;
        amount = distance * 4 + (sine * distance >> 4);
        if (boost) {
            amount = amount * 7 / 4;
        }
        D_8008FC98 = (D_8008FC98 * 3 + amount) / 4;
    } else {
        D_8008FC98 -= D_8008FC98 / 4;
    }

    {
        int noise_rate = distance * noise_scale.values[mode] / 224;

        amount = noise_base.values[mode];
        voice.mask = 3;
        voice.voice = 0x400000;
        amount += noise_rate;
        D_8008FC94 = (D_8008FC94 + amount) / 2;

        if (gSoundLock != 0) {
            amount = 0;
        } else {
            amount = (int)(master * (D_8008FC98 * noise_volume.values[mode])) >> 13;
        }
        if (amount > 0x3fff) {
            amount = 0x3fff;
        }
        voice.volume.right = voice.volume.left = amount;
        SpuSetVoiceAttr(&voice);
        SpuSetNoiseClock(D_8008FC94);
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80081208
void func_80081208(SbcRankingRecord *records, int *ranks)
{
    int values[8];
    int i;
    int *value;
    short first;
    short second;
    int subtotal;
    int *rank;
    int previous;

    i = 0;
    value = values;
    do {
        first = records[i].score < 0 ? 0 : records[i].score;
        subtotal = first;
        second = records[i].second_score < 0 ? 0 : records[i].second_score;
        *value++ = subtotal + second;
        i++;
    } while (i < 8);
    rank = ranks + 1;
    ((SbcScoreState *)records)->riders[*ranks].unknown_8e = 0;
    previous = values[*ranks];
    do {
        previous = previous - values[*rank] + 200;
        if (previous < 400) {
            ((SbcScoreState *)records)->riders[*rank].unknown_8e =
                ((SbcScoreState *)records)->riders[rank[-1]].unknown_8e + previous;
            previous = values[*rank++];
        } else {
            ((SbcScoreState *)records)->riders[*rank].unknown_8e =
                ((SbcScoreState *)records)->riders[rank[-1]].unknown_8e + 400;
            previous = values[*rank++];
        }
    } while ((int)rank < (int)(ranks + 8));
}

// FUNCTION: SBC1.BIN:0x80081374
int func_80081374(int mode, volatile int *storage, int *ranks, int player)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    SbcResultState state;
    /* Two unreferenced words in the original stack workspace. */
    int scratch[2];
    int buffer;
    int score;
    unsigned int buttons;
    RenderBuffer *current;

    InitializeRenderBuffers(buffers, 0x4000);
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    ResetSoundQueue();
    ResetVoiceQueue();
    state.first_position = 0x1000;
    state.scores = (SbcScoreState *)storage;
    state.player = player;
    state.mode = mode;
    state.rank = ranks[player + 8];
    switch (mode) {
    case 0:
        state.first_step = 0;
        state.second_step = 0;
        state.second_position = 0;
        state.first_position = 0;
        state.second_timer = -1;
        state.first_timer = -1;
        state.first_limit = -1;
        state.second_limit = -1;
        break;
    case 4:
    case 6:
        state.first_step = 30;
        state.second_step = 30;
        state.second_position = 0x1000;
        state.second_timer = -1;
        state.first_timer = -1;
        state.first_limit = -1;
        state.second_limit = -1;
        score = ((SbcScoreState *)storage)->riders[player].player_indices[
            ((SbcScoreState *)storage)->stage];
        if (score < 300) {
            QueueVoiceCommand(16);
        } else if (score < 600) {
            QueueVoiceCommand(15);
        } else if (score < 800) {
            QueueVoiceCommand(13);
        } else {
            QueueVoiceCommand(14);
        }
        break;
    case 1:
        state.first_step = 90;
        state.second_step = 90;
        state.second_position = -200;
        state.first_position = -200;
        state.second_timer = -1;
        state.first_timer = -1;
        state.first_limit = 180;
        state.second_limit = 180;
        break;
    case 2:
    case 3:
    case 5:
    default:
        state.mode = 2;
        state.first_step = 30;
        state.second_step = 30;
        state.second_position = -200;
        state.second_timer = 60;
        state.first_timer = 60;
        state.first_limit = -1;
        state.second_limit = -1;
        break;
    }
    buffer = gDisplayBuffer;
    while (state.mode >= 0) {
        buttons = ReadController(0, 0);
        current = &buffers[buffer];
        *(void **)current->unknown_78 = current->allocation;
        ClearOTag(*(u_long **)current->unknown_70, 3);
        *(void **)current->unknown_78 = func_80081668(
            *(u_long **)current->unknown_70, *(void **)current->unknown_78,
            buttons, &state, ranks, 0, 0);
        ProcessVoiceQueue();
        FlushSoundQueue();
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(u_long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        gMenuPulsePhase++;
    }
    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = buffer;
    return 0;
}

// FUNCTION: SBC1.BIN:0x800884D0
void func_800884D0(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &gSbc1Fonts[font].sprite;
    DR_MODE *draw_mode = &gSbc1Fonts[font].draw_mode;
    int advance_x = gSbc1Fonts[font].advance_x;
    int advance_y = gSbc1Fonts[font].advance_y;
    int screen_y;

    if (x < 0) {
        x = -(strlen(text) >> 1) * sprite->w;
    } else {
        x = x * sprite->w - (gScreenWidth >> 1);
    }
    screen_y = 0;
    if (y >= 0) {
        screen_y = y * sprite->h - (gScreenHeight >> 1);
    }
    y = screen_y;
    Sbc1AppendSpriteGlyphs(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    Sbc1AppendDrawModeCopy(tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x80088E60
void func_80088E60(GsDOBJ3 *object)
{
    SbcPmdWork work;
    unsigned long *offsets;
    unsigned char *base;
    int remaining;
    unsigned long header;
    unsigned char *packets;
    int code;

    work.object = object;
    offsets = work.object->base;
    base = (unsigned char *)work.object->pmd;
    remaining = *offsets++;

    while (--remaining != -1) {
        packets = base + *offsets++;
        header = *(unsigned long *)packets;
        work.flags = (header >> 16) & 0x10;
        code = (header >> 16) & 0xF;
        packets += sizeof(header);
        switch (code) {
        case 0: {
            int i;

            code = 0x25;

            if (work.flags) {
                code = 0x24;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT3 *)packets)->packets[0].code = code;
                ((SbcPmdFT3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT3);
            }
            break;
        }
        case 1: {
            int i;

            code = 0x2D;

            if (work.flags) {
                code = 0x2C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT4 *)packets)->packets[0].code = code;
                ((SbcPmdFT4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT4);
            }
            break;
        }
        case 2: {
            int i;

            code = 0x35;

            if (work.flags) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT3 *)packets)->packets[0].code = code;
                ((SbcPmdGT3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT3);
            }
            break;
        }
        case 3: {
            int i;

            code = 0x3D;

            if (work.flags) {
                code = 0x3C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT4 *)packets)->packets[0].code = code;
                ((SbcPmdGT4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT4);
            }
            break;
        }
        case 4: {
            int i;

            code = 0x21;

            if (work.flags) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF3 *)packets)->packets[0].code = code;
                ((SbcPmdF3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF3);
            }
            break;
        }
        case 5: {
            int i;

            code = 0x29;

            if (work.flags) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF4 *)packets)->packets[0].code = code;
                ((SbcPmdF4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF4);
            }
            break;
        }
        case 6: {
            int i;

            code = 0x31;

            if (work.flags) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG3 *)packets)->packets[0].code = code;
                ((SbcPmdG3 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG3);
            }
            break;
        }
        case 7: {
            int i;

            code = 0x39;

            if (work.flags) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG4 *)packets)->packets[0].code = code;
                ((SbcPmdG4 *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG4);
            }
            break;
        }
        case 8: {
            int i;

            code = 0x25;

            if (work.flags) {
                code = 0x24;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT3Compact *)packets)->packets[0].code = code;
                ((SbcPmdFT3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT3Compact);
            }
            break;
        }
        case 9: {
            int i;

            code = 0x2D;

            if (work.flags) {
                code = 0x2C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdFT4Compact *)packets)->packets[0].code = code;
                ((SbcPmdFT4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdFT4Compact);
            }
            break;
        }
        case 10: {
            int i;

            code = 0x35;

            if (work.flags) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT3Compact *)packets)->packets[0].code = code;
                ((SbcPmdGT3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT3Compact);
            }
            break;
        }
        case 11: {
            int i;

            code = 0x3D;

            if (work.flags) {
                code = 0x3C;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdGT4Compact *)packets)->packets[0].code = code;
                ((SbcPmdGT4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdGT4Compact);
            }
            break;
        }
        case 12: {
            int i;

            code = 0x21;

            if (work.flags) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF3Compact *)packets)->packets[0].code = code;
                ((SbcPmdF3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF3Compact);
            }
            break;
        }
        case 13: {
            int i;

            code = 0x29;

            if (work.flags) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdF4Compact *)packets)->packets[0].code = code;
                ((SbcPmdF4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdF4Compact);
            }
            break;
        }
        case 14: {
            int i;

            code = 0x31;

            if (work.flags) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG3Compact *)packets)->packets[0].code = code;
                ((SbcPmdG3Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG3Compact);
            }
            break;
        }
        case 15: {
            int i;

            code = 0x39;

            if (work.flags) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((SbcPmdG4Compact *)packets)->packets[0].code = code;
                ((SbcPmdG4Compact *)packets)->packets[1].code = code;
                packets += sizeof(SbcPmdG4Compact);
            }
            break;
        }
        }
    }
}

// FUNCTION: SBC1.BIN:0x80081668
void *func_80081668(u_long *ot, void *packet, unsigned int buttons,
                    SbcResultState *menu, int *ranks, int x, int y)
{
    /* The overlay passes full words for screen coordinates and widths. */
    typedef SPRT *(*DrawSprite)(u_long *, SPRT *, int, int, SpriteTexture *, unsigned char);
    typedef unsigned char *(*DrawFrame)(u_long *, unsigned char *, int, int, int, int,
                                        int, CVECTOR *, unsigned int, unsigned int);
    int positions[8];
    CVECTOR colors[2];
    SbcMenuTextures textures;
    SbcMenuBanners banners;
    RECT font;
    CVECTOR background;
    SbcMenuColumns columns;
    int state;
    int next_timer = -1;
    int next_scroll_timer = -1;
    int next_scroll = 0;
    unsigned int shade = 128;
    int slide = 0;
    int line_height;
    int expand = 0;
    int pulse = 0;
    int i, line_y, last;
    SbcMenuTextures *sprites;
    int scroll, previous;
    int rank_value;
    int row_value;
    int brightness;
    int baseline;
    int intensity;
    POLY_FT4 *quad;

    textures = D_8008BC14;
    banners = D_8008BC8C;
    font = D_8008BCA0;
    background = D_8008BCA8;
    columns = D_8008BCAC;
    switch (menu->mode) {
    case 8:
        line_height = (gSbc1RankingTextRect.h * 2 + 6) * menu->first_step / menu->second_step;
        break;
    case 9:
    case 10:
    case 11:
        line_height = 0;
        break;
    default:
        line_height = gSbc1RankingTextRect.h * 2 + 6;
        break;
    }

    /* A result with trick text has two extra lines below its score. */
    line_y = 0;
    for (i = 0; i < 8; i++) {
        positions[i] = line_y;
        line_y += 16;
        if (menu->scores->riders[ranks[i]].players[menu->scores->stage].active)
            line_y += line_height;
    }
    line_y -= 144;
    last = -1;
    for (i = 7; i >= 0; i--) {
        if (line_y < positions[i])
            last = i;
    }
    if (menu->first_position > 1024) {
        if (positions[menu->rank] < 128) {
            menu->first_position = positions[0];
            menu->rank = 0;
        } else {
            i = 0;
            rank_value = positions[menu->rank];
            for (; i < 8; i++) {
                if (rank_value - positions[i] < 112)
                    break;
            }
            menu->first_position = positions[i];
            menu->rank = i;
        }
        if (menu->mode == 0)
            menu->second_position = menu->first_position;
    }

    /* Choose the next mode before drawing the current frame. */
    state = menu->mode;
    switch (menu->mode) {
    case 0:
    case 7:
        if (buttons & 0x840) {
            PlaySample(5, 128);
            if (menu->mode == 0) {
                state = 5;
                next_timer = 30;
            } else {
                state = 8;
                next_timer = 15;
                next_scroll = positions[0];
                next_scroll_timer = 15;
            }
        } else if (menu->second_timer < 3) {
            if ((buttons & 0x1000) && menu->rank > 0) {
                PlaySample(1, 128);
                next_scroll_timer = 12;
                menu->rank--;
                next_scroll = positions[menu->rank];
            } else if ((buttons & 0x4000) && last > menu->rank) {
                PlaySample(1, 128);
                next_scroll_timer = 12;
                menu->rank++;
                next_scroll = positions[menu->rank];
            }
        }
        break;
    case 10:
        if (buttons & 0x840) {
            PlaySample(5, 128);
            state = 11;
            next_timer = 30;
        }
        break;
    case 2:
    case 3:
        if (!menu->first_step) {
            state = 0;
            next_timer = 0;
        }
        break;
    case 4:
        if (!menu->first_step) {
            state = 0;
            next_timer = 0;
            ((int (*)(int))QueueVoiceCommand)(ranks[menu->player + 8] + 17);
        }
        break;
    case 6:
        if (!menu->first_step) {
            state = 7;
            next_timer = 0;
            ((int (*)(int))QueueVoiceCommand)(ranks[menu->player + 8] + 17);
        }
        break;
    case 5:
    case 11:
        if (!menu->first_step) {
            state = -1;
            next_timer = 0;
        }
        break;
    case 8:
        if (!menu->first_step) {
            state = 9;
            next_timer = 20;
        }
        break;
    case 9:
        if (!menu->first_step) {
            state = 10;
            next_timer = 0;
            if (ranks[menu->player + 8] == 0) QueueVoiceCommand(25);
            else if (ranks[menu->player + 8] == 7) QueueVoiceCommand(31);
            QueueVoiceCommand(32);
        }
        break;
    case 1:
        if (!menu->first_step || (menu->first_step < 60 && (buttons & 0x840))) {
            state = 3;
            next_timer = 30;
            next_scroll = 4096;
            next_scroll_timer = 60;
            menu->first_limit = 91;
        }
        break;
    default:
        goto draw_menu;
    }

    switch (menu->mode) {
    case 1:
        shade = 0;
        break;
    case 3:
        shade = (menu->second_step - menu->first_step) * 128 / menu->second_step;
        break;
    case 2:
        shade = (menu->second_step - menu->first_step) * 128 / menu->second_step;
        break;
    case 0:
    case 7:
        pulse = 128;
        break;
    case 9:
        expand = 100 - menu->first_step * menu->first_step * 100 / (menu->second_step * menu->second_step);
        break;
    case 10:
        expand = 100;
        pulse = 128;
        break;
    case 4:
        slide = menu->first_step * menu->first_step * 320 / (menu->second_step * menu->second_step);
        break;
    case 6:
        slide = menu->first_step * menu->first_step * 320 / (menu->second_step * menu->second_step);
        break;
    case 5:
        slide = (menu->second_step - menu->first_step + 1) *
            (menu->second_step - menu->first_step + 1) * 320 /
            (menu->second_step * menu->second_step);
        break;
    case 11:
        expand = 100;
        slide = (menu->second_step - menu->first_step + 1) *
            (menu->second_step - menu->first_step + 1) * 320 /
            (menu->second_step * menu->second_step);
        break;
    }

draw_menu:
    if (menu->first_limit > 0) {
        if (menu->second_limit - menu->first_limit < 30)
            intensity = (menu->second_limit - menu->first_limit) * 128 / 30;
        else if (menu->first_limit < 30)
            intensity = menu->first_limit * 128 / 30;
        else
            intensity = 128;
        quad = (POLY_FT4 *)packet;
        packet = (SPRT *)(quad + 1);
        ((PrimitiveTag *)quad)->length = 9;
        quad->code = 0x2c;
        quad->x0 = x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160);
        quad->y0 = y + 80;
        quad->x1 = banners.entries[menu->scores->stage].w +
            (x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160));
        quad->y1 = y + 80;
        quad->x2 = x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160);
        quad->y2 = y + sbc_menu_position((unsigned short)banners.entries[menu->scores->stage].h, 80);
        quad->x3 = banners.entries[menu->scores->stage].w +
            (x - sbc_result_center_offset(banners.entries[menu->scores->stage].w, 160));
        quad->y3 = y + sbc_menu_position((unsigned short)banners.entries[menu->scores->stage].h, 80);
        quad->u0 = banners.entries[menu->scores->stage].u;
        quad->v0 = banners.entries[menu->scores->stage].v;
        quad->u1 = banners.entries[menu->scores->stage].u +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].w, -1);
        quad->v1 = banners.entries[menu->scores->stage].v;
        quad->u2 = banners.entries[menu->scores->stage].u;
        quad->v2 = banners.entries[menu->scores->stage].v +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].h, -1);
        quad->u3 = banners.entries[menu->scores->stage].u +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].w, -1);
        quad->v3 = banners.entries[menu->scores->stage].v +
            sbc_menu_position((unsigned char)banners.entries[menu->scores->stage].h, -1);
        quad->clut = banners.entries[menu->scores->stage].clut;
        quad->tpage = banners.entries[menu->scores->stage].tpage;
        quad->r0 = quad->g0 = quad->b0 = intensity;
        quad->code |= 2;
        ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)quad;
    }

    sprites = &textures;
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        slide + sbc_menu_position(x, 16), y + 16, &sprites->entries[0], shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, sprites->entries[0].tpage);
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 16), y + 16, sprites->entries[0].w, sprites->entries[0].h, 2,
        &background, shade, 0);
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        sbc_menu_position(x, 16) - slide, y + 39, &sprites->entries[menu->scores->stage + 1],
        shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet,
        sprites->entries[menu->scores->stage + 1].tpage);
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        sbc_menu_position(x, 16) - slide, y + 39, sprites->entries[1].w, sprites->entries[1].h, 2,
        &background, shade, 0);
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        slide + sbc_menu_position(x, 176), y + 16, &sprites->entries[10], shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, sprites->entries[10].tpage);
    colors[0].r = colors[0].g = colors[0].b = shade;
    packet = (SPRT *)DrawNumber(ot, (unsigned char *)packet,
        &font, 0x7472, slide + sbc_menu_position(x, 228), y + 16, menu->scores->count + 1, colors);
    i = 16;
    if (menu->scores->count < 9)
        i = 8;
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 176), y + 16, sprites->entries[10].w + i + 4,
        sprites->entries[10].h, 2, &background, shade, 0);

    if (pulse) {
        intensity = __builtin_abs((gMenuPulsePhase & 31) - 16);
        pulse = intensity * 9 + 48;
        packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
            x + 208, y + 43, &sprites->entries[11], pulse);
        packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, sprites->entries[11].tpage);
    }

    for (i = 0; i < 5; i++) {
        if (i < 3 || !expand) {
            packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
                columns.x[i] + sbc_menu_position(slide, 16) + x, y + 62, &textures.entries[i + 3],
                shade);
            packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[i + 3].tpage);
        }
    }
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        columns.x[5] + sbc_menu_position(slide, 16) + x - expand, y + 62, &textures.entries[8],
        shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[8].tpage);
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 16), y + 62, 288 - expand, 12, 2, &background, shade, 0);
    if (expand) {
        packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
            columns.x[6] + sbc_menu_position(slide, 16) + x - expand, y + 62, &textures.entries[9],
            128);
        packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[9].tpage);
        packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
            slide + sbc_menu_position(x, 328) - expand, y + 62, 64, 12, 2, &background, shade, 0);
    }

    if (menu->second_timer < 0)
        goto fixed_scroll;
    if (menu->mode == 8)
        scroll = menu->first_position -
            (menu->first_position - menu->second_position) *
            menu->second_timer / menu->first_timer;
    else if (menu->mode != 5 && menu->mode != 11)
        scroll = menu->first_position -
            (menu->first_position - menu->second_position) *
            (menu->second_timer * menu->second_timer) /
            (menu->first_timer * menu->first_timer);
    else {
fixed_scroll:
        scroll = menu->first_position;
    }

    baseline = y + 78;
    for (i = 0; i < 8; i++) {
        if (78 - scroll > 240)
            break;
        if (scroll < 16) {
            slide = -slide;
            packet = (SPRT *)Sbc1DrawRankingRow(ot, (unsigned char *)packet, x + slide, baseline - scroll,
                i, &menu->scores->riders[ranks[i]].count, ranks[i], expand);
            rank_value = i * 64 / 7 + 64;
            colors[0].r = rank_value;
            row_value = (7 - i) * 128 / 7 + 32;
            colors[0].g = row_value;
            colors[0].b = 24;
            if (ranks[i] == menu->player) {
                intensity = ~gMenuPulsePhase & 31;
                colors[0].r += (192 - colors[0].r) * intensity / 32;
                colors[0].g += (192 - colors[0].g) * intensity / 32;
                colors[0].b += (192 - colors[0].b) * intensity / 32;
            }
            brightness = 128;
            row_value = x + 16;
            packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
                slide + row_value, baseline - scroll, 288 - expand, 12, 2, colors,
                brightness, 0);
            if (expand > 0)
                packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
                    slide + sbc_menu_position(x, 328) - expand, baseline - scroll, 64, 12, 2,
                    colors, brightness, 0);
        }

        scroll -= 16;
        line_y = scroll - line_height + gSbc1RankingTextRect.h * 2 + 6;
        if (menu->scores->riders[ranks[i]].players[menu->scores->stage].active) {
            if (line_y < 16 && gSbc1RankingTextRect.h < line_height)
                packet = (SPRT *)DrawString(ot, (unsigned char *)packet,
                    &gSbc1RankingTextRect, 0x733e, slide + sbc_menu_position(x, 16), baseline - line_y,
                    &menu->scores->riders[ranks[i]].players[menu->scores->stage].active,
                    &gSbc1RankingTextColor, 0);
            line_y -= gSbc1RankingTextRect.h;
            /* The original also tests the address of the second line. */
            if (line_y < 16 &&
                &menu->scores->riders[ranks[i]].players[menu->scores->stage].pending &&
                line_height > 0)
                packet = (SPRT *)DrawString(ot, (unsigned char *)packet,
                    &gSbc1RankingTextRect, 0x733e, slide + sbc_menu_position(x, 16), baseline - line_y,
                    &menu->scores->riders[ranks[i]].players[menu->scores->stage].pending,
                    &gSbc1RankingTextColor, 0);
            scroll -= line_height;
        }
    }

    if (menu->second_timer > 0) menu->second_timer--;
    if (menu->first_step > 0) menu->first_step--;
    if (menu->first_limit > 0) menu->first_limit--;
    if (next_timer >= 0)
        menu->second_step = menu->first_step = next_timer;
    if (next_scroll_timer >= 0) {
        menu->first_timer = menu->second_timer = next_scroll_timer;
        previous = menu->first_position;
        menu->first_position = next_scroll;
        menu->second_position = previous;
    }
    menu->mode = state;
    return packet;
}

// FUNCTION: SBC1.BIN:0x80065290
void func_80065290(BpPlayer *base, int mode, int speed_flags)
{
  OmtUpdatePlayer *player;
  BpMotionState *motion;
  BpAnimationPlayback *playback;
  BpRiderTuning *tuning;
  BpControlFlags *flags;
  BpControlEffects *control_effects;
  BpRiderProfile *profile;
  int *position;
  int *previous_position;
  short volume;
  short player_mode;
  short character;
  int previous_animation;
  int move_phase;
  int move_group;
  short pitch;
  short roll;
  int speed;
  int move_slot;
  int move_id;
  int crashed;
  int turn_frames;
  int brake_frames;
  short *airborne;
  short *previous_airborne;
  unsigned int previous_input;
  int playback_mode;
  int end_frame;
  BpPlayerControl *control;
  BpScore *score;
  unsigned int animation;
  int action_work;
  int roll_step;
  int alias_index;
  int record_index;
  int turn;
  int heading;
  int body_pitch;
  unsigned int input;
  short tuning_mode;
  unsigned int angles;
  int index_or_flag;
  short stance_state;
  int work;
  short state;
  int rider_limit;
  int turn_limit;
  int high_speed;
  BpRider *rider;
  int initial_stance;

  /* The rider layout shared with OMT keeps both the current surface and its history. */
  crashed = 0;
  playback_mode = 1;
  end_frame = 0;
  pitch = ((OmtUpdatePlayer *)base)->rotation.vx;
  roll = ((OmtUpdatePlayer *)base)->rotation.vz;
  move_slot = ((OmtUpdatePlayer *)base)->move_slot;
  turn_frames = ((OmtUpdatePlayer *)base)->tuning.word_44;
  brake_frames = ((OmtUpdatePlayer *)base)->tuning.word_48;
  initial_stance = ((OmtUpdatePlayer *)base)->stance;
  player_mode = (signed char)((OmtUpdatePlayer *)base)->status;
  motion = ((OmtUpdatePlayer *)base)->motion;
  playback = &((OmtUpdatePlayer *)base)->playback;
  tuning = &((OmtUpdatePlayer *)base)->tuning;
  control = &((OmtUpdatePlayer *)base)->control;
  flags = &((OmtUpdatePlayer *)base)->flags;
  control_effects = &((OmtUpdatePlayer *)base)->control_effects;
  score = &((OmtUpdatePlayer *)base)->run.score;
  profile = ((OmtUpdatePlayer *)base)->profile;
  position = &((OmtUpdatePlayer *)base)->surfaces[0].x;
  previous_position = &((OmtUpdatePlayer *)base)->surfaces[1].x;
  airborne = &((OmtUpdatePlayer *)base)->surfaces[0].mode;
  previous_airborne = &((OmtUpdatePlayer *)base)->surfaces[1].mode;
  volume = ((OmtUpdatePlayer *)base)->volume;
  rider = ((OmtUpdatePlayer *)base)->rider;
  character = rider->character;
  speed = ((OmtUpdatePlayer *)base)->speed;
  action_work = -(initial_stance == 0x1e);
  roll_step = 0;
  turn = 0;
  input = ((OmtUpdatePlayer *)base)->surfaces[0].kind;
  previous_input = ((OmtUpdatePlayer *)base)->surfaces[1].kind;
  if (((OmtUpdatePlayer *)base)->surfaces[0].mode == 0 && ((OmtUpdatePlayer *)base)->control.word_3e != 0 &&
      --((OmtUpdatePlayer *)base)->control.word_3e == 0) {
    ((OmtUpdatePlayer *)base)->record_pending = 0;
    ((OmtUpdatePlayer *)base)->value_48fc = 0;
  }
  ((OmtUpdatePlayer *)base)->surfaces[0].word_18 = 0;
  ((OmtUpdatePlayer *)base)->value_48b8 = 0;
  ((OmtUpdatePlayer *)base)->previous_checkpoint = ((OmtUpdatePlayer *)base)->checkpoint;
  ((OmtUpdatePlayer *)base)->previous_course_state = ((OmtUpdatePlayer *)base)->course_state;
  control->previous_action_time = control->action_time;
  ((OmtUpdatePlayer *)base)->rotation.vx = 0;
  ((OmtUpdatePlayer *)base)->rotation.vz = 0;
  Sbc1SetRotationAngles(&((OmtUpdatePlayer *)base)->rotation);
  player = (OmtUpdatePlayer *)base;
  animation = 0x24;
  previous_animation = playback->animation.word_4e0;
  if (0x2b < previous_animation) {
    previous_animation -= 0x2a;
  }
  work = previous_animation - 0x26;
  move_phase = work / 2;
  {
    int group = move_phase;
    work -= group * 2;
    move_phase = work;
    move_group = group;
  }
  /* The move reader is also passed the currently selected move. */
  move_id = ((int (*)(BpMovePlayer *, int))Sbc1DetectMoveInput)
      ((BpMovePlayer *)player,
       player->selections[move_slot].fallback);
  flags->reverse = -(unsigned short)(player->reverse != player->initial_reverse);
  if (((input & gSbc1SquareMask) == 0) && (1U < (unsigned short)player->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & gSbc1UpMask) {
        if (player->direction_frames >= 0) {
          player->direction_frames += 1;
        } else {
          player->direction_frames = 1;
        }
      } else if (input & gSbc1DownMask) {
        if (player->direction_frames <= 0) {
          player->direction_frames -= 1;
        } else {
          player->direction_frames = -1;
        }
      } else {
        player->direction_frames = 0;
      }
    }
  } else {
    player->direction_frames = 0;
  }
  if (((player->jump_state == 2) && (control->jump_time != 0)) &&
     ((input & gSbc1CrossMask) == 0)) {
    player->jump_state = 3;
    player->jump_started = 0;
  }
  switch (player->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & gSbc1CrossMask) {
        control->jump_time++;
      } else {
        player->jump_state = 3;
        player->jump_started = 0;
      }
    } else {
      player->jump_state = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)action_work == 0) && (speed < 0x8fc9)) {
        Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
        Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
      }
      if (player->jump_started == 0) {
        Sbc1ApplyAcceleration((BpMotionPlayer *)player, 0);
        player->jump_started = -1;
        if (player_mode <= 0) {
          QueueSample(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_8008C604[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          Sbc1QueueCommentary(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
      Sbc1ApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
    }
    Sbc1ApplyAcceleration((BpMotionPlayer *)player, 1);
    *airborne = 1;
    player->jump_state = 0;
    if (player_mode <= 0) {
      QueueSample(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  Sbc1ApplySurfaceDisplacement((BpPlayer *)player);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(SbcSpeedPlayer *, int, int, unsigned int, int, int))Sbc1LimitPlayerSpeed)(
      (SbcSpeedPlayer *)player, *airborne, work, (input ^ previous_input) & gSbc1CrossMask, mode, speed_flags);
  if ((*airborne == 0) && ((action_work = player->course_state) == 3)) {
    int course_angle;
    work = player->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      Sbc1ApplyDirectionalForce((BpMotionPlayer *)player, 0);
      player->course_state = 0;
      if (player->control.action_time == 0) {
        player->control.action_time = 3;
        player->control.action = 0;
        player->friction = player->speed;
        if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
          ++player->crash_count;
        }
      }
      if (player->volume != 0) {
        QueueSample(7, player->volume);
      }
    }
  }
  Sbc1UpdateCourseProgress((SbcCoursePlayer *)player);
  Sbc1UpdateInputOffsets((SbcInputPlayer *)player, 0);
  if ((player->jump_state == 2) && ((input & gSbc1CrossMask) != 0)) {
    if ((input & gSbc1RightMask) && (previous_input & gSbc1RightMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & gSbc1LeftMask) && (previous_input & gSbc1LeftMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & gSbc1UpMask) && (previous_input & gSbc1UpMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & gSbc1DownMask) && (previous_input & gSbc1DownMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (control->action_time != 0 || (player->landing == 0 && previous_animation == 2) ||
      player->jump_state == 2 || player->course_input != 0) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & gSbc1SquareMask) {
        work = Sbc1AdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = Sbc1AdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & gSbc1SquareMask) {
      if (turn_frames > 0) {
        if (input & gSbc1RightMask) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & gSbc1LeftMask)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (player->steering >= 0 && (input & gSbc1RightMask) &&
          !(previous_input & gSbc1LeftMask)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_8008AF08;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (player->steering <= 0 && (input & gSbc1LeftMask) &&
          !(previous_input & gSbc1RightMask)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_8008AF08;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & gSbc1RightMask) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & gSbc1LeftMask)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (player->steering >= 0 && (input & gSbc1RightMask) &&
          !(previous_input & gSbc1LeftMask)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_8008AF04;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              action_work = 0x71 - turn_limit;
              if (action_work < 0) {
                action_work = 0;
              }
              action_work *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = action_work / (work >> 6) + turn_limit;
            } else {
              work = ((BpRiderTuningValues *)tuning)->word_2c;
            }
          }
          turn = turn > work ? work : turn;
        }
        turn_frames++;
      } else if (turn_frames > 0) {
        turn_frames = 0;
      }
      if (player->steering <= 0 && (input & gSbc1LeftMask) &&
          !(previous_input & gSbc1RightMask)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_8008AF04;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              action_work = 0x71 - turn_limit;
              if (action_work < 0) {
                action_work = 0;
              }
              action_work *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = action_work / (work >> 6) + turn_limit;
            } else {
              work = ((BpRiderTuningValues *)tuning)->word_2c;
            }
          }
          turn = turn < -work ? -work : turn;
        }
        turn_frames--;
      } else if (turn_frames < 0) {
        turn_frames = 0;
      }
    }
    if (*airborne == 0) {
      action_work = player->body_roll;
      if (player->reverse == 0) {
        action_work = -action_work;
      }
      if ((action_work < 0 && turn < 0) || (action_work > 0 && turn > 0)) {
        if (action_work < 0) {
          action_work = -action_work;
        }
        if (action_work > 0x200) {
          action_work = 0x200;
        }
        turn += (turn * action_work) >> 9;
      }
      if (player->direction_frames < 0) {
        turn = turn >> 2;
      }
    } else {
      if (control->spin_input != 0) {
        action_work = control->spin_input;
        if (action_work < -100 || action_work > 100) {
          if (action_work >= 0) {
            action_work = SquareRoot0(action_work);
          } else {
            action_work = -SquareRoot0(-action_work);
          }
        } else {
          action_work /= 10;
        }
        action_work = action_work * *(int *)(profile->bytes + 4) / 4096;
        if (player->secondary_pitch != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        player->control.spin_total += turn;
        control->spin_count = (player->control.spin_total + 0x200) >> 11;
      }
    }
    if (player->course_state == 0) {
      player->rotation.vy =
           player->rotation.vy + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (player->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        player->control.roll_total +=
            player->reverse ? -roll_step : roll_step;
        if (player->control.roll_total >= 0) {
          control->roll_count = (player->control.roll_total + 0x400) >> 12;
        } else {
          work = player->control.roll_total - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      player->secondary_pitch = player->secondary_pitch + (short)roll_step;
    }
    player->secondary_pitch = (short)(((int)player->secondary_pitch << 0x14) >> 0x14);
    if ((*airborne == 0) && (player->course_state == 0)) {
      if (input & gSbc1SquareMask) {
        Sbc1AdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        Sbc1AdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = player->steering;
  if ((input & gSbc1LeftMask) && work <= 0) {
    work--;
  } else if ((input & gSbc1RightMask) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  player->steering = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = player->velocity.vx;
  action_work = player->velocity.vz;
  if (player->reverse == 0) {
    heading = ratan2(-work, -action_work);
  } else {
    heading = ratan2(work, action_work);
  }
  roll_step = (heading - player->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((player->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)gSbc1CrossMask) != 0)) {
      player->jump_state = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          player->reverse = player->reverse == 0 ? 42 : 0;
          heading -= 0x800;
          flags->reverse = ~flags->reverse;
        }
      } else {
        control->reverse_timer--;
      }
    } else {
      control->reverse_timer = 15;
    }
    if (((control->reverse_timer < 1) &&
        (((BpRiderTuningValues *)tuning)->word_28 / 2 < speed)) &&
       (playback->animation.word_4e8 != 3)) {
      player->reverse = -(unsigned short)(player->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        player->rotation.vy = heading;
        control_effects->timer = 60;
        if (crashed == 0) {
          if (player->control.action_time == 0) {
            player->control.action_time = 3;
            player->control.action = 0;
            player->friction = player->speed;
            if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
              ++player->crash_count;
            }
          }
          if (player->volume != 0) {
            QueueSample(7, player->volume);
          }
          crashed = -1;
        }
      }
      work = player->speed;
      if (player->airborne_frames >= 31 &&
          work > ((BpRiderTuningValues *)tuning)->word_28) {
        work = __builtin_abs(roll_step);
        if (work > 0x400) {
          work = 0x800 - work;
        }
        rider_limit = *(short *)(profile->bytes + 8);
        work += rider_limit;
        if (work >= ((BpRiderTuningValues *)tuning)->word_3c) {
          control_effects->timer = 60;
          if (crashed == 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 3;
              player->control.action = 0;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->volume != 0) {
              QueueSample(7, player->volume);
            }
            crashed = -1;
          }
          player->rotation.vy = heading;
          player->velocity.vx = (player->velocity.vx * 0x23) / 100;
          player->velocity.vy = (player->velocity.vy * 0x23) / 100;
          player->velocity.vz = (player->velocity.vz * 0x23) / 100;
          player->speed = (player->speed * 0x23) / 100;
        }
        player->landing = 0;
      } else {
        player->landing = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(player->secondary_pitch + 0x400U))) {
        control_effects->timer = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 1;
              player->control.action = control->turn_timer > 0 ? 2 : 1;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
          } else {
            if (player->control.action_time == 0) {
              player->control.action_time = 3;
              player->control.action = 0;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
          }
          if (player->volume != 0) {
            QueueSample(7, player->volume);
          }
          crashed = -1;
        }
        player->rotation.vy = heading;
        player->velocity.vx = (player->velocity.vx * 0x23) / 100;
        player->velocity.vy = (player->velocity.vy * 0x23) / 100;
        player->velocity.vz = (player->velocity.vz * 0x23) / 100;
        player->speed = (player->speed * 0x23) / 100;
      }

      /* Record the completed jump before clearing its trick inputs. */
      score->total = Sbc1CalculateTrickScore((BpScorePlayer *)player, score);
      if (player->record_pending != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          control_effects->word_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          /* The shared scoring path reads the total here. SBC1 keeps the
             sound disabled for every tier. The cutoffs come from BP. */
          work = score->total;
          if (work < 600) {
            action_work = -1;
          } else if (work < 700) {
            action_work = -1;
          } else if (work < 800) {
            action_work = -1;
          } else if (work < 900) {
            action_work = -1;
          } else {
            action_work = -1;
          }
          control_effects->word_14 = 1;
        } else {
          action_work = -1;
          control_effects->word_14 = 0;
          score->total = 0;
          score->unknown_26 = 0;
        }
        flags->popup_timer = 90;
        flags->value_08 = -1024;
        if (((int)player->record_count <
             (int)player->record_capacity) &&
           (player->records != 0)) {
          if (player_mode >= 0) {
            player->records[player->record_count] = *(BpRunScore *)score;
            control->score_total = control->score_total +
                 (short)score->total;
          }
          player->record_count++;
          control_effects->word_10 = 0;
          control_effects->word_44 = 0;
        }
        player->record_pending = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      player->secondary_pitch = 0;
      player->control.spin_total = 0;
      player->control.roll_total = 0;
      player->jump_state = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          player->control.entries[index_or_flag][work].value_0a = 0;
        }
      }
      player->value_48fc = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = Sbc1ApplyRiderTuning(tuning, player->start_mode);
      player->tuning_mode = tuning_mode;
      rider_limit = player->airborne_frames * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))QueueSample)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((player->word_48b0 != 0) &&
       (player->surfaces[3].word_18 == 0)) {
      player->value_48b8 = -1;
    }
    move_slot = 0;
    control_effects->word_40 = 0;
    player->airborne_frames = 0;
    player->move_exit = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      player->selections[index_or_flag].fallback = 0;
      player->selections[index_or_flag].override = 0;
      player->move_phase[index_or_flag] = 0;
    }
    player->takeoff_heading = player->rotation.vy;
  } else {
    if (*previous_airborne == 0) {
      flags->value_0a = 60;
      flags->value_0c = 1024;
      flags->value_18 = 0;
      control->spin_count = 0;
      control->roll_count = 0;
      control->move_duration = 0;
      /* The entry flags are zero or -1. Compare the first one against
         the initially clear combined flag as an unsigned value. */
      index_or_flag = 0;
      if (((unsigned int)player->control.entries[0][0].value_0a > index_or_flag) ||
         (player->control.entries[0][1].value_0a != 0)) {
        work = control->spin_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->spin_input = work;
        work = __builtin_abs(work);
        control->spin_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      if ((player->control.entries[1][0].value_0a != 0) ||
         (player->control.entries[1][1].value_0a != 0)) {
        work = control->roll_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->roll_input = work;
        work = __builtin_abs(work);
        control->roll_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      playback->animation.word_4e8 = 1;
      if (player->course_input == 0) {
        player->jump_state = 3;
        player->jump_started = -1;
      }
      score->move_bonus[0] = 0;
      score->move_bonus[1] = 0;
      score->duration_bonus = '\0';
      score->heading_bonus = '\0';
      score->reverse_bonus = '\0';
      score->unknown_07 = 0;
      score->unknown_08[0] = 0;
      score->rotation_bonus[0] = 0;
      score->rotation_bonus[1] = 0;
      score->combined_bonus = 0;
      score->distance_bonus = 0;
      score->total = 0;
      score->height = speed;
      score->move_index[0] = -1;
      score->move_index[1] = -1;
      score->rotations[0] = 0;
      score->rotations[1] = 0;
      ((BpRunScore *)score)->value_30 = 0;
      score->combined_flag = index_or_flag;
      score->unknown_26 = -1;
      score->origin_x = position[0];
      score->origin_z = position[2];
      score->reverse =
           -((int)player->reverse !=
            player->initial_reverse) & 0x28;
    }
    if ((player_mode < 0) && (player->record_pending != 0)) {
      if ((player->record_count < player->record_capacity) &&
         (player->records != 0)) {
        player->record_count++;
        control_effects->word_10 = 0;
        control_effects->word_44 = 0;
      }
      player->record_pending = 0;
    }
    if (player->jump_state != 3) {
      player->jump_state = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    control_effects->word_40 = -1;
    if (player->course_state == 0) {
      player->airborne_frames++;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    player->jump_state = 0;
    control->jump_time = 0;
    player->control.spin_total = 0;
    player->control.roll_total = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (player->jump_state == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    player->jump_state = *airborne == 1 ? 4 : 5;
  }
  switch (player->jump_state) {
  case 1:
    animation = 4;
    break;
  case 2:
    animation = 0xffffffff;
    break;
  case 3:
    animation = 5;
    work = control->spin_input;
    if (work != 0 && control->spin_timer >= 0 && (animation = 0x10, work > 0)) {
      animation = 0x11;
    }
    work = control->roll_input;
    if (((work != 0) && (-1 < control->roll_timer)) &&
       (animation = 0x13, 0 < work)) {
      animation = 0x12;
    }
    playback_mode = playback->animation.word_4e8;
    break;
  case 0:
  case 4:
  case 5:
    if (control->action_time != 0) {
      switch (control->action) {
      case 1:
        animation = 10;
        if (player_mode == 0 && volume != 0 && previous_animation == 10 && playback->animation.word_4e4 == 20) {
          Sbc1QueueCommentary(42, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          Sbc1QueueCommentary(42, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            Sbc1QueueCommentary(45, character);
          }
        } else {
          animation = control->action == 3 ? 9 : 14;
        }
        break;
      case 0:
      default:
        animation = 7;
        if (*airborne == 0 && control->action_time == 1) {
          animation = 8;
        } else {
          playback_mode = 2;
        }
        break;
      }
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      control->turn_timer = 0;
      control->turn_direction = 0;
      break;
    }
    if (control->turn_timer != 0) {
      if (control->turn_timer > 0) {
        if (((input ^ previous_input) & input & gSbc1LeftMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->selections[move_slot].fallback != 0) {
            player->move_held = 0;
            player->move_exit = 1;
            animation = 6;
          }
        } else if (--control->turn_timer != 0) {
          animation = 13;
        } else {
          control_effects->timer = 60;
          animation = 11;
          if (crashed == 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 1;
              player->control.action = 2;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->volume != 0) {
              QueueSample(7, player->volume);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & gSbc1RightMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->selections[move_slot].fallback != 0) {
            player->move_held = 0;
            player->move_exit = 1;
            animation = 6;
          }
        } else if (++control->turn_timer != 0) {
          animation = 12;
        } else {
          control_effects->timer = 60;
          animation = 10;
          if (crashed == 0) {
            if (player->control.action_time == 0) {
              player->control.action_time = 1;
              player->control.action = 1;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->volume != 0) {
              QueueSample(7, player->volume);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = player->selections[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          player->selections[move_slot].fallback = (short)move_id;
          player->move_held = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 37;
            Sbc1QueueCommentary(work, (unsigned int)character);
          }
        } else {
          animation = 6;
          work = control->spin_input;
          if (work != 0 && control->spin_timer >= 0) {
            animation = 0x10;
            if (work > 0) {
              animation = 0x11;
            }
            playback_mode = playback->animation.word_4e8;
            if ((playback_mode == 0) || (playback_mode == 2)) {
              playback_mode = 1;
            }
          }
          work = control->roll_input;
          if ((work != 0) && (-1 < control->roll_timer)) {
            animation = 0x13;
            if (0 < work) {
              animation = 0x12;
            }
            playback_mode = playback->animation.word_4e8;
            if ((playback_mode == 0) || (playback_mode == 2)) {
              playback_mode = 1;
            }
          }
        }
      } else if (player->move_held != 0) {
        if (move_id != current_move) {
          player->move_held = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && player->move_exit == 0) {
          action_work = 0;
          if (player->selections[move_slot].override == 0) {
            work = current_move;
            /* A zero halfword following the five move pairs ends the scan. */
            for (alias_index = 0; gSbc1TrickPairs[alias_index][0] != 0; alias_index++) {
              if (gSbc1TrickPairs[alias_index][1] == move_id) {
                if (gSbc1TrickPairs[alias_index][0] == work) {
                  player->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    Sbc1QueueCommentary(rand() % 2 + 40, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != player->selections[0].fallback &&
              move_id != player->selections[0].override) {
            if (player->selections[1].fallback == 0) {
              player->selections[1].fallback = move_id;
              if (player_mode == 0 && volume != 0) {
                Sbc1QueueCommentary(rand() % 3 + 37, character);
              }
            } else if (player->selections[1].override == 0) {
              work = player->selections[1].fallback;
              for (alias_index = 0; gSbc1TrickPairs[alias_index][0] != 0; alias_index++) {
                if (gSbc1TrickPairs[alias_index][1] == move_id) {
                  if (gSbc1TrickPairs[alias_index][0] == work) {
                    player->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      Sbc1QueueCommentary(rand() % 2 + 40, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        /* Each selection contains a fallback followed by its override. */
        work = player->move_phase[move_slot];
        if (previous_animation == *(short *)(((BpPlayer *)player)->unknown_0200 + move_slot * 4 + 0xa3a + work * 2) &&
            playback->animation.word_4dc == -1) {
          if (player->move_exit == 0 && work == 0 &&
              player->selections[move_slot].override != 0) {
            player->move_phase[move_slot] = 1;
            control->move_duration = 0;
          } else if (player->move_exit == 0 && move_slot == 0 &&
                     player->selections[1].fallback != 0) {
            move_slot = 1;
            player->move_phase[0] = 0;
            control->move_duration = 0;
          } else if (player->move_exit == 0) {
            if (move_id != *(short *)(((BpPlayer *)player)->unknown_0200 + move_slot * 4 + 0xa3a + work * 2)) {
              ++player->move_exit;
            }
          } else if (work != 0) {
            player->move_phase[move_slot] = 0;
          } else {
            ++player->move_exit;
          }
        }
        if ((player->move_exit == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          player->move_exit = 2;
        }
        if (player->move_exit != 0) {
          if (player->move_exit != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = player->move_phase[move_slot];
        animation = *(short *)(((BpPlayer *)player)->unknown_0200 + move_slot * 4 + 0xa3a + work * 2);
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && player->landing == 0) {
      int finished = playback->animation.word_4dc == -1;
      animation = finished + 2;
    } else if (turn_frames != 0) {
      animation = 40 + ((unsigned int)~turn_frames >> 31);
    } else if (brake_frames != 0) {
      animation = 38 + ((unsigned int)~brake_frames >> 31);
    } else if (previous_animation == 2) {
      int finished = playback->animation.word_4dc == -1;
      animation = finished + 2;
    } else if (previous_animation == 3 && playback->animation.word_4dc != -1) {
      animation = 3;
      break;
    } else if (player->direction_frames != 0) {
      animation = player->direction_frames > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)player->course_state - 1U > 1U) {
      switch (player->course_input) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & gSbc1L1Mask) && player->course_input != 4) {
          player->course_input = 1;
        }
        if (((input ^ previous_input) & input & gSbc1R1Mask) && player->course_input != 3) {
          player->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & gSbc1R1Mask) {
          player->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & gSbc1L1Mask) {
          player->course_input = 4;
        }
        break;
      }
    }
    break;
  }
  if (control->previous_action_time == 0 && control->action_time != 0 &&
      player_mode == 0 && volume != 0) {
    switch(control->action) {
    case 0:
      work = 42;
      action_work = -1;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = -1;
      break;
    case 3:
    case 4:
      work = 44;
      action_work = -1;
    }
    if (work != 0) {
      Sbc1QueueCommentary(work, (unsigned int)character);
    }
    Sbc1QueueAvailableVoice(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = Sbc1GetPlayerSlope((BpMotionPlayer *)player);
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (player->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)gSbc1L1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (player->turn_side == 0) {
        work = 0x56;
        animation = 0x14;
        end_frame = 8;
        playback_mode = 1;
        player->reverse = 0;
        stance_state = 1;
      } else {
        animation = 0x16;
        end_frame = 0;
        player->reverse = 42;
        Sbc1StartAnimation(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      player->course_input = stance_state;
      player->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)gSbc1R1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (player->turn_side == 0) {
        work = 0x57;
        animation = 0x3f;
        end_frame = 8;
        playback_mode = 1;
        player->reverse = 42;
        stance_state = 2;
      } else {
        animation = 0x40;
        end_frame = 0;
        player->reverse = 0;
        Sbc1StartAnimation(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      player->course_input = stance_state;
      player->course_state = 2;
    }
    if (work != 0) {
      if (player->turn_side == 0) {
        if (player->reverse == 0) {
          index_or_flag = player->course_heading + 0x800;
        } else {
          index_or_flag = player->course_heading;
        }
      } else if (player->reverse != 0) {
        index_or_flag = player->course_heading + 0x800;
      } else {
        index_or_flag = player->course_heading;
      }
      player->rotation.vy = (index_or_flag << 20) >> 20;
    }
  }
  state = player->course_input;
  if (state != 0) {
    switch (state) {
    case 1:
      if (player->course_state == 0 ||
          (animation = 64, player->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (player->course_state == 0) {
        animation = 21;
      } else {
        animation = 21;
        if (player->reverse == 0) {
          animation = 22;
        }
      }
      playback_mode = 1;
      break;
    default:
      animation = playback->animation.word_4e0;
      playback_mode = 3;
      break;
    }
    body_pitch = 0;
    Sbc1ResetMotionHistory((BpMotionPlayer *)player);
  }
  /* Choose the animation variant for stance and course direction. */
  switch (animation) {
  case 0x24:
    work = ((BpRiderTuningValues *)tuning)->word_24 < speed;
    animation = 0x24 + work;
    playback_mode = 2;
    break;
  case 6:
    playback_mode = 2;
    break;
  }
  if ((3 < animation - 0x26U) && (1U < (unsigned short)player->course_state - 1U)) {
    end_frame = 0;
  }
  if (animation - 2U < 0x2a &&
      (playback_mode != 3 || (animation != 0x16 && animation != 0x40))) {
    animation = animation + player->reverse;
  }
  if (player->jump_state == 0 && *airborne == 0 && player->course_state == 3 &&
      control->action_time == 0 && control->turn_timer == 0) {
    if (player->turn_side == 0) {
      if (player->course_offset < 0) {
        player->reverse = 0;
        animation = 0x57;
      } else {
        player->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (player->course_offset < 0) {
        player->reverse = 42;
        animation = 0x59;
      } else {
        player->reverse = 0;
      }
    }
    if ((input & (player->course_offset < 0 ? gSbc1RightMask : gSbc1LeftMask)) ||
        player->course_timer == 0) {
      if (((playback->animation.word_4e8 == 3) &&
          (0 < playback->animation.word_4dc)) ||
         ((playback->animation.word_4e8 == 1 &&
          (playback->animation.word_4dc < 0)))) {
        playback_mode = 3;
      } else {
        playback_mode = 1;
        player->course_timer = -1;
      }
      if (animation != playback->animation.word_4e0) {
        playback->animation.word_4dc = -1;
        playback_mode = 1;
      }
    } else {
      playback_mode = 0;
    }
    end_frame = 0;
  }
  Sbc1StartAnimation(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  if (*airborne == 0) {
    pitch = body_pitch;
    roll = action_work;
  } else {
    body_pitch = pitch;
    action_work = roll;
  }
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  Sbc1UpdatePlayerCoordinates((BpPlayerCoordinates *)player);
  work = player->course_input;
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        player->reverse = -(unsigned short)(player->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          player->rotation.vy =
               (short)((player->rotation.vy + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          player->takeoff_heading = player->rotation.vy;
        }
      }
      player->course_input = 0;
      player->course_state = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)player->course_state - 1U) ||
        (playback->animation.word_4e8 != 1)) ||
       (playback->animation.word_4e4 != 7)) goto update_action;
    switch ((int)animation) {
    case 0x14:
    case 0x3f:
      work = 0x400;
      break;
    case 0x16:
    case 0x40:
      work = -0x400;
      break;
    }
    player->course_state = 3;
    player->course_input = 0;
    player->course_timer = 0;
    player->rotation.vy = (short)((player->course_heading + work) * 0x100000 >> 0x14);
  } else {
    player->course_input = 0;
  }
update_action:
  if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
     control->action_time != 0) {
    if ((control->action == 3) && (1 < control->action_time)) {
      if (player->speed < 0x3983) {
        control->action_time--;
      }
    } else {
      control->action_time--;
    }
  }
  switch (player->jump_state) {
  case 1:
    if (playback->animation.word_4dc == -1) {
      player->jump_state = 2;
      control->jump_time = 1;
    } else if (((previous_input ^ input) & previous_input & (unsigned int)gSbc1CrossMask) != 0) {
      player->jump_state = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (player->course_input == 0)) {
      if ((playback->animation.word_4e8 == 1) && (previous_animation != 5)) {
        if (0 < control->spin_timer) {
          control->spin_timer--;
        }
        if (0 < control->roll_timer) {
          control->roll_timer--;
        }
        if ((control->spin_timer < 1) &&
           (control->roll_timer < 1)) {
          playback->animation.word_4e8 = 3;
        }
      } else {
        player->jump_state = 5;
      }
    }
    break;
  }
  if (((input & gSbc1SelectMask) != 0) && ((input & gSbc1StartMask) != 0)) {
    gSbc1AnimationFlags = 0;
    gSbc1RecordFrame = 0;
    gSbc1RecordCounter = 0;
  }
  Sbc1PushPositionSample(player->motion, position);
  player->body_pitch = body_pitch;
  player->body_roll = action_work;
  player->move_slot = move_slot;
  tuning->word_44 = turn_frames;
  tuning->word_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }
  if (player->surfaces[0].mode == 0) {
    work = 1;
  } else {
    work = 1;
    if (player->surfaces[0].mode >= 0) {
      work = player->surfaces[0].mode > 2;
    }
  }
  Sbc1UpdateTrail(player->effects, position[0] - previous_position[0],
                position[1] - previous_position[1], position[2] - previous_position[2], work);

  /* Append the input sample and shift the surface history. */
  record_index = player->input_count;
  player->frame++;
  if (record_index < 0x1d4c) {
    player->input_count = record_index + 1;
    player->input_history[record_index] = (short)input;
  }
  index_or_flag = 2;
  do {
    player->surfaces[index_or_flag] =
        player->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: SBC1.BIN:0x80062B68
int func_80062B68(FileLoadState *state, short *settings)
{
    CourseLoadState *assets = (CourseLoadState *)state;
    SbcLoadWork work = {settings};
    SelectionSettings *riders = (SelectionSettings *)work.settings;
    int load_second_detail;
    int selection = ((SbcSelectionState *)work.settings)->selection;

    /* Each rider has five settings. Board slots start after detail slots 1 to 3. */
    int first_rider_or_status = riders[0].values[0];
    int first_board_or_flip = riders[0].values[4];
    int second_board_or_flip = riders[1].values[4];
    int first_slot = first_board_or_flip + 4;
    int second_slot = second_board_or_flip + 4;

    /* VRAM origins for the shared image and both riders. */
    DVECTOR image_pos = {0x240, 0};
    DVECTOR image_clut = {0x300, 0x1ed};
    DVECTOR first_pos = {0x200, 0};
    short second_y_or_board = 0x40;
    DVECTOR second_pos = {0x200, second_y_or_board};
    DVECTOR first_clut = {0x300, 0x1ef};
    DVECTOR second_clut = {0x300, 0x1f6};

    /* Three adjacent variants share a detail texture. GCC 2.7.2 reuses
     * this initializer for both signed divisions below. Keeping the
     * reciprocal in a union leaves a3 free for the first rider. */
    CourseSelectionScratch reciprocal = {0x55555556};
    int first_detail = (short)(riders[0].values[1] / 3) + 1;
    int second_detail = (short)(riders[1].values[1] / 3) + 1;
    DVECTOR first_detail_pos = {0x200, 0x80};
    DVECTOR second_detail_pos = {0x220, 0x80};
    DVECTOR first_detail_clut = {0x300, 0x1f0};
    DVECTOR second_detail_clut = {0x300, 0x1f7};
    RECT rect;
    int flip_first = 0;
    SbcTextureSource source;
    int flip_second;

    /* The flip routine expects -1 for a mirrored rider and 0 otherwise. */
    flip_first -= (gCourseFileVariants[first_rider_or_status] != 0);
    flip_second = -(gCourseFileVariants[riders[1].values[0]] != 0);

    /* Keep the single-pass scopes for register allocation during the uploads. */
    source.image = assets->variant_data;
    do {
        UploadPackedTextureAt(source.image, image_clut.vx, image_clut.vy,
                      image_pos.vx, image_pos.vy);
    } while (0);
    DrawSync(0);
    FreeHeapBlock(assets->variant_data);
    source.entries = (void **)assets->common_data;
    assets->variant_data = 0;
    func_800839D0(source.entries);
    UploadTimAt(source.entries[first_slot],
                  first_clut.vx, first_clut.vy,
                  first_pos.vx, first_pos.vy);
    DrawSync(0);
    UploadTimAt(source.entries[second_slot],
                  second_clut.vx, second_clut.vy,
                  second_pos.vx, second_pos.vy);
    do {
        DrawSync(0);
        do {
            if (first_detail < 4) {
                UploadTimAt(source.entries[first_detail],
                              first_detail_clut.vx, first_detail_clut.vy,
                              first_detail_pos.vx, first_detail_pos.vy);
                DrawSync(0);
            }
            do {
                load_second_detail = second_detail < 4;
            } while (0);
        } while (0);
    } while (0);
    if (load_second_detail) {
        second_slot = second_detail;
        UploadTimAt(source.entries[second_slot],
                      second_detail_clut.vx, second_detail_clut.vy,
                      second_detail_pos.vx, second_detail_pos.vy);
        DrawSync(0);
    }
    do {
        FreeHeapBlock(assets->common_data);
        assets->common_data = 0;
    } while (0);

    /* Board 23 uses a custom palette and image kept in high RAM. */
    first_slot = riders[0].values[4];
    second_y_or_board = first_slot;
    if (second_y_or_board == 23) {
        rect.w = 0x100;
        rect.h = 1;
        rect.x = first_clut.vx;
        rect.y = first_clut.vy;
        LoadImage(&rect, (u_long *)0x801F1E00);
        rect.w = 0x40;
        rect.h = 0x40;
        rect.x = first_pos.vx;
        rect.y = first_pos.vy;
        LoadImage(&rect, (u_long *)0x801F2000);
    }

    /* The board indices are free to hold the two VRAM flip flags. */
    first_board_or_flip = flip_first;
    second_board_or_flip = flip_second;
    Sbc1FlipRiderTextures(first_board_or_flip, second_board_or_flip);

    do {
        /* Relocate the geometry and the one-based animation table. */
        gSbc1RiderModel = (u_long *)assets->geometry;
        func_800839D0(gSbc1RiderModel);
        D_8008F9CC = (BpAnimationHeader **)assets->workspace;
        func_800839D0(D_8008F9CC);
        gSbc1AnimationSource = 0;
        gSbc1AnimationTable = D_8008F9CC;
        if (D_8008F9CC != 0) {
            BpRelativeTableHeader *table = (BpRelativeTableHeader *)D_8008F9CC;
            int i;

            work.animation_count = table->count;
            for (i = 1; i <= work.animation_count; i++) {
                Sbc1RelocatePointerTable(&gSbc1AnimationTable[i]->flags);
            }
        }

        do {
            D_8008F9B8 = (BpModelResources *)((CourseLoadState *)state)->course_data;
            func_800839D0(D_8008F9B8);
            gSbc1SceneModel = D_8008F9B8->model;
            gSbc1SceneCoordinates = D_8008F9B8->coordinates;
            D_8008F9C4 = D_8008F9B8->data;
            Sbc1BindCourseGeometry((unsigned char *)gSbc1SceneCoordinates, D_8008F9C4);
        } while (0);

        /* Map the models in directory slots 6 and 5. The object table
         * starts just past the three-word model header. */
        D_8008F9D4 = ((BpModelHeader **)D_8008F9B8)[6];
        GsMapModelingData((u_long *)&D_8008F9D4->unknown_04);
        GsLinkObject4((u_long)(D_8008F9D4 + 1), &D_8008F9D8, 0);
        D_8008F9D8.coord2 = &D_8008F9E8;
        D_8008F9D8.attribute = 0;
        D_80090D9C = ((BpModelHeader **)D_8008F9B8)[5];
        GsMapModelingData((u_long *)&D_80090D9C->unknown_04);

        /* Slot 4 holds a model on courses 3 and 4 and frame data on 9.
         * Course 13 stores its frame data in slot 27 instead. */
        do {
            switch (selection) {
            case 3:
            case 4:
                gSbc1CourseEffectModel = ((BpModelHeader **)D_8008F9B8)[4];
                gSbc1CourseTextureData = 0;
                break;
            case 9:
                gSbc1CourseTextureData = ((u_long **)D_8008F9B8)[4];
                gSbc1CourseEffectModel = 0;
                break;
            case 13:
                gSbc1CourseTextureData = ((u_long **)D_8008F9B8)[27];
                gSbc1CourseEffectModel = 0;
                break;
            default:
                gSbc1CourseEffectModel = 0;
                gSbc1CourseTextureData = 0;
                break;
            }
        } while (0);
        if (gSbc1CourseEffectModel != 0) {
            GsMapModelingData((u_long *)&gSbc1CourseEffectModel->unknown_04);
        }

        /* The caller combines this allocation status with the other load results. */
        do {
            first_rider_or_status = Sbc1AllocateSceneObjects();
            return first_rider_or_status;
        } while (0);
    } while (0);
}

// FUNCTION: SBC1.BIN:0x8006CB9C
int func_8006CB9C(SbcCoursePlayer *base, int high_clearance)
{
    BpCoursePlayer *player = (void *)base;
    VECTOR acceleration;
    VECTOR velocity;
    VECTOR adjusted;
    VECTOR scaled_step;
    VECTOR origin;
    VECTOR destination;
    SVECTOR step;
    SVECTOR actual_step;
    SVECTOR proposed_step;
    SVECTOR normal;
    VECTOR probe_origin;
    VECTOR probe_destination;
    BpSurfaceState *previous;
    BpSurfaceState *current;
    BpSurfaceState *alternate;
    int original_height;
    int original_kind;
    int original_mode;
    int result;
    int ground_height;
    int scratch;
    int sum;
    short contact;
    int clearance;
    int gap;
    long value;
    long adjusted_speed;
    long magnitude;

    acceleration = player->acceleration;
    velocity = player->velocity;
    previous = &player->previous;
    current = &player->surface;
    alternate = &player->probe;
    origin = *(VECTOR *)&player->previous.x;
    result = 0;
    contact = 0;
    original_height = previous->height;
    original_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    original_mode = player->surface.mode;
    if (player->previous.word_18 == 0) {
        original_height = func_8006D8BC(&origin, player->previous.surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual_step = step;
    proposed_step = step;
    /* The fixed-point copy is stored even though later checks use the short step. */
    scaled_step.vx = step.vx * 16;
    scaled_step.vy = step.vy * 16;
    scaled_step.vz = step.vz * 16;
    destination.vx = origin.vx + proposed_step.vx;
    destination.vy = origin.vy + proposed_step.vy;
    destination.vz = origin.vz + proposed_step.vz;
    ground_height = Sbc1FindConnectedSurface(&destination, player->previous.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        Sbc1CheckEntryCollision((BpPlayer *)player, &origin, &destination, player->previous.surface, 0);
        *current = player->previous;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (ground_height < destination.vy) {
        contact = -1;
        current->y += (ground_height - destination.vy) / 4;
        Sbc1GetSurfacePosition(current, &destination);
        ground_height = Sbc1FindConnectedSurface(&destination, current->surface, current, 0);
        if (current->surface < 0) {
            ground_height = original_height;
            if (destination.vy <= ground_height) {
                ground_height = destination.vy;
            }
            destination = origin;
            *current = *previous;
        }
        destination.vy = ground_height;
        current->y = ground_height;
        if (ground_height < origin.vy) {
            long distance;
            int angle;

            value = proposed_step.vx * (destination.vx - origin.vx);
            value += proposed_step.vy * (destination.vy - origin.vy);
            value += proposed_step.vz * (destination.vz - origin.vz);
            sum = proposed_step.vx * proposed_step.vx;
            sum += proposed_step.vy * proposed_step.vy;
            sum += proposed_step.vz * proposed_step.vz;
            magnitude = SquareRoot0(sum);
            scratch = destination.vx - origin.vx;
            sum = scratch * scratch;
            scratch = destination.vy - origin.vy;
            sum += scratch * scratch;
            scratch = destination.vz - origin.vz;
            sum += scratch * scratch;
            distance = SquareRoot0(sum);
            magnitude *= distance;
            angle = rcos(0x2AA);
            magnitude = (magnitude >> 6) * (angle >> 6);
            if (value < magnitude) {
                contact = -2;
                normal.vx = -previous->normal[2];
                normal.vy = 0;
                normal.vz = previous->normal[0];
                Sbc1ApplyImpactResponse((BpPlayer *)player, &proposed_step, &normal, 2);
                if (((BpPlayerDefaults *)player)->word_48b0 == -1) {
                    ((BpPlayerDefaults *)player)->value_48b8 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = Sbc1CheckSurfaceTransition((BpPlayer *)player, previous, current);
    } else {
        value = 0;
    }
    if (value != 0 || contact == -2) {
        *current = *previous;
        goto done;
    }

    if (alternate->word_18 == -1) {
        ground_height = alternate->height;
    }
    /* Probe both surface entries, restoring the player's entry after each test. */
    {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int surface = previous->surface;
        int probe_result = 0;

        if (from->vx != to->vx || from->vz != to->vz) {
            int index = 0;
            short *offset_z = &D_8008C6EC[1];
            short *offset_x = D_8008C6EC;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &gSbc1RenderEntries[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(void *, VECTOR *, VECTOR *, int))Sbc1CheckBarrierImpact)(player, &probe_origin, &probe_destination, ground_height);
                if (probe_result != 0) {
                    break;
                }
                offset_z = (short *)((unsigned long)offset_z + 2 * sizeof(short));
                offset_x = (short *)((unsigned long)offset_x + 2 * sizeof(short));
                index++;
            } while (index < 1);
            player->location.entry = saved_entry;
        }
        scratch = probe_result;
    }
    if (scratch == 0) {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int surface = current->surface;
        int probe_result = 0;

        if (from->vx != to->vx || from->vz != to->vz) {
            int index = 0;
            short *offset_z = &D_8008C6EC[1];
            short *offset_x = D_8008C6EC;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &gSbc1RenderEntries[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(void *, VECTOR *, VECTOR *, int))Sbc1CheckBarrierImpact)(player, &probe_origin, &probe_destination, ground_height);
                if (probe_result != 0) {
                    break;
                }
                offset_z = (short *)((unsigned long)offset_z + 2 * sizeof(short));
                offset_x = (short *)((unsigned long)offset_x + 2 * sizeof(short));
                index++;
            } while (index < 1);
            player->location.entry = saved_entry;
        }
        scratch = probe_result;
    }
    if (scratch != 0) {
        *current = *previous;
    }
    if (scratch != 0) {
        goto done;
    }

    clearance = 100;
    if (alternate->word_18 == -1) {
        gap = ground_height - destination.vy;
        if (high_clearance > 0) {
            clearance = 250;
        }
        if ((unsigned int)(original_mode - 1) < 2) {
            if (gap <= 0) {
                alternate->mode = 0;
            }
        } else if (gap <= clearance) {
            alternate->mode = 0;
            if (gap > 0) {
                alternate->y = alternate->height - (gap >> 1);
            }
        } else {
            alternate->mode = 2;
        }
        current->mode = alternate->mode;
        destination.vy = alternate->y;
        if (ground_height < destination.vy) {
            destination.vy = ground_height;
        }
    } else {
        gap = ground_height - destination.vy;
        if (high_clearance > 0) {
            clearance = 250;
        }
        if ((unsigned int)(original_mode - 1) < 2) {
            if (gap <= 0) {
                current->mode = 0;
            }
        } else if (gap <= clearance) {
            current->mode = 0;
            if (gap > 0) {
                current->y = current->height - (gap >> 1);
            }
        } else {
            current->mode = 2;
        }
        destination.vy = current->y;
    }

    actual_step.vx = destination.vx - origin.vx;
    scratch = origin.vy;
    actual_step.vy = destination.vy - scratch;
    actual_step.vz = destination.vz - origin.vz;
    adjusted.vx = actual_step.vx == step.vx ? velocity.vx : actual_step.vx * 480;
    adjusted.vy = actual_step.vy == step.vy ? velocity.vy : actual_step.vy * 480;
    adjusted.vz = actual_step.vz == step.vz ? velocity.vz : actual_step.vz * 480;

    /* Preserve horizontal speed when the resolved displacement changes. */
    scratch = velocity.vx >> 6;
    sum = scratch * scratch;
    scratch = velocity.vz >> 6;
    sum += scratch * scratch;
    value = SquareRoot12(sum);
    scratch = adjusted.vx >> 6;
    sum = scratch * scratch;
    scratch = adjusted.vz >> 6;
    sum += scratch * scratch;
    adjusted_speed = SquareRoot12(sum);
    magnitude = adjusted_speed;
    if (adjusted_speed >> 6) {
        value >>= 6;
        magnitude = adjusted_speed >> 6;
    }
    if (magnitude != 0) {
        adjusted.vx = adjusted.vx * value / magnitude;
        adjusted.vy = adjusted.vy * value / magnitude;
        adjusted.vz = adjusted.vz * value / magnitude;
    } else {
        adjusted_speed = 0;
        adjusted.vx = 0;
        adjusted.vz = 0;
    }

    result = -1;
    player->velocity.vx = adjusted.vx;
    player->velocity.vy = adjusted.vy;
    player->velocity.vz = adjusted.vz;
    player->speed = adjusted_speed;
    current->y = destination.vy;
    Sbc1CheckCourseCrossings((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &gSbc1RenderEntries[current->surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
        Sbc1CheckCourseCrossings((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = original_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: SBC1.BIN:0x8006D8BC
int func_8006D8BC(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
{
    VECTOR edge;
    VECTOR to_position;
    VECTOR cross;
    VECTOR world;
    SVECTOR local;
    int *normal;
    SVECTOR *vertices;
    BpSceneModelView *entry;
    GsDOBJ2 *mesh;
    BpModelObject *geometry;
    int edge_index;
    int collinear;
    int height;
    int hit;

    world = *position;
    entry = (BpSceneModelView *)gSbc1RenderEntries + surface_index;
    normal = surface->normal;
    vertices = &surface->offset;
    if (alternate == 0) {
        mesh = entry->objects[0].object;
        geometry = (BpModelObject *)mesh->tmd;
    } else {
        mesh = entry->objects[3].object;
        geometry = 0;
        if (mesh != 0) {
            geometry = (BpModelObject *)mesh->tmd;
        }
    }
    local.vx = world.vx - entry->position[0];
    local.vy = world.vy - entry->position[1];
    local.vz = world.vz - entry->position[2];

    edge_index = 0;
    if (surface_index == surface->surface) {
        VECTOR *edge_ptr;
        VECTOR *offset_ptr;
        VECTOR *cross_ptr;
        SVECTOR *vertex;

        /* Duplicate the first vertex to close the triangle. */
        vertices[3] = vertices[0];
        collinear = 3;
        edge_ptr = &edge;
        offset_ptr = &to_position;
        cross_ptr = &cross;
        vertex = vertices;
        edge.vy = 0;
        to_position.vy = 0;

check_edge:
        edge.vx = vertex[1].vx - vertex->vx;
        edge.vz = vertex[1].vz - vertex->vz;
        to_position.vx = local.vx - vertex->vx;
        to_position.vz = local.vz - vertex->vz;
        SBC_OUTER_PRODUCT(edge_ptr, offset_ptr, cross_ptr);
        if (cross.vy < 0) {
            goto check_polygon;
        }
        if (cross.vy == 0 && --collinear == 0) {
            goto check_polygon;
        }
        edge_index++;
        vertex++;
        if (edge_index < 3) {
            goto check_edge;
        }
    }

check_polygon:
    if (edge_index < 3) {
        if (geometry != 0) {
            hit = Sbc1FindSurfaceTriangle(geometry, &local, surface);
            if ((short)hit < 0) {
                surface_index = -1;
            }
        } else {
            hit = 0xFFFF;
            surface_index = -1;
        }
        height = (hit >> 16) + entry->position[1];
        surface->word_54 = (short)hit;
    } else {
        int ny = normal[1];
        int nx = normal[0];
        int nz = normal[2];

        ny = ny ? ny : 1;
        height = (nx * (vertices->vx - local.vx) + ny * vertices->vy +
                  nz * (vertices->vz - local.vz)) / ny;
        height += entry->position[1];
    }
    surface->surface = surface_index;
    *(VECTOR *)&surface->x = world;
    return surface->height = height;
}

// FUNCTION: SBC1.BIN:0x800710A4
int func_800710A4(SbcCoursePlayer *player, VECTOR *start, VECTOR *end, VECTOR *position,
                  int surface)
{
    VECTOR from_start;
    VECTOR from_end;
    SVECTOR movement;
    SVECTOR edge;
    VECTOR squared;
    VECTOR normal;
    int distance;
    int limit;
    int radius;
    int side;
    int result;
    int height;
    int max_height;
    int start_distance;
    /* Reuse the two scalars for lengths, projections and the response. */
    int scalar;
    int other_scalar;
    int line_distance;
    int secondary;
    int sound;

    memset_800449E8((unsigned char *)&edge, 0, sizeof(edge));
    edge.vx = end->vx - start->vx;
    edge.vy = 0;
    edge.vz = end->vz - start->vz;
    movement = edge;
    memset_800449E8((unsigned char *)&normal, 0, sizeof(normal));
    side = -1;
    sound = -1;
    normal.vx = movement.vz;
    normal.vy = 0;
    normal.vz = -movement.vx;
    result = 0;
    squared = normal;
    height = position->vy;
    secondary = ((BpBarrierPlayer *)player)->secondary;

    switch ((unsigned int)surface) {
    case 0x39:
        limit = 0x300;
        if (gSbc1Selection->selection == 9) {
            limit = 0x200;
            radius = 0x200;
            surface = 1;
        } else {
            radius = 0x100;
        }
        height -= 0xD00;
        break;
    case 0x3A:
        limit = 0x100;
        radius = 0x100;
        height -= 0xD00;
        if (gSbc1Selection->selection == 9) {
            surface = 1;
        }
        break;
    case 0x3B:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (gSbc1Selection->selection == 9) {
            surface = 1;
        }
        break;
    case 0x3C:
        limit = 0x80;
        radius = 0x80;
        height -= 0xD00;
        break;
    default:
        return result;
    }

    max_height = start->vy;
    if (max_height < end->vy) {
        max_height = end->vy;
    }
    scalar = 0;
    if (max_height < height) {
        distance = limit + 1;
    } else {
        distance = squared.vx * (position->vx - start->vx)
                 + squared.vz * (position->vz - start->vz);
        if (distance < 0) {
            side = 1;
            distance = -distance;
        }
        __asm__ volatile (
            "lwc2 $9, 0(%0)\n\t"
            "lwc2 $10, 4(%0)\n\t"
            "lwc2 $11, 8(%0)\n\t"
            "nop\n\tnop\n\t"
            "cop2 0xA00428\n\t"
            "swc2 $25, 0(%0)\n\t"
            "swc2 $26, 4(%0)\n\t"
            "swc2 $27, 8(%0)"
            : : "r" (&squared) : "memory");
        scalar = SquareRoot0(squared.vx + squared.vz);
        if (scalar != 0) {
            distance /= scalar;
        }
    }

    if (distance <= limit && scalar != 0) {
        from_start.vx = position->vx - start->vx;
        from_start.vy = 0;
        from_start.vz = position->vz - start->vz;
        from_end.vx = position->vx - end->vx;
        from_end.vy = 0;
        from_end.vz = position->vz - end->vz;

        /* Equal projection signs put the point outside the movement segment. */
        scalar = movement.vx * from_start.vx + movement.vz * from_start.vz;
        other_scalar = movement.vx * from_end.vx + movement.vz * from_end.vz;
        line_distance = distance;
        if ((scalar > 0 && other_scalar > 0) || (scalar < 0 && other_scalar < 0)) {
            squared.vx = position->vx - end->vx;
            squared.vz = position->vz - end->vz;
            distance = squared.vx * (position->vx - end->vx)
                     + squared.vz * (position->vz - end->vz);
            distance = distance < 0 ? -distance : distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\t"
                "lwc2 $10, 4(%0)\n\t"
                "lwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\t"
                "cop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\t"
                "swc2 $26, 4(%0)\n\t"
                "swc2 $27, 8(%0)"
                : : "r" (&squared) : "memory");
            scalar = SquareRoot0(squared.vx + squared.vz);
            if (scalar != 0) {
                distance /= scalar;
            }
        }

        if (distance <= limit) {
            squared.vx = position->vx - start->vx;
            squared.vz = position->vz - start->vz;
            start_distance = squared.vx * (position->vx - start->vx)
                           + squared.vz * (position->vz - start->vz);
            start_distance = start_distance < 0 ? -start_distance : start_distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\t"
                "lwc2 $10, 4(%0)\n\t"
                "lwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\t"
                "cop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\t"
                "swc2 $26, 4(%0)\n\t"
                "swc2 $27, 8(%0)"
                : : "r" (&squared) : "memory");
            scalar = SquareRoot0(squared.vx + squared.vz);
            if (scalar != 0) {
                start_distance /= scalar;
            }

            /* Only respond when crossing into the radius from outside. */
            if (start_distance > radius && distance <= radius) {
                if (line_distance < radius / 4) {
                    result = -2;
                    edge.vy = 0;
                    edge.vx = movement.vz;
                    edge.vz = -movement.vx;
                    scalar = 0;
                } else {
                    result = -1;
                    edge.vy = 0;
                    scalar = (short)(movement.vz / 3);
                    other_scalar = -movement.vx / 3;
                    edge.vx = movement.vx + scalar * side;
                    edge.vz = movement.vz + other_scalar * side;
                    if (side < 0) {
                        edge.vx = -edge.vx;
                        edge.vz = -edge.vz;
                    }

                    /* Fold the angle into a quarter turn and convert to degrees. */
                    scalar = ratan2(radius - line_distance, radius);
                    scalar = scalar < 0 ? -scalar : scalar;
                    if (scalar <= 0x400) {
                        scalar = scalar * 90 / 1024 + 15;
                    } else {
                        scalar = (0x800 - scalar) * 90 / 1024 + 15;
                    }
                }
                if (surface != 0x3C) {
                    gSbc1PlayerHeading = scalar;
                    Sbc1ApplyImpactResponse((void *)player, &movement, &edge, surface);
                    gSbc1PlayerHeading = 0;
                }
            } else if (start_distance > limit && gSbc1Selection->selection != 8) {
                sound = 0x1F;
            }
            if (sound >= 0 && secondary == 0) {
                QueueSample(sound, ((BpBarrierPlayer *)player)->volume);
            }
        }
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80074734
int func_80074734(BpPlayer *player)
{
    *(BpPlayerDataBlock *)gSbc1OverlayData = *(BpPlayerDataBlock *)&player->unknown_0200[0xABC];
    return sizeof(BpPlayerDataBlock);
}

// FUNCTION: SBC1.BIN:0x80074784
int func_80074784(BpPlayer *player)
{
    BpPlayerDataBlock *snapshot = (BpPlayerDataBlock *)((unsigned char *)player + 0xCBC);

    *snapshot = *(BpPlayerDataBlock *)gSbc1OverlayData;
    return sizeof(*snapshot);
}

// FUNCTION: SBC1.BIN:0x800785E4
void func_800785E4(GsOT *ot, int *buffer, int distance)
{
    enum { INVALID_SXY = 0x7FFF7FFF, COLUMNS = 16 };
    MATRIX matrix;
    volatile MATRIX *translation;
    SVECTOR center;
    SVECTOR *pole;
    long ty, tz;
    unsigned long matrix_address;
    long projection = 0;
    BpRingScratch *scratch;
    long *screen;
    short *texture_x;
    unsigned short *texture_u;
    BpRingRenderState *state;
    GsOT_TAG *tag;
    long control;
    volatile void *transfer;
    SVECTOR *vertex;
    long *screen_out;
    volatile long *flag_out;
    long *flag;
    long *pole_flag;

    PushMatrix();
    if (distance > 0) {
        projection = ReadGeomScreen();
        GsSetProjection(distance);
    }

    /* Keep the camera rotation and remove its translation for the dome. */
    do {
        matrix = gViewMatrix;
        matrix.t[0] = matrix.t[1] = matrix.t[2] = 0;
        matrix_address = (unsigned long)&matrix;
    } while (0);
    /* Rejoin the address halves so GCC keeps one base for the GTE loads. */
    translation = (volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                      (unsigned short)matrix_address);
    /* Reuse the TRX temporary for FLAG. The clobbers reserve scratch registers. */
    transfer = translation;
    control = translation->t[0];
    ty = translation->t[1];
    __asm__ volatile ("ctc2 %1, $5" : "=r" (transfer) : "r" (control), "0" (transfer), "r" (&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
    tz = ((volatile MATRIX *)transfer)->t[2];
    __asm__ volatile ("ctc2 %0, $6" : : "r" (ty)
                      : "$12", "$13", "memory");
    __asm__ volatile ("ctc2 %0, $7" : : "r" (tz)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9",
                        "$10", "$11", "$12", "$13", "$14", "memory");

    /* Project the pole. Each RTPS runs while we prepare its packet or UVs. */
    do {
        center.vy = -4096;
        center.vx = center.vz = 0;
        pole = &center;
    } while (0);
    __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                      : "=r" (transfer) : "0" (pole), "m" (center)
                      : "memory");
    texture_x = ((BpRingScratch *)buffer)->texture_x;
    /* Keep the load address live through RTPS. Reserve a scratch output
       while preparing the ordering table and the FLAG destination. */
    do {
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x180001"
                          : "=r" (flag_out) : "r" (transfer) : "$2", "$3", "memory");
        tag = ot->org + ((1 << ot->length) - 1);
        scratch = buffer;
        screen = scratch->screen;
        texture_u = scratch->texture_u;
        state = &scratch->state;
        state->center = INVALID_SXY;
        state->tag = tag;
        state->next = gPacketCursor;
        pole_flag = &state->flag;
    } while (0);
    __asm__ volatile ("cfc2 %0, $31\n\tnop"
                      : "=r" (control), "=r" (transfer) : "1" (pole_flag) : "memory");
    *(volatile long *)transfer = control;
    /* Keep the original screen address and the GTE transfer copy in
       separate operands for each SWC2. Both addresses pass through unchanged. */
    if (state->flag >= 0) {
        screen_out = &state->center;
        __asm__ volatile ("swc2 $14, 0(%0)"
                          : "=r" (transfer), "=r" (screen_out)
                          : "0" (screen_out), "1" (screen_out) : "memory");
    }

    /* The fan defines the first ring of screen positions for the quad strips.
       Keep the transfer address live through each projection. The tied
       FLAG address passes through CFC2 unchanged for the C store. */
    state->vertex = 0;
    state->column = 0;
    do {
        vertex = gSbc1SkyVertices + state->vertex;
        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                          : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                          : "$2", "$14", "$15", "memory");
        screen[state->column] = INVALID_SXY;
        __asm__ volatile ("cop2 0x180001" : : "r" (transfer) : "memory");
        texture_x[state->column] = state->column * 47;
        texture_u[state->column] = texture_x[state->column] & 127;
        __asm__ volatile ("cfc2 %0, $31\n\tnop"
                          : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
        *(volatile long *)transfer = control;
        if (state->flag >= 0) {
            screen_out = &screen[state->column];
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_out)
                              : "0" (screen_out), "1" (screen_out) : "memory");
        }
        if (state->column > 0 && state->center != INVALID_SXY &&
            screen[state->column] != INVALID_SXY &&
            screen[state->column - 1] != INVALID_SXY) {
            POLY_F3 *packet = (POLY_F3 *)state->next;
            state->next += sizeof(POLY_F3);
            state->triangle = packet;
            /* Copy the packed RGB word, then replace its last byte with the opcode. */
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gSbc1SkyRed;
            ((GsOT_TAG *)state->triangle)->num = 4;
            state->triangle->code = 0x20;
            *(long *)&state->triangle->x0 = state->center;
            *(long *)&state->triangle->x1 = screen[state->column];
            *(long *)&state->triangle->x2 = screen[state->column - 1];
            ((GsOT_TAG *)state->triangle)->p = state->tag->p;
            state->tag->p = (unsigned long)state->triangle;
        }
        state->vertex++;
        state->column++;
    } while (state->column < COLUMNS);
    if (state->center != INVALID_SXY && screen[0] != INVALID_SXY &&
        screen[COLUMNS - 1] != INVALID_SXY) {
        POLY_F3 *packet = (POLY_F3 *)state->next;
        state->next += sizeof(POLY_F3);
        state->triangle = packet;
        *(long *)&state->triangle->x0 = state->center;
        *(long *)&state->triangle->x1 = screen[0];
        *(long *)&state->triangle->x2 = screen[COLUMNS - 1];
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gSbc1SkyRed;
        ((GsOT_TAG *)state->triangle)->num = 4;
        state->triangle->code = 0x20;
        ((GsOT_TAG *)state->triangle)->p = state->tag->p;
        state->tag->p = (unsigned long)state->triangle;
    }

    /* Draw two flat rings. Update the previous row in place, one column
       behind the projection, keeping its first point for the closing quad. */
    state->row = 1;
    do {
        state->column = 0;
        do {
            vertex = gSbc1SkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gSbc1SkyRed;
            ((GsOT_TAG *)state->quad)->num = 5;
            state->quad->code = 0x28;
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
            *(volatile long *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->current != INVALID_SXY && state->previous != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY) {
                    state->next += sizeof(POLY_F4);
                    *(long *)&state->quad->x0 = state->previous;
                    *(long *)&state->quad->x1 = state->current;
                    *(long *)&state->quad->x2 = screen[state->column - 1];
                    *(long *)&state->quad->x3 = screen[state->column];
                    ((GsOT_TAG *)state->quad)->p = state->tag->p;
                    state->tag->p = (unsigned long)state->quad;
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_F4 *packet = (POLY_F4 *)state->next;
            state->next += sizeof(POLY_F4);
            state->quad = packet;
            *(long *)&state->quad->x0 = screen[COLUMNS - 1];
            *(long *)&state->quad->x1 = state->first;
            *(long *)&state->quad->x2 = state->previous;
            *(long *)&state->quad->x3 = screen[0];
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gSbc1SkyRed;
            ((GsOT_TAG *)state->quad)->num = 5;
            state->quad->code = 0x28;
            ((GsOT_TAG *)state->quad)->p = state->tag->p;
            state->tag->p = (unsigned long)state->quad;
        }
        screen[COLUMNS - 1] = state->previous;
        state->row++;
    } while (state->row < 3);

    /* Six textured rings use the same wraparound strip order. */
    state->v_start = 0;
    state->row = 1;
    do {
        state->column = 0;
        state->v_end = ((state->row + 1) * 255) / 7;
        do {
            vertex = gSbc1SkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->textured = (POLY_FT4 *)state->next;
            __asm__ volatile ("cop2 0x180001" : "=r" (flag) : "r" (transfer) : "memory");
            ((GsOT_TAG *)state->textured)->num = 9;
            state->textured->code = 0x2C;
            state->textured->clut = 0x7FF0;
            do {
                flag = &state->flag;
                state->current = INVALID_SXY;
            } while (0);
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (flag) : "memory");
            *(volatile long *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->previous != INVALID_SXY && state->current != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY) {
                    state->next += sizeof(POLY_FT4);
                    state->textured->r0 = state->textured->g0 = state->textured->b0 = 128;
                    state->textured->tpage =
                        ((((texture_x[state->column - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
                    state->textured->u0 = state->textured->u2 = texture_u[state->column - 1];
                    state->textured->v0 = state->textured->v1 = state->v_start;
                    state->textured->u1 = state->textured->u3 =
                        texture_u[state->column - 1]
                        + texture_x[state->column] - texture_x[state->column - 1];
                    state->textured->v2 = state->textured->v3 = state->v_end;
                    *(long *)&state->textured->x0 = screen[state->column - 1];
                    *(long *)&state->textured->x1 = screen[state->column];
                    *(long *)&state->textured->x2 = state->previous;
                    *(long *)&state->textured->x3 = state->current;
                    ((GsOT_TAG *)state->textured)->p = state->tag->p;
                    state->tag->p = (unsigned long)state->textured;
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_FT4 *packet = (POLY_FT4 *)state->next;
            state->next += sizeof(POLY_FT4);
            state->textured = packet;
            ((GsOT_TAG *)state->textured)->num = 9;
            state->textured->code = 0x2C;
            state->textured->r0 = state->textured->g0 = state->textured->b0 = 128;
            state->textured->tpage =
                ((((texture_x[COLUMNS - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
            state->textured->clut = 0x7FF0;
            state->textured->u0 = state->textured->u2 = texture_u[COLUMNS - 1];
            state->textured->v0 = state->textured->v1 = state->v_start;
            state->textured->u1 = state->textured->u3 =
                texture_u[COLUMNS - 1] + (0xFF - (unsigned char)texture_x[COLUMNS - 1]);
            state->textured->v2 = state->textured->v3 = state->v_end;
            *(long *)&state->textured->x0 = screen[COLUMNS - 1];
            *(long *)&state->textured->x1 = state->first;
            *(long *)&state->textured->x2 = state->previous;
            *(long *)&state->textured->x3 = screen[0];
            ((GsOT_TAG *)state->textured)->p = state->tag->p;
            state->tag->p = (unsigned long)state->textured;
        }
        screen[COLUMNS - 1] = state->previous;
        state->v_start = state->v_end;
        state->row++;
    } while (state->row < 7);

    gPacketCursor = state->next;
    if (projection > 0) {
        GsSetProjection(projection);
    }
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x800792BC
void func_800792BC(GsOT *ot, int x, int y, int z, int one, int *scratch, int different)
{
    BpPointScratch *work;
    BpRandomPoint *point;
    MATRIX matrix;
    volatile MATRIX *source;
    unsigned long matrix_address;
    long gte_value;
    unsigned long gte_input;
    long component;
    volatile void *base;
    PACKET *cursor;
    unsigned long length;
    unsigned long shift;

    PushMatrix();
    matrix = gViewMatrix;
    do {
        matrix.t[0] = matrix.t[1] = matrix.t[2] = 0;
        matrix_address = (unsigned long)&matrix;
    } while (0);
    /* Rejoin the address halves to keep a common base for the three GTE loads.
     * The tied operands and clobbers reserve the transfer scratch registers. */
    source = (volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                (unsigned short)matrix_address);
    base = source;
    gte_value = source->t[0];
    component = source->t[1];
    __asm__ volatile ("ctc2 %1, $5"
                      : "=r"(base) : "r"(gte_value), "0"(base), "r"(&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
    gte_input = ((volatile MATRIX *)base)->t[2];
    __asm__ volatile ("ctc2 %0, $6\n\tctc2 %1, $7"
                      : : "r"(component), "r"(gte_input)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13",
                        "memory");

    work = scratch;
    do {
        length = ot->length;
        cursor = gPacketCursor;
    } while (0);
    shift = 12;
    work->delta.vx = x;
    work->delta.vy = y;
    work->delta.vz = z;
    do {
        work->depth_shift = shift - length;
        work->packets = cursor;
        ((PrimitiveTag *)&work->draw_mode)->length = 1;
    } while (0);
    work->draw_mode.code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        0xE1000820 : 0xE1000220;

    point = gSbc1RandomPoints;
    for (work->index = 0; work->index < gSbc1RandomPointCount; work->index++, point++) {
        DR_TPAGE *page;

        point->position.vx -= work->delta.vx * 8;
        point->position.vy -= work->delta.vy * 8;
        if (!different)
            point->position.vy += 200;
        point->position.vz -= work->delta.vz * 8;

        /* Convert the point from four fractional bits and pack X and Y for RTPS. */
        do {
            unsigned long address = (unsigned long)&point->position;

            base = (SVECTOR *)((address & 0xFFFF0000UL) | (unsigned short)address);

            gte_value = 0xFFFF0000;
            component = ((const SVECTOR *)base)->vy;
            gte_input = ((const SVECTOR *)base)->vx;
            component = (unsigned long)component << 12;
            component &= gte_value;

            /* Packed Y has a zero low half. Its complement supplies the X mask. */
            gte_input = (signed short)gte_input;
            gte_value = (unsigned short)~component;
            gte_input = (long)gte_input >> 4;
            gte_input &= gte_value;
            gte_input |= component;

            component = ((const SVECTOR *)base)->vz;
            __asm__ volatile ("mtc2 %2, $0"
                              : "=r"(component), "=r"(base)
                              : "r"(gte_input), "0"(component), "1"(base));
            component >>= 4;
            __asm__ volatile ("mtc2 %0, $1"
                              : : "r"(component), "r"(base), "r"(gte_value) : "memory");
        } while (0);
        work->line = (LINE_G2 *)work->packets;
        __asm__ volatile ("cop2 0x180001" : : : "memory"); /* RTPS */
        ((PrimitiveTag *)work->line)->length = 4;
        work->line->code = 0x52;
        work->line->r0 = work->line->g0 = work->line->b0 = 0;

        /* Carry the destination through the transfer and its delay slot. */
        do {
            __asm__ volatile ("cfc2 %1, $31\n\tnop"
                              : "=r"(base), "=r"(gte_value) : "0"(&work->flags)
                              : "memory");
            *(volatile long *)base = gte_value;
        } while (0);
        if (work->flags >= 0) {
            BpEffectScreen *screen = &work->screen;
            /* The transfer uses a separate copy of the screen address. */
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r"(base), "=r"(screen) : "0"(&work->screen), "1"(&work->screen)
                              : "memory");
            if (point->previous_screen.packed != 0x7FFF7FFF &&
                abs(point->previous_screen.position.vx - work->screen.position.vx) < 128 &&
                abs(point->previous_screen.position.vy - work->screen.position.vy) < 128) {
                /* Commit SZ3 / 4 before advancing the packet cursor. */
                do {
                    __asm__ volatile ("mfc2 %1, $19\n\tnop"
                                      : "=r"(base), "=r"(gte_value) : "0"(&work->depth)
                                      : "memory");
                    gte_value >>= 2;
                    *(volatile long *)base = gte_value;
                } while (0);
                work->packets += sizeof(LINE_G2);
                *(unsigned int *)&work->line->x0 = point->previous_screen.packed;
                *(unsigned int *)&work->line->x1 = work->screen.packed;
                work->line->r1 = work->line->g1 = work->line->b1 = ~(work->depth >> 2);
                page = (DR_TPAGE *)work->packets;
                work->packets += sizeof(DR_TPAGE);
                work->page = page;
                *work->page = work->draw_mode;
                work->tag = &ot->org[work->depth >> work->depth_shift];
                ((PrimitiveTag *)work->line)->address = work->tag->p;
                work->tag->p = (unsigned long)work->line;
                ((PrimitiveTag *)work->page)->address = work->tag->p;
                work->tag->p = (unsigned long)work->page;
            }
            if (!different)
                point->previous_screen = work->screen;
        } else {
            point->previous_screen.packed = 0x7FFF7FFF;
        }
        if (different) {
            point->position.vx += work->delta.vx * 8;
            point->position.vy += work->delta.vy * 8;
            point->position.vz += work->delta.vz * 8;
        }
    }
    gPacketCursor = work->packets;
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x80079C80
void func_80079C80(GsOT *ot, void *effects, GsCOORDINATE2 *transform)
{
    BpEffects *trail = effects;
    GsCOORDINATE2 *coordinate = transform;
    MATRIX matrix;
    DVECTOR screen;
    SVECTOR position;
    long depth;
    void *transfer;
    long sz;
    int i;
    int cutoff;
    int cursor;
    int first, second;
    int step;
    long height, width;
    int scale;
    long bucket;
    long half_width;
    POLY_FT4 *polygon;

    PushMatrix();
    GsGetLs(coordinate, &matrix);
    SetRotMatrix(&gViewMatrix);
    SetTransMatrix(&matrix);
    cutoff = (trail->count * 2) / 3;
    polygon = (POLY_FT4 *)gPacketCursor;

    for (i = 0; i < trail->count - 1; i++) {
        cursor = trail->value_08;
        first = (cursor + i + 1) % trail->count;
        second = (cursor + i + 2) % trail->count;
        if (trail->entries[first].value_10 > 0) {
            long scratch0, scratch1;
            DVECTOR *screen_address, *dest;

            /* Odd cursor positions draw halfway between consecutive samples. */
            if (cursor & 1) {
                position.vx = (trail->entries[first].position.vx +
                               trail->entries[second].position.vx) / 2;
                position.vy = (trail->entries[first].position.vy +
                               trail->entries[second].position.vy) / 2;
                position.vz = (trail->entries[first].position.vz +
                               trail->entries[second].position.vz) / 2;
                step = i * 2 + 1;
            } else {
                position = trail->entries[first].position;
                step = i * 2;
            }

            /* The tied address and scratch outputs constrain register
             * allocation around RTPS. Packet setup fills the delay. */
            __asm__ volatile (
                "lwc2 $0, 0(%0)\n\t"
                "lwc2 $1, 4(%0)"
                : "=r" (transfer) : "0" (&position)
                : "memory");
            __asm__ volatile (
                "nop\n\t"
                "nop\n\t"
                "cop2 0x180001"
                : "=r" (sz), "=r" (transfer), "=r" (scratch0), "=r" (scratch1)
                : "1" (transfer), "m" (*(SVECTOR *)transfer)
                : "$2", "$3", "$4", "$5", "$6", "$8", "$9", "$11",
                  "$14", "$15", "$24", "$25", "memory");
            do {
                ((GsOT_TAG *)polygon)->num = 9;
                polygon->code = 0x2E;
                polygon->u0 = 0;
                polygon->v0 = 0xBC;
                polygon->u1 = 0x3F;
                polygon->v1 = 0xBC;
                polygon->u2 = 0;
                polygon->v2 = 0xFB;
                polygon->u3 = 0x3F;
                polygon->v3 = 0xFB;
                dest = &screen;
            } while (0);

            /* Keep both the screen address and its GTE transfer copy. */
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_address)
                              : "0" (dest), "1" (dest)
                              : "memory");
            __asm__ volatile ("mfc2 %1, $19\n\tnop"
                              : "=r" (transfer), "=r" (sz) : "0" (&depth)
                              : "memory");
            sz >>= 2;
            *(long *)transfer = sz;

            if (depth > 100) {
                if (i < cutoff) {
                    height = ReadGeomScreen();
                    height = ((step + 2) * 80 / (trail->count - cutoff)) * height / depth / 4;
                } else {
                    height = ReadGeomScreen();
                    height = (((trail->count * 2 - step) * 50 / cutoff) + 120) * height / depth / 4;
                }
                width = ReadGeomScreen();
                width = ((trail->count * 2 - step) * 35 + 120) * width / depth / 4;

                /* Scale follows the loop index, independent of the ring cursor. */
                scale = trail->entries[i].value_10;
                width = (width * scale) >> 8;
                height = (height * scale) >> 8;
                half_width = width / 2;

                polygon->x0 = screen.vx - half_width;
                polygon->y0 = screen.vy - height;
                polygon->x1 = screen.vx - half_width + width;
                polygon->y1 = screen.vy - height;
                polygon->x2 = screen.vx - half_width;
                polygon->y2 = screen.vy;
                polygon->x3 = screen.vx - half_width + width;
                polygon->y3 = screen.vy;
                polygon->r0 = polygon->g0 = polygon->b0 = 0x40;
                polygon->clut = 0x7435;
                polygon->tpage = 0x36;

                bucket = depth >> 4;
                ((GsOT_TAG *)polygon)->p = ot->org[bucket].p;
                ot->org[bucket].p = (unsigned long)polygon;
                polygon++;
            }
        }
    }

    gPacketCursor = (PACKET *)polygon;
    PopMatrix();
}

// FUNCTION: SBC1.BIN:0x8007BF20
POLY_FT4 *func_8007BF20(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
{
    int delay = 8;
    int scale;
    int x;
    int width, height;
    int offset_x, offset_y;
    int bounds[4]; /* Reserved local quad workspace; no surviving accesses. */
    POLY_FT4 *polygon;

    scale = frame - delay;
    if (scale >= 0) {
        if (scale < 6) {
            int remaining = 6 - scale;
            offset_y = remaining * remaining * 2;
            scale = remaining * 6 + 8;
            width = (scale * 24) >> 3;
            height = (scale * 16) >> 3;
            offset_x = remaining * remaining * 4;
        } else {
            scale = 8;
            offset_y = 0;
            width = 24;
            height = 16;
            offset_x = 0;
        }
        polygon = packet++;
        ((PrimitiveTag *)polygon)->length = 9;
        polygon->code = 0x2c;
        polygon->x0 = polygon->x2 = (offset_x += 24) - width / 2;
        polygon->x1 = polygon->x3 = (width + 1) / 2 + offset_x;
        polygon->y0 = polygon->y1 = (offset_y -= 24) - (height >> 1);
        offset_y = (short)((height + 1) / 2 + offset_y);
        polygon->y2 = polygon->y3 = offset_y;
        polygon->u0 = polygon->u2 = 0x90;
        polygon->u1 = polygon->u3 = 0xa8;
        polygon->v0 = polygon->v1 = 0x2c;
        polygon->v2 = polygon->v3 = 0x3c;
        if (scale > 8) {
            polygon->u1--;
            polygon->u3--;
            polygon->v2--;
            polygon->v3--;
        }
        polygon->clut = 0x7332;
        polygon->tpage = 0x36;
        polygon->r0 = polygon->g0 = polygon->b0 = 128;
        polygon->code |= 2;
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    }
    x = 6;
    do {
        delay -= 2;
        scale = frame - delay;
        if (scale >= 0) {
            if (scale < 6) {
                int remaining = 6 - scale;
                offset_y = remaining * remaining * 2;
                scale = remaining * 6 + 8;
                width = (scale * 12) >> 3;
                height = (scale * 16) >> 3;
                offset_x = x * offset_y / 12;
            } else {
                scale = 8;
                offset_y = 0;
                width = 12;
                height = 16;
                offset_x = 0;
            }
            polygon = packet++;
            ((PrimitiveTag *)polygon)->length = 9;
            polygon->code = 0x2c;
            polygon->x0 = polygon->x2 = x - width / 2 + offset_x;
            polygon->x1 = polygon->x3 = x + (width + 1) / 2 + offset_x;
            polygon->y0 = polygon->y1 = (offset_y -= 24) - (height >> 1);
            height = (height + 1) / 2 + offset_y;
            polygon->y2 = polygon->y3 = height;
            offset_x = (value % 10) * 12;
            offset_y = offset_x + 128;
            polygon->u0 = polygon->u2 = offset_y;
            offset_y = offset_x + 140;
            polygon->u1 = polygon->u3 = offset_y;
            polygon->v0 = polygon->v1 = 0xb0;
            polygon->v2 = polygon->v3 = 0xc0;
            if (scale > 8) {
                polygon->u1--;
                polygon->u3--;
                polygon->v2--;
                polygon->v3--;
            }
            polygon->clut = 0x7332;
            polygon->tpage = 0x36;
            polygon->r0 = polygon->g0 = polygon->b0 = 128;
            ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
        }
        value /= 10;
        x -= 12;
    } while (value > 0);
    return packet;
}


// FUNCTION: SBC1.BIN:0x800809D4
PACKET *func_800809D4(GsOT_TAG *tag, PACKET *cursor, int *values, int offset, int frame)
{
    OmtScoreTextures textures = D_8008BB78;
    OmtResultColors colors = D_8008BBB4;
    int i;
    int phase;
    int x;
    int *value;

    i = 5;
    phase = frame - 15;
    value = values + 5;
    x = offset + 95;
    do {
        cursor = func_80080C10(tag, cursor, x, -24, *value, phase);
        phase += 3;
        value--;
        x -= 48;
        i--;
    } while (i >= 0);
    do {
        for (i = 0; i < 6; i++) {
            cursor = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
                (unsigned long *)tag, (SPRT *)cursor, i * 48 - 137 + offset, -46,
                &textures.entries[i], &colors.entries[1], 0);
            cursor = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)cursor,
                                              textures.entries[i].tpage);
        }
    } while (0);
    return ((PACKET *(*)(unsigned long *, PACKET *, int, int, int, int, int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)((unsigned long *)tag, cursor,
                    offset - 145, -48, 290, 34, 2, &colors.entries[0], 128, 128);
}

// FUNCTION: SBC1.BIN:0x80080C10
PACKET *func_80080C10(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame)
{
    int digits[4];
    SpriteTexture digit_texture = D_8008BBBC;
    SpriteTexture suffix_texture = D_8008BBC8;
    OmtResultColors colors = D_8008BBD4;
    int i;
    int elapsed;
    int draw_x;
    int base_x;

    digits[3] = value % 10;
    i = 2;
    do {
        value /= 10;
        if (value > 0) {
            digits[i] = value % 10;
        } else {
            digits[i] = -1;
        }
        i--;
    } while (i >= 0);
    base_x = x + 4;
    for (i = 4; i >= 0; i--) {
        elapsed = frame - i;
        draw_x = base_x + i * 8;
        if (elapsed >= 0) {
            if (i < 4) {
                if (digits[i] < 0) {
                    continue;
                }
                digit_texture.u = digits[i] << 3;
                if (elapsed < 6) {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &digit_texture,
                        draw_x, y, 0, (6 - elapsed) * 368, &colors.entries[0]);
                } else {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &digit_texture,
                        draw_x, y, 0, 256, &colors.entries[0]);
                }
            } else {
                if (elapsed < 6) {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &suffix_texture,
                        draw_x + 5, y, 0, (6 - elapsed) * 256, &colors.entries[1]);
                } else {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (unsigned long *)tag, (POLY_FT4 *)cursor, &suffix_texture,
                        draw_x + 5, y, 0, 256, &colors.entries[1]);
                }
            }
        }
    }
    return cursor;
}

// FUNCTION: SBC1.BIN:0x80084854
PACKET *func_80084854(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
                      int count, int shift, GsOT *ot, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    DVECTOR p0, p1, p2;
    long dp;
    long flag;
    long depth, z0, z1, z2, area;
    TMD_P_TNF3 *face;
    SVECTOR *v0, *v1, *v2;
    GsOT_TAG *tag;
    int result;
    long n;
    int i;

    for (; count != 0; count--, faces++) {
        face = faces;
        v0 = &vertices[face->v0];
        v1 = &vertices[face->v1];
        v2 = &vertices[face->v2];
        color.r = face->color.r;
        color.g = face->color.g;
        color.b = face->color.g; /* The source green byte is read twice. */
        color.cd = 0x24;

        /* Project into the space later occupied by the subdivision parameters. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\t"
            "lwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\t"
            "lwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\t"
            "lwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r" (v0), "r" (v1), "r" (v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\t"
            "swc2 $13, 0(%1)\n\t"
            "swc2 $14, 0(%2)"
            : : "r" (&((BpGT3Scratch *)scratch)->screen[0]),
                "r" (&((BpGT3Scratch *)scratch)->screen[1]),
                "r" (&((BpGT3Scratch *)scratch)->screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&dp) : "memory");
        {
            volatile long *flag_out = &flag;
            long long status;

            /* Keep the pointer live through the transfer delay.
             * Only the low word of the register pair receives FLAG. */
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(flag_out) : "1"(flag_out)
                              : "$3", "$4", "$6", "$8", "$10", "memory");
            *flag_out = (long)status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\t"
            "swc2 $18, 0(%1)\n\t"
            "swc2 $19, 0(%2)"
            : : "r" (&z0), "r" (&z1), "r" (&z2) : "memory");

        if (depth < gSbc1ClipNearLimit)
            continue;

        if (flag >= 0)
            result = Sbc1TestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
                                    &((BpGT3Scratch *)scratch)->screen[1],
                                    &((BpGT3Scratch *)scratch)->screen[2]);
        if (flag >= 0 && result == -1) {
            __asm__ volatile (
                "mtc2 %0, $12\n\t"
                "mtc2 %2, $14\n\t"
                "mtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(long *)&((BpGT3Scratch *)scratch)->screen[0]),
                    "r" (*(long *)&((BpGT3Scratch *)scratch)->screen[1]),
                    "r" (*(long *)&((BpGT3Scratch *)scratch)->screen[2]));
            __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
            if (area <= 0)
                continue;

            depth >>= shift;
            tag = &ot->org[depth];
            if (gTriangleSubdivisionEnabled) {
                /* Save the projections before reusing the workspace. */
                p0 = ((BpGT3Scratch *)scratch)->screen[0];
                p1 = ((BpGT3Scratch *)scratch)->screen[1];
                p2 = ((BpGT3Scratch *)scratch)->screen[2];
                BpSetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                BP_TNF3_VERTEX(scratch, 0).v = *v0;
                BP_TNF3_VERTEX(scratch, 0).uv = *(long *)&face->uv0;
                BP_TNF3_VERTEX(scratch, 0).rgb = color;
                BP_TNF3_VERTEX(scratch, 0).sxy = p0;
                BP_TNF3_VERTEX(scratch, 0).z = z0;
                BP_TNF3_VERTEX(scratch, 1).v = *v1;
                BP_TNF3_VERTEX(scratch, 1).uv = *(long *)&face->uv1;
                BP_TNF3_VERTEX(scratch, 1).rgb = color;
                BP_TNF3_VERTEX(scratch, 1).sxy = p1;
                BP_TNF3_VERTEX(scratch, 1).z = z1;
                BP_TNF3_VERTEX(scratch, 2).v = *v2;
                BP_TNF3_VERTEX(scratch, 2).uv = *(long *)&face->uv2;
                BP_TNF3_VERTEX(scratch, 2).rgb = color;
                BP_TNF3_VERTEX(scratch, 2).sxy = p2;
                BP_TNF3_VERTEX(scratch, 2).z = z2;
                packet = (PACKET *)RCpolyFT3((POLY_FT3 *)packet,
                                              (DIVPOLYGON3 *)&((BpGT3Scratch *)scratch)->division);
            } else {
                POLY_FT3 *poly = (POLY_FT3 *)packet;

                SetPolyFT3(poly);
                *(CVECTOR *)&poly->r0 = color;
                poly->tpage = face->tpage;
                poly->clut = face->clut;
                *(long *)&poly->x0 = *(long *)&((BpGT3Scratch *)scratch)->screen[0];
                *(long *)&poly->x1 = *(long *)&((BpGT3Scratch *)scratch)->screen[1];
                *(long *)&poly->x2 = *(long *)&((BpGT3Scratch *)scratch)->screen[2];
                *(short *)&poly->u0 = face->uv0;
                *(short *)&poly->u1 = face->uv1;
                *(short *)&poly->u2 = face->uv2;
                poly->code = 0x24;
                ((GsOT_TAG *)packet)->p = tag->p;
                tag->p = (u_long)packet;
                packet += sizeof(*poly);
            }
            continue;
        }

        /* Oversized projections need clipping. For GTE errors, test the screen edges first. */
        if (flag >= 0)
            result = -1;
        else
            result = BpTriangleNeedsClip(((BpGT3Scratch *)scratch)->screen);
        if (result != -1)
            continue;

        n = Clip3FTP(v0, v1, v2, &face->uv0, &face->uv1, &face->uv2, clipped);
        if (n < 3)
            continue;
        __asm__ volatile (
            "mtc2 %0, $12\n\t"
            "mtc2 %2, $14\n\t"
            "mtc2 %1, $13\n\t"
            "nop\n\tnop\n\tcop2 0x1400006"
            : : "r" (*(long *)&clipped[0]->sxy), "r" (*(long *)&clipped[1]->sxy),
                "r" (*(long *)&clipped[2]->sxy));
        __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
        if (area <= 0)
            continue;

        depth >>= shift;
        tag = &ot->org[depth];
        if (gTriangleSubdivisionEnabled) {
            for (i = 1; i < n - 1; i++) {
                BpSetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                BP_TNF3_VERTEX(scratch, 0).v = clipped[i]->v;
                BP_TNF3_VERTEX(scratch, 0).uv = *(long *)&clipped[i]->txuv;
                BP_TNF3_VERTEX(scratch, 0).rgb = color;
                BP_TNF3_VERTEX(scratch, 0).sxy = clipped[i]->sxy;
                BP_TNF3_VERTEX(scratch, 0).z = clipped[i]->sxyz.vz;
                BP_TNF3_VERTEX(scratch, 1).v = clipped[i + 1]->v;
                BP_TNF3_VERTEX(scratch, 1).uv = *(long *)&clipped[i + 1]->txuv;
                BP_TNF3_VERTEX(scratch, 1).rgb = color;
                BP_TNF3_VERTEX(scratch, 1).sxy = clipped[i + 1]->sxy;
                BP_TNF3_VERTEX(scratch, 1).z = clipped[i + 1]->sxyz.vz;
                BP_TNF3_VERTEX(scratch, 2).v = clipped[0]->v;
                BP_TNF3_VERTEX(scratch, 2).uv = *(long *)&clipped[0]->txuv;
                BP_TNF3_VERTEX(scratch, 2).rgb = color;
                BP_TNF3_VERTEX(scratch, 2).sxy = clipped[0]->sxy;
                BP_TNF3_VERTEX(scratch, 2).z = clipped[0]->sxyz.vz;
                packet = (PACKET *)RCpolyFT3((POLY_FT3 *)packet,
                                              (DIVPOLYGON3 *)&((BpGT3Scratch *)scratch)->division);
            }
        } else {
            for (i = 1; i < n - 1; i++) {
                if (i < n - 2) {
                    POLY_FT4 *poly = (POLY_FT4 *)packet;

                    SetPolyFT4(poly);
                    poly->tpage = face->tpage;
                    poly->clut = face->clut;
                    *(long *)&poly->x0 = *(long *)&clipped[i]->sxy;
                    *(short *)&poly->u0 = clipped[i]->txuv;
                    *(long *)&poly->x1 = *(long *)&clipped[i + 1]->sxy;
                    *(short *)&poly->u1 = clipped[i + 1]->txuv;
                    *(long *)&poly->x2 = *(long *)&clipped[0]->sxy;
                    *(short *)&poly->u2 = clipped[0]->txuv;
                    *(long *)&poly->x3 = *(long *)&clipped[i + 2]->sxy;
                    *(short *)&poly->u3 = clipped[i + 2]->txuv;
                    *(long *)&poly->r0 = *(long *)&color;
                    poly->code = 0x2C;
                    packet += sizeof(*poly);
                    i++;
                } else {
                    POLY_FT3 *poly = (POLY_FT3 *)packet;

                    SetPolyFT3(poly);
                    poly->tpage = face->tpage;
                    poly->clut = face->clut;
                    *(long *)&poly->x0 = *(long *)&clipped[i]->sxy;
                    *(short *)&poly->u0 = clipped[i]->txuv;
                    *(long *)&poly->x1 = *(long *)&clipped[i + 1]->sxy;
                    *(short *)&poly->u1 = clipped[i + 1]->txuv;
                    *(long *)&poly->x2 = *(long *)&clipped[0]->sxy;
                    *(short *)&poly->u2 = clipped[0]->txuv;
                    *(long *)&poly->r0 = *(long *)&color;
                    poly->code = 0x24;
                    packet += sizeof(*poly);
                }
                /* The clipped path links the cursor after advancing it. */
                ((GsOT_TAG *)packet)->p = tag->p;
                tag->p = (u_long)packet;
            }
        }
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x80085378
PACKET *func_80085378(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
                      int count, int shift, GsOT *ot, u_long *workspace)
{
    POLY_GT3 *packet = (POLY_GT3 *)cursor;
    BpGT3Scratch *scratch = (BpGT3Scratch *)workspace;
    EVECTOR *clipped[20];
    CVECTOR color;
    DVECTOR sxy0, sxy1, sxy2;
    long dp, flags;
    long otz, sz0, sz1, sz2, area;
    SVECTOR *v0, *v1, *v2;
    GsOT_TAG *bucket;
    int result;
    BpUnlitGT3Primitive *triangle, *current;
    short first, second, third;
    int i;
    long n;

    for (; count != 0; count--, primitive = (TMD_P_TNG3 *)((BpUnlitGT3Primitive *)primitive + 1)) {
        triangle = (BpUnlitGT3Primitive *)primitive;
        current = triangle;
        v0 = &vertices[triangle->v0];
        v1 = &vertices[triangle->v1];
        v2 = &vertices[triangle->v2];
        color.r = 128;
        color.g = 128;
        color.b = 128;
        color.cd = 0x34;

        /* RTPT projects the three vertices into the shared scratch buffer. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\t"
            "lwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\t"
            "lwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\t"
            "lwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r" (v0), "r" (v1), "r" (v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\t"
            "swc2 $13, 0(%1)\n\t"
            "swc2 $14, 0(%2)"
            : : "r" (&scratch->screen[0]), "r" (&scratch->screen[1]),
                "r" (&scratch->screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&dp) : "memory");
        {
            volatile long *dest = &flags;
            long status;

            /* Keep the FLAG address live through the transfer delay.
             * Conservative clobbers preserve the original t4 scratch choice. */
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
            *dest = status;
        }
        /* AVSZ3 supplies the ordering depth. Save each vertex depth as well. */
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&otz) : "memory");
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\t"
            "swc2 $18, 0(%1)\n\t"
            "swc2 $19, 0(%2)"
            : : "r" (&sz0), "r" (&sz1), "r" (&sz2) : "memory");

        if (otz < gSbc1ClipNearLimit) continue;
        if (flags >= 0) {
            result = Sbc1TestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
        }
        if (flags >= 0) {
            if (result == -1) {
                /* NCLIP rejects back-facing triangles. */
                __asm__ volatile (
                    "mtc2 %0, $12\n\t"
                    "mtc2 %2, $14\n\t"
                    "mtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (*(long *)&scratch->screen[0]),
                        "r" (*(long *)&scratch->screen[1]),
                        "r" (*(long *)&scratch->screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
                if (area <= 0) continue;

                otz >>= shift;
                bucket = ot->org + otz;
                if (gTriangleSubdivisionEnabled) {
                    /* Division reuses the space holding the projected coordinates. */
                    sxy0 = scratch->screen[0];
                    sxy1 = scratch->screen[1];
                    sxy2 = scratch->screen[2];
                    scratch->division.level = gTriangleSubdivisionEnabled;
                    scratch->division.width = gScreenWidth;
                    scratch->division.height = gScreenHeight;
                    scratch->division.clut = triangle->clut;
                    scratch->division.tpage = triangle->tpage;
                    scratch->division.color = color;
                    scratch->division.tag = bucket;
                    scratch->division.corners[0] = &scratch->division.vertices[0];
                    scratch->division.corners[1] = &scratch->division.vertices[1];
                    scratch->division.corners[2] = &scratch->division.vertices[2];
                    scratch->division.vertices[0].v = *v0;
                    scratch->division.vertices[0].uv = *(long *)&triangle->uv0;
                    scratch->division.vertices[0].rgb = triangle->rgb0;
                    scratch->division.vertices[0].sxy = sxy0;
                    scratch->division.vertices[0].z = sz0;
                    scratch->division.vertices[1].v = *v1;
                    scratch->division.vertices[1].uv = *(long *)&triangle->uv1;
                    scratch->division.vertices[1].rgb = triangle->rgb1;
                    scratch->division.vertices[1].sxy = sxy1;
                    scratch->division.vertices[1].z = sz1;
                    scratch->division.vertices[2].v = *v2;
                    scratch->division.vertices[2].uv = *(long *)&triangle->uv2;
                    scratch->division.vertices[2].rgb = triangle->rgb2;
                    scratch->division.vertices[2].sxy = sxy2;
                    scratch->division.vertices[2].z = sz2;
                    packet = (POLY_GT3 *)RCpolyGT3(packet, (DIVPOLYGON3 *)&scratch->division);
                } else {
                    SetPolyGT3(packet);
                    *(CVECTOR *)&packet->r0 = triangle->rgb0;
                    *(CVECTOR *)&packet->r1 = triangle->rgb1;
                    *(CVECTOR *)&packet->r2 = triangle->rgb2;
                    packet->tpage = triangle->tpage;
                    packet->clut = triangle->clut;
                    *(long *)&packet->x0 = *(long *)&scratch->screen[0];
                    *(long *)&packet->x1 = *(long *)&scratch->screen[1];
                    *(long *)&packet->x2 = *(long *)&scratch->screen[2];
                    *(short *)&packet->u0 = triangle->uv0;
                    *(short *)&packet->u1 = triangle->uv1;
                    *(short *)&packet->u2 = triangle->uv2;
                    packet->code = 0x34;
                    ((GsOT_TAG *)packet)->p = bucket->p;
                    bucket->p = (u_long)packet;
                    packet++;
                }
                continue;
            }
            result = -1;
        } else {
            first = BpClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
            second = BpClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
            third = BpClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
            if (!first || !second || !third ||
                ((first & 3) != (second & 3) && (first & 12) != (second & 12)) ||
                ((second & 3) != (third & 3) && (second & 12) != (third & 12)) ||
                ((third & 3) != (first & 3) && (third & 12) != (first & 12))) {
                result = -1;
            } else {
                result = 0;
            }
        }
        if (result != -1) continue;

        /* Clip oversized or partially visible triangles and emit a fan. */
        n = Clip3GTP(v0, v1, v2, &current->uv0, &current->uv1, &current->uv2,
                     &current->rgb0, &current->rgb1, &current->rgb2, clipped);
        if (n < 3) continue;
        __asm__ volatile (
            "mtc2 %0, $12\n\t"
            "mtc2 %2, $14\n\t"
            "mtc2 %1, $13\n\t"
            "nop\n\tnop\n\tcop2 0x1400006"
            : : "r" (*(long *)&clipped[0]->sxy),
                "r" (*(long *)&clipped[1]->sxy),
                "r" (*(long *)&clipped[2]->sxy));
        __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
        if (area <= 0) continue;

        otz >>= shift;
        bucket = ot->org + otz;
        if (gTriangleSubdivisionEnabled) {
            for (i = 1; i < n - 1; i++) {
                scratch->division.level = gTriangleSubdivisionEnabled;
                scratch->division.width = gScreenWidth;
                scratch->division.height = gScreenHeight;
                scratch->division.clut = triangle->clut;
                scratch->division.tpage = triangle->tpage;
                scratch->division.color = color;
                scratch->division.tag = bucket;
                scratch->division.corners[0] = &scratch->division.vertices[0];
                scratch->division.corners[1] = &scratch->division.vertices[1];
                scratch->division.corners[2] = &scratch->division.vertices[2];
                scratch->division.vertices[0].v = clipped[i]->v;
                scratch->division.vertices[0].uv = *(long *)&clipped[i]->txuv;
                scratch->division.vertices[0].rgb = clipped[i]->rgb;
                scratch->division.vertices[0].sxy = clipped[i]->sxy;
                scratch->division.vertices[0].z = clipped[i]->sxyz.vz;
                scratch->division.vertices[1].v = clipped[i + 1]->v;
                scratch->division.vertices[1].uv = *(long *)&clipped[i + 1]->txuv;
                scratch->division.vertices[1].rgb = clipped[i + 1]->rgb;
                scratch->division.vertices[1].sxy = clipped[i + 1]->sxy;
                scratch->division.vertices[1].z = clipped[i + 1]->sxyz.vz;
                scratch->division.vertices[2].v = clipped[0]->v;
                scratch->division.vertices[2].uv = *(long *)&clipped[0]->txuv;
                scratch->division.vertices[2].rgb = clipped[0]->rgb;
                scratch->division.vertices[2].sxy = clipped[0]->sxy;
                scratch->division.vertices[2].z = clipped[0]->sxyz.vz;
                packet = (POLY_GT3 *)RCpolyGT3(packet, (DIVPOLYGON3 *)&scratch->division);
            }
        } else {
            for (i = 1; i < n - 1; i++) {
                SetPolyGT3(packet);
                packet->tpage = triangle->tpage;
                packet->clut = triangle->clut;
                *(CVECTOR *)&packet->r0 = clipped[i]->rgb;
                *(long *)&packet->x0 = *(long *)&clipped[i]->sxy;
                *(short *)&packet->u0 = clipped[i]->txuv;
                *(CVECTOR *)&packet->r1 = clipped[i + 1]->rgb;
                *(long *)&packet->x1 = *(long *)&clipped[i + 1]->sxy;
                *(short *)&packet->u1 = clipped[i + 1]->txuv;
                *(CVECTOR *)&packet->r2 = clipped[0]->rgb;
                *(long *)&packet->x2 = *(long *)&clipped[0]->sxy;
                *(short *)&packet->u2 = clipped[0]->txuv;
                packet->code = 0x34;
                /* The clipped path links the tag at the advanced cursor. */
                packet++;
                ((GsOT_TAG *)packet)->p = bucket->p;
                bucket->p = (u_long)packet;
            }
        }
    }
    return (PACKET *)packet;
}

// FUNCTION: SBC1.BIN:0x80085E40
POLY_G3 *func_80085E40(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                       POLY_G3 *packet, int count, int shift, GsOT *ot, BpG3Scratch *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long p, flag, depth, z0, z1, z2, area;
    SVECTOR *v0, *v1, *v2, *n0, *n1, *n2;
    GsOT_TAG *tag;
    int visible;
    short code0, code1, code2;
    int i, points;

    while (count != 0) {
        color.r = primitive->color.r;
        color.g = primitive->color.g;
        color.b = primitive->color.b;
        color.cd = 0x30;

        v0 = &vertices[primitive->v0];
        v1 = &vertices[primitive->v1];
        v2 = &vertices[primitive->v2];
        n0 = &normals[primitive->n0];
        n1 = &normals[primitive->n1];
        n2 = &normals[primitive->n2];

        /* Transform and project all three vertices. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
            : : "r"(&scratch->screen[0]), "r"(&scratch->screen[1]),
                "r"(&scratch->screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&p) : "memory");
        {
            volatile long *dest = &flag;
            long status;

            /* Keep the FLAG destination live through the transfer delay.
             * The conservative clobbers reproduce the original t4 scratch choice. */
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
            *dest = status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\tswc2 $18, 0(%1)\n\tswc2 $19, 0(%2)"
            : : "r"(&z0), "r"(&z1), "r"(&z2) : "memory");

        if (depth >= gSbc1ClipNearLimit) {
            if (flag >= 0) {
                visible = Sbc1TestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
                                        &scratch->screen[2]);
            }
            if (flag >= 0 && visible == -1) {
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(long *)&scratch->screen[0]), "r"(*(long *)&scratch->screen[1]),
                        "r"(*(long *)&scratch->screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                if (area > 0) {
                    depth >>= shift;
                    tag = &ot->org[depth];
                    SetPolyG3(packet);
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"(&scratch->colors[0]), "r"(&scratch->colors[1]),
                            "r"(&scratch->colors[2]) : "memory");

                    /* Copy packed screen coordinates and colors as aligned words. */
                    *(u_long *)&packet->x0 = *(u_long *)&scratch->screen[0];
                    *(u_long *)&packet->x1 = *(u_long *)&scratch->screen[1];
                    *(u_long *)&packet->x2 = *(u_long *)&scratch->screen[2];
                    *(u_long *)&packet->r0 = *(u_long *)&scratch->colors[0];
                    *(u_long *)&packet->r1 = *(u_long *)&scratch->colors[1];
                    *(u_long *)&packet->r2 = *(u_long *)&scratch->colors[2];
                    packet->code = 0x30;
                    ((GsOT_TAG *)packet)->p = tag->p;
                    tag->p = (u_long)packet;
                    packet++;
                }
            } else {
                if (flag >= 0) {
                    visible = -1;
                } else {
                    code0 = BpClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
                    code1 = BpClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
                    code2 = BpClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
                    if (!code0 || !code1 || !code2 ||
                        ((code0 & 3) != (code1 & 3) && (code0 & 12) != (code1 & 12)) ||
                        ((code1 & 3) != (code2 & 3) && (code1 & 12) != (code2 & 12)) ||
                        ((code2 & 3) != (code0 & 3) && (code2 & 12) != (code0 & 12))) {
                        visible = -1;
                    } else {
                        visible = 0;
                    }
                }

                if (visible == -1) {
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"(&scratch->colors[0]), "r"(&scratch->colors[1]),
                            "r"(&scratch->colors[2]) : "memory");
                    points = Clip3GP(v0, v1, v2, &scratch->colors[0], &scratch->colors[1],
                                     &scratch->colors[2], clipped);
                    if (points >= 3) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(long *)&clipped[0]->sxy), "r"(*(long *)&clipped[1]->sxy),
                                "r"(*(long *)&clipped[2]->sxy));
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                        if (area > 0) {
                            depth >>= shift;
                            tag = &ot->org[depth];
                            /* Fan the clipped polygon around its first vertex. */
                            for (i = 1; i < points - 1; i++) {
                                SetPolyG3(packet);
                                *(u_long *)&packet->x0 = *(u_long *)&clipped[i]->sxy;
                                *(u_long *)&packet->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                *(u_long *)&packet->x2 = *(u_long *)&clipped[0]->sxy;
                                *(u_long *)&packet->r0 = *(u_long *)&clipped[i]->rgb;
                                *(u_long *)&packet->r1 = *(u_long *)&clipped[i + 1]->rgb;
                                *(u_long *)&packet->r2 = *(u_long *)&clipped[0]->rgb;
                                packet->code = 0x30;
                                ((GsOT_TAG *)packet)->p = tag->p;
                                tag->p = (u_long)packet;
                                packet++;
                            }
                        }
                    }
                }
            }
        }
        primitive++;
        count--;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x800864CC
PACKET *func_800864CC(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long p, flag, depth, area;
    SVECTOR *v0, *v1, *v2, *n0, *n1, *n2;
    BpGT3Division *div = &scratch->division;
    DVECTOR *screen = scratch->screen;
    GsOT_TAG *tag;
    POLY_GT3 *tri;
    POLY_GT4 *quad;
    int visible;
    short code0, code1, code2;
    int i, points;

    while (count != 0) {
        BpGT3Primitive *face = primitive;

        unsigned short v0Index = primitive->v0;
        unsigned short v1Index = primitive->v1;
        unsigned short v2Index = primitive->v2;
        unsigned short n0Index = primitive->n0;
        unsigned short n1Index = primitive->n1;
        unsigned short n2Index = primitive->n2;

        color.r = 128;
        color.g = 128;
        color.b = 128;
        color.cd = 0x34;

        v0 = &vertices[v0Index];
        v1 = &vertices[v1Index];
        v2 = &vertices[v2Index];
        n0 = &normals[n0Index];
        n1 = &normals[n1Index];
        n2 = &normals[n2Index];

        /* Transform and project all three vertices. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
            : : "r"(&screen[0]), "r"(&screen[1]),
                "r"(&screen[2]) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&p) : "memory");
        {
            volatile long *dest = &flag;
            long long status;

            /* Keep the destination live through the FLAG transfer delay.
             * Request a register pair for alignment. Only its low word
             * receives FLAG and only that word is stored. */
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "memory");
            *dest = (long)status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");

        if (depth >= gSbc1ClipNearLimit) {
            if (flag >= 0) {
                visible = Sbc1TestTriangleBounds(&screen[0], &screen[1], &screen[2]);
            }
            if (flag >= 0 && visible == -1) {
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(long *)&screen[0]), "r"(*(long *)&screen[1]),
                        "r"(*(long *)&screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                if (area > 0) {
                    if (gTriangleSubdivisionEnabled) {
                        div->level = gTriangleSubdivisionEnabled;
                        div->width = gScreenWidth;
                        div->height = gScreenHeight;
                        packet = GsTMDdivTG3L((TMD_P_TG3 *)primitive, (VERT *)vertices,
                                              (VERT *)normals, packet, 1, shift, ot,
                                              (DIVPOLYGON3 *)div);
                    } else {
                        tri = (POLY_GT3 *)packet;
                        SetPolyGT3(tri);
                        __asm__ volatile (
                            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                            : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                        __asm__ volatile (
                            "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                            : : "r"(&color) : "memory");
                        __asm__ volatile (
                            "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                            : : "r"(&tri->r0), "r"(&tri->r1),
                                "r"(&tri->r2) : "memory");

                        tri->tpage = primitive->tpage;
                        tri->clut = primitive->clut;
                        *(u_long *)&tri->x0 = *(u_long *)&screen[0];
                        *(u_long *)&tri->x1 = *(u_long *)&screen[1];
                        *(u_long *)&tri->x2 = *(u_long *)&screen[2];
                        *(short *)&tri->u0 = primitive->uv0;
                        *(short *)&tri->u1 = primitive->uv1;
                        *(short *)&tri->u2 = primitive->uv2;
                        tri->code = 0x34;
                        depth >>= shift;
                        ((GsOT_TAG *)tri)->p = ot->org[depth].p;
                        ot->org[depth].p = (u_long)tri;
                        packet += sizeof(POLY_GT3);
                    }
                }
            } else {
                if (flag >= 0) {
                    visible = -1;
                } else {
                    code0 = BpClipCode(screen[0].vx, screen[0].vy);
                    code1 = BpClipCode(screen[1].vx, screen[1].vy);
                    code2 = BpClipCode(screen[2].vx, screen[2].vy);
                    if (!code0 || !code1 || !code2 ||
                        ((code0 & 3) != (code1 & 3) && (code0 & 12) != (code1 & 12)) ||
                        ((code1 & 3) != (code2 & 3) && (code1 & 12) != (code2 & 12)) ||
                        ((code2 & 3) != (code0 & 3) && (code2 & 12) != (code0 & 12))) {
                        visible = -1;
                    } else {
                        visible = 0;
                    }
                }

                if (visible == -1) {
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
                    /* Reuse the projected coordinates for the three lit colors. */
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"((CVECTOR *)&screen[0]), "r"((CVECTOR *)&screen[1]),
                            "r"((CVECTOR *)&screen[2]) : "memory");
                    points = Clip3GTP(v0, v1, v2, &face->uv0, &face->uv1,
                                      &face->uv2, (CVECTOR *)&screen[0], (CVECTOR *)&screen[1],
                                      (CVECTOR *)&screen[2], clipped);
                    if (points >= 3) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(long *)&clipped[0]->sxy), "r"(*(long *)&clipped[1]->sxy),
                                "r"(*(long *)&clipped[2]->sxy));
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
                        if (area > 0) {
                            depth >>= shift;
                            tag = &ot->org[depth];
                            if (gTriangleSubdivisionEnabled) {
                                for (i = 1; i < points - 1; i++) {
                                    div->level = gTriangleSubdivisionEnabled;
                                    div->width = gScreenWidth;
                                    div->height = gScreenHeight;
                                    div->clut = primitive->clut;
                                    div->tpage = primitive->tpage;
                                    div->color = color;
                                    div->corners[0] = &div->vertices[0];
                                    div->corners[1] = &div->vertices[1];
                                    div->corners[2] = &div->vertices[2];
                                    div->tag = tag;

                                    div->vertices[0].v = clipped[i]->v;
                                    div->vertices[0].uv = *(long *)&clipped[i]->txuv;
                                    div->vertices[0].rgb = clipped[i]->rgb;
                                    div->vertices[0].sxy = clipped[i]->sxy;
                                    div->vertices[0].z = clipped[i]->sxyz.vz;

                                    div->vertices[1].v = clipped[i + 1]->v;
                                    div->vertices[1].uv = *(long *)&clipped[i + 1]->txuv;
                                    div->vertices[1].rgb = clipped[i + 1]->rgb;
                                    div->vertices[1].sxy = clipped[i + 1]->sxy;
                                    div->vertices[1].z = clipped[i + 1]->sxyz.vz;

                                    div->vertices[2].v = clipped[0]->v;
                                    div->vertices[2].uv = *(long *)&clipped[0]->txuv;
                                    div->vertices[2].rgb = clipped[0]->rgb;
                                    div->vertices[2].sxy = clipped[0]->sxy;
                                    div->vertices[2].z = clipped[0]->sxyz.vz;

                                    packet = (PACKET *)RCpolyGT3((POLY_GT3 *)packet,
                                                                  (DIVPOLYGON3 *)div);
                                }
                            } else {
                                /* Emit two fan triangles as a quad where possible. */
                                for (i = 1; i < points - 1; i++) {
                                    if (i < points - 2) {
                                        quad = (POLY_GT4 *)packet;
                                        SetPolyGT4(quad);
                                        quad->tpage = primitive->tpage;
                                        quad->clut = primitive->clut;
                                        *(u_long *)&quad->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(u_long *)&quad->r0 = *(u_long *)&clipped[i]->rgb;
                                        *(short *)&quad->u0 = clipped[i]->txuv;
                                        *(u_long *)&quad->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(u_long *)&quad->r1 = *(u_long *)&clipped[i + 1]->rgb;
                                        *(short *)&quad->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&quad->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(u_long *)&quad->r2 = *(u_long *)&clipped[0]->rgb;
                                        *(short *)&quad->u2 = clipped[0]->txuv;
                                        *(u_long *)&quad->x3 = *(u_long *)&clipped[i + 2]->sxy;
                                        *(u_long *)&quad->r3 = *(u_long *)&clipped[i + 2]->rgb;
                                        *(short *)&quad->u3 = clipped[i + 2]->txuv;
                                        quad->code = 0x3C;
                                        ((GsOT_TAG *)quad)->p = tag->p;
                                        tag->p = (u_long)quad;
                                        packet += sizeof(POLY_GT4);
                                        i++;
                                    } else {
                                        tri = (POLY_GT3 *)packet;
                                        SetPolyGT3(tri);
                                        tri->tpage = primitive->tpage;
                                        tri->clut = primitive->clut;
                                        *(u_long *)&tri->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(u_long *)&tri->r0 = *(u_long *)&clipped[i]->rgb;
                                        *(short *)&tri->u0 = clipped[i]->txuv;
                                        *(u_long *)&tri->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(u_long *)&tri->r1 = *(u_long *)&clipped[i + 1]->rgb;
                                        *(short *)&tri->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&tri->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(u_long *)&tri->r2 = *(u_long *)&clipped[0]->rgb;
                                        *(short *)&tri->u2 = clipped[0]->txuv;
                                        tri->code = 0x34;
                                        ((GsOT_TAG *)tri)->p = tag->p;
                                        tag->p = (u_long)tri;
                                        packet += sizeof(POLY_GT3);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        count--;
        primitive++;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x80086FDC
PACKET *func_80086FDC(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long dp, flag, depth, facing;
    SVECTOR *v0, *v1, *v2, *normal;
    BpGT3Division *div = &scratch->division;
    DVECTOR *screen = scratch->screen;
    DVECTOR *third;
    GsOT_TAG *bucket;
    POLY_FT3 *tri;
    POLY_FT4 *quad;
    int result;
    short c0, c1, c2;
    int i, n;

    while (count != 0) {
        BpTexturedTriangle *face = primitive;
        unsigned short index0 = primitive->vertex0;
        unsigned short index1 = primitive->vertex1;
        unsigned short index2 = primitive->vertex2;
        unsigned short normal_index = primitive->normal;

        color.r = 128;
        color.g = 128;
        color.b = 128;
        color.cd = 0x24;
        v0 = vertices + index0;
        v1 = vertices + index1;
        v2 = vertices + index2;
        normal = normals + normal_index;

        /* Transform and project all three vertices. */
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
        third = &screen[2];
        __asm__ volatile (
            "swc2 $12, 0(%1)\n\tswc2 $13, 0(%2)\n\tswc2 $14, 0(%0)"
            : "=r"(third) : "r"(screen), "r"(&screen[1]),
                "0"(third) : "memory");
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&dp) : "memory");
        {
            volatile long *dest = &flag;
            long long status;

            /* Keep the FLAG destination live through the transfer delay.
             * The conservative clobbers reproduce the original t4 scratch choice. */
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$7", "$8", "$9", "$10", "$11", "memory");
            *dest = (long)status;
        }
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");

        if (depth >= gSbc1ClipNearLimit) {
            if (flag >= 0) {
                result = Sbc1TestTriangleBounds(screen, &screen[1], third);
            }
            if (flag >= 0 && result == -1) {
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(long *)&screen[0]), "r"(*(long *)&screen[1]),
                        "r"(*(long *)&screen[2]));
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&facing) : "memory");
                if (facing > 0) {
                    if (gTriangleSubdivisionEnabled) {
                        div->level = gTriangleSubdivisionEnabled;
                        div->width = gScreenWidth;
                        div->height = gScreenHeight;
                        packet = GsTMDdivTF3L((TMD_P_TF3 *)primitive, (VERT *)vertices,
                                              (VERT *)normals, packet, 1, shift, ot,
                                              (DIVPOLYGON3 *)div);
                    } else {
                        tri = (POLY_FT3 *)packet;
                        SetPolyFT3(tri);
                        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                                          : : "r"(normal) : "memory");
                        __asm__ volatile (
                            "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                            : : "r"(&color) : "memory");
                        __asm__ volatile ("swc2 $22, 0(%0)" : : "r"(&tri->r0) : "memory");
                        tri->tpage = primitive->tpage;
                        tri->clut = primitive->clut;
                        *(long *)&tri->x0 = *(long *)&screen[0];
                        *(long *)&tri->x1 = *(long *)&screen[1];
                        *(long *)&tri->x2 = *(long *)&screen[2];
                        *(short *)&tri->u0 = primitive->uv0;
                        *(short *)&tri->u1 = primitive->uv1;
                        *(short *)&tri->u2 = primitive->uv2;
                        tri->code = 0x24;
                        depth >>= shift;
                        ((GsOT_TAG *)tri)->p = ot->org[depth].p;
                        ot->org[depth].p = (u_long)tri;
                        packet += sizeof(POLY_FT3);
                    }
                }
            } else {
                if (flag >= 0) {
                    result = -1;
                } else {
                    c0 = BpClipCode(screen[0].vx, screen[0].vy);
                    c1 = BpClipCode(screen[1].vx, screen[1].vy);
                    c2 = BpClipCode(screen[2].vx, screen[2].vy);
                    if (!c0 || !c1 || !c2 ||
                        ((c0 & 3) != (c1 & 3) && (c0 & 12) != (c1 & 12)) ||
                        ((c1 & 3) != (c2 & 3) && (c1 & 12) != (c2 & 12)) ||
                        ((c2 & 3) != (c0 & 3) && (c2 & 12) != (c0 & 12))) {
                        result = -1;
                    } else {
                        result = 0;
                    }
                }

                if (result == -1) {
                    n = Clip3FTP(v0, v1, v2, &face->uv0, &face->uv1, &face->uv2, clipped);
                    if (n >= 3) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(long *)&clipped[0]->sxy), "r"(*(long *)&clipped[1]->sxy),
                                "r"(*(long *)&clipped[2]->sxy));
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&facing) : "memory");
                        if (facing > 0) {
                            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                                              : : "r"(normal) : "memory");
                            __asm__ volatile (
                                "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                                : : "r"(&color) : "memory");
                            __asm__ volatile ("swc2 $22, 0(%0)" : : "r"(&color) : "memory");
                            depth >>= shift;
                            bucket = &ot->org[depth];
                            if (gTriangleSubdivisionEnabled) {
                                for (i = 1; i < n - 1; i++) {
                                    div->level = gTriangleSubdivisionEnabled;
                                    div->width = gScreenWidth;
                                    div->height = gScreenHeight;
                                    div->clut = primitive->clut;
                                    div->tpage = primitive->tpage;
                                    div->color = color;
                                    div->corners[0] = &div->vertices[0];
                                    div->corners[1] = &div->vertices[1];
                                    div->tag = bucket;
                                    div->corners[2] = &div->vertices[2];

                                    div->vertices[0].v = clipped[i]->v;
                                    div->vertices[0].uv = *(long *)&clipped[i]->txuv;
                                    div->vertices[0].rgb = color;
                                    div->vertices[0].sxy = clipped[i]->sxy;
                                    div->vertices[0].z = clipped[i]->sxyz.vz;

                                    div->vertices[1].v = clipped[i + 1]->v;
                                    div->vertices[1].uv = *(long *)&clipped[i + 1]->txuv;
                                    div->vertices[1].rgb = color;
                                    div->vertices[1].sxy = clipped[i + 1]->sxy;
                                    div->vertices[1].z = clipped[i + 1]->sxyz.vz;

                                    div->vertices[2].v = clipped[0]->v;
                                    div->vertices[2].uv = *(long *)&clipped[0]->txuv;
                                    div->vertices[2].rgb = color;
                                    div->vertices[2].sxy = clipped[0]->sxy;
                                    div->vertices[2].z = clipped[0]->sxyz.vz;

                                    packet = (PACKET *)RCpolyFT3((POLY_FT3 *)packet,
                                                                  (DIVPOLYGON3 *)div);
                                }
                            } else {
                                /* Emit two fan triangles as a quad where possible. */
                                for (i = 1; i < n - 1; i++) {
                                    if (i < n - 2) {
                                        quad = (POLY_FT4 *)packet;
                                        SetPolyFT4(quad);
                                        quad->tpage = primitive->tpage;
                                        quad->clut = primitive->clut;
                                        *(u_long *)&quad->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(short *)&quad->u0 = clipped[i]->txuv;
                                        *(u_long *)&quad->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(short *)&quad->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&quad->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(short *)&quad->u2 = clipped[0]->txuv;
                                        *(u_long *)&quad->x3 = *(u_long *)&clipped[i + 2]->sxy;
                                        *(short *)&quad->u3 = clipped[i + 2]->txuv;
                                        *(u_long *)&quad->r0 = *(u_long *)&color;
                                        quad->code = 0x2C;
                                        ((GsOT_TAG *)quad)->p = bucket->p;
                                        bucket->p = (u_long)quad;
                                        packet += sizeof(POLY_FT4);
                                        i++;
                                    } else {
                                        tri = (POLY_FT3 *)packet;
                                        SetPolyFT3(tri);
                                        tri->tpage = primitive->tpage;
                                        tri->clut = primitive->clut;
                                        *(u_long *)&tri->x0 = *(u_long *)&clipped[i]->sxy;
                                        *(short *)&tri->u0 = clipped[i]->txuv;
                                        *(u_long *)&tri->x1 = *(u_long *)&clipped[i + 1]->sxy;
                                        *(short *)&tri->u1 = clipped[i + 1]->txuv;
                                        *(u_long *)&tri->x2 = *(u_long *)&clipped[0]->sxy;
                                        *(short *)&tri->u2 = clipped[0]->txuv;
                                        *(u_long *)&tri->r0 = *(u_long *)&color;
                                        tri->code = 0x24;
                                        ((GsOT_TAG *)tri)->p = bucket->p;
                                        bucket->p = (u_long)tri;
                                        packet += sizeof(POLY_FT3);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        count--;
        primitive++;
    }
    return packet;
}

// FUNCTION: SBC1.BIN:0x80087CA8
int func_80087CA8(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                  SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection)
{
    SVECTOR default_max, default_min;
    SVECTOR *upper, *lower, *point;
    int result = 0;

    if ((side_start >= 0 && side_end <= 0) || (side_start <= 0 && side_end >= 0)) {
        if (maximum)
            upper = maximum;
        else {
            upper = &default_max;
            upper->vx = 32767;
            upper->vy = 32767;
            upper->vz = 32767;
        }
        if (minimum)
            lower = minimum;
        else {
            lower = &default_min;
            lower->vx = -32768;
            lower->vy = -32768;
            lower->vz = -32768;
        }

        point = intersection;
        if (side_start && side_end) {
            int total, largest;
            volatile SVECTOR *dest;
            SVECTOR *out, *lo, *hi;
            short x, y, z;

            side_start = side_start < 0 ? -side_start : side_start;
            side_end = side_end < 0 ? -side_end : side_end;
            largest = side_start > side_end ? side_start : side_end;
            while (largest > 65535 && side_start > 256 && side_end > 256) {
                side_start /= 256;
                side_end /= 256;
                largest = side_start > side_end ? side_start : side_end;
            }
            total = side_start + side_end;
            side_start = (side_start << 12) / total;
            side_end = (side_end << 12) / total;
            side_start = side_start < 1 ? 1 : side_start;
            side_end = side_end < 1 ? 1 : side_end;

            /* Weight each endpoint by the opposite distance. The tied
             * halfwords keep the same scratch registers for GPF and GPL. */
            __asm__ volatile ("mtc2 %0,$8"
                              : : "r"(side_end),
                                "r"(lower), "r"(upper), "r"(point));
            __asm__ volatile ("mtc2 %3,$9\n\tmtc2 %4,$10\n\tmtc2 %5,$11"
                              : "=r"(x), "=r"(y), "=r"(z)
                              : "0"(start->vx), "1"(start->vy), "2"(start->vz),
                                "r"(lower), "r"(upper), "r"(point)
                              : "$2", "$3", "$7", "$11");

            /* Carry the pointers across both GTE delay cycles and GPF.
             * The bounds operands and conservative clobbers constrain
             * register allocation. These instructions leave the pointers
             * and the bounds unchanged. */
            __asm__ volatile ("nop"
                              : "=r"(lo), "=r"(hi), "=r"(out), "=r"(end)
                              : "0"(lower), "1"(upper), "2"(point), "3"(end),
                                "m"(*lower), "m"(*upper));
            __asm__ volatile ("nop"
                              : "=r"(lower), "=r"(upper), "=r"(point), "=r"(end)
                              : "0"(lo), "1"(hi), "2"(out), "3"(end),
                                "m"(*lo), "m"(*hi));
            __asm__ volatile ("cop2 0x198003d"
                              : "=r"(lo), "=r"(hi), "=r"(point), "=r"(end)
                              : "0"(lower), "1"(upper), "2"(point), "3"(end),
                                "m"(*lower), "m"(*upper));

            __asm__ volatile ("mtc2 %0,$8"
                              : : "r"(side_start),
                                "r"(lo), "r"(hi), "r"(point));
            __asm__ volatile ("mtc2 %4,$9\n\tmtc2 %5,$10\n\tmtc2 %6,$11\n\t"
                              "nop\n\tnop\n\tcop2 0x1a8003e\n\t"
                              "mfc2 %0,$9\n\tmfc2 %1,$10\n\tmfc2 %2,$11"
                              : "=r"(x), "=r"(y), "=r"(z), "=r"(out)
                              : "0"(end->vx), "1"(end->vy), "2"(end->vz),
                                "r"(lo), "r"(hi), "3"(point)
                              : "$2", "$3", "$4", "$6", "$7", "$11");

            /* Store the entire intersection before checking its bounds. */
            dest = out;
            dest->vx = x;
            dest->vy = y;
            dest->vz = z;
            point = out;
            upper = hi;
            lower = lo;

            if (point->vx >= lower->vx && point->vx <= upper->vx &&
                point->vy >= lower->vy && point->vy <= upper->vy &&
                point->vz >= lower->vz && point->vz <= upper->vz) {
                result = -1;
            }
        } else if (!side_end) {
            if (end->vx >= lower->vx && end->vx <= upper->vx &&
                end->vy >= lower->vy && end->vy <= upper->vy &&
                end->vz >= lower->vz && end->vz <= upper->vz) {
                point->vx = end->vx;
                point->vy = end->vy;
                point->vz = end->vz;
                result = -1;
            }
        } else {
            if (start->vx >= lower->vx && start->vx <= upper->vx &&
                start->vy >= lower->vy && start->vy <= upper->vy &&
                start->vz >= lower->vz && start->vz <= upper->vz) {
                point->vx = start->vx;
                point->vy = start->vy;
                point->vz = start->vz;
                result = -1;
            }
        }
    }
    return result;
}
