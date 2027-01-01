#include "sbc2.h"
#include "comb.h"

extern void ResetSerialConnection(void);
extern void SpuSetKey(long on_off, unsigned long voices);
extern unsigned int func_80086144(void *data);
extern void ConfigureDisplay(int width, int height);
extern int Sbc2RunCourseSession(FileLoadState *state, int mode);
extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern int UploadTim(void *data);
extern int DrawSync(int mode);
extern void Sbc2ReleaseLoadedFiles(FileLoadState *state);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern int QueueSelectedAssets(AssetLoadState *state, short *selection);
extern void ShowCardMessage(void);
extern short gCdTrackOrder[10];
extern int gSavePending;
extern SbcSelectionState *gSbc2Selection;
extern BpRunRecord *gSbc2OverlayData;
extern short gSbc2AssetSelection[3];

extern CardGameSettings *gSbc2GameSettings;
extern CardGameSettings *gSbc2AudioSettings;
extern volatile int *gSbc2RunSettings;
extern CardGameRecord *gSbc2CurrentGameRecord;

extern int FreeHeapBlock(void *allocation);

extern void *AllocateFromHeapStart(unsigned int size);
extern CVECTOR gSbc2TrailDefaultColor;
extern CombEffects *Sbc2AllocateTrail(int count, CVECTOR *color);
extern void Sbc2ResetTrail(CombEffects *effects);
extern void Sbc2FreeTrail(void *effects);
extern void Sbc2FreeSkyRings(void);
extern void Sbc2SetupRiderAnimation(void *state, void *work, int index, int mode);
extern void func_80079270(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern CVECTOR gSbc2TrailColor;
extern void *gSbc2SecondOrderingTableTags[];
extern int *gSbc2RunWorkspace;
extern short gSbc2CourseColorIndex;

extern PACKET *gSbc2PacketBuffers[2];
extern GsOT gSbc2OrderingTables[2];
extern GsOT *gSbc2ActiveOrderingTable[1];

extern unsigned int gSbc2RunAccumulator;

extern int gSbc2RunVSyncInterval;

extern PACKET *gPacketCursor;
extern TILE gSbc2AdditiveFadeTile;
extern DR_MODE gSbc2AdditiveDrawMode;
extern void Sbc2AppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

extern TILE gSbc2SubtractiveFadeTile;
extern DR_MODE gSbc2SubtractiveDrawMode;


extern int gScreenWidth;
extern int gScreenHeight;
extern DVECTOR gSbc2ViewCenter;
extern short gSbc2FirstClipX;
extern short gSbc2FirstClipY;
extern short gSbc2ViewWidth;
extern short gSbc2ViewHeight;

extern void Sbc2DrawPlayerHud(GsOT *ot, SbcInitPlayer *player, int first, int second);
extern int Sbc2RenderPlayerView(GsOT *ot, int index, int first, int second, int mode);
extern void Sbc2ScrollCourseTexture(void);
extern void Sbc2AppendViewportTile(GsOT *ot, int player, RECT *clip,
                          unsigned char red, unsigned char green, unsigned char blue);
extern void ProcessVoiceQueue(void);
extern void FlushSoundQueue(void);

extern void Sbc2DrawRunHud(GsOT *, SbcRenderPlayer *, int, int);
extern void Sbc2ResetViewTimer(SbcRenderPlayer *);
extern void Sbc2SetCameraState(SbcRenderPlayer *, int);
extern int Sbc2UpdatePlayerCamera(SbcRenderPlayer *, int);
extern void Sbc2DrawScene(GsOT *, SbcRenderState *, int *, int, void *);
extern int Sbc2ResolvePlayerMode(int, int);
extern void func_8007949C(GsOT *, void *, int);
extern void func_8007A174(GsOT *, int, int, int, int, void *, int);
extern void func_8007AB38(GsOT *, void *, GsCOORDINATE2 *);
extern void Sbc2DrawPlayerObjects(GsOT *, SbcRenderPlayer *, int);
extern int Sbc2TestPlayerVisibility(GsOT *, SbcRenderPlayer *, int, int);
extern void Sbc2DrawAngleIndicator(GsOT *, SbcRenderMarker *, int, int, int, int);
extern void Sbc2DrawPlayerEffects(GsOT *, SbcRenderPlayer *);
extern void GsScaleScreen(SVECTOR *);
extern int gSbc2ObjectDepthShift;
extern SVECTOR gSbc2ScreenScale;
extern int gSbc2ScratchOffset;
extern int gSbc2PlayerViewFlags;

extern unsigned char gSbc2SceneMarkers[8];
extern int gSbc2SceneDrawCount;
extern int gSbc2HighlightedSceneIndex;
extern SbcRenderLinks *gSbc2RenderEntries;
extern int gSbc2SceneDepthLimit;
extern MATRIX gIdentityMatrix;
extern void GsSetLightMatrix(MATRIX *matrix);
extern void Sbc2TraverseSceneModels(GsOT *, SbcRenderState *, int *, int, int, int, int, int, int);

extern SVECTOR gSbc2SceneScreenScale;
extern int gSbc2SpecialAttributesEnabled;
extern int Sbc2TestViewPlane(VECTOR *, MATRIX *, VECTOR *);
extern void Sbc2DrawCourseEffects(GsOT *, int, int, int);

extern void func_8005EDA0(SbcRenderObjectView *);
extern void Sbc2DrawSurfaceMarker(GsOT *, SbcRenderObjectView *, int);

extern SbcRenderTrigger gSbc2EffectTriggers[4];
extern int gSbc2CourseEffectIndex;
extern int gSbc2CourseTextureData;
extern PACKET *Sbc2DrawCourseQuad(GsOT *, int, PACKET *, int);
extern void Sbc2ScrollUpperTexture(void);
extern void Sbc2ScrollLowerTexture(void);
extern void func_80081674(int);

extern void Sbc2DrawEffectObject(GsOT *ot, short kind, short active, int index,
                          int *position, int shift, u_long *scratch);

extern long ratan2(long y, long x);
extern int Sbc2UpdateSpatialSound(int amount, short angle, int active, int mode, int parameter);

extern int Sbc2SlideHudIcon(GsOT *, int, int, int, int);
extern void Sbc2DrawAnnouncement(GsOT *, int, int *, int, int);
extern void Sbc2DrawToggledBackground(GsOT *, int, int *, int, int);
extern void Sbc2DrawAnimatedValue(GsOT *, int *, int, int);
extern void Sbc2DrawSlidingCounter(GsOT *, int *, int, int, int);
extern int Sbc2DrawRotatingPlayerPreview(GsOT *, int *, int, SbcRenderPlayer *, int, int, int, int);
extern void Sbc2DrawRunSplits(GsOT *, int *, int, int, int, int, int, int, int);
extern int Sbc2GetPlayerResultValue(void);
extern void Sbc2DrawHudGauge(GsOT *, int, int, int, int);
extern ModeDisplayData gLoadingDisplayData;

extern void Sbc2DrawAnimatedBanner(GsOT *, int *, int);
extern void Sbc2DrawMenuTransition(GsOT *, int *, int);
extern void Sbc2DrawHudDigits(GsOT *, unsigned int, int, int);
extern void Sbc2DrawCourseProgress(GsOT *, short *);
extern void Sbc2DrawConditionalHudIcon(GsOT *, int);
extern int gSbc2GameplayMode;

extern int Sbc2DrawDistanceIndicator(GsOT *, SbcHeadingPlayerView *, unsigned int, int, int);

extern int gSbc2CourseTargetTimes[10];

extern int rand(void);
extern int QueueVoiceCommand(unsigned char command);
extern int *gSbc2CourseValues;
extern int gSbc2CommentaryState;

extern SbcRouteDefaults gSbc2RouteDefaults;
extern SbcRouteTransition *gSbc2RouteTransitions;
extern int gSbc2RouteTransitionCount;
extern void func_8005FDD8(SbcRenderPlayer *, SbcRouteProgress *, int, int);

extern int gSbc2RunTimer;
extern void func_800603F0(int, int);
extern int Sbc2SimulateRacerProgress(SbcRenderProgress *, int, int);


extern SbcResultSounds gSbc2ResultSounds;
extern void Sbc2LoadSoundBanks(int, int);
extern void func_80081D98(int *, int *, volatile int *, int);
extern int func_800820B8(int, volatile int *, int, int, void *, void *);
extern void Sbc2ClearPlayerRecords(void);

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);
extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();
extern int func_8007572C(SbcRenderPlayer *player);
extern long gSbc2GeomOffsetX;
extern long gSbc2GeomOffsetY;

extern void func_8008AFC0(int *source, int *destination);
extern long Sbc2GetPlanarLength(short x, short z);

extern VECTOR gSbc2DefaultPoseRotation;

extern void Sbc2SetRotationAngles(SVECTOR *rotation);

extern void Sbc2GetSurfacePosition(BpSurfaceState *surface, VECTOR *position);
extern int gSbc2SurfaceForceY;
extern int gSbc2SlowSurfaceForceY;
extern int gSbc2AlternateSurfaceForceY;
extern int gSbc2BaseAcceleration;
extern int gSbc2AlternateAcceleration;

extern int Sbc2CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

extern void Sbc2RotateShortVector(SVECTOR *input, SVECTOR *output);

extern int gSbc2FrameLimit;
extern int gSbc2RiderCourseIndex;
extern BpModelHeader *gSbc2SceneModel;
extern Sbc2SceneCountView *gSbc2SceneCounts;
extern GsRVIEW2 *gSbc2CameraClipParameter;
extern int func_8006490C(FileLoadState *state, SbcSelectionState *settings);
extern int Sbc2AllocateHudSprites(void);
extern int Sbc2AllocateDigitSprites(void);
extern void Sbc2SaveCoursePalette(void);
extern void Sbc2LoadCourseSoundBanks(void);
extern void Sbc2InitializeHudSprites(void);
extern void Sbc2InitializeDigitSprites(void);
extern void func_80065124(void *data, SbcRenderLinks *links, int count);
extern void Sbc2InitializeCourseSession(SbcSelectionState *settings, int mode, int active, int alternate);
extern void Sbc2InitializeClipping(GsRVIEW2 *view, int distance);
extern void Sbc2InitializeRandomPoints(int distance);
extern int func_8005BF44(int mode, int duration);
extern void Sbc2FreeRandomPoints(void);
extern void Sbc2FreeSceneObjects(void);
extern void Sbc2FreeDigitSprites(void);
extern void Sbc2FreeHudSprites(void);
extern unsigned char gSbc2SessionLights[3][16];
extern short gSbc2CoursePaletteIndex;
extern BpModelHeader *gSbc2CourseEffectModel;
extern int gSbc2CourseModelInitialized;
extern void Sbc2SelectRecordPath(int selection);
extern void Sbc2ConfigureCourseLighting(int selection);
extern void func_8008BD94(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);
extern void Sbc2InitializeRunRecord(SbcInitPlayer *player, short *settings, BpRunRecord *saved);
extern void Sbc2ResetCourseCollision(void);
extern void func_8005AF6C(int course, int enabled, int option, int alternate, int load_mode);
extern void Sbc2AnimationNoOp(int active);
extern void Sbc2InitializeHudPolygon(int option);
extern void Sbc2ResetTransitionCounter(void);
extern void Sbc2SelectCourseTables(int selection);
extern void Sbc2ResetInputState(void);
extern void Sbc2LoadCoursePalette(short mode);
extern void Sbc2LinkCourseModel(BpModelHeader *model, short selection, short skip, short reverse);
extern void Sbc2OrientCourseMesh(short reverse);
extern void ResetVoiceQueue(void);
extern void ResetSoundQueue(void);
extern GsDOBJ2 *gSbc2SceneObjects;
extern GsCOORDINATE2 *gSbc2SceneCoordinateArray;
extern unsigned int gSbc2AnimationFlags;
extern unsigned int gSbc2RecordFrame;
extern unsigned int gSbc2RecordIndex;
extern unsigned int gSbc2RecordCounter;
extern unsigned int gSbc2RecordOffset;
extern unsigned int gSbc2RunFrameOrTime;
extern char *gSbc2ActiveRecordPath;
extern char gSbc2RecordPath[30];
extern BpLightingTable gSbc2CourseLighting;
extern BpStartOffsets gSbc2StartOffsetsX;
extern BpStartOffsets gSbc2StartOffsetsZ;
extern int Sbc2PlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

extern int Sbc2ApplyRiderTuning(BpRiderTuning *tuning, int mode);
extern BpRiderCourseValues gSbc2RiderCourseValues;
extern BpRiderBaseValues gSbc2RiderBaseValues;
extern BpRiderCourseFlags gSbc2RiderCourseFlags;
extern BpRiderCourseScales gSbc2RiderCourseScales;
extern BpRiderProfile gSbc2RiderProfiles[8];

extern BpAnimationHeader **gSbc2RiderAnimations;
extern unsigned long **gSbc2RiderModels;
extern void Sbc2InitializeAnimationObjects(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int count, unsigned long *pmd);
extern void Sbc2InitializeAnimationPose(BpAnimationState *state, void *work, int animation,
                          int offset, int extent);
extern BpAnimationFrame *Sbc2ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *Sbc2BuildAnimationHierarchy(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern void ReverseByteBlocks(unsigned char *buffer);
extern RECT gSbc2RiderImage;

extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void ReverseNibbleBlocks(unsigned char *data);

extern SbcResultSounds gSbc2PlayerSoundBanks;
extern BpModeSoundBanks gSbc2CourseSoundBanks;

extern void ResetSoundPlayback(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *Sbc2ApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern Sbc2TuningEntry gSbc2RiderTuning[14];

extern int Sbc2FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int QueueVoiceSample(unsigned long voice_bit, int sample_index);

extern int gSbc2TrickScoreTable[13];
extern unsigned short gSbc2HeightBonuses[16];
extern unsigned short gSbc2HeadingBonuses[8];
extern void Sbc2CombineTrickBonuses(BpScore *score);
extern int Sbc2SumTrickBonuses(BpScore *score);

extern BpMoveAlias gSbc2MoveAliases[5];
extern int Sbc2AdjustInputOffset(BpResetEntry *entry, int amount,
                         unsigned int positive, unsigned int negative, unsigned int held);
extern POLY_FT4 gSbc2HudPolygon;
extern char gSbc2HudTimeTemplate[9];
extern char gSbc2HudTimeText[9];
extern int gSbc2HudPolygonState;
extern int gSbc2HudPolygonFrame;
extern int Sbc2GetFixedPlanarLength(short x, short z);
extern int Sbc2DrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);
extern void Sbc2DrawDistanceIcon(GsOT_TAG *tag, int x, int y);
extern int Sbc2DrawFixedDigits(GsOT_TAG *ot, int value, int x, int y, int digits);
extern int gSbc2HudIconVisible;
extern int gSbc2HudIconTimer;
extern void Sbc2DrawStatusIcon(GsOT *ot);
extern void Sbc2DrawPositionedIcon(GsOT *ot, int x, int y);
extern SVECTOR gSbc2MarkerVertex;
extern MATRIX gViewMatrix;
extern int gSbc2HudFont;
extern char gSbc2ScoreSeparator[2];
extern void Sbc2SetFontStyle(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);
extern int Sbc2FormatScoreLine(BpScore *score, char *text, int mode);
extern void Sbc2DrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char gSbc2FakiePrefix[10];
extern char gSbc2BacksidePrefix[10];
extern char gSbc2DegreesFormat[4];
extern char gSbc2TrickConnector[5];
extern char *gSbc2TrickNames[13];
extern char *gSbc2TrickSuffixes[6];
extern PACKET *Sbc2AppendAnimatedBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern PACKET *Sbc2AppendToggledBackground(GsOT_TAG *tag, PACKET *packets, int *counter, int enabled, int inactive);

extern PACKET *Sbc2AppendNumberBanner(GsOT_TAG *tag, PACKET *packet, int mode,
                           int *state, int shift, int value);

extern PACKET *Sbc2AppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern PACKET *Sbc2AppendResultTransition(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern void Sbc2DrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void Sbc2DrawGaugeIcons(GsOT *ot, int first, int second);
extern void Sbc2DrawOffsetIcon(GsOT *ot, int offset);

extern int gSbc2DigitFont;
extern void Sbc2DrawScoreDigits(GsOT *ot, int x, int y, int score, int mode);
extern void Sbc2DrawTimeSprites(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc2DrawTimeText(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc2DrawSplitIcon(GsOT *ot, int x, int y, int mode);
extern void Sbc2DrawTimePair(GsOT *ot, int x, int y, unsigned int first, unsigned int second, unsigned int third);
extern void Sbc2DrawSelectedIcon(GsOT *ot, int stage);

extern void Sbc2DrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);

extern char gSbc2CounterFormat[6];

extern int Sbc2ScaleCourseProgress(int selection, int node);
extern void Sbc2SetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue);
extern Sbc2MarkerColors gSbc2ProgressColors;
extern char gSbc2StartLabel[2];
extern char gSbc2FinishLabel[2];
extern int gSbc2CoursePointTolerance;
extern int gSbc2CoursePointListCount;
extern BpCoursePoint *gSbc2CoursePointLists[2];
extern int gSbc2CoursePointCounts[2];
extern BpCoursePoint gSbc2CoursePointsA[2];
extern BpCoursePoint gSbc2CoursePointsB[5];
extern BpCoursePoint gSbc2CoursePointsC[6];
extern BpCoursePoint gSbc2CoursePointsD[3];
extern BpCoursePoint gSbc2CoursePointsE[4];
extern BpCoursePoint gSbc2CoursePointsF[2];
extern void Sbc2ClearCollisionCache(void);
extern int Sbc2FindCourseSegment(Sbc2CoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                         int list, int index);
extern int Sbc2ProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *previous, VECTOR *current);
extern int Sbc2ComputeProjectedHeading(VECTOR *start, VECTOR *end, VECTOR *from, VECTOR *to, int speed);
extern unsigned short Sbc2CheckBarrierImpact(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current, int height);
extern void Sbc2CheckCourseCrossings(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current);
extern int func_8006DF3C(Sbc2CoursePlayer *player, int status);
extern int Sbc2IntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void Sbc2DeflectPlayerVelocity(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void Sbc2ApplyImpactResponse(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern int Sbc2IntersectShortEdges(SVECTOR *a, SVECTOR *b, SVECTOR *start, SVECTOR *end, SVECTOR *hit);
extern int func_8006EC5C(VECTOR *position, int entry, BpSurfaceState *surface, int mode);
extern SbcCourseVertex *gSbc2CourseVertices;
extern SbcCourseEdge *gSbc2CourseEdges;
extern unsigned short gSbc2CourseVertexCount;
extern unsigned short gSbc2CourseEdgeCount;
extern SbcCourseRecord gSbc2CourseStatusTable[][2];
extern int gSbc2CollisionCooldown;
extern int gSbc2CollisionState;
extern int gSbc2LastCollisionIndex;
extern int gSbc2CollisionFlags;
extern SbcCourseRecord *gSbc2CourseStatus;
extern int gSbc2PlayerHeading;
extern int gSbc2FirstCourseTrigger;
extern int gSbc2SecondCourseTrigger;
extern int gSbc2CollisionCacheCount;
extern int gSbc2CollisionCache[64];
extern int Sbc2MeasureSegmentOffset(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current,
                         VECTOR *point, int surface);
extern int Sbc2IntersectWorldEdges(VECTOR *a, VECTOR *b, VECTOR *previous, VECTOR *current, VECTOR *hit);
extern void Sbc2ResetRunScore(BpRunScore *score);
extern int QueueSample(int sample_index, unsigned char volume);
extern short gSbc2CrossingSamples[3];
extern int func_8008A41C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);
extern void Sbc2QueueCommentary();
extern Sbc2ImpactTable gSbc2ImpactLosses;
extern Sbc2ImpactTable gSbc2ImpactThresholds;
extern void Sbc2StepPlayerSequence(Sbc2ForcePlayer *player, int action, int arg2, int arg3);
extern void Sbc2UpdateCoursePalette(short value);
extern void Sbc2UpdateTrail(CombEffects *effects, int dx, int dy, int dz, int flag);
extern void SetVoiceVolume(unsigned long voices, int volume);
extern unsigned int Sbc2ReadBothControllers(void);
extern int Sbc2IgnoreButtons(unsigned int buttons);
extern void func_80066FB0(SbcTurnPlayer *player, int arg1, int arg2);
extern unsigned char gSbc2AdditiveIntensity;
extern unsigned char gSbc2SubtractiveIntensity;
extern int gSbc2TransitionCounter;
extern short gSbc2OverlayPanelEnabled;
extern short gSbc2OverlayPanelPhase;
extern void Sbc2DrawTextGrid(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char gSbc2MenuArrowText[2];
extern int gSbc2CourseValueTables[16][3];
extern BpCourseStartSelection gSbc2CourseStartSelection;
extern void Sbc2UpdateRespawnState(SbcRenderPlayer *player, int side, int index);
extern void Sbc2UpdateRecoveryPose(SbcRenderPlayer *player, int side);
extern unsigned int gSbc2ControllerState;
extern int gSbc2FirstControllerState;
extern int gSbc2SecondControllerState;
extern unsigned int ReadController(int port, unsigned char *state);
extern SPRT *gSbc2HudSprites;
extern void Sbc2ConfigureHudSprite(int index, int texture_x, int texture_y, int clut_x, int clut_y,
                          int width, int height, int x, int y, int abr);
extern DR_MODE *gSbc2HudDrawModes;
extern void Sbc2AppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);
extern void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y);
extern void SetTextureMode(int value);
extern int Sbc2RegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void Sbc2ConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void Sbc2ConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 gSbc2GaugeQuad;
extern SVECTOR *gSbc2SkyVertices;
extern SPRT *gSbc2DigitSprites;
extern DR_MODE *gSbc2DigitDrawModes;
extern DVECTOR *gSbc2DigitSizes;
extern int gSbc2FontCount;
extern void Sbc2AppendFontDrawMode(GsOT_TAG *tag, int font);
extern void Sbc2DrawTextGrid(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char D_8008DFD8[9];
extern int D_8008F2DC;

extern int Sbc2AppendQuadGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);

extern void Sbc2AppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);

#include "sbc2_time_digits.h"
#include "sbc2_variable_digits.h"

extern int gSbc2RandomPointCount;
extern BpRandomPoint *gSbc2RandomPoints;

extern POLY_FT4 *AppendShearedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                               int spacing, int x, int y, SpriteTexture *texture);
extern POLY_FT4 *Sbc2AppendSpinningQuad(unsigned long *ordering_table, POLY_FT4 *packet,
                               int angle, int scale);
extern POLY_FT4 *Sbc2AppendBannerParticles(unsigned long *ordering_table, POLY_FT4 *packet, int frame);
extern SpriteTexture gSbc2BannerTexture;
extern short gSbc2BannerSpacing[11];
extern DVECTOR gSbc2BannerParticleOffsets[4][16];
extern BackgroundTextures gSbc2BackgroundTextures;
extern BackgroundTextures gSbc2AlternateBackgroundTextures;
extern SPRT *AppendShadedSprite(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern SbcScoreTextures gSbc2RatingTextures;
extern SbcScoreTimings gSbc2RatingTimings;
extern int gSbc2RatingPhase;
extern int gSbc2RatingScore;
extern PACKET *Sbc2AppendScaledRotatedQuad(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *Sbc2AppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int limit);
extern PACKET *Sbc2AppendRatingPulse(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern POLY_FT4 *func_8007CDD8(unsigned long *tag, POLY_FT4 *packet, int value, int frame);

extern BpMessageTextures gSbc2MessageTextures;
extern DisplayTextureSet3 gSbc2MessageVariants;
extern BpBounceTiming gSbc2MessageBounceTiming;
extern short gSbc2MessageBounceIndex;
extern short gSbc2MessageBounceTimer;
extern int gSbc2MessageVariant;
extern POLY_FT4 *Sbc2AppendStretchedQuad(unsigned long *tag, POLY_FT4 *polygon, int y,
                               SpriteTexture *texture, int height);

extern SpriteTexture gSbc2NumberBannerTexture;
extern PACKET *Sbc2AppendBannerNumber(GsOT_TAG *tag, PACKET *packet, int x, int y, int value);
extern char gSbc2BannerSuffix[4];
extern Sbc2CourseProgressScale gSbc2CourseProgressRanges[10];
extern int Sbc2ScaleCourseFiveProgress(int node, int divisor);
extern int Sbc2ScaleCourseSixProgress(int node, int divisor);
extern int Sbc2ScaleCourseEightProgress(int node, int divisor);
extern int Sbc2ScaleCourseNineProgress(int node, int divisor);
extern int gSbc2NoisePitch;
extern int gSbc2SmoothedSoundLevel;
extern int gSbc2NoiseMode;
extern long gSbc2NoiseClock;
extern int gSbc2SmoothedVolume;
extern unsigned short gSoundLock;
extern int gSbc2FadeInDuration;
extern int gSbc2FadeOutDuration;
extern short gSbc2FadeTargetVolume;
extern int gSbc2FadeElapsed;


extern BpPathRow *gSbc2PathRows;
extern int gSbc2PreviousPathX[8];
extern int gSbc2PreviousPathZ[8];

extern int Sbc2CalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gSbc2ScrollingQuads[4];
extern DR_TWIN gSbc2SecondaryTextureWindows[2];
extern DR_TWIN gSbc2TextureWindows[2];

extern BpQuadTemplate gSbc2QuadVertices;
extern BpQuadTemplate gSbc2QuadNormals;

extern void Sbc2PrepareModelObjects(BpModelHeader *model);
extern void Sbc2PrepareModelCoordinates(BpCoordinateHeader *coordinates);
extern void Sbc2PrepareRelativeVectors(CombRelativeVectorHeader *data);

extern short gSbc2CourseScrollTimer;
extern u_long gSbc2CourseScrollBuffer[];

extern u_long gSbc2SavedCoursePalette[];

extern long gSbc2CourseRotationX[2];
extern long gSbc2CourseRotationY[2];
extern long gSbc2CourseRotationZ[2];
extern long gSbc2CoursePositionX[2];
extern long gSbc2CoursePositionY[2];
extern long gSbc2CoursePositionZ[2];
extern short gSbc2CourseModelScales[2];
extern short gSbc2CourseModelFrames[2];
extern GsCOORDINATE2 gSbc2CourseModelCoordinate;
extern GsDOBJ2 gSbc2CourseModelObject;
extern SVECTOR gSbc2CourseModelRotation;
extern short gSbc2CourseModelYaw;
extern short gSbc2CourseModelRoll;
extern short gSbc2CourseModelAngle;

extern short gSbc2UpperScrollTimer;
extern u_long gSbc2UpperScrollBuffer[];

extern short gSbc2LowerScrollTimer;
extern u_long gSbc2LowerScrollBuffer[];

extern SpriteTexture gSbc2ResultDigits;
extern SpriteTexture gSbc2ResultSeparator;

extern SpriteTexture gSbc2ResultTransitionTexture;
extern POLY_FT4 *AppendRotatedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                             SpriteTexture *texture, int x, int y, int angle,
                             int scale, CVECTOR *color);

extern BackgroundTextures gSbc2ToggledBackgroundTextures;

extern RECT gSbc2BlankDigitRect;

extern SpriteTexture gSbc2ResultHeading;
extern BackgroundTextures gSbc2HeadingChoices;
extern BackgroundTextures gSbc2HeadingArrows;
extern unsigned short gMenuPulsePhase;

extern DisplayTextureSet3 gSbc2ResultChoices;
extern Sbc2CardPositions gSbc2CardPositions;
extern Sbc2CardMessages gSbc2CardMessages;
extern RECT gSbc2ResultFont;
extern int strlen(char *text);
extern unsigned char *DrawString(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned char *string, CVECTOR *color, unsigned short mode);

extern void OpenCardEvents(long *events);
extern int QueryCardStatus(long *events);
extern int LoadCardDirectory(long *events);
extern void CloseCardEvents(long *events);
extern int open(char *filename, int flags);
extern int close(int descriptor);
extern char gSbc2SaveFilename[23];

extern int PrepareGameSaveFile(char *filename, CardSaveBlock *block);
extern void Sbc2PackExtraSave(CardExtraPayload *payload, int *selection);
extern unsigned int ComputeSaveChecksum(unsigned char *data, unsigned int length);
extern long lseek(long descriptor, long offset, long origin);
extern long write(long descriptor, void *buffer, long size);
extern int WaitForCardEvent(long *events);


extern int gSbc2ClipLeft;
extern int gSbc2ClipTop;
extern int gSbc2ClipRight;
extern int gSbc2ClipBottom;

extern GsRVIEW2 *gSbc2CurrentView;
extern int gSbc2ClipDistance;
extern EVECTOR gSbc2ClipWorkspace[];

extern void Sbc2AppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

extern void Sbc2LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR gSbc2CachedRotation;
extern SVECTOR gSbc2Rotation;
extern MATRIX gSbc2InverseRotationMatrix;

extern MATRIX gSbc2RotationMatrix;

extern void func_8008B5D4(GsDOBJ3 *object);

extern void *func_8008BEE0(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *Sbc2ExecuteAlternateAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern GsDOBJ3 *Sbc2FindActiveObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *Sbc2ActivateAnimationObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *Sbc2RemoveAnimationObject(BpAnimationState *state, unsigned long id);
extern void Sbc2SwapAnimationObjects(BpAnimationState *state, const int *indices,
                         unsigned long source_id, int target_index);

extern CVECTOR D_8009A80C;

extern BpRiderCourseFlags D_8008CE1C;
extern SbcRenderState *D_80091050;
extern short *D_80091030;
extern SbcRouteTransition D_8008ECB8[3];
extern SbcRouteTransition D_8008ECD0[3];
extern SbcRouteTransition D_8008ECE8[3];
extern SbcRouteTransition D_8008ED00[2];
extern SbcRouteTransition D_8008ED10[11];
extern SbcCourseRecord D_8008E7F8[][10];
extern SbcCourseRecord *D_8009A4E4;
extern int D_8009A4E8;
extern char *D_8009B968[6];
extern char D_8008CF5C[9];
extern char D_8008CF68[5];
extern char D_8008CF70[7];
extern short D_8009A4E0;
extern unsigned int Sbc2UpdateRunAccumulator(unsigned int value, int mode);
extern void Sbc2SetRunMode(int value);
extern void Sbc2InitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void Sbc2ConfigureViewports(int mode);
extern void Sbc2ConfigureRider(BpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void func_80065B54(SbcInitPlayer *, void *, int, int, int, int);
extern void func_8005F284(void);
extern void func_8006094C(void);
extern void Sbc2WaitForRaceResults(void);
extern void Sbc2SetStartPosition(BpStartPlayer *player, int course, int side);

extern void PlayCdAudioTrack(int track, int mode);
extern void StopCdAudio(void);
extern void Sbc2RenderGameplayFrame(int first, int second, int mode);
extern void Sbc2UpdatePlayerSound(SbcTurnPlayer *player, int amount);
extern void func_8005F940(void);
extern void Sbc2InitializePlayerHud(int mode, unsigned int flags);
extern int Sbc2UpdateScoreCommentary(int score, int value);
extern int Sbc2RunRaceResults(int position, void *work, void *data);
extern void Sbc2PauseGameplayAudio(void);
extern void Sbc2ResumeGameplayAudio(void);
extern int Sbc2QueueAvailableVoice(int sample_index);
extern int Sbc2UpdateTimedSequence(Sbc2ForcePlayer *player, int timer, int hold);
extern int Sbc2RunPlayerSimulation(SbcTurnPlayer *player, SbcTurnPlayer *second);
extern void Sbc2RunPlayerTransition(SbcTurnPlayer *player, SbcTurnPlayer *second);
extern int Sbc2UpdateOptionMenu(GsOT *ot, char **items, short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void Sbc2UpdateTimedView(SbcRenderPlayer *player, int duration, VECTOR *position);
extern void Sbc2RespawnPlayer(SbcRenderPlayer *player, int side);
extern void Sbc2DrawFinalHudIcon(GsOT *ot);
extern void Sbc2ConfigureNoiseVoices(int unused, int mode);
extern void Sbc2StopNoiseVoices(int value);
extern unsigned int func_8007EFB8(int character, int surface, int x, int z, int mode,
                                  int heading, int speed, int limit, int airborne,
                                  int flag, int input, int timer);
extern int gSerialLinkState;
extern char D_8008CFA8[7];
extern char D_8008CFB0[31];

extern int Sbc2IsVoiceActive(unsigned long voice_bit);
extern unsigned char D_80091028[8];
extern short D_8008E7F0;

extern void Sbc2InitializePlayerCamera(SbcRenderPlayer *player);
extern void Sbc2CopySetupValues(BpSetupState *state, BpSetupSource *source, int *progress);
extern int Sbc2GetPathPosition(short side, short first, short second, VECTOR *position, short reverse);
extern void Sbc2ResetPlayerState(Sbc2PlayerReset *state, int reverse);

extern void func_80060C58(void);

extern SbcRenderPlayer *D_8009B594[2];

extern void Sbc2AdvanceNearbyRacer(SbcRenderPlayer *player, unsigned int excluded_a,
                          unsigned int excluded_b, int mode);

extern GsDOBJ2 D_8009A574[1];
extern GsCOORDINATE2 D_8009A584;

extern int Sbc2CheckEntryCollision(Sbc2CoursePlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);
extern int Sbc2CheckSurfaceTransition(Sbc2CoursePlayer *player, BpSurfaceState *previous, BpSurfaceState *current);
extern DVECTOR D_8008F0A4[1];

extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadPackedTexture(void *data);
extern void Sbc2UploadRiderTexture(int slot, int selection, void **images, int flip);
extern void Sbc2FlipRiderTextures(int flip_first, int flip_second);
extern int Sbc2RelocatePointerTable(unsigned int *entry);
extern void Sbc2BindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry);
extern void Sbc2InitializePathRows(BpPathRow *rows);
extern int Sbc2AllocateSceneObjects(void);
extern int D_8009A554;
extern Sbc2CourseResources *D_8009A558;
extern SbcGeometryHeader *D_8009A564;
extern BpAnimationHeader **D_8009A56C;
extern BpModelHeader *D_8009A570;
extern BpModelHeader *D_8009B93C;

extern short D_8009A87C[8];
extern short D_8009A88C[8];

extern unsigned int D_8009A8A0;
extern short D_8009A8A4;


extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern void *func_8008244C(u_long *ot, void *cursor, unsigned int buttons,
    Sbc2ResultScreenState *state, void *work, void *data, int arg6, int arg7);
extern short gDisplayBuffer;

extern SbcResultTextures D_8008E470;
extern DisplayTextureSet3 D_8008E4C0;
extern SpriteTexture D_8008E4E0;
extern SpriteTexture D_8008E4EC;
extern SpriteTexture D_8008E4F8;
extern SpriteTexture D_8008E504;
extern unsigned char D_8008E510[4];
extern unsigned char D_8008E514[4];
extern unsigned char D_8008E518[4];
extern unsigned char D_8008E51C[3];
extern SbcResultLabels D_8008E520;
extern Sbc2ResultColors D_8008E530;
extern RECT D_8008E53C;
extern RECT D_8008E544;
extern RECT D_8008E54C;
extern CVECTOR D_80090FA0;
extern unsigned char *DrawNumber(unsigned long *, unsigned char *, RECT *, unsigned short, int, int, unsigned int, CVECTOR *);
extern unsigned char *DrawRightAlignedNumber(unsigned long *, unsigned char *, RECT *, unsigned short, int, int, unsigned int, int, CVECTOR *);
extern SPRT *AppendColoredSprite(unsigned long *, SPRT *, short, short, SpriteTexture *, CVECTOR *, int);
extern SPRT *Sbc2AppendShadedDigits(unsigned long *, SPRT *, RECT *, unsigned short, int, int, int, int);

/* The existing three-argument calls have the GsSortObject4 scratch pointer live in a3. */
extern void func_800862D0();
extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gModelAttributeBit30;
extern DR_MODE D_8009B268;
extern short Sbc2GetClipCode(short x, short y);
extern int Sbc2TestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *func_80089750(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_80088C40(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_800885B4(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_80086FC8(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80087AEC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern GsF_LIGHT D_8009B538[3];

extern void Sbc2PushPositionSample(BpMotionState *state, int *position);
extern void Sbc2ApplySurfaceDisplacement(Sbc2SurfaceMotionPlayer *player);
extern void Sbc2LimitPlayerSpeed();
extern int Sbc2AdjustVelocityHeading(SbcTurnPlayer *player, int turnLimit, int divisor);
extern unsigned int Sbc2GetPlayerSlope(Sbc2MotionHistoryPlayer *player);
extern void Sbc2ApplyAcceleration(Sbc2SpeedPlayer *player, int alternate);
extern void Sbc2ApplyDirectionalForce(Sbc2ForcePlayer *player, int direction);
extern void Sbc2ApplyAlternateDirectionalForce(Sbc2ForcePlayer *player, int direction);
extern void Sbc2StartAnimation(BpAnimationPlayback *playback, int animation, int mode, int end_frame);
extern void Sbc2UpdatePlayerCoordinates(Sbc2PlayerCoordinates *player);
extern int Sbc2CalculateTrickScore(Sbc2ScorePlayer *player, BpScore *score);
extern int Sbc2DetectMoveInput(Sbc2MovePlayer *player);
extern void Sbc2UpdateInputOffsets(SbcInputPlayer *player, unsigned int side);
extern void Sbc2ResetMotionHistory(Sbc2MotionPlayer *player);
extern void Sbc2UpdateCourseProgress(Sbc2CoursePlayer *player);
extern int D_8008D7F8;
extern int D_8008D7FC;
extern short D_8008EFBC[3];

extern Sbc2ResultLabels D_8008E258;
extern SpriteTexture D_8008E2A8;
extern BackgroundTextures D_8008E2B4;
extern SpriteTexture D_8008E2C8;
extern SpriteTexture D_8008E2D4;
extern RECT D_8008E2E0;
extern Sbc2PanelColors D_8008E2E8;
extern Sbc2ColumnOffsets D_8008E2F0;
extern BackgroundTextures D_8008E304;
extern int D_80090FA4;
extern int D_80090FA8;
extern int PlaySample(int sample, int volume);
extern int FormatMemoryCard(void);
extern unsigned char *DrawBeveledPanel(unsigned long *, unsigned char *, short, short,
    short, int, int, CVECTOR *, unsigned int, unsigned int);
extern SPRT *Sbc2DrawResultHeading(unsigned long *, SPRT *, int, int, int, int *);
extern SPRT *Sbc2DrawResultChoices(unsigned long *, SPRT *, int, int, int, int *, int);
extern unsigned char *Sbc2DrawResultLine(unsigned long *, unsigned char *, int, int, int);
extern int Sbc2CheckSaveFile(void);
extern int Sbc2WriteExtraSave(int *selection);
extern unsigned char *func_800842A0(unsigned long *, unsigned char *, int, int,
    int, int, int, int, Sbc2ResultRow *, int, int, int, int);
extern unsigned char D_8008E318[18];
extern unsigned char D_8008E32C[14];
extern unsigned char D_8008E33C[27];
extern unsigned char D_8008E358[30];
extern unsigned char D_8008E378[23];
extern unsigned char D_8008E390[16];
extern unsigned char D_8008E3A0[14];
extern unsigned char D_8008E3B0[15];
extern unsigned char D_8008E3C0[5];

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp);

extern char text_8008D8F8[];
extern char text_8008D8F0[];
extern char text_8008D8E4[];
extern char text_8008D8D8[];
extern char text_8008D8CC[];
extern char text_8008D8C0[];
extern char text_8008D8B8[];
extern char text_8008D8B0[];
extern char text_8008D8A0[];
extern char text_8008D898[];
extern char text_8008D88C[];
extern char text_8008D880[];
extern char text_8008D874[];
extern char text_8008D920[];
extern char text_8008D914[];
extern char text_8008D90C[];
extern char text_8008D900[];
extern char text_8008E5BC[];
extern char text_8008E5D8[];
extern char text_8008E5E8[];
extern char text_8008E60C[];
extern char text_8008E618[];
extern char text_8008E620[];
extern char text_8008E628[];

// DATA: SBC2.BIN:0x8008CDF4 size=0x10
short gSbc2ModePairs[8] = {
2, 5 ,
     9, 1 ,
     8, 5 ,
     0, 6
};

// DATA: SBC2.BIN:0x8008CE04 size=0x4
// REUSE: BP.BIN:0x800958C8 as gSbc2PauseOptionCount

// DATA: SBC2.BIN:0x8008CE08 size=0x2
volatile short gSbc2PauseMenuX = 16;

// DATA: SBC2.BIN:0x8008CE0A size=0x2
short gSbc2PauseMenuY = 6;

// DATA: SBC2.BIN:0x8008CE0C size=0x10
SbcRenderTrigger gSbc2EffectTriggers[4] = {
{ 2, 19 }, { 7, 5 }, { 9, 77 }, { 9, 155 }
};

// DATA: SBC2.BIN:0x8008CE1C size=0x140
BpRiderCourseFlags D_8008CE1C = {
    {
        {
            { 0, 0, 1, 0, 0, 0, 0, 2 },
            { 0, 1, 4, 1, 0, 0, 0, 2 },
            { 0, 1, 1, 0, 0, 0, 0, 2 },
            { 0, 1, 1, 0, 0, 0, 0, 2 },
            { 0, 2, 4, 1, 0, 0, 0, 2 },
            { 0, 1, 2, 0, 0, 0, 0, 2 },
            { 0, 1, 1, 0, 0, 0, 0, 1 },
            { 1, 1, 1, 0, 0, 2, 0, 1 },
            { 1, 1, 1, 0, 0, 2, 0, 1 },
            { 1, 4, 8, 0, 6, 4, 0, 5 }
        },
        {
            { 1, 4, 8, 0, 0, 0, 0, 5 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 1, 4, 8, 0, 2, 2, 1, 5 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 8, 1, 4, 4, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 },
            { 2, 5, 9, 1, 8, 5, 0, 6 }
        }
    }
};

// DATA: SBC2.BIN:0x8008CF5C size=0x9
char D_8008CF5C[9] = "Continue";

// DATA: SBC2.BIN:0x8008CF68 size=0x5
char D_8008CF68[5] = "Exit";

// DATA: SBC2.BIN:0x8008CF70 size=0x7
char D_8008CF70[7] = "Retire";

// DATA: SBC2.BIN:0x8008CFA4 size=0x4
CVECTOR gSbc2TrailColor = {
112, 112, 116, 0
};

// DATA: SBC2.BIN:0x8008CFA8 size=0x7
char D_8008CFA8[7] = "pause!";

// DATA: SBC2.BIN:0x8008CFB0 size=0x1F
char D_8008CFB0[31] = "Press X Button or Start Button";

// DATA: SBC2.BIN:0x8008D05C size=0x6
SbcRouteDefaults gSbc2RouteDefaults = {
{ 20, 21, 22 }
};

// DATA: SBC2.BIN:0x8008D064 size=0x8
SbcResultSounds gSbc2ResultSounds = {
{ 35, 36, 37, 38 }
};

// DATA: SBC2.BIN:0x8008D0A8 size=0x10
VECTOR gSbc2DefaultPoseRotation = {
1024, 0, 0, 0
};

// DATA: SBC2.BIN:0x8008D0D8 size=0x4
int gSbc2SurfaceForceY = 94208;

// DATA: SBC2.BIN:0x8008D0DC size=0x4
int gSbc2SlowSurfaceForceY = 94208;

// DATA: SBC2.BIN:0x8008D0E0 size=0x4
int gSbc2AlternateSurfaceForceY = 122880;

// DATA: SBC2.BIN:0x8008D0E4 size=0x4
int gSbc2BaseAcceleration = 1474560;

// DATA: SBC2.BIN:0x8008D0E8 size=0x4
int gSbc2AlternateAcceleration = 614400;

// DATA: SBC2.BIN:0x8008D15C size=0x1E
char gSbc2RecordPath[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: SBC2.BIN:0x8008D17C size=0xC0
BpLightingTable gSbc2CourseLighting = {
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

// DATA: SBC2.BIN:0x8008D254 size=0xC0
BpStartOffsets gSbc2StartOffsetsX = {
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

// DATA: SBC2.BIN:0x8008D314 size=0xC0
BpStartOffsets gSbc2StartOffsetsZ = {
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

// DATA: SBC2.BIN:0x8008D3D4 size=0x20
BpRiderCourseValues gSbc2RiderCourseValues = {
{ 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 }
};

// DATA: SBC2.BIN:0x8008D3F4 size=0x280
BpRiderBaseValues gSbc2RiderBaseValues = {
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

// DATA: SBC2.BIN:0x8008D674 size=0x140
BpRiderCourseFlags gSbc2RiderCourseFlags = {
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

// DATA: SBC2.BIN:0x8008D7B4 size=0x14
BpRiderCourseScales gSbc2RiderCourseScales = {
{ 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 }
};

// DATA: SBC2.BIN:0x8008D7C8 size=0x8
RECT gSbc2RiderImage = {
320, 0, 64, 64
};

// DATA: SBC2.BIN:0x8008D7D0 size=0x8
SbcResultSounds gSbc2PlayerSoundBanks = {
{ 35, 36, 37, 38 }
};

// DATA: SBC2.BIN:0x8008D7D8 size=0x20
BpModeSoundBanks gSbc2CourseSoundBanks = {
{ 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 }
};

// DATA: SBC2.BIN:0x8008D7F8 size=0x4
int D_8008D7F8 = 1;

// DATA: SBC2.BIN:0x8008D7FC size=0x4
int D_8008D7FC = 5;

// DATA: SBC2.BIN:0x8008D85C size=0x9
char gSbc2HudTimeTemplate[9] = "-'-- ---";

// DATA: SBC2.BIN:0x8008D868 size=0x8
SVECTOR gSbc2MarkerVertex = {
-96, 0, -96, 0
};

// DATA: SBC2.BIN:0x8008D870 size=0x2
char gSbc2ScoreSeparator[2] = " ";

// DATA: SBC2.BIN:0x8008D874 size=0xA
char text_8008D874[] = "Tail Grab";

// DATA: SBC2.BIN:0x8008D880 size=0xA
char text_8008D880[] = "Nose Grab";

// DATA: SBC2.BIN:0x8008D88C size=0xB
char text_8008D88C[] = "Melancholy";

// DATA: SBC2.BIN:0x8008D898 size=0x6
char text_8008D898[] = "Tweak";

// DATA: SBC2.BIN:0x8008D8A0 size=0xE
char text_8008D8A0[] = "Indy Nosebone";

// DATA: SBC2.BIN:0x8008D8B0 size=0x8
char text_8008D8B0[] = "Stiffie";

// DATA: SBC2.BIN:0x8008D8B8 size=0x7
char text_8008D8B8[] = "Method";

// DATA: SBC2.BIN:0x8008D8C0 size=0xA
char text_8008D8C0[] = "Stalefish";

// DATA: SBC2.BIN:0x8008D8CC size=0x9
char text_8008D8CC[] = "Lien Air";

// DATA: SBC2.BIN:0x8008D8D8 size=0xA
char text_8008D8D8[] = "Indy Grab";

// DATA: SBC2.BIN:0x8008D8E4 size=0xA
char text_8008D8E4[] = "Mute Grab";

// DATA: SBC2.BIN:0x8008D8F0 size=0x8
char text_8008D8F0[] = "Shuffle";

// DATA: SBC2.BIN:0x8008D8F8 size=0x7
char text_8008D8F8[] = "Shifty";

// DATA: SBC2.BIN:0x8008D900 size=0xB
char text_8008D900[] = "Corkscrew ";

// DATA: SBC2.BIN:0x8008D90C size=0x7
char text_8008D90C[] = "Misty ";

// DATA: SBC2.BIN:0x8008D914 size=0xA
char text_8008D914[] = "BackFlip ";

// DATA: SBC2.BIN:0x8008D920 size=0x6
char text_8008D920[] = "Flip ";

// DATA: SBC2.BIN:0x8008D928 size=0xA
char gSbc2FakiePrefix[10] = "Fakie to ";

// DATA: SBC2.BIN:0x8008D934 size=0xA
char gSbc2BacksidePrefix[10] = "BackSide ";

// DATA: SBC2.BIN:0x8008D940 size=0x4
char gSbc2DegreesFormat[4] = "%d ";

// DATA: SBC2.BIN:0x8008D944 size=0x5
char gSbc2TrickConnector[5] = " to ";

// DATA: SBC2.BIN:0x8008D968 size=0x6
char gSbc2CounterFormat[6] = {
37, 52, 100, 127, 32, 0
};

// DATA: SBC2.BIN:0x8008D970 size=0x20
Sbc2MarkerColors gSbc2ProgressColors = {
    {
        { 255, 0, 0, 0 },
        { 0, 255, 0, 0 },
        { 0, 0, 255, 0 },
        { 255, 255, 0, 0 },
        { 255, 0, 255, 0 },
        { 0, 255, 255, 0 },
        { 255, 255, 255, 0 },
        { 0 }
    }
};

// DATA: SBC2.BIN:0x8008D990 size=0x2
char gSbc2StartLabel[2] = "S";

// DATA: SBC2.BIN:0x8008D994 size=0x2
char gSbc2FinishLabel[2] = "F";

// DATA: SBC2.BIN:0x8008DCE8 size=0x6
short gSbc2CrossingSamples[3] = {
31, 32, 33
};

// DATA: SBC2.BIN:0x8008DE68 size=0x1E
Sbc2ImpactTable gSbc2ImpactLosses = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: SBC2.BIN:0x8008DE88 size=0x1E
Sbc2ImpactTable gSbc2ImpactThresholds = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: SBC2.BIN:0x8008DFD8 size=0x9
char D_8008DFD8[9] = "Yes  No ";

// DATA: SBC2.BIN:0x8008DFE4 size=0x2
char gSbc2MenuArrowText[2] = ">";

// DATA: SBC2.BIN:0x8008E000 size=0xA
SpriteTexture gSbc2BannerTexture = {
128, 0, 127, 31, 29503, 21
};

// DATA: SBC2.BIN:0x8008E00C size=0x14
BackgroundTextures gSbc2BackgroundTextures = {
{ { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } }
};

// DATA: SBC2.BIN:0x8008E020 size=0x14
BackgroundTextures gSbc2AlternateBackgroundTextures = {
{ { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } }
};

// DATA: SBC2.BIN:0x8008E034 size=0x46
SbcScoreTextures gSbc2RatingTextures = {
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

// DATA: SBC2.BIN:0x8008E07C size=0x2A
SbcScoreTimings gSbc2RatingTimings = {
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

// DATA: SBC2.BIN:0x8008E0C4 size=0x3C
BpMessageTextures gSbc2MessageTextures = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: SBC2.BIN:0x8008E100 size=0x1E
DisplayTextureSet3 gSbc2MessageVariants = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: SBC2.BIN:0x8008E120 size=0x8
BpBounceTiming gSbc2MessageBounceTiming = {
{ 0, 4, 6, 8 }
};

// DATA: SBC2.BIN:0x8008E128 size=0xA
SpriteTexture gSbc2NumberBannerTexture = {
128, 128, 127, 16, 29554, 21
};

// DATA: SBC2.BIN:0x8008E134 size=0x4
char gSbc2BannerSuffix[4] = "ces";

// DATA: SBC2.BIN:0x8008E138 size=0x14
const int gSbc2NoisePitches[5] = {
1486, 2000, 1486, 1486, 1486
};

// DATA: SBC2.BIN:0x8008E14C size=0x14
const int gSbc2NoiseSampleIndices[5] = {
4, 5, 6, 37, 35
};

// DATA: SBC2.BIN:0x8008E160 size=0x14
const Sbc2SoundModeTable gSbc2SoundClockScale = {
{ 7, 8, 8, 7, 7 }
};

// DATA: SBC2.BIN:0x8008E174 size=0x14
const Sbc2SoundModeTable gSbc2SoundClockBase = {
{ 50, 56, 56, 50, 50 }
};

// DATA: SBC2.BIN:0x8008E188 size=0x14
const Sbc2SoundModeTable gSbc2NoiseScale = {
{ 18, 5, 32, 18, 18 }
};

// DATA: SBC2.BIN:0x8008E19C size=0x14
const Sbc2SoundModeTable gSbc2SampleScale = {
{ 32, 64, 32, 32, 32 }
};

// DATA: SBC2.BIN:0x8008E1B0 size=0x10
const Sbc2SteeringChances gSbc2SteeringChances = {
{ 50, 60, 50, 30, 30, 40, 20, 70 }
};

// DATA: SBC2.BIN:0x8008E1C0 size=0x30
BpQuadTemplate gSbc2QuadVertices = {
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

// DATA: SBC2.BIN:0x8008E1F0 size=0x30
BpQuadTemplate gSbc2QuadNormals = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: SBC2.BIN:0x8008E220 size=0xA
SpriteTexture gSbc2ResultDigits = {
240, 48, 12, 24, 30064, 54
};

// DATA: SBC2.BIN:0x8008E22C size=0xA
SpriteTexture gSbc2ResultSeparator = {
240, 72, 8, 8, 30074, 54
};

// DATA: SBC2.BIN:0x8008E238 size=0xA
SpriteTexture gSbc2ResultTransitionTexture = {
160, 232, 95, 23, 30076, 23
};

// DATA: SBC2.BIN:0x8008E244 size=0x14
BackgroundTextures gSbc2ToggledBackgroundTextures = {
{ { 128, 32, 127, 32, 29553, 21 }, { 96, 104, 95, 24, 30075, 22 } }
};

// DATA: SBC2.BIN:0x8008E258 size=0x50
Sbc2ResultLabels D_8008E258 = {
    {
        { 0, 176, 128, 16, 29808, 21 },
        { 192, 36, 48, 16, 29809, 22 },
        { 88, 160, 80, 16, 29814, 22 },
        { 192, 0, 32, 12, 29813, 22 },
        { 224, 0, 32, 12, 29813, 22 },
        { 192, 112, 24, 12, 29813, 22 },
        { 80, 192, 40, 12, 29813, 21 },
        { 128, 160, 32, 12, 29813, 21 }
    }
};

// DATA: SBC2.BIN:0x8008E2A8 size=0xA
SpriteTexture D_8008E2A8 = {
0, 144, 136, 16, 29817, 22
};

// DATA: SBC2.BIN:0x8008E2B4 size=0x14
BackgroundTextures D_8008E2B4 = {
{ { 0, 96, 80, 16, 29555, 22 }, { 200, 120, 16, 16, 29556, 5 } }
};

// DATA: SBC2.BIN:0x8008E2C8 size=0xA
SpriteTexture D_8008E2C8 = {
0, 112, 16, 16, 29557, 22
};

// DATA: SBC2.BIN:0x8008E2D4 size=0xA
SpriteTexture D_8008E2D4 = {
240, 80, 16, 16, 29557, 22
};

// DATA: SBC2.BIN:0x8008E2E0 size=0x8
RECT D_8008E2E0 = {
320, 448, 8, 16
};

// DATA: SBC2.BIN:0x8008E2E8 size=0x8
Sbc2PanelColors D_8008E2E8 = {
{ { 64, 64, 64, 0 }, { 128, 128, 128, 32 } }
};

// DATA: SBC2.BIN:0x8008E2F0 size=0x14
Sbc2ColumnOffsets D_8008E2F0 = {
{ 0, 40, 103, 154, 226 }
};

// DATA: SBC2.BIN:0x8008E304 size=0x14
BackgroundTextures D_8008E304 = {
{ { 240, 128, 16, 16, 30078, 22 }, { 240, 144, 16, 16, 30077, 22 } }
};

// DATA: SBC2.BIN:0x8008E318 size=0x12
unsigned char D_8008E318[18] = "Now Formatting...";

// DATA: SBC2.BIN:0x8008E32C size=0xE
unsigned char D_8008E32C[14] = "Now Saving...";

// DATA: SBC2.BIN:0x8008E33C size=0x1B
unsigned char D_8008E33C[27] = "Do Not Remove Memory Card.";

// DATA: SBC2.BIN:0x8008E358 size=0x1E
unsigned char D_8008E358[30] = "Memory Card Is Not Formatted.";

// DATA: SBC2.BIN:0x8008E378 size=0x17
unsigned char D_8008E378[23] = "Do You Wish To Format?";

// DATA: SBC2.BIN:0x8008E390 size=0x10
unsigned char D_8008E390[16] = "  Ok /   Cancel";

// DATA: SBC2.BIN:0x8008E3A0 size=0xE
unsigned char D_8008E3A0[14] = "Overwrite Ok?";

// DATA: SBC2.BIN:0x8008E3B0 size=0xF
unsigned char D_8008E3B0[15] = "NOW LOADING...";

// DATA: SBC2.BIN:0x8008E3C0 size=0x5
unsigned char D_8008E3C0[5] = "____";

// DATA: SBC2.BIN:0x8008E470 size=0x50
SbcResultTextures D_8008E470 = {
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

// DATA: SBC2.BIN:0x8008E4C0 size=0x1E
DisplayTextureSet3 D_8008E4C0 = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: SBC2.BIN:0x8008E4E0 size=0xA
SpriteTexture D_8008E4E0 = {
240, 144, 16, 12, 29821, 21
};

// DATA: SBC2.BIN:0x8008E4EC size=0xA
SpriteTexture D_8008E4EC = {
88, 0, 8, 12, 29502, 21
};

// DATA: SBC2.BIN:0x8008E4F8 size=0xA
SpriteTexture D_8008E4F8 = {
240, 156, 8, 12, 29820, 21
};

// DATA: SBC2.BIN:0x8008E504 size=0xA
SpriteTexture D_8008E504 = {
120, 36, 8, 12, 29502, 21
};

// DATA: SBC2.BIN:0x8008E510 size=0x4
unsigned char D_8008E510[4] = "T_1";

// DATA: SBC2.BIN:0x8008E514 size=0x4
unsigned char D_8008E514[4] = "T_2";

// DATA: SBC2.BIN:0x8008E518 size=0x4
unsigned char D_8008E518[4] = "T_3";

// DATA: SBC2.BIN:0x8008E51C size=0x3
unsigned char D_8008E51C[3] = "SP";

// DATA: SBC2.BIN:0x8008E520 size=0x10
SbcResultLabels D_8008E520 = {
{ D_8008E510, D_8008E514, D_8008E518, D_8008E51C }
};

// DATA: SBC2.BIN:0x8008E530 size=0xC
Sbc2ResultColors D_8008E530 = {
{ { 128, 128, 128, 0 }, { 64, 128, 128, 0 }, { 128, 128, 0, 0 } }
};

// DATA: SBC2.BIN:0x8008E53C size=0x8
RECT D_8008E53C = {
320, 268, 8, 12
};

// DATA: SBC2.BIN:0x8008E544 size=0x8
RECT D_8008E544 = {
404, 344, 8, 12
};

// DATA: SBC2.BIN:0x8008E54C size=0x8
RECT D_8008E54C = {
320, 256, 8, 12
};

// DATA: SBC2.BIN:0x8008E554 size=0x8
RECT gSbc2BlankDigitRect = {
350, 292, 8, 12
};

// DATA: SBC2.BIN:0x8008E55C size=0xA
SpriteTexture gSbc2ResultHeading = {
128, 96, 127, 31, 29758, 21
};

// DATA: SBC2.BIN:0x8008E568 size=0x14
BackgroundTextures gSbc2HeadingChoices = {
{ { 192, 84, 48, 16, 29819, 22 }, { 136, 144, 40, 16, 29819, 22 } }
};

// DATA: SBC2.BIN:0x8008E57C size=0x14
BackgroundTextures gSbc2HeadingArrows = {
{ { 240, 64, 16, 16, 29629, 23 }, { 192, 80, 16, 16, 29630, 23 } }
};

// DATA: SBC2.BIN:0x8008E590 size=0x1E
DisplayTextureSet3 gSbc2ResultChoices = {
    {
        { 0, 160, 88, 16, 29818, 22 },
        { 160, 168, 88, 16, 29818, 21 },
        { 128, 172, 32, 16, 29819, 21 }
    }
};

// DATA: SBC2.BIN:0x8008E5B0 size=0xC
Sbc2CardPositions gSbc2CardPositions = {
{ 120, 120, 148 }
};

// DATA: SBC2.BIN:0x8008E5BC size=0x19
char text_8008E5BC[] = "No Memory Card Detected.";

// DATA: SBC2.BIN:0x8008E5D8 size=0xE
char text_8008E5D8[] = "Not Formatted";

// DATA: SBC2.BIN:0x8008E5E8 size=0x24
char text_8008E5E8[] = "Not Enough Memory Blocks Available.";

// DATA: SBC2.BIN:0x8008E60C size=0xC
char text_8008E60C[] = "Data Error!";

// DATA: SBC2.BIN:0x8008E618 size=0x8
char text_8008E618[] = "No Data";

// DATA: SBC2.BIN:0x8008E620 size=0x7
char text_8008E620[] = "Error!";

// DATA: SBC2.BIN:0x8008E628 size=0x10
char text_8008E628[] = "Save Successful";

// DATA: SBC2.BIN:0x8008E638 size=0x1C
Sbc2CardMessages gSbc2CardMessages = {
    {
        text_8008E5BC, text_8008E5D8, text_8008E5E8, text_8008E60C, text_8008E618, text_8008E620,
        text_8008E628
    }
};

// DATA: SBC2.BIN:0x8008E654 size=0x17
char gSbc2SaveFilename[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SBC2.BIN:0x8008E770 size=0x4
int gSbc2ObjectDepthShift = 1;

// DATA: SBC2.BIN:0x8008E774 size=0x34
short course_ranges[13][2] = {
    { 145, 144 },
    { 130, 0 },
    { 134, 0 },
    { 155, 0 },
    { 83, 0 },
    { 166, 164 },
    { 197, 195 },
    { 157, 0 },
    { 171, 157 },
    { 99, 99 },
    { 99, 99 },
    { 99, 99 },
    { 99, 99 }
};

// DATA: SBC2.BIN:0x8008E7A8 size=0x28
short * gSbc2RiderIntervals[10] = {
    course_ranges[0], course_ranges[1], course_ranges[2], course_ranges[3],
    course_ranges[4], course_ranges[5], course_ranges[6], course_ranges[7],
    course_ranges[8], course_ranges[9]
};

// DATA: SBC2.BIN:0x8008E7D0 size=0x10
short gSbc2RankAdjustments[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };

// DATA: SBC2.BIN:0x8008E7E0 size=0x10
short gSbc2AlternateRankAdjustments[8] = { -10, -7, -5, 0, 0, 0, 0, 0 };

// DATA: SBC2.BIN:0x8008E7F0 size=0x2
short D_8008E7F0 = 90;

// DATA: SBC2.BIN:0x8008E7F4 size=0x4
int gSbc2ScratchOffset = 0;

// DATA: SBC2.BIN:0x8008E7F8 size=0x3C0
SbcCourseRecord D_8008E7F8[16][10] = {
    {
        { 2, -1, -1 },
        { 90, -1, -1 },
        { 134, -1, -1 },
        { 39, 4, -1 },
        { 64, 4, -1 },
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
        { 26, 4, -1 },
        { 61, 4, -1 },
        { 97, 2, -1 },
        { 122, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 18, -1, -1 },
        { 124, -1, -1 },
        { 49, 4, -1 },
        { 95, 4, -1 },
        { 40, 2, -1 },
        { 129, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 9, -1, -1 },
        { 70, -1, -1 },
        { 140, -1, -1 },
        { 35, 4, -1 },
        { 103, 4, -1 },
        { 118, 2, -1 },
        { 147, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 4, -1, -1 },
        { 40, -1, -1 },
        { 76, -1, -1 },
        { 16, 4, -1 },
        { 62, 4, -1 },
        { 80, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 17, -1, -1 },
        { 84, -1, -1 },
        { 130, -1, -1 },
        { 44, 4, -1 },
        { 102, 4, -1 },
        { 80, 2, -1 },
        { 140, 2, -1 },
        { 168, 9, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 20, -1, -1 },
        { 103, -1, -1 },
        { 166, -1, -1 },
        { 57, 4, -1 },
        { 147, 4, -1 },
        { 44, 2, -1 },
        { 178, 2, -1 },
        { 199, 9, -1 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 64, -1, -1 },
        { 122, -1, -1 },
        { 130, -1, -1 },
        { 53, 4, -1 },
        { 89, 4, -1 },
        { 151, 9, -1 },
        { -1, -1, 0 },
        { -1, -1, 0 },
        { -1, -1, 0 }
    },
    {
        { 2, -1, -1 },
        { 22, -1, -1 },
        { 70, -1, -1 },
        { 200, -1, -1 },
        { 53, 4, -1 },
        { 192, 4, -1 },
        { 29, 2, -1 },
        { 63, 2, -1 },
        { 171, 2, -1 },
        { 208, 9, -1 }
    },
    {
        { 2, -1, -1 },
        { 16, -1, -1 },
        { 40, -1, -1 },
        { 90, -1, -1 },
        { 107, -1, -1 },
        { 142, -1, -1 },
        { 51, 4, -1 },
        { 170, 4, -1 },
        { 74, 2, -1 },
        { 124, 2, -1 }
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

// DATA: SBC2.BIN:0x8008EBB8 size=0x40
// REUSE: BP.BIN:0x80097940 as gSbc2MenuRanges

// DATA: SBC2.BIN:0x8008EBF8 size=0x80
// REUSE: BP.BIN:0x80097980 as gSbc2CourseColors

// DATA: SBC2.BIN:0x8008EC78 size=0x40
// REUSE: BP.BIN:0x80097A00 as gSbc2PlayerSetupModes

// DATA: SBC2.BIN:0x8008ECB8 size=0x18
SbcRouteTransition D_8008ECB8[3] = {
{ 61, 72, 62, 0 }, { 83, 84, -1, 0 }, { 71, 84, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ECD0 size=0x18
SbcRouteTransition D_8008ECD0[3] = {
{ 82, 129, 86, 0 }, { 128, 189, -1, 0 }, { 188, 189, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ECE8 size=0x18
SbcRouteTransition D_8008ECE8[3] = {
{ 74, 75, 87, 0 }, { 96, 97, -1, 0 }, { 86, 97, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ED00 size=0x10
SbcRouteTransition D_8008ED00[2] = {
{ 43, 44, 45, 0 }, { 44, 45, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ED10 size=0x58
SbcRouteTransition D_8008ED10[11] = {
    { 3, 24, 4, 0 },
    { 44, 45, -1, 0 },
    { 23, 45, -1, 0 },
    { 57, 99, 58, 0 },
    { 104, 105, 137, 0 },
    { 130, 131, -1, 0 },
    { 133, 165, -1, 0 },
    { 141, 142, -1, 0 },
    { 63, 134, 64, 0 },
    { 136, 142, -1, 0 },
    { 98, 165, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ED68 size=0x4
unsigned int gSbc2RunAccumulator = 0;

// DATA: SBC2.BIN:0x8008ED6C size=0x28
int gSbc2CourseTargetTimes[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: SBC2.BIN:0x8008ED94 size=0x30
// REUSE: BP.BIN:0x80097A6C as gSbc2PrimaryCoordinateIndices

// DATA: SBC2.BIN:0x8008EDC4 size=0x1C
// REUSE: BP.BIN:0x80097A9C as gSbc2AlternateCoordinateIndices

// DATA: SBC2.BIN:0x8008EDE0 size=0x80
BpRiderProfile gSbc2RiderProfiles[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 10, 0, 0, 0, 12, 0, 0, 0, 0, 23, 0, 9, 0, 109, 0 } },
    { { 0, 8, 0, 0, 0, 12, 0, 0, 56, 0, 17, 0, 12, 0, 109, 0 } },
    { { 0, 16, 0, 0, 0, 20, 0, 0, 211, 255, 29, 0, 9, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } }
};

// DATA: SBC2.BIN:0x8008EE60 size=0x4
int gSbc2CourseModelInitialized = 0;

// DATA: SBC2.BIN:0x8008EE64 size=0x65
// REUSE: BP.BIN:0x80097B3C as gSbc2AnimationIndices

// DATA: SBC2.BIN:0x8008EECC size=0x4
int gSbc2CourseEffectIndex = 0;

// DATA: SBC2.BIN:0x8008EED0 size=0x4
int gSbc2RiderCourseIndex = 0;

// DATA: SBC2.BIN:0x8008EED4 size=0x34
int gSbc2TrickScoreTable[13] = {
50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125
};

// DATA: SBC2.BIN:0x8008EF08 size=0x20
unsigned short gSbc2HeightBonuses[16] = {
0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25
};

// DATA: SBC2.BIN:0x8008EF28 size=0x10
unsigned short gSbc2HeadingBonuses[8] = {
150, 100, 80, 40, 30, 20, 10, 0
};

// DATA: SBC2.BIN:0x8008EF38 size=0x14
BpMoveAlias gSbc2MoveAliases[5] = {
{ 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 }
};

// DATA: SBC2.BIN:0x8008EF4C size=0x4
RaceMovePair move_alias_end = {
0, 0
};

// DATA: SBC2.BIN:0x8008EF50 size=0x6C
RaceMovePair move_values[27] = {
    { 10, 13 },
    { 33, 13 },
    { 0, 12 },
    { 38, 11 },
    { 8, 10 },
    { 9, 9 },
    { 1, 8 },
    { -1, 8 },
    { 4, 7 },
    { -1, 6 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { -1, 5 },
    { 2, 3 },
    { 3, 2 },
    { 44, 2 },
    { 45, 2 },
    { 46, 2 },
    { 47, 2 },
    { 6, 1 },
    { 7, 0 },
    { 39, 0 },
    { 40, 0 },
    { 41, 0 }
};

// DATA: SBC2.BIN:0x8008EFBC size=0x6
short D_8008EFBC[3] = {
39, 40, 41
};

// DATA: SBC2.BIN:0x8008EFC4 size=0x8C
Sbc2TuningEntry gSbc2RiderTuning[14] = {
    { { 104, 101, 123 }, { 100, 105, 74 }, { 80, 88, 72 }, 0 },
    { { 108, 105, 127 }, { 97, 102, 71 }, { 74, 80, 66 }, 0 },
    { { 113, 110, 132 }, { 94, 99, 67 }, { 70, 74, 62 }, 0 },
    { { 126, 123, 145 }, { 100, 105, 74 }, { 80, 88, 72 }, 0 },
    { { 119, 113, 141 }, { 86, 91, 66 }, { 56, 64, 48 }, 0 },
    { { 124, 118, 146 }, { 83, 87, 63 }, { 52, 60, 44 }, 0 },
    { { 129, 123, 151 }, { 80, 84, 60 }, { 48, 56, 40 }, 0 },
    { { 141, 135, 163 }, { 86, 91, 66 }, { 56, 64, 48 }, 0 },
    { { 135, 126, 160 }, { 75, 77, 57 }, { 40, 44, 36 }, -1 },
    { { 140, 130, 165 }, { 72, 74, 54 }, { 36, 40, 32 }, -1 },
    { { 145, 135, 170 }, { 68, 71, 51 }, { 32, 36, 28 }, -1 },
    { { 157, 148, 182 }, { 75, 77, 57 }, { 40, 44, 36 }, -1 },
    { { 117, 110, 125 }, { 100, 110, 80 }, { 80, 80, 80 }, 0 },
    { { 165, 157, 196 }, { 95, 95, 70 }, { 48, 52, 40 }, -1 }
};

// DATA: SBC2.BIN:0x8008F050 size=0x4
int gSbc2HudIconVisible = 0;

// DATA: SBC2.BIN:0x8008F054 size=0x4
int gSbc2HudIconTimer = 10;

// DATA: SBC2.BIN:0x8008F058 size=0x34
char *gSbc2TrickNames[13] = {
    text_8008D8F8, text_8008D8F0, text_8008D8E4, text_8008D8D8, text_8008D8CC, text_8008D8C0,
    text_8008D8B8, text_8008D8B0, text_8008D8A0, text_8008D898, text_8008D88C, text_8008D880,
    text_8008D874
};

// DATA: SBC2.BIN:0x8008F08C size=0x18
char *gSbc2TrickSuffixes[6] = {
    text_8008D920, text_8008D914, text_8008D90C, text_8008D90C, text_8008D900, text_8008D900
};

// DATA: SBC2.BIN:0x8008F0A4 size=0x4
DVECTOR D_8008F0A4[1] = {
0
};

// DATA: SBC2.BIN:0x8008F0A8 size=0x28
BpCoursePoint gSbc2CoursePointsA[2] = {
{ 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } }
};

// DATA: SBC2.BIN:0x8008F0D0 size=0x64
BpCoursePoint gSbc2CoursePointsB[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: SBC2.BIN:0x8008F134 size=0x78
BpCoursePoint gSbc2CoursePointsC[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: SBC2.BIN:0x8008F1AC size=0x3C
BpCoursePoint gSbc2CoursePointsD[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: SBC2.BIN:0x8008F1E8 size=0x50
BpCoursePoint gSbc2CoursePointsE[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: SBC2.BIN:0x8008F238 size=0x28
BpCoursePoint gSbc2CoursePointsF[2] = {
{ 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } }
};

// DATA: SBC2.BIN:0x8008F260 size=0x78
SbcCourseRecord gSbc2CourseStatusTable[10][2] = {
    { { -1, 3, 0 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { -1, 3, 0 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { 50, 3, -1 } },
    { { 50, 3, -1 }, { 50, 3, -1 } },
    { { -1, 3, 0 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { -1, 3, 0 } },
    { { 50, 3, -1 }, { 50, 3, -1 } }
};

// DATA: SBC2.BIN:0x8008F2D8 size=0x2
short gSbc2OverlayPanelEnabled = -1;

// DATA: SBC2.BIN:0x8008F2DC size=0x4
int D_8008F2DC = 0;

// DATA: SBC2.BIN:0x8008F2E0 size=0x1B30
// REUSE: BP.BIN:0x80097FC0 as gSbc2CourseStartTables

// DATA: SBC2.BIN:0x80090E10 size=0xC0
int gSbc2CourseValueTables[16][3] = {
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

// DATA: SBC2.BIN:0x80090ED0 size=0x16
short gSbc2BannerSpacing[11] = {
1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0
};

// DATA: SBC2.BIN:0x80090EE8 size=0x4
int gSbc2RatingPhase = 0;

// DATA: SBC2.BIN:0x80090EEC size=0x4
int gSbc2RatingScore = 0;

// DATA: SBC2.BIN:0x80090EF0 size=0x50
Sbc2CourseProgressScale gSbc2CourseProgressRanges[10] = {
    { 145, 145 },
    { 129, 129 },
    { 134, 134 },
    { 154, 154 },
    { 83, 83 },
    { 176, 166 },
    { 207, 197 },
    { 156, 156 },
    { 217, 171 },
    { 185, 100 }
};

// DATA: SBC2.BIN:0x80090F40 size=0x4
int gSbc2FadeInDuration = -1;

// DATA: SBC2.BIN:0x80090F44 size=0x4
int gSbc2FadeOutDuration = -1;

// DATA: SBC2.BIN:0x80090F48 size=0x2
short gSbc2FadeTargetVolume = 0;

// DATA: SBC2.BIN:0x80090F4C size=0x3C
// REUSE: BP.BIN:0x80099C2C as gSbc2PathLayouts

// DATA: SBC2.BIN:0x80090F88 size=0x2
short gSbc2CourseScrollTimer = 0;

// DATA: SBC2.BIN:0x80090F8C size=0x2
short gSbc2LowerScrollTimer = 0;

// DATA: SBC2.BIN:0x80090F90 size=0x8
RECT gSbc2ResultFont = {
320, 256, 8, 12
};

// DATA: SBC2.BIN:0x80090F98 size=0x8
RECT image_rect = {
320, 268, 8, 12
};

// DATA: SBC2.BIN:0x80090FA0 size=0x4
CVECTOR D_80090FA0 = {
128, 128, 128, 32
};

// DATA: SBC2.BIN:0x80090FA4 size=0x4
int D_80090FA4 = 0;

// DATA: SBC2.BIN:0x80090FA8 size=0x4
int D_80090FA8 = 1;

// DATA: SBC2.BIN:0x80090FAC size=0x2
unsigned short gSbc2UpMask = 0x1000;

// DATA: SBC2.BIN:0x80090FAE size=0x2
unsigned short gSbc2DownMask = 0x4000;

// DATA: SBC2.BIN:0x80090FB0 size=0x2
unsigned short gSbc2LeftMask = 0x8000;

// DATA: SBC2.BIN:0x80090FB2 size=0x2
unsigned short gSbc2RightMask = 0x2000;

// DATA: SBC2.BIN:0x80090FB4 size=0x2
unsigned short gSbc2TriangleMask = 0x0010;

// DATA: SBC2.BIN:0x80090FB6 size=0x2
unsigned short gSbc2CrossMask = 0x0040;

// DATA: SBC2.BIN:0x80090FB8 size=0x2
unsigned short gSbc2SquareMask = 0x0080;

// DATA: SBC2.BIN:0x80090FBA size=0x2
unsigned short gSbc2CircleMask = 0x0020;

// DATA: SBC2.BIN:0x80090FBC size=0x2
unsigned short gSbc2Bit9Mask = 0x0200;

// DATA: SBC2.BIN:0x80090FBE size=0x2
unsigned short gSbc2Bit10Mask = 0x0400;

// DATA: SBC2.BIN:0x80090FC0 size=0x2
unsigned short gSbc2SelectMask = 0x0100;

// DATA: SBC2.BIN:0x80090FC2 size=0x2
unsigned short gSbc2R1Mask = 0x0008;

// DATA: SBC2.BIN:0x80090FC4 size=0x2
unsigned short gSbc2R2Mask = 0x0002;

// DATA: SBC2.BIN:0x80090FC6 size=0x2
unsigned short gSbc2L1Mask = 0x0004;

// DATA: SBC2.BIN:0x80090FC8 size=0x2
unsigned short gSbc2L2Mask = 0x0001;

// DATA: SBC2.BIN:0x80090FCA size=0x2
unsigned short gSbc2StartMask = 0x0800;

// DATA: SBC2.BIN:0x80090FD0 size=0x8
SVECTOR gSbc2ScreenScale = {
0
};

// DATA: SBC2.BIN:0x80090FD8 size=0x8
SVECTOR gSbc2SceneScreenScale = {
0
};

// DATA: SBC2.BIN:0x80091020 size=0x8
unsigned char gSbc2SceneMarkers[8] = {
0
};

// DATA: SBC2.BIN:0x80091028 size=0x8
unsigned char D_80091028[8] = {
0
};

// DATA: SBC2.BIN:0x80091030 size=0x4
short *D_80091030 = 0;

// DATA: SBC2.BIN:0x80091034 size=0x4
int gSbc2GameplayMode = 0;

// DATA: SBC2.BIN:0x80091038 size=0x4
int gSbc2CommentaryState = 0;

// DATA: SBC2.BIN:0x8009103C size=0x4
int gSbc2RunTimer = 0;

// DATA: SBC2.BIN:0x80091040 size=0x4
int gSbc2RunVSyncInterval = 0;

// DATA: SBC2.BIN:0x80091044 size=0xC
void * gSbc2PlayerBuffers[3] = {
0
};

// DATA: SBC2.BIN:0x80091050 size=0x4
SbcRenderState *D_80091050 = 0;

// DATA: SBC2.BIN:0x80091054 size=0x9440
BpRider gSbc2Riders[8] = {
0
};

// DATA: SBC2.BIN:0x8009A494 size=0x28
GsOT gSbc2OrderingTables[2] = {
0
};

// DATA: SBC2.BIN:0x8009A4BC size=0x4
void * gSbc2FirstOrderingTableTags[1] = {
0
};

// DATA: SBC2.BIN:0x8009A4C4 size=0x4
DVECTOR gSbc2ViewCenter = {
0
};

// DATA: SBC2.BIN:0x8009A4C8 size=0x2
short gSbc2FirstClipX = 0;

// DATA: SBC2.BIN:0x8009A4CC size=0x2
short gSbc2ViewWidth = 0;

// DATA: SBC2.BIN:0x8009A4D0 size=0x8
PACKET *gSbc2PacketBuffers[2] = {
0
};

// DATA: SBC2.BIN:0x8009A4D8 size=0x4
int gSbc2SceneDrawCount = 0;

// DATA: SBC2.BIN:0x8009A4DC size=0x4
int *gSbc2RunWorkspace = 0;

// DATA: SBC2.BIN:0x8009A4E0 size=0x2
short D_8009A4E0 = 0;

// DATA: SBC2.BIN:0x8009A4E4 size=0x4
SbcCourseRecord *D_8009A4E4 = 0;

// DATA: SBC2.BIN:0x8009A4E8 size=0x4
int D_8009A4E8 = 0;

// DATA: SBC2.BIN:0x8009A4EC size=0x2
short gSbc2CourseColorIndex = 0;

// DATA: SBC2.BIN:0x8009A4F0 size=0x10
TILE gSbc2AdditiveFadeTile = {
0
};

// DATA: SBC2.BIN:0x8009A500 size=0x10
TILE gSbc2SubtractiveFadeTile = {
0
};

// DATA: SBC2.BIN:0x8009A510 size=0xC
DR_MODE gSbc2AdditiveDrawMode = {
0
};

// DATA: SBC2.BIN:0x8009A51C size=0xC
DR_MODE gSbc2SubtractiveDrawMode = {
0
};

// DATA: SBC2.BIN:0x8009A528 size=0x4
int gSbc2PlayerViewFlags = 0;

// DATA: SBC2.BIN:0x8009A52C size=0x14
int gSbc2CommentaryScores[5] = {
0
};

// DATA: SBC2.BIN:0x8009A540 size=0x4
SbcRouteTransition *gSbc2RouteTransitions = 0;

// DATA: SBC2.BIN:0x8009A544 size=0x4
int gSbc2RouteTransitionCount = 0;

// DATA: SBC2.BIN:0x8009A548 size=0x4
int gSbc2HighlightedSceneIndex = 0;

// DATA: SBC2.BIN:0x8009A550 size=0x4
BpAnimationHeader **gSbc2RiderAnimations = 0;

// DATA: SBC2.BIN:0x8009A554 size=0x4
int D_8009A554 = 0;

// DATA: SBC2.BIN:0x8009A558 size=0x4
Sbc2CourseResources *D_8009A558 = 0;

// DATA: SBC2.BIN:0x8009A55C size=0x4
BpModelHeader *gSbc2SceneModel = 0;

// DATA: SBC2.BIN:0x8009A560 size=0x4
Sbc2SceneCountView *gSbc2SceneCounts = 0;

// DATA: SBC2.BIN:0x8009A564 size=0x4
SbcGeometryHeader *D_8009A564 = 0;

// DATA: SBC2.BIN:0x8009A568 size=0x4
unsigned long **gSbc2RiderModels = 0;

// DATA: SBC2.BIN:0x8009A56C size=0x4
BpAnimationHeader **D_8009A56C = 0;

// DATA: SBC2.BIN:0x8009A570 size=0x4
BpModelHeader *D_8009A570 = 0;

// DATA: SBC2.BIN:0x8009A574 size=0x10
GsDOBJ2 D_8009A574[1] = {
0
};

// DATA: SBC2.BIN:0x8009A584 size=0x50
GsCOORDINATE2 D_8009A584 = {
0
};

// DATA: SBC2.BIN:0x8009A5D4 size=0x4
BpModelHeader *gSbc2CourseEffectModel = 0;

// DATA: SBC2.BIN:0x8009A5D8 size=0x4
int gSbc2FrameLimit = 0;

// DATA: SBC2.BIN:0x8009A5E0 size=0x28
POLY_FT4 gSbc2HudPolygon = {
0
};

// DATA: SBC2.BIN:0x8009A608 size=0x9
char gSbc2HudTimeText[9] = {
0
};

// DATA: SBC2.BIN:0x8009A618 size=0x4
int gSbc2HudPolygonState = 0;

// DATA: SBC2.BIN:0x8009A620 size=0x4
int gSbc2CoursePointTolerance = 0;

// DATA: SBC2.BIN:0x8009A624 size=0x4
int gSbc2CoursePointListCount = 0;

// DATA: SBC2.BIN:0x8009A628 size=0x8
BpCoursePoint *gSbc2CoursePointLists[2] = {
0
};

// DATA: SBC2.BIN:0x8009A630 size=0x8
int gSbc2CoursePointCounts[2] = {
0
};

// DATA: SBC2.BIN:0x8009A638 size=0x4
SbcCourseVertex *gSbc2CourseVertices = 0;

// DATA: SBC2.BIN:0x8009A63C size=0x4
SbcCourseEdge *gSbc2CourseEdges = 0;

// DATA: SBC2.BIN:0x8009A640 size=0x2
unsigned short gSbc2CourseVertexCount = 0;

// DATA: SBC2.BIN:0x8009A644 size=0x2
unsigned short gSbc2CourseEdgeCount = 0;

// DATA: SBC2.BIN:0x8009A648 size=0x4
int gSbc2CollisionCooldown = 0;

// DATA: SBC2.BIN:0x8009A64C size=0x4
int gSbc2CollisionState = 0;

// DATA: SBC2.BIN:0x8009A650 size=0x4
int gSbc2LastCollisionIndex = 0;

// DATA: SBC2.BIN:0x8009A654 size=0x4
int gSbc2CollisionFlags = 0;

// DATA: SBC2.BIN:0x8009A658 size=0x4
SbcCourseRecord *gSbc2CourseStatus = 0;

// DATA: SBC2.BIN:0x8009A65C size=0x4
int gSbc2CollisionCacheCount = 0;

// DATA: SBC2.BIN:0x8009A660 size=0x100
int gSbc2CollisionCache[64] = {
0
};

// DATA: SBC2.BIN:0x8009A760 size=0x4
int gSbc2TransitionCounter = 0;

// DATA: SBC2.BIN:0x8009A768 size=0x8
BpCourseStartSelection gSbc2CourseStartSelection = {
0, 1112760130
};

// DATA: SBC2.BIN:0x8009A770 size=0x4
unsigned int gSbc2ControllerState = 0;

// DATA: SBC2.BIN:0x8009A774 size=0x48
RacePadState gSbc2ControllerBuffers[2] = {
0
};

// DATA: SBC2.BIN:0x8009A7C0 size=0x4
SPRT *gSbc2HudSprites = 0;

// DATA: SBC2.BIN:0x8009A7C4 size=0x4
DR_MODE *gSbc2HudDrawModes = 0;

// DATA: SBC2.BIN:0x8009A7C8 size=0x4
SPRT *gSbc2DigitSprites = 0;

// DATA: SBC2.BIN:0x8009A7CC size=0x4
DR_MODE *gSbc2DigitDrawModes = 0;

// DATA: SBC2.BIN:0x8009A7D0 size=0x4
DVECTOR *gSbc2DigitSizes = 0;

// DATA: SBC2.BIN:0x8009A7D4 size=0x34
POLY_GT4 gSbc2GaugeQuad = {
0
};

// DATA: SBC2.BIN:0x8009A808 size=0x4
SVECTOR *gSbc2SkyVertices = 0;

// DATA: SBC2.BIN:0x8009A80C size=0x4
CVECTOR D_8009A80C = {
0
};

// DATA: SBC2.BIN:0x8009A810 size=0x2
short gSbc2MessageBounceIndex = 0;

// DATA: SBC2.BIN:0x8009A814 size=0x2
short gSbc2MessageBounceTimer = 0;

// DATA: SBC2.BIN:0x8009A818 size=0x4
int gSbc2NoisePitch = 0;

// DATA: SBC2.BIN:0x8009A81C size=0x4
int gSbc2SmoothedSoundLevel = 0;

// DATA: SBC2.BIN:0x8009A820 size=0x4
int gSbc2NoiseMode = 0;

// DATA: SBC2.BIN:0x8009A824 size=0x4
long gSbc2NoiseClock = 0;

// DATA: SBC2.BIN:0x8009A828 size=0x4
int gSbc2SmoothedVolume = 0;

// DATA: SBC2.BIN:0x8009A830 size=0x4
int gSbc2FadeElapsed = 0;

// DATA: SBC2.BIN:0x8009A838 size=0x4
BpPathRow *gSbc2PathRows = 0;

// DATA: SBC2.BIN:0x8009A83C size=0x20
int gSbc2PreviousPathX[8] = {
0
};

// DATA: SBC2.BIN:0x8009A85C size=0x20
int gSbc2PreviousPathZ[8] = {
0
};

// DATA: SBC2.BIN:0x8009A87C size=0x10
short D_8009A87C[8] = {
0
};

// DATA: SBC2.BIN:0x8009A88C size=0x10
short D_8009A88C[8] = {
0
};

// DATA: SBC2.BIN:0x8009A8A0 size=0x4
unsigned int D_8009A8A0 = 0;

// DATA: SBC2.BIN:0x8009A8A4 size=0x2
short D_8009A8A4 = 0;

// DATA: SBC2.BIN:0x8009A8A8 size=0x120
BpScrollingQuad gSbc2ScrollingQuads[4] = {
0
};

// DATA: SBC2.BIN:0x8009A9C8 size=0x18
DR_TWIN gSbc2SecondaryTextureWindows[2] = {
0
};

// DATA: SBC2.BIN:0x8009A9E0 size=0x18
DR_TWIN gSbc2TextureWindows[2] = {
0
};

// DATA: SBC2.BIN:0x8009A9F8 size=0x148
u_long gSbc2CourseScrollBuffer[82] = {
0
};

// DATA: SBC2.BIN:0x8009AB40 size=0x40
u_long gSbc2SavedCoursePalette[16] = {
0
};

// DATA: SBC2.BIN:0x8009AB80 size=0x40
u_long gSbc2CoursePalette[16] = {
0
};

// DATA: SBC2.BIN:0x8009ABC0 size=0x8
long gSbc2CourseRotationX[2] = {
0
};

// DATA: SBC2.BIN:0x8009ABC8 size=0x8
long gSbc2CourseRotationY[2] = {
0
};

// DATA: SBC2.BIN:0x8009ABD0 size=0x8
long gSbc2CourseRotationZ[2] = {
0
};

// DATA: SBC2.BIN:0x8009ABD8 size=0x8
long gSbc2CoursePositionX[2] = {
0
};

// DATA: SBC2.BIN:0x8009ABE0 size=0x8
long gSbc2CoursePositionY[2] = {
0
};

// DATA: SBC2.BIN:0x8009ABE8 size=0x8
long gSbc2CoursePositionZ[2] = {
0
};

// DATA: SBC2.BIN:0x8009ABF0 size=0x50
GsCOORDINATE2 gSbc2CourseModelCoordinate = {
0
};

// DATA: SBC2.BIN:0x8009AC40 size=0x10
GsDOBJ2 gSbc2CourseModelObject = {
0
};

// DATA: SBC2.BIN:0x8009AC50 size=0x4
short gSbc2CourseModelScales[2] = {
0
};

// DATA: SBC2.BIN:0x8009AC54 size=0x8
SVECTOR gSbc2CourseModelRotation = {
0
};

// DATA: SBC2.BIN:0x8009AC5C size=0x2
short gSbc2CourseModelYaw = 0;

// DATA: SBC2.BIN:0x8009AC60 size=0x2
short gSbc2CourseModelAngle = 0;

// DATA: SBC2.BIN:0x8009AC64 size=0x4
short gSbc2CourseModelFrames[2] = {
0
};

// DATA: SBC2.BIN:0x8009AC68 size=0x300
u_long gSbc2UpperScrollBuffer[192] = {
0
};

// DATA: SBC2.BIN:0x8009AF68 size=0x300
u_long gSbc2LowerScrollBuffer[192] = {
0
};

// DATA: SBC2.BIN:0x8009B268 size=0xC
DR_MODE D_8009B268 = {
0
};

// DATA: SBC2.BIN:0x8009B278 size=0x2C0
EVECTOR gSbc2ClipWorkspace[16] = {
0
};

// DATA: SBC2.BIN:0x8009B538 size=0x30
GsF_LIGHT D_8009B538[3] = {
0
};

// DATA: SBC2.BIN:0x8009B568 size=0x4
int *gSbc2CourseValues = 0;

// DATA: SBC2.BIN:0x8009B56C size=0x4
unsigned int gSbc2AnimationFlags = 0;

// DATA: SBC2.BIN:0x8009B570 size=0x4
SbcRenderLinks *gSbc2RenderEntries = 0;

// DATA: SBC2.BIN:0x8009B574 size=0x4
GsRVIEW2 *gSbc2CurrentView = 0;

// DATA: SBC2.BIN:0x8009B578 size=0x4
int gSbc2RandomPointCount = 0;

// DATA: SBC2.BIN:0x8009B580 size=0x8
SVECTOR gSbc2CachedRotation = {
0
};

// DATA: SBC2.BIN:0x8009B588 size=0x4
CardGameRecord *gSbc2CurrentGameRecord = 0;

// DATA: SBC2.BIN:0x8009B58C size=0x4
GsDOBJ2 *gSbc2SceneObjects = 0;

// DATA: SBC2.BIN:0x8009B590 size=0x4
SbcInitPlayer * gSbc2Players[1] = {
0
};

// DATA: SBC2.BIN:0x8009B594 size=0x8
SbcRenderPlayer *D_8009B594[2] = {
0
};

// DATA: SBC2.BIN:0x8009B59C size=0x2
short gSbc2CoursePaletteIndex = 0;

// DATA: SBC2.BIN:0x8009B5A0 size=0x4
CardGameSettings *gSbc2GameSettings = 0;

// DATA: SBC2.BIN:0x8009B5A4 size=0x4
int gSbc2ClipLeft = 0;

// DATA: SBC2.BIN:0x8009B5A8 size=0x4
int gSbc2ClipTop = 0;

// DATA: SBC2.BIN:0x8009B5AC size=0x4
int gSbc2ClipRight = 0;

// DATA: SBC2.BIN:0x8009B5B0 size=0x4
int gSbc2ClipBottom = 0;

// DATA: SBC2.BIN:0x8009B5B4 size=0x4
int gSbc2FontCount = 0;

// DATA: SBC2.BIN:0x8009B5B8 size=0x1A0
BpFont gSbc2Fonts[8] = {
0
};

// DATA: SBC2.BIN:0x8009B758 size=0x30
unsigned char gSbc2SessionLights[3][16] = {
0
};

// DATA: SBC2.BIN:0x8009B788 size=0x4
BpRandomPoint *gSbc2RandomPoints = 0;

// DATA: SBC2.BIN:0x8009B78C size=0x4
GsOT *gSbc2ActiveOrderingTable[1] = {
0
};

// DATA: SBC2.BIN:0x8009B790 size=0x4
int gSbc2PlayerHeading = 0;

// DATA: SBC2.BIN:0x8009B794 size=0x4
volatile int *gSbc2RunSettings = 0;

// DATA: SBC2.BIN:0x8009B798 size=0x4
GsCOORDINATE2 *gSbc2SceneCoordinateArray = 0;

// DATA: SBC2.BIN:0x8009B79C size=0x4
char *gSbc2ActiveRecordPath = 0;

// DATA: SBC2.BIN:0x8009B7A0 size=0x4
int gSbc2FirstCourseTrigger = 0;

// DATA: SBC2.BIN:0x8009B7A4 size=0x4
int gSbc2HudPolygonFrame = 0;

// DATA: SBC2.BIN:0x8009B7A8 size=0x4
int gSbc2DigitFont = 0;

// DATA: SBC2.BIN:0x8009B7AC size=0x4
int gSbc2CourseTextureData = 0;

// DATA: SBC2.BIN:0x8009B7B0 size=0x4
int gSbc2SecondCourseTrigger = 0;

// DATA: SBC2.BIN:0x8009B7B4 size=0x4
int gSbc2HudFont = 0;

// DATA: SBC2.BIN:0x8009B7B8 size=0x4
unsigned int gSbc2RecordOffset = 0;

// DATA: SBC2.BIN:0x8009B7BC size=0x4
unsigned int gSbc2RunFrameOrTime = 0;

// DATA: SBC2.BIN:0x8009B7C0 size=0x4
unsigned int gSbc2RecordFrame = 0;

// DATA: SBC2.BIN:0x8009B7C8 size=0x4
unsigned int gSbc2RecordIndex = 0;

// DATA: SBC2.BIN:0x8009B7CC size=0x4
BpRunRecord *gSbc2OverlayData = 0;

// DATA: SBC2.BIN:0x8009B7D0 size=0x4
CardGameSettings *gSbc2AudioSettings = 0;

// DATA: SBC2.BIN:0x8009B7D4 size=0x6
short gSbc2AssetSelection[3] = {
0
};

// DATA: SBC2.BIN:0x8009B7DC size=0x4
CVECTOR gSbc2TrailDefaultColor = {
0
};

// DATA: SBC2.BIN:0x8009B7E0 size=0x1
unsigned char gSbc2SubtractiveIntensity = 0;

// DATA: SBC2.BIN:0x8009B7E4 size=0x4
SbcSelectionState *gSbc2Selection = 0;

// DATA: SBC2.BIN:0x8009B7E8 size=0x4
long gSbc2GeomOffsetX = 0;

// DATA: SBC2.BIN:0x8009B7EC size=0x4
int gSbc2SceneDepthLimit = 0;

// DATA: SBC2.BIN:0x8009B7F0 size=0x4
long gSbc2GeomOffsetY = 0;

// DATA: SBC2.BIN:0x8009B7F8 size=0x20
MATRIX gSbc2RotationMatrix = {
0
};

// DATA: SBC2.BIN:0x8009B818 size=0x1
unsigned char gSbc2AdditiveIntensity = 0;

// DATA: SBC2.BIN:0x8009B820 size=0x8
SVECTOR gSbc2Rotation = {
0
};

// DATA: SBC2.BIN:0x8009B828 size=0x4
unsigned int gSbc2RecordCounter = 0;

// DATA: SBC2.BIN:0x8009B830 size=0x100
DVECTOR gSbc2BannerParticleOffsets[4][16] = {
0
};

// DATA: SBC2.BIN:0x8009B930 size=0x4
int gSbc2MessageVariant = 0;

// DATA: SBC2.BIN:0x8009B934 size=0x4
int gSbc2FirstControllerState = 0;

// DATA: SBC2.BIN:0x8009B938 size=0x4
int gSbc2SecondControllerState = 0;

// DATA: SBC2.BIN:0x8009B93C size=0x4
BpModelHeader *D_8009B93C = 0;

// DATA: SBC2.BIN:0x8009B940 size=0x20
MATRIX gSbc2InverseRotationMatrix = {
0
};

// DATA: SBC2.BIN:0x8009B960 size=0x4
int gSbc2ClipDistance = 0;

// DATA: SBC2.BIN:0x8009B968 size=0x18
char *D_8009B968[6] = {
0
};

// DATA: SBC2.BIN:0x8009B980 size=0x4
GsRVIEW2 *gSbc2CameraClipParameter = 0;

// DATA: SBC2.BIN:0x8009B988 size=0x4
int gSbc2SpecialAttributesEnabled = 0;

// FUNCTION: SBC2.BIN:0x8005AB6C
int Sbc2RunSbcTwoOverlay(FileLoadState *file_load_state)
{
    short saved_course;
    int result;
    void **assets;
    SbcSelectionState *selection;

    ResetSerialConnection();
    {
        char *base = (char *)&gGameState;
        int selected;
        int record_index;
        do {
            record_index = gGameState.selection;
            gSbc2GameSettings = (CardGameSettings *)(base + 0x2C);
            gSbc2AudioSettings = (CardGameSettings *)(base + 0x46);
            gSbc2RunSettings = (volatile int *)(base + 0x50);
            gSbc2CurrentGameRecord = (CardGameRecord *)((char *)&gGameState + 0x59C) + record_index;
        } while (0);
        selected = *gSbc2RunSettings;
        gSbc2Selection = (SbcSelectionState *)base;
        assets = 0;
        if (selected == 0) {
            gSavePending = 0;
        }
    }
    SpuSetKey(0, 0x800000);
    if (gSbc2Selection->mode == 0) {
        assets = (void **)file_load_state->file_18;
        func_80086144(assets);
        file_load_state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    gSbc2OverlayData = (void *)file_load_state->unknown_04;
    saved_course = gSbc2Selection->course;
    switch (gSbc2Selection->mode) {
    case 0:
    case 5:
        gSbc2Selection->course = 14;
        break;
    case 1:
        gSbc2Selection->course = gCdTrackOrder[gSbc2Selection->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = gSbc2Selection;
        if (saved_course != 10) {
            selection->course = gCdTrackOrder[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        gSbc2Selection->course = 15;
        break;
    case 8:
        gSbc2Selection->course = 20;
        break;
    default:
        gSbc2Selection->course = 0;
        break;
    }
    result = Sbc2RunCourseSession(file_load_state, 0);
    gSbc2Selection->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    QueueSelectedAssets((AssetLoadState *)file_load_state, gSbc2AssetSelection);
    return 6;
handle:
    switch (gSbc2Selection->mode) {
    case 0:
        gSbc2Selection->mode = 1;
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        UploadTim(assets[3]);
        DrawSync(0);
        UploadTim(assets[4]);
        DrawSync(0);
        Sbc2ReleaseLoadedFiles(file_load_state);
        return InitializeCourseSelection((unsigned int *)file_load_state, 2);
    case 1:
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        gSbc2Selection->mode = 0;
        *gSbc2RunSettings = *gSbc2RunSettings + 1;
        if (result == 2) {
            Sbc2ReleaseLoadedFiles(file_load_state);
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
    goto finish;
reset:
    ResetSerialConnection();
    QueueFileSet(file_load_state, 1);
finish:
    ShowCardMessage();
    return 3;
}

// FUNCTION: SBC2.BIN:0x8005AEE0
void Sbc2ReleaseLoadedFiles(FileLoadState *file_load_state)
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

// FUNCTION: SBC2.BIN:0x8005B70C
int Sbc2AllocatePlayerResources(void)
{
    int loop_index;
    SbcInitPlayer **init_player;
    int pointer_offset;
    unsigned char *base;
    unsigned char *data_c;
    unsigned char *data_a;
    unsigned char *data_b;
    int data_offset;
    int buffer_offset;
    register int allocation_size;
    int selected;
    CVECTOR color;
    void *allocation;
    CVECTOR *color_ptr;
    int index;
    SbcInitPlayer *current_init_player;

    loop_index = 0;
    init_player = gSbc2Players;
    pointer_offset = 0;
    base = (&gSbc2Riders[0].unknown_0080[0]);
    data_c = base + 0xD00;
    data_a = base;
    data_offset = 0;
    selected = *(short *)gSbc2Selection->unknown_00;
    color = gSbc2TrailColor;
    do {
        *init_player = AllocateFromHeapStart(0x492C);
        allocation = AllocateFromHeapStart(0x1B8);
        *(void **)((char *)gSbc2PlayerBuffers + pointer_offset) = allocation;
        if (*init_player == 0) goto fail;
        if (allocation == 0) return 0;
        color_ptr = 0;
        if (gSbc2Selection->selection == 6) color_ptr = &color;
        (*init_player)->effects = Sbc2AllocateTrail(8, color_ptr);
        Sbc2ResetTrail((*init_player)->effects);
        (*init_player)->data_1f4 = data_a;
        data_b = base + 0x300;
        (*init_player)->data_1f8 = (void *)(data_offset + (int)data_b);
        (*init_player)->data_1fc = data_c;
        switch (loop_index) {
        case 0: index = selected + 1; break;
        case 1: index = 8; break;
        default: index = 7; break;
        }
        current_init_player = *init_player;
        Sbc2SetupRiderAnimation((char *)current_init_player + 0x1E4, (char *)current_init_player + 0xC68, index, 0);
        init_player++;
        pointer_offset += 4;
        data_c += 0x1288;
        data_a += 0x1288;
        data_offset += 0x1288;
        loop_index++;
    } while (loop_index < 3);
    loop_index = 0;
    allocation_size = 0x20C0;
    buffer_offset = 0;
    do {
        *(void **)((char *)gSbc2FirstOrderingTableTags + buffer_offset) = AllocateFromHeapStart(allocation_size);
        if (*(void **)((char *)gSbc2FirstOrderingTableTags + buffer_offset) == 0) return 0;
        *(void **)((char *)gSbc2SecondOrderingTableTags + buffer_offset) = AllocateFromHeapStart(allocation_size);
        if (*(void **)((char *)gSbc2SecondOrderingTableTags + buffer_offset) == 0) goto fail;
        loop_index++;
        buffer_offset += 8;
    } while (loop_index < 1);
    gSbc2RunWorkspace = AllocateFromHeapStart(0x50);
    if (gSbc2RunWorkspace == 0) goto fail;
    gSbc2CourseColorIndex = gGameState.selected_record;
    func_80079270(gSbc2CourseColors[gSbc2CourseColorIndex].sky.r,
                  gSbc2CourseColors[gSbc2CourseColorIndex].sky.g,
                  gSbc2CourseColors[gSbc2CourseColorIndex].sky.b,
                  gSbc2PlayerSetupModes[gSbc2CourseColorIndex].heading,
                  gSbc2PlayerSetupModes[gSbc2CourseColorIndex].pitch);
    return -1;
fail:
    return 0;
}

// FUNCTION: SBC2.BIN:0x8005B980
void Sbc2FreePlayerResources(void)
{
    SbcInitPlayer **init_player;
    void **work;
    int index;
    int offset;

    index = 0;
    init_player = gSbc2Players;
    work = gSbc2PlayerBuffers;
    do {
        index++;
        Sbc2FreeTrail((*init_player)->effects);
        FreeHeapBlock(*work++);
        FreeHeapBlock(*init_player++);
    } while (index < 3);
    offset = 0;
    do {
        FreeHeapBlock(*(void **)((char *)gSbc2FirstOrderingTableTags + offset));
        FreeHeapBlock(*(void **)((char *)gSbc2SecondOrderingTableTags + offset));
        offset += 8;
    } while (offset < 1);
    FreeHeapBlock(gSbc2RunWorkspace);
    Sbc2FreeSkyRings();
}

// FUNCTION: SBC2.BIN:0x8005BA48
void Sbc2BeginRenderFrame(void)
{
    GsOT *ordering_table;
    int active;
    GsOT **current_ordering_table;
    int buffer_index;
    GsOT_TAG *tags;

    active = GsGetActiveBuff();
    GsSetWorkBase(gSbc2PacketBuffers[active]);
    buffer_index = 0;
    current_ordering_table = gSbc2ActiveOrderingTable;
    ordering_table = &gSbc2OrderingTables[active];
    do {
        *current_ordering_table++ = ordering_table;
        tags = ordering_table->org;
        ordering_table += 2;
        buffer_index++;
        ClearOTagR((u_long *)tags, 0x800);
    } while (buffer_index < 1);
}

// FUNCTION: SBC2.BIN:0x8005BAE0
unsigned int Sbc2UpdateRunAccumulator(unsigned int amount, int update_mode)
{
    switch (update_mode) {
    case 0:
        gSbc2RunAccumulator = amount;
        break;
    case 1:
        if (gSbc2RunAccumulator < ~amount)
            gSbc2RunAccumulator += amount;
        break;
    }
    return gSbc2RunAccumulator;
}

// FUNCTION: SBC2.BIN:0x8005BB38
void Sbc2StartRunTimer(void)
{
    if (gSbc2RunTimer < 0) {
        gSbc2RunTimer = 0;
    }
}

// FUNCTION: SBC2.BIN:0x8005BB5C
void Sbc2AdvanceRunTimer(void)
{
    if (gSbc2RunTimer >= 0) {
        gSbc2RunTimer++;
    }
}

// FUNCTION: SBC2.BIN:0x8005BB80
void Sbc2SetRunMode(int vsync_interval)
{
    if (vsync_interval >= 0 && vsync_interval != 1) {
        gSbc2RunVSyncInterval = vsync_interval;
    }
}

// FUNCTION: SBC2.BIN:0x8005BBA0
void Sbc2DrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gSbc2AdditiveFadeTile.r0 = intensity;
        gSbc2AdditiveFadeTile.g0 = intensity;
        gSbc2AdditiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gSbc2AdditiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        Sbc2AppendDrawModeCopy(&ordering_table->org[3], &gSbc2AdditiveDrawMode);
    }
}

// FUNCTION: SBC2.BIN:0x8005BC78
void Sbc2DrawSubtractiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gSbc2SubtractiveFadeTile.r0 = intensity;
        gSbc2SubtractiveFadeTile.g0 = intensity;
        gSbc2SubtractiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gSbc2SubtractiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        Sbc2AppendDrawModeCopy(&ordering_table->org[3], &gSbc2SubtractiveDrawMode);
    }
}

// FUNCTION: SBC2.BIN:0x8005BD50
void Sbc2ConfigureViewports(int split_mode)
{
    switch (split_mode) {
    case 1:
        gSbc2ViewCenter.vx = gScreenWidth / 4;
        gSbc2ViewCenter.vy = gScreenHeight / 2;
        gSbc2FirstClipX = gScreenWidth * 3 / 4;
        gSbc2FirstClipY = gScreenHeight / 2;
        gSbc2FirstClipX = 0;
        gSbc2FirstClipY = 0;
        gSbc2ViewWidth = gScreenWidth / 2;
        gSbc2ViewHeight = gScreenHeight;
        (*(unsigned short *)&gSbc2PacketBuffers[0]) = gScreenWidth / 2;
        ((DVECTOR *)&gSbc2PacketBuffers[0])->vy = 0;
        ((DVECTOR *)&gSbc2PacketBuffers[1])->vx = gScreenWidth / 2;
        ((DVECTOR *)&gSbc2PacketBuffers[1])->vy = gScreenHeight;
        break;
    case 2:
        gSbc2ViewCenter.vx = gScreenWidth / 2;
        gSbc2ViewCenter.vy = gScreenHeight / 4;
        gSbc2FirstClipX = gScreenWidth / 2;
        gSbc2FirstClipY = gScreenHeight * 3 / 4;
        gSbc2FirstClipX = 0;
        gSbc2FirstClipY = 0;
        gSbc2ViewWidth = gScreenWidth;
        gSbc2ViewHeight = gScreenHeight / 2;
        (*(unsigned short *)&gSbc2PacketBuffers[0]) = 0;
        ((DVECTOR *)&gSbc2PacketBuffers[0])->vy = gScreenHeight / 2;
        ((DVECTOR *)&gSbc2PacketBuffers[1])->vx = gScreenWidth;
        ((DVECTOR *)&gSbc2PacketBuffers[1])->vy = gScreenHeight / 2;
        break;
    default:
        gSbc2FirstClipX = 0;
        gSbc2FirstClipY = 0;
        gSbc2ViewCenter.vx = gScreenWidth / 2;
        gSbc2ViewCenter.vy = gScreenHeight / 2;
        gSbc2ViewWidth = gScreenWidth;
        gSbc2ViewHeight = gScreenHeight;
        break;
    }
}

// FUNCTION: SBC2.BIN:0x8005D744
void Sbc2RenderGameplayFrame(int current_mode, int next_mode, int render_mode)
{
    int index;
    int byte_offset;
    GsOT **current_ordering_table;
    RECT *clip;
    int results[2];

    index = 0;
    Sbc2DrawPlayerHud(gSbc2ActiveOrderingTable[0], gSbc2Players[0], current_mode, next_mode);
    results[0] = Sbc2RenderPlayerView(gSbc2ActiveOrderingTable[0], 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        Sbc2ScrollCourseTexture();
    }
    VSync(gSbc2RunVSyncInterval);
    current_ordering_table = gSbc2ActiveOrderingTable;
    byte_offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(((DVECTOR *)((char *)&gSbc2ViewCenter + byte_offset))->vx,
                    ((DVECTOR *)((char *)&gSbc2ViewCenter + byte_offset))->vy);
        clip = (RECT *)&gSbc2FirstClipX + index;
        GsSetClip(clip);
        if (*(int *)((char *)results + byte_offset) == -1) {
            int color_offset = gSbc2CourseColorIndex * 8;
            GsSortClear((&gSbc2CourseColors[0].clear.r)[color_offset], (&gSbc2CourseColors[0].clear.g)[color_offset],
                        (&gSbc2CourseColors[0].clear.b)[color_offset], gSbc2ActiveOrderingTable[0]);
        } else {
            Sbc2AppendViewportTile(*current_ordering_table, index, clip, 0, 0, 0);
        }
        {
            GsOT *ordering_table = *current_ordering_table++;
            byte_offset += 4;
            index++;
            DrawOTag((u_long *)(ordering_table->org + 0x7FF));
        }
    } while (index < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: SBC2.BIN:0x8005D8E0
int Sbc2RenderPlayerView(GsOT *ordering_table, int view_index, int current_mode, int next_mode, int render_mode)
{
    int count;
    SbcRenderPlayer *render_player = (SbcRenderPlayer *)gSbc2Players[view_index];
    SbcRenderState *view = render_player->view;
    int state = view->state;
    int distance = gSbc2ObjectDepthShift + 3;
    int mode_changed = -(current_mode != next_mode);
    int saved = render_player->word_738;
    BpMotion *motion = &render_player->motion;
    int resolved_mode;
    int next_position;
    int player_index;
    int value;
    SbcRenderPlayer *other_render_player;
    SbcRenderMarker *marker;

    if (render_player->progress->status >= 0)
        next_position = render_player->progress->position + 2;
    else
        next_position = -1;
    Sbc2DrawRunHud(ordering_table, render_player, current_mode, next_mode);
    if (current_mode == next_mode && next_mode != 3) {
        player_index = 0;
        if (render_player->mode == 0) {
            if (((motion->buttons ^ motion->previous_buttons) & motion->buttons & gSbc2TriangleMask) != 0) {
                if (next_mode == 0 && (unsigned)(state - 3) >= 2)
                    player_index = -(saved == 0);
            } else if (next_mode == 5) {
                if (state == 1) player_index = -1;
            } else if (render_player->pending != 0) {
                if (view->previous_state != state && saved == 0) player_index = -1;
            } else if (saved != 0) {
                if (render_player->word_73c == 0) {
                    view->previous_state = state;
                    if (state == 1) player_index = -1;
                }
            } else if (render_player->word_73c != 0 && view->previous_state != state) {
                player_index = -1;
            }
        } else if (render_player->pending == 0) {
            view->previous_state = state;
            if (state == 1) player_index = -1;
        }
        if (player_index == -1 && render_player->progress->status < 0) {
            Sbc2ResetViewTimer(render_player);
            state = view->state;
            Sbc2SetCameraState(render_player, state);
        }
    }
    Sbc2UpdatePlayerCamera(render_player, mode_changed);
    Sbc2DrawScene(ordering_table, view, &motion->x, 1, view->data);
    GsScaleScreen(&gSbc2ScreenScale);
    resolved_mode = Sbc2ResolvePlayerMode(gSbc2Selection->selection, motion->mode);
    if (resolved_mode == -1) {
        count = 150;
        if (next_mode != 3) count = -1;
        func_8007949C(ordering_table, (unsigned int *)0x1F800000 + gSbc2ScratchOffset, count);
    }
    if (gSbc2PlayerViewFlags != 0) {
        if (state != 3 && state != 5) {
            func_8007A174(ordering_table, motion->camera_x - motion->previous_x,
                motion->camera_y - motion->previous_y, motion->camera_z - motion->previous_z,
                1, (unsigned int *)0x1F800000 + gSbc2ScratchOffset, current_mode != next_mode);
        } else {
            func_8007A174(ordering_table, 0, 0, 0, 1, (unsigned int *)0x1F800000 + gSbc2ScratchOffset, 0);
        }
    }
    player_index = 0;
    marker = render_player->markers;
    for (; player_index < 3; player_index++) {
        other_render_player = (SbcRenderPlayer *)gSbc2Players[player_index];
        if (other_render_player->visible == 0) continue;
        if (player_index == view_index) {
            if (state == 1 && view->timer < 0 && saved == 0 && render_player->mode != 3) continue;
            other_render_player->coordinate.coord.t[0] = 0;
            other_render_player->coordinate.coord.t[1] = 0;
            other_render_player->coordinate.coord.t[2] = 0;
        } else {
            if (render_mode == 0) continue;
            if (next_position != -1 && other_render_player->progress->status >= 0 && other_render_player->progress->position == next_position) continue;
            if (render_player->progress->limit > 0 && other_render_player->progress->position > render_player->progress->position) continue;
            other_render_player->coordinate.coord.t[0] = other_render_player->motion.x - motion->x;
            other_render_player->coordinate.coord.t[1] = other_render_player->motion.y - motion->y;
            other_render_player->coordinate.coord.t[2] = other_render_player->motion.z - motion->z;
        }
        func_8007AB38(ordering_table, other_render_player->objects, &other_render_player->coordinate);
        Sbc2DrawPlayerObjects(ordering_table, other_render_player, player_index);
        if (next_mode == 0 && player_index != view_index && Sbc2TestPlayerVisibility(ordering_table, other_render_player, distance, -32) == 0) {
            SbcRenderMarker *entry;
            if (player_index <= view_index) entry = (SbcRenderMarker *)((char *)marker + player_index * 8);
            else entry = (SbcRenderMarker *)((char *)marker + (player_index - 1) * 8);
            value = ratan2(other_render_player->motion.camera_x - motion->camera_x,
                other_render_player->motion.camera_z - motion->camera_z);
            count = (view->heading - value) << 20 >> 20;
            Sbc2DrawAngleIndicator(ordering_table, entry, mode_changed, entry->value,
                count, other_render_player->value_4924);
        }
        other_render_player->coordinate.coord.t[0] = 0;
        other_render_player->coordinate.coord.t[1] = 0;
        other_render_player->coordinate.coord.t[2] = 0;
    }
    Sbc2DrawPlayerEffects(ordering_table, render_player);
    return resolved_mode;
}

// FUNCTION: SBC2.BIN:0x8005DE98
void Sbc2AppendViewportTile(GsOT *ordering_table, int player_index, RECT *clip,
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
// FUNCTION: SBC2.BIN:0x8005DF58
int Sbc2ResolvePlayerMode(int course_id, int player_mode)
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

// FUNCTION: SBC2.BIN:0x8005DFFC
void Sbc2DrawScene(GsOT *ordering_table, SbcRenderState *view, int *position, int near_depth, void *selection)
{
    int link_index;
    unsigned char *byte;
    int *word;
    int empty_entry;
    unsigned char fill;

    fill = 0x80;
    link_index = 7;
    byte = &gSbc2SceneMarkers[7];
    do {
        *byte-- = fill;
    } while (--link_index >= 0);
    empty_entry = -1;
    link_index = 19;
    gSbc2SceneDrawCount = 0;
    word = &gSbc2RunWorkspace[19];
    do {
        *word-- = empty_entry;
    } while (--link_index >= 0);
    link_index = 0;
    GsSetLightMatrix(&gIdentityMatrix);
    gSbc2HighlightedSceneIndex = -1;
    do {
        int linked = gSbc2RenderEntries[(int)selection].links[link_index];
        if (linked >= 0) {
            Sbc2TraverseSceneModels(ordering_table, view, position, linked, -1, 0, 1, 0, 0);
        }
        link_index++;
    } while (link_index < 3);
    gSbc2HighlightedSceneIndex = (int)selection;
    Sbc2TraverseSceneModels(ordering_table, view, position, (int)selection, -1, 0, gSbc2SceneDepthLimit, near_depth, 2);
}

// FUNCTION: SBC2.BIN:0x8005E16C
void Sbc2TraverseSceneModels(GsOT *ordering_table, SbcRenderState *view_state, int *position, int entry_index,
                   int previous_entry_index, int depth, int depth_limit, int near_depth, int highlight_depth)
{
    SbcRenderLinks *node;
    int depth_shift;
    int saved_mode;
    int selection;
    int run_workspace_index;
    int *visited;
    MATRIX matrix;
    VECTOR direction;
    unsigned int attribute;
    unsigned int highlight;
    GsDOBJ2 *model_object;
    u_long *scratch;
    unsigned char *marker;
    int offset;
    int marker_depth;
    SbcRenderLinks *link;

    node = gSbc2RenderEntries + entry_index;
    depth_shift = 3;
    selection = gSbc2Selection->selection;
    for (run_workspace_index = 0; run_workspace_index < gSbc2SceneDrawCount; run_workspace_index++) {
        if (gSbc2RunWorkspace[run_workspace_index] == entry_index) break;
    }
    if (run_workspace_index == gSbc2SceneDrawCount) {
        run_workspace_index = 0;
        if (depth < depth_limit) {
            marker_depth = depth + 1;
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[0] -= position[0];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[1] -= position[1];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[2] -= position[2];
            ((SbcRenderObjectsView *)node)->base->coord2->flg = 0;
            marker = &gSbc2Riders[0].character;
            offset = 0;
            do {
                if (*(short *)((char *)&gSbc2Riders[0].active + offset) == entry_index) {
                    if (gSbc2HighlightedSceneIndex >= 0) {
                        gSbc2SceneMarkers[*marker] = depth;
                    } else {
                        gSbc2SceneMarkers[*marker] = marker_depth;
                    }
                }
                marker += 0x1288;
                run_workspace_index++;
                offset += 0x1288;
            } while (run_workspace_index < 8);
            if (near_depth < depth) {
                direction.vx = ((SbcRenderCameraView *)view_state)->target[0] - ((SbcRenderCameraView *)view_state)->origin[0];
                direction.vy = ((SbcRenderCameraView *)view_state)->target[1] - ((SbcRenderCameraView *)view_state)->origin[1];
                direction.vz = ((SbcRenderCameraView *)view_state)->target[2] - ((SbcRenderCameraView *)view_state)->origin[2];
                if (((SbcRenderCameraView *)view_state)->transform_enabled) {
                    PushMatrix();
                    ApplyMatrixLV(&((SbcRenderCameraView *)view_state)->transform, &direction, &direction);
                    PopMatrix();
                }
                run_workspace_index = Sbc2TestViewPlane(0, &((SbcRenderObjectsView *)node)->base->coord2->coord, &direction);
            }
            if (run_workspace_index != 0 || depth <= near_depth) {
                offset = gSbc2SceneDrawCount;
                visited = gSbc2RunWorkspace;
                gSbc2SceneDrawCount = offset + 1;
                visited[offset] = entry_index;
                if (depth < 2) {
                    GsScaleScreen(&gSbc2ScreenScale);
                    depth_shift += gSbc2ObjectDepthShift;
                } else {
                    GsScaleScreen(&gSbc2SceneScreenScale);
                }
                GsGetLs(((SbcRenderObjectsView *)node)->base->coord2, &matrix);
                GsSetLsMatrix(&matrix);
                highlight = (gSbc2SpecialAttributesEnabled != 0) << 3;
                attribute = highlight;
                if (depth <= highlight_depth) {
                    if (entry_index == gSbc2HighlightedSceneIndex) highlight |= 0x400;
                    else highlight |= 0x200;
                    attribute |= 0x200;
                }
                run_workspace_index = depth < 2;
                saved_mode = run_workspace_index;
                scratch = (u_long *)0x1F800000 + gSbc2ScratchOffset;
                do {
                    model_object = ((SbcRenderObjectsView *)node)->objects[0];
                } while (0);
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 8;
                    GsSortObject4(model_object, ordering_table, depth_shift, scratch);
                    ordering_table->org -= 8;
                }
                scratch = (u_long *)0x1F800000 + gSbc2ScratchOffset;
                model_object = ((SbcRenderObjectsView *)node)->objects[1];
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 48;
                    switch (run_workspace_index) {
                    case 1:
                        func_800862D0(model_object, ordering_table, depth_shift);
                        break;
                    case 0:
                        GsSortObject4(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 48;
                }
                scratch = (u_long *)0x1F800000 + gSbc2ScratchOffset;
                model_object = ((SbcRenderObjectsView *)node)->objects[2];
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 8;
                    switch (run_workspace_index) {
                    case 1:
                        func_800862D0(model_object, ordering_table, depth_shift);
                        break;
                    case 0:
                        GsSortObject4(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 8;
                }
                scratch = (u_long *)0x1F800000 + gSbc2ScratchOffset;
                model_object = ((SbcRenderObjectsView *)node)->objects[3];
                if (model_object) {
                    model_object->attribute = highlight;
                    ordering_table->org += 32;
                    switch (run_workspace_index) {
                    case 1:
                        func_800862D0(model_object, ordering_table, depth_shift);
                        break;
                    case 0:
                        GsSortObject4(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 32;
                }
                scratch = (u_long *)0x1F800000 + gSbc2ScratchOffset;
                model_object = ((SbcRenderObjectsView *)node)->objects[4];
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 8;
                    switch (saved_mode) {
                    case 1:
                        func_800862D0(model_object, ordering_table, depth_shift);
                        break;
                    case 0:
                        GsSortObject4(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 8;
                }
                scratch = (u_long *)0x1F800000 + gSbc2ScratchOffset;
                model_object = ((SbcRenderObjectsView *)node)->base;
                if (model_object) {
                    model_object->attribute = highlight;
                    ordering_table->org += 24;
                    switch (run_workspace_index) {
                    case 1:
                        func_800862D0(model_object, ordering_table, depth_shift);
                        break;
                    case 0:
                        GsSortObject4(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 24;
                }
                Sbc2DrawCourseEffects(ordering_table, depth_shift, selection, entry_index);
            }
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[0] += position[0];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[1] += position[1];
            ((SbcRenderObjectsView *)node)->base->coord2->coord.t[2] += position[2];
        }
    }
    run_workspace_index = 0;
    if (depth < depth_limit - 1) {
        do {
            int next = node->links[run_workspace_index];
            if (next != previous_entry_index && next != -1 && gSbc2SceneDrawCount < 20) {
                if (node->links[2] == -1) {
                    Sbc2TraverseSceneModels(ordering_table, view_state, position, next, entry_index, depth + 1, depth_limit, near_depth, highlight_depth);
                } else {
                    Sbc2TraverseSceneModels(ordering_table, view_state, position, next, entry_index, depth + 1, depth_limit - 1, near_depth, highlight_depth);
                }
            }
            run_workspace_index++;
        } while (run_workspace_index < 3);
    }
}

// FUNCTION: SBC2.BIN:0x8005E8AC
void Sbc2DrawPlayerObjects(GsOT *ordering_table, SbcRenderPlayer *render_player, int unused_argument)
{
    SbcRenderObjectView *render_object_view = (SbcRenderObjectView *)render_player;
    MATRIX local_screen;
    MATRIX local_world;
    int object_index = 0;
    int object_count = render_object_view->object_count;
    GsDOBJ3 *objects = render_object_view->objects;
    int forward = render_object_view->forward_order;
    int depth_shift = gSbc2ObjectDepthShift + 3;
    GsDOBJ3 *model_object;

    func_8005EDA0(render_object_view);
    for (; object_index < object_count; object_index++) {
        model_object = &objects[object_index];
        if (forward == 0) {
            int scale_index = object_count - 1;
            scale_index -= object_index;
            model_object = (GsDOBJ3 *)((char *)objects + scale_index * 24);
        }
        if (model_object->id != -1 && model_object->pmd != 0) {
            model_object->attribute = 0;
            GsGetLws(model_object->coord2, &local_world, &local_screen);
            GsSetLsMatrix(&local_screen);
            GsSortObject3(model_object, ordering_table, depth_shift);
        }
    }
    GsGetLs(&render_object_view->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ordering_table->org += 4;
    Sbc2DrawSurfaceMarker(ordering_table, render_object_view, depth_shift);
    ordering_table->org -= 4;
}

// FUNCTION: SBC2.BIN:0x8005E9FC
void Sbc2DrawCourseEffects(GsOT *ordering_table, int depth_shift, int selection, int variant_index)
{
    int effect_trigger_index = 0;

    do {
        if (selection == gSbc2EffectTriggers[effect_trigger_index].selection && variant_index == gSbc2EffectTriggers[effect_trigger_index].index) {
            switch (selection) {
            case 2:
                gPacketCursor = Sbc2DrawCourseQuad(ordering_table, (short)gSbc2CourseEffectIndex, gPacketCursor, depth_shift);
                break;
            case 7:
                Sbc2ScrollUpperTexture();
                break;
            case 9:
                Sbc2ScrollLowerTexture();
                break;
            }
        }
        effect_trigger_index++;
    } while (effect_trigger_index < 4);
    if (selection == 9 && ((unsigned int)(variant_index - 142) < 3 ||
                           (unsigned int)(variant_index - 180) < 5)) {
        func_80081674(gSbc2CourseTextureData);
    }
}

// FUNCTION: SBC2.BIN:0x8005EB34
void Sbc2DrawPlayerEffects(GsOT *ordering_table, SbcRenderPlayer *render_player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int depth_shift = gSbc2ObjectDepthShift + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)render_player + 0x28);
    int effect_mode = motion->mode;
    int *position = &motion->x;

    switch (gSbc2Selection->selection) {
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
    if ((unsigned int)(gSbc2Selection->mode - 1) < 2 && kind >= 0) {
        ordering_table->org += offset;
        Sbc2DrawEffectObject(ordering_table, kind, (short)flags >> 15, (short)gSbc2CourseEffectIndex,
                      position, depth_shift, (void *)(gSbc2ScratchOffset * 4 + 0x1F800000));
        ordering_table->org -= offset;
    }
}

// FUNCTION: SBC2.BIN:0x8005EC74
int Sbc2TestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: SBC2.BIN:0x8005EDE0
void Sbc2UpdatePlayerSound(SbcTurnPlayer *turn_player, int amount)
{
    int mode = turn_player->mode;
    int boost_enabled = turn_player->parameter;
    int active = -(turn_player->state == 0);
    int angle;

    angle = ratan2(-turn_player->direction_x, -turn_player->direction_z) - turn_player->heading;
    angle = (angle << 20) >> 20;
    switch (gSbc2Selection->selection) {
    case 3:
    case 5:
    case 9:
        if (turn_player->status == -1 && active == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)((unsigned short)turn_player->view->state - 3) < 2) {
        active = 0;
    }
    Sbc2UpdateSpatialSound(amount, (short)angle, active, mode, boost_enabled);
}

// FUNCTION: SBC2.BIN:0x8005EEFC
void Sbc2DrawRunHud(GsOT *ordering_table, SbcRenderPlayer *render_player, int current_mode, int next_mode)
{
    int inactive = -(current_mode != next_mode);
    SbcHudCounters *counters = &((SbcHudPlayerView *)render_player)->counters;
    int state = render_player->view->state;
    unsigned short flags = ((SbcHudPlayerView *)render_player)->flags;
    char *motion = (char *)render_player + 0x734;
    int amount;
    int rotation;
    unsigned char behind;

    if (state == 1 || gSbc2Selection->mode == 6) {
        ((SbcHudPlayerView *)render_player)->gauge = Sbc2SlideHudIcon(ordering_table, ((SbcHudPlayerView *)render_player)->gauge_mode, ((SbcHudPlayerView *)render_player)->gauge, 0, 0);
    } else {
        ((SbcHudPlayerView *)render_player)->gauge = 200;
    }
    Sbc2DrawAnnouncement(ordering_table, 2, &counters->word_1c, inactive, counters->word_20);
    Sbc2DrawToggledBackground(ordering_table, counters->word_08, &counters->word_04, inactive, render_player->value_4924);
    Sbc2DrawAnimatedValue(ordering_table, &counters->word_44, inactive, ((SbcHudPlayerView *)render_player)->value_cde);
    if (next_mode != 3) {
        rotation = *(int *)(motion + 0x1C);
        if (rotation != 0) {
            amount = rotation * 180;
            if (amount < 0) amount = -amount;
            Sbc2DrawSlidingCounter(ordering_table, &counters->word_4c, inactive, amount, counters->word_50);
        }
        if (next_mode != 4) {
            amount = 0;
            if (state != 3 && state != 5 && current_mode != 5 && ((SbcHudPlayerView *)render_player)->stage > 4) {
                behind = ((SbcHudPlayerView *)render_player)->progress < ((SbcHudPlayerView *)render_player)->threshold;
                if (behind || counters->countdown != 0) {
                    amount = -1;
                    if (!behind && inactive == 0 && counters->countdown != 0) {
                        counters->countdown--;
                    }
                }
            }
            counters->result = Sbc2DrawRotatingPlayerPreview(ordering_table, &counters->word_58, inactive, render_player,
                counters->word_64, counters->result, amount, 3);
        }
        Sbc2DrawRunSplits(ordering_table, &((SbcHudPlayerView *)render_player)->word_e18, ((SbcHudPlayerView *)render_player)->value_cbe, ((SbcHudPlayerView *)render_player)->word_858,
            ((SbcHudPlayerView *)render_player)->value_892, 0, 0, 0, flags);
        Sbc2DrawHudGauge(ordering_table, Sbc2GetPlayerResultValue(), gLoadingDisplayData.value_14 + 1, 0, 0);
    }
}

// FUNCTION: SBC2.BIN:0x8005F180
void Sbc2DrawPlayerHud(GsOT *ordering_table, SbcInitPlayer *init_player, int current_mode, int next_mode)
{
    int inactive = -(current_mode != next_mode);
    SbcHudPlayerView *hud = (SbcHudPlayerView *)init_player;

    Sbc2DrawAnimatedBanner(ordering_table, &hud->counters.word_00, inactive);
    Sbc2DrawAnnouncement(ordering_table, 1, &hud->counters.unknown_0c[3], inactive, 0);
    Sbc2DrawMenuTransition(ordering_table, &hud->counters.unknown_24[0], inactive);
    if (next_mode != 3) {
        if (hud->counters.unknown_48 >= 0) {
            Sbc2DrawHudDigits(ordering_table, hud->counters.unknown_48, 0, 0);
        }
        Sbc2DrawCourseProgress(ordering_table, &gSbc2Riders[0].active);
    } else {
        if (gSbc2GameplayMode >= 8) return;
        if (gSbc2GameplayMode < 6) return;
        Sbc2DrawConditionalHudIcon(ordering_table, inactive);
    }
}

// FUNCTION: SBC2.BIN:0x8005F26C
int Sbc2GetPlayerResultValue(void)
{
    return ((SbcRenderPlayer *)gSbc2Players[0])->value_4924;
}

// FUNCTION: SBC2.BIN:0x8005FC9C
void Sbc2InitializePlayerHud(int hud_mode, unsigned int flags)
{
    int player_index = 0;
    int zero = 0;
    GsOT **ordering_tables = gSbc2ActiveOrderingTable;
    SbcHeadingPlayerView *heading_player_view;
    unsigned int active;

    for (; player_index < 3; player_index++) {
        heading_player_view = (SbcHeadingPlayerView *)gSbc2Players[player_index];
        active = 0;
        if (player_index == 0 && hud_mode == 2) {
            active = flags & -(unsigned int)(heading_player_view->view->state != 3);
        }
        heading_player_view->heading = Sbc2DrawDistanceIndicator(*ordering_tables, heading_player_view, active, zero, zero);
    }
}

// FUNCTION: SBC2.BIN:0x8005FD70
int Sbc2CalculateRunScore(int course_index, int base_score, int elapsed, int penalty)
{
    int run_score;

    base_score += 2500;
    base_score += (gSbc2CourseTargetTimes[course_index] - elapsed) / 20;
    if (penalty != 0) {
        run_score = base_score - penalty * 10;
    } else {
        run_score = base_score + 500;
    }
    if (run_score < 0) {
        run_score = 0;
    }
    return run_score;
}

// FUNCTION: SBC2.BIN:0x800601F0
void Sbc2CopySetupValues(BpSetupState *setup_state, BpSetupSource *setup_source, int *progress)
{
    setup_state->values = setup_source->values;
    setup_state->word_0c = setup_source->word_0c;
    setup_state->value = setup_source->value;
    setup_state->link = setup_source->link;
    setup_state->link->value = setup_state->value;
    setup_state->link->progress = progress;
}

// FUNCTION: SBC2.BIN:0x8006023C
int Sbc2UpdateScoreCommentary(int score, int score_value)
{
    int player_index = 0;
    int position = ((SbcResultPlayerView *)gSbc2Players[0])->progress->position;
    SbcResultPlayerView *result_player_view;
    int result;
    int previous;
    unsigned char command;
    unsigned int random;

    do {
        result_player_view = (SbcResultPlayerView *)gSbc2Players[player_index];
        result = result_player_view->result;
        previous = result_player_view->previous_result;
        if (result < 4) {
            result_player_view->result_values[result] = score_value;
            if (result_player_view->value_4924 == 1) {
                gSbc2CommentaryScores[result] = score_value;
            }
        }
        if (result >= 2 && previous < result) {
            if (result == 4) {
                result_player_view->result_values[3] = score_value;
            }
            if (result < 4) {
                result_player_view->word_7e0 = 0;
            }
            if (player_index == 0) {
                if (result < 4) {
                    score += gSbc2CourseValues[result - 1];
                    random = rand();
                    command = 0x1A;
                    if (random & 1) command = 0x19;
                    QueueVoiceCommand(command);
                    if (position == 1) {
                        random = rand();
                        command = 0x1C;
                        if (random & 1) command = 0x1B;
                        QueueVoiceCommand(command);
                    }
                    if (position >= 7) {
                        random = rand();
                        command = 0x1E;
                        if (random & 1) command = 0x1D;
                        QueueVoiceCommand(command);
                    }
                } else {
                    gSbc2CommentaryState = 5;
                }
            }
        } else {
            if (result_player_view->word_7e4 == 0) {
                result_player_view->word_7e4 = -1;
            }
        }
        player_index++;
    } while (player_index < 3);
    return score;
}

// FUNCTION: SBC2.BIN:0x80060D80
void Sbc2SelectNearestRacer(SbcRenderPlayer *render_player, unsigned int excluded_a,
                   unsigned int excluded_b)
{
    int selected = -1;
    int distance = 0x40;
    int best_position = 8;
    int position = ((SbcRenderPlayer *)gSbc2Players[0])->progress->position;
    int racer_index = 0;
    int offset = 0;
    unsigned int id;
    int racer_position;
    SbcRouteProgress *progress;

    do {
        id = *(unsigned char *)((char *)&gSbc2Riders[0].character + offset);
        if (*(short *)((char *)&gSbc2Riders[0].unknown_66 + offset) <= 0 &&
            id != excluded_a && id != excluded_b && gSbc2SceneMarkers[id] <= distance) {
            racer_position = *(short *)((char *)&gSbc2Riders[0].variant + offset);
            if (gSbc2SceneMarkers[id] == distance) {
                if (position >= racer_position) {
                    if (best_position < position && racer_position < best_position) goto skip;
                } else {
                    if (best_position < racer_position || best_position < position) goto skip;
                }
            }
            distance = gSbc2SceneMarkers[id];
            best_position = racer_position;
            selected = racer_index;
        }
    skip:
        racer_index++;
        offset += 0x1288;
    } while (racer_index < 8);
    if (selected < 0) return;
    progress = (SbcRouteProgress *)((char *)&gSbc2Riders[0].active + selected * 0x1288);
    if ((SbcRouteProgress *)render_player->progress != progress) {
        func_8005FDD8(render_player, progress, -1, -1);
    }
}

// FUNCTION: SBC2.BIN:0x80060EB4
void Sbc2AdvanceNearbyRacer(SbcRenderPlayer *render_player, unsigned int excluded_a,
                   unsigned int excluded_b, int search_mode)
{
    int selected = -1;
    int position = ((SbcRenderPlayer *)gSbc2Players[0])->progress->position;
    int node = ((SbcRouteProgress *)((SbcRenderPlayer *)gSbc2Players[0])->progress)->node;
    SbcRouteDefaults defaults = gSbc2RouteDefaults;
    int best_position = 8;
    int distance;
    int racer_index;
    int offset;
    unsigned int id;
    unsigned int comparison;
    int value;
    SbcRouteProgress *progress;
    SbcRouteTransition *transition;

    if (search_mode == 0) distance = 0x40;
    else distance = ((SbcRouteProgress *)render_player->progress)->range;
    racer_index = 0;
    offset = 0;
    do {
        id = *(unsigned char *)((char *)&gSbc2Riders[0].character + offset);
        if (*(short *)((char *)&gSbc2Riders[0].unknown_66 + offset) < 0 &&
            id != excluded_a && id != excluded_b) {
            if (search_mode == 0) {
                value = gSbc2SceneMarkers[id] <= distance ? -1 : 0;
            } else {
                value = *(short *)((char *)&gSbc2Riders[0].active + offset) - node;
                if (value < 0) comparison = -value;
                else comparison = value;
                value = (int)comparison <= distance ? -1 : 0;
            }
            comparison = -1;
            if (value == comparison) {
                value = *(short *)((char *)&gSbc2Riders[0].variant + offset);
                if (gSbc2SceneMarkers[id] == distance) {
                    if (position >= value) {
                        if (best_position < position && value < best_position) goto skip;
                    } else {
                        if (best_position < value || best_position < position) goto skip;
                    }
                }
                distance = gSbc2SceneMarkers[id];
                best_position = value;
                selected = racer_index;
            }
        }
    skip:
        racer_index++;
        offset += 0x1288;
    } while (racer_index < 8);
    if (selected < 0) return;
    progress = (SbcRouteProgress *)((char *)&gSbc2Riders[0].active + selected * 0x1288);
    if ((SbcRouteProgress *)render_player->progress == progress) return;
    if (progress->position > position) {
        value = progress->node;
        for (racer_index = 0; racer_index < gSbc2RouteTransitionCount; racer_index++) {
            transition = gSbc2RouteTransitions + racer_index;
            if (value == transition->node) {
                value = transition->alternate;
                if (value < 0 || progress->branch == 0) value = transition->next;
                break;
            }
        }
        if (racer_index >= gSbc2RouteTransitionCount) value++;
        progress->node = value;
    }
    if ((unsigned int)((unsigned short)render_player->view->state - 3) >= 2) {
        func_8005FDD8(render_player, progress, -1, -1);
    }
}

// FUNCTION: SBC2.BIN:0x80061130
void Sbc2UpdateRaceResults(int race_mode)
{
    int position = gSbc2Riders[0].variant;
    int waiting = -1;
    int result = ((SbcResultPlayerView *)gSbc2Players[0])->result_values[3];
    int racer_index;
    int value;
    int offset;

    do {
        if (gSbc2RunTimer >= 0) gSbc2RunTimer++;
        func_800603F0(0, -1);
        racer_index = 0;
        offset = 0;
        for (; racer_index < 8; racer_index++, offset += 0x1288) {
            if (racer_index != 0 && *(short *)((char *)&gSbc2Riders[0].unknown_66 + offset) <= 0) break;
        }
        if (racer_index >= 8) waiting = 0;
    } while (waiting != 0);

    if (race_mode != 5) result = -1;
    racer_index = 0;
    race_mode = 0;
next_result:
    {
        SbcRenderProgress *progress = (SbcRenderProgress *)((int)&gSbc2Riders[0].active + race_mode);
        waiting = *((unsigned char *)progress + 3);
        if (racer_index == 0) value = result;
        else value = Sbc2SimulateRacerProgress(progress, position, result);
        race_mode += 0x1288;
        racer_index++;
        {
            int *record = (int *)gSbc2RunSettings + waiting * 42;
            record[39] = value;
        }
    }
    if (racer_index < 8) goto next_result;
}

// FUNCTION: SBC2.BIN:0x80061274
int Sbc2SimulateRacerProgress(SbcRenderProgress *progress, int position, int previous)
{
    int range = 1000;
    int limit = progress->limit;
    int current_position = progress->position;
    int result;

    if (limit > 0) {
        result = limit * 33;
        range = 33;
        if (result != previous) result += rand() % range;
    }
    else {
        if (previous != -1) {
            result = previous + ((current_position - position) << 1) * range;
        }
        else {
            result = ((SbcResultProgress *)progress)->result;
        }
        result += rand() % (range * 2) - range;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80061364
void Sbc2WaitForRaceResults(void)
{
    while (func_800603F0(0, -1), gSbc2Riders[0].option != 180) {
        if (gSbc2RunTimer >= 0) {
            gSbc2RunTimer++;
        }
    }
}

// FUNCTION: SBC2.BIN:0x800613D0
int Sbc2ComputeRaceRank(short *output)
{
    int totals[8];
    int remaining[8];
    int order[8];
    int ranks[8];
    int place;
    int total_index, remaining_index;
    int rank;
    int best, selected;
    int count = ((SbcScoreSelectionView *)gSbc2Selection)->count;
    int player_index = ((SbcScoreSelectionView *)gSbc2Selection)->player;
    SbcScoreRecord *records = (SbcScoreRecord *)gSbc2RunSettings;

    for (total_index = 0; total_index < 8; total_index++) {
        totals[total_index] = 0;
        for (remaining_index = 0; remaining_index < count; remaining_index++) {
            if ((place = records[total_index].places[remaining_index]) >= 0) totals[total_index] += gCourseScoreThresholds[place];
        }
        remaining[total_index] = totals[total_index];
    }
    {
        place = remaining[player_index];
        rank = 0;
        for (total_index = 0; total_index < 8; total_index++) {
            if (total_index != player_index && place < remaining[total_index]) rank++;
        }
    }
    for (total_index = 0; total_index < 7; total_index++) {
        best = -1;
        selected = -1;
        for (remaining_index = 0; remaining_index < 8; remaining_index++) {
            if (remaining_index != player_index && best < remaining[remaining_index]) {
                best = remaining[remaining_index];
                selected = remaining_index;
            }
        }
        order[total_index] = selected;
        ranks[selected] = total_index;
        remaining[selected] = -2;
    }
    order[7] = player_index;
    ranks[player_index] = 7;
    total_index = 0;
    if (rank < 3) {
        short *slot = (short *)((rank << 1) + (int)output);
        int next = 0;
        for (; total_index < 3; total_index++, output++) {
            if (total_index == rank) *slot = player_index;
            else *output = order[next++];
        }
    } else {
        int next_2 = 0;
        for (; total_index < 3; total_index++, output++) *output = order[next_2++];
    }
    return rank;
}

// FUNCTION: SBC2.BIN:0x800615B0
int Sbc2RunRaceResults(int position, void *result_workspace, void *result_data)
{
    SbcResultSounds sounds = gSbc2ResultSounds;
    int limit = ((SbcScoreSelectionView *)gSbc2Selection)->count - 1;
    int player_index = ((SbcScoreSelectionView *)gSbc2Selection)->player;
    int result = 2;
    int action;
    int group;
    int offset;
    int player_index_2;
    int empty;

    if (gSbc2CommentaryState != 3) {
        Sbc2LoadSoundBanks(0x27, 0x28);
        PlayPitchedSample(0xB9C, 0x800000, 2, 0xC0);
        Sbc2UpdateRaceResults(gSbc2CommentaryState);
        func_80081D98(result_workspace, result_data, gSbc2RunSettings, player_index);
        action = func_800820B8(1, gSbc2RunSettings, player_index, position, result_workspace, result_data);
        if (*gSbc2RunSettings >= limit) {
            group = gSbc2Riders[0].variant - 1;
            if (position < 0 || (gSbc2CommentaryState == 5 && position >= group)) result = 12;
        }
        if (result != 12) {
            SpuSetKey(0, 0x800000);
            Sbc2LoadSoundBanks(0x27, 0x28);
        }
    } else action = -1;

    switch (action) {
    case 0:
        Sbc2LoadSoundBanks(0x1B, sounds.values[player_index]);
        result = 1;
        break;
    case 1:
        result = 10;
        break;
    case 3:
        group = *gSbc2RunSettings / 3;
        result = 11;
        if (group > 2) group = 2;
        group *= 3;
        empty = -1;
        offset = 0;
        ((SbcResetView *)gSbc2RunSettings)->counter = group - 1;
        ((SbcResetView *)gSbc2RunSettings)->status = 0;
        for (; offset < 0x540; offset += 0xA8) {
            int player_offset;
            ((SbcResetView *)((char *)gSbc2RunSettings + offset))->record.count = 0;
            for (player_index_2 = 0, player_offset = offset; player_index_2 < 2; player_index_2++, player_offset += 0x44) {
                ((SbcResetView *)((char *)gSbc2RunSettings + offset))->record.player_indices[player_index_2] = empty;
                ((SbcResetPlayer *)((char *)gSbc2RunSettings + player_offset + 0x12))->active = 0;
                ((SbcResetPlayer *)((char *)gSbc2RunSettings + player_offset + 0x12))->pending = 0;
            }
            ((SbcResetView *)((char *)gSbc2RunSettings + offset))->record.unknown_8e = 0;
            ((SbcResetView *)((char *)gSbc2RunSettings + offset))->record.unknown_90 = 0;
            for (player_index_2 = group; player_index_2 < 10; player_index_2++)
                ((SbcResetView *)((char *)gSbc2RunSettings + offset))->record.entries[player_index_2] = empty;
        }
        break;
    case -1:
    default:
        if (result != 12) {
            result = 0;
            Sbc2ClearPlayerRecords();
        }
        break;
    }
    player_index_2 = Sbc2ComputeRaceRank(gSbc2AssetSelection);
    ((SbcResetView *)gSbc2RunSettings)->unknown_08 = player_index_2;
    return result;
}

// FUNCTION: SBC2.BIN:0x800618C0
void Sbc2ClearPlayerRecords(void)
{
    int offset;
    int player_index;
    int player_offset;
    char *cursor;
    int empty;

    empty = -1;
    {
        int *state = (int *)gSbc2RunSettings;
        state[0] = 0;
        state[1] = 0;
    }
    offset = 0;
    do {
        player_index = 0;
        *(short *)((char *)gSbc2RunSettings + offset + 0xC) = 0;
        player_offset = offset;
        do {
            SbcResetView *reset_view = (SbcResetView *)gSbc2RunSettings;
            SbcResetView *reset_view_2 = (SbcResetView *)((char *)reset_view + offset);
            SbcResetView *player = reset_view;
            reset_view_2->record.player_indices[player_index] = empty;
            player = (SbcResetView *)((char *)player + player_offset);
            player->record.players[0].active = 0;
            player_index++;
            *((char *)gSbc2RunSettings + player_offset + 0x34) = 0;
            player_offset += 0x44;
        } while (player_index < 2);
        player_index = 9;
        cursor = (char *)gSbc2RunSettings + offset + 0x12;
        *(short *)((char *)gSbc2RunSettings + offset + 0x9A) = 0;
        *(int *)((char *)gSbc2RunSettings + offset + 0x9C) = 0;
        do {
            *(short *)(cursor + 0xA0) = empty;
            player_index--;
            cursor -= 2;
        } while (player_index >= 0);
        offset += 0xA8;
    } while (offset < 0x540);
}

// FUNCTION: SBC2.BIN:0x80061974
void Sbc2PauseGameplayAudio(void)
{
    AcquireSoundFlag();
    PauseCdAudio();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: SBC2.BIN:0x800619AC
void Sbc2ResumeGameplayAudio(void)
{
    int selected;

    ReleaseSoundFlag();
    selected = gSbc2Selection->course;
    if (selected >= 0) {
        ResumeCdAudio(selected, 2);
    }
}

// FUNCTION: SBC2.BIN:0x800619F0
void Sbc2RestorePlayerData(unsigned char *source)
{
    SbcRenderPlayer *render_player = (SbcRenderPlayer *)gSbc2Players[0];
    int source_index;

    for (source_index = 0; source_index < 4; source_index++) {
        unsigned char *destination = (unsigned char *)render_player + source_index;
        destination[0xCCC] = source[source_index];
    }
    func_8007572C(render_player);
}

// FUNCTION: SBC2.BIN:0x80061A38
void Sbc2InitializeMotionState(BpMotionState *motion_state, short motion_mode, int heading, int x, int y, int z)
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
    ReadGeomOffset(&gSbc2GeomOffsetX, &gSbc2GeomOffsetY);
}

// FUNCTION: SBC2.BIN:0x80061B58
void Sbc2ResetViewTimer(SbcRenderPlayer *render_player)
{
    SbcRenderState *view = render_player->view;
    int camera_state = view->state;
    int heading;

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
    view->state = camera_state;
    heading = ((SbcTurnPlayer *)render_player)->heading;
    if (((SbcRenderObjectView *)render_player)->forward_order != 0)
        heading += 0x800;
    view->heading = heading;
    view->timer = 0;
}

// FUNCTION: SBC2.BIN:0x80061BC4
void Sbc2SetCameraState(SbcRenderPlayer *render_player, int camera_state)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)render_player->view;
    int active = -(*(signed char *)&render_player->unknown_4926 < 1);

    switch (camera_state) {
    case 5: {
        VECTOR *position = (VECTOR *)&render_player->unknown_000[4];

        camera = (SbcCameraSetup *)render_player->view;
        camera->state = 5;
        camera->projection = 600;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = position->vx;
        camera->view.vpy = (position->vy + render_player->motion.y) >> 1;
        camera->view.vpz = position->vz;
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
    }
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

// FUNCTION: SBC2.BIN:0x80061E5C
void Sbc2PushPositionSample(BpMotionState *motion_state, int *position)
{
    unsigned int selected;

    selected = motion_state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    motion_state->selected = selected;
    motion_state->samples[selected].x = position[0];
    motion_state->samples[selected].y = position[1];
    motion_state->samples[selected].z = position[2];
}

// FUNCTION: SBC2.BIN:0x80061EA8
int Sbc2SmoothMotionAngle(BpMotionState *motion_state, int sample, int target)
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

// FUNCTION: SBC2.BIN:0x80062098
int Sbc2UpdateMotionTransform(Sbc2BoardPlayer *board_player, int active, int frozen)
{
    SbcBoardState *board_state = board_player->board;
    unsigned int pitch = (unsigned short)board_state->pitch;
    int heading = board_state->heading;
    short *history = board_state->angle_buffer;
    int position[3];
    int sample_index, history_index, sample, next_direction;
    BpMotionSample *point;

    int selected, denominator, decay;
    SbcPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = board_state->selected + 1;
        point = board_state->samples;
        if (selected < 4) {
            point += selected;
        }
        position[0] = board_player->position[0] - point->x;
        position[1] = board_player->position[1] - point->y;
        position[2] = board_player->position[2] - point->z;
        func_8008AFC0(position, position);
        denominator = Sbc2GetPlanarLength((short)position[0], (short)position[2]);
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

// FUNCTION: SBC2.BIN:0x800626C4
void Sbc2UpdateTrackingPose(Sbc2MotionPlayer *motion_player, int progress, int unchanged)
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
        pitch = Sbc2SmoothMotionAngle(motion_state, angle, (short)pitch);
        other = motion_state->selected + 1;
        current_motion_sample = motion_state->samples;
        if (other < 4) current_motion_sample += other;
        difference[0] = current_motion_sample->x - position[0];
        difference[1] = current_motion_sample->y - position[1];
        difference[2] = current_motion_sample->z - position[2];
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

// FUNCTION: SBC2.BIN:0x80062A50
void Sbc2UpdatePitchedPose(Sbc2MotionPlayer *motion_player, int input, int progress)
{
    BpMotionState *motion_state = motion_player->motion;
    short *height = &motion_player->height;
    unsigned int pitch = (unsigned short)motion_state->mode;
    int yaw = motion_state->value;
    int elevation = motion_state->negative_height;
    int *position = motion_player->position;
    BpMotionSample *current_motion_sample;
    int angle;
    int other;
    int height_clamp;
    int delta;
    int difference[3];
    BpMotionTransform *transform;

    if (motion_player->reverse) {
        input = -input;
    }
    angle = (input * 3600) >> 12;
    pitch = Sbc2SmoothMotionAngle(motion_state, angle, (short)pitch);
    other = motion_state->selected + 1;
    current_motion_sample = motion_state->samples;
    if (other < 4) current_motion_sample += other;
    difference[0] = current_motion_sample->x - position[0];
    difference[1] = current_motion_sample->y - position[1];
    difference[2] = current_motion_sample->z - position[2];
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
    ((BpMotionTransform *)motion_state)->coordinate.coord = gIdentityMatrix;
    angle = ((short)pitch << 12) / 3600;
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

// FUNCTION: SBC2.BIN:0x80062CE8
void Sbc2SetPlayerRelativeTranslation(Sbc2MotionPlayer *motion_player, int *position)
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

// FUNCTION: SBC2.BIN:0x80062D34
void Sbc2SetAlternatePlayerRelativeTranslation(Sbc2MotionPlayer *motion_player, int *position)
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

// FUNCTION: SBC2.BIN:0x80062D80
void Sbc2SetPlayerRelativeView(Sbc2MotionPlayer *motion_player, int *position)
{
    BpCameraState *camera = (BpCameraState *)motion_player->motion;

    camera->view.vpx = camera->position[0] - motion_player->position[0];
    camera->view.vpy = camera->position[1] - motion_player->position[1];
    camera->view.vpz = camera->position[2] - motion_player->position[2];
    camera->view.vrx = position[0] - motion_player->position[0];
    camera->view.vry = position[1] - motion_player->position[1] - 150;
    camera->view.vrz = position[2] - motion_player->position[2];
}

// FUNCTION: SBC2.BIN:0x80062E04
void Sbc2ApplyPosePitch(Sbc2MotionPlayer *motion_player)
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

// FUNCTION: SBC2.BIN:0x80062EA4
void Sbc2ResetPlayerPose(Sbc2PosePlayer *pose_player)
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
    rotation = gSbc2DefaultPoseRotation;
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
    ((SbcCameraSetup *)pose_state)->view.rz = 0;
    pose_state->saved_height = *height;
}

// FUNCTION: SBC2.BIN:0x800630CC
int Sbc2UpdatePlayerCamera(SbcRenderPlayer *render_player, int frozen)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)render_player->view;
    int next = ((BpPlayerReset *)render_player)->value_0742;
    int current = ((BpPlayerReset *)render_player)->value_0740;
    int mode = camera->state;
    int result = 0;
    int adjusted_yaw, work, action;

    if (render_player->progress->status >= 0) {
        adjusted_yaw = 0;
        Sbc2ResetPlayerPose((Sbc2PosePlayer *)render_player);
    } else {
        work = ((SbcRenderState *)camera)->timer;
        if (work >= 0) {
            work++;
            if (work < 4) {
                adjusted_yaw = 100;

                if (mode == 0) {
                    camera->distance = 250 + work * adjusted_yaw / 4;
                    camera->view.vpz = work << 7;
                    camera->view.vrz = 0;
                } else {
                    camera->distance = 250 + (4 - work) * adjusted_yaw / 4;
                    camera->view.vpz = (4 - work) << 7;
                    camera->view.vrz = 0;
                }
                camera->height = camera->distance;
                mode = 1;
            } else {
                Sbc2SetCameraState(render_player, mode);
                work = -1;
            }
            ((SbcRenderState *)camera)->timer = work;
        }
        action = *(int *)&render_player->unknown_1d8[0x4ec];
        if (action >= 44) action -= 42;
        result = -1;
        switch (mode) {
        case 5:
            ((SbcBoardState *)camera)->word_190 = 0;
            break;
        case 2: {
            BpPoseState *pose = (BpPoseState *)render_player->view;

            pose->transform.coordinate.coord = gIdentityMatrix;
            RotMatrixX(0x400, &pose->transform.coordinate.coord);
            pose->transform.coordinate.coord.t[1] = -1000;
            pose->transform.coordinate.super = 0;
            pose->transform.coordinate.flg = 0;
            pose->saved_height = ((Sbc2BoardPlayer *)render_player)->height;
            ((SbcBoardState *)camera)->word_190 = 0;
            break;
        }
        case 1: {
            short camera_x, camera_z;

            if (action == 7) {
                ((Sbc2BoardPlayer *)render_player)->unknown_cba +=
                    ((Sbc2BoardPlayer *)render_player)->reverse ? -170 : 170;
            } else if (action == 8) {
                ((Sbc2BoardPlayer *)render_player)->unknown_cba =
                    ((Sbc2BoardPlayer *)render_player)->secondary_pitch + ((Sbc2BoardPlayer *)render_player)->unknown_cba -
                    ((((Sbc2BoardPlayer *)render_player)->secondary_pitch +
                      ((Sbc2BoardPlayer *)render_player)->unknown_cba) >> 2);
            } else {
                ((Sbc2BoardPlayer *)render_player)->unknown_cba =
                    ((Sbc2BoardPlayer *)render_player)->secondary_pitch;
            }
            /* Use the wrapped pitch temporarily with only yaw applied. */
            work = ((Sbc2BoardPlayer *)render_player)->secondary_pitch;
            ((Sbc2BoardPlayer *)render_player)->unknown_cba =
                (((Sbc2BoardPlayer *)render_player)->unknown_cba << 20) >> 20;
            ((Sbc2BoardPlayer *)render_player)->secondary_pitch =
                ((Sbc2BoardPlayer *)render_player)->unknown_cba;
            camera_x = ((BpPlayerReset *)render_player)->rotation.vx;
            camera_z = ((BpPlayerReset *)render_player)->rotation.vz;
            ((BpPlayerReset *)render_player)->rotation.vx = 0;
            ((BpPlayerReset *)render_player)->rotation.vz = 0;
            Sbc2SetRotationAngles(&((BpPlayerReset *)render_player)->rotation);
            ((BpPlayerReset *)render_player)->rotation.vx = camera_x;
            ((BpPlayerReset *)render_player)->rotation.vz = camera_z;
            ((SbcBoardState *)camera)->word_190 = Sbc2UpdateMotionTransform(
                (Sbc2BoardPlayer *)render_player, ((SbcBoardState *)camera)->word_190, frozen);
            ((Sbc2BoardPlayer *)render_player)->secondary_pitch = work;
            break;
        }
        case 0:
            /* Scale horizontal speed for the motion camera. */
            adjusted_yaw = ((BpPlayerReset *)render_player)->word_48f0 >> 6;
            work = adjusted_yaw * adjusted_yaw;

            adjusted_yaw = ((BpPlayerReset *)render_player)->word_48f8 >> 6;
            adjusted_yaw = SquareRoot12(work + adjusted_yaw * adjusted_yaw);
            Sbc2UpdateTrackingPose((Sbc2MotionPlayer *)render_player, adjusted_yaw * 36 / 10 * 17 / 11, frozen);
            ((SbcBoardState *)camera)->word_190 = 0;
            break;
        case 6:
            adjusted_yaw = ((BpPlayerReset *)render_player)->word_48f0 >> 6;
            work = adjusted_yaw * adjusted_yaw;

            adjusted_yaw = ((BpPlayerReset *)render_player)->word_48f8 >> 6;
            adjusted_yaw = SquareRoot12(work + adjusted_yaw * adjusted_yaw);
            Sbc2UpdateTrackingPose((Sbc2MotionPlayer *)render_player, adjusted_yaw * 36 / 10 * 17 / 11, frozen);
            ((SbcBoardState *)camera)->word_190 = 0;
            camera->coordinate.coord.t[1] += 50;
            break;
        }
        /* Preserve the selected roll across GsSetRefView2L. */
        if (!frozen && camera->state == 1) {
            if (((Sbc2BoardPlayer *)render_player)->reverse)
                adjusted_yaw = ((BpPlayerReset *)render_player)->word_0024 * 360;
            else
                adjusted_yaw = -((BpPlayerReset *)render_player)->word_0024 * 360;
            if (current) {
                work = (next - current) * (90 - adjusted_yaw / 4096) << 7;
                adjusted_yaw += work;
            }
            camera->view.rz = adjusted_yaw;
        } else if (!frozen && camera->state != 5) {
            camera->view.rz = 0;
            adjusted_yaw = 0;
        } else {
            adjusted_yaw = camera->view.rz;
        }
    }
    camera->view.super->flg = 0;
    GsSetRefView2L(&camera->view);
    camera->view.rz = adjusted_yaw;
    return result;
}

// FUNCTION: SBC2.BIN:0x8006355C
void Sbc2ApplySurfaceDisplacement(Sbc2SurfaceMotionPlayer *surface_motion_player)
{
    VECTOR projected;
    BpSurfaceState original;
    BpSurfaceState moved;
    VECTOR delta;
    int damping = surface_motion_player->damping;
    int surface_mode = surface_motion_player->previous.mode;
    int alternate = surface_motion_player->query.word_18;

    switch (surface_mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = gSbc2AlternateSurfaceForceY;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (surface_motion_player->vertical_speed > 0xA000)
            delta.vy = gSbc2SurfaceForceY;
        else
            delta.vy = gSbc2SlowSurfaceForceY;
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
            original = surface_motion_player->previous;
        else
            original = surface_motion_player->query;
        moved = original;
        moved.x += delta.vx;
        moved.y += delta.vy;
        moved.z += delta.vz;
        if (original.height - moved.y < 0) {
            Sbc2GetSurfacePosition(&moved, &projected);
            delta.vx = projected.vx - original.x;
            delta.vy = projected.vy - original.y;
            delta.vz = projected.vz - original.z;
        }
    }
    delta.vx = delta.vx * 0x3840 >> 4;
    delta.vy = delta.vy * 0x3840 >> 4;
    delta.vz = delta.vz * 0x3840 >> 4;
    if (damping > 0) {
        delta.vx = delta.vx * 3 / 10;
        delta.vz = delta.vz * 3 / 10;
    }
    surface_motion_player->acceleration.vx += delta.vx;
    surface_motion_player->acceleration.vy += delta.vy;
    surface_motion_player->acceleration.vz += delta.vz;
}

// FUNCTION: SBC2.BIN:0x80063918
void Sbc2LimitPlayerSpeed(Sbc2SpeedPlayer *speed_player, int force, int halve, int boost)
{
    int step = 98;
    int limit = speed_player->speed_limit;
    int damping = speed_player->damping;
    int percent = speed_player->scale->percent;
    int active = speed_player->mode_active;
    int mode = speed_player->mode;
    int speed;
    int remaining_ticks;
    int x, z;

    if (halve)
        limit >>= 1;
    else if (damping < 0 && !force)
        limit = limit * percent / 100;

    remaining_ticks = speed_player->speed_x >> 6;
    speed = remaining_ticks * remaining_ticks;
    remaining_ticks = speed_player->speed_z >> 6;
    speed = SquareRoot12(speed + remaining_ticks * remaining_ticks);

    if (active) {
        switch (mode) {
        case 3:
        case 4:
            limit = 0;
            remaining_ticks = 1;
            if (boost)
                remaining_ticks = 4;
            step = speed_player->deceleration * remaining_ticks / 100;
            break;
        case 0:
        default:
            if (speed >= 0x3983) {
                limit = 0;
                step = speed_player->deceleration / 100;
            }
            break;
        case 1:
        case 2:
            limit = 0;
            step = speed_player->deceleration / 100;
            break;
        }
    }

    if (speed >= limit || force) {
        if (speed - limit > 0x5C0) {
            speed_player->acceleration.vx = 0;
            speed_player->acceleration.vz = 0;
            if (halve)
                limit = speed - step * 8;
            else
                limit = speed - step;
        } else if (force) {
            limit = speed - 0x170;
        }

        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            x = speed_player->speed_x * limit / speed;
            z = speed_player->speed_z * limit / speed;
            speed_player->speed_x = x;
            speed_player->speed_z = z;
        }
    }
}

// FUNCTION: SBC2.BIN:0x80063B88
int Sbc2AdjustVelocityHeading(SbcTurnPlayer *turn_player, int turn_limit, int divisor)
{
    int x = turn_player->direction_x;
    int z = turn_player->direction_z;
    short heading = turn_player->heading;
    int signed_heading;
    int speed;
    int angle;
    int delta;
    int distance;
    int error;

    delta = x >> 6;
    speed = delta * delta;
    delta = z >> 6;
    speed += delta * delta;
    speed = SquareRoot12(speed);
    angle = ratan2(-x, -z);
    signed_heading = (unsigned short)heading << 16;
    signed_heading >>= 16;
    delta = ((angle - signed_heading) << 20) >> 20;
    distance = __builtin_abs(delta);
    error = distance;
    if (error > 0x400)
        error = 0x800 - distance;
    speed = speed * (0x400 - error / divisor) >> 10;

    if (turn_limit < error) {
        int step = turn_limit;
        if (delta < 0)
            step = -step;
        delta = step;
        if (distance >= 0x400)
            angle += delta;
        else
            angle -= delta;
    } else if (distance < 0x400) {
        angle = heading;
    } else {
        angle = ((heading - 0x800) << 20) >> 20;
    }

    x = -(speed * rsin(angle));
    z = -(speed * rcos(angle));
    turn_player->direction_x = x >> 12;
    turn_player->direction_z = z >> 12;
    return -(distance < 0x400);
}

// FUNCTION: SBC2.BIN:0x80063D3C
unsigned int Sbc2GetPlayerSlope(Sbc2MotionHistoryPlayer *motion_history_player)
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

    history_index = motion_history_player->sample_counter % 16;
    if (motion_history_player->query.word_18 == 0)
        surface = &motion_history_player->current;
    else
        surface = &motion_history_player->query;

    heading = (motion_history_player->heading << 20) >> 20;
    history_a = motion_history_player->motion->history_a;
    history_b = motion_history_player->motion->history_b;
    first_slope = (short)Sbc2CalculateSlopeAlongHeading(surface, heading);
    heading = ((heading - 0x400) << 20) >> 20;
    second_slope = (short)Sbc2CalculateSlopeAlongHeading(surface, heading);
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

// FUNCTION: SBC2.BIN:0x80063EA4
void Sbc2ApplyAcceleration(Sbc2SpeedPlayer *speed_player, int alternate)
{
    int force;

    if (alternate)
        force = -gSbc2AlternateAcceleration;
    else
        force = -gSbc2BaseAcceleration;

    force *= *(int *)speed_player->scale->unknown_00 >> 6;
    speed_player->acceleration.vy += force / 64;
}

// FUNCTION: SBC2.BIN:0x80063F08
void Sbc2ApplyDirectionalForce(Sbc2ForcePlayer *force_player, int direction)
{
    SVECTOR delta;
    int force = 0x64000;
    int x;
    int z;

    if (!force_player->reverse)
        force = -force;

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

    delta.vx = x;
    delta.vy = 0;
    delta.vz = z;
    Sbc2RotateShortVector(&delta, &delta);

    force_player->acceleration.vx += delta.vx * 0x3840;
    force_player->acceleration.vy += delta.vy * 0x3840;
    force_player->acceleration.vz += delta.vz * 0x3840;
}

// FUNCTION: SBC2.BIN:0x8006409C
void Sbc2ApplyAlternateDirectionalForce(Sbc2ForcePlayer *force_player, int direction)
{
    SVECTOR delta;
    int force = 0x64000;
    int x;
    int z;

    if (!force_player->reverse)
        force = -force;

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

    delta.vx = x;
    delta.vy = 0;
    delta.vz = z;
    Sbc2RotateShortVector(&delta, &delta);

    force_player->acceleration.vx += delta.vx * 0x3840;
    force_player->acceleration.vy += delta.vy * 0x3840;
    force_player->acceleration.vz += delta.vz * 0x3840;
}

// FUNCTION: SBC2.BIN:0x80064230
int Sbc2RunCourseSession(FileLoadState *files, int session_mode)
{
    int duration;
    short success;
    int initial_state;
    short alternate;
    short saved_course;
    int first_flag;
    int second_flag;
    int player_index;
    SbcInitPlayer **players;
    SbcInitPlayer **player_base;
    SbcSelectionState *settings;
    CardGameSettings *flags;

    SetDispMask(1);
    duration = 0x1B8;
    if (session_mode < 0)
        gSbc2FrameLimit = ((int *)&gCourseScoreLimits[28])[-session_mode];
    settings = gSbc2Selection;
    flags = gSbc2AudioSettings;
    first_flag = ((Sbc2SessionSettingsView *)settings)->first_flag;
    second_flag = ((Sbc2SessionSettingsView *)settings)->second_flag;
    flags->values[0] = 0;
    flags->values[1] = 0;
    first_flag = first_flag != 0;
    second_flag = -(second_flag != 0);
    gSbc2RiderCourseIndex = first_flag;
    gSbc2CourseEffectIndex = second_flag;
    success = func_8006490C(files, settings);
    success &= Sbc2AllocatePlayerResources();
    success &= Sbc2AllocateHudSprites();
    success &= Sbc2AllocateDigitSprites();
    Sbc2SaveCoursePalette();
    Sbc2LoadCourseSoundBanks();
    Sbc2InitializeHudSprites();
    Sbc2InitializeDigitSprites();
    if (success != 0) {
        func_80065124(gSbc2SceneModel, gSbc2RenderEntries, gSbc2SceneCounts->count);
        if (session_mode == 0) session_mode = 4;
        else if (session_mode > 0) {
            if (session_mode == 2) session_mode = 9;
            else session_mode = 7;
        }
        else session_mode = 8;
    } else {
        session_mode = 0;
    }
    initial_state = session_mode;
    if ((unsigned int)session_mode < 2) goto cleanup;
    if ((unsigned int)(session_mode - 10) < 2) goto cleanup;
    player_base = gSbc2Players;
    for (;;) {
        if ((unsigned int)(session_mode - 12) < 2) goto cleanup;
        alternate = -(gSbc2Selection->selection == 1);
        if (gSbc2Selection->selection == 6) alternate = -1;
        if (gSbc2Selection->selection == 15) alternate = -1;
        Sbc2InitializeCourseSession(gSbc2Selection, session_mode, 0, alternate);
        Sbc2InitializeClipping(gSbc2CameraClipParameter, 400);
        Sbc2InitializeRandomPoints(300);
        if (session_mode < 6) {
            if (session_mode >= 2) session_mode = func_8005BF44(2, 0);
        }
        if (session_mode >= 6 && (session_mode < 9 || (alternate = -1, session_mode == 9))) {
            Sbc2InitializeCourseSession(gSbc2Selection, session_mode, -1, alternate);
            saved_course = gSbc2Selection->course;
            switch (session_mode) {
            case 6:
            case 7:
                duration = ((Sbc2SessionPlayerView *)gSbc2Players[0])->duration;
                gSbc2Selection->course = 16;
                break;
            case 8:
                duration = 1800;
                player_index = rand();
                Sbc2SetCameraState((SbcRenderPlayer *)gSbc2Players[0], -((player_index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((Sbc2SessionPlayerView *)gSbc2Players[0])->duration;
                break;
            }
            player_index = 0;
            players = player_base;
            do {
                ((Sbc2SessionPlayerView *)players[player_index])->progress = 0;
                player_index++;
            } while (player_index < 3);
            ((Sbc2SessionPlayerView *)gSbc2Players[0])->secondary_view = -1;
            session_mode = func_8005BF44(session_mode, duration);
            switch (initial_state) {
            case 7:
                session_mode = 1;
                break;
            case 8:
            case 9:
                session_mode = -(((Sbc2SessionPlayerView *)gSbc2Players[0])->progress < duration) & 13;
                break;
            }
            gSbc2Selection->course = saved_course;
        }
        Sbc2FreeRandomPoints();
        if ((unsigned int)session_mode < 2) goto cleanup;
        if ((unsigned int)(session_mode - 10) < 2) break;
    }
cleanup:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    Sbc2FreePlayerResources();
    Sbc2FreeSceneObjects();
    Sbc2FreeDigitSprites();
    Sbc2FreeHudSprites();
    switch (session_mode) {
    case 1: duration = 2; break;
    case 10: duration = 3; break;
    case 11: duration = 4; break;
    case 12: duration = 5; break;
    case 13: duration = 0; break;
    default: duration = 1; break;
    }
    return duration;
}

// FUNCTION: SBC2.BIN:0x80064658
void Sbc2InitializeCourseSession(SbcSelectionState *settings, int session_mode, int active, int alternate)
{
    int enabled;
    int selection;
    short option;
    short second_option;
    int load_mode;
    int player_index;
    int model_loaded;
    SbcInitPlayer **init_player;

    enabled = -(gCourseFileVariants[*(short *)settings] != 0);
    selection = settings->selection;
    load_mode = -1;
    if (active == 0) {
        option = -(gSbc2AudioSettings->values[0] != 0);
    } else {
        option = -1;
    }
    second_option = -(gSbc2AudioSettings->values[1] != 0);
    Sbc2SelectRecordPath(selection);
    Sbc2ConfigureCourseLighting(selection);
    func_8008BD94((void *)gSbc2SessionLights[0], (void *)gSbc2SessionLights[1], (void *)gSbc2SessionLights[2]);
    switch (session_mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        player_index = 0;
        init_player = gSbc2Players;
        do {
            if (player_index == 0) {
                Sbc2InitializeRunRecord(init_player[0], (short *)settings, 0);
                init_player[0]->unknown_200[0xACC] = 'U';
                init_player[0]->unknown_200[0xACD] = 'S';
                init_player[0]->unknown_200[0xACE] = 'E';
                init_player[0]->unknown_200[0xACF] = 'R';
            } else {
                Sbc2InitializeRunRecord(init_player[player_index], (short *)settings + 5, 0);
                init_player[player_index]->unknown_200[0xACC] = 'C';
                init_player[player_index]->unknown_200[0xACD] = 'P';
                init_player[player_index]->unknown_200[0xACE] = 'U';
                init_player[player_index]->unknown_200[0xACF] = ' ';
            }
            player_index++;
        } while (player_index < 3);
        break;
    case 6:
        load_mode = 0;
        break;
    }
    model_loaded = 1;
    Sbc2ResetCourseCollision();
    func_8005AF6C(selection, enabled, option, alternate, load_mode);
    Sbc2AnimationNoOp(active);
    Sbc2InitializeHudPolygon(second_option);
    Sbc2ResetTransitionCounter();
    Sbc2SelectCourseTables(selection);
    Sbc2ResetInputState();
    gSbc2CoursePaletteIndex = 1;
    Sbc2LoadCoursePalette(1);
    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (gSbc2CourseEffectModel != 0) {
        Sbc2LinkCourseModel(gSbc2CourseEffectModel, selection, (short)gSbc2CourseModelInitialized, (short)gSbc2CourseEffectIndex);
        gSbc2CourseModelInitialized = model_loaded;
    }
finished:
    Sbc2OrientCourseMesh((short)gSbc2CourseEffectIndex);
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: SBC2.BIN:0x80064D64
int Sbc2AllocateSceneObjects(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = gSbc2SceneModel->object_count;
    coordinate_count = gSbc2SceneCounts->count;
    gSbc2SceneObjects = AllocateFromHeapStart(object_count * sizeof(GsDOBJ2));
    if (gSbc2SceneObjects == 0)
        return 0;
    gSbc2SceneCoordinateArray = AllocateFromHeapStart(coordinate_count * sizeof(GsCOORDINATE2));
    return -(gSbc2SceneCoordinateArray != 0);
}

// FUNCTION: SBC2.BIN:0x80064DDC
void Sbc2FreeSceneObjects(void)
{
    FreeHeapBlock(gSbc2SceneObjects);
    FreeHeapBlock(gSbc2SceneCoordinateArray);
}

// FUNCTION: SBC2.BIN:0x80064E14
void Sbc2SelectRecordPath(int selection)
{
    char *record_path = gSbc2RecordPath;

    gSbc2AnimationFlags = 0;
    gSbc2RecordFrame = 0;
    gSbc2RecordIndex = 0;
    gSbc2RecordCounter = 0;
    gSbc2RecordOffset = 0;
    gSbc2RunFrameOrTime = 0;
    gSbc2ActiveRecordPath = record_path;
}

// FUNCTION: SBC2.BIN:0x80064E5C
void Sbc2ConfigureCourseLighting(int course)
{
    GsFOGPARAM fog;
    BpLightingTable lighting_table;
    BpLightColor *colors;
    int offset;

    lighting_table = gSbc2CourseLighting;

    ((GsF_LIGHT *)gSbc2SessionLights[0])->vx = 0;
    ((GsF_LIGHT *)gSbc2SessionLights[0])->vy = 1;
    ((GsF_LIGHT *)gSbc2SessionLights[0])->vz = -1;
    offset = course * sizeof(lighting_table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&lighting_table + offset);
    ((GsF_LIGHT *)gSbc2SessionLights[0])->r = colors[0].r;
    ((GsF_LIGHT *)gSbc2SessionLights[0])->g = colors[0].g;
    ((GsF_LIGHT *)gSbc2SessionLights[0])->b = colors[0].b;
    GsSetFlatLight(0, (GsF_LIGHT *)gSbc2SessionLights[0]);

    ((GsF_LIGHT *)gSbc2SessionLights[1])->vx = -2;
    ((GsF_LIGHT *)gSbc2SessionLights[1])->vy = 1;
    ((GsF_LIGHT *)gSbc2SessionLights[1])->vz = 1;
    ((GsF_LIGHT *)gSbc2SessionLights[1])->r = colors[1].r;
    ((GsF_LIGHT *)gSbc2SessionLights[1])->g = colors[1].g;
    ((GsF_LIGHT *)gSbc2SessionLights[1])->b = colors[1].b;
    GsSetFlatLight(1, (GsF_LIGHT *)gSbc2SessionLights[1]);

    ((GsF_LIGHT *)gSbc2SessionLights[2])->vx = 1;
    ((GsF_LIGHT *)gSbc2SessionLights[2])->vy = 1;
    ((GsF_LIGHT *)gSbc2SessionLights[2])->vz = 1;
    ((GsF_LIGHT *)gSbc2SessionLights[2])->r = colors[2].r;
    ((GsF_LIGHT *)gSbc2SessionLights[2])->g = colors[2].g;
    ((GsF_LIGHT *)gSbc2SessionLights[2])->b = colors[2].b;
    GsSetFlatLight(2, (GsF_LIGHT *)gSbc2SessionLights[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        gSbc2SpecialAttributesEnabled = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        gSbc2SpecialAttributesEnabled = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: SBC2.BIN:0x800650A4
void Sbc2InitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, unsigned long length)
{
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: SBC2.BIN:0x800650CC
void Sbc2InitializePlayerCamera(SbcRenderPlayer *render_player)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)render_player->view;

    gSbc2CameraClipParameter = 0;
    GsInitCoordinate2(0, &camera->coordinate);
    Sbc2SetCameraState(render_player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: SBC2.BIN:0x80065450
void Sbc2SetStartPosition(BpStartPlayer *start_player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = gSbc2StartOffsetsX;
    z_offsets = gSbc2StartOffsetsZ;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gSbc2CourseEffectIndex == -1)
        x = -x;

    Sbc2PlacePlayerOnSurface(start_player, 1, x, 0, z);
    start_player->initial_surface = start_player->surface;
}

// FUNCTION: SBC2.BIN:0x800655B4
void Sbc2ConfigureRider(BpRider *rider, int player_index, int character, int tuning, int option,
                   void *first_buffer, void *second_buffer, void *third_buffer)
{
    Sbc2RiderTables tables;
    BpRiderTuning *rider_tuning;
    BpSetupState *setup_state;
    BpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    int base_value;
    int interval;

    tables.course_values = gSbc2RiderCourseValues;
    tables.base_values = gSbc2RiderBaseValues;
    tables.course_flags = gSbc2RiderCourseFlags;
    tables.course_scales = gSbc2RiderCourseScales;

    course = gSbc2Selection->selection;
    rider_tuning = &rider->tuning;
    setup_state = AllocateFromHeapStart(sizeof(*setup_state));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = tables.course_flags.values[gSbc2RiderCourseIndex][course][character];
    base_value = tables.base_values.values[gSbc2RiderCourseIndex][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &gSbc2RiderProfiles[character];
    rider->character = character;
    rider->variant = alternate + 1;
    rider->alternate = alternate;
    rider->unknown_5b = 0;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    Sbc2ApplyRiderTuning(rider_tuning, 0);

    rider->course_value = tables.course_values.values[course];
    rider->course_flag = course_flag;
    rider->scaled_value = base_value * tables.course_scales.values[course] / 100;
    rider->unknown_6c = 0;
    interval = rider->scaled_value * 30U / gSbc2RiderIntervals[course][rider->course_flag];
    interval /= 1000;
    interval += rand() % 2 - 1;
    rider->interval = interval;
    rider->unknown_62 = 0;

    if (option != 0)
        rider->option = option;
    else
        rider->option = -1;

    inputs = (BpSetupInputs *)setup_state->unknown_0010;
    inputs->first = first_buffer;
    inputs->second = second_buffer;
    inputs->third = third_buffer;
    interval = character + 1;
    Sbc2SetupRiderAnimation(setup_state, 0, interval, 0);

    rider->values = setup_state->values;
    rider->word_7c = setup_state->word_0c;
    rider->value = setup_state->value;
    rider->link = setup_state->link;
    FreeHeapBlock(setup_state);
}

// FUNCTION: SBC2.BIN:0x80065A18
void Sbc2ResetPlayerState(Sbc2PlayerReset *player_reset, int reverse)
{
    int row;
    int row_offset;
    short no_entry;
    int initial_value;

    player_reset->rotation.vx = 0;
    if (reverse != 0) {
        player_reset->rotation.vy = 0x800;
        row = 0;
        row_offset = 0;
        initial_value = 0x1CC;
        no_entry = -1;
    } else {
        player_reset->rotation.vy = 0;
        row = 0;
        row_offset = 0;
        initial_value = 0x1CC;
        no_entry = -1;
    }

    player_reset->word_4908 = initial_value;
    player_reset->value_0760 = 15;
    player_reset->rotation.vz = 0;
    player_reset->secondary_pitch = 0;
    player_reset->value_0cba = 0;
    player_reset->secondary_heading = 0;
    player_reset->acceleration.vx = 0;
    player_reset->acceleration.vy = 0;
    player_reset->acceleration.vz = 0;
    player_reset->velocity.vx = 0;
    player_reset->velocity.vy = 0;
    player_reset->velocity.vz = 0;
    player_reset->word_4900 = 0;
    player_reset->deceleration = 0;
    player_reset->distance = 0;
    player_reset->word_07a4 = 0;
    player_reset->word_07a8 = 0;
    player_reset->mode = 0;
    player_reset->mode_active = 0;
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
    player_reset->flags = 0;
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
    player_reset->render_mode = 0;
    player_reset->pending = 0;
    player_reset->value_4912 = 0;
    player_reset->value_4914 = 0;
    player_reset->value_4916 = 0;
    player_reset->value_4918 = 0;
    player_reset->byte_491a = 0;
    player_reset->byte_491b = 0;
    player_reset->value_490c = 0;
}

// FUNCTION: SBC2.BIN:0x80066310
void Sbc2SetupRiderAnimation(void *setup, void *work, int model_index, int unused_mode)
{
    unsigned long *pmd = gSbc2RiderModels[model_index];
    const int *indices = ((const int *)&gSbc2PrimaryCoordinateIndices[0]);
    int extent = 120;
    int animation_index;

    for (animation_index = 1; animation_index < 101; animation_index++)
        ((BpAnimationState *)setup)->animations[animation_index].header = gSbc2RiderAnimations[animation_index];

    ((BpAnimationState *)setup)->word_4dc = -1;
    ((BpAnimationState *)setup)->word_4e0 = -1;
    ((BpAnimationState *)setup)->word_4e8 = 1;
    ((BpAnimationState *)setup)->pmd = pmd;
    ((BpAnimationState *)setup)->coordinate_indices = indices;
    ((BpAnimationState *)setup)->word_4e4 = 0;
    Sbc2InitializeAnimationObjects(setup, ((BpAnimationState *)setup)->object_buffer, ((BpAnimationState *)setup)->coordinates,
                  ((BpAnimationState *)setup)->parameters, 32, ((BpAnimationState *)setup)->pmd);

    for (animation_index = 1; animation_index < 101; animation_index++) {
        ((BpAnimationState *)setup)->frame_counts[animation_index] = ((BpAnimationState *)setup)->animations[animation_index].header->frame_count;
        ((BpAnimationState *)setup)->first_frame_starts[animation_index] = ((BpAnimationState *)setup)->animations[animation_index].header->first_frame->start;
        ((BpAnimationState *)setup)->animations[animation_index].frames = &((BpAnimationState *)setup)->animations[animation_index].header->first_frame;
    }
    Sbc2InitializeAnimationPose(setup, work, 1, -120, extent);
}

// FUNCTION: SBC2.BIN:0x80066438
void Sbc2InitializeAnimationPose(BpAnimationState *animation_state, void *parent, int animation,
                   int offset, int extent)
{
    int object_index = 0;
    BpAnimationFrame *frame = *(animation + animation_state->animations)->frames;
    int count = *(animation + animation_state->frame_counts);
    unsigned int start = *(animation + animation_state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (object_index < count) {
        do {
            frame = Sbc2ApplyAnimationFrame(object_index + start, frame, animation_state, animation_state->coordinate_indices,
                                  animation_state->pmd, 0);
            object_index++;
        } while (object_index < count);
    }

    coordinate = Sbc2BuildAnimationHierarchy(animation_state, parent, offset, extent);
    ((BpAnimationPlayback *)animation_state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)animation_state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: SBC2.BIN:0x80066500
GsCOORDINATE2 *Sbc2BuildAnimationHierarchy(BpAnimationState *animation_state, GsCOORDINATE2 *parent,
                            int offset, int extent)
{
    int object_count = animation_state->active_count;
    GsDOBJ3 *objects = animation_state->objects;
    int object_index = 0;
    GsDOBJ3 *entry;
    GsCOORDINATE2 *root;
    int roots;
    unsigned int flags;
    unsigned int root_bits;
    unsigned int previous_flags;

    if (object_index < object_count) {
        entry = objects;
        do {
            if (entry->coord2->super == 0) {
                goto check_index;
            }
            object_index++;
            entry++;
        } while (object_index < object_count);

check_index:
        if (object_index < object_count) {
            root = (object_index++ + objects)->coord2;
            root->super = parent;
            root->flg = 0;
            root->coord.t[1] += offset + extent;

            roots = 1;
            if (object_index < object_count) {
                unsigned long address = object_index * sizeof(*objects);
                address += (unsigned long)objects;
                objects = (GsDOBJ3 *)address;
                do {
                    if (objects->coord2->super == 0) {
                        roots++;
                    }
                    object_index++;
                    objects++;
                } while (object_index < object_count);
            }

            if (roots <= 1) {
                goto done;
            }
            root = 0;
            root_bits = (unsigned int)roots << 16;
            previous_flags = gSbc2AnimationFlags;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            gSbc2AnimationFlags = flags;
            goto done;
        }
    }

    flags = gSbc2AnimationFlags;
    root = 0;
    flags |= 2;
    gSbc2AnimationFlags = flags;
done:
    return root;
}

// FUNCTION: SBC2.BIN:0x80066614
void Sbc2FlipRiderTextures(int flip_first, int flip_second)
{
    RECT rectangle = gSbc2RiderImage;
    u_long pixels[2048];

    if (flip_first == -1) {
        StoreImage(&rectangle, pixels);
        DrawSync(0);
        ReverseByteBlocks((unsigned char *)pixels);
        LoadImage(&rectangle, pixels);
        DrawSync(0);
    }
}

// FUNCTION: SBC2.BIN:0x800666A4
void Sbc2UploadRiderTexture(int slot, int selection, void **images, int flip)
{
    int texture_index;
    int clut_x[2];
    int clut_y;
    int image_x;
    int image_y[2];
    int width, clut_height;
    u_long pixels[1024];
    RECT rectangle;

    /* Keep the two VRAM base coordinates in a single setup block. */
    do {
        clut_y = 494;
        image_x = 384;
    } while (0);

    clut_x[0] = 864;
    clut_x[1] = 880;
    image_y[0] = 192;
    image_y[1] = 224;
    width = 32;
    clut_height = 2;

    if (slot >= 4) {
        if (slot != 7)
            texture_index = slot + 1;
        else
            texture_index = 4;
    } else {
        texture_index = slot;
    }
    clut_y += clut_height * texture_index;

    if (slot >= 4)
        texture_index = slot - 4;
    else
        texture_index = slot + 4;
    image_x += width * texture_index;

    texture_index = selection / 4;
    texture_index = texture_index * 3 + (selection - texture_index * 4);
    selection = texture_index * 2 + 25;
    for (texture_index = 0; texture_index < 2; texture_index++) {
        UploadTimAt(images[selection + texture_index], clut_x[texture_index], clut_y, image_x, image_y[texture_index]);
        DrawSync(0);
    }

    if (flip == -1) {
        rectangle.x = image_x;
        rectangle.y = image_y[0];
        rectangle.w = width;
        rectangle.h = 64;
        StoreImage(&rectangle, pixels);
        ReverseNibbleBlocks((unsigned char *)pixels);
        LoadImage(&rectangle, pixels);
    }
    DrawSync(0);
}

// FUNCTION: SBC2.BIN:0x8006684C
void Sbc2LoadCourseSoundBanks(void)
{
    Sbc2SoundBanks banks;

    banks.player = gSbc2PlayerSoundBanks;
    banks.course = gSbc2CourseSoundBanks;
    Sbc2LoadSoundBanks(banks.course.banks[gSbc2Selection->selection],
                  banks.player.values[((SbcScoreSelectionView *)gSbc2Selection)->player]);
    ResetSoundQueue();
}

// FUNCTION: SBC2.BIN:0x80066950
void Sbc2LoadSoundBanks(int first_bank, int second_bank)
{
    ResetSoundPlayback();
    VSync(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        VSync(0);
    }
}

// FUNCTION: SBC2.BIN:0x800669BC
void Sbc2StartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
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
                        frame = Sbc2ApplyAnimationFrame(frame_index + start, frame, &playback->animation,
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
                Sbc2ApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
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

// FUNCTION: SBC2.BIN:0x80066BF4
void Sbc2AnimationNoOp(int active)
{
    return;
}

// FUNCTION: SBC2.BIN:0x80066BFC
int Sbc2ApplyRiderTuning(BpRiderTuning *tuning, int tuning_mode)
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
        handling = gSbc2RiderTuning[tuning_index].handling[2];
        ((int *)tuning)[15] = gSbc2RiderTuning[tuning_index].angle[2] * 4096 / 360;
        speed = gSbc2RiderTuning[tuning_index].speed[2] * 40960 / 36 * 11 / 17;
        category = 1;
        break;
    case 2:
    case 3:
        handling = gSbc2RiderTuning[tuning_index].handling[1];
        ((int *)tuning)[15] = gSbc2RiderTuning[tuning_index].angle[1] * 4096 / 360;
        speed = gSbc2RiderTuning[tuning_index].speed[1] * 40960 / 36 * 11 / 17;
        category = 2;
        break;
    case 0:
    default:
        handling = gSbc2RiderTuning[tuning_index].handling[0];
        ((int *)tuning)[15] = gSbc2RiderTuning[tuning_index].angle[0] * 4096 / 360;
        speed = gSbc2RiderTuning[tuning_index].speed[0] * 40960 / 36 * 11 / 17;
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
    ((int *)tuning)[16] = gSbc2RiderTuning[tuning_index].adjustment;
    ((int *)tuning)[19] = category;
    return tuning_mode;
}

// FUNCTION: SBC2.BIN:0x8006A624
void Sbc2CapturePlayerSample(Sbc2SamplePlayer *sample_player, BpPlayerSample *sample)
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

// FUNCTION: SBC2.BIN:0x8006A69C
int Sbc2ApplyPlayerSample(Sbc2SamplePlayer *sample_player, BpPlayerSample *sample)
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
        Sbc2PlacePlayerOnSurface(&sample_player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        sample_player->body_rotation.vx = sample->pitch;
        sample_player->body_rotation.vy = sample->heading;
        sample_player->body_rotation.vz = 0;
        sample_player->secondary_pitch = 0;
        sample_player->playback.animation.word_4e0 = sample->animation;
        sample_player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: SBC2.BIN:0x8006A7B0
void Sbc2UpdatePlayerCoordinates(Sbc2PlayerCoordinates *player_coordinates)
{
    long saved_y = player_coordinates->secondary_coordinate.coord.t[1];
    MATRIX *matrix;

    player_coordinates->secondary_coordinate.coord = gIdentityMatrix;
    player_coordinates->body_coordinate.coord = gIdentityMatrix;

    matrix = &player_coordinates->body_coordinate.coord;
    RotMatrixX(player_coordinates->body_rotation.vx, matrix);
    RotMatrixZ(player_coordinates->body_rotation.vz, matrix);
    RotMatrixY(player_coordinates->body_rotation.vy, matrix);

    matrix = &player_coordinates->secondary_coordinate.coord;
    RotMatrixY(player_coordinates->body_rotation.vy - player_coordinates->secondary_heading, matrix);
    RotMatrixX(player_coordinates->secondary_pitch, matrix);
    RotMatrixY(player_coordinates->secondary_heading - player_coordinates->body_rotation.vy, matrix);

    player_coordinates->secondary_coordinate.coord.t[1] = saved_y;
    player_coordinates->secondary_coordinate.flg = 0;
    player_coordinates->body_coordinate.flg = 0;
}

// FUNCTION: SBC2.BIN:0x8006A8DC
int Sbc2PlacePlayerOnSurface(BpStartPlayer *start_player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    SbcRenderLinks *entry;
    int surface_status;
    int height;

    entry = &gSbc2RenderEntries[start];
    memset_800449E8((unsigned char *)&offset_position, 0, sizeof(offset_position));
    surface_status = 0;
    offset_position.vx = ((int *)entry->unknown_00)[0] + x;
    offset_position.vy = ((int *)entry->unknown_00)[1] + y;
    offset_position.vz = ((int *)entry->unknown_00)[2] + z;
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
    height = Sbc2FindConnectedSurface(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        start_player->surface.surface = surface->surface;
        location = (BpStartLocation *)start_player->unknown_00;
        location->entry = (BpRenderEntry *)&gSbc2RenderEntries[surface->surface];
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

// FUNCTION: SBC2.BIN:0x8006AAF0
int Sbc2IsVoiceActive(unsigned long voice_bit)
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

// FUNCTION: SBC2.BIN:0x8006AB50
int Sbc2QueueAvailableVoice(int sample_index)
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

// FUNCTION: SBC2.BIN:0x8006AB94
void Sbc2QueueCommentary(int sample_index)
{
    if (sample_index >= 0) {
        QueueVoiceSample(0x10000, sample_index);
    }
}

// FUNCTION: SBC2.BIN:0x8006ABBC
int Sbc2CalculateTrickScore(Sbc2ScorePlayer *score_player, BpScore *score)
{
    BpScoreLimit *limit = &score_player->limit;
    BpScoreMotion *motion = &score_player->motion;
    int *position = score_player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    Sbc2ScorePlayer *move_player;

    if (score_player->motion.heading_active) {
        angle = ratan2(score_player->velocity.vx, score_player->velocity.vz);
        value = (int)((unsigned int)(score_player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *(unsigned short *)((unsigned long)gSbc2HeadingBonuses +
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
                move_player = (Sbc2ScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *(int *)((unsigned long)gSbc2TrickScoreTable + result * sizeof(int));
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
    score->height_bonus = gSbc2HeightBonuses[value];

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
        Sbc2CombineTrickBonuses(score);
    }
    return Sbc2SumTrickBonuses(score);
}

// FUNCTION: SBC2.BIN:0x8006AF5C
void Sbc2CombineTrickBonuses(BpScore *score)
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

// FUNCTION: SBC2.BIN:0x8006AFEC
int Sbc2SumTrickBonuses(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: SBC2.BIN:0x8006B044
int Sbc2DetectMoveInput(Sbc2MovePlayer *move_player)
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
                        if (detected_move_id == gSbc2MoveAliases[alias].id) {
                            allowed[value++] = gSbc2MoveAliases[alias].alias;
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
                    direction_mask = gSbc2L1Mask | gSbc2L2Mask | gSbc2R1Mask | gSbc2R2Mask;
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

// FUNCTION: SBC2.BIN:0x8006B2B4
void Sbc2UpdateInputOffsets(SbcInputPlayer *input_player, unsigned int side)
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
        held = buttons & ((unsigned int)gSbc2CrossMask << (side << 4));
    } else {
        held = 0;
    }
    {
        SbcInputResults result_y = {0, 0};
        SbcInputResults result_x = {0, 0};
        result_y.first = Sbc2AdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)gSbc2RightMask << (side << 4)),
            buttons & ((unsigned int)gSbc2LeftMask << (side << 4)), held);
        result_x.first = Sbc2AdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)gSbc2UpMask << (side << 4)),
            buttons & ((unsigned int)gSbc2DownMask << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = Sbc2AdjustInputOffset(second_y, y,
            buttons & ((unsigned int)gSbc2RightMask << (side << 4)),
            buttons & ((unsigned int)gSbc2LeftMask << (side << 4)), held);
        result_x.second = Sbc2AdjustInputOffset(second_x, x,
            buttons & ((unsigned int)gSbc2UpMask << (side << 4)),
            buttons & ((unsigned int)gSbc2DownMask << (side << 4)), held);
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

// FUNCTION: SBC2.BIN:0x8006B4FC
int Sbc2AdjustInputOffset(BpResetEntry *reset_entry, int amount, unsigned int positive_input,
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

// FUNCTION: SBC2.BIN:0x8006B630
void Sbc2ResetMotionHistory(Sbc2MotionPlayer *motion_player)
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

// FUNCTION: SBC2.BIN:0x8006B664
void Sbc2InitializeHudPolygon(int hud_mode)
{
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        gSbc2HudPolygonState = -1;
    } else {
        gSbc2HudPolygonState = 0;
    }

    __builtin_memcpy(gSbc2HudTimeText, gSbc2HudTimeTemplate, sizeof(gSbc2HudTimeTemplate));
    gSbc2HudPolygonFrame = 0;
    gSbc2HudTimeText[4] = '"';

    SetPolyFT4(&gSbc2HudPolygon);
    gSbc2HudPolygon.r0 = 128;
    gSbc2HudPolygon.g0 = 128;
    gSbc2HudPolygon.b0 = 128;
    gSbc2HudPolygon.clut = GetClut(816, 464);
    gSbc2HudPolygon.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    gSbc2HudPolygon.v0 = 0;
    gSbc2HudPolygon.v1 = 0;
    gSbc2HudPolygon.v2 = 47;
    gSbc2HudPolygon.v3 = 47;
    texture_u = texture_index * texture_stride;
    gSbc2HudPolygon.u0 = texture_u;
    gSbc2HudPolygon.u1 = texture_u + 47;
    gSbc2HudPolygon.u2 = texture_u;
    gSbc2HudPolygon.u3 = texture_u + 47;
}

// FUNCTION: SBC2.BIN:0x8006B7A8
int Sbc2DrawDistanceIndicator(GsOT *ordering_table, SbcHeadingPlayerView *heading_player_view, unsigned int draw, int screen_x, int screen_y)
{
    BpDistancePlayer *distance_player = (BpDistancePlayer *)heading_player_view;
    GsOT_TAG *ordering_tag = &ordering_table->org[4];
    int distance;
    int display_distance;
    int number_x = screen_x + 88;
    int number_y = screen_y + 80;

    distance = Sbc2GetFixedPlanarLength((short)(distance_player->x - distance_player->previous_x),
                             (short)(distance_player->z - distance_player->previous_z));
    display_distance = (distance * 108000) / 170500;
    display_distance = (display_distance * 100) / 110;
    display_distance = (display_distance * 100) / 160;
    if (draw != 0) {
        Sbc2DrawDistanceDigits(ordering_tag, display_distance, number_x, number_y);
        Sbc2DrawDistanceIcon(ordering_tag, screen_x + 112, number_y);
    }
    return distance;
}

// FUNCTION: SBC2.BIN:0x8006B8FC
void Sbc2DrawHudDigits(GsOT *ordering_table, unsigned int number, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    number /= 1000;
    y_offset -= 104;
    if (number > 99) {
        number = 99;
    }
    Sbc2DrawFixedDigits(ordering_tag, number, x_offset, y_offset, 2);
}

// FUNCTION: SBC2.BIN:0x8006B950
void Sbc2DrawConditionalHudIcon(GsOT *ordering_table, int mode_changed)
{
    if (gSbc2HudIconVisible != 0) {
        Sbc2DrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --gSbc2HudIconTimer == 0) {
        gSbc2HudIconTimer = 10;
        gSbc2HudIconVisible = -(gSbc2HudIconVisible == 0);
    }
}

// FUNCTION: SBC2.BIN:0x8006B9D0
int Sbc2SlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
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
    Sbc2DrawPositionedIcon(ordering_table, position + x, y - 52);
    return position;
}

// FUNCTION: SBC2.BIN:0x8006BA38
void Sbc2DrawSurfaceMarker(GsOT *ordering_table, SbcRenderObjectView *player, int depth_shift)
{
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    long depth_cue, gte_flags;
    BpSurfaceState *surface = &((Sbc2SurfaceMotionPlayer *)player)->previous;
    int *position = &surface->x;
    int selected = ((Sbc2SurfaceMotionPlayer *)player)->query.word_18;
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
    vertex_3 = gSbc2MarkerVertex;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    quad = (POLY_FT4 *)gPacketCursor;
    *quad = gSbc2HudPolygon;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((Sbc2SurfaceMotionPlayer *)player)->query.height;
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

// FUNCTION: SBC2.BIN:0x8006BCA8
int Sbc2DrawRotatingPlayerPreview(GsOT *ordering_table, int *timer, int inactive, SbcRenderPlayer *render_player,
                  int object_address, int previous_angle, int show, int depth_shift)
{
    GsRVIEW2 camera_view;
    MATRIX matrix;
    VECTOR scale;
    SbcCameraSetup *camera = (SbcCameraSetup *)render_player->view;
    int state = camera->state;
    int previous_state = render_player->view->unknown_02;
    int *position = &render_player->motion.camera_x;
    int full_size = 0;
    int step, maximum;
    SbcRenderLinks *node;
    int *target;
    int angle;
    GsCOORDINATE2 *coordinate;
    int size;

    camera_view.vpx = 0;
    camera_view.vpy = 0;
    camera_view.vpz = 512;
    camera_view.vrx = 0;
    camera_view.vry = 0;
    camera_view.vrz = 0;
    camera_view.rz = 0;
    camera_view.super = 0;
    /* The original clears the flag even with the world parent at address zero. */
    camera_view.super->flg = 0;
    GsSetProjection(400);
    GsSetRefView2(&camera_view);

    maximum = ((Sbc2SurfaceMotionPlayer *)render_player)->previous.surface;
    for (step = 0; step < 3; step++) {
        short link = ((Sbc2HudRouteView *)render_player)->links[step];
        maximum = maximum < link ? link : maximum;
    }
    node = &gSbc2RenderEntries[maximum];
    for (step = 0; step < 3; step++) {
        short link_2 = node->links[step];
        maximum = maximum < link_2 ? link_2 : maximum;
    }
    node = &gSbc2RenderEntries[maximum];
    for (step = 0; step < 3; step++) {
        short link_3 = node->links[step];
        maximum = maximum < link_3 ? link_3 : maximum;
    }
    node = gSbc2RenderEntries + maximum;
    target = (int *)node->unknown_00;
    angle = ratan2(position[0] - target[0], position[2] - target[2]) - camera->rotation.vy;
    if (state == 1 || state == 5) {
        if (((Sbc2BoardPlayer *)render_player)->reverse == 0) {
            angle -= ((Sbc2BoardPlayer *)render_player)->heading;
        } else {
            int reversed = angle + 0x800;
            angle = reversed - ((Sbc2BoardPlayer *)render_player)->heading;
        }
    }
    angle = (-angle << 20) >> 20;
    if (state != previous_state) {
        previous_angle = angle;
    }
    /* Reuse the route maximum and loop step to bound the signed 12-bit turn. */
    maximum = 91;
    step = ((angle - previous_angle) << 20) >> 20;
    if (step > maximum) {
        angle = previous_angle + maximum;
    } else if (step < -maximum) {
        angle = previous_angle - maximum;
    }
    angle = (angle << 20) >> 20;

    coordinate = ((GsDOBJ2 *)object_address)->coord2;
    coordinate->coord = gIdentityMatrix;
    RotMatrixZ(angle, &coordinate->coord);
    RotMatrixX(0x288, &coordinate->coord);
    coordinate->flg = 0;
    GsGetLw(coordinate, &matrix);
    GsSetLightMatrix(&matrix);
    if (*timer > 0) {
        size = *timer * 352;
        if (size > 4096) {
            size = 4096;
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
    GsSortObject4((GsDOBJ2 *)object_address, ordering_table, depth_shift, (u_long *)0x1F800000 + gSbc2ScratchOffset);

    if (!inactive) {
        if (show == -1) {
            if (full_size != -1) {
                if (*timer < 30) {
                    (*timer)++;
                }
            } else {
                *timer = 30;
            }
        } else {
            (*timer)--;
        }
    }
    GsSetProjection(camera->projection);
    return angle;
}

// FUNCTION: SBC2.BIN:0x8006C08C
void Sbc2DrawScoreBreakdown(GsOT *ordering_table, BpScore *score, int *timer, int paused, int duration)
{
    SbcScoreLines lines;
    TILE tile;
    DR_MODE draw_mode;
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    BpFont *font = &gSbc2Fonts[gSbc2HudFont];
    int height = gSbc2Fonts[gSbc2HudFont].advance_y;
    unsigned char red = font->sprite.r0;
    unsigned char green = font->sprite.g0;
    unsigned char blue = font->sprite.b0;
    short brightness;
    int count;
    int line_index;
    int screen_x;
    int screen_y;

    if (*timer < 0) {
        return;
    }
    if (*timer < duration / 2) {
        brightness = *timer * 10;
    } else {
        brightness = (duration - *timer) * 10;
    }
    if (brightness > 128) {
        brightness = 128;
    }
    if (brightness < 0) {
        brightness = 0;
    }

    Sbc2SetFontStyle(gSbc2HudFont, -1, 128, 128, 128);
    for (line_index = 0; line_index < 2; line_index++) {
        lines.widths[line_index] = Sbc2FormatScoreLine(score, lines.text[line_index], line_index);
    }
    if (lines.widths[0] + lines.widths[1] >= 34) {
        count = 2;
    } else {
        count = 1;
        if (lines.widths[1]) {
            if (lines.widths[0]) {
                strcat(lines.text[0], gSbc2ScoreSeparator);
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
        Sbc2DrawTextAt(&ordering_table->org[3], gSbc2HudFont, lines.text[line_index], screen_x, screen_y, 0);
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
        Sbc2AppendDrawModeCopy(ordering_tag, &draw_mode);
    }

    Sbc2SetFontStyle(gSbc2HudFont, 0, red, green, blue);
    if (!paused) {
        if (*timer < duration) {
            (*timer)++;
        } else {
            *timer = -1;
        }
    }
}

// FUNCTION: SBC2.BIN:0x8006C484
int Sbc2FormatScoreLine(BpScore *score, char *text, int line_mode)
{
    char degrees[16];
    int value;

    text[0] = '\0';
    if (line_mode == 0) {
        if (score->reverse && (*(int *)score->rotations || score->move_index[0] >= 0)) {
            __builtin_memcpy(text, gSbc2FakiePrefix, sizeof(gSbc2FakiePrefix));
        }
        if (score->reverse_bonus) {
            strcat(text, gSbc2BacksidePrefix);
        }
        if (score->rotations[1]) {
            value = score->rotations[1] < 0;
            if (score->rotations[0]) {
                value += 2;
                if (score->combined_flag) {
                    value += 2;
                }
            }
            strcat(text, gSbc2TrickSuffixes[value]);
        }
        value = score->rotations[0];
        if (value) {
            if (value < 0) {
                value = -value;
            }
            sprintf(degrees, gSbc2DegreesFormat, value * 180);
            strcat(text, degrees);
        }
    } else {
        value = score->move_index[0];
        if (value >= 0) {
            strcpy(text, gSbc2TrickNames[value]);
        }
        value = score->move_index[1];
        if (value >= 0) {
            strcat(text, gSbc2TrickConnector);
            strcat(text, gSbc2TrickNames[value]);
        }
    }

    value = strlen(text);
    while (value && text[value - 1] == ' ') {
        text[value - 1] = '\0';
        value--;
    }
    return value;
}

// FUNCTION: SBC2.BIN:0x8006C684
void Sbc2DrawAnimatedBanner(GsOT *ordering_table, int *animation_counter, int mode_changed)
{
    gPacketCursor = Sbc2AppendAnimatedBanner(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: SBC2.BIN:0x8006C6C0
void Sbc2DrawToggledBackground(GsOT *ordering_table, int unused_argument, int *counter, int inactive, int background_variant)
{
    gPacketCursor = Sbc2AppendToggledBackground(&ordering_table->org[3], gPacketCursor, counter, background_variant == 1, inactive);
}

// FUNCTION: SBC2.BIN:0x8006C704
void Sbc2DrawAnnouncement(GsOT *ordering_table, int announcement_mode, int *animation_counter, int animation_paused, int announcement_value)
{
    gPacketCursor = Sbc2AppendNumberBanner(&ordering_table->org[3], gPacketCursor, announcement_mode, animation_counter, animation_paused, announcement_value);
}

// FUNCTION: SBC2.BIN:0x8006C754
void Sbc2DrawMenuTransition(GsOT *ordering_table, int *animation_counter, int animation_paused)
{
    gPacketCursor = Sbc2AppendResultTransition(ordering_table->org, gPacketCursor, animation_counter, animation_paused);
}

// FUNCTION: SBC2.BIN:0x8006C790
void Sbc2DrawAnimatedBackground(GsOT *ordering_table, int *animation_counter, int mode_changed)
{
    gPacketCursor = Sbc2AppendAnimatedBackground(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: SBC2.BIN:0x8006C7CC
void Sbc2DrawHudGauge(GsOT *ordering_table, int gauge_value, int gauge_mode, int x_offset, int y_offset)
{
    Sbc2DrawGaugeQuads(&ordering_table->org[3], gauge_value, gauge_mode, x_offset - 0x84, y_offset + 0x50);
    Sbc2DrawGaugeIcons(ordering_table, x_offset, y_offset);
}

// FUNCTION: SBC2.BIN:0x8006C830
int Sbc2TestPlayerVisibility(GsOT *ordering_table, SbcRenderPlayer *render_player, int depth_shift, int limit)
{
    SVECTOR point;
    SVECTOR screen;
    long depth_cue, gte_flags;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&screen, 0, sizeof(screen));
    screen.vx = 0;
    screen.vy = -((Sbc2PlayerReset *)render_player)->word_4908;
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

// FUNCTION: SBC2.BIN:0x8006C934
void Sbc2DrawAngleIndicator(GsOT *ordering_table, SbcRenderMarker *marker, int frozen, int duration, int angle, int unused_argument)
{
    int scale;

    if (marker->unknown_00 >= 0) {
        if (marker->unknown_00 < duration) {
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
            Sbc2DrawOffsetIcon(ordering_table, scale / 1024);
        }
        if (frozen == 0) {
            ++marker->unknown_00;
            if (marker->unknown_00 >= (duration << 1)) {
                marker->unknown_00 = 0;
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x8006C9F0
void Sbc2DrawRunSplits(GsOT *ordering_table, int *times, int stage, int score_addr, int count,
                   int delta_x, int delta_y, int display_mode, int penalty)
{
    BpRunScore *scores = (BpRunScore *)score_addr;
    int time_index;
    int screen_x, screen_y;
    int split = stage;
    int total;
    int left = -152;

    if (stage > 3) split = 3;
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
            for (time_index = 0; time_index < count; time_index++) {
                total += scores[time_index].score.total;
            }
            break;
        case 4:
            for (time_index = 0; time_index < count; time_index++) {
                total += scores[time_index].score.total;
            }
            total = Sbc2CalculateRunScore(gSbc2Selection->selection, total, times[split] - times[0], penalty);
            break;
        }
        Sbc2DrawScoreDigits(ordering_table, left + delta_x - 8, delta_y - 31, total, -1);
        Sbc2DrawSplitIcon(ordering_table, left + delta_x, delta_y - 44, display_mode);
        break;
    default:
        Sbc2DrawTimeSprites(ordering_table, screen_x + delta_x, screen_y + delta_y, times[split] - times[0]);
        screen_x = left + 28;
        screen_y += 13;
        for (time_index = 0; time_index < 3; time_index++) {
            if (time_index < split - 1 || stage > 3) {
                Sbc2DrawTimeText(ordering_table, screen_x, screen_y, times[time_index + 1] - times[time_index]);
            } else if (time_index < split) {
                Sbc2DrawTimeText(ordering_table, screen_x, screen_y, times[time_index + 1] - times[time_index]);
            } else {
                Sbc2DrawTextAt(&ordering_table->org[3], gSbc2DigitFont, gSbc2HudTimeText, screen_x, screen_y, 0);
            }
            screen_y += 9;
        }
        Sbc2DrawSplitIcon(ordering_table, left, screen_y, display_mode);
        break;
    }
    split--;
    if (display_mode != -1) {
        if (split < 0) split = 0;
        Sbc2DrawTimePair(ordering_table, 76, -83, gSbc2CurrentGameRecord->words[3], gSbc2CurrentGameRecord->words[split],
                      gSbc2CurrentGameRecord->words[12]);
        Sbc2DrawSelectedIcon(ordering_table, stage);
    }
}

// FUNCTION: SBC2.BIN:0x8006CCC4
void Sbc2DrawAnimatedValue(GsOT *ordering_table, int *animation_counter, int frozen, int number)
{
    int frame = *animation_counter;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    Sbc2DrawAnimatedDigits(ordering_table, -152, 88, number, frame / 6);
    *animation_counter = frame;
}

// FUNCTION: SBC2.BIN:0x8006CD54
void Sbc2DrawSlidingCounter(GsOT *ordering_table, int *counter, int mode_changed, int counter_value, int direction)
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
        sprintf(text, gSbc2CounterFormat, counter_value);
        Sbc2SetFontStyle(gSbc2HudFont, 0, 96, 96, 0);
        Sbc2DrawTextAt(&ordering_table->org[3], gSbc2HudFont, text, screen_x, screen_y, 0);
        Sbc2SetFontStyle(gSbc2HudFont, 0, 128, 128, 128);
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

// FUNCTION: SBC2.BIN:0x8006CEA8
void Sbc2DrawCourseProgress(GsOT *ordering_table, short *progress)
{
    int selection = gSbc2Selection->selection;
    DVECTOR origin;
    DVECTOR size;
    DVECTOR marker;
    Sbc2MarkerColors colors;
    DR_MODE draw_mode;
    TILE *tile;
    int width;
    int layer = 3;
    int player_index;
    int offset;
    int blink;

    origin.vx = -144;
    origin.vy = -104;
    size.vx = 112;
    size.vy = 13;
    marker.vx = 4;
    marker.vy = 4;
    colors = gSbc2ProgressColors;
    tile = (TILE *)gPacketCursor;
    width = size.vx - marker.vx;
    player_index = VSync(-1) % 30 - 15;
    blink = -(player_index > 0);
    for (player_index = 0; player_index < 8; player_index++) {
        if (player_index != 0 || blink) {
            Sbc2MarkerProgress *rider = &((Sbc2MarkerProgress *)progress)[player_index];
            int rank = rider->rank;

            offset = width * Sbc2ScaleCourseProgress(selection, rider->node) / 255;
            ((GsOT_TAG *)tile)->num = 3;
            tile->code = 0x60;
            tile->w = marker.vx;
            tile->h = marker.vy;
            tile->r0 = colors.entries[rank].r;
            tile->g0 = colors.entries[rank].g;
            tile->b0 = colors.entries[rank].b;
            tile->x0 = origin.vx + offset;
            tile->y0 = origin.vy + rank + 1;
            ((GsOT_TAG *)tile)->p = ordering_table->org[layer].p;
            ordering_table->org[layer].p = (unsigned long)tile;
            tile++;
            layer++;
        }
    }
    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->x0 = origin.vx;
    tile->y0 = origin.vy;
    tile->w = size.vx;
    tile->h = size.vy;
    tile->r0 = 255;
    tile->g0 = 255;
    tile->b0 = 255;
    tile->code |= 2;
    ((GsOT_TAG *)tile)->p = ordering_table->org[layer].p;
    ordering_table->org[layer].p = (unsigned long)tile;
    tile++;
    gPacketCursor = (PACKET *)tile;
    SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 0, 0, 0), 0);
    Sbc2AppendDrawModeCopy(&ordering_table->org[layer], &draw_mode);

    player_index = origin.vx - 8;
    offset = origin.vy + (size.vy - 8) / 2;
    Sbc2SetFontColor(gSbc2DigitFont, 32, 255, 32);
    Sbc2DrawTextAt(&ordering_table->org[3], gSbc2DigitFont, gSbc2StartLabel, player_index, offset, 0);
    player_index = origin.vx + size.vx;
    Sbc2SetFontColor(gSbc2DigitFont, 32, 32, 255);
    Sbc2DrawTextAt(&ordering_table->org[3], gSbc2DigitFont, gSbc2FinishLabel, player_index, offset, 0);
    Sbc2SetFontColor(gSbc2DigitFont, 128, 128, 128);
}

// FUNCTION: SBC2.BIN:0x8006D324
void Sbc2OrientCourseVectors(int course, int direction)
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
    gSbc2CoursePointTolerance = limit;

    switch (course) {
    case 3:
        gSbc2CoursePointLists[0] = gSbc2CoursePointsA;
        gSbc2CoursePointCounts[0] = 2;
        gSbc2CoursePointCounts[1] = 0;
        gSbc2CoursePointListCount = 1;
        break;
    case 5:
        gSbc2CoursePointLists[0] = gSbc2CoursePointsB;
        gSbc2CoursePointLists[1] = gSbc2CoursePointsC;
        gSbc2CoursePointCounts[1] = 6;
        gSbc2CoursePointCounts[0] = course;
        gSbc2CoursePointListCount = 2;
        break;
    case 9:
        gSbc2CoursePointLists[0] = gSbc2CoursePointsD;
        gSbc2CoursePointCounts[0] = 3;
        gSbc2CoursePointCounts[1] = 0;
        gSbc2CoursePointListCount = 1;
        break;
    case 15:
        gSbc2CoursePointLists[0] = gSbc2CoursePointsE;
        gSbc2CoursePointLists[1] = gSbc2CoursePointsF;
        gSbc2CoursePointCounts[0] = 4;
        gSbc2CoursePointCounts[1] = 2;
        gSbc2CoursePointListCount = 2;
        break;
    default:
        gSbc2CoursePointCounts[0] = 0;
        gSbc2CoursePointCounts[1] = 0;
        gSbc2CoursePointListCount = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < gSbc2CoursePointListCount; list++) {
            for (point = 0; point < gSbc2CoursePointCounts[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)gSbc2CoursePointLists[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x8006D538
void Sbc2UpdateCourseProgress(Sbc2CoursePlayer *course_player)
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
    Sbc2ClearCollisionCache();
    previous_surface_state = &course_player->previous;
    current_surface_state = &course_player->current;
    query = &course_player->query;
    course_player->event = 0;

    if (course_state == 0) {
        if (previous_surface_state->word_50 == -2 && !previous_surface_state->mode && !active && !input) {
            int segment;

            delta = previous_surface_state->surface;
            for (course_index = 0; course_index < gSbc2CoursePointListCount; course_index++) {
                if (gSbc2CoursePointLists[course_index][0].index <= delta &&
                    delta <= gSbc2CoursePointLists[course_index][gSbc2CoursePointCounts[course_index] - 1].index) {
                    segment = Sbc2FindCourseSegment(course_player, gSbc2CoursePointLists[course_index],
                                            (VECTOR *)&previous_surface_state->x, course_index, delta);
                    if (segment >= 0) {
                        course_player->list = course_index;
                        course_player->segment = segment;
                        break;
                    }
                }
            }
            if (course_index < gSbc2CoursePointListCount) {
                start_vector = &gSbc2CoursePointLists[course_player->list][course_player->segment].position;
                end_vector = &gSbc2CoursePointLists[course_player->list][course_player->segment + 1].position;
                course_angle = ratan2(end_vector->vx - start_vector->vx, end_vector->vz - start_vector->vz);
                delta = (course_angle - direction) << 20 >> 20;
                course_index = delta > 0 ? -1 : 1;
                delta = delta < 0 ? -delta : delta;
                if (delta <= 0x155) {
                    delta = (course_angle - course_player->heading) << 20 >> 20;
                    delta = delta < 0 ? -delta : delta;
                    delta = delta > 0x400 ? 0x800 - delta : delta;
                    if (delta >= 0x155) {
                        course_state = Sbc2ProjectOntoSegment(start_vector, end_vector, (VECTOR *)&previous_surface_state->x,
                                              (VECTOR *)&current_surface_state->x);
                    } else if (!course_player->action) {
                        unsigned int pressed_buttons = (buttons ^ old_buttons) & buttons;
                        if ((pressed_buttons & gSbc2L1Mask) || (pressed_buttons & gSbc2R1Mask)) {
                            course_state = Sbc2ProjectOntoSegment(start_vector, end_vector, (VECTOR *)&previous_surface_state->x,
                                                  (VECTOR *)&current_surface_state->x);
                            if (course_state == 3) {
                                if (pressed_buttons & gSbc2L1Mask) {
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
        start_vector = &gSbc2CoursePointLists[course_player->list][course_player->segment].position;
        end_vector = &gSbc2CoursePointLists[course_player->list][course_player->segment + 1].position;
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
            if (buttons & gSbc2LeftMask) {
                if (course_index < 0)
                    delta--;
                else
                    delta = -1;
            } else if (buttons & gSbc2RightMask) {
                if (course_index > 0)
                    delta++;
                else
                    delta = 1;
            } else if (!delta) {
                if (old_buttons & gSbc2LeftMask)
                    delta = -1;
                else if (old_buttons & gSbc2RightMask)
                    delta = 1;
            }
            course_index += delta;
            course_player->balance = course_index;
        }

        course_player->course_angle = course_angle;
        delta = Sbc2ComputeProjectedHeading(start_vector, end_vector, (VECTOR *)&current_surface_state->x, (VECTOR *)&current_surface_state->x, speed);
        course_player->speed = speed;
        course_player->velocity.vx = (speed >> 6) * (rsin(delta) >> 6);
        course_player->velocity.vz = (speed >> 6) * (rcos(delta) >> 6);
        Sbc2FindConnectedSurface((VECTOR *)&current_surface_state->x, current_surface_state->surface, current_surface_state, 0);
        if (current_surface_state->surface >= 0) {
            delta = Sbc2FindConnectedSurface((VECTOR *)&current_surface_state->x, current_surface_state->surface, query, 1);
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
            Sbc2CheckBarrierImpact(course_player, (VECTOR *)&previous_surface_state->x, (VECTOR *)&current_surface_state->x, current_surface_state->height);
            Sbc2CheckCourseCrossings(course_player, (VECTOR *)&previous_surface_state->x, (VECTOR *)&current_surface_state->x);
        } else {
            query->word_18 = 0;
            *current_surface_state = *previous_surface_state;
        }

        if (current_surface_state->x == end_vector->vx && current_surface_state->z == end_vector->vz) {
            if (!current_surface_state->mode && course_player->segment < gSbc2CoursePointCounts[course_player->list] - 2)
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
        func_8006DF3C(course_player, course_player->status);
    }
    course_player->previous_event = course_player->event;
    course_player->current.surface = current_surface_state->surface;
    course_player->location.entry = (BpRenderEntry *)&gSbc2RenderEntries[current_surface_state->surface];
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

// FUNCTION: SBC2.BIN:0x8006DE2C
int Sbc2FindCourseSegment(Sbc2CoursePlayer *course_player, BpCoursePoint *points, VECTOR *position,
                  int list, int course_index)
{
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (gSbc2CoursePointCounts[list] - 1 > 0) {
        do {
            if (points[segment].index <= course_index && course_index <= points[segment + 1].index) {
                matched = Sbc2ProjectOntoSegment(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < gSbc2CoursePointCounts[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: SBC2.BIN:0x8006EF60
unsigned int Sbc2FindSurfaceTriangle(BpModelObject *model_object, SVECTOR *point, BpSurfaceState *surface)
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

// FUNCTION: SBC2.BIN:0x8006FB68
int Sbc2CheckEntryCollision(Sbc2CoursePlayer *course_player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    SbcRenderLinks *entry = &gSbc2RenderEntries[entry_index];
    BpCollisionEntries entries = {entry_index, entry->links[0], entry->links[1],
                                 entry->links[2]};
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
            entry = &gSbc2RenderEntries[candidate_index];
            local_start.vx = start_vector->vx - ((int *)entry->unknown_00)[0];
            local_start.vy = start_vector->vy - ((int *)entry->unknown_00)[1];
            local_start.vz = start_vector->vz - ((int *)entry->unknown_00)[2];
            local_end.vx = end_vector->vx - ((int *)entry->unknown_00)[0];
            local_end.vy = end_vector->vy - ((int *)entry->unknown_00)[1];
            local_end.vz = end_vector->vz - ((int *)entry->unknown_00)[2];
            switch (collision_mode) {
            case 0: {
                SVECTOR *segment_start = &local_start;

                geometry = (*(BpCollisionModel **)(entry->unknown_12 + 0xE))->geometry;
                distance = Sbc2IntersectCollisionGeometry(geometry, segment_start, &local_end,
                                         &hit_starts[candidate_slot], &hit_ends[candidate_slot], 1);
                if (distance >= 0 && best < distance) {
                    best = distance;
                    selected = candidate_slot;
                }
                surface = *(short *)((char *)course_player + 0x730);
                break;
            }
            case 1:
                geometry = 0;
                model = *(BpCollisionModel **)(entry->unknown_12 + 0x1A);
                if (model != 0) {
                    geometry = model->geometry;
                }
                if (geometry != 0) {
                    distance = Sbc2IntersectCollisionGeometry(geometry, &local_start, &local_end,
                                             &hit_starts[candidate_slot], &hit_ends[candidate_slot], 0);
                    if (distance >= 0 && (best < 0 || distance < best)) {
                        best = distance;
                        selected = candidate_slot;
                    }
                    surface = *(short *)((char *)course_player + 0x732);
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
            Sbc2DeflectPlayerVelocity(course_player, &movement, &edge, surface);
            break;
        default:
            Sbc2ApplyImpactResponse(course_player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: SBC2.BIN:0x8006FEC0
int Sbc2IntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start_vector, SVECTOR *end_vector,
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
                if (Sbc2IntersectShortEdges(triangle[edge_index], triangle[edge_index + 1], start_vector, end_vector, &hit) == -1) {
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
                if (Sbc2IntersectShortEdges(triangle[edge_index + 1], triangle[edge_index], start_vector, end_vector, &hit) == -1) {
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

// FUNCTION: SBC2.BIN:0x800704D8
int Sbc2RefreshPlayerSurface(BpSurfacePlayer *surface_player)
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
    Sbc2FindConnectedSurface(&surface_player->position, surface_player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = (BpRenderEntry *)&gSbc2RenderEntries[surface];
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

// FUNCTION: SBC2.BIN:0x800705C4
int Sbc2FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int collision_mode)
{
    VECTOR local_position;
    SbcRenderLinks *entry;
    int surface_result;
    int neighbor_index;

    entry = &gSbc2RenderEntries[start];
    local_position = *position;
    surface_result = func_8006EC5C(&local_position, start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (entry->links[2 - neighbor_index] >= 0) {
                surface_result = func_8006EC5C(&local_position, entry->links[2 - neighbor_index], surface, collision_mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return surface_result;
}

// FUNCTION: SBC2.BIN:0x800706B8
void Sbc2GetSurfacePosition(BpSurfaceState *surface, VECTOR *position)
{
    SbcRenderLinks *entry;
    int normal_x, normal_y, normal_z;
    VECTOR squared;
    unsigned int length;
    int magnitude, scale_shift;
    int square_z;
    int dot;
    int delta_x, delta_y, delta_z;
    int denominator;

    entry = &gSbc2RenderEntries[surface->surface];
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
    dot = normal_x * (surface->offset.vx - (surface->x - ((int *)entry->unknown_00)[0]))
        + normal_y * (surface->offset.vy - (surface->y - ((int *)entry->unknown_00)[1]))
        + normal_z * (surface->offset.vz - (surface->z - ((int *)entry->unknown_00)[2]));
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

// FUNCTION: SBC2.BIN:0x80070914
void Sbc2TransformSurfaceDelta(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *transformed_delta)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    SbcRenderLinks *entry = &gSbc2RenderEntries[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    Sbc2GetSurfacePosition(&moved, &projected);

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

// FUNCTION: SBC2.BIN:0x80070AA8
unsigned int Sbc2CalculateSurfaceAngles(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int normal_x, normal_y, normal_z;
    SbcRenderLinks *entry = &gSbc2RenderEntries[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    normal_x = surface->normal[0];
    normal_y = surface->normal[1];
    normal_z = surface->normal[2];
    memset_800449E8((unsigned char *)&origin, 0, sizeof(origin));
    origin.vx = surface->x - ((int *)entry->unknown_00)[0];
    origin.vy = 0;
    origin.vz = surface->z - ((int *)entry->unknown_00)[2];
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

// FUNCTION: SBC2.BIN:0x80070D20
int Sbc2CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    SbcRenderLinks *entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    entry = &gSbc2RenderEntries[surface->surface];
    memset_800449E8((unsigned char *)&relative, 0, sizeof(relative));
    relative.vx = surface->x - ((int *)entry->unknown_00)[0];
    relative.vy = 0;
    relative.vz = surface->z - ((int *)entry->unknown_00)[2];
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

// FUNCTION: SBC2.BIN:0x80070F40
int Sbc2CheckSurfaceTransition(Sbc2CoursePlayer *course_player, BpSurfaceState *previous_surface_state, BpSurfaceState *current_surface_state)
{
    int surface_result = 0;
    VECTOR *start_vector = (VECTOR *)&previous_surface_state->x;
    VECTOR *end_vector = (VECTOR *)&current_surface_state->x;
    BpSurfaceState *query = &course_player->query;
    int entry_index = previous_surface_state->surface;
    int previous_state = previous_surface_state->word_50;
    SbcRenderLinks *entry = &gSbc2RenderEntries[entry_index];
    int offset = ((Sbc2PlayerReset *)course_player)->word_4908;
    int limit = gSbc2CoursePointTolerance;
    int height;
    int y;
    int neighbor_index;

    current_surface_state->word_50 = 0;
    query->kind = 0;
    query->x = 0;
    query->y = 0x800;
    query->z = 0;
    query->surface = -1;
    query->mode = 2;
    query->height = 0;
    query->word_18 = 0;
    query->word_54 = 0;
    query->word_50 = 0;
    height = func_8006EC5C(end_vector, entry_index, query, 1);
    if (query->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (entry->links[neighbor_index] >= 0) {
                height = func_8006EC5C(end_vector, entry->links[neighbor_index], query, 1);
                if (query->surface >= 0) {
                    break;
                }
            }
        }
        if (query->surface < 0) {
            return surface_result;
        }
    }
    if (query->height >= current_surface_state->height) {
        current_surface_state->word_50 = -2;
    } else {
        y = end_vector->vy;
        if (current_surface_state->height < y) {
            y = current_surface_state->height;
        }
        if (previous_state == -2 || start_vector->vy < height) {
            query->word_18 = -1;
            current_surface_state->word_50 = -2;
        } else if (y - offset > height + limit) {
            current_surface_state->word_50 = -1;
        } else if (previous_surface_state->word_50 == 0) {
            surface_result = Sbc2CheckEntryCollision(course_player, start_vector, end_vector, entry_index, 1);
        } else {
            if (start_vector->vy - offset > height + limit) {
                surface_result = -1;
                course_player->velocity.vx = 0;
                course_player->velocity.vy = 0;
                course_player->velocity.vz = 0;
            }
            current_surface_state->word_50 = -1;
        }
    }
    return surface_result;
}

// FUNCTION: SBC2.BIN:0x8007118C
int Sbc2ProjectOntoSegment(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection)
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

// FUNCTION: SBC2.BIN:0x800713E8
int Sbc2ComputeProjectedHeading(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: SBC2.BIN:0x800716A4
void Sbc2BindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry)
{
    gSbc2RenderEntries = (SbcRenderLinks *)(scene + 8);
    gSbc2CourseVertices = (unsigned char *)geometry + geometry->offset_08;
    gSbc2CourseEdges = (unsigned char *)geometry + geometry->offset_0c;
    gSbc2CourseVertexCount = geometry->count_04;
    gSbc2CourseEdgeCount = geometry->count_06;
}

// FUNCTION: SBC2.BIN:0x800716F0
void Sbc2ResetCourseCollision(void)
{
    int side_index;
    SbcCourseRecord *course_record;

    side_index = 0;
    gSbc2CollisionCooldown = 0;
    gSbc2CourseStatus = gSbc2CourseStatusTable[gSbc2Selection->selection];
    course_record = gSbc2CourseStatus;
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    gSbc2CollisionState = 0;
    gSbc2LastCollisionIndex = -1;
    gSbc2CollisionFlags = 0;
    gSbc2PlayerHeading = 0;
    switch (gSbc2Selection->selection) {
    case 0:
        gSbc2FirstCourseTrigger = 1;
        gSbc2SecondCourseTrigger = 1;
        break;
    case 1:
        gSbc2FirstCourseTrigger = 1;
        gSbc2SecondCourseTrigger = 4;
        break;
    case 10:
        gSbc2FirstCourseTrigger = 3;
        gSbc2SecondCourseTrigger = 3;
        break;
    case 14:
        gSbc2FirstCourseTrigger = 76;
        gSbc2SecondCourseTrigger = 76;
        break;
    default:
        gSbc2FirstCourseTrigger = 1;
        gSbc2SecondCourseTrigger = 4;
        break;
    }
    Sbc2ClearCollisionCache();
}

// FUNCTION: SBC2.BIN:0x8007183C
unsigned short Sbc2CheckBarrierImpact(Sbc2CoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector, int height)
{
    VECTOR start_vertex, end_vertex, hit;
    SVECTOR movement, edge;
    SbcContactState *contact = (SbcContactState *)((char *)course_player + 0x734);
    BpRenderEntry *render_entry = course_player->location.entry;
    unsigned short *indices = *(unsigned short **)(render_entry->unknown_12 + 6);
    unsigned short count = *(unsigned short *)(render_entry->unknown_12 + 2);
    short mode = *(signed char *)((char *)course_player + 0x4926);
    int result = 0;
    int status_flag = 0;
    int state = *(int *)((char *)course_player + 0x48C0);
    int barrier_index, speed;

    movement.vx = current_vector->vx - previous_vector->vx;
    movement.vy = 0;
    movement.vz = current_vector->vz - previous_vector->vz;
    if (((Sbc2ForcePlayer *)course_player)->reverse == 0)
        ratan2(-movement.vx, -movement.vz);
    else
        ratan2(movement.vx, movement.vz);

    speed = Sbc2GetFixedPlanarLength(movement.vx, movement.vz) * 108000 / 170500;
    if (speed < gSbc2CollisionState && mode <= 0)
        gSbc2CollisionState = speed;

    for (barrier_index = 0; barrier_index < count; barrier_index++) {
        SbcCourseEdge *segment = &gSbc2CourseEdges[indices[barrier_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface;
        int collision_cache_index, status, limit;

        if (gSbc2CourseEffectIndex != -1) {
            edge_start = &gSbc2CourseVertices[segment->first];
            edge_end = &gSbc2CourseVertices[segment->second];
        } else {
            edge_start = &gSbc2CourseVertices[segment->second];
            edge_end = &gSbc2CourseVertices[segment->first];
        }
        surface = segment->surface;
        if (!result && segment->first == segment->second) {
            if (contact->timer && contact->edge == indices[barrier_index])
                continue;
            status = segment->first;
            for (collision_cache_index = 0; collision_cache_index < gSbc2CollisionCacheCount; collision_cache_index++) {
                if (status == gSbc2CollisionCache[collision_cache_index])
                    break;
            }
            if (collision_cache_index < gSbc2CollisionCacheCount)
                continue;
            start_vertex.vx = edge_start->x;
            start_vertex.vy = height;
            start_vertex.vz = edge_start->z;
            status = Sbc2MeasureSegmentOffset(course_player, previous_vector, current_vector, &start_vertex, surface);
            gSbc2CollisionCache[gSbc2CollisionCacheCount++] = segment->first;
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
            status = Sbc2IntersectWorldEdges(&start_vertex, &end_vertex, previous_vector, current_vector, &hit);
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
                Sbc2ApplyImpactResponse(course_player, &movement, &edge, surface);
                result = surface;
                break;
            case 6: case 76:
                start_vertex.vx = end_vertex.vx - start_vertex.vx;
                start_vertex.vy = 0;
                start_vertex.vz = end_vertex.vz - start_vertex.vz;
                edge.vx = start_vertex.vx;
                edge.vy = start_vertex.vy;
                edge.vz = start_vertex.vz;
                Sbc2DeflectPlayerVelocity(course_player, &movement, &edge, surface);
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
        int countdown = gSbc2CollisionCooldown;
        *(short *)((char *)course_player + 0x48C8) = status_flag;
        *(int *)((char *)course_player + 0x48C0) = state;
        if (countdown && mode <= 0)
            gSbc2CollisionCooldown = countdown - 1;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80071D74
void Sbc2CheckCourseCrossings(Sbc2CoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector)
{
    Sbc2EventPlayer *events = (Sbc2EventPlayer *)course_player;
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

    __builtin_memcpy(samples, gSbc2CrossingSamples, sizeof(samples));
    for (crossing_index = 0; crossing_index < count; crossing_index++) {
        SbcCourseEdge *segment = &gSbc2CourseEdges[indices[crossing_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface, index, scored_index;

        if (gSbc2CourseEffectIndex != -1) {
            edge_start = &gSbc2CourseVertices[segment->first];
            edge_end = &gSbc2CourseVertices[segment->second];
        } else {
            edge_start = &gSbc2CourseVertices[segment->second];
            edge_end = &gSbc2CourseVertices[segment->first];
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
            index = Sbc2IntersectWorldEdges(&start_vertex, &end_vertex, previous_vector, current_vector, &hit);
            if (index == -1) {
                switch (surface) {
                case 49:
                    if (events->state == 1)
                        events->state++;
                    break;
                case 50:
                    if (events->state == 2)
                        events->state++;
                    break;
                case 52:
                    if (events->state == 3)
                        events->state++;
                    if (events->progress->limit < 0)
                        events->progress->limit = 0;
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
                            Sbc2ResetRunScore(&events->scores[slot]);
                            events->scores[slot].score.origin_x = previous_vector->vx;
                            events->scores[slot].score.origin_z = previous_vector->vz;
                            events->scores[slot].score.unknown_26 = 0;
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
                    switch (gSbc2Selection->selection) {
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
                                Sbc2QueueAvailableVoice(34);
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
                        gSbc2LastCollisionIndex = -1;
                        gSbc2CollisionState = 4096;
                    }
                    break;
                case 54:
                    if (!mode && volume) {
                        int offset = gSbc2CollisionFlags * sizeof(SbcCourseRecord);
                        SbcCourseRecord *course_record = (SbcCourseRecord *)(offset + (int)gSbc2CourseStatus);
                        if (course_record->value < gSbc2CollisionState && gSbc2LastCollisionIndex && course_record->active)
                            Sbc2QueueAvailableVoice(course_record->unknown_02);
                        gSbc2CourseStatus[gSbc2CollisionFlags].active = 0;
                        gSbc2CollisionFlags++;
                        if (gSbc2CollisionFlags > 1)
                            gSbc2CollisionFlags = 1;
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
                    if (mode <= 0 && --gSbc2CollisionFlags < 0)
                        gSbc2CollisionFlags = 0;
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = gSbc2FirstCourseTrigger;
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = gSbc2SecondCourseTrigger;
                    break;
                }
            }
            break;
        }
    }
    if (!events->current.mode)
        events->surface_value = Sbc2ApplyRiderTuning(&events->tuning, events->surface_mode);
    if (gSbc2CollisionCooldown && mode <= 0)
        gSbc2CollisionCooldown--;
}





// FUNCTION: SBC2.BIN:0x80072468
int Sbc2MeasureSegmentOffset(Sbc2CoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector,
                  VECTOR *point, int surface)
{
    VECTOR from_previous, from_current;
    SVECTOR movement, edge;
    VECTOR squares, normal;
    int distance, start_distance, line_distance;
    int outer, inner, height, top;
    int projection;
    int result, side, mode, sample;
    /* The same scratch values hold the lengths, projections and response terms. */
    long scalar;

    memset_800449E8((unsigned char *)&edge, 0, sizeof(edge));
    edge.vx = current_vector->vx - previous_vector->vx;
    edge.vy = 0;
    edge.vz = current_vector->vz - previous_vector->vz;
    movement = edge;
    memset_800449E8((unsigned char *)&normal, 0, sizeof(normal));
    normal.vx = movement.vz;
    normal.vy = 0;
    normal.vz = -movement.vx;
    squares = normal;
    height = point->vy;
    mode = ((Sbc2EventPlayer *)course_player)->mode;
    side = -1;
    sample = -1;
    result = 0;

    switch ((unsigned int)surface) {
    case 0x39:
        if (gSbc2Selection->selection == 9) {
            outer = 0x200;
            inner = 0x200;
            surface = 1;
        } else {
            outer = 0x300;
            inner = 0x100;
        }
        height -= 0xD00;
        break;
    case 0x3A:
        outer = 0x100;
        inner = 0x100;
        height -= 0xD00;
        if (gSbc2Selection->selection == 9)
            surface = 1;
        break;
    case 0x3B:
        outer = 0x600;
        inner = 0x300;
        height -= 0x2800;
        if (gSbc2Selection->selection == 9)
            surface = 1;
        break;
    case 0x3C:
        outer = 0x80;
        inner = 0x80;
        height -= 0xD00;
        break;
    default:
        goto done;
    }

    top = previous_vector->vy;
    if (top < current_vector->vy)
        top = current_vector->vy;
    scalar = 0;
    if (top < height) {
        distance = outer + 1;
    } else {
        distance = squares.vx * (point->vx - previous_vector->vx) +
                   squares.vz * (point->vz - previous_vector->vz);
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
            : : "r" (&squares) : "memory");
        scalar = SquareRoot0(squares.vx + squares.vz);
        if (scalar)
            distance /= scalar;
    }
    if (distance > outer || !scalar)
        goto done;

    line_distance = distance;
    from_previous.vx = point->vx - previous_vector->vx;
    from_previous.vy = 0;
    from_previous.vz = point->vz - previous_vector->vz;
    from_current.vx = point->vx - current_vector->vx;
    from_current.vy = 0;
    from_current.vz = point->vz - current_vector->vz;
    scalar = movement.vx * from_previous.vx + movement.vz * from_previous.vz;
    projection = movement.vx * from_current.vx + movement.vz * from_current.vz;
    if ((scalar > 0 && projection > 0) || (scalar < 0 && projection < 0)) {
        squares.vx = point->vx - current_vector->vx;
        squares.vz = point->vz - current_vector->vz;
        distance = squares.vx * (point->vx - current_vector->vx) +
                   squares.vz * (point->vz - current_vector->vz);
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
            : : "r" (&squares) : "memory");
        scalar = SquareRoot0(squares.vx + squares.vz);
        if (scalar)
            distance /= scalar;
    }
    if (distance > outer)
        goto done;

    squares.vx = point->vx - previous_vector->vx;
    squares.vz = point->vz - previous_vector->vz;
    start_distance = squares.vx * (point->vx - previous_vector->vx) +
               squares.vz * (point->vz - previous_vector->vz);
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
        : : "r" (&squares) : "memory");
    scalar = SquareRoot0(squares.vx + squares.vz);
    if (scalar)
        start_distance /= scalar;

    if (start_distance > inner && distance <= inner) {
        if (line_distance < inner / 4) {
            result = -2;
            edge.vx = movement.vz;
            edge.vy = 0;
            edge.vz = -movement.vx;
            scalar = 0;
        } else {
            result = -1;
            scalar = (short)(movement.vz / 3);
            projection = -movement.vx / 3;
            edge.vx = movement.vx + scalar * side;
            edge.vy = 0;
            edge.vz = movement.vz + projection * side;
            if (side < 0) {
                edge.vx = -edge.vx;
                edge.vz = -edge.vz;
            }
            scalar = ratan2(inner - line_distance, inner);
            scalar = scalar < 0 ? -scalar : scalar;
            if (scalar <= 0x400)
                scalar = scalar * 90 / 0x400 + 15;
            else
                scalar = (0x800 - scalar) * 90 / 0x400 + 15;
        }
        if (surface != 0x3C) {
            gSbc2PlayerHeading = scalar;
            Sbc2ApplyImpactResponse(course_player, &movement, &edge, surface);
            gSbc2PlayerHeading = 0;
        }
    } else if (start_distance > outer && gSbc2Selection->selection != 8) {
        sample = 31;
    }
    if (sample >= 0 && !mode)
        QueueSample(sample, ((Sbc2EventPlayer *)course_player)->volume);
done:
    return result;
}

// FUNCTION: SBC2.BIN:0x80072B94
void Sbc2ClearCollisionCache(void)
{
    int *entry;
    int cache_index;
    int empty;

    gSbc2CollisionCacheCount = 0;
    empty = -1;
    cache_index = 63;
    entry = &gSbc2CollisionCache[63];
    do {
        *entry = empty;
        cache_index--;
        entry--;
    } while (cache_index >= 0);
}

// FUNCTION: SBC2.BIN:0x80072BC4
int Sbc2IntersectBoundedEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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
    return func_8008A41C(start_vector, end_vector, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: SBC2.BIN:0x80072D28
int Sbc2IntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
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

// FUNCTION: SBC2.BIN:0x8007301C
int Sbc2IntersectShortEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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

// FUNCTION: SBC2.BIN:0x8007331C
void Sbc2ApplyImpactResponse(Sbc2CoursePlayer *course_player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short state = ((SbcRenderPlayer *)course_player)->view->state;
    int volume = ((Sbc2EventPlayer *)course_player)->volume;
    int mode = ((Sbc2EventPlayer *)course_player)->mode;
    int rank = ((Sbc2MarkerProgress *)((Sbc2EventPlayer *)course_player)->progress)->rank;
    Sbc2ImpactState *impact = (Sbc2ImpactState *)&((Sbc2PlayerReset *)course_player)->mode;
    Sbc2ImpactTable loss = gSbc2ImpactLosses;
    Sbc2ImpactTable thresholds = gSbc2ImpactThresholds;
    int angle, distance, edge_angle, movement_angle, speed, converted;
    int backwards, reflected, incidence, group, sample, degrees, effective_angle;
    int intensity, level, reaction, turn;

    if (((Sbc2ForcePlayer *)course_player)->reverse == 0)
        angle = ratan2(-movement->vx, -movement->vz);
    else
        angle = ratan2(movement->vx, movement->vz);
    angle = (int)((unsigned int)(angle - course_player->heading) << 20) >> 20;
    backwards = (angle < -1024 || angle > 1024) ? -1 : 0;

    angle = movement->vx;
    distance = angle * angle;
    angle = movement->vz;
    distance += angle * angle;
    distance = SquareRoot0(distance);
    distance *= 480;
    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    angle = course_player->velocity.vx >> 6;
    speed = angle * angle;
    angle = course_player->velocity.vz >> 6;
    speed = SquareRoot12(speed + angle * angle);

    angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    reflected = edge_angle - angle;
    incidence = __builtin_abs(angle);
    if (incidence > 1024)
        angle = 2048 - incidence;
    else
        angle = incidence;

    switch (surface) {
    case 5:
    case 7:
    case 29:
    case 34:
    case 35:
        if (gSbc2Selection->selection == 5) {
            group = 1;
            sample = 30;
            break;
        }
        /* fall through */
    case 3:
    case 9:
    case 10:
    case 27:
    case 30:
        group = 1;
        sample = 11;
        break;
    case 4:
        group = 2;
        sample = 30;
        break;
    case 11:
    case 12:
    case 28:
    case 31:
    case 33:
    case 57:
    case 58:
    case 59:
        group = 3;
        sample = 30;
        break;
    case 70:
        group = 4;
        sample = 12;
        break;
    case 1:
    case 2:
    default:
        group = 0;
        sample = 10;
        break;
    }

    if (sample >= 0 && !gSbc2CollisionCooldown) {
        if (!mode && state != 3) {
            QueueSample(sample, ((Sbc2EventPlayer *)course_player)->volume);
            gSbc2CollisionCooldown = 15;
        }
        sample = -1;
    }
    converted = distance * 36 / 10 * 17 / 0xB000;
    degrees = angle * 90 / 1024;
    effective_angle = gSbc2PlayerHeading;
    if (!effective_angle)
        effective_angle = degrees;
    intensity = (converted - 40) * 75 + (effective_angle - 15) * 100;
    for (level = 0; level < 3; level++) {
        if (intensity < thresholds.values[group][level])
            break;
    }
    switch (level) {
    case 0:
        reaction = 0;
        break;
    case 1:
        reaction = 1;
        break;
    case 2:
        reaction = 3;
        sample = 8;
        break;
    default:
        if (surface == 70) {
            reaction = 3;
            sample = 8;
        } else {
            reaction = 4;
            sample = 7;
        }
        break;
    }
    if (converted > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        reaction = 5;
    }
    if (effective_angle < 16 || converted < 40)
        reaction = 0;

    level = converted / 40;
    if (level > 2)
        level = 2;
    angle = degrees / 5;
    group = 9000 - angle * loss.values[group][level];
    if (group < 100)
        group = 100;

    if (level != 2) {
        if (degrees < 60)
            turn = level == 0 ? 1 : 2;
        else
            turn = 3;
    } else {
        turn = degrees < 45 ? 2 : 3;
    }
    switch (turn) {
    case 1:
        angle = course_player->heading;
        break;
    case 2:
    case 3:
        angle = reflected;
        if (turn == 3) {
            impact->timer = 90;
            angle -= 2048;
        }
        if (!((Sbc2ForcePlayer *)course_player)->reverse)
            angle -= 2048;
        if (backwards)
            angle -= 2048;
        break;
    }
    if (!impact->previous_event)
        course_player->heading = (int)((unsigned int)angle << 20) >> 20;

    angle = -1;
    switch (reaction) {
    case 0:
        break;
    case 1:
        impact->duration = incidence > 1024 ? -30 : 30;
        impact->input = impact->duration;
        angle = 45;
        break;
    case 2:
        impact->duration = incidence > 1024 ? -15 : 15;
        impact->input = impact->duration;
        angle = 45;
        break;
    case 3:
        if (!course_player->active) {
            course_player->active = 1;
            ((Sbc2PlayerReset *)course_player)->mode = incidence <= 1024 ? 2 : 1;
            ((Sbc2PlayerReset *)course_player)->deceleration = course_player->speed;
            if (*(short *)((SbcRenderPlayer *)course_player)->unknown_4920 && ((SbcRenderPlayer *)course_player)->view->state != 3)
                ((SbcHudPlayerView *)course_player)->value_cde++;
        }
        if (((Sbc2EventPlayer *)course_player)->volume)
            QueueSample(7, ((Sbc2EventPlayer *)course_player)->volume);
        angle = 45;
        break;
    case 4:
        if (!course_player->active) {
            course_player->active = 2;
            ((Sbc2PlayerReset *)course_player)->mode = 3;
            ((Sbc2PlayerReset *)course_player)->deceleration = course_player->speed;
            if (*(short *)((SbcRenderPlayer *)course_player)->unknown_4920 && ((SbcRenderPlayer *)course_player)->view->state != 3)
                ((SbcHudPlayerView *)course_player)->value_cde++;
        }
        if (((Sbc2EventPlayer *)course_player)->volume)
            QueueSample(8, ((Sbc2EventPlayer *)course_player)->volume);
        break;
    case 5:
        if (!course_player->active) {
            course_player->active = 2;
            ((Sbc2PlayerReset *)course_player)->mode = 4;
            ((Sbc2PlayerReset *)course_player)->deceleration = course_player->speed;
            if (*(short *)((SbcRenderPlayer *)course_player)->unknown_4920 && ((SbcRenderPlayer *)course_player)->view->state != 3)
                ((SbcHudPlayerView *)course_player)->value_cde++;
        }
        if (((Sbc2EventPlayer *)course_player)->volume)
            QueueSample(8, ((Sbc2EventPlayer *)course_player)->volume);
        break;
    }
    if (!mode && volume && state != 3 && angle >= 0)
        Sbc2QueueCommentary(angle, rank);

    impact->word_10 = impact->word_14 = 0;
    if (!impact->previous_event)
        impact->word_20 = 0;
    speed = speed * group / 10000;
    if (speed <= 0x3983)
        speed = 0x3983;
    course_player->velocity.vx = (speed >> 6) * (rsin(reflected) >> 6);
    course_player->velocity.vz = (speed >> 6) * (rcos(reflected) >> 6);
    angle = course_player->velocity.vx >> 6;
    distance = angle * angle;
    angle = course_player->velocity.vz >> 6;
    distance += angle * angle;
    distance = SquareRoot12(distance);
    course_player->speed = distance;

    if (sample >= 0 && !gSbc2CollisionCooldown) {
        if (!mode && state != 3) {
            QueueSample(sample, ((Sbc2EventPlayer *)course_player)->volume);
            gSbc2CollisionCooldown = 15;
        }
    }
    if (mode <= 0)
        gSbc2LastCollisionIndex = 0;
    impact->event = -1;
}

// FUNCTION: SBC2.BIN:0x80073C84
void Sbc2DeflectPlayerVelocity(Sbc2CoursePlayer *course_player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short mode = ((Sbc2EventPlayer *)course_player)->mode;
    int edge_angle, movement_angle, angle, speed;

    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    if (angle < -1024 || angle > 1024) {
        edge_angle = edge_angle > 0 ? edge_angle - 2048 : edge_angle + 2048;
        angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    }

    speed = course_player->speed;
    speed = (speed >> 6) * (rcos(angle) >> 6);
    course_player->velocity.vx = (speed >> 6) * (rsin(edge_angle) >> 6);
    course_player->velocity.vz = (speed >> 6) * (rcos(edge_angle) >> 6);
    angle = course_player->velocity.vx >> 6;
    speed = angle * angle;
    angle = course_player->velocity.vz >> 6;
    course_player->speed = SquareRoot12(speed + angle * angle);

    if (((Sbc2PlayerReset *)course_player)->value_490c == -1) {
        course_player->speed = 0;
        course_player->velocity.vx = 0;
        course_player->velocity.vz = 0;
    }
    ((Sbc2PlayerReset *)course_player)->value_490c = -1;
    if (mode <= 0)
        gSbc2LastCollisionIndex = 0;
}

// FUNCTION: SBC2.BIN:0x80073DE4
int Sbc2UpdateTimedSequence(Sbc2ForcePlayer *force_player, int timer, int hold)
{
    short mode = ((Sbc2EventPlayer *)force_player)->mode;
    int action;

    if (timer == -1)
        timer = 130;
    else if (timer == -2)
        timer = 70;

    if (timer > 70) {
        Sbc2StepPlayerSequence(force_player, 96, 1, 0);
        if (!hold || timer > 71)
            timer--;
    } else if (timer > 40) {
        if (timer == 70) {
            *(int *)&force_player->unknown_000[0x7C8] = 0;
            if (mode <= 0) {
                QueueSample(16, 128);
                Sbc2QueueAvailableVoice(0);
                if (((Sbc2EventPlayer *)force_player)->progress->position & 1)
                    gSbc2CoursePaletteIndex = 1;
                else
                    gSbc2CoursePaletteIndex = 2;
                Sbc2LoadCoursePalette(gSbc2CoursePaletteIndex);
            }
        }
        Sbc2StepPlayerSequence(force_player, 97, 1, 0);
        timer--;
    } else if (timer > 30) {
        timer--;
    } else {
        if (timer == 30) {
            Sbc2UpdateCoursePalette(gSbc2CoursePaletteIndex);
            Sbc2SetRotationAngles(&((BpPlayerReset *)force_player)->rotation);
            Sbc2ApplyDirectionalForce(force_player, 0);
            if (mode <= 0) {
                QueueSample(25, 128);
                Sbc2QueueAvailableVoice(1);
            }
        }
        action = 98;
        if (timer <= 10)
            action = force_player->reverse + 36;
        Sbc2StepPlayerSequence(force_player, action, 1, -1);
        timer--;
    }
    return timer;
}

// FUNCTION: SBC2.BIN:0x80073F98
void Sbc2StepPlayerSequence(Sbc2ForcePlayer *force_player, int action, int sequence_mode, int update)
{
    BpMotionState *motion = ((Sbc2MotionPlayer *)force_player)->motion;
    BpSurfaceState query;
    VECTOR *current_vector, *previous_vector;
    int value, height;
    long saved_y;

    force_player->acceleration.vx = 0;
    force_player->acceleration.vy = 0;
    force_player->acceleration.vz = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    Sbc2SetRotationAngles(&((Sbc2PlayerCoordinates *)force_player)->body_rotation);
    Sbc2RefreshPlayerSurface((BpSurfacePlayer *)force_player);
    current_vector = (VECTOR *)&((Sbc2CoursePlayer *)force_player)->current.x;
    previous_vector = (VECTOR *)&((Sbc2CoursePlayer *)force_player)->previous.x;
    if (update == -1) {
        value = ((((Sbc2CoursePlayer *)force_player)->velocity.vx >> 4) / 30) >> 6;
        height = value * value;
        value = ((((Sbc2CoursePlayer *)force_player)->velocity.vz >> 4) / 30) >> 6;
        ((Sbc2CoursePlayer *)force_player)->speed = SquareRoot12(height + value * value);
        Sbc2ApplySurfaceDisplacement((Sbc2SurfaceMotionPlayer *)force_player);
        Sbc2UpdateCourseProgress((Sbc2CoursePlayer *)force_player);
    } else {
        height = func_8006EC5C(current_vector, ((Sbc2CoursePlayer *)force_player)->current.surface, &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        value = func_8006EC5C(current_vector, ((Sbc2CoursePlayer *)force_player)->current.surface, &query, 1);
        if (query.surface >= 0 && value < height && ((Sbc2CoursePlayer *)force_player)->current.y <= value)
            height = value;
        current_vector->vy = height;
    }
    Sbc2PushPositionSample(motion, (int *)current_vector);
    Sbc2StartAnimation(&((Sbc2SamplePlayer *)force_player)->playback, action, sequence_mode, 0);
    saved_y = ((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.coord.t[1];
    ((Sbc2SamplePlayer *)force_player)->playback.animation.word_4e0 = action;
    ((Sbc2PlayerCoordinates *)force_player)->body_coordinate.coord = gIdentityMatrix;
    ((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.coord = gIdentityMatrix;
    RotMatrixY(((Sbc2PlayerCoordinates *)force_player)->body_rotation.vy, &((Sbc2PlayerCoordinates *)force_player)->body_coordinate.coord);
    RotMatrixX(((Sbc2PlayerCoordinates *)force_player)->secondary_pitch, &((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.coord);
    ((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.coord.t[1] = saved_y;
    ((Sbc2PlayerCoordinates *)force_player)->body_coordinate.flg = 0;
    ((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.flg = 0;

    switch (((Sbc2CoursePlayer *)force_player)->current.mode) {
    case 0:
        update = 1;
        break;
    case 1:
    case 2:
        update = 0;
        break;
    default:
        update = 1;
        break;
    }
    Sbc2UpdateTrail(((SbcInitPlayer *)force_player)->effects, current_vector->vx - previous_vector->vx,
                  current_vector->vy - previous_vector->vy, current_vector->vz - previous_vector->vz, update);
    for (update = 2; update != 0; update--)
        ((Sbc2SurfaceHistory *)force_player)->samples[update] = ((Sbc2SurfaceHistory *)force_player)->samples[update - 1];
}

// FUNCTION: SBC2.BIN:0x800742F8
int Sbc2RunPlayerSimulation(SbcTurnPlayer *turn_player, SbcTurnPlayer *second_player)
{
    SbcResultAnimation animations[3];
    int remaining;
    int sample;
    int volume;
    short *airborne = &((SbcInputPlayer *)turn_player)->airborne;
    unsigned int previous;
    int delay = 0;
    int sound;
    int limit;
    unsigned int buttons;
    int frame;
    int animation_index, position;

    remaining = 30;
    sample = -1;
    volume = 128;
    sound = 13;
    limit = 8;
    if (gLoadingDisplayData.value_14 >= 0) {
        limit = gLoadingDisplayData.value_14 + 1;
    }
    for (animation_index = 0; animation_index < 3; animation_index++) {
        Sbc2FinishPlayer *rider = (Sbc2FinishPlayer *)gSbc2Players[animation_index];

        rider->value_4920 = 0;
        rider->word_7cc = 0;
        rider->word_7d0 = 0;
        position = ((Sbc2FinishPlayer *)gSbc2Players[animation_index])->progress->position;
        if (position == 1) {
            animations[animation_index].animations[0] = 90;
            animations[animation_index].animations[1] = 91;
            animations[animation_index].end = 0;
            if (animation_index == 0) {
                sample = 35;
                if (rand() & 1) {
                    sample = 34;
                }
            }
        } else if (position <= limit) {
            animations[animation_index].animations[0] = 92;
            animations[animation_index].animations[1] = 93;
            animations[animation_index].end = 0;
            if (animation_index == 0) {
                sample = 35;
                if (rand() & 1) {
                    sample = 34;
                }
            }
        } else {
            animations[animation_index].animations[0] = 94;
            animations[animation_index].animations[1] = 95;
            animations[animation_index].end = 0;
            if (animation_index == 0) {
                sample = 37;
                if (rand() & 1) {
                    sample = 36;
                }
                sound = 14;
            }
        }
        animations[animation_index].index = 0;
        animations[animation_index].step = 1;
        rider->velocity.vx /= 2;
        rider->velocity.vz /= 2;
    }
    PlayPitchedSample(0x5CE, 0x100000, sound, volume);
    Sbc2QueueAvailableVoice(10);
    ((Sbc2PlayerReset *)turn_player)->word_0754 = 0;
    ((Sbc2PlayerReset *)turn_player)->value_001a = 0;
    frame = 0;
    buttons = 0;
    gSbc2AdditiveIntensity = 0;
    do {
        Sbc2BeginRenderFrame();
        previous = buttons;
        buttons = Sbc2ReadBothControllers();
        Sbc2IgnoreButtons(buttons);
        Sbc2DrawAdditiveFade(gSbc2ActiveOrderingTable[0], gSbc2AdditiveIntensity);
        if (remaining) {
            unsigned int second_buttons;
            if (delay) {
                delay--;
                buttons = 0;
                second_buttons = 0;
            } else {
                if (!*airborne) {
                    remaining--;
                    buttons = gSbc2LeftMask | gSbc2SquareMask;
                } else {
                    buttons = gSbc2SquareMask;
                }
                second_buttons = buttons;
            }
            ((SbcInputPlayer *)turn_player)->buttons = buttons;
            if (second_player) {
                ((SbcInputPlayer *)second_player)->buttons = second_buttons;
            }
            func_80066FB0(turn_player, 0, 0);
            if (second_player) {
                func_80066FB0(second_player, 0, 0);
            }
            ((SbcInputPlayer *)gSbc2Players[2])->buttons = 0;
            func_80066FB0((SbcTurnPlayer *)gSbc2Players[2], 0, 0);
            if (!remaining) {
                Sbc2QueueCommentary(sample, *(short *)gSbc2Selection->unknown_00);
            }
        } else {
            for (animation_index = 0; animation_index < 3; animation_index++) {
                SbcResultAnimation *anim = &animations[animation_index];
                if (((Sbc2SamplePlayer *)gSbc2Players[animation_index])->playback.animation.word_4e0 == anim->animations[0] &&
                    ((Sbc2SamplePlayer *)gSbc2Players[animation_index])->playback.animation.word_4dc == -1) {
                    anim->index = 1;
                    anim->step = 2;
                }
                Sbc2StepPlayerSequence((Sbc2ForcePlayer *)gSbc2Players[animation_index], anim->animations[anim->index], anim->step, 0);
            }
        }
        Sbc2InitializePlayerHud(2, -1);
        Sbc2UpdatePlayerSound(turn_player, ((Sbc2PlayerReset *)turn_player)->distance);
        Sbc2RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & gSbc2StartMask) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame >= 180) {
            position = gSbc2AdditiveIntensity + 5;
            if (position < 256) {
                gSbc2AdditiveIntensity = position;
            } else {
                gSbc2AdditiveIntensity = 255;
            }
        }
        if (gSbc2AdditiveIntensity && volume) {
            SetVoiceVolume(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    } while (gSbc2AdditiveIntensity != 255);
    SpuSetKey(0, 0x100000);
    return -1;
}

// FUNCTION: SBC2.BIN:0x8007476C
void Sbc2RunPlayerTransition(SbcTurnPlayer *turn_player, SbcTurnPlayer *second_player)
{
    SbcResultAnimation animations[3];
    int frame, player_index;
    unsigned int buttons, previous, secondary;

    ((Sbc2PlayerReset *)turn_player)->secondary_pitch = 0;
    ((Sbc2FinishPlayer *)turn_player)->value_4920 = 0;
    if (second_player) {
        ((Sbc2PlayerReset *)second_player)->secondary_pitch = 0;
        ((Sbc2FinishPlayer *)second_player)->value_4920 = 0;
    }
    for (frame = 0; frame < 3; frame++) {
        animations[frame].animations[0] = 94;
        animations[frame].animations[1] = 95;
        animations[frame].end = 0;
        animations[frame].index = 0;
        animations[frame].step = 1;
    }
    frame = 0;
    buttons = 0;
    *(int *)((unsigned char *)turn_player + 0x7EC) = 0;
    gSbc2SubtractiveIntensity = 0;
    Sbc2QueueAvailableVoice(33);
    for (;;) {
        Sbc2BeginRenderFrame();
        previous = buttons;
        buttons = Sbc2ReadBothControllers();
        secondary = Sbc2IgnoreButtons(buttons);
        ((SbcInputPlayer *)turn_player)->buttons = buttons;
        if (second_player) {
            ((SbcInputPlayer *)second_player)->buttons = secondary;
        }
        Sbc2DrawSubtractiveFade(gSbc2ActiveOrderingTable[0], gSbc2SubtractiveIntensity);
        for (player_index = 0; player_index < 3; player_index++) {
            SbcResultAnimation *anim = &animations[player_index];
            if (((Sbc2SamplePlayer *)gSbc2Players[player_index])->playback.animation.word_4e0 == anim->animations[0] + anim->end &&
                ((Sbc2SamplePlayer *)gSbc2Players[player_index])->playback.animation.word_4dc == -1) {
                anim->index = 1;
                anim->step = 2;
            }
            Sbc2StepPlayerSequence((Sbc2ForcePlayer *)gSbc2Players[player_index], anim->animations[anim->index] + animations[0].end,
                          anim->step, 0);
        }
        Sbc2InitializePlayerHud(2, -1);
        Sbc2UpdatePlayerSound(turn_player, ((Sbc2PlayerReset *)turn_player)->distance);
        Sbc2RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & gSbc2StartMask) {
            frame = frame < 180 ? 180 : frame;
        }
        if (gSbc2SubtractiveIntensity == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = gSbc2SubtractiveIntensity + 5;
            if (fade > 255) {
                fade = 255;
            }
            gSbc2SubtractiveIntensity = fade;
        }
        frame++;
    }
}

// FUNCTION: SBC2.BIN:0x8007498C
void Sbc2ResetTransitionCounter(void)
{
    gSbc2TransitionCounter = 0;
}

// FUNCTION: SBC2.BIN:0x8007499C
void Sbc2DrawOverlayPanel(GsOT *ordering_table, short screen_x, short screen_y, short width, short height)
{
    TILE tile;
    DR_MODE draw_mode;

    if (gSbc2OverlayPanelEnabled) {
        gSbc2OverlayPanelPhase += 10;
        if (gSbc2OverlayPanelPhase > 255) {
            gSbc2OverlayPanelPhase = 255;
            gSbc2OverlayPanelEnabled = 0;
        }
    } else {
        gSbc2OverlayPanelPhase -= 10;
        if (gSbc2OverlayPanelPhase < 0) {
            gSbc2OverlayPanelPhase = 0;
            gSbc2OverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = screen_x;
    tile.y0 = screen_y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gSbc2OverlayPanelPhase;
    tile.g0 = gSbc2OverlayPanelPhase;
    tile.b0 = gSbc2OverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
    ordering_table->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    Sbc2AppendDrawModeCopy(ordering_table->org, &draw_mode);
}

// FUNCTION: SBC2.BIN:0x80074EAC
int Sbc2UpdateOptionMenu(GsOT *ordering_table, char **items, short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    int option_index;
    short width = gSbc2Fonts[gSbc2HudFont].sprite.w * 32;
    short height = gSbc2Fonts[gSbc2HudFont].sprite.h;
    int result;
    TILE tile;
    DR_MODE draw_mode;
    int row;

    if (!items[gSbc2TransitionCounter]) {
        for (option_index = 0; option_index < count; option_index++) {
            if (items[option_index])
                break;
        }
        gSbc2TransitionCounter = option_index;
    }

    if ((buttons ^ previous) & buttons & 0x40) {
        result = gSbc2TransitionCounter;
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
                if (--gSbc2TransitionCounter < 0)
                    gSbc2TransitionCounter = count - 1;
            } while (!items[gSbc2TransitionCounter]);
        }
        if ((buttons ^ previous) & buttons & 0x4000) {
            if (ordering_table)
                QueueSample(0x11, 0x80);
            do {
                if (++gSbc2TransitionCounter == count)
                    gSbc2TransitionCounter = 0;
            } while (!items[gSbc2TransitionCounter]);
        }
    }

    if (!items[gSbc2TransitionCounter]) {
        for (option_index = 0; option_index < count; option_index++) {
            if (items[option_index])
                break;
        }
        gSbc2TransitionCounter = option_index;
    }

    if (ordering_table) {
        Sbc2SetFontStyle(gSbc2HudFont, 0, 128, 128, 128);
        for (option_index = 0, row = 0; option_index < count; option_index++) {
            if (items[option_index]) {
                if (option_index == gSbc2TransitionCounter) {
                    Sbc2SetFontStyle(gSbc2HudFont, 0, 0, 255, 0);
                    Sbc2DrawTextGrid(&ordering_table->org[3], gSbc2HudFont, items[option_index], x, y + row, 0);
                    if (x < 0) {
                        short left = -width / 2;
                        short top = (y + row) * height - (gScreenHeight >> 1);

                        if (gSbc2OverlayPanelEnabled) {
                            gSbc2OverlayPanelPhase += 10;
                            if (gSbc2OverlayPanelPhase > 255) {
                                gSbc2OverlayPanelPhase = 255;
                                gSbc2OverlayPanelEnabled = 0;
                            }
                        } else {
                            gSbc2OverlayPanelPhase -= 10;
                            if (gSbc2OverlayPanelPhase < 0) {
                                gSbc2OverlayPanelPhase = 0;
                                gSbc2OverlayPanelEnabled = -1;
                            }
                        }
                        ((GsOT_TAG *)&tile)->num = 3;
                        tile.code = 0x60;
                        tile.x0 = left;
                        tile.y0 = top;
                        tile.w = width;
                        tile.h = height;
                        tile.code |= 2;
                        tile.r0 = gSbc2OverlayPanelPhase;
                        tile.g0 = gSbc2OverlayPanelPhase;
                        tile.b0 = gSbc2OverlayPanelPhase;
                        *(TILE *)gPacketCursor = tile;
                        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
                        ordering_table->org->p = (unsigned long)gPacketCursor;
                        gPacketCursor += sizeof(TILE);
                        SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
                        /* Keep the two mode address calculations separate on PSX GCC. */
                        do {
                            break;
                        } while (0);
                        Sbc2AppendDrawModeCopy(ordering_table->org, &draw_mode);
                    } else {
                        Sbc2DrawTextGrid(&ordering_table->org[3], gSbc2HudFont, gSbc2MenuArrowText, x - 2, y + row, 0);
                    }
                    Sbc2SetFontStyle(gSbc2HudFont, 0, 128, 128, 128);
                } else {
                    Sbc2DrawTextGrid(&ordering_table->org[3], gSbc2HudFont, items[option_index], x, y + row, 0);
                }
                row++;
            }
        }
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80075468
void Sbc2SelectCourseTables(int course)
{
    gSbc2CourseStartSelection.entries = gSbc2CourseStartTables[course];
    gSbc2CourseValues = gSbc2CourseValueTables[course];
}

// FUNCTION: SBC2.BIN:0x800754B4
void Sbc2InitializeCourseTables(void)
{
    int course = 0;
    short *base = gSbc2CourseStartTables[0];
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

// FUNCTION: SBC2.BIN:0x80075510
void Sbc2InitializeRunRecord(SbcInitPlayer *init_player, short *settings, BpRunRecord *saved_run_record)
{
    BpRunRecord *run_record = &((Sbc2RunPlayer *)init_player)->record;
    int selection = gSbc2Selection->selection;
    int record_index, previous_index;
    int offset;
    int *counts;

    ((Sbc2RunPlayer *)init_player)->word_0cc8 = 0;
    ((Sbc2RunPlayer *)init_player)->word_0cc4 = 0;
    bzero((unsigned char *)run_record, sizeof(*run_record));
    *(int *)&((Sbc2RunPlayer *)init_player)->record = 0;
    ((Sbc2RunPlayer *)init_player)->record.mode = gSbc2CourseEffectIndex;
    ((Sbc2RunPlayer *)init_player)->record.course = selection;
    ((Sbc2RunPlayer *)init_player)->record.values[0] = settings[0];
    ((Sbc2RunPlayer *)init_player)->record.values[1] = settings[1];
    ((Sbc2RunPlayer *)init_player)->record.value_0e = 0;
    ((Sbc2RunPlayer *)init_player)->record.value_10 = 0;
    ((Sbc2RunPlayer *)init_player)->record.value_12 = 0;
    ((Sbc2RunPlayer *)init_player)->record.word_04 = 0;

    record_index = 0;
    offset = 0x14;
    do {
        Sbc2ResetRunScore((BpRunScore *)((char *)run_record + offset));
        record_index++;
        offset += sizeof(BpRunScore);
    } while (record_index < 6);
    Sbc2ResetRunScore(&((Sbc2RunPlayer *)init_player)->score);
    counts = gSbc2CourseValues;
    ((Sbc2RunPlayer *)init_player)->current_score = &run_record->scores[0];
    for (record_index = 0; record_index < 4; record_index++) {
        run_record->offsets[record_index] = 0;
        for (previous_index = 0; previous_index < record_index; previous_index++) {
            run_record->offsets[record_index] += counts[previous_index];
        }
    }
    if (saved_run_record && saved_run_record->signature && saved_run_record->course == gSbc2Selection->selection &&
        saved_run_record->mode == gSbc2CourseEffectIndex) {
        *run_record = *saved_run_record;
    }
}

// FUNCTION: SBC2.BIN:0x800756C8
void Sbc2ResetRunScore(BpRunScore *run)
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

// FUNCTION: SBC2.BIN:0x800757CC
void Sbc2UpdateTimedView(SbcRenderPlayer *render_player, int duration, VECTOR *position)
{
    SbcRenderState *view = render_player->view;
    int volume = ((Sbc2EventPlayer *)render_player)->volume;
    int mode = ((Sbc2EventPlayer *)render_player)->mode;
    int rank = ((Sbc2MarkerProgress *)render_player->progress)->rank;
    short *motion_mode = &render_player->motion.mode;

    if (view->state != 3) {
        Sbc2Recovery *recovery;

        if (view->unknown_02 == 1 || view->unknown_02 == 5) {
            view->state = 3;
        } else {
            Sbc2SetCameraState(render_player, 3);
            view->data = (void *)(int)render_player->motion.mode;
        }
        recovery = (Sbc2Recovery *)&render_player->unknown_cd0[0x3BF4];
        recovery->mode = *motion_mode;
        recovery->position = *position;
        ((Sbc2SpeedPlayer *)render_player)->speed_x >>= 1;
        ((Sbc2SpeedPlayer *)render_player)->speed_z >>= 1;
        ((Sbc2PlayerReset *)render_player)->secondary_pitch = 0;
        recovery->timer = duration;
        *(short *)((SbcHudPlayerView *)render_player)->unknown_7c2 = 0;
        if (((Sbc2FinishPlayer *)render_player)->value_4920)
            ((SbcHudPlayerView *)render_player)->value_cde++;
        if (!mode && volume)
            Sbc2QueueCommentary(0x26, rank);
    }
}

// FUNCTION: SBC2.BIN:0x8007590C
void Sbc2RespawnPlayer(SbcRenderPlayer *render_player, int side)
{
    SbcRenderState *view = render_player->view;
    short mode = ((Sbc2EventPlayer *)render_player)->mode;
    unsigned int changed = ((Sbc2CoursePlayer *)render_player)->current.kind ^ ((Sbc2CoursePlayer *)render_player)->previous.kind;
    int sample_index, respawn_heading, index;
    short *force;
    VECTOR *current_vector, *previous_vector;

    respawn_heading = ((Sbc2CoursePlayer *)render_player)->velocity.vx >> 6;
    sample_index = respawn_heading * respawn_heading;
    respawn_heading = ((Sbc2CoursePlayer *)render_player)->velocity.vz >> 6;
    ((Sbc2CoursePlayer *)render_player)->speed = SquareRoot12(sample_index + respawn_heading * respawn_heading);
    Sbc2ApplySurfaceDisplacement((Sbc2SurfaceMotionPlayer *)render_player);
    /* This call also passes two zero stack arguments beyond the four used by the callee. */
    Sbc2LimitPlayerSpeed((Sbc2SpeedPlayer *)render_player, ((Sbc2CoursePlayer *)render_player)->previous.mode, -1,
                  changed & ((unsigned int)gSbc2CrossMask << (side << 4)), 0, 0);
    Sbc2UpdateCourseProgress((Sbc2CoursePlayer *)render_player);
    sample_index = ((Sbc2MotionPlayer *)render_player)->reverse + 7;
    ((Sbc2SamplePlayer *)render_player)->playback.animation.word_4e0 = sample_index;
    Sbc2StartAnimation(&((Sbc2SamplePlayer *)render_player)->playback, sample_index, 2, 0);

    force = &((Sbc2CoursePlayer *)render_player)->previous.mode;
    current_vector = (VECTOR *)&((Sbc2CoursePlayer *)render_player)->current.x;
    previous_vector = (VECTOR *)&((Sbc2CoursePlayer *)render_player)->previous.x;
    switch (view->unknown_02) {
    case 1:
        Sbc2SetAlternatePlayerRelativeTranslation((Sbc2MotionPlayer *)render_player, (int *)&((Sbc2RecoveryPlayer *)render_player)->recovery.position);
        break;
    case 5:
        Sbc2SetPlayerRelativeView((Sbc2MotionPlayer *)render_player, (int *)&((Sbc2RecoveryPlayer *)render_player)->recovery.position);
        break;
    default:
        Sbc2SetPlayerRelativeTranslation((Sbc2MotionPlayer *)render_player, (int *)&((Sbc2RecoveryPlayer *)render_player)->recovery.position);
        break;
    }
    **(int **)&view->unknown_00a[0x1E] = 0;
    if (--((Sbc2RecoveryPlayer *)render_player)->recovery.timer < 30 && mode <= 0 && ((Sbc2EventPlayer *)render_player)->mode <= 0) {
        sample_index = (40 - ((Sbc2RecoveryPlayer *)render_player)->recovery.timer) * 256 / 40;
        if (sample_index < 256)
            render_player->unknown_740[0x6C] = sample_index;
        else
            render_player->unknown_740[0x6C] = 255;
    }
    if (((Sbc2RecoveryPlayer *)render_player)->recovery.timer == 0) {
        Sbc2ResetPlayerState((Sbc2PlayerReset *)render_player, ((Sbc2MotionPlayer *)render_player)->reverse);
        Sbc2SetCameraState(render_player, 4);
        for (sample_index = 0; ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].mode >= 0; sample_index++) {
            if (((Sbc2RecoveryPlayer *)render_player)->recovery.mode == ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].mode)
                break;
        }
        index = sample_index;
        if (((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].mode >= 0) {
            int start = ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].start;

            if (start < 0)
                start = ((Sbc2RecoveryPlayer *)render_player)->recovery.mode;
            Sbc2PlacePlayerOnSurface((BpStartPlayer *)render_player, start,
                          ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].x, 0,
                          ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].z);
            ((Sbc2MotionPlayer *)render_player)->heading = ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].heading +
                              (((Sbc2MotionPlayer *)render_player)->reverse ? 2048 : 0);
            ((Sbc2EventPlayer *)render_player)->surface_mode = ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[sample_index].surface;
        } else {
            int start_2 = ((Sbc2RecoveryPlayer *)render_player)->recovery.mode;

            Sbc2PlacePlayerOnSurface((BpStartPlayer *)render_player, start_2, 0, 0, 0);
        }
        ((Sbc2SamplePlayer *)render_player)->playback.animation.word_4e0 = ((Sbc2MotionPlayer *)render_player)->reverse + 36;
        ((Sbc2SamplePlayer *)render_player)->playback.animation.word_4e4 = -1;
        Sbc2InitializeMotionState((BpMotionState *)view, catan(2048) * 3600 >> 12,
                      ((Sbc2MotionPlayer *)render_player)->heading + (((Sbc2MotionPlayer *)render_player)->reverse ? 2048 : 0),
                      current_vector->vx, current_vector->vy, current_vector->vz);
        for (sample_index = 0; sample_index < 4; sample_index++)
            Sbc2UpdateTrackingPose((Sbc2MotionPlayer *)render_player, 0, 0);
        *force = 0;
        if (((Sbc2EventPlayer *)render_player)->blocked) {
            Sbc2EventPlayer *event = (Sbc2EventPlayer *)render_player;
            event->blocked = 0;
            if (event->count < event->limit && event->scores) {
                event->scores[event->count].score.origin_x = event->score.score.origin_x;
                event->scores[event->count].score.origin_z = event->score.score.origin_z;
                event->count++;
            }
        }
        Sbc2UpdateRespawnState(render_player, side, index);
        Sbc2ResetTrail(render_player->objects);
    } else {
        Sbc2RunPlayer *run;

        switch (((Sbc2CoursePlayer *)render_player)->current.mode) {
        case 0:
            sample_index = 1;
            break;
        case 1:
        case 2:
            sample_index = 0;
            break;
        default:
            sample_index = 1;
            break;
        }
        Sbc2UpdateTrail(render_player->objects, current_vector->vx - previous_vector->vx,
                      current_vector->vy - previous_vector->vy, current_vector->vz - previous_vector->vz, sample_index);
        run = (Sbc2RunPlayer *)render_player;
        if (run->word_0cc4 < 7500)
            ((short *)run->record.unknown_015c)[run->word_0cc4++] = ((Sbc2CoursePlayer *)render_player)->current.kind;
        for (sample_index = 2; sample_index != 0; sample_index--)
            ((Sbc2SurfaceHistory *)render_player)->samples[sample_index] = ((Sbc2SurfaceHistory *)render_player)->samples[sample_index - 1];
    }
}

// FUNCTION: SBC2.BIN:0x80075E38
void Sbc2UpdateRespawnState(SbcRenderPlayer *render_player, int side, int respawn_index)
{
    short mode = ((Sbc2EventPlayer *)render_player)->mode;
    int volume = ((Sbc2EventPlayer *)render_player)->volume;
    Sbc2RunPlayer *run;
    int sample_index;

    if (respawn_index >= 0 && ((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[respawn_index].mode >= 0) {
        SVECTOR *rotation = &((Sbc2PlayerCoordinates *)render_player)->body_rotation;

        Sbc2SetCameraState(render_player, 0);
        rotation->vx = 0;
        rotation->vz = 0;
        Sbc2SetRotationAngles(rotation);
        if (*(signed char *)&((Sbc2RecoveryEntry *)gSbc2CourseStartSelection.entries)[respawn_index].unknown_05) {
            Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
            Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
            Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
            Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
        }
        if (!mode && volume)
            Sbc2QueueAvailableVoice(6);
    } else {
        Sbc2UpdateRecoveryPose(render_player, side);
    }
    *(int *)((char *)render_player + 0x48C0) = 0;
    if (mode <= 0)
        render_player->unknown_740[0x6C] = 0;
    Sbc2UpdateTrail(render_player->objects, 0, 0, 0, 1);
    run = (Sbc2RunPlayer *)render_player;
    if (run->word_0cc4 < 7500)
        ((short *)run->record.unknown_015c)[run->word_0cc4++] = ((Sbc2CoursePlayer *)render_player)->current.kind;
    for (sample_index = 2; sample_index != 0; sample_index--)
        ((Sbc2SurfaceHistory *)render_player)->samples[sample_index] = ((Sbc2SurfaceHistory *)render_player)->samples[sample_index - 1];
}

// FUNCTION: SBC2.BIN:0x80075FF0
void Sbc2UpdateRecoveryPose(SbcRenderPlayer *render_player, int side)
{
    SbcCameraSetup *camera = (SbcCameraSetup *)render_player->view;
    unsigned int buttons = ((Sbc2MovePlayer *)render_player)->input;
    unsigned int previous = ((Sbc2MovePlayer *)render_player)->previous_input;
    Sbc2SamplePlayer *sample = (Sbc2SamplePlayer *)render_player;
    int animation;

    sample->body_rotation.vx = 0;
    sample->body_rotation.vz = 0;
    Sbc2SetRotationAngles(&sample->body_rotation);
    if (buttons & ((unsigned int)gSbc2RightMask << (side << 4)))
        sample->body_rotation.vy += 40;
    if (buttons & ((unsigned int)gSbc2LeftMask << (side << 4)))
        sample->body_rotation.vy -= 40;

    render_player->coordinate.coord = gIdentityMatrix;
    RotMatrixY(sample->body_rotation.vy, &render_player->coordinate.coord);
    render_player->coordinate.flg = 0;
    animation = ((Sbc2MotionPlayer *)render_player)->reverse + 7;
    sample->playback.animation.word_4e0 = animation;
    Sbc2GetPlayerSlope((Sbc2MotionHistoryPlayer *)render_player);
    Sbc2StartAnimation(&sample->playback, animation, 2, 0);
    Sbc2UpdateTrackingPose((Sbc2MotionPlayer *)render_player, 0, 0);
    camera->view.super->flg = 0;

    if ((buttons ^ previous) & buttons & ((unsigned int)gSbc2CrossMask << (side << 4))) {
        Sbc2SetCameraState(render_player, 0);
        Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
        Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
        Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
        Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)render_player, 0);
    }
}

// FUNCTION: SBC2.BIN:0x800761A4
void Sbc2ResetInputState(void)
{
    gSbc2ControllerState = 0;
    gSbc2FirstControllerState = 0;
    gSbc2SecondControllerState = 0;
}

// FUNCTION: SBC2.BIN:0x800761C4
unsigned int Sbc2ReadBothControllers(void)
{
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)gSbc2ControllerBuffers));
    second_controller = ReadController(1, ((unsigned char *)gSbc2ControllerBuffers) + 0x24);
    if (first_controller.value & 0xFFFF0000) {
        gSbc2FirstControllerState = -1;
    } else {
        gSbc2FirstControllerState = 0;
    }
    if (second_controller & 0xFFFF0000) {
        gSbc2SecondControllerState = -1;
    } else {
        gSbc2SecondControllerState = 0;
    }
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return gSbc2ControllerState = first_controller.buttons | second_controller;
}

// FUNCTION: SBC2.BIN:0x80076278
int Sbc2IgnoreButtons(unsigned int buttons)
{
    return 0;
}

// FUNCTION: SBC2.BIN:0x80076280
void Sbc2InitializeHudSprites(void)
{
    Sbc2ConfigureHudSprite(0, 362, 400, 784, 460, 24, 16, 112, 80, 0);
    gSbc2HudSprites->r0 = 44;
    gSbc2HudSprites->g0 = 100;
    gSbc2HudSprites->b0 = 60;
    Sbc2ConfigureHudSprite(1, 376, 400, 880, 460, 16, 16, -120, 64, 0);
    Sbc2ConfigureHudSprite(2, 428, 400, 976, 460, 16, 16, -132, 88, 0);
    Sbc2ConfigureHudSprite(3, 420, 256, 944, 460, 48, 12, 76, -96, 0);
    Sbc2ConfigureHudSprite(4, 426, 292, 960, 460, 24, 8, 52, -83, 0);
    Sbc2ConfigureHudSprite(5, 426, 300, 960, 460, 24, 8, -152, -71, 0);
    Sbc2ConfigureHudSprite(6, 426, 308, 960, 460, 24, 8, -152, -62, 0);
    Sbc2ConfigureHudSprite(7, 412, 308, 960, 460, 24, 8, -152, -53, 0);
    Sbc2ConfigureHudSprite(8, 420, 292, 960, 460, 24, 8, 52, -65, 0);
    Sbc2ConfigureHudSprite(9, 404, 304, 848, 460, 32, 12, -152, -84, 0);
    Sbc2ConfigureHudSprite(10, 400, 388, 912, 460, 64, 12, -144, -44, 0);
    Sbc2ConfigureHudSprite(11, 320, 176, 848, 467, 64, 12, -152, -84, 0);
    Sbc2ConfigureHudSprite(12, 320, 228, 912, 467, 64, 12, -152, -84, 0);
    Sbc2ConfigureHudSprite(13, 352, 400, 832, 464, 40, 12, 0, 0, 0);
    Sbc2ConfigureHudSprite(14, 320, 0, 768, 466, 40, 12, -152, -71, 0);
    Sbc2ConfigureHudSprite(15, 330, 0, 784, 466, 64, 12, -152, -58, 0);
    Sbc2ConfigureHudSprite(16, 330, 112, 944, 466, 88, 24, 56, -104, 0);
    Sbc2ConfigureHudSprite(17, 336, 228, 928, 467, 108, 20, -54, 24, 0);
}

// FUNCTION: SBC2.BIN:0x800766B4
void Sbc2ConfigureHudSprite(int sprite_index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = gSbc2HudSprites + sprite_index;
    DR_MODE *draw_mode = gSbc2HudDrawModes + sprite_index;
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

// FUNCTION: SBC2.BIN:0x800767E8
int Sbc2AllocateHudSprites(void)
{
    gSbc2HudSprites = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (gSbc2HudSprites == 0) {
        return 0;
    }
    gSbc2HudDrawModes = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(gSbc2HudDrawModes != 0);
}

// FUNCTION: SBC2.BIN:0x80076830
void Sbc2FreeHudSprites(void)
{
    FreeHeapBlock(gSbc2HudSprites);
    FreeHeapBlock(gSbc2HudDrawModes);
}

// FUNCTION: SBC2.BIN:0x80076868
void Sbc2DrawGaugeIcons(GsOT *ordering_table, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gSbc2HudSprites;
    int screen_x = sprites[1].x0;
    int screen_y = sprites[1].y0;

    sprites[1].x0 = screen_x + x_offset;
    sprites[1].y0 = screen_y + y_offset;
    Sbc2AppendSpriteCopy(ordering_tag, &sprites[1]);
    Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[1]);
    sprites[1].x0 = screen_x;
    sprites[1].y0 = screen_y;
}

// FUNCTION: SBC2.BIN:0x800768F0
void Sbc2DrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    SPRT *sprite = gSbc2HudSprites;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    Sbc2AppendSpriteCopy(ordering_tag, sprite);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2HudDrawModes);
}

// FUNCTION: SBC2.BIN:0x8007693C
void Sbc2DrawOffsetIcon(GsOT *ordering_table, int offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gSbc2HudSprites;

    sprites[2].x0 = offset - sprites[2].w / 2;
    Sbc2AppendSpriteCopy(ordering_tag, &sprites[2]);
    Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[2]);
}

// FUNCTION: SBC2.BIN:0x800769AC
void Sbc2DrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int icon_mode)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];

    if (icon_mode == 0) {
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[9]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[9]);
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[5]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[5]);
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[6]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[6]);
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[7]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[7]);
    }

    switch (icon_mode) {
    case 5:
        gSbc2HudSprites[9].x0 = screen_x;
        gSbc2HudSprites[9].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[9]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[9]);
        screen_y += 16;
        gSbc2HudSprites[14].x0 = screen_x;
        gSbc2HudSprites[14].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[14]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[14]);
        screen_y += 16;
        gSbc2HudSprites[15].x0 = screen_x;
        gSbc2HudSprites[15].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[15]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[15]);
        break;
    case 2:
        gSbc2HudSprites[11].x0 = screen_x;
        gSbc2HudSprites[11].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[11]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[11]);
        break;
    case 0:
    case 3:
    case 4:
        break;
    default:
        gSbc2HudSprites[9].x0 = screen_x;
        gSbc2HudSprites[9].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &gSbc2HudSprites[9]);
        Sbc2AppendDrawModeCopy(ordering_tag, &gSbc2HudDrawModes[9]);
        break;
    }
}

// FUNCTION: SBC2.BIN:0x80076BBC
void Sbc2DrawSelectedIcon(GsOT *ordering_table, int stage)
{
    int saved_x;
    int saved_y;
    SPRT *sprite;
    int index;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    Sbc2AppendSpriteCopy(ordering_tag, gSbc2HudSprites + 3);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2HudDrawModes + 3);
    Sbc2AppendSpriteCopy(ordering_tag, gSbc2HudSprites + 4);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2HudDrawModes + 4);
    switch (stage) {
    case 0:
    case 1:
        index = 5;
        break;
    case 2:
        index = 6;
        break;
    case 3:
        index = 7;
        break;
    default:
        index = 7;
        break;
    }
    sprite = gSbc2HudSprites + index;
    saved_x = sprite->x0;
    saved_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    Sbc2AppendSpriteCopy(ordering_tag, sprite);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2HudDrawModes + index);
    sprite->x0 = saved_x;
    sprite->y0 = saved_y;
}

// FUNCTION: SBC2.BIN:0x80076CEC
void Sbc2DrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprites = gSbc2HudSprites;

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    Sbc2AppendSpriteCopy(ordering_tag, sprites + 13);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2HudDrawModes + 13);
}

// FUNCTION: SBC2.BIN:0x80076D44
void Sbc2DrawStatusIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    Sbc2AppendSpriteCopy(ordering_tag, gSbc2HudSprites + 16);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2HudDrawModes + 16);
}

// FUNCTION: SBC2.BIN:0x80076D94
void Sbc2DrawFinalHudIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    Sbc2AppendSpriteCopy(ordering_tag, gSbc2HudSprites + 17);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2HudDrawModes + 17);
}

// FUNCTION: SBC2.BIN:0x80076DE4
void Sbc2InitializeDigitSprites(void)
{
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    gSbc2DigitFont = Sbc2RegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    gSbc2HudFont = Sbc2RegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    Sbc2SetFontStyle(gSbc2HudFont, 0, 128, 128, 128);
    Sbc2ConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    Sbc2ConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    Sbc2ConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    Sbc2ConfigureTexturedQuad(&gSbc2GaugeQuad, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    Sbc2ConfigureDigitSprite(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    Sbc2ConfigureDigitSprite(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    Sbc2ConfigureDigitSprite(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    Sbc2ConfigureDigitSprite(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    Sbc2ConfigureDigitSprite(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: SBC2.BIN:0x8007706C
void Sbc2ConfigureDigitSprite(int sprite_index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = gSbc2DigitSprites + sprite_index;
    DR_MODE *draw_mode = gSbc2DigitDrawModes + sprite_index;
    DVECTOR *size = gSbc2DigitSizes + sprite_index;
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

// FUNCTION: SBC2.BIN:0x800771AC
void Sbc2ConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: SBC2.BIN:0x800772E8
int Sbc2RegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    SbcFontInit *font = (SbcFontInit *)&gSbc2Fonts[gSbc2FontCount];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (gSbc2FontCount < 8) {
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
        font_index = gSbc2FontCount++;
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

// FUNCTION: SBC2.BIN:0x80077478
int Sbc2AllocateDigitSprites(void)
{
    gSbc2DigitSprites = AllocateFromHeapStart(0xB4);
    if (gSbc2DigitSprites == 0) {
        return 0;
    }
    gSbc2DigitDrawModes = AllocateFromHeapStart(0x6C);
    if (gSbc2DigitDrawModes == 0) {
        return 0;
    }
    gSbc2DigitSizes = AllocateFromHeapStart(0x24);
    return -(gSbc2DigitSizes != 0);
}

// FUNCTION: SBC2.BIN:0x800774D8
void Sbc2FreeDigitSprites(void)
{
    FreeHeapBlock(gSbc2DigitSprites);
    FreeHeapBlock(gSbc2DigitDrawModes);
    FreeHeapBlock(gSbc2DigitSizes);
}

// FUNCTION: SBC2.BIN:0x80077520
int Sbc2DrawFixedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int digits)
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
    base_sprite = gSbc2DigitSprites;
    spacing = gSbc2DigitSizes[1].vx;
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
            Sbc2AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2DigitDrawModes + 1);
    return digit_count;
}

// FUNCTION: SBC2.BIN:0x800776DC
int Sbc2DrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = gSbc2DigitSizes->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    gSbc2DigitSprites->r0 = 0x80;
    gSbc2DigitSprites->g0 = 0x40;
    gSbc2DigitSprites->b0 = 0x40;
    sprite = gSbc2DigitSprites;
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
            Sbc2AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2DigitDrawModes);
    gSbc2DigitSprites->r0 = 0x80;
    gSbc2DigitSprites->g0 = 0x80;
    gSbc2DigitSprites->b0 = 0x80;
    return digit_count;
}

// FUNCTION: SBC2.BIN:0x800778DC
int Sbc2DrawPaddedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int length, int fill)
{
    short digits[16];
    int places;
    int empty;
    int padding;
    int digit_index;
    int width = gSbc2Fonts[gSbc2DigitFont].advance_x;
    SPRT *sprite = &gSbc2Fonts[gSbc2DigitFont].sprite;
    int digit_count;
    unsigned char saved_u;
    unsigned char saved_v = sprite->v0;

    sprite->v0 += sprite->h;
    places = length;
    empty = fill;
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
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = places - 1; digit_index >= 0; digit_index--) {
        if (digits[digit_index] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * digits[digit_index];
            Sbc2AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    Sbc2AppendFontDrawMode(ordering_tag, gSbc2DigitFont);
    sprite->v0 = saved_v;
    return digit_count;
}

// FUNCTION: SBC2.BIN:0x80077AC8
void Sbc2DrawGaugeQuads(GsOT_TAG *ordering_tag, int gauge_value, int gauge_mode, int screen_x, int screen_y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)gPacketCursor;
    int texture_delta_u = gSbc2GaugeQuad.u1 - gSbc2GaugeQuad.u0;
    int texture_delta_v = gSbc2GaugeQuad.v2 - gSbc2GaugeQuad.sdk_unnamed_2;
    unsigned char texture_u = gSbc2GaugeQuad.u0;
    unsigned char texture_v = gSbc2GaugeQuad.sdk_unnamed_2;
    int width = gSbc2DigitSizes[3].vx;
    int height = gSbc2DigitSizes[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = gSbc2GaugeQuad;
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

// FUNCTION: SBC2.BIN:0x80077CE4
void Sbc2DrawTimeSprites(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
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
    size = gSbc2DigitSizes;
    sprite = gSbc2DigitSprites;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    gSbc2DigitSprites->r0 = 0x60;
    gSbc2DigitSprites->g0 = 0x80;
    gSbc2DigitSprites->b0 = 0x60;
    time_component = (time / 60000) % 10;
    Sbc2DrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 1, 1, 1, -1);
    screen_x += width;
    sprite->u0 = separator_u;
    Sbc2DrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, separator_zero, width, 1, 1, 0, -1);
    screen_x += width;
    sprite->u0 = digit_u;
    time_component = (time / 1000) % 60;
    Sbc2DrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 2, 2, 1, 0);
    screen_x += width * 2;
    sprite->u0 = separator_u;
    Sbc2DrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, separator_one, width, 1, 1, 0, -1);
    screen_x += width;
    sprite->u0 = digit_u;
    time_component = time % 1000;
    Sbc2DrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 3, 3, 1, 0);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2DigitDrawModes);
    gSbc2DigitSprites->r0 = 0x80;
    gSbc2DigitSprites->g0 = 0x80;
    gSbc2DigitSprites->b0 = 0x80;
}

// FUNCTION: SBC2.BIN:0x80078464
void Sbc2DrawTimeText(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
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
    Sbc2DrawTextAt(ordering_table->org + 3, gSbc2DigitFont, text, screen_x, screen_y, 0);
}

// FUNCTION: SBC2.BIN:0x800785D4
void Sbc2DrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprite = gSbc2DigitSprites + 5;
    int width = gSbc2DigitSizes[5].vx;
    SPRT *suffix = gSbc2DigitSprites + 6;

    Sbc2DrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1, -1);
    screen_x += width * 6;
    Sbc2DrawTimeDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0, -1);
    Sbc2DrawTimeDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0, -1);
    if (draw_mode) {
        Sbc2AppendDrawModeCopy(ordering_tag, gSbc2DigitDrawModes + 5);
    }
}

// FUNCTION: SBC2.BIN:0x800789F0
void Sbc2DrawTimePair(GsOT *ordering_table, int screen_x, int screen_y, unsigned int first_time,
                   unsigned int second_time, unsigned int third_time)
{
    Sbc2DrawTimeText(ordering_table, screen_x, screen_y, first_time);
    screen_y += 9;
    Sbc2DrawTimeText(ordering_table, screen_x, screen_y, second_time);
}

// FUNCTION: SBC2.BIN:0x80078A50
void Sbc2DrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int first_width = gSbc2DigitSizes[7].vx;
    int first_height = gSbc2DigitSizes[7].vy;
    SPRT *first_sprite = gSbc2DigitSprites + 7;
    int second_width = gSbc2DigitSizes[8].vx;
    SPRT *second_sprite = gSbc2DigitSprites + 8;
    int second_height = gSbc2DigitSizes[8].vy;

    Sbc2DrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    Sbc2DrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    Sbc2AppendDrawModeCopy(ordering_tag, gSbc2DigitDrawModes + 8);
}

// FUNCTION: SBC2.BIN:0x80078E0C
void Sbc2HudNoOp(void)
{
    return;
}

// FUNCTION: SBC2.BIN:0x80078E14
void Sbc2DrawQuadText(GsOT *ordering_table, char *text, int column, int row, int wrap)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprite = &gSbc2Fonts[gSbc2HudFont].sprite;
    int advance_x = gSbc2Fonts[gSbc2HudFont].advance_x;
    int advance_y = gSbc2Fonts[gSbc2HudFont].advance_y;
    DR_MODE *draw_mode = &gSbc2Fonts[gSbc2HudFont].draw_mode;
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
    Sbc2AppendQuadGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    Sbc2AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x80078F6C
int Sbc2AppendQuadGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
        Sbc2AppendSpriteAsQuad(ordering_tag, sprite);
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

// FUNCTION: SBC2.BIN:0x800790EC
void Sbc2AppendSpriteAsQuad(GsOT_TAG *ordering_tag, SPRT *sprite)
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

// FUNCTION: SBC2.BIN:0x80079270
void func_80079270(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    gSbc2SkyVertices = AllocateFromHeapStart(0x500);
    ring = 0;
    D_8009A80C.r = red;
    D_8009A80C.g = green;
    D_8009A80C.b = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            gSbc2SkyVertices[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            gSbc2SkyVertices[ring * 16 + column].vy = rsin(latitude);
            gSbc2SkyVertices[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            gSbc2SkyVertices[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            gSbc2SkyVertices[ring * 16 + column + 48].vy = rsin(second_latitude);
            gSbc2SkyVertices[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: SBC2.BIN:0x8007A080
void Sbc2FreeSkyRings(void)
{
    FreeHeapBlock(gSbc2SkyVertices);
}

// FUNCTION: SBC2.BIN:0x8007A0A8
void Sbc2InitializeRandomPoints(int point_count)
{
    int point_index;

    gSbc2RandomPointCount = point_count;
    gSbc2RandomPoints = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        gSbc2RandomPoints[point_index].position.vx = rand() << 1;
        gSbc2RandomPoints[point_index].position.vy = rand() << 1;
        gSbc2RandomPoints[point_index].position.vz = rand() << 1;
        gSbc2RandomPoints[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: SBC2.BIN:0x8007A5CC
void Sbc2FreeRandomPoints(void)
{
    FreeHeapBlock(gSbc2RandomPoints);
}

// FUNCTION: SBC2.BIN:0x8007A5F4
CombEffects *Sbc2AllocateTrail(int trail_length, CVECTOR *color)
{
    CombEffects *effects;
    int trail_index;

    effects = AllocateFromHeapStart(trail_length * sizeof(CombEffectEntry) + sizeof(CombEffects));
    effects->entries = (CombEffectEntry *)(effects + 1);
    effects->count = trail_length;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        gSbc2TrailDefaultColor.b = 0x7F;
        gSbc2TrailDefaultColor.g = 0x7F;
        gSbc2TrailDefaultColor.r = 0x7F;
    } else {
        gSbc2TrailDefaultColor = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        effects->entries[trail_index].position.vx = effects->entries[trail_index].position.vy =
            effects->entries[trail_index].position.vz = 0;
        effects->entries[trail_index].value_08 = effects->entries[trail_index].value_0c = 0;
        effects->entries[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: SBC2.BIN:0x8007A708
void Sbc2UpdateTrail(CombEffects *trail_state, int x, int y, int z, int active)
{
    CombEffects *effects = trail_state;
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

// FUNCTION: SBC2.BIN:0x8007B0B8
void Sbc2ResetTrail(CombEffects *effects)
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

// FUNCTION: SBC2.BIN:0x8007B140
void Sbc2FreeTrail(void *effects)
{
    FreeHeapBlock(effects);
}

// FUNCTION: SBC2.BIN:0x8007B160
PACKET *Sbc2AppendAnimatedBanner(GsOT_TAG *ordering_tag, PACKET *packets, int *animation_counter, int paused)
{
    SpriteTexture texture = gSbc2BannerTexture;
    unsigned long *ordering_table = (unsigned long *)ordering_tag;
    int frame = *animation_counter;

    if (frame < 0)
        return packets;

    if (frame < 5) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, 6,
                               (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, gSbc2BannerSpacing[frame], -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, 0, -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, 0, -63, -47, &texture);
        packets = (PACKET *)Sbc2AppendSpinningQuad(ordering_table, (POLY_FT4 *)packets, (frame - 10) * 0x300, frame * 0x400);
    } else if ((frame -= 10) < 4) {
        packets = (PACKET *)Sbc2AppendBannerParticles(ordering_table, (POLY_FT4 *)packets, frame);
        packets = (PACKET *)Sbc2AppendSpinningQuad(ordering_table, (POLY_FT4 *)packets, 0, (4 - frame) * 0x400 + 0x1800);
    } else if ((frame -= 4) < 20) {
        packets = (PACKET *)Sbc2AppendBannerParticles(ordering_table, (POLY_FT4 *)packets, frame + 4);
        packets = (PACKET *)Sbc2AppendSpinningQuad(ordering_table, (POLY_FT4 *)packets, 0, 0x1800);
    } else if ((frame -= 20) < 10) {
        packets = (PACKET *)Sbc2AppendBannerParticles(ordering_table, (POLY_FT4 *)packets, frame + 24);
        packets = (PACKET *)Sbc2AppendSpinningQuad(ordering_table, (POLY_FT4 *)packets, -frame * 0x300,
                               (10 - frame) * 0x1800 / 10);
    } else if (frame < 5) {
        packets = (PACKET *)Sbc2AppendBannerParticles(ordering_table, (POLY_FT4 *)packets, frame + 24);
    } else {
        *animation_counter = -1;
    }

    if (*animation_counter >= 0 && !paused)
        (*animation_counter)++;
    return packets;
}

// FUNCTION: SBC2.BIN:0x8007B410
POLY_FT4 *Sbc2AppendSpinningQuad(unsigned long *tag, POLY_FT4 *packet, int angle, int scale)
{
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
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)packet;
    return packet + 1;
}

// FUNCTION: SBC2.BIN:0x8007B5EC
POLY_FT4 *Sbc2AppendBannerParticles(unsigned long *ordering_table, POLY_FT4 *packet, int frame)
{
    PACKET *packet_cursor = (PACKET *)packet;
    int row, column, offset;
    int screen_x, texture_u;
    int screen_y, texture_v;
    int fall;
    int length, code, color;
    unsigned short clut;
    SPRT_8 *sprite;
    DR_TPAGE *page;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                gSbc2BannerParticleOffsets[row][column].vx = rand() % 48 - 24;
                gSbc2BannerParticleOffsets[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    fall = frame * frame / 2;
    row = 0;
    length = 3;
    code = 0x74;
    color = 128;
    do {
        screen_y = row * 8 - 47;
        texture_v = screen_y + 47;
        column = 0;
        texture_u = -128;
        offset = row * 64;
        screen_x = -63;
        do {
            sprite = (SPRT_8 *)packet_cursor;
            packet_cursor += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = screen_x;
            sprite->x0 = screen_x + ((DVECTOR *)((char *)gSbc2BannerParticleOffsets + offset))->vx * frame;
            sprite->y0 = screen_y;
            sprite->y0 = screen_y + (((DVECTOR *)((char *)gSbc2BannerParticleOffsets + offset))->vy * frame + fall);
            sprite->u0 = texture_u;
            texture_u += 8;
            sprite->sdk_unnamed_2 = texture_v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            offset += 4;
            screen_x += 8;
        } while (++column < 16);
    } while (++row < 4);
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)page;
    return (POLY_FT4 *)packet_cursor;
}

// FUNCTION: SBC2.BIN:0x8007B898
PACKET *Sbc2AppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    BackgroundTextures textures = gSbc2BackgroundTextures;
    BackgroundTextures other_textures = gSbc2AlternateBackgroundTextures;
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

// FUNCTION: SBC2.BIN:0x8007BAB0
PACKET *Sbc2AppendRating(GsOT_TAG *ordering_tag, PACKET *packet, int score_value, int *animation_counter, int paused)
{
    SbcScoreTextures textures = gSbc2RatingTextures;
    SbcScoreTimings timings = gSbc2RatingTimings;
    int frame = *animation_counter;
    int offset;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        gSbc2RatingScore = score_value;
        if (score_value < 0) {
            gSbc2RatingPhase = 6;
        } else if (score_value == 0) {
            gSbc2RatingPhase = 0;
        } else if (score_value < 600) {
            gSbc2RatingPhase = 1;
        } else if (score_value < 700) {
            gSbc2RatingPhase = 2;
        } else if (score_value < 800) {
            gSbc2RatingPhase = 3;
        } else if (score_value < 900) {
            gSbc2RatingPhase = 4;
        } else {
            gSbc2RatingPhase = 5;
        }
    }

    if (frame < timings.entries[gSbc2RatingPhase].enter) {
        switch (gSbc2RatingPhase) {
        case 0:
            if (frame < 5) {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc2RatingPhase],
                                       frame << 11, 0);
            } else {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc2RatingPhase],
                                       4096 + ((8 - frame) << 13) / 3, 0);
            }
            break;
        case 1:
        case 2:
            offset = timings.entries[gSbc2RatingPhase].enter - frame;
            packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, gSbc2RatingScore, -104);
            offset = timings.entries[gSbc2RatingPhase].enter - frame - 4;
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 24, &textures.entries[gSbc2RatingPhase],
                                   (frame << 12) / timings.entries[gSbc2RatingPhase].enter, 0);
            break;
        case 3:
        case 4:
            packet = Sbc2AppendRatingPulse(ordering_tag, packet, gSbc2RatingScore, frame);
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc2RatingPhase],
                                   (frame << 12) / timings.entries[gSbc2RatingPhase].enter,
                                   (timings.entries[gSbc2RatingPhase].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)func_8007CDD8((void *)ordering_tag, (void *)packet, gSbc2RatingScore, frame);
            offset = timings.entries[gSbc2RatingPhase].enter - frame - 2;
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 36, &textures.entries[gSbc2RatingPhase],
                                   4096 + (timings.entries[gSbc2RatingPhase].enter - frame) * 368, 0);
            break;
        case 6:
            offset = timings.entries[gSbc2RatingPhase].enter - frame;
            packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, -gSbc2RatingScore, -104);
            offset = frame * frame - (timings.entries[gSbc2RatingPhase].enter - 1) *
                                     (timings.entries[gSbc2RatingPhase].enter - 1);
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &textures.entries[gSbc2RatingPhase], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[gSbc2RatingPhase].enter;
        switch (gSbc2RatingPhase) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[gSbc2RatingPhase].hold) {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc2RatingPhase], 4096, 0);
                packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, 0, -32, gSbc2RatingScore, -104);
            } else {
                frame -= timings.entries[gSbc2RatingPhase].hold;
                if (frame < timings.entries[gSbc2RatingPhase].exit) {
                    offset = frame * frame;
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, offset, -40, &textures.entries[gSbc2RatingPhase], 4096, 0);
                    packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, -offset, -32, gSbc2RatingScore, -104);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[gSbc2RatingPhase].hold) {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc2RatingPhase], 4096, 0);
            } else {
                frame -= timings.entries[gSbc2RatingPhase].hold;
                if (frame < timings.entries[gSbc2RatingPhase].exit) {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, frame * frame, -40, &textures.entries[gSbc2RatingPhase], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 6:
            if (frame < timings.entries[gSbc2RatingPhase].hold) {
                if (frame < 8) {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &textures.entries[gSbc2RatingPhase], 4096, 0);
                } else {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gSbc2RatingPhase], 4096, 0);
                }
                packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, 0, -32, -gSbc2RatingScore, -104);
            } else {
                frame -= timings.entries[gSbc2RatingPhase].hold;
                if (frame < timings.entries[gSbc2RatingPhase].exit) {
                    packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, -frame * frame, -32, -gSbc2RatingScore, -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &textures.entries[gSbc2RatingPhase], 4096, 0);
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

// FUNCTION: SBC2.BIN:0x8007C414
PACKET *Sbc2AppendScaledRotatedQuad(GsOT_TAG *ordering_table, PACKET *packet,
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

// FUNCTION: SBC2.BIN:0x8007C7EC
PACKET *Sbc2AppendClippedRatingDigits(GsOT_TAG *ordering_tag, PACKET *packet,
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

// FUNCTION: SBC2.BIN:0x8007CA40
PACKET *Sbc2AppendRatingPulse(GsOT_TAG *ordering_tag, PACKET *packet, int number, int frame)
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

// FUNCTION: SBC2.BIN:0x8007D20C
PACKET *Sbc2AppendAnimatedMessage(GsOT_TAG *ordering_tag, PACKET *packet, int message_id, int *counter, int paused)
{
    BpMessageTextures textures = gSbc2MessageTextures;
    DisplayTextureSet3 variants = gSbc2MessageVariants;
    BpBounceTiming bounce = gSbc2MessageBounceTiming;
    int frame = *counter;
    int offset;
    int index;
    int group;
    int mode;
    int time;
    int screen_y;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        gSbc2MessageBounceIndex = 3;
        gSbc2MessageBounceTimer = bounce.frames[3];
    }

    mode = message_id % 4;
    group = message_id / 4;
    index = group == 1;
    if (frame == 0 && group == 2) {
        *counter = frame = 36;
    }

    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                       6, (5 - frame) * 223 / 5 - 63, -47,
                                       &textures.entries[index]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                       gSbc2BannerSpacing[frame], -63, -47,
                                       &textures.entries[index]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                       0, -63, -47, &textures.entries[index]);
    } else {
        frame -= 20;
        switch (mode) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               6, -frame * 223 / 5 - 63, -47,
                                               &textures.entries[index]);
            } else {
                *counter = -1;
            }
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   6, -frame * 223 / 5 - 63, -47,
                                                   &textures.entries[index]);
                }
                offset = 12 - frame;
                screen_y = -offset * offset * 3 / 4;
                if (message_id != 13) {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, screen_y - 5,
                                           &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, screen_y - 5,
                                           &variants.entries[gSbc2MessageVariant], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (message_id != 13) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   0, -variants.entries[gSbc2MessageVariant].w / 2,
                                                   -44, &variants.entries[gSbc2MessageVariant]);
                }
            } else {
                *counter = -1;
            }
            break;
        case 2:
            if (frame < 11) {
                offset = frame * frame - 100;
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &textures.entries[3]);
                if (group != 2) {
                    int visible = offset;

                    packet = (PACKET *)Sbc2AppendStretchedQuad((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
            } else if ((frame -= 11) < 34) {
                time = frame - gSbc2MessageBounceTimer + 1;
                offset = time * time - bounce.frames[gSbc2MessageBounceIndex] * bounce.frames[gSbc2MessageBounceIndex];
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &textures.entries[3]);
                if (group < 2) {
                    int visible_2 = offset;

                    packet = (PACKET *)Sbc2AppendStretchedQuad((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible_2 : -31);
                }
                if (offset >= 0) {
                    gSbc2MessageBounceIndex--;
                    gSbc2MessageBounceTimer = bounce.frames[gSbc2MessageBounceIndex] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, -44, &textures.entries[3]);
            } else {
                *counter = -1;
            }
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               6, (5 - frame) * 223 / 5 - 63, -44,
                                               &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   6, -frame * 223 / 5 - 63, -47,
                                                   &textures.entries[index]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               gSbc2BannerSpacing[frame], -63, -44,
                                               &textures.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   6, -(frame + 5) * 223 / 5 - 63, -47,
                                                   &textures.entries[index]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, -44, &textures.entries[4]);
            } else {
                *counter = -1;
            }
            break;
        default:
            *counter = -1;
            break;
        }
    }
    if (*counter >= 0 && !paused) {
        (*counter)++;
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007DB4C
POLY_FT4 *Sbc2AppendStretchedQuad(unsigned long *tag, POLY_FT4 *polygon, int screen_y,
                        SpriteTexture *texture, int height)
{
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
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    return polygon + 1;
}

// FUNCTION: SBC2.BIN:0x8007DC70
PACKET *Sbc2AppendNumberBanner(GsOT_TAG *ordering_tag, PACKET *packet, int banner_flags,
                      int *animation_counter, int inactive, int banner_number)
{
    SpriteTexture texture = gSbc2NumberBannerTexture;
    unsigned long *ordering_table = (unsigned long *)ordering_tag;
    int frame = *animation_counter;

    if (frame < 0)
        return packet;

    if (banner_flags & 1) {
        if (frame < 5) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet, 6,
                                             (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet,
                                             gSbc2BannerSpacing[frame], -63, -64, &texture);
        } else if ((frame -= 11) < 20) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet,
                                             0, -63, -64, &texture);
        } else if ((frame -= 20) < 5) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet, 6,
                                             -frame * 223 / 5 - 63, -64, &texture);
        } else {
            *animation_counter = -1;
        }
    } else if (frame >= 41) {
        *animation_counter = -1;
    }

    if (banner_flags & 2) {
        if (*animation_counter < 0)
            return packet;
        packet = Sbc2AppendBannerNumber(ordering_tag, packet, 0, -76, banner_number);
    }

    if (*animation_counter >= 0 && !inactive)
        (*animation_counter)++;
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007DE5C
PACKET *Sbc2AppendBannerNumber(GsOT_TAG *ordering_tag, PACKET *packet,
                      int screen_x, int screen_y, int number)
{
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int suffix_index, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, gSbc2BannerSuffix, 4);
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
        ((PrimitiveTag *)sprite)->address = ordering_tag->p;
        ordering_tag->p = (unsigned long)sprite;
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x15 : 0x15);
    ((PrimitiveTag *)page)->address = ordering_tag->p;
    ordering_tag->p = (unsigned long)page;
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007E0A8
int Sbc2ScaleCourseProgress(int selection, int node)
{
    int progress;

    if (node < 0) {
        progress = 0;
    } else if (node > gSbc2CourseProgressRanges[selection].last_node) {
        progress = 255;
    } else {
        switch (selection) {
        case 5:
            progress = Sbc2ScaleCourseFiveProgress(node, gSbc2CourseProgressRanges[5].divisor);
            break;
        case 6:
            progress = Sbc2ScaleCourseSixProgress(node, gSbc2CourseProgressRanges[6].divisor);
            break;
        case 8:
            progress = Sbc2ScaleCourseEightProgress(node, gSbc2CourseProgressRanges[8].divisor);
            break;
        case 9:
            progress = Sbc2ScaleCourseNineProgress(node, gSbc2CourseProgressRanges[9].divisor);
            break;
        default:
            progress = node * 255 / gSbc2CourseProgressRanges[selection].divisor;
            break;
        }
    }
    return progress;
}

// FUNCTION: SBC2.BIN:0x8007E1D0
int Sbc2ScaleCourseFiveProgress(int node, int divisor)
{
    int scaled_progress;

    if (node < 62) {
        scaled_progress = node;
    } else if (node < 72) {
        scaled_progress = (node - 61) * 12 / 10 + 61;
    } else {
        scaled_progress = node - 10;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E25C
int Sbc2ScaleCourseSixProgress(int node, int divisor)
{
    int scaled_progress;

    if (node < 75) {
        scaled_progress = node;
    } else if (node < 87) {
        scaled_progress = (node - 74) * 12 / 10 + 74;
    } else if (node < 97) {
        scaled_progress = node - 12;
    } else {
        scaled_progress = node - 10;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E2F4
int Sbc2ScaleCourseEightProgress(int node, int divisor)
{
    int scaled_progress;

    if (node < 83) {
        scaled_progress = node;
    } else if (node < 129) {
        scaled_progress = (node - 82) * 59 / 46 + 82;
    } else {
        scaled_progress = node - 46;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E388
int Sbc2ScaleCourseNineProgress(int node, int divisor)
{
    int scaled_progress;

    if (node < 4) {
        scaled_progress = node;
    } else if (node < 24) {
        scaled_progress = (node - 3) * 21 / 20 + 3;
    } else if (node < 45) {
        scaled_progress = node - 20;
    } else if (node < 58) {
        scaled_progress = node - 20;
    } else if (node < 64) {
        scaled_progress = node - 20;
    } else if (node < 99) {
        scaled_progress = node - 20;
    } else if (node < 105) {
        scaled_progress = node - 61;
    } else if (node < 131) {
        scaled_progress = (node - 104) * 31 / 26 + 43;
    } else if (node < 134) {
        scaled_progress = (node - 130) * 4 / 3 + 74;
    } else if (node < 137) {
        scaled_progress = node * 2 - 223;
    } else if (node < 142) {
        scaled_progress = (node - 136) * 6 / 5 + 43;
    } else if (node < 165) {
        scaled_progress = (node - 141) * 25 / 21 + 49;
    } else {
        scaled_progress = node - 86;
    }
    return scaled_progress * 255 / divisor;
}

// FUNCTION: SBC2.BIN:0x8007E538
void Sbc2ConfigureNoiseVoices(int unused_argument, int noise_mode)
{
    SpuVoiceAttr voice;

    if (noise_mode != 2) {
        voice.mask = 0xFF9F;
        voice.voice = 0x200000;
        voice.volume.left = 0;
        voice.volume.right = 0;
        voice.volmode.left = 0;
        voice.volmode.right = 0;
        voice.pitch = gSbc2NoisePitches[noise_mode];
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.ar = 0;
        voice.dr = 0;
        voice.sr = 0;
        voice.rr = 0;
        voice.sl = 0xF;
        voice.addr = gSoundTransferBanks[0].transfer_start +
            gSoundTransferBanks[0].offsets[gSbc2NoiseSampleIndices[noise_mode]];
        SpuSetKeyOnWithAttr(&voice);
    }

    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    gSbc2NoiseClock = 50;
    SpuSetNoiseClock(gSbc2NoiseClock);
    gSbc2SmoothedVolume = 0;
    SpuSetKey(1, 0x400000);
    gSbc2NoisePitch = 0x5CE;
    gSbc2SmoothedSoundLevel = 0;
    gSbc2NoiseMode = noise_mode;
}

// FUNCTION: SBC2.BIN:0x8007E664
void Sbc2StopNoiseVoices(int unused_value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: SBC2.BIN:0x8007E688
int Sbc2UpdateSpatialSound(int amount, short angle, int active, int sound_mode, int boost_enabled)
{
    SpuVoiceAttr voice;
    Sbc2SoundModeTable clock_range = gSbc2SoundClockScale;
    Sbc2SoundModeTable clock_base = gSbc2SoundClockBase;
    Sbc2SoundModeTable noise_gain = gSbc2NoiseScale;
    Sbc2SoundModeTable sample_gain = gSbc2SampleScale;
    int volume;
    int level;
    int result;
    int music;

    if (amount > 224) {
        amount = 224;
    }
    angle = __builtin_abs(angle);
    music = (unsigned char)gCardAudioSettings.music_volume;
    result = 0;
    if (active) {
        level = (rsin(angle) >> 5) + 32;
        if (sound_mode == 1) {
            angle = angle >= 0x400 ? 0x800 - angle : angle;
            if (angle < 0x300) {
                volume = angle * 3 / 4;
            } else if (angle < 0x333) {
                volume = (angle - 0x333) * 5 / 3 + 0x266;
            } else {
                volume = angle * 2 - 0x400;
            }
            volume = amount * 2 + (volume * amount >> 5);
        } else {
            volume = amount * 6 + (level * amount >> 4);
        }
        if (boost_enabled) {
            volume = volume * 7 / 4;
        }
        result = volume;
        gSbc2SmoothedSoundLevel = (gSbc2SmoothedSoundLevel + volume) / 2;
    } else {
        gSbc2SmoothedSoundLevel -= gSbc2SmoothedSoundLevel / 4;
        if (gSbc2SmoothedSoundLevel < 0) {
            gSbc2SmoothedSoundLevel = 0;
        }
    }

    voice.voice = 0x200000;
    voice.pitch = gSbc2NoisePitches[sound_mode];
    if (!gSoundLock) {
        volume = music * (gSbc2SmoothedSoundLevel * sample_gain.values[sound_mode]) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    if (sound_mode == gSbc2NoiseMode) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (sound_mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = gSoundTransferBanks[0].transfer_start +
                gSoundTransferBanks[0].offsets[gSbc2NoiseSampleIndices[sound_mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        gSbc2NoiseMode = sound_mode;
    }

    if (active) {
        level = (rsin(angle) >> 5) + 16;
        volume = amount * 4 + (level * amount >> 4);
        if (boost_enabled) {
            volume = volume * 7 / 4;
        }
        gSbc2SmoothedVolume = (gSbc2SmoothedVolume * 3 + volume) / 4;
    } else {
        gSbc2SmoothedVolume -= gSbc2SmoothedVolume / 4;
    }
    volume = clock_base.values[sound_mode] + amount * clock_range.values[sound_mode] / 224;
    voice.mask = 3;
    voice.voice = 0x400000;
    gSbc2NoiseClock = (gSbc2NoiseClock + volume) / 2;
    if (!gSoundLock) {
        volume = music * (gSbc2SmoothedVolume * noise_gain.values[sound_mode]) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(gSbc2NoiseClock);
    return result;
}

// FUNCTION: SBC2.BIN:0x8007EBC4
void Sbc2StartSampleFade(int sample, int fade_in_duration, short volume)
{
    gSbc2FadeInDuration = fade_in_duration;
    gSbc2FadeOutDuration = -1;
    gSbc2FadeTargetVolume = volume;
    gSbc2FadeElapsed = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: SBC2.BIN:0x8007EC18
int Sbc2UpdateSampleFade(int fade_out_duration, int single_step)
{
    int volume;

    if (fade_out_duration > 0) {
        gSbc2FadeOutDuration = fade_out_duration;
        gSbc2FadeInDuration = -1;
        gSbc2FadeElapsed = 0;
    }

    if ((gSbc2FadeInDuration > 0 && gSbc2FadeElapsed < gSbc2FadeInDuration) ||
        (gSbc2FadeOutDuration > 0 && gSbc2FadeElapsed < gSbc2FadeOutDuration)) {
        gSbc2FadeElapsed++;
    } else {
        gSbc2FadeElapsed = 0;
    }

    if (gSbc2FadeInDuration > 0) {
        if (gSbc2FadeElapsed < gSbc2FadeInDuration) {
            if (!single_step) {
                gSbc2FadeElapsed++;
            }
            volume = gSbc2FadeTargetVolume * gSbc2FadeElapsed / gSbc2FadeInDuration;
        } else {
            volume = gSbc2FadeTargetVolume;
            gSbc2FadeInDuration = -1;
        }
    } else if (fade_out_duration > 0) {
        if (gSbc2FadeElapsed < gSbc2FadeOutDuration) {
            if (!single_step) {
                gSbc2FadeElapsed++;
            }
            volume = gSbc2FadeTargetVolume * (gSbc2FadeOutDuration - gSbc2FadeElapsed) / gSbc2FadeOutDuration;
        } else {
            gSbc2FadeOutDuration = -1;
            volume = 0;
        }
    } else {
        volume = gSbc2FadeTargetVolume;
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: SBC2.BIN:0x8007EE08
void Sbc2StopFadingSample(void)
{
    gSbc2FadeInDuration = -1;
    gSbc2FadeOutDuration = -1;
    gSbc2FadeTargetVolume = 0;
    gSbc2FadeElapsed = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: SBC2.BIN:0x8007EE50
void Sbc2SelectPathLayout(unsigned int preset)
{
    if (preset > 4) {
        preset = 0;
    }
    gSbc2UpMask = 0x1000;
    gSbc2DownMask = 0x4000;
    gSbc2LeftMask = 0x8000;
    gSbc2RightMask = 0x2000;
    gSbc2Bit9Mask = 0x200;
    gSbc2Bit10Mask = 0x400;
    gSbc2SelectMask = 0x100;
    gSbc2L1Mask = 4;
    gSbc2L2Mask = 1;
    gSbc2StartMask = 0x800;
    gSbc2CircleMask = gSbc2PathLayouts[preset][0];
    gSbc2CrossMask = gSbc2PathLayouts[preset][1];
    gSbc2TriangleMask = gSbc2PathLayouts[preset][2];
    gSbc2SquareMask = gSbc2PathLayouts[preset][3];
    gSbc2R1Mask = gSbc2PathLayouts[preset][4];
    gSbc2R2Mask = gSbc2PathLayouts[preset][5];
}

// FUNCTION: SBC2.BIN:0x8007EF60
void Sbc2InitializePathRows(BpPathRow *rows)
{
    short path_index;

    for (path_index = 0; path_index < 8; path_index++) {
        gSbc2PreviousPathX[path_index] = 0;
        gSbc2PreviousPathZ[path_index] = 0;
    }
    gSbc2PathRows = rows;
}

// FUNCTION: SBC2.BIN:0x8007F624
int Sbc2GetPathPosition(short side, short start_row, short end_row, VECTOR *position, short reverse)
{
    int path_heading;

    if (reverse) {
        position->vx = -gSbc2PathRows[start_row].x[side];
    } else {
        position->vx = gSbc2PathRows[start_row].x[side];
    }
    position->vz = gSbc2PathRows[start_row].z[side];
    if (reverse) {
        path_heading = Sbc2CalculateHeading(-gSbc2PathRows[start_row].x[side],
                                  gSbc2PathRows[start_row].z[side],
                                  -gSbc2PathRows[end_row].x[side],
                                  gSbc2PathRows[end_row].z[side]);
    } else {
        path_heading = Sbc2CalculateHeading(gSbc2PathRows[start_row].x[side],
                                  gSbc2PathRows[start_row].z[side],
                                  gSbc2PathRows[end_row].x[side],
                                  gSbc2PathRows[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: SBC2.BIN:0x8007F770
int Sbc2CalculateHeading(int x1, int z1, int x2, int z2)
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

// FUNCTION: SBC2.BIN:0x8007F7C4
PACKET *Sbc2DrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, int depth_shift)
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
        gSbc2ScrollingQuads[quad_index].texture_v -= gSbc2ScrollingQuads[quad_index].scroll_step;
        if (gSbc2ScrollingQuads[quad_index].texture_v == 0) {
            gSbc2ScrollingQuads[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gSbc2ScrollingQuads[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)gSbc2ScrollingQuads[quad_index].packet)->length = 12;
        gSbc2ScrollingQuads[quad_index].packet->code = 0x3C;
        gSbc2ScrollingQuads[quad_index].packet->code |= 2;
        gSbc2ScrollingQuads[quad_index].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        gSbc2ScrollingQuads[quad_index].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gSbc2ScrollingQuads[quad_index].packet->u0 = 0;
        gSbc2ScrollingQuads[quad_index].packet->sdk_unnamed_2 = gSbc2ScrollingQuads[quad_index].texture_v;
        gSbc2ScrollingQuads[quad_index].packet->u1 = 95;
        gSbc2ScrollingQuads[quad_index].packet->sdk_unnamed_3 = gSbc2ScrollingQuads[quad_index].texture_v;
        gSbc2ScrollingQuads[quad_index].packet->u2 = 0;
        gSbc2ScrollingQuads[quad_index].packet->v2 = (unsigned char)gSbc2ScrollingQuads[quad_index].texture_v + 127;
        gSbc2ScrollingQuads[quad_index].packet->u3 = 95;
        gSbc2ScrollingQuads[quad_index].packet->v3 = (unsigned char)gSbc2ScrollingQuads[quad_index].texture_v + 127;
        depth += RotAverage4(&gSbc2ScrollingQuads[quad_index].vertices[0], &gSbc2ScrollingQuads[quad_index].vertices[1],
                             &gSbc2ScrollingQuads[quad_index].vertices[2], &gSbc2ScrollingQuads[quad_index].vertices[3],
                             (long *)&gSbc2ScrollingQuads[quad_index].packet->x0,
                             (long *)&gSbc2ScrollingQuads[quad_index].packet->x1,
                             (long *)&gSbc2ScrollingQuads[quad_index].packet->x2,
                             (long *)&gSbc2ScrollingQuads[quad_index].packet->x3, &depth_cue, &gte_flags);
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                NormalColor(&gSbc2ScrollingQuads[quad_index].normals[vertex_index], &colors[vertex_index]);
            }
            gSbc2ScrollingQuads[quad_index].packet->r0 = colors[0].r * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->g0 = colors[0].g * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->b0 = colors[0].b * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->r1 = colors[1].r * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->g1 = colors[1].g * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->b1 = colors[1].b * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->r2 = colors[2].r * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->g2 = colors[2].g * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->b2 = colors[2].b * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->r3 = colors[3].r * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->g3 = colors[3].g * 80 / 100;
            gSbc2ScrollingQuads[quad_index].packet->b3 = colors[3].b * 80 / 100;
        }
        texture_window = &gSbc2TextureWindows[(short)buffer_index];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(texture_window, &window);
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
        ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)gSbc2ScrollingQuads[quad_index].packet)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
            ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)gSbc2ScrollingQuads[quad_index].packet;
        }
        second_texture_window = &gSbc2SecondaryTextureWindows[(short)buffer_index];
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

// FUNCTION: SBC2.BIN:0x8007FFA8
void Sbc2OrientCourseMesh(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved_vector;
    short quad_index, vertex_index, side;

    vertices = gSbc2QuadVertices;
    normals = gSbc2QuadNormals;
    gSbc2ScrollingQuads[0].scroll_step = 4;
    gSbc2ScrollingQuads[1].scroll_step = 4;
    gSbc2ScrollingQuads[2].scroll_step = 2;
    gSbc2ScrollingQuads[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gSbc2ScrollingQuads[quad_index].texture_v = 128;
        side = quad_index % 2;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            gSbc2ScrollingQuads[quad_index].vertices[vertex_index].vx = vertices.vectors[side][vertex_index].vx;
            gSbc2ScrollingQuads[quad_index].vertices[vertex_index].vy = vertices.vectors[side][vertex_index].vy;
            gSbc2ScrollingQuads[quad_index].vertices[vertex_index].vz = vertices.vectors[side][vertex_index].vz;
            gSbc2ScrollingQuads[quad_index].normals[vertex_index].vx = normals.vectors[side][vertex_index].vx;
            gSbc2ScrollingQuads[quad_index].normals[vertex_index].vy = normals.vectors[side][vertex_index].vy;
            gSbc2ScrollingQuads[quad_index].normals[vertex_index].vz = normals.vectors[side][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vector.vx = -gSbc2ScrollingQuads[quad_index].vertices[0].vx;
            saved_vector.vy = gSbc2ScrollingQuads[quad_index].vertices[0].vy;
            saved_vector.vz = gSbc2ScrollingQuads[quad_index].vertices[0].vz;
            gSbc2ScrollingQuads[quad_index].vertices[0].vx = -gSbc2ScrollingQuads[quad_index].vertices[1].vx;
            gSbc2ScrollingQuads[quad_index].vertices[0].vy = gSbc2ScrollingQuads[quad_index].vertices[1].vy;
            gSbc2ScrollingQuads[quad_index].vertices[0].vz = gSbc2ScrollingQuads[quad_index].vertices[1].vz;
            gSbc2ScrollingQuads[quad_index].vertices[1].vx = saved_vector.vx;
            gSbc2ScrollingQuads[quad_index].vertices[1].vy = saved_vector.vy;
            gSbc2ScrollingQuads[quad_index].vertices[1].vz = saved_vector.vz;
            saved_vector.vx = -gSbc2ScrollingQuads[quad_index].vertices[2].vx;
            saved_vector.vy = gSbc2ScrollingQuads[quad_index].vertices[2].vy;
            saved_vector.vz = gSbc2ScrollingQuads[quad_index].vertices[2].vz;
            gSbc2ScrollingQuads[quad_index].vertices[2].vx = -gSbc2ScrollingQuads[quad_index].vertices[3].vx;
            gSbc2ScrollingQuads[quad_index].vertices[2].vy = gSbc2ScrollingQuads[quad_index].vertices[3].vy;
            gSbc2ScrollingQuads[quad_index].vertices[2].vz = gSbc2ScrollingQuads[quad_index].vertices[3].vz;
            gSbc2ScrollingQuads[quad_index].vertices[3].vx = saved_vector.vx;
            gSbc2ScrollingQuads[quad_index].vertices[3].vy = saved_vector.vy;
            gSbc2ScrollingQuads[quad_index].vertices[3].vz = saved_vector.vz;
            saved_vector.vx = -gSbc2ScrollingQuads[quad_index].normals[0].vx;
            saved_vector.vy = gSbc2ScrollingQuads[quad_index].normals[0].vy;
            saved_vector.vz = gSbc2ScrollingQuads[quad_index].normals[0].vz;
            gSbc2ScrollingQuads[quad_index].normals[0].vx = -gSbc2ScrollingQuads[quad_index].normals[1].vx;
            gSbc2ScrollingQuads[quad_index].normals[0].vy = gSbc2ScrollingQuads[quad_index].normals[1].vy;
            gSbc2ScrollingQuads[quad_index].normals[0].vz = gSbc2ScrollingQuads[quad_index].normals[1].vz;
            gSbc2ScrollingQuads[quad_index].normals[1].vx = saved_vector.vx;
            gSbc2ScrollingQuads[quad_index].normals[1].vy = saved_vector.vy;
            gSbc2ScrollingQuads[quad_index].normals[1].vz = saved_vector.vz;
            saved_vector.vx = -gSbc2ScrollingQuads[quad_index].normals[2].vx;
            saved_vector.vy = gSbc2ScrollingQuads[quad_index].normals[2].vy;
            saved_vector.vz = gSbc2ScrollingQuads[quad_index].normals[2].vz;
            gSbc2ScrollingQuads[quad_index].normals[2].vx = -gSbc2ScrollingQuads[quad_index].normals[3].vx;
            gSbc2ScrollingQuads[quad_index].normals[2].vy = gSbc2ScrollingQuads[quad_index].normals[3].vy;
            gSbc2ScrollingQuads[quad_index].normals[2].vz = gSbc2ScrollingQuads[quad_index].normals[3].vz;
            gSbc2ScrollingQuads[quad_index].normals[3].vx = saved_vector.vx;
            gSbc2ScrollingQuads[quad_index].normals[3].vy = saved_vector.vy;
            gSbc2ScrollingQuads[quad_index].normals[3].vz = saved_vector.vz;
        }
    }
}

// FUNCTION: SBC2.BIN:0x80080558
void Sbc2PrepareModelResources(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *relative_vector_data = resources->data;

    Sbc2PrepareModelObjects(resources->model);
    Sbc2PrepareModelCoordinates(coordinates);
    Sbc2PrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: SBC2.BIN:0x800805A8
void Sbc2PrepareModelObjects(BpModelHeader *model)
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

// FUNCTION: SBC2.BIN:0x80080C60
void Sbc2PrepareModelCoordinates(BpCoordinateHeader *coordinates)
{
    unsigned short coordinate_count = coordinates->coordinate_count;
    short coordinate_index;

    coordinates++;
    for (coordinate_index = 0; coordinate_index < coordinate_count; coordinate_index++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: SBC2.BIN:0x80080CA4
void Sbc2PrepareRelativeVectors(CombRelativeVectorHeader *relative_vector_data)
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

// FUNCTION: SBC2.BIN:0x80080CF8
void Sbc2ScrollCourseTexture(void)
{
    RECT rectangle;

    gSbc2CourseScrollTimer++;
    if (gSbc2CourseScrollTimer > 1) {
        rectangle.x = 0x3F2;
        rectangle.y = 0x10B;
        rectangle.w = 2;
        rectangle.h = 0x29;
        StoreImage(&rectangle, gSbc2CourseScrollBuffer);
        rectangle.x = 0x3F4;
        rectangle.w = 10;
        MoveImage(&rectangle, 0x3F2, 0x10B);
        rectangle.x = 0x3FC;
        rectangle.w = 2;
        LoadImage(&rectangle, gSbc2CourseScrollBuffer);
        gSbc2CourseScrollTimer = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80080DB8
void Sbc2SaveCoursePalette(void)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    StoreImage(&rectangle, gSbc2SavedCoursePalette);
    rectangle.x = 0x310;
    StoreImage(&rectangle, gSbc2SavedCoursePalette + 16);
    DrawSync(0);
}

// FUNCTION: SBC2.BIN:0x80080E28
void Sbc2LoadCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gSbc2CoursePalette;
    } else if (palette_mode == 2) {
        pixels = gSbc2SavedCoursePalette;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels + 16);
        return;
    } else {
        pixels = gSbc2SavedCoursePalette;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gSbc2SavedCoursePalette);
}

// FUNCTION: SBC2.BIN:0x80080EE4
void Sbc2UpdateCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gSbc2SavedCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gSbc2SavedCoursePalette + 16;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels - 16);
        return;
    } else {
        pixels = gSbc2SavedCoursePalette + 16;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gSbc2SavedCoursePalette + 16);
}

// FUNCTION: SBC2.BIN:0x80080FA0
void Sbc2LinkCourseModel(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        gSbc2CourseRotationX[0] = -199;
        gSbc2CourseRotationY[0] = 0;
        gSbc2CourseRotationZ[0] = -231;
        gSbc2CoursePositionX[0] = 0x31413;
        gSbc2CoursePositionY[0] = 0x303B5;
        gSbc2CoursePositionZ[0] = -0x3A152;
        gSbc2CourseModelScales[0] = 150;
        gSbc2CourseModelRotation.vx = 0;
        gSbc2CourseModelRotation.vy = 454;
        gSbc2CourseModelRotation.vz = 0;
        gSbc2CourseRotationX[1] = -19;
        gSbc2CourseRotationY[1] = 14;
        gSbc2CourseRotationZ[1] = -56;
        gSbc2CoursePositionX[1] = 0x381A8;
        gSbc2CoursePositionY[1] = 0x48A31;
        gSbc2CoursePositionZ[1] = -0x60434;
        gSbc2CourseModelScales[1] = 360;
        gSbc2CourseModelYaw = 139;
        gSbc2CourseModelRoll = 212;
        gSbc2CourseModelAngle = -160;
        gSbc2CourseModelFrames[0] = 0;
        gSbc2CourseModelFrames[1] = 0;
        if (reverse) {
            gSbc2CourseRotationX[0] = 199;
            gSbc2CourseRotationX[1] = 19;
            gSbc2CoursePositionX[0] = -0x31413;
            gSbc2CoursePositionX[1] = -0x381A8;
            gSbc2CourseModelRotation.vy = -454;
            gSbc2CourseModelRoll = -212;
        }
        break;
    case 4:
        gSbc2CourseRotationX[0] = 121;
        gSbc2CourseRotationY[0] = 47;
        gSbc2CourseRotationZ[0] = -135;
        gSbc2CoursePositionX[0] = -0x449D7;
        gSbc2CoursePositionY[0] = 0x309E4;
        gSbc2CoursePositionZ[0] = -0x1E0AA;
        gSbc2CourseModelScales[0] = 120;
        gSbc2CourseModelRotation.vx = 0;
        gSbc2CourseModelRotation.vy = 0;
        gSbc2CourseModelRotation.vz = 0;
        gSbc2CourseModelFrames[0] = 0;
        if (reverse) {
            gSbc2CourseRotationX[0] = -121;
            gSbc2CoursePositionX[0] = 0x449D7;
            gSbc2CourseModelRotation.vy = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            Sbc2PrepareModelObjects(model);
        }
        model++;
        GsInitCoordinate2(0, &gSbc2CourseModelCoordinate);
        GsLinkObject4((u_long)model, &gSbc2CourseModelObject, 0);
        gSbc2CourseModelObject.coord2 = &gSbc2CourseModelCoordinate;
        gSbc2CourseModelObject.attribute = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80081268
void Sbc2DrawEffectObject(GsOT *ordering_table, short kind, short active, int unused_index,
                   int *position, int depth_shift, u_long *scratch)
{
    MATRIX local_screen;
    MATRIX transform = gIdentityMatrix;
    VECTOR translation;

    if (active) {
        gSbc2CourseModelFrames[kind]++;
        if (gSbc2CourseModelFrames[kind] > gSbc2CourseModelScales[kind]) {
            gSbc2CourseModelFrames[kind] = gSbc2CourseModelScales[kind];
        }
    } else {
        gSbc2CourseModelFrames[kind] = 0;
    }
    RotMatrix(&gSbc2CourseModelRotation + kind, &transform);
    translation.vx = gSbc2CoursePositionX[kind] + gSbc2CourseRotationX[kind] * gSbc2CourseModelFrames[kind] - position[0];
    translation.vy = gSbc2CoursePositionY[kind] + gSbc2CourseRotationY[kind] * gSbc2CourseModelFrames[kind] - position[1];
    translation.vz = gSbc2CoursePositionZ[kind] + gSbc2CourseRotationZ[kind] * gSbc2CourseModelFrames[kind] - position[2];
    TransMatrix(&transform, &translation);
    gSbc2CourseModelCoordinate.coord = transform;
    gSbc2CourseModelCoordinate.flg = 0;
    GsGetLs(&gSbc2CourseModelCoordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&gSbc2CourseModelObject, ordering_table, depth_shift, scratch);
}

// FUNCTION: SBC2.BIN:0x800814C8
void Sbc2ScrollUpperTexture(void)
{
    RECT rectangle;
    short index;
    int row;
    int count;

    gSbc2UpperScrollTimer++;
    if (gSbc2UpperScrollTimer > 1) {
        rectangle.x = 0x2E8;
        rectangle.y = 0x178;
        rectangle.w = 0x18;
        rectangle.h = 8;
        StoreImage(&rectangle, gSbc2UpperScrollBuffer);
        index = 0;
        count = 15;
        do {
            row = count - index;
            rectangle.y = row * 8 + 0xF8;
            MoveImage(&rectangle, 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        rectangle.y = 0x100;
        LoadImage(&rectangle, gSbc2UpperScrollBuffer);
        gSbc2UpperScrollTimer = 0;
    }
}

// FUNCTION: SBC2.BIN:0x800815B4
void Sbc2ScrollLowerTexture(void)
{
    RECT rectangle;

    gSbc2LowerScrollTimer++;
    if (gSbc2LowerScrollTimer > 1) {
        rectangle.x = 0x360;
        rectangle.y = 0x100;
        rectangle.w = 2;
        rectangle.h = 0x60;
        StoreImage(&rectangle, gSbc2LowerScrollBuffer);
        rectangle.x = 0x362;
        rectangle.w = 0x1E;
        MoveImage(&rectangle, 0x360, 0x100);
        rectangle.x = 0x37E;
        rectangle.w = 2;
        LoadImage(&rectangle, gSbc2LowerScrollBuffer);
        gSbc2LowerScrollTimer = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80081674
void func_80081674(int data)
{
    RECT rect;
    u_long *frame;
    u_long *words = (u_long *)data;

    D_8009A8A0++;
    if (D_8009A8A0 > 3) {
        D_8009A8A0 = 0;
        frame = words + words[D_8009A8A4 + 1];
        rect.x = 800;
        rect.y = 0x1C3;
        rect.w = 0x10;
        rect.h = 1;
        LoadImage(&rect, frame + 5);
        rect.x = 0x2F0;
        rect.y = 0x100;
        rect.w = 0x10;
        rect.h = 0x40;
        LoadImage(&rect, frame + 16);
        D_8009A8A4 = (D_8009A8A4 + 1) % 2;
    }
}

// FUNCTION: SBC2.BIN:0x80081760
SPRT *Sbc2AppendResultDigits(unsigned long *ordering_table, SPRT *packet, int number)
{
    SpriteTexture digits = gSbc2ResultDigits;
    SpriteTexture separator = gSbc2ResultSeparator;
    int screen_x;
    int digit_index;
    SPRT *sprite;

    if (number >= 0) {
        screen_x = 22;
        digit_index = 0;
        do {
            if (digit_index == 4 && number == 0)
                return packet;
            if (digit_index != 2) {
                screen_x -= 12;
                digits.clut = (((number % 10) * 16 + 0x300) >> 4 & 0x3F) | 0x7540;
                sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ordering_table, packet, screen_x, -64, &digits, 128);
                packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, digits.tpage);
                number /= 10;
            } else {
                screen_x -= 8;
                sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ordering_table, packet, screen_x, -48, &separator, 128);
                packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, separator.tpage);
            }
            digit_index++;
        } while (digit_index < 5);
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x8008190C
PACKET *Sbc2AppendResultTransition(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int animation_paused)
{
    SpriteTexture texture = gSbc2ResultTransitionTexture;

    if (*animation_counter >= 0) {
        if (*animation_counter < 15) {
            int offset = 13 - *animation_counter;
            packet = (PACKET *)AppendRotatedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                   &texture, 0, -offset * offset - 28, 0,
                                   (15 - *animation_counter) * 32 + 256, 0);
        } else {
            packet = (PACKET *)AppendRotatedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                   &texture, 0, -32, 0, 256, 0);
        }
        packet = (PACKET *)AppendTexturePage((unsigned long *)ordering_tag, (DR_TPAGE *)packet,
                                       texture.tpage);
        if (animation_paused == 0) {
            (*animation_counter)++;
        }
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80081A3C
PACKET *Sbc2AppendToggledBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *counter, int enabled, int inactive)
{
    BackgroundTextures textures = gSbc2ToggledBackgroundTextures;
    int frame = *counter;

    if (frame < 0) {
        return packet;
    }
    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
            6, (5 - frame) * (textures.entries[0].w / 2 + 160) / 5 - textures.entries[0].w / 2,
            -32 - textures.entries[0].h / 2, &textures.entries[0]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
            gSbc2BannerSpacing[frame], -textures.entries[0].w / 2,
            -32 - textures.entries[0].h / 2, &textures.entries[0]);
    } else {
        frame -= 11;
        if (enabled && frame >= 20) {
            if ((frame -= 20) < 5) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    6, -frame * (textures.entries[0].w / 2 + 160) / 5 - textures.entries[0].w / 2,
                    -32 - textures.entries[0].h / 2, &textures.entries[0]);
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * (textures.entries[1].w / 2 + 160) / 5 - textures.entries[1].w / 2,
                    -32 - textures.entries[1].h / 2, &textures.entries[1]);
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    gSbc2BannerSpacing[frame], -textures.entries[1].w / 2,
                    -32 - textures.entries[1].h / 2, &textures.entries[1]);
            } else {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    0, -textures.entries[1].w / 2,
                    -32 - textures.entries[1].h / 2, &textures.entries[1]);
            }
        } else {
            packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                0, -textures.entries[0].w / 2,
                -32 - textures.entries[0].h / 2, &textures.entries[0]);
        }
    }
    if (!inactive) {
        (*counter)++;
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80084FC0
SPRT *Sbc2AppendShadedDigits(unsigned long *ordering_table, SPRT *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, int number, int shade)
{
    RECT blank = gSbc2BlankDigitRect;
    int digit_index;
    SPRT *sprite;

    for (digit_index = 7; digit_index >= 0; digit_index--) {
        if (number >= 0 || digit_index == 1 || digit_index == 4) {
            sprite = packet++;
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            sprite->w = texture->w;
            sprite->h = texture->h;
            sprite->x0 = screen_x + texture->w * digit_index;
            sprite->y0 = screen_y;
            sprite->r0 = sprite->g0 = sprite->b0 = shade;
            sprite->v0 = texture->y % 256;
            sprite->clut = clut;
            switch (digit_index) {
            case 1:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * 10;
                break;
            case 2:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * (number % 6);
                number /= 6;
                break;
            case 4:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * 11;
                break;
            default:
                sprite->u0 = ((texture->x % 64 << 16) >> 14) + texture->w * (number % 10);
                number /= 10;
                break;
            }
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        }
    }
    packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
        (((unsigned short)texture->y >> 4) & 16) | (((unsigned short)texture->x & 0x3FF) >> 6));
    if (number < 0) {
        for (digit_index = 7; digit_index >= 0; digit_index--) {
            if (digit_index != 1 && digit_index != 4) {
                sprite = packet++;
                ((PrimitiveTag *)sprite)->length = 4;
                sprite->code = 0x64;
                sprite->w = blank.w;
                sprite->h = blank.h;
                sprite->x0 = screen_x + blank.w * digit_index;
                sprite->y0 = screen_y;
                sprite->r0 = sprite->g0 = sprite->b0 = shade;
                sprite->u0 = (blank.x % 64 << 16) >> 14;
                sprite->v0 = blank.y % 256;
                sprite->clut = 0x733E;
                ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
                ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            }
        }
    }
    return (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
        (((unsigned short)blank.y >> 4) & 16) | (((unsigned short)blank.x & 0x3FF) >> 6));
}

// FUNCTION: SBC2.BIN:0x800853EC
SPRT *Sbc2DrawResultHeading(unsigned long *ordering_table, SPRT *packet,
                       int screen_x, int screen_y, int phase, int *menu_state)
{
    SpriteTexture heading = gSbc2ResultHeading;
    BackgroundTextures choices = gSbc2HeadingChoices;
    BackgroundTextures arrows = gSbc2HeadingArrows;
    int positions[2];
    int brightness;
    int position_index;
    int row;
    SPRT *sprite;

    positions[0] = 140;
    positions[1] = 144;
    row = __builtin_abs((gMenuPulsePhase & 31) - 16);
    brightness = row * 8 + 64;
    sprite = (SPRT *)AppendRotatedSprite(ordering_table, (POLY_FT4 *)packet, &heading, screen_x + 160, screen_y + 96,
                           phase * 288, phase * 19 + 256, 0);
    if (phase == 0) {
        position_index = 0;
        do {
            if (menu_state[0] != 7 || menu_state[14] == position_index) {
                sprite = (SPRT *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                         AppendShadedSprite)(ordering_table, sprite, positions[position_index], position_index * 24 + 128,
                                       &choices.entries[position_index],
                                       menu_state[14] == position_index ? (unsigned char)brightness : 96);
                sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, choices.entries[1].tpage);
            }
            position_index++;
        } while (position_index < 2);
        if (menu_state[0] != 7) {
            row = (unsigned int)(gMenuPulsePhase & 15) >> 1;
            sprite = (SPRT *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                     AppendShadedSprite)(ordering_table, (SPRT *)sprite, ((unsigned int)row >> 1) + 114,
                                   menu_state[14] * 24 + 128, &arrows.entries[0], 128);
            sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, arrows.entries[0].tpage);
            sprite = (SPRT *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                     AppendShadedSprite)(ordering_table, (SPRT *)sprite, 190 - ((row + 1) >> 1),
                                   menu_state[14] * 24 + 128, &arrows.entries[1], 128);
            sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, arrows.entries[1].tpage);
        }
    }
    return sprite;
}

// FUNCTION: SBC2.BIN:0x800856E4
SPRT *Sbc2DrawResultChoices(unsigned long *ordering_table, SPRT *packet,
                       int screen_x, int screen_y, int phase, int *menu_state, int status)
{
    CVECTOR color;
    DisplayTextureSet3 choices = gSbc2ResultChoices;
    BackgroundTextures arrows = gSbc2HeadingArrows;
    Sbc2CardPositions positions = gSbc2CardPositions;
    Sbc2CardMessages messages = gSbc2CardMessages;
    int brightness;
    int index;
    int row;
    int count;

    row = __builtin_abs((gMenuPulsePhase & 31) - 16);
    brightness = row * 8 + 64;
    if (phase == 0) {
        count = 2;
        if (menu_state[13] != 0) {
            count = 3;
        }
        for (index = 0; index < count; index++) {
            packet = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                     AppendShadedSprite)(ordering_table, packet, positions.entries[index], index * 24 + 96,
                                   &choices.entries[index],
                                   menu_state[14] == index ? (unsigned char)brightness : 96);
            packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, choices.entries[index].tpage);
        }
        row = (unsigned int)(gMenuPulsePhase & 15) >> 1;
        packet = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                 AppendShadedSprite)(ordering_table, packet, ((unsigned int)row >> 1) + 94,
                               menu_state[14] * 24 + 96, &arrows.entries[0], 128);
        packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, arrows.entries[0].tpage);
        packet = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                 AppendShadedSprite)(ordering_table, packet, 210 - ((row + 1) >> 1),
                               menu_state[14] * 24 + 96, &arrows.entries[1], 128);
        packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, arrows.entries[1].tpage);
        if (status < 0) {
            if (status >= -6) {
                color.g = color.b = 64;
                color.r = 192 - (gMenuPulsePhase & 31) * 4;
            } else {
                color.r = color.g = 64;
                color.b = __builtin_abs((gMenuPulsePhase & 31) - 16) * 8 + 64;
            }
            color.cd = 32;
            status = ~status;
            packet = (SPRT *)DrawString(ordering_table, (unsigned char *)packet, &gSbc2ResultFont,
                        0x733E, 160 - (strlen(messages.entries[status]) - 1) * 4, 180,
                        (unsigned char *)messages.entries[status], &color, 0);
        }
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80085AD8
unsigned char *Sbc2DrawResultLine(unsigned long *ordering_table, unsigned char *packet,
                              int screen_x, int screen_y, int brightness)
{
    LINE_F2 *line = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);
    ((PrimitiveTag *)line)->length = 3;
    line->code = 0x40;
    line->x0 = screen_x;
    line->y0 = screen_y;
    line->x1 = screen_x + 320;
    line->y1 = screen_y;
    line->r0 = brightness;
    line->g0 = line->b0 = brightness / 4;
    line->tag = (line->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) | ((unsigned long)line & 0xFFFFFF);
    return packet;
}

// FUNCTION: SBC2.BIN:0x80085B68
int Sbc2CheckSaveFile(void)
{
    int result;
    int status;
    int descriptor;
    long events[8];

    result = 0;
    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            descriptor = open(gSbc2SaveFilename, 1);
            if (descriptor >= 0) {
                result = 1;
                close(descriptor);
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
    }
    CloseCardEvents(events);
    return result;
}

// FUNCTION: SBC2.BIN:0x80085C04
int Sbc2WriteExtraSave(int *selection)
{
    CardSaveBlock block;
    long events[8];
    int status;
    int descriptor;
    int result;

    OpenCardEvents(events);
    status = QueryCardStatus(events);
    result = -1;
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            descriptor = PrepareGameSaveFile(gSbc2SaveFilename, &block);
            if (descriptor >= 0) {
                ((CardSaveHeaderTail *)block.header.unknown_10)->unknown_10 = 0x9B4;
                Sbc2PackExtraSave((CardExtraPayload *)(block.payload + 0x998), selection);
                ((CardSaveHeaderTail *)block.header.unknown_10)->unknown_18 =
                    ComputeSaveChecksum(block.payload + 0x998, 0xC4);
                block.header.checksum = ComputeSaveChecksum(
                    (unsigned char *)&block.header.data_offset, 0x10);
                lseek(descriptor, 0, 0);
                write(descriptor, &block, 0x2000);
                result = -(unsigned int)(WaitForCardEvent(events) > 0) & -6;
                close(descriptor);
            } else {
                result = -3;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    }
    CloseCardEvents(events);
    return result;
}

// FUNCTION: SBC2.BIN:0x80085D28
void Sbc2PackExtraSave(CardExtraPayload *payload, int *selection)
{
    int index;
    int inner_index;
    short *record_value;
    short *destination;
    short *source;
    Sbc2CardExtraSource *input_card_extra_source = (Sbc2CardExtraSource *)selection;

    *(unsigned int *)payload = 0xC4;
    ((volatile unsigned short *)payload)[2] = input_card_extra_source->selected_record + 1;
    ((volatile unsigned short *)payload)[8] = (unsigned short)gGameState.options[4];
    ((volatile unsigned short *)payload)[9] = (*(volatile unsigned short *)&gGameState.options[5]);
    ((volatile unsigned short *)payload)[3] = gGameState.players[0].rider;
    ((volatile unsigned short *)payload)[4] = (*(volatile unsigned short *)&gGameState.players[0].board);
    ((volatile unsigned short *)payload)[5] = (*(volatile unsigned short *)&gGameState.players[0].variant);
    ((volatile unsigned short *)payload)[6] = (*(volatile unsigned short *)&gGameState.players[0].board_option);
    ((volatile unsigned short *)payload)[7] = (*(volatile unsigned short *)&gGameState.players[0].extra);
    index = 0;
    record_value = (short *)payload;
    do {
        inner_index = 0;
        destination = (short *)payload + 18;
        record_value[10] = input_card_extra_source->records[0].value;
        source = (short *)input_card_extra_source;
        do {
            *destination = source[0x50];
            source++;
            inner_index++;
            destination++;
        } while (inner_index < 10);
        input_card_extra_source = (Sbc2CardExtraSource *)((char *)input_card_extra_source + 0xA8);
        payload = (CardExtraPayload *)((char *)payload + 0x14);
        index++;
        record_value++;
    } while (index < 8);
}

// FUNCTION: SBC2.BIN:0x80085E00
void Sbc2SphericalToVector(int radius, SVECTOR *rotation, SVECTOR *result_vector)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result_vector->vx = horizontal * rsin(rotation->vy) >> 12;
    result_vector->vy = radius * rsin(rotation->vx) >> 12;
    result_vector->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: SBC2.BIN:0x80085EA8
long Sbc2VectorToAngles(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: SBC2.BIN:0x80085F40
void Sbc2EncodeKidBlocks(unsigned char *source, BpKidHeader *destination, unsigned int source_size,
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

// FUNCTION: SBC2.BIN:0x80086144
unsigned int func_80086144(void *data)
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

// FUNCTION: SBC2.BIN:0x800861A0
int Sbc2DecodeKidBlocks(BpKidHeader *source_kid_header, unsigned char *output)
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

// FUNCTION: SBC2.BIN:0x800862D0
void func_800862D0(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth_cue, flags, depth, area;
    long gte_scratch;
    long long status;
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short transparent;
    SVECTOR *v0, *v1, *v2, *normal;
    int mode, result;
    long count;
    int i;
    short c0, c1, c2;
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
        transparent = mode & 2;
        mode &= 0xFD;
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
                volatile long *destination = &flags;

                __asm__ volatile ("cfc2 %L0, $31"
                                  : "=&r" (status), "=r" (destination), "=&r" (gte_scratch)
                                  : "1" (destination)
                                  : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
                __asm__ volatile ("nop" : : "r" (gte_scratch) : "memory");
                *destination = (long)status;
            }
            __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
            __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
            if (depth < (long)gSbc2CurrentView) goto triangle_done;
            if (transparent != 0) {
                result = rand() % 60;
                SetDrawMode(&D_8009B268, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flags < 0) goto clip_triangle;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = Sbc2TestTriangleBounds(screen, screen + 1, screen + 2);
            }
            if (flags < 0) goto clip_triangle;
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
            if (transparent) poly->code |= 2;
            ((GsOT_TAG *)poly)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)poly;
            gPacketCursor += sizeof(POLY_F3);
            if (transparent) Sbc2AppendDrawModeCopy(ot->org + depth, &D_8009B268);
            goto triangle_done;

        clip_triangle:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                c0 = Sbc2GetClipCode(screen[0].vx, screen[0].vy);
                c1 = Sbc2GetClipCode(screen[1].vx, screen[1].vy);
                c2 = Sbc2GetClipCode(screen[2].vx, screen[2].vy);
            }
            if (!c0 || !c1 || !c2 ||
                ((c0 & 3) != (c1 & 3) && (c0 & 12) != (c1 & 12)) ||
                ((c1 & 3) != (c2 & 3) && (c1 & 12) != (c2 & 12)) ||
                ((c2 & 3) != (c0 & 3) && (c2 & 12) != (c0 & 12))) {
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
                if (transparent) poly->code |= 2;
                ((GsOT_TAG *)poly)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)poly;
                if (transparent) Sbc2AppendDrawModeCopy(ot->org + depth, &D_8009B268);
            }
        triangle_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Each stride counts words. Reload the batch halfword after writing the packet cursor. */
        case 0x24:
            gPacketCursor = func_80089750((BpTexturedTriangle *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            gPacketCursor = func_80088C40((BpGT3Primitive *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            gPacketCursor = (PACKET *)func_800885B4((BpG3Primitive *)primitive, vertices, normals,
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
            gPacketCursor = func_80086FC8((TMD_P_TNF3 *)primitive, vertices,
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
            gPacketCursor = func_80087AEC((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: SBC2.BIN:0x80086DA4
short Sbc2GetClipCode(short x, short y)
{
    short clip_code = x < gSbc2ClipLeft;

    if (gSbc2ClipRight < x) {
        clip_code |= 2;
    }
    if (y < gSbc2ClipTop) {
        clip_code |= 4;
    }
    if (gSbc2ClipBottom < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: SBC2.BIN:0x80086E1C
int Sbc2TestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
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

// FUNCTION: SBC2.BIN:0x8008A168
void Sbc2InitializeClipping(GsRVIEW2 *camera_view, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    gSbc2CurrentView = camera_view;
    gSbc2ClipDistance = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    gSbc2ClipLeft = offset_x - gScreenWidth / 2;
    gSbc2ClipRight = offset_x + gScreenWidth / 2;
    gSbc2ClipTop = offset_y - gScreenHeight / 2;
    gSbc2ClipBottom = offset_y + gScreenHeight / 2;
    projection = ReadGeomScreen();
    InitClip(gSbc2ClipWorkspace, gScreenWidth, gScreenHeight, projection, 0, 0x7FFF);
}

// FUNCTION: SBC2.BIN:0x8008A230
void Sbc2SetNearLimit(GsRVIEW2 *camera_view)
{
    gSbc2CurrentView = camera_view;
}

// FUNCTION: SBC2.BIN:0x8008A240
void Sbc2SetClipDistance(int near_limit)
{
    gSbc2ClipDistance = near_limit;
}

// FUNCTION: SBC2.BIN:0x8008A250
long Sbc2GetPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: SBC2.BIN:0x8008A2A8
int Sbc2GetFixedPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: SBC2.BIN:0x8008A310
void Sbc2InterpolateVector(VECTOR *start_vector, VECTOR *end_vector, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start_vector->vx + (end_vector->vx - start_vector->vx) * distance_start / total;
    out->vy = start_vector->vy + (end_vector->vy - start_vector->vy) * distance_start / total;
    out->vz = start_vector->vz + (end_vector->vz - start_vector->vz) * distance_start / total;
}

// FUNCTION: SBC2.BIN:0x8008A80C
int Sbc2FormatPaddedInteger(int number, char *buffer, int width, char pad)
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

// FUNCTION: SBC2.BIN:0x8008A9A4
void Sbc2AppendFontDrawMode(GsOT_TAG *ordering_tag, int font)
{
    *(DR_MODE *)gPacketCursor = gSbc2Fonts[font].draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: SBC2.BIN:0x8008AA40
int Sbc2AppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
            Sbc2AppendSpriteCopy(ordering_tag, sprite);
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
// FUNCTION: SBC2.BIN:0x8008ABB0
void Sbc2DrawTextAt(GsOT_TAG *ordering_tag, int font, char *text, int screen_x, int screen_y, int wrap)
{
    SPRT *sprite = &gSbc2Fonts[font].sprite;
    int advance_x = gSbc2Fonts[font].advance_x;
    int advance_y = gSbc2Fonts[font].advance_y;
    DR_MODE *draw_mode = &gSbc2Fonts[font].draw_mode;

    Sbc2AppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y,
                  advance_x, advance_y, wrap);
    Sbc2AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x8008AC44
void Sbc2DrawTextGrid(GsOT_TAG *ordering_tag, int font, char *text, int column, int row, int wrap)
{
    SPRT *sprite = &gSbc2Fonts[font].sprite;
    int advance_x = gSbc2Fonts[font].advance_x;
    int advance_y = gSbc2Fonts[font].advance_y;
    DR_MODE *draw_mode = &gSbc2Fonts[font].draw_mode;
    int y;

    if (column < 0) {
        column = -(strlen(text) >> 1) * sprite->w;
    } else {
        column = column * sprite->w - (gScreenWidth >> 1);
    }
    do {
        y = 0;
        if (row >= 0) {
            y = row * sprite->h - (gScreenHeight >> 1);
        }
    } while (0);
    Sbc2AppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  column, y, advance_x, advance_y, wrap);
    Sbc2AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x8008AD90
void Sbc2ResetFonts(void)
{
    int font_index;
    int offset;
    int invalid;

    gSbc2FontCount = 0;
    font_index = 0;
    invalid = -1;
    offset = 0;
    for (; font_index < 8; font_index++) {
        ((SbcFontInit *)((char *)gSbc2Fonts + offset))->width = 0;
        ((SbcFontInit *)((char *)gSbc2Fonts + offset))->height = 0;
        ((SbcFontInit *)((char *)gSbc2Fonts + offset))->texture_x = invalid;
        ((SbcFontInit *)((char *)gSbc2Fonts + offset))->texture_y = invalid;
        ((SbcFontInit *)((char *)gSbc2Fonts + offset))->clut_x = invalid;
        ((SbcFontInit *)((char *)gSbc2Fonts + offset))->clut_y = invalid;
        offset += 0x34;
    }
}

// FUNCTION: SBC2.BIN:0x8008AE04
int Sbc2RegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int blend_mode)
{
    BpFont *font;
    int font_index;
    int y;

    if (gSbc2FontCount < 8) {
        font = &gSbc2Fonts[gSbc2FontCount];
        Sbc2LoadTimSprite(tim, &font->sprite, &font->draw_mode, blend_mode);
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
        font_index = gSbc2FontCount++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        (*(long *)&font->texture_y) = y;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: SBC2.BIN:0x8008AF3C
void Sbc2SetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    BpFont *base_font = gSbc2Fonts;
    BpFont *entry;

    entry = &base_font[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: SBC2.BIN:0x8008AF6C
void Sbc2SetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    BpFont *fonts = gSbc2Fonts;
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

// FUNCTION: SBC2.BIN:0x8008AFC0
void func_8008AFC0(int *input, int *output)
{
    if (gSbc2CachedRotation.vx != gSbc2Rotation.vx ||
        gSbc2CachedRotation.vy != gSbc2Rotation.vy ||
        gSbc2CachedRotation.vz != gSbc2Rotation.vz) {
        gSbc2InverseRotationMatrix = gIdentityMatrix;
        gSbc2CachedRotation.vx = -gSbc2Rotation.vx;
        gSbc2CachedRotation.vy = -gSbc2Rotation.vy;
        gSbc2CachedRotation.vz = -gSbc2Rotation.vz;
        RotMatrix(&gSbc2CachedRotation, &gSbc2InverseRotationMatrix);
        gSbc2CachedRotation = gSbc2Rotation;
    }
    PushMatrix();
    ApplyMatrixLV(&gSbc2InverseRotationMatrix, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: SBC2.BIN:0x8008B130
void Sbc2InverseRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gSbc2CachedRotation.vx != gSbc2Rotation.vx ||
        gSbc2CachedRotation.vy != gSbc2Rotation.vy ||
        gSbc2CachedRotation.vz != gSbc2Rotation.vz) {
        gSbc2InverseRotationMatrix = gIdentityMatrix;
        gSbc2CachedRotation.vx = -gSbc2Rotation.vx;
        gSbc2CachedRotation.vy = -gSbc2Rotation.vy;
        gSbc2CachedRotation.vz = -gSbc2Rotation.vz;
        RotMatrix(&gSbc2CachedRotation, &gSbc2InverseRotationMatrix);
        gSbc2CachedRotation = gSbc2Rotation;
    }
    PushMatrix();
    ApplyMatrixSV(&gSbc2InverseRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: SBC2.BIN:0x8008B2A0
void Sbc2RotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gSbc2CachedRotation.vx != gSbc2Rotation.vx ||
        gSbc2CachedRotation.vy != gSbc2Rotation.vy ||
        gSbc2CachedRotation.vz != gSbc2Rotation.vz) {
        gSbc2CachedRotation = gSbc2Rotation;
        gSbc2RotationMatrix = gIdentityMatrix;
        RotMatrix(&gSbc2Rotation, &gSbc2RotationMatrix);
    }
    PushMatrix();
    ApplyMatrixSV(&gSbc2RotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: SBC2.BIN:0x8008B3C8
void Sbc2SetRotationAngles(SVECTOR *rotation)
{
    gSbc2Rotation.vx = 0;
    gSbc2Rotation.vy = 0;
    gSbc2Rotation.vz = 0;
    gSbc2CachedRotation = gSbc2Rotation;
    gSbc2RotationMatrix = gIdentityMatrix;
    gSbc2InverseRotationMatrix = gIdentityMatrix;
    gSbc2Rotation = *rotation;
    gSbc2Rotation.vx = (gSbc2Rotation.vx << 20) >> 20;
    gSbc2Rotation.vy = (gSbc2Rotation.vy << 20) >> 20;
    gSbc2Rotation.vz = (gSbc2Rotation.vz << 20) >> 20;
}

// FUNCTION: SBC2.BIN:0x8008B50C
void Sbc2ResetLightParameters(void)
{
    gSbc2UpMask = 0x1000;
    gSbc2DownMask = 0x4000;
    gSbc2LeftMask = 0x8000;
    gSbc2RightMask = 0x2000;
    gSbc2TriangleMask = 0x10;
    gSbc2CrossMask = 0x40;
    gSbc2SquareMask = 0x80;
    gSbc2CircleMask = 0x20;
    gSbc2Bit9Mask = 0x200;
    gSbc2Bit10Mask = 0x400;
    gSbc2SelectMask = 0x100;
    gSbc2R1Mask = 8;
    gSbc2R2Mask = 2;
    gSbc2L1Mask = 4;
    gSbc2L2Mask = 1;
    gSbc2StartMask = 0x800;
}

// FUNCTION: SBC2.BIN:0x8008BA14
void Sbc2AppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    *(SPRT *)gPacketCursor = *sprite;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(SPRT);
}

// FUNCTION: SBC2.BIN:0x8008BA98
void Sbc2AppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    *(DR_MODE *)gPacketCursor = *draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: SBC2.BIN:0x8008BB08
void Sbc2LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *draw_mode, int blend_mode)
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

// FUNCTION: SBC2.BIN:0x8008BCC8
void Sbc2InitializeAnimationObjects(BpAnimationState *animation_state, GsDOBJ3 *objects,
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
            func_8008B5D4(&objects[object_index]);
        }
    }
}

// FUNCTION: SBC2.BIN:0x8008BE3C
BpAnimationFrame *Sbc2ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = func_8008BEE0(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: SBC2.BIN:0x8008BEE0
void *func_8008BEE0(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 fallback_object;
    MATRIX fallback_matrix;
    GsCOORD2PARAM fallback_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned long id = header & 0xffff;
    unsigned int operation = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = Sbc2FindActiveObject(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &fallback_object;
        matrix = &fallback_matrix;
        parameters = &fallback_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }
    switch (operation) {
    case 0:
        object->attribute = (object->attribute & cursor[0]) | cursor[1];
        break;
    case 1:
        /* Relative updates rebuild the matrix from the accumulated transform. */
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += (int)cursor[0] / 360;
                parameters->rotate.vy += (int)cursor[1] / 360;
                parameters->rotate.vz += (int)cursor[2] / 360;
                cursor += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = (parameters->scale.vx * ((short *)cursor)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)cursor)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)cursor)[2]) >> 12;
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
        if (mode != 2) {
            unsigned long parent = *cursor;
            if (parent == 0 || parent == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = Sbc2FindActiveObject(state, parent)->coord2;
            }
        }
        break;
    case 2:
        Sbc2SwapAnimationObjects(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                Sbc2ActivateAnimationObject(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                Sbc2RemoveAnimationObject(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_8009B538[id].vx += cursor[0];
                D_8009B538[id].vy += cursor[1];
                D_8009B538[id].vz += cursor[2];
            } else {
                D_8009B538[id].vx = cursor[0];
                D_8009B538[id].vy = cursor[1];
                D_8009B538[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_8009B538[id].r += ((unsigned char *)cursor)[0];
                D_8009B538[id].g += ((unsigned char *)cursor)[1];
                D_8009B538[id].b += ((unsigned char *)cursor)[2];
            } else {
                D_8009B538[id].r = ((unsigned char *)cursor)[0];
                D_8009B538[id].g = ((unsigned char *)cursor)[1];
                D_8009B538[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &D_8009B538[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC2.BIN:0x8008C4C8
GsDOBJ3 *Sbc2FindActiveObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: SBC2.BIN:0x8008C520
GsDOBJ3 *Sbc2LinkAnimationObject(BpAnimationState *animation_state, unsigned long object_id, const unsigned long *ids)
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

// FUNCTION: SBC2.BIN:0x8008C5D0
GsDOBJ3 *Sbc2ActivateAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: SBC2.BIN:0x8008C69C
GsDOBJ3 *Sbc2RemoveAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: SBC2.BIN:0x8008C738
void Sbc2SwapAnimationObjects(BpAnimationState *animation_state, const int *indices,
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

// FUNCTION: SBC2.BIN:0x8008C864
int Sbc2RelocatePointerTable(unsigned int *entry)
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

// FUNCTION: SBC2.BIN:0x8008C8B8
BpAnimationFrame *Sbc2ApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = Sbc2ExecuteAlternateAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: SBC2.BIN:0x8008C95C
void *Sbc2ExecuteAlternateAnimationCommand(void *command, BpAnimationState *animation_state,
                    const int *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    unsigned int id = header & 0xffff;
    unsigned int opcode = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = Sbc2FindActiveObject(animation_state, id);
    GsDOBJ3 *model_object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        model_object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        parameters = found->coord2->param;
        matrix = &found->coord2->coord;
        found->coord2->flg = 0;
    }
    switch (opcode) {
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
                parameters->scale.vx = (parameters->scale.vx * ((short *)cursor)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)cursor)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)cursor)[2]) >> 12;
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
            unsigned long parent_id = *cursor;
            if (parent_id == 0 || parent_id == 0xffff) {
                model_object->coord2->super = 0;
            } else {
                model_object->coord2->super = Sbc2FindActiveObject(animation_state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        Sbc2SwapAnimationObjects(animation_state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                Sbc2ActivateAnimationObject(animation_state, id);
            }
            break;
        case 1:
            if (found != 0) {
                Sbc2RemoveAnimationObject(animation_state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC2.BIN:0x80074B4C
static __inline__ void sbc2_draw_choice_highlight(GsOT *ot, short x, short y,
                                                  short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (gSbc2OverlayPanelEnabled) {
        gSbc2OverlayPanelPhase += 10;
        if (gSbc2OverlayPanelPhase > 255) {
            gSbc2OverlayPanelPhase = 255;
            gSbc2OverlayPanelEnabled = 0;
        }
    } else {
        gSbc2OverlayPanelPhase -= 10;
        if (gSbc2OverlayPanelPhase < 0) {
            gSbc2OverlayPanelPhase = 0;
            gSbc2OverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gSbc2OverlayPanelPhase;
    tile.g0 = gSbc2OverlayPanelPhase;
    tile.b0 = gSbc2OverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    Sbc2AppendDrawModeCopy(ot->org, &mode);
}

int func_80074B4C(GsOT *ot, char *prompt, int column, int row,
                  unsigned int buttons, unsigned int previous)
{
    char *choices;
    int result;
    int halfWidth;
    unsigned int pressed;

    Sbc2SetFontStyle(gSbc2HudFont, 0, 0x54, 0x54, 0x70);
    choices = D_8008DFD8;
    if (!*prompt) {
        D_8008F2DC = 0;
    }
    Sbc2DrawTextGrid(ot->org + 3, gSbc2HudFont, prompt, column, row, 0);
    halfWidth = strlen(choices) * gSbc2Fonts[gSbc2HudFont].sprite.w / 2;
    row++;
    result = 1;
    Sbc2DrawTextGrid(ot->org + 3, gSbc2HudFont, choices, -1, row, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_8008F2DC ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_8008F2DC = -halfWidth;
        }
        if (pressed & 0x2000) {
            D_8008F2DC = 0;
        }
    }

    {
        short x, y, width, height;

        x = D_8008F2DC;
        height = gSbc2Fonts[gSbc2HudFont].sprite.h;
        width = halfWidth;
        y = row * height - (gScreenHeight >> 1);
        sbc2_draw_choice_highlight(ot, x, y, width, height);
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x8005AF6C
void func_8005AF6C(int course, int enabled, int option, int alternate, int load_mode)
{
    BpRiderCourseFlags table;
    int selected_character;
    int i;
    int offset;
    int order_offset;
    GsOT *order_base;
    SbcResetRecord *record;
    int first_buffer;
    int second_buffer;
    void *config;
    int next_id;
    int character;
    int tuning;
    int direction;
    int rider_option;
    BpRider *base;
    BpRider *entry;
    unsigned char *extra;
    GsOT *order;
    GsOT *second;
    SbcInitPlayer **scene;
    SbcCourseRecord *course_entry;
    char **text;
    int *word;

    selected_character = ((BpInputEntry *)gSbc2Selection->unknown_00)->value;
    table = D_8008CE1C;
    gSbc2CommentaryState = 0;
    Sbc2UpdateRunAccumulator(0, 0);
    gSbc2RunTimer = -1;
    Sbc2SetRunMode(2);
    i = 0;
    order_base = gSbc2OrderingTables;
    second = order_base + 1;
    order_offset = 0;
    order = order_base;
    gSbc2ScratchOffset = 0;
    do {
        Sbc2InitializeOrderingTable(order, *(GsOT_TAG **)((char *)gSbc2FirstOrderingTableTags + order_offset), 11);
        order += 2;
        i++;
        Sbc2InitializeOrderingTable(second, *(GsOT_TAG **)((char *)gSbc2SecondOrderingTableTags + order_offset), 11);
        second += 2;
        order_offset += 8;
    } while (i < 1);
    Sbc2ConfigureViewports(0);

    /* The first rider is the selected character. Skip it when filling the CPU slots. */
    next_id = 0;
    i = 0;
    base = (BpRider *)&gSbc2Riders[0].active;
    extra = (unsigned char *)base + 0xD80;
    entry = base;
    offset = 0;
    do {
        if (i == 0) {
            character = selected_character;
            record = ((SbcScoreState *)gSbc2RunSettings)->riders;
            record += character;
            tuning = record->count;
        } else {
            if (next_id == selected_character) next_id++;
            character = next_id;
            tuning = table.values[gSbc2RiderCourseIndex][*gSbc2RunSettings][++next_id];
        }
        record = ((SbcScoreState *)gSbc2RunSettings)->riders;
        record += character;
        rider_option = record->unknown_90 * 30 / 1000 + 270;
        if (i != 0) character = ~character;
        Sbc2ConfigureRider(entry, i, character, tuning, rider_option,
                      (void *)(first_buffer = (int)base->unknown_0080, offset + first_buffer),
                      (void *)(second_buffer = (int)base->unknown_0080 + 0x300, offset + second_buffer),
                      extra);
        if (i == 0) gSbc2Riders[0].unknown_5b = 128;
        extra += sizeof(BpRider);
        entry++;
        i++;
        offset += sizeof(BpRider);
    } while (i < 8);

    i = 0;
    scene = gSbc2Players;
    offset = 0;
    D_80091050 = gSbc2PlayerBuffers[0];
scene_setup:
    {
        direction = 1;
        if (i == 0) direction = -1;
        func_80065B54(*scene, gSbc2PlayerBuffers[i], enabled, 6, direction, load_mode);
        func_8005FDD8((SbcRenderPlayer *)*scene,
                      (SbcRouteProgress *)((char *)&gSbc2Riders[0].active + offset), 0, 0);
        scene++;
        offset += sizeof(BpRider);
        i++;
    }
    if (i < 3) goto scene_setup;

    config = ((unsigned char *)gSbc2RankAdjustments);
    if (gSbc2RiderCourseIndex != 0) config = ((unsigned char *)gSbc2AlternateRankAdjustments);
    D_80091030 = config;
    i = 0;
    func_8005F284();
    func_8006094C();
    Sbc2WaitForRaceResults();
    scene = gSbc2Players;
    do {
        short variant = ((SbcRenderPlayer *)*scene)->progress->position;
        direction = 1;
        variant %= 2;
        if (variant != 0) direction = -1;
        Sbc2SetStartPosition((BpStartPlayer *)*scene, course, direction);
        i++;
        scene++;
    } while (i < 3);

    switch (course) {
    case 5: gSbc2RouteTransitions = D_8008ECB8; gSbc2RouteTransitionCount = 3; break;
    case 8: gSbc2RouteTransitions = D_8008ECD0; gSbc2RouteTransitionCount = 3; break;
    case 6: gSbc2RouteTransitions = D_8008ECE8; gSbc2RouteTransitionCount = 3; break;
    case 0: gSbc2RouteTransitions = D_8008ED00; gSbc2RouteTransitionCount = 2; break;
    case 9: gSbc2RouteTransitions = D_8008ED10; gSbc2RouteTransitionCount = 11; break;
    }
    D_8009A4E4 = D_8008E7F8[course];
    i = 0;
    course_entry = D_8009A4E4;
    do {
        course_entry->active = ~course_entry->value >> 31;
        course_entry++;
        i++;
    } while (i < 10);
    D_8009A4E8 = -1;

    gSbc2AdditiveIntensity = 0;
    ((unsigned char *)&gSbc2AdditiveFadeTile.tag)[3] = 3;
    gSbc2AdditiveFadeTile.code = 0x60;
    gSbc2AdditiveFadeTile.r0 = 0;
    gSbc2AdditiveFadeTile.g0 = 0;
    gSbc2AdditiveFadeTile.b0 = 0;
    gSbc2AdditiveFadeTile.code |= 2;
    gSbc2AdditiveFadeTile.x0 = -gScreenWidth / 2;
    gSbc2AdditiveFadeTile.y0 = -gScreenHeight / 2;
    gSbc2AdditiveFadeTile.w = gScreenWidth;
    gSbc2AdditiveFadeTile.h = gScreenHeight;
    /* Reuse the finished character counter for the two texture page IDs. */
    next_id = GetTPage(0, 1, 0, 0);
    i = 5;
    SetDrawMode(&gSbc2AdditiveDrawMode, 0, 0, next_id, 0);
    gSbc2SubtractiveIntensity = 0;
    ((unsigned char *)&gSbc2SubtractiveFadeTile.tag)[3] = 3;
    gSbc2SubtractiveFadeTile.code = 0x60;
    gSbc2SubtractiveFadeTile.r0 = 0;
    gSbc2SubtractiveFadeTile.g0 = 0;
    gSbc2SubtractiveFadeTile.b0 = 0;
    gSbc2SubtractiveFadeTile.code |= 2;
    gSbc2SubtractiveFadeTile.x0 = -gScreenWidth / 2;
    gSbc2SubtractiveFadeTile.y0 = -gScreenHeight / 2;
    gSbc2SubtractiveFadeTile.w = gScreenWidth;
    gSbc2SubtractiveFadeTile.h = gScreenHeight;
    next_id = GetTPage(0, 2, 0, 0);
    SetDrawMode(&gSbc2SubtractiveDrawMode, 0, 0, next_id, 0);

    text = &D_8009B968[5];
    do {
        *text-- = 0;
        i--;
    } while (i >= 0);
    D_8009B968[2] = D_8008CF5C;
    D_8009B968[5] = D_8008CF68;
    D_8009B968[3] = D_8008CF70;
    D_8009A4E0 = option;
    gSbc2PlayerViewFlags = alternate;
    i = 6;
    switch (course) {
    case 2: gSbc2SceneDepthLimit = i; break;
    case 8: gSbc2SceneDepthLimit = 10; break;
    default: gSbc2SceneDepthLimit = 12; break;
    }
    i = 4;
    word = &gSbc2CommentaryScores[4];
    gSbc2ScreenScale.vx = 4096;
    gSbc2ScreenScale.vy = 4096;
    gSbc2ScreenScale.vz = 4096;
    gSbc2SceneScreenScale.vx = 4096 >> gSbc2ObjectDepthShift;
    gSbc2SceneScreenScale.vy = gSbc2SceneScreenScale.vx;
    gSbc2SceneScreenScale.vz = gSbc2SceneScreenScale.vx;
    do {
        *word-- = 0;
        i--;
    } while (i >= 0);
}

// FUNCTION: SBC2.BIN:0x8005EDA0
void func_8005EDA0(SbcRenderObjectView *view)
{
    GsDOBJ3 *object = view->objects;
    int count = view->object_count;
    int i = 0;

    view->coordinate.flg = 0;
    ((SbcRenderResetView *)view)->word_c68 = 0;
    for (; i < count; i++) {
        object->coord2->flg = 0;
        object++;
    }
}

// FUNCTION: SBC2.BIN:0x8005BF44
int func_8005BF44(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short range;
    /* Reuse this short for sound cues, the saved active flag and nearby slots. */
    short result;
    short timer;
    unsigned int buttons;
    /* The buffer loop counter is reused for the second controller sample. */
    unsigned int input_work;
    unsigned int previous_buttons;
    unsigned int pressed;
    SbcRenderState *control;
    int phase;
    SbcCourseRecord *event;
    int index;
    Sbc2RacePlayer *player;
    int *records;
    int *record;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short lap_count;
    short lap;
    /* Menu X, race time and course ID have disjoint lifetimes. */
    int scratch;
    int rider_offset;
    int frame_or_time;
    unsigned int buttons2;
    Sbc2RacePlayer *primary;
    SbcTurnPlayer *second;
    int selection;
    int can_pause;
    int resume_state;
    int state;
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
    idle_frames = 150;
    {
        SbcExpiryFrames expiry_frames = { 150, 150 };
        unsigned char work[64];
        unsigned char data[64];

        fade_step = 5;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (Sbc2RacePlayer *)gSbc2Players[0];
        second = (SbcTurnPlayer *)gSbc2Players[1];
        volume = 0;
        finish_fade = 0;
        selection = *(short *)gSbc2Selection;
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        gSbc2GameplayMode = mode;
        PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
        Sbc2ConfigureNoiseVoices(4, 0);
        records = (int *)gSbc2RunSettings;
        record = (int *)((unsigned int)records + selection * sizeof(SbcScoreRecord));
        gSbc2RunAccumulator = primary->lap_times[0] + *gSbc2CourseValues;
        if (gSbc2RunAccumulator < (unsigned int)~record[39]) {
            gSbc2RunAccumulator += record[39];
        }
        if (*(short *)records < ((SbcScoreSelectionView *)gSbc2Selection)->count - 1) {
            do {
                switch (*(short *)records) {
                case 0:
                case 2:
                case 8:
                    result = 0xd;
                    break;
                case 1:
                case 3:
                case 6:
                    result = 0xe;
                    break;
                case 4:
                case 5:
                    result = 0xf;
                    break;
                default:
                    result = 0x10;
                }
            } while (0);
        } else {
            result = 0x11;
        }
        Sbc2QueueAvailableVoice(result);
        gSbc2PacketBuffers[0] = AllocateFromHeapStart(72000);
        if (gSbc2PacketBuffers[0]) {
            gSbc2PacketBuffers[1] = AllocateFromHeapStart(72000);
        }
        ExchangeSerialByte(-1, 2);
        if (end_frame == 0) {
            gSbc2GameplayMode = 2;
        }
        if (gSbc2GameplayMode == 2) {
            state = 0;
            for (index = 0; index < 3; index++) {
                player = (Sbc2RacePlayer *)gSbc2Players[index];
                range = player->lap + 1;
                player->lap = range;
                player->lap_times[(short)range] = 0;
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->surfaces[frame_or_time].kind = 0;
            }
        } else {
            state = 3;
            if (gSbc2GameplayMode != 8) {
                Sbc2SetCameraState((SbcRenderPlayer *)primary, 5);
            }
            for (index = 0; index < 3; index++) {
                player = (Sbc2RacePlayer *)gSbc2Players[index];
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->surfaces[frame_or_time].kind = 0;
            }
            fade_step = 255 / (phase - fade_start);
        }

        D_80091050->unknown_02 = D_80091050->state;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;

        /* Run frames until an exit request is posted. */
        while (!gSbc2CommentaryState) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gSbc2PacketBuffers[buffer]);
                ot = &gSbc2OrderingTables[buffer];
                do {
                    gSbc2ActiveOrderingTable[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    input_work++;
                } while ((int)input_work < 1);
            }
            {
                unsigned int sample = Sbc2ReadBothControllers();
                previous_buttons = buttons;
                buttons = sample;
            }
            input_work = Sbc2IgnoreButtons(buttons);
            previous_buttons2 = buttons2;
            buttons2 = input_work;

            if (gSbc2GameplayMode < 9) {
                index = 0;
                if (gSbc2GameplayMode <= 5)
                    goto use_controller;
                do {
                    player = (Sbc2RacePlayer *)gSbc2Players[index];
                    frame_or_time = player->frame;
                    player->surfaces[0].kind = player->input_history[frame_or_time];
                    index++;
                } while (index < 3);
            } else {
                index = 0;
            use_controller:
                do {
                    player = (Sbc2RacePlayer *)gSbc2Players[index];
                    if (index == 0) {
                        player->surfaces[0].kind = buttons;
                    } else {
                        frame_or_time = player->heading;
                        if (player->direction != 0)
                            frame_or_time = (frame_or_time + 0x800) << 20 >> 20;
                        limit = ((BpRider *)player->progress)->character;
                        limit = gSbc2ModePairs[limit] / 4;
                        limit = -(limit >= 2);
                        if (!player->word_071c && !limit && player->reverse != player->direction)
                            frame_or_time = (frame_or_time + 0x800) << 20 >> 20;
                        player->surfaces[0].kind = func_8007EFB8(
                            ((BpRider *)player->progress)->character, player->surfaces[1].surface,
                            player->surfaces[1].x, player->surfaces[1].z, player->mode,
                            (short)frame_or_time, player->speed, player->speed_limit,
                            player->surfaces[0].mode, limit, player->input, (short)gSbc2CourseEffectIndex);
                    }
                    index++;
                } while (index < 3);
            }
            draw_ot = gSbc2ActiveOrderingTable[0];
            shade = gSbc2AdditiveIntensity;
            if (shade != 0) {
                gSbc2AdditiveFadeTile.r0 = shade;
                gSbc2AdditiveFadeTile.g0 = shade;
                gSbc2AdditiveFadeTile.b0 = shade;
                *(TILE *)gPacketCursor = gSbc2AdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                Sbc2AppendDrawModeCopy(draw_ot->org + 3, &gSbc2AdditiveDrawMode);
            }
            draw_ot = gSbc2ActiveOrderingTable[0];
            shade = primary->shade;
            if (shade != 0) {
                gSbc2AdditiveFadeTile.r0 = shade;
                gSbc2AdditiveFadeTile.g0 = shade;
                gSbc2AdditiveFadeTile.b0 = shade;
                *(TILE *)gPacketCursor = gSbc2AdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                Sbc2AppendDrawModeCopy(draw_ot->org + 3, &gSbc2AdditiveDrawMode);
            }
            if (gSbc2GameplayMode == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((gSbc2AudioSettings->values[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        gSbc2HudPolygonFrame = -(unsigned int)(gSbc2HudPolygonFrame == 0);
                    }
                    if ((gSbc2AudioSettings->values[0] != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        D_8009A4E0 = -(unsigned short)(D_8009A4E0 != -1);
                    }
                }
            } else {
                index = 0;
                if (gSbc2AdditiveIntensity == 0) {
                    if (gSbc2GameplayMode == 8) {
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
                    limit = gSbc2AdditiveIntensity + fade_step;
                    limit = limit > 0xff ? 0xff : limit;
                    gSbc2AdditiveIntensity = (unsigned char)limit;
                    if (limit == 0xff) {
                        gSbc2CommentaryState = 3;
                    }
                }
            }
            if (primary->progress->status < 0 && gSbc2FirstControllerState != 0 &&
                state == 0 && D_80091050->state != 3) {
                state = 2;
                resume_state = 0;
                menu_result = -1;
                pause_controller = -1;
                Sbc2PauseGameplayAudio();
            }
            switch (state) {
            case 0:
            case 3:
                /* Advance each player while preserving temporary control flags. */
                if ((can_pause != 0) && (D_80091050->state != 3)) {
                    if (!primary->locked && ((buttons ^ previous_buttons) & buttons & 0x800) != 0) {
                        resume_state = state;
                        state = 2;
                        menu_result = -1;
                        pause_controller =
                            -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        QueueSample(0x16, 0x80);
                        Sbc2PauseGameplayAudio();
                    }
                }
                if (primary->progress->status < 0)
                    func_8005F940();
                for (index = 0; index < 3; ++index) {
                    player = (Sbc2RacePlayer *)gSbc2Players[index];
                    control = player->view;
                    if (index != 0) {
                        frame_or_time = gSbc2RunFrameOrTime;
                        gSbc2RunFrameOrTime = 0;
                    }
                    limit = player->progress->status;
                    if (limit < 0) {
                        player->locked = 0;
                        if (!index && !finish_fade) {
                            StopCdAudio();
                            if (gSbc2Selection->course >= 0)
                                PlayCdAudioTrack(gSbc2Selection->course, 2);
                            finish_fade = -1;
                        }
                    } else {
                        if (limit <= 60) {
                            do {
                                if (limit == 60) {
                                    short parity = player->progress->position % 2;
                                    short side = parity ? -1 : 1;
                                    Sbc2SetStartPosition((BpStartPlayer *)player, gSbc2Selection->selection, side);
                                    timer = -2;
                                    Sbc2ResetTrail(player->effects);
                                } else {
                                    timer = player->timer;
                                }
                                player->timer = Sbc2UpdateTimedSequence((Sbc2ForcePlayer *)player, timer, 0);
                            } while (0);
                            if (player->timer == 0)
                                player->locked = 0;
                        } else {
                            player->timer = Sbc2UpdateTimedSequence((Sbc2ForcePlayer *)player, player->timer, -1);
                        }
                        continue;
                    }
                    result = player->active;
                    switch (control->state) {
                    case 3:
                        player->active = 0;
                        Sbc2RespawnPlayer((SbcRenderPlayer *)player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->status > 0)
                            goto normal_motion;
                        player->active = 0;
                        Sbc2UpdateRespawnState((SbcRenderPlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (control->unknown_06 != 0) {
                            Sbc2SetCameraState((SbcRenderPlayer *)player, (int)control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        func_80066FB0((SbcTurnPlayer *)player, 0, 0);
                        if (player->impact != 0) {
                            Sbc2UpdateTimedView((SbcRenderPlayer *)player, 0x3c, (VECTOR *)&player->surfaces[0].x);
                        }
                    }
                    if (index != 0) {
                        gSbc2RunFrameOrTime = frame_or_time;
                    }
                    player->active = result;
                    player->heading = (short)(((int)player->heading << 20) >> 20);
                    player->secondary_pitch = (short)(((int)player->secondary_pitch << 20) >> 20);
                }
                if (gSbc2RunTimer >= 0)
                    gSbc2RunTimer++;
                break;
            case 1:
                if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                    (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                    state = resume_state;
                    Sbc2ResumeGameplayAudio();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if ((pressed != 0) || (((buttons2 ^ previous_buttons2) & buttons2 & 0x100) != 0)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                Sbc2SetFontStyle(gSbc2HudFont, 0, 0x80, 0x80, 0x80);
                Sbc2DrawTextGrid(gSbc2ActiveOrderingTable[0]->org + 3, gSbc2HudFont, D_8008CFA8, -1, 13, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)gSbc2PauseMenuX;
                    menu_result = Sbc2UpdateOptionMenu(*(GsOT *const *)&gSbc2ActiveOrderingTable[0], D_8009B968, 6,
                                                (short)scratch, gSbc2PauseMenuY, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)gSbc2PauseMenuX;
                    menu_result = Sbc2UpdateOptionMenu(0, D_8009B968, 6, (short)scratch, gSbc2PauseMenuY, buttons2,
                                                previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    if ((buttons ^ previous_buttons) & buttons & 0x40)
                        gSbc2CommentaryState = 6;
                    else
                        gSbc2CommentaryState = 7;
                    break;
                case 5:
                    gSbc2CommentaryState = 3;
                    break;
                case 4:
                    gSbc2CommentaryState = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    Sbc2ResetTransitionCounter();
                    menu_result = -1;
                    pause_controller = -1;
                    state = resume_state;
                    Sbc2ResumeGameplayAudio();
                    break;
                case -1:
                    break;
                }
                break;
            }

            Sbc2InitializePlayerHud(gSbc2GameplayMode, -1);
            index = 0;
            Sbc2UpdatePlayerSound((SbcTurnPlayer *)primary, primary->distance);
            func_8005F284();

            /* The nearby table omits the current player. */
            do {
                player = (Sbc2RacePlayer *)gSbc2Players[index];
                frame_or_time = 0;
                do {
                    limit = 0x1e;
                    if (index != frame_or_time) {
                        Sbc2RacePlayer *other;
                        result = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + result * 8));
                        other = (Sbc2RacePlayer *)gSbc2Players[frame_or_time];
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
                } while (frame_or_time < 3);
                ++index;
            } while (index < 3);

            func_800603F0(-(state != resume_state), 0);
            switch (gSbc2GameplayMode) {
            case 2:
                limit = (((primary->speed * 0x24) / 10) * 0x11) / 0xb;
                if (limit < (primary->speed_limit >> 1)) {
                    if (state == resume_state && primary->progress->status < 1) {
                        --idle_frames;
                    }
                } else {
                    idle_frames = 0x96;
                }
                if (idle_frames == 0) {
                    Sbc2QueueAvailableVoice(7);
                    idle_frames = 0x96;
                }
                if (-1 < gSbc2RunTimer) {
                    gSbc2RunAccumulator = Sbc2UpdateScoreCommentary(gSbc2RunAccumulator, gSbc2RunTimer * 0x21);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (Sbc2RacePlayer *)gSbc2Players[index];
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = gSbc2RunAccumulator;
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if ((frame_or_time / 1000 == 10) && (previous_remaining / 1000 != 10)) {
                                Sbc2QueueAvailableVoice(8);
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
                                        gSbc2CommentaryState = 4;
                                    }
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
                    event = (SbcCourseRecord *)(index * sizeof(*event) + (unsigned int)D_8009A4E4);
                    if (event->active) {
                        result = primary->surfaces[1].surface;
                        if (result == event->value &&
                            primary->surfaces[2].surface != result) {
                            result = event->unknown_02;
                            event->active = 0;
                            if (result != -1)
                                Sbc2QueueAvailableVoice(result);
                        }
                    }
                    index++;
                } while (index < 10);
                scratch = gSbc2Selection->selection;
                index = primary->surfaces[0].surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= gSbc2MenuRanges[scratch].first && index <= gSbc2MenuRanges[scratch].last) {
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
                    gSbc2CommentaryState = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    gSbc2CommentaryState = 3;
                }
                Sbc2SetFontStyle(gSbc2HudFont, 0, 0x40, 0x40, 0x80);
                Sbc2SetFontStyle(gSbc2HudFont, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    Sbc2SetFontStyle(gSbc2HudFont, 0, 0x40, 0x40, 0x80);
                    Sbc2DrawFinalHudIcon(gSbc2ActiveOrderingTable[0]);
                    Sbc2DrawTextGrid(gSbc2ActiveOrderingTable[0]->org + 3, gSbc2HudFont, D_8008CFB0, -1, 14, 0);
                    Sbc2SetFontStyle(gSbc2HudFont, 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }
            Sbc2RenderGameplayFrame(state, resume_state, -1);
            index = -1;
            if (gSerialLinkState == index) {
                gSbc2CommentaryState = 3;
                ResetCounters();
            }
        }

        if (gSbc2GameplayMode == 6)
            gSbc2CommentaryState = 8;
        FadeCdAudio(4);
        SpuSetKey(0, 0x1880ff);
        switch (gSbc2CommentaryState) {
        case 5:
            primary->finish_frame = primary->frame;
            limit = primary->progress->limit;
            frame_or_time = 1;
            for (index = 0, rider_offset = 0; index < 8; index++, rider_offset += sizeof(BpRider)) {
                if (index != 0 && *(short *)((char *)&gSbc2Riders[0].unknown_66 + rider_offset) > 0 &&
                    *(short *)((char *)&gSbc2Riders[0].unknown_66 + rider_offset) < limit)
                    frame_or_time++;
            }
            primary->position = frame_or_time;
            primary->progress->position = frame_or_time;
            Sbc2RunPlayerSimulation((SbcTurnPlayer *)primary, second);
            break;
        case 4:
        case 6:
        case 7:
            Sbc2StopNoiseVoices(0);
            /* This call passes a third argument ignored by the animation. */
            ((void (*)())Sbc2RunPlayerTransition)((SbcTurnPlayer *)primary, second, -(gSbc2CommentaryState == 7) & -2);
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gSbc2PacketBuffers[buffer]);
                ot = &gSbc2OrderingTables[buffer];
                do {
                    gSbc2ActiveOrderingTable[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    input_work++;
                } while ((int)input_work < 1);
            }
            break;
        case 1:
        case 2:
        case 3:
        case 8:
        default:
            break;
        }
        if (gSbc2GameplayMode == 2)
            Sbc2ResetRunScore(&primary->scores[primary->score_index]);
        DrawSync(0);
        FreeHeapBlock(gSbc2PacketBuffers[0]);
        FreeHeapBlock(gSbc2PacketBuffers[1]);
        StopCdAudio();
        SpuSetKey(0, 0x7f0000);
        if (gSbc2CommentaryState == 5) {
            index = 0;
            do {
                Sbc2RacePlayer *finished = (Sbc2RacePlayer *)gSbc2Players[index];
                index++;
                finished->result_frame = (short)finished->frame;
            } while (index < 3);
        }
        result = Sbc2RunRaceResults(gLoadingDisplayData.value_14, work, data);
        StopCdAudio();
        ReleaseSoundFlag();
        SpuSetKey(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: SBC2.BIN:0x8005F284
void func_8005F284(void)
{
    int segment_table[8];
    int rank_table[8];
    int pending_segment_table[8];
    int time_table[8];
    int finish_table[8];
    int pending_finish_table[8];
    int distance_table[8];
    int order_table[8];
    int player_table[4];
    int priority_table[8];
    int old_rank;
    int i, j, k, rank_offset;
    short *rank_base;
    Sbc2MarkerProgress *records;
    int selection;
    int segment, time, finish, distance, best, priority;
    int node;
    short finish_value;
    Sbc2RacePlayer *first, *second;
    SbcRenderLinks *start, *end;
    long node_or_angle;
    int left, right, swap;
    int sound;

    i = 0;
    rank_base = &gSbc2Riders[0].variant;
    records = (Sbc2MarkerProgress *)((unsigned int)rank_base - 0x58);
    old_rank = *rank_base;
    selection = gSbc2Selection->selection;
    do {
        int offset = i * sizeof(*records);

        node = *(short *)((int)&gSbc2Riders[0].active + offset);
        rank_table[i] = i + 1;
        segment_table[i] = node;
        pending_segment_table[i] = node;
        distance_table[i] = *(short *)((int)&gSbc2Riders[0].interval + offset) -
                            *(short *)((int)&gSbc2Riders[0].unknown_62 + offset);
        time_table[i] = *(short *)((int)&gSbc2Riders[0].option + offset);
        finish_value = *(short *)((int)&gSbc2Riders[0].unknown_66 + offset);
        finish_table[i] = finish_value;
        pending_finish_table[i] = finish_value;
        priority_table[i] = finish_table[i] < 0 ? Sbc2ScaleCourseProgress(selection, segment_table[i]) : 511;
        if (time_table[i] < 0) time_table[i] = -1;

        k = 0;
        do {
            if (((Sbc2RacePlayer *)gSbc2Players[k])->progress == (SbcRenderProgress *)&records[i]) {
                player_table[k] = i;
            }
            k++;
        } while (k < 3);
        i++;
    } while (i < 8);

    /* Pick each place in turn and mark the winner of this pass as used. */
    i = 0;
    do {
        segment = -1;
        time = 10000;
        finish = 10000;
        distance = 10000;
        best = -1;
        priority = -1;

        j = 0;
        do {
            if (pending_finish_table[j] >= 0) {
                if (pending_finish_table[j] < finish) {
                    finish = pending_finish_table[j];
                    best = j;
                    priority = 511;
                    segment = pending_segment_table[j];
                    time = time_table[j];
                    distance = distance_table[j];
                }
            } else if (priority < 256) {
                if (priority < priority_table[j]) {
                    best = j;
                    priority = priority_table[j];
                    segment = pending_segment_table[j];
                    time = time_table[j];
                    distance = distance_table[j];
                } else if (pending_segment_table[j] == segment) {
                    if (time_table[j] < time) {
                        distance = distance_table[j];
                        time = time_table[j];
                        best = j;
                    } else if (time_table[j] < 0) {
                        if (distance_table[j] < distance) {
                            time = time_table[j];
                            distance = distance_table[j];
                            best = j;
                        }
                    }
                }
            }
            j++;
        } while (j < 8);

        order_table[i] = best;
        i++;
        pending_segment_table[best] = -2;
        time_table[best] = 20000;
        pending_finish_table[best] = 20000;
        distance_table[best] = 20000;
        priority_table[best] = -2;
    } while (i < 8);

    i = 0;
    do {
        rank_table[order_table[i]] = i + 1;
        i++;
    } while (i < 8);

    /* Break ties on the same segment using the direction of travel. */
    i = 0;
    do {
        j = 0;
        do {
            if (i != j && segment_table[i] == segment_table[j] &&
                finish_table[i] < 0 && finish_table[j] < 0) {
                first = 0;
                second = 0;
                k = 0;
                do {
                    if (player_table[k] == i) {
                        if (((Sbc2RacePlayer *)gSbc2Players[k])->progress->status < 0) {
                            first = (Sbc2RacePlayer *)gSbc2Players[k];
                        }
                    } else if (player_table[k] == j) {
                        if (((Sbc2RacePlayer *)gSbc2Players[k])->progress->status < 0) {
                            second = (Sbc2RacePlayer *)gSbc2Players[k];
                        }
                    }
                    k++;
                } while (k < 3);

                if (first && second) {
                    k = 0;
                    start = gSbc2RenderEntries + segment_table[i];
                    node_or_angle = segment_table[i];
                    do {
                        if (node_or_angle < start->links[k]) node_or_angle = start->links[k];
                        k++;
                    } while (k < 3);
                    end = gSbc2RenderEntries + node_or_angle;

                    /* Wrap the heading difference to a signed 12-bit angle. */
                    node_or_angle =
                        ratan2(second->surfaces[1].x - first->surfaces[1].x,
                               second->surfaces[1].z - first->surfaces[1].z) -
                        ratan2(*(int *)end->unknown_00 - *(int *)start->unknown_00,
                               *(int *)(end->unknown_00 + 8) - *(int *)(start->unknown_00 + 8));
                    node_or_angle = (unsigned long)node_or_angle << 20;
                    node_or_angle >>= 20;
                    if ((unsigned int)(node_or_angle + 1024) > 2048) {
                        left = rank_table[i];
                        right = rank_table[j];
                        swap = right < left;
                    } else {
                        left = rank_table[i];
                        right = rank_table[j];
                        swap = left < right;
                    }
                    if (swap) {
                        rank_table[i] = right;
                        rank_table[j] = left;
                    }
                }
            }
            j++;
        } while (j < 8);
        i++;
    } while (i < 8);

    i = 0;
    records = (Sbc2MarkerProgress *)&gSbc2Riders[0].active;
    do {
        k = 0;
        rank_offset = i * sizeof(*records);
        *(short *)((int)&gSbc2Riders[0].variant + rank_offset) = rank_table[i];
        do {
            first = (Sbc2RacePlayer *)gSbc2Players[k];
            if (first->progress == (SbcRenderProgress *)&records[i]) {
                first->position = rank_table[i];
            }
            k++;
        } while (k < 3);
        i++;
    } while (i < 8);

    /* The inverse rank table D_80091028 immediately follows the depth table. */
    i = 0;
    do {
        ((unsigned char *)((unsigned int)gSbc2SceneMarkers + sizeof(gSbc2SceneMarkers)))[rank_table[i] - 1] = i;
        i++;
    } while (i < 8);

    if (gSbc2Riders[0].option >= 0) return;
    if (Sbc2IsVoiceActive(0x20000) == -1) {
        i = gSbc2Riders[0].variant;
        if (i < old_rank && D_8008E7F0 == 0) {
            sound = 12;
            if (rand() & 1) sound = 11;
            Sbc2QueueAvailableVoice(sound);
            D_8008E7F0 = 60;
        }
        if (old_rank < i) {
            if (D_8008E7F0 != 0) goto cooldown;
            sound = 24;
            if (rand() & 1) sound = 23;
            Sbc2QueueAvailableVoice(sound);
            D_8008E7F0 = 60;
        }
    }
    if (D_8008E7F0 == 0) return;
cooldown:
    D_8008E7F0--;
}

// FUNCTION: SBC2.BIN:0x8005FDD8
void func_8005FDD8(SbcRenderPlayer *player, SbcRouteProgress *progress, int reset, int placement)
{
    VECTOR position;
    VECTOR velocity;
    int index;
    int speed;
    BpStartMotion *motion;
    BpViewState *view;
    int angle;
    SbcRenderLinks *links;
    SbcRenderLinks *link_base;
    BpRiderTuning *tuning;

    {
        SbcStartPlayer *state = (SbcStartPlayer *)player;
        BpRider *rider = (BpRider *)progress;
        int tuning_index;

        index = rider->active;
        state->rider = rider;
        link_base = gSbc2RenderEntries;
        motion = state->motion;
        tuning = &state->tuning;
        state->profile = rider->profile;
        state->variant = rider->variant;
        state->alternate = rider->alternate;
        angle = (state->reverse != 0) << 11;
        state->byte_4927 = rider->unknown_5b;
        tuning_index = rider->tuning.index;
        links = link_base + index;
        tuning->word_44 = 0;
        tuning->word_48 = 0;
        state->value_72c = 0;
        tuning->index = tuning_index;
        state->tuning_mode = Sbc2ApplyRiderTuning(tuning, 0);
    }

    Sbc2InitializePlayerCamera(player);
    Sbc2InitializeMotionState(&motion->state.motion, 0, 0, 0, 0, 0);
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
        SbcStartPlayer *state = (SbcStartPlayer *)player;

        Sbc2CopySetupValues(&state->setup, (BpSetupSource *)progress, &state->progress);
        ((BpAnimationState *)&state->setup)->word_4e0 = 1;
    }

    if (placement == -1) {
        int highest = -1;
        int scan_index;

        speed = 0;
        do {
            scan_index = 0;
        } while (0);
        while (scan_index < 3) {
            int value = links->links[scan_index];
            if (value < highest)
                value = highest;
            highest = value;
            scan_index++;
        }

        angle = (short)Sbc2GetPathPosition(((BpRider *)progress)->character, index,
                                     (short)highest, &position, (short)gSbc2CourseEffectIndex);
        position.vx -= ((BpSceneModelView *)links)->position[0];
        position.vy = 0;
        position.vz -= ((BpSceneModelView *)links)->position[2];

        speed = ((BpRiderTuningValues *)tuning)->speed;
        velocity.vx = -(speed >> 6) * (rsin(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(angle) >> 6);
        if (((SbcStartPlayer *)player)->surfaces[0].mode == 0)
            velocity.vy = ((SbcStartPlayer *)player)->velocity.vy;
        if (((SbcStartPlayer *)player)->reverse != 0)
            angle = (int)((unsigned int)(angle + 0x800) << 20) >> 20;
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }

    if (reset == -1) {
        SbcStartPlayer *state;
        BpSurfaceState *surface;
        int i;

        Sbc2ResetTrail(((SbcStartPlayer *)player)->effects);
        state = (SbcStartPlayer *)player;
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

        if (((BpRider *)progress)->option < 0) {
            BpStartPlayer *start = (BpStartPlayer *)player;

            Sbc2PlacePlayerOnSurface(start, progress->node, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int variant = player->progress->position;
            short remainder = variant % 2;

            if (remainder != 0)
                direction = -1;
            Sbc2SetStartPosition((BpStartPlayer *)player, gSbc2Selection->selection, direction);
        }
    }

    {
        SbcStartPlayer *state = (SbcStartPlayer *)player;

        Sbc2ResetPlayerState((Sbc2PlayerReset *)player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}

// FUNCTION: SBC2.BIN:0x800603F0
void func_800603F0(int paused, int mode)
{
    int i = 0;
    int offset;
    int rank = ((Sbc2RacePlayer *)gSbc2Players[0])->position;
    int position = ((Sbc2RacePlayer *)gSbc2Players[0])->surfaces[0].surface;
    SbcSelectionState *selection = gSbc2Selection;
    int adjustment = D_80091030[rank - 1];
    BpRider *pace_progress;
    BpRider *progress;
    BpRider *player_progress;
    unsigned int racers[3];
    int j;
    SbcInitPlayer **players;
    Sbc2RacePlayer *player;
    SbcRouteTransition *links;
    SbcRouteTransition *link;
    int pace;
    int sign;
    unsigned int speed;
    int elapsed;
    int next;
    unsigned int *racer_base;

    /* In this race, variant holds rank and course_value is the final node.
       A positive adjustment affects riders ahead, a negative one those behind. */
    do {
        pace_progress = (BpRider *)((char *)&gSbc2Riders[0].active + i * sizeof(BpRider));
        if ((adjustment > 0 && pace_progress->variant < rank) ||
            (adjustment < 0 && pace_progress->variant > rank)) {
            pace = pace_progress->scaled_value;
            if (adjustment > 0) {
                pace += (unsigned int)(pace * adjustment) / 100;
                sign = 1;
            } else {
                pace -= (unsigned int)(pace * -adjustment) / 100;
                sign = -1;
            }
            speed = (unsigned int)(pace * 30) /
                gSbc2RiderIntervals[selection->selection][pace_progress->course_flag];
            speed = (int)speed / 1000;
            pace_progress->interval = speed + sign;
        } else {
            pace = pace_progress->scaled_value;
            speed = (unsigned int)(pace * 30) /
                gSbc2RiderIntervals[selection->selection][pace_progress->course_flag];
            speed = (int)speed / 1000;
            pace_progress->interval = speed;
        }
        i++;
    } while (i < 8);

    i = 0;
    if (mode == 0) {
        next = 0;
        players = gSbc2Players;
sync_player:
        {
            player = (Sbc2RacePlayer *)*players;
            player_progress = (BpRider *)player->progress;
            player_progress->active = player->surfaces[0].surface;
            player_progress->unknown_62 = player_progress->interval / 2;
            player_progress->variant = player->position;
            racers[next++] = player_progress->character;
            if ((player_progress->unknown_66 == 0 ||
                 (player_progress->active >= player_progress->course_value &&
                  player_progress->unknown_66 <= 0)) &&
                (gSbc2Riders[0].unknown_66 < 0 || i == 0)) {
                player_progress->unknown_66 = gSbc2RunTimer;
                if (i == 0 && player->lap == 3) {
                    player->lap++;
                }
            }
            i++;
            players++;
        }
        if (i < 3) goto sync_player;
        i = 0;
    }

    /* BpRider.active is the current route node. The halfwords at 0x62
       and 0x66 hold elapsed ticks and finish time during a race. */
    racer_base = racers;
    links = gSbc2RouteTransitions;
    offset = 0;
    do {
        progress = (BpRider *)((char *)&gSbc2Riders[0].active + offset);
        if (paused == 0) {
            if (progress->option >= 0) {
                progress->option--;
            } else if (gSbc2RunTimer < 0 && progress->variant == 1) {
                gSbc2RunTimer = 0;
            }
        }
        j = 3;
        if (mode == 0) {
            for (j = 0; j < 3; j++) {
                if (progress->character == racer_base[j]) break;
            }
        }
        if (paused == 0 && j >= 3 && progress->option < 0) {
            int character;

            elapsed = progress->unknown_62;
            character = progress->character;
            if (mode == 0 && gSbc2SceneMarkers[character] < 3) {
                if (progress->variant < rank) {
                    next = position + 3;
                    next = next > progress->course_value ? progress->course_value - 1 : next;
                } else {
                    next = position - 2;
                    next = next < 0 ? 0 : next;
                }
                if (progress->active < progress->course_value && progress->course_value <= next) {
                    progress->active = progress->course_value;
                    elapsed = progress->interval;
                } else {
                    progress->active = next;
                    elapsed = 0;
                }
            }
            if (elapsed >= progress->interval) {
                next = progress->active;
                for (j = 0; j < gSbc2RouteTransitionCount; j++) {
                    link = &links[j];
                    if (next == link->node) {
                        next = link->alternate;
                        if (next < 0 || progress->course_flag == 0) {
                            next = link->next;
                        }
                        break;
                    }
                }
                if (j >= gSbc2RouteTransitionCount) next++;
                if (progress->course_value <= next) {
                    if (progress->unknown_66 <= 0) {
                        progress->unknown_66 = gSbc2RunTimer;
                    }
                    next = progress->course_value;
                }
                /* Store the node through the same halfword view as D_80091054. */
                *(short *)progress = next;
                elapsed = 0;
            } else {
                elapsed++;
            }
            progress->unknown_62 = elapsed;
        }
        i++;
        offset += sizeof(BpRider);
    } while (i < 8);
    if (gSbc2Riders[0].option < 0) {
        func_80060C58();
    } else {
        func_8006094C();
    }
}

// FUNCTION: SBC2.BIN:0x8006094C
void func_8006094C(void)
{
    int positions[8];
    int remaining[8];
    int current[4];
    int order[8];
    SbcRenderProgress *selected[2];
    int selected_index[2];
    int i, j, k, minimum;
    int offset;
    SbcRenderPlayer *player;
    SbcRenderProgress *record;
    SbcRenderProgress *primary;
    SbcRenderProgress *swap;

    primary = ((SbcRenderPlayer *)gSbc2Players[0])->progress;
    for (j = 0; j < 8; j++) {
        k = 0;
        offset = j * sizeof(BpRider);
        positions[j] = *(short *)((int)&gSbc2Riders[0].variant + offset);
        remaining[j] = positions[j];
        do {
            if (((SbcRenderPlayer *)gSbc2Players[k])->progress ==
                (SbcRenderProgress *)&((BpRider *)&gSbc2Riders[0].active)[j]) {
                current[k] = j;
            }
            k++;
        } while (k < 3);
    }

    /* Repeatedly pick the lowest remaining position. */
    for (j = 0; j < 8; j++) {
        minimum = 0x100;
        k = -1;
        for (i = 0; i < 8; i++) {
            if (remaining[i] < minimum) {
                minimum = remaining[i];
                k = i;
            }
        }
        order[j] = k;
        remaining[k] = 0x1000;
    }

    /* Start one place before the first rider with a nonnegative status. */
    for (i = 0; i < 8; i++) {
        offset = order[i] * sizeof(BpRider);
        if (*(short *)((int)&gSbc2Riders[0].option + offset) >= 0) {
            j = 0;
            if (i > 0) i--;
            for (k = 0; k < 3; k++) {
                record = (SbcRenderProgress *)&((BpRider *)&gSbc2Riders[0].active)[order[i]];
                if (record != primary) {
                    selected[j] = record;
                    selected_index[j] = order[i];
                    j++;
                }
                if (j >= 2) break;
                i++;
            }
            break;
        }
    }

    /* Keep riders in their current player slots where possible. */
    for (j = 1; j < 3; j++) {
        player = D_8009B594[j - 1];
        for (i = 0; i < 2; i++) {
            if (selected[i] == player->progress) {
                if (j != i + 1) {
                    k = selected_index[i];
                    selected_index[i] = selected_index[(i + 1) % 2];
                    selected_index[(i + 1) % 2] = k;
                    swap = selected[i];
                    selected[i] = selected[(i + 1) % 2];
                    selected[(i + 1) % 2] = swap;
                }
                break;
            }
        }
    }

    for (i = 1; i < 3; i++) {
        if (selected_index[i - 1] >= 0) {
            if (selected[i - 1] != D_8009B594[i - 1]->progress) {
                func_8005FDD8(D_8009B594[i - 1], (SbcRouteProgress *)selected[i - 1], -1, 0);
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x80060C58
void func_80060C58(void)
{
    unsigned int others[2];
    int i;
    SbcInitPlayer **current;
    SbcInitPlayer **players;
    unsigned int *buffer;
    unsigned int index;
    int j;
    unsigned int *out;
    SbcInitPlayer **scan;
    SbcRenderPlayer *player;
    int elapsed;

    i = 0;
    players = gSbc2Players;
    buffer = others;
    current = players;
    do {
        if (i != 0) {
            scan = players;
            j = 0;
            out = buffer;
            do {
                player = (SbcRenderPlayer *)*scan;
                if (j == i) {
                    index = ((BpRider *)player->progress)->character;
                } else {
                    *out = ((BpRider *)player->progress)->character;
                    out++;
                }
                j++;
                scan++;
            } while (j < 3);
            player = (SbcRenderPlayer *)*current;
            elapsed = player->progress->limit;
            j = 0;
            if (elapsed >= 0) {
                j = gSbc2RunTimer - elapsed;
            }
            j = j < 31;
            if (!j || gSbc2SceneMarkers[index] > 2) {
                Sbc2AdvanceNearbyRacer(player, others[0], others[1], -(j ^ 1));
            }
        }
        i++;
        current++;
    } while (i < 3);
}

// FUNCTION: SBC2.BIN:0x80065B54
void func_80065B54(SbcInitPlayer *init, void *view_data, int reverse,
                   int limit, int side, int load_mode)
{
    Sbc2PlayerSetup *player;
    SbcRenderState *view;
    SbcCameraSetup *camera;
    BpStartMotion *motion;
    int i;
    int course;
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    GsInitCoordinate2(0, &((Sbc2PlayerSetup *)init)->coordinate);
    player = (Sbc2PlayerSetup *)init;
    GsInitCoordinate2(&player->coordinate, &player->secondary_coordinate);
    player->secondary_coordinate.coord.t[1] = -120;
    player->secondary_coordinate.flg = 0;

    player->query.kind = 0;
    player->query.x = 0;
    player->query.y = 0x800;
    player->query.z = 0;
    player->query.surface = -1;
    player->query.mode = 2;
    player->query.height = 0;
    player->query.word_18 = 0;
    player->query.word_54 = 0;
    player->query.word_50 = 0;
    for (i = 0; i < 3; i++) {
        player->surfaces[i].kind = 0;
        player->surfaces[i].x = 0;
        player->surfaces[i].y = 0x800;
        player->surfaces[i].z = 0;
        player->surfaces[i].surface = -1;
        player->surfaces[i].mode = 2;
        player->surfaces[i].height = 0;
        player->surfaces[i].word_18 = 0;
        player->surfaces[i].word_54 = 0;
        player->surfaces[i].word_50 = 0;
    }

    course = gSbc2Selection->selection;
    x_offsets = gSbc2StartOffsetsX;
    z_offsets = gSbc2StartOffsetsZ;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;
    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gSbc2CourseEffectIndex == -1)
        x = -x;
    Sbc2PlacePlayerOnSurface((BpStartPlayer *)player, 1, x, 0, z);
    player->surfaces[1] = player->surfaces[0];

    player->coordinate.coord.t[0] = 0;
    player->coordinate.coord.t[1] = 0;
    player->coordinate.coord.t[2] = 0;
    player->coordinate.flg = 0;
    view = view_data;
    camera = view_data;
    motion = view_data;
    player->view = view;
    gSbc2CameraClipParameter = 0;
    GsInitCoordinate2(0, &camera->coordinate);
    Sbc2SetCameraState((SbcRenderPlayer *)player, 0);
    GsSetRefView2(&camera->view);
    Sbc2InitializeMotionState(&motion->state.motion, 0, 0, 0, 0, 0);
    view->unknown_06 = 0;
    view->timer = -1;
    view->unknown_02 = view->state;
    view->previous_state = view->state;
    motion->state.saved_height = player->surfaces[0].surface;
    motion->x = 0;
    motion->y = 0;
    motion->z = 0;

    player->surface_mode = 0;
    player->surface_value = 0;
    player->surface_a = gSbc2FirstCourseTrigger;
    player->surface_b = gSbc2SecondCourseTrigger;
    player->tuning.index = 0;
    player->tuning.word_44 = 0;
    player->tuning.word_48 = 0;
    player->surface_value = Sbc2ApplyRiderTuning(&player->tuning, player->surface_mode);

    player->shade = 0;
    player->value_7b6 = 0;
    player->word_7b0 = -1;
    player->value_7b8 = 0x400;
    player->value_7b4 = -0x400;
    player->gauge = 0x400;
    player->value_7bc = 0x400;
    player->gauge_mode = 0;
    player->value_7c0 = 0;
    player->value_7c2 = 0;
    player->value_7c4 = 0;
    player->value_7c6 = 0;
    player->hud.word_00 = -1;
    player->hud.word_04 = -1;
    player->hud.word_08 = 0;
    player->hud.word_0c = -1;
    player->hud.word_10 = -1;
    player->hud.word_18 = -1;
    player->hud.word_1c = -1;
    player->hud.word_20 = 0;
    player->hud.word_24 = -1;
    player->hud.word_28 = -1;
    player->hud.word_2c = -1;
    player->hud.word_30 = 0;
    for (i = 0; i < 2; i++) {
        player->hud.markers[i].unknown_00 = -1;
        player->hud.markers[i].value = 30;
        player->hud.markers[i].unknown_06 = 0;
    }
    player->hud.word_44 = 0;
    player->hud.remaining = -1;
    player->hud.word_4c = 0;
    player->hud.word_50 = 0;
    player->hud.word_54 = -1;
    player->hud.word_58 = 0;
    player->hud.countdown = 0;
    player->hud.result = 0;
    player->hud.data = D_8009A574;
    GsInitCoordinate2(0, &D_8009A584);

    player->history.scored_count = 0;
    for (i = 0; i < 12; i++) {
        player->history.scored[i] = -1;
    }
    player->history.collected_count = 0;
    for (i = 0; i < 5; i++) {
        player->history.collected[i] = -1;
    }

    player->score.score.move_bonus[0] = 0;
    player->score.score.move_bonus[1] = 0;
    player->score.score.duration_bonus = 0;
    player->score.score.heading_bonus = 0;
    player->score.score.reverse_bonus = 0;
    player->score.score.unknown_07 = 0;
    player->score.score.unknown_08[0] = 0;
    player->score.score.rotation_bonus[0] = 0;
    player->score.score.rotation_bonus[1] = 0;
    player->score.score.combined_bonus = 0;
    player->score.score.distance_bonus = 0;
    player->score.score.total = 0;
    player->score.score.height = 0;
    player->score.score.move_index[0] = -1;
    player->score.score.move_index[1] = -1;
    player->score.score.rotations[0] = 0;
    player->score.score.rotations[1] = 0;
    player->score.value_30 = 0;
    player->score.score.combined_flag = 0;
    player->score.score.unknown_26 = -1;
    player->score.score.origin_x = 0;
    player->score.score.origin_z = 0;
    player->score.score.reverse = 0;
    player->score_limit = limit;
    player->score_index = 0;
    player->blocked = 0;

    for (i = 0; i < 13; i++) {
        player->moves[i].timer = 0;
        player->moves[i].step = 0;
        player->moves[i].state = 0;
    }
    player->moves[0].timeout = 15;
    player->moves[0].step_count = 1;
    player->moves[0].id = 23;
    player->moves[0].masks[0] = gSbc2L1Mask;
    player->moves[1].timeout = 15;
    player->moves[1].step_count = 2;
    player->moves[1].id = 24;
    player->moves[1].masks[0] = gSbc2L1Mask;
    player->moves[1].masks[1] = gSbc2L2Mask;
    player->moves[2].timeout = 15;
    player->moves[2].step_count = 2;
    player->moves[2].id = 25;
    player->moves[2].masks[0] = gSbc2UpMask;
    player->moves[2].masks[1] = gSbc2R1Mask;
    player->moves[3].timeout = 15;
    player->moves[3].step_count = 2;
    player->moves[3].id = 26;
    player->moves[3].masks[0] = gSbc2UpMask;
    player->moves[3].masks[1] = gSbc2R2Mask;
    player->moves[4].timeout = 15;
    player->moves[4].step_count = 2;
    player->moves[4].id = 28;
    player->moves[4].masks[0] = gSbc2DownMask;
    player->moves[4].masks[1] = gSbc2R1Mask;
    player->moves[5].timeout = 15;
    player->moves[5].step_count = 2;
    player->moves[5].id = 29;
    player->moves[5].masks[0] = gSbc2DownMask;
    player->moves[5].masks[1] = gSbc2R2Mask;
    player->moves[6].timeout = 15;
    player->moves[6].step_count = 2;
    player->moves[6].id = 27;
    player->moves[6].masks[0] = gSbc2DownMask;
    player->moves[6].masks[1] = gSbc2L2Mask;
    player->moves[7].timeout = 15;
    player->moves[7].step_count = 3;
    player->moves[7].id = 30;
    player->moves[7].masks[0] = gSbc2UpMask;
    player->moves[7].masks[1] = gSbc2R1Mask;
    player->moves[7].masks[2] = gSbc2L2Mask;
    player->moves[8].timeout = 15;
    player->moves[8].step_count = 3;
    player->moves[8].id = 31;
    player->moves[8].masks[0] = gSbc2UpMask;
    player->moves[8].masks[1] = gSbc2R2Mask;
    player->moves[8].masks[2] = gSbc2L2Mask;
    player->moves[9].timeout = 15;
    player->moves[9].step_count = 3;
    player->moves[9].id = 32;
    player->moves[9].masks[0] = gSbc2DownMask;
    player->moves[9].masks[1] = gSbc2R1Mask;
    player->moves[9].masks[2] = gSbc2L1Mask;
    player->moves[10].timeout = 15;
    player->moves[10].step_count = 3;
    player->moves[10].id = 33;
    player->moves[10].masks[0] = gSbc2DownMask;
    player->moves[10].masks[1] = gSbc2R1Mask;
    player->moves[10].masks[2] = gSbc2L2Mask;
    player->moves[11].timeout = 15;
    player->moves[11].step_count = 3;
    player->moves[11].id = 34;
    player->moves[11].masks[0] = gSbc2UpMask;
    player->moves[11].masks[1] = gSbc2UpMask;
    player->moves[11].masks[2] = gSbc2R1Mask;
    player->moves[12].timeout = 15;
    player->moves[12].step_count = 3;
    player->moves[12].id = 35;
    player->moves[12].masks[0] = gSbc2DownMask;
    player->moves[12].masks[1] = gSbc2DownMask;
    player->moves[12].masks[2] = gSbc2R2Mask;

    player->profile = gSbc2RiderProfiles;
    player->value_c44 = 0;
    player->value_c46 = 0;
    player->value_c48 = -1;
    player->value_c4a = 0;
    player->selections[0].fallback = 0;
    player->selections[0].override = 0;
    player->selections[1].fallback = 0;
    player->selections[1].override = 0;
    player->value_c54 = 0;
    player->value_c56 = 0;
    player->value_c58 = 0;
    player->value_c5a = -1;
    player->damping = 0;
    if (reverse != 0)
        player->reverse = 42;
    else
        player->reverse = 0;
    player->direction = player->reverse;
    player->position = 1;
    player->word_48c0 = 0;
    player->word_48c4 = 0;
    player->impact = 0;
    player->word_48cc = 0;
    player->word_48d0 = 0;
    player->word_48d4 = 0;
    player->word_48dc = 0;
    player->load_mode = load_mode;
    player->value_4922 = 0;
    player->scores = player->record.scores;
    player->secondary_view = 0;
    player->volume = 0;
    player->lap = 0;
    player->previous_result = 0;
    player->progress = 0;
    Sbc2ResetPlayerState((Sbc2PlayerReset *)player, reverse);
}

// FUNCTION: SBC2.BIN:0x8006DF3C
int func_8006DF3C(Sbc2CoursePlayer *player, int status)
{
    VECTOR acceleration, velocity, adjusted, scaled;
    VECTOR start, end;
    SVECTOR step, actual, movement, axis;
    VECTOR from, to;
    BpSurfaceState *previous, *current, *query;
    int previousHeight, kind, mode;
    int height, result, check;
    short contact;
    int length, value, sum;

    acceleration = player->acceleration;
    velocity = player->velocity;
    previous = &player->previous;
    current = &player->current;
    query = &player->query;
    start = *(VECTOR *)&previous->x;
    result = 0;
    contact = 0;
    previousHeight = previous->height;
    kind = current->kind;
    mode = current->mode;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    if (!previous->word_18) {
        previousHeight = func_8006EC5C(&start, previous->surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    movement = step;
    scaled.vx = step.vx << 4;
    scaled.vy = step.vy << 4;
    scaled.vz = step.vz << 4;
    end.vx = start.vx + movement.vx;
    end.vy = start.vy + movement.vy;
    end.vz = start.vz + movement.vz;

    height = Sbc2FindConnectedSurface(&end, previous->surface, current, 0);
    check = -1;
    if (current->surface < 0) {
        Sbc2CheckEntryCollision(player, &start, &end, previous->surface, 0);
        *current = *previous;
        check = 0;
    }
    if (check != -1)
        goto done;

    if (height < end.vy) {
        contact = -1;
        current->y += (height - end.vy) / 4;
        Sbc2GetSurfacePosition(current, &end);
        height = Sbc2FindConnectedSurface(&end, current->surface, current, 0);
        if (current->surface < 0) {
            height = previousHeight;
            if (height >= end.vy)
                height = end.vy;
            end = start;
            *current = *previous;
        }
        end.vy = height;
        current->y = height;
        if (height < start.vy) {
            /* Compare the requested and actual directions using their dot product. */
            check = movement.vx * (end.vx - start.vx);
            check += movement.vy * (end.vy - start.vy);
            check += movement.vz * (end.vz - start.vz);
            sum = movement.vx * movement.vx;
            sum += movement.vy * movement.vy;
            length = SquareRoot0(sum + movement.vz * movement.vz);
            value = end.vx - start.vx;
            sum = value * value;
            value = end.vy - start.vy;
            sum += value * value;
            value = end.vz - start.vz;
            length *= SquareRoot0(sum + value * value);
            length = (length >> 6) * (rcos(0x2AA) >> 6);
            if (check < length) {
                contact = -2;
                axis.vx = -previous->normal[2];
                axis.vy = 0;
                axis.vz = previous->normal[0];
                Sbc2ApplyImpactResponse(player, &movement, &axis, 2);
                if (((Sbc2PlayerSetup *)player)->word_48c0 == -1)
                    ((Sbc2PlayerSetup *)player)->impact = -1;
            }
        }
    }
    if (contact != -2)
        check = Sbc2CheckSurfaceTransition(player, previous, current);
    else
        check = 0;
    if (check || contact == -2) {
        *current = *previous;
        goto done;
    }

    if (query->word_18 == -1)
        height = query->height;

    /* Probe the previous entry first, then the current one. Both calls test
       the full return register containing the zero-extended surface ID. */
    {
        VECTOR *a = (VECTOR *)&previous->x;
        VECTOR *b = (VECTOR *)&current->x;
        int surface = previous->surface;
        int hit = 0;
        int i;
        BpRenderEntry *saved;

        if (a->vx != b->vx || a->vz != b->vz) {
            saved = player->location.entry;
            player->location.entry = (BpRenderEntry *)&gSbc2RenderEntries[surface];
            for (i = 0; i < 1; i++) {
                from = *a;
                from.vx += D_8008F0A4[i].vx;
                from.vz += D_8008F0A4[i].vy;
                to = *b;
                to.vx += D_8008F0A4[i].vx;
                to.vz += D_8008F0A4[i].vy;
                hit = ((int (*)(Sbc2CoursePlayer *, VECTOR *, VECTOR *, int))Sbc2CheckBarrierImpact)(
                    player, &from, &to, height);
                if (hit)
                    break;
            }
            player->location.entry = saved;
        }
        value = hit;
    }
    if (!value) {
        VECTOR *a = (VECTOR *)&previous->x;
        VECTOR *b = (VECTOR *)&current->x;
        int surface = current->surface;
        int hit = 0;
        int i;
        BpRenderEntry *saved;

        if (a->vx != b->vx || a->vz != b->vz) {
            saved = player->location.entry;
            player->location.entry = (BpRenderEntry *)&gSbc2RenderEntries[surface];
            for (i = 0; i < 1; i++) {
                from = *a;
                from.vx += D_8008F0A4[i].vx;
                from.vz += D_8008F0A4[i].vy;
                to = *b;
                to.vx += D_8008F0A4[i].vx;
                to.vz += D_8008F0A4[i].vy;
                hit = ((int (*)(Sbc2CoursePlayer *, VECTOR *, VECTOR *, int))Sbc2CheckBarrierImpact)(
                    player, &from, &to, height);
                if (hit)
                    break;
            }
            player->location.entry = saved;
        }
        value = hit;
    }
    if (value)
        *current = *previous;
    if (value)
        goto done;

    if (query->word_18 == -1) {
        int limit = 100;
        int gap = height - end.vy;
        if (status > 0)
            limit = 250;
        if (mode == 1 || mode == 2) {
            if (gap <= 0)
                query->mode = 0;
        } else if (gap <= limit) {
            query->mode = 0;
            if (gap > 0)
                query->y = query->height - (gap >> 1);
        } else {
            query->mode = 2;
        }
        current->mode = query->mode;
        end.vy = query->y;
        if (height < end.vy)
            end.vy = height;
    } else {
        int limit = 100;
        int gap = height - end.vy;
        if (status > 0)
            limit = 250;
        if (mode == 1 || mode == 2) {
            if (gap <= 0)
                current->mode = 0;
        } else if (gap <= limit) {
            current->mode = 0;
            if (gap > 0)
                current->y = current->height - (gap >> 1);
        } else {
            current->mode = 2;
        }
        end.vy = current->y;
    }

    actual.vx = end.vx - start.vx;
    value = start.vy;
    actual.vy = end.vy - value;
    actual.vz = end.vz - start.vz;
    adjusted.vx = actual.vx == step.vx ? velocity.vx : actual.vx * 480;
    adjusted.vy = actual.vy == step.vy ? velocity.vy : actual.vy * 480;
    adjusted.vz = actual.vz == step.vz ? velocity.vz : actual.vz * 480;
    {
        int speed;

        /* Rescale the adjusted velocity by the old and new horizontal speeds. */
        value = velocity.vx >> 6;
        sum = value * value;
        value = velocity.vz >> 6;
        check = SquareRoot12(sum + value * value);
        value = adjusted.vx >> 6;
        sum = value * value;
        value = adjusted.vz >> 6;
        length = SquareRoot12(sum + value * value);
        speed = length;
        if (length >> 6) {
            check >>= 6;
            length >>= 6;
        }
        if (length) {
            adjusted.vx = adjusted.vx * check / length;
            adjusted.vy = adjusted.vy * check / length;
            adjusted.vz = adjusted.vz * check / length;
        } else {
            speed = 0;
            adjusted.vx = 0;
            adjusted.vz = 0;
        }
        result = -1;
        player->velocity.vx = adjusted.vx;
        player->velocity.vy = adjusted.vy;
        player->velocity.vz = adjusted.vz;
        player->speed = speed;
    }
    current->y = end.vy;
    Sbc2CheckCourseCrossings(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->current.surface = current->surface;
        player->location.entry = (BpRenderEntry *)&gSbc2RenderEntries[current->surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((int *)player->location.entry)[0];
        player->location.y = ((int *)player->location.entry)[1];
        player->location.z = ((int *)player->location.entry)[2];
        Sbc2CheckCourseCrossings(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: SBC2.BIN:0x8005F940
void func_8005F940(void)
{
    SbcCollisionWork work;
    int height;
    int limit;
    int unmatched = -1;
    int i, j;
    int distance;
    int clamped;
    int degrees;
    int angle;
    VECTOR *position;
    VECTOR *previous;
    Sbc2RacePlayer *player;
    Sbc2RacePlayer *other;
    Sbc2RacePlayer *checked;
    Sbc2SpeedScale *scale;

    limit = ((volatile Sbc2PlayerReset *)gSbc2Players[0])->word_4908;
    i = 2;
    height = limit;
    for (; i >= 0; i--)
        work.partners[i] = unmatched;

    /* Find the first unpaired rider within reach of each movement segment. */
    i = 0;
    do {
        j = 0;
        player = (Sbc2RacePlayer *)gSbc2Players[i];
        position = (VECTOR *)&player->surfaces[1].x;
        previous = (VECTOR *)&player->surfaces[2].x;
        do {
            if (i != j && work.partners[j] < 0) {
                other = (Sbc2RacePlayer *)gSbc2Players[j];
                distance = position->vy - other->surfaces[1].y;
                if (distance < 0)
                    distance = -distance;
                if (distance < height &&
                    Sbc2MeasureSegmentOffset((Sbc2CoursePlayer *)player, previous, position,
                                  (VECTOR *)&other->surfaces[1].x, 60)) {
                    work.partners[i] = j;
                    work.partners[j] = i;
                    break;
                }
            }
            j++;
        } while (j < 3);
        i++;
    } while (i < 3);

    i = 0;
    do {
        j = work.partners[i];
        if (j >= 0) {
            checked = (Sbc2RacePlayer *)gSbc2Players[i];
            if (checked->progress->status < 0) {
                player = checked;
                other = (Sbc2RacePlayer *)gSbc2Players[j];
                work.first.vx = player->surfaces[1].x - player->surfaces[2].x;
                work.first.vy = player->surfaces[1].y - player->surfaces[2].y;
                work.first.vz = player->surfaces[1].z - player->surfaces[2].z;
                work.second.vx = other->surfaces[1].x - other->surfaces[2].x;
                work.second.vy = other->surfaces[1].y - other->surfaces[2].y;
                work.second.vz = other->surfaces[1].z - other->surfaces[2].z;

                distance = ratan2(work.first.vx, work.first.vz);
                angle = ratan2(work.second.vx, work.second.vz);
                angle = (int)((unsigned int)(distance - angle) << 20) >> 20;
                if (angle > 0) {
                    work.second.vx = -work.second.vx;
                    work.second.vy = -work.second.vy;
                    work.second.vz = -work.second.vz;
                }
                if (angle < 0)
                    angle = -angle;
                /* Fold the relative heading into a 0 to 90 degree impact angle. */
                if (angle <= 1024)
                    degrees = angle * 90 / 1024;
                else
                    degrees = (2048 - angle) * 90 / 1024;

                scale = ((Sbc2SpeedPlayer *)player)->scale;
                angle = degrees + ((SbcCollisionTuning *)scale)->angle;
                angle = angle < 0 ? 0 : angle;
                clamped = angle > 90 ? 90 : angle;

                gSbc2PlayerHeading = clamped;
                Sbc2ApplyImpactResponse((Sbc2CoursePlayer *)player, &work.first, &work.second, 70);
                gSbc2PlayerHeading = 0;

                angle = ratan2(player->velocity.vx, player->velocity.vz);
                if (player->reverse == 0)
                    angle = (int)((unsigned int)(angle - 2048) << 20) >> 20;
                player->heading = angle;
            }
        }
        i++;
    } while (i < 3);
}

// FUNCTION: SBC2.BIN:0x8006490C
int func_8006490C(FileLoadState *files, SbcSelectionState *settings)
{
    SelectionSettings *riders = (SelectionSettings *)settings;
    int i, offset, count;
    int selection = settings->selection;
    int rider = riders[0].values[0];
    int board = riders[0].values[4] + 4;

    /* Image and palette origins in VRAM. */
    DVECTOR rider_image = {0x200, 0};
    DVECTOR rider_clut = {0x300, 0x1ED};
    DVECTOR board_image = {0x140, 0};
    DVECTOR board_clut = {0x300, 0x1FD};
    RECT rect;
    int flip_first = -(gCourseFileVariants[rider] != 0);
    int flip_second = -(gCourseFileVariants[riders[1].values[0]] != 0);
    void **assets;

    assets = (void **)((PlayerAssetLoadState *)files)->player_variants[0];
    i = rider * 32;
    UploadPackedTextureAt(assets, rider_clut.vx, rider_clut.vy + rider * 2,
                  rider_image.vx + i, rider_image.vy);
    DrawSync(0);
    FreeHeapBlock(((PlayerAssetLoadState *)files)->player_variants[0]);
    ((PlayerAssetLoadState *)files)->player_variants[0] = 0;
    assets = (void **)((PlayerAssetLoadState *)files)->player_variants[1];
    UploadPackedTexture(assets);
    DrawSync(0);
    FreeHeapBlock(((PlayerAssetLoadState *)files)->player_variants[1]);
    ((PlayerAssetLoadState *)files)->player_variants[1] = 0;

    assets = (void **)((PlayerAssetLoadState *)files)->common_data;
    func_80086144(assets);
    UploadTimAt(assets[board], board_clut.vx, board_clut.vy, board_image.vx, board_image.vy);
    DrawSync(0);
    for (offset = 0, i = 0; i < 8; i++, offset += 0xA8) {
        if (i != rider)
            Sbc2UploadRiderTexture(i, ((SbcResetView *)((char *)gSbc2RunSettings + offset))->record.count,
                          assets, flip_first);
    }
    FreeHeapBlock(((PlayerAssetLoadState *)files)->common_data);
    ((PlayerAssetLoadState *)files)->common_data = 0;
    if (riders[0].values[4] == 23) {
        rect.x = board_clut.vx;
        rect.y = board_clut.vy;
        rect.w = 256;
        rect.h = 1;
        LoadImage(&rect, (u_long *)0x801F1E00);
        rect.x = board_image.vx;
        rect.y = board_image.vy;
        rect.w = 64;
        rect.h = 64;
        LoadImage(&rect, (u_long *)0x801F2000);
    }
    Sbc2FlipRiderTextures(flip_first, flip_second);

    gSbc2RiderModels = (unsigned long **)((PlayerAssetLoadState *)files)->player_data[0];
    func_80086144(gSbc2RiderModels);
    D_8009A56C = (BpAnimationHeader **)((PlayerAssetLoadState *)files)->player_data[1];
    func_80086144(D_8009A56C);
    D_8009A554 = 0;
    gSbc2RiderAnimations = D_8009A56C;
    if (gSbc2RiderAnimations != 0) {
        count = ((BpRelativeTableHeader *)gSbc2RiderAnimations)->count;
        for (i = 1; i <= count; i++)
            Sbc2RelocatePointerTable(&gSbc2RiderAnimations[i]->flags);
    }

    D_8009A558 = (Sbc2CourseResources *)((PlayerAssetLoadState *)files)->course_data;
    func_80086144(D_8009A558);
    gSbc2SceneModel = D_8009A558->base.model;
    gSbc2SceneCounts = (Sbc2SceneCountView *)D_8009A558->base.coordinates;
    D_8009A564 = D_8009A558->base.data;
    Sbc2BindCourseGeometry(gSbc2SceneCounts->unknown_00, D_8009A564);

    D_8009A570 = D_8009A558->hud_model;
    GsMapModelingData((u_long *)&D_8009A570->unknown_04);
    GsLinkObject4((u_long)(D_8009A570 + 1), D_8009A574, 0);
    {
        Sbc2CourseResources *course;

        do {
            course = D_8009A558;
            D_8009A574[0].coord2 = &D_8009A584;
            D_8009A574->attribute = 0;
        } while (0);
        D_8009B93C = course->model_14;
    }
    GsMapModelingData((u_long *)&D_8009B93C->unknown_04);
    switch (selection) {
    case 3:
    case 4:
        gSbc2CourseEffectModel = D_8009A558->extra.model;
        gSbc2CourseTextureData = 0;
        break;
    /* func_80081674 takes the frame table's address as an int. */
    case 9:
        gSbc2CourseTextureData = (int)D_8009A558->extra.frames;
        gSbc2CourseEffectModel = 0;
        break;
    case 13:
        gSbc2CourseTextureData = (int)((Sbc2Course13Resources *)D_8009A558)->frames;
        gSbc2CourseEffectModel = 0;
        break;
    default:
        gSbc2CourseEffectModel = 0;
        gSbc2CourseTextureData = 0;
        break;
    }
    if (gSbc2CourseEffectModel != 0)
        GsMapModelingData((u_long *)&gSbc2CourseEffectModel->unknown_04);
    Sbc2InitializePathRows((BpPathRow *)((PlayerAssetLoadState *)files)->variant_data);
    return Sbc2AllocateSceneObjects();
}

// FUNCTION: SBC2.BIN:0x8007EFB8
unsigned int func_8007EFB8(int player, int surface, int x, int z, int rider_mode,
                           int direction, int speed, int max_speed, int surface_mode,
                           int unused_flag, int turn, int reverse)
{
    short angles[2];
    short node = surface;
    short heading = direction;
    short airborne = surface_mode;
    Sbc2SteeringChances chances = gSbc2SteeringChances;
    short mirrored = reverse;
    short previous_angle;
    short difference;
    short error;
    unsigned int flags = 0;
    unsigned int steering;
    int delta, dz, distance_sq;
    int target_x;
    int offset_x;
    Sbc2SteeringPathRow *path;
    unsigned short path_flags;
    short percent;
    int second_error, motion_error;

    /* Both paths measure motion in world coordinates. */
    if (mirrored != 0) {
        previous_angle = Sbc2CalculateHeading(gSbc2PreviousPathX[player], gSbc2PreviousPathZ[player], x, z);
    } else {
        previous_angle = Sbc2CalculateHeading(gSbc2PreviousPathX[player], gSbc2PreviousPathZ[player], x, z);
    }
    gSbc2PreviousPathX[player] = x;
    gSbc2PreviousPathZ[player] = z;
    if (airborne != 0) {
        return 0;
    }

    /* Keep the random decision until the turn input changes. */
    if (D_8009A87C[player] == turn) {
        if (D_8009A88C[player] != 0) {
            if (turn < 0) return 0x2000;
            if (turn > 0) return 0x8000;
        }
    } else {
        D_8009A87C[player] = turn;
        if (rand() % 100 < chances.values[player]) {
            D_8009A88C[player] = 1;
        } else {
            D_8009A88C[player] = 0;
        }
    }

    path = (Sbc2SteeringPathRow *)gSbc2PathRows;
    offset_x = path[node].offset_x[player];
    if (offset_x != 0 || path[node].offset_z[player] != 0) {
        if (mirrored != 0) {
            target_x = -path[node].x[player] - offset_x;
        } else {
            target_x = path[node].x[player] + offset_x;
        }
        delta = x - target_x;
        dz = z - (((Sbc2SteeringPathRow *)gSbc2PathRows)[node].z[player] +
                  ((Sbc2SteeringPathRow *)gSbc2PathRows)[node].offset_z[player]);
        delta *= delta;
        dz *= dz;
        distance_sq = delta + dz;
        if (distance_sq < 12000000) {
            flags |= 0x40;
            if (distance_sq < 800000) {
                return 0;
            }
            return flags;
        }
    }

    path_flags = ((Sbc2SteeringPathRow *)gSbc2PathRows)[node].flags[player];
    if (path_flags & 1) {
        flags |= 0x1000;
    } else if (path_flags & 2) {
        flags |= 0x4000;
    }
    motion_error = __builtin_abs(heading - previous_angle);
    if (motion_error > 0x300) flags |= 0x80;

    if (mirrored != 0) {
        Sbc2SteeringPathRow *current = (Sbc2SteeringPathRow *)gSbc2PathRows;
        Sbc2SteeringPathRow *rows;
        short next;

        angles[0] = Sbc2CalculateHeading(x, z, -current[node].x[player], current[node].z[player]);
        rows = (Sbc2SteeringPathRow *)gSbc2PathRows;
        next = rows[node].next[player];
        angles[1] = Sbc2CalculateHeading(x, z, -rows[next].x[player], rows[next].z[player]);
    } else {
        Sbc2SteeringPathRow *current = (Sbc2SteeringPathRow *)gSbc2PathRows;
        Sbc2SteeringPathRow *rows;
        short next;

        angles[0] = Sbc2CalculateHeading(x, z, current[node].x[player], current[node].z[player]);
        rows = (Sbc2SteeringPathRow *)gSbc2PathRows;
        next = rows[node].next[player];
        angles[1] = Sbc2CalculateHeading(x, z, rows[next].x[player], rows[next].z[player]);
    }

    difference = __builtin_abs(angles[0] - heading);
    if (difference > 0x600) {
        delta = __builtin_abs(angles[1] - heading);
        error = delta;
    } else {
        second_error = angles[1] - heading;
        if (second_error < 0) second_error = -second_error;
        error = (difference + second_error) / 2;
    }

    /* Choose the turn direction across the signed angle wrap. */
    if (angles[1] > 0) {
        if (heading > 0) {
            if (heading < angles[1]) steering = 0x2000;
            else steering = 0x8000;
        } else {
            if (error > 0x800) steering = 0x8000;
            else steering = 0x2000;
        }
    } else {
        if (heading < 0) {
            if (heading < angles[1]) steering = 0x2000;
            else steering = 0x8000;
        } else {
            if (error > 0x800) steering = 0x2000;
            else steering = 0x8000;
        }
    }

    if (error > 0x30) {
        if (error > 0xC0) flags &= 0xBFFF;
        if (error > 0x300) flags |= 0x80;
        flags |= steering;
    }

    percent = ((Sbc2SteeringPathRow *)gSbc2PathRows)[node].percent[player];
    if (percent != 100 && max_speed / 100 * percent < speed) {
        flags |= 0x80;
    }
    if (flags & 0x80) {
        if (!(flags & 0xA000)) flags &= 0xFF7F;
    }
    return flags;
}

// FUNCTION: SBC2.BIN:0x8007572C
int func_8007572C(SbcRenderPlayer *player)
{
    *gSbc2OverlayData = ((Sbc2RunPlayer *)player)->record;
    return sizeof(BpRunRecord);
}

// FUNCTION: SBC2.BIN:0x8007577C
unsigned int func_8007577C(Sbc2RunPlayer *player)
{
    player->record = *gSbc2OverlayData;
    return sizeof(player->record);
}

// FUNCTION: SBC2.BIN:0x80081D98
void func_80081D98(int *time_order, int *point_order, volatile int *data, int player)
{
    int scratch[2][8];
    Sbc2RankingRecord *record;
    int selected = 0;
    int previous;
    int rank;
    int i;
    int best;
    int place;
    int offset;

    for (i = 0; i < 8; i++) {
        record = (Sbc2RankingRecord *)data + i;
        if (record->time > 0) scratch[1][i] = record->time;
        else scratch[1][i] = 999998;
        scratch[0][i] = 1;
    }

    previous = -1;
    rank = 0;
    do {
        best = 999999;
        i = 0;
        do {
            if (scratch[0][i] && scratch[1][i] < best) {
                best = scratch[1][i];
                selected = i;
            }
            i++;
        } while (i < 8);
        time_order[selected] = rank;
        scratch[0][selected] = 0;
        if (best < 999998) {
            if (rank > 0 && scratch[1][selected] == scratch[1][previous])
                time_order[rank + 8] = time_order[rank + 7];
            else time_order[rank + 8] = rank;
        } else time_order[rank + 8] = -1;
        previous = selected;
        rank++;
    } while (rank < 8);

    for (offset = 0; offset < 8; offset++) {
        place = time_order[time_order[offset] + 8];
        record = (Sbc2RankingRecord *)data + offset;
        if (place >= 0) record->places[*(int *)data] = place;
        else {
            place = -1;
            record->places[*(int *)data] = place;
        }
        scratch[1][offset] = 0;
        i = 0;
        if (*(int *)data >= 0) {
            do {
                if (record->places[i] >= 0)
                    scratch[1][offset] += gRankingPoints[record->places[i]];
                i++;
            } while (i <= *(int *)data);
        }
        scratch[0][offset] = 1;
    }

    previous = -1;
    rank = 0;
    do {
        best = -1;
        i = 0;
        do {
            if (scratch[0][i] && best < scratch[1][i]) {
                best = scratch[1][i];
                selected = i;
            }
            i++;
        } while (i < 8);
        point_order[selected] = rank;
        scratch[0][selected] = 0;
        if (rank > 0 && scratch[1][selected] == scratch[1][previous])
            point_order[rank + 8] = point_order[rank + 7];
        else point_order[rank + 8] = rank;
        previous = selected;
        rank++;
    } while (rank < 8);

    rank = point_order[player];
    while (rank > 0) {
        if (point_order[rank + 8] != point_order[rank + 7]) break;
        for (i = 0; i < 8; i++) {
            place = point_order[i];
            if (place == rank - 1) {
                point_order[i] = point_order[player];
                point_order[player] = place;
                break;
            }
        }
        rank--;
    }
}

// FUNCTION: SBC2.BIN:0x800820B8
int func_800820B8(int mode, volatile int *selection, int player, int position,
                    void *time_order, void *point_order)
{
    RenderBuffer buffers[2];
    u_long tables[2][3];
    Sbc2ResultScreenState state;
    int rank;
    int special;
    short *setting;
    short *extra;
    CardGameSettings *settings;
    unsigned int previous;
    unsigned int input;
    unsigned int buttons;
    unsigned int old;
    int buffer;
    RenderBuffer *current;

    rank = ((int *)time_order)[((int *)time_order)[player] + 8];
    if (position >= 0 && (position < rank || rank < 0)) {
        PlayCdAudioTrack(0x11, 1);
        SpuSetKey(0, 0x800000);
    } else {
        extra = (short *)&(*(volatile short *)&gGameState.options[4]);
        if (*extra == 0 && gGameState.options[6] == 0) {
            /* The settings start eight bytes after the extra mode flag. */
            settings = (CardGameSettings *)((char *)extra + 8);
            setting = &settings->values[5];
            if (*(short *)&(*(volatile unsigned short *)&gGameState.options[5]) == 0)
                setting = &settings->values[4];
            if (*(int *)selection == 2 && *setting < 6) {
                *setting = 6;
                gSavePending = 1;
            }
            if (*(int *)selection == 5 && *setting < 9) {
                *setting = 9;
                gSavePending = 1;
            }
        }
    }
    ResetSoundQueue();
    ResetVoiceQueue();
    state.selection = selection;
    state.mode = mode;
    state.player = player;
    state.position = position;
    state.unknown_38 = 0;
    state.result = -1;
    special = 0;
    if (*(int *)selection == 2 || *(int *)selection == 5)
        special = 1;
    state.special = special;
    switch (mode) {
    case 3:
        state.timer = 0;
        state.timer_reset = 0;
        break;
    case 1:
        state.timer = 30;
        state.timer_reset = 30;
        rank = ((int *)time_order)[((int *)time_order)[player] + 8];
        if (rank == 0)
            QueueVoiceCommand(0);
        rank = rank < 0 ? 9 : rank + 1;
        /* The caller passes a full word and the command queue stores its low byte. */
        ((int (*)(int))QueueVoiceCommand)(rank);
        break;
    }
    InitializeRenderBuffers(buffers, 0x2000);
    buffer = gDisplayBuffer;
    *(u_long **)buffers[0].unknown_70 = tables[0];
    *(u_long **)buffers[1].unknown_70 = tables[1];
    previous = -1;
    while (state.mode >= 0) {
        input = ReadController(0, 0);
        old = previous;
        previous = input;
        current = &buffers[buffer];
        buttons = previous ^ (old & previous);
        *(void **)current->unknown_78 = current->allocation;
        ClearOTag(*(u_long **)current->unknown_70, 3);
        *(void **)current->unknown_78 = func_8008244C(
            *(u_long **)current->unknown_70, *(void **)current->unknown_78,
            buttons, &state, time_order, point_order, 0, 0);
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
    PutDispEnv(&buffers[buffer].disp);
    gDisplayBuffer = (buffer + 1) % 2;
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    StopCdAudio();
    return state.result;
}

// FUNCTION: SBC2.BIN:0x800842A0
unsigned char *func_800842A0(unsigned long *ot, unsigned char *packet, int x, int y,
    int rank, int alternate_rank, int index, int last_event, Sbc2ResultRow *row,
    int score, int mode, int shift, int shade)
{
    CVECTOR color;
    SbcResultTextures textures;
    DisplayTextureSet3 badges;
    SpriteTexture suffix;
    SpriteTexture remaining;
    SpriteTexture missing;
    SpriteTexture separator;
    SbcResultLabels labels;
    Sbc2ResultColors colors;
    RECT digits;
    RECT time_digits;
    RECT font;
    int i;
    unsigned int total;
    unsigned int adjusted;
    int column;
    int position;
    unsigned char brightness;

    textures = D_8008E470;
    badges = D_8008E4C0;
    suffix = D_8008E4E0;
    remaining = D_8008E4EC;
    missing = D_8008E4F8;
    separator = D_8008E504;
    labels = D_8008E520;
    colors = D_8008E530;
    digits = D_8008E53C;
    time_digits = D_8008E544;
    font = D_8008E54C;

    switch (mode) {
    case 1:
        break;
    case 0:
        if (rank >= 0) {
            color = colors.entries[1];
            sbc2_shade_result(&color, shade);
            packet = DrawNumber(ot, packet, &digits, 0x733e, x + 28, y, rank + 1, &color);
        } else {
            packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
                ot, (SPRT *)packet, x + 28, y, &missing, shade);
            packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, missing.tpage);
        }
        break;
    case 2:
        color = colors.entries[1];
        sbc2_shade_result(&color, shade);
        packet = DrawNumber(ot, packet, &digits, 0x733e, x + 28, y, alternate_rank + 1, &color);
        break;
    }

    packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x - sbc_result_center_offset(textures.entries[index].w, 72), y, &textures.entries[index], shade);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[index].tpage);

    i = 0;
    total = 0;
    if (last_event >= 0) {
        do {
            if (row->places[i] >= 0)
                total += gRankingPoints[row->places[i]];
            i++;
        } while (i <= last_event);
    }
    if (rank >= 0 && score <= gRankingPoints[rank])
        adjusted = total - gRankingPoints[rank] + score;
    else
        adjusted = total;

    color = colors.entries[0];
    sbc2_shade_result(&color, shade);
    packet = DrawRightAlignedNumber(ot, packet, &digits, 0x733e,
        shift + sbc2_result_position(x, 218), y, adjusted, 2, &color);
    color = colors.entries[2];
    sbc2_shade_result(&color, shade);
    packet = (unsigned char *)((Sbc2DrawTintedSprite)AppendColoredSprite)(
        ot, (SPRT *)packet, shift + sbc2_result_position(x, 235), y, &suffix, &color, 0);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, suffix.tpage);

    switch (mode) {
    case 0:
        packet = (unsigned char *)Sbc2AppendShadedDigits(ot, (SPRT *)packet, &time_digits, 0x7376,
            x + 98, y, row->time, shade);
        if ((short)(row->badge % 4) == 3)
            i = gSbc2ResultFont.w / 2;
        else
            i = 0;
        color = D_80090FA0;
        sbc2_shade_result(&color, shade);
        packet = DrawString(ot, packet, &font, 0x733e, i + sbc2_result_position(x, 176), y,
            labels.entries[(short)(row->badge % 4)], &color, 0);
        packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
            ot, (SPRT *)packet, x + 164, y, &badges.entries[row->badge / 4], shade);
        packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet,
            badges.entries[row->badge / 4].tpage);

        if (rank >= 0 && gRankingPoints[rank] - score > 0) {
            color = colors.entries[2];
            sbc2_shade_result(&color, shade);
            packet = (unsigned char *)((Sbc2DrawTintedSprite)AppendColoredSprite)(
                ot, (SPRT *)packet, x + 253, y, &remaining, &color, 0);
            packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, remaining.tpage);
            color = colors.entries[0];
            sbc2_shade_result(&color, shade);
            packet = DrawRightAlignedNumber(ot, packet, &digits, 0x733e,
                x + 263, y, gRankingPoints[rank] - score, 2, &color);
            color = colors.entries[2];
            sbc2_shade_result(&color, shade);
            packet = (unsigned char *)((Sbc2DrawTintedSprite)AppendColoredSprite)(
                ot, (SPRT *)packet, x + 280, y, &suffix, &color, 0);
            packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, suffix.tpage);
        }
        break;
    case 2:
        i = 0;
        if (last_event >= 0) {
            column = 0;
            position = x + 138;
            do {
                if (row->places[i] >= 0) {
                    color = colors.entries[0];
                    sbc2_shade_result(&color, shade);
                    packet = DrawRightAlignedNumber(ot, packet, &digits, 0x733e,
                        position, y, gRankingPoints[row->places[i]], 1, &color);
                } else {
                    brightness = shade;
                    packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
                        ot, (SPRT *)packet, position, y, &missing, brightness);
                    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, missing.tpage);
                }
                if (i < last_event) {
                    brightness = shade;
                    packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
                        ot, (SPRT *)packet, column + sbc2_result_position(x, 146), y,
                        &separator, brightness);
                    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, separator.tpage);
                }
                column += 17;
                position += 17;
                i++;
            } while (i <= last_event);
        }
        break;
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x8008B5D4
void func_8008B5D4(GsDOBJ3 *object)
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

// FUNCTION: SBC2.BIN:0x8008BD94
void func_8008BD94(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    if (first != 0) {
        D_8009B538[0] = *first;
    }
    if (second != 0) {
        D_8009B538[1] = *second;
    }
    if (third != 0) {
        D_8009B538[2] = *third;
    }
}

// FUNCTION: SBC2.BIN:0x80066FB0
void func_80066FB0(SbcTurnPlayer *base, int mode, int speed_flags)
{
  BpMotionState *motion;
  BpAnimationPlayback *playback;
  BpRiderTuning *tuning;
  BpControlFlags *flags;
  Sbc2HudSetup *hud;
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

  /* Save the last surface and animation state before updating the rider. */
  crashed = 0;
  playback_mode = 1;
  end_frame = 0;
  pitch = ((Sbc2UpdatePlayer *)base)->rotation.vx;
  move_slot = ((Sbc2UpdatePlayer *)base)->move_slot;
  turn_frames = ((Sbc2UpdatePlayer *)base)->tuning.word_44;
  brake_frames = ((Sbc2UpdatePlayer *)base)->tuning.word_48;
  initial_stance = ((Sbc2UpdatePlayer *)base)->stance;
  player_mode = (signed char)((Sbc2UpdatePlayer *)base)->status;
  motion = ((Sbc2UpdatePlayer *)base)->motion;
  playback = &((Sbc2UpdatePlayer *)base)->playback;
  tuning = &((Sbc2UpdatePlayer *)base)->tuning;
  control = &((Sbc2UpdatePlayer *)base)->control;
  flags = &((Sbc2UpdatePlayer *)base)->flags;
  hud = &((Sbc2UpdatePlayer *)base)->hud;
  score = &((Sbc2UpdatePlayer *)base)->run.score;
  profile = ((Sbc2UpdatePlayer *)base)->profile;
  position = &((Sbc2UpdatePlayer *)base)->surfaces[0].x;
  previous_position = &((Sbc2UpdatePlayer *)base)->surfaces[1].x;
  airborne = &((Sbc2UpdatePlayer *)base)->surfaces[0].mode;
  previous_airborne = &((Sbc2UpdatePlayer *)base)->surfaces[1].mode;
  volume = ((Sbc2UpdatePlayer *)base)->volume;
  rider = ((Sbc2UpdatePlayer *)base)->rider;
  character = rider->character;
  speed = ((Sbc2UpdatePlayer *)base)->speed;
  action_work = -(initial_stance == 0x1e);
  roll_step = 0;
  turn = 0;
  input = ((Sbc2UpdatePlayer *)base)->surfaces[0].kind;
  previous_input = ((Sbc2UpdatePlayer *)base)->surfaces[1].kind;
  ((Sbc2UpdatePlayer *)base)->surfaces[0].word_18 = 0;
  ((Sbc2UpdatePlayer *)base)->impact = 0;
  ((Sbc2UpdatePlayer *)base)->previous_checkpoint = ((Sbc2UpdatePlayer *)base)->checkpoint;
  ((Sbc2UpdatePlayer *)base)->previous_course_state = ((Sbc2UpdatePlayer *)base)->course_state;
  control->previous_action_time = control->action_time;
  ((Sbc2UpdatePlayer *)base)->rotation.vx = 0;
  ((Sbc2UpdatePlayer *)base)->rotation.vz = 0;
  Sbc2SetRotationAngles(&((Sbc2UpdatePlayer *)base)->rotation);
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
  move_id = ((int (*)(Sbc2MovePlayer *, int))Sbc2DetectMoveInput)
      ((Sbc2MovePlayer *)((Sbc2UpdatePlayer *)base),
       ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback);
  flags->reverse = -(unsigned short)(((Sbc2UpdatePlayer *)base)->reverse != ((Sbc2UpdatePlayer *)base)->initial_reverse);
  if (((input & gSbc2SquareMask) == 0) && (1U < (unsigned short)((Sbc2UpdatePlayer *)base)->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & gSbc2UpMask) {
        if (((Sbc2UpdatePlayer *)base)->direction_frames >= 0) {
          ((Sbc2UpdatePlayer *)base)->direction_frames += 1;
        } else {
          ((Sbc2UpdatePlayer *)base)->direction_frames = 1;
        }
      } else if (input & gSbc2DownMask) {
        if (((Sbc2UpdatePlayer *)base)->direction_frames <= 0) {
          ((Sbc2UpdatePlayer *)base)->direction_frames -= 1;
        } else {
          ((Sbc2UpdatePlayer *)base)->direction_frames = -1;
        }
      } else {
        ((Sbc2UpdatePlayer *)base)->direction_frames = 0;
      }
    }
  } else {
    ((Sbc2UpdatePlayer *)base)->direction_frames = 0;
  }
  if (((((Sbc2UpdatePlayer *)base)->jump_state == 2) && (control->jump_time != 0)) &&
     ((input & gSbc2CrossMask) == 0)) {
    ((Sbc2UpdatePlayer *)base)->jump_state = 3;
    ((Sbc2UpdatePlayer *)base)->jump_started = 0;
  }
  switch (((Sbc2UpdatePlayer *)base)->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & gSbc2CrossMask) {
        control->jump_time++;
      } else {
        ((Sbc2UpdatePlayer *)base)->jump_state = 3;
        ((Sbc2UpdatePlayer *)base)->jump_started = 0;
      }
    } else {
      ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)action_work == 0) && (speed < 0x8fc9)) {
        Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
        Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
      }
      if (((Sbc2UpdatePlayer *)base)->jump_started == 0) {
        Sbc2ApplyAcceleration((Sbc2SpeedPlayer *)((Sbc2UpdatePlayer *)base), 0);
        ((Sbc2UpdatePlayer *)base)->jump_started = -1;
        if (player_mode <= 0) {
          QueueSample(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_8008EFBC[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          Sbc2QueueCommentary(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
      Sbc2ApplyAlternateDirectionalForce((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
    }
    Sbc2ApplyAcceleration((Sbc2SpeedPlayer *)((Sbc2UpdatePlayer *)base), 1);
    *airborne = 1;
    ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    if (player_mode <= 0) {
      QueueSample(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  Sbc2ApplySurfaceDisplacement((Sbc2SurfaceMotionPlayer *)((Sbc2UpdatePlayer *)base));
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(Sbc2SpeedPlayer *, int, int, unsigned int, int, int))Sbc2LimitPlayerSpeed)(
      (Sbc2SpeedPlayer *)((Sbc2UpdatePlayer *)base), *airborne, work, (input ^ previous_input) & gSbc2CrossMask, mode, speed_flags);
  if ((*airborne == 0) && ((action_work = ((Sbc2UpdatePlayer *)base)->course_state) == 3)) {
    int course_angle;
    work = ((Sbc2UpdatePlayer *)base)->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      Sbc2ApplyDirectionalForce((Sbc2ForcePlayer *)((Sbc2UpdatePlayer *)base), 0);
      ((Sbc2UpdatePlayer *)base)->course_state = 0;
      if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
        ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
        ((Sbc2UpdatePlayer *)base)->control.action = 0;
        ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
        if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
          ++((Sbc2UpdatePlayer *)base)->crash_count;
        }
      }
      if (((Sbc2UpdatePlayer *)base)->volume != 0) {
        QueueSample(7, ((Sbc2UpdatePlayer *)base)->volume);
      }
    }
  }
  Sbc2UpdateCourseProgress((Sbc2CoursePlayer *)((Sbc2UpdatePlayer *)base));
  Sbc2UpdateInputOffsets((SbcInputPlayer *)((Sbc2UpdatePlayer *)base), 0);
  if ((((Sbc2UpdatePlayer *)base)->jump_state == 2) && ((input & gSbc2CrossMask) != 0)) {
    if ((input & gSbc2RightMask) && (previous_input & gSbc2RightMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & gSbc2LeftMask) && (previous_input & gSbc2LeftMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & gSbc2UpMask) && (previous_input & gSbc2UpMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & gSbc2DownMask) && (previous_input & gSbc2DownMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (control->action_time != 0 || (((Sbc2UpdatePlayer *)base)->landing == 0 && previous_animation == 2) ||
      ((Sbc2UpdatePlayer *)base)->jump_state == 2 || ((Sbc2UpdatePlayer *)base)->course_input != 0) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & gSbc2SquareMask) {
        work = Sbc2AdjustVelocityHeading((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (((Sbc2UpdatePlayer *)base)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = Sbc2AdjustVelocityHeading((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (((Sbc2UpdatePlayer *)base)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & gSbc2SquareMask) {
      if (turn_frames > 0) {
        if (input & gSbc2RightMask) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & gSbc2LeftMask)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (((Sbc2UpdatePlayer *)base)->steering >= 0 && (input & gSbc2RightMask) &&
          !(previous_input & gSbc2LeftMask)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_8008D7FC;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (((Sbc2UpdatePlayer *)base)->steering <= 0 && (input & gSbc2LeftMask) &&
          !(previous_input & gSbc2RightMask)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_8008D7FC;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & gSbc2RightMask) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & gSbc2LeftMask)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (((Sbc2UpdatePlayer *)base)->steering >= 0 && (input & gSbc2RightMask) &&
          !(previous_input & gSbc2LeftMask)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_8008D7F8;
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
      if (((Sbc2UpdatePlayer *)base)->steering <= 0 && (input & gSbc2LeftMask) &&
          !(previous_input & gSbc2RightMask)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_8008D7F8;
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
      action_work = ((Sbc2UpdatePlayer *)base)->body_roll;
      if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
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
      if (((Sbc2UpdatePlayer *)base)->direction_frames < 0) {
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
        if (((Sbc2UpdatePlayer *)base)->secondary_pitch != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        ((Sbc2UpdatePlayer *)base)->control.spin_total += turn;
        control->spin_count = (((Sbc2UpdatePlayer *)base)->control.spin_total + 0x200) >> 11;
      }
    }
    if (((Sbc2UpdatePlayer *)base)->course_state == 0) {
      ((Sbc2UpdatePlayer *)base)->rotation.vy =
           ((Sbc2UpdatePlayer *)base)->rotation.vy + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (((Sbc2UpdatePlayer *)base)->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        ((Sbc2UpdatePlayer *)base)->control.roll_total +=
            ((Sbc2UpdatePlayer *)base)->reverse ? -roll_step : roll_step;
        if (((Sbc2UpdatePlayer *)base)->control.roll_total >= 0) {
          control->roll_count = (((Sbc2UpdatePlayer *)base)->control.roll_total + 0x400) >> 12;
        } else {
          work = ((Sbc2UpdatePlayer *)base)->control.roll_total - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      ((Sbc2UpdatePlayer *)base)->secondary_pitch = ((Sbc2UpdatePlayer *)base)->secondary_pitch + (short)roll_step;
    }
    ((Sbc2UpdatePlayer *)base)->secondary_pitch = (short)(((int)((Sbc2UpdatePlayer *)base)->secondary_pitch << 0x14) >> 0x14);
    if ((*airborne == 0) && (((Sbc2UpdatePlayer *)base)->course_state == 0)) {
      if (input & gSbc2SquareMask) {
        Sbc2AdjustVelocityHeading((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        Sbc2AdjustVelocityHeading((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = ((Sbc2UpdatePlayer *)base)->steering;
  if ((input & gSbc2LeftMask) && work <= 0) {
    work--;
  } else if ((input & gSbc2RightMask) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  ((Sbc2UpdatePlayer *)base)->steering = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = ((Sbc2UpdatePlayer *)base)->velocity.vx;
  action_work = ((Sbc2UpdatePlayer *)base)->velocity.vz;
  if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
    heading = ratan2(-work, -action_work);
  } else {
    heading = ratan2(work, action_work);
  }
  roll_step = (heading - ((Sbc2UpdatePlayer *)base)->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((((Sbc2UpdatePlayer *)base)->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)gSbc2CrossMask) != 0)) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          ((Sbc2UpdatePlayer *)base)->reverse = ((Sbc2UpdatePlayer *)base)->reverse == 0 ? 42 : 0;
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
      ((Sbc2UpdatePlayer *)base)->reverse = -(unsigned short)(((Sbc2UpdatePlayer *)base)->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        ((Sbc2UpdatePlayer *)base)->rotation.vy = heading;
        hud->countdown = 60;
        if (crashed == 0) {
          if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
            ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
            ((Sbc2UpdatePlayer *)base)->control.action = 0;
            ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
            if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
              ++((Sbc2UpdatePlayer *)base)->crash_count;
            }
          }
          if (((Sbc2UpdatePlayer *)base)->volume != 0) {
            QueueSample(7, ((Sbc2UpdatePlayer *)base)->volume);
          }
          crashed = -1;
        }
      }
      work = ((Sbc2UpdatePlayer *)base)->speed;
      if (((Sbc2UpdatePlayer *)base)->airborne_frames >= 31 &&
          work > ((BpRiderTuningValues *)tuning)->word_28) {
        work = __builtin_abs(roll_step);
        if (work > 0x400) {
          work = 0x800 - work;
        }
        rider_limit = *(short *)(profile->bytes + 8);
        work += rider_limit;
        if (work >= ((BpRiderTuningValues *)tuning)->word_3c) {
          hud->countdown = 60;
          if (crashed == 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
              ((Sbc2UpdatePlayer *)base)->control.action = 0;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
            if (((Sbc2UpdatePlayer *)base)->volume != 0) {
              QueueSample(7, ((Sbc2UpdatePlayer *)base)->volume);
            }
            crashed = -1;
          }
          ((Sbc2UpdatePlayer *)base)->rotation.vy = heading;
          ((Sbc2UpdatePlayer *)base)->velocity.vx = (((Sbc2UpdatePlayer *)base)->velocity.vx * 0x23) / 100;
          ((Sbc2UpdatePlayer *)base)->velocity.vy = (((Sbc2UpdatePlayer *)base)->velocity.vy * 0x23) / 100;
          ((Sbc2UpdatePlayer *)base)->velocity.vz = (((Sbc2UpdatePlayer *)base)->velocity.vz * 0x23) / 100;
          ((Sbc2UpdatePlayer *)base)->speed = (((Sbc2UpdatePlayer *)base)->speed * 0x23) / 100;
        }
        ((Sbc2UpdatePlayer *)base)->landing = 0;
      } else {
        ((Sbc2UpdatePlayer *)base)->landing = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(((Sbc2UpdatePlayer *)base)->secondary_pitch + 0x400U))) {
        hud->countdown = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 1;
              ((Sbc2UpdatePlayer *)base)->control.action = control->turn_timer > 0 ? 2 : 1;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
          } else {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
              ((Sbc2UpdatePlayer *)base)->control.action = 0;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
          }
          if (((Sbc2UpdatePlayer *)base)->volume != 0) {
            QueueSample(7, ((Sbc2UpdatePlayer *)base)->volume);
          }
          crashed = -1;
        }
        ((Sbc2UpdatePlayer *)base)->rotation.vy = heading;
        ((Sbc2UpdatePlayer *)base)->velocity.vx = (((Sbc2UpdatePlayer *)base)->velocity.vx * 0x23) / 100;
        ((Sbc2UpdatePlayer *)base)->velocity.vy = (((Sbc2UpdatePlayer *)base)->velocity.vy * 0x23) / 100;
        ((Sbc2UpdatePlayer *)base)->velocity.vz = (((Sbc2UpdatePlayer *)base)->velocity.vz * 0x23) / 100;
        ((Sbc2UpdatePlayer *)base)->speed = (((Sbc2UpdatePlayer *)base)->speed * 0x23) / 100;
      }

      /* Record the completed jump before clearing its trick inputs. */
      score->total = Sbc2CalculateTrickScore((Sbc2ScorePlayer *)((Sbc2UpdatePlayer *)base), score);
      if (((Sbc2UpdatePlayer *)base)->record_pending != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          hud->unknown_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          /* The shared scoring path reads the total here. SBC2 keeps the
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
          hud->unknown_14 = 1;
        } else {
          action_work = -1;
          hud->unknown_14 = 0;
          score->total = 0;
          score->unknown_26 = 0;
        }
        flags->popup_timer = 90;
        flags->value_08 = -1024;
        if (((int)((Sbc2UpdatePlayer *)base)->record_count <
             (int)((Sbc2UpdatePlayer *)base)->record_capacity) &&
           (((Sbc2UpdatePlayer *)base)->records != 0)) {
          if (player_mode >= 0) {
            ((Sbc2UpdatePlayer *)base)->records[((Sbc2UpdatePlayer *)base)->record_count] = *(BpRunScore *)score;
            control->score_total = control->score_total +
                 (short)score->total;
          }
          ((Sbc2UpdatePlayer *)base)->record_count++;
          hud->word_10 = 0;
          hud->word_54 = 0;
        }
        ((Sbc2UpdatePlayer *)base)->record_pending = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      ((Sbc2UpdatePlayer *)base)->secondary_pitch = 0;
      ((Sbc2UpdatePlayer *)base)->control.spin_total = 0;
      ((Sbc2UpdatePlayer *)base)->control.roll_total = 0;
      ((Sbc2UpdatePlayer *)base)->jump_state = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          ((Sbc2UpdatePlayer *)base)->control.entries[index_or_flag][work].value_0a = 0;
        }
      }
      ((Sbc2UpdatePlayer *)base)->value_490c = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = Sbc2ApplyRiderTuning(tuning, ((Sbc2UpdatePlayer *)base)->start_mode);
      ((Sbc2UpdatePlayer *)base)->tuning_mode = tuning_mode;
      rider_limit = ((Sbc2UpdatePlayer *)base)->airborne_frames * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))QueueSample)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((((Sbc2UpdatePlayer *)base)->word_48c0 != 0) &&
       (((Sbc2UpdatePlayer *)base)->surfaces[3].word_18 == 0)) {
      ((Sbc2UpdatePlayer *)base)->impact = -1;
    }
    move_slot = 0;
    hud->word_50 = 0;
    ((Sbc2UpdatePlayer *)base)->airborne_frames = 0;
    ((Sbc2UpdatePlayer *)base)->move_exit = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      ((Sbc2UpdatePlayer *)base)->selections[index_or_flag].fallback = 0;
      ((Sbc2UpdatePlayer *)base)->selections[index_or_flag].override = 0;
      ((Sbc2UpdatePlayer *)base)->move_phase[index_or_flag] = 0;
    }
    ((Sbc2UpdatePlayer *)base)->takeoff_heading = ((Sbc2UpdatePlayer *)base)->rotation.vy;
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
      if (((unsigned int)((Sbc2UpdatePlayer *)base)->control.entries[0][0].value_0a > index_or_flag) ||
         (((Sbc2UpdatePlayer *)base)->control.entries[0][1].value_0a != 0)) {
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
      if ((((Sbc2UpdatePlayer *)base)->control.entries[1][0].value_0a != 0) ||
         (((Sbc2UpdatePlayer *)base)->control.entries[1][1].value_0a != 0)) {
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
      if (((Sbc2UpdatePlayer *)base)->course_input == 0) {
        ((Sbc2UpdatePlayer *)base)->jump_state = 3;
        ((Sbc2UpdatePlayer *)base)->jump_started = -1;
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
           -((int)((Sbc2UpdatePlayer *)base)->reverse !=
            ((Sbc2UpdatePlayer *)base)->initial_reverse) & 0x28;
    }
    if ((player_mode < 0) && (((Sbc2UpdatePlayer *)base)->record_pending != 0)) {
      if ((((Sbc2UpdatePlayer *)base)->record_count < ((Sbc2UpdatePlayer *)base)->record_capacity) &&
         (((Sbc2UpdatePlayer *)base)->records != 0)) {
        ((Sbc2UpdatePlayer *)base)->record_count++;
        hud->word_10 = 0;
        hud->word_54 = 0;
      }
      ((Sbc2UpdatePlayer *)base)->record_pending = 0;
    }
    if (((Sbc2UpdatePlayer *)base)->jump_state != 3) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    hud->word_50 = -1;
    if (((Sbc2UpdatePlayer *)base)->course_state == 0) {
      ((Sbc2UpdatePlayer *)base)->airborne_frames++;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    ((Sbc2UpdatePlayer *)base)->jump_state = 0;
    control->jump_time = 0;
    ((Sbc2UpdatePlayer *)base)->control.spin_total = 0;
    ((Sbc2UpdatePlayer *)base)->control.roll_total = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (((Sbc2UpdatePlayer *)base)->jump_state == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    ((Sbc2UpdatePlayer *)base)->jump_state = *airborne == 1 ? 4 : 5;
  }
  switch (((Sbc2UpdatePlayer *)base)->jump_state) {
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
          Sbc2QueueCommentary(44, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          Sbc2QueueCommentary(44, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            Sbc2QueueCommentary(47, character);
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
        if (((input ^ previous_input) & input & gSbc2LeftMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback != 0) {
            ((Sbc2UpdatePlayer *)base)->move_held = 0;
            ((Sbc2UpdatePlayer *)base)->move_exit = 1;
            animation = 6;
          }
        } else if (--control->turn_timer != 0) {
          animation = 13;
        } else {
          hud->countdown = 60;
          animation = 11;
          if (crashed == 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 1;
              ((Sbc2UpdatePlayer *)base)->control.action = 2;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
            if (((Sbc2UpdatePlayer *)base)->volume != 0) {
              QueueSample(7, ((Sbc2UpdatePlayer *)base)->volume);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & gSbc2RightMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback != 0) {
            ((Sbc2UpdatePlayer *)base)->move_held = 0;
            ((Sbc2UpdatePlayer *)base)->move_exit = 1;
            animation = 6;
          }
        } else if (++control->turn_timer != 0) {
          animation = 12;
        } else {
          hud->countdown = 60;
          animation = 10;
          if (crashed == 0) {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 1;
              ((Sbc2UpdatePlayer *)base)->control.action = 1;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)((Sbc2UpdatePlayer *)base)->motion)->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
            if (((Sbc2UpdatePlayer *)base)->volume != 0) {
              QueueSample(7, ((Sbc2UpdatePlayer *)base)->volume);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          ((Sbc2UpdatePlayer *)base)->selections[move_slot].fallback = (short)move_id;
          ((Sbc2UpdatePlayer *)base)->move_held = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 39;
            Sbc2QueueCommentary(work, (unsigned int)character);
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
      } else if (((Sbc2UpdatePlayer *)base)->move_held != 0) {
        if (move_id != current_move) {
          ((Sbc2UpdatePlayer *)base)->move_held = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && ((Sbc2UpdatePlayer *)base)->move_exit == 0) {
          action_work = 0;
          if (((Sbc2UpdatePlayer *)base)->selections[move_slot].override == 0) {
            work = current_move;
            /* A zero halfword following the five move pairs ends the scan. */
            for (alias_index = 0; gSbc2MoveAliases[alias_index].id != 0; alias_index++) {
              if (gSbc2MoveAliases[alias_index].alias == move_id) {
                if (gSbc2MoveAliases[alias_index].id == work) {
                  ((Sbc2UpdatePlayer *)base)->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    Sbc2QueueCommentary(rand() % 2 + 42, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != ((Sbc2UpdatePlayer *)base)->selections[0].fallback &&
              move_id != ((Sbc2UpdatePlayer *)base)->selections[0].override) {
            if (((Sbc2UpdatePlayer *)base)->selections[1].fallback == 0) {
              ((Sbc2UpdatePlayer *)base)->selections[1].fallback = move_id;
              if (player_mode == 0 && volume != 0) {
                Sbc2QueueCommentary(rand() % 3 + 39, character);
              }
            } else if (((Sbc2UpdatePlayer *)base)->selections[1].override == 0) {
              work = ((Sbc2UpdatePlayer *)base)->selections[1].fallback;
              for (alias_index = 0; gSbc2MoveAliases[alias_index].id != 0; alias_index++) {
                if (gSbc2MoveAliases[alias_index].alias == move_id) {
                  if (gSbc2MoveAliases[alias_index].id == work) {
                    ((Sbc2UpdatePlayer *)base)->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      Sbc2QueueCommentary(rand() % 2 + 42, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        /* Each selection contains a fallback followed by its override. */
        work = ((Sbc2UpdatePlayer *)base)->move_phase[move_slot];
        if (previous_animation == *(short *)(((BpPlayer *)((Sbc2UpdatePlayer *)base))->unknown_0200 + move_slot * 4 + 0xa4a + work * 2) &&
            playback->animation.word_4dc == -1) {
          if (((Sbc2UpdatePlayer *)base)->move_exit == 0 && work == 0 &&
              ((Sbc2UpdatePlayer *)base)->selections[move_slot].override != 0) {
            ((Sbc2UpdatePlayer *)base)->move_phase[move_slot] = 1;
            control->move_duration = 0;
          } else if (((Sbc2UpdatePlayer *)base)->move_exit == 0 && move_slot == 0 &&
                     ((Sbc2UpdatePlayer *)base)->selections[1].fallback != 0) {
            move_slot = 1;
            ((Sbc2UpdatePlayer *)base)->move_phase[0] = 0;
            control->move_duration = 0;
          } else if (((Sbc2UpdatePlayer *)base)->move_exit == 0) {
            if (move_id != *(short *)(((BpPlayer *)((Sbc2UpdatePlayer *)base))->unknown_0200 + move_slot * 4 + 0xa4a + work * 2)) {
              ++((Sbc2UpdatePlayer *)base)->move_exit;
            }
          } else if (work != 0) {
            ((Sbc2UpdatePlayer *)base)->move_phase[move_slot] = 0;
          } else {
            ++((Sbc2UpdatePlayer *)base)->move_exit;
          }
        }
        if ((((Sbc2UpdatePlayer *)base)->move_exit == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          ((Sbc2UpdatePlayer *)base)->move_exit = 2;
        }
        if (((Sbc2UpdatePlayer *)base)->move_exit != 0) {
          if (((Sbc2UpdatePlayer *)base)->move_exit != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = ((Sbc2UpdatePlayer *)base)->move_phase[move_slot];
        animation = *(short *)(((BpPlayer *)((Sbc2UpdatePlayer *)base))->unknown_0200 + move_slot * 4 + 0xa4a + work * 2);
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && ((Sbc2UpdatePlayer *)base)->landing == 0) {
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
    } else if (((Sbc2UpdatePlayer *)base)->direction_frames != 0) {
      animation = ((Sbc2UpdatePlayer *)base)->direction_frames > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)((Sbc2UpdatePlayer *)base)->course_state - 1U > 1U) {
      switch (((Sbc2UpdatePlayer *)base)->course_input) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & gSbc2L1Mask) && ((Sbc2UpdatePlayer *)base)->course_input != 4) {
          ((Sbc2UpdatePlayer *)base)->course_input = 1;
        }
        if (((input ^ previous_input) & input & gSbc2R1Mask) && ((Sbc2UpdatePlayer *)base)->course_input != 3) {
          ((Sbc2UpdatePlayer *)base)->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & gSbc2R1Mask) {
          ((Sbc2UpdatePlayer *)base)->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & gSbc2L1Mask) {
          ((Sbc2UpdatePlayer *)base)->course_input = 4;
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
      work = 44;
      action_work = 31;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = 32;
      break;
    case 3:
    case 4:
      work = 46;
      action_work = 5;
    }
    if (work != 0) {
      Sbc2QueueCommentary(work, (unsigned int)character);
    }
    Sbc2QueueAvailableVoice(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = Sbc2GetPlayerSlope((Sbc2MotionHistoryPlayer *)((Sbc2UpdatePlayer *)base));
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (((Sbc2UpdatePlayer *)base)->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)gSbc2L1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
        work = 0x56;
        animation = 0x14;
        end_frame = 8;
        playback_mode = 1;
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
        stance_state = 1;
      } else {
        animation = 0x16;
        end_frame = 0;
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        Sbc2StartAnimation(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      ((Sbc2UpdatePlayer *)base)->course_input = stance_state;
      ((Sbc2UpdatePlayer *)base)->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)gSbc2R1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
        work = 0x57;
        animation = 0x3f;
        end_frame = 8;
        playback_mode = 1;
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        stance_state = 2;
      } else {
        animation = 0x40;
        end_frame = 0;
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
        Sbc2StartAnimation(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      ((Sbc2UpdatePlayer *)base)->course_input = stance_state;
      ((Sbc2UpdatePlayer *)base)->course_state = 2;
    }
    if (work != 0) {
      if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
        if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
          index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading + 0x800;
        } else {
          index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading;
        }
      } else if (((Sbc2UpdatePlayer *)base)->reverse != 0) {
        index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading + 0x800;
      } else {
        index_or_flag = ((Sbc2UpdatePlayer *)base)->course_heading;
      }
      ((Sbc2UpdatePlayer *)base)->rotation.vy = (index_or_flag << 20) >> 20;
    }
  }
  state = ((Sbc2UpdatePlayer *)base)->course_input;
  if (state != 0) {
    switch (state) {
    case 1:
      if (((Sbc2UpdatePlayer *)base)->course_state == 0 ||
          (animation = 64, ((Sbc2UpdatePlayer *)base)->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (((Sbc2UpdatePlayer *)base)->course_state == 0) {
        animation = 21;
      } else {
        animation = 21;
        if (((Sbc2UpdatePlayer *)base)->reverse == 0) {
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
    Sbc2ResetMotionHistory((Sbc2MotionPlayer *)((Sbc2UpdatePlayer *)base));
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
  if ((3 < animation - 0x26U) && (1U < (unsigned short)((Sbc2UpdatePlayer *)base)->course_state - 1U)) {
    end_frame = 0;
  }
  if (animation - 2U < 0x2a &&
      (playback_mode != 3 || (animation != 0x16 && animation != 0x40))) {
    animation = animation + ((Sbc2UpdatePlayer *)base)->reverse;
  }
  if (((Sbc2UpdatePlayer *)base)->jump_state == 0 && *airborne == 0 && ((Sbc2UpdatePlayer *)base)->course_state == 3 &&
      control->action_time == 0 && control->turn_timer == 0) {
    if (((Sbc2UpdatePlayer *)base)->turn_side == 0) {
      if (((Sbc2UpdatePlayer *)base)->course_offset < 0) {
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
        animation = 0x57;
      } else {
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (((Sbc2UpdatePlayer *)base)->course_offset < 0) {
        ((Sbc2UpdatePlayer *)base)->reverse = 42;
        animation = 0x59;
      } else {
        ((Sbc2UpdatePlayer *)base)->reverse = 0;
      }
    }
    if ((input & (((Sbc2UpdatePlayer *)base)->course_offset < 0 ? gSbc2RightMask : gSbc2LeftMask)) ||
        ((Sbc2UpdatePlayer *)base)->course_timer == 0) {
      if (((playback->animation.word_4e8 == 3) &&
          (0 < playback->animation.word_4dc)) ||
         ((playback->animation.word_4e8 == 1 &&
          (playback->animation.word_4dc < 0)))) {
        playback_mode = 3;
      } else {
        playback_mode = 1;
        ((Sbc2UpdatePlayer *)base)->course_timer = -1;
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
  Sbc2StartAnimation(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  roll = 0;
  if (*airborne == 0) {
    if (((Sbc2UpdatePlayer *)base)->course_state && ((Sbc2UpdatePlayer *)base)->course_state == 3) {
      work = ((Sbc2UpdatePlayer *)base)->course_offset;
      work = work * 4096 / 360;
      pitch = work;
      if (!((Sbc2UpdatePlayer *)base)->turn_side) {
        pitch = -work;
      }
    } else {
      pitch = body_pitch;
    }
    roll = action_work;
  }
  ((Sbc2UpdatePlayer *)base)->rotation.vx = pitch / 2;
  ((Sbc2UpdatePlayer *)base)->rotation.vz = roll / 2;
  Sbc2UpdatePlayerCoordinates((Sbc2PlayerCoordinates *)((Sbc2UpdatePlayer *)base));
  work = ((Sbc2UpdatePlayer *)base)->course_input;
  ((Sbc2UpdatePlayer *)base)->rotation.vx = pitch;
  ((Sbc2UpdatePlayer *)base)->rotation.vz = roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        ((Sbc2UpdatePlayer *)base)->reverse = -(unsigned short)(((Sbc2UpdatePlayer *)base)->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          ((Sbc2UpdatePlayer *)base)->rotation.vy =
               (short)((((Sbc2UpdatePlayer *)base)->rotation.vy + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          ((Sbc2UpdatePlayer *)base)->takeoff_heading = ((Sbc2UpdatePlayer *)base)->rotation.vy;
        }
      }
      ((Sbc2UpdatePlayer *)base)->course_input = 0;
      ((Sbc2UpdatePlayer *)base)->course_state = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)((Sbc2UpdatePlayer *)base)->course_state - 1U) ||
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
    ((Sbc2UpdatePlayer *)base)->course_state = 3;
    ((Sbc2UpdatePlayer *)base)->course_input = 0;
    ((Sbc2UpdatePlayer *)base)->course_timer = 0;
    ((Sbc2UpdatePlayer *)base)->rotation.vy = (short)((((Sbc2UpdatePlayer *)base)->course_heading + work) * 0x100000 >> 0x14);
  } else {
    ((Sbc2UpdatePlayer *)base)->course_input = 0;
  }
update_action:
  if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
     control->action_time != 0) {
    if ((control->action == 3) && (1 < control->action_time)) {
      if (((Sbc2UpdatePlayer *)base)->speed < 0x3983) {
        control->action_time--;
      }
    } else {
      control->action_time--;
    }
  }
  switch (((Sbc2UpdatePlayer *)base)->jump_state) {
  case 1:
    if (playback->animation.word_4dc == -1) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 2;
      control->jump_time = 1;
    } else if (((previous_input ^ input) & previous_input & (unsigned int)gSbc2CrossMask) != 0) {
      ((Sbc2UpdatePlayer *)base)->jump_state = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (((Sbc2UpdatePlayer *)base)->course_input == 0)) {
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
        ((Sbc2UpdatePlayer *)base)->jump_state = 5;
      }
    }
    break;
  }
  if (((input & gSbc2SelectMask) != 0) && ((input & gSbc2StartMask) != 0)) {
    gSbc2AnimationFlags = 0;
    gSbc2RecordFrame = 0;
    gSbc2RecordCounter = 0;
  }
  Sbc2PushPositionSample(((Sbc2UpdatePlayer *)base)->motion, position);
  ((Sbc2UpdatePlayer *)base)->body_pitch = body_pitch;
  ((Sbc2UpdatePlayer *)base)->body_roll = action_work;
  ((Sbc2UpdatePlayer *)base)->move_slot = move_slot;
  tuning->word_44 = turn_frames;
  tuning->word_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }
  if (((Sbc2UpdatePlayer *)base)->surfaces[0].mode == 0) {
    work = 1;
  } else {
    work = 1;
    if (((Sbc2UpdatePlayer *)base)->surfaces[0].mode >= 0) {
      work = ((Sbc2UpdatePlayer *)base)->surfaces[0].mode > 2;
    }
  }
  Sbc2UpdateTrail(((Sbc2UpdatePlayer *)base)->effects, position[0] - previous_position[0],
                position[1] - previous_position[1], position[2] - previous_position[2], work);

  /* Append the input sample and shift the surface history. */
  record_index = ((Sbc2UpdatePlayer *)base)->input_count;
  ((Sbc2UpdatePlayer *)base)->frame++;
  if (record_index < 0x1d4c) {
    ((Sbc2UpdatePlayer *)base)->input_count = record_index + 1;
    ((Sbc2UpdatePlayer *)base)->input_history[record_index] = (short)input;
  }
  index_or_flag = 2;
  do {
    ((Sbc2UpdatePlayer *)base)->surfaces[index_or_flag] =
        ((Sbc2UpdatePlayer *)base)->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: SBC2.BIN:0x8008244C
void *func_8008244C(u_long *ot, void *packet, unsigned int input,
        Sbc2ResultScreenState *state, void *time_order, void *point_order, int x, int y)
{
    int i, phase;
    int progress;
    int row_motion;
    int duration, remaining;
    int next_mode;
    int next_timer = -1;
    int brightness = 128;
    int time_x = 0;
    int panels = 1;
    int slide = 0;
    int score_x = 0;
    int reveal = 0;
    int layout = 0;
    int row_offset = 0;
    int header_offset = 0;
    int retry_phase = -1;
    int save_phase = -1;
    int line_shade = 0;
    int line_y;
    int loading = 0;
    CVECTOR color;
    int row_y[8];
    CVECTOR row_colors[8];
    Sbc2ResultLabels labels = D_8008E258;
    SpriteTexture score_label = D_8008E2A8;
    BackgroundTextures round_labels = D_8008E2B4;
    SpriteTexture round_number = D_8008E2C8;
    SpriteTexture final_round = D_8008E2D4;
    RECT digits = D_8008E2E0;
    Sbc2PanelColors panel_colors = D_8008E2E8;
    Sbc2ColumnOffsets offsets = D_8008E2F0;
    BackgroundTextures buttons = D_8008E304;

    /* Slide each row from time order to point order, staggered by its new rank. */
    next_mode = state->mode;
    switch (state->mode) {
    case 4:
        for (i = 0; i < 8; i++) {
            int remaining, scale;
            phase = state->timer_reset - state->timer - ((int *)point_order)[i] * 5;
            if (phase < 0) progress = 0;
            else if (phase > 15) progress = 15;
            else progress = phase;
            remaining = 15 - progress;
            row_motion = remaining * remaining;
            scale = row_motion * 16;
            row_y[i] = ((int *)point_order)[i] * 16 + 77 +
                    (((int *)time_order)[i] - ((int *)point_order)[i]) * scale / 225;
            row_colors[i].r = remaining * 32 / 15 +
                    ((7 - ((int *)point_order)[i]) * 128 / 7 + 32) * progress / 15;
            row_colors[i].g = (((int *)time_order)[i] * 64 / 7 + 64) * remaining / 15 +
                    progress * 32 / 15;
            row_colors[i].b = ((7 - ((int *)time_order)[i]) * 128 / 7 + 32) * remaining / 15 +
                    (((int *)point_order)[i] * 64 / 7 + 64) * progress / 15;
        }
        break;
    case 2:
    case 5:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
        for (i = 0; i < 8; i++) {
            row_y[i] = ((int *)point_order)[i] * 16 + 77;
            row_colors[i].b = ((int *)point_order)[i] * 64 / 7 + 64;
            row_colors[i].r = (7 - ((int *)point_order)[i]) * 128 / 7 + 32;
            row_colors[i].g = 32;
        }
        break;
    case 0:
    case 1:
    case 3:
    case 6:
    case 7:
    default:
        for (i = 0; i < 8; i++) {
            row_y[i] = ((int *)time_order)[i] * 16 + 77;
            row_colors[i].g = ((int *)time_order)[i] * 64 / 7 + 64;
            row_colors[i].b = (7 - ((int *)time_order)[i]) * 128 / 7 + 32;
            row_colors[i].r = 32;
        }
        break;
    }

    /* Locate the cutoff line. A negative position uses the rider index as the tie break. */
    if (state->position >= 0 && state->position < 7) {
        int cutoff;
        progress = 9;
        cutoff = 9;
        for (i = 0; i < 8; i++) {
            int place = ((int *)time_order)[i];
            int position = ((int *)time_order)[place + 8];
            if (position >= 0) {
                if (state->position < position && place < cutoff) {
                    progress = i;
                    cutoff = place;
                }
            } else if (place < progress) {
                progress = i;
                cutoff = place;
            }
        }
        line_y = row_y[progress] - 2;
    } else {
        line_y = -1;
    }

    /* Input selects the next mode. Draw the current mode until the end of this frame. */
    switch (state->mode) {
    case 0:
        if (input & 0x840) {
            PlaySample(1, 128);
            next_mode = 4;
            next_timer = 55;
        }
        break;
    case 5:
        if (input & 0x840) {
            PlaySample(1, 128);
            if (*state->selection < gGameState.options[7] - 1) {
                next_mode = 8;
                next_timer = 15;
                D_80090FA4 = 0;
            } else {
                next_mode = -1;
                state->result = -1;
                loading = 128;
                next_timer = 0;
            }
        }
        break;
    case 3:
        if (state->timer_reset - state->timer < 60 && (input & 0x840)) {
            state->timer = state->timer_reset - 60;
        } else if (state->timer == 0) {
            next_mode = 0;
            next_timer = 0;
        }
        if (state->position >= 0 && state->timer == state->timer_reset - 60) {
            int position = ((int *)time_order)[((int *)time_order)[state->player] + 8];
            if (state->position < position || position < 0) {
                next_mode = 6;
                next_timer = 30;
                QueueVoiceCommand(10);
                QueueVoiceCommand(15);
            }
        }
        break;
    case 1:
        if (state->timer == 0 || (input & 0x800)) {
            next_mode = 3;
            next_timer = 96;
        }
        break;
    case 4:
        if (state->timer == 0) {
            next_mode = 5;
            next_timer = 0;
            if (*state->selection < gGameState.options[7] - 1)
                ((int (*)(int))QueueVoiceCommand)(rand() % 4 + 11);
        }
        break;
    case 2:
    case 7:
        if (state->timer == 0) {
            next_mode = -1;
            next_timer = 0;
        }
        break;
    case 6:
        if (state->timer == 0) {
            if ((input & 0x1000) && state->unknown_38) {
                PlaySample(0, 128);
                state->unknown_38 = 0;
            } else if ((input & 0x4000) && !state->unknown_38) {
                PlaySample(0, 128);
                state->unknown_38 = 1;
            } else if (input & 0x840) {
                PlaySample(1, 128);
                next_mode = 7;
                next_timer = 30;
                if (state->unknown_38)
                    state->result = -1;
                else
                    state->result = 3;
            }
        }
        break;
    case 8:
        if (state->timer == 0) {
            if ((input & 0x1000) && state->unknown_38) {
                PlaySample(0, 128);
                state->unknown_38--;
            } else if ((input & 0x4000) && state->unknown_38 < state->special + 1) {
                PlaySample(0, 128);
                state->unknown_38++;
            } else if (input & 0x840) {
                PlaySample(1, 128);
                if (state->unknown_38 == 2) {
                    next_mode = 11;
                    D_80090FA8 = 1;
                    next_timer = 2;
                } else {
                    next_mode = 10;
                    next_timer = 15;
                    if (state->unknown_38)
                        state->result = 1;
                    else
                        state->result = 0;
                }
            }
        }
        break;
    case 9:
        break;
    case 10:
        if (state->timer == 0) {
            next_mode = -1;
            next_timer = 0;
        }
        break;
    case 11:
        if (state->timer == 3 && FormatMemoryCard()) {
            D_80090FA4 = -6;
            next_mode = 8;
            next_timer = 0;
        }
        if (state->timer == 0) {
            if (D_80090FA8) {
                phase = Sbc2CheckSaveFile();
                if (phase == -2) {
                    next_mode = 12;
                    next_timer = 0;
                    D_80090FA4 = phase;
                    break;
                }
                if (phase < 0) {
                    D_80090FA4 = phase;
                    next_mode = 8;
                    next_timer = 0;
                    break;
                }
                if (phase == 1) {
                    next_mode = 13;
                    next_timer = 0;
                    break;
                }
            }
            phase = Sbc2WriteExtraSave((int *)state->selection);
            if (phase == -2) {
                next_mode = 12;
                next_timer = 0;
                D_80090FA4 = phase;
            } else {
                if (phase < 0) {
                    D_80090FA4 = phase;
                } else {
                    state->special = 0;
                    state->unknown_38 = 0;
                    D_80090FA4 = -7;
                }
                next_mode = 8;
                next_timer = 0;
            }
        }
        break;
    case 12:
        if (input & 0x40) {
            next_mode = 11;
            next_timer = 5;
            D_80090FA4 = 0;
        } else if (input & 0x30) {
            next_mode = 8;
            next_timer = 0;
            D_80090FA4 = 0;
        }
        break;
    case 13:
        if (input & 0x40) {
            next_mode = 11;
            next_timer = 2;
            D_80090FA4 = 0;
            D_80090FA8 = 0;
        } else if (input & 0x30) {
            next_mode = 8;
            next_timer = 0;
            D_80090FA4 = 0;
        }
        break;
    }

    /* Compute the panel offsets and draw any memory card prompts. */
    switch (state->mode) {
    case 1:
        slide = state->timer * state->timer * 320 / (state->timer_reset * state->timer_reset);
        line_shade = (32 - (gMenuPulsePhase & 31)) * 95 / 32 + 160;
        break;
    case 3:
        if (state->timer_reset - state->timer <= 60) {
            reveal = 0;
        } else {
            reveal = (state->timer_reset - state->timer - 60) / 4;
            if (((state->timer_reset - state->timer - 60) & 3) == 0)
                PlaySample(0, 80);
        }
        line_shade = (32 - (gMenuPulsePhase & 31)) * 95 / 32 + 160;
        break;
    case 0:
        reveal = 9;
        line_shade = (32 - (gMenuPulsePhase & 31)) * 95 / 32 + 160;
        break;
    case 5:
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        score_x = 0;
        break;
    case 4:
        duration = state->timer_reset * state->timer_reset;
        time_x = (state->timer_reset - state->timer) * 320 * (state->timer_reset - state->timer) / duration;
        remaining = state->timer * state->timer;
        reveal = 9;
        layout = 1;
        panels = 3;
        row_offset = -120 - remaining * -120 / duration;
        header_offset = -142 - remaining * -142 / duration;
        score_x = remaining * -320 / duration;
        break;
    case 2:
        slide = (state->timer_reset - state->timer + 1) * (state->timer_reset - state->timer + 1) * 320 / (state->timer_reset * state->timer_reset);
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        score_x = 0;
        break;
    case 6:
        brightness = state->timer * 80 / state->timer_reset + 48;
        reveal = 0;
        retry_phase = state->timer;
        line_shade = ((32 - (gMenuPulsePhase & 31)) * 95 / 32 + 160) * brightness / 128;
        break;
    case 7:
        slide = (state->timer_reset - state->timer + 1) * (state->timer_reset - state->timer + 1) * 320 / (state->timer_reset * state->timer_reset);
        brightness = 48;
        reveal = 0;
        retry_phase = 0;
        break;
    case 8:
        brightness = state->timer * 80 / state->timer_reset + 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        save_phase = state->timer;
        break;
    case 10:
        if (state->timer > 2)
            brightness = 128 - state->timer * 80 / (state->timer_reset - 2);
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        panels = 2;
        score_x = 0;
        loading = 128;
        break;
    case 11:
        brightness = 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        save_phase = -1;
        panels = 2;
        if (state->timer >= 3)
            packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 96, 160, D_8008E318,
                &D_80090FA0, 0);
        else
            packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 112, 160, D_8008E32C,
                &D_80090FA0, 0);
        packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 60, 180, D_8008E33C, &D_80090FA0,
            0);
        break;
    case 12:
        brightness = 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        save_phase = -1;
        panels = 2;
        packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 44, 140, D_8008E358, &D_80090FA0,
            0);
        packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 72, 160, D_8008E378, &D_80090FA0,
            0);
        packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 100, 180, D_8008E390, &D_80090FA0,
            0);
        packet = AppendShadedSprite(ot, packet, 100, 178, &buttons.entries[1], 128);
        packet = AppendShadedSprite(ot, packet, 156, 178, &buttons.entries[0], 128);
        packet = AppendTexturePage(ot, packet, buttons.entries[1].tpage);
        break;
    case 13:
        brightness = 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        save_phase = -1;
        panels = 2;
        packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 108, 160, D_8008E3A0, &D_80090FA0,
            0);
        packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733E, 100, 180, D_8008E390, &D_80090FA0,
            0);
        packet = AppendShadedSprite(ot, packet, 100, 178, &buttons.entries[1], 128);
        packet = AppendShadedSprite(ot, packet, 156, 178, &buttons.entries[0], 128);
        packet = AppendTexturePage(ot, packet, buttons.entries[1].tpage);
        break;
    }

    if (loading > 0) {
        packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733e, 0x68, 0x2b,
            D_8008E3B0, &D_80090FA0, 0);
    }
    if (retry_phase >= 0) {
        packet = Sbc2DrawResultHeading(ot, packet, x, y, retry_phase, (int *)state);
    }
    if (save_phase >= 0) {
        packet = Sbc2DrawResultChoices(ot, packet, x, y, save_phase, (int *)state, D_80090FA4);
    }
    if (line_shade > 0 && line_y > 0) {
        packet = Sbc2DrawResultLine(ot, packet, x, line_y + y, line_shade);
    }
    if (panels & 1) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 16 + slide + time_x + x, y + 0x11,
            &labels.entries[0], (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, labels.entries[0].tpage);
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + slide + time_x + x, y + 0x11,
            labels.entries[0].w, (int)labels.entries[0].h, 2, &panel_colors.entries[0], brightness,
            0);
    }
    if (panels & 2) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 16 + slide + score_x + x, y + 0x11,
            &score_label, (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, score_label.tpage);
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + slide + score_x + x, y + 0x11,
            score_label.w, (int)score_label.h, 2, &panel_colors.entries[0], brightness, 0);
    }
    packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 176 + slide + x, y + 17,
        &labels.entries[1], (unsigned char)brightness);
    packet = AppendTexturePage(ot, packet, labels.entries[1].tpage);
    color.r = color.g = color.b = brightness;
    packet = DrawNumber(ot, packet, &digits, 0x7472, 228 + slide + x, y + 0x11,
        *state->selection + 1, &color);
    i = 0x10;
    if (*state->selection < 9) {
        i = 8;
    }
    packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 176 + slide + x, y + 17,
        labels.entries[1].w + i + 4, (int)labels.entries[1].h, 2, &panel_colors.entries[0],
        brightness, 0);
    if (panels & 1) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x10 + x - slide - time_x,
            y + 0x27, &round_labels.entries[0], (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, round_labels.entries[0].tpage);
        if (state->position >= 0) {
            if (state->position < 6) {
                round_number.u += state->position * 16;
                packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x66 + x - slide - time_x,
                    y + 0x27, &round_number, (unsigned char)brightness);
                packet = AppendTexturePage(ot, packet, round_number.tpage);
            } else {
                packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x66 + x - slide - time_x,
                    y + 0x27, &final_round, (unsigned char)brightness);
                packet = AppendTexturePage(ot, packet, final_round.tpage);
            }
            packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x7c + x - slide - time_x,
                y + 0x27, &round_labels.entries[1], (unsigned char)brightness);
            packet = AppendTexturePage(ot, packet, round_labels.entries[1].tpage);
        } else {
            packet = DrawString(ot, packet, &gSbc2ResultFont, 0x733e, 0x66 + x - slide - time_x,
                y + 0x29, D_8008E3C0, &D_80090FA0, 0);
        }
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 0x10 - slide + x - time_x, y + 0x27,
            0x7c, 0x10, 2, &panel_colors.entries[0], brightness, 0);
    }

    for (i = 0; layout ? i < 2 : i < 5; i++) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet,
            16 + offsets.entries[i] + slide + x, y + 61, &labels.entries[i + 3],
            (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, labels.entries[i + 3].tpage);
    }
    packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet,
        16 + offsets.entries[4] + slide + header_offset + x, y + 61, &labels.entries[7],
        (unsigned char)brightness);
    packet = AppendTexturePage(ot, packet, labels.entries[7].tpage);
    packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + slide + x, y + 61, 288, 12, 2,
        &panel_colors.entries[0], brightness, 0);
    for (i = 0; i < 8; i++) {
        int place;
        if (state->mode == 1 || state->mode == 7)
            place = ((int *)time_order)[i];
        else
            place = ((int *)point_order)[i];
        do {
            row_motion = (place & 1) ? slide : -slide;
        } while (0);
        packet = func_800842A0(ot, packet, x + row_motion, row_y[i] + y,
            ((int *)time_order)[((int *)time_order)[i] + 8],
            ((int *)point_order)[((int *)point_order)[i] + 8], i, *state->selection,
            (Sbc2ResultRow *)((char *)state->selection + 12 + i * 168),
            reveal, layout, row_offset, brightness);
        color = row_colors[i];
        if (i == state->player) {
            phase = 31 - (gMenuPulsePhase & 31);
            color.r += (192 - color.r) * phase / 32;
            color.g += (192 - color.g) * phase / 32;
            color.b += (192 - color.b) * phase / 32;
        }
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + row_motion + x, row_y[i] + y,
            288, 12, 2, &color, brightness, 0);
    }

    if (state->timer > 0) {
        state->timer--;
    }
    if (next_timer >= 0) {
        if (next_timer != 0)
            state->timer_reset = next_timer;
        else
            state->timer_reset = 1;
        state->timer = next_timer;
    }
    state->mode = next_mode;
    return packet;
}
// FUNCTION: SBC2.BIN:0x80065124
void func_80065124(void *data, SbcRenderLinks *entries, int count)
{
    GsDOBJ2 *object = 0;
    BpSceneModelScratch scratch = {0};
    BpSceneModelView *entry = (BpSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    unsigned long *tmd;
    unsigned long *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        GsInitCoordinate2(0, &gSbc2SceneCoordinateArray[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)gSbc2SceneCoordinateArray);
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
    model_count = ((unsigned int *)data)[2];
    tmd = (unsigned long *)data + 3;
    for (; model < model_count; model++) {
        GsLinkObject4((unsigned long)(tmd + model * 7), &gSbc2SceneObjects[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &gSbc2SceneObjects[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &gSbc2SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &gSbc2SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &gSbc2SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &gSbc2SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &gSbc2SceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &gSbc2SceneCoordinateArray[model];
                object->attribute = 0;
            }
        }
    }
    if (gSbc2CourseEffectIndex == -1) {
        Sbc2OrientCourseVectors(((short *)gSbc2Selection)[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        Sbc2InitializeCourseTables();
        Sbc2PrepareModelResources((void *)D_8009A558);
        for (; i < count; entry++, i++) {
            coordinate = &gSbc2SceneCoordinateArray[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        Sbc2OrientCourseVectors(((short *)gSbc2Selection)[10], 0);
    }
}

// FUNCTION: SBC2.BIN:0x8006EC5C
int func_8006EC5C(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)gSbc2RenderEntries + surface_index;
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
            hit = Sbc2FindSurfaceTriangle(geometry, &local, surface);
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

// FUNCTION: SBC2.BIN:0x8007949C
void func_8007949C(GsOT *ot, void *buffer, int distance)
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
        vertex = gSbc2SkyVertices + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009A80C;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009A80C;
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
            vertex = gSbc2SkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009A80C;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009A80C;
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
            vertex = gSbc2SkyVertices + state->vertex;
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

// FUNCTION: SBC2.BIN:0x8007A174
void func_8007A174(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = gSbc2RandomPoints;
    for (work->index = 0; work->index < gSbc2RandomPointCount; work->index++, point++) {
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

// FUNCTION: SBC2.BIN:0x8007AB38
void func_8007AB38(GsOT *ot, void *effects, GsCOORDINATE2 *transform)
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

// FUNCTION: SBC2.BIN:0x8007CDD8
POLY_FT4 *func_8007CDD8(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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

// FUNCTION: SBC2.BIN:0x80086FC8
PACKET *func_80086FC8(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < (int)gSbc2CurrentView)
            continue;

        if (flag >= 0)
            result = Sbc2TestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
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
                Sbc2SetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).v = *v0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).uv = *(long *)&face->uv0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).sxy = p0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).z = z0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).v = *v1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).uv = *(long *)&face->uv1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).sxy = p1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).z = z1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).v = *v2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).uv = *(long *)&face->uv2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).sxy = p2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).z = z2;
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
            result = Sbc2TriangleNeedsClip(((BpGT3Scratch *)scratch)->screen);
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
                Sbc2SetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &color, tag);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).v = clipped[i]->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).uv = *(long *)&clipped[i]->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).sxy = clipped[i]->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).z = clipped[i]->sxyz.vz;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).v = clipped[i + 1]->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).uv = *(long *)&clipped[i + 1]->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).sxy = clipped[i + 1]->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).z = clipped[i + 1]->sxyz.vz;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).v = clipped[0]->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).uv = *(long *)&clipped[0]->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).rgb = color;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).sxy = clipped[0]->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).z = clipped[0]->sxyz.vz;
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

// FUNCTION: SBC2.BIN:0x80087AEC
PACKET *func_80087AEC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < (int)gSbc2CurrentView) continue;
        if (flags >= 0) {
            result = Sbc2TestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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
            first = Sbc2ClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
            second = Sbc2ClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
            third = Sbc2ClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x800885B4
POLY_G3 *func_800885B4(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (int)gSbc2CurrentView) {
            if (flag >= 0) {
                visible = Sbc2TestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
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
                    code0 = Sbc2ClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
                    code1 = Sbc2ClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
                    code2 = Sbc2ClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x80088C40
PACKET *func_80088C40(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (int)gSbc2CurrentView) {
            if (flag >= 0) {
                visible = Sbc2TestTriangleBounds(&screen[0], &screen[1], &screen[2]);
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
                    code0 = Sbc2ClipCode(screen[0].vx, screen[0].vy);
                    code1 = Sbc2ClipCode(screen[1].vx, screen[1].vy);
                    code2 = Sbc2ClipCode(screen[2].vx, screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x80089750
PACKET *func_80089750(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (int)gSbc2CurrentView) {
            if (flag >= 0) {
                result = Sbc2TestTriangleBounds(screen, &screen[1], third);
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
                    c0 = Sbc2ClipCode(screen[0].vx, screen[0].vy);
                    c1 = Sbc2ClipCode(screen[1].vx, screen[1].vy);
                    c2 = Sbc2ClipCode(screen[2].vx, screen[2].vy);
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

// FUNCTION: SBC2.BIN:0x8008A41C
int func_8008A41C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
