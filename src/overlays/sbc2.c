#include "sbc2.h"
#include "comb.h"

extern void ResetSerialConnection(void);
extern void PSYQ(SpuSetKey)(GameLong on_off, GameULong voices);
extern unsigned int Sbc2RelocateRelativeTable(void *data);
extern void ConfigureDisplay(int width, int height);
extern int Sbc2RunCourseSession(FileLoadState *state, int mode);
extern void PlayPitchedSample(int pitch, GameULong voices, int sample, int volume);
extern int UploadTim(void *data);
extern int PSYQ(DrawSync)(int mode);
extern void Sbc2ReleaseLoadedFiles(FileLoadState *state);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern int QueueSelectedAssets(AssetLoadState *state, short *selection);
extern void ShowCardMessage(void);
extern short gCdTrackOrder[10];
extern int gSavePending;
extern SbcSelectionState * GAME_PTR gSbc2Selection; GAME_ADDRESS(gSbc2Selection, 0x8009B7E4)
extern BpRunRecord * GAME_PTR gSbc2OverlayData; GAME_ADDRESS(gSbc2OverlayData, 0x8009B7CC)
extern short gSbc2AssetSelection[3]; GAME_ADDRESS(gSbc2AssetSelection, 0x8009B7D4)

extern CardGameSettings * GAME_PTR gSbc2GameSettings; GAME_ADDRESS(gSbc2GameSettings, 0x8009B5A0)
extern CardGameSettings * GAME_PTR gSbc2AudioSettings; GAME_ADDRESS(gSbc2AudioSettings, 0x8009B7D0)
extern volatile int * GAME_PTR gSbc2RunSettings; GAME_ADDRESS(gSbc2RunSettings, 0x8009B794)
extern CardGameRecord * GAME_PTR gSbc2CurrentGameRecord; GAME_ADDRESS(gSbc2CurrentGameRecord, 0x8009B588)

extern int FreeHeapBlock(void *allocation);

extern void *AllocateFromHeapStart(unsigned int size);
extern CVECTOR gSbc2TrailDefaultColor; GAME_ADDRESS(gSbc2TrailDefaultColor, 0x8009B7DC)
extern CombEffects *Sbc2AllocateTrail(int count, CVECTOR *color);
extern void Sbc2ResetTrail(CombEffects *effects);
extern void Sbc2FreeTrail(void *effects);
extern void Sbc2FreeSkyRings(void);
extern void Sbc2SetupRiderAnimation(void *state, void *work, int index, int mode);
extern void Sbc2CreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern CVECTOR gSbc2TrailColor; GAME_ADDRESS(gSbc2TrailColor, 0x8008CFA4)
extern void * GAME_PTR gSbc2SecondOrderingTableTags[]; GAME_ADDRESS(gSbc2SecondOrderingTableTags, 0x8009A4C0)
extern int * GAME_PTR gSbc2RunWorkspace; GAME_ADDRESS(gSbc2RunWorkspace, 0x8009A4DC)
extern short gSbc2CourseColorIndex; GAME_ADDRESS(gSbc2CourseColorIndex, 0x8009A4EC)

extern PACKET * GAME_PTR gSbc2PacketBuffers[2]; GAME_ADDRESS(gSbc2PacketBuffers, 0x8009A4D0)
extern GsOT gSbc2OrderingTables[2]; GAME_ADDRESS(gSbc2OrderingTables, 0x8009A494)
extern GsOT * GAME_PTR gSbc2ActiveOrderingTable[1]; GAME_ADDRESS(gSbc2ActiveOrderingTable, 0x8009B78C)

extern unsigned int gSbc2RunAccumulator; GAME_ADDRESS(gSbc2RunAccumulator, 0x8008ED68)

extern int gSbc2RunVSyncInterval; GAME_ADDRESS(gSbc2RunVSyncInterval, 0x80091040)

extern PACKET * GAME_PTR gPacketCursor;
extern TILE gSbc2AdditiveFadeTile; GAME_ADDRESS(gSbc2AdditiveFadeTile, 0x8009A4F0)
extern DR_MODE gSbc2AdditiveDrawMode; GAME_ADDRESS(gSbc2AdditiveDrawMode, 0x8009A510)
extern void Sbc2AppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

extern TILE gSbc2SubtractiveFadeTile; GAME_ADDRESS(gSbc2SubtractiveFadeTile, 0x8009A500)
extern DR_MODE gSbc2SubtractiveDrawMode; GAME_ADDRESS(gSbc2SubtractiveDrawMode, 0x8009A51C)


extern int gScreenWidth;
extern int gScreenHeight;
extern DVECTOR gSbc2ViewCenter; GAME_ADDRESS(gSbc2ViewCenter, 0x8009A4C4)
extern short gSbc2FirstClipX; GAME_ADDRESS(gSbc2FirstClipX, 0x8009A4C8)
extern short gSbc2FirstClipY; GAME_ADDRESS(gSbc2FirstClipY, 0x8009A4CA)
extern short gSbc2ViewWidth; GAME_ADDRESS(gSbc2ViewWidth, 0x8009A4CC)
extern short gSbc2ViewHeight; GAME_ADDRESS(gSbc2ViewHeight, 0x8009A4CE)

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
extern void Sbc2DrawSkyRings(GsOT *, void *, int);
extern void Sbc2DrawRandomPointTrails(GsOT *, int, int, int, int, void *, int);
extern void Sbc2DrawTrail(GsOT *, void *, GsCOORDINATE2 *);
extern void Sbc2DrawPlayerObjects(GsOT *, SbcRenderPlayer *, int);
extern int Sbc2TestPlayerVisibility(GsOT *, SbcRenderPlayer *, int, int);
extern void Sbc2DrawAngleIndicator(GsOT *, SbcRenderMarker *, int, int, int, int);
extern void Sbc2DrawPlayerEffects(GsOT *, SbcRenderPlayer *);
extern void PSYQ(GsScaleScreen)(SVECTOR *);
extern int gSbc2ObjectDepthShift; GAME_ADDRESS(gSbc2ObjectDepthShift, 0x8008E770)
extern SVECTOR gSbc2ScreenScale; GAME_ADDRESS(gSbc2ScreenScale, 0x80090FD0)
extern int gSbc2ScratchOffset; GAME_ADDRESS(gSbc2ScratchOffset, 0x8008E7F4)
extern int gSbc2PlayerViewFlags; GAME_ADDRESS(gSbc2PlayerViewFlags, 0x8009A528)

extern unsigned char gSbc2SceneMarkers[8]; GAME_ADDRESS(gSbc2SceneMarkers, 0x80091020)
extern int gSbc2SceneDrawCount; GAME_ADDRESS(gSbc2SceneDrawCount, 0x8009A4D8)
extern int gSbc2HighlightedSceneIndex; GAME_ADDRESS(gSbc2HighlightedSceneIndex, 0x8009A548)
extern SbcRenderLinks * GAME_PTR gSbc2RenderEntries; GAME_ADDRESS(gSbc2RenderEntries, 0x8009B570)
extern int gSbc2SceneDepthLimit; GAME_ADDRESS(gSbc2SceneDepthLimit, 0x8009B7EC)
extern MATRIX gIdentityMatrix;
extern void PSYQ(GsSetLightMatrix)(MATRIX *matrix);
extern void Sbc2TraverseSceneModels(GsOT *, SbcRenderState *, int *, int, int, int, int, int, int);

extern SVECTOR gSbc2SceneScreenScale; GAME_ADDRESS(gSbc2SceneScreenScale, 0x80090FD8)
extern int gSbc2SpecialAttributesEnabled; GAME_ADDRESS(gSbc2SpecialAttributesEnabled, 0x8009B988)
extern int Sbc2TestViewPlane(VECTOR *, MATRIX *, VECTOR *);
extern void Sbc2DrawCourseEffects(GsOT *, int, int, int);

extern void Sbc2ResetObjectCoordinates(SbcRenderObjectView *);
extern void Sbc2DrawSurfaceMarker(GsOT *, SbcRenderObjectView *, int);

extern SbcRenderTrigger gSbc2EffectTriggers[4]; GAME_ADDRESS(gSbc2EffectTriggers, 0x8008CE0C)
extern int gSbc2CourseEffectIndex; GAME_ADDRESS(gSbc2CourseEffectIndex, 0x8008EECC)
extern int gSbc2CourseTextureData; GAME_ADDRESS(gSbc2CourseTextureData, 0x8009B7AC)
extern PACKET *Sbc2DrawCourseQuad(GsOT *, int, PACKET *, int);
extern void Sbc2ScrollUpperTexture(void);
extern void Sbc2ScrollLowerTexture(void);
extern void Sbc2CycleTextureFrames(int);

extern void Sbc2DrawEffectObject(GsOT *ot, short kind, short active, int index,
                          int *position, int shift, u_long *scratch);

extern GameLong PSYQ(ratan2)(GameLong y, GameLong x);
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
extern int gSbc2GameplayMode; GAME_ADDRESS(gSbc2GameplayMode, 0x80091034)

extern int Sbc2DrawDistanceIndicator(GsOT *, SbcHeadingPlayerView *, unsigned int, int, int);

extern int gSbc2CourseTargetTimes[10]; GAME_ADDRESS(gSbc2CourseTargetTimes, 0x8008ED6C)

extern int PSYQ(rand)(void);
extern int QueueVoiceCommand(unsigned char command);
extern int * GAME_PTR gSbc2CourseValues; GAME_ADDRESS(gSbc2CourseValues, 0x8009B568)
extern int gSbc2CommentaryState; GAME_ADDRESS(gSbc2CommentaryState, 0x80091038)

extern SbcRouteDefaults gSbc2RouteDefaults; GAME_ADDRESS(gSbc2RouteDefaults, 0x8008D05C)
extern SbcRouteTransition * GAME_PTR gSbc2RouteTransitions; GAME_ADDRESS(gSbc2RouteTransitions, 0x8009A540)
extern int gSbc2RouteTransitionCount; GAME_ADDRESS(gSbc2RouteTransitionCount, 0x8009A544)
extern void Sbc2InitializeRiderState(SbcRenderPlayer *, SbcRouteProgress *, int, int);

extern int gSbc2RunTimer; GAME_ADDRESS(gSbc2RunTimer, 0x8009103C)
extern void Sbc2UpdateNearbyRacers(int, int);
extern int Sbc2SimulateRacerProgress(SbcRenderProgress *, int, int);


extern SbcResultSounds gSbc2ResultSounds; GAME_ADDRESS(gSbc2ResultSounds, 0x8008D064)
extern void Sbc2LoadSoundBanks(int, int);
extern void Sbc2BuildResultRankings(int *, int *, volatile int *, int);
extern int Sbc2RunResultScreen(int, volatile int *, int, int, void *, void *);
extern void Sbc2ClearPlayerRecords(void);

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);
extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();
extern int Sbc2SavePlaybackRecord(SbcRenderPlayer *player);
extern GameLong gSbc2GeomOffsetX; GAME_ADDRESS(gSbc2GeomOffsetX, 0x8009B7E8)
extern GameLong gSbc2GeomOffsetY; GAME_ADDRESS(gSbc2GeomOffsetY, 0x8009B7F0)

extern void Sbc2RotateLongVector(int *source, int *destination);
extern GameLong Sbc2GetPlanarLength(short x, short z);

extern VECTOR gSbc2DefaultPoseRotation; GAME_ADDRESS(gSbc2DefaultPoseRotation, 0x8008D0A8)

extern void Sbc2SetRotationAngles(SVECTOR *rotation);

extern void Sbc2GetSurfacePosition(BpSurfaceState *surface, VECTOR *position);
extern int gSbc2SurfaceForceY; GAME_ADDRESS(gSbc2SurfaceForceY, 0x8008D0D8)
extern int gSbc2SlowSurfaceForceY; GAME_ADDRESS(gSbc2SlowSurfaceForceY, 0x8008D0DC)
extern int gSbc2AlternateSurfaceForceY; GAME_ADDRESS(gSbc2AlternateSurfaceForceY, 0x8008D0E0)
extern int gSbc2BaseAcceleration; GAME_ADDRESS(gSbc2BaseAcceleration, 0x8008D0E4)
extern int gSbc2AlternateAcceleration; GAME_ADDRESS(gSbc2AlternateAcceleration, 0x8008D0E8)

extern int Sbc2CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

extern void Sbc2RotateShortVector(SVECTOR *input, SVECTOR *output);

extern int gSbc2FrameLimit; GAME_ADDRESS(gSbc2FrameLimit, 0x8009A5D8)
extern int gSbc2RiderCourseIndex; GAME_ADDRESS(gSbc2RiderCourseIndex, 0x8008EED0)
extern BpModelHeader * GAME_PTR gSbc2SceneModel; GAME_ADDRESS(gSbc2SceneModel, 0x8009A55C)
extern Sbc2SceneCountView * GAME_PTR gSbc2SceneCounts; GAME_ADDRESS(gSbc2SceneCounts, 0x8009A560)
extern GsRVIEW2 * GAME_PTR gSbc2CameraClipParameter; GAME_ADDRESS(gSbc2CameraClipParameter, 0x8009B980)
extern int Sbc2PrepareCourseResources(FileLoadState *state, SbcSelectionState *settings);
extern int Sbc2AllocateHudSprites(void);
extern int Sbc2AllocateDigitSprites(void);
extern void Sbc2SaveCoursePalette(void);
extern void Sbc2LoadCourseSoundBanks(void);
extern void Sbc2InitializeHudSprites(void);
extern void Sbc2InitializeDigitSprites(void);
extern void Sbc2LinkSceneObjects(void *data, SbcRenderLinks *links, int count);
extern void Sbc2InitializeCourseSession(SbcSelectionState *settings, int mode, int active, int alternate);
extern void Sbc2InitializeClipping(GsRVIEW2 *view, int distance);
extern void Sbc2InitializeRandomPoints(int distance);
extern int Sbc2RunGameplayLoop(int mode, int duration);
extern void Sbc2FreeRandomPoints(void);
extern void Sbc2FreeSceneObjects(void);
extern void Sbc2FreeDigitSprites(void);
extern void Sbc2FreeHudSprites(void);
extern unsigned char gSbc2SessionLights[3][16]; GAME_ADDRESS(gSbc2SessionLights, 0x8009B758)
extern short gSbc2CoursePaletteIndex; GAME_ADDRESS(gSbc2CoursePaletteIndex, 0x8009B59C)
extern BpModelHeader * GAME_PTR gSbc2CourseEffectModel; GAME_ADDRESS(gSbc2CourseEffectModel, 0x8009A5D4)
extern int gSbc2CourseModelInitialized; GAME_ADDRESS(gSbc2CourseModelInitialized, 0x8008EE60)
extern void Sbc2SelectRecordPath(int selection);
extern void Sbc2ConfigureCourseLighting(int selection);
extern void Sbc2SetSceneLights(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);
extern void Sbc2InitializeRunRecord(SbcInitPlayer *player, short *settings, BpRunRecord *saved);
extern void Sbc2ResetCourseCollision(void);
extern void Sbc2InitializeRun(int course, int enabled, int option, int alternate, int load_mode);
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
extern GsDOBJ2 * GAME_PTR gSbc2SceneObjects; GAME_ADDRESS(gSbc2SceneObjects, 0x8009B58C)
extern GsCOORDINATE2 * GAME_PTR gSbc2SceneCoordinateArray; GAME_ADDRESS(gSbc2SceneCoordinateArray, 0x8009B798)
extern unsigned int gSbc2AnimationFlags; GAME_ADDRESS(gSbc2AnimationFlags, 0x8009B56C)
extern unsigned int gSbc2RecordFrame; GAME_ADDRESS(gSbc2RecordFrame, 0x8009B7C0)
extern unsigned int gSbc2RecordIndex; GAME_ADDRESS(gSbc2RecordIndex, 0x8009B7C8)
extern unsigned int gSbc2RecordCounter; GAME_ADDRESS(gSbc2RecordCounter, 0x8009B828)
extern unsigned int gSbc2RecordOffset; GAME_ADDRESS(gSbc2RecordOffset, 0x8009B7B8)
extern unsigned int gSbc2RunFrameOrTime; GAME_ADDRESS(gSbc2RunFrameOrTime, 0x8009B7BC)
extern char * GAME_PTR gSbc2ActiveRecordPath; GAME_ADDRESS(gSbc2ActiveRecordPath, 0x8009B79C)
extern char gSbc2RecordPath[30]; GAME_ADDRESS(gSbc2RecordPath, 0x8008D15C)
extern BpLightingTable gSbc2CourseLighting; GAME_ADDRESS(gSbc2CourseLighting, 0x8008D17C)
extern BpStartOffsets gSbc2StartOffsetsX; GAME_ADDRESS(gSbc2StartOffsetsX, 0x8008D254)
extern BpStartOffsets gSbc2StartOffsetsZ; GAME_ADDRESS(gSbc2StartOffsetsZ, 0x8008D314)
extern int Sbc2PlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

extern int Sbc2ApplyRiderTuning(BpRiderTuning *tuning, int mode);
extern BpRiderCourseValues gSbc2RiderCourseValues; GAME_ADDRESS(gSbc2RiderCourseValues, 0x8008D3D4)
extern BpRiderBaseValues gSbc2RiderBaseValues; GAME_ADDRESS(gSbc2RiderBaseValues, 0x8008D3F4)
extern BpRiderCourseFlags gSbc2RiderCourseFlags; GAME_ADDRESS(gSbc2RiderCourseFlags, 0x8008D674)
extern BpRiderCourseScales gSbc2RiderCourseScales; GAME_ADDRESS(gSbc2RiderCourseScales, 0x8008D7B4)
extern BpRiderProfile gSbc2RiderProfiles[8]; GAME_ADDRESS(gSbc2RiderProfiles, 0x8008EDE0)

extern BpAnimationHeader * GAME_PTR * GAME_PTR gSbc2RiderAnimations; GAME_ADDRESS(gSbc2RiderAnimations, 0x8009A550)
extern GameULong * GAME_PTR * GAME_PTR gSbc2RiderModels; GAME_ADDRESS(gSbc2RiderModels, 0x8009A568)
extern void Sbc2InitializeAnimationObjects(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int count, GameULong *pmd);
extern void Sbc2InitializeAnimationPose(BpAnimationState *state, void *work, int animation,
                          int offset, int extent);
extern BpAnimationFrame *Sbc2ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       GameULong *pmd, int mode);
extern GsCOORDINATE2 *Sbc2BuildAnimationHierarchy(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern void ReverseByteBlocks(unsigned char *buffer);
extern RECT gSbc2RiderImage; GAME_ADDRESS(gSbc2RiderImage, 0x8008D7C8)

extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void ReverseNibbleBlocks(unsigned char *data);

extern SbcResultSounds gSbc2PlayerSoundBanks; GAME_ADDRESS(gSbc2PlayerSoundBanks, 0x8008D7D0)
extern BpModeSoundBanks gSbc2CourseSoundBanks; GAME_ADDRESS(gSbc2CourseSoundBanks, 0x8008D7D8)

extern void ResetSoundPlayback(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *Sbc2ApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       GameULong *pmd, int mode);

extern Sbc2TuningEntry gSbc2RiderTuning[14]; GAME_ADDRESS(gSbc2RiderTuning, 0x8008EFC4)

extern int Sbc2FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int QueueVoiceSample(GameULong voice_bit, int sample_index);

extern int gSbc2TrickScoreTable[13]; GAME_ADDRESS(gSbc2TrickScoreTable, 0x8008EED4)
extern unsigned short gSbc2HeightBonuses[16]; GAME_ADDRESS(gSbc2HeightBonuses, 0x8008EF08)
extern unsigned short gSbc2HeadingBonuses[8]; GAME_ADDRESS(gSbc2HeadingBonuses, 0x8008EF28)
extern void Sbc2CombineTrickBonuses(BpScore *score);
extern int Sbc2SumTrickBonuses(BpScore *score);

extern BpMoveAlias gSbc2MoveAliases[5]; GAME_ADDRESS(gSbc2MoveAliases, 0x8008EF38)
extern int Sbc2AdjustInputOffset(BpResetEntry *entry, int amount,
                         unsigned int positive, unsigned int negative, unsigned int held);
extern POLY_FT4 gSbc2HudPolygon; GAME_ADDRESS(gSbc2HudPolygon, 0x8009A5E0)
extern char gSbc2HudTimeTemplate[9]; GAME_ADDRESS(gSbc2HudTimeTemplate, 0x8008D85C)
extern char gSbc2HudTimeText[9]; GAME_ADDRESS(gSbc2HudTimeText, 0x8009A608)
extern int gSbc2HudPolygonState; GAME_ADDRESS(gSbc2HudPolygonState, 0x8009A618)
extern int gSbc2HudPolygonFrame; GAME_ADDRESS(gSbc2HudPolygonFrame, 0x8009B7A4)
extern int Sbc2GetFixedPlanarLength(short x, short z);
extern int Sbc2DrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);
extern void Sbc2DrawDistanceIcon(GsOT_TAG *tag, int x, int y);
extern int Sbc2DrawFixedDigits(GsOT_TAG *ot, int value, int x, int y, int digits);
extern int gSbc2HudIconVisible; GAME_ADDRESS(gSbc2HudIconVisible, 0x8008F050)
extern int gSbc2HudIconTimer; GAME_ADDRESS(gSbc2HudIconTimer, 0x8008F054)
extern void Sbc2DrawStatusIcon(GsOT *ot);
extern void Sbc2DrawPositionedIcon(GsOT *ot, int x, int y);
extern SVECTOR gSbc2MarkerVertex; GAME_ADDRESS(gSbc2MarkerVertex, 0x8008D868)
extern MATRIX gViewMatrix;
extern int gSbc2HudFont; GAME_ADDRESS(gSbc2HudFont, 0x8009B7B4)
extern char gSbc2ScoreSeparator[2]; GAME_ADDRESS(gSbc2ScoreSeparator, 0x8008D870)
extern void Sbc2SetFontStyle(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);
extern int Sbc2FormatScoreLine(BpScore *score, char *text, int mode);
extern void Sbc2DrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char gSbc2FakiePrefix[10]; GAME_ADDRESS(gSbc2FakiePrefix, 0x8008D928)
extern char gSbc2BacksidePrefix[10]; GAME_ADDRESS(gSbc2BacksidePrefix, 0x8008D934)
extern char gSbc2DegreesFormat[4]; GAME_ADDRESS(gSbc2DegreesFormat, 0x8008D940)
extern char gSbc2TrickConnector[5]; GAME_ADDRESS(gSbc2TrickConnector, 0x8008D944)
extern char * GAME_PTR gSbc2TrickNames[13]; GAME_ADDRESS(gSbc2TrickNames, 0x8008F058)
extern char * GAME_PTR gSbc2TrickSuffixes[6]; GAME_ADDRESS(gSbc2TrickSuffixes, 0x8008F08C)
extern PACKET *Sbc2AppendAnimatedBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern PACKET *Sbc2AppendToggledBackground(GsOT_TAG *tag, PACKET *packets, int *counter, int enabled, int inactive);

extern PACKET *Sbc2AppendNumberBanner(GsOT_TAG *tag, PACKET *packet, int mode,
                           int *state, int shift, int value);

extern PACKET *Sbc2AppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern PACKET *Sbc2AppendResultTransition(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern void Sbc2DrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void Sbc2DrawGaugeIcons(GsOT *ot, int first, int second);
extern void Sbc2DrawOffsetIcon(GsOT *ot, int offset);

extern int gSbc2DigitFont; GAME_ADDRESS(gSbc2DigitFont, 0x8009B7A8)
extern void Sbc2DrawScoreDigits(GsOT *ot, int x, int y, int score, int mode);
extern void Sbc2DrawTimeSprites(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc2DrawTimeText(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc2DrawSplitIcon(GsOT *ot, int x, int y, int mode);
extern void Sbc2DrawTimePair(GsOT *ot, int x, int y, unsigned int first, unsigned int second, unsigned int third);
extern void Sbc2DrawSelectedIcon(GsOT *ot, int stage);

extern void Sbc2DrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);

extern char gSbc2CounterFormat[6]; GAME_ADDRESS(gSbc2CounterFormat, 0x8008D968)

extern int Sbc2ScaleCourseProgress(int selection, int node);
extern void Sbc2SetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue);
extern Sbc2MarkerColors gSbc2ProgressColors; GAME_ADDRESS(gSbc2ProgressColors, 0x8008D970)
extern char gSbc2StartLabel[2]; GAME_ADDRESS(gSbc2StartLabel, 0x8008D990)
extern char gSbc2FinishLabel[2]; GAME_ADDRESS(gSbc2FinishLabel, 0x8008D994)
extern int gSbc2CoursePointTolerance; GAME_ADDRESS(gSbc2CoursePointTolerance, 0x8009A620)
extern int gSbc2CoursePointListCount; GAME_ADDRESS(gSbc2CoursePointListCount, 0x8009A624)
extern BpCoursePoint * GAME_PTR gSbc2CoursePointLists[2]; GAME_ADDRESS(gSbc2CoursePointLists, 0x8009A628)
extern int gSbc2CoursePointCounts[2]; GAME_ADDRESS(gSbc2CoursePointCounts, 0x8009A630)
extern BpCoursePoint gSbc2CoursePointsA[2]; GAME_ADDRESS(gSbc2CoursePointsA, 0x8008F0A8)
extern BpCoursePoint gSbc2CoursePointsB[5]; GAME_ADDRESS(gSbc2CoursePointsB, 0x8008F0D0)
extern BpCoursePoint gSbc2CoursePointsC[6]; GAME_ADDRESS(gSbc2CoursePointsC, 0x8008F134)
extern BpCoursePoint gSbc2CoursePointsD[3]; GAME_ADDRESS(gSbc2CoursePointsD, 0x8008F1AC)
extern BpCoursePoint gSbc2CoursePointsE[4]; GAME_ADDRESS(gSbc2CoursePointsE, 0x8008F1E8)
extern BpCoursePoint gSbc2CoursePointsF[2]; GAME_ADDRESS(gSbc2CoursePointsF, 0x8008F238)
extern void Sbc2ClearCollisionCache(void);
extern int Sbc2FindCourseSegment(Sbc2CoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                         int list, int index);
extern int Sbc2ProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *previous, VECTOR *current);
extern int Sbc2ComputeProjectedHeading(VECTOR *start, VECTOR *end, VECTOR *from, VECTOR *to, int speed);
extern unsigned short Sbc2CheckBarrierImpact(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current, int height);
extern void Sbc2CheckCourseCrossings(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current);
extern int Sbc2ResolveSurfaceContact(Sbc2CoursePlayer *player, int status);
extern int Sbc2IntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void Sbc2DeflectPlayerVelocity(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void Sbc2ApplyImpactResponse(Sbc2CoursePlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern int Sbc2IntersectShortEdges(SVECTOR *a, SVECTOR *b, SVECTOR *start, SVECTOR *end, SVECTOR *hit);
extern int Sbc2QuerySurfaceHeight(VECTOR *position, int entry, BpSurfaceState *surface, int mode);
extern SbcCourseVertex * GAME_PTR gSbc2CourseVertices; GAME_ADDRESS(gSbc2CourseVertices, 0x8009A638)
extern SbcCourseEdge * GAME_PTR gSbc2CourseEdges; GAME_ADDRESS(gSbc2CourseEdges, 0x8009A63C)
extern unsigned short gSbc2CourseVertexCount; GAME_ADDRESS(gSbc2CourseVertexCount, 0x8009A640)
extern unsigned short gSbc2CourseEdgeCount; GAME_ADDRESS(gSbc2CourseEdgeCount, 0x8009A644)
extern SbcCourseRecord gSbc2CourseStatusTable[][2]; GAME_ADDRESS(gSbc2CourseStatusTable, 0x8008F260)
extern int gSbc2CollisionCooldown; GAME_ADDRESS(gSbc2CollisionCooldown, 0x8009A648)
extern int gSbc2CollisionState; GAME_ADDRESS(gSbc2CollisionState, 0x8009A64C)
extern int gSbc2LastCollisionIndex; GAME_ADDRESS(gSbc2LastCollisionIndex, 0x8009A650)
extern int gSbc2CollisionFlags; GAME_ADDRESS(gSbc2CollisionFlags, 0x8009A654)
extern SbcCourseRecord * GAME_PTR gSbc2CourseStatus; GAME_ADDRESS(gSbc2CourseStatus, 0x8009A658)
extern int gSbc2PlayerHeading; GAME_ADDRESS(gSbc2PlayerHeading, 0x8009B790)
extern int gSbc2FirstCourseTrigger; GAME_ADDRESS(gSbc2FirstCourseTrigger, 0x8009B7A0)
extern int gSbc2SecondCourseTrigger; GAME_ADDRESS(gSbc2SecondCourseTrigger, 0x8009B7B0)
extern int gSbc2CollisionCacheCount; GAME_ADDRESS(gSbc2CollisionCacheCount, 0x8009A65C)
extern int gSbc2CollisionCache[64]; GAME_ADDRESS(gSbc2CollisionCache, 0x8009A660)
extern int Sbc2MeasureSegmentOffset(Sbc2CoursePlayer *player, VECTOR *previous, VECTOR *current,
                         VECTOR *point, int surface);
extern int Sbc2IntersectWorldEdges(VECTOR *a, VECTOR *b, VECTOR *previous, VECTOR *current, VECTOR *hit);
extern void Sbc2ResetRunScore(BpRunScore *score);
extern int QueueSample(int sample_index, unsigned char volume);
extern short gSbc2CrossingSamples[3]; GAME_ADDRESS(gSbc2CrossingSamples, 0x8008DCE8)
extern int Sbc2IntersectBoundedSegment(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);
extern void Sbc2QueueCommentary();
extern Sbc2ImpactTable gSbc2ImpactLosses; GAME_ADDRESS(gSbc2ImpactLosses, 0x8008DE68)
extern Sbc2ImpactTable gSbc2ImpactThresholds; GAME_ADDRESS(gSbc2ImpactThresholds, 0x8008DE88)
extern void Sbc2StepPlayerSequence(Sbc2ForcePlayer *player, int action, int arg2, int arg3);
extern void Sbc2UpdateCoursePalette(short value);
extern void Sbc2UpdateTrail(CombEffects *effects, int dx, int dy, int dz, int flag);
extern void SetVoiceVolume(GameULong voices, int volume);
extern unsigned int Sbc2ReadBothControllers(void);
extern int Sbc2IgnoreButtons(unsigned int buttons);
extern void Sbc2UpdateRider(SbcTurnPlayer *player, int arg1, int arg2);
extern unsigned char gSbc2AdditiveIntensity; GAME_ADDRESS(gSbc2AdditiveIntensity, 0x8009B818)
extern unsigned char gSbc2SubtractiveIntensity; GAME_ADDRESS(gSbc2SubtractiveIntensity, 0x8009B7E0)
extern int gSbc2TransitionCounter; GAME_ADDRESS(gSbc2TransitionCounter, 0x8009A760)
extern short gSbc2OverlayPanelEnabled; GAME_ADDRESS(gSbc2OverlayPanelEnabled, 0x8008F2D8)
extern short gSbc2OverlayPanelPhase; GAME_ADDRESS(gSbc2OverlayPanelPhase, 0x8008F2DA)
extern void Sbc2DrawTextGrid(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char gSbc2MenuArrowText[2]; GAME_ADDRESS(gSbc2MenuArrowText, 0x8008DFE4)
extern int gSbc2CourseValueTables[16][3]; GAME_ADDRESS(gSbc2CourseValueTables, 0x80090E10)
extern BpCourseStartSelection gSbc2CourseStartSelection; GAME_ADDRESS(gSbc2CourseStartSelection, 0x8009A768)
extern void Sbc2UpdateRespawnState(SbcRenderPlayer *player, int side, int index);
extern void Sbc2UpdateRecoveryPose(SbcRenderPlayer *player, int side);
extern unsigned int gSbc2ControllerState; GAME_ADDRESS(gSbc2ControllerState, 0x8009A770)
extern int gSbc2FirstControllerState; GAME_ADDRESS(gSbc2FirstControllerState, 0x8009B934)
extern int gSbc2SecondControllerState; GAME_ADDRESS(gSbc2SecondControllerState, 0x8009B938)
extern unsigned int ReadController(int port, unsigned char *state);
extern SPRT * GAME_PTR gSbc2HudSprites; GAME_ADDRESS(gSbc2HudSprites, 0x8009A7C0)
extern void Sbc2ConfigureHudSprite(int index, int texture_x, int texture_y, int clut_x, int clut_y,
                          int width, int height, int x, int y, int abr);
extern DR_MODE * GAME_PTR gSbc2HudDrawModes; GAME_ADDRESS(gSbc2HudDrawModes, 0x8009A7C4)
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
extern POLY_GT4 gSbc2GaugeQuad; GAME_ADDRESS(gSbc2GaugeQuad, 0x8009A7D4)
extern SVECTOR * GAME_PTR gSbc2SkyVertices; GAME_ADDRESS(gSbc2SkyVertices, 0x8009A808)
extern SPRT * GAME_PTR gSbc2DigitSprites; GAME_ADDRESS(gSbc2DigitSprites, 0x8009A7C8)
extern DR_MODE * GAME_PTR gSbc2DigitDrawModes; GAME_ADDRESS(gSbc2DigitDrawModes, 0x8009A7CC)
extern DVECTOR * GAME_PTR gSbc2DigitSizes; GAME_ADDRESS(gSbc2DigitSizes, 0x8009A7D0)
extern int gSbc2FontCount; GAME_ADDRESS(gSbc2FontCount, 0x8009B5B4)
extern void Sbc2AppendFontDrawMode(GsOT_TAG *tag, int font);
extern void Sbc2DrawTextGrid(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char gSbc2YesNoText[9]; GAME_ADDRESS(gSbc2YesNoText, 0x8008DFD8)
extern int gSbc2ConfirmationOffsetX; GAME_ADDRESS(gSbc2ConfirmationOffsetX, 0x8008F2DC)

extern int Sbc2AppendQuadGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);

extern void Sbc2AppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);

#include "sbc2_time_digits.h"
#include "sbc2_variable_digits.h"

extern int gSbc2RandomPointCount; GAME_ADDRESS(gSbc2RandomPointCount, 0x8009B578)
extern BpRandomPoint * GAME_PTR gSbc2RandomPoints; GAME_ADDRESS(gSbc2RandomPoints, 0x8009B788)

extern POLY_FT4 *AppendShearedSprite(GameULong *ordering_table, POLY_FT4 *packet,
                               int spacing, int x, int y, SpriteTexture *texture);
extern POLY_FT4 *Sbc2AppendSpinningQuad(GameULong *ordering_table, POLY_FT4 *packet,
                               int angle, int scale);
extern POLY_FT4 *Sbc2AppendBannerParticles(GameULong *ordering_table, POLY_FT4 *packet, int frame);
extern SpriteTexture gSbc2BannerTexture; GAME_ADDRESS(gSbc2BannerTexture, 0x8008E000)
extern short gSbc2BannerSpacing[11]; GAME_ADDRESS(gSbc2BannerSpacing, 0x80090ED0)
extern DVECTOR gSbc2BannerParticleOffsets[4][16]; GAME_ADDRESS(gSbc2BannerParticleOffsets, 0x8009B830)
extern BackgroundTextures gSbc2BackgroundTextures; GAME_ADDRESS(gSbc2BackgroundTextures, 0x8008E00C)
extern BackgroundTextures gSbc2AlternateBackgroundTextures; GAME_ADDRESS(gSbc2AlternateBackgroundTextures, 0x8008E020)
extern SPRT *AppendShadedSprite(GameULong *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(GameULong *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern SbcScoreTextures gSbc2RatingTextures; GAME_ADDRESS(gSbc2RatingTextures, 0x8008E034)
extern SbcScoreTimings gSbc2RatingTimings; GAME_ADDRESS(gSbc2RatingTimings, 0x8008E07C)
extern int gSbc2RatingPhase; GAME_ADDRESS(gSbc2RatingPhase, 0x80090EE8)
extern int gSbc2RatingScore; GAME_ADDRESS(gSbc2RatingScore, 0x80090EEC)
extern PACKET *Sbc2AppendScaledRotatedQuad(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *Sbc2AppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int limit);
extern PACKET *Sbc2AppendRatingPulse(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern POLY_FT4 *Sbc2AppendBouncingRatingDigits(GameULong *tag, POLY_FT4 *packet, int value, int frame);

extern BpMessageTextures gSbc2MessageTextures; GAME_ADDRESS(gSbc2MessageTextures, 0x8008E0C4)
extern DisplayTextureSet3 gSbc2MessageVariants; GAME_ADDRESS(gSbc2MessageVariants, 0x8008E100)
extern BpBounceTiming gSbc2MessageBounceTiming; GAME_ADDRESS(gSbc2MessageBounceTiming, 0x8008E120)
extern short gSbc2MessageBounceIndex; GAME_ADDRESS(gSbc2MessageBounceIndex, 0x8009A810)
extern short gSbc2MessageBounceTimer; GAME_ADDRESS(gSbc2MessageBounceTimer, 0x8009A814)
extern int gSbc2MessageVariant; GAME_ADDRESS(gSbc2MessageVariant, 0x8009B930)
extern POLY_FT4 *Sbc2AppendStretchedQuad(GameULong *tag, POLY_FT4 *polygon, int y,
                               SpriteTexture *texture, int height);

extern SpriteTexture gSbc2NumberBannerTexture; GAME_ADDRESS(gSbc2NumberBannerTexture, 0x8008E128)
extern PACKET *Sbc2AppendBannerNumber(GsOT_TAG *tag, PACKET *packet, int x, int y, int value);
extern char gSbc2BannerSuffix[4]; GAME_ADDRESS(gSbc2BannerSuffix, 0x8008E134)
extern Sbc2CourseProgressScale gSbc2CourseProgressRanges[10]; GAME_ADDRESS(gSbc2CourseProgressRanges, 0x80090EF0)
extern int Sbc2ScaleCourseFiveProgress(int node, int divisor);
extern int Sbc2ScaleCourseSixProgress(int node, int divisor);
extern int Sbc2ScaleCourseEightProgress(int node, int divisor);
extern int Sbc2ScaleCourseNineProgress(int node, int divisor);
extern int gSbc2NoisePitch; GAME_ADDRESS(gSbc2NoisePitch, 0x8009A818)
extern int gSbc2SmoothedSoundLevel; GAME_ADDRESS(gSbc2SmoothedSoundLevel, 0x8009A81C)
extern int gSbc2NoiseMode; GAME_ADDRESS(gSbc2NoiseMode, 0x8009A820)
extern GameLong gSbc2NoiseClock; GAME_ADDRESS(gSbc2NoiseClock, 0x8009A824)
extern int gSbc2SmoothedVolume; GAME_ADDRESS(gSbc2SmoothedVolume, 0x8009A828)
extern unsigned short gSoundLock;
extern int gSbc2FadeInDuration; GAME_ADDRESS(gSbc2FadeInDuration, 0x80090F40)
extern int gSbc2FadeOutDuration; GAME_ADDRESS(gSbc2FadeOutDuration, 0x80090F44)
extern short gSbc2FadeTargetVolume; GAME_ADDRESS(gSbc2FadeTargetVolume, 0x80090F48)
extern int gSbc2FadeElapsed; GAME_ADDRESS(gSbc2FadeElapsed, 0x8009A830)


extern BpPathRow * GAME_PTR gSbc2PathRows; GAME_ADDRESS(gSbc2PathRows, 0x8009A838)
extern int gSbc2PreviousPathX[8]; GAME_ADDRESS(gSbc2PreviousPathX, 0x8009A83C)
extern int gSbc2PreviousPathZ[8]; GAME_ADDRESS(gSbc2PreviousPathZ, 0x8009A85C)

extern int Sbc2CalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gSbc2ScrollingQuads[4]; GAME_ADDRESS(gSbc2ScrollingQuads, 0x8009A8A8)
extern DR_TWIN gSbc2SecondaryTextureWindows[2]; GAME_ADDRESS(gSbc2SecondaryTextureWindows, 0x8009A9C8)
extern DR_TWIN gSbc2TextureWindows[2]; GAME_ADDRESS(gSbc2TextureWindows, 0x8009A9E0)

extern BpQuadTemplate gSbc2QuadVertices; GAME_ADDRESS(gSbc2QuadVertices, 0x8008E1C0)
extern BpQuadTemplate gSbc2QuadNormals; GAME_ADDRESS(gSbc2QuadNormals, 0x8008E1F0)

extern void Sbc2PrepareModelObjects(BpModelHeader *model);
extern void Sbc2PrepareModelCoordinates(BpCoordinateHeader *coordinates);
extern void Sbc2PrepareRelativeVectors(CombRelativeVectorHeader *data);

extern short gSbc2CourseScrollTimer; GAME_ADDRESS(gSbc2CourseScrollTimer, 0x80090F88)
extern u_long gSbc2CourseScrollBuffer[]; GAME_ADDRESS(gSbc2CourseScrollBuffer, 0x8009A9F8)

extern u_long gSbc2SavedCoursePalette[]; GAME_ADDRESS(gSbc2SavedCoursePalette, 0x8009AB40)

extern GameLong gSbc2CourseRotationX[2]; GAME_ADDRESS(gSbc2CourseRotationX, 0x8009ABC0)
extern GameLong gSbc2CourseRotationY[2]; GAME_ADDRESS(gSbc2CourseRotationY, 0x8009ABC8)
extern GameLong gSbc2CourseRotationZ[2]; GAME_ADDRESS(gSbc2CourseRotationZ, 0x8009ABD0)
extern GameLong gSbc2CoursePositionX[2]; GAME_ADDRESS(gSbc2CoursePositionX, 0x8009ABD8)
extern GameLong gSbc2CoursePositionY[2]; GAME_ADDRESS(gSbc2CoursePositionY, 0x8009ABE0)
extern GameLong gSbc2CoursePositionZ[2]; GAME_ADDRESS(gSbc2CoursePositionZ, 0x8009ABE8)
extern short gSbc2CourseModelScales[2]; GAME_ADDRESS(gSbc2CourseModelScales, 0x8009AC50)
extern short gSbc2CourseModelFrames[2]; GAME_ADDRESS(gSbc2CourseModelFrames, 0x8009AC64)
extern GsCOORDINATE2 gSbc2CourseModelCoordinate; GAME_ADDRESS(gSbc2CourseModelCoordinate, 0x8009ABF0)
extern GsDOBJ2 gSbc2CourseModelObject; GAME_ADDRESS(gSbc2CourseModelObject, 0x8009AC40)
extern SVECTOR gSbc2CourseModelRotation; GAME_ADDRESS(gSbc2CourseModelRotation, 0x8009AC54)
extern short gSbc2CourseModelYaw; GAME_ADDRESS(gSbc2CourseModelYaw, 0x8009AC5C)
extern short gSbc2CourseModelRoll; GAME_ADDRESS(gSbc2CourseModelRoll, 0x8009AC5E)
extern short gSbc2CourseModelAngle; GAME_ADDRESS(gSbc2CourseModelAngle, 0x8009AC60)

extern short gSbc2UpperScrollTimer; GAME_ADDRESS(gSbc2UpperScrollTimer, 0x80090F8A)
extern u_long gSbc2UpperScrollBuffer[]; GAME_ADDRESS(gSbc2UpperScrollBuffer, 0x8009AC68)

extern short gSbc2LowerScrollTimer; GAME_ADDRESS(gSbc2LowerScrollTimer, 0x80090F8C)
extern u_long gSbc2LowerScrollBuffer[]; GAME_ADDRESS(gSbc2LowerScrollBuffer, 0x8009AF68)

extern SpriteTexture gSbc2ResultDigits; GAME_ADDRESS(gSbc2ResultDigits, 0x8008E220)
extern SpriteTexture gSbc2ResultSeparator; GAME_ADDRESS(gSbc2ResultSeparator, 0x8008E22C)

extern SpriteTexture gSbc2ResultTransitionTexture; GAME_ADDRESS(gSbc2ResultTransitionTexture, 0x8008E238)
extern POLY_FT4 *AppendRotatedSprite(GameULong *ordering_table, POLY_FT4 *packet,
                             SpriteTexture *texture, int x, int y, int angle,
                             int scale, CVECTOR *color);

extern BackgroundTextures gSbc2ToggledBackgroundTextures; GAME_ADDRESS(gSbc2ToggledBackgroundTextures, 0x8008E244)

extern RECT gSbc2BlankDigitRect; GAME_ADDRESS(gSbc2BlankDigitRect, 0x8008E554)

extern SpriteTexture gSbc2ResultHeading; GAME_ADDRESS(gSbc2ResultHeading, 0x8008E55C)
extern BackgroundTextures gSbc2HeadingChoices; GAME_ADDRESS(gSbc2HeadingChoices, 0x8008E568)
extern BackgroundTextures gSbc2HeadingArrows; GAME_ADDRESS(gSbc2HeadingArrows, 0x8008E57C)
extern unsigned short gMenuPulsePhase;

extern DisplayTextureSet3 gSbc2ResultChoices; GAME_ADDRESS(gSbc2ResultChoices, 0x8008E590)
extern Sbc2CardPositions gSbc2CardPositions; GAME_ADDRESS(gSbc2CardPositions, 0x8008E5B0)
extern Sbc2CardMessages gSbc2CardMessages; GAME_ADDRESS(gSbc2CardMessages, 0x8008E638)
extern RECT gSbc2ResultFont; GAME_ADDRESS(gSbc2ResultFont, 0x80090F90)
extern int PSYQ(strlen)(char *text);
extern unsigned char *DrawString(GameULong *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned char *string, CVECTOR *color, unsigned short mode);

extern void OpenCardEvents(GameLong *events);
extern int QueryCardStatus(GameLong *events);
extern int LoadCardDirectory(GameLong *events);
extern void CloseCardEvents(GameLong *events);
extern int PSYQ(open)(char *filename, int flags);
extern int PSYQ(close)(int descriptor);
extern char gSbc2SaveFilename[23]; GAME_ADDRESS(gSbc2SaveFilename, 0x8008E654)

extern int PrepareGameSaveFile(char *filename, CardSaveBlock *block);
extern void Sbc2PackExtraSave(CardExtraPayload *payload, int *selection);
extern unsigned int ComputeSaveChecksum(unsigned char *data, unsigned int length);
extern GameLong PSYQ(lseek)(GameLong descriptor, GameLong offset, GameLong origin);
extern GameLong PSYQ(write)(GameLong descriptor, void *buffer, GameLong size);
extern int WaitForCardEvent(GameLong *events);


extern int gSbc2ClipLeft;
extern int gSbc2ClipTop;
extern int gSbc2ClipRight;
extern int gSbc2ClipBottom;

extern GsRVIEW2 * GAME_PTR gSbc2CurrentView; GAME_ADDRESS(gSbc2CurrentView, 0x8009B574)
extern int gSbc2ClipDistance; GAME_ADDRESS(gSbc2ClipDistance, 0x8009B960)
extern EVECTOR gSbc2ClipWorkspace[]; GAME_ADDRESS(gSbc2ClipWorkspace, 0x8009B278)

extern void Sbc2AppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

extern void Sbc2LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR gSbc2CachedRotation; GAME_ADDRESS(gSbc2CachedRotation, 0x8009B580)
extern SVECTOR gSbc2Rotation; GAME_ADDRESS(gSbc2Rotation, 0x8009B820)
extern MATRIX gSbc2InverseRotationMatrix; GAME_ADDRESS(gSbc2InverseRotationMatrix, 0x8009B940)

extern MATRIX gSbc2RotationMatrix; GAME_ADDRESS(gSbc2RotationMatrix, 0x8009B7F8)

extern void Sbc2PrepareObjectGroups(GsDOBJ3 *object);

extern void *Sbc2ExecuteAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, GameULong *pmd, int mode);

extern void *Sbc2ExecuteAlternateAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, GameULong *pmd, int mode);

extern GsDOBJ3 *Sbc2FindActiveObject(BpAnimationState *state, GameULong id);
extern GsDOBJ3 *Sbc2ActivateAnimationObject(BpAnimationState *state, GameULong id);
extern GsDOBJ3 *Sbc2RemoveAnimationObject(BpAnimationState *state, GameULong id);
extern void Sbc2SwapAnimationObjects(BpAnimationState *state, const int *indices,
                         GameULong source_id, int target_index);

extern CVECTOR gSbc2SkyColor; GAME_ADDRESS(gSbc2SkyColor, 0x8009A80C)

extern BpRiderCourseFlags gSbc2OpponentRiderTuning; GAME_ADDRESS(gSbc2OpponentRiderTuning, 0x8008CE1C)
extern SbcRenderState * GAME_PTR gSbc2ActivePlayerData; GAME_ADDRESS(gSbc2ActivePlayerData, 0x80091050)
extern short * GAME_PTR gSbc2RankSpeedAdjustments; GAME_ADDRESS(gSbc2RankSpeedAdjustments, 0x80091030)
extern SbcRouteTransition gSbc2Course5RouteTransitions[3]; GAME_ADDRESS(gSbc2Course5RouteTransitions, 0x8008ECB8)
extern SbcRouteTransition gSbc2Course8RouteTransitions[3]; GAME_ADDRESS(gSbc2Course8RouteTransitions, 0x8008ECD0)
extern SbcRouteTransition gSbc2Course6RouteTransitions[3]; GAME_ADDRESS(gSbc2Course6RouteTransitions, 0x8008ECE8)
extern SbcRouteTransition gSbc2Course0RouteTransitions[2]; GAME_ADDRESS(gSbc2Course0RouteTransitions, 0x8008ED00)
extern SbcRouteTransition gSbc2Course9RouteTransitions[11]; GAME_ADDRESS(gSbc2Course9RouteTransitions, 0x8008ED10)
extern SbcCourseRecord gSbc2CourseRecords[][10]; GAME_ADDRESS(gSbc2CourseRecords, 0x8008E7F8)
extern SbcCourseRecord * GAME_PTR gSbc2CurrentRunMenu; GAME_ADDRESS(gSbc2CurrentRunMenu, 0x8009A4E4)
extern int gSbc2RunStatus; GAME_ADDRESS(gSbc2RunStatus, 0x8009A4E8)
extern char * GAME_PTR gSbc2PauseOptions[6]; GAME_ADDRESS(gSbc2PauseOptions, 0x8009B968)
extern char gSbc2ContinueText[9]; GAME_ADDRESS(gSbc2ContinueText, 0x8008CF5C)
extern char gSbc2ExitText[5]; GAME_ADDRESS(gSbc2ExitText, 0x8008CF68)
extern char gSbc2RetireText[7]; GAME_ADDRESS(gSbc2RetireText, 0x8008CF70)
extern short gSbc2ViewMode; GAME_ADDRESS(gSbc2ViewMode, 0x8009A4E0)
extern unsigned int Sbc2UpdateRunAccumulator(unsigned int value, int mode);
extern void Sbc2SetRunMode(int value);
extern void Sbc2InitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, GameULong length);
extern void Sbc2ConfigureViewports(int mode);
extern void Sbc2ConfigureRider(BpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void Sbc2InitializePlayerMotion(SbcInitPlayer *, void *, int, int, int, int);
extern void Sbc2UpdatePlayerRanks(void);
extern void Sbc2AssignNearbyRacers(void);
extern void Sbc2WaitForRaceResults(void);
extern void Sbc2SetStartPosition(BpStartPlayer *player, int course, int side);

extern void PlayCdAudioTrack(int track, int mode);
extern void StopCdAudio(void);
extern void Sbc2RenderGameplayFrame(int first, int second, int mode);
extern void Sbc2UpdatePlayerSound(SbcTurnPlayer *player, int amount);
extern void Sbc2CheckPlayerCollisions(void);
extern void Sbc2InitializePlayerHud(int mode, unsigned int flags);
extern int Sbc2UpdateScoreCommentary(int score, int value);
extern int Sbc2RunRaceResults(int position, void *work, void *data);
extern void Sbc2PauseGameplayAudio(void);
extern void Sbc2ResumeGameplayAudio(void);
extern int Sbc2QueueAvailableVoice(int sample_index);
extern int Sbc2UpdateTimedSequence(Sbc2ForcePlayer *player, int timer, int hold);
extern int Sbc2RunPlayerSimulation(SbcTurnPlayer *player, SbcTurnPlayer *second);
extern void Sbc2RunPlayerTransition(SbcTurnPlayer *player, SbcTurnPlayer *second);
extern int Sbc2UpdateOptionMenu(GsOT *ot, char * GAME_PTR *items, short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void Sbc2UpdateTimedView(SbcRenderPlayer *player, int duration, VECTOR *position);
extern void Sbc2RespawnPlayer(SbcRenderPlayer *player, int side);
extern void Sbc2DrawFinalHudIcon(GsOT *ot);
extern void Sbc2ConfigureNoiseVoices(int unused, int mode);
extern void Sbc2StopNoiseVoices(int value);
extern unsigned int Sbc2GenerateRacerInput(int character, int surface, int x, int z, int mode,
                                  int heading, int speed, int limit, int airborne,
                                  int flag, int input, int timer);
extern int gSerialLinkState;
extern char gSbc2PauseText[7]; GAME_ADDRESS(gSbc2PauseText, 0x8008CFA8)
extern char gSbc2ResumePrompt[31]; GAME_ADDRESS(gSbc2ResumePrompt, 0x8008CFB0)

extern int Sbc2IsVoiceActive(GameULong voice_bit);
extern unsigned char gSbc2InverseRankTable[8]; GAME_ADDRESS(gSbc2InverseRankTable, 0x80091028)
extern short gSbc2RankCommentaryCooldown; GAME_ADDRESS(gSbc2RankCommentaryCooldown, 0x8008E7F0)

extern void Sbc2InitializePlayerCamera(SbcRenderPlayer *player);
extern void Sbc2CopySetupValues(BpSetupState *state, BpSetupSource *source, int *progress);
extern int Sbc2GetPathPosition(short side, short first, short second, VECTOR *position, short reverse);
extern void Sbc2ResetPlayerState(Sbc2PlayerReset *state, int reverse);

extern void Sbc2AdvanceNearbyRacers(void);

extern SbcRenderPlayer * GAME_PTR gSbc2NearbyRacers[2]; GAME_ADDRESS(gSbc2NearbyRacers, 0x8009B594)

extern void Sbc2AdvanceNearbyRacer(SbcRenderPlayer *player, unsigned int excluded_a,
                          unsigned int excluded_b, int mode);

extern GsDOBJ2 gSbc2PlayerHudObjects[1]; GAME_ADDRESS(gSbc2PlayerHudObjects, 0x8009A574)
extern GsCOORDINATE2 gSbc2PlayerModelCoordinate; GAME_ADDRESS(gSbc2PlayerModelCoordinate, 0x8009A584)

extern int Sbc2CheckEntryCollision(Sbc2CoursePlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);
extern int Sbc2CheckSurfaceTransition(Sbc2CoursePlayer *player, BpSurfaceState *previous, BpSurfaceState *current);
extern DVECTOR gSbc2CollisionProbeOffsets[1]; GAME_ADDRESS(gSbc2CollisionProbeOffsets, 0x8008F0A4)

extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadPackedTexture(void *data);
extern void Sbc2UploadRiderTexture(int slot, int selection, void * GAME_PTR *images, int flip);
extern void Sbc2FlipRiderTextures(int flip_first, int flip_second);
extern int Sbc2RelocatePointerTable(unsigned int *entry);
extern void Sbc2BindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry);
extern void Sbc2InitializePathRows(BpPathRow *rows);
extern int Sbc2AllocateSceneObjects(void);
extern int gSbc2AnimationSource; GAME_ADDRESS(gSbc2AnimationSource, 0x8009A554)
extern Sbc2CourseResources * GAME_PTR gSbc2SceneResources; GAME_ADDRESS(gSbc2SceneResources, 0x8009A558)
extern SbcGeometryHeader * GAME_PTR gSbc2CourseGeometry; GAME_ADDRESS(gSbc2CourseGeometry, 0x8009A564)
extern BpAnimationHeader * GAME_PTR * GAME_PTR gSbc2CourseArchive; GAME_ADDRESS(gSbc2CourseArchive, 0x8009A56C)
extern BpModelHeader * GAME_PTR gSbc2PlayerHudModel; GAME_ADDRESS(gSbc2PlayerHudModel, 0x8009A570)
extern BpModelHeader * GAME_PTR gSbc2CourseObjectModel; GAME_ADDRESS(gSbc2CourseObjectModel, 0x8009B93C)

extern short gSbc2PreviousTurnDirections[8]; GAME_ADDRESS(gSbc2PreviousTurnDirections, 0x8009A87C)
extern short gSbc2TurnOverrideFlags[8]; GAME_ADDRESS(gSbc2TurnOverrideFlags, 0x8009A88C)

extern unsigned int gSbc2TextureCycleTimer; GAME_ADDRESS(gSbc2TextureCycleTimer, 0x8009A8A0)
extern short gSbc2TextureFrame; GAME_ADDRESS(gSbc2TextureFrame, 0x8009A8A4)


extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern void *Sbc2DrawResultScreen(u_long *ot, void *cursor, unsigned int buttons,
    Sbc2ResultScreenState *state, void *work, void *data, int arg6, int arg7);
extern short gDisplayBuffer;

extern SbcResultTextures gSbc2ResultTextures; GAME_ADDRESS(gSbc2ResultTextures, 0x8008E470)
extern DisplayTextureSet3 gSbc2ResultBadgeTextures; GAME_ADDRESS(gSbc2ResultBadgeTextures, 0x8008E4C0)
extern SpriteTexture gSbc2ResultSuffixTexture; GAME_ADDRESS(gSbc2ResultSuffixTexture, 0x8008E4E0)
extern SpriteTexture gSbc2ResultRemainingTexture; GAME_ADDRESS(gSbc2ResultRemainingTexture, 0x8008E4EC)
extern SpriteTexture gSbc2ResultMissingTexture; GAME_ADDRESS(gSbc2ResultMissingTexture, 0x8008E4F8)
extern SpriteTexture gSbc2ResultSeparatorTexture; GAME_ADDRESS(gSbc2ResultSeparatorTexture, 0x8008E504)
extern unsigned char gSbc2FirstTimeLabel[4]; GAME_ADDRESS(gSbc2FirstTimeLabel, 0x8008E510)
extern unsigned char gSbc2SecondTimeLabel[4]; GAME_ADDRESS(gSbc2SecondTimeLabel, 0x8008E514)
extern unsigned char gSbc2ThirdTimeLabel[4]; GAME_ADDRESS(gSbc2ThirdTimeLabel, 0x8008E518)
extern unsigned char gSbc2SpecialPointsLabel[3]; GAME_ADDRESS(gSbc2SpecialPointsLabel, 0x8008E51C)
extern SbcResultLabels gSbc2ResultRowLabels; GAME_ADDRESS(gSbc2ResultRowLabels, 0x8008E520)
extern Sbc2ResultColors gSbc2ResultColors; GAME_ADDRESS(gSbc2ResultColors, 0x8008E530)
extern RECT gSbc2ResultRowDigitFont; GAME_ADDRESS(gSbc2ResultRowDigitFont, 0x8008E53C)
extern RECT gSbc2ResultRowTimeFont; GAME_ADDRESS(gSbc2ResultRowTimeFont, 0x8008E544)
extern RECT gSbc2ResultRowFont; GAME_ADDRESS(gSbc2ResultRowFont, 0x8008E54C)
extern CVECTOR gSbc2ResultTextColor; GAME_ADDRESS(gSbc2ResultTextColor, 0x80090FA0)
extern unsigned char *DrawNumber(GameULong *, unsigned char *, RECT *, unsigned short, int, int, unsigned int, CVECTOR *);
extern unsigned char *DrawRightAlignedNumber(GameULong *, unsigned char *, RECT *, unsigned short, int, int, unsigned int, int, CVECTOR *);
extern SPRT *AppendColoredSprite(GameULong *, SPRT *, short, short, SpriteTexture *, CVECTOR *, int);
extern SPRT *Sbc2AppendShadedDigits(GameULong *, SPRT *, RECT *, unsigned short, int, int, int, int);

/* The existing three-argument calls have the GsSortObject4 scratch pointer live in a3. */
extern void Sbc2DrawModelPrimitives();
extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gModelAttributeBit30;
extern DR_MODE gSbc2ModelDrawMode; GAME_ADDRESS(gSbc2ModelDrawMode, 0x8009B268)
extern short Sbc2GetClipCode(short x, short y);
extern int Sbc2TestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *Sbc2DrawFlatTexturedTriangles(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *Sbc2DrawTexturedGouraudTriangles(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *Sbc2DrawGouraudTriangles(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                              POLY_G3 *packet, int count, int shift, GsOT *ot, BpG3Scratch *scratch);
extern PACKET *PSYQ(GsTMDfastF4L)(TMD_P_F4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastTF4L)(TMD_P_TF4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastG4L)(TMD_P_G4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastTG4L)(TMD_P_TG4 *primitive, VERT *vertices, VERT *normals, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastNF3)(TMD_P_NF3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *Sbc2DrawUnlitFlatTexturedTriangles(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *PSYQ(GsTMDfastNG3)(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *Sbc2DrawUnlitTexturedTriangles(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *PSYQ(GsTMDfastNF4)(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastTNF4)(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastNG4)(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastTNG4)(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern GsF_LIGHT gSbc2AnimationLights[3]; GAME_ADDRESS(gSbc2AnimationLights, 0x8009B538)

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
extern int gSbc2TurnRate; GAME_ADDRESS(gSbc2TurnRate, 0x8008D7F8)
extern int gSbc2BrakeTurnRate; GAME_ADDRESS(gSbc2BrakeTurnRate, 0x8008D7FC)
extern short gSbc2RandomMoveChoices[3]; GAME_ADDRESS(gSbc2RandomMoveChoices, 0x8008EFBC)

extern Sbc2ResultLabels gSbc2ResultLabels; GAME_ADDRESS(gSbc2ResultLabels, 0x8008E258)
extern SpriteTexture gSbc2ResultScoreLabelTexture; GAME_ADDRESS(gSbc2ResultScoreLabelTexture, 0x8008E2A8)
extern BackgroundTextures gSbc2ResultRoundLabelTextures; GAME_ADDRESS(gSbc2ResultRoundLabelTextures, 0x8008E2B4)
extern SpriteTexture gSbc2ResultRoundNumberTexture; GAME_ADDRESS(gSbc2ResultRoundNumberTexture, 0x8008E2C8)
extern SpriteTexture gSbc2ResultFinalRoundTexture; GAME_ADDRESS(gSbc2ResultFinalRoundTexture, 0x8008E2D4)
extern RECT gSbc2ResultScreenDigitFont; GAME_ADDRESS(gSbc2ResultScreenDigitFont, 0x8008E2E0)
extern Sbc2PanelColors gSbc2PanelColors; GAME_ADDRESS(gSbc2PanelColors, 0x8008E2E8)
extern Sbc2ColumnOffsets gSbc2ColumnOffsets; GAME_ADDRESS(gSbc2ColumnOffsets, 0x8008E2F0)
extern BackgroundTextures gSbc2ResultButtonTextures; GAME_ADDRESS(gSbc2ResultButtonTextures, 0x8008E304)
extern int gSbc2ResultDialogPhase; GAME_ADDRESS(gSbc2ResultDialogPhase, 0x80090FA4)
extern int gSbc2ResultDialogPending; GAME_ADDRESS(gSbc2ResultDialogPending, 0x80090FA8)
extern int PlaySample(int sample, int volume);
extern int FormatMemoryCard(void);
extern unsigned char *DrawBeveledPanel(GameULong *, unsigned char *, short, short,
    short, int, int, CVECTOR *, unsigned int, unsigned int);
extern SPRT *Sbc2DrawResultHeading(GameULong *, SPRT *, int, int, int, int *);
extern SPRT *Sbc2DrawResultChoices(GameULong *, SPRT *, int, int, int, int *, int);
extern unsigned char *Sbc2DrawResultLine(GameULong *, unsigned char *, int, int, int);
extern int Sbc2CheckSaveFile(void);
extern int Sbc2WriteExtraSave(int *selection);
extern unsigned char *Sbc2DrawResultRow(GameULong *, unsigned char *, int, int,
    int, int, int, int, Sbc2ResultRow *, int, int, int, int);
extern unsigned char gSbc2FormattingText[18]; GAME_ADDRESS(gSbc2FormattingText, 0x8008E318)
extern unsigned char gSbc2CardSavingText[14]; GAME_ADDRESS(gSbc2CardSavingText, 0x8008E32C)
extern unsigned char gSbc2CardRemovalWarning[27]; GAME_ADDRESS(gSbc2CardRemovalWarning, 0x8008E33C)
extern unsigned char gSbc2CardNotFormattedText[30]; GAME_ADDRESS(gSbc2CardNotFormattedText, 0x8008E358)
extern unsigned char gSbc2CardFormatPrompt[23]; GAME_ADDRESS(gSbc2CardFormatPrompt, 0x8008E378)
extern unsigned char gSbc2CardOkCancelText[16]; GAME_ADDRESS(gSbc2CardOkCancelText, 0x8008E390)
extern unsigned char gSbc2CardOverwritePrompt[14]; GAME_ADDRESS(gSbc2CardOverwritePrompt, 0x8008E3A0)
extern unsigned char gSbc2LoadingText[15]; GAME_ADDRESS(gSbc2LoadingText, 0x8008E3B0)
extern unsigned char gSbc2EmptyNameText[5]; GAME_ADDRESS(gSbc2EmptyNameText, 0x8008E3C0)

extern PACKET *PSYQ(GsTMDdivTG3L)(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *PSYQ(RCpolyGT3)(POLY_GT3 *packet, DIVPOLYGON3 *divp);
extern PACKET *PSYQ(GsTMDdivTF3L)(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *PSYQ(RCpolyFT3)(POLY_FT3 *packet, DIVPOLYGON3 *divp);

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

#ifndef CB2_NATIVE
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
BpRiderCourseFlags gSbc2OpponentRiderTuning = {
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
char gSbc2ContinueText[9] = "Continue";

// DATA: SBC2.BIN:0x8008CF68 size=0x5
char gSbc2ExitText[5] = "Exit";

// DATA: SBC2.BIN:0x8008CF70 size=0x7
char gSbc2RetireText[7] = "Retire";

// DATA: SBC2.BIN:0x8008CFA4 size=0x4
CVECTOR gSbc2TrailColor = {
112, 112, 116, 0
};

// DATA: SBC2.BIN:0x8008CFA8 size=0x7
char gSbc2PauseText[7] = "pause!";

// DATA: SBC2.BIN:0x8008CFB0 size=0x1F
char gSbc2ResumePrompt[31] = "Press X Button or Start Button";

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
int gSbc2TurnRate = 1;

// DATA: SBC2.BIN:0x8008D7FC size=0x4
int gSbc2BrakeTurnRate = 5;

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
char gSbc2YesNoText[9] = "Yes  No ";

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
Sbc2ResultLabels gSbc2ResultLabels = {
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
SpriteTexture gSbc2ResultScoreLabelTexture = {
0, 144, 136, 16, 29817, 22
};

// DATA: SBC2.BIN:0x8008E2B4 size=0x14
BackgroundTextures gSbc2ResultRoundLabelTextures = {
{ { 0, 96, 80, 16, 29555, 22 }, { 200, 120, 16, 16, 29556, 5 } }
};

// DATA: SBC2.BIN:0x8008E2C8 size=0xA
SpriteTexture gSbc2ResultRoundNumberTexture = {
0, 112, 16, 16, 29557, 22
};

// DATA: SBC2.BIN:0x8008E2D4 size=0xA
SpriteTexture gSbc2ResultFinalRoundTexture = {
240, 80, 16, 16, 29557, 22
};

// DATA: SBC2.BIN:0x8008E2E0 size=0x8
RECT gSbc2ResultScreenDigitFont = {
320, 448, 8, 16
};

// DATA: SBC2.BIN:0x8008E2E8 size=0x8
Sbc2PanelColors gSbc2PanelColors = {
{ { 64, 64, 64, 0 }, { 128, 128, 128, 32 } }
};

// DATA: SBC2.BIN:0x8008E2F0 size=0x14
Sbc2ColumnOffsets gSbc2ColumnOffsets = {
{ 0, 40, 103, 154, 226 }
};

// DATA: SBC2.BIN:0x8008E304 size=0x14
BackgroundTextures gSbc2ResultButtonTextures = {
{ { 240, 128, 16, 16, 30078, 22 }, { 240, 144, 16, 16, 30077, 22 } }
};

// DATA: SBC2.BIN:0x8008E318 size=0x12
unsigned char gSbc2FormattingText[18] = "Now Formatting...";

// DATA: SBC2.BIN:0x8008E32C size=0xE
unsigned char gSbc2CardSavingText[14] = "Now Saving...";

// DATA: SBC2.BIN:0x8008E33C size=0x1B
unsigned char gSbc2CardRemovalWarning[27] = "Do Not Remove Memory Card.";

// DATA: SBC2.BIN:0x8008E358 size=0x1E
unsigned char gSbc2CardNotFormattedText[30] = "Memory Card Is Not Formatted.";

// DATA: SBC2.BIN:0x8008E378 size=0x17
unsigned char gSbc2CardFormatPrompt[23] = "Do You Wish To Format?";

// DATA: SBC2.BIN:0x8008E390 size=0x10
unsigned char gSbc2CardOkCancelText[16] = "  Ok /   Cancel";

// DATA: SBC2.BIN:0x8008E3A0 size=0xE
unsigned char gSbc2CardOverwritePrompt[14] = "Overwrite Ok?";

// DATA: SBC2.BIN:0x8008E3B0 size=0xF
unsigned char gSbc2LoadingText[15] = "NOW LOADING...";

// DATA: SBC2.BIN:0x8008E3C0 size=0x5
unsigned char gSbc2EmptyNameText[5] = "____";

// DATA: SBC2.BIN:0x8008E470 size=0x50
SbcResultTextures gSbc2ResultTextures = {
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
DisplayTextureSet3 gSbc2ResultBadgeTextures = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: SBC2.BIN:0x8008E4E0 size=0xA
SpriteTexture gSbc2ResultSuffixTexture = {
240, 144, 16, 12, 29821, 21
};

// DATA: SBC2.BIN:0x8008E4EC size=0xA
SpriteTexture gSbc2ResultRemainingTexture = {
88, 0, 8, 12, 29502, 21
};

// DATA: SBC2.BIN:0x8008E4F8 size=0xA
SpriteTexture gSbc2ResultMissingTexture = {
240, 156, 8, 12, 29820, 21
};

// DATA: SBC2.BIN:0x8008E504 size=0xA
SpriteTexture gSbc2ResultSeparatorTexture = {
120, 36, 8, 12, 29502, 21
};

// DATA: SBC2.BIN:0x8008E510 size=0x4
unsigned char gSbc2FirstTimeLabel[4] = "T_1";

// DATA: SBC2.BIN:0x8008E514 size=0x4
unsigned char gSbc2SecondTimeLabel[4] = "T_2";

// DATA: SBC2.BIN:0x8008E518 size=0x4
unsigned char gSbc2ThirdTimeLabel[4] = "T_3";

// DATA: SBC2.BIN:0x8008E51C size=0x3
unsigned char gSbc2SpecialPointsLabel[3] = "SP";

// DATA: SBC2.BIN:0x8008E520 size=0x10
SbcResultLabels gSbc2ResultRowLabels = {
{ gSbc2FirstTimeLabel, gSbc2SecondTimeLabel, gSbc2ThirdTimeLabel, gSbc2SpecialPointsLabel }
};

// DATA: SBC2.BIN:0x8008E530 size=0xC
Sbc2ResultColors gSbc2ResultColors = {
{ { 128, 128, 128, 0 }, { 64, 128, 128, 0 }, { 128, 128, 0, 0 } }
};

// DATA: SBC2.BIN:0x8008E53C size=0x8
RECT gSbc2ResultRowDigitFont = {
320, 268, 8, 12
};

// DATA: SBC2.BIN:0x8008E544 size=0x8
RECT gSbc2ResultRowTimeFont = {
404, 344, 8, 12
};

// DATA: SBC2.BIN:0x8008E54C size=0x8
RECT gSbc2ResultRowFont = {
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
short gSbc2RankCommentaryCooldown = 90;

// DATA: SBC2.BIN:0x8008E7F4 size=0x4
int gSbc2ScratchOffset = 0;

// DATA: SBC2.BIN:0x8008E7F8 size=0x3C0
SbcCourseRecord gSbc2CourseRecords[16][10] = {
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
SbcRouteTransition gSbc2Course5RouteTransitions[3] = {
{ 61, 72, 62, 0 }, { 83, 84, -1, 0 }, { 71, 84, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ECD0 size=0x18
SbcRouteTransition gSbc2Course8RouteTransitions[3] = {
{ 82, 129, 86, 0 }, { 128, 189, -1, 0 }, { 188, 189, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ECE8 size=0x18
SbcRouteTransition gSbc2Course6RouteTransitions[3] = {
{ 74, 75, 87, 0 }, { 96, 97, -1, 0 }, { 86, 97, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ED00 size=0x10
SbcRouteTransition gSbc2Course0RouteTransitions[2] = {
{ 43, 44, 45, 0 }, { 44, 45, -1, 0 }
};

// DATA: SBC2.BIN:0x8008ED10 size=0x58
SbcRouteTransition gSbc2Course9RouteTransitions[11] = {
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
short gSbc2RandomMoveChoices[3] = {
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
DVECTOR gSbc2CollisionProbeOffsets[1] = {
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
int gSbc2ConfirmationOffsetX = 0;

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
CVECTOR gSbc2ResultTextColor = {
128, 128, 128, 32
};

// DATA: SBC2.BIN:0x80090FA4 size=0x4
int gSbc2ResultDialogPhase = 0;

// DATA: SBC2.BIN:0x80090FA8 size=0x4
int gSbc2ResultDialogPending = 1;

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
unsigned char gSbc2InverseRankTable[8] = {
0
};

// DATA: SBC2.BIN:0x80091030 size=0x4
short *gSbc2RankSpeedAdjustments = 0;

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
SbcRenderState *gSbc2ActivePlayerData = 0;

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
short gSbc2ViewMode = 0;

// DATA: SBC2.BIN:0x8009A4E4 size=0x4
SbcCourseRecord *gSbc2CurrentRunMenu = 0;

// DATA: SBC2.BIN:0x8009A4E8 size=0x4
int gSbc2RunStatus = 0;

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
int gSbc2AnimationSource = 0;

// DATA: SBC2.BIN:0x8009A558 size=0x4
Sbc2CourseResources *gSbc2SceneResources = 0;

// DATA: SBC2.BIN:0x8009A55C size=0x4
BpModelHeader *gSbc2SceneModel = 0;

// DATA: SBC2.BIN:0x8009A560 size=0x4
Sbc2SceneCountView *gSbc2SceneCounts = 0;

// DATA: SBC2.BIN:0x8009A564 size=0x4
SbcGeometryHeader *gSbc2CourseGeometry = 0;

// DATA: SBC2.BIN:0x8009A568 size=0x4
unsigned long **gSbc2RiderModels = 0;

// DATA: SBC2.BIN:0x8009A56C size=0x4
BpAnimationHeader **gSbc2CourseArchive = 0;

// DATA: SBC2.BIN:0x8009A570 size=0x4
BpModelHeader *gSbc2PlayerHudModel = 0;

// DATA: SBC2.BIN:0x8009A574 size=0x10
GsDOBJ2 gSbc2PlayerHudObjects[1] = {
0
};

// DATA: SBC2.BIN:0x8009A584 size=0x50
GsCOORDINATE2 gSbc2PlayerModelCoordinate = {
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
CVECTOR gSbc2SkyColor = {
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
short gSbc2PreviousTurnDirections[8] = {
0
};

// DATA: SBC2.BIN:0x8009A88C size=0x10
short gSbc2TurnOverrideFlags[8] = {
0
};

// DATA: SBC2.BIN:0x8009A8A0 size=0x4
unsigned int gSbc2TextureCycleTimer = 0;

// DATA: SBC2.BIN:0x8009A8A4 size=0x2
short gSbc2TextureFrame = 0;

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
DR_MODE gSbc2ModelDrawMode = {
0
};

// DATA: SBC2.BIN:0x8009B278 size=0x2C0
EVECTOR gSbc2ClipWorkspace[16] = {
0
};

// DATA: SBC2.BIN:0x8009B538 size=0x30
GsF_LIGHT gSbc2AnimationLights[3] = {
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
SbcRenderPlayer *gSbc2NearbyRacers[2] = {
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
BpModelHeader *gSbc2CourseObjectModel = 0;

// DATA: SBC2.BIN:0x8009B940 size=0x20
MATRIX gSbc2InverseRotationMatrix = {
0
};

// DATA: SBC2.BIN:0x8009B960 size=0x4
int gSbc2ClipDistance = 0;

// DATA: SBC2.BIN:0x8009B968 size=0x18
char *gSbc2PauseOptions[6] = {
0
};

// DATA: SBC2.BIN:0x8009B980 size=0x4
GsRVIEW2 *gSbc2CameraClipParameter = 0;

// DATA: SBC2.BIN:0x8009B988 size=0x4
int gSbc2SpecialAttributesEnabled = 0;
#endif

// FUNCTION: SBC2.BIN:0x8005AB6C
int Sbc2RunSbcTwoOverlay(FileLoadState *file_load_state)
{
    GAME_FRAME(0x8005AB6C, 0)
    short saved_course;
    int result;
    void * GAME_PTR *assets;
    SbcSelectionState *selection;

    ResetSerialConnection();
    {
        char *base = (char *)&GAME_GLOBAL(gGameState);
        int selected;
        int record_index;
        do {
            record_index = GAME_GLOBAL(gGameState).selection;
            GAME_GLOBAL(gSbc2GameSettings) = (CardGameSettings *)(base + 0x2C);
            GAME_GLOBAL(gSbc2AudioSettings) = (CardGameSettings *)(base + 0x46);
            GAME_GLOBAL(gSbc2RunSettings) = (volatile int *)(base + 0x50);
            GAME_GLOBAL(gSbc2CurrentGameRecord) = (CardGameRecord *)((char *)&GAME_GLOBAL(gGameState) + 0x59C) + record_index;
        } while (0);
        selected = *GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings));
        GAME_GLOBAL(gSbc2Selection) = (SbcSelectionState *)base;
        assets = 0;
        if (selected == 0) {
            GAME_GLOBAL(gSavePending) = 0;
        }
    }
    PSYQ(SpuSetKey)(0, 0x800000);
    if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->mode == 0) {
        assets = (void * GAME_PTR *)GAME_LOAD(file_load_state->file_18);
        Sbc2RelocateRelativeTable(assets);
        file_load_state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    GAME_GLOBAL(gSbc2OverlayData) = GAME_LOAD((void *)file_load_state->unknown_04);
    saved_course = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course;
    switch (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->mode) {
    case 0:
    case 5:
        GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = 14;
        break;
    case 1:
        GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = GAME_GLOBAL(gCdTrackOrder)[GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = GAME_LOAD(GAME_GLOBAL(gSbc2Selection));
        if (saved_course != 10) {
            selection->course = GAME_GLOBAL(gCdTrackOrder)[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = 15;
        break;
    case 8:
        GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = 20;
        break;
    default:
        GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = 0;
        break;
    }
    result = Sbc2RunCourseSession(file_load_state, 0);
    GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    QueueSelectedAssets((AssetLoadState *)file_load_state, GAME_GLOBAL(gSbc2AssetSelection));
    return 6;
handle:
    switch (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->mode) {
    case 0:
        GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->mode = 1;
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        UploadTim(GAME_LOAD(assets[3]));
        PSYQ(DrawSync)(0);
        UploadTim(GAME_LOAD(assets[4]));
        PSYQ(DrawSync)(0);
        Sbc2ReleaseLoadedFiles(file_load_state);
        return InitializeCourseSelection((unsigned int *)file_load_state, 2);
    case 1:
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->mode = 0;
        *GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) = *GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + 1;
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
    GAME_FRAME(0x8005AEE0, 0)
    void *allocation;
    void * GAME_PTR *entry;
    int file_index;

    if (GAME_GLOBAL(gGameState).mode < 2 && (file_index = 2, GAME_GLOBAL(gGameState).mode >= 0)) {
        entry = (void * GAME_PTR *)&file_load_state->file_5c;
        do {
            allocation = GAME_LOAD(*entry);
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
    GAME_FRAME(0x8005B70C, 1)
    int loop_index;
    SbcInitPlayer * GAME_PTR *init_player;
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
    GAME_LOCAL(color, 0)
    void *allocation;
    CVECTOR *color_ptr;
    int index;
    SbcInitPlayer *current_init_player;

    loop_index = 0;
    init_player = GAME_GLOBAL(gSbc2Players);
    pointer_offset = 0;
    base = (&GAME_GLOBAL(gSbc2Riders)[0].unknown_0080[0]);
    data_c = base + 0xD00;
    data_a = base;
    data_offset = 0;
    selected = *(short *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->unknown_00;
    GAME_VAR(color) = GAME_GLOBAL(gSbc2TrailColor);
    do {
        *init_player = AllocateFromHeapStart(0x492C);
        allocation = AllocateFromHeapStart(0x1B8);
        *(void * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2PlayerBuffers) + pointer_offset) = allocation;
        if (GAME_LOAD(*init_player) == 0) goto fail;
        if (allocation == 0) return 0;
        color_ptr = 0;
        if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 6) color_ptr = &GAME_VAR(color);
        GAME_LOAD((*init_player))->effects = Sbc2AllocateTrail(8, color_ptr);
        Sbc2ResetTrail(GAME_LOAD(GAME_LOAD((*init_player))->effects));
        GAME_LOAD((*init_player))->data_1f4 = data_a;
        data_b = base + 0x300;
        GAME_LOAD((*init_player))->data_1f8 = GAME_LOAD((void *)(data_offset + (int)data_b));
        GAME_LOAD((*init_player))->data_1fc = data_c;
        switch (loop_index) {
        case 0: index = selected + 1; break;
        case 1: index = 8; break;
        default: index = 7; break;
        }
        current_init_player = GAME_LOAD(*init_player);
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
        *(void * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2FirstOrderingTableTags) + buffer_offset) = AllocateFromHeapStart(allocation_size);
        if (GAME_LOAD(*(void * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2FirstOrderingTableTags) + buffer_offset)) == 0) return 0;
        *(void * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2SecondOrderingTableTags) + buffer_offset) = AllocateFromHeapStart(allocation_size);
        if (GAME_LOAD(*(void * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2SecondOrderingTableTags) + buffer_offset)) == 0) goto fail;
        loop_index++;
        buffer_offset += 8;
    } while (loop_index < 1);
    GAME_GLOBAL(gSbc2RunWorkspace) = AllocateFromHeapStart(0x50);
    if (GAME_LOAD(GAME_GLOBAL(gSbc2RunWorkspace)) == 0) goto fail;
    GAME_GLOBAL(gSbc2CourseColorIndex) = GAME_GLOBAL(gGameState).selected_record;
    Sbc2CreateSkyRings(GAME_GLOBAL(gSbc2CourseColors)[GAME_GLOBAL(gSbc2CourseColorIndex)].sky.r,
                  GAME_GLOBAL(gSbc2CourseColors)[GAME_GLOBAL(gSbc2CourseColorIndex)].sky.g,
                  GAME_GLOBAL(gSbc2CourseColors)[GAME_GLOBAL(gSbc2CourseColorIndex)].sky.b,
                  GAME_GLOBAL(gSbc2PlayerSetupModes)[GAME_GLOBAL(gSbc2CourseColorIndex)].heading,
                  GAME_GLOBAL(gSbc2PlayerSetupModes)[GAME_GLOBAL(gSbc2CourseColorIndex)].pitch);
    return -1;
fail:
    return 0;
}

// FUNCTION: SBC2.BIN:0x8005B980
void Sbc2FreePlayerResources(void)
{
    GAME_FRAME(0x8005B980, 0)
    SbcInitPlayer * GAME_PTR *init_player;
    void * GAME_PTR *work;
    int index;
    int offset;

    index = 0;
    init_player = GAME_GLOBAL(gSbc2Players);
    work = GAME_GLOBAL(gSbc2PlayerBuffers);
    do {
        index++;
        Sbc2FreeTrail(GAME_LOAD(GAME_LOAD((*init_player))->effects));
        FreeHeapBlock(GAME_LOAD(*work++));
        FreeHeapBlock(GAME_LOAD(*init_player++));
    } while (index < 3);
    offset = 0;
    do {
        FreeHeapBlock(GAME_LOAD(*(void * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2FirstOrderingTableTags) + offset)));
        FreeHeapBlock(GAME_LOAD(*(void * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2SecondOrderingTableTags) + offset)));
        offset += 8;
    } while (offset < 1);
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2RunWorkspace)));
    Sbc2FreeSkyRings();
}

// FUNCTION: SBC2.BIN:0x8005BA48
void Sbc2BeginRenderFrame(void)
{
    GAME_FRAME(0x8005BA48, 0)
    GsOT *ordering_table;
    int active;
    GsOT * GAME_PTR *current_ordering_table;
    int buffer_index;
    GsOT_TAG *tags;

    active = PSYQ(GsGetActiveBuff)();
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gSbc2PacketBuffers)[active]));
    buffer_index = 0;
    current_ordering_table = GAME_GLOBAL(gSbc2ActiveOrderingTable);
    ordering_table = &GAME_GLOBAL(gSbc2OrderingTables)[active];
    do {
        *current_ordering_table++ = ordering_table;
        tags = GAME_LOAD(ordering_table->org);
        ordering_table += 2;
        buffer_index++;
        PSYQ(ClearOTagR)((u_long *)tags, 0x800);
    } while (buffer_index < 1);
}

// FUNCTION: SBC2.BIN:0x8005BAE0
unsigned int Sbc2UpdateRunAccumulator(unsigned int amount, int update_mode)
{
    GAME_FRAME(0x8005BAE0, 0)
    switch (update_mode) {
    case 0:
        GAME_GLOBAL(gSbc2RunAccumulator) = amount;
        break;
    case 1:
        if (GAME_GLOBAL(gSbc2RunAccumulator) < ~amount)
            GAME_GLOBAL(gSbc2RunAccumulator) += amount;
        break;
    }
    return GAME_GLOBAL(gSbc2RunAccumulator);
}

// FUNCTION: SBC2.BIN:0x8005BB38
void Sbc2StartRunTimer(void)
{
    GAME_FRAME(0x8005BB38, 0)
    if (GAME_GLOBAL(gSbc2RunTimer) < 0) {
        GAME_GLOBAL(gSbc2RunTimer) = 0;
    }
}

// FUNCTION: SBC2.BIN:0x8005BB5C
void Sbc2AdvanceRunTimer(void)
{
    GAME_FRAME(0x8005BB5C, 0)
    if (GAME_GLOBAL(gSbc2RunTimer) >= 0) {
        GAME_GLOBAL(gSbc2RunTimer)++;
    }
}

// FUNCTION: SBC2.BIN:0x8005BB80
void Sbc2SetRunMode(int vsync_interval)
{
    GAME_FRAME(0x8005BB80, 0)
    if (vsync_interval >= 0 && vsync_interval != 1) {
        GAME_GLOBAL(gSbc2RunVSyncInterval) = vsync_interval;
    }
}

// FUNCTION: SBC2.BIN:0x8005BBA0
void Sbc2DrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    GAME_FRAME(0x8005BBA0, 0)
    if (intensity != 0) {
        GAME_GLOBAL(gSbc2AdditiveFadeTile).r0 = intensity;
        GAME_GLOBAL(gSbc2AdditiveFadeTile).g0 = intensity;
        GAME_GLOBAL(gSbc2AdditiveFadeTile).b0 = intensity;
        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc2AdditiveFadeTile);
        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
        Sbc2AppendDrawModeCopy(&GAME_LOAD(ordering_table->org)[3], &GAME_GLOBAL(gSbc2AdditiveDrawMode));
    }
}

// FUNCTION: SBC2.BIN:0x8005BC78
void Sbc2DrawSubtractiveFade(GsOT *ordering_table, unsigned char intensity)
{
    GAME_FRAME(0x8005BC78, 0)
    if (intensity != 0) {
        GAME_GLOBAL(gSbc2SubtractiveFadeTile).r0 = intensity;
        GAME_GLOBAL(gSbc2SubtractiveFadeTile).g0 = intensity;
        GAME_GLOBAL(gSbc2SubtractiveFadeTile).b0 = intensity;
        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc2SubtractiveFadeTile);
        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
        Sbc2AppendDrawModeCopy(&GAME_LOAD(ordering_table->org)[3], &GAME_GLOBAL(gSbc2SubtractiveDrawMode));
    }
}

// FUNCTION: SBC2.BIN:0x8005BD50
void Sbc2ConfigureViewports(int split_mode)
{
    GAME_FRAME(0x8005BD50, 0)
    switch (split_mode) {
    case 1:
        GAME_GLOBAL(gSbc2ViewCenter).vx = GAME_GLOBAL(gScreenWidth) / 4;
        GAME_GLOBAL(gSbc2ViewCenter).vy = GAME_GLOBAL(gScreenHeight) / 2;
        GAME_GLOBAL(gSbc2FirstClipX) = GAME_GLOBAL(gScreenWidth) * 3 / 4;
        GAME_GLOBAL(gSbc2FirstClipY) = GAME_GLOBAL(gScreenHeight) / 2;
        GAME_GLOBAL(gSbc2FirstClipX) = 0;
        GAME_GLOBAL(gSbc2FirstClipY) = 0;
        GAME_GLOBAL(gSbc2ViewWidth) = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc2ViewHeight) = GAME_GLOBAL(gScreenHeight);
        (*(unsigned short *)&GAME_GLOBAL(gSbc2PacketBuffers)[0]) = GAME_GLOBAL(gScreenWidth) / 2;
        ((DVECTOR *)&GAME_GLOBAL(gSbc2PacketBuffers)[0])->vy = 0;
        ((DVECTOR *)&GAME_GLOBAL(gSbc2PacketBuffers)[1])->vx = GAME_GLOBAL(gScreenWidth) / 2;
        ((DVECTOR *)&GAME_GLOBAL(gSbc2PacketBuffers)[1])->vy = GAME_GLOBAL(gScreenHeight);
        break;
    case 2:
        GAME_GLOBAL(gSbc2ViewCenter).vx = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc2ViewCenter).vy = GAME_GLOBAL(gScreenHeight) / 4;
        GAME_GLOBAL(gSbc2FirstClipX) = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc2FirstClipY) = GAME_GLOBAL(gScreenHeight) * 3 / 4;
        GAME_GLOBAL(gSbc2FirstClipX) = 0;
        GAME_GLOBAL(gSbc2FirstClipY) = 0;
        GAME_GLOBAL(gSbc2ViewWidth) = GAME_GLOBAL(gScreenWidth);
        GAME_GLOBAL(gSbc2ViewHeight) = GAME_GLOBAL(gScreenHeight) / 2;
        (*(unsigned short *)&GAME_GLOBAL(gSbc2PacketBuffers)[0]) = 0;
        ((DVECTOR *)&GAME_GLOBAL(gSbc2PacketBuffers)[0])->vy = GAME_GLOBAL(gScreenHeight) / 2;
        ((DVECTOR *)&GAME_GLOBAL(gSbc2PacketBuffers)[1])->vx = GAME_GLOBAL(gScreenWidth);
        ((DVECTOR *)&GAME_GLOBAL(gSbc2PacketBuffers)[1])->vy = GAME_GLOBAL(gScreenHeight) / 2;
        break;
    default:
        GAME_GLOBAL(gSbc2FirstClipX) = 0;
        GAME_GLOBAL(gSbc2FirstClipY) = 0;
        GAME_GLOBAL(gSbc2ViewCenter).vx = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc2ViewCenter).vy = GAME_GLOBAL(gScreenHeight) / 2;
        GAME_GLOBAL(gSbc2ViewWidth) = GAME_GLOBAL(gScreenWidth);
        GAME_GLOBAL(gSbc2ViewHeight) = GAME_GLOBAL(gScreenHeight);
        break;
    }
}

// FUNCTION: SBC2.BIN:0x8005D744
void Sbc2RenderGameplayFrame(int current_mode, int next_mode, int render_mode)
{
    GAME_FRAME(0x8005D744, 1)
    int index;
    int byte_offset;
    GsOT * GAME_PTR *current_ordering_table;
    RECT *clip;
    int results[2];
    GAME_LOCAL(results, 0)

    index = 0;
    Sbc2DrawPlayerHud(GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]), GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]), current_mode, next_mode);
    GAME_VAR(results)[0] = Sbc2RenderPlayerView(GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]), 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        Sbc2ScrollCourseTexture();
    }
    PSYQ(VSync)(GAME_GLOBAL(gSbc2RunVSyncInterval));
    current_ordering_table = GAME_GLOBAL(gSbc2ActiveOrderingTable);
    byte_offset = 0;
    PSYQ(ResetGraph)(1);
    PSYQ(GsSwapDispBuff)();
    do {
        PSYQ(GsSetOffset)(((DVECTOR *)((char *)&GAME_GLOBAL(gSbc2ViewCenter) + byte_offset))->vx,
                    ((DVECTOR *)((char *)&GAME_GLOBAL(gSbc2ViewCenter) + byte_offset))->vy);
        clip = (RECT *)&GAME_GLOBAL(gSbc2FirstClipX) + index;
        PSYQ(GsSetClip)(clip);
        if (*(int *)((char *)GAME_VAR(results) + byte_offset) == -1) {
            int color_offset = GAME_GLOBAL(gSbc2CourseColorIndex) * 8;
            PSYQ(GsSortClear)((&GAME_GLOBAL(gSbc2CourseColors)[0].clear.r)[color_offset], (&GAME_GLOBAL(gSbc2CourseColors)[0].clear.g)[color_offset],
                        (&GAME_GLOBAL(gSbc2CourseColors)[0].clear.b)[color_offset], GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]));
        } else {
            Sbc2AppendViewportTile(GAME_LOAD(*current_ordering_table), index, clip, 0, 0, 0);
        }
        {
            GsOT *ordering_table = GAME_LOAD(*current_ordering_table++);
            byte_offset += 4;
            index++;
            PSYQ(DrawOTag)((u_long *)(GAME_LOAD(ordering_table->org) + 0x7FF));
        }
    } while (index < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: SBC2.BIN:0x8005D8E0
int Sbc2RenderPlayerView(GsOT *ordering_table, int view_index, int current_mode, int next_mode, int render_mode)
{
    GAME_FRAME(0x8005D8E0, 0)
    int count;
    SbcRenderPlayer *render_player = (SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[view_index]);
    SbcRenderState *view = GAME_LOAD(render_player->view);
    int state = view->state;
    int distance = GAME_GLOBAL(gSbc2ObjectDepthShift) + 3;
    int mode_changed = -(current_mode != next_mode);
    int saved = render_player->word_738;
    BpMotion *motion = &render_player->motion;
    int resolved_mode;
    int next_position;
    int player_index;
    int value;
    SbcRenderPlayer *other_render_player;
    SbcRenderMarker *marker;

    if (GAME_LOAD(render_player->progress)->status >= 0)
        next_position = GAME_LOAD(render_player->progress)->position + 2;
    else
        next_position = -1;
    Sbc2DrawRunHud(ordering_table, render_player, current_mode, next_mode);
    if (current_mode == next_mode && next_mode != 3) {
        player_index = 0;
        if (render_player->mode == 0) {
            if (((motion->buttons ^ motion->previous_buttons) & motion->buttons & GAME_GLOBAL(gSbc2TriangleMask)) != 0) {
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
        if (player_index == -1 && GAME_LOAD(render_player->progress)->status < 0) {
            Sbc2ResetViewTimer(render_player);
            state = view->state;
            Sbc2SetCameraState(render_player, state);
        }
    }
    Sbc2UpdatePlayerCamera(render_player, mode_changed);
    Sbc2DrawScene(ordering_table, view, &motion->x, 1, view->data);
    PSYQ(GsScaleScreen)(&GAME_GLOBAL(gSbc2ScreenScale));
    resolved_mode = Sbc2ResolvePlayerMode(GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection, motion->mode);
    if (resolved_mode == -1) {
        count = 150;
        if (next_mode != 3) count = -1;
        Sbc2DrawSkyRings(ordering_table, GAME_LOAD((unsigned int *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset), count);
    }
    if (GAME_GLOBAL(gSbc2PlayerViewFlags) != 0) {
        if (state != 3 && state != 5) {
            Sbc2DrawRandomPointTrails(ordering_table, motion->camera_x - motion->previous_x,
                motion->camera_y - motion->previous_y, motion->camera_z - motion->previous_z,
                1, GAME_LOAD((unsigned int *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset), current_mode != next_mode);
        } else {
            Sbc2DrawRandomPointTrails(ordering_table, 0, 0, 0, 1, GAME_LOAD((unsigned int *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset), 0);
        }
    }
    player_index = 0;
    marker = render_player->markers;
    for (; player_index < 3; player_index++) {
        other_render_player = (SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[player_index]);
        if (other_render_player->visible == 0) continue;
        if (player_index == view_index) {
            if (state == 1 && view->timer < 0 && saved == 0 && render_player->mode != 3) continue;
            other_render_player->coordinate.coord.t[0] = 0;
            other_render_player->coordinate.coord.t[1] = 0;
            other_render_player->coordinate.coord.t[2] = 0;
        } else {
            if (render_mode == 0) continue;
            if (next_position != -1 && GAME_LOAD(other_render_player->progress)->status >= 0 && GAME_LOAD(other_render_player->progress)->position == next_position) continue;
            if (GAME_LOAD(render_player->progress)->limit > 0 && GAME_LOAD(other_render_player->progress)->position > GAME_LOAD(render_player->progress)->position) continue;
            other_render_player->coordinate.coord.t[0] = other_render_player->motion.x - motion->x;
            other_render_player->coordinate.coord.t[1] = other_render_player->motion.y - motion->y;
            other_render_player->coordinate.coord.t[2] = other_render_player->motion.z - motion->z;
        }
        Sbc2DrawTrail(ordering_table, GAME_LOAD(other_render_player->objects), &other_render_player->coordinate);
        Sbc2DrawPlayerObjects(ordering_table, other_render_player, player_index);
        if (next_mode == 0 && player_index != view_index && Sbc2TestPlayerVisibility(ordering_table, other_render_player, distance, -32) == 0) {
            SbcRenderMarker *entry;
            if (player_index <= view_index) entry = (SbcRenderMarker *)((char *)marker + player_index * 8);
            else entry = (SbcRenderMarker *)((char *)marker + (player_index - 1) * 8);
            value = PSYQ(ratan2)(other_render_player->motion.camera_x - motion->camera_x,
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
    GAME_FRAME(0x8005DE98, 0)
    TILE *tile = (TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));

    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->r0 = red;
    tile->g0 = green;
    tile->b0 = blue;
    tile->x0 = -clip->w / 2;
    tile->y0 = -clip->h / 2;
    tile->w = clip->w;
    tile->h = clip->h;
    ((GsOT_TAG *)tile)->p = GAME_LOAD(ordering_table->org)[0x7FF].p;
    GAME_LOAD(ordering_table->org)[0x7FF].p = (GameULong)tile;
    GAME_GLOBAL(gPacketCursor) = (PACKET *)(tile + 1);
}
// FUNCTION: SBC2.BIN:0x8005DF58
int Sbc2ResolvePlayerMode(int course_id, int player_mode)
{
    GAME_FRAME(0x8005DF58, 0)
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
    GAME_FRAME(0x8005DFFC, 0)
    int link_index;
    unsigned char *byte;
    int *word;
    int empty_entry;
    unsigned char fill;

    fill = 0x80;
    link_index = 7;
    byte = &GAME_GLOBAL(gSbc2SceneMarkers)[7];
    do {
        *byte-- = fill;
    } while (--link_index >= 0);
    empty_entry = -1;
    link_index = 19;
    GAME_GLOBAL(gSbc2SceneDrawCount) = 0;
    word = &GAME_LOAD(GAME_GLOBAL(gSbc2RunWorkspace))[19];
    do {
        *word-- = empty_entry;
    } while (--link_index >= 0);
    link_index = 0;
    PSYQ(GsSetLightMatrix)(&GAME_GLOBAL(gIdentityMatrix));
    GAME_GLOBAL(gSbc2HighlightedSceneIndex) = -1;
    do {
        int linked = GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[(int)selection].links[link_index];
        if (linked >= 0) {
            Sbc2TraverseSceneModels(ordering_table, view, position, linked, -1, 0, 1, 0, 0);
        }
        link_index++;
    } while (link_index < 3);
    GAME_GLOBAL(gSbc2HighlightedSceneIndex) = (int)selection;
    Sbc2TraverseSceneModels(ordering_table, view, position, (int)selection, -1, 0, GAME_GLOBAL(gSbc2SceneDepthLimit), near_depth, 2);
}

// FUNCTION: SBC2.BIN:0x8005E16C
void Sbc2TraverseSceneModels(GsOT *ordering_table, SbcRenderState *view_state, int *position, int entry_index,
                   int previous_entry_index, int depth, int depth_limit, int near_depth, int highlight_depth)
{
    GAME_FRAME(0x8005E16C, 2)
    SbcRenderLinks *node;
    int depth_shift;
    int saved_mode;
    int selection;
    int run_workspace_index;
    int *visited;
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    VECTOR direction;
    GAME_LOCAL(direction, 1)
    unsigned int attribute;
    unsigned int highlight;
    GsDOBJ2 *model_object;
    u_long *scratch;
    unsigned char *marker;
    int offset;
    int marker_depth;
    SbcRenderLinks *link;

    node = GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries)) + entry_index;
    depth_shift = 3;
    selection = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection;
    for (run_workspace_index = 0; run_workspace_index < GAME_GLOBAL(gSbc2SceneDrawCount); run_workspace_index++) {
        if (GAME_LOAD(GAME_GLOBAL(gSbc2RunWorkspace))[run_workspace_index] == entry_index) break;
    }
    if (run_workspace_index == GAME_GLOBAL(gSbc2SceneDrawCount)) {
        run_workspace_index = 0;
        if (depth < depth_limit) {
            marker_depth = depth + 1;
            GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->coord.t[0] -= position[0];
            GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->coord.t[1] -= position[1];
            GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->coord.t[2] -= position[2];
            GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->flg = 0;
            marker = &GAME_GLOBAL(gSbc2Riders)[0].character;
            offset = 0;
            do {
                if (*(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].active + offset) == entry_index) {
                    if (GAME_GLOBAL(gSbc2HighlightedSceneIndex) >= 0) {
                        GAME_GLOBAL(gSbc2SceneMarkers)[*marker] = depth;
                    } else {
                        GAME_GLOBAL(gSbc2SceneMarkers)[*marker] = marker_depth;
                    }
                }
                marker += 0x1288;
                run_workspace_index++;
                offset += 0x1288;
            } while (run_workspace_index < 8);
            if (near_depth < depth) {
                GAME_VAR(direction).vx = ((SbcRenderCameraView *)view_state)->target[0] - ((SbcRenderCameraView *)view_state)->origin[0];
                GAME_VAR(direction).vy = ((SbcRenderCameraView *)view_state)->target[1] - ((SbcRenderCameraView *)view_state)->origin[1];
                GAME_VAR(direction).vz = ((SbcRenderCameraView *)view_state)->target[2] - ((SbcRenderCameraView *)view_state)->origin[2];
                if (((SbcRenderCameraView *)view_state)->transform_enabled) {
                    PSYQ(PushMatrix)();
                    PSYQ(ApplyMatrixLV)(&((SbcRenderCameraView *)view_state)->transform, &GAME_VAR(direction), &GAME_VAR(direction));
                    PSYQ(PopMatrix)();
                }
                run_workspace_index = Sbc2TestViewPlane(0, &GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->coord, &GAME_VAR(direction));
            }
            if (run_workspace_index != 0 || depth <= near_depth) {
                offset = GAME_GLOBAL(gSbc2SceneDrawCount);
                visited = GAME_LOAD(GAME_GLOBAL(gSbc2RunWorkspace));
                GAME_GLOBAL(gSbc2SceneDrawCount) = offset + 1;
                visited[offset] = entry_index;
                if (depth < 2) {
                    PSYQ(GsScaleScreen)(&GAME_GLOBAL(gSbc2ScreenScale));
                    depth_shift += GAME_GLOBAL(gSbc2ObjectDepthShift);
                } else {
                    PSYQ(GsScaleScreen)(&GAME_GLOBAL(gSbc2SceneScreenScale));
                }
                PSYQ(GsGetLs)(GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2), &GAME_VAR(matrix));
                PSYQ(GsSetLsMatrix)(&GAME_VAR(matrix));
                highlight = (GAME_GLOBAL(gSbc2SpecialAttributesEnabled) != 0) << 3;
                attribute = highlight;
                if (depth <= highlight_depth) {
                    if (entry_index == GAME_GLOBAL(gSbc2HighlightedSceneIndex)) highlight |= 0x400;
                    else highlight |= 0x200;
                    attribute |= 0x200;
                }
                run_workspace_index = depth < 2;
                saved_mode = run_workspace_index;
                scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset);
                do {
                    model_object = GAME_LOAD(((SbcRenderObjectsView *)node)->objects[0]);
                } while (0);
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 8;
                    PSYQ(GsSortObject4)(model_object, ordering_table, depth_shift, scratch);
                    ordering_table->org -= 8;
                }
                scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset);
                model_object = GAME_LOAD(((SbcRenderObjectsView *)node)->objects[1]);
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 48;
                    switch (run_workspace_index) {
                    case 1:
                        Sbc2DrawModelPrimitives(model_object, ordering_table, depth_shift GAME_SCRATCH(scratch));
                        break;
                    case 0:
                        PSYQ(GsSortObject4)(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 48;
                }
                scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset);
                model_object = GAME_LOAD(((SbcRenderObjectsView *)node)->objects[2]);
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 8;
                    switch (run_workspace_index) {
                    case 1:
                        Sbc2DrawModelPrimitives(model_object, ordering_table, depth_shift GAME_SCRATCH(scratch));
                        break;
                    case 0:
                        PSYQ(GsSortObject4)(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 8;
                }
                scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset);
                model_object = GAME_LOAD(((SbcRenderObjectsView *)node)->objects[3]);
                if (model_object) {
                    model_object->attribute = highlight;
                    ordering_table->org += 32;
                    switch (run_workspace_index) {
                    case 1:
                        Sbc2DrawModelPrimitives(model_object, ordering_table, depth_shift GAME_SCRATCH(scratch));
                        break;
                    case 0:
                        PSYQ(GsSortObject4)(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 32;
                }
                scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset);
                model_object = GAME_LOAD(((SbcRenderObjectsView *)node)->objects[4]);
                if (model_object) {
                    model_object->attribute = attribute;
                    ordering_table->org += 8;
                    switch (saved_mode) {
                    case 1:
                        Sbc2DrawModelPrimitives(model_object, ordering_table, depth_shift GAME_SCRATCH(scratch));
                        break;
                    case 0:
                        PSYQ(GsSortObject4)(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 8;
                }
                scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset);
                model_object = GAME_LOAD(((SbcRenderObjectsView *)node)->base);
                if (model_object) {
                    model_object->attribute = highlight;
                    ordering_table->org += 24;
                    switch (run_workspace_index) {
                    case 1:
                        Sbc2DrawModelPrimitives(model_object, ordering_table, depth_shift GAME_SCRATCH(scratch));
                        break;
                    case 0:
                        PSYQ(GsSortObject4)(model_object, ordering_table, depth_shift, scratch);
                        break;
                    }
                    ordering_table->org -= 24;
                }
                Sbc2DrawCourseEffects(ordering_table, depth_shift, selection, entry_index);
            }
            GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->coord.t[0] += position[0];
            GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->coord.t[1] += position[1];
            GAME_LOAD(GAME_LOAD(((SbcRenderObjectsView *)node)->base)->coord2)->coord.t[2] += position[2];
        }
    }
    run_workspace_index = 0;
    if (depth < depth_limit - 1) {
        do {
            int next = node->links[run_workspace_index];
            if (next != previous_entry_index && next != -1 && GAME_GLOBAL(gSbc2SceneDrawCount) < 20) {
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
    GAME_FRAME(0x8005E8AC, 2)
    SbcRenderObjectView *render_object_view = (SbcRenderObjectView *)render_player;
    MATRIX local_screen;
    GAME_LOCAL(local_screen, 0)
    MATRIX local_world;
    GAME_LOCAL(local_world, 1)
    int object_index = 0;
    int object_count = render_object_view->object_count;
    GsDOBJ3 *objects = GAME_LOAD(render_object_view->objects);
    int forward = render_object_view->forward_order;
    int depth_shift = GAME_GLOBAL(gSbc2ObjectDepthShift) + 3;
    GsDOBJ3 *model_object;

    Sbc2ResetObjectCoordinates(render_object_view);
    for (; object_index < object_count; object_index++) {
        model_object = &objects[object_index];
        if (forward == 0) {
            int scale_index = object_count - 1;
            scale_index -= object_index;
            model_object = (GsDOBJ3 *)((char *)objects + scale_index * 24);
        }
        if (model_object->id != -1 && GAME_LOAD(model_object->pmd) != 0) {
            model_object->attribute = 0;
            PSYQ(GsGetLws)(GAME_LOAD(model_object->coord2), &GAME_VAR(local_world), &GAME_VAR(local_screen));
            PSYQ(GsSetLsMatrix)(&GAME_VAR(local_screen));
            PSYQ(GsSortObject3)(model_object, ordering_table, depth_shift);
        }
    }
    PSYQ(GsGetLs)(&render_object_view->coordinate, &GAME_VAR(local_screen));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(local_screen));
    ordering_table->org += 4;
    Sbc2DrawSurfaceMarker(ordering_table, render_object_view, depth_shift);
    ordering_table->org -= 4;
}

// FUNCTION: SBC2.BIN:0x8005E9FC
void Sbc2DrawCourseEffects(GsOT *ordering_table, int depth_shift, int selection, int variant_index)
{
    GAME_FRAME(0x8005E9FC, 0)
    int effect_trigger_index = 0;

    do {
        if (selection == GAME_GLOBAL(gSbc2EffectTriggers)[effect_trigger_index].selection && variant_index == GAME_GLOBAL(gSbc2EffectTriggers)[effect_trigger_index].index) {
            switch (selection) {
            case 2:
                GAME_GLOBAL(gPacketCursor) = Sbc2DrawCourseQuad(ordering_table, (short)GAME_GLOBAL(gSbc2CourseEffectIndex), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), depth_shift);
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
        Sbc2CycleTextureFrames(GAME_GLOBAL(gSbc2CourseTextureData));
    }
}

// FUNCTION: SBC2.BIN:0x8005EB34
void Sbc2DrawPlayerEffects(GsOT *ordering_table, SbcRenderPlayer *render_player)
{
    GAME_FRAME(0x8005EB34, 0)
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int depth_shift = GAME_GLOBAL(gSbc2ObjectDepthShift) + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)render_player + 0x28);
    int effect_mode = motion->mode;
    int *position = &motion->x;

    switch (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection) {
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
    if ((unsigned int)(GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->mode - 1) < 2 && kind >= 0) {
        ordering_table->org += offset;
        Sbc2DrawEffectObject(ordering_table, kind, (short)flags >> 15, (short)GAME_GLOBAL(gSbc2CourseEffectIndex),
                      position, depth_shift, GAME_LOAD((void *)(GAME_GLOBAL(gSbc2ScratchOffset) * 4 + 0x1F800000)));
        ordering_table->org -= offset;
    }
}

// FUNCTION: SBC2.BIN:0x8005EC74
int Sbc2TestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
{
    GAME_FRAME(0x8005EC74, 0)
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
    GAME_FRAME(0x8005EDE0, 0)
    int mode = turn_player->mode;
    int boost_enabled = turn_player->parameter;
    int active = -(turn_player->state == 0);
    int angle;

    angle = PSYQ(ratan2)(-turn_player->direction_x, -turn_player->direction_z) - turn_player->heading;
    angle = (angle << 20) >> 20;
    switch (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection) {
    case 3:
    case 5:
    case 9:
        if (turn_player->status == -1 && active == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)((unsigned short)GAME_LOAD(turn_player->view)->state - 3) < 2) {
        active = 0;
    }
    Sbc2UpdateSpatialSound(amount, (short)angle, active, mode, boost_enabled);
}

// FUNCTION: SBC2.BIN:0x8005EEFC
void Sbc2DrawRunHud(GsOT *ordering_table, SbcRenderPlayer *render_player, int current_mode, int next_mode)
{
    GAME_FRAME(0x8005EEFC, 0)
    int inactive = -(current_mode != next_mode);
    SbcHudCounters *counters = &((SbcHudPlayerView *)render_player)->counters;
    int state = GAME_LOAD(render_player->view)->state;
    unsigned short flags = ((SbcHudPlayerView *)render_player)->flags;
    char *motion = (char *)render_player + 0x734;
    int amount;
    int rotation;
    unsigned char behind;

    if (state == 1 || GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->mode == 6) {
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
        Sbc2DrawHudGauge(ordering_table, Sbc2GetPlayerResultValue(), GAME_GLOBAL(gLoadingDisplayData).value_14 + 1, 0, 0);
    }
}

// FUNCTION: SBC2.BIN:0x8005F180
void Sbc2DrawPlayerHud(GsOT *ordering_table, SbcInitPlayer *init_player, int current_mode, int next_mode)
{
    GAME_FRAME(0x8005F180, 0)
    int inactive = -(current_mode != next_mode);
    SbcHudPlayerView *hud = (SbcHudPlayerView *)init_player;

    Sbc2DrawAnimatedBanner(ordering_table, &hud->counters.word_00, inactive);
    Sbc2DrawAnnouncement(ordering_table, 1, &hud->counters.unknown_0c[3], inactive, 0);
    Sbc2DrawMenuTransition(ordering_table, &hud->counters.unknown_24[0], inactive);
    if (next_mode != 3) {
        if (hud->counters.unknown_48 >= 0) {
            Sbc2DrawHudDigits(ordering_table, hud->counters.unknown_48, 0, 0);
        }
        Sbc2DrawCourseProgress(ordering_table, &GAME_GLOBAL(gSbc2Riders)[0].active);
    } else {
        if (GAME_GLOBAL(gSbc2GameplayMode) >= 8) return;
        if (GAME_GLOBAL(gSbc2GameplayMode) < 6) return;
        Sbc2DrawConditionalHudIcon(ordering_table, inactive);
    }
}

// FUNCTION: SBC2.BIN:0x8005F26C
int Sbc2GetPlayerResultValue(void)
{
    GAME_FRAME(0x8005F26C, 0)
    return ((SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->value_4924;
}

// FUNCTION: SBC2.BIN:0x8005FC9C
void Sbc2InitializePlayerHud(int hud_mode, unsigned int flags)
{
    GAME_FRAME(0x8005FC9C, 0)
    int player_index = 0;
    int zero = 0;
    GsOT * GAME_PTR *ordering_tables = GAME_GLOBAL(gSbc2ActiveOrderingTable);
    SbcHeadingPlayerView *heading_player_view;
    unsigned int active;

    for (; player_index < 3; player_index++) {
        heading_player_view = (SbcHeadingPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[player_index]);
        active = 0;
        if (player_index == 0 && hud_mode == 2) {
            active = flags & -(unsigned int)(GAME_LOAD(heading_player_view->view)->state != 3);
        }
        heading_player_view->heading = Sbc2DrawDistanceIndicator(GAME_LOAD(*ordering_tables), heading_player_view, active, zero, zero);
    }
}

// FUNCTION: SBC2.BIN:0x8005FD70
int Sbc2CalculateRunScore(int course_index, int base_score, int elapsed, int penalty)
{
    GAME_FRAME(0x8005FD70, 0)
    int run_score;

    base_score += 2500;
    base_score += (GAME_GLOBAL(gSbc2CourseTargetTimes)[course_index] - elapsed) / 20;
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
    GAME_FRAME(0x800601F0, 0)
    setup_state->values = setup_source->values;
    setup_state->word_0c = setup_source->word_0c;
    setup_state->value = setup_source->value;
    setup_state->link = GAME_LOAD(setup_source->link);
    GAME_LOAD(setup_state->link)->value = setup_state->value;
    GAME_LOAD(setup_state->link)->progress = progress;
}

// FUNCTION: SBC2.BIN:0x8006023C
int Sbc2UpdateScoreCommentary(int score, int score_value)
{
    GAME_FRAME(0x8006023C, 0)
    int player_index = 0;
    int position = GAME_LOAD(((SbcResultPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->progress)->position;
    SbcResultPlayerView *result_player_view;
    int result;
    int previous;
    unsigned char command;
    unsigned int random;

    do {
        result_player_view = (SbcResultPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[player_index]);
        result = result_player_view->result;
        previous = result_player_view->previous_result;
        if (result < 4) {
            result_player_view->result_values[result] = score_value;
            if (result_player_view->value_4924 == 1) {
                GAME_GLOBAL(gSbc2CommentaryScores)[result] = score_value;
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
                    score += GAME_LOAD(GAME_GLOBAL(gSbc2CourseValues))[result - 1];
                    random = PSYQ(rand)();
                    command = 0x1A;
                    if (random & 1) command = 0x19;
                    QueueVoiceCommand(command);
                    if (position == 1) {
                        random = PSYQ(rand)();
                        command = 0x1C;
                        if (random & 1) command = 0x1B;
                        QueueVoiceCommand(command);
                    }
                    if (position >= 7) {
                        random = PSYQ(rand)();
                        command = 0x1E;
                        if (random & 1) command = 0x1D;
                        QueueVoiceCommand(command);
                    }
                } else {
                    GAME_GLOBAL(gSbc2CommentaryState) = 5;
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
    GAME_FRAME(0x80060D80, 0)
    int selected = -1;
    int distance = 0x40;
    int best_position = 8;
    int position = GAME_LOAD(((SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->progress)->position;
    int racer_index = 0;
    int offset = 0;
    unsigned int id;
    int racer_position;
    SbcRouteProgress *progress;

    do {
        id = *(unsigned char *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].character + offset);
        if (*(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].unknown_66 + offset) <= 0 &&
            id != excluded_a && id != excluded_b && GAME_GLOBAL(gSbc2SceneMarkers)[id] <= distance) {
            racer_position = *(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].variant + offset);
            if (GAME_GLOBAL(gSbc2SceneMarkers)[id] == distance) {
                if (position >= racer_position) {
                    if (best_position < position && racer_position < best_position) goto skip;
                } else {
                    if (best_position < racer_position || best_position < position) goto skip;
                }
            }
            distance = GAME_GLOBAL(gSbc2SceneMarkers)[id];
            best_position = racer_position;
            selected = racer_index;
        }
    skip:
        racer_index++;
        offset += 0x1288;
    } while (racer_index < 8);
    if (selected < 0) return;
    progress = (SbcRouteProgress *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].active + selected * 0x1288);
    if ((SbcRouteProgress *)GAME_LOAD(render_player->progress) != progress) {
        Sbc2InitializeRiderState(render_player, progress, -1, -1);
    }
}

// FUNCTION: SBC2.BIN:0x80060EB4
void Sbc2AdvanceNearbyRacer(SbcRenderPlayer *render_player, unsigned int excluded_a,
                   unsigned int excluded_b, int search_mode)
{
    GAME_FRAME(0x80060EB4, 0)
    int selected = -1;
    int position = GAME_LOAD(((SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->progress)->position;
    int node = ((SbcRouteProgress *)GAME_LOAD(((SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->progress))->node;
    SbcRouteDefaults defaults = GAME_GLOBAL(gSbc2RouteDefaults);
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
    else distance = ((SbcRouteProgress *)GAME_LOAD(render_player->progress))->range;
    racer_index = 0;
    offset = 0;
    do {
        id = *(unsigned char *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].character + offset);
        if (*(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].unknown_66 + offset) < 0 &&
            id != excluded_a && id != excluded_b) {
            if (search_mode == 0) {
                value = GAME_GLOBAL(gSbc2SceneMarkers)[id] <= distance ? -1 : 0;
            } else {
                value = *(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].active + offset) - node;
                if (value < 0) comparison = -value;
                else comparison = value;
                value = (int)comparison <= distance ? -1 : 0;
            }
            comparison = -1;
            if (value == comparison) {
                value = *(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].variant + offset);
                if (GAME_GLOBAL(gSbc2SceneMarkers)[id] == distance) {
                    if (position >= value) {
                        if (best_position < position && value < best_position) goto skip;
                    } else {
                        if (best_position < value || best_position < position) goto skip;
                    }
                }
                distance = GAME_GLOBAL(gSbc2SceneMarkers)[id];
                best_position = value;
                selected = racer_index;
            }
        }
    skip:
        racer_index++;
        offset += 0x1288;
    } while (racer_index < 8);
    if (selected < 0) return;
    progress = (SbcRouteProgress *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].active + selected * 0x1288);
    if ((SbcRouteProgress *)GAME_LOAD(render_player->progress) == progress) return;
    if (progress->position > position) {
        value = progress->node;
        for (racer_index = 0; racer_index < GAME_GLOBAL(gSbc2RouteTransitionCount); racer_index++) {
            transition = GAME_LOAD(GAME_GLOBAL(gSbc2RouteTransitions)) + racer_index;
            if (value == transition->node) {
                value = transition->alternate;
                if (value < 0 || progress->branch == 0) value = transition->next;
                break;
            }
        }
        if (racer_index >= GAME_GLOBAL(gSbc2RouteTransitionCount)) value++;
        progress->node = value;
    }
    if ((unsigned int)((unsigned short)GAME_LOAD(render_player->view)->state - 3) >= 2) {
        Sbc2InitializeRiderState(render_player, progress, -1, -1);
    }
}

// FUNCTION: SBC2.BIN:0x80061130
void Sbc2UpdateRaceResults(int race_mode)
{
    GAME_FRAME(0x80061130, 0)
    int position = GAME_GLOBAL(gSbc2Riders)[0].variant;
    int waiting = -1;
    int result = ((SbcResultPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->result_values[3];
    int racer_index;
    int value;
    int offset;

    do {
        if (GAME_GLOBAL(gSbc2RunTimer) >= 0) GAME_GLOBAL(gSbc2RunTimer)++;
        Sbc2UpdateNearbyRacers(0, -1);
        racer_index = 0;
        offset = 0;
        for (; racer_index < 8; racer_index++, offset += 0x1288) {
            if (racer_index != 0 && *(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].unknown_66 + offset) <= 0) break;
        }
        if (racer_index >= 8) waiting = 0;
    } while (waiting != 0);

    if (race_mode != 5) result = -1;
    racer_index = 0;
    race_mode = 0;
next_result:
    {
        SbcRenderProgress *progress = GAME_LOAD((SbcRenderProgress *)((int)&GAME_GLOBAL(gSbc2Riders)[0].active + race_mode));
        waiting = *((unsigned char *)progress + 3);
        if (racer_index == 0) value = result;
        else value = Sbc2SimulateRacerProgress(progress, position, result);
        race_mode += 0x1288;
        racer_index++;
        {
            int *record = (int *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + waiting * 42;
            record[39] = value;
        }
    }
    if (racer_index < 8) goto next_result;
}

// FUNCTION: SBC2.BIN:0x80061274
int Sbc2SimulateRacerProgress(SbcRenderProgress *progress, int position, int previous)
{
    GAME_FRAME(0x80061274, 0)
    int range = 1000;
    int limit = progress->limit;
    int current_position = progress->position;
    int result;

    if (limit > 0) {
        result = limit * 33;
        range = 33;
        if (result != previous) result += PSYQ(rand)() % range;
    }
    else {
        if (previous != -1) {
            result = previous + ((current_position - position) << 1) * range;
        }
        else {
            result = ((SbcResultProgress *)progress)->result;
        }
        result += PSYQ(rand)() % (range * 2) - range;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80061364
void Sbc2WaitForRaceResults(void)
{
    GAME_FRAME(0x80061364, 0)
    while (Sbc2UpdateNearbyRacers(0, -1), GAME_GLOBAL(gSbc2Riders)[0].option != 180) {
        if (GAME_GLOBAL(gSbc2RunTimer) >= 0) {
            GAME_GLOBAL(gSbc2RunTimer)++;
        }
    }
}

// FUNCTION: SBC2.BIN:0x800613D0
int Sbc2ComputeRaceRank(short *output)
{
    GAME_FRAME(0x800613D0, 4)
    int totals[8];
    GAME_LOCAL(totals, 0)
    int remaining[8];
    GAME_LOCAL(remaining, 1)
    int order[8];
    GAME_LOCAL(order, 2)
    int ranks[8];
    GAME_LOCAL(ranks, 3)
    int place;
    int total_index, remaining_index;
    int rank;
    int best, selected;
    int count = ((SbcScoreSelectionView *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))->count;
    int player_index = ((SbcScoreSelectionView *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))->player;
    SbcScoreRecord *records = (SbcScoreRecord *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings));

    for (total_index = 0; total_index < 8; total_index++) {
        GAME_VAR(totals)[total_index] = 0;
        for (remaining_index = 0; remaining_index < count; remaining_index++) {
            if ((place = records[total_index].places[remaining_index]) >= 0) GAME_VAR(totals)[total_index] += GAME_GLOBAL(gCourseScoreThresholds)[place];
        }
        GAME_VAR(remaining)[total_index] = GAME_VAR(totals)[total_index];
    }
    {
        place = GAME_VAR(remaining)[player_index];
        rank = 0;
        for (total_index = 0; total_index < 8; total_index++) {
            if (total_index != player_index && place < GAME_VAR(remaining)[total_index]) rank++;
        }
    }
    for (total_index = 0; total_index < 7; total_index++) {
        best = -1;
        selected = -1;
        for (remaining_index = 0; remaining_index < 8; remaining_index++) {
            if (remaining_index != player_index && best < GAME_VAR(remaining)[remaining_index]) {
                best = GAME_VAR(remaining)[remaining_index];
                selected = remaining_index;
            }
        }
        GAME_VAR(order)[total_index] = selected;
        GAME_VAR(ranks)[selected] = total_index;
        GAME_VAR(remaining)[selected] = -2;
    }
    GAME_VAR(order)[7] = player_index;
    GAME_VAR(ranks)[player_index] = 7;
    total_index = 0;
    if (rank < 3) {
        short *slot = GAME_LOAD((short *)((rank << 1) + (int)output));
        int next = 0;
        for (; total_index < 3; total_index++, output++) {
            if (total_index == rank) *slot = player_index;
            else *output = GAME_VAR(order)[next++];
        }
    } else {
        int next_2 = 0;
        for (; total_index < 3; total_index++, output++) *output = GAME_VAR(order)[next_2++];
    }
    return rank;
}

// FUNCTION: SBC2.BIN:0x800615B0
int Sbc2RunRaceResults(int position, void *result_workspace, void *result_data)
{
    GAME_FRAME(0x800615B0, 1)
    SbcResultSounds sounds = GAME_GLOBAL(gSbc2ResultSounds);
    GAME_COPY(sounds, 0)
    int limit = ((SbcScoreSelectionView *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))->count - 1;
    int player_index = ((SbcScoreSelectionView *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))->player;
    int result = 2;
    int action;
    int group;
    int offset;
    int player_index_2;
    int empty;

    if (GAME_GLOBAL(gSbc2CommentaryState) != 3) {
        Sbc2LoadSoundBanks(0x27, 0x28);
        PlayPitchedSample(0xB9C, 0x800000, 2, 0xC0);
        Sbc2UpdateRaceResults(GAME_GLOBAL(gSbc2CommentaryState));
        Sbc2BuildResultRankings(result_workspace, result_data, GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)), player_index);
        action = Sbc2RunResultScreen(1, GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)), player_index, position, result_workspace, result_data);
        if (*GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) >= limit) {
            group = GAME_GLOBAL(gSbc2Riders)[0].variant - 1;
            if (position < 0 || (GAME_GLOBAL(gSbc2CommentaryState) == 5 && position >= group)) result = 12;
        }
        if (result != 12) {
            PSYQ(SpuSetKey)(0, 0x800000);
            Sbc2LoadSoundBanks(0x27, 0x28);
        }
    } else action = -1;

    switch (action) {
    case 0:
        Sbc2LoadSoundBanks(0x1B, GAME_VAR(sounds).values[player_index]);
        result = 1;
        break;
    case 1:
        result = 10;
        break;
    case 3:
        group = *GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) / 3;
        result = 11;
        if (group > 2) group = 2;
        group *= 3;
        empty = -1;
        offset = 0;
        ((SbcResetView *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)))->counter = group - 1;
        ((SbcResetView *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)))->status = 0;
        for (; offset < 0x540; offset += 0xA8) {
            int player_offset;
            ((SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset))->record.count = 0;
            for (player_index_2 = 0, player_offset = offset; player_index_2 < 2; player_index_2++, player_offset += 0x44) {
                ((SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset))->record.player_indices[player_index_2] = empty;
                ((SbcResetPlayer *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + player_offset + 0x12))->active = 0;
                ((SbcResetPlayer *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + player_offset + 0x12))->pending = 0;
            }
            ((SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset))->record.unknown_8e = 0;
            ((SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset))->record.unknown_90 = 0;
            for (player_index_2 = group; player_index_2 < 10; player_index_2++)
                ((SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset))->record.entries[player_index_2] = empty;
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
    player_index_2 = Sbc2ComputeRaceRank(GAME_GLOBAL(gSbc2AssetSelection));
    ((SbcResetView *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)))->unknown_08 = player_index_2;
    return result;
}

// FUNCTION: SBC2.BIN:0x800618C0
void Sbc2ClearPlayerRecords(void)
{
    GAME_FRAME(0x800618C0, 0)
    int offset;
    int player_index;
    int player_offset;
    char *cursor;
    int empty;

    empty = -1;
    {
        int *state = (int *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings));
        state[0] = 0;
        state[1] = 0;
    }
    offset = 0;
    do {
        player_index = 0;
        *(short *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset + 0xC) = 0;
        player_offset = offset;
        do {
            SbcResetView *reset_view = (SbcResetView *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings));
            SbcResetView *reset_view_2 = (SbcResetView *)((char *)reset_view + offset);
            SbcResetView *player = reset_view;
            reset_view_2->record.player_indices[player_index] = empty;
            player = (SbcResetView *)((char *)player + player_offset);
            player->record.players[0].active = 0;
            player_index++;
            *((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + player_offset + 0x34) = 0;
            player_offset += 0x44;
        } while (player_index < 2);
        player_index = 9;
        cursor = (char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset + 0x12;
        *(short *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset + 0x9A) = 0;
        *(int *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset + 0x9C) = 0;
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
    GAME_FRAME(0x80061974, 0)
    AcquireSoundFlag();
    PauseCdAudio();
    PSYQ(SpuSetKey)(0, 0x780FF);
}

// FUNCTION: SBC2.BIN:0x800619AC
void Sbc2ResumeGameplayAudio(void)
{
    GAME_FRAME(0x800619AC, 0)
    int selected;

    ReleaseSoundFlag();
    selected = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course;
    if (selected >= 0) {
        ResumeCdAudio(selected, 2);
    }
}

// FUNCTION: SBC2.BIN:0x800619F0
void Sbc2RestorePlayerData(unsigned char *source)
{
    GAME_FRAME(0x800619F0, 0)
    SbcRenderPlayer *render_player = (SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]);
    int source_index;

    for (source_index = 0; source_index < 4; source_index++) {
        unsigned char *destination = (unsigned char *)render_player + source_index;
        destination[0xCCC] = source[source_index];
    }
    Sbc2SavePlaybackRecord(render_player);
}

// FUNCTION: SBC2.BIN:0x80061A38
void Sbc2InitializeMotionState(BpMotionState *motion_state, short motion_mode, int heading, int x, int y, int z)
{
    GAME_FRAME(0x80061A38, 0)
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
    PSYQ(ReadGeomOffset)(&GAME_GLOBAL(gSbc2GeomOffsetX), &GAME_GLOBAL(gSbc2GeomOffsetY));
}

// FUNCTION: SBC2.BIN:0x80061B58
void Sbc2ResetViewTimer(SbcRenderPlayer *render_player)
{
    GAME_FRAME(0x80061B58, 0)
    SbcRenderState *view = GAME_LOAD(render_player->view);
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
    GAME_FRAME(0x80061BC4, 0)
    SbcCameraSetup *camera = (SbcCameraSetup *)GAME_LOAD(render_player->view);
    int active = -(*(signed char *)&render_player->unknown_4926 < 1);

    switch (camera_state) {
    case 5: {
        VECTOR *position = (VECTOR *)&render_player->unknown_000[4];

        camera = (SbcCameraSetup *)GAME_LOAD(render_player->view);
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
            PSYQ(GsSetProjection)(camera->projection);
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
            PSYQ(GsSetProjection)(camera->projection);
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
            PSYQ(GsSetProjection)(camera->projection);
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
            PSYQ(GsSetProjection)(camera->projection);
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
            PSYQ(GsSetProjection)(camera->projection);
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
            PSYQ(GsSetProjection)(camera->projection);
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
            PSYQ(GsSetProjection)(camera->projection);
        }
        camera->state = 4;
        break;
    }
}

// FUNCTION: SBC2.BIN:0x80061E5C
void Sbc2PushPositionSample(BpMotionState *motion_state, int *position)
{
    GAME_FRAME(0x80061E5C, 0)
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
    GAME_FRAME(0x80061EA8, 0)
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
    GAME_FRAME(0x80062098, 1)
    SbcBoardState *board_state = GAME_LOAD(board_player->board);
    unsigned int pitch = (unsigned short)board_state->pitch;
    int heading = board_state->heading;
    short *history = GAME_LOAD(board_state->angle_buffer);
    int position[3];
    GAME_LOCAL(position, 0)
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
        GAME_VAR(position)[0] = board_player->position[0] - point->x;
        GAME_VAR(position)[1] = board_player->position[1] - point->y;
        GAME_VAR(position)[2] = board_player->position[2] - point->z;
        Sbc2RotateLongVector(GAME_VAR(position), GAME_VAR(position));
        denominator = Sbc2GetPlanarLength((short)GAME_VAR(position)[0], (short)GAME_VAR(position)[2]);
        if (GAME_VAR(position)[2] > 0) {
            denominator = -denominator;
        }
        if (denominator != 0) {
            angle.value = GAME_VAR(position)[1];
            angle.bits = angle.value << 12;
            angle.value = PSYQ(catan)(angle.value / denominator);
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
    board_state->coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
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
    PSYQ(RotMatrixX)(sample, matrix);
    PSYQ(RotMatrixY)(heading - board_player->secondary_heading, matrix);
    PSYQ(RotMatrixX)(board_player->secondary_pitch, matrix);
    PSYQ(RotMatrixY)(board_player->secondary_heading, matrix);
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
    GAME_FRAME(0x800626C4, 1)
    BpMotionState *motion_state = GAME_LOAD(motion_player->motion);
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
    GAME_LOCAL(difference, 0)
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
        length = PSYQ(SquareRoot0)(length + delta * delta);
        if (length >= 11) {
            length = PSYQ(ratan2)(current_motion_sample->y - previous_motion_sample->y, length);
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
        GAME_VAR(difference)[0] = current_motion_sample->x - position[0];
        GAME_VAR(difference)[1] = current_motion_sample->y - position[1];
        GAME_VAR(difference)[2] = current_motion_sample->z - position[2];
        if (motion_player->progress < progress) {
            angle = PSYQ(ratan2)(GAME_VAR(difference)[0], GAME_VAR(difference)[2]);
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
    transform->coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    angle = ((short)pitch << 12) / 3600;
    PSYQ(RotMatrixX)(angle, &transform->coordinate.coord);
    PSYQ(RotMatrixY)(yaw, &transform->coordinate.coord);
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
    GAME_FRAME(0x80062A50, 1)
    BpMotionState *motion_state = GAME_LOAD(motion_player->motion);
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
    GAME_LOCAL(difference, 0)
    BpMotionTransform *transform;

    if (motion_player->reverse) {
        input = -input;
    }
    angle = (input * 3600) >> 12;
    pitch = Sbc2SmoothMotionAngle(motion_state, angle, (short)pitch);
    other = motion_state->selected + 1;
    current_motion_sample = motion_state->samples;
    if (other < 4) current_motion_sample += other;
    GAME_VAR(difference)[0] = current_motion_sample->x - position[0];
    GAME_VAR(difference)[1] = current_motion_sample->y - position[1];
    GAME_VAR(difference)[2] = current_motion_sample->z - position[2];
    if (motion_player->progress < progress) {
        angle = PSYQ(ratan2)(GAME_VAR(difference)[0], GAME_VAR(difference)[2]);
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
    ((BpMotionTransform *)motion_state)->coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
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
    PSYQ(RotMatrixX)(angle, &transform->coordinate.coord);
    PSYQ(RotMatrixY)(yaw, &transform->coordinate.coord);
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
    GAME_FRAME(0x80062CE8, 0)
    BpMotionTransform *transform = (BpMotionTransform *)GAME_LOAD(motion_player->motion);
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - motion_player->position[0];
    transform->coordinate.coord.t[1] = position[1] - motion_player->position[1] - GAME_LOAD(motion_player->motion)->height;
    z = position[2];
    player_z = motion_player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: SBC2.BIN:0x80062D34
void Sbc2SetAlternatePlayerRelativeTranslation(Sbc2MotionPlayer *motion_player, int *position)
{
    GAME_FRAME(0x80062D34, 0)
    BpMotionTransform *transform = (BpMotionTransform *)GAME_LOAD(motion_player->motion);
    int z;
    int player_z;

    transform->coordinate.coord.t[0] = position[0] - motion_player->position[0];
    transform->coordinate.coord.t[1] = position[1] - motion_player->position[1] - GAME_LOAD(motion_player->motion)->height;
    z = position[2];
    player_z = motion_player->position[2];
    transform->coordinate.super = 0;
    transform->coordinate.flg = 0;
    transform->coordinate.coord.t[2] = z - player_z;
}

// FUNCTION: SBC2.BIN:0x80062D80
void Sbc2SetPlayerRelativeView(Sbc2MotionPlayer *motion_player, int *position)
{
    GAME_FRAME(0x80062D80, 0)
    BpCameraState *camera = (BpCameraState *)GAME_LOAD(motion_player->motion);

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
    GAME_FRAME(0x80062E04, 0)
    BpPoseState *pose_state = (BpPoseState *)GAME_LOAD(motion_player->motion);
    GsCOORDINATE2 *coordinate = &pose_state->transform.coordinate;

    coordinate->coord = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixX)(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    pose_state->saved_height = motion_player->height;
}

// FUNCTION: SBC2.BIN:0x80062EA4
void Sbc2ResetPlayerPose(Sbc2PosePlayer *pose_player)
{
    GAME_FRAME(0x80062EA4, 1)
    VECTOR position;
    VECTOR rotation;
    GAME_LOCAL(rotation, 0)
    BpPoseState *pose_state = (BpPoseState *)GAME_LOAD(pose_player->player.motion);
    int amount = GAME_LOAD(pose_player->pose)->amount;
    short *height = &pose_player->player.height;
    int threshold = 70;
    int delta;
    int angle;
    int limit;
    GsCOORDINATE2 *coordinate;

    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(rotation), 0, sizeof(GAME_VAR(rotation)));
    GAME_VAR(rotation).vx = 0;
    GAME_VAR(rotation).vy = -pose_state->height;
    GAME_VAR(rotation).vz = 0;
    position = GAME_VAR(rotation);
    GAME_VAR(rotation) = GAME_GLOBAL(gSbc2DefaultPoseRotation);
    pose_state->transform.coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    coordinate = &pose_state->transform.coordinate;
    if (amount > threshold) {
        delta = amount - 70;
        angle = 100;
        angle *= delta;
        position.vy -= angle;
        angle = 17;
        GAME_VAR(rotation).vz = delta * angle;
    } else {
        angle = 3072;
        angle = ((threshold - amount) * angle) / threshold;
        limit = 1024;
        if (angle < 1025) limit = angle;
        GAME_VAR(rotation).vx -= limit;
    }
    PSYQ(RotMatrixZ)(GAME_VAR(rotation).vz, &coordinate->coord);
    PSYQ(RotMatrixX)(GAME_VAR(rotation).vx, &coordinate->coord);
    coordinate->coord.t[0] = position.vx;
    coordinate->coord.t[1] = position.vy;
    coordinate->coord.t[2] = position.vz;
    coordinate->super = 0;
    coordinate->flg = 0;
    pose_state->transform.rotation.vx = GAME_VAR(rotation).vx;
    pose_state->transform.rotation.vy = GAME_VAR(rotation).vy;
    pose_state->transform.rotation.vz = GAME_VAR(rotation).vz;
    ((SbcCameraSetup *)pose_state)->view.rz = 0;
    pose_state->saved_height = *height;
}

// FUNCTION: SBC2.BIN:0x800630CC
int Sbc2UpdatePlayerCamera(SbcRenderPlayer *render_player, int frozen)
{
    GAME_FRAME(0x800630CC, 0)
    SbcCameraSetup *camera = (SbcCameraSetup *)GAME_LOAD(render_player->view);
    int next = ((BpPlayerReset *)render_player)->value_0742;
    int current = ((BpPlayerReset *)render_player)->value_0740;
    int mode = camera->state;
    int result = 0;
    int adjusted_yaw, work, action;

    if (GAME_LOAD(render_player->progress)->status >= 0) {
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
            BpPoseState *pose = (BpPoseState *)GAME_LOAD(render_player->view);

            pose->transform.coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
            PSYQ(RotMatrixX)(0x400, &pose->transform.coordinate.coord);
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
            adjusted_yaw = PSYQ(SquareRoot12)(work + adjusted_yaw * adjusted_yaw);
            Sbc2UpdateTrackingPose((Sbc2MotionPlayer *)render_player, adjusted_yaw * 36 / 10 * 17 / 11, frozen);
            ((SbcBoardState *)camera)->word_190 = 0;
            break;
        case 6:
            adjusted_yaw = ((BpPlayerReset *)render_player)->word_48f0 >> 6;
            work = adjusted_yaw * adjusted_yaw;

            adjusted_yaw = ((BpPlayerReset *)render_player)->word_48f8 >> 6;
            adjusted_yaw = PSYQ(SquareRoot12)(work + adjusted_yaw * adjusted_yaw);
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
    GAME_RAM(camera->view.super)->flg = 0;
    PSYQ(GsSetRefView2L)(&camera->view);
    camera->view.rz = adjusted_yaw;
    return result;
}

// FUNCTION: SBC2.BIN:0x8006355C
void Sbc2ApplySurfaceDisplacement(Sbc2SurfaceMotionPlayer *surface_motion_player)
{
    GAME_FRAME(0x8006355C, 2)
    VECTOR projected;
    GAME_LOCAL(projected, 0)
    BpSurfaceState original;
    BpSurfaceState moved;
    GAME_LOCAL(moved, 1)
    VECTOR delta;
    int damping = surface_motion_player->damping;
    int surface_mode = surface_motion_player->previous.mode;
    int alternate = surface_motion_player->query.word_18;

    switch (surface_mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = GAME_GLOBAL(gSbc2AlternateSurfaceForceY);
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (surface_motion_player->vertical_speed > 0xA000)
            delta.vy = GAME_GLOBAL(gSbc2SurfaceForceY);
        else
            delta.vy = GAME_GLOBAL(gSbc2SlowSurfaceForceY);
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
        GAME_VAR(moved).kind = 0;
        GAME_VAR(moved).x = 0;
        GAME_VAR(moved).y = 0x800;
        GAME_VAR(moved).z = 0;
        GAME_VAR(moved).surface = -1;
        GAME_VAR(moved).mode = 2;
        GAME_VAR(moved).height = 0;
        GAME_VAR(moved).word_18 = 0;
        GAME_VAR(moved).word_54 = 0;
        GAME_VAR(moved).word_50 = 0;
        if (alternate == 0)
            original = surface_motion_player->previous;
        else
            original = surface_motion_player->query;
        GAME_VAR(moved) = original;
        GAME_VAR(moved).x += delta.vx;
        GAME_VAR(moved).y += delta.vy;
        GAME_VAR(moved).z += delta.vz;
        if (original.height - GAME_VAR(moved).y < 0) {
            Sbc2GetSurfacePosition(&GAME_VAR(moved), &GAME_VAR(projected));
            delta.vx = GAME_VAR(projected).vx - original.x;
            delta.vy = GAME_VAR(projected).vy - original.y;
            delta.vz = GAME_VAR(projected).vz - original.z;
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
    GAME_FRAME(0x80063918, 0)
    int step = 98;
    int limit = speed_player->speed_limit;
    int damping = speed_player->damping;
    int percent = GAME_LOAD(speed_player->scale)->percent;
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
    speed = PSYQ(SquareRoot12)(speed + remaining_ticks * remaining_ticks);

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
    GAME_FRAME(0x80063B88, 0)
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
    speed = PSYQ(SquareRoot12)(speed);
    angle = PSYQ(ratan2)(-x, -z);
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

    x = -(speed * PSYQ(rsin)(angle));
    z = -(speed * PSYQ(rcos)(angle));
    turn_player->direction_x = x >> 12;
    turn_player->direction_z = z >> 12;
    return -(distance < 0x400);
}

// FUNCTION: SBC2.BIN:0x80063D3C
unsigned int Sbc2GetPlayerSlope(Sbc2MotionHistoryPlayer *motion_history_player)
{
    GAME_FRAME(0x80063D3C, 0)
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
    history_a = GAME_LOAD(motion_history_player->motion)->history_a;
    history_b = GAME_LOAD(motion_history_player->motion)->history_b;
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
    GAME_FRAME(0x80063EA4, 0)
    int force;

    if (alternate)
        force = -GAME_GLOBAL(gSbc2AlternateAcceleration);
    else
        force = -GAME_GLOBAL(gSbc2BaseAcceleration);

    force *= *(int *)GAME_LOAD(speed_player->scale)->unknown_00 >> 6;
    speed_player->acceleration.vy += force / 64;
}

// FUNCTION: SBC2.BIN:0x80063F08
void Sbc2ApplyDirectionalForce(Sbc2ForcePlayer *force_player, int direction)
{
    GAME_FRAME(0x80063F08, 1)
    SVECTOR delta;
    GAME_LOCAL(delta, 0)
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

    GAME_VAR(delta).vx = x;
    GAME_VAR(delta).vy = 0;
    GAME_VAR(delta).vz = z;
    Sbc2RotateShortVector(&GAME_VAR(delta), &GAME_VAR(delta));

    force_player->acceleration.vx += GAME_VAR(delta).vx * 0x3840;
    force_player->acceleration.vy += GAME_VAR(delta).vy * 0x3840;
    force_player->acceleration.vz += GAME_VAR(delta).vz * 0x3840;
}

// FUNCTION: SBC2.BIN:0x8006409C
void Sbc2ApplyAlternateDirectionalForce(Sbc2ForcePlayer *force_player, int direction)
{
    GAME_FRAME(0x8006409C, 1)
    SVECTOR delta;
    GAME_LOCAL(delta, 0)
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

    GAME_VAR(delta).vx = x;
    GAME_VAR(delta).vy = 0;
    GAME_VAR(delta).vz = z;
    Sbc2RotateShortVector(&GAME_VAR(delta), &GAME_VAR(delta));

    force_player->acceleration.vx += GAME_VAR(delta).vx * 0x3840;
    force_player->acceleration.vy += GAME_VAR(delta).vy * 0x3840;
    force_player->acceleration.vz += GAME_VAR(delta).vz * 0x3840;
}

// FUNCTION: SBC2.BIN:0x80064230
int Sbc2RunCourseSession(FileLoadState *files, int session_mode)
{
    GAME_FRAME(0x80064230, 0)
    int duration;
    short success;
    int initial_state;
    short alternate;
    short saved_course;
    int first_flag;
    int second_flag;
    int player_index;
    SbcInitPlayer * GAME_PTR *players;
    SbcInitPlayer * GAME_PTR *player_base;
    SbcSelectionState *settings;
    CardGameSettings *flags;

    PSYQ(SetDispMask)(1);
    duration = 0x1B8;
    if (session_mode < 0)
        GAME_GLOBAL(gSbc2FrameLimit) = ((int *)&GAME_GLOBAL(gCourseScoreLimits)[28])[-session_mode];
    settings = GAME_LOAD(GAME_GLOBAL(gSbc2Selection));
    flags = GAME_LOAD(GAME_GLOBAL(gSbc2AudioSettings));
    first_flag = ((Sbc2SessionSettingsView *)settings)->first_flag;
    second_flag = ((Sbc2SessionSettingsView *)settings)->second_flag;
    flags->values[0] = 0;
    flags->values[1] = 0;
    first_flag = first_flag != 0;
    second_flag = -(second_flag != 0);
    GAME_GLOBAL(gSbc2RiderCourseIndex) = first_flag;
    GAME_GLOBAL(gSbc2CourseEffectIndex) = second_flag;
    success = Sbc2PrepareCourseResources(files, settings);
    success &= Sbc2AllocatePlayerResources();
    success &= Sbc2AllocateHudSprites();
    success &= Sbc2AllocateDigitSprites();
    Sbc2SaveCoursePalette();
    Sbc2LoadCourseSoundBanks();
    Sbc2InitializeHudSprites();
    Sbc2InitializeDigitSprites();
    if (success != 0) {
        Sbc2LinkSceneObjects(GAME_LOAD(GAME_GLOBAL(gSbc2SceneModel)), GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries)), GAME_LOAD(GAME_GLOBAL(gSbc2SceneCounts))->count);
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
    player_base = GAME_GLOBAL(gSbc2Players);
    for (;;) {
        if ((unsigned int)(session_mode - 12) < 2) goto cleanup;
        alternate = -(GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 1);
        if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 6) alternate = -1;
        if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 15) alternate = -1;
        Sbc2InitializeCourseSession(GAME_LOAD(GAME_GLOBAL(gSbc2Selection)), session_mode, 0, alternate);
        Sbc2InitializeClipping(GAME_LOAD(GAME_GLOBAL(gSbc2CameraClipParameter)), 400);
        Sbc2InitializeRandomPoints(300);
        if (session_mode < 6) {
            if (session_mode >= 2) session_mode = Sbc2RunGameplayLoop(2, 0);
        }
        if (session_mode >= 6 && (session_mode < 9 || (alternate = -1, session_mode == 9))) {
            Sbc2InitializeCourseSession(GAME_LOAD(GAME_GLOBAL(gSbc2Selection)), session_mode, -1, alternate);
            saved_course = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course;
            switch (session_mode) {
            case 6:
            case 7:
                duration = ((Sbc2SessionPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->duration;
                GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = 16;
                break;
            case 8:
                duration = 1800;
                player_index = PSYQ(rand)();
                Sbc2SetCameraState((SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]), -((player_index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((Sbc2SessionPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->duration;
                break;
            }
            player_index = 0;
            players = player_base;
            do {
                ((Sbc2SessionPlayerView *)GAME_LOAD(players[player_index]))->progress = 0;
                player_index++;
            } while (player_index < 3);
            ((Sbc2SessionPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->secondary_view = -1;
            session_mode = Sbc2RunGameplayLoop(session_mode, duration);
            switch (initial_state) {
            case 7:
                session_mode = 1;
                break;
            case 8:
            case 9:
                session_mode = -(((Sbc2SessionPlayerView *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->progress < duration) & 13;
                break;
            }
            GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course = saved_course;
        }
        Sbc2FreeRandomPoints();
        if ((unsigned int)session_mode < 2) goto cleanup;
        if ((unsigned int)(session_mode - 10) < 2) break;
    }
cleanup:
    PSYQ(VSync)(0);
    PSYQ(SpuSetKey)(0, 0x7F80FF);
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
    GAME_FRAME(0x80064658, 0)
    int enabled;
    int selection;
    short option;
    short second_option;
    int load_mode;
    int player_index;
    int model_loaded;
    SbcInitPlayer * GAME_PTR *init_player;

    enabled = -(GAME_GLOBAL(gCourseFileVariants)[*(short *)settings] != 0);
    selection = settings->selection;
    load_mode = -1;
    if (active == 0) {
        option = -(GAME_LOAD(GAME_GLOBAL(gSbc2AudioSettings))->values[0] != 0);
    } else {
        option = -1;
    }
    second_option = -(GAME_LOAD(GAME_GLOBAL(gSbc2AudioSettings))->values[1] != 0);
    Sbc2SelectRecordPath(selection);
    Sbc2ConfigureCourseLighting(selection);
    Sbc2SetSceneLights((void *)GAME_GLOBAL(gSbc2SessionLights)[0], (void *)GAME_GLOBAL(gSbc2SessionLights)[1], (void *)GAME_GLOBAL(gSbc2SessionLights)[2]);
    switch (session_mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        player_index = 0;
        init_player = GAME_GLOBAL(gSbc2Players);
        do {
            if (player_index == 0) {
                Sbc2InitializeRunRecord(GAME_LOAD(init_player[0]), (short *)settings, 0);
                GAME_LOAD(init_player[0])->unknown_200[0xACC] = 'U';
                GAME_LOAD(init_player[0])->unknown_200[0xACD] = 'S';
                GAME_LOAD(init_player[0])->unknown_200[0xACE] = 'E';
                GAME_LOAD(init_player[0])->unknown_200[0xACF] = 'R';
            } else {
                Sbc2InitializeRunRecord(GAME_LOAD(init_player[player_index]), (short *)settings + 5, 0);
                GAME_LOAD(init_player[player_index])->unknown_200[0xACC] = 'C';
                GAME_LOAD(init_player[player_index])->unknown_200[0xACD] = 'P';
                GAME_LOAD(init_player[player_index])->unknown_200[0xACE] = 'U';
                GAME_LOAD(init_player[player_index])->unknown_200[0xACF] = ' ';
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
    Sbc2InitializeRun(selection, enabled, option, alternate, load_mode);
    Sbc2AnimationNoOp(active);
    Sbc2InitializeHudPolygon(second_option);
    Sbc2ResetTransitionCounter();
    Sbc2SelectCourseTables(selection);
    Sbc2ResetInputState();
    GAME_GLOBAL(gSbc2CoursePaletteIndex) = 1;
    Sbc2LoadCoursePalette(1);
    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (GAME_LOAD(GAME_GLOBAL(gSbc2CourseEffectModel)) != 0) {
        Sbc2LinkCourseModel(GAME_LOAD(GAME_GLOBAL(gSbc2CourseEffectModel)), selection, (short)GAME_GLOBAL(gSbc2CourseModelInitialized), (short)GAME_GLOBAL(gSbc2CourseEffectIndex));
        GAME_GLOBAL(gSbc2CourseModelInitialized) = model_loaded;
    }
finished:
    Sbc2OrientCourseMesh((short)GAME_GLOBAL(gSbc2CourseEffectIndex));
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: SBC2.BIN:0x80064D64
int Sbc2AllocateSceneObjects(void)
{
    GAME_FRAME(0x80064D64, 0)
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = GAME_LOAD(GAME_GLOBAL(gSbc2SceneModel))->object_count;
    coordinate_count = GAME_LOAD(GAME_GLOBAL(gSbc2SceneCounts))->count;
    GAME_GLOBAL(gSbc2SceneObjects) = AllocateFromHeapStart(object_count * sizeof(GsDOBJ2));
    if (GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects)) == 0)
        return 0;
    GAME_GLOBAL(gSbc2SceneCoordinateArray) = AllocateFromHeapStart(coordinate_count * sizeof(GsCOORDINATE2));
    return -(GAME_LOAD(GAME_GLOBAL(gSbc2SceneCoordinateArray)) != 0);
}

// FUNCTION: SBC2.BIN:0x80064DDC
void Sbc2FreeSceneObjects(void)
{
    GAME_FRAME(0x80064DDC, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2SceneCoordinateArray)));
}

// FUNCTION: SBC2.BIN:0x80064E14
void Sbc2SelectRecordPath(int selection)
{
    GAME_FRAME(0x80064E14, 0)
    char *record_path = GAME_GLOBAL(gSbc2RecordPath);

    GAME_GLOBAL(gSbc2AnimationFlags) = 0;
    GAME_GLOBAL(gSbc2RecordFrame) = 0;
    GAME_GLOBAL(gSbc2RecordIndex) = 0;
    GAME_GLOBAL(gSbc2RecordCounter) = 0;
    GAME_GLOBAL(gSbc2RecordOffset) = 0;
    GAME_GLOBAL(gSbc2RunFrameOrTime) = 0;
    GAME_GLOBAL(gSbc2ActiveRecordPath) = record_path;
}

// FUNCTION: SBC2.BIN:0x80064E5C
void Sbc2ConfigureCourseLighting(int course)
{
    GAME_FRAME(0x80064E5C, 2)
    GsFOGPARAM fog;
    GAME_LOCAL(fog, 0)
    BpLightingTable lighting_table;
    GAME_LOCAL(lighting_table, 1)
    BpLightColor *colors;
    int offset;

    GAME_VAR(lighting_table) = GAME_GLOBAL(gSbc2CourseLighting);

    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[0])->vx = 0;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[0])->vy = 1;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[0])->vz = -1;
    offset = course * sizeof(GAME_VAR(lighting_table).colors[0]);
    colors = (BpLightColor *)((unsigned char *)&GAME_VAR(lighting_table) + offset);
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[0])->r = colors[0].r;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[0])->g = colors[0].g;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[0])->b = colors[0].b;
    PSYQ(GsSetFlatLight)(0, (GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[0]);

    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[1])->vx = -2;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[1])->vy = 1;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[1])->vz = 1;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[1])->r = colors[1].r;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[1])->g = colors[1].g;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[1])->b = colors[1].b;
    PSYQ(GsSetFlatLight)(1, (GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[1]);

    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[2])->vx = 1;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[2])->vy = 1;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[2])->vz = 1;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[2])->r = colors[2].r;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[2])->g = colors[2].g;
    ((GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[2])->b = colors[2].b;
    PSYQ(GsSetFlatLight)(2, (GsF_LIGHT *)GAME_GLOBAL(gSbc2SessionLights)[2]);

    PSYQ(GsSetAmbient)(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        GAME_GLOBAL(gSbc2SpecialAttributesEnabled) = 1;
        PSYQ(GsSetLightMode)(1);
        GAME_VAR(fog).dqa = -0x1C00;
        GAME_VAR(fog).dqb = 0x147AE14;
        GAME_VAR(fog).rfc = 0;
        GAME_VAR(fog).gfc = 0;
        GAME_VAR(fog).bfc = 0;
        PSYQ(GsSetFogParam)(&GAME_VAR(fog));
    } else {
        GAME_GLOBAL(gSbc2SpecialAttributesEnabled) = 0;
        PSYQ(GsSetLightMode)(0);
    }
}

// FUNCTION: SBC2.BIN:0x800650A4
void Sbc2InitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, GameULong length)
{
    GAME_FRAME(0x800650A4, 0)
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: SBC2.BIN:0x800650CC
void Sbc2InitializePlayerCamera(SbcRenderPlayer *render_player)
{
    GAME_FRAME(0x800650CC, 0)
    SbcCameraSetup *camera = (SbcCameraSetup *)GAME_LOAD(render_player->view);

    GAME_GLOBAL(gSbc2CameraClipParameter) = 0;
    PSYQ(GsInitCoordinate2)(0, &camera->coordinate);
    Sbc2SetCameraState(render_player, 0);
    PSYQ(GsSetRefView2)(&camera->view);
}

// FUNCTION: SBC2.BIN:0x80065450
void Sbc2SetStartPosition(BpStartPlayer *start_player, int course, int side)
{
    GAME_FRAME(0x80065450, 2)
    BpStartOffsets x_offsets;
    GAME_LOCAL(x_offsets, 0)
    BpStartOffsets z_offsets;
    GAME_LOCAL(z_offsets, 1)
    int column;
    int x;
    short z;

    GAME_VAR(x_offsets) = GAME_GLOBAL(gSbc2StartOffsetsX);
    GAME_VAR(z_offsets) = GAME_GLOBAL(gSbc2StartOffsetsZ);

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = GAME_VAR(x_offsets).course[course][column];
    z = GAME_VAR(z_offsets).course[course][column];
    if (GAME_GLOBAL(gSbc2CourseEffectIndex) == -1)
        x = -x;

    Sbc2PlacePlayerOnSurface(start_player, 1, x, 0, z);
    start_player->initial_surface = start_player->surface;
}

// FUNCTION: SBC2.BIN:0x800655B4
void Sbc2ConfigureRider(BpRider *rider, int player_index, int character, int tuning, int option,
                   void *first_buffer, void *second_buffer, void *third_buffer)
{
    GAME_FRAME(0x800655B4, 1)
    Sbc2RiderTables tables;
    GAME_LOCAL(tables, 0)
    BpRiderTuning *rider_tuning;
    BpSetupState *setup_state;
    BpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    int base_value;
    int interval;

    GAME_VAR(tables).course_values = GAME_GLOBAL(gSbc2RiderCourseValues);
    GAME_VAR(tables).base_values = GAME_GLOBAL(gSbc2RiderBaseValues);
    GAME_VAR(tables).course_flags = GAME_GLOBAL(gSbc2RiderCourseFlags);
    GAME_VAR(tables).course_scales = GAME_GLOBAL(gSbc2RiderCourseScales);

    course = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection;
    rider_tuning = &rider->tuning;
    setup_state = AllocateFromHeapStart(sizeof(*setup_state));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = GAME_VAR(tables).course_flags.values[GAME_GLOBAL(gSbc2RiderCourseIndex)][course][character];
    base_value = GAME_VAR(tables).base_values.values[GAME_GLOBAL(gSbc2RiderCourseIndex)][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &GAME_GLOBAL(gSbc2RiderProfiles)[character];
    rider->character = character;
    rider->variant = alternate + 1;
    rider->alternate = alternate;
    rider->unknown_5b = 0;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    Sbc2ApplyRiderTuning(rider_tuning, 0);

    rider->course_value = GAME_VAR(tables).course_values.values[course];
    rider->course_flag = course_flag;
    rider->scaled_value = base_value * GAME_VAR(tables).course_scales.values[course] / 100;
    rider->unknown_6c = 0;
    interval = rider->scaled_value * 30U / GAME_LOAD(GAME_GLOBAL(gSbc2RiderIntervals)[course])[rider->course_flag];
    interval /= 1000;
    interval += PSYQ(rand)() % 2 - 1;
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
    rider->link = GAME_LOAD(setup_state->link);
    FreeHeapBlock(setup_state);
}

// FUNCTION: SBC2.BIN:0x80065A18
void Sbc2ResetPlayerState(Sbc2PlayerReset *player_reset, int reverse)
{
    GAME_FRAME(0x80065A18, 0)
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
    GAME_FRAME(0x80066310, 0)
    GameULong *pmd = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2RiderModels))[model_index]);
    const int *indices = ((const int *)&GAME_GLOBAL(gSbc2PrimaryCoordinateIndices)[0]);
    int extent = 120;
    int animation_index;

    for (animation_index = 1; animation_index < 101; animation_index++)
        ((BpAnimationState *)setup)->animations[animation_index].header = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2RiderAnimations))[animation_index]);

    ((BpAnimationState *)setup)->word_4dc = -1;
    ((BpAnimationState *)setup)->word_4e0 = -1;
    ((BpAnimationState *)setup)->word_4e8 = 1;
    ((BpAnimationState *)setup)->pmd = pmd;
    ((BpAnimationState *)setup)->coordinate_indices = indices;
    ((BpAnimationState *)setup)->word_4e4 = 0;
    Sbc2InitializeAnimationObjects(setup, GAME_LOAD(((BpAnimationState *)setup)->object_buffer), GAME_LOAD(((BpAnimationState *)setup)->coordinates),
                  GAME_LOAD(((BpAnimationState *)setup)->parameters), 32, GAME_LOAD(((BpAnimationState *)setup)->pmd));

    for (animation_index = 1; animation_index < 101; animation_index++) {
        ((BpAnimationState *)setup)->frame_counts[animation_index] = GAME_LOAD(((BpAnimationState *)setup)->animations[animation_index].header)->frame_count;
        ((BpAnimationState *)setup)->first_frame_starts[animation_index] = GAME_LOAD(GAME_LOAD(((BpAnimationState *)setup)->animations[animation_index].header)->first_frame)->start;
        ((BpAnimationState *)setup)->animations[animation_index].frames = &GAME_LOAD(((BpAnimationState *)setup)->animations[animation_index].header)->first_frame;
    }
    Sbc2InitializeAnimationPose(setup, work, 1, -120, extent);
}

// FUNCTION: SBC2.BIN:0x80066438
void Sbc2InitializeAnimationPose(BpAnimationState *animation_state, void *parent, int animation,
                   int offset, int extent)
{
    GAME_FRAME(0x80066438, 0)
    int object_index = 0;
    BpAnimationFrame *frame = GAME_LOAD(*GAME_LOAD((animation + animation_state->animations)->frames));
    int count = *(animation + animation_state->frame_counts);
    unsigned int start = *(animation + animation_state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (object_index < count) {
        do {
            frame = Sbc2ApplyAnimationFrame(object_index + start, frame, animation_state, GAME_LOAD(animation_state->coordinate_indices),
                                  GAME_LOAD(animation_state->pmd), 0);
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
    GAME_FRAME(0x80066500, 0)
    int object_count = animation_state->active_count;
    GsDOBJ3 *objects = GAME_LOAD(animation_state->objects);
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
            if (GAME_LOAD(GAME_LOAD(entry->coord2)->super) == 0) {
                goto check_index;
            }
            object_index++;
            entry++;
        } while (object_index < object_count);

check_index:
        if (object_index < object_count) {
            root = GAME_LOAD((object_index++ + objects)->coord2);
            root->super = parent;
            root->flg = 0;
            root->coord.t[1] += offset + extent;

            roots = 1;
            if (object_index < object_count) {
                GameULong address = object_index * sizeof(*objects);
                address += (GameULong)objects;
                objects = GAME_LOAD((GsDOBJ3 *)address);
                do {
                    if (GAME_LOAD(GAME_LOAD(objects->coord2)->super) == 0) {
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
            previous_flags = GAME_GLOBAL(gSbc2AnimationFlags);
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            GAME_GLOBAL(gSbc2AnimationFlags) = flags;
            goto done;
        }
    }

    flags = GAME_GLOBAL(gSbc2AnimationFlags);
    root = 0;
    flags |= 2;
    GAME_GLOBAL(gSbc2AnimationFlags) = flags;
done:
    return root;
}

// FUNCTION: SBC2.BIN:0x80066614
void Sbc2FlipRiderTextures(int flip_first, int flip_second)
{
    GAME_FRAME(0x80066614, 2)
    RECT rectangle = GAME_GLOBAL(gSbc2RiderImage);
    GAME_COPY(rectangle, 0)
    u_long pixels[2048];
    GAME_LOCAL(pixels, 1)

    if (flip_first == -1) {
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
        ReverseByteBlocks((unsigned char *)GAME_VAR(pixels));
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
    }
}

// FUNCTION: SBC2.BIN:0x800666A4
void Sbc2UploadRiderTexture(int slot, int selection, void * GAME_PTR *images, int flip)
{
    GAME_FRAME(0x800666A4, 4)
    int texture_index;
    int clut_x[2];
    GAME_LOCAL(clut_x, 0)
    int clut_y;
    int image_x;
    int image_y[2];
    GAME_LOCAL(image_y, 1)
    int width, clut_height;
    u_long pixels[1024];
    GAME_LOCAL(pixels, 2)
    RECT rectangle;
    GAME_LOCAL(rectangle, 3)

    /* Keep the two VRAM base coordinates in a single setup block. */
    do {
        clut_y = 494;
        image_x = 384;
    } while (0);

    GAME_VAR(clut_x)[0] = 864;
    GAME_VAR(clut_x)[1] = 880;
    GAME_VAR(image_y)[0] = 192;
    GAME_VAR(image_y)[1] = 224;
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
        UploadTimAt(GAME_LOAD(images[selection + texture_index]), GAME_VAR(clut_x)[texture_index], clut_y, image_x, GAME_VAR(image_y)[texture_index]);
        PSYQ(DrawSync)(0);
    }

    if (flip == -1) {
        GAME_VAR(rectangle).x = image_x;
        GAME_VAR(rectangle).y = GAME_VAR(image_y)[0];
        GAME_VAR(rectangle).w = width;
        GAME_VAR(rectangle).h = 64;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_VAR(pixels));
        ReverseNibbleBlocks((unsigned char *)GAME_VAR(pixels));
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_VAR(pixels));
    }
    PSYQ(DrawSync)(0);
}

// FUNCTION: SBC2.BIN:0x8006684C
void Sbc2LoadCourseSoundBanks(void)
{
    GAME_FRAME(0x8006684C, 1)
    Sbc2SoundBanks banks;
    GAME_LOCAL(banks, 0)

    GAME_VAR(banks).player = GAME_GLOBAL(gSbc2PlayerSoundBanks);
    GAME_VAR(banks).course = GAME_GLOBAL(gSbc2CourseSoundBanks);
    Sbc2LoadSoundBanks(GAME_VAR(banks).course.banks[GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection],
                  GAME_VAR(banks).player.values[((SbcScoreSelectionView *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))->player]);
    ResetSoundQueue();
}

// FUNCTION: SBC2.BIN:0x80066950
void Sbc2LoadSoundBanks(int first_bank, int second_bank)
{
    GAME_FRAME(0x80066950, 0)
    ResetSoundPlayback();
    PSYQ(VSync)(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        PSYQ(VSync)(0);
    }
}

// FUNCTION: SBC2.BIN:0x800669BC
void Sbc2StartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
{
    GAME_FRAME(0x800669BC, 0)
    unsigned int start = *(animation + playback->animation.first_frame_starts);
    int frame_index = playback->animation.word_4e4 - start;
    int count = *(animation + playback->animation.frame_counts);
    BpAnimationFrame * GAME_PTR *frames = GAME_LOAD((animation + playback->animation.animations)->frames);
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
            frame = GAME_LOAD(frames[frame_index]);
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
                                              GAME_LOAD(playback->animation.coordinate_indices),
                                              GAME_LOAD(playback->animation.pmd), 2);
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
            frame = GAME_LOAD(frames[frame_index]);
            if (frame_index >= 0 && frame_index < count) {
                Sbc2ApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
                              GAME_LOAD(playback->animation.coordinate_indices), GAME_LOAD(playback->animation.pmd), 2);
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

    GAME_LOAD(playback->root_coordinate)->coord.t[1] = playback->saved_y;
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
    GAME_FRAME(0x80066BF4, 0)
    return;
}

// FUNCTION: SBC2.BIN:0x80066BFC
int Sbc2ApplyRiderTuning(BpRiderTuning *tuning, int tuning_mode)
{
    GAME_FRAME(0x80066BFC, 0)
    int tuning_index = tuning->index;
    int speed;
    int handling;
    int category;
    int fixed_a = 0xC94E;
    int fixed_b = 0x7308;

    /* Reserved tuning fields are accessed as 32-bit parameter slots. */
    switch (tuning_mode) {
    case 1:
        handling = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].handling[2];
        ((int *)tuning)[15] = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].angle[2] * 4096 / 360;
        speed = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].speed[2] * 40960 / 36 * 11 / 17;
        category = 1;
        break;
    case 2:
    case 3:
        handling = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].handling[1];
        ((int *)tuning)[15] = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].angle[1] * 4096 / 360;
        speed = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].speed[1] * 40960 / 36 * 11 / 17;
        category = 2;
        break;
    case 0:
    default:
        handling = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].handling[0];
        ((int *)tuning)[15] = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].angle[0] * 4096 / 360;
        speed = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].speed[0] * 40960 / 36 * 11 / 17;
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
    ((int *)tuning)[16] = GAME_GLOBAL(gSbc2RiderTuning)[tuning_index].adjustment;
    ((int *)tuning)[19] = category;
    return tuning_mode;
}

// FUNCTION: SBC2.BIN:0x8006A624
void Sbc2CapturePlayerSample(Sbc2SamplePlayer *sample_player, BpPlayerSample *sample)
{
    GAME_FRAME(0x8006A624, 0)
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
    GAME_FRAME(0x8006A69C, 0)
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
    GAME_FRAME(0x8006A7B0, 0)
    GameLong saved_y = player_coordinates->secondary_coordinate.coord.t[1];
    MATRIX *matrix;

    player_coordinates->secondary_coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    player_coordinates->body_coordinate.coord = GAME_GLOBAL(gIdentityMatrix);

    matrix = &player_coordinates->body_coordinate.coord;
    PSYQ(RotMatrixX)(player_coordinates->body_rotation.vx, matrix);
    PSYQ(RotMatrixZ)(player_coordinates->body_rotation.vz, matrix);
    PSYQ(RotMatrixY)(player_coordinates->body_rotation.vy, matrix);

    matrix = &player_coordinates->secondary_coordinate.coord;
    PSYQ(RotMatrixY)(player_coordinates->body_rotation.vy - player_coordinates->secondary_heading, matrix);
    PSYQ(RotMatrixX)(player_coordinates->secondary_pitch, matrix);
    PSYQ(RotMatrixY)(player_coordinates->secondary_heading - player_coordinates->body_rotation.vy, matrix);

    player_coordinates->secondary_coordinate.coord.t[1] = saved_y;
    player_coordinates->secondary_coordinate.flg = 0;
    player_coordinates->body_coordinate.flg = 0;
}

// FUNCTION: SBC2.BIN:0x8006A8DC
int Sbc2PlacePlayerOnSurface(BpStartPlayer *start_player, int start, short x, short y, short z)
{
    GAME_FRAME(0x8006A8DC, 3)
    BpSurfaceState query;
    GAME_LOCAL(query, 0)
    VECTOR position;
    GAME_LOCAL(position, 1)
    VECTOR offset_position;
    GAME_LOCAL(offset_position, 2)
    BpSurfaceState *surface;
    BpStartLocation *location;
    SbcRenderLinks *entry;
    int surface_status;
    int height;

    entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[start];
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(offset_position), 0, sizeof(GAME_VAR(offset_position)));
    surface_status = 0;
    GAME_VAR(offset_position).vx = ((int *)entry->unknown_00)[0] + x;
    GAME_VAR(offset_position).vy = ((int *)entry->unknown_00)[1] + y;
    GAME_VAR(offset_position).vz = ((int *)entry->unknown_00)[2] + z;
    GAME_VAR(position) = GAME_VAR(offset_position);
    GAME_VAR(query).y = 0x800;
    GAME_VAR(query).surface = -1;
    GAME_VAR(query).kind = 0;
    GAME_VAR(query).x = 0;
    GAME_VAR(query).z = 0;
    GAME_VAR(query).mode = 2;
    GAME_VAR(query).height = 0;
    GAME_VAR(query).word_18 = 0;
    GAME_VAR(query).word_54 = 0;
    GAME_VAR(query).word_50 = 0;
    surface = &start_player->surface;
    height = Sbc2FindConnectedSurface(&GAME_VAR(position), start, &GAME_VAR(query), 0);
    if (GAME_VAR(query).surface >= 0) {
        *surface = GAME_VAR(query);
        start_player->surface.surface = surface->surface;
        location = (BpStartLocation *)start_player->unknown_00;
        location->entry = (BpRenderEntry *)&GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface->surface];
        location->related[0] = GAME_LOAD(location->entry)->related[0];
        location->related[1] = GAME_LOAD(location->entry)->related[1];
        location->related[2] = GAME_LOAD(location->entry)->related[2];
        location->x = ((int *)GAME_LOAD(location->entry)->unknown_00)[0];
        location->y = ((int *)GAME_LOAD(location->entry)->unknown_00)[1];
        surface_status = -1;
        location->z = ((int *)GAME_LOAD(location->entry)->unknown_00)[2];
        surface->y = height;
        surface->mode = 0;
    }
    return surface_status;
}

// FUNCTION: SBC2.BIN:0x8006AAF0
int Sbc2IsVoiceActive(GameULong voice_bit)
{
    GAME_FRAME(0x8006AAF0, 0)
    switch (PSYQ(SpuGetKeyStatus)(voice_bit)) {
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
    GAME_FRAME(0x8006AB50, 0)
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
    GAME_FRAME(0x8006AB94, 0)
    if (sample_index >= 0) {
        QueueVoiceSample(0x10000, sample_index);
    }
}

// FUNCTION: SBC2.BIN:0x8006ABBC
int Sbc2CalculateTrickScore(Sbc2ScorePlayer *score_player, BpScore *score)
{
    GAME_FRAME(0x8006ABBC, 0)
    BpScoreLimit *limit = &score_player->limit;
    BpScoreMotion *motion = &score_player->motion;
    int *position = score_player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    Sbc2ScorePlayer *move_player;

    if (score_player->motion.heading_active) {
        angle = PSYQ(ratan2)(score_player->velocity.vx, score_player->velocity.vz);
        value = (int)((unsigned int)(score_player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *GAME_LOAD((unsigned short *)((GameULong)GAME_GLOBAL(gSbc2HeadingBonuses) +
                                                   value * sizeof(unsigned short)));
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
            value = *GAME_LOAD((int *)((GameULong)GAME_GLOBAL(gSbc2TrickScoreTable) + result * sizeof(int)));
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
    score->distance_bonus = (GameULong)PSYQ(SquareRoot0)(x * x + z * z) >> 8;

    value = score->height * 100 / limit->maximum;
    if (value < 50) {
        value = value / 10;
    } else {
        if (value >= 99) {
            value = 100;
        }
        value = (value - 50) / 5 + 5;
    }
    score->height_bonus = GAME_GLOBAL(gSbc2HeightBonuses)[value];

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
    GAME_FRAME(0x8006AF5C, 0)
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
    GAME_FRAME(0x8006AFEC, 0)
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: SBC2.BIN:0x8006B044
int Sbc2DetectMoveInput(Sbc2MovePlayer *move_player)
{
    GAME_FRAME(0x8006B044, 1)
    int allowed[4];
    GAME_LOCAL(allowed, 0)
    int value;
    int detected_move_id = 0;
    unsigned int input = move_player->input;
    int clear_other_moves = -(move_player->airborne == 0);
    unsigned int previous_input = move_player->previous_input;
    int move_index;

    {
        int empty = -1;

        for (move_index = 3; move_index >= 0; move_index--) {
            GAME_VAR(allowed)[move_index] = empty;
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
                    GAME_VAR(allowed)[0] = detected_move_id;
                    do {
                        if (detected_move_id == GAME_GLOBAL(gSbc2MoveAliases)[alias].id) {
                            GAME_VAR(allowed)[value++] = GAME_GLOBAL(gSbc2MoveAliases)[alias].alias;
                        }
                        alias++;
                    } while (alias < 5);

                    if (value < 4) {
                        int *fill = GAME_LOAD((int *)(value * sizeof(int) + (unsigned int)GAME_VAR(allowed)));

                        do {
                            *fill++ = -1;
                            value++;
                        } while (value < 4);
                    }
                } else {
                    unsigned char step = move->step + 1;
                    unsigned int direction_mask;

                    move->step = step;
                    direction_mask = GAME_GLOBAL(gSbc2L1Mask) | GAME_GLOBAL(gSbc2L2Mask) | GAME_GLOBAL(gSbc2R1Mask) | GAME_GLOBAL(gSbc2R2Mask);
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
            next = GAME_VAR(allowed);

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
    GAME_FRAME(0x8006B2B4, 0)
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
        held = buttons & ((unsigned int)GAME_GLOBAL(gSbc2CrossMask) << (side << 4));
    } else {
        held = 0;
    }
    {
        SbcInputResults result_y = {0, 0};
        SbcInputResults result_x = {0, 0};
        result_y.first = Sbc2AdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2RightMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2LeftMask) << (side << 4)), held);
        result_x.first = Sbc2AdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2UpMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2DownMask) << (side << 4)), held);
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
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2RightMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2LeftMask) << (side << 4)), held);
        result_x.second = Sbc2AdjustInputOffset(second_x, x,
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2UpMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc2DownMask) << (side << 4)), held);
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
    GAME_FRAME(0x8006B4FC, 0)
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
    GAME_FRAME(0x8006B630, 0)
    int sample_index = 0;
    BpMotionState *motion = GAME_LOAD(motion_player->motion);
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
    GAME_FRAME(0x8006B664, 0)
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        GAME_GLOBAL(gSbc2HudPolygonState) = -1;
    } else {
        GAME_GLOBAL(gSbc2HudPolygonState) = 0;
    }

    __builtin_memcpy(GAME_GLOBAL(gSbc2HudTimeText), GAME_GLOBAL(gSbc2HudTimeTemplate), sizeof(GAME_GLOBAL(gSbc2HudTimeTemplate)));
    GAME_GLOBAL(gSbc2HudPolygonFrame) = 0;
    GAME_GLOBAL(gSbc2HudTimeText)[4] = '"';

    PSYQ(SetPolyFT4)(&GAME_GLOBAL(gSbc2HudPolygon));
    GAME_GLOBAL(gSbc2HudPolygon).r0 = 128;
    GAME_GLOBAL(gSbc2HudPolygon).g0 = 128;
    GAME_GLOBAL(gSbc2HudPolygon).b0 = 128;
    GAME_GLOBAL(gSbc2HudPolygon).clut = PSYQ(GetClut)(816, 464);
    GAME_GLOBAL(gSbc2HudPolygon).tpage = PSYQ(GetTPage)(0, 2, 384, 256);

    texture_stride = 24;
    GAME_GLOBAL(gSbc2HudPolygon).v0 = 0;
    GAME_GLOBAL(gSbc2HudPolygon).v1 = 0;
    GAME_GLOBAL(gSbc2HudPolygon).v2 = 47;
    GAME_GLOBAL(gSbc2HudPolygon).v3 = 47;
    texture_u = texture_index * texture_stride;
    GAME_GLOBAL(gSbc2HudPolygon).u0 = texture_u;
    GAME_GLOBAL(gSbc2HudPolygon).u1 = texture_u + 47;
    GAME_GLOBAL(gSbc2HudPolygon).u2 = texture_u;
    GAME_GLOBAL(gSbc2HudPolygon).u3 = texture_u + 47;
}

// FUNCTION: SBC2.BIN:0x8006B7A8
int Sbc2DrawDistanceIndicator(GsOT *ordering_table, SbcHeadingPlayerView *heading_player_view, unsigned int draw, int screen_x, int screen_y)
{
    GAME_FRAME(0x8006B7A8, 0)
    BpDistancePlayer *distance_player = (BpDistancePlayer *)heading_player_view;
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[4];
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
    GAME_FRAME(0x8006B8FC, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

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
    GAME_FRAME(0x8006B950, 0)
    if (GAME_GLOBAL(gSbc2HudIconVisible) != 0) {
        Sbc2DrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --GAME_GLOBAL(gSbc2HudIconTimer) == 0) {
        GAME_GLOBAL(gSbc2HudIconTimer) = 10;
        GAME_GLOBAL(gSbc2HudIconVisible) = -(GAME_GLOBAL(gSbc2HudIconVisible) == 0);
    }
}

// FUNCTION: SBC2.BIN:0x8006B9D0
int Sbc2SlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
{
    GAME_FRAME(0x8006B9D0, 0)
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
    GAME_FRAME(0x8006BA38, 6)
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    GAME_LOCAL(vertex_0, 0)
    GAME_LOCAL(vertex_1, 1)
    GAME_LOCAL(vertex_2, 2)
    GAME_LOCAL(vertex_3, 3)
    GameLong depth_cue, gte_flags;
    GAME_LOCAL(depth_cue, 4)
    GAME_LOCAL(gte_flags, 5)
    BpSurfaceState *surface = &((Sbc2SurfaceMotionPlayer *)player)->previous;
    int *position = &surface->x;
    int selected = ((Sbc2SurfaceMotionPlayer *)player)->query.word_18;
    POLY_FT4 *quad;
    GameLong depth;
    int height;

    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(vertex_0), 0, sizeof(GAME_VAR(vertex_0)));
    GAME_VAR(vertex_0).vx = 96;
    GAME_VAR(vertex_0).vy = 0;
    GAME_VAR(vertex_0).vz = 96;
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(vertex_1), 0, sizeof(GAME_VAR(vertex_1)));
    GAME_VAR(vertex_1).vx = 96;
    GAME_VAR(vertex_1).vy = 0;
    GAME_VAR(vertex_1).vz = -96;
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(vertex_2), 0, sizeof(GAME_VAR(vertex_2)));
    GAME_VAR(vertex_2).vx = -96;
    GAME_VAR(vertex_2).vy = 0;
    GAME_VAR(vertex_2).vz = 96;
    GAME_VAR(vertex_3) = GAME_GLOBAL(gSbc2MarkerVertex);
    PSYQ(PushMatrix)();
    PSYQ(SetRotMatrix)(&GAME_GLOBAL(gViewMatrix));
    quad = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    *quad = GAME_GLOBAL(gSbc2HudPolygon);
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((Sbc2SurfaceMotionPlayer *)player)->query.height;
    } else {
        height = surface->height;
    }
    height -= position[1];
    GAME_VAR(vertex_0).vy = height;
    GAME_VAR(vertex_1).vy = height;
    GAME_VAR(vertex_2).vy = height;
    GAME_VAR(vertex_3).vy = height;
    depth = PSYQ(RotTransPers4)(&GAME_VAR(vertex_0), &GAME_VAR(vertex_1), &GAME_VAR(vertex_2), &GAME_VAR(vertex_3),
                         (GameLong *)&quad->x0, (GameLong *)&quad->x1,
                         (GameLong *)&quad->x2, (GameLong *)&quad->x3, &GAME_VAR(depth_cue), &GAME_VAR(gte_flags));
    if (GAME_VAR(gte_flags) >= 0) {
        depth >>= depth_shift;
        quad->code |= 2;
        ((GsOT_TAG *)quad)->p = GAME_LOAD(ordering_table->org)[depth].p;
        GAME_LOAD(ordering_table->org)[depth].p = (GameULong)quad;
        quad++;
    }
    GAME_GLOBAL(gPacketCursor) = (PACKET *)quad;
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x8006BCA8
int Sbc2DrawRotatingPlayerPreview(GsOT *ordering_table, int *timer, int inactive, SbcRenderPlayer *render_player,
                  int object_address, int previous_angle, int show, int depth_shift)
{
    GAME_FRAME(0x8006BCA8, 3)
    GsRVIEW2 camera_view;
    GAME_LOCAL(camera_view, 0)
    MATRIX matrix;
    GAME_LOCAL(matrix, 1)
    VECTOR scale;
    GAME_LOCAL(scale, 2)
    SbcCameraSetup *camera = (SbcCameraSetup *)GAME_LOAD(render_player->view);
    int state = camera->state;
    int previous_state = GAME_LOAD(render_player->view)->unknown_02;
    int *position = &render_player->motion.camera_x;
    int full_size = 0;
    int step, maximum;
    SbcRenderLinks *node;
    int *target;
    int angle;
    GsCOORDINATE2 *coordinate;
    int size;

    GAME_VAR(camera_view).vpx = 0;
    GAME_VAR(camera_view).vpy = 0;
    GAME_VAR(camera_view).vpz = 512;
    GAME_VAR(camera_view).vrx = 0;
    GAME_VAR(camera_view).vry = 0;
    GAME_VAR(camera_view).vrz = 0;
    GAME_VAR(camera_view).rz = 0;
    GAME_VAR(camera_view).super = 0;
    /* The original clears the flag even with the world parent at address zero. */
    GAME_RAM(GAME_VAR(camera_view).super)->flg = 0;
    PSYQ(GsSetProjection)(400);
    PSYQ(GsSetRefView2)(&GAME_VAR(camera_view));

    maximum = ((Sbc2SurfaceMotionPlayer *)render_player)->previous.surface;
    for (step = 0; step < 3; step++) {
        short link = ((Sbc2HudRouteView *)render_player)->links[step];
        maximum = maximum < link ? link : maximum;
    }
    node = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[maximum];
    for (step = 0; step < 3; step++) {
        short link_2 = node->links[step];
        maximum = maximum < link_2 ? link_2 : maximum;
    }
    node = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[maximum];
    for (step = 0; step < 3; step++) {
        short link_3 = node->links[step];
        maximum = maximum < link_3 ? link_3 : maximum;
    }
    node = GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries)) + maximum;
    target = (int *)node->unknown_00;
    angle = PSYQ(ratan2)(position[0] - target[0], position[2] - target[2]) - camera->rotation.vy;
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

    coordinate = GAME_LOAD((GAME_LOAD((GsDOBJ2 *)object_address))->coord2);
    coordinate->coord = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixZ)(angle, &coordinate->coord);
    PSYQ(RotMatrixX)(0x288, &coordinate->coord);
    coordinate->flg = 0;
    PSYQ(GsGetLw)(coordinate, &GAME_VAR(matrix));
    PSYQ(GsSetLightMatrix)(&GAME_VAR(matrix));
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
    GAME_VAR(scale).vx = size;
    GAME_VAR(scale).vy = size;
    GAME_VAR(scale).vz = size;
    PSYQ(ScaleMatrix)(&coordinate->coord, &GAME_VAR(scale));
    coordinate->coord.t[0] = 3;
    coordinate->coord.t[1] = -80;
    coordinate->flg = 0;
    PSYQ(GsGetLs)(coordinate, &GAME_VAR(matrix));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(matrix));
    PSYQ(GsSortObject4)(GAME_LOAD((GsDOBJ2 *)object_address), ordering_table, depth_shift, GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc2ScratchOffset));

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
    PSYQ(GsSetProjection)(camera->projection);
    return angle;
}

// FUNCTION: SBC2.BIN:0x8006C08C
void Sbc2DrawScoreBreakdown(GsOT *ordering_table, BpScore *score, int *timer, int paused, int duration)
{
    GAME_FRAME(0x8006C08C, 3)
    SbcScoreLines lines;
    GAME_LOCAL(lines, 0)
    TILE tile;
    GAME_LOCAL(tile, 1)
    DR_MODE draw_mode;
    GAME_LOCAL(draw_mode, 2)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    BpFont *font = &GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)];
    int height = GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].advance_y;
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

    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), -1, 128, 128, 128);
    for (line_index = 0; line_index < 2; line_index++) {
        GAME_VAR(lines).widths[line_index] = Sbc2FormatScoreLine(score, GAME_VAR(lines).text[line_index], line_index);
    }
    if (GAME_VAR(lines).widths[0] + GAME_VAR(lines).widths[1] >= 34) {
        count = 2;
    } else {
        count = 1;
        if (GAME_VAR(lines).widths[1]) {
            if (GAME_VAR(lines).widths[0]) {
                PSYQ(strcat)(GAME_VAR(lines).text[0], GAME_GLOBAL(gSbc2ScoreSeparator));
                GAME_VAR(lines).widths[0]++;
            }
            GAME_VAR(lines).widths[0] += GAME_VAR(lines).widths[1];
            PSYQ(strcat)(GAME_VAR(lines).text[0], GAME_VAR(lines).text[1]);
        }
    }

    for (line_index = 0; line_index < count; line_index++) {
        GAME_VAR(lines).widths[line_index] *= 8;
        screen_x = -GAME_VAR(lines).widths[line_index] / 2;
        screen_y = 72;
        if (line_index) {
            screen_y += height;
        }
        font->sprite.r0 = brightness;
        font->sprite.g0 = brightness;
        font->sprite.b0 = brightness;
        Sbc2DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2HudFont), GAME_VAR(lines).text[line_index], screen_x, screen_y, 0);
        PSYQ(SetTile)(&GAME_VAR(tile));
        GAME_VAR(tile).code |= 2;
        PSYQ(SetDrawMode)(&GAME_VAR(draw_mode), 0, 0, PSYQ(GetTPage)(0, 2, 0, 0), 0);
        GAME_VAR(tile).x0 = screen_x;
        GAME_VAR(tile).y0 = screen_y;
        GAME_VAR(tile).w = GAME_VAR(lines).widths[line_index];
        GAME_VAR(tile).h = height;
        GAME_VAR(tile).r0 = brightness;
        GAME_VAR(tile).g0 = brightness;
        GAME_VAR(tile).b0 = brightness;
        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = ordering_tag->p;
        ordering_tag->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_VAR(draw_mode));
    }

    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, red, green, blue);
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
    GAME_FRAME(0x8006C484, 1)
    char degrees[16];
    GAME_LOCAL(degrees, 0)
    int value;

    text[0] = '\0';
    if (line_mode == 0) {
        if (score->reverse && (*(int *)score->rotations || score->move_index[0] >= 0)) {
            __builtin_memcpy(text, GAME_GLOBAL(gSbc2FakiePrefix), sizeof(GAME_GLOBAL(gSbc2FakiePrefix)));
        }
        if (score->reverse_bonus) {
            PSYQ(strcat)(text, GAME_GLOBAL(gSbc2BacksidePrefix));
        }
        if (score->rotations[1]) {
            value = score->rotations[1] < 0;
            if (score->rotations[0]) {
                value += 2;
                if (score->combined_flag) {
                    value += 2;
                }
            }
            PSYQ(strcat)(text, GAME_LOAD(GAME_GLOBAL(gSbc2TrickSuffixes)[value]));
        }
        value = score->rotations[0];
        if (value) {
            if (value < 0) {
                value = -value;
            }
            PSYQ(sprintf)(GAME_VAR(degrees), GAME_GLOBAL(gSbc2DegreesFormat), value * 180);
            PSYQ(strcat)(text, GAME_VAR(degrees));
        }
    } else {
        value = score->move_index[0];
        if (value >= 0) {
            PSYQ(strcpy)(text, GAME_LOAD(GAME_GLOBAL(gSbc2TrickNames)[value]));
        }
        value = score->move_index[1];
        if (value >= 0) {
            PSYQ(strcat)(text, GAME_GLOBAL(gSbc2TrickConnector));
            PSYQ(strcat)(text, GAME_LOAD(GAME_GLOBAL(gSbc2TrickNames)[value]));
        }
    }

    value = PSYQ(strlen)(text);
    while (value && text[value - 1] == ' ') {
        text[value - 1] = '\0';
        value--;
    }
    return value;
}

// FUNCTION: SBC2.BIN:0x8006C684
void Sbc2DrawAnimatedBanner(GsOT *ordering_table, int *animation_counter, int mode_changed)
{
    GAME_FRAME(0x8006C684, 0)
    GAME_GLOBAL(gPacketCursor) = Sbc2AppendAnimatedBanner(&GAME_LOAD(ordering_table->org)[3], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), animation_counter, mode_changed);
}

// FUNCTION: SBC2.BIN:0x8006C6C0
void Sbc2DrawToggledBackground(GsOT *ordering_table, int unused_argument, int *counter, int inactive, int background_variant)
{
    GAME_FRAME(0x8006C6C0, 0)
    GAME_GLOBAL(gPacketCursor) = Sbc2AppendToggledBackground(&GAME_LOAD(ordering_table->org)[3], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), counter, background_variant == 1, inactive);
}

// FUNCTION: SBC2.BIN:0x8006C704
void Sbc2DrawAnnouncement(GsOT *ordering_table, int announcement_mode, int *animation_counter, int animation_paused, int announcement_value)
{
    GAME_FRAME(0x8006C704, 0)
    GAME_GLOBAL(gPacketCursor) = Sbc2AppendNumberBanner(&GAME_LOAD(ordering_table->org)[3], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), announcement_mode, animation_counter, animation_paused, announcement_value);
}

// FUNCTION: SBC2.BIN:0x8006C754
void Sbc2DrawMenuTransition(GsOT *ordering_table, int *animation_counter, int animation_paused)
{
    GAME_FRAME(0x8006C754, 0)
    GAME_GLOBAL(gPacketCursor) = Sbc2AppendResultTransition(GAME_LOAD(ordering_table->org), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), animation_counter, animation_paused);
}

// FUNCTION: SBC2.BIN:0x8006C790
void Sbc2DrawAnimatedBackground(GsOT *ordering_table, int *animation_counter, int mode_changed)
{
    GAME_FRAME(0x8006C790, 0)
    GAME_GLOBAL(gPacketCursor) = Sbc2AppendAnimatedBackground(&GAME_LOAD(ordering_table->org)[3], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), animation_counter, mode_changed);
}

// FUNCTION: SBC2.BIN:0x8006C7CC
void Sbc2DrawHudGauge(GsOT *ordering_table, int gauge_value, int gauge_mode, int x_offset, int y_offset)
{
    GAME_FRAME(0x8006C7CC, 0)
    Sbc2DrawGaugeQuads(&GAME_LOAD(ordering_table->org)[3], gauge_value, gauge_mode, x_offset - 0x84, y_offset + 0x50);
    Sbc2DrawGaugeIcons(ordering_table, x_offset, y_offset);
}

// FUNCTION: SBC2.BIN:0x8006C830
int Sbc2TestPlayerVisibility(GsOT *ordering_table, SbcRenderPlayer *render_player, int depth_shift, int limit)
{
    GAME_FRAME(0x8006C830, 4)
    SVECTOR point;
    GAME_LOCAL(point, 0)
    SVECTOR screen;
    GAME_LOCAL(screen, 1)
    GameLong depth_cue, gte_flags;
    GAME_LOCAL(depth_cue, 2)
    GAME_LOCAL(gte_flags, 3)
    GameLong depth;
    int visible;

    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(screen), 0, sizeof(GAME_VAR(screen)));
    GAME_VAR(screen).vx = 0;
    GAME_VAR(screen).vy = -((Sbc2PlayerReset *)render_player)->word_4908;
    GAME_VAR(screen).vz = 0;
    GAME_VAR(point) = GAME_VAR(screen);
    visible = 0;
    PSYQ(PushMatrix)();
    PSYQ(SetRotMatrix)(&GAME_GLOBAL(gViewMatrix));
    depth = PSYQ(RotTransPers)(&GAME_VAR(point), (GameLong *)&GAME_VAR(screen), &GAME_VAR(depth_cue), &GAME_VAR(gte_flags));
    depth >>= depth_shift;
    if (GAME_VAR(gte_flags) >= 0) {
        if (depth > limit) {
            depth = limit;
        }
        GAME_VAR(depth_cue) = GAME_VAR(screen).vx;
        GAME_VAR(gte_flags) = GAME_VAR(screen).vy;
        if (GAME_VAR(depth_cue) > -180 && GAME_VAR(depth_cue) < 180 && GAME_VAR(gte_flags) > -120 && GAME_VAR(gte_flags) < 150) {
            visible = -1;
        }
    }
    PSYQ(PopMatrix)();
    return visible;
}

// FUNCTION: SBC2.BIN:0x8006C934
void Sbc2DrawAngleIndicator(GsOT *ordering_table, SbcRenderMarker *marker, int frozen, int duration, int angle, int unused_argument)
{
    GAME_FRAME(0x8006C934, 0)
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
    GAME_FRAME(0x8006C9F0, 0)
    BpRunScore *scores = GAME_LOAD((BpRunScore *)score_addr);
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
            total = Sbc2CalculateRunScore(GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection, total, times[split] - times[0], penalty);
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
                Sbc2DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2DigitFont), GAME_GLOBAL(gSbc2HudTimeText), screen_x, screen_y, 0);
            }
            screen_y += 9;
        }
        Sbc2DrawSplitIcon(ordering_table, left, screen_y, display_mode);
        break;
    }
    split--;
    if (display_mode != -1) {
        if (split < 0) split = 0;
        Sbc2DrawTimePair(ordering_table, 76, -83, GAME_LOAD(GAME_GLOBAL(gSbc2CurrentGameRecord))->words[3], GAME_LOAD(GAME_GLOBAL(gSbc2CurrentGameRecord))->words[split],
                      GAME_LOAD(GAME_GLOBAL(gSbc2CurrentGameRecord))->words[12]);
        Sbc2DrawSelectedIcon(ordering_table, stage);
    }
}

// FUNCTION: SBC2.BIN:0x8006CCC4
void Sbc2DrawAnimatedValue(GsOT *ordering_table, int *animation_counter, int frozen, int number)
{
    GAME_FRAME(0x8006CCC4, 0)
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
    GAME_FRAME(0x8006CD54, 1)
    char text[16];
    GAME_LOCAL(text, 0)
    int clamped = 0;
    int screen_x;
    int screen_y = -32;

    if (*counter > 0) {
        screen_x = *counter * -8 + 176;
        if (screen_x < 96) {
            screen_x = 96;
            clamped = -1;
        }
        PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gSbc2CounterFormat), counter_value);
        Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 96, 96, 0);
        Sbc2DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2HudFont), GAME_VAR(text), screen_x, screen_y, 0);
        Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 128, 128, 128);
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
    GAME_FRAME(0x8006CEA8, 2)
    int selection = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection;
    DVECTOR origin;
    DVECTOR size;
    DVECTOR marker;
    Sbc2MarkerColors colors;
    GAME_LOCAL(colors, 0)
    DR_MODE draw_mode;
    GAME_LOCAL(draw_mode, 1)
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
    GAME_VAR(colors) = GAME_GLOBAL(gSbc2ProgressColors);
    tile = (TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    width = size.vx - marker.vx;
    player_index = PSYQ(VSync)(-1) % 30 - 15;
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
            tile->r0 = GAME_VAR(colors).entries[rank].r;
            tile->g0 = GAME_VAR(colors).entries[rank].g;
            tile->b0 = GAME_VAR(colors).entries[rank].b;
            tile->x0 = origin.vx + offset;
            tile->y0 = origin.vy + rank + 1;
            ((GsOT_TAG *)tile)->p = GAME_LOAD(ordering_table->org)[layer].p;
            GAME_LOAD(ordering_table->org)[layer].p = (GameULong)tile;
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
    ((GsOT_TAG *)tile)->p = GAME_LOAD(ordering_table->org)[layer].p;
    GAME_LOAD(ordering_table->org)[layer].p = (GameULong)tile;
    tile++;
    GAME_GLOBAL(gPacketCursor) = (PACKET *)tile;
    PSYQ(SetDrawMode)(&GAME_VAR(draw_mode), 0, 0, PSYQ(GetTPage)(0, 0, 0, 0), 0);
    Sbc2AppendDrawModeCopy(&GAME_LOAD(ordering_table->org)[layer], &GAME_VAR(draw_mode));

    player_index = origin.vx - 8;
    offset = origin.vy + (size.vy - 8) / 2;
    Sbc2SetFontColor(GAME_GLOBAL(gSbc2DigitFont), 32, 255, 32);
    Sbc2DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2DigitFont), GAME_GLOBAL(gSbc2StartLabel), player_index, offset, 0);
    player_index = origin.vx + size.vx;
    Sbc2SetFontColor(GAME_GLOBAL(gSbc2DigitFont), 32, 32, 255);
    Sbc2DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2DigitFont), GAME_GLOBAL(gSbc2FinishLabel), player_index, offset, 0);
    Sbc2SetFontColor(GAME_GLOBAL(gSbc2DigitFont), 128, 128, 128);
}

// FUNCTION: SBC2.BIN:0x8006D324
void Sbc2OrientCourseVectors(int course, int direction)
{
    GAME_FRAME(0x8006D324, 0)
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
    GAME_GLOBAL(gSbc2CoursePointTolerance) = limit;

    switch (course) {
    case 3:
        GAME_GLOBAL(gSbc2CoursePointLists)[0] = GAME_GLOBAL(gSbc2CoursePointsA);
        GAME_GLOBAL(gSbc2CoursePointCounts)[0] = 2;
        GAME_GLOBAL(gSbc2CoursePointCounts)[1] = 0;
        GAME_GLOBAL(gSbc2CoursePointListCount) = 1;
        break;
    case 5:
        GAME_GLOBAL(gSbc2CoursePointLists)[0] = GAME_GLOBAL(gSbc2CoursePointsB);
        GAME_GLOBAL(gSbc2CoursePointLists)[1] = GAME_GLOBAL(gSbc2CoursePointsC);
        GAME_GLOBAL(gSbc2CoursePointCounts)[1] = 6;
        GAME_GLOBAL(gSbc2CoursePointCounts)[0] = course;
        GAME_GLOBAL(gSbc2CoursePointListCount) = 2;
        break;
    case 9:
        GAME_GLOBAL(gSbc2CoursePointLists)[0] = GAME_GLOBAL(gSbc2CoursePointsD);
        GAME_GLOBAL(gSbc2CoursePointCounts)[0] = 3;
        GAME_GLOBAL(gSbc2CoursePointCounts)[1] = 0;
        GAME_GLOBAL(gSbc2CoursePointListCount) = 1;
        break;
    case 15:
        GAME_GLOBAL(gSbc2CoursePointLists)[0] = GAME_GLOBAL(gSbc2CoursePointsE);
        GAME_GLOBAL(gSbc2CoursePointLists)[1] = GAME_GLOBAL(gSbc2CoursePointsF);
        GAME_GLOBAL(gSbc2CoursePointCounts)[0] = 4;
        GAME_GLOBAL(gSbc2CoursePointCounts)[1] = 2;
        GAME_GLOBAL(gSbc2CoursePointListCount) = 2;
        break;
    default:
        GAME_GLOBAL(gSbc2CoursePointCounts)[0] = 0;
        GAME_GLOBAL(gSbc2CoursePointCounts)[1] = 0;
        GAME_GLOBAL(gSbc2CoursePointListCount) = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < GAME_GLOBAL(gSbc2CoursePointListCount); list++) {
            for (point = 0; point < GAME_GLOBAL(gSbc2CoursePointCounts)[list]; point++) {
                BpCoursePoint *entry = GAME_LOAD((BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[list])));
                GameLong *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x8006D538
void Sbc2UpdateCourseProgress(Sbc2CoursePlayer *course_player)
{
    GAME_FRAME(0x8006D538, 0)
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
    direction = PSYQ(ratan2)(course_player->velocity.vx, course_player->velocity.vz);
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
            for (course_index = 0; course_index < GAME_GLOBAL(gSbc2CoursePointListCount); course_index++) {
                if (GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[course_index])[0].index <= delta &&
                    delta <= GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[course_index])[GAME_GLOBAL(gSbc2CoursePointCounts)[course_index] - 1].index) {
                    segment = Sbc2FindCourseSegment(course_player, GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[course_index]),
                                            (VECTOR *)&previous_surface_state->x, course_index, delta);
                    if (segment >= 0) {
                        course_player->list = course_index;
                        course_player->segment = segment;
                        break;
                    }
                }
            }
            if (course_index < GAME_GLOBAL(gSbc2CoursePointListCount)) {
                start_vector = &GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[course_player->list])[course_player->segment].position;
                end_vector = &GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[course_player->list])[course_player->segment + 1].position;
                course_angle = PSYQ(ratan2)(end_vector->vx - start_vector->vx, end_vector->vz - start_vector->vz);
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
                        if ((pressed_buttons & GAME_GLOBAL(gSbc2L1Mask)) || (pressed_buttons & GAME_GLOBAL(gSbc2R1Mask))) {
                            course_state = Sbc2ProjectOntoSegment(start_vector, end_vector, (VECTOR *)&previous_surface_state->x,
                                                  (VECTOR *)&current_surface_state->x);
                            if (course_state == 3) {
                                if (pressed_buttons & GAME_GLOBAL(gSbc2L1Mask)) {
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
        start_vector = &GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[course_player->list])[course_player->segment].position;
        end_vector = &GAME_LOAD(GAME_GLOBAL(gSbc2CoursePointLists)[course_player->list])[course_player->segment + 1].position;
        course_angle = PSYQ(ratan2)(end_vector->vx - start_vector->vx, end_vector->vz - start_vector->vz);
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
            if (buttons & GAME_GLOBAL(gSbc2LeftMask)) {
                if (course_index < 0)
                    delta--;
                else
                    delta = -1;
            } else if (buttons & GAME_GLOBAL(gSbc2RightMask)) {
                if (course_index > 0)
                    delta++;
                else
                    delta = 1;
            } else if (!delta) {
                if (old_buttons & GAME_GLOBAL(gSbc2LeftMask))
                    delta = -1;
                else if (old_buttons & GAME_GLOBAL(gSbc2RightMask))
                    delta = 1;
            }
            course_index += delta;
            course_player->balance = course_index;
        }

        course_player->course_angle = course_angle;
        delta = Sbc2ComputeProjectedHeading(start_vector, end_vector, (VECTOR *)&current_surface_state->x, (VECTOR *)&current_surface_state->x, speed);
        course_player->speed = speed;
        course_player->velocity.vx = (speed >> 6) * (PSYQ(rsin)(delta) >> 6);
        course_player->velocity.vz = (speed >> 6) * (PSYQ(rcos)(delta) >> 6);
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
            if (!current_surface_state->mode && course_player->segment < GAME_GLOBAL(gSbc2CoursePointCounts)[course_player->list] - 2)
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
        Sbc2ResolveSurfaceContact(course_player, course_player->status);
    }
    course_player->previous_event = course_player->event;
    course_player->current.surface = current_surface_state->surface;
    course_player->location.entry = (BpRenderEntry *)&GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[current_surface_state->surface];
    course_player->location.related[0] = GAME_LOAD(course_player->location.entry)->related[0];
    course_player->location.related[1] = GAME_LOAD(course_player->location.entry)->related[1];
    course_player->location.related[2] = GAME_LOAD(course_player->location.entry)->related[2];
    course_player->location.x = ((int *)GAME_LOAD(course_player->location.entry))[0];
    course_player->location.y = ((int *)GAME_LOAD(course_player->location.entry))[1];
    course_player->location.z = ((int *)GAME_LOAD(course_player->location.entry))[2];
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
    GAME_FRAME(0x8006DE2C, 0)
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (GAME_GLOBAL(gSbc2CoursePointCounts)[list] - 1 > 0) {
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
        } while (segment < GAME_GLOBAL(gSbc2CoursePointCounts)[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: SBC2.BIN:0x8006EF60
unsigned int Sbc2FindSurfaceTriangle(BpModelObject *model_object, SVECTOR *point, BpSurfaceState *surface)
{
    GAME_FRAME(0x8006EF60, 3)
    unsigned int *primitive = GAME_LOAD(model_object->primitives);
    SVECTOR *vertices = GAME_LOAD(model_object->vertices);
    unsigned int primitive_count = model_object->primitive_count;
    VECTOR *normal = (VECTOR *)surface->normal;
    /* The four vertices occupy offset and the following 24 bytes. */
    SVECTOR *triangle = &surface->offset;
    VECTOR cross, edge, delta;
    GAME_LOCAL(cross, 0)
    GAME_LOCAL(edge, 1)
    GAME_LOCAL(delta, 2)
    unsigned int primitive_index;
    int triangle_index, remaining;
    int x, y, z, minimum, maximum;
    int height, index;

    PSYQ(PushMatrix)();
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
        GAME_VAR(edge).vy = 0;
        GAME_VAR(delta).vy = 0;
        triangle_index = 0;
        remaining = 3;
        for (; triangle_index < 3; triangle_index++) {
            GAME_VAR(edge).vx = triangle[triangle_index + 1].vx - triangle[triangle_index].vx;
            GAME_VAR(edge).vz = triangle[triangle_index + 1].vz - triangle[triangle_index].vz;
            GAME_VAR(delta).vx = point->vx - triangle[triangle_index].vx;
            GAME_VAR(delta).vz = point->vz - triangle[triangle_index].vz;
#ifdef CB2_NATIVE
            psx_cb2_cop2_outer((unsigned)(&GAME_VAR(edge)), (unsigned)(&GAME_VAR(delta)), (unsigned)(&GAME_VAR(cross)));
#else
            SBC_OUTER_PRODUCT(&edge, &delta, &cross);
#endif
            if (GAME_VAR(cross).vy < 0)
                break;
            if (GAME_VAR(cross).vy == 0 && --remaining == 0)
                break;
        }
        if (triangle_index >= 3)
            break;
    }

    if (primitive_index < primitive_count) {
        GAME_VAR(edge).vx = triangle[1].vx - triangle[0].vx;
        GAME_VAR(edge).vy = triangle[1].vy - triangle[0].vy;
        GAME_VAR(edge).vz = triangle[1].vz - triangle[0].vz;
        GAME_VAR(delta).vx = triangle[2].vx - triangle[1].vx;
        GAME_VAR(delta).vy = triangle[2].vy - triangle[1].vy;
        GAME_VAR(delta).vz = triangle[2].vz - triangle[1].vz;
#ifdef CB2_NATIVE
        psx_cb2_cop2_outer((unsigned)(&GAME_VAR(edge)), (unsigned)(&GAME_VAR(delta)), (unsigned)(&GAME_VAR(cross)));
#else
        SBC_OUTER_PRODUCT(&edge, &delta, &cross);
#endif

        x = GAME_VAR(cross).vx;
        x = x < 0 ? -x : x;
        y = GAME_VAR(cross).vy;
        y = y < 0 ? -y : y;
        z = GAME_VAR(cross).vz;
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
                    GAME_VAR(cross).vx >>= x;
                    GAME_VAR(cross).vy >>= x;
                    GAME_VAR(cross).vz >>= x;
                    break;
                }
                maximum >>= 1;
            }
        }
        PSYQ(VectorNormal)(&GAME_VAR(cross), &GAME_VAR(cross));
        x = GAME_VAR(cross).vx;
        y = GAME_VAR(cross).vy;
        z = GAME_VAR(cross).vz;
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
    PSYQ(PopMatrix)();
    return ((unsigned int)height << 16) | (index & 0xFFFF);
}

// FUNCTION: SBC2.BIN:0x8006FB68
int Sbc2CheckEntryCollision(Sbc2CoursePlayer *course_player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    GAME_FRAME(0x8006FB68, 7)
    SbcRenderLinks *entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[entry_index];
    BpCollisionEntries entries = {entry_index, entry->links[0], entry->links[1],
                                 entry->links[2]};
    GAME_COPY(entries, 0)
    SVECTOR local_start;
    GAME_LOCAL(local_start, 1)
    SVECTOR local_end;
    GAME_LOCAL(local_end, 2)
    SVECTOR hit_starts[4];
    GAME_LOCAL(hit_starts, 3)
    SVECTOR hit_ends[4];
    GAME_LOCAL(hit_ends, 4)
    SVECTOR movement;
    GAME_LOCAL(movement, 5)
    SVECTOR edge;
    GAME_LOCAL(edge, 6)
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
        int candidate_index = *(int *)((char *)&GAME_VAR(entries) + candidate_slot * sizeof(int));

        if (candidate_index >= 0) {
            entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[candidate_index];
            GAME_VAR(local_start).vx = start_vector->vx - ((int *)entry->unknown_00)[0];
            GAME_VAR(local_start).vy = start_vector->vy - ((int *)entry->unknown_00)[1];
            GAME_VAR(local_start).vz = start_vector->vz - ((int *)entry->unknown_00)[2];
            GAME_VAR(local_end).vx = end_vector->vx - ((int *)entry->unknown_00)[0];
            GAME_VAR(local_end).vy = end_vector->vy - ((int *)entry->unknown_00)[1];
            GAME_VAR(local_end).vz = end_vector->vz - ((int *)entry->unknown_00)[2];
            switch (collision_mode) {
            case 0: {
                SVECTOR *segment_start = &GAME_VAR(local_start);

                geometry = GAME_LOAD((void *)GAME_LOAD((*(BpCollisionModel * GAME_PTR *)(entry->unknown_12 + 0xE)))->geometry);
                distance = Sbc2IntersectCollisionGeometry(geometry, segment_start, &GAME_VAR(local_end),
                                         &GAME_VAR(hit_starts)[candidate_slot], &GAME_VAR(hit_ends)[candidate_slot], 1);
                if (distance >= 0 && best < distance) {
                    best = distance;
                    selected = candidate_slot;
                }
                surface = *(short *)((char *)course_player + 0x730);
                break;
            }
            case 1:
                geometry = 0;
                model = GAME_LOAD(*(BpCollisionModel * GAME_PTR *)(entry->unknown_12 + 0x1A));
                if (model != 0) {
                    geometry = GAME_LOAD((void *)model->geometry);
                }
                if (geometry != 0) {
                    distance = Sbc2IntersectCollisionGeometry(geometry, &GAME_VAR(local_start), &GAME_VAR(local_end),
                                             &GAME_VAR(hit_starts)[candidate_slot], &GAME_VAR(hit_ends)[candidate_slot], 0);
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
        GAME_VAR(movement).vx = end_vector->vx - start_vector->vx;
        GAME_VAR(movement).vy = end_vector->vy - start_vector->vy;
        GAME_VAR(movement).vz = end_vector->vz - start_vector->vz;
        GAME_VAR(edge).vx = GAME_VAR(hit_ends)[selected].vx - GAME_VAR(hit_starts)[selected].vx;
        GAME_VAR(edge).vy = GAME_VAR(hit_ends)[selected].vy - GAME_VAR(hit_starts)[selected].vy;
        GAME_VAR(edge).vz = GAME_VAR(hit_ends)[selected].vz - GAME_VAR(hit_starts)[selected].vz;
        switch (surface) {
        case 6:
        case 30:
        case 76:
            Sbc2DeflectPlayerVelocity(course_player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
            break;
        default:
            Sbc2ApplyImpactResponse(course_player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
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
    GAME_FRAME(0x8006FEC0, 2)
    BpModelObject *model_object = (BpModelObject *)geometry;
    unsigned int *primitive;
    unsigned int primitive_count, primitive_index;
    SVECTOR *vertices;
    SVECTOR hit;
    GAME_LOCAL(hit, 0)
    SVECTOR * GAME_PTR triangle[4];
    GAME_LOCAL(triangle, 1)
    int edge_index, delta_x, delta_z, distance;
    int best = -1;

    primitive = GAME_LOAD(model_object->primitives);
    primitive_count = model_object->primitive_count;
    vertices = GAME_LOAD(model_object->vertices);
    for (primitive_index = 0; primitive_index < primitive_count; primitive_index++) {
        switch (*primitive >> 24) {
        case 0x20:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[5]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[6]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[9]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[10]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[5]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[7]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[9]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[11]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[5]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[6]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2C:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[11]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[12]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[5]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[7]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3C:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[9]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[11]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[4]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[5]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[10]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[11]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[8]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[9]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[14]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[15]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[4]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[5]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2D:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[12]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[13]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[10]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[11]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3D:
            GAME_VAR(triangle)[0] = &vertices[((unsigned short *)primitive)[18]];
            GAME_VAR(triangle)[1] = &vertices[((unsigned short *)primitive)[19]];
            GAME_VAR(triangle)[2] = &vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        GAME_VAR(triangle)[3] = GAME_LOAD(GAME_VAR(triangle)[0]);
        if (collision_mode == 1) {
            for (edge_index = 0; edge_index < 3; edge_index++) {
                if (Sbc2IntersectShortEdges(GAME_LOAD(GAME_VAR(triangle)[edge_index]), GAME_LOAD(GAME_VAR(triangle)[edge_index + 1]), start_vector, end_vector, &GAME_VAR(hit)) == -1) {
                    delta_x = GAME_LOAD(GAME_VAR(triangle)[edge_index])->vx - GAME_LOAD(GAME_VAR(triangle)[edge_index + 1])->vx;
                    delta_z = GAME_LOAD(GAME_VAR(triangle)[edge_index])->vz - GAME_LOAD(GAME_VAR(triangle)[edge_index + 1])->vz;
                    distance = delta_x * delta_x + delta_z * delta_z;
                    if (distance > best || best < 0) {
                        *hit_start = *GAME_LOAD(GAME_VAR(triangle)[edge_index]);
                        *hit_end = *GAME_LOAD(GAME_VAR(triangle)[edge_index + 1]);
                        best = distance;
                    }
                }
            }
        } else {
            for (edge_index = 0; edge_index < 3; edge_index++) {
                if (Sbc2IntersectShortEdges(GAME_LOAD(GAME_VAR(triangle)[edge_index + 1]), GAME_LOAD(GAME_VAR(triangle)[edge_index]), start_vector, end_vector, &GAME_VAR(hit)) == -1) {
                    delta_x = GAME_LOAD(GAME_VAR(triangle)[edge_index])->vx - GAME_LOAD(GAME_VAR(triangle)[edge_index + 1])->vx;
                    delta_z = GAME_LOAD(GAME_VAR(triangle)[edge_index])->vz - GAME_LOAD(GAME_VAR(triangle)[edge_index + 1])->vz;
                    distance = delta_x * delta_x + delta_z * delta_z;
                    if (distance < best || best < 0) {
                        *hit_start = *GAME_LOAD(GAME_VAR(triangle)[edge_index + 1]);
                        *hit_end = *GAME_LOAD(GAME_VAR(triangle)[edge_index]);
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
    GAME_FRAME(0x800704D8, 1)
    BpSurfaceState query;
    GAME_LOCAL(query, 0)
    int surface_status;
    int surface;

    GAME_VAR(query).y = 0x800;
    GAME_VAR(query).surface = -1;
    GAME_VAR(query).kind = 0;
    GAME_VAR(query).x = 0;
    GAME_VAR(query).z = 0;
    GAME_VAR(query).mode = 2;
    GAME_VAR(query).height = 0;
    GAME_VAR(query).word_18 = 0;
    GAME_VAR(query).word_54 = 0;
    GAME_VAR(query).word_50 = 0;
    Sbc2FindConnectedSurface(&surface_player->position, surface_player->start, &GAME_VAR(query), 0);
    surface = GAME_VAR(query).surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = (BpRenderEntry *)&GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface];
        surface_player->location.related[0] = GAME_LOAD(surface_player->location.entry)->related[0];
        surface_player->location.related[1] = GAME_LOAD(surface_player->location.entry)->related[1];
        surface_player->location.related[2] = GAME_LOAD(surface_player->location.entry)->related[2];
        surface_player->location.x = ((int *)GAME_LOAD(surface_player->location.entry)->unknown_00)[0];
        surface_player->location.y = ((int *)GAME_LOAD(surface_player->location.entry)->unknown_00)[1];
        surface_status = -1;
        surface_player->location.z = ((int *)GAME_LOAD(surface_player->location.entry)->unknown_00)[2];
    } else {
        surface_status = 0;
    }
    return surface_status;
}

// FUNCTION: SBC2.BIN:0x800705C4
int Sbc2FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int collision_mode)
{
    GAME_FRAME(0x800705C4, 1)
    VECTOR local_position;
    GAME_LOCAL(local_position, 0)
    SbcRenderLinks *entry;
    int surface_result;
    int neighbor_index;

    entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[start];
    GAME_VAR(local_position) = *position;
    surface_result = Sbc2QuerySurfaceHeight(&GAME_VAR(local_position), start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (entry->links[2 - neighbor_index] >= 0) {
                surface_result = Sbc2QuerySurfaceHeight(&GAME_VAR(local_position), entry->links[2 - neighbor_index], surface, collision_mode);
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
    GAME_FRAME(0x800706B8, 1)
    SbcRenderLinks *entry;
    int normal_x, normal_y, normal_z;
    VECTOR squared;
    GAME_LOCAL(squared, 0)
    unsigned int length;
    int magnitude, scale_shift;
    int square_z;
    int dot;
    int delta_x, delta_y, delta_z;
    int denominator;

    entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface->surface];
    normal_x = surface->normal[0];
    normal_y = surface->normal[1];
    normal_z = surface->normal[2];
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(squared), 0, sizeof(GAME_VAR(squared)));
    GAME_VAR(squared).vx = normal_x;
    GAME_VAR(squared).vy = normal_y;
    GAME_VAR(squared).vz = normal_z;
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(&GAME_VAR(squared));
        psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
        psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
        psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
        psx_cb2_cop2_command(0xA00428);
        psx_cb2_cop2_swc2(25, cb2_input0 + 0);
        psx_cb2_cop2_swc2(26, cb2_input0 + 4);
        psx_cb2_cop2_swc2(27, cb2_input0 + 8);
    }
#else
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
#endif
    square_z = GAME_VAR(squared).vz;
    dot = normal_x * (surface->offset.vx - (surface->x - ((int *)entry->unknown_00)[0]))
        + normal_y * (surface->offset.vy - (surface->y - ((int *)entry->unknown_00)[1]))
        + normal_z * (surface->offset.vz - (surface->z - ((int *)entry->unknown_00)[2]));
    /* Preserve the arithmetic scheduling across this scope. */
    do {
        length = GAME_VAR(squared).vx + GAME_VAR(squared).vy + square_z;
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
    GAME_FRAME(0x80070914, 2)
    BpSurfaceState moved;
    GAME_LOCAL(moved, 0)
    VECTOR origin;
    VECTOR projected;
    GAME_LOCAL(projected, 1)
    SVECTOR displacement;
    SVECTOR correction;
    SbcRenderLinks *entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface->surface];

    GAME_VAR(moved) = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    GAME_VAR(moved).x = origin.vx + delta->vx;
    GAME_VAR(moved).y = origin.vy + delta->vy;
    GAME_VAR(moved).z = origin.vz + delta->vz;
    Sbc2GetSurfacePosition(&GAME_VAR(moved), &GAME_VAR(projected));

    displacement.vx = GAME_VAR(projected).vx - origin.vx;
    displacement.vy = GAME_VAR(projected).vy - origin.vy;
    displacement.vz = GAME_VAR(projected).vz - origin.vz;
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
    GAME_FRAME(0x80070AA8, 1)
    SVECTOR sample;
    SVECTOR origin;
    GAME_LOCAL(origin, 0)
    int normal_x, normal_y, normal_z;
    SbcRenderLinks *entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    normal_x = surface->normal[0];
    normal_y = surface->normal[1];
    normal_z = surface->normal[2];
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(origin), 0, sizeof(GAME_VAR(origin)));
    GAME_VAR(origin).vx = surface->x - ((int *)entry->unknown_00)[0];
    GAME_VAR(origin).vy = 0;
    GAME_VAR(origin).vz = surface->z - ((int *)entry->unknown_00)[2];
    sample = GAME_VAR(origin);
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

    angle_x = (PSYQ(ratan2)(height_x - height, 64) << 20) >> 20;
    angle_z = PSYQ(ratan2)(height_z - height, 64) << 20;
    return ((unsigned int)angle_x << 16) | ((angle_z >> 20) & 0xFFFF);
}

// FUNCTION: SBC2.BIN:0x80070D20
int Sbc2CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading)
{
    GAME_FRAME(0x80070D20, 1)
    SVECTOR sample;
    SVECTOR relative;
    GAME_LOCAL(relative, 0)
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
    entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface->surface];
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(relative), 0, sizeof(GAME_VAR(relative)));
    GAME_VAR(relative).vx = surface->x - ((int *)entry->unknown_00)[0];
    GAME_VAR(relative).vy = 0;
    GAME_VAR(relative).vz = surface->z - ((int *)entry->unknown_00)[2];
    sample = GAME_VAR(relative);
    normal_y = normal_y ? normal_y : 1;
    first_height = (normal_x * (surface->offset.vx - sample.vx) +
                    normal_y * surface->offset.vy +
                    normal_z * (surface->offset.vz - sample.vz)) / normal_y;
    sample.vx -= (PSYQ(rsin)((short)heading) << 8) >> 12;
    sample.vz -= (PSYQ(rcos)((short)heading) << 8) >> 12;
    second_height = (normal_x * (surface->offset.vx - sample.vx) +
                     normal_y * surface->offset.vy +
                     normal_z * (surface->offset.vz - sample.vz)) / normal_y;
    angle = PSYQ(ratan2)(second_height - first_height, 256);
    return (angle << 20) >> 20;
}

// FUNCTION: SBC2.BIN:0x80070F40
int Sbc2CheckSurfaceTransition(Sbc2CoursePlayer *course_player, BpSurfaceState *previous_surface_state, BpSurfaceState *current_surface_state)
{
    GAME_FRAME(0x80070F40, 0)
    int surface_result = 0;
    VECTOR *start_vector = (VECTOR *)&previous_surface_state->x;
    VECTOR *end_vector = (VECTOR *)&current_surface_state->x;
    BpSurfaceState *query = &course_player->query;
    int entry_index = previous_surface_state->surface;
    int previous_state = previous_surface_state->word_50;
    SbcRenderLinks *entry = &GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[entry_index];
    int offset = ((Sbc2PlayerReset *)course_player)->word_4908;
    int limit = GAME_GLOBAL(gSbc2CoursePointTolerance);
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
    height = Sbc2QuerySurfaceHeight(end_vector, entry_index, query, 1);
    if (query->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (entry->links[neighbor_index] >= 0) {
                height = Sbc2QuerySurfaceHeight(end_vector, entry->links[neighbor_index], query, 1);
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
    GAME_FRAME(0x8007118C, 3)
    VECTOR segment;
    GAME_LOCAL(segment, 0)
    VECTOR vector_offset;
    GAME_LOCAL(vector_offset, 1)
    VECTOR squares;
    GAME_LOCAL(squares, 2)
    GameLong heading;
    GameLong point_heading;
    GameLong length;
    GameLong distance;
    int projection_status;
    int x;
    int z;

    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(vector_offset), 0, sizeof(VECTOR));
    GAME_VAR(vector_offset).vx = end_vector->vx - start_vector->vx;
    GAME_VAR(vector_offset).vy = end_vector->vy - start_vector->vy;
    GAME_VAR(vector_offset).vz = end_vector->vz - start_vector->vz;
    GAME_VAR(segment) = GAME_VAR(vector_offset);
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(squares), 0, sizeof(VECTOR));
    GAME_VAR(squares).vx = position->vx - start_vector->vx;
    GAME_VAR(squares).vy = position->vy - start_vector->vy;
    GAME_VAR(squares).vz = position->vz - start_vector->vz;
    GAME_VAR(vector_offset) = GAME_VAR(squares);
    projection_status = 0;
    heading = PSYQ(ratan2)(GAME_VAR(segment).vx, GAME_VAR(segment).vz);
    point_heading = PSYQ(ratan2)(GAME_VAR(vector_offset).vx, GAME_VAR(vector_offset).vz);
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(&GAME_VAR(segment));
        unsigned cb2_input1 = (unsigned)(&GAME_VAR(squares));
        psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
        psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
        psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
        psx_cb2_cop2_command(0xA00428);
        psx_cb2_cop2_swc2(25, cb2_input1 + 0);
        psx_cb2_cop2_swc2(26, cb2_input1 + 4);
        psx_cb2_cop2_swc2(27, cb2_input1 + 8);
    }
#else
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
#endif
    /* These scopes preserve the reference register allocation. */
    do {
        length = PSYQ(SquareRoot0)(GAME_VAR(squares).vx + GAME_VAR(squares).vz);
    } while (0);
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(&GAME_VAR(vector_offset));
        unsigned cb2_input1 = (unsigned)(&GAME_VAR(squares));
        psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
        psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
        psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
        psx_cb2_cop2_command(0xA00428);
        psx_cb2_cop2_swc2(25, cb2_input1 + 0);
        psx_cb2_cop2_swc2(26, cb2_input1 + 4);
        psx_cb2_cop2_swc2(27, cb2_input1 + 8);
    }
#else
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
#endif
    distance = PSYQ(SquareRoot0)(GAME_VAR(squares).vx + GAME_VAR(squares).vz);
    distance = distance * (PSYQ(rcos)(point_heading - heading) >> 6) >> 6;
    if (distance > 0 && distance < length) {
        do {
            if (projection != 0) {
                x = distance * PSYQ(rsin)(heading) >> 12;
                z = distance * PSYQ(rcos)(heading) >> 12;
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
    GAME_FRAME(0x800713E8, 3)
    VECTOR segment;
    GAME_LOCAL(segment, 0)
    VECTOR vector_offset;
    GAME_LOCAL(vector_offset, 1)
    VECTOR squares;
    GAME_LOCAL(squares, 2)
    VECTOR *offset_ptr = &GAME_VAR(vector_offset);
    GameLong heading;
    GameLong point_heading;
    GameLong length;
    GameLong distance;
    int advance;
    int x;
    int z;

    PSYQ(memset_800449E8)((unsigned char *)offset_ptr, 0, sizeof(VECTOR));
    GAME_VAR(vector_offset).vx = end_vector->vx - start_vector->vx;
    GAME_VAR(vector_offset).vy = end_vector->vy - start_vector->vy;
    GAME_VAR(vector_offset).vz = end_vector->vz - start_vector->vz;
    GAME_VAR(segment) = GAME_VAR(vector_offset);
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(squares), 0, sizeof(VECTOR));
    GAME_VAR(squares).vx = position->vx - start_vector->vx;
    GAME_VAR(squares).vy = position->vy - start_vector->vy;
    GAME_VAR(squares).vz = position->vz - start_vector->vz;
    GAME_VAR(vector_offset) = GAME_VAR(squares);
    heading = PSYQ(ratan2)(GAME_VAR(segment).vx, GAME_VAR(segment).vz);
    point_heading = PSYQ(ratan2)(GAME_VAR(vector_offset).vx, GAME_VAR(vector_offset).vz);
    advance = (speed >> 4) / 30;
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(&GAME_VAR(segment));
        unsigned cb2_input1 = (unsigned)(&GAME_VAR(squares));
        psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
        psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
        psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
        psx_cb2_cop2_command(0xA00428);
        psx_cb2_cop2_swc2(25, cb2_input1 + 0);
        psx_cb2_cop2_swc2(26, cb2_input1 + 4);
        psx_cb2_cop2_swc2(27, cb2_input1 + 8);
    }
#else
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
#endif
    length = PSYQ(SquareRoot0)(GAME_VAR(squares).vx + GAME_VAR(squares).vz);
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(offset_ptr);
        unsigned cb2_input1 = (unsigned)(&GAME_VAR(squares));
        psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
        psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
        psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
        psx_cb2_cop2_command(0xA00428);
        psx_cb2_cop2_swc2(25, cb2_input1 + 0);
        psx_cb2_cop2_swc2(26, cb2_input1 + 4);
        psx_cb2_cop2_swc2(27, cb2_input1 + 8);
    }
#else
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
#endif
    distance = PSYQ(SquareRoot0)(GAME_VAR(squares).vx + GAME_VAR(squares).vz);
    distance = distance * (PSYQ(rcos)(point_heading - heading) >> 6) >> 6;
    distance += advance;
    if (distance <= 0) {
        projection->vx = start_vector->vx;
        projection->vz = start_vector->vz;
    } else {
        if (distance < length) {
            x = advance * PSYQ(rsin)(heading) >> 12;
            z = advance * PSYQ(rcos)(heading) >> 12;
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
    GAME_FRAME(0x800716A4, 0)
    GAME_GLOBAL(gSbc2RenderEntries) = (SbcRenderLinks *)(scene + 8);
    GAME_GLOBAL(gSbc2CourseVertices) = (unsigned char *)geometry + geometry->offset_08;
    GAME_GLOBAL(gSbc2CourseEdges) = (unsigned char *)geometry + geometry->offset_0c;
    GAME_GLOBAL(gSbc2CourseVertexCount) = geometry->count_04;
    GAME_GLOBAL(gSbc2CourseEdgeCount) = geometry->count_06;
}

// FUNCTION: SBC2.BIN:0x800716F0
void Sbc2ResetCourseCollision(void)
{
    GAME_FRAME(0x800716F0, 0)
    int side_index;
    SbcCourseRecord *course_record;

    side_index = 0;
    GAME_GLOBAL(gSbc2CollisionCooldown) = 0;
    GAME_GLOBAL(gSbc2CourseStatus) = GAME_GLOBAL(gSbc2CourseStatusTable)[GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection];
    course_record = GAME_LOAD(GAME_GLOBAL(gSbc2CourseStatus));
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    GAME_GLOBAL(gSbc2CollisionState) = 0;
    GAME_GLOBAL(gSbc2LastCollisionIndex) = -1;
    GAME_GLOBAL(gSbc2CollisionFlags) = 0;
    GAME_GLOBAL(gSbc2PlayerHeading) = 0;
    switch (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection) {
    case 0:
        GAME_GLOBAL(gSbc2FirstCourseTrigger) = 1;
        GAME_GLOBAL(gSbc2SecondCourseTrigger) = 1;
        break;
    case 1:
        GAME_GLOBAL(gSbc2FirstCourseTrigger) = 1;
        GAME_GLOBAL(gSbc2SecondCourseTrigger) = 4;
        break;
    case 10:
        GAME_GLOBAL(gSbc2FirstCourseTrigger) = 3;
        GAME_GLOBAL(gSbc2SecondCourseTrigger) = 3;
        break;
    case 14:
        GAME_GLOBAL(gSbc2FirstCourseTrigger) = 76;
        GAME_GLOBAL(gSbc2SecondCourseTrigger) = 76;
        break;
    default:
        GAME_GLOBAL(gSbc2FirstCourseTrigger) = 1;
        GAME_GLOBAL(gSbc2SecondCourseTrigger) = 4;
        break;
    }
    Sbc2ClearCollisionCache();
}

// FUNCTION: SBC2.BIN:0x8007183C
unsigned short Sbc2CheckBarrierImpact(Sbc2CoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector, int height)
{
    GAME_FRAME(0x8007183C, 5)
    VECTOR start_vertex, end_vertex, hit;
    GAME_LOCAL(start_vertex, 0)
    GAME_LOCAL(end_vertex, 1)
    GAME_LOCAL(hit, 2)
    SVECTOR movement, edge;
    GAME_LOCAL(movement, 3)
    GAME_LOCAL(edge, 4)
    SbcContactState *contact = (SbcContactState *)((char *)course_player + 0x734);
    BpRenderEntry *render_entry = GAME_LOAD(course_player->location.entry);
    unsigned short *indices = GAME_LOAD(*(unsigned short * GAME_PTR *)(render_entry->unknown_12 + 6));
    unsigned short count = *(unsigned short *)(render_entry->unknown_12 + 2);
    short mode = *(signed char *)((char *)course_player + 0x4926);
    int result = 0;
    int status_flag = 0;
    int state = *(int *)((char *)course_player + 0x48C0);
    int barrier_index, speed;

    GAME_VAR(movement).vx = current_vector->vx - previous_vector->vx;
    GAME_VAR(movement).vy = 0;
    GAME_VAR(movement).vz = current_vector->vz - previous_vector->vz;
    if (((Sbc2ForcePlayer *)course_player)->reverse == 0)
        PSYQ(ratan2)(-GAME_VAR(movement).vx, -GAME_VAR(movement).vz);
    else
        PSYQ(ratan2)(GAME_VAR(movement).vx, GAME_VAR(movement).vz);

    speed = Sbc2GetFixedPlanarLength(GAME_VAR(movement).vx, GAME_VAR(movement).vz) * 108000 / 170500;
    if (speed < GAME_GLOBAL(gSbc2CollisionState) && mode <= 0)
        GAME_GLOBAL(gSbc2CollisionState) = speed;

    for (barrier_index = 0; barrier_index < count; barrier_index++) {
        SbcCourseEdge *segment = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseEdges))[indices[barrier_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface;
        int collision_cache_index, status, limit;

        if (GAME_GLOBAL(gSbc2CourseEffectIndex) != -1) {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->first];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->second];
        } else {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->second];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->first];
        }
        surface = segment->surface;
        if (!result && segment->first == segment->second) {
            if (contact->timer && contact->edge == indices[barrier_index])
                continue;
            status = segment->first;
            for (collision_cache_index = 0; collision_cache_index < GAME_GLOBAL(gSbc2CollisionCacheCount); collision_cache_index++) {
                if (status == GAME_GLOBAL(gSbc2CollisionCache)[collision_cache_index])
                    break;
            }
            if (collision_cache_index < GAME_GLOBAL(gSbc2CollisionCacheCount))
                continue;
            GAME_VAR(start_vertex).vx = edge_start->x;
            GAME_VAR(start_vertex).vy = height;
            GAME_VAR(start_vertex).vz = edge_start->z;
            status = Sbc2MeasureSegmentOffset(course_player, previous_vector, current_vector, &GAME_VAR(start_vertex), surface);
            GAME_GLOBAL(gSbc2CollisionCache)[GAME_GLOBAL(gSbc2CollisionCacheCount)++] = segment->first;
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
            GAME_VAR(start_vertex).vx = edge_start->x;
            GAME_VAR(start_vertex).vy = 0;
            GAME_VAR(start_vertex).vz = edge_start->z;
            GAME_VAR(end_vertex).vx = edge_end->x;
            GAME_VAR(end_vertex).vy = 0;
            GAME_VAR(end_vertex).vz = edge_end->z;
            status = Sbc2IntersectWorldEdges(&GAME_VAR(start_vertex), &GAME_VAR(end_vertex), previous_vector, current_vector, &GAME_VAR(hit));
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
                GAME_VAR(start_vertex).vx = GAME_VAR(end_vertex).vx - GAME_VAR(start_vertex).vx;
                GAME_VAR(start_vertex).vy = 0;
                GAME_VAR(start_vertex).vz = GAME_VAR(end_vertex).vz - GAME_VAR(start_vertex).vz;
                GAME_VAR(edge).vx = GAME_VAR(start_vertex).vx;
                GAME_VAR(edge).vy = GAME_VAR(start_vertex).vy;
                GAME_VAR(edge).vz = GAME_VAR(start_vertex).vz;
                Sbc2ApplyImpactResponse(course_player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
                result = surface;
                break;
            case 6: case 76:
                GAME_VAR(start_vertex).vx = GAME_VAR(end_vertex).vx - GAME_VAR(start_vertex).vx;
                GAME_VAR(start_vertex).vy = 0;
                GAME_VAR(start_vertex).vz = GAME_VAR(end_vertex).vz - GAME_VAR(start_vertex).vz;
                GAME_VAR(edge).vx = GAME_VAR(start_vertex).vx;
                GAME_VAR(edge).vy = GAME_VAR(start_vertex).vy;
                GAME_VAR(edge).vz = GAME_VAR(start_vertex).vz;
                Sbc2DeflectPlayerVelocity(course_player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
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
        int countdown = GAME_GLOBAL(gSbc2CollisionCooldown);
        *(short *)((char *)course_player + 0x48C8) = status_flag;
        *(int *)((char *)course_player + 0x48C0) = state;
        if (countdown && mode <= 0)
            GAME_GLOBAL(gSbc2CollisionCooldown) = countdown - 1;
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x80071D74
void Sbc2CheckCourseCrossings(Sbc2CoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector)
{
    GAME_FRAME(0x80071D74, 4)
    Sbc2EventPlayer *events = (Sbc2EventPlayer *)course_player;
    BpRenderEntry *render_entry = GAME_LOAD(events->location.entry);
    unsigned short *indices = GAME_LOAD(*(unsigned short * GAME_PTR *)(render_entry->unknown_12 + 10));
    unsigned short count = *(unsigned short *)(render_entry->unknown_12 + 4);
    SbcEventMotion *motion = &events->motion;
    SbcEdgeHistory *history = &events->history;
    short mode = events->mode;
    short volume = events->volume;
    short samples[3];
    GAME_LOCAL(samples, 0)
    VECTOR start_vertex, end_vertex, hit;
    GAME_LOCAL(start_vertex, 1)
    GAME_LOCAL(end_vertex, 2)
    GAME_LOCAL(hit, 3)
    int crossing_index;

    __builtin_memcpy(GAME_VAR(samples), GAME_GLOBAL(gSbc2CrossingSamples), sizeof(GAME_VAR(samples)));
    for (crossing_index = 0; crossing_index < count; crossing_index++) {
        SbcCourseEdge *segment = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseEdges))[indices[crossing_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface, index, scored_index;

        if (GAME_GLOBAL(gSbc2CourseEffectIndex) != -1) {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->first];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->second];
        } else {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->second];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc2CourseVertices))[segment->first];
        }
        surface = segment->surface;
        switch (surface) {
        case 25: case 26: case 27: case 28: case 29: case 30: case 31:
        case 33: case 34: case 35: case 36:
        case 41: case 42: case 43:
        case 49: case 50: case 51: case 52: case 53: case 54: case 55:
            GAME_VAR(start_vertex).vx = edge_start->x;
            GAME_VAR(start_vertex).vy = 0;
            GAME_VAR(start_vertex).vz = edge_start->z;
            GAME_VAR(end_vertex).vx = edge_end->x;
            GAME_VAR(end_vertex).vy = 0;
            GAME_VAR(end_vertex).vz = edge_end->z;
            index = Sbc2IntersectWorldEdges(&GAME_VAR(start_vertex), &GAME_VAR(end_vertex), previous_vector, current_vector, &GAME_VAR(hit));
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
                    if (GAME_LOAD(events->progress)->limit < 0)
                        GAME_LOAD(events->progress)->limit = 0;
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
                            Sbc2ResetRunScore(&GAME_LOAD(events->scores)[slot]);
                            GAME_LOAD(events->scores)[slot].score.origin_x = previous_vector->vx;
                            GAME_LOAD(events->scores)[slot].score.origin_z = previous_vector->vz;
                            GAME_LOAD(events->scores)[slot].score.unknown_26 = 0;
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
                    switch (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection) {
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
                        scored_index = GAME_VAR(samples)[PSYQ(rand)() % 3];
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
                        GAME_GLOBAL(gSbc2LastCollisionIndex) = -1;
                        GAME_GLOBAL(gSbc2CollisionState) = 4096;
                    }
                    break;
                case 54:
                    if (!mode && volume) {
                        int offset = GAME_GLOBAL(gSbc2CollisionFlags) * sizeof(SbcCourseRecord);
                        SbcCourseRecord *course_record = GAME_LOAD((SbcCourseRecord *)(offset + (int)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStatus))));
                        if (course_record->value < GAME_GLOBAL(gSbc2CollisionState) && GAME_GLOBAL(gSbc2LastCollisionIndex) && course_record->active)
                            Sbc2QueueAvailableVoice(course_record->unknown_02);
                        GAME_LOAD(GAME_GLOBAL(gSbc2CourseStatus))[GAME_GLOBAL(gSbc2CollisionFlags)].active = 0;
                        GAME_GLOBAL(gSbc2CollisionFlags)++;
                        if (GAME_GLOBAL(gSbc2CollisionFlags) > 1)
                            GAME_GLOBAL(gSbc2CollisionFlags) = 1;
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
                    if (mode <= 0 && --GAME_GLOBAL(gSbc2CollisionFlags) < 0)
                        GAME_GLOBAL(gSbc2CollisionFlags) = 0;
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = GAME_GLOBAL(gSbc2FirstCourseTrigger);
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = GAME_GLOBAL(gSbc2SecondCourseTrigger);
                    break;
                }
            }
            break;
        }
    }
    if (!events->current.mode)
        events->surface_value = Sbc2ApplyRiderTuning(&events->tuning, events->surface_mode);
    if (GAME_GLOBAL(gSbc2CollisionCooldown) && mode <= 0)
        GAME_GLOBAL(gSbc2CollisionCooldown)--;
}





// FUNCTION: SBC2.BIN:0x80072468
int Sbc2MeasureSegmentOffset(Sbc2CoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector,
                  VECTOR *point, int surface)
{
    GAME_FRAME(0x80072468, 4)
    VECTOR from_previous, from_current;
    SVECTOR movement, edge;
    GAME_LOCAL(movement, 0)
    GAME_LOCAL(edge, 1)
    VECTOR squares, normal;
    GAME_LOCAL(squares, 2)
    GAME_LOCAL(normal, 3)
    int distance, start_distance, line_distance;
    int outer, inner, height, top;
    int projection;
    int result, side, mode, sample;
    /* The same scratch values hold the lengths, projections and response terms. */
    GameLong scalar;

    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(edge), 0, sizeof(GAME_VAR(edge)));
    GAME_VAR(edge).vx = current_vector->vx - previous_vector->vx;
    GAME_VAR(edge).vy = 0;
    GAME_VAR(edge).vz = current_vector->vz - previous_vector->vz;
    GAME_VAR(movement) = GAME_VAR(edge);
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(normal), 0, sizeof(GAME_VAR(normal)));
    GAME_VAR(normal).vx = GAME_VAR(movement).vz;
    GAME_VAR(normal).vy = 0;
    GAME_VAR(normal).vz = -GAME_VAR(movement).vx;
    GAME_VAR(squares) = GAME_VAR(normal);
    height = point->vy;
    mode = ((Sbc2EventPlayer *)course_player)->mode;
    side = -1;
    sample = -1;
    result = 0;

    switch ((unsigned int)surface) {
    case 0x39:
        if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 9) {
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
        if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 9)
            surface = 1;
        break;
    case 0x3B:
        outer = 0x600;
        inner = 0x300;
        height -= 0x2800;
        if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 9)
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
        distance = GAME_VAR(squares).vx * (point->vx - previous_vector->vx) +
                   GAME_VAR(squares).vz * (point->vz - previous_vector->vz);
        if (distance < 0) {
            side = 1;
            distance = -distance;
        }
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(squares));
            psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
            psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
            psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
            psx_cb2_cop2_command(0xA00428);
            psx_cb2_cop2_swc2(25, cb2_input0 + 0);
            psx_cb2_cop2_swc2(26, cb2_input0 + 4);
            psx_cb2_cop2_swc2(27, cb2_input0 + 8);
        }
#else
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
#endif
        scalar = PSYQ(SquareRoot0)(GAME_VAR(squares).vx + GAME_VAR(squares).vz);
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
    scalar = GAME_VAR(movement).vx * from_previous.vx + GAME_VAR(movement).vz * from_previous.vz;
    projection = GAME_VAR(movement).vx * from_current.vx + GAME_VAR(movement).vz * from_current.vz;
    if ((scalar > 0 && projection > 0) || (scalar < 0 && projection < 0)) {
        GAME_VAR(squares).vx = point->vx - current_vector->vx;
        GAME_VAR(squares).vz = point->vz - current_vector->vz;
        distance = GAME_VAR(squares).vx * (point->vx - current_vector->vx) +
                   GAME_VAR(squares).vz * (point->vz - current_vector->vz);
        distance = distance < 0 ? -distance : distance;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(squares));
            psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
            psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
            psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
            psx_cb2_cop2_command(0xA00428);
            psx_cb2_cop2_swc2(25, cb2_input0 + 0);
            psx_cb2_cop2_swc2(26, cb2_input0 + 4);
            psx_cb2_cop2_swc2(27, cb2_input0 + 8);
        }
#else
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
#endif
        scalar = PSYQ(SquareRoot0)(GAME_VAR(squares).vx + GAME_VAR(squares).vz);
        if (scalar)
            distance /= scalar;
    }
    if (distance > outer)
        goto done;

    GAME_VAR(squares).vx = point->vx - previous_vector->vx;
    GAME_VAR(squares).vz = point->vz - previous_vector->vz;
    start_distance = GAME_VAR(squares).vx * (point->vx - previous_vector->vx) +
               GAME_VAR(squares).vz * (point->vz - previous_vector->vz);
    start_distance = start_distance < 0 ? -start_distance : start_distance;
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(&GAME_VAR(squares));
        psx_cb2_cop2_lwc2(9, cb2_input0 + 0);
        psx_cb2_cop2_lwc2(10, cb2_input0 + 4);
        psx_cb2_cop2_lwc2(11, cb2_input0 + 8);
        psx_cb2_cop2_command(0xA00428);
        psx_cb2_cop2_swc2(25, cb2_input0 + 0);
        psx_cb2_cop2_swc2(26, cb2_input0 + 4);
        psx_cb2_cop2_swc2(27, cb2_input0 + 8);
    }
#else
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
#endif
    scalar = PSYQ(SquareRoot0)(GAME_VAR(squares).vx + GAME_VAR(squares).vz);
    if (scalar)
        start_distance /= scalar;

    if (start_distance > inner && distance <= inner) {
        if (line_distance < inner / 4) {
            result = -2;
            GAME_VAR(edge).vx = GAME_VAR(movement).vz;
            GAME_VAR(edge).vy = 0;
            GAME_VAR(edge).vz = -GAME_VAR(movement).vx;
            scalar = 0;
        } else {
            result = -1;
            scalar = (short)(GAME_VAR(movement).vz / 3);
            projection = -GAME_VAR(movement).vx / 3;
            GAME_VAR(edge).vx = GAME_VAR(movement).vx + scalar * side;
            GAME_VAR(edge).vy = 0;
            GAME_VAR(edge).vz = GAME_VAR(movement).vz + projection * side;
            if (side < 0) {
                GAME_VAR(edge).vx = -GAME_VAR(edge).vx;
                GAME_VAR(edge).vz = -GAME_VAR(edge).vz;
            }
            scalar = PSYQ(ratan2)(inner - line_distance, inner);
            scalar = scalar < 0 ? -scalar : scalar;
            if (scalar <= 0x400)
                scalar = scalar * 90 / 0x400 + 15;
            else
                scalar = (0x800 - scalar) * 90 / 0x400 + 15;
        }
        if (surface != 0x3C) {
            GAME_GLOBAL(gSbc2PlayerHeading) = scalar;
            Sbc2ApplyImpactResponse(course_player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
            GAME_GLOBAL(gSbc2PlayerHeading) = 0;
        }
    } else if (start_distance > outer && GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection != 8) {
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
    GAME_FRAME(0x80072B94, 0)
    int *entry;
    int cache_index;
    int empty;

    GAME_GLOBAL(gSbc2CollisionCacheCount) = 0;
    empty = -1;
    cache_index = 63;
    entry = &GAME_GLOBAL(gSbc2CollisionCache)[63];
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
    GAME_FRAME(0x80072BC4, 2)
    SVECTOR maximum, minimum;
    GAME_LOCAL(maximum, 0)
    GAME_LOCAL(minimum, 1)
    int delta_z, negative_dx, offset;
    int side_start, side_end;

    GAME_VAR(maximum).vx = edge_end->vx;
    GAME_VAR(maximum).vy = 0;
    GAME_VAR(maximum).vz = edge_end->vz;
    GAME_VAR(minimum).vx = edge_end->vx;
    GAME_VAR(minimum).vy = 0;
    GAME_VAR(minimum).vz = edge_end->vz;

    if (GAME_VAR(maximum).vx < edge_start->vx)
        GAME_VAR(maximum).vx = edge_start->vx;
    if (GAME_VAR(minimum).vx > edge_start->vx)
        GAME_VAR(minimum).vx = edge_start->vx;
    if (GAME_VAR(maximum).vz < edge_start->vz)
        GAME_VAR(maximum).vz = edge_start->vz;
    if (GAME_VAR(minimum).vz > edge_start->vz)
        GAME_VAR(minimum).vz = edge_start->vz;

    delta_z = edge_end->vz - edge_start->vz;
    negative_dx = edge_start->vx - edge_end->vx;
    offset = -(delta_z * edge_start->vx + negative_dx * edge_start->vz);
    side_start = delta_z * start_vector->vx + negative_dx * start_vector->vz + offset;
    side_end = delta_z * end_vector->vx + negative_dx * end_vector->vz + offset;
    return Sbc2IntersectBoundedSegment(start_vector, end_vector, side_start, side_end, &GAME_VAR(maximum), &GAME_VAR(minimum), intersection);
}

// FUNCTION: SBC2.BIN:0x80072D28
int Sbc2IntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection)
{
    GAME_FRAME(0x80072D28, 0)
    GameLong min_x, max_x, min_z, max_z;
    GameLong edge_min_x, edge_max_x, edge_min_z, edge_max_z;
    GameLong first_coordinate, second_coordinate;
    GameLong delta_z, negative_dx, numerator, denominator, side_end;
    GameLong x, z;
    GameLong base_x, edge_dz, side_start;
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
    GAME_FRAME(0x8007301C, 0)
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
    GAME_FRAME(0x8007331C, 2)
    short state = GAME_LOAD(((SbcRenderPlayer *)course_player)->view)->state;
    int volume = ((Sbc2EventPlayer *)course_player)->volume;
    int mode = ((Sbc2EventPlayer *)course_player)->mode;
    int rank = ((Sbc2MarkerProgress *)GAME_LOAD(((Sbc2EventPlayer *)course_player)->progress))->rank;
    Sbc2ImpactState *impact = (Sbc2ImpactState *)&((Sbc2PlayerReset *)course_player)->mode;
    Sbc2ImpactTable loss = GAME_GLOBAL(gSbc2ImpactLosses);
    GAME_COPY(loss, 0)
    Sbc2ImpactTable thresholds = GAME_GLOBAL(gSbc2ImpactThresholds);
    GAME_COPY(thresholds, 1)
    int angle, distance, edge_angle, movement_angle, speed, converted;
    int backwards, reflected, incidence, group, sample, degrees, effective_angle;
    int intensity, level, reaction, turn;

    if (((Sbc2ForcePlayer *)course_player)->reverse == 0)
        angle = PSYQ(ratan2)(-movement->vx, -movement->vz);
    else
        angle = PSYQ(ratan2)(movement->vx, movement->vz);
    angle = (int)((unsigned int)(angle - course_player->heading) << 20) >> 20;
    backwards = (angle < -1024 || angle > 1024) ? -1 : 0;

    angle = movement->vx;
    distance = angle * angle;
    angle = movement->vz;
    distance += angle * angle;
    distance = PSYQ(SquareRoot0)(distance);
    distance *= 480;
    edge_angle = PSYQ(ratan2)(edge->vx, edge->vz);
    movement_angle = PSYQ(ratan2)(movement->vx, movement->vz);
    angle = course_player->velocity.vx >> 6;
    speed = angle * angle;
    angle = course_player->velocity.vz >> 6;
    speed = PSYQ(SquareRoot12)(speed + angle * angle);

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
        if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection == 5) {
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

    if (sample >= 0 && !GAME_GLOBAL(gSbc2CollisionCooldown)) {
        if (!mode && state != 3) {
            QueueSample(sample, ((Sbc2EventPlayer *)course_player)->volume);
            GAME_GLOBAL(gSbc2CollisionCooldown) = 15;
        }
        sample = -1;
    }
    converted = distance * 36 / 10 * 17 / 0xB000;
    degrees = angle * 90 / 1024;
    effective_angle = GAME_GLOBAL(gSbc2PlayerHeading);
    if (!effective_angle)
        effective_angle = degrees;
    intensity = (converted - 40) * 75 + (effective_angle - 15) * 100;
    for (level = 0; level < 3; level++) {
        if (intensity < GAME_VAR(thresholds).values[group][level])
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
    group = 9000 - angle * GAME_VAR(loss).values[group][level];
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
            if (*(short *)((SbcRenderPlayer *)course_player)->unknown_4920 && GAME_LOAD(((SbcRenderPlayer *)course_player)->view)->state != 3)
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
            if (*(short *)((SbcRenderPlayer *)course_player)->unknown_4920 && GAME_LOAD(((SbcRenderPlayer *)course_player)->view)->state != 3)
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
            if (*(short *)((SbcRenderPlayer *)course_player)->unknown_4920 && GAME_LOAD(((SbcRenderPlayer *)course_player)->view)->state != 3)
                ((SbcHudPlayerView *)course_player)->value_cde++;
        }
        if (((Sbc2EventPlayer *)course_player)->volume)
            QueueSample(8, ((Sbc2EventPlayer *)course_player)->volume);
        break;
    }
    if (!mode && volume && state != 3 && angle >= 0)
        GAME_KR(Sbc2QueueCommentary)(angle, rank);

    impact->word_10 = impact->word_14 = 0;
    if (!impact->previous_event)
        impact->word_20 = 0;
    speed = speed * group / 10000;
    if (speed <= 0x3983)
        speed = 0x3983;
    course_player->velocity.vx = (speed >> 6) * (PSYQ(rsin)(reflected) >> 6);
    course_player->velocity.vz = (speed >> 6) * (PSYQ(rcos)(reflected) >> 6);
    angle = course_player->velocity.vx >> 6;
    distance = angle * angle;
    angle = course_player->velocity.vz >> 6;
    distance += angle * angle;
    distance = PSYQ(SquareRoot12)(distance);
    course_player->speed = distance;

    if (sample >= 0 && !GAME_GLOBAL(gSbc2CollisionCooldown)) {
        if (!mode && state != 3) {
            QueueSample(sample, ((Sbc2EventPlayer *)course_player)->volume);
            GAME_GLOBAL(gSbc2CollisionCooldown) = 15;
        }
    }
    if (mode <= 0)
        GAME_GLOBAL(gSbc2LastCollisionIndex) = 0;
    impact->event = -1;
}

// FUNCTION: SBC2.BIN:0x80073C84
void Sbc2DeflectPlayerVelocity(Sbc2CoursePlayer *course_player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    GAME_FRAME(0x80073C84, 0)
    short mode = ((Sbc2EventPlayer *)course_player)->mode;
    int edge_angle, movement_angle, angle, speed;

    edge_angle = PSYQ(ratan2)(edge->vx, edge->vz);
    movement_angle = PSYQ(ratan2)(movement->vx, movement->vz);
    angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    if (angle < -1024 || angle > 1024) {
        edge_angle = edge_angle > 0 ? edge_angle - 2048 : edge_angle + 2048;
        angle = (int)((unsigned int)(movement_angle - edge_angle) << 20) >> 20;
    }

    speed = course_player->speed;
    speed = (speed >> 6) * (PSYQ(rcos)(angle) >> 6);
    course_player->velocity.vx = (speed >> 6) * (PSYQ(rsin)(edge_angle) >> 6);
    course_player->velocity.vz = (speed >> 6) * (PSYQ(rcos)(edge_angle) >> 6);
    angle = course_player->velocity.vx >> 6;
    speed = angle * angle;
    angle = course_player->velocity.vz >> 6;
    course_player->speed = PSYQ(SquareRoot12)(speed + angle * angle);

    if (((Sbc2PlayerReset *)course_player)->value_490c == -1) {
        course_player->speed = 0;
        course_player->velocity.vx = 0;
        course_player->velocity.vz = 0;
    }
    ((Sbc2PlayerReset *)course_player)->value_490c = -1;
    if (mode <= 0)
        GAME_GLOBAL(gSbc2LastCollisionIndex) = 0;
}

// FUNCTION: SBC2.BIN:0x80073DE4
int Sbc2UpdateTimedSequence(Sbc2ForcePlayer *force_player, int timer, int hold)
{
    GAME_FRAME(0x80073DE4, 0)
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
                if (GAME_LOAD(((Sbc2EventPlayer *)force_player)->progress)->position & 1)
                    GAME_GLOBAL(gSbc2CoursePaletteIndex) = 1;
                else
                    GAME_GLOBAL(gSbc2CoursePaletteIndex) = 2;
                Sbc2LoadCoursePalette(GAME_GLOBAL(gSbc2CoursePaletteIndex));
            }
        }
        Sbc2StepPlayerSequence(force_player, 97, 1, 0);
        timer--;
    } else if (timer > 30) {
        timer--;
    } else {
        if (timer == 30) {
            Sbc2UpdateCoursePalette(GAME_GLOBAL(gSbc2CoursePaletteIndex));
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
    GAME_FRAME(0x80073F98, 1)
    BpMotionState *motion = GAME_LOAD(((Sbc2MotionPlayer *)force_player)->motion);
    BpSurfaceState query;
    GAME_LOCAL(query, 0)
    VECTOR *current_vector, *previous_vector;
    int value, height;
    GameLong saved_y;

    force_player->acceleration.vx = 0;
    force_player->acceleration.vy = 0;
    force_player->acceleration.vz = 0;
    GAME_VAR(query).x = 0;
    GAME_VAR(query).y = 0x800;
    GAME_VAR(query).z = 0;
    GAME_VAR(query).surface = -1;
    GAME_VAR(query).mode = 2;
    GAME_VAR(query).height = 0;
    GAME_VAR(query).word_18 = 0;
    GAME_VAR(query).word_54 = 0;
    GAME_VAR(query).word_50 = 0;
    Sbc2SetRotationAngles(&((Sbc2PlayerCoordinates *)force_player)->body_rotation);
    Sbc2RefreshPlayerSurface((BpSurfacePlayer *)force_player);
    current_vector = (VECTOR *)&((Sbc2CoursePlayer *)force_player)->current.x;
    previous_vector = (VECTOR *)&((Sbc2CoursePlayer *)force_player)->previous.x;
    if (update == -1) {
        value = ((((Sbc2CoursePlayer *)force_player)->velocity.vx >> 4) / 30) >> 6;
        height = value * value;
        value = ((((Sbc2CoursePlayer *)force_player)->velocity.vz >> 4) / 30) >> 6;
        ((Sbc2CoursePlayer *)force_player)->speed = PSYQ(SquareRoot12)(height + value * value);
        Sbc2ApplySurfaceDisplacement((Sbc2SurfaceMotionPlayer *)force_player);
        Sbc2UpdateCourseProgress((Sbc2CoursePlayer *)force_player);
    } else {
        height = Sbc2QuerySurfaceHeight(current_vector, ((Sbc2CoursePlayer *)force_player)->current.surface, &GAME_VAR(query), 0);
        GAME_VAR(query).x = 0;
        GAME_VAR(query).y = 0x800;
        GAME_VAR(query).z = 0;
        GAME_VAR(query).surface = -1;
        GAME_VAR(query).mode = 2;
        GAME_VAR(query).height = 0;
        GAME_VAR(query).word_18 = 0;
        GAME_VAR(query).word_54 = 0;
        GAME_VAR(query).word_50 = 0;
        value = Sbc2QuerySurfaceHeight(current_vector, ((Sbc2CoursePlayer *)force_player)->current.surface, &GAME_VAR(query), 1);
        if (GAME_VAR(query).surface >= 0 && value < height && ((Sbc2CoursePlayer *)force_player)->current.y <= value)
            height = value;
        current_vector->vy = height;
    }
    Sbc2PushPositionSample(motion, (int *)current_vector);
    Sbc2StartAnimation(&((Sbc2SamplePlayer *)force_player)->playback, action, sequence_mode, 0);
    saved_y = ((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.coord.t[1];
    ((Sbc2SamplePlayer *)force_player)->playback.animation.word_4e0 = action;
    ((Sbc2PlayerCoordinates *)force_player)->body_coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    ((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixY)(((Sbc2PlayerCoordinates *)force_player)->body_rotation.vy, &((Sbc2PlayerCoordinates *)force_player)->body_coordinate.coord);
    PSYQ(RotMatrixX)(((Sbc2PlayerCoordinates *)force_player)->secondary_pitch, &((Sbc2PlayerCoordinates *)force_player)->secondary_coordinate.coord);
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
    Sbc2UpdateTrail(GAME_LOAD(((SbcInitPlayer *)force_player)->effects), current_vector->vx - previous_vector->vx,
                  current_vector->vy - previous_vector->vy, current_vector->vz - previous_vector->vz, update);
    for (update = 2; update != 0; update--)
        ((Sbc2SurfaceHistory *)force_player)->samples[update] = ((Sbc2SurfaceHistory *)force_player)->samples[update - 1];
}

// FUNCTION: SBC2.BIN:0x800742F8
int Sbc2RunPlayerSimulation(SbcTurnPlayer *turn_player, SbcTurnPlayer *second_player)
{
    GAME_FRAME(0x800742F8, 1)
    SbcResultAnimation animations[3];
    GAME_LOCAL(animations, 0)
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
    if (GAME_GLOBAL(gLoadingDisplayData).value_14 >= 0) {
        limit = GAME_GLOBAL(gLoadingDisplayData).value_14 + 1;
    }
    for (animation_index = 0; animation_index < 3; animation_index++) {
        Sbc2FinishPlayer *rider = (Sbc2FinishPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[animation_index]);

        rider->value_4920 = 0;
        rider->word_7cc = 0;
        rider->word_7d0 = 0;
        position = GAME_LOAD(((Sbc2FinishPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[animation_index]))->progress)->position;
        if (position == 1) {
            GAME_VAR(animations)[animation_index].animations[0] = 90;
            GAME_VAR(animations)[animation_index].animations[1] = 91;
            GAME_VAR(animations)[animation_index].end = 0;
            if (animation_index == 0) {
                sample = 35;
                if (PSYQ(rand)() & 1) {
                    sample = 34;
                }
            }
        } else if (position <= limit) {
            GAME_VAR(animations)[animation_index].animations[0] = 92;
            GAME_VAR(animations)[animation_index].animations[1] = 93;
            GAME_VAR(animations)[animation_index].end = 0;
            if (animation_index == 0) {
                sample = 35;
                if (PSYQ(rand)() & 1) {
                    sample = 34;
                }
            }
        } else {
            GAME_VAR(animations)[animation_index].animations[0] = 94;
            GAME_VAR(animations)[animation_index].animations[1] = 95;
            GAME_VAR(animations)[animation_index].end = 0;
            if (animation_index == 0) {
                sample = 37;
                if (PSYQ(rand)() & 1) {
                    sample = 36;
                }
                sound = 14;
            }
        }
        GAME_VAR(animations)[animation_index].index = 0;
        GAME_VAR(animations)[animation_index].step = 1;
        rider->velocity.vx /= 2;
        rider->velocity.vz /= 2;
    }
    PlayPitchedSample(0x5CE, 0x100000, sound, volume);
    Sbc2QueueAvailableVoice(10);
    ((Sbc2PlayerReset *)turn_player)->word_0754 = 0;
    ((Sbc2PlayerReset *)turn_player)->value_001a = 0;
    frame = 0;
    buttons = 0;
    GAME_GLOBAL(gSbc2AdditiveIntensity) = 0;
    do {
        Sbc2BeginRenderFrame();
        previous = buttons;
        buttons = Sbc2ReadBothControllers();
        Sbc2IgnoreButtons(buttons);
        Sbc2DrawAdditiveFade(GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]), GAME_GLOBAL(gSbc2AdditiveIntensity));
        if (remaining) {
            unsigned int second_buttons;
            if (delay) {
                delay--;
                buttons = 0;
                second_buttons = 0;
            } else {
                if (!*airborne) {
                    remaining--;
                    buttons = GAME_GLOBAL(gSbc2LeftMask) | GAME_GLOBAL(gSbc2SquareMask);
                } else {
                    buttons = GAME_GLOBAL(gSbc2SquareMask);
                }
                second_buttons = buttons;
            }
            ((SbcInputPlayer *)turn_player)->buttons = buttons;
            if (second_player) {
                ((SbcInputPlayer *)second_player)->buttons = second_buttons;
            }
            Sbc2UpdateRider(turn_player, 0, 0);
            if (second_player) {
                Sbc2UpdateRider(second_player, 0, 0);
            }
            ((SbcInputPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[2]))->buttons = 0;
            Sbc2UpdateRider((SbcTurnPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[2]), 0, 0);
            if (!remaining) {
                GAME_KR(Sbc2QueueCommentary)(sample, *(short *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->unknown_00);
            }
        } else {
            for (animation_index = 0; animation_index < 3; animation_index++) {
                SbcResultAnimation *anim = &GAME_VAR(animations)[animation_index];
                if (((Sbc2SamplePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[animation_index]))->playback.animation.word_4e0 == anim->animations[0] &&
                    ((Sbc2SamplePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[animation_index]))->playback.animation.word_4dc == -1) {
                    anim->index = 1;
                    anim->step = 2;
                }
                Sbc2StepPlayerSequence((Sbc2ForcePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[animation_index]), anim->animations[anim->index], anim->step, 0);
            }
        }
        Sbc2InitializePlayerHud(2, -1);
        Sbc2UpdatePlayerSound(turn_player, ((Sbc2PlayerReset *)turn_player)->distance);
        Sbc2RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & GAME_GLOBAL(gSbc2StartMask)) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame >= 180) {
            position = GAME_GLOBAL(gSbc2AdditiveIntensity) + 5;
            if (position < 256) {
                GAME_GLOBAL(gSbc2AdditiveIntensity) = position;
            } else {
                GAME_GLOBAL(gSbc2AdditiveIntensity) = 255;
            }
        }
        if (GAME_GLOBAL(gSbc2AdditiveIntensity) && volume) {
            SetVoiceVolume(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    } while (GAME_GLOBAL(gSbc2AdditiveIntensity) != 255);
    PSYQ(SpuSetKey)(0, 0x100000);
    return -1;
}

// FUNCTION: SBC2.BIN:0x8007476C
void Sbc2RunPlayerTransition(SbcTurnPlayer *turn_player, SbcTurnPlayer *second_player)
{
    GAME_FRAME(0x8007476C, 1)
    SbcResultAnimation animations[3];
    GAME_LOCAL(animations, 0)
    int frame, player_index;
    unsigned int buttons, previous, secondary;

    ((Sbc2PlayerReset *)turn_player)->secondary_pitch = 0;
    ((Sbc2FinishPlayer *)turn_player)->value_4920 = 0;
    if (second_player) {
        ((Sbc2PlayerReset *)second_player)->secondary_pitch = 0;
        ((Sbc2FinishPlayer *)second_player)->value_4920 = 0;
    }
    for (frame = 0; frame < 3; frame++) {
        GAME_VAR(animations)[frame].animations[0] = 94;
        GAME_VAR(animations)[frame].animations[1] = 95;
        GAME_VAR(animations)[frame].end = 0;
        GAME_VAR(animations)[frame].index = 0;
        GAME_VAR(animations)[frame].step = 1;
    }
    frame = 0;
    buttons = 0;
    *(int *)((unsigned char *)turn_player + 0x7EC) = 0;
    GAME_GLOBAL(gSbc2SubtractiveIntensity) = 0;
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
        Sbc2DrawSubtractiveFade(GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]), GAME_GLOBAL(gSbc2SubtractiveIntensity));
        for (player_index = 0; player_index < 3; player_index++) {
            SbcResultAnimation *anim = &GAME_VAR(animations)[player_index];
            if (((Sbc2SamplePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[player_index]))->playback.animation.word_4e0 == anim->animations[0] + anim->end &&
                ((Sbc2SamplePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[player_index]))->playback.animation.word_4dc == -1) {
                anim->index = 1;
                anim->step = 2;
            }
            Sbc2StepPlayerSequence((Sbc2ForcePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[player_index]), anim->animations[anim->index] + GAME_VAR(animations)[0].end,
                          anim->step, 0);
        }
        Sbc2InitializePlayerHud(2, -1);
        Sbc2UpdatePlayerSound(turn_player, ((Sbc2PlayerReset *)turn_player)->distance);
        Sbc2RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & GAME_GLOBAL(gSbc2StartMask)) {
            frame = frame < 180 ? 180 : frame;
        }
        if (GAME_GLOBAL(gSbc2SubtractiveIntensity) == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = GAME_GLOBAL(gSbc2SubtractiveIntensity) + 5;
            if (fade > 255) {
                fade = 255;
            }
            GAME_GLOBAL(gSbc2SubtractiveIntensity) = fade;
        }
        frame++;
    }
}

// FUNCTION: SBC2.BIN:0x8007498C
void Sbc2ResetTransitionCounter(void)
{
    GAME_FRAME(0x8007498C, 0)
    GAME_GLOBAL(gSbc2TransitionCounter) = 0;
}

// FUNCTION: SBC2.BIN:0x8007499C
void Sbc2DrawOverlayPanel(GsOT *ordering_table, short screen_x, short screen_y, short width, short height)
{
    GAME_FRAME(0x8007499C, 2)
    TILE tile;
    GAME_LOCAL(tile, 0)
    DR_MODE draw_mode;
    GAME_LOCAL(draw_mode, 1)

    if (GAME_GLOBAL(gSbc2OverlayPanelEnabled)) {
        GAME_GLOBAL(gSbc2OverlayPanelPhase) += 10;
        if (GAME_GLOBAL(gSbc2OverlayPanelPhase) > 255) {
            GAME_GLOBAL(gSbc2OverlayPanelPhase) = 255;
            GAME_GLOBAL(gSbc2OverlayPanelEnabled) = 0;
        }
    } else {
        GAME_GLOBAL(gSbc2OverlayPanelPhase) -= 10;
        if (GAME_GLOBAL(gSbc2OverlayPanelPhase) < 0) {
            GAME_GLOBAL(gSbc2OverlayPanelPhase) = 0;
            GAME_GLOBAL(gSbc2OverlayPanelEnabled) = -1;
        }
    }

    ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
    GAME_VAR(tile).code = 0x60;
    GAME_VAR(tile).x0 = screen_x;
    GAME_VAR(tile).y0 = screen_y;
    GAME_VAR(tile).w = width;
    GAME_VAR(tile).h = height;
    GAME_VAR(tile).code |= 2;
    GAME_VAR(tile).r0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
    GAME_VAR(tile).g0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
    GAME_VAR(tile).b0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
    *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)->p;
    GAME_LOAD(ordering_table->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(TILE);

    PSYQ(SetDrawMode)(&GAME_VAR(draw_mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
    Sbc2AppendDrawModeCopy(GAME_LOAD(ordering_table->org), &GAME_VAR(draw_mode));
}

// FUNCTION: SBC2.BIN:0x80074EAC
int Sbc2UpdateOptionMenu(GsOT *ordering_table, char * GAME_PTR *items, short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    GAME_FRAME(0x80074EAC, 2)
    int option_index;
    short width = GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].sprite.w * 32;
    short height = GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].sprite.h;
    int result;
    TILE tile;
    GAME_LOCAL(tile, 0)
    DR_MODE draw_mode;
    GAME_LOCAL(draw_mode, 1)
    int row;

    if (!GAME_LOAD(items[GAME_GLOBAL(gSbc2TransitionCounter)])) {
        for (option_index = 0; option_index < count; option_index++) {
            if (GAME_LOAD(items[option_index]))
                break;
        }
        GAME_GLOBAL(gSbc2TransitionCounter) = option_index;
    }

    if ((buttons ^ previous) & buttons & 0x40) {
        result = GAME_GLOBAL(gSbc2TransitionCounter);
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
                if (--GAME_GLOBAL(gSbc2TransitionCounter) < 0)
                    GAME_GLOBAL(gSbc2TransitionCounter) = count - 1;
            } while (!GAME_LOAD(items[GAME_GLOBAL(gSbc2TransitionCounter)]));
        }
        if ((buttons ^ previous) & buttons & 0x4000) {
            if (ordering_table)
                QueueSample(0x11, 0x80);
            do {
                if (++GAME_GLOBAL(gSbc2TransitionCounter) == count)
                    GAME_GLOBAL(gSbc2TransitionCounter) = 0;
            } while (!GAME_LOAD(items[GAME_GLOBAL(gSbc2TransitionCounter)]));
        }
    }

    if (!GAME_LOAD(items[GAME_GLOBAL(gSbc2TransitionCounter)])) {
        for (option_index = 0; option_index < count; option_index++) {
            if (GAME_LOAD(items[option_index]))
                break;
        }
        GAME_GLOBAL(gSbc2TransitionCounter) = option_index;
    }

    if (ordering_table) {
        Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 128, 128, 128);
        for (option_index = 0, row = 0; option_index < count; option_index++) {
            if (GAME_LOAD(items[option_index])) {
                if (option_index == GAME_GLOBAL(gSbc2TransitionCounter)) {
                    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 0, 255, 0);
                    Sbc2DrawTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2HudFont), GAME_LOAD(items[option_index]), x, y + row, 0);
                    if (x < 0) {
                        short left = -width / 2;
                        short top = (y + row) * height - (GAME_GLOBAL(gScreenHeight) >> 1);

                        if (GAME_GLOBAL(gSbc2OverlayPanelEnabled)) {
                            GAME_GLOBAL(gSbc2OverlayPanelPhase) += 10;
                            if (GAME_GLOBAL(gSbc2OverlayPanelPhase) > 255) {
                                GAME_GLOBAL(gSbc2OverlayPanelPhase) = 255;
                                GAME_GLOBAL(gSbc2OverlayPanelEnabled) = 0;
                            }
                        } else {
                            GAME_GLOBAL(gSbc2OverlayPanelPhase) -= 10;
                            if (GAME_GLOBAL(gSbc2OverlayPanelPhase) < 0) {
                                GAME_GLOBAL(gSbc2OverlayPanelPhase) = 0;
                                GAME_GLOBAL(gSbc2OverlayPanelEnabled) = -1;
                            }
                        }
                        ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
                        GAME_VAR(tile).code = 0x60;
                        GAME_VAR(tile).x0 = left;
                        GAME_VAR(tile).y0 = top;
                        GAME_VAR(tile).w = width;
                        GAME_VAR(tile).h = height;
                        GAME_VAR(tile).code |= 2;
                        GAME_VAR(tile).r0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
                        GAME_VAR(tile).g0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
                        GAME_VAR(tile).b0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
                        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
                        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)->p;
                        GAME_LOAD(ordering_table->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
                        PSYQ(SetDrawMode)(&GAME_VAR(draw_mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
                        /* Keep the two mode address calculations separate on PSX GCC. */
                        do {
                            break;
                        } while (0);
                        Sbc2AppendDrawModeCopy(GAME_LOAD(ordering_table->org), &GAME_VAR(draw_mode));
                    } else {
                        Sbc2DrawTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2HudFont), GAME_GLOBAL(gSbc2MenuArrowText), x - 2, y + row, 0);
                    }
                    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 128, 128, 128);
                } else {
                    Sbc2DrawTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc2HudFont), GAME_LOAD(items[option_index]), x, y + row, 0);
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
    GAME_FRAME(0x80075468, 0)
    GAME_GLOBAL(gSbc2CourseStartSelection).entries = GAME_GLOBAL(gSbc2CourseStartTables)[course];
    GAME_GLOBAL(gSbc2CourseValues) = GAME_GLOBAL(gSbc2CourseValueTables)[course];
}

// FUNCTION: SBC2.BIN:0x800754B4
void Sbc2InitializeCourseTables(void)
{
    GAME_FRAME(0x800754B4, 0)
    int course = 0;
    short *base = GAME_GLOBAL(gSbc2CourseStartTables)[0];
    int offset = 0;
    short *entry;
    short *current;

    do {
        entry = base;
        while (1) {
            current = GAME_LOAD((short *)(offset + (int)entry));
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
    GAME_FRAME(0x80075510, 0)
    BpRunRecord *run_record = &((Sbc2RunPlayer *)init_player)->record;
    int selection = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection;
    int record_index, previous_index;
    int offset;
    int *counts;

    ((Sbc2RunPlayer *)init_player)->word_0cc8 = 0;
    ((Sbc2RunPlayer *)init_player)->word_0cc4 = 0;
    PSYQ(bzero)((unsigned char *)run_record, sizeof(*run_record));
    *(int *)&((Sbc2RunPlayer *)init_player)->record = 0;
    ((Sbc2RunPlayer *)init_player)->record.mode = GAME_GLOBAL(gSbc2CourseEffectIndex);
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
    counts = GAME_RAM(GAME_GLOBAL(gSbc2CourseValues));
    ((Sbc2RunPlayer *)init_player)->current_score = &run_record->scores[0];
    for (record_index = 0; record_index < 4; record_index++) {
        run_record->offsets[record_index] = 0;
        for (previous_index = 0; previous_index < record_index; previous_index++) {
            run_record->offsets[record_index] += counts[previous_index];
        }
    }
    if (saved_run_record && saved_run_record->signature && saved_run_record->course == GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection &&
        saved_run_record->mode == GAME_GLOBAL(gSbc2CourseEffectIndex)) {
        *run_record = *saved_run_record;
    }
}

// FUNCTION: SBC2.BIN:0x800756C8
void Sbc2ResetRunScore(BpRunScore *run)
{
    GAME_FRAME(0x800756C8, 0)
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
    GAME_FRAME(0x800757CC, 0)
    SbcRenderState *view = GAME_LOAD(render_player->view);
    int volume = ((Sbc2EventPlayer *)render_player)->volume;
    int mode = ((Sbc2EventPlayer *)render_player)->mode;
    int rank = ((Sbc2MarkerProgress *)GAME_LOAD(render_player->progress))->rank;
    short *motion_mode = &render_player->motion.mode;

    if (view->state != 3) {
        Sbc2Recovery *recovery;

        if (view->unknown_02 == 1 || view->unknown_02 == 5) {
            view->state = 3;
        } else {
            Sbc2SetCameraState(render_player, 3);
            view->data = GAME_LOAD((void *)(int)render_player->motion.mode);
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
            GAME_KR(Sbc2QueueCommentary)(0x26, rank);
    }
}

// FUNCTION: SBC2.BIN:0x8007590C
void Sbc2RespawnPlayer(SbcRenderPlayer *render_player, int side)
{
    GAME_FRAME(0x8007590C, 0)
    SbcRenderState *view = GAME_LOAD(render_player->view);
    short mode = ((Sbc2EventPlayer *)render_player)->mode;
    unsigned int changed = ((Sbc2CoursePlayer *)render_player)->current.kind ^ ((Sbc2CoursePlayer *)render_player)->previous.kind;
    int sample_index, respawn_heading, index;
    short *force;
    VECTOR *current_vector, *previous_vector;

    respawn_heading = ((Sbc2CoursePlayer *)render_player)->velocity.vx >> 6;
    sample_index = respawn_heading * respawn_heading;
    respawn_heading = ((Sbc2CoursePlayer *)render_player)->velocity.vz >> 6;
    ((Sbc2CoursePlayer *)render_player)->speed = PSYQ(SquareRoot12)(sample_index + respawn_heading * respawn_heading);
    Sbc2ApplySurfaceDisplacement((Sbc2SurfaceMotionPlayer *)render_player);
    /* This call also passes two zero stack arguments beyond the four used by the callee. */
    GAME_KR(Sbc2LimitPlayerSpeed)((Sbc2SpeedPlayer *)render_player, ((Sbc2CoursePlayer *)render_player)->previous.mode, -1,
                  changed & ((unsigned int)GAME_GLOBAL(gSbc2CrossMask) << (side << 4)), 0, 0);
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
    *GAME_LOAD(*(int * GAME_PTR *)&view->unknown_00a[0x1E]) = 0;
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
        for (sample_index = 0; ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].mode >= 0; sample_index++) {
            if (((Sbc2RecoveryPlayer *)render_player)->recovery.mode == ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].mode)
                break;
        }
        index = sample_index;
        if (((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].mode >= 0) {
            int start = ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].start;

            if (start < 0)
                start = ((Sbc2RecoveryPlayer *)render_player)->recovery.mode;
            Sbc2PlacePlayerOnSurface((BpStartPlayer *)render_player, start,
                          ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].x, 0,
                          ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].z);
            ((Sbc2MotionPlayer *)render_player)->heading = ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].heading +
                              (((Sbc2MotionPlayer *)render_player)->reverse ? 2048 : 0);
            ((Sbc2EventPlayer *)render_player)->surface_mode = ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[sample_index].surface;
        } else {
            int start_2 = ((Sbc2RecoveryPlayer *)render_player)->recovery.mode;

            Sbc2PlacePlayerOnSurface((BpStartPlayer *)render_player, start_2, 0, 0, 0);
        }
        ((Sbc2SamplePlayer *)render_player)->playback.animation.word_4e0 = ((Sbc2MotionPlayer *)render_player)->reverse + 36;
        ((Sbc2SamplePlayer *)render_player)->playback.animation.word_4e4 = -1;
        Sbc2InitializeMotionState((BpMotionState *)view, PSYQ(catan)(2048) * 3600 >> 12,
                      ((Sbc2MotionPlayer *)render_player)->heading + (((Sbc2MotionPlayer *)render_player)->reverse ? 2048 : 0),
                      current_vector->vx, current_vector->vy, current_vector->vz);
        for (sample_index = 0; sample_index < 4; sample_index++)
            Sbc2UpdateTrackingPose((Sbc2MotionPlayer *)render_player, 0, 0);
        *force = 0;
        if (((Sbc2EventPlayer *)render_player)->blocked) {
            Sbc2EventPlayer *event = (Sbc2EventPlayer *)render_player;
            event->blocked = 0;
            if (event->count < event->limit && GAME_LOAD(event->scores)) {
                GAME_LOAD(event->scores)[event->count].score.origin_x = event->score.score.origin_x;
                GAME_LOAD(event->scores)[event->count].score.origin_z = event->score.score.origin_z;
                event->count++;
            }
        }
        Sbc2UpdateRespawnState(render_player, side, index);
        Sbc2ResetTrail(GAME_LOAD(render_player->objects));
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
        Sbc2UpdateTrail(GAME_LOAD(render_player->objects), current_vector->vx - previous_vector->vx,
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
    GAME_FRAME(0x80075E38, 0)
    short mode = ((Sbc2EventPlayer *)render_player)->mode;
    int volume = ((Sbc2EventPlayer *)render_player)->volume;
    Sbc2RunPlayer *run;
    int sample_index;

    if (respawn_index >= 0 && ((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[respawn_index].mode >= 0) {
        SVECTOR *rotation = &((Sbc2PlayerCoordinates *)render_player)->body_rotation;

        Sbc2SetCameraState(render_player, 0);
        rotation->vx = 0;
        rotation->vz = 0;
        Sbc2SetRotationAngles(rotation);
        if (*(signed char *)&((Sbc2RecoveryEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2CourseStartSelection).entries))[respawn_index].unknown_05) {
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
    Sbc2UpdateTrail(GAME_LOAD(render_player->objects), 0, 0, 0, 1);
    run = (Sbc2RunPlayer *)render_player;
    if (run->word_0cc4 < 7500)
        ((short *)run->record.unknown_015c)[run->word_0cc4++] = ((Sbc2CoursePlayer *)render_player)->current.kind;
    for (sample_index = 2; sample_index != 0; sample_index--)
        ((Sbc2SurfaceHistory *)render_player)->samples[sample_index] = ((Sbc2SurfaceHistory *)render_player)->samples[sample_index - 1];
}

// FUNCTION: SBC2.BIN:0x80075FF0
void Sbc2UpdateRecoveryPose(SbcRenderPlayer *render_player, int side)
{
    GAME_FRAME(0x80075FF0, 0)
    SbcCameraSetup *camera = (SbcCameraSetup *)GAME_LOAD(render_player->view);
    unsigned int buttons = ((Sbc2MovePlayer *)render_player)->input;
    unsigned int previous = ((Sbc2MovePlayer *)render_player)->previous_input;
    Sbc2SamplePlayer *sample = (Sbc2SamplePlayer *)render_player;
    int animation;

    sample->body_rotation.vx = 0;
    sample->body_rotation.vz = 0;
    Sbc2SetRotationAngles(&sample->body_rotation);
    if (buttons & ((unsigned int)GAME_GLOBAL(gSbc2RightMask) << (side << 4)))
        sample->body_rotation.vy += 40;
    if (buttons & ((unsigned int)GAME_GLOBAL(gSbc2LeftMask) << (side << 4)))
        sample->body_rotation.vy -= 40;

    render_player->coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixY)(sample->body_rotation.vy, &render_player->coordinate.coord);
    render_player->coordinate.flg = 0;
    animation = ((Sbc2MotionPlayer *)render_player)->reverse + 7;
    sample->playback.animation.word_4e0 = animation;
    Sbc2GetPlayerSlope((Sbc2MotionHistoryPlayer *)render_player);
    Sbc2StartAnimation(&sample->playback, animation, 2, 0);
    Sbc2UpdateTrackingPose((Sbc2MotionPlayer *)render_player, 0, 0);
    GAME_RAM(camera->view.super)->flg = 0;

    if ((buttons ^ previous) & buttons & ((unsigned int)GAME_GLOBAL(gSbc2CrossMask) << (side << 4))) {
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
    GAME_FRAME(0x800761A4, 0)
    GAME_GLOBAL(gSbc2ControllerState) = 0;
    GAME_GLOBAL(gSbc2FirstControllerState) = 0;
    GAME_GLOBAL(gSbc2SecondControllerState) = 0;
}

// FUNCTION: SBC2.BIN:0x800761C4
unsigned int Sbc2ReadBothControllers(void)
{
    GAME_FRAME(0x800761C4, 0)
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)GAME_GLOBAL(gSbc2ControllerBuffers)));
    second_controller = ReadController(1, ((unsigned char *)GAME_GLOBAL(gSbc2ControllerBuffers)) + 0x24);
    if (first_controller.value & 0xFFFF0000) {
        GAME_GLOBAL(gSbc2FirstControllerState) = -1;
    } else {
        GAME_GLOBAL(gSbc2FirstControllerState) = 0;
    }
    if (second_controller & 0xFFFF0000) {
        GAME_GLOBAL(gSbc2SecondControllerState) = -1;
    } else {
        GAME_GLOBAL(gSbc2SecondControllerState) = 0;
    }
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return GAME_GLOBAL(gSbc2ControllerState) = first_controller.buttons | second_controller;
}

// FUNCTION: SBC2.BIN:0x80076278
int Sbc2IgnoreButtons(unsigned int buttons)
{
    GAME_FRAME(0x80076278, 0)
    return 0;
}

// FUNCTION: SBC2.BIN:0x80076280
void Sbc2InitializeHudSprites(void)
{
    GAME_FRAME(0x80076280, 0)
    Sbc2ConfigureHudSprite(0, 362, 400, 784, 460, 24, 16, 112, 80, 0);
    GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))->r0 = 44;
    GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))->g0 = 100;
    GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))->b0 = 60;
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
    GAME_FRAME(0x800766B4, 0)
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)) + sprite_index;
    DR_MODE *draw_mode = GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) + sprite_index;
    int page_x;
    int page_y;

    PSYQ(SetSprt)(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = PSYQ(GetClut)(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    page_y = texture_y & 0xFF00;
    sprite->u0 = (texture_x - page_x) * 4;
    sprite->v0 = texture_y;
    sprite->w = width;
    sprite->h = height;
    PSYQ(SetDrawMode)(draw_mode, 0, 0, PSYQ(GetTPage)(0, blend, page_x, page_y), 0);
    sprite->x0 = (short)x;
    sprite->y0 = (short)y;
}

// FUNCTION: SBC2.BIN:0x800767E8
int Sbc2AllocateHudSprites(void)
{
    GAME_FRAME(0x800767E8, 0)
    GAME_GLOBAL(gSbc2HudSprites) = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)) == 0) {
        return 0;
    }
    GAME_GLOBAL(gSbc2HudDrawModes) = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) != 0);
}

// FUNCTION: SBC2.BIN:0x80076830
void Sbc2FreeHudSprites(void)
{
    GAME_FRAME(0x80076830, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)));
}

// FUNCTION: SBC2.BIN:0x80076868
void Sbc2DrawGaugeIcons(GsOT *ordering_table, int x_offset, int y_offset)
{
    GAME_FRAME(0x80076868, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    SPRT *sprites = GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites));
    int screen_x = sprites[1].x0;
    int screen_y = sprites[1].y0;

    sprites[1].x0 = screen_x + x_offset;
    sprites[1].y0 = screen_y + y_offset;
    Sbc2AppendSpriteCopy(ordering_tag, &sprites[1]);
    Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[1]);
    sprites[1].x0 = screen_x;
    sprites[1].y0 = screen_y;
}

// FUNCTION: SBC2.BIN:0x800768F0
void Sbc2DrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    GAME_FRAME(0x800768F0, 0)
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites));

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    Sbc2AppendSpriteCopy(ordering_tag, sprite);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)));
}

// FUNCTION: SBC2.BIN:0x8007693C
void Sbc2DrawOffsetIcon(GsOT *ordering_table, int offset)
{
    GAME_FRAME(0x8007693C, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    SPRT *sprites = GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites));

    sprites[2].x0 = offset - sprites[2].w / 2;
    Sbc2AppendSpriteCopy(ordering_tag, &sprites[2]);
    Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[2]);
}

// FUNCTION: SBC2.BIN:0x800769AC
void Sbc2DrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int icon_mode)
{
    GAME_FRAME(0x800769AC, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];

    if (icon_mode == 0) {
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[9]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[9]);
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[5]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[5]);
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[6]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[6]);
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[7]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[7]);
    }

    switch (icon_mode) {
    case 5:
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[9].x0 = screen_x;
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[9].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[9]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[9]);
        screen_y += 16;
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[14].x0 = screen_x;
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[14].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[14]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[14]);
        screen_y += 16;
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[15].x0 = screen_x;
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[15].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[15]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[15]);
        break;
    case 2:
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[11].x0 = screen_x;
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[11].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[11]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[11]);
        break;
    case 0:
    case 3:
    case 4:
        break;
    default:
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[9].x0 = screen_x;
        GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[9].y0 = screen_y;
        Sbc2AppendSpriteCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites))[9]);
        Sbc2AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes))[9]);
        break;
    }
}

// FUNCTION: SBC2.BIN:0x80076BBC
void Sbc2DrawSelectedIcon(GsOT *ordering_table, int stage)
{
    GAME_FRAME(0x80076BBC, 0)
    int saved_x;
    int saved_y;
    SPRT *sprite;
    int index;
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

    Sbc2AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)) + 3);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) + 3);
    Sbc2AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)) + 4);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) + 4);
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
    sprite = GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)) + index;
    saved_x = sprite->x0;
    saved_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    Sbc2AppendSpriteCopy(ordering_tag, sprite);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) + index);
    sprite->x0 = saved_x;
    sprite->y0 = saved_y;
}

// FUNCTION: SBC2.BIN:0x80076CEC
void Sbc2DrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GAME_FRAME(0x80076CEC, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    SPRT *sprites = GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites));

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    Sbc2AppendSpriteCopy(ordering_tag, sprites + 13);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) + 13);
}

// FUNCTION: SBC2.BIN:0x80076D44
void Sbc2DrawStatusIcon(GsOT *ordering_table)
{
    GAME_FRAME(0x80076D44, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

    Sbc2AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)) + 16);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) + 16);
}

// FUNCTION: SBC2.BIN:0x80076D94
void Sbc2DrawFinalHudIcon(GsOT *ordering_table)
{
    GAME_FRAME(0x80076D94, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

    Sbc2AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudSprites)) + 17);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2HudDrawModes)) + 17);
}

// FUNCTION: SBC2.BIN:0x80076DE4
void Sbc2InitializeDigitSprites(void)
{
    GAME_FRAME(0x80076DE4, 0)
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    GAME_GLOBAL(gSbc2DigitFont) = Sbc2RegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    GAME_GLOBAL(gSbc2HudFont) = Sbc2RegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 128, 128, 128);
    Sbc2ConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    Sbc2ConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    Sbc2ConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    Sbc2ConfigureTexturedQuad(&GAME_GLOBAL(gSbc2GaugeQuad), 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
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
    GAME_FRAME(0x8007706C, 0)
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites)) + sprite_index;
    DR_MODE *draw_mode = GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)) + sprite_index;
    DVECTOR *size = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes)) + sprite_index;
    int page_x;
    int page_y;

    PSYQ(SetSprt)(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = PSYQ(GetClut)(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    page_y = texture_y & 0xFF00;
    sprite->u0 = (texture_x - page_x) * 4;
    sprite->v0 = texture_y;
    sprite->w = width;
    sprite->h = height;
    PSYQ(SetDrawMode)(draw_mode, 0, 0, PSYQ(GetTPage)(0, blend, page_x, page_y), 0);
    size->vx = display_width;
    size->vy = display_height;
}

// FUNCTION: SBC2.BIN:0x800771AC
void Sbc2ConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int display_width, int display_height)
{
    GAME_FRAME(0x800771AC, 0)
    int page_x;

    PSYQ(SetPolyGT4)(polygon);
    polygon->clut = PSYQ(GetClut)(clut_x, clut_y);
    page_x = texture_x & 0xFFC0;
    polygon->tpage = PSYQ(GetTPage)(0, 0, page_x, texture_y & 0xFF00);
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
    GAME_FRAME(0x800772E8, 0)
    SbcFontInit *font = (SbcFontInit *)&GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2FontCount)];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (GAME_GLOBAL(gSbc2FontCount) < 8) {
        PSYQ(SetSprt)(&font->sprite);
        font->sprite.r0 = 0x80;
        font->sprite.g0 = 0x80;
        font->sprite.b0 = 0x80;
        font->sprite.clut = PSYQ(GetClut)(clut_x, clut_y);
        page_x = texture_x & 0xFFC0;
        page_y = texture_y & 0xFF00;
        font->sprite.u0 = (texture_x - page_x) * 4;
        font->sprite.v0 = texture_y;
        font->sprite.w = width;
        font->sprite.h = height;
        PSYQ(SetDrawMode)(draw_mode, 0, 0, PSYQ(GetTPage)(0, blend, page_x, page_y), 0);
        font_index = GAME_GLOBAL(gSbc2FontCount)++;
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
    GAME_FRAME(0x80077478, 0)
    GAME_GLOBAL(gSbc2DigitSprites) = AllocateFromHeapStart(0xB4);
    if (GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites)) == 0) {
        return 0;
    }
    GAME_GLOBAL(gSbc2DigitDrawModes) = AllocateFromHeapStart(0x6C);
    if (GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)) == 0) {
        return 0;
    }
    GAME_GLOBAL(gSbc2DigitSizes) = AllocateFromHeapStart(0x24);
    return -(GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes)) != 0);
}

// FUNCTION: SBC2.BIN:0x800774D8
void Sbc2FreeDigitSprites(void)
{
    GAME_FRAME(0x800774D8, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes)));
}

// FUNCTION: SBC2.BIN:0x80077520
int Sbc2DrawFixedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int digits)
{
    GAME_FRAME(0x80077520, 1)
    short buffer[16];
    GAME_LOCAL(buffer, 0)
    SPRT *base_sprite;
    SPRT *sprite;
    int spacing;
    int padding;
    int fixed;
    int digit_index;
    int digit_count;
    unsigned char saved_u;

    padding = -1;
    base_sprite = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites));
    spacing = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[1].vx;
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
        GAME_VAR(buffer)[digit_index++] = number % 10;
        number /= 10;
    }
    if (digit_index == 0) {
        digit_index = 1;
        GAME_VAR(buffer)[0] = 0;
    }
    while (digit_index < digits) {
        GAME_VAR(buffer)[digit_index++] = padding;
    }
    digit_count = 0;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = digits - 1; digit_index >= 0; digit_index--) {
        if (GAME_VAR(buffer)[digit_index] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 = saved_u + sprite->w * GAME_VAR(buffer)[digit_index];
            Sbc2AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)) + 1);
    return digit_count;
}

// FUNCTION: SBC2.BIN:0x800776DC
int Sbc2DrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    GAME_FRAME(0x800776DC, 1)
    short digits[16];
    GAME_LOCAL(digits, 0)
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->r0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->g0 = 0x40;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->b0 = 0x40;
    sprite = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites));
    if (display_distance < 0) {
        display_distance = -display_distance;
    }
    digit_index = 0;
    padding = 3;
    while (display_distance > 0) {
        if (digit_index >= places) {
            break;
        }
        GAME_VAR(digits)[digit_index++] = display_distance % 10;
        display_distance /= 10;
    }
    if (digit_index == 0) {
        digit_index = 1;
        GAME_VAR(digits)[0] = 0;
    }
    while (digit_index < places) {
        GAME_VAR(digits)[digit_index++] = empty;
    }
    digit_count = 0;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = places - 1; digit_index >= 0; digit_index--) {
        if (GAME_VAR(digits)[digit_index] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * GAME_VAR(digits)[digit_index];
            Sbc2AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)));
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->r0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->g0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->b0 = 0x80;
    return digit_count;
}

// FUNCTION: SBC2.BIN:0x800778DC
int Sbc2DrawPaddedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int length, int fill)
{
    GAME_FRAME(0x800778DC, 1)
    short digits[16];
    GAME_LOCAL(digits, 0)
    int places;
    int empty;
    int padding;
    int digit_index;
    int width = GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2DigitFont)].advance_x;
    SPRT *sprite = &GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2DigitFont)].sprite;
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
        GAME_VAR(digits)[digit_index++] = number % 10;
        number /= 10;
    }
    if (digit_index == 0) {
        digit_index = 1;
        GAME_VAR(digits)[0] = 0;
    }
    while (digit_index < places) {
        GAME_VAR(digits)[digit_index++] = empty;
    }
    digit_count = 0;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = places - 1; digit_index >= 0; digit_index--) {
        if (GAME_VAR(digits)[digit_index] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * GAME_VAR(digits)[digit_index];
            Sbc2AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    Sbc2AppendFontDrawMode(ordering_tag, GAME_GLOBAL(gSbc2DigitFont));
    sprite->v0 = saved_v;
    return digit_count;
}

// FUNCTION: SBC2.BIN:0x80077AC8
void Sbc2DrawGaugeQuads(GsOT_TAG *ordering_tag, int gauge_value, int gauge_mode, int screen_x, int screen_y)
{
    GAME_FRAME(0x80077AC8, 0)
    POLY_GT4 *polygon = (POLY_GT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    int texture_delta_u = GAME_GLOBAL(gSbc2GaugeQuad).u1 - GAME_GLOBAL(gSbc2GaugeQuad).u0;
    int texture_delta_v = GAME_GLOBAL(gSbc2GaugeQuad).v2 - GAME_GLOBAL(gSbc2GaugeQuad).sdk_unnamed_2;
    unsigned char texture_u = GAME_GLOBAL(gSbc2GaugeQuad).u0;
    unsigned char texture_v = GAME_GLOBAL(gSbc2GaugeQuad).sdk_unnamed_2;
    int width = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[3].vx;
    int height = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    GameULong ot_word;

    *polygon = GAME_GLOBAL(gSbc2GaugeQuad);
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
    ot_word = *(GameULong *)ordering_tag;
    polygon++;
    GAME_GLOBAL(gPacketCursor) = (PACKET *)polygon;
    *(GameULong *)ordering_tag = (ot_word & 0xFF000000) | address;
}

// FUNCTION: SBC2.BIN:0x80077CE4
void Sbc2DrawTimeSprites(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
{
    GAME_FRAME(0x80077CE4, 0)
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
    ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    size = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes));
    sprite = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites));
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->r0 = 0x60;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->g0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->b0 = 0x60;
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
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)));
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->r0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->g0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites))->b0 = 0x80;
}

// FUNCTION: SBC2.BIN:0x80078464
void Sbc2DrawTimeText(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
{
    GAME_FRAME(0x80078464, 1)
    char text[9];
    GAME_LOCAL(text, 0)
    unsigned int minutes;
    unsigned int seconds;
    int remainder;

    minutes = time / 60000;
    seconds = time / 1000;
    remainder = seconds - minutes * 60;
    GAME_VAR(text)[0] = minutes % 10 + '0';
    GAME_VAR(text)[8] = 0;
    GAME_VAR(text)[1] = '\'';
    GAME_VAR(text)[2] = remainder / 10 + '0';
    GAME_VAR(text)[3] = remainder - remainder / 10 * 10 + '0';
    GAME_VAR(text)[4] = '"';
    remainder = time - seconds * 1000;
    GAME_VAR(text)[5] = remainder / 100 + '0';
    GAME_VAR(text)[6] = remainder / 10 - remainder / 100 * 10 + '0';
    GAME_VAR(text)[7] = remainder - remainder / 10 * 10 + '0';
    Sbc2DrawTextAt(GAME_LOAD(ordering_table->org) + 3, GAME_GLOBAL(gSbc2DigitFont), GAME_VAR(text), screen_x, screen_y, 0);
}

// FUNCTION: SBC2.BIN:0x800785D4
void Sbc2DrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    GAME_FRAME(0x800785D4, 0)
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites)) + 5;
    int width = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[5].vx;
    SPRT *suffix = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites)) + 6;

    Sbc2DrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1, -1);
    screen_x += width * 6;
    Sbc2DrawTimeDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0, -1);
    Sbc2DrawTimeDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0, -1);
    if (draw_mode) {
        Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)) + 5);
    }
}

// FUNCTION: SBC2.BIN:0x800789F0
void Sbc2DrawTimePair(GsOT *ordering_table, int screen_x, int screen_y, unsigned int first_time,
                   unsigned int second_time, unsigned int third_time)
{
    GAME_FRAME(0x800789F0, 0)
    Sbc2DrawTimeText(ordering_table, screen_x, screen_y, first_time);
    screen_y += 9;
    Sbc2DrawTimeText(ordering_table, screen_x, screen_y, second_time);
}

// FUNCTION: SBC2.BIN:0x80078A50
void Sbc2DrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    GAME_FRAME(0x80078A50, 0)
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    int first_width = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[7].vx;
    int first_height = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[7].vy;
    SPRT *first_sprite = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites)) + 7;
    int second_width = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[8].vx;
    SPRT *second_sprite = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSprites)) + 8;
    int second_height = GAME_LOAD(GAME_GLOBAL(gSbc2DigitSizes))[8].vy;

    Sbc2DrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    Sbc2DrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    Sbc2AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc2DigitDrawModes)) + 8);
}

// FUNCTION: SBC2.BIN:0x80078E0C
void Sbc2HudNoOp(void)
{
    GAME_FRAME(0x80078E0C, 0)
    return;
}

// FUNCTION: SBC2.BIN:0x80078E14
void Sbc2DrawQuadText(GsOT *ordering_table, char *text, int column, int row, int wrap)
{
    GAME_FRAME(0x80078E14, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    SPRT *sprite = &GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].sprite;
    int advance_x = GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].advance_x;
    int advance_y = GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].advance_y;
    DR_MODE *draw_mode = &GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].draw_mode;
    int x;
    int y;

    if (column < 0) {
        x = -PSYQ(strlen)(text) * sprite->w;
    } else {
        x = column * sprite->w - (GAME_GLOBAL(gScreenWidth) >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * sprite->h - (GAME_GLOBAL(gScreenHeight) >> 1);
    }
    Sbc2AppendQuadGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    Sbc2AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x80078F6C
int Sbc2AppendQuadGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
                  int screen_x, int screen_y, int advance_x, int advance_y, int wrap)
{
    GAME_FRAME(0x80078F6C, 0)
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
            if (sprite->x0 >= (GAME_GLOBAL(gScreenWidth) >> 1)) {
                sprite->x0 = screen_x;
                sprite->y0 += advance_y;
                if (sprite->y0 >= (GAME_GLOBAL(gScreenHeight) >> 1)) {
                    sprite->y0 = -(GAME_GLOBAL(gScreenHeight) >> 1);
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
    GAME_FRAME(0x800790EC, 0)
    POLY_FT4 *primitive = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    int screen_x = sprite->x0;
    int screen_y = sprite->y0;
    int texture_u = sprite->u0;
    int texture_v = sprite->v0;
    int width = sprite->w;
    int height = sprite->h;

    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    primitive->clut = PSYQ(GetClut)(0x3E0, 0x1CC);
    primitive->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0x100);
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
    ordering_tag->p = (GameULong)primitive;
    GAME_GLOBAL(gPacketCursor) += sizeof(*primitive);
}

// FUNCTION: SBC2.BIN:0x80079270
void Sbc2CreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    GAME_FRAME(0x80079270, 0)
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    GAME_GLOBAL(gSbc2SkyVertices) = AllocateFromHeapStart(0x500);
    ring = 0;
    GAME_GLOBAL(gSbc2SkyColor).r = red;
    GAME_GLOBAL(gSbc2SkyColor).g = green;
    GAME_GLOBAL(gSbc2SkyColor).b = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices))[ring * 16 + column].vx = PSYQ(rsin)(angle) * PSYQ(rcos)(latitude) >> 12;
            GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices))[ring * 16 + column].vy = PSYQ(rsin)(latitude);
            GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices))[ring * 16 + column].vz = PSYQ(rcos)(angle) * PSYQ(rcos)(latitude) >> 12;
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
            GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices))[ring * 16 + column + 48].vx = PSYQ(rsin)(angle) * PSYQ(rcos)(second_latitude) >> 12;
            GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices))[ring * 16 + column + 48].vy = PSYQ(rsin)(second_latitude);
            GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices))[ring * 16 + column + 48].vz = PSYQ(rcos)(angle) * PSYQ(rcos)(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: SBC2.BIN:0x8007A080
void Sbc2FreeSkyRings(void)
{
    GAME_FRAME(0x8007A080, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices)));
}

// FUNCTION: SBC2.BIN:0x8007A0A8
void Sbc2InitializeRandomPoints(int point_count)
{
    GAME_FRAME(0x8007A0A8, 0)
    int point_index;

    GAME_GLOBAL(gSbc2RandomPointCount) = point_count;
    GAME_GLOBAL(gSbc2RandomPoints) = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        GAME_LOAD(GAME_GLOBAL(gSbc2RandomPoints))[point_index].position.vx = PSYQ(rand)() << 1;
        GAME_LOAD(GAME_GLOBAL(gSbc2RandomPoints))[point_index].position.vy = PSYQ(rand)() << 1;
        GAME_LOAD(GAME_GLOBAL(gSbc2RandomPoints))[point_index].position.vz = PSYQ(rand)() << 1;
        GAME_LOAD(GAME_GLOBAL(gSbc2RandomPoints))[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: SBC2.BIN:0x8007A5CC
void Sbc2FreeRandomPoints(void)
{
    GAME_FRAME(0x8007A5CC, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2RandomPoints)));
}

// FUNCTION: SBC2.BIN:0x8007A5F4
CombEffects *Sbc2AllocateTrail(int trail_length, CVECTOR *color)
{
    GAME_FRAME(0x8007A5F4, 0)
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
        GAME_GLOBAL(gSbc2TrailDefaultColor).b = 0x7F;
        GAME_GLOBAL(gSbc2TrailDefaultColor).g = 0x7F;
        GAME_GLOBAL(gSbc2TrailDefaultColor).r = 0x7F;
    } else {
        GAME_GLOBAL(gSbc2TrailDefaultColor) = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        GAME_LOAD(effects->entries)[trail_index].position.vx = GAME_LOAD(effects->entries)[trail_index].position.vy =
            GAME_LOAD(effects->entries)[trail_index].position.vz = 0;
        GAME_LOAD(effects->entries)[trail_index].value_08 = GAME_LOAD(effects->entries)[trail_index].value_0c = 0;
        GAME_LOAD(effects->entries)[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: SBC2.BIN:0x8007A708
void Sbc2UpdateTrail(CombEffects *trail_state, int x, int y, int z, int active)
{
    GAME_FRAME(0x8007A708, 0)
    CombEffects *effects = trail_state;
    int delta_x, delta_z;
    int previous;
    int trail_index;
    int strength;
    GameLong length;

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
            GAME_LOAD(effects->entries)[effects->value_08].position.vx = delta_x;
            GAME_LOAD(effects->entries)[effects->value_08].position.vy = 0;
            GAME_LOAD(effects->entries)[effects->value_08].position.vz = delta_z;
            switch (active) {
            case 0:
                GAME_LOAD(effects->entries)[effects->value_08].value_08 = 0;
                GAME_LOAD(effects->entries)[effects->value_08].value_0c = 0;
                strength = GAME_LOAD(effects->entries)[previous].value_10 >> 1;
                break;
            case 1:
                GAME_LOAD(effects->entries)[effects->value_08].value_08 = delta_x;
                GAME_LOAD(effects->entries)[effects->value_08].value_0c = delta_z;
                strength = PSYQ(SquareRoot0)(x * x + y * y + z * z);
                strength += PSYQ(SquareRoot0)(delta_x * delta_x + delta_z * delta_z) * 8;
                break;
            case 2:
                GAME_LOAD(effects->entries)[effects->value_08].value_08 = delta_x;
                GAME_LOAD(effects->entries)[effects->value_08].value_0c = delta_z;
                length = PSYQ(SquareRoot0)(x * x + y * y + z * z);
                strength = length * 2 + PSYQ(SquareRoot0)(delta_x * delta_x + delta_z * delta_z) * 8;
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
            GAME_LOAD(effects->entries)[effects->value_08].value_10 = (short)strength;
        } else {
            GAME_LOAD(effects->entries)[trail_index].position.vx -= x + GAME_LOAD(effects->entries)[trail_index].value_08 * 8;
            GAME_LOAD(effects->entries)[trail_index].position.vy -= y;
            GAME_LOAD(effects->entries)[trail_index].position.vz -= z + GAME_LOAD(effects->entries)[trail_index].value_0c * 8;
        }
    }
    effects->value_0e = x;
    effects->value_10 = z;
    effects->value_12 = active;
}

// FUNCTION: SBC2.BIN:0x8007B0B8
void Sbc2ResetTrail(CombEffects *effects)
{
    GAME_FRAME(0x8007B0B8, 0)
    int trail_index;

    effects->value_08 = 0;
    effects->unknown_0c = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        GAME_LOAD(effects->entries)[trail_index].position.vx = GAME_LOAD(effects->entries)[trail_index].position.vy =
            GAME_LOAD(effects->entries)[trail_index].position.vz = 0;
        GAME_LOAD(effects->entries)[trail_index].value_08 = GAME_LOAD(effects->entries)[trail_index].value_0c = 0;
        GAME_LOAD(effects->entries)[trail_index].value_10 = 0;
    }
}

// FUNCTION: SBC2.BIN:0x8007B140
void Sbc2FreeTrail(void *effects)
{
    GAME_FRAME(0x8007B140, 0)
    FreeHeapBlock(effects);
}

// FUNCTION: SBC2.BIN:0x8007B160
PACKET *Sbc2AppendAnimatedBanner(GsOT_TAG *ordering_tag, PACKET *packets, int *animation_counter, int paused)
{
    GAME_FRAME(0x8007B160, 1)
    SpriteTexture texture = GAME_GLOBAL(gSbc2BannerTexture);
    GAME_COPY(texture, 0)
    GameULong *ordering_table = (GameULong *)ordering_tag;
    int frame = *animation_counter;

    if (frame < 0)
        return packets;

    if (frame < 5) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, 6,
                               (5 - frame) * 223 / 5 - 63, -47, &GAME_VAR(texture));
    } else if ((frame -= 5) < 11) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, GAME_GLOBAL(gSbc2BannerSpacing)[frame], -63, -47, &GAME_VAR(texture));
    } else if ((frame -= 11) < 20) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, 0, -63, -47, &GAME_VAR(texture));
    } else if ((frame -= 20) < 10) {
        packets = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packets, 0, -63, -47, &GAME_VAR(texture));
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
POLY_FT4 *Sbc2AppendSpinningQuad(GameULong *tag, POLY_FT4 *packet, int angle, int scale)
{
    GAME_FRAME(0x8007B410, 0)
    int sine, cosine;
    int left, top, right, bottom;
    int left_cos, top_sin, left_sin, top_cos;
    int right_cos, right_sin, bottom_sin, bottom_cos;

    sine = PSYQ(rsin)(angle);
    cosine = PSYQ(rcos)(angle);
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
    ((PrimitiveTag *)tag)->address = (GameULong)packet;
    return packet + 1;
}

// FUNCTION: SBC2.BIN:0x8007B5EC
POLY_FT4 *Sbc2AppendBannerParticles(GameULong *ordering_table, POLY_FT4 *packet, int frame)
{
    GAME_FRAME(0x8007B5EC, 0)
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
                GAME_GLOBAL(gSbc2BannerParticleOffsets)[row][column].vx = PSYQ(rand)() % 48 - 24;
                GAME_GLOBAL(gSbc2BannerParticleOffsets)[row][column].vy = PSYQ(rand)() % 48 - 32;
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
            sprite->x0 = screen_x + ((DVECTOR *)((char *)GAME_GLOBAL(gSbc2BannerParticleOffsets) + offset))->vx * frame;
            sprite->y0 = screen_y;
            sprite->y0 = screen_y + (((DVECTOR *)((char *)GAME_GLOBAL(gSbc2BannerParticleOffsets) + offset))->vy * frame + fall);
            sprite->u0 = texture_u;
            texture_u += 8;
            sprite->sdk_unnamed_2 = texture_v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
            offset += 4;
            screen_x += 8;
        } while (++column < 16);
    } while (++row < 4);
    page = (DR_TPAGE *)packet_cursor;
    packet_cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)page;
    return (POLY_FT4 *)packet_cursor;
}

// FUNCTION: SBC2.BIN:0x8007B898
PACKET *Sbc2AppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    GAME_FRAME(0x8007B898, 1)
    BackgroundTextures textures = GAME_GLOBAL(gSbc2BackgroundTextures);
    GAME_COPY(textures, 0)
    BackgroundTextures other_textures = GAME_GLOBAL(gSbc2AlternateBackgroundTextures);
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
                texture = (SpriteTexture *)((char *)&GAME_VAR(textures) + offset);
                packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)((GameULong *)ordering_tag, (SPRT *)packet,
                           draw_x, -32 - texture->h / 2, texture, 128);
                packet = (PACKET *)AppendTexturePage((GameULong *)ordering_tag, (DR_TPAGE *)packet,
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
    GAME_FRAME(0x8007BAB0, 2)
    SbcScoreTextures textures = GAME_GLOBAL(gSbc2RatingTextures);
    GAME_COPY(textures, 0)
    SbcScoreTimings timings = GAME_GLOBAL(gSbc2RatingTimings);
    GAME_COPY(timings, 1)
    int frame = *animation_counter;
    int offset;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        GAME_GLOBAL(gSbc2RatingScore) = score_value;
        if (score_value < 0) {
            GAME_GLOBAL(gSbc2RatingPhase) = 6;
        } else if (score_value == 0) {
            GAME_GLOBAL(gSbc2RatingPhase) = 0;
        } else if (score_value < 600) {
            GAME_GLOBAL(gSbc2RatingPhase) = 1;
        } else if (score_value < 700) {
            GAME_GLOBAL(gSbc2RatingPhase) = 2;
        } else if (score_value < 800) {
            GAME_GLOBAL(gSbc2RatingPhase) = 3;
        } else if (score_value < 900) {
            GAME_GLOBAL(gSbc2RatingPhase) = 4;
        } else {
            GAME_GLOBAL(gSbc2RatingPhase) = 5;
        }
    }

    if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter) {
        switch (GAME_GLOBAL(gSbc2RatingPhase)) {
        case 0:
            if (frame < 5) {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)],
                                       frame << 11, 0);
            } else {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)],
                                       4096 + ((8 - frame) << 13) / 3, 0);
            }
            break;
        case 1:
        case 2:
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - frame;
            packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, GAME_GLOBAL(gSbc2RatingScore), -104);
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - frame - 4;
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 24, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)],
                                   (frame << 12) / GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter, 0);
            break;
        case 3:
        case 4:
            packet = Sbc2AppendRatingPulse(ordering_tag, packet, GAME_GLOBAL(gSbc2RatingScore), frame);
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)],
                                   (frame << 12) / GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter,
                                   (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)Sbc2AppendBouncingRatingDigits((void *)ordering_tag, (void *)packet, GAME_GLOBAL(gSbc2RatingScore), frame);
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - frame - 2;
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 36, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)],
                                   4096 + (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - frame) * 368, 0);
            break;
        case 6:
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - frame;
            packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, -GAME_GLOBAL(gSbc2RatingScore), -104);
            offset = frame * frame - (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - 1) *
                                     (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter - 1);
            packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
            break;
        }
    } else {
        frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].enter;
        switch (GAME_GLOBAL(gSbc2RatingPhase)) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].hold) {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
                packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, 0, -32, GAME_GLOBAL(gSbc2RatingScore), -104);
            } else {
                frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].hold;
                if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].exit) {
                    offset = frame * frame;
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, offset, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
                    packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, -offset, -32, GAME_GLOBAL(gSbc2RatingScore), -104);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 0:
            if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].hold) {
                packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
            } else {
                frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].hold;
                if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].exit) {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, frame * frame, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 6:
            if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].hold) {
                if (frame < 8) {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
                } else {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
                }
                packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, 0, -32, -GAME_GLOBAL(gSbc2RatingScore), -104);
            } else {
                frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].hold;
                if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc2RatingPhase)].exit) {
                    packet = Sbc2AppendClippedRatingDigits(ordering_tag, packet, -frame * frame, -32, -GAME_GLOBAL(gSbc2RatingScore), -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc2RatingPhase)], 4096, 0);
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
    GAME_FRAME(0x8007C414, 0)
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
        sine = PSYQ(rsin)(angle);
        cosine = PSYQ(rcos)(angle);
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
    ordering_table->p = (GameULong)primitive;
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007C7EC
PACKET *Sbc2AppendClippedRatingDigits(GsOT_TAG *ordering_tag, PACKET *packet,
                      int screen_x, int screen_y, int number, int left)
{
    GAME_FRAME(0x8007C7EC, 0)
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
            ordering_tag->p = (GameULong)sprite;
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
        ordering_tag->p = (GameULong)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ordering_tag->p;
        ordering_tag->p = (GameULong)page;
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007CA40
PACKET *Sbc2AppendRatingPulse(GsOT_TAG *ordering_tag, PACKET *packet, int number, int frame)
{
    GAME_FRAME(0x8007CA40, 0)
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
        ordering_tag->p = (GameULong)polygon;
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
            ordering_tag->p = (GameULong)polygon;
        }
        number /= 10;
        screen_x -= 12;
    } while (number > 0);
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007D20C
PACKET *Sbc2AppendAnimatedMessage(GsOT_TAG *ordering_tag, PACKET *packet, int message_id, int *counter, int paused)
{
    GAME_FRAME(0x8007D20C, 3)
    BpMessageTextures textures = GAME_GLOBAL(gSbc2MessageTextures);
    GAME_COPY(textures, 0)
    DisplayTextureSet3 variants = GAME_GLOBAL(gSbc2MessageVariants);
    GAME_COPY(variants, 1)
    BpBounceTiming bounce = GAME_GLOBAL(gSbc2MessageBounceTiming);
    GAME_COPY(bounce, 2)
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
        GAME_GLOBAL(gSbc2MessageBounceIndex) = 3;
        GAME_GLOBAL(gSbc2MessageBounceTimer) = GAME_VAR(bounce).frames[3];
    }

    mode = message_id % 4;
    group = message_id / 4;
    index = group == 1;
    if (frame == 0 && group == 2) {
        *counter = frame = 36;
    }

    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                       6, (5 - frame) * 223 / 5 - 63, -47,
                                       &GAME_VAR(textures).entries[index]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                       GAME_GLOBAL(gSbc2BannerSpacing)[frame], -63, -47,
                                       &GAME_VAR(textures).entries[index]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                       0, -63, -47, &GAME_VAR(textures).entries[index]);
    } else {
        frame -= 20;
        switch (mode) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                               6, -frame * 223 / 5 - 63, -47,
                                               &GAME_VAR(textures).entries[index]);
            } else {
                *counter = -1;
            }
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                                   6, -frame * 223 / 5 - 63, -47,
                                                   &GAME_VAR(textures).entries[index]);
                }
                offset = 12 - frame;
                screen_y = -offset * offset * 3 / 4;
                if (message_id != 13) {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, screen_y - 5,
                                           &GAME_VAR(textures).entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = Sbc2AppendScaledRotatedQuad(ordering_tag, packet, 0, screen_y - 5,
                                           &GAME_VAR(variants).entries[GAME_GLOBAL(gSbc2MessageVariant)], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (message_id != 13) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                                   0, -63, -44, &GAME_VAR(textures).entries[2]);
                } else {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                                   0, -GAME_VAR(variants).entries[GAME_GLOBAL(gSbc2MessageVariant)].w / 2,
                                                   -44, &GAME_VAR(variants).entries[GAME_GLOBAL(gSbc2MessageVariant)]);
                }
            } else {
                *counter = -1;
            }
            break;
        case 2:
            if (frame < 11) {
                offset = frame * frame - 100;
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &GAME_VAR(textures).entries[3]);
                if (group != 2) {
                    int visible = offset;

                    packet = (PACKET *)Sbc2AppendStretchedQuad((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                                   -32, &GAME_VAR(textures).entries[index],
                                                   offset >= -31 ? visible : -31);
                }
            } else if ((frame -= 11) < 34) {
                time = frame - GAME_GLOBAL(gSbc2MessageBounceTimer) + 1;
                offset = time * time - GAME_VAR(bounce).frames[GAME_GLOBAL(gSbc2MessageBounceIndex)] * GAME_VAR(bounce).frames[GAME_GLOBAL(gSbc2MessageBounceIndex)];
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &GAME_VAR(textures).entries[3]);
                if (group < 2) {
                    int visible_2 = offset;

                    packet = (PACKET *)Sbc2AppendStretchedQuad((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                                   -32, &GAME_VAR(textures).entries[index],
                                                   offset >= -31 ? visible_2 : -31);
                }
                if (offset >= 0) {
                    GAME_GLOBAL(gSbc2MessageBounceIndex)--;
                    GAME_GLOBAL(gSbc2MessageBounceTimer) = GAME_VAR(bounce).frames[GAME_GLOBAL(gSbc2MessageBounceIndex)] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, -44, &GAME_VAR(textures).entries[3]);
            } else {
                *counter = -1;
            }
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                               6, (5 - frame) * 223 / 5 - 63, -44,
                                               &GAME_VAR(textures).entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                                   6, -frame * 223 / 5 - 63, -47,
                                                   &GAME_VAR(textures).entries[index]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                               GAME_GLOBAL(gSbc2BannerSpacing)[frame], -63, -44,
                                               &GAME_VAR(textures).entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                                   6, -(frame + 5) * 223 / 5 - 63, -47,
                                                   &GAME_VAR(textures).entries[index]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, -44, &GAME_VAR(textures).entries[4]);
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
POLY_FT4 *Sbc2AppendStretchedQuad(GameULong *tag, POLY_FT4 *polygon, int screen_y,
                        SpriteTexture *texture, int height)
{
    GAME_FRAME(0x8007DB4C, 0)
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
    ((PrimitiveTag *)tag)->address = (GameULong)polygon;
    return polygon + 1;
}

// FUNCTION: SBC2.BIN:0x8007DC70
PACKET *Sbc2AppendNumberBanner(GsOT_TAG *ordering_tag, PACKET *packet, int banner_flags,
                      int *animation_counter, int inactive, int banner_number)
{
    GAME_FRAME(0x8007DC70, 1)
    SpriteTexture texture = GAME_GLOBAL(gSbc2NumberBannerTexture);
    GAME_COPY(texture, 0)
    GameULong *ordering_table = (GameULong *)ordering_tag;
    int frame = *animation_counter;

    if (frame < 0)
        return packet;

    if (banner_flags & 1) {
        if (frame < 5) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet, 6,
                                             (5 - frame) * 223 / 5 - 63, -64, &GAME_VAR(texture));
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet,
                                             GAME_GLOBAL(gSbc2BannerSpacing)[frame], -63, -64, &GAME_VAR(texture));
        } else if ((frame -= 11) < 20) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet,
                                             0, -63, -64, &GAME_VAR(texture));
        } else if ((frame -= 20) < 5) {
            packet = (PACKET *)AppendShearedSprite(ordering_table, (POLY_FT4 *)packet, 6,
                                             -frame * 223 / 5 - 63, -64, &GAME_VAR(texture));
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
    GAME_FRAME(0x8007DE5C, 1)
    unsigned char suffix[4];
    GAME_LOCAL(suffix, 0)
    int state = 0;
    int sign;
    unsigned char red, blue;
    int suffix_index, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(GAME_VAR(suffix), GAME_GLOBAL(gSbc2BannerSuffix), 4);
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
            glyph = GAME_VAR(suffix)[suffix_index] - 32;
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
        ordering_tag->p = (GameULong)sprite;
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ? 0x15 : 0x15);
    ((PrimitiveTag *)page)->address = ordering_tag->p;
    ordering_tag->p = (GameULong)page;
    return packet;
}

// FUNCTION: SBC2.BIN:0x8007E0A8
int Sbc2ScaleCourseProgress(int selection, int node)
{
    GAME_FRAME(0x8007E0A8, 0)
    int progress;

    if (node < 0) {
        progress = 0;
    } else if (node > GAME_GLOBAL(gSbc2CourseProgressRanges)[selection].last_node) {
        progress = 255;
    } else {
        switch (selection) {
        case 5:
            progress = Sbc2ScaleCourseFiveProgress(node, GAME_GLOBAL(gSbc2CourseProgressRanges)[5].divisor);
            break;
        case 6:
            progress = Sbc2ScaleCourseSixProgress(node, GAME_GLOBAL(gSbc2CourseProgressRanges)[6].divisor);
            break;
        case 8:
            progress = Sbc2ScaleCourseEightProgress(node, GAME_GLOBAL(gSbc2CourseProgressRanges)[8].divisor);
            break;
        case 9:
            progress = Sbc2ScaleCourseNineProgress(node, GAME_GLOBAL(gSbc2CourseProgressRanges)[9].divisor);
            break;
        default:
            progress = node * 255 / GAME_GLOBAL(gSbc2CourseProgressRanges)[selection].divisor;
            break;
        }
    }
    return progress;
}

// FUNCTION: SBC2.BIN:0x8007E1D0
int Sbc2ScaleCourseFiveProgress(int node, int divisor)
{
    GAME_FRAME(0x8007E1D0, 0)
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
    GAME_FRAME(0x8007E25C, 0)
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
    GAME_FRAME(0x8007E2F4, 0)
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
    GAME_FRAME(0x8007E388, 0)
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
    GAME_FRAME(0x8007E538, 1)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)

    if (noise_mode != 2) {
        GAME_VAR(voice).mask = 0xFF9F;
        GAME_VAR(voice).voice = 0x200000;
        GAME_VAR(voice).volume.left = 0;
        GAME_VAR(voice).volume.right = 0;
        GAME_VAR(voice).volmode.left = 0;
        GAME_VAR(voice).volmode.right = 0;
        GAME_VAR(voice).pitch = GAME_GLOBAL(gSbc2NoisePitches)[noise_mode];
        GAME_VAR(voice).a_mode = 1;
        GAME_VAR(voice).s_mode = 1;
        GAME_VAR(voice).r_mode = 3;
        GAME_VAR(voice).ar = 0;
        GAME_VAR(voice).dr = 0;
        GAME_VAR(voice).sr = 0;
        GAME_VAR(voice).rr = 0;
        GAME_VAR(voice).sl = 0xF;
        GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start +
            GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[GAME_GLOBAL(gSbc2NoiseSampleIndices)[noise_mode]];
        PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
    }

    GAME_VAR(voice).mask = 0xFF0F;
    GAME_VAR(voice).voice = 0x400000;
    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
    PSYQ(SpuSetNoiseVoice)(1, 0x400000);
    GAME_GLOBAL(gSbc2NoiseClock) = 50;
    PSYQ(SpuSetNoiseClock)(GAME_GLOBAL(gSbc2NoiseClock));
    GAME_GLOBAL(gSbc2SmoothedVolume) = 0;
    PSYQ(SpuSetKey)(1, 0x400000);
    GAME_GLOBAL(gSbc2NoisePitch) = 0x5CE;
    GAME_GLOBAL(gSbc2SmoothedSoundLevel) = 0;
    GAME_GLOBAL(gSbc2NoiseMode) = noise_mode;
}

// FUNCTION: SBC2.BIN:0x8007E664
void Sbc2StopNoiseVoices(int unused_value)
{
    GAME_FRAME(0x8007E664, 0)
    PSYQ(SpuSetKey)(0, 0x600000);
}

// FUNCTION: SBC2.BIN:0x8007E688
int Sbc2UpdateSpatialSound(int amount, short angle, int active, int sound_mode, int boost_enabled)
{
    GAME_FRAME(0x8007E688, 5)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    Sbc2SoundModeTable clock_range = GAME_GLOBAL(gSbc2SoundClockScale);
    GAME_COPY(clock_range, 1)
    Sbc2SoundModeTable clock_base = GAME_GLOBAL(gSbc2SoundClockBase);
    GAME_COPY(clock_base, 2)
    Sbc2SoundModeTable noise_gain = GAME_GLOBAL(gSbc2NoiseScale);
    GAME_COPY(noise_gain, 3)
    Sbc2SoundModeTable sample_gain = GAME_GLOBAL(gSbc2SampleScale);
    GAME_COPY(sample_gain, 4)
    int volume;
    int level;
    int result;
    int music;

    if (amount > 224) {
        amount = 224;
    }
    angle = __builtin_abs(angle);
    music = (unsigned char)GAME_GLOBAL(gCardAudioSettings).music_volume;
    result = 0;
    if (active) {
        level = (PSYQ(rsin)(angle) >> 5) + 32;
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
        GAME_GLOBAL(gSbc2SmoothedSoundLevel) = (GAME_GLOBAL(gSbc2SmoothedSoundLevel) + volume) / 2;
    } else {
        GAME_GLOBAL(gSbc2SmoothedSoundLevel) -= GAME_GLOBAL(gSbc2SmoothedSoundLevel) / 4;
        if (GAME_GLOBAL(gSbc2SmoothedSoundLevel) < 0) {
            GAME_GLOBAL(gSbc2SmoothedSoundLevel) = 0;
        }
    }

    GAME_VAR(voice).voice = 0x200000;
    GAME_VAR(voice).pitch = GAME_GLOBAL(gSbc2NoisePitches)[sound_mode];
    if (!GAME_GLOBAL(gSoundLock)) {
        volume = music * (GAME_GLOBAL(gSbc2SmoothedSoundLevel) * GAME_VAR(sample_gain).values[sound_mode]) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = volume;
    if (sound_mode == GAME_GLOBAL(gSbc2NoiseMode)) {
        GAME_VAR(voice).mask = 0x13;
        PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
    } else {
        if (sound_mode != 2) {
            PSYQ(SpuSetKey)(0, 0x200000);
            GAME_VAR(voice).mask = 0x93;
            GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start +
                GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[GAME_GLOBAL(gSbc2NoiseSampleIndices)[sound_mode]];
            PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
        } else {
            PSYQ(SpuSetKey)(0, 0x200000);
        }
        GAME_GLOBAL(gSbc2NoiseMode) = sound_mode;
    }

    if (active) {
        level = (PSYQ(rsin)(angle) >> 5) + 16;
        volume = amount * 4 + (level * amount >> 4);
        if (boost_enabled) {
            volume = volume * 7 / 4;
        }
        GAME_GLOBAL(gSbc2SmoothedVolume) = (GAME_GLOBAL(gSbc2SmoothedVolume) * 3 + volume) / 4;
    } else {
        GAME_GLOBAL(gSbc2SmoothedVolume) -= GAME_GLOBAL(gSbc2SmoothedVolume) / 4;
    }
    volume = GAME_VAR(clock_base).values[sound_mode] + amount * GAME_VAR(clock_range).values[sound_mode] / 224;
    GAME_VAR(voice).mask = 3;
    GAME_VAR(voice).voice = 0x400000;
    GAME_GLOBAL(gSbc2NoiseClock) = (GAME_GLOBAL(gSbc2NoiseClock) + volume) / 2;
    if (!GAME_GLOBAL(gSoundLock)) {
        volume = music * (GAME_GLOBAL(gSbc2SmoothedVolume) * GAME_VAR(noise_gain).values[sound_mode]) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = volume;
    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
    PSYQ(SpuSetNoiseClock)(GAME_GLOBAL(gSbc2NoiseClock));
    return result;
}

// FUNCTION: SBC2.BIN:0x8007EBC4
void Sbc2StartSampleFade(int sample, int fade_in_duration, short volume)
{
    GAME_FRAME(0x8007EBC4, 0)
    GAME_GLOBAL(gSbc2FadeInDuration) = fade_in_duration;
    GAME_GLOBAL(gSbc2FadeOutDuration) = -1;
    GAME_GLOBAL(gSbc2FadeTargetVolume) = volume;
    GAME_GLOBAL(gSbc2FadeElapsed) = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: SBC2.BIN:0x8007EC18
int Sbc2UpdateSampleFade(int fade_out_duration, int single_step)
{
    GAME_FRAME(0x8007EC18, 0)
    int volume;

    if (fade_out_duration > 0) {
        GAME_GLOBAL(gSbc2FadeOutDuration) = fade_out_duration;
        GAME_GLOBAL(gSbc2FadeInDuration) = -1;
        GAME_GLOBAL(gSbc2FadeElapsed) = 0;
    }

    if ((GAME_GLOBAL(gSbc2FadeInDuration) > 0 && GAME_GLOBAL(gSbc2FadeElapsed) < GAME_GLOBAL(gSbc2FadeInDuration)) ||
        (GAME_GLOBAL(gSbc2FadeOutDuration) > 0 && GAME_GLOBAL(gSbc2FadeElapsed) < GAME_GLOBAL(gSbc2FadeOutDuration))) {
        GAME_GLOBAL(gSbc2FadeElapsed)++;
    } else {
        GAME_GLOBAL(gSbc2FadeElapsed) = 0;
    }

    if (GAME_GLOBAL(gSbc2FadeInDuration) > 0) {
        if (GAME_GLOBAL(gSbc2FadeElapsed) < GAME_GLOBAL(gSbc2FadeInDuration)) {
            if (!single_step) {
                GAME_GLOBAL(gSbc2FadeElapsed)++;
            }
            volume = GAME_GLOBAL(gSbc2FadeTargetVolume) * GAME_GLOBAL(gSbc2FadeElapsed) / GAME_GLOBAL(gSbc2FadeInDuration);
        } else {
            volume = GAME_GLOBAL(gSbc2FadeTargetVolume);
            GAME_GLOBAL(gSbc2FadeInDuration) = -1;
        }
    } else if (fade_out_duration > 0) {
        if (GAME_GLOBAL(gSbc2FadeElapsed) < GAME_GLOBAL(gSbc2FadeOutDuration)) {
            if (!single_step) {
                GAME_GLOBAL(gSbc2FadeElapsed)++;
            }
            volume = GAME_GLOBAL(gSbc2FadeTargetVolume) * (GAME_GLOBAL(gSbc2FadeOutDuration) - GAME_GLOBAL(gSbc2FadeElapsed)) / GAME_GLOBAL(gSbc2FadeOutDuration);
        } else {
            GAME_GLOBAL(gSbc2FadeOutDuration) = -1;
            volume = 0;
        }
    } else {
        volume = GAME_GLOBAL(gSbc2FadeTargetVolume);
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: SBC2.BIN:0x8007EE08
void Sbc2StopFadingSample(void)
{
    GAME_FRAME(0x8007EE08, 0)
    GAME_GLOBAL(gSbc2FadeInDuration) = -1;
    GAME_GLOBAL(gSbc2FadeOutDuration) = -1;
    GAME_GLOBAL(gSbc2FadeTargetVolume) = 0;
    GAME_GLOBAL(gSbc2FadeElapsed) = 0;
    PSYQ(SpuSetKey)(0, 0x100000);
}

// FUNCTION: SBC2.BIN:0x8007EE50
void Sbc2SelectPathLayout(unsigned int preset)
{
    GAME_FRAME(0x8007EE50, 0)
    if (preset > 4) {
        preset = 0;
    }
    GAME_GLOBAL(gSbc2UpMask) = 0x1000;
    GAME_GLOBAL(gSbc2DownMask) = 0x4000;
    GAME_GLOBAL(gSbc2LeftMask) = 0x8000;
    GAME_GLOBAL(gSbc2RightMask) = 0x2000;
    GAME_GLOBAL(gSbc2Bit9Mask) = 0x200;
    GAME_GLOBAL(gSbc2Bit10Mask) = 0x400;
    GAME_GLOBAL(gSbc2SelectMask) = 0x100;
    GAME_GLOBAL(gSbc2L1Mask) = 4;
    GAME_GLOBAL(gSbc2L2Mask) = 1;
    GAME_GLOBAL(gSbc2StartMask) = 0x800;
    GAME_GLOBAL(gSbc2CircleMask) = GAME_GLOBAL(gSbc2PathLayouts)[preset][0];
    GAME_GLOBAL(gSbc2CrossMask) = GAME_GLOBAL(gSbc2PathLayouts)[preset][1];
    GAME_GLOBAL(gSbc2TriangleMask) = GAME_GLOBAL(gSbc2PathLayouts)[preset][2];
    GAME_GLOBAL(gSbc2SquareMask) = GAME_GLOBAL(gSbc2PathLayouts)[preset][3];
    GAME_GLOBAL(gSbc2R1Mask) = GAME_GLOBAL(gSbc2PathLayouts)[preset][4];
    GAME_GLOBAL(gSbc2R2Mask) = GAME_GLOBAL(gSbc2PathLayouts)[preset][5];
}

// FUNCTION: SBC2.BIN:0x8007EF60
void Sbc2InitializePathRows(BpPathRow *rows)
{
    GAME_FRAME(0x8007EF60, 0)
    short path_index;

    for (path_index = 0; path_index < 8; path_index++) {
        GAME_GLOBAL(gSbc2PreviousPathX)[path_index] = 0;
        GAME_GLOBAL(gSbc2PreviousPathZ)[path_index] = 0;
    }
    GAME_GLOBAL(gSbc2PathRows) = rows;
}

// FUNCTION: SBC2.BIN:0x8007F624
int Sbc2GetPathPosition(short side, short start_row, short end_row, VECTOR *position, short reverse)
{
    GAME_FRAME(0x8007F624, 0)
    int path_heading;

    if (reverse) {
        position->vx = -GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[start_row].x[side];
    } else {
        position->vx = GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[start_row].x[side];
    }
    position->vz = GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[start_row].z[side];
    if (reverse) {
        path_heading = Sbc2CalculateHeading(-GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[start_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[start_row].z[side],
                                  -GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[end_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[end_row].z[side]);
    } else {
        path_heading = Sbc2CalculateHeading(GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[start_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[start_row].z[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[end_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc2PathRows))[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: SBC2.BIN:0x8007F770
int Sbc2CalculateHeading(int x1, int z1, int x2, int z2)
{
    GAME_FRAME(0x8007F770, 0)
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
        angle = -PSYQ(ratan2)(x1, z1);
    }
    return angle;
}

// FUNCTION: SBC2.BIN:0x8007F7C4
PACKET *Sbc2DrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, int depth_shift)
{
    GAME_FRAME(0x8007F7C4, 4)
    RECT window;
    GAME_LOCAL(window, 0)
    CVECTOR colors[4];
    GAME_LOCAL(colors, 1)
    GameLong depth_cue, gte_flags;
    GAME_LOCAL(depth_cue, 2)
    GAME_LOCAL(gte_flags, 3)
    short quad_index, vertex_index;
    int depth = 0;
    int buffer_index;
    DR_TWIN *texture_window;
    DR_TWIN *second_texture_window;

    buffer_index = PSYQ(GsGetActiveBuff)();
    for (quad_index = 0; quad_index < 4; quad_index++) {
        GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v -= GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].scroll_step;
        if (GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v == 0) {
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet))->length = 12;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->code = 0x3C;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->tpage = PSYQ(GetTPage)(0, 1, 0x2C0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->clut = PSYQ(GetClut)(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->sdk_unnamed_2 = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->u1 = 95;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->sdk_unnamed_3 = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->v2 = (unsigned char)GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v + 127;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->u3 = 95;
        GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->v3 = (unsigned char)GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v + 127;
        depth += PSYQ(RotAverage4)(&GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[0], &GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[1],
                             &GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[2], &GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[3],
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->x0,
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->x1,
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->x2,
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->x3, &GAME_VAR(depth_cue), &GAME_VAR(gte_flags));
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                PSYQ(NormalColor)(&GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[vertex_index], &GAME_VAR(colors)[vertex_index]);
            }
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->r0 = GAME_VAR(colors)[0].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->g0 = GAME_VAR(colors)[0].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->b0 = GAME_VAR(colors)[0].b * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->r1 = GAME_VAR(colors)[1].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->g1 = GAME_VAR(colors)[1].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->b1 = GAME_VAR(colors)[1].b * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->r2 = GAME_VAR(colors)[2].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->g2 = GAME_VAR(colors)[2].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->b2 = GAME_VAR(colors)[2].b * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->r3 = GAME_VAR(colors)[3].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->g3 = GAME_VAR(colors)[3].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet)->b3 = GAME_VAR(colors)[3].b * 80 / 100;
        }
        texture_window = &GAME_GLOBAL(gSbc2TextureWindows)[(short)buffer_index];
        GAME_VAR(window).w = 256;
        GAME_VAR(window).x = 0;
        GAME_VAR(window).h = 256;
        GAME_VAR(window).y = 0;
        PSYQ(SetTexWindow)(texture_window, &GAME_VAR(window));
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address;
        ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address = (GameULong)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet))->address = ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address;
            ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address = (GameULong)GAME_LOAD(GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].packet);
        }
        second_texture_window = &GAME_GLOBAL(gSbc2SecondaryTextureWindows)[(short)buffer_index];
        GAME_VAR(window).w = 32;
        GAME_VAR(window).x = 0;
        GAME_VAR(window).h = 128;
        GAME_VAR(window).y = 128;
        PSYQ(SetTexWindow)(second_texture_window, &GAME_VAR(window));
        ((PrimitiveTag *)second_texture_window)->address = ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address;
        ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address = (GameULong)second_texture_window;
    }
    return packets;
}

// FUNCTION: SBC2.BIN:0x8007FFA8
void Sbc2OrientCourseMesh(short reverse)
{
    GAME_FRAME(0x8007FFA8, 2)
    BpQuadTemplate vertices;
    GAME_LOCAL(vertices, 0)
    BpQuadTemplate normals;
    GAME_LOCAL(normals, 1)
    SVECTOR saved_vector;
    short quad_index, vertex_index, side;

    GAME_VAR(vertices) = GAME_GLOBAL(gSbc2QuadVertices);
    GAME_VAR(normals) = GAME_GLOBAL(gSbc2QuadNormals);
    GAME_GLOBAL(gSbc2ScrollingQuads)[0].scroll_step = 4;
    GAME_GLOBAL(gSbc2ScrollingQuads)[1].scroll_step = 4;
    GAME_GLOBAL(gSbc2ScrollingQuads)[2].scroll_step = 2;
    GAME_GLOBAL(gSbc2ScrollingQuads)[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].texture_v = 128;
        side = quad_index % 2;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[vertex_index].vx = GAME_VAR(vertices).vectors[side][vertex_index].vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[vertex_index].vy = GAME_VAR(vertices).vectors[side][vertex_index].vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[vertex_index].vz = GAME_VAR(vertices).vectors[side][vertex_index].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[vertex_index].vx = GAME_VAR(normals).vectors[side][vertex_index].vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[vertex_index].vy = GAME_VAR(normals).vectors[side][vertex_index].vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[vertex_index].vz = GAME_VAR(normals).vectors[side][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vector.vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[0].vx;
            saved_vector.vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[0].vy;
            saved_vector.vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[0].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[0].vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[1].vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[0].vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[1].vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[0].vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[1].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[1].vx = saved_vector.vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[1].vy = saved_vector.vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[1].vz = saved_vector.vz;
            saved_vector.vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[2].vx;
            saved_vector.vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[2].vy;
            saved_vector.vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[2].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[2].vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[3].vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[2].vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[3].vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[2].vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[3].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[3].vx = saved_vector.vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[3].vy = saved_vector.vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].vertices[3].vz = saved_vector.vz;
            saved_vector.vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[0].vx;
            saved_vector.vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[0].vy;
            saved_vector.vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[0].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[0].vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[1].vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[0].vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[1].vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[0].vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[1].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[1].vx = saved_vector.vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[1].vy = saved_vector.vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[1].vz = saved_vector.vz;
            saved_vector.vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[2].vx;
            saved_vector.vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[2].vy;
            saved_vector.vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[2].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[2].vx = -GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[3].vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[2].vy = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[3].vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[2].vz = GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[3].vz;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[3].vx = saved_vector.vx;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[3].vy = saved_vector.vy;
            GAME_GLOBAL(gSbc2ScrollingQuads)[quad_index].normals[3].vz = saved_vector.vz;
        }
    }
}

// FUNCTION: SBC2.BIN:0x80080558
void Sbc2PrepareModelResources(BpModelResources *resources)
{
    GAME_FRAME(0x80080558, 0)
    BpCoordinateHeader *coordinates = GAME_LOAD(resources->coordinates);
    void *relative_vector_data = GAME_LOAD(resources->data);

    Sbc2PrepareModelObjects(GAME_LOAD(resources->model));
    Sbc2PrepareModelCoordinates(coordinates);
    Sbc2PrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: SBC2.BIN:0x800805A8
void Sbc2PrepareModelObjects(BpModelHeader *model)
{
    GAME_FRAME(0x800805A8, 0)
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
        vertices = GAME_LOAD(model_object->vertices);
        normals = GAME_LOAD(model_object->normals);
        vertex_count = model_object->vertex_count;
        primitive = GAME_LOAD(model_object->primitives);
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
    GAME_FRAME(0x80080C60, 0)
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
    GAME_FRAME(0x80080CA4, 0)
    short vector_index = 0;
    unsigned int offset = relative_vector_data->offset >> 2;
    short vector_count = relative_vector_data->count;
    int *cursor;
    int limit;

    if (vector_count > 0) {
        limit = vector_count;
        cursor = GAME_LOAD((int *)((offset << 2) + (unsigned int)relative_vector_data));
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
    GAME_FRAME(0x80080CF8, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_GLOBAL(gSbc2CourseScrollTimer)++;
    if (GAME_GLOBAL(gSbc2CourseScrollTimer) > 1) {
        GAME_VAR(rectangle).x = 0x3F2;
        GAME_VAR(rectangle).y = 0x10B;
        GAME_VAR(rectangle).w = 2;
        GAME_VAR(rectangle).h = 0x29;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2CourseScrollBuffer));
        GAME_VAR(rectangle).x = 0x3F4;
        GAME_VAR(rectangle).w = 10;
        PSYQ(MoveImage)(&GAME_VAR(rectangle), 0x3F2, 0x10B);
        GAME_VAR(rectangle).x = 0x3FC;
        GAME_VAR(rectangle).w = 2;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2CourseScrollBuffer));
        GAME_GLOBAL(gSbc2CourseScrollTimer) = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80080DB8
void Sbc2SaveCoursePalette(void)
{
    GAME_FRAME(0x80080DB8, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1C7;
    GAME_VAR(rectangle).w = 0x10;
    GAME_VAR(rectangle).h = 1;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2SavedCoursePalette));
    GAME_VAR(rectangle).x = 0x310;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2SavedCoursePalette) + 16);
    PSYQ(DrawSync)(0);
}

// FUNCTION: SBC2.BIN:0x80080E28
void Sbc2LoadCoursePalette(short palette_mode)
{
    GAME_FRAME(0x80080E28, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    u_long *pixels;

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1C7;
    GAME_VAR(rectangle).w = 0x10;
    GAME_VAR(rectangle).h = 1;
    if (palette_mode == 1) {
        pixels = GAME_GLOBAL(gSbc2CoursePalette);
    } else if (palette_mode == 2) {
        pixels = GAME_GLOBAL(gSbc2SavedCoursePalette);
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
        GAME_VAR(rectangle).x = 0x310;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels + 16);
        return;
    } else {
        pixels = GAME_GLOBAL(gSbc2SavedCoursePalette);
    }
    PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
    GAME_VAR(rectangle).x = 0x310;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2SavedCoursePalette));
}

// FUNCTION: SBC2.BIN:0x80080EE4
void Sbc2UpdateCoursePalette(short palette_mode)
{
    GAME_FRAME(0x80080EE4, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    u_long *pixels;

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1C7;
    GAME_VAR(rectangle).w = 0x10;
    GAME_VAR(rectangle).h = 1;
    if (palette_mode == 1) {
        pixels = GAME_GLOBAL(gSbc2SavedCoursePalette);
    } else if (palette_mode == 2) {
        pixels = GAME_GLOBAL(gSbc2SavedCoursePalette) + 16;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
        GAME_VAR(rectangle).x = 0x310;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels - 16);
        return;
    } else {
        pixels = GAME_GLOBAL(gSbc2SavedCoursePalette) + 16;
    }
    PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
    GAME_VAR(rectangle).x = 0x310;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2SavedCoursePalette) + 16);
}

// FUNCTION: SBC2.BIN:0x80080FA0
void Sbc2LinkCourseModel(BpModelHeader *model, short course, short skip, short reverse)
{
    GAME_FRAME(0x80080FA0, 0)
    switch (course) {
    case 3:
        GAME_GLOBAL(gSbc2CourseRotationX)[0] = -199;
        GAME_GLOBAL(gSbc2CourseRotationY)[0] = 0;
        GAME_GLOBAL(gSbc2CourseRotationZ)[0] = -231;
        GAME_GLOBAL(gSbc2CoursePositionX)[0] = 0x31413;
        GAME_GLOBAL(gSbc2CoursePositionY)[0] = 0x303B5;
        GAME_GLOBAL(gSbc2CoursePositionZ)[0] = -0x3A152;
        GAME_GLOBAL(gSbc2CourseModelScales)[0] = 150;
        GAME_GLOBAL(gSbc2CourseModelRotation).vx = 0;
        GAME_GLOBAL(gSbc2CourseModelRotation).vy = 454;
        GAME_GLOBAL(gSbc2CourseModelRotation).vz = 0;
        GAME_GLOBAL(gSbc2CourseRotationX)[1] = -19;
        GAME_GLOBAL(gSbc2CourseRotationY)[1] = 14;
        GAME_GLOBAL(gSbc2CourseRotationZ)[1] = -56;
        GAME_GLOBAL(gSbc2CoursePositionX)[1] = 0x381A8;
        GAME_GLOBAL(gSbc2CoursePositionY)[1] = 0x48A31;
        GAME_GLOBAL(gSbc2CoursePositionZ)[1] = -0x60434;
        GAME_GLOBAL(gSbc2CourseModelScales)[1] = 360;
        GAME_GLOBAL(gSbc2CourseModelYaw) = 139;
        GAME_GLOBAL(gSbc2CourseModelRoll) = 212;
        GAME_GLOBAL(gSbc2CourseModelAngle) = -160;
        GAME_GLOBAL(gSbc2CourseModelFrames)[0] = 0;
        GAME_GLOBAL(gSbc2CourseModelFrames)[1] = 0;
        if (reverse) {
            GAME_GLOBAL(gSbc2CourseRotationX)[0] = 199;
            GAME_GLOBAL(gSbc2CourseRotationX)[1] = 19;
            GAME_GLOBAL(gSbc2CoursePositionX)[0] = -0x31413;
            GAME_GLOBAL(gSbc2CoursePositionX)[1] = -0x381A8;
            GAME_GLOBAL(gSbc2CourseModelRotation).vy = -454;
            GAME_GLOBAL(gSbc2CourseModelRoll) = -212;
        }
        break;
    case 4:
        GAME_GLOBAL(gSbc2CourseRotationX)[0] = 121;
        GAME_GLOBAL(gSbc2CourseRotationY)[0] = 47;
        GAME_GLOBAL(gSbc2CourseRotationZ)[0] = -135;
        GAME_GLOBAL(gSbc2CoursePositionX)[0] = -0x449D7;
        GAME_GLOBAL(gSbc2CoursePositionY)[0] = 0x309E4;
        GAME_GLOBAL(gSbc2CoursePositionZ)[0] = -0x1E0AA;
        GAME_GLOBAL(gSbc2CourseModelScales)[0] = 120;
        GAME_GLOBAL(gSbc2CourseModelRotation).vx = 0;
        GAME_GLOBAL(gSbc2CourseModelRotation).vy = 0;
        GAME_GLOBAL(gSbc2CourseModelRotation).vz = 0;
        GAME_GLOBAL(gSbc2CourseModelFrames)[0] = 0;
        if (reverse) {
            GAME_GLOBAL(gSbc2CourseRotationX)[0] = -121;
            GAME_GLOBAL(gSbc2CoursePositionX)[0] = 0x449D7;
            GAME_GLOBAL(gSbc2CourseModelRotation).vy = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            Sbc2PrepareModelObjects(model);
        }
        model++;
        PSYQ(GsInitCoordinate2)(0, &GAME_GLOBAL(gSbc2CourseModelCoordinate));
        PSYQ(GsLinkObject4)((u_long)model, &GAME_GLOBAL(gSbc2CourseModelObject), 0);
        GAME_GLOBAL(gSbc2CourseModelObject).coord2 = &GAME_GLOBAL(gSbc2CourseModelCoordinate);
        GAME_GLOBAL(gSbc2CourseModelObject).attribute = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80081268
void Sbc2DrawEffectObject(GsOT *ordering_table, short kind, short active, int unused_index,
                   int *position, int depth_shift, u_long *scratch)
{
    GAME_FRAME(0x80081268, 3)
    MATRIX local_screen;
    GAME_LOCAL(local_screen, 0)
    MATRIX transform = GAME_GLOBAL(gIdentityMatrix);
    GAME_COPY(transform, 1)
    VECTOR translation;
    GAME_LOCAL(translation, 2)

    if (active) {
        GAME_GLOBAL(gSbc2CourseModelFrames)[kind]++;
        if (GAME_GLOBAL(gSbc2CourseModelFrames)[kind] > GAME_GLOBAL(gSbc2CourseModelScales)[kind]) {
            GAME_GLOBAL(gSbc2CourseModelFrames)[kind] = GAME_GLOBAL(gSbc2CourseModelScales)[kind];
        }
    } else {
        GAME_GLOBAL(gSbc2CourseModelFrames)[kind] = 0;
    }
    PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc2CourseModelRotation) + kind, &GAME_VAR(transform));
    GAME_VAR(translation).vx = GAME_GLOBAL(gSbc2CoursePositionX)[kind] + GAME_GLOBAL(gSbc2CourseRotationX)[kind] * GAME_GLOBAL(gSbc2CourseModelFrames)[kind] - position[0];
    GAME_VAR(translation).vy = GAME_GLOBAL(gSbc2CoursePositionY)[kind] + GAME_GLOBAL(gSbc2CourseRotationY)[kind] * GAME_GLOBAL(gSbc2CourseModelFrames)[kind] - position[1];
    GAME_VAR(translation).vz = GAME_GLOBAL(gSbc2CoursePositionZ)[kind] + GAME_GLOBAL(gSbc2CourseRotationZ)[kind] * GAME_GLOBAL(gSbc2CourseModelFrames)[kind] - position[2];
    PSYQ(TransMatrix)(&GAME_VAR(transform), &GAME_VAR(translation));
    GAME_GLOBAL(gSbc2CourseModelCoordinate).coord = GAME_VAR(transform);
    GAME_GLOBAL(gSbc2CourseModelCoordinate).flg = 0;
    PSYQ(GsGetLs)(&GAME_GLOBAL(gSbc2CourseModelCoordinate), &GAME_VAR(local_screen));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(local_screen));
    PSYQ(GsSortObject4)(&GAME_GLOBAL(gSbc2CourseModelObject), ordering_table, depth_shift, scratch);
}

// FUNCTION: SBC2.BIN:0x800814C8
void Sbc2ScrollUpperTexture(void)
{
    GAME_FRAME(0x800814C8, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    short index;
    int row;
    int count;

    GAME_GLOBAL(gSbc2UpperScrollTimer)++;
    if (GAME_GLOBAL(gSbc2UpperScrollTimer) > 1) {
        GAME_VAR(rectangle).x = 0x2E8;
        GAME_VAR(rectangle).y = 0x178;
        GAME_VAR(rectangle).w = 0x18;
        GAME_VAR(rectangle).h = 8;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2UpperScrollBuffer));
        index = 0;
        count = 15;
        do {
            row = count - index;
            GAME_VAR(rectangle).y = row * 8 + 0xF8;
            PSYQ(MoveImage)(&GAME_VAR(rectangle), 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        GAME_VAR(rectangle).y = 0x100;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2UpperScrollBuffer));
        GAME_GLOBAL(gSbc2UpperScrollTimer) = 0;
    }
}

// FUNCTION: SBC2.BIN:0x800815B4
void Sbc2ScrollLowerTexture(void)
{
    GAME_FRAME(0x800815B4, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_GLOBAL(gSbc2LowerScrollTimer)++;
    if (GAME_GLOBAL(gSbc2LowerScrollTimer) > 1) {
        GAME_VAR(rectangle).x = 0x360;
        GAME_VAR(rectangle).y = 0x100;
        GAME_VAR(rectangle).w = 2;
        GAME_VAR(rectangle).h = 0x60;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2LowerScrollBuffer));
        GAME_VAR(rectangle).x = 0x362;
        GAME_VAR(rectangle).w = 0x1E;
        PSYQ(MoveImage)(&GAME_VAR(rectangle), 0x360, 0x100);
        GAME_VAR(rectangle).x = 0x37E;
        GAME_VAR(rectangle).w = 2;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc2LowerScrollBuffer));
        GAME_GLOBAL(gSbc2LowerScrollTimer) = 0;
    }
}

// FUNCTION: SBC2.BIN:0x80081674
void Sbc2CycleTextureFrames(int data)
{
    GAME_FRAME(0x80081674, 1)
    RECT rect;
    GAME_LOCAL(rect, 0)
    u_long *frame;
    u_long *words = GAME_LOAD((u_long *)data);

    GAME_GLOBAL(gSbc2TextureCycleTimer)++;
    if (GAME_GLOBAL(gSbc2TextureCycleTimer) > 3) {
        GAME_GLOBAL(gSbc2TextureCycleTimer) = 0;
        frame = words + words[GAME_GLOBAL(gSbc2TextureFrame) + 1];
        GAME_VAR(rect).x = 800;
        GAME_VAR(rect).y = 0x1C3;
        GAME_VAR(rect).w = 0x10;
        GAME_VAR(rect).h = 1;
        PSYQ(LoadImage)(&GAME_VAR(rect), frame + 5);
        GAME_VAR(rect).x = 0x2F0;
        GAME_VAR(rect).y = 0x100;
        GAME_VAR(rect).w = 0x10;
        GAME_VAR(rect).h = 0x40;
        PSYQ(LoadImage)(&GAME_VAR(rect), frame + 16);
        GAME_GLOBAL(gSbc2TextureFrame) = (GAME_GLOBAL(gSbc2TextureFrame) + 1) % 2;
    }
}

// FUNCTION: SBC2.BIN:0x80081760
SPRT *Sbc2AppendResultDigits(GameULong *ordering_table, SPRT *packet, int number)
{
    GAME_FRAME(0x80081760, 2)
    SpriteTexture digits = GAME_GLOBAL(gSbc2ResultDigits);
    GAME_COPY(digits, 0)
    SpriteTexture separator = GAME_GLOBAL(gSbc2ResultSeparator);
    GAME_COPY(separator, 1)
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
                GAME_VAR(digits).clut = (((number % 10) * 16 + 0x300) >> 4 & 0x3F) | 0x7540;
                sprite = ((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ordering_table, packet, screen_x, -64, &GAME_VAR(digits), 128);
                packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, GAME_VAR(digits).tpage);
                number /= 10;
            } else {
                screen_x -= 8;
                sprite = ((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ordering_table, packet, screen_x, -48, &GAME_VAR(separator), 128);
                packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, GAME_VAR(separator).tpage);
            }
            digit_index++;
        } while (digit_index < 5);
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x8008190C
PACKET *Sbc2AppendResultTransition(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int animation_paused)
{
    GAME_FRAME(0x8008190C, 1)
    SpriteTexture texture = GAME_GLOBAL(gSbc2ResultTransitionTexture);
    GAME_COPY(texture, 0)

    if (*animation_counter >= 0) {
        if (*animation_counter < 15) {
            int offset = 13 - *animation_counter;
            packet = (PACKET *)AppendRotatedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                   &GAME_VAR(texture), 0, -offset * offset - 28, 0,
                                   (15 - *animation_counter) * 32 + 256, 0);
        } else {
            packet = (PACKET *)AppendRotatedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                                   &GAME_VAR(texture), 0, -32, 0, 256, 0);
        }
        packet = (PACKET *)AppendTexturePage((GameULong *)ordering_tag, (DR_TPAGE *)packet,
                                       GAME_VAR(texture).tpage);
        if (animation_paused == 0) {
            (*animation_counter)++;
        }
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80081A3C
PACKET *Sbc2AppendToggledBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *counter, int enabled, int inactive)
{
    GAME_FRAME(0x80081A3C, 1)
    BackgroundTextures textures = GAME_GLOBAL(gSbc2ToggledBackgroundTextures);
    GAME_COPY(textures, 0)
    int frame = *counter;

    if (frame < 0) {
        return packet;
    }
    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
            6, (5 - frame) * (GAME_VAR(textures).entries[0].w / 2 + 160) / 5 - GAME_VAR(textures).entries[0].w / 2,
            -32 - GAME_VAR(textures).entries[0].h / 2, &GAME_VAR(textures).entries[0]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
            GAME_GLOBAL(gSbc2BannerSpacing)[frame], -GAME_VAR(textures).entries[0].w / 2,
            -32 - GAME_VAR(textures).entries[0].h / 2, &GAME_VAR(textures).entries[0]);
    } else {
        frame -= 11;
        if (enabled && frame >= 20) {
            if ((frame -= 20) < 5) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                    6, -frame * (GAME_VAR(textures).entries[0].w / 2 + 160) / 5 - GAME_VAR(textures).entries[0].w / 2,
                    -32 - GAME_VAR(textures).entries[0].h / 2, &GAME_VAR(textures).entries[0]);
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * (GAME_VAR(textures).entries[1].w / 2 + 160) / 5 - GAME_VAR(textures).entries[1].w / 2,
                    -32 - GAME_VAR(textures).entries[1].h / 2, &GAME_VAR(textures).entries[1]);
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                    GAME_GLOBAL(gSbc2BannerSpacing)[frame], -GAME_VAR(textures).entries[1].w / 2,
                    -32 - GAME_VAR(textures).entries[1].h / 2, &GAME_VAR(textures).entries[1]);
            } else {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                    0, -GAME_VAR(textures).entries[1].w / 2,
                    -32 - GAME_VAR(textures).entries[1].h / 2, &GAME_VAR(textures).entries[1]);
            }
        } else {
            packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                0, -GAME_VAR(textures).entries[0].w / 2,
                -32 - GAME_VAR(textures).entries[0].h / 2, &GAME_VAR(textures).entries[0]);
        }
    }
    if (!inactive) {
        (*counter)++;
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80084FC0
SPRT *Sbc2AppendShadedDigits(GameULong *ordering_table, SPRT *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, int number, int shade)
{
    GAME_FRAME(0x80084FC0, 0)
    RECT blank = GAME_GLOBAL(gSbc2BlankDigitRect);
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
            ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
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
                ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
            }
        }
    }
    return (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
        (((unsigned short)blank.y >> 4) & 16) | (((unsigned short)blank.x & 0x3FF) >> 6));
}

// FUNCTION: SBC2.BIN:0x800853EC
SPRT *Sbc2DrawResultHeading(GameULong *ordering_table, SPRT *packet,
                       int screen_x, int screen_y, int phase, int *menu_state)
{
    GAME_FRAME(0x800853EC, 4)
    SpriteTexture heading = GAME_GLOBAL(gSbc2ResultHeading);
    GAME_COPY(heading, 0)
    BackgroundTextures choices = GAME_GLOBAL(gSbc2HeadingChoices);
    GAME_COPY(choices, 1)
    BackgroundTextures arrows = GAME_GLOBAL(gSbc2HeadingArrows);
    GAME_COPY(arrows, 2)
    int positions[2];
    GAME_LOCAL(positions, 3)
    int brightness;
    int position_index;
    int row;
    SPRT *sprite;

    GAME_VAR(positions)[0] = 140;
    GAME_VAR(positions)[1] = 144;
    row = __builtin_abs((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16);
    brightness = row * 8 + 64;
    sprite = (SPRT *)AppendRotatedSprite(ordering_table, (POLY_FT4 *)packet, &GAME_VAR(heading), screen_x + 160, screen_y + 96,
                           phase * 288, phase * 19 + 256, 0);
    if (phase == 0) {
        position_index = 0;
        do {
            if (menu_state[0] != 7 || menu_state[14] == position_index) {
                sprite = (SPRT *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                         AppendShadedSprite)(ordering_table, sprite, GAME_VAR(positions)[position_index], position_index * 24 + 128,
                                       &GAME_VAR(choices).entries[position_index],
                                       menu_state[14] == position_index ? (unsigned char)brightness : 96);
                sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, GAME_VAR(choices).entries[1].tpage);
            }
            position_index++;
        } while (position_index < 2);
        if (menu_state[0] != 7) {
            row = (unsigned int)(GAME_GLOBAL(gMenuPulsePhase) & 15) >> 1;
            sprite = (SPRT *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                     AppendShadedSprite)(ordering_table, (SPRT *)sprite, ((unsigned int)row >> 1) + 114,
                                   menu_state[14] * 24 + 128, &GAME_VAR(arrows).entries[0], 128);
            sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, GAME_VAR(arrows).entries[0].tpage);
            sprite = (SPRT *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                     AppendShadedSprite)(ordering_table, (SPRT *)sprite, 190 - ((row + 1) >> 1),
                                   menu_state[14] * 24 + 128, &GAME_VAR(arrows).entries[1], 128);
            sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, GAME_VAR(arrows).entries[1].tpage);
        }
    }
    return sprite;
}

// FUNCTION: SBC2.BIN:0x800856E4
SPRT *Sbc2DrawResultChoices(GameULong *ordering_table, SPRT *packet,
                       int screen_x, int screen_y, int phase, int *menu_state, int status)
{
    GAME_FRAME(0x800856E4, 5)
    CVECTOR color;
    GAME_LOCAL(color, 0)
    DisplayTextureSet3 choices = GAME_GLOBAL(gSbc2ResultChoices);
    GAME_COPY(choices, 1)
    BackgroundTextures arrows = GAME_GLOBAL(gSbc2HeadingArrows);
    GAME_COPY(arrows, 2)
    Sbc2CardPositions positions = GAME_GLOBAL(gSbc2CardPositions);
    GAME_COPY(positions, 3)
    Sbc2CardMessages messages = GAME_GLOBAL(gSbc2CardMessages);
    GAME_COPY(messages, 4)
    int brightness;
    int index;
    int row;
    int count;

    row = __builtin_abs((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16);
    brightness = row * 8 + 64;
    if (phase == 0) {
        count = 2;
        if (menu_state[13] != 0) {
            count = 3;
        }
        for (index = 0; index < count; index++) {
            packet = ((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                     AppendShadedSprite)(ordering_table, packet, GAME_VAR(positions).entries[index], index * 24 + 96,
                                   &GAME_VAR(choices).entries[index],
                                   menu_state[14] == index ? (unsigned char)brightness : 96);
            packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(choices).entries[index].tpage);
        }
        row = (unsigned int)(GAME_GLOBAL(gMenuPulsePhase) & 15) >> 1;
        packet = ((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                 AppendShadedSprite)(ordering_table, packet, ((unsigned int)row >> 1) + 94,
                               menu_state[14] * 24 + 96, &GAME_VAR(arrows).entries[0], 128);
        packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[0].tpage);
        packet = ((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                 AppendShadedSprite)(ordering_table, packet, 210 - ((row + 1) >> 1),
                               menu_state[14] * 24 + 96, &GAME_VAR(arrows).entries[1], 128);
        packet = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[1].tpage);
        if (status < 0) {
            if (status >= -6) {
                GAME_VAR(color).g = GAME_VAR(color).b = 64;
                GAME_VAR(color).r = 192 - (GAME_GLOBAL(gMenuPulsePhase) & 31) * 4;
            } else {
                GAME_VAR(color).r = GAME_VAR(color).g = 64;
                GAME_VAR(color).b = __builtin_abs((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16) * 8 + 64;
            }
            GAME_VAR(color).cd = 32;
            status = ~status;
            packet = (SPRT *)DrawString(ordering_table, (unsigned char *)packet, &GAME_GLOBAL(gSbc2ResultFont),
                        0x733E, 160 - (PSYQ(strlen)(GAME_LOAD(GAME_VAR(messages).entries[status])) - 1) * 4, 180,
                        (unsigned char *)GAME_LOAD(GAME_VAR(messages).entries[status]), &GAME_VAR(color), 0);
        }
    }
    return packet;
}

// FUNCTION: SBC2.BIN:0x80085AD8
unsigned char *Sbc2DrawResultLine(GameULong *ordering_table, unsigned char *packet,
                              int screen_x, int screen_y, int brightness)
{
    GAME_FRAME(0x80085AD8, 0)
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
    *ordering_table = (*ordering_table & 0xFF000000) | ((GameULong)line & 0xFFFFFF);
    return packet;
}

// FUNCTION: SBC2.BIN:0x80085B68
int Sbc2CheckSaveFile(void)
{
    GAME_FRAME(0x80085B68, 1)
    int result;
    int status;
    int descriptor;
    GameLong events[8];
    GAME_LOCAL(events, 0)

    result = 0;
    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            descriptor = PSYQ(open)(GAME_GLOBAL(gSbc2SaveFilename), 1);
            if (descriptor >= 0) {
                result = 1;
                PSYQ(close)(descriptor);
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
    CloseCardEvents(GAME_VAR(events));
    return result;
}

// FUNCTION: SBC2.BIN:0x80085C04
int Sbc2WriteExtraSave(int *selection)
{
    GAME_FRAME(0x80085C04, 2)
    CardSaveBlock block;
    GAME_LOCAL(block, 0)
    GameLong events[8];
    GAME_LOCAL(events, 1)
    int status;
    int descriptor;
    int result;

    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    result = -1;
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            descriptor = PrepareGameSaveFile(GAME_GLOBAL(gSbc2SaveFilename), &GAME_VAR(block));
            if (descriptor >= 0) {
                ((CardSaveHeaderTail *)GAME_VAR(block).header.unknown_10)->unknown_10 = 0x9B4;
                Sbc2PackExtraSave((CardExtraPayload *)(GAME_VAR(block).payload + 0x998), selection);
                ((CardSaveHeaderTail *)GAME_VAR(block).header.unknown_10)->unknown_18 =
                    ComputeSaveChecksum(GAME_VAR(block).payload + 0x998, 0xC4);
                GAME_VAR(block).header.checksum = ComputeSaveChecksum(
                    (unsigned char *)&GAME_VAR(block).header.data_offset, 0x10);
                PSYQ(lseek)(descriptor, 0, 0);
                PSYQ(write)(descriptor, &GAME_VAR(block), 0x2000);
                result = -(unsigned int)(WaitForCardEvent(GAME_VAR(events)) > 0) & -6;
                PSYQ(close)(descriptor);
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
    CloseCardEvents(GAME_VAR(events));
    return result;
}

// FUNCTION: SBC2.BIN:0x80085D28
void Sbc2PackExtraSave(CardExtraPayload *payload, int *selection)
{
    GAME_FRAME(0x80085D28, 0)
    int index;
    int inner_index;
    short *record_value;
    short *destination;
    short *source;
    Sbc2CardExtraSource *input_card_extra_source = (Sbc2CardExtraSource *)selection;

    *(unsigned int *)payload = 0xC4;
    ((volatile unsigned short *)payload)[2] = input_card_extra_source->selected_record + 1;
    ((volatile unsigned short *)payload)[8] = (unsigned short)GAME_GLOBAL(gGameState).options[4];
    ((volatile unsigned short *)payload)[9] = (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5]);
    ((volatile unsigned short *)payload)[3] = GAME_GLOBAL(gGameState).players[0].rider;
    ((volatile unsigned short *)payload)[4] = (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board);
    ((volatile unsigned short *)payload)[5] = (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].variant);
    ((volatile unsigned short *)payload)[6] = (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option);
    ((volatile unsigned short *)payload)[7] = (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].extra);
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
    GAME_FRAME(0x80085E00, 0)
    int horizontal = radius * PSYQ(rcos)(rotation->vx) >> 12;

    result_vector->vx = horizontal * PSYQ(rsin)(rotation->vy) >> 12;
    result_vector->vy = radius * PSYQ(rsin)(rotation->vx) >> 12;
    result_vector->vz = horizontal * PSYQ(rcos)(rotation->vy) >> 12;
}

// FUNCTION: SBC2.BIN:0x80085EA8
GameLong Sbc2VectorToAngles(GameLong x, GameLong y, GameLong z, short *angles)
{
    GAME_FRAME(0x80085EA8, 0)
    GameLong horizontal = PSYQ(SquareRoot0)(x * x + z * z);

    angles[0] = (PSYQ(ratan2)(y, horizontal) << 20) >> 20;
    angles[1] = (PSYQ(ratan2)(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: SBC2.BIN:0x80085F40
void Sbc2EncodeKidBlocks(unsigned char *source, BpKidHeader *destination, unsigned int source_size,
                   unsigned int capacity, unsigned char block_size)
{
    GAME_FRAME(0x80085F40, 1)
    unsigned char previous[256];
    GAME_LOCAL(previous, 0)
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
        output[previous_index] = GAME_VAR(previous)[previous_index] = input[previous_index];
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
            if (input - source + previous_index < source_size && input[previous_index] != GAME_VAR(previous)[previous_index]) {
                *output++ = GAME_VAR(previous)[previous_index] = input[previous_index];
                byte_index = previous_index / 8;
                mask[byte_index] |= 1 << (previous_index % 8);
            }
        }
        input += block_size;
    }
    destination->encodedSize = output - (unsigned char *)destination;
}

// FUNCTION: SBC2.BIN:0x80086144
unsigned int Sbc2RelocateRelativeTable(void *data)
{
    GAME_FRAME(0x80086144, 0)
    BpRelativeTableHeader *table = data;
    unsigned int *base = (unsigned int *)table;
    unsigned int count = table->count;
    unsigned int offset;
    unsigned int *source;
    unsigned int * GAME_PTR *destination;
    int i;

    if (table->relocation != 0 && table->relocation < 255) {
        i = 1;
        if (count != 0) {
            source = (unsigned int *)(table + 1);
            destination = (unsigned int * GAME_PTR *)table;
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
    GAME_FRAME(0x800861A0, 1)
    unsigned char previous[256];
    GAME_LOCAL(previous, 0)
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
                output[previous_index] = GAME_VAR(previous)[previous_index] = *input++;
            else
                output[previous_index] = GAME_VAR(previous)[previous_index];
        }
        output += block_size;
    }
    return -1;
}

// FUNCTION: SBC2.BIN:0x800862D0
void Sbc2DrawModelPrimitives(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    GAME_FRAME(0x800862D0, 6)
    EVECTOR * GAME_PTR clipped[20];
    GAME_LOCAL(clipped, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    GameLong depth_cue, flags, depth, area;
    GAME_LOCAL(depth_cue, 2)
    GAME_LOCAL(flags, 3)
    GAME_LOCAL(depth, 4)
    GAME_LOCAL(area, 5)
    GameLong gte_scratch;
    long long status;
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short transparent;
    SVECTOR *v0, *v1, *v2, *normal;
    int mode, result;
    GameLong count;
    int i;
    short c0, c1, c2;
    POLY_F3 *poly;
    unsigned short batch;

    PSYQ(PushMatrix)();
    model = (BpModelObject *)GAME_LOAD(object->tmd);
    primitive = (BpPrimitiveHeader *)GAME_LOAD(model->primitives);
    remaining = model->primitive_count;
    vertices = GAME_LOAD(model->vertices);
    normals = GAME_LOAD(model->normals);
    GAME_GLOBAL(gModelBlendMode) = (object->attribute >> 3) & 3;
    GAME_GLOBAL(gModelAttributeBit5) = (object->attribute >> 5) & 1;
    GAME_GLOBAL(gModelAttributeBit6) = (object->attribute >> 6) & 1;
    GAME_GLOBAL(gModelAttributeBit8) = (object->attribute >> 8) & 1;
    GAME_GLOBAL(gTriangleSubdivisionEnabled) = (object->attribute >> 9) & 7;
    GAME_GLOBAL(gModelAttributeBit30) = (object->attribute >> 30) & 1;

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
            GAME_VAR(color).r = triangle->color.r;
            GAME_VAR(color).g = triangle->color.g;
            GAME_VAR(color).b = triangle->color.b;
            GAME_VAR(color).cd = mode;

            /* Project the triangle with RTPT and save IR0 and FLAG before AVSZ3. */
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(v0);
                unsigned cb2_input1 = (unsigned)(v1);
                unsigned cb2_input2 = (unsigned)(v2);
                psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
                psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
                psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
                psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
                psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
                psx_cb2_cop2_command(0x280030);
            }
#else
            __asm__ volatile (
                "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                "nop\n\tnop\n\tcop2 0x280030"
                : : "r" (v0), "r" (v1), "r" (v2) : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(scratch);
                unsigned cb2_input1 = (unsigned)(scratch + 1);
                unsigned cb2_input2 = (unsigned)(scratch + 2);
                psx_cb2_cop2_swc2(12, cb2_input0 + 0);
                psx_cb2_cop2_swc2(13, cb2_input1 + 0);
                psx_cb2_cop2_swc2(14, cb2_input2 + 0);
            }
#else
            __asm__ volatile (
                "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
#endif
            /* The conservative clobbers and shared scratch outputs keep GCC's
             * reload registers free and put FLAG in t4. Only the low word of
             * the pair receives FLAG. The extra outputs on the MAC0 and RGB2
             * stores reserve registers and their values are discarded. */
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(&GAME_VAR(depth_cue));
                psx_cb2_cop2_swc2(8, cb2_input0 + 0);
            }
#else
            __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&depth_cue)
                              : "$12", "$13", "$14", "$15", "$24", "$25", "memory");
#endif
            {
                volatile GameLong *destination = &GAME_VAR(flags);

#ifdef CB2_NATIVE
                {
                    status = (__typeof__(status))psx_cb2_cop2_cfc2(31);
                }
#else
                __asm__ volatile ("cfc2 %L0, $31"
                                  : "=&r" (status), "=r" (destination), "=&r" (gte_scratch)
                                  : "1" (destination)
                                  : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
#endif
#ifdef CB2_NATIVE
                {

                }
#else
                __asm__ volatile ("nop" : : "r" (gte_scratch) : "memory");
#endif
                *destination = (GameLong)status;
            }
#ifdef CB2_NATIVE
            {
                psx_cb2_cop2_command(0x158002D);
            }
#else
            __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(&GAME_VAR(depth));
                psx_cb2_cop2_swc2(7, cb2_input0 + 0);
            }
#else
            __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
#endif
            if (GAME_VAR(depth) < (GameLong)GAME_LOAD(GAME_GLOBAL(gSbc2CurrentView))) goto triangle_done;
            if (transparent != 0) {
                result = PSYQ(rand)() % 60;
                PSYQ(SetDrawMode)(&GAME_GLOBAL(gSbc2ModelDrawMode), 0, 0, PSYQ(GetTPage)(0, result == 0, 0, 0), 0);
            }

            if (GAME_VAR(flags) < 0) goto clip_triangle;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = Sbc2TestTriangleBounds(screen, screen + 1, screen + 2);
            }
            if (GAME_VAR(flags) < 0) goto clip_triangle;
            if (result != -1) goto needs_clip;

            /* NCLIP rejects back faces. NCCS shades the triangle using its single normal. */
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(scratch[0]);
                unsigned cb2_input2 = (unsigned)(scratch[2]);
                unsigned cb2_input1 = (unsigned)(scratch[1]);
                psx_cb2_cop2_mtc2(12, cb2_input0);
                psx_cb2_cop2_mtc2(14, cb2_input2);
                psx_cb2_cop2_mtc2(13, cb2_input1);
                psx_cb2_cop2_command(0x1400006);
            }
#else
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(&GAME_VAR(area));
                psx_cb2_cop2_swc2(24, cb2_input1 + 0);
            }
#else
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
#endif
            if (GAME_VAR(area) <= 0) goto triangle_done;
            poly = (POLY_F3 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
            PSYQ(SetPolyF3)(poly);
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(normal);
                psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
            }
#else
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                psx_cb2_cop2_command(0x108041B);
            }
#else
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(&poly->r0);
                psx_cb2_cop2_swc2(22, cb2_input1 + 0);
            }
#else
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&poly->r0) : "memory");
#endif
            /* Each projected XY pair occupies one aligned packet word. */
            *(u_long *)&poly->x0 = scratch[0];
            *(u_long *)&poly->x1 = scratch[1];
            *(u_long *)&poly->x2 = scratch[2];
            poly->code = 0x20;
            GAME_VAR(depth) >>= shift;
            if (transparent) poly->code |= 2;
            ((GsOT_TAG *)poly)->p = GAME_LOAD(ot->org)[GAME_VAR(depth)].p;
            GAME_LOAD(ot->org)[GAME_VAR(depth)].p = (u_long)poly;
            GAME_GLOBAL(gPacketCursor) += sizeof(POLY_F3);
            if (transparent) Sbc2AppendDrawModeCopy(GAME_LOAD(ot->org) + GAME_VAR(depth), &GAME_GLOBAL(gSbc2ModelDrawMode));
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

            count = PSYQ(Clip3FP)(v0, v1, v2, GAME_VAR(clipped));
            if (count < 3) goto triangle_done;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(*(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy);
                unsigned cb2_input2 = (unsigned)(*(u_long *)&GAME_LOAD(GAME_VAR(clipped)[2])->sxy);
                unsigned cb2_input1 = (unsigned)(*(u_long *)&GAME_LOAD(GAME_VAR(clipped)[1])->sxy);
                psx_cb2_cop2_mtc2(12, cb2_input0);
                psx_cb2_cop2_mtc2(14, cb2_input2);
                psx_cb2_cop2_mtc2(13, cb2_input1);
                psx_cb2_cop2_command(0x1400006);
            }
#else
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                    "r" (*(u_long *)&clipped[2]->sxy) : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(&GAME_VAR(area));
                psx_cb2_cop2_swc2(24, cb2_input1 + 0);
            }
#else
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
#endif
            if (GAME_VAR(area) <= 0) goto triangle_done;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(normal);
                psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
            }
#else
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                psx_cb2_cop2_command(0x108041B);
            }
#else
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                psx_cb2_cop2_swc2(22, cb2_input0 + 0);
            }
#else
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r" (&color) : "memory");
#endif
            GAME_VAR(depth) >>= shift;

            /* Triangulate the clipped polygon around its first vertex. */
            for (i = 1; i < count - 1; i++) {
                poly = (POLY_F3 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                PSYQ(SetPolyF3)(poly);
                *(u_long *)&poly->x0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                *(u_long *)&poly->x1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                *(u_long *)&poly->x2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                *(u_long *)&poly->r0 = *(u_long *)&GAME_VAR(color);
                poly->code = 0x20;
                GAME_GLOBAL(gPacketCursor) += sizeof(POLY_F3);
                if (transparent) poly->code |= 2;
                ((GsOT_TAG *)poly)->p = GAME_LOAD(ot->org)[GAME_VAR(depth)].p;
                GAME_LOAD(ot->org)[GAME_VAR(depth)].p = (u_long)poly;
                if (transparent) Sbc2AppendDrawModeCopy(GAME_LOAD(ot->org) + GAME_VAR(depth), &GAME_GLOBAL(gSbc2ModelDrawMode));
            }
        triangle_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Each stride counts words. Reload the batch halfword after writing the packet cursor. */
        case 0x24:
            GAME_GLOBAL(gPacketCursor) = Sbc2DrawFlatTexturedTriangles((BpTexturedTriangle *)primitive, vertices, normals,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            GAME_GLOBAL(gPacketCursor) = Sbc2DrawTexturedGouraudTriangles((BpGT3Primitive *)primitive, vertices, normals,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            GAME_GLOBAL(gPacketCursor) = (PACKET *)Sbc2DrawGouraudTriangles((BpG3Primitive *)primitive, vertices, normals,
                                                 (POLY_G3 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift,
                                                 ot, (BpG3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 5;
            break;
        case 0x28:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastF4L)((TMD_P_F4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                      GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 5;
            break;
        case 0x2c:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastTF4L)((TMD_P_TF4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 8;
            break;
        case 0x38:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastG4L)((TMD_P_G4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                      GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x3c:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastTG4L)((TMD_P_TG4 *)primitive, (VERT *)vertices, (VERT *)normals,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 9;
            break;
        case 0x21:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastNF3)((TMD_P_NF3 *)primitive, (VERT *)vertices,
                                      GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 4;
            break;
        case 0x25:
            GAME_GLOBAL(gPacketCursor) = Sbc2DrawUnlitFlatTexturedTriangles((TMD_P_TNF3 *)primitive, vertices,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x31:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastNG3)((TMD_P_NG3 *)primitive, (VERT *)vertices,
                                      GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x35:
            GAME_GLOBAL(gPacketCursor) = Sbc2DrawUnlitTexturedTriangles((TMD_P_TNG3 *)primitive, vertices,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot, scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 9;
            break;
        case 0x29:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastNF4)((TMD_P_NF4 *)primitive, (VERT *)vertices,
                                      GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 4;
            break;
        case 0x2d:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastTNF4)((TMD_P_TNF4 *)primitive, (VERT *)vertices,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 8;
            break;
        case 0x39:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastNG4)((TMD_P_NG4 *)primitive, (VERT *)vertices,
                                      GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x3d:
            GAME_GLOBAL(gPacketCursor) = GAME_LOAD(PSYQ(GsTMDfastTNG4)((TMD_P_TNG4 *)primitive, (VERT *)vertices,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot));
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 11;
            break;
        default:
            remaining--;
            break;
        }
    }
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x80086DA4
short Sbc2GetClipCode(short x, short y)
{
    GAME_FRAME(0x80086DA4, 0)
    short clip_code = x < GAME_GLOBAL(gSbc2ClipLeft);

    if (GAME_GLOBAL(gSbc2ClipRight) < x) {
        clip_code |= 2;
    }
    if (y < GAME_GLOBAL(gSbc2ClipTop)) {
        clip_code |= 4;
    }
    if (GAME_GLOBAL(gSbc2ClipBottom) < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: SBC2.BIN:0x80086E1C
int Sbc2TestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
{
    GAME_FRAME(0x80086E1C, 0)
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
    GAME_FRAME(0x8008A168, 2)
    GameLong offset_x;
    GAME_LOCAL(offset_x, 0)
    GameLong offset_y;
    GAME_LOCAL(offset_y, 1)
    GameLong projection;

    GAME_GLOBAL(gSbc2CurrentView) = camera_view;
    GAME_GLOBAL(gSbc2ClipDistance) = distance;
    PSYQ(ReadGeomOffset)(&GAME_VAR(offset_x), &GAME_VAR(offset_y));
    GAME_GLOBAL(gSbc2ClipLeft) = GAME_VAR(offset_x) - GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc2ClipRight) = GAME_VAR(offset_x) + GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc2ClipTop) = GAME_VAR(offset_y) - GAME_GLOBAL(gScreenHeight) / 2;
    GAME_GLOBAL(gSbc2ClipBottom) = GAME_VAR(offset_y) + GAME_GLOBAL(gScreenHeight) / 2;
    projection = PSYQ(ReadGeomScreen)();
    PSYQ(InitClip)(GAME_GLOBAL(gSbc2ClipWorkspace), GAME_GLOBAL(gScreenWidth), GAME_GLOBAL(gScreenHeight), projection, 0, 0x7FFF);
}

// FUNCTION: SBC2.BIN:0x8008A230
void Sbc2SetNearLimit(GsRVIEW2 *camera_view)
{
    GAME_FRAME(0x8008A230, 0)
    GAME_GLOBAL(gSbc2CurrentView) = camera_view;
}

// FUNCTION: SBC2.BIN:0x8008A240
void Sbc2SetClipDistance(int near_limit)
{
    GAME_FRAME(0x8008A240, 0)
    GAME_GLOBAL(gSbc2ClipDistance) = near_limit;
}

// FUNCTION: SBC2.BIN:0x8008A250
GameLong Sbc2GetPlanarLength(short delta_x, short delta_z)
{
    GAME_FRAME(0x8008A250, 0)
    int absolute_x = delta_x;
    int absolute_z;

    if (absolute_x < 0) {
        absolute_x = -absolute_x;
    }
    absolute_z = delta_z;
    if (absolute_z < 0) {
        absolute_z = -absolute_z;
    }
    return PSYQ(SquareRoot0)(absolute_x * absolute_x + absolute_z * absolute_z);
}

// FUNCTION: SBC2.BIN:0x8008A2A8
int Sbc2GetFixedPlanarLength(short delta_x, short delta_z)
{
    GAME_FRAME(0x8008A2A8, 0)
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
    root = PSYQ(SquareRoot12)(absolute_z << 12);
    return ((root >> 11) & 1) + (root >> 12);
}

// FUNCTION: SBC2.BIN:0x8008A310
void Sbc2InterpolateVector(VECTOR *start_vector, VECTOR *end_vector, int distance_start, int distance_end,
                   VECTOR *out)
{
    GAME_FRAME(0x8008A310, 0)
    int total = distance_start + distance_end;

    out->vx = start_vector->vx + (end_vector->vx - start_vector->vx) * distance_start / total;
    out->vy = start_vector->vy + (end_vector->vy - start_vector->vy) * distance_start / total;
    out->vz = start_vector->vz + (end_vector->vz - start_vector->vz) * distance_start / total;
}

// FUNCTION: SBC2.BIN:0x8008A80C
int Sbc2FormatPaddedInteger(int number, char *buffer, int width, char pad)
{
    GAME_FRAME(0x8008A80C, 0)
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
    GAME_FRAME(0x8008A9A4, 0)
    *(DR_MODE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc2Fonts)[font].draw_mode;
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = ordering_tag->p;
    ordering_tag->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(DR_MODE);
}

// FUNCTION: SBC2.BIN:0x8008AA40
int Sbc2AppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
                  int screen_x, int screen_y, int advance_x, int advance_y, int wrap)
{
    GAME_FRAME(0x8008AA40, 0)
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
            if (wrap && (GAME_GLOBAL(gScreenWidth) >> 1) <= sprite->x0) {
                sprite->x0 = screen_x;
                sprite->y0 += advance_y;
                if (sprite->y0 >= (GAME_GLOBAL(gScreenHeight) >> 1)) {
                    sprite->y0 = -(GAME_GLOBAL(gScreenHeight) >> 1);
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
    GAME_FRAME(0x8008ABB0, 0)
    SPRT *sprite = &GAME_GLOBAL(gSbc2Fonts)[font].sprite;
    int advance_x = GAME_GLOBAL(gSbc2Fonts)[font].advance_x;
    int advance_y = GAME_GLOBAL(gSbc2Fonts)[font].advance_y;
    DR_MODE *draw_mode = &GAME_GLOBAL(gSbc2Fonts)[font].draw_mode;

    Sbc2AppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y,
                  advance_x, advance_y, wrap);
    Sbc2AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x8008AC44
void Sbc2DrawTextGrid(GsOT_TAG *ordering_tag, int font, char *text, int column, int row, int wrap)
{
    GAME_FRAME(0x8008AC44, 0)
    SPRT *sprite = &GAME_GLOBAL(gSbc2Fonts)[font].sprite;
    int advance_x = GAME_GLOBAL(gSbc2Fonts)[font].advance_x;
    int advance_y = GAME_GLOBAL(gSbc2Fonts)[font].advance_y;
    DR_MODE *draw_mode = &GAME_GLOBAL(gSbc2Fonts)[font].draw_mode;
    int y;

    if (column < 0) {
        column = -(PSYQ(strlen)(text) >> 1) * sprite->w;
    } else {
        column = column * sprite->w - (GAME_GLOBAL(gScreenWidth) >> 1);
    }
    do {
        y = 0;
        if (row >= 0) {
            y = row * sprite->h - (GAME_GLOBAL(gScreenHeight) >> 1);
        }
    } while (0);
    Sbc2AppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  column, y, advance_x, advance_y, wrap);
    Sbc2AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC2.BIN:0x8008AD90
void Sbc2ResetFonts(void)
{
    GAME_FRAME(0x8008AD90, 0)
    int font_index;
    int offset;
    int invalid;

    GAME_GLOBAL(gSbc2FontCount) = 0;
    font_index = 0;
    invalid = -1;
    offset = 0;
    for (; font_index < 8; font_index++) {
        ((SbcFontInit *)((char *)GAME_GLOBAL(gSbc2Fonts) + offset))->width = 0;
        ((SbcFontInit *)((char *)GAME_GLOBAL(gSbc2Fonts) + offset))->height = 0;
        ((SbcFontInit *)((char *)GAME_GLOBAL(gSbc2Fonts) + offset))->texture_x = invalid;
        ((SbcFontInit *)((char *)GAME_GLOBAL(gSbc2Fonts) + offset))->texture_y = invalid;
        ((SbcFontInit *)((char *)GAME_GLOBAL(gSbc2Fonts) + offset))->clut_x = invalid;
        ((SbcFontInit *)((char *)GAME_GLOBAL(gSbc2Fonts) + offset))->clut_y = invalid;
        offset += 0x34;
    }
}

// FUNCTION: SBC2.BIN:0x8008AE04
int Sbc2RegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int blend_mode)
{
    GAME_FRAME(0x8008AE04, 0)
    BpFont *font;
    int font_index;
    int y;

    if (GAME_GLOBAL(gSbc2FontCount) < 8) {
        font = &GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2FontCount)];
        Sbc2LoadTimSprite(tim, &font->sprite, &font->draw_mode, blend_mode);
        font->sprite.w = width;
        font->sprite.h = height;

        tim++;
        if ((*tim >> 3) & 1) {
            tim++;
            (*(GameLong *)&font->clut_x) = ((unsigned short *)tim)[2];
            (*(GameLong *)&font->clut_y) = ((unsigned short *)tim)[3];
            tim += *tim / 4;
        } else {
            tim++;
        }
        (*(GameLong *)&font->texture_x) = ((unsigned short *)tim)[2];
        font_index = GAME_GLOBAL(gSbc2FontCount)++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        (*(GameLong *)&font->texture_y) = y;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: SBC2.BIN:0x8008AF3C
void Sbc2SetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    GAME_FRAME(0x8008AF3C, 0)
    BpFont *base_font = GAME_GLOBAL(gSbc2Fonts);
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
    GAME_FRAME(0x8008AF6C, 0)
    BpFont *fonts = GAME_GLOBAL(gSbc2Fonts);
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
void Sbc2RotateLongVector(int *input, int *output)
{
    GAME_FRAME(0x8008AFC0, 0)
    if (GAME_GLOBAL(gSbc2CachedRotation).vx != GAME_GLOBAL(gSbc2Rotation).vx ||
        GAME_GLOBAL(gSbc2CachedRotation).vy != GAME_GLOBAL(gSbc2Rotation).vy ||
        GAME_GLOBAL(gSbc2CachedRotation).vz != GAME_GLOBAL(gSbc2Rotation).vz) {
        GAME_GLOBAL(gSbc2InverseRotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
        GAME_GLOBAL(gSbc2CachedRotation).vx = -GAME_GLOBAL(gSbc2Rotation).vx;
        GAME_GLOBAL(gSbc2CachedRotation).vy = -GAME_GLOBAL(gSbc2Rotation).vy;
        GAME_GLOBAL(gSbc2CachedRotation).vz = -GAME_GLOBAL(gSbc2Rotation).vz;
        PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc2CachedRotation), &GAME_GLOBAL(gSbc2InverseRotationMatrix));
        GAME_GLOBAL(gSbc2CachedRotation) = GAME_GLOBAL(gSbc2Rotation);
    }
    PSYQ(PushMatrix)();
    PSYQ(ApplyMatrixLV)(&GAME_GLOBAL(gSbc2InverseRotationMatrix), (VECTOR *)input, (VECTOR *)output);
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x8008B130
void Sbc2InverseRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    GAME_FRAME(0x8008B130, 0)
    if (GAME_GLOBAL(gSbc2CachedRotation).vx != GAME_GLOBAL(gSbc2Rotation).vx ||
        GAME_GLOBAL(gSbc2CachedRotation).vy != GAME_GLOBAL(gSbc2Rotation).vy ||
        GAME_GLOBAL(gSbc2CachedRotation).vz != GAME_GLOBAL(gSbc2Rotation).vz) {
        GAME_GLOBAL(gSbc2InverseRotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
        GAME_GLOBAL(gSbc2CachedRotation).vx = -GAME_GLOBAL(gSbc2Rotation).vx;
        GAME_GLOBAL(gSbc2CachedRotation).vy = -GAME_GLOBAL(gSbc2Rotation).vy;
        GAME_GLOBAL(gSbc2CachedRotation).vz = -GAME_GLOBAL(gSbc2Rotation).vz;
        PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc2CachedRotation), &GAME_GLOBAL(gSbc2InverseRotationMatrix));
        GAME_GLOBAL(gSbc2CachedRotation) = GAME_GLOBAL(gSbc2Rotation);
    }
    PSYQ(PushMatrix)();
    PSYQ(ApplyMatrixSV)(&GAME_GLOBAL(gSbc2InverseRotationMatrix), input_vector, output_vector);
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x8008B2A0
void Sbc2RotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    GAME_FRAME(0x8008B2A0, 0)
    if (GAME_GLOBAL(gSbc2CachedRotation).vx != GAME_GLOBAL(gSbc2Rotation).vx ||
        GAME_GLOBAL(gSbc2CachedRotation).vy != GAME_GLOBAL(gSbc2Rotation).vy ||
        GAME_GLOBAL(gSbc2CachedRotation).vz != GAME_GLOBAL(gSbc2Rotation).vz) {
        GAME_GLOBAL(gSbc2CachedRotation) = GAME_GLOBAL(gSbc2Rotation);
        GAME_GLOBAL(gSbc2RotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
        PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc2Rotation), &GAME_GLOBAL(gSbc2RotationMatrix));
    }
    PSYQ(PushMatrix)();
    PSYQ(ApplyMatrixSV)(&GAME_GLOBAL(gSbc2RotationMatrix), input_vector, output_vector);
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x8008B3C8
void Sbc2SetRotationAngles(SVECTOR *rotation)
{
    GAME_FRAME(0x8008B3C8, 0)
    GAME_GLOBAL(gSbc2Rotation).vx = 0;
    GAME_GLOBAL(gSbc2Rotation).vy = 0;
    GAME_GLOBAL(gSbc2Rotation).vz = 0;
    GAME_GLOBAL(gSbc2CachedRotation) = GAME_GLOBAL(gSbc2Rotation);
    GAME_GLOBAL(gSbc2RotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
    GAME_GLOBAL(gSbc2InverseRotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
    GAME_GLOBAL(gSbc2Rotation) = *rotation;
    GAME_GLOBAL(gSbc2Rotation).vx = (GAME_GLOBAL(gSbc2Rotation).vx << 20) >> 20;
    GAME_GLOBAL(gSbc2Rotation).vy = (GAME_GLOBAL(gSbc2Rotation).vy << 20) >> 20;
    GAME_GLOBAL(gSbc2Rotation).vz = (GAME_GLOBAL(gSbc2Rotation).vz << 20) >> 20;
}

// FUNCTION: SBC2.BIN:0x8008B50C
void Sbc2ResetLightParameters(void)
{
    GAME_FRAME(0x8008B50C, 0)
    GAME_GLOBAL(gSbc2UpMask) = 0x1000;
    GAME_GLOBAL(gSbc2DownMask) = 0x4000;
    GAME_GLOBAL(gSbc2LeftMask) = 0x8000;
    GAME_GLOBAL(gSbc2RightMask) = 0x2000;
    GAME_GLOBAL(gSbc2TriangleMask) = 0x10;
    GAME_GLOBAL(gSbc2CrossMask) = 0x40;
    GAME_GLOBAL(gSbc2SquareMask) = 0x80;
    GAME_GLOBAL(gSbc2CircleMask) = 0x20;
    GAME_GLOBAL(gSbc2Bit9Mask) = 0x200;
    GAME_GLOBAL(gSbc2Bit10Mask) = 0x400;
    GAME_GLOBAL(gSbc2SelectMask) = 0x100;
    GAME_GLOBAL(gSbc2R1Mask) = 8;
    GAME_GLOBAL(gSbc2R2Mask) = 2;
    GAME_GLOBAL(gSbc2L1Mask) = 4;
    GAME_GLOBAL(gSbc2L2Mask) = 1;
    GAME_GLOBAL(gSbc2StartMask) = 0x800;
}

// FUNCTION: SBC2.BIN:0x8008BA14
void Sbc2AppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    GAME_FRAME(0x8008BA14, 0)
    *(SPRT *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = *sprite;
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = ordering_tag->p;
    ordering_tag->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(SPRT);
}

// FUNCTION: SBC2.BIN:0x8008BA98
void Sbc2AppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    GAME_FRAME(0x8008BA98, 0)
    *(DR_MODE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = *draw_mode;
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = ordering_tag->p;
    ordering_tag->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(DR_MODE);
}

// FUNCTION: SBC2.BIN:0x8008BB08
void Sbc2LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *draw_mode, int blend_mode)
{
    GAME_FRAME(0x8008BB08, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    int texture_depth;
    int pixels_per_word;

    PSYQ(SetSprt)(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;

    tim++;
    texture_depth = *tim & 3;
    if ((*tim >> 3) & 1) {
        tim++;
        GAME_VAR(rectangle).x = tim[1];
        GAME_VAR(rectangle).y = tim[1] >> 16;
        GAME_VAR(rectangle).w = tim[2];
        GAME_VAR(rectangle).h = tim[2] >> 16;
        sprite->clut = PSYQ(GetClut)(GAME_VAR(rectangle).x, GAME_VAR(rectangle).y);
        PSYQ(LoadImage)(&GAME_VAR(rectangle), tim + 3);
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

    GAME_VAR(rectangle).x = tim[1];
    GAME_VAR(rectangle).y = tim[1] >> 16;
    GAME_VAR(rectangle).w = tim[2];
    GAME_VAR(rectangle).h = tim[2] >> 16;
    sprite->w = GAME_VAR(rectangle).w * pixels_per_word;
    sprite->h = GAME_VAR(rectangle).h;
    sprite->u0 = (GAME_VAR(rectangle).x - (GAME_VAR(rectangle).x & 0xFFC0)) * pixels_per_word;
    sprite->v0 = GAME_VAR(rectangle).y;
    PSYQ(SetDrawMode)(draw_mode, 0, 0, PSYQ(GetTPage)(texture_depth, blend_mode, GAME_VAR(rectangle).x & 0xFFC0, GAME_VAR(rectangle).y & 0xFF00), 0);
    PSYQ(LoadImage)(&GAME_VAR(rectangle), tim + 3);
}

// FUNCTION: SBC2.BIN:0x8008BCC8
void Sbc2InitializeAnimationObjects(BpAnimationState *animation_state, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, GameULong *pmd)
{
    GAME_FRAME(0x8008BCC8, 0)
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
    PSYQ(GsLinkObject3)((GameULong)pmd, objects);
    for (object_index = 0; object_index < object_count; object_index++) {
        if (GAME_LOAD(objects[object_index].pmd) != 0) {
            Sbc2PrepareObjectGroups(&objects[object_index]);
        }
    }
}

// FUNCTION: SBC2.BIN:0x8008BE3C
BpAnimationFrame *Sbc2ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x8008BE3C, 0)
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = Sbc2ExecuteAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: SBC2.BIN:0x8008BEE0
void *Sbc2ExecuteAnimationCommand(void *command, BpAnimationState *state,
                    const int *coordinate_indices, GameULong *pmd, int mode)
{
    GAME_FRAME(0x8008BEE0, 3)
    GsDOBJ3 fallback_object;
    GAME_LOCAL(fallback_object, 0)
    MATRIX fallback_matrix;
    GAME_LOCAL(fallback_matrix, 1)
    GsCOORD2PARAM fallback_parameters;
    GAME_LOCAL(fallback_parameters, 2)
    unsigned int *cursor = command;
    unsigned int header = *cursor++;
    GameULong id = header & 0xffff;
    unsigned int operation = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = Sbc2FindActiveObject(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &GAME_VAR(fallback_object);
        matrix = &GAME_VAR(fallback_matrix);
        parameters = &GAME_VAR(fallback_parameters);
    } else {
        GsCOORDINATE2 *coordinate = GAME_LOAD(found->coord2);
        parameters = GAME_LOAD(coordinate->param);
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
            PSYQ(RotMatrix)(&parameters->rotate, matrix);
            PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            PSYQ(TransMatrix)(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                PSYQ(RotMatrix)(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    PSYQ(RotMatrix)(&parameters->rotate, matrix);
                }
                PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                PSYQ(TransMatrix)(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            GameULong parent = *cursor;
            if (parent == 0 || parent == 0xffff) {
                GAME_LOAD(object->coord2)->super = 0;
            } else {
                GAME_LOAD(object->coord2)->super = GAME_LOAD(Sbc2FindActiveObject(state, parent)->coord2);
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
                GAME_GLOBAL(gSbc2AnimationLights)[id].vx += cursor[0];
                GAME_GLOBAL(gSbc2AnimationLights)[id].vy += cursor[1];
                GAME_GLOBAL(gSbc2AnimationLights)[id].vz += cursor[2];
            } else {
                GAME_GLOBAL(gSbc2AnimationLights)[id].vx = cursor[0];
                GAME_GLOBAL(gSbc2AnimationLights)[id].vy = cursor[1];
                GAME_GLOBAL(gSbc2AnimationLights)[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                GAME_GLOBAL(gSbc2AnimationLights)[id].r += ((unsigned char *)cursor)[0];
                GAME_GLOBAL(gSbc2AnimationLights)[id].g += ((unsigned char *)cursor)[1];
                GAME_GLOBAL(gSbc2AnimationLights)[id].b += ((unsigned char *)cursor)[2];
            } else {
                GAME_GLOBAL(gSbc2AnimationLights)[id].r = ((unsigned char *)cursor)[0];
                GAME_GLOBAL(gSbc2AnimationLights)[id].g = ((unsigned char *)cursor)[1];
                GAME_GLOBAL(gSbc2AnimationLights)[id].b = ((unsigned char *)cursor)[2];
            }
        }
        PSYQ(GsSetFlatLight)(id, &GAME_GLOBAL(gSbc2AnimationLights)[id]);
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
GsDOBJ3 *Sbc2FindActiveObject(BpAnimationState *animation_state, GameULong object_id)
{
    GAME_FRAME(0x8008C4C8, 0)
    GsDOBJ3 *model_object = GAME_LOAD(animation_state->objects);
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
GsDOBJ3 *Sbc2LinkAnimationObject(BpAnimationState *animation_state, GameULong object_id, const GameULong *ids)
{
    GAME_FRAME(0x8008C520, 0)
    int count = (int)GAME_LOAD(GAME_LOAD(animation_state->objects)->pmd)[3];
    int object_index;
    GsDOBJ3 *model_object;

    for (object_index = 0; object_index < count; object_index++, ids++) {
        if (object_id == *ids) {
            break;
        }
    }
    if (object_index < count) {
        model_object = &GAME_LOAD(animation_state->objects)[object_index];
        if (model_object->id == -1) {
            model_object->id = object_id;
            model_object->attribute = 0;
            PSYQ(GsInitCoordinate2)(0, GAME_LOAD(model_object->coord2));
        }
    } else {
        model_object = 0;
    }
    return model_object;
}

// FUNCTION: SBC2.BIN:0x8008C5D0
GsDOBJ3 *Sbc2ActivateAnimationObject(BpAnimationState *animation_state, GameULong object_id)
{
    GAME_FRAME(0x8008C5D0, 0)
    GsDOBJ3 *model_object = GAME_LOAD(animation_state->objects);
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
            model_object = &GAME_LOAD(animation_state->objects)[object_count];
        }
        model_object->id = object_id;
        model_object->attribute = 0;
        PSYQ(GsInitCoordinate2)(0, GAME_LOAD(model_object->coord2));
    }
done:
    return model_object;
}

// FUNCTION: SBC2.BIN:0x8008C69C
GsDOBJ3 *Sbc2RemoveAnimationObject(BpAnimationState *animation_state, GameULong object_id)
{
    GAME_FRAME(0x8008C69C, 0)
    GsDOBJ3 *model_object = GAME_LOAD(animation_state->objects);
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
                   GameULong source_id, int target_index)
{
    GAME_FRAME(0x8008C738, 0)
    int object_count = (int)GAME_LOAD(GAME_LOAD(animation_state->objects)->pmd)[3];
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
        target_model_object = &GAME_LOAD(animation_state->objects)[object_index];
        source_model_object = GAME_LOAD(animation_state->objects);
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
        target_model_object->coord2 = GAME_LOAD(source_model_object->coord2);
        target_model_object->id = source_model_object->id;
        source_model_object->attribute = saved_model_object.attribute;
        source_model_object->coord2 = GAME_LOAD(saved_model_object.coord2);
        source_model_object->id = saved_model_object.id;
    }
}

// FUNCTION: SBC2.BIN:0x8008C864
int Sbc2RelocatePointerTable(unsigned int *entry)
{
    GAME_FRAME(0x8008C864, 0)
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
                                GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x8008C8B8, 0)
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
                    const int *coordinate_indices, GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x8008C95C, 3)
    GsDOBJ3 dummy_object;
    GAME_LOCAL(dummy_object, 0)
    MATRIX dummy_matrix;
    GAME_LOCAL(dummy_matrix, 1)
    GsCOORD2PARAM dummy_parameters;
    GAME_LOCAL(dummy_parameters, 2)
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
        model_object = &GAME_VAR(dummy_object);
        matrix = &GAME_VAR(dummy_matrix);
        parameters = &GAME_VAR(dummy_parameters);
    } else {
        parameters = GAME_LOAD(GAME_LOAD(found->coord2)->param);
        matrix = &GAME_LOAD(found->coord2)->coord;
        GAME_LOAD(found->coord2)->flg = 0;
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
            PSYQ(RotMatrix)(&parameters->rotate, matrix);
            PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            PSYQ(TransMatrix)(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)cursor[0] / 360;
                parameters->rotate.vy = (int)cursor[1] / 360;
                parameters->rotate.vz = (int)cursor[2] / 360;
                cursor += 3;
                PSYQ(RotMatrix)(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)cursor)[0];
                parameters->scale.vy = ((short *)cursor)[1];
                parameters->scale.vz = ((short *)cursor)[2];
                cursor += 2;
                if (!(flags & 2)) {
                    PSYQ(RotMatrix)(&parameters->rotate, matrix);
                }
                PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = cursor[0];
                parameters->trans.vy = cursor[1];
                parameters->trans.vz = cursor[2];
                PSYQ(TransMatrix)(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (animation_mode != 2) {
            GameULong parent_id = *cursor;
            if (parent_id == 0 || parent_id == 0xffff) {
                GAME_LOAD(model_object->coord2)->super = 0;
            } else {
                GAME_LOAD(model_object->coord2)->super = GAME_LOAD(Sbc2FindActiveObject(animation_state, parent_id)->coord2);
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
    GAME_FRAME(0x00000000, 2)
    TILE tile;
    GAME_LOCAL(tile, 0)
    DR_MODE mode;
    GAME_LOCAL(mode, 1)

    if (GAME_GLOBAL(gSbc2OverlayPanelEnabled)) {
        GAME_GLOBAL(gSbc2OverlayPanelPhase) += 10;
        if (GAME_GLOBAL(gSbc2OverlayPanelPhase) > 255) {
            GAME_GLOBAL(gSbc2OverlayPanelPhase) = 255;
            GAME_GLOBAL(gSbc2OverlayPanelEnabled) = 0;
        }
    } else {
        GAME_GLOBAL(gSbc2OverlayPanelPhase) -= 10;
        if (GAME_GLOBAL(gSbc2OverlayPanelPhase) < 0) {
            GAME_GLOBAL(gSbc2OverlayPanelPhase) = 0;
            GAME_GLOBAL(gSbc2OverlayPanelEnabled) = -1;
        }
    }

    ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
    GAME_VAR(tile).code = 0x60;
    GAME_VAR(tile).x0 = x;
    GAME_VAR(tile).y0 = y;
    GAME_VAR(tile).w = width;
    GAME_VAR(tile).h = height;
    GAME_VAR(tile).code |= 2;
    GAME_VAR(tile).r0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
    GAME_VAR(tile).g0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
    GAME_VAR(tile).b0 = GAME_GLOBAL(gSbc2OverlayPanelPhase);
    *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ot->org)->p;
    GAME_LOAD(ot->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(TILE);

    PSYQ(SetDrawMode)(&GAME_VAR(mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
    Sbc2AppendDrawModeCopy(GAME_LOAD(ot->org), &GAME_VAR(mode));
}

int Sbc2UpdateConfirmationMenu(GsOT *ot, char *prompt, int column, int row,
                  unsigned int buttons, unsigned int previous)
{
    GAME_FRAME(0x80074B4C, 0)
    char *choices;
    int result;
    int halfWidth;
    unsigned int pressed;

    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 0x54, 0x54, 0x70);
    choices = GAME_GLOBAL(gSbc2YesNoText);
    if (!*prompt) {
        GAME_GLOBAL(gSbc2ConfirmationOffsetX) = 0;
    }
    Sbc2DrawTextGrid(GAME_LOAD(ot->org) + 3, GAME_GLOBAL(gSbc2HudFont), prompt, column, row, 0);
    halfWidth = PSYQ(strlen)(choices) * GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].sprite.w / 2;
    row++;
    result = 1;
    Sbc2DrawTextGrid(GAME_LOAD(ot->org) + 3, GAME_GLOBAL(gSbc2HudFont), choices, -1, row, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = GAME_GLOBAL(gSbc2ConfirmationOffsetX) ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            GAME_GLOBAL(gSbc2ConfirmationOffsetX) = -halfWidth;
        }
        if (pressed & 0x2000) {
            GAME_GLOBAL(gSbc2ConfirmationOffsetX) = 0;
        }
    }

    {
        short x, y, width, height;

        x = GAME_GLOBAL(gSbc2ConfirmationOffsetX);
        height = GAME_GLOBAL(gSbc2Fonts)[GAME_GLOBAL(gSbc2HudFont)].sprite.h;
        width = halfWidth;
        y = row * height - (GAME_GLOBAL(gScreenHeight) >> 1);
        sbc2_draw_choice_highlight(ot, x, y, width, height);
    }
    return result;
}

// FUNCTION: SBC2.BIN:0x8005AF6C
void Sbc2InitializeRun(int course, int enabled, int option, int alternate, int load_mode)
{
    GAME_FRAME(0x8005AF6C, 1)
    BpRiderCourseFlags table;
    GAME_LOCAL(table, 0)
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
    SbcInitPlayer * GAME_PTR *scene;
    SbcCourseRecord *course_entry;
    char * GAME_PTR *text;
    int *word;

    selected_character = ((BpInputEntry *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->unknown_00)->value;
    GAME_VAR(table) = GAME_GLOBAL(gSbc2OpponentRiderTuning);
    GAME_GLOBAL(gSbc2CommentaryState) = 0;
    Sbc2UpdateRunAccumulator(0, 0);
    GAME_GLOBAL(gSbc2RunTimer) = -1;
    Sbc2SetRunMode(2);
    i = 0;
    order_base = GAME_GLOBAL(gSbc2OrderingTables);
    second = order_base + 1;
    order_offset = 0;
    order = order_base;
    GAME_GLOBAL(gSbc2ScratchOffset) = 0;
    do {
        Sbc2InitializeOrderingTable(order, GAME_LOAD(*(GsOT_TAG * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2FirstOrderingTableTags) + order_offset)), 11);
        order += 2;
        i++;
        Sbc2InitializeOrderingTable(second, GAME_LOAD(*(GsOT_TAG * GAME_PTR *)((char *)GAME_GLOBAL(gSbc2SecondOrderingTableTags) + order_offset)), 11);
        second += 2;
        order_offset += 8;
    } while (i < 1);
    Sbc2ConfigureViewports(0);

    /* The first rider is the selected character. Skip it when filling the CPU slots. */
    next_id = 0;
    i = 0;
    base = (BpRider *)&GAME_GLOBAL(gSbc2Riders)[0].active;
    extra = (unsigned char *)base + 0xD80;
    entry = base;
    offset = 0;
    do {
        if (i == 0) {
            character = selected_character;
            record = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)))->riders;
            record += character;
            tuning = record->count;
        } else {
            if (next_id == selected_character) next_id++;
            character = next_id;
            tuning = GAME_VAR(table).values[GAME_GLOBAL(gSbc2RiderCourseIndex)][*GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings))][++next_id];
        }
        record = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)))->riders;
        record += character;
        rider_option = record->unknown_90 * 30 / 1000 + 270;
        if (i != 0) character = ~character;
        Sbc2ConfigureRider(entry, i, character, tuning, rider_option,
                      GAME_LOAD((void *)(first_buffer = (int)base->unknown_0080, offset + first_buffer)),
                      GAME_LOAD((void *)(second_buffer = (int)base->unknown_0080 + 0x300, offset + second_buffer)),
                      extra);
        if (i == 0) GAME_GLOBAL(gSbc2Riders)[0].unknown_5b = 128;
        extra += sizeof(BpRider);
        entry++;
        i++;
        offset += sizeof(BpRider);
    } while (i < 8);

    i = 0;
    scene = GAME_GLOBAL(gSbc2Players);
    offset = 0;
    GAME_GLOBAL(gSbc2ActivePlayerData) = GAME_LOAD(GAME_GLOBAL(gSbc2PlayerBuffers)[0]);
scene_setup:
    {
        direction = 1;
        if (i == 0) direction = -1;
        Sbc2InitializePlayerMotion(GAME_LOAD(*scene), GAME_LOAD(GAME_GLOBAL(gSbc2PlayerBuffers)[i]), enabled, 6, direction, load_mode);
        Sbc2InitializeRiderState((SbcRenderPlayer *)GAME_LOAD(*scene),
                      (SbcRouteProgress *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].active + offset), 0, 0);
        scene++;
        offset += sizeof(BpRider);
        i++;
    }
    if (i < 3) goto scene_setup;

    config = ((unsigned char *)GAME_GLOBAL(gSbc2RankAdjustments));
    if (GAME_GLOBAL(gSbc2RiderCourseIndex) != 0) config = ((unsigned char *)GAME_GLOBAL(gSbc2AlternateRankAdjustments));
    GAME_GLOBAL(gSbc2RankSpeedAdjustments) = config;
    i = 0;
    Sbc2UpdatePlayerRanks();
    Sbc2AssignNearbyRacers();
    Sbc2WaitForRaceResults();
    scene = GAME_GLOBAL(gSbc2Players);
    do {
        short variant = GAME_LOAD(((SbcRenderPlayer *)GAME_LOAD(*scene))->progress)->position;
        direction = 1;
        variant %= 2;
        if (variant != 0) direction = -1;
        Sbc2SetStartPosition((BpStartPlayer *)GAME_LOAD(*scene), course, direction);
        i++;
        scene++;
    } while (i < 3);

    switch (course) {
    case 5: GAME_GLOBAL(gSbc2RouteTransitions) = GAME_GLOBAL(gSbc2Course5RouteTransitions); GAME_GLOBAL(gSbc2RouteTransitionCount) = 3; break;
    case 8: GAME_GLOBAL(gSbc2RouteTransitions) = GAME_GLOBAL(gSbc2Course8RouteTransitions); GAME_GLOBAL(gSbc2RouteTransitionCount) = 3; break;
    case 6: GAME_GLOBAL(gSbc2RouteTransitions) = GAME_GLOBAL(gSbc2Course6RouteTransitions); GAME_GLOBAL(gSbc2RouteTransitionCount) = 3; break;
    case 0: GAME_GLOBAL(gSbc2RouteTransitions) = GAME_GLOBAL(gSbc2Course0RouteTransitions); GAME_GLOBAL(gSbc2RouteTransitionCount) = 2; break;
    case 9: GAME_GLOBAL(gSbc2RouteTransitions) = GAME_GLOBAL(gSbc2Course9RouteTransitions); GAME_GLOBAL(gSbc2RouteTransitionCount) = 11; break;
    }
    GAME_GLOBAL(gSbc2CurrentRunMenu) = GAME_GLOBAL(gSbc2CourseRecords)[course];
    i = 0;
    course_entry = GAME_LOAD(GAME_GLOBAL(gSbc2CurrentRunMenu));
    do {
        course_entry->active = ~course_entry->value >> 31;
        course_entry++;
        i++;
    } while (i < 10);
    GAME_GLOBAL(gSbc2RunStatus) = -1;

    GAME_GLOBAL(gSbc2AdditiveIntensity) = 0;
    ((unsigned char *)&GAME_GLOBAL(gSbc2AdditiveFadeTile).tag)[3] = 3;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).code = 0x60;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).r0 = 0;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).g0 = 0;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).b0 = 0;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).code |= 2;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).x0 = -GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).y0 = -GAME_GLOBAL(gScreenHeight) / 2;
    GAME_GLOBAL(gSbc2AdditiveFadeTile).w = GAME_GLOBAL(gScreenWidth);
    GAME_GLOBAL(gSbc2AdditiveFadeTile).h = GAME_GLOBAL(gScreenHeight);
    /* Reuse the finished character counter for the two texture page IDs. */
    next_id = PSYQ(GetTPage)(0, 1, 0, 0);
    i = 5;
    PSYQ(SetDrawMode)(&GAME_GLOBAL(gSbc2AdditiveDrawMode), 0, 0, next_id, 0);
    GAME_GLOBAL(gSbc2SubtractiveIntensity) = 0;
    ((unsigned char *)&GAME_GLOBAL(gSbc2SubtractiveFadeTile).tag)[3] = 3;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).code = 0x60;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).r0 = 0;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).g0 = 0;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).b0 = 0;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).code |= 2;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).x0 = -GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).y0 = -GAME_GLOBAL(gScreenHeight) / 2;
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).w = GAME_GLOBAL(gScreenWidth);
    GAME_GLOBAL(gSbc2SubtractiveFadeTile).h = GAME_GLOBAL(gScreenHeight);
    next_id = PSYQ(GetTPage)(0, 2, 0, 0);
    PSYQ(SetDrawMode)(&GAME_GLOBAL(gSbc2SubtractiveDrawMode), 0, 0, next_id, 0);

    text = &GAME_GLOBAL(gSbc2PauseOptions)[5];
    do {
        *text-- = 0;
        i--;
    } while (i >= 0);
    GAME_GLOBAL(gSbc2PauseOptions)[2] = GAME_GLOBAL(gSbc2ContinueText);
    GAME_GLOBAL(gSbc2PauseOptions)[5] = GAME_GLOBAL(gSbc2ExitText);
    GAME_GLOBAL(gSbc2PauseOptions)[3] = GAME_GLOBAL(gSbc2RetireText);
    GAME_GLOBAL(gSbc2ViewMode) = option;
    GAME_GLOBAL(gSbc2PlayerViewFlags) = alternate;
    i = 6;
    switch (course) {
    case 2: GAME_GLOBAL(gSbc2SceneDepthLimit) = i; break;
    case 8: GAME_GLOBAL(gSbc2SceneDepthLimit) = 10; break;
    default: GAME_GLOBAL(gSbc2SceneDepthLimit) = 12; break;
    }
    i = 4;
    word = &GAME_GLOBAL(gSbc2CommentaryScores)[4];
    GAME_GLOBAL(gSbc2ScreenScale).vx = 4096;
    GAME_GLOBAL(gSbc2ScreenScale).vy = 4096;
    GAME_GLOBAL(gSbc2ScreenScale).vz = 4096;
    GAME_GLOBAL(gSbc2SceneScreenScale).vx = 4096 >> GAME_GLOBAL(gSbc2ObjectDepthShift);
    GAME_GLOBAL(gSbc2SceneScreenScale).vy = GAME_GLOBAL(gSbc2SceneScreenScale).vx;
    GAME_GLOBAL(gSbc2SceneScreenScale).vz = GAME_GLOBAL(gSbc2SceneScreenScale).vx;
    do {
        *word-- = 0;
        i--;
    } while (i >= 0);
}

// FUNCTION: SBC2.BIN:0x8005EDA0
void Sbc2ResetObjectCoordinates(SbcRenderObjectView *view)
{
    GAME_FRAME(0x8005EDA0, 0)
    GsDOBJ3 *object = GAME_LOAD(view->objects);
    int count = view->object_count;
    int i = 0;

    view->coordinate.flg = 0;
    ((SbcRenderResetView *)view)->word_c68 = 0;
    for (; i < count; i++) {
        GAME_LOAD(object->coord2)->flg = 0;
        object++;
    }
}

// FUNCTION: SBC2.BIN:0x8005BF44
int Sbc2RunGameplayLoop(int mode, int end_frame)
{
    GAME_FRAME(0x8005BF44, 3)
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
        GAME_COPY(expiry_frames, 0)
        unsigned char work[64];
        GAME_LOCAL(work, 1)
        unsigned char data[64];
        GAME_LOCAL(data, 2)

        fade_step = 5;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]);
        second = (SbcTurnPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[1]);
        volume = 0;
        finish_fade = 0;
        selection = *(short *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection));
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        GAME_GLOBAL(gSbc2GameplayMode) = mode;
        PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
        Sbc2ConfigureNoiseVoices(4, 0);
        records = (int *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings));
        record = GAME_LOAD((int *)((unsigned int)records + selection * sizeof(SbcScoreRecord)));
        GAME_GLOBAL(gSbc2RunAccumulator) = primary->lap_times[0] + *GAME_LOAD(GAME_GLOBAL(gSbc2CourseValues));
        if (GAME_GLOBAL(gSbc2RunAccumulator) < (unsigned int)~record[39]) {
            GAME_GLOBAL(gSbc2RunAccumulator) += record[39];
        }
        if (*(short *)records < ((SbcScoreSelectionView *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))->count - 1) {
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
        GAME_GLOBAL(gSbc2PacketBuffers)[0] = AllocateFromHeapStart(72000);
        if (GAME_LOAD(GAME_GLOBAL(gSbc2PacketBuffers)[0])) {
            GAME_GLOBAL(gSbc2PacketBuffers)[1] = AllocateFromHeapStart(72000);
        }
        ExchangeSerialByte(-1, 2);
        if (end_frame == 0) {
            GAME_GLOBAL(gSbc2GameplayMode) = 2;
        }
        if (GAME_GLOBAL(gSbc2GameplayMode) == 2) {
            state = 0;
            for (index = 0; index < 3; index++) {
                player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                range = player->lap + 1;
                player->lap = range;
                player->lap_times[(short)range] = 0;
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->surfaces[frame_or_time].kind = 0;
            }
        } else {
            state = 3;
            if (GAME_GLOBAL(gSbc2GameplayMode) != 8) {
                Sbc2SetCameraState((SbcRenderPlayer *)primary, 5);
            }
            for (index = 0; index < 3; index++) {
                player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->surfaces[frame_or_time].kind = 0;
            }
            fade_step = 255 / (phase - fade_start);
        }

        GAME_LOAD(GAME_GLOBAL(gSbc2ActivePlayerData))->unknown_02 = GAME_LOAD(GAME_GLOBAL(gSbc2ActivePlayerData))->state;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;

        /* Run frames until an exit request is posted. */
        while (!GAME_GLOBAL(gSbc2CommentaryState)) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = PSYQ(GsGetActiveBuff)();
                PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gSbc2PacketBuffers)[buffer]));
                ot = &GAME_GLOBAL(gSbc2OrderingTables)[buffer];
                do {
                    GAME_GLOBAL(gSbc2ActiveOrderingTable)[input_work] = &ot[input_work * 2];
                    PSYQ(ClearOTagR)((u_long *)GAME_LOAD(ot[input_work * 2].org), 0x800);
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

            if (GAME_GLOBAL(gSbc2GameplayMode) < 9) {
                index = 0;
                if (GAME_GLOBAL(gSbc2GameplayMode) <= 5)
                    goto use_controller;
                do {
                    player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                    frame_or_time = player->frame;
                    player->surfaces[0].kind = player->input_history[frame_or_time];
                    index++;
                } while (index < 3);
            } else {
                index = 0;
            use_controller:
                do {
                    player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                    if (index == 0) {
                        player->surfaces[0].kind = buttons;
                    } else {
                        frame_or_time = player->heading;
                        if (player->direction != 0)
                            frame_or_time = (frame_or_time + 0x800) << 20 >> 20;
                        limit = ((BpRider *)GAME_LOAD(player->progress))->character;
                        limit = GAME_GLOBAL(gSbc2ModePairs)[limit] / 4;
                        limit = -(limit >= 2);
                        if (!player->word_071c && !limit && player->reverse != player->direction)
                            frame_or_time = (frame_or_time + 0x800) << 20 >> 20;
                        player->surfaces[0].kind = Sbc2GenerateRacerInput(
                            ((BpRider *)GAME_LOAD(player->progress))->character, player->surfaces[1].surface,
                            player->surfaces[1].x, player->surfaces[1].z, player->mode,
                            (short)frame_or_time, player->speed, player->speed_limit,
                            player->surfaces[0].mode, limit, player->input, (short)GAME_GLOBAL(gSbc2CourseEffectIndex));
                    }
                    index++;
                } while (index < 3);
            }
            draw_ot = GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]);
            shade = GAME_GLOBAL(gSbc2AdditiveIntensity);
            if (shade != 0) {
                GAME_GLOBAL(gSbc2AdditiveFadeTile).r0 = shade;
                GAME_GLOBAL(gSbc2AdditiveFadeTile).g0 = shade;
                GAME_GLOBAL(gSbc2AdditiveFadeTile).b0 = shade;
                *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc2AdditiveFadeTile);
                ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(draw_ot->org)[3].p;
                GAME_LOAD(draw_ot->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
                Sbc2AppendDrawModeCopy(GAME_LOAD(draw_ot->org) + 3, &GAME_GLOBAL(gSbc2AdditiveDrawMode));
            }
            draw_ot = GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]);
            shade = primary->shade;
            if (shade != 0) {
                GAME_GLOBAL(gSbc2AdditiveFadeTile).r0 = shade;
                GAME_GLOBAL(gSbc2AdditiveFadeTile).g0 = shade;
                GAME_GLOBAL(gSbc2AdditiveFadeTile).b0 = shade;
                *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc2AdditiveFadeTile);
                ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(draw_ot->org)[3].p;
                GAME_LOAD(draw_ot->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
                Sbc2AppendDrawModeCopy(GAME_LOAD(draw_ot->org) + 3, &GAME_GLOBAL(gSbc2AdditiveDrawMode));
            }
            if (GAME_GLOBAL(gSbc2GameplayMode) == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((GAME_LOAD(GAME_GLOBAL(gSbc2AudioSettings))->values[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        GAME_GLOBAL(gSbc2HudPolygonFrame) = -(unsigned int)(GAME_GLOBAL(gSbc2HudPolygonFrame) == 0);
                    }
                    if ((GAME_LOAD(GAME_GLOBAL(gSbc2AudioSettings))->values[0] != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        GAME_GLOBAL(gSbc2ViewMode) = -(unsigned short)(GAME_GLOBAL(gSbc2ViewMode) != -1);
                    }
                }
            } else {
                index = 0;
                if (GAME_GLOBAL(gSbc2AdditiveIntensity) == 0) {
                    if (GAME_GLOBAL(gSbc2GameplayMode) == 8) {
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
                    limit = GAME_GLOBAL(gSbc2AdditiveIntensity) + fade_step;
                    limit = limit > 0xff ? 0xff : limit;
                    GAME_GLOBAL(gSbc2AdditiveIntensity) = (unsigned char)limit;
                    if (limit == 0xff) {
                        GAME_GLOBAL(gSbc2CommentaryState) = 3;
                    }
                }
            }
            if (GAME_LOAD(primary->progress)->status < 0 && GAME_GLOBAL(gSbc2FirstControllerState) != 0 &&
                state == 0 && GAME_LOAD(GAME_GLOBAL(gSbc2ActivePlayerData))->state != 3) {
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
                if ((can_pause != 0) && (GAME_LOAD(GAME_GLOBAL(gSbc2ActivePlayerData))->state != 3)) {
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
                if (GAME_LOAD(primary->progress)->status < 0)
                    Sbc2CheckPlayerCollisions();
                for (index = 0; index < 3; ++index) {
                    player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                    control = GAME_LOAD(player->view);
                    if (index != 0) {
                        frame_or_time = GAME_GLOBAL(gSbc2RunFrameOrTime);
                        GAME_GLOBAL(gSbc2RunFrameOrTime) = 0;
                    }
                    limit = GAME_LOAD(player->progress)->status;
                    if (limit < 0) {
                        player->locked = 0;
                        if (!index && !finish_fade) {
                            StopCdAudio();
                            if (GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course >= 0)
                                PlayCdAudioTrack(GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->course, 2);
                            finish_fade = -1;
                        }
                    } else {
                        if (limit <= 60) {
                            do {
                                if (limit == 60) {
                                    short parity = GAME_LOAD(player->progress)->position % 2;
                                    short side = parity ? -1 : 1;
                                    Sbc2SetStartPosition((BpStartPlayer *)player, GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection, side);
                                    timer = -2;
                                    Sbc2ResetTrail(GAME_LOAD(player->effects));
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
                        Sbc2UpdateRider((SbcTurnPlayer *)player, 0, 0);
                        if (player->impact != 0) {
                            Sbc2UpdateTimedView((SbcRenderPlayer *)player, 0x3c, (VECTOR *)&player->surfaces[0].x);
                        }
                    }
                    if (index != 0) {
                        GAME_GLOBAL(gSbc2RunFrameOrTime) = frame_or_time;
                    }
                    player->active = result;
                    player->heading = (short)(((int)player->heading << 20) >> 20);
                    player->secondary_pitch = (short)(((int)player->secondary_pitch << 20) >> 20);
                }
                if (GAME_GLOBAL(gSbc2RunTimer) >= 0)
                    GAME_GLOBAL(gSbc2RunTimer)++;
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
                Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 0x80, 0x80, 0x80);
                Sbc2DrawTextGrid(GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0])->org) + 3, GAME_GLOBAL(gSbc2HudFont), GAME_GLOBAL(gSbc2PauseText), -1, 13, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)GAME_GLOBAL(gSbc2PauseMenuX);
                    menu_result = Sbc2UpdateOptionMenu(GAME_LOAD(*(GsOT * GAME_PTR const *)&GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]), GAME_GLOBAL(gSbc2PauseOptions), 6,
                                                (short)scratch, GAME_GLOBAL(gSbc2PauseMenuY), buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)GAME_GLOBAL(gSbc2PauseMenuX);
                    menu_result = Sbc2UpdateOptionMenu(0, GAME_GLOBAL(gSbc2PauseOptions), 6, (short)scratch, GAME_GLOBAL(gSbc2PauseMenuY), buttons2,
                                                previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    if ((buttons ^ previous_buttons) & buttons & 0x40)
                        GAME_GLOBAL(gSbc2CommentaryState) = 6;
                    else
                        GAME_GLOBAL(gSbc2CommentaryState) = 7;
                    break;
                case 5:
                    GAME_GLOBAL(gSbc2CommentaryState) = 3;
                    break;
                case 4:
                    GAME_GLOBAL(gSbc2CommentaryState) = 2;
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

            Sbc2InitializePlayerHud(GAME_GLOBAL(gSbc2GameplayMode), -1);
            index = 0;
            Sbc2UpdatePlayerSound((SbcTurnPlayer *)primary, primary->distance);
            Sbc2UpdatePlayerRanks();

            /* The nearby table omits the current player. */
            do {
                player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                frame_or_time = 0;
                do {
                    limit = 0x1e;
                    if (index != frame_or_time) {
                        Sbc2RacePlayer *other;
                        result = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + result * 8));
                        other = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[frame_or_time]);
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

            Sbc2UpdateNearbyRacers(-(state != resume_state), 0);
            switch (GAME_GLOBAL(gSbc2GameplayMode)) {
            case 2:
                limit = (((primary->speed * 0x24) / 10) * 0x11) / 0xb;
                if (limit < (primary->speed_limit >> 1)) {
                    if (state == resume_state && GAME_LOAD(primary->progress)->status < 1) {
                        --idle_frames;
                    }
                } else {
                    idle_frames = 0x96;
                }
                if (idle_frames == 0) {
                    Sbc2QueueAvailableVoice(7);
                    idle_frames = 0x96;
                }
                if (-1 < GAME_GLOBAL(gSbc2RunTimer)) {
                    GAME_GLOBAL(gSbc2RunAccumulator) = Sbc2UpdateScoreCommentary(GAME_GLOBAL(gSbc2RunAccumulator), GAME_GLOBAL(gSbc2RunTimer) * 0x21);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = GAME_GLOBAL(gSbc2RunAccumulator);
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if ((frame_or_time / 1000 == 10) && (previous_remaining / 1000 != 10)) {
                                Sbc2QueueAvailableVoice(8);
                            }
                            (&GAME_VAR(expiry_frames).primary)[index] = 0x1e;
                        } else {
                            if (state == resume_state) {
                                control = GAME_LOAD(player->view);
                                if (1U < (unsigned int)((unsigned short)control->state - 3)) {
                                    if ((&GAME_VAR(expiry_frames).primary)[index] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        GAME_GLOBAL(gSbc2CommentaryState) = 4;
                                    }
                                }
                                --(&GAME_VAR(expiry_frames).primary)[index];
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
                    event = GAME_LOAD((SbcCourseRecord *)(index * sizeof(*event) + (unsigned int)GAME_LOAD(GAME_GLOBAL(gSbc2CurrentRunMenu))));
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
                scratch = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection;
                index = primary->surfaces[0].surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= GAME_GLOBAL(gSbc2MenuRanges)[scratch].first && index <= GAME_GLOBAL(gSbc2MenuRanges)[scratch].last) {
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
                    GAME_GLOBAL(gSbc2CommentaryState) = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    GAME_GLOBAL(gSbc2CommentaryState) = 3;
                }
                Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 0x40, 0x40, 0x80);
                Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 0x40, 0x40, 0x80);
                    Sbc2DrawFinalHudIcon(GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0]));
                    Sbc2DrawTextGrid(GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2ActiveOrderingTable)[0])->org) + 3, GAME_GLOBAL(gSbc2HudFont), GAME_GLOBAL(gSbc2ResumePrompt), -1, 14, 0);
                    Sbc2SetFontStyle(GAME_GLOBAL(gSbc2HudFont), 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }
            Sbc2RenderGameplayFrame(state, resume_state, -1);
            index = -1;
            if (GAME_GLOBAL(gSerialLinkState) == index) {
                GAME_GLOBAL(gSbc2CommentaryState) = 3;
                ResetCounters();
            }
        }

        if (GAME_GLOBAL(gSbc2GameplayMode) == 6)
            GAME_GLOBAL(gSbc2CommentaryState) = 8;
        FadeCdAudio(4);
        PSYQ(SpuSetKey)(0, 0x1880ff);
        switch (GAME_GLOBAL(gSbc2CommentaryState)) {
        case 5:
            primary->finish_frame = primary->frame;
            limit = GAME_LOAD(primary->progress)->limit;
            frame_or_time = 1;
            for (index = 0, rider_offset = 0; index < 8; index++, rider_offset += sizeof(BpRider)) {
                if (index != 0 && *(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].unknown_66 + rider_offset) > 0 &&
                    *(short *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].unknown_66 + rider_offset) < limit)
                    frame_or_time++;
            }
            primary->position = frame_or_time;
            GAME_LOAD(primary->progress)->position = frame_or_time;
            Sbc2RunPlayerSimulation((SbcTurnPlayer *)primary, second);
            break;
        case 4:
        case 6:
        case 7:
            Sbc2StopNoiseVoices(0);
            /* This call passes a third argument ignored by the animation. */
            ((void (*)())Sbc2RunPlayerTransition)((SbcTurnPlayer *)primary, second, -(GAME_GLOBAL(gSbc2CommentaryState) == 7) & -2);
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = PSYQ(GsGetActiveBuff)();
                PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gSbc2PacketBuffers)[buffer]));
                ot = &GAME_GLOBAL(gSbc2OrderingTables)[buffer];
                do {
                    GAME_GLOBAL(gSbc2ActiveOrderingTable)[input_work] = &ot[input_work * 2];
                    PSYQ(ClearOTagR)((u_long *)GAME_LOAD(ot[input_work * 2].org), 0x800);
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
        if (GAME_GLOBAL(gSbc2GameplayMode) == 2)
            Sbc2ResetRunScore(&GAME_LOAD(primary->scores)[primary->score_index]);
        PSYQ(DrawSync)(0);
        FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2PacketBuffers)[0]));
        FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc2PacketBuffers)[1]));
        StopCdAudio();
        PSYQ(SpuSetKey)(0, 0x7f0000);
        if (GAME_GLOBAL(gSbc2CommentaryState) == 5) {
            index = 0;
            do {
                Sbc2RacePlayer *finished = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[index]);
                index++;
                finished->result_frame = (short)finished->frame;
            } while (index < 3);
        }
        result = Sbc2RunRaceResults(GAME_GLOBAL(gLoadingDisplayData).value_14, GAME_VAR(work), GAME_VAR(data));
        StopCdAudio();
        ReleaseSoundFlag();
        PSYQ(SpuSetKey)(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: SBC2.BIN:0x8005F284
void Sbc2UpdatePlayerRanks(void)
{
    GAME_FRAME(0x8005F284, 10)
    int segment_table[8];
    GAME_LOCAL(segment_table, 0)
    int rank_table[8];
    GAME_LOCAL(rank_table, 1)
    int pending_segment_table[8];
    GAME_LOCAL(pending_segment_table, 2)
    int time_table[8];
    GAME_LOCAL(time_table, 3)
    int finish_table[8];
    GAME_LOCAL(finish_table, 4)
    int pending_finish_table[8];
    GAME_LOCAL(pending_finish_table, 5)
    int distance_table[8];
    GAME_LOCAL(distance_table, 6)
    int order_table[8];
    GAME_LOCAL(order_table, 7)
    int player_table[4];
    GAME_LOCAL(player_table, 8)
    int priority_table[8];
    GAME_LOCAL(priority_table, 9)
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
    GameLong node_or_angle;
    int left, right, swap;
    int sound;

    i = 0;
    rank_base = &GAME_GLOBAL(gSbc2Riders)[0].variant;
    records = GAME_LOAD((Sbc2MarkerProgress *)((unsigned int)rank_base - 0x58));
    old_rank = *rank_base;
    selection = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection;
    do {
        int offset = i * sizeof(*records);

        node = *GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].active + offset));
        GAME_VAR(rank_table)[i] = i + 1;
        GAME_VAR(segment_table)[i] = node;
        GAME_VAR(pending_segment_table)[i] = node;
        GAME_VAR(distance_table)[i] = *GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].interval + offset)) -
                            *GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].unknown_62 + offset));
        GAME_VAR(time_table)[i] = *GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].option + offset));
        finish_value = *GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].unknown_66 + offset));
        GAME_VAR(finish_table)[i] = finish_value;
        GAME_VAR(pending_finish_table)[i] = finish_value;
        GAME_VAR(priority_table)[i] = GAME_VAR(finish_table)[i] < 0 ? Sbc2ScaleCourseProgress(selection, GAME_VAR(segment_table)[i]) : 511;
        if (GAME_VAR(time_table)[i] < 0) GAME_VAR(time_table)[i] = -1;

        k = 0;
        do {
            if (GAME_LOAD(((Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[k]))->progress) == (SbcRenderProgress *)&records[i]) {
                GAME_VAR(player_table)[k] = i;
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
            if (GAME_VAR(pending_finish_table)[j] >= 0) {
                if (GAME_VAR(pending_finish_table)[j] < finish) {
                    finish = GAME_VAR(pending_finish_table)[j];
                    best = j;
                    priority = 511;
                    segment = GAME_VAR(pending_segment_table)[j];
                    time = GAME_VAR(time_table)[j];
                    distance = GAME_VAR(distance_table)[j];
                }
            } else if (priority < 256) {
                if (priority < GAME_VAR(priority_table)[j]) {
                    best = j;
                    priority = GAME_VAR(priority_table)[j];
                    segment = GAME_VAR(pending_segment_table)[j];
                    time = GAME_VAR(time_table)[j];
                    distance = GAME_VAR(distance_table)[j];
                } else if (GAME_VAR(pending_segment_table)[j] == segment) {
                    if (GAME_VAR(time_table)[j] < time) {
                        distance = GAME_VAR(distance_table)[j];
                        time = GAME_VAR(time_table)[j];
                        best = j;
                    } else if (GAME_VAR(time_table)[j] < 0) {
                        if (GAME_VAR(distance_table)[j] < distance) {
                            time = GAME_VAR(time_table)[j];
                            distance = GAME_VAR(distance_table)[j];
                            best = j;
                        }
                    }
                }
            }
            j++;
        } while (j < 8);

        GAME_VAR(order_table)[i] = best;
        i++;
        GAME_VAR(pending_segment_table)[best] = -2;
        GAME_VAR(time_table)[best] = 20000;
        GAME_VAR(pending_finish_table)[best] = 20000;
        GAME_VAR(distance_table)[best] = 20000;
        GAME_VAR(priority_table)[best] = -2;
    } while (i < 8);

    i = 0;
    do {
        GAME_VAR(rank_table)[GAME_VAR(order_table)[i]] = i + 1;
        i++;
    } while (i < 8);

    /* Break ties on the same segment using the direction of travel. */
    i = 0;
    do {
        j = 0;
        do {
            if (i != j && GAME_VAR(segment_table)[i] == GAME_VAR(segment_table)[j] &&
                GAME_VAR(finish_table)[i] < 0 && GAME_VAR(finish_table)[j] < 0) {
                first = 0;
                second = 0;
                k = 0;
                do {
                    if (GAME_VAR(player_table)[k] == i) {
                        if (GAME_LOAD(((Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[k]))->progress)->status < 0) {
                            first = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[k]);
                        }
                    } else if (GAME_VAR(player_table)[k] == j) {
                        if (GAME_LOAD(((Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[k]))->progress)->status < 0) {
                            second = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[k]);
                        }
                    }
                    k++;
                } while (k < 3);

                if (first && second) {
                    k = 0;
                    start = GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries)) + GAME_VAR(segment_table)[i];
                    node_or_angle = GAME_VAR(segment_table)[i];
                    do {
                        if (node_or_angle < start->links[k]) node_or_angle = start->links[k];
                        k++;
                    } while (k < 3);
                    end = GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries)) + node_or_angle;

                    /* Wrap the heading difference to a signed 12-bit angle. */
                    node_or_angle =
                        PSYQ(ratan2)(second->surfaces[1].x - first->surfaces[1].x,
                               second->surfaces[1].z - first->surfaces[1].z) -
                        PSYQ(ratan2)(*(int *)end->unknown_00 - *(int *)start->unknown_00,
                               *(int *)(end->unknown_00 + 8) - *(int *)(start->unknown_00 + 8));
                    node_or_angle = (GameULong)node_or_angle << 20;
                    node_or_angle >>= 20;
                    if ((unsigned int)(node_or_angle + 1024) > 2048) {
                        left = GAME_VAR(rank_table)[i];
                        right = GAME_VAR(rank_table)[j];
                        swap = right < left;
                    } else {
                        left = GAME_VAR(rank_table)[i];
                        right = GAME_VAR(rank_table)[j];
                        swap = left < right;
                    }
                    if (swap) {
                        GAME_VAR(rank_table)[i] = right;
                        GAME_VAR(rank_table)[j] = left;
                    }
                }
            }
            j++;
        } while (j < 8);
        i++;
    } while (i < 8);

    i = 0;
    records = (Sbc2MarkerProgress *)&GAME_GLOBAL(gSbc2Riders)[0].active;
    do {
        k = 0;
        rank_offset = i * sizeof(*records);
        *GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].variant + rank_offset)) = GAME_VAR(rank_table)[i];
        do {
            first = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[k]);
            if (GAME_LOAD(first->progress) == (SbcRenderProgress *)&records[i]) {
                first->position = GAME_VAR(rank_table)[i];
            }
            k++;
        } while (k < 3);
        i++;
    } while (i < 8);

    /* The inverse rank table gSbc2InverseRankTable immediately follows the depth table. */
    i = 0;
    do {
        (GAME_LOAD((unsigned char *)((unsigned int)GAME_GLOBAL(gSbc2SceneMarkers) + sizeof(GAME_GLOBAL(gSbc2SceneMarkers)))))[GAME_VAR(rank_table)[i] - 1] = i;
        i++;
    } while (i < 8);

    if (GAME_GLOBAL(gSbc2Riders)[0].option >= 0) return;
    if (Sbc2IsVoiceActive(0x20000) == -1) {
        i = GAME_GLOBAL(gSbc2Riders)[0].variant;
        if (i < old_rank && GAME_GLOBAL(gSbc2RankCommentaryCooldown) == 0) {
            sound = 12;
            if (PSYQ(rand)() & 1) sound = 11;
            Sbc2QueueAvailableVoice(sound);
            GAME_GLOBAL(gSbc2RankCommentaryCooldown) = 60;
        }
        if (old_rank < i) {
            if (GAME_GLOBAL(gSbc2RankCommentaryCooldown) != 0) goto cooldown;
            sound = 24;
            if (PSYQ(rand)() & 1) sound = 23;
            Sbc2QueueAvailableVoice(sound);
            GAME_GLOBAL(gSbc2RankCommentaryCooldown) = 60;
        }
    }
    if (GAME_GLOBAL(gSbc2RankCommentaryCooldown) == 0) return;
cooldown:
    GAME_GLOBAL(gSbc2RankCommentaryCooldown)--;
}

// FUNCTION: SBC2.BIN:0x8005FDD8
void Sbc2InitializeRiderState(SbcRenderPlayer *player, SbcRouteProgress *progress, int reset, int placement)
{
    GAME_FRAME(0x8005FDD8, 1)
    VECTOR position;
    GAME_LOCAL(position, 0)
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
        link_base = GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries));
        motion = GAME_LOAD(state->motion);
        tuning = &state->tuning;
        state->profile = GAME_LOAD(rider->profile);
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
                                     (short)highest, &GAME_VAR(position), (short)GAME_GLOBAL(gSbc2CourseEffectIndex));
        GAME_VAR(position).vx -= ((BpSceneModelView *)links)->position[0];
        GAME_VAR(position).vy = 0;
        GAME_VAR(position).vz -= ((BpSceneModelView *)links)->position[2];

        speed = ((BpRiderTuningValues *)tuning)->speed;
        velocity.vx = -(speed >> 6) * (PSYQ(rsin)(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (PSYQ(rcos)(angle) >> 6);
        if (((SbcStartPlayer *)player)->surfaces[0].mode == 0)
            velocity.vy = ((SbcStartPlayer *)player)->velocity.vy;
        if (((SbcStartPlayer *)player)->reverse != 0)
            angle = (int)((unsigned int)(angle + 0x800) << 20) >> 20;
    } else {
        speed = 0;
        GAME_VAR(position).vx = 0;
        GAME_VAR(position).vy = 0;
        GAME_VAR(position).vz = 0;
        velocity = GAME_VAR(position);
    }

    if (reset == -1) {
        SbcStartPlayer *state;
        BpSurfaceState *surface;
        int i;

        Sbc2ResetTrail(GAME_LOAD(((SbcStartPlayer *)player)->effects));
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

            Sbc2PlacePlayerOnSurface(start, progress->node, (short)GAME_VAR(position).vx,
                          (short)GAME_VAR(position).vy, (short)GAME_VAR(position).vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int variant = GAME_LOAD(player->progress)->position;
            short remainder = variant % 2;

            if (remainder != 0)
                direction = -1;
            Sbc2SetStartPosition((BpStartPlayer *)player, GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection, direction);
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
void Sbc2UpdateNearbyRacers(int paused, int mode)
{
    GAME_FRAME(0x800603F0, 1)
    int i = 0;
    int offset;
    int rank = ((Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->position;
    int position = ((Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->surfaces[0].surface;
    SbcSelectionState *selection = GAME_LOAD(GAME_GLOBAL(gSbc2Selection));
    int adjustment = GAME_LOAD(GAME_GLOBAL(gSbc2RankSpeedAdjustments))[rank - 1];
    BpRider *pace_progress;
    BpRider *progress;
    BpRider *player_progress;
    unsigned int racers[3];
    GAME_LOCAL(racers, 0)
    int j;
    SbcInitPlayer * GAME_PTR *players;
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
        pace_progress = (BpRider *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].active + i * sizeof(BpRider));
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
                GAME_LOAD(GAME_GLOBAL(gSbc2RiderIntervals)[selection->selection])[pace_progress->course_flag];
            speed = (int)speed / 1000;
            pace_progress->interval = speed + sign;
        } else {
            pace = pace_progress->scaled_value;
            speed = (unsigned int)(pace * 30) /
                GAME_LOAD(GAME_GLOBAL(gSbc2RiderIntervals)[selection->selection])[pace_progress->course_flag];
            speed = (int)speed / 1000;
            pace_progress->interval = speed;
        }
        i++;
    } while (i < 8);

    i = 0;
    if (mode == 0) {
        next = 0;
        players = GAME_GLOBAL(gSbc2Players);
sync_player:
        {
            player = (Sbc2RacePlayer *)GAME_LOAD(*players);
            player_progress = (BpRider *)GAME_LOAD(player->progress);
            player_progress->active = player->surfaces[0].surface;
            player_progress->unknown_62 = player_progress->interval / 2;
            player_progress->variant = player->position;
            GAME_VAR(racers)[next++] = player_progress->character;
            if ((player_progress->unknown_66 == 0 ||
                 (player_progress->active >= player_progress->course_value &&
                  player_progress->unknown_66 <= 0)) &&
                (GAME_GLOBAL(gSbc2Riders)[0].unknown_66 < 0 || i == 0)) {
                player_progress->unknown_66 = GAME_GLOBAL(gSbc2RunTimer);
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
    racer_base = GAME_VAR(racers);
    links = GAME_LOAD(GAME_GLOBAL(gSbc2RouteTransitions));
    offset = 0;
    do {
        progress = (BpRider *)((char *)&GAME_GLOBAL(gSbc2Riders)[0].active + offset);
        if (paused == 0) {
            if (progress->option >= 0) {
                progress->option--;
            } else if (GAME_GLOBAL(gSbc2RunTimer) < 0 && progress->variant == 1) {
                GAME_GLOBAL(gSbc2RunTimer) = 0;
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
            if (mode == 0 && GAME_GLOBAL(gSbc2SceneMarkers)[character] < 3) {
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
                for (j = 0; j < GAME_GLOBAL(gSbc2RouteTransitionCount); j++) {
                    link = &links[j];
                    if (next == link->node) {
                        next = link->alternate;
                        if (next < 0 || progress->course_flag == 0) {
                            next = link->next;
                        }
                        break;
                    }
                }
                if (j >= GAME_GLOBAL(gSbc2RouteTransitionCount)) next++;
                if (progress->course_value <= next) {
                    if (progress->unknown_66 <= 0) {
                        progress->unknown_66 = GAME_GLOBAL(gSbc2RunTimer);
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
    if (GAME_GLOBAL(gSbc2Riders)[0].option < 0) {
        Sbc2AdvanceNearbyRacers();
    } else {
        Sbc2AssignNearbyRacers();
    }
}

// FUNCTION: SBC2.BIN:0x8006094C
void Sbc2AssignNearbyRacers(void)
{
    GAME_FRAME(0x8006094C, 6)
    GAME_RANK_FRAME
    int positions[8];
    GAME_RANK_LOCAL(positions, 0)
    int remaining[8];
    GAME_RANK_LOCAL(remaining, 32)
    int current[4];
    GAME_RANK_LOCAL(current, 64)
    int order[8];
    GAME_RANK_LOCAL(order, 80)
    SbcRenderProgress * GAME_PTR selected[2];
    GAME_RANK_LOCAL(selected, 112)
    int selected_index[2];
    GAME_RANK_LOCAL(selected_index, 120)
    int i, j, k, minimum;
    int offset;
    SbcRenderPlayer *player;
    SbcRenderProgress *record;
    SbcRenderProgress *primary;
    SbcRenderProgress *swap;

    primary = GAME_LOAD(((SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->progress);
    for (j = 0; j < 8; j++) {
        k = 0;
        offset = j * sizeof(BpRider);
        GAME_VAR(positions)[j] = *GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].variant + offset));
        GAME_VAR(remaining)[j] = GAME_VAR(positions)[j];
        do {
            if (GAME_LOAD(((SbcRenderPlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[k]))->progress) ==
                (SbcRenderProgress *)&((BpRider *)&GAME_GLOBAL(gSbc2Riders)[0].active)[j]) {
                GAME_VAR(current)[k] = j;
            }
            k++;
        } while (k < 3);
    }

    /* Repeatedly pick the lowest remaining position. */
    for (j = 0; j < 8; j++) {
        minimum = 0x100;
        k = -1;
        for (i = 0; i < 8; i++) {
            if (GAME_VAR(remaining)[i] < minimum) {
                minimum = GAME_VAR(remaining)[i];
                k = i;
            }
        }
        GAME_VAR(order)[j] = k;
        GAME_VAR(remaining)[k] = 0x1000;
    }

    /* Start one place before the first rider with a nonnegative status. */
    for (i = 0; i < 8; i++) {
        offset = GAME_VAR(order)[i] * sizeof(BpRider);
        if (*GAME_LOAD((short *)((int)&GAME_GLOBAL(gSbc2Riders)[0].option + offset)) >= 0) {
            j = 0;
            if (i > 0) i--;
            for (k = 0; k < 3; k++) {
                record = (SbcRenderProgress *)&((BpRider *)&GAME_GLOBAL(gSbc2Riders)[0].active)[GAME_VAR(order)[i]];
                if (record != primary) {
                    GAME_VAR(selected)[j] = record;
                    GAME_VAR(selected_index)[j] = GAME_VAR(order)[i];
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
        player = GAME_LOAD(GAME_GLOBAL(gSbc2NearbyRacers)[j - 1]);
        for (i = 0; i < 2; i++) {
            if (GAME_LOAD(GAME_VAR(selected)[i]) == GAME_LOAD(player->progress)) {
                if (j != i + 1) {
                    k = GAME_VAR(selected_index)[i];
                    GAME_VAR(selected_index)[i] = GAME_VAR(selected_index)[(i + 1) % 2];
                    GAME_VAR(selected_index)[(i + 1) % 2] = k;
                    swap = GAME_LOAD(GAME_VAR(selected)[i]);
                    GAME_VAR(selected)[i] = GAME_LOAD(GAME_VAR(selected)[(i + 1) % 2]);
                    GAME_VAR(selected)[(i + 1) % 2] = swap;
                }
                break;
            }
        }
    }

    for (i = 1; i < 3; i++) {
        if (GAME_VAR(selected_index)[i - 1] >= 0) {
            if (GAME_LOAD(GAME_VAR(selected)[i - 1]) != GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2NearbyRacers)[i - 1])->progress)) {
                Sbc2InitializeRiderState(GAME_LOAD(GAME_GLOBAL(gSbc2NearbyRacers)[i - 1]), (SbcRouteProgress *)GAME_LOAD(GAME_VAR(selected)[i - 1]), -1, 0);
            }
        }
    }
}

// FUNCTION: SBC2.BIN:0x80060C58
void Sbc2AdvanceNearbyRacers(void)
{
    GAME_FRAME(0x80060C58, 1)
    unsigned int others[2];
    GAME_LOCAL(others, 0)
    int i;
    SbcInitPlayer * GAME_PTR *current;
    SbcInitPlayer * GAME_PTR *players;
    unsigned int *buffer;
    unsigned int index;
    int j;
    unsigned int *out;
    SbcInitPlayer * GAME_PTR *scan;
    SbcRenderPlayer *player;
    int elapsed;

    i = 0;
    players = GAME_GLOBAL(gSbc2Players);
    buffer = GAME_VAR(others);
    current = players;
    do {
        if (i != 0) {
            scan = players;
            j = 0;
            out = buffer;
            do {
                player = (SbcRenderPlayer *)GAME_LOAD(*scan);
                if (j == i) {
                    index = ((BpRider *)GAME_LOAD(player->progress))->character;
                } else {
                    *out = ((BpRider *)GAME_LOAD(player->progress))->character;
                    out++;
                }
                j++;
                scan++;
            } while (j < 3);
            player = (SbcRenderPlayer *)GAME_LOAD(*current);
            elapsed = GAME_LOAD(player->progress)->limit;
            j = 0;
            if (elapsed >= 0) {
                j = GAME_GLOBAL(gSbc2RunTimer) - elapsed;
            }
            j = j < 31;
            if (!j || GAME_GLOBAL(gSbc2SceneMarkers)[index] > 2) {
                Sbc2AdvanceNearbyRacer(player, GAME_VAR(others)[0], GAME_VAR(others)[1], -(j ^ 1));
            }
        }
        i++;
        current++;
    } while (i < 3);
}

// FUNCTION: SBC2.BIN:0x80065B54
void Sbc2InitializePlayerMotion(SbcInitPlayer *init, void *view_data, int reverse,
                   int limit, int side, int load_mode)
{
    GAME_FRAME(0x80065B54, 2)
    Sbc2PlayerSetup *player;
    SbcRenderState *view;
    SbcCameraSetup *camera;
    BpStartMotion *motion;
    int i;
    int course;
    BpStartOffsets x_offsets;
    GAME_LOCAL(x_offsets, 0)
    BpStartOffsets z_offsets;
    GAME_LOCAL(z_offsets, 1)
    int column;
    int x;
    short z;

    PSYQ(GsInitCoordinate2)(0, &((Sbc2PlayerSetup *)init)->coordinate);
    player = (Sbc2PlayerSetup *)init;
    PSYQ(GsInitCoordinate2)(&player->coordinate, &player->secondary_coordinate);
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

    course = GAME_LOAD(GAME_GLOBAL(gSbc2Selection))->selection;
    GAME_VAR(x_offsets) = GAME_GLOBAL(gSbc2StartOffsetsX);
    GAME_VAR(z_offsets) = GAME_GLOBAL(gSbc2StartOffsetsZ);
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;
    x = GAME_VAR(x_offsets).course[course][column];
    z = GAME_VAR(z_offsets).course[course][column];
    if (GAME_GLOBAL(gSbc2CourseEffectIndex) == -1)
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
    GAME_GLOBAL(gSbc2CameraClipParameter) = 0;
    PSYQ(GsInitCoordinate2)(0, &camera->coordinate);
    Sbc2SetCameraState((SbcRenderPlayer *)player, 0);
    PSYQ(GsSetRefView2)(&camera->view);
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
    player->surface_a = GAME_GLOBAL(gSbc2FirstCourseTrigger);
    player->surface_b = GAME_GLOBAL(gSbc2SecondCourseTrigger);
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
    player->hud.data = GAME_GLOBAL(gSbc2PlayerHudObjects);
    PSYQ(GsInitCoordinate2)(0, &GAME_GLOBAL(gSbc2PlayerModelCoordinate));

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
    player->moves[0].masks[0] = GAME_GLOBAL(gSbc2L1Mask);
    player->moves[1].timeout = 15;
    player->moves[1].step_count = 2;
    player->moves[1].id = 24;
    player->moves[1].masks[0] = GAME_GLOBAL(gSbc2L1Mask);
    player->moves[1].masks[1] = GAME_GLOBAL(gSbc2L2Mask);
    player->moves[2].timeout = 15;
    player->moves[2].step_count = 2;
    player->moves[2].id = 25;
    player->moves[2].masks[0] = GAME_GLOBAL(gSbc2UpMask);
    player->moves[2].masks[1] = GAME_GLOBAL(gSbc2R1Mask);
    player->moves[3].timeout = 15;
    player->moves[3].step_count = 2;
    player->moves[3].id = 26;
    player->moves[3].masks[0] = GAME_GLOBAL(gSbc2UpMask);
    player->moves[3].masks[1] = GAME_GLOBAL(gSbc2R2Mask);
    player->moves[4].timeout = 15;
    player->moves[4].step_count = 2;
    player->moves[4].id = 28;
    player->moves[4].masks[0] = GAME_GLOBAL(gSbc2DownMask);
    player->moves[4].masks[1] = GAME_GLOBAL(gSbc2R1Mask);
    player->moves[5].timeout = 15;
    player->moves[5].step_count = 2;
    player->moves[5].id = 29;
    player->moves[5].masks[0] = GAME_GLOBAL(gSbc2DownMask);
    player->moves[5].masks[1] = GAME_GLOBAL(gSbc2R2Mask);
    player->moves[6].timeout = 15;
    player->moves[6].step_count = 2;
    player->moves[6].id = 27;
    player->moves[6].masks[0] = GAME_GLOBAL(gSbc2DownMask);
    player->moves[6].masks[1] = GAME_GLOBAL(gSbc2L2Mask);
    player->moves[7].timeout = 15;
    player->moves[7].step_count = 3;
    player->moves[7].id = 30;
    player->moves[7].masks[0] = GAME_GLOBAL(gSbc2UpMask);
    player->moves[7].masks[1] = GAME_GLOBAL(gSbc2R1Mask);
    player->moves[7].masks[2] = GAME_GLOBAL(gSbc2L2Mask);
    player->moves[8].timeout = 15;
    player->moves[8].step_count = 3;
    player->moves[8].id = 31;
    player->moves[8].masks[0] = GAME_GLOBAL(gSbc2UpMask);
    player->moves[8].masks[1] = GAME_GLOBAL(gSbc2R2Mask);
    player->moves[8].masks[2] = GAME_GLOBAL(gSbc2L2Mask);
    player->moves[9].timeout = 15;
    player->moves[9].step_count = 3;
    player->moves[9].id = 32;
    player->moves[9].masks[0] = GAME_GLOBAL(gSbc2DownMask);
    player->moves[9].masks[1] = GAME_GLOBAL(gSbc2R1Mask);
    player->moves[9].masks[2] = GAME_GLOBAL(gSbc2L1Mask);
    player->moves[10].timeout = 15;
    player->moves[10].step_count = 3;
    player->moves[10].id = 33;
    player->moves[10].masks[0] = GAME_GLOBAL(gSbc2DownMask);
    player->moves[10].masks[1] = GAME_GLOBAL(gSbc2R1Mask);
    player->moves[10].masks[2] = GAME_GLOBAL(gSbc2L2Mask);
    player->moves[11].timeout = 15;
    player->moves[11].step_count = 3;
    player->moves[11].id = 34;
    player->moves[11].masks[0] = GAME_GLOBAL(gSbc2UpMask);
    player->moves[11].masks[1] = GAME_GLOBAL(gSbc2UpMask);
    player->moves[11].masks[2] = GAME_GLOBAL(gSbc2R1Mask);
    player->moves[12].timeout = 15;
    player->moves[12].step_count = 3;
    player->moves[12].id = 35;
    player->moves[12].masks[0] = GAME_GLOBAL(gSbc2DownMask);
    player->moves[12].masks[1] = GAME_GLOBAL(gSbc2DownMask);
    player->moves[12].masks[2] = GAME_GLOBAL(gSbc2R2Mask);

    player->profile = GAME_GLOBAL(gSbc2RiderProfiles);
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
int Sbc2ResolveSurfaceContact(Sbc2CoursePlayer *player, int status)
{
    GAME_FRAME(0x8006DF3C, 6)
    VECTOR acceleration, velocity, adjusted, scaled;
    VECTOR start, end;
    GAME_LOCAL(start, 0)
    GAME_LOCAL(end, 1)
    SVECTOR step, actual, movement, axis;
    GAME_LOCAL(movement, 2)
    GAME_LOCAL(axis, 3)
    VECTOR from, to;
    GAME_LOCAL(from, 4)
    GAME_LOCAL(to, 5)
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
    GAME_VAR(start) = *(VECTOR *)&previous->x;
    result = 0;
    contact = 0;
    previousHeight = previous->height;
    kind = current->kind;
    mode = current->mode;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    if (!previous->word_18) {
        previousHeight = Sbc2QuerySurfaceHeight(&GAME_VAR(start), previous->surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    GAME_VAR(movement) = step;
    scaled.vx = step.vx << 4;
    scaled.vy = step.vy << 4;
    scaled.vz = step.vz << 4;
    GAME_VAR(end).vx = GAME_VAR(start).vx + GAME_VAR(movement).vx;
    GAME_VAR(end).vy = GAME_VAR(start).vy + GAME_VAR(movement).vy;
    GAME_VAR(end).vz = GAME_VAR(start).vz + GAME_VAR(movement).vz;

    height = Sbc2FindConnectedSurface(&GAME_VAR(end), previous->surface, current, 0);
    check = -1;
    if (current->surface < 0) {
        Sbc2CheckEntryCollision(player, &GAME_VAR(start), &GAME_VAR(end), previous->surface, 0);
        *current = *previous;
        check = 0;
    }
    if (check != -1)
        goto done;

    if (height < GAME_VAR(end).vy) {
        contact = -1;
        current->y += (height - GAME_VAR(end).vy) / 4;
        Sbc2GetSurfacePosition(current, &GAME_VAR(end));
        height = Sbc2FindConnectedSurface(&GAME_VAR(end), current->surface, current, 0);
        if (current->surface < 0) {
            height = previousHeight;
            if (height >= GAME_VAR(end).vy)
                height = GAME_VAR(end).vy;
            GAME_VAR(end) = GAME_VAR(start);
            *current = *previous;
        }
        GAME_VAR(end).vy = height;
        current->y = height;
        if (height < GAME_VAR(start).vy) {
            /* Compare the requested and actual directions using their dot product. */
            check = GAME_VAR(movement).vx * (GAME_VAR(end).vx - GAME_VAR(start).vx);
            check += GAME_VAR(movement).vy * (GAME_VAR(end).vy - GAME_VAR(start).vy);
            check += GAME_VAR(movement).vz * (GAME_VAR(end).vz - GAME_VAR(start).vz);
            sum = GAME_VAR(movement).vx * GAME_VAR(movement).vx;
            sum += GAME_VAR(movement).vy * GAME_VAR(movement).vy;
            length = PSYQ(SquareRoot0)(sum + GAME_VAR(movement).vz * GAME_VAR(movement).vz);
            value = GAME_VAR(end).vx - GAME_VAR(start).vx;
            sum = value * value;
            value = GAME_VAR(end).vy - GAME_VAR(start).vy;
            sum += value * value;
            value = GAME_VAR(end).vz - GAME_VAR(start).vz;
            length *= PSYQ(SquareRoot0)(sum + value * value);
            length = (length >> 6) * (PSYQ(rcos)(0x2AA) >> 6);
            if (check < length) {
                contact = -2;
                GAME_VAR(axis).vx = -previous->normal[2];
                GAME_VAR(axis).vy = 0;
                GAME_VAR(axis).vz = previous->normal[0];
                Sbc2ApplyImpactResponse(player, &GAME_VAR(movement), &GAME_VAR(axis), 2);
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
            saved = GAME_LOAD(player->location.entry);
            player->location.entry = (BpRenderEntry *)&GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface];
            for (i = 0; i < 1; i++) {
                GAME_VAR(from) = *a;
                GAME_VAR(from).vx += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vx;
                GAME_VAR(from).vz += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vy;
                GAME_VAR(to) = *b;
                GAME_VAR(to).vx += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vx;
                GAME_VAR(to).vz += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vy;
                hit = ((int (*)(Sbc2CoursePlayer *, VECTOR *, VECTOR *, int))Sbc2CheckBarrierImpact)(
                    player, &GAME_VAR(from), &GAME_VAR(to), height);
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
            saved = GAME_LOAD(player->location.entry);
            player->location.entry = (BpRenderEntry *)&GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[surface];
            for (i = 0; i < 1; i++) {
                GAME_VAR(from) = *a;
                GAME_VAR(from).vx += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vx;
                GAME_VAR(from).vz += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vy;
                GAME_VAR(to) = *b;
                GAME_VAR(to).vx += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vx;
                GAME_VAR(to).vz += GAME_GLOBAL(gSbc2CollisionProbeOffsets)[i].vy;
                hit = ((int (*)(Sbc2CoursePlayer *, VECTOR *, VECTOR *, int))Sbc2CheckBarrierImpact)(
                    player, &GAME_VAR(from), &GAME_VAR(to), height);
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
        int gap = height - GAME_VAR(end).vy;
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
        GAME_VAR(end).vy = query->y;
        if (height < GAME_VAR(end).vy)
            GAME_VAR(end).vy = height;
    } else {
        int limit = 100;
        int gap = height - GAME_VAR(end).vy;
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
        GAME_VAR(end).vy = current->y;
    }

    actual.vx = GAME_VAR(end).vx - GAME_VAR(start).vx;
    value = GAME_VAR(start).vy;
    actual.vy = GAME_VAR(end).vy - value;
    actual.vz = GAME_VAR(end).vz - GAME_VAR(start).vz;
    adjusted.vx = actual.vx == step.vx ? velocity.vx : actual.vx * 480;
    adjusted.vy = actual.vy == step.vy ? velocity.vy : actual.vy * 480;
    adjusted.vz = actual.vz == step.vz ? velocity.vz : actual.vz * 480;
    {
        int speed;

        /* Rescale the adjusted velocity by the old and new horizontal speeds. */
        value = velocity.vx >> 6;
        sum = value * value;
        value = velocity.vz >> 6;
        check = PSYQ(SquareRoot12)(sum + value * value);
        value = adjusted.vx >> 6;
        sum = value * value;
        value = adjusted.vz >> 6;
        length = PSYQ(SquareRoot12)(sum + value * value);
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
    current->y = GAME_VAR(end).vy;
    Sbc2CheckCourseCrossings(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->current.surface = current->surface;
        player->location.entry = (BpRenderEntry *)&GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries))[current->surface];
        player->location.related[0] = GAME_LOAD(player->location.entry)->related[0];
        player->location.related[1] = GAME_LOAD(player->location.entry)->related[1];
        player->location.related[2] = GAME_LOAD(player->location.entry)->related[2];
        player->location.x = ((int *)GAME_LOAD(player->location.entry))[0];
        player->location.y = ((int *)GAME_LOAD(player->location.entry))[1];
        player->location.z = ((int *)GAME_LOAD(player->location.entry))[2];
        Sbc2CheckCourseCrossings(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: SBC2.BIN:0x8005F940
void Sbc2CheckPlayerCollisions(void)
{
    GAME_FRAME(0x8005F940, 1)
    SbcCollisionWork work;
    GAME_LOCAL(work, 0)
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

    limit = ((volatile Sbc2PlayerReset *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[0]))->word_4908;
    i = 2;
    height = limit;
    for (; i >= 0; i--)
        GAME_VAR(work).partners[i] = unmatched;

    /* Find the first unpaired rider within reach of each movement segment. */
    i = 0;
    do {
        j = 0;
        player = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[i]);
        position = (VECTOR *)&player->surfaces[1].x;
        previous = (VECTOR *)&player->surfaces[2].x;
        do {
            if (i != j && GAME_VAR(work).partners[j] < 0) {
                other = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[j]);
                distance = position->vy - other->surfaces[1].y;
                if (distance < 0)
                    distance = -distance;
                if (distance < height &&
                    Sbc2MeasureSegmentOffset((Sbc2CoursePlayer *)player, previous, position,
                                  (VECTOR *)&other->surfaces[1].x, 60)) {
                    GAME_VAR(work).partners[i] = j;
                    GAME_VAR(work).partners[j] = i;
                    break;
                }
            }
            j++;
        } while (j < 3);
        i++;
    } while (i < 3);

    i = 0;
    do {
        j = GAME_VAR(work).partners[i];
        if (j >= 0) {
            checked = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[i]);
            if (GAME_LOAD(checked->progress)->status < 0) {
                player = checked;
                other = (Sbc2RacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc2Players)[j]);
                GAME_VAR(work).first.vx = player->surfaces[1].x - player->surfaces[2].x;
                GAME_VAR(work).first.vy = player->surfaces[1].y - player->surfaces[2].y;
                GAME_VAR(work).first.vz = player->surfaces[1].z - player->surfaces[2].z;
                GAME_VAR(work).second.vx = other->surfaces[1].x - other->surfaces[2].x;
                GAME_VAR(work).second.vy = other->surfaces[1].y - other->surfaces[2].y;
                GAME_VAR(work).second.vz = other->surfaces[1].z - other->surfaces[2].z;

                distance = PSYQ(ratan2)(GAME_VAR(work).first.vx, GAME_VAR(work).first.vz);
                angle = PSYQ(ratan2)(GAME_VAR(work).second.vx, GAME_VAR(work).second.vz);
                angle = (int)((unsigned int)(distance - angle) << 20) >> 20;
                if (angle > 0) {
                    GAME_VAR(work).second.vx = -GAME_VAR(work).second.vx;
                    GAME_VAR(work).second.vy = -GAME_VAR(work).second.vy;
                    GAME_VAR(work).second.vz = -GAME_VAR(work).second.vz;
                }
                if (angle < 0)
                    angle = -angle;
                /* Fold the relative heading into a 0 to 90 degree impact angle. */
                if (angle <= 1024)
                    degrees = angle * 90 / 1024;
                else
                    degrees = (2048 - angle) * 90 / 1024;

                scale = GAME_LOAD(((Sbc2SpeedPlayer *)player)->scale);
                angle = degrees + ((SbcCollisionTuning *)scale)->angle;
                angle = angle < 0 ? 0 : angle;
                clamped = angle > 90 ? 90 : angle;

                GAME_GLOBAL(gSbc2PlayerHeading) = clamped;
                Sbc2ApplyImpactResponse((Sbc2CoursePlayer *)player, &GAME_VAR(work).first, &GAME_VAR(work).second, 70);
                GAME_GLOBAL(gSbc2PlayerHeading) = 0;

                angle = PSYQ(ratan2)(player->velocity.vx, player->velocity.vz);
                if (player->reverse == 0)
                    angle = (int)((unsigned int)(angle - 2048) << 20) >> 20;
                player->heading = angle;
            }
        }
        i++;
    } while (i < 3);
}

// FUNCTION: SBC2.BIN:0x8006490C
int Sbc2PrepareCourseResources(FileLoadState *files, SbcSelectionState *settings)
{
    GAME_FRAME(0x8006490C, 1)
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
    GAME_LOCAL(rect, 0)
    int flip_first = -(GAME_GLOBAL(gCourseFileVariants)[rider] != 0);
    int flip_second = -(GAME_GLOBAL(gCourseFileVariants)[riders[1].values[0]] != 0);
    void * GAME_PTR *assets;

    assets = (void * GAME_PTR *)GAME_LOAD(((PlayerAssetLoadState *)files)->player_variants[0]);
    i = rider * 32;
    UploadPackedTextureAt(assets, rider_clut.vx, rider_clut.vy + rider * 2,
                  rider_image.vx + i, rider_image.vy);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(((PlayerAssetLoadState *)files)->player_variants[0]));
    ((PlayerAssetLoadState *)files)->player_variants[0] = 0;
    assets = (void * GAME_PTR *)GAME_LOAD(((PlayerAssetLoadState *)files)->player_variants[1]);
    UploadPackedTexture(assets);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(((PlayerAssetLoadState *)files)->player_variants[1]));
    ((PlayerAssetLoadState *)files)->player_variants[1] = 0;

    assets = (void * GAME_PTR *)GAME_LOAD(((PlayerAssetLoadState *)files)->common_data);
    Sbc2RelocateRelativeTable(assets);
    UploadTimAt(GAME_LOAD(assets[board]), board_clut.vx, board_clut.vy, board_image.vx, board_image.vy);
    PSYQ(DrawSync)(0);
    for (offset = 0, i = 0; i < 8; i++, offset += 0xA8) {
        if (i != rider)
            Sbc2UploadRiderTexture(i, ((SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc2RunSettings)) + offset))->record.count,
                          assets, flip_first);
    }
    FreeHeapBlock(GAME_LOAD(((PlayerAssetLoadState *)files)->common_data));
    ((PlayerAssetLoadState *)files)->common_data = 0;
    if (riders[0].values[4] == 23) {
        GAME_VAR(rect).x = board_clut.vx;
        GAME_VAR(rect).y = board_clut.vy;
        GAME_VAR(rect).w = 256;
        GAME_VAR(rect).h = 1;
        PSYQ(LoadImage)(&GAME_VAR(rect), GAME_LOAD((u_long *)0x801F1E00));
        GAME_VAR(rect).x = board_image.vx;
        GAME_VAR(rect).y = board_image.vy;
        GAME_VAR(rect).w = 64;
        GAME_VAR(rect).h = 64;
        PSYQ(LoadImage)(&GAME_VAR(rect), GAME_LOAD((u_long *)0x801F2000));
    }
    Sbc2FlipRiderTextures(flip_first, flip_second);

    GAME_GLOBAL(gSbc2RiderModels) = (GameULong * GAME_PTR *)GAME_LOAD(((PlayerAssetLoadState *)files)->player_data[0]);
    Sbc2RelocateRelativeTable(GAME_LOAD(GAME_GLOBAL(gSbc2RiderModels)));
    GAME_GLOBAL(gSbc2CourseArchive) = (BpAnimationHeader * GAME_PTR *)GAME_LOAD(((PlayerAssetLoadState *)files)->player_data[1]);
    Sbc2RelocateRelativeTable(GAME_LOAD(GAME_GLOBAL(gSbc2CourseArchive)));
    GAME_GLOBAL(gSbc2AnimationSource) = 0;
    GAME_GLOBAL(gSbc2RiderAnimations) = GAME_LOAD(GAME_GLOBAL(gSbc2CourseArchive));
    if (GAME_LOAD(GAME_GLOBAL(gSbc2RiderAnimations)) != 0) {
        count = ((BpRelativeTableHeader *)GAME_LOAD(GAME_GLOBAL(gSbc2RiderAnimations)))->count;
        for (i = 1; i <= count; i++)
            Sbc2RelocatePointerTable(&GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2RiderAnimations))[i])->flags);
    }

    GAME_GLOBAL(gSbc2SceneResources) = (Sbc2CourseResources *)GAME_LOAD(((PlayerAssetLoadState *)files)->course_data);
    Sbc2RelocateRelativeTable(GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources)));
    GAME_GLOBAL(gSbc2SceneModel) = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources))->base.model);
    GAME_GLOBAL(gSbc2SceneCounts) = (Sbc2SceneCountView *)GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources))->base.coordinates);
    GAME_GLOBAL(gSbc2CourseGeometry) = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources))->base.data);
    Sbc2BindCourseGeometry(GAME_LOAD(GAME_GLOBAL(gSbc2SceneCounts))->unknown_00, GAME_LOAD(GAME_GLOBAL(gSbc2CourseGeometry)));

    GAME_GLOBAL(gSbc2PlayerHudModel) = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources))->hud_model);
    PSYQ(GsMapModelingData)((u_long *)&GAME_LOAD(GAME_GLOBAL(gSbc2PlayerHudModel))->unknown_04);
    PSYQ(GsLinkObject4)((u_long)(GAME_LOAD(GAME_GLOBAL(gSbc2PlayerHudModel)) + 1), GAME_GLOBAL(gSbc2PlayerHudObjects), 0);
    {
        Sbc2CourseResources *course;

        do {
            course = GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources));
            GAME_GLOBAL(gSbc2PlayerHudObjects)[0].coord2 = &GAME_GLOBAL(gSbc2PlayerModelCoordinate);
            GAME_GLOBAL(gSbc2PlayerHudObjects)->attribute = 0;
        } while (0);
        GAME_GLOBAL(gSbc2CourseObjectModel) = GAME_LOAD(course->model_14);
    }
    PSYQ(GsMapModelingData)((u_long *)&GAME_LOAD(GAME_GLOBAL(gSbc2CourseObjectModel))->unknown_04);
    switch (selection) {
    case 3:
    case 4:
        GAME_GLOBAL(gSbc2CourseEffectModel) = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources))->extra.model);
        GAME_GLOBAL(gSbc2CourseTextureData) = 0;
        break;
    /* Sbc2CycleTextureFrames takes the frame table's address as an int. */
    case 9:
        GAME_GLOBAL(gSbc2CourseTextureData) = (int)GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources))->extra.frames);
        GAME_GLOBAL(gSbc2CourseEffectModel) = 0;
        break;
    case 13:
        GAME_GLOBAL(gSbc2CourseTextureData) = (int)GAME_LOAD(((Sbc2Course13Resources *)GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources)))->frames);
        GAME_GLOBAL(gSbc2CourseEffectModel) = 0;
        break;
    default:
        GAME_GLOBAL(gSbc2CourseEffectModel) = 0;
        GAME_GLOBAL(gSbc2CourseTextureData) = 0;
        break;
    }
    if (GAME_LOAD(GAME_GLOBAL(gSbc2CourseEffectModel)) != 0)
        PSYQ(GsMapModelingData)((u_long *)&GAME_LOAD(GAME_GLOBAL(gSbc2CourseEffectModel))->unknown_04);
    Sbc2InitializePathRows((BpPathRow *)GAME_LOAD(((PlayerAssetLoadState *)files)->variant_data));
    return Sbc2AllocateSceneObjects();
}

// FUNCTION: SBC2.BIN:0x8007EFB8
unsigned int Sbc2GenerateRacerInput(int player, int surface, int x, int z, int rider_mode,
                           int direction, int speed, int max_speed, int surface_mode,
                           int unused_flag, int turn, int reverse)
{
    GAME_FRAME(0x8007EFB8, 2)
    short angles[2];
    GAME_LOCAL(angles, 0)
    short node = surface;
    short heading = direction;
    short airborne = surface_mode;
    Sbc2SteeringChances chances = GAME_GLOBAL(gSbc2SteeringChances);
    GAME_COPY(chances, 1)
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
        previous_angle = Sbc2CalculateHeading(GAME_GLOBAL(gSbc2PreviousPathX)[player], GAME_GLOBAL(gSbc2PreviousPathZ)[player], x, z);
    } else {
        previous_angle = Sbc2CalculateHeading(GAME_GLOBAL(gSbc2PreviousPathX)[player], GAME_GLOBAL(gSbc2PreviousPathZ)[player], x, z);
    }
    GAME_GLOBAL(gSbc2PreviousPathX)[player] = x;
    GAME_GLOBAL(gSbc2PreviousPathZ)[player] = z;
    if (airborne != 0) {
        return 0;
    }

    /* Keep the random decision until the turn input changes. */
    if (GAME_GLOBAL(gSbc2PreviousTurnDirections)[player] == turn) {
        if (GAME_GLOBAL(gSbc2TurnOverrideFlags)[player] != 0) {
            if (turn < 0) return 0x2000;
            if (turn > 0) return 0x8000;
        }
    } else {
        GAME_GLOBAL(gSbc2PreviousTurnDirections)[player] = turn;
        if (PSYQ(rand)() % 100 < GAME_VAR(chances).values[player]) {
            GAME_GLOBAL(gSbc2TurnOverrideFlags)[player] = 1;
        } else {
            GAME_GLOBAL(gSbc2TurnOverrideFlags)[player] = 0;
        }
    }

    path = (Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows));
    offset_x = path[node].offset_x[player];
    if (offset_x != 0 || path[node].offset_z[player] != 0) {
        if (mirrored != 0) {
            target_x = -path[node].x[player] - offset_x;
        } else {
            target_x = path[node].x[player] + offset_x;
        }
        delta = x - target_x;
        dz = z - (((Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows)))[node].z[player] +
                  ((Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows)))[node].offset_z[player]);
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

    path_flags = ((Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows)))[node].flags[player];
    if (path_flags & 1) {
        flags |= 0x1000;
    } else if (path_flags & 2) {
        flags |= 0x4000;
    }
    motion_error = __builtin_abs(heading - previous_angle);
    if (motion_error > 0x300) flags |= 0x80;

    if (mirrored != 0) {
        Sbc2SteeringPathRow *current = (Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows));
        Sbc2SteeringPathRow *rows;
        short next;

        GAME_VAR(angles)[0] = Sbc2CalculateHeading(x, z, -current[node].x[player], current[node].z[player]);
        rows = (Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows));
        next = rows[node].next[player];
        GAME_VAR(angles)[1] = Sbc2CalculateHeading(x, z, -rows[next].x[player], rows[next].z[player]);
    } else {
        Sbc2SteeringPathRow *current = (Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows));
        Sbc2SteeringPathRow *rows;
        short next;

        GAME_VAR(angles)[0] = Sbc2CalculateHeading(x, z, current[node].x[player], current[node].z[player]);
        rows = (Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows));
        next = rows[node].next[player];
        GAME_VAR(angles)[1] = Sbc2CalculateHeading(x, z, rows[next].x[player], rows[next].z[player]);
    }

    difference = __builtin_abs(GAME_VAR(angles)[0] - heading);
    if (difference > 0x600) {
        delta = __builtin_abs(GAME_VAR(angles)[1] - heading);
        error = delta;
    } else {
        second_error = GAME_VAR(angles)[1] - heading;
        if (second_error < 0) second_error = -second_error;
        error = (difference + second_error) / 2;
    }

    /* Choose the turn direction across the signed angle wrap. */
    if (GAME_VAR(angles)[1] > 0) {
        if (heading > 0) {
            if (heading < GAME_VAR(angles)[1]) steering = 0x2000;
            else steering = 0x8000;
        } else {
            if (error > 0x800) steering = 0x8000;
            else steering = 0x2000;
        }
    } else {
        if (heading < 0) {
            if (heading < GAME_VAR(angles)[1]) steering = 0x2000;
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

    percent = ((Sbc2SteeringPathRow *)GAME_LOAD(GAME_GLOBAL(gSbc2PathRows)))[node].percent[player];
    if (percent != 100 && max_speed / 100 * percent < speed) {
        flags |= 0x80;
    }
    if (flags & 0x80) {
        if (!(flags & 0xA000)) flags &= 0xFF7F;
    }
    return flags;
}

// FUNCTION: SBC2.BIN:0x8007572C
int Sbc2SavePlaybackRecord(SbcRenderPlayer *player)
{
    GAME_FRAME(0x8007572C, 0)
    *GAME_LOAD(GAME_GLOBAL(gSbc2OverlayData)) = ((Sbc2RunPlayer *)player)->record;
    return sizeof(BpRunRecord);
}

// FUNCTION: SBC2.BIN:0x8007577C
unsigned int Sbc2RestorePlaybackRecord(Sbc2RunPlayer *player)
{
    GAME_FRAME(0x8007577C, 0)
    player->record = *GAME_LOAD(GAME_GLOBAL(gSbc2OverlayData));
    return sizeof(player->record);
}

// FUNCTION: SBC2.BIN:0x80081D98
void Sbc2BuildResultRankings(int *time_order, int *point_order, volatile int *data, int player)
{
    GAME_FRAME(0x80081D98, 1)
    int scratch[2][8];
    GAME_LOCAL(scratch, 0)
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
        if (record->time > 0) GAME_VAR(scratch)[1][i] = record->time;
        else GAME_VAR(scratch)[1][i] = 999998;
        GAME_VAR(scratch)[0][i] = 1;
    }

    previous = -1;
    rank = 0;
    do {
        best = 999999;
        i = 0;
        do {
            if (GAME_VAR(scratch)[0][i] && GAME_VAR(scratch)[1][i] < best) {
                best = GAME_VAR(scratch)[1][i];
                selected = i;
            }
            i++;
        } while (i < 8);
        time_order[selected] = rank;
        GAME_VAR(scratch)[0][selected] = 0;
        if (best < 999998) {
            if (rank > 0 && GAME_VAR(scratch)[1][selected] == GAME_VAR(scratch)[1][previous])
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
        GAME_VAR(scratch)[1][offset] = 0;
        i = 0;
        if (*(int *)data >= 0) {
            do {
                if (record->places[i] >= 0)
                    GAME_VAR(scratch)[1][offset] += GAME_GLOBAL(gRankingPoints)[record->places[i]];
                i++;
            } while (i <= *(int *)data);
        }
        GAME_VAR(scratch)[0][offset] = 1;
    }

    previous = -1;
    rank = 0;
    do {
        best = -1;
        i = 0;
        do {
            if (GAME_VAR(scratch)[0][i] && best < GAME_VAR(scratch)[1][i]) {
                best = GAME_VAR(scratch)[1][i];
                selected = i;
            }
            i++;
        } while (i < 8);
        point_order[selected] = rank;
        GAME_VAR(scratch)[0][selected] = 0;
        if (rank > 0 && GAME_VAR(scratch)[1][selected] == GAME_VAR(scratch)[1][previous])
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
int Sbc2RunResultScreen(int mode, volatile int *selection, int player, int position,
                    void *time_order, void *point_order)
{
    GAME_FRAME(0x800820B8, 3)
    RenderBuffer buffers[2];
    GAME_LOCAL(buffers, 0)
    u_long tables[2][3];
    GAME_LOCAL(tables, 1)
    Sbc2ResultScreenState state;
    GAME_LOCAL(state, 2)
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
        PSYQ(SpuSetKey)(0, 0x800000);
    } else {
        extra = (short *)&(*(volatile short *)&GAME_GLOBAL(gGameState).options[4]);
        if (*extra == 0 && GAME_GLOBAL(gGameState).options[6] == 0) {
            /* The settings start eight bytes after the extra mode flag. */
            settings = (CardGameSettings *)((char *)extra + 8);
            setting = &settings->values[5];
            if (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5]) == 0)
                setting = &settings->values[4];
            if (*(int *)selection == 2 && *setting < 6) {
                *setting = 6;
                GAME_GLOBAL(gSavePending) = 1;
            }
            if (*(int *)selection == 5 && *setting < 9) {
                *setting = 9;
                GAME_GLOBAL(gSavePending) = 1;
            }
        }
    }
    ResetSoundQueue();
    ResetVoiceQueue();
    GAME_VAR(state).selection = selection;
    GAME_VAR(state).mode = mode;
    GAME_VAR(state).player = player;
    GAME_VAR(state).position = position;
    GAME_VAR(state).unknown_38 = 0;
    GAME_VAR(state).result = -1;
    special = 0;
    if (*(int *)selection == 2 || *(int *)selection == 5)
        special = 1;
    GAME_VAR(state).special = special;
    switch (mode) {
    case 3:
        GAME_VAR(state).timer = 0;
        GAME_VAR(state).timer_reset = 0;
        break;
    case 1:
        GAME_VAR(state).timer = 30;
        GAME_VAR(state).timer_reset = 30;
        rank = ((int *)time_order)[((int *)time_order)[player] + 8];
        if (rank == 0)
            QueueVoiceCommand(0);
        rank = rank < 0 ? 9 : rank + 1;
        /* The caller passes a full word and the command queue stores its low byte. */
        ((int (*)(int))QueueVoiceCommand)(rank);
        break;
    }
    InitializeRenderBuffers(GAME_VAR(buffers), 0x2000);
    buffer = GAME_GLOBAL(gDisplayBuffer);
    *(u_long * GAME_PTR *)GAME_VAR(buffers)[0].unknown_70 = GAME_VAR(tables)[0];
    *(u_long * GAME_PTR *)GAME_VAR(buffers)[1].unknown_70 = GAME_VAR(tables)[1];
    previous = -1;
    while (GAME_VAR(state).mode >= 0) {
        input = ReadController(0, 0);
        old = previous;
        previous = input;
        current = &GAME_VAR(buffers)[buffer];
        buttons = previous ^ (old & previous);
        *(void * GAME_PTR *)current->unknown_78 = GAME_LOAD(current->allocation);
        PSYQ(ClearOTag)(GAME_LOAD(*(u_long * GAME_PTR *)current->unknown_70), 3);
        *(void * GAME_PTR *)current->unknown_78 = Sbc2DrawResultScreen(
            GAME_LOAD(*(u_long * GAME_PTR *)current->unknown_70), GAME_LOAD(*(void * GAME_PTR *)current->unknown_78),
            buttons, &GAME_VAR(state), time_order, point_order, 0, 0);
        ProcessVoiceQueue();
        FlushSoundQueue();
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&current->disp);
        PSYQ(PutDrawEnv)(&current->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(u_long * GAME_PTR *)current->unknown_70));
        buffer = (buffer + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    }
    PSYQ(DrawSync)(0);
    PSYQ(PutDispEnv)(&GAME_VAR(buffers)[buffer].disp);
    GAME_GLOBAL(gDisplayBuffer) = (buffer + 1) % 2;
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[1].allocation));
    StopCdAudio();
    return GAME_VAR(state).result;
}

// FUNCTION: SBC2.BIN:0x800842A0
unsigned char *Sbc2DrawResultRow(GameULong *ot, unsigned char *packet, int x, int y,
    int rank, int alternate_rank, int index, int last_event, Sbc2ResultRow *row,
    int score, int mode, int shift, int shade)
{
    GAME_FRAME(0x800842A0, 12)
    CVECTOR color;
    GAME_LOCAL(color, 0)
    SbcResultTextures textures;
    GAME_LOCAL(textures, 1)
    DisplayTextureSet3 badges;
    GAME_LOCAL(badges, 2)
    SpriteTexture suffix;
    GAME_LOCAL(suffix, 3)
    SpriteTexture remaining;
    GAME_LOCAL(remaining, 4)
    SpriteTexture missing;
    GAME_LOCAL(missing, 5)
    SpriteTexture separator;
    GAME_LOCAL(separator, 6)
    SbcResultLabels labels;
    GAME_LOCAL(labels, 7)
    Sbc2ResultColors colors;
    GAME_LOCAL(colors, 8)
    RECT digits;
    GAME_LOCAL(digits, 9)
    RECT time_digits;
    GAME_LOCAL(time_digits, 10)
    RECT font;
    GAME_LOCAL(font, 11)
    int i;
    unsigned int total;
    unsigned int adjusted;
    int column;
    int position;
    unsigned char brightness;

    GAME_VAR(textures) = GAME_GLOBAL(gSbc2ResultTextures);
    GAME_VAR(badges) = GAME_GLOBAL(gSbc2ResultBadgeTextures);
    GAME_VAR(suffix) = GAME_GLOBAL(gSbc2ResultSuffixTexture);
    GAME_VAR(remaining) = GAME_GLOBAL(gSbc2ResultRemainingTexture);
    GAME_VAR(missing) = GAME_GLOBAL(gSbc2ResultMissingTexture);
    GAME_VAR(separator) = GAME_GLOBAL(gSbc2ResultSeparatorTexture);
    GAME_VAR(labels) = GAME_GLOBAL(gSbc2ResultRowLabels);
    GAME_VAR(colors) = GAME_GLOBAL(gSbc2ResultColors);
    GAME_VAR(digits) = GAME_GLOBAL(gSbc2ResultRowDigitFont);
    GAME_VAR(time_digits) = GAME_GLOBAL(gSbc2ResultRowTimeFont);
    GAME_VAR(font) = GAME_GLOBAL(gSbc2ResultRowFont);

    switch (mode) {
    case 1:
        break;
    case 0:
        if (rank >= 0) {
            GAME_VAR(color) = GAME_VAR(colors).entries[1];
            sbc2_shade_result(&GAME_VAR(color), shade);
            packet = DrawNumber(ot, packet, &GAME_VAR(digits), 0x733e, x + 28, y, rank + 1, &GAME_VAR(color));
        } else {
            packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
                ot, (SPRT *)packet, x + 28, y, &GAME_VAR(missing), shade);
            packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(missing).tpage);
        }
        break;
    case 2:
        GAME_VAR(color) = GAME_VAR(colors).entries[1];
        sbc2_shade_result(&GAME_VAR(color), shade);
        packet = DrawNumber(ot, packet, &GAME_VAR(digits), 0x733e, x + 28, y, alternate_rank + 1, &GAME_VAR(color));
        break;
    }

    packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x - sbc_result_center_offset(GAME_VAR(textures).entries[index].w, 72), y, &GAME_VAR(textures).entries[index], shade);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[index].tpage);

    i = 0;
    total = 0;
    if (last_event >= 0) {
        do {
            if (row->places[i] >= 0)
                total += GAME_GLOBAL(gRankingPoints)[row->places[i]];
            i++;
        } while (i <= last_event);
    }
    if (rank >= 0 && score <= GAME_GLOBAL(gRankingPoints)[rank])
        adjusted = total - GAME_GLOBAL(gRankingPoints)[rank] + score;
    else
        adjusted = total;

    GAME_VAR(color) = GAME_VAR(colors).entries[0];
    sbc2_shade_result(&GAME_VAR(color), shade);
    packet = DrawRightAlignedNumber(ot, packet, &GAME_VAR(digits), 0x733e,
        shift + sbc2_result_position(x, 218), y, adjusted, 2, &GAME_VAR(color));
    GAME_VAR(color) = GAME_VAR(colors).entries[2];
    sbc2_shade_result(&GAME_VAR(color), shade);
    packet = (unsigned char *)((Sbc2DrawTintedSprite)AppendColoredSprite)(
        ot, (SPRT *)packet, shift + sbc2_result_position(x, 235), y, &GAME_VAR(suffix), &GAME_VAR(color), 0);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(suffix).tpage);

    switch (mode) {
    case 0:
        packet = (unsigned char *)Sbc2AppendShadedDigits(ot, (SPRT *)packet, &GAME_VAR(time_digits), 0x7376,
            x + 98, y, row->time, shade);
        if ((short)(row->badge % 4) == 3)
            i = GAME_GLOBAL(gSbc2ResultFont).w / 2;
        else
            i = 0;
        GAME_VAR(color) = GAME_GLOBAL(gSbc2ResultTextColor);
        sbc2_shade_result(&GAME_VAR(color), shade);
        packet = DrawString(ot, packet, &GAME_VAR(font), 0x733e, i + sbc2_result_position(x, 176), y,
            GAME_LOAD(GAME_VAR(labels).entries[(short)(row->badge % 4)]), &GAME_VAR(color), 0);
        packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
            ot, (SPRT *)packet, x + 164, y, &GAME_VAR(badges).entries[row->badge / 4], shade);
        packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet,
            GAME_VAR(badges).entries[row->badge / 4].tpage);

        if (rank >= 0 && GAME_GLOBAL(gRankingPoints)[rank] - score > 0) {
            GAME_VAR(color) = GAME_VAR(colors).entries[2];
            sbc2_shade_result(&GAME_VAR(color), shade);
            packet = (unsigned char *)((Sbc2DrawTintedSprite)AppendColoredSprite)(
                ot, (SPRT *)packet, x + 253, y, &GAME_VAR(remaining), &GAME_VAR(color), 0);
            packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(remaining).tpage);
            GAME_VAR(color) = GAME_VAR(colors).entries[0];
            sbc2_shade_result(&GAME_VAR(color), shade);
            packet = DrawRightAlignedNumber(ot, packet, &GAME_VAR(digits), 0x733e,
                x + 263, y, GAME_GLOBAL(gRankingPoints)[rank] - score, 2, &GAME_VAR(color));
            GAME_VAR(color) = GAME_VAR(colors).entries[2];
            sbc2_shade_result(&GAME_VAR(color), shade);
            packet = (unsigned char *)((Sbc2DrawTintedSprite)AppendColoredSprite)(
                ot, (SPRT *)packet, x + 280, y, &GAME_VAR(suffix), &GAME_VAR(color), 0);
            packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(suffix).tpage);
        }
        break;
    case 2:
        i = 0;
        if (last_event >= 0) {
            column = 0;
            position = x + 138;
            do {
                if (row->places[i] >= 0) {
                    GAME_VAR(color) = GAME_VAR(colors).entries[0];
                    sbc2_shade_result(&GAME_VAR(color), shade);
                    packet = DrawRightAlignedNumber(ot, packet, &GAME_VAR(digits), 0x733e,
                        position, y, GAME_GLOBAL(gRankingPoints)[row->places[i]], 1, &GAME_VAR(color));
                } else {
                    brightness = shade;
                    packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
                        ot, (SPRT *)packet, position, y, &GAME_VAR(missing), brightness);
                    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(missing).tpage);
                }
                if (i < last_event) {
                    brightness = shade;
                    packet = (unsigned char *)((Sbc2DrawSprite)AppendShadedSprite)(
                        ot, (SPRT *)packet, column + sbc2_result_position(x, 146), y,
                        &GAME_VAR(separator), brightness);
                    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(separator).tpage);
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
void Sbc2PrepareObjectGroups(GsDOBJ3 *object)
{
    GAME_FRAME(0x8008B5D4, 0)
    SbcPmdWork work;
    GameULong *offsets;
    unsigned char *base;
    int remaining;
    GameULong header;
    unsigned char *packets;
    int code;

    work.object = object;
    offsets = GAME_LOAD(GAME_LOAD(work.object)->base);
    base = (unsigned char *)GAME_LOAD(GAME_LOAD(work.object)->pmd);
    remaining = *offsets++;

    while (--remaining != -1) {
        packets = base + *offsets++;
        header = *(GameULong *)packets;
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
void Sbc2SetSceneLights(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    GAME_FRAME(0x8008BD94, 0)
    if (first != 0) {
        GAME_GLOBAL(gSbc2AnimationLights)[0] = *first;
    }
    if (second != 0) {
        GAME_GLOBAL(gSbc2AnimationLights)[1] = *second;
    }
    if (third != 0) {
        GAME_GLOBAL(gSbc2AnimationLights)[2] = *third;
    }
}

// FUNCTION: SBC2.BIN:0x80066FB0
void Sbc2UpdateRider(SbcTurnPlayer *base, int mode, int speed_flags)
{
    GAME_FRAME(0x80066FB0, 0)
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
  motion = GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion);
  playback = &((Sbc2UpdatePlayer *)base)->playback;
  tuning = &((Sbc2UpdatePlayer *)base)->tuning;
  control = &((Sbc2UpdatePlayer *)base)->control;
  flags = &((Sbc2UpdatePlayer *)base)->flags;
  hud = &((Sbc2UpdatePlayer *)base)->hud;
  score = &((Sbc2UpdatePlayer *)base)->run.score;
  profile = GAME_LOAD(((Sbc2UpdatePlayer *)base)->profile);
  position = &((Sbc2UpdatePlayer *)base)->surfaces[0].x;
  previous_position = &((Sbc2UpdatePlayer *)base)->surfaces[1].x;
  airborne = &((Sbc2UpdatePlayer *)base)->surfaces[0].mode;
  previous_airborne = &((Sbc2UpdatePlayer *)base)->surfaces[1].mode;
  volume = ((Sbc2UpdatePlayer *)base)->volume;
  rider = GAME_LOAD(((Sbc2UpdatePlayer *)base)->rider);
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
  if (((input & GAME_GLOBAL(gSbc2SquareMask)) == 0) && (1U < (unsigned short)((Sbc2UpdatePlayer *)base)->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & GAME_GLOBAL(gSbc2UpMask)) {
        if (((Sbc2UpdatePlayer *)base)->direction_frames >= 0) {
          ((Sbc2UpdatePlayer *)base)->direction_frames += 1;
        } else {
          ((Sbc2UpdatePlayer *)base)->direction_frames = 1;
        }
      } else if (input & GAME_GLOBAL(gSbc2DownMask)) {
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
     ((input & GAME_GLOBAL(gSbc2CrossMask)) == 0)) {
    ((Sbc2UpdatePlayer *)base)->jump_state = 3;
    ((Sbc2UpdatePlayer *)base)->jump_started = 0;
  }
  switch (((Sbc2UpdatePlayer *)base)->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & GAME_GLOBAL(gSbc2CrossMask)) {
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
        work = GAME_GLOBAL(gSbc2RandomMoveChoices)[PSYQ(rand)() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          GAME_KR(Sbc2QueueCommentary)(work, (unsigned int)character);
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
      (Sbc2SpeedPlayer *)((Sbc2UpdatePlayer *)base), *airborne, work, (input ^ previous_input) & GAME_GLOBAL(gSbc2CrossMask), mode, speed_flags);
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
        if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion))->state != 3) {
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
  if ((((Sbc2UpdatePlayer *)base)->jump_state == 2) && ((input & GAME_GLOBAL(gSbc2CrossMask)) != 0)) {
    if ((input & GAME_GLOBAL(gSbc2RightMask)) && (previous_input & GAME_GLOBAL(gSbc2RightMask))) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & GAME_GLOBAL(gSbc2LeftMask)) && (previous_input & GAME_GLOBAL(gSbc2LeftMask))) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & GAME_GLOBAL(gSbc2UpMask)) && (previous_input & GAME_GLOBAL(gSbc2UpMask))) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & GAME_GLOBAL(gSbc2DownMask)) && (previous_input & GAME_GLOBAL(gSbc2DownMask))) {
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
      if (input & GAME_GLOBAL(gSbc2SquareMask)) {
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
    if (input & GAME_GLOBAL(gSbc2SquareMask)) {
      if (turn_frames > 0) {
        if (input & GAME_GLOBAL(gSbc2RightMask)) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & GAME_GLOBAL(gSbc2LeftMask))) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (((Sbc2UpdatePlayer *)base)->steering >= 0 && (input & GAME_GLOBAL(gSbc2RightMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc2LeftMask))) {
        if (brake_frames > 0) {
          turn = brake_frames * GAME_GLOBAL(gSbc2BrakeTurnRate);
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (((Sbc2UpdatePlayer *)base)->steering <= 0 && (input & GAME_GLOBAL(gSbc2LeftMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc2RightMask))) {
        if (brake_frames < 0) {
          turn = brake_frames * GAME_GLOBAL(gSbc2BrakeTurnRate);
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & GAME_GLOBAL(gSbc2RightMask)) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & GAME_GLOBAL(gSbc2LeftMask))) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (((Sbc2UpdatePlayer *)base)->steering >= 0 && (input & GAME_GLOBAL(gSbc2RightMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc2LeftMask))) {
        if (turn_frames > 0) {
          turn = turn_frames * GAME_GLOBAL(gSbc2TurnRate);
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
      if (((Sbc2UpdatePlayer *)base)->steering <= 0 && (input & GAME_GLOBAL(gSbc2LeftMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc2RightMask))) {
        if (turn_frames < 0) {
          turn = turn_frames * GAME_GLOBAL(gSbc2TurnRate);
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
            action_work = PSYQ(SquareRoot0)(action_work);
          } else {
            action_work = -PSYQ(SquareRoot0)(-action_work);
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
          roll_step = PSYQ(SquareRoot0)(roll_step);
        } else {
          roll_step = -PSYQ(SquareRoot0)(-roll_step);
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
      if (input & GAME_GLOBAL(gSbc2SquareMask)) {
        Sbc2AdjustVelocityHeading((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        Sbc2AdjustVelocityHeading((SbcTurnPlayer *)((Sbc2UpdatePlayer *)base), ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = ((Sbc2UpdatePlayer *)base)->steering;
  if ((input & GAME_GLOBAL(gSbc2LeftMask)) && work <= 0) {
    work--;
  } else if ((input & GAME_GLOBAL(gSbc2RightMask)) && work >= 0) {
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
    heading = PSYQ(ratan2)(-work, -action_work);
  } else {
    heading = PSYQ(ratan2)(work, action_work);
  }
  roll_step = (heading - ((Sbc2UpdatePlayer *)base)->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((((Sbc2UpdatePlayer *)base)->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)GAME_GLOBAL(gSbc2CrossMask)) != 0)) {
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
            if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion))->state != 3) {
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
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion))->state != 3) {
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
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion))->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
          } else {
            if (((Sbc2UpdatePlayer *)base)->control.action_time == 0) {
              ((Sbc2UpdatePlayer *)base)->control.action_time = 3;
              ((Sbc2UpdatePlayer *)base)->control.action = 0;
              ((Sbc2UpdatePlayer *)base)->friction = ((Sbc2UpdatePlayer *)base)->speed;
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion))->state != 3) {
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
           (GAME_LOAD(((Sbc2UpdatePlayer *)base)->records) != 0)) {
          if (player_mode >= 0) {
            GAME_LOAD(((Sbc2UpdatePlayer *)base)->records)[((Sbc2UpdatePlayer *)base)->record_count] = *(BpRunScore *)score;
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
         (GAME_LOAD(((Sbc2UpdatePlayer *)base)->records) != 0)) {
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
          GAME_KR(Sbc2QueueCommentary)(44, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          GAME_KR(Sbc2QueueCommentary)(44, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            GAME_KR(Sbc2QueueCommentary)(47, character);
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
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc2LeftMask)) != 0) {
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
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion))->state != 3) {
                ++((Sbc2UpdatePlayer *)base)->crash_count;
              }
            }
            if (((Sbc2UpdatePlayer *)base)->volume != 0) {
              QueueSample(7, ((Sbc2UpdatePlayer *)base)->volume);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc2RightMask)) != 0) {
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
              if (((Sbc2UpdatePlayer *)base)->active != 0 && ((SbcRenderState *)GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion))->state != 3) {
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
            work = PSYQ(rand)() % 3 + 39;
            GAME_KR(Sbc2QueueCommentary)(work, (unsigned int)character);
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
            for (alias_index = 0; GAME_GLOBAL(gSbc2MoveAliases)[alias_index].id != 0; alias_index++) {
              if (GAME_GLOBAL(gSbc2MoveAliases)[alias_index].alias == move_id) {
                if (GAME_GLOBAL(gSbc2MoveAliases)[alias_index].id == work) {
                  ((Sbc2UpdatePlayer *)base)->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    GAME_KR(Sbc2QueueCommentary)(PSYQ(rand)() % 2 + 42, character);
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
                GAME_KR(Sbc2QueueCommentary)(PSYQ(rand)() % 3 + 39, character);
              }
            } else if (((Sbc2UpdatePlayer *)base)->selections[1].override == 0) {
              work = ((Sbc2UpdatePlayer *)base)->selections[1].fallback;
              for (alias_index = 0; GAME_GLOBAL(gSbc2MoveAliases)[alias_index].id != 0; alias_index++) {
                if (GAME_GLOBAL(gSbc2MoveAliases)[alias_index].alias == move_id) {
                  if (GAME_GLOBAL(gSbc2MoveAliases)[alias_index].id == work) {
                    ((Sbc2UpdatePlayer *)base)->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      GAME_KR(Sbc2QueueCommentary)(PSYQ(rand)() % 2 + 42, character);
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
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc2L1Mask)) && ((Sbc2UpdatePlayer *)base)->course_input != 4) {
          ((Sbc2UpdatePlayer *)base)->course_input = 1;
        }
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc2R1Mask)) && ((Sbc2UpdatePlayer *)base)->course_input != 3) {
          ((Sbc2UpdatePlayer *)base)->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & GAME_GLOBAL(gSbc2R1Mask)) {
          ((Sbc2UpdatePlayer *)base)->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & GAME_GLOBAL(gSbc2L1Mask)) {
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
      GAME_KR(Sbc2QueueCommentary)(work, (unsigned int)character);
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
    if (((input ^ previous_input) & input & (unsigned int)GAME_GLOBAL(gSbc2L1Mask)) != 0) {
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
    if (((input ^ previous_input) & input & (unsigned int)GAME_GLOBAL(gSbc2R1Mask)) != 0) {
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
    if ((input & (((Sbc2UpdatePlayer *)base)->course_offset < 0 ? GAME_GLOBAL(gSbc2RightMask) : GAME_GLOBAL(gSbc2LeftMask))) ||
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
    } else if (((previous_input ^ input) & previous_input & (unsigned int)GAME_GLOBAL(gSbc2CrossMask)) != 0) {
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
  if (((input & GAME_GLOBAL(gSbc2SelectMask)) != 0) && ((input & GAME_GLOBAL(gSbc2StartMask)) != 0)) {
    GAME_GLOBAL(gSbc2AnimationFlags) = 0;
    GAME_GLOBAL(gSbc2RecordFrame) = 0;
    GAME_GLOBAL(gSbc2RecordCounter) = 0;
  }
  Sbc2PushPositionSample(GAME_LOAD(((Sbc2UpdatePlayer *)base)->motion), position);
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
  Sbc2UpdateTrail(GAME_LOAD(((Sbc2UpdatePlayer *)base)->effects), position[0] - previous_position[0],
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
void *Sbc2DrawResultScreen(u_long *ot, void *packet, unsigned int input,
        Sbc2ResultScreenState *state, void *time_order, void *point_order, int x, int y)
{
    GAME_FRAME(0x8008244C, 12)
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
    GAME_LOCAL(color, 0)
    int row_y[8];
    GAME_LOCAL(row_y, 1)
    CVECTOR row_colors[8];
    GAME_LOCAL(row_colors, 2)
    Sbc2ResultLabels labels = GAME_GLOBAL(gSbc2ResultLabels);
    GAME_COPY(labels, 3)
    SpriteTexture score_label = GAME_GLOBAL(gSbc2ResultScoreLabelTexture);
    GAME_COPY(score_label, 4)
    BackgroundTextures round_labels = GAME_GLOBAL(gSbc2ResultRoundLabelTextures);
    GAME_COPY(round_labels, 5)
    SpriteTexture round_number = GAME_GLOBAL(gSbc2ResultRoundNumberTexture);
    GAME_COPY(round_number, 6)
    SpriteTexture final_round = GAME_GLOBAL(gSbc2ResultFinalRoundTexture);
    GAME_COPY(final_round, 7)
    RECT digits = GAME_GLOBAL(gSbc2ResultScreenDigitFont);
    GAME_COPY(digits, 8)
    Sbc2PanelColors panel_colors = GAME_GLOBAL(gSbc2PanelColors);
    GAME_COPY(panel_colors, 9)
    Sbc2ColumnOffsets offsets = GAME_GLOBAL(gSbc2ColumnOffsets);
    GAME_COPY(offsets, 10)
    BackgroundTextures buttons = GAME_GLOBAL(gSbc2ResultButtonTextures);
    GAME_COPY(buttons, 11)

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
            GAME_VAR(row_y)[i] = ((int *)point_order)[i] * 16 + 77 +
                    (((int *)time_order)[i] - ((int *)point_order)[i]) * scale / 225;
            GAME_VAR(row_colors)[i].r = remaining * 32 / 15 +
                    ((7 - ((int *)point_order)[i]) * 128 / 7 + 32) * progress / 15;
            GAME_VAR(row_colors)[i].g = (((int *)time_order)[i] * 64 / 7 + 64) * remaining / 15 +
                    progress * 32 / 15;
            GAME_VAR(row_colors)[i].b = ((7 - ((int *)time_order)[i]) * 128 / 7 + 32) * remaining / 15 +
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
            GAME_VAR(row_y)[i] = ((int *)point_order)[i] * 16 + 77;
            GAME_VAR(row_colors)[i].b = ((int *)point_order)[i] * 64 / 7 + 64;
            GAME_VAR(row_colors)[i].r = (7 - ((int *)point_order)[i]) * 128 / 7 + 32;
            GAME_VAR(row_colors)[i].g = 32;
        }
        break;
    case 0:
    case 1:
    case 3:
    case 6:
    case 7:
    default:
        for (i = 0; i < 8; i++) {
            GAME_VAR(row_y)[i] = ((int *)time_order)[i] * 16 + 77;
            GAME_VAR(row_colors)[i].g = ((int *)time_order)[i] * 64 / 7 + 64;
            GAME_VAR(row_colors)[i].b = (7 - ((int *)time_order)[i]) * 128 / 7 + 32;
            GAME_VAR(row_colors)[i].r = 32;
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
        line_y = GAME_VAR(row_y)[progress] - 2;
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
            if (*GAME_LOAD(state->selection) < GAME_GLOBAL(gGameState).options[7] - 1) {
                next_mode = 8;
                next_timer = 15;
                GAME_GLOBAL(gSbc2ResultDialogPhase) = 0;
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
            if (*GAME_LOAD(state->selection) < GAME_GLOBAL(gGameState).options[7] - 1)
                ((int (*)(int))QueueVoiceCommand)(PSYQ(rand)() % 4 + 11);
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
                    GAME_GLOBAL(gSbc2ResultDialogPending) = 1;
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
            GAME_GLOBAL(gSbc2ResultDialogPhase) = -6;
            next_mode = 8;
            next_timer = 0;
        }
        if (state->timer == 0) {
            if (GAME_GLOBAL(gSbc2ResultDialogPending)) {
                phase = Sbc2CheckSaveFile();
                if (phase == -2) {
                    next_mode = 12;
                    next_timer = 0;
                    GAME_GLOBAL(gSbc2ResultDialogPhase) = phase;
                    break;
                }
                if (phase < 0) {
                    GAME_GLOBAL(gSbc2ResultDialogPhase) = phase;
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
            phase = Sbc2WriteExtraSave((int *)GAME_LOAD(state->selection));
            if (phase == -2) {
                next_mode = 12;
                next_timer = 0;
                GAME_GLOBAL(gSbc2ResultDialogPhase) = phase;
            } else {
                if (phase < 0) {
                    GAME_GLOBAL(gSbc2ResultDialogPhase) = phase;
                } else {
                    state->special = 0;
                    state->unknown_38 = 0;
                    GAME_GLOBAL(gSbc2ResultDialogPhase) = -7;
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
            GAME_GLOBAL(gSbc2ResultDialogPhase) = 0;
        } else if (input & 0x30) {
            next_mode = 8;
            next_timer = 0;
            GAME_GLOBAL(gSbc2ResultDialogPhase) = 0;
        }
        break;
    case 13:
        if (input & 0x40) {
            next_mode = 11;
            next_timer = 2;
            GAME_GLOBAL(gSbc2ResultDialogPhase) = 0;
            GAME_GLOBAL(gSbc2ResultDialogPending) = 0;
        } else if (input & 0x30) {
            next_mode = 8;
            next_timer = 0;
            GAME_GLOBAL(gSbc2ResultDialogPhase) = 0;
        }
        break;
    }

    /* Compute the panel offsets and draw any memory card prompts. */
    switch (state->mode) {
    case 1:
        slide = state->timer * state->timer * 320 / (state->timer_reset * state->timer_reset);
        line_shade = (32 - (GAME_GLOBAL(gMenuPulsePhase) & 31)) * 95 / 32 + 160;
        break;
    case 3:
        if (state->timer_reset - state->timer <= 60) {
            reveal = 0;
        } else {
            reveal = (state->timer_reset - state->timer - 60) / 4;
            if (((state->timer_reset - state->timer - 60) & 3) == 0)
                PlaySample(0, 80);
        }
        line_shade = (32 - (GAME_GLOBAL(gMenuPulsePhase) & 31)) * 95 / 32 + 160;
        break;
    case 0:
        reveal = 9;
        line_shade = (32 - (GAME_GLOBAL(gMenuPulsePhase) & 31)) * 95 / 32 + 160;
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
        line_shade = ((32 - (GAME_GLOBAL(gMenuPulsePhase) & 31)) * 95 / 32 + 160) * brightness / 128;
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
            packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 96, 160, GAME_GLOBAL(gSbc2FormattingText),
                &GAME_GLOBAL(gSbc2ResultTextColor), 0);
        else
            packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 112, 160, GAME_GLOBAL(gSbc2CardSavingText),
                &GAME_GLOBAL(gSbc2ResultTextColor), 0);
        packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 60, 180, GAME_GLOBAL(gSbc2CardRemovalWarning), &GAME_GLOBAL(gSbc2ResultTextColor),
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
        packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 44, 140, GAME_GLOBAL(gSbc2CardNotFormattedText), &GAME_GLOBAL(gSbc2ResultTextColor),
            0);
        packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 72, 160, GAME_GLOBAL(gSbc2CardFormatPrompt), &GAME_GLOBAL(gSbc2ResultTextColor),
            0);
        packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 100, 180, GAME_GLOBAL(gSbc2CardOkCancelText), &GAME_GLOBAL(gSbc2ResultTextColor),
            0);
        packet = AppendShadedSprite(ot, packet, 100, 178, &GAME_VAR(buttons).entries[1], 128);
        packet = AppendShadedSprite(ot, packet, 156, 178, &GAME_VAR(buttons).entries[0], 128);
        packet = AppendTexturePage(ot, packet, GAME_VAR(buttons).entries[1].tpage);
        break;
    case 13:
        brightness = 48;
        reveal = 9;
        layout = 2;
        row_offset = -120;
        header_offset = -142;
        save_phase = -1;
        panels = 2;
        packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 108, 160, GAME_GLOBAL(gSbc2CardOverwritePrompt), &GAME_GLOBAL(gSbc2ResultTextColor),
            0);
        packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733E, 100, 180, GAME_GLOBAL(gSbc2CardOkCancelText), &GAME_GLOBAL(gSbc2ResultTextColor),
            0);
        packet = AppendShadedSprite(ot, packet, 100, 178, &GAME_VAR(buttons).entries[1], 128);
        packet = AppendShadedSprite(ot, packet, 156, 178, &GAME_VAR(buttons).entries[0], 128);
        packet = AppendTexturePage(ot, packet, GAME_VAR(buttons).entries[1].tpage);
        break;
    }

    if (loading > 0) {
        packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733e, 0x68, 0x2b,
            GAME_GLOBAL(gSbc2LoadingText), &GAME_GLOBAL(gSbc2ResultTextColor), 0);
    }
    if (retry_phase >= 0) {
        packet = Sbc2DrawResultHeading(ot, packet, x, y, retry_phase, (int *)state);
    }
    if (save_phase >= 0) {
        packet = Sbc2DrawResultChoices(ot, packet, x, y, save_phase, (int *)state, GAME_GLOBAL(gSbc2ResultDialogPhase));
    }
    if (line_shade > 0 && line_y > 0) {
        packet = Sbc2DrawResultLine(ot, packet, x, line_y + y, line_shade);
    }
    if (panels & 1) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 16 + slide + time_x + x, y + 0x11,
            &GAME_VAR(labels).entries[0], (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, GAME_VAR(labels).entries[0].tpage);
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + slide + time_x + x, y + 0x11,
            GAME_VAR(labels).entries[0].w, (int)GAME_VAR(labels).entries[0].h, 2, &GAME_VAR(panel_colors).entries[0], brightness,
            0);
    }
    if (panels & 2) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 16 + slide + score_x + x, y + 0x11,
            &GAME_VAR(score_label), (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, GAME_VAR(score_label).tpage);
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + slide + score_x + x, y + 0x11,
            GAME_VAR(score_label).w, (int)GAME_VAR(score_label).h, 2, &GAME_VAR(panel_colors).entries[0], brightness, 0);
    }
    packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 176 + slide + x, y + 17,
        &GAME_VAR(labels).entries[1], (unsigned char)brightness);
    packet = AppendTexturePage(ot, packet, GAME_VAR(labels).entries[1].tpage);
    GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = brightness;
    packet = DrawNumber(ot, packet, &GAME_VAR(digits), 0x7472, 228 + slide + x, y + 0x11,
        *GAME_LOAD(state->selection) + 1, &GAME_VAR(color));
    i = 0x10;
    if (*GAME_LOAD(state->selection) < 9) {
        i = 8;
    }
    packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 176 + slide + x, y + 17,
        GAME_VAR(labels).entries[1].w + i + 4, (int)GAME_VAR(labels).entries[1].h, 2, &GAME_VAR(panel_colors).entries[0],
        brightness, 0);
    if (panels & 1) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x10 + x - slide - time_x,
            y + 0x27, &GAME_VAR(round_labels).entries[0], (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, GAME_VAR(round_labels).entries[0].tpage);
        if (state->position >= 0) {
            if (state->position < 6) {
                GAME_VAR(round_number).u += state->position * 16;
                packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x66 + x - slide - time_x,
                    y + 0x27, &GAME_VAR(round_number), (unsigned char)brightness);
                packet = AppendTexturePage(ot, packet, GAME_VAR(round_number).tpage);
            } else {
                packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x66 + x - slide - time_x,
                    y + 0x27, &GAME_VAR(final_round), (unsigned char)brightness);
                packet = AppendTexturePage(ot, packet, GAME_VAR(final_round).tpage);
            }
            packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet, 0x7c + x - slide - time_x,
                y + 0x27, &GAME_VAR(round_labels).entries[1], (unsigned char)brightness);
            packet = AppendTexturePage(ot, packet, GAME_VAR(round_labels).entries[1].tpage);
        } else {
            packet = DrawString(ot, packet, &GAME_GLOBAL(gSbc2ResultFont), 0x733e, 0x66 + x - slide - time_x,
                y + 0x29, GAME_GLOBAL(gSbc2EmptyNameText), &GAME_GLOBAL(gSbc2ResultTextColor), 0);
        }
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 0x10 - slide + x - time_x, y + 0x27,
            0x7c, 0x10, 2, &GAME_VAR(panel_colors).entries[0], brightness, 0);
    }

    for (i = 0; layout ? i < 2 : i < 5; i++) {
        packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet,
            16 + GAME_VAR(offsets).entries[i] + slide + x, y + 61, &GAME_VAR(labels).entries[i + 3],
            (unsigned char)brightness);
        packet = AppendTexturePage(ot, packet, GAME_VAR(labels).entries[i + 3].tpage);
    }
    packet = ((Sbc2DrawSprite)AppendShadedSprite)(ot, packet,
        16 + GAME_VAR(offsets).entries[4] + slide + header_offset + x, y + 61, &GAME_VAR(labels).entries[7],
        (unsigned char)brightness);
    packet = AppendTexturePage(ot, packet, GAME_VAR(labels).entries[7].tpage);
    packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + slide + x, y + 61, 288, 12, 2,
        &GAME_VAR(panel_colors).entries[0], brightness, 0);
    for (i = 0; i < 8; i++) {
        int place;
        if (state->mode == 1 || state->mode == 7)
            place = ((int *)time_order)[i];
        else
            place = ((int *)point_order)[i];
        do {
            row_motion = (place & 1) ? slide : -slide;
        } while (0);
        packet = Sbc2DrawResultRow(ot, packet, x + row_motion, GAME_VAR(row_y)[i] + y,
            ((int *)time_order)[((int *)time_order)[i] + 8],
            ((int *)point_order)[((int *)point_order)[i] + 8], i, *GAME_LOAD(state->selection),
            (Sbc2ResultRow *)((char *)GAME_LOAD(state->selection) + 12 + i * 168),
            reveal, layout, row_offset, brightness);
        GAME_VAR(color) = GAME_VAR(row_colors)[i];
        if (i == state->player) {
            phase = 31 - (GAME_GLOBAL(gMenuPulsePhase) & 31);
            GAME_VAR(color).r += (192 - GAME_VAR(color).r) * phase / 32;
            GAME_VAR(color).g += (192 - GAME_VAR(color).g) * phase / 32;
            GAME_VAR(color).b += (192 - GAME_VAR(color).b) * phase / 32;
        }
        packet = ((Sbc2ResultPanelFn)DrawBeveledPanel)(ot, packet, 16 + row_motion + x, GAME_VAR(row_y)[i] + y,
            288, 12, 2, &GAME_VAR(color), brightness, 0);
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
void Sbc2LinkSceneObjects(void *data, SbcRenderLinks *entries, int count)
{
    GAME_FRAME(0x80065124, 0)
    GsDOBJ2 *object = 0;
    BpSceneModelScratch scratch = {0};
    BpSceneModelView *entry = (BpSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    GameULong *tmd;
    GameULong *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        PSYQ(GsInitCoordinate2)(0, &GAME_LOAD(GAME_GLOBAL(gSbc2SceneCoordinateArray))[i]);
        scratch.entry = entry;
        coordinate = GAME_LOAD((GsCOORDINATE2 *)(i * 80 + (int)GAME_LOAD(GAME_GLOBAL(gSbc2SceneCoordinateArray))));
        coordinate->coord.t[0] = GAME_LOAD(scratch.entry)->position[0];
        coordinate->coord.t[1] = entry->position[1];
        coordinate->coord.t[2] = entry->position[2];
        coordinate->flg = 0;
        entry->data_18 += (unsigned int)entry;
        entry->data_1c += (unsigned int)entry;
    }
    do { mapping = (GameULong *)data + 1; } while (0);
    PSYQ(GsMapModelingData)(mapping);
    model = 0;
    model_count = ((unsigned int *)data)[2];
    tmd = (GameULong *)data + 3;
    for (; model < model_count; model++) {
        PSYQ(GsLinkObject4)((GameULong)(tmd + model * 7), &GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects))[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects))[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneCoordinateArray))[model];
                object->attribute = 0;
            }
        }
    }
    if (GAME_GLOBAL(gSbc2CourseEffectIndex) == -1) {
        Sbc2OrientCourseVectors(((short *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        Sbc2InitializeCourseTables();
        Sbc2PrepareModelResources((void *)GAME_LOAD(GAME_GLOBAL(gSbc2SceneResources)));
        for (; i < count; entry++, i++) {
            coordinate = &GAME_LOAD(GAME_GLOBAL(gSbc2SceneCoordinateArray))[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        Sbc2OrientCourseVectors(((short *)GAME_LOAD(GAME_GLOBAL(gSbc2Selection)))[10], 0);
    }
}

// FUNCTION: SBC2.BIN:0x8006EC5C
int Sbc2QuerySurfaceHeight(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
{
    GAME_FRAME(0x8006EC5C, 4)
    VECTOR edge;
    GAME_LOCAL(edge, 0)
    VECTOR to_position;
    GAME_LOCAL(to_position, 1)
    VECTOR cross;
    GAME_LOCAL(cross, 2)
    VECTOR world;
    SVECTOR local;
    GAME_LOCAL(local, 3)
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
    entry = (BpSceneModelView *)GAME_LOAD(GAME_GLOBAL(gSbc2RenderEntries)) + surface_index;
    normal = surface->normal;
    vertices = &surface->offset;
    if (alternate == 0) {
        mesh = GAME_LOAD(entry->objects[0].object);
        geometry = (BpModelObject *)GAME_LOAD(mesh->tmd);
    } else {
        mesh = GAME_LOAD(entry->objects[3].object);
        geometry = 0;
        if (mesh != 0) {
            geometry = (BpModelObject *)GAME_LOAD(mesh->tmd);
        }
    }
    GAME_VAR(local).vx = world.vx - entry->position[0];
    GAME_VAR(local).vy = world.vy - entry->position[1];
    GAME_VAR(local).vz = world.vz - entry->position[2];

    edge_index = 0;
    if (surface_index == surface->surface) {
        VECTOR *edge_ptr;
        VECTOR *offset_ptr;
        VECTOR *cross_ptr;
        SVECTOR *vertex;

        /* Duplicate the first vertex to close the triangle. */
        vertices[3] = vertices[0];
        collinear = 3;
        edge_ptr = &GAME_VAR(edge);
        offset_ptr = &GAME_VAR(to_position);
        cross_ptr = &GAME_VAR(cross);
        vertex = vertices;
        GAME_VAR(edge).vy = 0;
        GAME_VAR(to_position).vy = 0;

check_edge:
        GAME_VAR(edge).vx = vertex[1].vx - vertex->vx;
        GAME_VAR(edge).vz = vertex[1].vz - vertex->vz;
        GAME_VAR(to_position).vx = GAME_VAR(local).vx - vertex->vx;
        GAME_VAR(to_position).vz = GAME_VAR(local).vz - vertex->vz;
#ifdef CB2_NATIVE
        psx_cb2_cop2_outer((unsigned)(edge_ptr), (unsigned)(offset_ptr), (unsigned)(cross_ptr));
#else
        SBC_OUTER_PRODUCT(edge_ptr, offset_ptr, cross_ptr);
#endif
        if (GAME_VAR(cross).vy < 0) {
            goto check_polygon;
        }
        if (GAME_VAR(cross).vy == 0 && --collinear == 0) {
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
            hit = Sbc2FindSurfaceTriangle(geometry, &GAME_VAR(local), surface);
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
        height = (nx * (vertices->vx - GAME_VAR(local).vx) + ny * vertices->vy +
                  nz * (vertices->vz - GAME_VAR(local).vz)) / ny;
        height += entry->position[1];
    }
    surface->surface = surface_index;
    *(VECTOR *)&surface->x = world;
    return surface->height = height;
}

// FUNCTION: SBC2.BIN:0x8007949C
void Sbc2DrawSkyRings(GsOT *ot, void *buffer, int distance)
{
    GAME_FRAME(0x8007949C, 2)
    enum { INVALID_SXY = 0x7FFF7FFF, COLUMNS = 16 };
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    volatile MATRIX *translation;
    SVECTOR center;
    GAME_LOCAL(center, 1)
    SVECTOR *pole;
    GameLong ty, tz;
    GameULong matrix_address;
    GameLong projection = 0;
    BpRingScratch *scratch;
    GameLong *screen;
    short *texture_x;
    unsigned short *texture_u;
    BpRingRenderState *state;
    GsOT_TAG *tag;
    GameLong control;
    volatile void *transfer;
    SVECTOR *vertex;
    GameLong *screen_out;
    volatile GameLong *flag_out;
    GameLong *flag;
    GameLong *pole_flag;

    PSYQ(PushMatrix)();
    if (distance > 0) {
        projection = PSYQ(ReadGeomScreen)();
        PSYQ(GsSetProjection)(distance);
    }

    /* Keep the camera rotation and remove its translation for the dome. */
    do {
        GAME_VAR(matrix) = GAME_GLOBAL(gViewMatrix);
        GAME_VAR(matrix).t[0] = GAME_VAR(matrix).t[1] = GAME_VAR(matrix).t[2] = 0;
        matrix_address = (GameULong)&GAME_VAR(matrix);
    } while (0);
    /* Rejoin the address halves so GCC keeps one base for the GTE loads. */
    translation = GAME_LOAD((volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                      (unsigned short)matrix_address));
    /* Reuse the TRX temporary for FLAG. The clobbers reserve scratch registers. */
    transfer = translation;
    control = translation->t[0];
    ty = translation->t[1];
#ifdef CB2_NATIVE
    {
        unsigned cb2_input1 = (unsigned)(control);
        psx_cb2_cop2_ctc2(5, cb2_input1);
    }
#else
    __asm__ volatile ("ctc2 %1, $5" : "=r" (transfer) : "r" (control), "0" (transfer), "r" (&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
#endif
    tz = ((volatile MATRIX *)transfer)->t[2];
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(ty);
        psx_cb2_cop2_ctc2(6, cb2_input0);
    }
#else
    __asm__ volatile ("ctc2 %0, $6" : : "r" (ty)
                      : "$12", "$13", "memory");
#endif
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(tz);
        psx_cb2_cop2_ctc2(7, cb2_input0);
    }
#else
    __asm__ volatile ("ctc2 %0, $7" : : "r" (tz)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9",
                        "$10", "$11", "$12", "$13", "$14", "memory");
#endif

    /* Project the pole. Each RTPS runs while we prepare its packet or UVs. */
    do {
        GAME_VAR(center).vy = -4096;
        GAME_VAR(center).vx = GAME_VAR(center).vz = 0;
        pole = &GAME_VAR(center);
    } while (0);
#ifdef CB2_NATIVE
    {
        unsigned cb2_input1 = (unsigned)(pole);
        psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
        psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
        transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
    }
#else
    __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                      : "=r" (transfer) : "0" (pole), "m" (center)
                      : "memory");
#endif
    texture_x = ((BpRingScratch *)buffer)->texture_x;
    /* Keep the load address live through RTPS. Reserve a scratch output
       while preparing the ordering table and the FLAG destination. */
    do {
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x180001);
        }
#else
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x180001"
                          : "=r" (flag_out) : "r" (transfer) : "$2", "$3", "memory");
#endif
        tag = GAME_LOAD(ot->org) + ((1 << ot->length) - 1);
        scratch = buffer;
        screen = scratch->screen;
        texture_u = scratch->texture_u;
        state = &scratch->state;
        state->center = INVALID_SXY;
        state->tag = tag;
        state->next = GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        pole_flag = &state->flag;
    } while (0);
#ifdef CB2_NATIVE
    {
        unsigned cb2_input2 = (unsigned)(pole_flag);
        control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
        transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
    }
#else
    __asm__ volatile ("cfc2 %0, $31\n\tnop"
                      : "=r" (control), "=r" (transfer) : "1" (pole_flag) : "memory");
#endif
    *(volatile GameLong *)transfer = control;
    /* Keep the original screen address and the GTE transfer copy in
       separate operands for each SWC2. Both addresses pass through unchanged. */
    if (state->flag >= 0) {
        screen_out = &state->center;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input2 = (unsigned)(screen_out);
            psx_cb2_cop2_swc2(14, cb2_input2 + 0);
            transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
        }
#else
        __asm__ volatile ("swc2 $14, 0(%0)"
                          : "=r" (transfer), "=r" (screen_out)
                          : "0" (screen_out), "1" (screen_out) : "memory");
#endif
    }

    /* The fan defines the first ring of screen positions for the quad strips.
       Keep the transfer address live through each projection. The tied
       FLAG address passes through CFC2 unchanged for the C store. */
    state->vertex = 0;
    state->column = 0;
    do {
        vertex = GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices)) + state->vertex;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input1 = (unsigned)(vertex);
            psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
            psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
            transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
        }
#else
        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                          : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                          : "$2", "$14", "$15", "memory");
#endif
        screen[state->column] = INVALID_SXY;
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x180001);
        }
#else
        __asm__ volatile ("cop2 0x180001" : : "r" (transfer) : "memory");
#endif
        texture_x[state->column] = state->column * 47;
        texture_u[state->column] = texture_x[state->column] & 127;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input2 = (unsigned)(&state->flag);
            control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
            transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
        }
#else
        __asm__ volatile ("cfc2 %0, $31\n\tnop"
                          : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
#endif
        *(volatile GameLong *)transfer = control;
        if (state->flag >= 0) {
            screen_out = &screen[state->column];
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(screen_out);
                psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
            }
#else
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_out)
                              : "0" (screen_out), "1" (screen_out) : "memory");
#endif
        }
        if (state->column > 0 && state->center != INVALID_SXY &&
            screen[state->column] != INVALID_SXY &&
            screen[state->column - 1] != INVALID_SXY) {
            POLY_F3 *packet = (POLY_F3 *)GAME_LOAD(state->next);
            state->next += sizeof(POLY_F3);
            state->triangle = packet;
            /* Copy the packed RGB word, then replace its last byte with the opcode. */
            *(GameULong *)&GAME_LOAD(state->triangle)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc2SkyColor);
            ((GsOT_TAG *)GAME_LOAD(state->triangle))->num = 4;
            GAME_LOAD(state->triangle)->code = 0x20;
            *(GameLong *)&GAME_LOAD(state->triangle)->x0 = state->center;
            *(GameLong *)&GAME_LOAD(state->triangle)->x1 = screen[state->column];
            *(GameLong *)&GAME_LOAD(state->triangle)->x2 = screen[state->column - 1];
            ((GsOT_TAG *)GAME_LOAD(state->triangle))->p = GAME_LOAD(state->tag)->p;
            GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->triangle);
        }
        state->vertex++;
        state->column++;
    } while (state->column < COLUMNS);
    if (state->center != INVALID_SXY && screen[0] != INVALID_SXY &&
        screen[COLUMNS - 1] != INVALID_SXY) {
        POLY_F3 *packet = (POLY_F3 *)GAME_LOAD(state->next);
        state->next += sizeof(POLY_F3);
        state->triangle = packet;
        *(GameLong *)&GAME_LOAD(state->triangle)->x0 = state->center;
        *(GameLong *)&GAME_LOAD(state->triangle)->x1 = screen[0];
        *(GameLong *)&GAME_LOAD(state->triangle)->x2 = screen[COLUMNS - 1];
        *(GameULong *)&GAME_LOAD(state->triangle)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc2SkyColor);
        ((GsOT_TAG *)GAME_LOAD(state->triangle))->num = 4;
        GAME_LOAD(state->triangle)->code = 0x20;
        ((GsOT_TAG *)GAME_LOAD(state->triangle))->p = GAME_LOAD(state->tag)->p;
        GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->triangle);
    }

    /* Draw two flat rings. Update the previous row in place, one column
       behind the projection, keeping its first point for the closing quad. */
    state->row = 1;
    do {
        state->column = 0;
        do {
            vertex = GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices)) + state->vertex;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(vertex);
                psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
            }
#else
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
#endif
            state->current = INVALID_SXY;
#ifdef CB2_NATIVE
            {
                psx_cb2_cop2_command(0x180001);
            }
#else
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
#endif
            state->quad = (POLY_F4 *)GAME_LOAD(state->next);
            *(GameULong *)&GAME_LOAD(state->quad)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc2SkyColor);
            ((GsOT_TAG *)GAME_LOAD(state->quad))->num = 5;
            GAME_LOAD(state->quad)->code = 0x28;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(&state->flag);
                control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
            }
#else
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (&state->flag) : "memory");
#endif
            *(volatile GameLong *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input2 = (unsigned)(screen_out);
                    psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                    transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
                }
#else
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
#endif
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->current != INVALID_SXY && state->previous != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY) {
                    state->next += sizeof(POLY_F4);
                    *(GameLong *)&GAME_LOAD(state->quad)->x0 = state->previous;
                    *(GameLong *)&GAME_LOAD(state->quad)->x1 = state->current;
                    *(GameLong *)&GAME_LOAD(state->quad)->x2 = screen[state->column - 1];
                    *(GameLong *)&GAME_LOAD(state->quad)->x3 = screen[state->column];
                    ((GsOT_TAG *)GAME_LOAD(state->quad))->p = GAME_LOAD(state->tag)->p;
                    GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->quad);
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_F4 *packet = (POLY_F4 *)GAME_LOAD(state->next);
            state->next += sizeof(POLY_F4);
            state->quad = packet;
            *(GameLong *)&GAME_LOAD(state->quad)->x0 = screen[COLUMNS - 1];
            *(GameLong *)&GAME_LOAD(state->quad)->x1 = state->first;
            *(GameLong *)&GAME_LOAD(state->quad)->x2 = state->previous;
            *(GameLong *)&GAME_LOAD(state->quad)->x3 = screen[0];
            *(GameULong *)&GAME_LOAD(state->quad)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc2SkyColor);
            ((GsOT_TAG *)GAME_LOAD(state->quad))->num = 5;
            GAME_LOAD(state->quad)->code = 0x28;
            ((GsOT_TAG *)GAME_LOAD(state->quad))->p = GAME_LOAD(state->tag)->p;
            GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->quad);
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
            vertex = GAME_LOAD(GAME_GLOBAL(gSbc2SkyVertices)) + state->vertex;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(vertex);
                psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
            }
#else
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
#endif
            state->textured = (POLY_FT4 *)GAME_LOAD(state->next);
#ifdef CB2_NATIVE
            {
                psx_cb2_cop2_command(0x180001);
            }
#else
            __asm__ volatile ("cop2 0x180001" : "=r" (flag) : "r" (transfer) : "memory");
#endif
            ((GsOT_TAG *)GAME_LOAD(state->textured))->num = 9;
            GAME_LOAD(state->textured)->code = 0x2C;
            GAME_LOAD(state->textured)->clut = 0x7FF0;
            do {
                flag = &state->flag;
                state->current = INVALID_SXY;
            } while (0);
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(flag);
                control = (__typeof__(control))psx_cb2_cop2_cfc2(31);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
            }
#else
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=r" (control), "=r" (transfer) : "1" (flag) : "memory");
#endif
            *(volatile GameLong *)transfer = control;
            if (state->flag >= 0) {
                screen_out = &state->current;
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input2 = (unsigned)(screen_out);
                    psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                    transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
                }
#else
                __asm__ volatile ("swc2 $14, 0(%0)"
                                  : "=r" (transfer), "=r" (screen_out)
                                  : "0" (screen_out), "1" (screen_out) : "memory");
#endif
            }
            if (state->column == 0) {
                state->first = screen[0];
            } else {
                if (state->previous != INVALID_SXY && state->current != INVALID_SXY &&
                    screen[state->column - 1] != INVALID_SXY &&
                    screen[state->column] != INVALID_SXY) {
                    state->next += sizeof(POLY_FT4);
                    GAME_LOAD(state->textured)->r0 = GAME_LOAD(state->textured)->g0 = GAME_LOAD(state->textured)->b0 = 128;
                    GAME_LOAD(state->textured)->tpage =
                        ((((texture_x[state->column - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
                    GAME_LOAD(state->textured)->u0 = GAME_LOAD(state->textured)->u2 = texture_u[state->column - 1];
                    GAME_LOAD(state->textured)->v0 = GAME_LOAD(state->textured)->v1 = state->v_start;
                    GAME_LOAD(state->textured)->u1 = GAME_LOAD(state->textured)->u3 =
                        texture_u[state->column - 1]
                        + texture_x[state->column] - texture_x[state->column - 1];
                    GAME_LOAD(state->textured)->v2 = GAME_LOAD(state->textured)->v3 = state->v_end;
                    *(GameLong *)&GAME_LOAD(state->textured)->x0 = screen[state->column - 1];
                    *(GameLong *)&GAME_LOAD(state->textured)->x1 = screen[state->column];
                    *(GameLong *)&GAME_LOAD(state->textured)->x2 = state->previous;
                    *(GameLong *)&GAME_LOAD(state->textured)->x3 = state->current;
                    ((GsOT_TAG *)GAME_LOAD(state->textured))->p = GAME_LOAD(state->tag)->p;
                    GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->textured);
                }
                screen[state->column - 1] = state->previous;
            }
            state->previous = state->current;
            state->vertex++;
            state->column++;
        } while (state->column < COLUMNS);
        if (screen[COLUMNS - 1] != INVALID_SXY && state->first != INVALID_SXY &&
            state->previous != INVALID_SXY && screen[0] != INVALID_SXY) {
            POLY_FT4 *packet = (POLY_FT4 *)GAME_LOAD(state->next);
            state->next += sizeof(POLY_FT4);
            state->textured = packet;
            ((GsOT_TAG *)GAME_LOAD(state->textured))->num = 9;
            GAME_LOAD(state->textured)->code = 0x2C;
            GAME_LOAD(state->textured)->r0 = GAME_LOAD(state->textured)->g0 = GAME_LOAD(state->textured)->b0 = 128;
            GAME_LOAD(state->textured)->tpage =
                ((((texture_x[COLUMNS - 1] >> 1) + 640) & 0x3C0) >> 6) | 128;
            GAME_LOAD(state->textured)->clut = 0x7FF0;
            GAME_LOAD(state->textured)->u0 = GAME_LOAD(state->textured)->u2 = texture_u[COLUMNS - 1];
            GAME_LOAD(state->textured)->v0 = GAME_LOAD(state->textured)->v1 = state->v_start;
            GAME_LOAD(state->textured)->u1 = GAME_LOAD(state->textured)->u3 =
                texture_u[COLUMNS - 1] + (0xFF - (unsigned char)texture_x[COLUMNS - 1]);
            GAME_LOAD(state->textured)->v2 = GAME_LOAD(state->textured)->v3 = state->v_end;
            *(GameLong *)&GAME_LOAD(state->textured)->x0 = screen[COLUMNS - 1];
            *(GameLong *)&GAME_LOAD(state->textured)->x1 = state->first;
            *(GameLong *)&GAME_LOAD(state->textured)->x2 = state->previous;
            *(GameLong *)&GAME_LOAD(state->textured)->x3 = screen[0];
            ((GsOT_TAG *)GAME_LOAD(state->textured))->p = GAME_LOAD(state->tag)->p;
            GAME_LOAD(state->tag)->p = (GameULong)GAME_LOAD(state->textured);
        }
        screen[COLUMNS - 1] = state->previous;
        state->v_start = state->v_end;
        state->row++;
    } while (state->row < 7);

    GAME_GLOBAL(gPacketCursor) = GAME_LOAD(state->next);
    if (projection > 0) {
        PSYQ(GsSetProjection)(projection);
    }
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x8007A174
void Sbc2DrawRandomPointTrails(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
{
    GAME_FRAME(0x8007A174, 1)
    BpPointScratch *work;
    BpRandomPoint *point;
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    volatile MATRIX *source;
    GameULong matrix_address;
    GameLong gte_value;
    GameULong gte_input;
    GameLong component;
    volatile void *base;
    PACKET *cursor;
    GameULong length;
    GameULong shift;

    PSYQ(PushMatrix)();
    GAME_VAR(matrix) = GAME_GLOBAL(gViewMatrix);
    do {
        GAME_VAR(matrix).t[0] = GAME_VAR(matrix).t[1] = GAME_VAR(matrix).t[2] = 0;
        matrix_address = (GameULong)&GAME_VAR(matrix);
    } while (0);
    /* Rejoin the address halves to keep a common base for the three GTE loads.
     * The tied operands and clobbers reserve the transfer scratch registers. */
    source = GAME_LOAD((volatile MATRIX *)((matrix_address & 0xFFFF0000UL) |
                                (unsigned short)matrix_address));
    base = source;
    gte_value = source->t[0];
    component = source->t[1];
#ifdef CB2_NATIVE
    {
        unsigned cb2_input1 = (unsigned)(gte_value);
        psx_cb2_cop2_ctc2(5, cb2_input1);
    }
#else
    __asm__ volatile ("ctc2 %1, $5"
                      : "=r"(base) : "r"(gte_value), "0"(base), "r"(&matrix)
                      : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
#endif
    gte_input = ((volatile MATRIX *)base)->t[2];
#ifdef CB2_NATIVE
    {
        unsigned cb2_input0 = (unsigned)(component);
        unsigned cb2_input1 = (unsigned)(gte_input);
        psx_cb2_cop2_ctc2(6, cb2_input0);
        psx_cb2_cop2_ctc2(7, cb2_input1);
    }
#else
    __asm__ volatile ("ctc2 %0, $6\n\tctc2 %1, $7"
                      : : "r"(component), "r"(gte_input)
                      : "$2", "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "$12", "$13",
                        "memory");
#endif

    work = scratch;
    do {
        length = ot->length;
        cursor = GAME_LOAD(GAME_GLOBAL(gPacketCursor));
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
    work->draw_mode.code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
        0xE1000820 : 0xE1000220;

    point = GAME_LOAD(GAME_GLOBAL(gSbc2RandomPoints));
    for (work->index = 0; work->index < GAME_GLOBAL(gSbc2RandomPointCount); work->index++, point++) {
        DR_TPAGE *page;

        point->position.vx -= work->delta.vx * 8;
        point->position.vy -= work->delta.vy * 8;
        if (!different)
            point->position.vy += 200;
        point->position.vz -= work->delta.vz * 8;

        /* Convert the point from four fractional bits and pack X and Y for RTPS. */
        do {
            GameULong address = (GameULong)&point->position;

            base = GAME_LOAD((SVECTOR *)((address & 0xFFFF0000UL) | (unsigned short)address));

            gte_value = 0xFFFF0000;
            component = ((const SVECTOR *)base)->vy;
            gte_input = ((const SVECTOR *)base)->vx;
            component = (GameULong)component << 12;
            component &= gte_value;

            /* Packed Y has a zero low half. Its complement supplies the X mask. */
            gte_input = (signed short)gte_input;
            gte_value = (unsigned short)~component;
            gte_input = (GameLong)gte_input >> 4;
            gte_input &= gte_value;
            gte_input |= component;

            component = ((const SVECTOR *)base)->vz;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(gte_input);
                psx_cb2_cop2_mtc2(0, cb2_input2);
            }
#else
            __asm__ volatile ("mtc2 %2, $0"
                              : "=r"(component), "=r"(base)
                              : "r"(gte_input), "0"(component), "1"(base));
#endif
            component >>= 4;
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(component);
                psx_cb2_cop2_mtc2(1, cb2_input0);
            }
#else
            __asm__ volatile ("mtc2 %0, $1"
                              : : "r"(component), "r"(base), "r"(gte_value) : "memory");
#endif
        } while (0);
        work->line = (LINE_G2 *)GAME_LOAD(work->packets);
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x180001);
        }
#else
        __asm__ volatile ("cop2 0x180001" : : : "memory");
#endif /* RTPS */
        ((PrimitiveTag *)GAME_LOAD(work->line))->length = 4;
        GAME_LOAD(work->line)->code = 0x52;
        GAME_LOAD(work->line)->r0 = GAME_LOAD(work->line)->g0 = GAME_LOAD(work->line)->b0 = 0;

        /* Carry the destination through the transfer and its delay slot. */
        do {
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(&work->flags);
                gte_value = (__typeof__(gte_value))psx_cb2_cop2_cfc2(31);
                base = GAME_LOAD((__typeof__(base))cb2_input2);
            }
#else
            __asm__ volatile ("cfc2 %1, $31\n\tnop"
                              : "=r"(base), "=r"(gte_value) : "0"(&work->flags)
                              : "memory");
#endif
            *(volatile GameLong *)base = gte_value;
        } while (0);
        if (work->flags >= 0) {
            BpEffectScreen *screen = &work->screen;
            /* The transfer uses a separate copy of the screen address. */
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(&work->screen);
                unsigned cb2_input3 = (unsigned)(&work->screen);
                psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                base = GAME_LOAD((__typeof__(base))cb2_input2);
                screen = GAME_LOAD((__typeof__(screen))cb2_input3);
            }
#else
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r"(base), "=r"(screen) : "0"(&work->screen), "1"(&work->screen)
                              : "memory");
#endif
            if (point->previous_screen.packed != 0x7FFF7FFF &&
                PSYQ(abs)(point->previous_screen.position.vx - work->screen.position.vx) < 128 &&
                PSYQ(abs)(point->previous_screen.position.vy - work->screen.position.vy) < 128) {
                /* Commit SZ3 / 4 before advancing the packet cursor. */
                do {
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input2 = (unsigned)(&work->depth);
                        gte_value = (__typeof__(gte_value))psx_cb2_cop2_mfc2(19);
                        base = GAME_LOAD((__typeof__(base))cb2_input2);
                    }
#else
                    __asm__ volatile ("mfc2 %1, $19\n\tnop"
                                      : "=r"(base), "=r"(gte_value) : "0"(&work->depth)
                                      : "memory");
#endif
                    gte_value >>= 2;
                    *(volatile GameLong *)base = gte_value;
                } while (0);
                work->packets += sizeof(LINE_G2);
                *(unsigned int *)&GAME_LOAD(work->line)->x0 = point->previous_screen.packed;
                *(unsigned int *)&GAME_LOAD(work->line)->x1 = work->screen.packed;
                GAME_LOAD(work->line)->r1 = GAME_LOAD(work->line)->g1 = GAME_LOAD(work->line)->b1 = ~(work->depth >> 2);
                page = (DR_TPAGE *)GAME_LOAD(work->packets);
                work->packets += sizeof(DR_TPAGE);
                work->page = page;
                *GAME_LOAD(work->page) = work->draw_mode;
                work->tag = &GAME_LOAD(ot->org)[work->depth >> work->depth_shift];
                ((PrimitiveTag *)GAME_LOAD(work->line))->address = GAME_LOAD(work->tag)->p;
                GAME_LOAD(work->tag)->p = (GameULong)GAME_LOAD(work->line);
                ((PrimitiveTag *)GAME_LOAD(work->page))->address = GAME_LOAD(work->tag)->p;
                GAME_LOAD(work->tag)->p = (GameULong)GAME_LOAD(work->page);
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
    GAME_GLOBAL(gPacketCursor) = GAME_LOAD(work->packets);
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x8007AB38
void Sbc2DrawTrail(GsOT *ot, void *effects, GsCOORDINATE2 *transform)
{
    GAME_FRAME(0x8007AB38, 4)
    BpEffects *trail = effects;
    GsCOORDINATE2 *coordinate = transform;
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    DVECTOR screen;
    GAME_LOCAL(screen, 1)
    SVECTOR position;
    GAME_LOCAL(position, 2)
    GameLong depth;
    GAME_LOCAL(depth, 3)
    void *transfer;
    GameLong sz;
    int i;
    int cutoff;
    int cursor;
    int first, second;
    int step;
    GameLong height, width;
    int scale;
    GameLong bucket;
    GameLong half_width;
    POLY_FT4 *polygon;

    PSYQ(PushMatrix)();
    PSYQ(GsGetLs)(coordinate, &GAME_VAR(matrix));
    PSYQ(SetRotMatrix)(&GAME_GLOBAL(gViewMatrix));
    PSYQ(SetTransMatrix)(&GAME_VAR(matrix));
    cutoff = (trail->count * 2) / 3;
    polygon = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));

    for (i = 0; i < trail->count - 1; i++) {
        cursor = trail->value_08;
        first = (cursor + i + 1) % trail->count;
        second = (cursor + i + 2) % trail->count;
        if (GAME_LOAD(trail->entries)[first].value_10 > 0) {
            GameLong scratch0, scratch1;
            DVECTOR *screen_address, *dest;

            /* Odd cursor positions draw halfway between consecutive samples. */
            if (cursor & 1) {
                GAME_VAR(position).vx = (GAME_LOAD(trail->entries)[first].position.vx +
                               GAME_LOAD(trail->entries)[second].position.vx) / 2;
                GAME_VAR(position).vy = (GAME_LOAD(trail->entries)[first].position.vy +
                               GAME_LOAD(trail->entries)[second].position.vy) / 2;
                GAME_VAR(position).vz = (GAME_LOAD(trail->entries)[first].position.vz +
                               GAME_LOAD(trail->entries)[second].position.vz) / 2;
                step = i * 2 + 1;
            } else {
                GAME_VAR(position) = GAME_LOAD(trail->entries)[first].position;
                step = i * 2;
            }

            /* The tied address and scratch outputs constrain register
             * allocation around RTPS. Packet setup fills the delay. */
#ifdef CB2_NATIVE
            {
                unsigned cb2_input1 = (unsigned)(&GAME_VAR(position));
                psx_cb2_cop2_lwc2(0, cb2_input1 + 0);
                psx_cb2_cop2_lwc2(1, cb2_input1 + 4);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input1);
            }
#else
            __asm__ volatile (
                "lwc2 $0, 0(%0)\n\t"
                "lwc2 $1, 4(%0)"
                : "=r" (transfer) : "0" (&position)
                : "memory");
#endif
#ifdef CB2_NATIVE
            {
                psx_cb2_cop2_command(0x180001);
            }
#else
            __asm__ volatile (
                "nop\n\t"
                "nop\n\t"
                "cop2 0x180001"
                : "=r" (sz), "=r" (transfer), "=r" (scratch0), "=r" (scratch1)
                : "1" (transfer), "m" (*(SVECTOR *)transfer)
                : "$2", "$3", "$4", "$5", "$6", "$8", "$9", "$11",
                  "$14", "$15", "$24", "$25", "memory");
#endif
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
                dest = &GAME_VAR(screen);
            } while (0);

            /* Keep both the screen address and its GTE transfer copy. */
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(dest);
                unsigned cb2_input3 = (unsigned)(dest);
                psx_cb2_cop2_swc2(14, cb2_input2 + 0);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
                screen_address = GAME_LOAD((__typeof__(screen_address))cb2_input3);
            }
#else
            __asm__ volatile ("swc2 $14, 0(%0)"
                              : "=r" (transfer), "=r" (screen_address)
                              : "0" (dest), "1" (dest)
                              : "memory");
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input2 = (unsigned)(&GAME_VAR(depth));
                sz = (__typeof__(sz))psx_cb2_cop2_mfc2(19);
                transfer = GAME_LOAD((__typeof__(transfer))cb2_input2);
            }
#else
            __asm__ volatile ("mfc2 %1, $19\n\tnop"
                              : "=r" (transfer), "=r" (sz) : "0" (&depth)
                              : "memory");
#endif
            sz >>= 2;
            *(GameLong *)transfer = sz;

            if (GAME_VAR(depth) > 100) {
                if (i < cutoff) {
                    height = PSYQ(ReadGeomScreen)();
                    height = ((step + 2) * 80 / (trail->count - cutoff)) * height / GAME_VAR(depth) / 4;
                } else {
                    height = PSYQ(ReadGeomScreen)();
                    height = (((trail->count * 2 - step) * 50 / cutoff) + 120) * height / GAME_VAR(depth) / 4;
                }
                width = PSYQ(ReadGeomScreen)();
                width = ((trail->count * 2 - step) * 35 + 120) * width / GAME_VAR(depth) / 4;

                /* Scale follows the loop index, independent of the ring cursor. */
                scale = GAME_LOAD(trail->entries)[i].value_10;
                width = (width * scale) >> 8;
                height = (height * scale) >> 8;
                half_width = width / 2;

                polygon->x0 = GAME_VAR(screen).vx - half_width;
                polygon->y0 = GAME_VAR(screen).vy - height;
                polygon->x1 = GAME_VAR(screen).vx - half_width + width;
                polygon->y1 = GAME_VAR(screen).vy - height;
                polygon->x2 = GAME_VAR(screen).vx - half_width;
                polygon->y2 = GAME_VAR(screen).vy;
                polygon->x3 = GAME_VAR(screen).vx - half_width + width;
                polygon->y3 = GAME_VAR(screen).vy;
                polygon->r0 = polygon->g0 = polygon->b0 = 0x40;
                polygon->clut = 0x7435;
                polygon->tpage = 0x36;

                bucket = GAME_VAR(depth) >> 4;
                ((GsOT_TAG *)polygon)->p = GAME_LOAD(ot->org)[bucket].p;
                GAME_LOAD(ot->org)[bucket].p = (GameULong)polygon;
                polygon++;
            }
        }
    }

    GAME_GLOBAL(gPacketCursor) = (PACKET *)polygon;
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC2.BIN:0x8007CDD8
POLY_FT4 *Sbc2AppendBouncingRatingDigits(GameULong *tag, POLY_FT4 *packet, int value, int frame)
{
    GAME_FRAME(0x8007CDD8, 0)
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
        ((PrimitiveTag *)tag)->address = (GameULong)polygon;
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
            ((PrimitiveTag *)tag)->address = (GameULong)polygon;
        }
        value /= 10;
        x -= 12;
    } while (value > 0);
    return packet;
}

// FUNCTION: SBC2.BIN:0x80086FC8
PACKET *Sbc2DrawUnlitFlatTexturedTriangles(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
                      int count, int shift, GsOT *ot, u_long *scratch)
{
    GAME_FRAME(0x80086FC8, 9)
    EVECTOR * GAME_PTR clipped[20];
    GAME_LOCAL(clipped, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    DVECTOR p0, p1, p2;
    GameLong dp;
    GAME_LOCAL(dp, 2)
    GameLong flag;
    GAME_LOCAL(flag, 3)
    GameLong depth, z0, z1, z2, area;
    GAME_LOCAL(depth, 4)
    GAME_LOCAL(z0, 5)
    GAME_LOCAL(z1, 6)
    GAME_LOCAL(z2, 7)
    GAME_LOCAL(area, 8)
    TMD_P_TNF3 *face;
    SVECTOR *v0, *v1, *v2;
    GsOT_TAG *tag;
    int result;
    GameLong n;
    int i;

    for (; count != 0; count--, faces++) {
        face = faces;
        v0 = &vertices[face->v0];
        v1 = &vertices[face->v1];
        v2 = &vertices[face->v2];
        GAME_VAR(color).r = face->color.r;
        GAME_VAR(color).g = face->color.g;
        GAME_VAR(color).b = face->color.g; /* The source green byte is read twice. */
        GAME_VAR(color).cd = 0x24;

        /* Project into the space later occupied by the subdivision parameters. */
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(v0);
            unsigned cb2_input1 = (unsigned)(v1);
            unsigned cb2_input2 = (unsigned)(v2);
            psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
            psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
            psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
            psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
            psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
            psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
            psx_cb2_cop2_command(0x280030);
        }
#else
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\t"
            "lwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\t"
            "lwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\t"
            "lwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r" (v0), "r" (v1), "r" (v2) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&((BpGT3Scratch *)scratch)->screen[0]);
            unsigned cb2_input1 = (unsigned)(&((BpGT3Scratch *)scratch)->screen[1]);
            unsigned cb2_input2 = (unsigned)(&((BpGT3Scratch *)scratch)->screen[2]);
            psx_cb2_cop2_swc2(12, cb2_input0 + 0);
            psx_cb2_cop2_swc2(13, cb2_input1 + 0);
            psx_cb2_cop2_swc2(14, cb2_input2 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\t"
            "swc2 $13, 0(%1)\n\t"
            "swc2 $14, 0(%2)"
            : : "r" (&((BpGT3Scratch *)scratch)->screen[0]),
                "r" (&((BpGT3Scratch *)scratch)->screen[1]),
                "r" (&((BpGT3Scratch *)scratch)->screen[2]) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(dp));
            psx_cb2_cop2_swc2(8, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&dp) : "memory");
#endif
        {
            volatile GameLong *flag_out = &GAME_VAR(flag);
            long long status;

            /* Keep the pointer live through the transfer delay.
             * Only the low word of the register pair receives FLAG. */
#ifdef CB2_NATIVE
            {
                status = (__typeof__(status))psx_cb2_cop2_cfc2(31);
            }
#else
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(flag_out) : "1"(flag_out)
                              : "$3", "$4", "$6", "$8", "$10", "memory");
#endif
            *flag_out = (GameLong)status;
        }
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x158002D);
        }
#else
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(depth));
            psx_cb2_cop2_swc2(7, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(z0));
            unsigned cb2_input1 = (unsigned)(&GAME_VAR(z1));
            unsigned cb2_input2 = (unsigned)(&GAME_VAR(z2));
            psx_cb2_cop2_swc2(17, cb2_input0 + 0);
            psx_cb2_cop2_swc2(18, cb2_input1 + 0);
            psx_cb2_cop2_swc2(19, cb2_input2 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\t"
            "swc2 $18, 0(%1)\n\t"
            "swc2 $19, 0(%2)"
            : : "r" (&z0), "r" (&z1), "r" (&z2) : "memory");
#endif

        if (GAME_VAR(depth) < (int)GAME_LOAD(GAME_GLOBAL(gSbc2CurrentView)))
            continue;

        if (GAME_VAR(flag) >= 0)
            result = Sbc2TestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
                                    &((BpGT3Scratch *)scratch)->screen[1],
                                    &((BpGT3Scratch *)scratch)->screen[2]);
        if (GAME_VAR(flag) >= 0 && result == -1) {
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(*(GameLong *)&((BpGT3Scratch *)scratch)->screen[0]);
                unsigned cb2_input2 = (unsigned)(*(GameLong *)&((BpGT3Scratch *)scratch)->screen[2]);
                unsigned cb2_input1 = (unsigned)(*(GameLong *)&((BpGT3Scratch *)scratch)->screen[1]);
                psx_cb2_cop2_mtc2(12, cb2_input0);
                psx_cb2_cop2_mtc2(14, cb2_input2);
                psx_cb2_cop2_mtc2(13, cb2_input1);
                psx_cb2_cop2_command(0x1400006);
            }
#else
            __asm__ volatile (
                "mtc2 %0, $12\n\t"
                "mtc2 %2, $14\n\t"
                "mtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(GameLong *)&((BpGT3Scratch *)scratch)->screen[0]),
                    "r" (*(GameLong *)&((BpGT3Scratch *)scratch)->screen[1]),
                    "r" (*(GameLong *)&((BpGT3Scratch *)scratch)->screen[2]));
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
                psx_cb2_cop2_swc2(24, cb2_input0 + 0);
            }
#else
            __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
#endif
            if (GAME_VAR(area) <= 0)
                continue;

            GAME_VAR(depth) >>= shift;
            tag = &GAME_LOAD(ot->org)[GAME_VAR(depth)];
            if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
                /* Save the projections before reusing the workspace. */
                p0 = ((BpGT3Scratch *)scratch)->screen[0];
                p1 = ((BpGT3Scratch *)scratch)->screen[1];
                p2 = ((BpGT3Scratch *)scratch)->screen[2];
                Sbc2SetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &GAME_VAR(color), tag);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).v = *v0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).uv = *(GameLong *)&face->uv0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).rgb = GAME_VAR(color);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).sxy = p0;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).z = GAME_VAR(z0);
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).v = *v1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).uv = *(GameLong *)&face->uv1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).rgb = GAME_VAR(color);
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).sxy = p1;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).z = GAME_VAR(z1);
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).v = *v2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).uv = *(GameLong *)&face->uv2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).rgb = GAME_VAR(color);
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).sxy = p2;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).z = GAME_VAR(z2);
                packet = (PACKET *)GAME_LOAD(PSYQ(RCpolyFT3)((POLY_FT3 *)packet,
                                              (DIVPOLYGON3 *)&((BpGT3Scratch *)scratch)->division));
            } else {
                POLY_FT3 *poly = (POLY_FT3 *)packet;

                PSYQ(SetPolyFT3)(poly);
                *(CVECTOR *)&poly->r0 = GAME_VAR(color);
                poly->tpage = face->tpage;
                poly->clut = face->clut;
                *(GameLong *)&poly->x0 = *(GameLong *)&((BpGT3Scratch *)scratch)->screen[0];
                *(GameLong *)&poly->x1 = *(GameLong *)&((BpGT3Scratch *)scratch)->screen[1];
                *(GameLong *)&poly->x2 = *(GameLong *)&((BpGT3Scratch *)scratch)->screen[2];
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
        if (GAME_VAR(flag) >= 0)
            result = -1;
        else
            result = Sbc2TriangleNeedsClip(((BpGT3Scratch *)scratch)->screen);
        if (result != -1)
            continue;

        n = PSYQ(Clip3FTP)(v0, v1, v2, &face->uv0, &face->uv1, &face->uv2, GAME_VAR(clipped));
        if (n < 3)
            continue;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy);
            unsigned cb2_input2 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[2])->sxy);
            unsigned cb2_input1 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[1])->sxy);
            psx_cb2_cop2_mtc2(12, cb2_input0);
            psx_cb2_cop2_mtc2(14, cb2_input2);
            psx_cb2_cop2_mtc2(13, cb2_input1);
            psx_cb2_cop2_command(0x1400006);
        }
#else
        __asm__ volatile (
            "mtc2 %0, $12\n\t"
            "mtc2 %2, $14\n\t"
            "mtc2 %1, $13\n\t"
            "nop\n\tnop\n\tcop2 0x1400006"
            : : "r" (*(GameLong *)&clipped[0]->sxy), "r" (*(GameLong *)&clipped[1]->sxy),
                "r" (*(GameLong *)&clipped[2]->sxy));
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
            psx_cb2_cop2_swc2(24, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
#endif
        if (GAME_VAR(area) <= 0)
            continue;

        GAME_VAR(depth) >>= shift;
        tag = &GAME_LOAD(ot->org)[GAME_VAR(depth)];
        if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
            for (i = 1; i < n - 1; i++) {
                Sbc2SetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &GAME_VAR(color), tag);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).v = GAME_LOAD(GAME_VAR(clipped)[i])->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).rgb = GAME_VAR(color);
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).sxy = GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(0)]).z = GAME_LOAD(GAME_VAR(clipped)[i])->sxyz.vz;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).v = GAME_LOAD(GAME_VAR(clipped)[i + 1])->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).rgb = GAME_VAR(color);
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).sxy = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(1)]).z = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxyz.vz;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).v = GAME_LOAD(GAME_VAR(clipped)[0])->v;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).rgb = GAME_VAR(color);
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).sxy = GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                (((BpGT3Scratch *)(scratch))->division.vertices[(2)]).z = GAME_LOAD(GAME_VAR(clipped)[0])->sxyz.vz;
                packet = (PACKET *)GAME_LOAD(PSYQ(RCpolyFT3)((POLY_FT3 *)packet,
                                              (DIVPOLYGON3 *)&((BpGT3Scratch *)scratch)->division));
            }
        } else {
            for (i = 1; i < n - 1; i++) {
                if (i < n - 2) {
                    POLY_FT4 *poly = (POLY_FT4 *)packet;

                    PSYQ(SetPolyFT4)(poly);
                    poly->tpage = face->tpage;
                    poly->clut = face->clut;
                    *(GameLong *)&poly->x0 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                    *(short *)&poly->u0 = GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                    *(GameLong *)&poly->x1 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                    *(short *)&poly->u1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                    *(GameLong *)&poly->x2 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                    *(short *)&poly->u2 = GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                    *(GameLong *)&poly->x3 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 2])->sxy;
                    *(short *)&poly->u3 = GAME_LOAD(GAME_VAR(clipped)[i + 2])->txuv;
                    *(GameLong *)&poly->r0 = *(GameLong *)&GAME_VAR(color);
                    poly->code = 0x2C;
                    packet += sizeof(*poly);
                    i++;
                } else {
                    POLY_FT3 *poly = (POLY_FT3 *)packet;

                    PSYQ(SetPolyFT3)(poly);
                    poly->tpage = face->tpage;
                    poly->clut = face->clut;
                    *(GameLong *)&poly->x0 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                    *(short *)&poly->u0 = GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                    *(GameLong *)&poly->x1 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                    *(short *)&poly->u1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                    *(GameLong *)&poly->x2 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                    *(short *)&poly->u2 = GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                    *(GameLong *)&poly->r0 = *(GameLong *)&GAME_VAR(color);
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
PACKET *Sbc2DrawUnlitTexturedTriangles(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
                      int count, int shift, GsOT *ot, u_long *workspace)
{
    GAME_FRAME(0x80087AEC, 8)
    POLY_GT3 *packet = (POLY_GT3 *)cursor;
    BpGT3Scratch *scratch = (BpGT3Scratch *)workspace;
    EVECTOR * GAME_PTR clipped[20];
    GAME_LOCAL(clipped, 0)
    CVECTOR color;
    DVECTOR sxy0, sxy1, sxy2;
    GameLong dp, flags;
    GAME_LOCAL(dp, 1)
    GAME_LOCAL(flags, 2)
    GameLong otz, sz0, sz1, sz2, area;
    GAME_LOCAL(otz, 3)
    GAME_LOCAL(sz0, 4)
    GAME_LOCAL(sz1, 5)
    GAME_LOCAL(sz2, 6)
    GAME_LOCAL(area, 7)
    SVECTOR *v0, *v1, *v2;
    GsOT_TAG *bucket;
    int result;
    BpUnlitGT3Primitive *triangle, *current;
    short first, second, third;
    int i;
    GameLong n;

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
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(v0);
            unsigned cb2_input1 = (unsigned)(v1);
            unsigned cb2_input2 = (unsigned)(v2);
            psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
            psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
            psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
            psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
            psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
            psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
            psx_cb2_cop2_command(0x280030);
        }
#else
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\t"
            "lwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\t"
            "lwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\t"
            "lwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r" (v0), "r" (v1), "r" (v2) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&scratch->screen[0]);
            unsigned cb2_input1 = (unsigned)(&scratch->screen[1]);
            unsigned cb2_input2 = (unsigned)(&scratch->screen[2]);
            psx_cb2_cop2_swc2(12, cb2_input0 + 0);
            psx_cb2_cop2_swc2(13, cb2_input1 + 0);
            psx_cb2_cop2_swc2(14, cb2_input2 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\t"
            "swc2 $13, 0(%1)\n\t"
            "swc2 $14, 0(%2)"
            : : "r" (&scratch->screen[0]), "r" (&scratch->screen[1]),
                "r" (&scratch->screen[2]) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(dp));
            psx_cb2_cop2_swc2(8, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&dp) : "memory");
#endif
        {
            volatile GameLong *dest = &GAME_VAR(flags);
            GameLong status;

            /* Keep the FLAG address live through the transfer delay.
             * Conservative clobbers preserve the original t4 scratch choice. */
#ifdef CB2_NATIVE
            {
                status = (__typeof__(status))psx_cb2_cop2_cfc2(31);
            }
#else
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
#endif
            *dest = status;
        }
        /* AVSZ3 supplies the ordering depth. Save each vertex depth as well. */
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x158002D);
        }
#else
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(otz));
            psx_cb2_cop2_swc2(7, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&otz) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(sz0));
            unsigned cb2_input1 = (unsigned)(&GAME_VAR(sz1));
            unsigned cb2_input2 = (unsigned)(&GAME_VAR(sz2));
            psx_cb2_cop2_swc2(17, cb2_input0 + 0);
            psx_cb2_cop2_swc2(18, cb2_input1 + 0);
            psx_cb2_cop2_swc2(19, cb2_input2 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\t"
            "swc2 $18, 0(%1)\n\t"
            "swc2 $19, 0(%2)"
            : : "r" (&sz0), "r" (&sz1), "r" (&sz2) : "memory");
#endif

        if (GAME_VAR(otz) < (int)GAME_LOAD(GAME_GLOBAL(gSbc2CurrentView))) continue;
        if (GAME_VAR(flags) >= 0) {
            result = Sbc2TestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
        }
        if (GAME_VAR(flags) >= 0) {
            if (result == -1) {
                /* NCLIP rejects back-facing triangles. */
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(*(GameLong *)&scratch->screen[0]);
                    unsigned cb2_input2 = (unsigned)(*(GameLong *)&scratch->screen[2]);
                    unsigned cb2_input1 = (unsigned)(*(GameLong *)&scratch->screen[1]);
                    psx_cb2_cop2_mtc2(12, cb2_input0);
                    psx_cb2_cop2_mtc2(14, cb2_input2);
                    psx_cb2_cop2_mtc2(13, cb2_input1);
                    psx_cb2_cop2_command(0x1400006);
                }
#else
                __asm__ volatile (
                    "mtc2 %0, $12\n\t"
                    "mtc2 %2, $14\n\t"
                    "mtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (*(GameLong *)&scratch->screen[0]),
                        "r" (*(GameLong *)&scratch->screen[1]),
                        "r" (*(GameLong *)&scratch->screen[2]));
#endif
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
                    psx_cb2_cop2_swc2(24, cb2_input0 + 0);
                }
#else
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
#endif
                if (GAME_VAR(area) <= 0) continue;

                GAME_VAR(otz) >>= shift;
                bucket = GAME_LOAD(ot->org) + GAME_VAR(otz);
                if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
                    /* Division reuses the space holding the projected coordinates. */
                    sxy0 = scratch->screen[0];
                    sxy1 = scratch->screen[1];
                    sxy2 = scratch->screen[2];
                    scratch->division.level = GAME_GLOBAL(gTriangleSubdivisionEnabled);
                    scratch->division.width = GAME_GLOBAL(gScreenWidth);
                    scratch->division.height = GAME_GLOBAL(gScreenHeight);
                    scratch->division.clut = triangle->clut;
                    scratch->division.tpage = triangle->tpage;
                    scratch->division.color = color;
                    scratch->division.tag = bucket;
                    scratch->division.corners[0] = &scratch->division.vertices[0];
                    scratch->division.corners[1] = &scratch->division.vertices[1];
                    scratch->division.corners[2] = &scratch->division.vertices[2];
                    scratch->division.vertices[0].v = *v0;
                    scratch->division.vertices[0].uv = *(GameLong *)&triangle->uv0;
                    scratch->division.vertices[0].rgb = triangle->rgb0;
                    scratch->division.vertices[0].sxy = sxy0;
                    scratch->division.vertices[0].z = GAME_VAR(sz0);
                    scratch->division.vertices[1].v = *v1;
                    scratch->division.vertices[1].uv = *(GameLong *)&triangle->uv1;
                    scratch->division.vertices[1].rgb = triangle->rgb1;
                    scratch->division.vertices[1].sxy = sxy1;
                    scratch->division.vertices[1].z = GAME_VAR(sz1);
                    scratch->division.vertices[2].v = *v2;
                    scratch->division.vertices[2].uv = *(GameLong *)&triangle->uv2;
                    scratch->division.vertices[2].rgb = triangle->rgb2;
                    scratch->division.vertices[2].sxy = sxy2;
                    scratch->division.vertices[2].z = GAME_VAR(sz2);
                    packet = (POLY_GT3 *)GAME_LOAD(PSYQ(RCpolyGT3)(packet, (DIVPOLYGON3 *)&scratch->division));
                } else {
                    PSYQ(SetPolyGT3)(packet);
                    *(CVECTOR *)&packet->r0 = triangle->rgb0;
                    *(CVECTOR *)&packet->r1 = triangle->rgb1;
                    *(CVECTOR *)&packet->r2 = triangle->rgb2;
                    packet->tpage = triangle->tpage;
                    packet->clut = triangle->clut;
                    *(GameLong *)&packet->x0 = *(GameLong *)&scratch->screen[0];
                    *(GameLong *)&packet->x1 = *(GameLong *)&scratch->screen[1];
                    *(GameLong *)&packet->x2 = *(GameLong *)&scratch->screen[2];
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
        n = PSYQ(Clip3GTP)(v0, v1, v2, &current->uv0, &current->uv1, &current->uv2,
                     &current->rgb0, &current->rgb1, &current->rgb2, GAME_VAR(clipped));
        if (n < 3) continue;
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy);
            unsigned cb2_input2 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[2])->sxy);
            unsigned cb2_input1 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[1])->sxy);
            psx_cb2_cop2_mtc2(12, cb2_input0);
            psx_cb2_cop2_mtc2(14, cb2_input2);
            psx_cb2_cop2_mtc2(13, cb2_input1);
            psx_cb2_cop2_command(0x1400006);
        }
#else
        __asm__ volatile (
            "mtc2 %0, $12\n\t"
            "mtc2 %2, $14\n\t"
            "mtc2 %1, $13\n\t"
            "nop\n\tnop\n\tcop2 0x1400006"
            : : "r" (*(GameLong *)&clipped[0]->sxy),
                "r" (*(GameLong *)&clipped[1]->sxy),
                "r" (*(GameLong *)&clipped[2]->sxy));
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
            psx_cb2_cop2_swc2(24, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $24, 0(%0)" : : "r" (&area) : "memory");
#endif
        if (GAME_VAR(area) <= 0) continue;

        GAME_VAR(otz) >>= shift;
        bucket = GAME_LOAD(ot->org) + GAME_VAR(otz);
        if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
            for (i = 1; i < n - 1; i++) {
                scratch->division.level = GAME_GLOBAL(gTriangleSubdivisionEnabled);
                scratch->division.width = GAME_GLOBAL(gScreenWidth);
                scratch->division.height = GAME_GLOBAL(gScreenHeight);
                scratch->division.clut = triangle->clut;
                scratch->division.tpage = triangle->tpage;
                scratch->division.color = color;
                scratch->division.tag = bucket;
                scratch->division.corners[0] = &scratch->division.vertices[0];
                scratch->division.corners[1] = &scratch->division.vertices[1];
                scratch->division.corners[2] = &scratch->division.vertices[2];
                scratch->division.vertices[0].v = GAME_LOAD(GAME_VAR(clipped)[i])->v;
                scratch->division.vertices[0].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                scratch->division.vertices[0].rgb = GAME_LOAD(GAME_VAR(clipped)[i])->rgb;
                scratch->division.vertices[0].sxy = GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                scratch->division.vertices[0].z = GAME_LOAD(GAME_VAR(clipped)[i])->sxyz.vz;
                scratch->division.vertices[1].v = GAME_LOAD(GAME_VAR(clipped)[i + 1])->v;
                scratch->division.vertices[1].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                scratch->division.vertices[1].rgb = GAME_LOAD(GAME_VAR(clipped)[i + 1])->rgb;
                scratch->division.vertices[1].sxy = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                scratch->division.vertices[1].z = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxyz.vz;
                scratch->division.vertices[2].v = GAME_LOAD(GAME_VAR(clipped)[0])->v;
                scratch->division.vertices[2].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                scratch->division.vertices[2].rgb = GAME_LOAD(GAME_VAR(clipped)[0])->rgb;
                scratch->division.vertices[2].sxy = GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                scratch->division.vertices[2].z = GAME_LOAD(GAME_VAR(clipped)[0])->sxyz.vz;
                packet = (POLY_GT3 *)GAME_LOAD(PSYQ(RCpolyGT3)(packet, (DIVPOLYGON3 *)&scratch->division));
            }
        } else {
            for (i = 1; i < n - 1; i++) {
                PSYQ(SetPolyGT3)(packet);
                packet->tpage = triangle->tpage;
                packet->clut = triangle->clut;
                *(CVECTOR *)&packet->r0 = GAME_LOAD(GAME_VAR(clipped)[i])->rgb;
                *(GameLong *)&packet->x0 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                *(short *)&packet->u0 = GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                *(CVECTOR *)&packet->r1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->rgb;
                *(GameLong *)&packet->x1 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                *(short *)&packet->u1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                *(CVECTOR *)&packet->r2 = GAME_LOAD(GAME_VAR(clipped)[0])->rgb;
                *(GameLong *)&packet->x2 = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                *(short *)&packet->u2 = GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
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
POLY_G3 *Sbc2DrawGouraudTriangles(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                       POLY_G3 *packet, int count, int shift, GsOT *ot, BpG3Scratch *scratch)
{
    GAME_FRAME(0x800885B4, 9)
    EVECTOR * GAME_PTR clipped[20];
    GAME_LOCAL(clipped, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    GameLong p, flag, depth, z0, z1, z2, area;
    GAME_LOCAL(p, 2)
    GAME_LOCAL(flag, 3)
    GAME_LOCAL(depth, 4)
    GAME_LOCAL(z0, 5)
    GAME_LOCAL(z1, 6)
    GAME_LOCAL(z2, 7)
    GAME_LOCAL(area, 8)
    SVECTOR *v0, *v1, *v2, *n0, *n1, *n2;
    GsOT_TAG *tag;
    int visible;
    short code0, code1, code2;
    int i, points;

    while (count != 0) {
        GAME_VAR(color).r = primitive->color.r;
        GAME_VAR(color).g = primitive->color.g;
        GAME_VAR(color).b = primitive->color.b;
        GAME_VAR(color).cd = 0x30;

        v0 = &vertices[primitive->v0];
        v1 = &vertices[primitive->v1];
        v2 = &vertices[primitive->v2];
        n0 = &normals[primitive->n0];
        n1 = &normals[primitive->n1];
        n2 = &normals[primitive->n2];

        /* Transform and project all three vertices. */
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(v0);
            unsigned cb2_input1 = (unsigned)(v1);
            unsigned cb2_input2 = (unsigned)(v2);
            psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
            psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
            psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
            psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
            psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
            psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
            psx_cb2_cop2_command(0x280030);
        }
#else
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&scratch->screen[0]);
            unsigned cb2_input1 = (unsigned)(&scratch->screen[1]);
            unsigned cb2_input2 = (unsigned)(&scratch->screen[2]);
            psx_cb2_cop2_swc2(12, cb2_input0 + 0);
            psx_cb2_cop2_swc2(13, cb2_input1 + 0);
            psx_cb2_cop2_swc2(14, cb2_input2 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
            : : "r"(&scratch->screen[0]), "r"(&scratch->screen[1]),
                "r"(&scratch->screen[2]) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(p));
            psx_cb2_cop2_swc2(8, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&p) : "memory");
#endif
        {
            volatile GameLong *dest = &GAME_VAR(flag);
            GameLong status;

            /* Keep the FLAG destination live through the transfer delay.
             * The conservative clobbers reproduce the original t4 scratch choice. */
#ifdef CB2_NATIVE
            {
                status = (__typeof__(status))psx_cb2_cop2_cfc2(31);
            }
#else
            __asm__ volatile ("cfc2 %0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "$11", "memory");
#endif
            *dest = status;
        }
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x158002D);
        }
#else
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(depth));
            psx_cb2_cop2_swc2(7, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(z0));
            unsigned cb2_input1 = (unsigned)(&GAME_VAR(z1));
            unsigned cb2_input2 = (unsigned)(&GAME_VAR(z2));
            psx_cb2_cop2_swc2(17, cb2_input0 + 0);
            psx_cb2_cop2_swc2(18, cb2_input1 + 0);
            psx_cb2_cop2_swc2(19, cb2_input2 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $17, 0(%0)\n\tswc2 $18, 0(%1)\n\tswc2 $19, 0(%2)"
            : : "r"(&z0), "r"(&z1), "r"(&z2) : "memory");
#endif

        if (GAME_VAR(depth) >= (int)GAME_LOAD(GAME_GLOBAL(gSbc2CurrentView))) {
            if (GAME_VAR(flag) >= 0) {
                visible = Sbc2TestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
                                        &scratch->screen[2]);
            }
            if (GAME_VAR(flag) >= 0 && visible == -1) {
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(*(GameLong *)&scratch->screen[0]);
                    unsigned cb2_input2 = (unsigned)(*(GameLong *)&scratch->screen[2]);
                    unsigned cb2_input1 = (unsigned)(*(GameLong *)&scratch->screen[1]);
                    psx_cb2_cop2_mtc2(12, cb2_input0);
                    psx_cb2_cop2_mtc2(14, cb2_input2);
                    psx_cb2_cop2_mtc2(13, cb2_input1);
                    psx_cb2_cop2_command(0x1400006);
                }
#else
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(GameLong *)&scratch->screen[0]), "r"(*(GameLong *)&scratch->screen[1]),
                        "r"(*(GameLong *)&scratch->screen[2]));
#endif
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
                    psx_cb2_cop2_swc2(24, cb2_input0 + 0);
                }
#else
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
#endif
                if (GAME_VAR(area) > 0) {
                    GAME_VAR(depth) >>= shift;
                    tag = &GAME_LOAD(ot->org)[GAME_VAR(depth)];
                    PSYQ(SetPolyG3)(packet);
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(n0);
                        unsigned cb2_input1 = (unsigned)(n1);
                        unsigned cb2_input2 = (unsigned)(n2);
                        psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                        psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
                        psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
                        psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
                        psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
                        psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
                    }
#else
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
#endif
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                        psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                        psx_cb2_cop2_command(0x118043F);
                    }
#else
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
#endif
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(&scratch->colors[0]);
                        unsigned cb2_input1 = (unsigned)(&scratch->colors[1]);
                        unsigned cb2_input2 = (unsigned)(&scratch->colors[2]);
                        psx_cb2_cop2_swc2(20, cb2_input0 + 0);
                        psx_cb2_cop2_swc2(21, cb2_input1 + 0);
                        psx_cb2_cop2_swc2(22, cb2_input2 + 0);
                    }
#else
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"(&scratch->colors[0]), "r"(&scratch->colors[1]),
                            "r"(&scratch->colors[2]) : "memory");
#endif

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
                if (GAME_VAR(flag) >= 0) {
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
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(n0);
                        unsigned cb2_input1 = (unsigned)(n1);
                        unsigned cb2_input2 = (unsigned)(n2);
                        psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                        psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
                        psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
                        psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
                        psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
                        psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
                    }
#else
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
#endif
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                        psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                        psx_cb2_cop2_command(0x118043F);
                    }
#else
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
#endif
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(&scratch->colors[0]);
                        unsigned cb2_input1 = (unsigned)(&scratch->colors[1]);
                        unsigned cb2_input2 = (unsigned)(&scratch->colors[2]);
                        psx_cb2_cop2_swc2(20, cb2_input0 + 0);
                        psx_cb2_cop2_swc2(21, cb2_input1 + 0);
                        psx_cb2_cop2_swc2(22, cb2_input2 + 0);
                    }
#else
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"(&scratch->colors[0]), "r"(&scratch->colors[1]),
                            "r"(&scratch->colors[2]) : "memory");
#endif
                    points = PSYQ(Clip3GP)(v0, v1, v2, &scratch->colors[0], &scratch->colors[1],
                                     &scratch->colors[2], GAME_VAR(clipped));
                    if (points >= 3) {
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy);
                            unsigned cb2_input2 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[2])->sxy);
                            unsigned cb2_input1 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[1])->sxy);
                            psx_cb2_cop2_mtc2(12, cb2_input0);
                            psx_cb2_cop2_mtc2(14, cb2_input2);
                            psx_cb2_cop2_mtc2(13, cb2_input1);
                            psx_cb2_cop2_command(0x1400006);
                        }
#else
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(GameLong *)&clipped[0]->sxy), "r"(*(GameLong *)&clipped[1]->sxy),
                                "r"(*(GameLong *)&clipped[2]->sxy));
#endif
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
                            psx_cb2_cop2_swc2(24, cb2_input0 + 0);
                        }
#else
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
#endif
                        if (GAME_VAR(area) > 0) {
                            GAME_VAR(depth) >>= shift;
                            tag = &GAME_LOAD(ot->org)[GAME_VAR(depth)];
                            /* Fan the clipped polygon around its first vertex. */
                            for (i = 1; i < points - 1; i++) {
                                PSYQ(SetPolyG3)(packet);
                                *(u_long *)&packet->x0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                                *(u_long *)&packet->x1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                                *(u_long *)&packet->x2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                                *(u_long *)&packet->r0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->rgb;
                                *(u_long *)&packet->r1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->rgb;
                                *(u_long *)&packet->r2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->rgb;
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
PACKET *Sbc2DrawTexturedGouraudTriangles(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    GAME_FRAME(0x80088C40, 6)
    EVECTOR * GAME_PTR clipped[20];
    GAME_LOCAL(clipped, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    GameLong p, flag, depth, area;
    GAME_LOCAL(p, 2)
    GAME_LOCAL(flag, 3)
    GAME_LOCAL(depth, 4)
    GAME_LOCAL(area, 5)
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

        GAME_VAR(color).r = 128;
        GAME_VAR(color).g = 128;
        GAME_VAR(color).b = 128;
        GAME_VAR(color).cd = 0x34;

        v0 = &vertices[v0Index];
        v1 = &vertices[v1Index];
        v2 = &vertices[v2Index];
        n0 = &normals[n0Index];
        n1 = &normals[n1Index];
        n2 = &normals[n2Index];

        /* Transform and project all three vertices. */
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(v0);
            unsigned cb2_input1 = (unsigned)(v1);
            unsigned cb2_input2 = (unsigned)(v2);
            psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
            psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
            psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
            psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
            psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
            psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
            psx_cb2_cop2_command(0x280030);
        }
#else
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&screen[0]);
            unsigned cb2_input1 = (unsigned)(&screen[1]);
            unsigned cb2_input2 = (unsigned)(&screen[2]);
            psx_cb2_cop2_swc2(12, cb2_input0 + 0);
            psx_cb2_cop2_swc2(13, cb2_input1 + 0);
            psx_cb2_cop2_swc2(14, cb2_input2 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
            : : "r"(&screen[0]), "r"(&screen[1]),
                "r"(&screen[2]) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(p));
            psx_cb2_cop2_swc2(8, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&p) : "memory");
#endif
        {
            volatile GameLong *dest = &GAME_VAR(flag);
            long long status;

            /* Keep the destination live through the FLAG transfer delay.
             * Request a register pair for alignment. Only its low word
             * receives FLAG and only that word is stored. */
#ifdef CB2_NATIVE
            {
                status = (__typeof__(status))psx_cb2_cop2_cfc2(31);
            }
#else
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$6", "$7", "$8", "$9", "$10", "memory");
#endif
            *dest = (GameLong)status;
        }
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x158002D);
        }
#else
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(depth));
            psx_cb2_cop2_swc2(7, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");
#endif

        if (GAME_VAR(depth) >= (int)GAME_LOAD(GAME_GLOBAL(gSbc2CurrentView))) {
            if (GAME_VAR(flag) >= 0) {
                visible = Sbc2TestTriangleBounds(&screen[0], &screen[1], &screen[2]);
            }
            if (GAME_VAR(flag) >= 0 && visible == -1) {
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(*(GameLong *)&screen[0]);
                    unsigned cb2_input2 = (unsigned)(*(GameLong *)&screen[2]);
                    unsigned cb2_input1 = (unsigned)(*(GameLong *)&screen[1]);
                    psx_cb2_cop2_mtc2(12, cb2_input0);
                    psx_cb2_cop2_mtc2(14, cb2_input2);
                    psx_cb2_cop2_mtc2(13, cb2_input1);
                    psx_cb2_cop2_command(0x1400006);
                }
#else
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(GameLong *)&screen[0]), "r"(*(GameLong *)&screen[1]),
                        "r"(*(GameLong *)&screen[2]));
#endif
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
                    psx_cb2_cop2_swc2(24, cb2_input0 + 0);
                }
#else
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
#endif
                if (GAME_VAR(area) > 0) {
                    if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
                        div->level = GAME_GLOBAL(gTriangleSubdivisionEnabled);
                        div->width = GAME_GLOBAL(gScreenWidth);
                        div->height = GAME_GLOBAL(gScreenHeight);
                        packet = GAME_LOAD(PSYQ(GsTMDdivTG3L)((TMD_P_TG3 *)primitive, (VERT *)vertices,
                                              (VERT *)normals, packet, 1, shift, ot,
                                              (DIVPOLYGON3 *)div));
                    } else {
                        tri = (POLY_GT3 *)packet;
                        PSYQ(SetPolyGT3)(tri);
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(n0);
                            unsigned cb2_input1 = (unsigned)(n1);
                            unsigned cb2_input2 = (unsigned)(n2);
                            psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                            psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
                            psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
                            psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
                            psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
                            psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
                        }
#else
                        __asm__ volatile (
                            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                            : : "r"(n0), "r"(n1), "r"(n2) : "memory");
#endif
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                            psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                            psx_cb2_cop2_command(0x118043F);
                        }
#else
                        __asm__ volatile (
                            "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                            : : "r"(&color) : "memory");
#endif
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(&tri->r0);
                            unsigned cb2_input1 = (unsigned)(&tri->r1);
                            unsigned cb2_input2 = (unsigned)(&tri->r2);
                            psx_cb2_cop2_swc2(20, cb2_input0 + 0);
                            psx_cb2_cop2_swc2(21, cb2_input1 + 0);
                            psx_cb2_cop2_swc2(22, cb2_input2 + 0);
                        }
#else
                        __asm__ volatile (
                            "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                            : : "r"(&tri->r0), "r"(&tri->r1),
                                "r"(&tri->r2) : "memory");
#endif

                        tri->tpage = primitive->tpage;
                        tri->clut = primitive->clut;
                        *(u_long *)&tri->x0 = *(u_long *)&screen[0];
                        *(u_long *)&tri->x1 = *(u_long *)&screen[1];
                        *(u_long *)&tri->x2 = *(u_long *)&screen[2];
                        *(short *)&tri->u0 = primitive->uv0;
                        *(short *)&tri->u1 = primitive->uv1;
                        *(short *)&tri->u2 = primitive->uv2;
                        tri->code = 0x34;
                        GAME_VAR(depth) >>= shift;
                        ((GsOT_TAG *)tri)->p = GAME_LOAD(ot->org)[GAME_VAR(depth)].p;
                        GAME_LOAD(ot->org)[GAME_VAR(depth)].p = (u_long)tri;
                        packet += sizeof(POLY_GT3);
                    }
                }
            } else {
                if (GAME_VAR(flag) >= 0) {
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
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(n0);
                        unsigned cb2_input1 = (unsigned)(n1);
                        unsigned cb2_input2 = (unsigned)(n2);
                        psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                        psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
                        psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
                        psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
                        psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
                        psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
                    }
#else
                    __asm__ volatile (
                        "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                        "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                        "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)"
                        : : "r"(n0), "r"(n1), "r"(n2) : "memory");
#endif
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                        psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                        psx_cb2_cop2_command(0x118043F);
                    }
#else
                    __asm__ volatile (
                        "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x118043F"
                        : : "r"(&color) : "memory");
#endif
                    /* Reuse the projected coordinates for the three lit colors. */
#ifdef CB2_NATIVE
                    {
                        unsigned cb2_input0 = (unsigned)((CVECTOR *)&screen[0]);
                        unsigned cb2_input1 = (unsigned)((CVECTOR *)&screen[1]);
                        unsigned cb2_input2 = (unsigned)((CVECTOR *)&screen[2]);
                        psx_cb2_cop2_swc2(20, cb2_input0 + 0);
                        psx_cb2_cop2_swc2(21, cb2_input1 + 0);
                        psx_cb2_cop2_swc2(22, cb2_input2 + 0);
                    }
#else
                    __asm__ volatile (
                        "swc2 $20, 0(%0)\n\tswc2 $21, 0(%1)\n\tswc2 $22, 0(%2)"
                        : : "r"((CVECTOR *)&screen[0]), "r"((CVECTOR *)&screen[1]),
                            "r"((CVECTOR *)&screen[2]) : "memory");
#endif
                    points = PSYQ(Clip3GTP)(v0, v1, v2, &face->uv0, &face->uv1,
                                      &face->uv2, (CVECTOR *)&screen[0], (CVECTOR *)&screen[1],
                                      (CVECTOR *)&screen[2], GAME_VAR(clipped));
                    if (points >= 3) {
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy);
                            unsigned cb2_input2 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[2])->sxy);
                            unsigned cb2_input1 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[1])->sxy);
                            psx_cb2_cop2_mtc2(12, cb2_input0);
                            psx_cb2_cop2_mtc2(14, cb2_input2);
                            psx_cb2_cop2_mtc2(13, cb2_input1);
                            psx_cb2_cop2_command(0x1400006);
                        }
#else
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(GameLong *)&clipped[0]->sxy), "r"(*(GameLong *)&clipped[1]->sxy),
                                "r"(*(GameLong *)&clipped[2]->sxy));
#endif
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(&GAME_VAR(area));
                            psx_cb2_cop2_swc2(24, cb2_input0 + 0);
                        }
#else
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&area) : "memory");
#endif
                        if (GAME_VAR(area) > 0) {
                            GAME_VAR(depth) >>= shift;
                            tag = &GAME_LOAD(ot->org)[GAME_VAR(depth)];
                            if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
                                for (i = 1; i < points - 1; i++) {
                                    div->level = GAME_GLOBAL(gTriangleSubdivisionEnabled);
                                    div->width = GAME_GLOBAL(gScreenWidth);
                                    div->height = GAME_GLOBAL(gScreenHeight);
                                    div->clut = primitive->clut;
                                    div->tpage = primitive->tpage;
                                    div->color = GAME_VAR(color);
                                    div->corners[0] = &div->vertices[0];
                                    div->corners[1] = &div->vertices[1];
                                    div->corners[2] = &div->vertices[2];
                                    div->tag = tag;

                                    div->vertices[0].v = GAME_LOAD(GAME_VAR(clipped)[i])->v;
                                    div->vertices[0].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                                    div->vertices[0].rgb = GAME_LOAD(GAME_VAR(clipped)[i])->rgb;
                                    div->vertices[0].sxy = GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                                    div->vertices[0].z = GAME_LOAD(GAME_VAR(clipped)[i])->sxyz.vz;

                                    div->vertices[1].v = GAME_LOAD(GAME_VAR(clipped)[i + 1])->v;
                                    div->vertices[1].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                                    div->vertices[1].rgb = GAME_LOAD(GAME_VAR(clipped)[i + 1])->rgb;
                                    div->vertices[1].sxy = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                                    div->vertices[1].z = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxyz.vz;

                                    div->vertices[2].v = GAME_LOAD(GAME_VAR(clipped)[0])->v;
                                    div->vertices[2].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                                    div->vertices[2].rgb = GAME_LOAD(GAME_VAR(clipped)[0])->rgb;
                                    div->vertices[2].sxy = GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                                    div->vertices[2].z = GAME_LOAD(GAME_VAR(clipped)[0])->sxyz.vz;

                                    packet = (PACKET *)GAME_LOAD(PSYQ(RCpolyGT3)((POLY_GT3 *)packet,
                                                                  (DIVPOLYGON3 *)div));
                                }
                            } else {
                                /* Emit two fan triangles as a quad where possible. */
                                for (i = 1; i < points - 1; i++) {
                                    if (i < points - 2) {
                                        quad = (POLY_GT4 *)packet;
                                        PSYQ(SetPolyGT4)(quad);
                                        quad->tpage = primitive->tpage;
                                        quad->clut = primitive->clut;
                                        *(u_long *)&quad->x0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                                        *(u_long *)&quad->r0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->rgb;
                                        *(short *)&quad->u0 = GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                                        *(u_long *)&quad->x1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                                        *(u_long *)&quad->r1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->rgb;
                                        *(short *)&quad->u1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                                        *(u_long *)&quad->x2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                                        *(u_long *)&quad->r2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->rgb;
                                        *(short *)&quad->u2 = GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                                        *(u_long *)&quad->x3 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 2])->sxy;
                                        *(u_long *)&quad->r3 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 2])->rgb;
                                        *(short *)&quad->u3 = GAME_LOAD(GAME_VAR(clipped)[i + 2])->txuv;
                                        quad->code = 0x3C;
                                        ((GsOT_TAG *)quad)->p = tag->p;
                                        tag->p = (u_long)quad;
                                        packet += sizeof(POLY_GT4);
                                        i++;
                                    } else {
                                        tri = (POLY_GT3 *)packet;
                                        PSYQ(SetPolyGT3)(tri);
                                        tri->tpage = primitive->tpage;
                                        tri->clut = primitive->clut;
                                        *(u_long *)&tri->x0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                                        *(u_long *)&tri->r0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->rgb;
                                        *(short *)&tri->u0 = GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                                        *(u_long *)&tri->x1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                                        *(u_long *)&tri->r1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->rgb;
                                        *(short *)&tri->u1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                                        *(u_long *)&tri->x2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                                        *(u_long *)&tri->r2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->rgb;
                                        *(short *)&tri->u2 = GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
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
PACKET *Sbc2DrawFlatTexturedTriangles(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    GAME_FRAME(0x80089750, 6)
    EVECTOR * GAME_PTR clipped[20];
    GAME_LOCAL(clipped, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    GameLong dp, flag, depth, facing;
    GAME_LOCAL(dp, 2)
    GAME_LOCAL(flag, 3)
    GAME_LOCAL(depth, 4)
    GAME_LOCAL(facing, 5)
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

        GAME_VAR(color).r = 128;
        GAME_VAR(color).g = 128;
        GAME_VAR(color).b = 128;
        GAME_VAR(color).cd = 0x24;
        v0 = vertices + index0;
        v1 = vertices + index1;
        v2 = vertices + index2;
        normal = normals + normal_index;

        /* Transform and project all three vertices. */
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(v0);
            unsigned cb2_input1 = (unsigned)(v1);
            unsigned cb2_input2 = (unsigned)(v2);
            psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
            psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
            psx_cb2_cop2_lwc2(2, cb2_input1 + 0);
            psx_cb2_cop2_lwc2(3, cb2_input1 + 4);
            psx_cb2_cop2_lwc2(4, cb2_input2 + 0);
            psx_cb2_cop2_lwc2(5, cb2_input2 + 4);
            psx_cb2_cop2_command(0x280030);
        }
#else
        __asm__ volatile (
            "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
            "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
            "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
            "nop\n\tnop\n\tcop2 0x280030"
            : : "r"(v0), "r"(v1), "r"(v2) : "memory");
#endif
        third = &screen[2];
#ifdef CB2_NATIVE
        {
            unsigned cb2_input1 = (unsigned)(screen);
            unsigned cb2_input2 = (unsigned)(&screen[1]);
            unsigned cb2_input3 = (unsigned)(third);
            psx_cb2_cop2_swc2(12, cb2_input1 + 0);
            psx_cb2_cop2_swc2(13, cb2_input2 + 0);
            psx_cb2_cop2_swc2(14, cb2_input3 + 0);
        }
#else
        __asm__ volatile (
            "swc2 $12, 0(%1)\n\tswc2 $13, 0(%2)\n\tswc2 $14, 0(%0)"
            : "=r"(third) : "r"(screen), "r"(&screen[1]),
                "0"(third) : "memory");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(dp));
            psx_cb2_cop2_swc2(8, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $8, 0(%0)" : : "r"(&dp) : "memory");
#endif
        {
            volatile GameLong *dest = &GAME_VAR(flag);
            long long status;

            /* Keep the FLAG destination live through the transfer delay.
             * The conservative clobbers reproduce the original t4 scratch choice. */
#ifdef CB2_NATIVE
            {
                status = (__typeof__(status))psx_cb2_cop2_cfc2(31);
            }
#else
            __asm__ volatile ("cfc2 %L0, $31\n\tnop"
                              : "=&r"(status), "=r"(dest) : "1"(dest)
                              : "$3", "$4", "$5", "$7", "$8", "$9", "$10", "$11", "memory");
#endif
            *dest = (GameLong)status;
        }
#ifdef CB2_NATIVE
        {
            psx_cb2_cop2_command(0x158002D);
        }
#else
        __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D");
#endif
#ifdef CB2_NATIVE
        {
            unsigned cb2_input0 = (unsigned)(&GAME_VAR(depth));
            psx_cb2_cop2_swc2(7, cb2_input0 + 0);
        }
#else
        __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(&depth) : "memory");
#endif

        if (GAME_VAR(depth) >= (int)GAME_LOAD(GAME_GLOBAL(gSbc2CurrentView))) {
            if (GAME_VAR(flag) >= 0) {
                result = Sbc2TestTriangleBounds(screen, &screen[1], third);
            }
            if (GAME_VAR(flag) >= 0 && result == -1) {
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(*(GameLong *)&screen[0]);
                    unsigned cb2_input2 = (unsigned)(*(GameLong *)&screen[2]);
                    unsigned cb2_input1 = (unsigned)(*(GameLong *)&screen[1]);
                    psx_cb2_cop2_mtc2(12, cb2_input0);
                    psx_cb2_cop2_mtc2(14, cb2_input2);
                    psx_cb2_cop2_mtc2(13, cb2_input1);
                    psx_cb2_cop2_command(0x1400006);
                }
#else
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r"(*(GameLong *)&screen[0]), "r"(*(GameLong *)&screen[1]),
                        "r"(*(GameLong *)&screen[2]));
#endif
#ifdef CB2_NATIVE
                {
                    unsigned cb2_input0 = (unsigned)(&GAME_VAR(facing));
                    psx_cb2_cop2_swc2(24, cb2_input0 + 0);
                }
#else
                __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&facing) : "memory");
#endif
                if (GAME_VAR(facing) > 0) {
                    if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
                        div->level = GAME_GLOBAL(gTriangleSubdivisionEnabled);
                        div->width = GAME_GLOBAL(gScreenWidth);
                        div->height = GAME_GLOBAL(gScreenHeight);
                        packet = GAME_LOAD(PSYQ(GsTMDdivTF3L)((TMD_P_TF3 *)primitive, (VERT *)vertices,
                                              (VERT *)normals, packet, 1, shift, ot,
                                              (DIVPOLYGON3 *)div));
                    } else {
                        tri = (POLY_FT3 *)packet;
                        PSYQ(SetPolyFT3)(tri);
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(normal);
                            psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                            psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
                        }
#else
                        __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                                          : : "r"(normal) : "memory");
#endif
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                            psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                            psx_cb2_cop2_command(0x108041B);
                        }
#else
                        __asm__ volatile (
                            "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                            : : "r"(&color) : "memory");
#endif
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(&tri->r0);
                            psx_cb2_cop2_swc2(22, cb2_input0 + 0);
                        }
#else
                        __asm__ volatile ("swc2 $22, 0(%0)" : : "r"(&tri->r0) : "memory");
#endif
                        tri->tpage = primitive->tpage;
                        tri->clut = primitive->clut;
                        *(GameLong *)&tri->x0 = *(GameLong *)&screen[0];
                        *(GameLong *)&tri->x1 = *(GameLong *)&screen[1];
                        *(GameLong *)&tri->x2 = *(GameLong *)&screen[2];
                        *(short *)&tri->u0 = primitive->uv0;
                        *(short *)&tri->u1 = primitive->uv1;
                        *(short *)&tri->u2 = primitive->uv2;
                        tri->code = 0x24;
                        GAME_VAR(depth) >>= shift;
                        ((GsOT_TAG *)tri)->p = GAME_LOAD(ot->org)[GAME_VAR(depth)].p;
                        GAME_LOAD(ot->org)[GAME_VAR(depth)].p = (u_long)tri;
                        packet += sizeof(POLY_FT3);
                    }
                }
            } else {
                if (GAME_VAR(flag) >= 0) {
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
                    n = PSYQ(Clip3FTP)(v0, v1, v2, &face->uv0, &face->uv1, &face->uv2, GAME_VAR(clipped));
                    if (n >= 3) {
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy);
                            unsigned cb2_input2 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[2])->sxy);
                            unsigned cb2_input1 = (unsigned)(*(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[1])->sxy);
                            psx_cb2_cop2_mtc2(12, cb2_input0);
                            psx_cb2_cop2_mtc2(14, cb2_input2);
                            psx_cb2_cop2_mtc2(13, cb2_input1);
                            psx_cb2_cop2_command(0x1400006);
                        }
#else
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                            "nop\n\tnop\n\tcop2 0x1400006"
                            : : "r"(*(GameLong *)&clipped[0]->sxy), "r"(*(GameLong *)&clipped[1]->sxy),
                                "r"(*(GameLong *)&clipped[2]->sxy));
#endif
#ifdef CB2_NATIVE
                        {
                            unsigned cb2_input0 = (unsigned)(&GAME_VAR(facing));
                            psx_cb2_cop2_swc2(24, cb2_input0 + 0);
                        }
#else
                        __asm__ volatile ("swc2 $24, 0(%0)" : : "r"(&facing) : "memory");
#endif
                        if (GAME_VAR(facing) > 0) {
#ifdef CB2_NATIVE
                            {
                                unsigned cb2_input0 = (unsigned)(normal);
                                psx_cb2_cop2_lwc2(0, cb2_input0 + 0);
                                psx_cb2_cop2_lwc2(1, cb2_input0 + 4);
                            }
#else
                            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                                              : : "r"(normal) : "memory");
#endif
#ifdef CB2_NATIVE
                            {
                                unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                                psx_cb2_cop2_lwc2(6, cb2_input0 + 0);
                                psx_cb2_cop2_command(0x108041B);
                            }
#else
                            __asm__ volatile (
                                "lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                                : : "r"(&color) : "memory");
#endif
#ifdef CB2_NATIVE
                            {
                                unsigned cb2_input0 = (unsigned)(&GAME_VAR(color));
                                psx_cb2_cop2_swc2(22, cb2_input0 + 0);
                            }
#else
                            __asm__ volatile ("swc2 $22, 0(%0)" : : "r"(&color) : "memory");
#endif
                            GAME_VAR(depth) >>= shift;
                            bucket = &GAME_LOAD(ot->org)[GAME_VAR(depth)];
                            if (GAME_GLOBAL(gTriangleSubdivisionEnabled)) {
                                for (i = 1; i < n - 1; i++) {
                                    div->level = GAME_GLOBAL(gTriangleSubdivisionEnabled);
                                    div->width = GAME_GLOBAL(gScreenWidth);
                                    div->height = GAME_GLOBAL(gScreenHeight);
                                    div->clut = primitive->clut;
                                    div->tpage = primitive->tpage;
                                    div->color = GAME_VAR(color);
                                    div->corners[0] = &div->vertices[0];
                                    div->corners[1] = &div->vertices[1];
                                    div->tag = bucket;
                                    div->corners[2] = &div->vertices[2];

                                    div->vertices[0].v = GAME_LOAD(GAME_VAR(clipped)[i])->v;
                                    div->vertices[0].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                                    div->vertices[0].rgb = GAME_VAR(color);
                                    div->vertices[0].sxy = GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                                    div->vertices[0].z = GAME_LOAD(GAME_VAR(clipped)[i])->sxyz.vz;

                                    div->vertices[1].v = GAME_LOAD(GAME_VAR(clipped)[i + 1])->v;
                                    div->vertices[1].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                                    div->vertices[1].rgb = GAME_VAR(color);
                                    div->vertices[1].sxy = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                                    div->vertices[1].z = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxyz.vz;

                                    div->vertices[2].v = GAME_LOAD(GAME_VAR(clipped)[0])->v;
                                    div->vertices[2].uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                                    div->vertices[2].rgb = GAME_VAR(color);
                                    div->vertices[2].sxy = GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                                    div->vertices[2].z = GAME_LOAD(GAME_VAR(clipped)[0])->sxyz.vz;

                                    packet = (PACKET *)GAME_LOAD(PSYQ(RCpolyFT3)((POLY_FT3 *)packet,
                                                                  (DIVPOLYGON3 *)div));
                                }
                            } else {
                                /* Emit two fan triangles as a quad where possible. */
                                for (i = 1; i < n - 1; i++) {
                                    if (i < n - 2) {
                                        quad = (POLY_FT4 *)packet;
                                        PSYQ(SetPolyFT4)(quad);
                                        quad->tpage = primitive->tpage;
                                        quad->clut = primitive->clut;
                                        *(u_long *)&quad->x0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                                        *(short *)&quad->u0 = GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                                        *(u_long *)&quad->x1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                                        *(short *)&quad->u1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                                        *(u_long *)&quad->x2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                                        *(short *)&quad->u2 = GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                                        *(u_long *)&quad->x3 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 2])->sxy;
                                        *(short *)&quad->u3 = GAME_LOAD(GAME_VAR(clipped)[i + 2])->txuv;
                                        *(u_long *)&quad->r0 = *(u_long *)&GAME_VAR(color);
                                        quad->code = 0x2C;
                                        ((GsOT_TAG *)quad)->p = bucket->p;
                                        bucket->p = (u_long)quad;
                                        packet += sizeof(POLY_FT4);
                                        i++;
                                    } else {
                                        tri = (POLY_FT3 *)packet;
                                        PSYQ(SetPolyFT3)(tri);
                                        tri->tpage = primitive->tpage;
                                        tri->clut = primitive->clut;
                                        *(u_long *)&tri->x0 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                                        *(short *)&tri->u0 = GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                                        *(u_long *)&tri->x1 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                                        *(short *)&tri->u1 = GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                                        *(u_long *)&tri->x2 = *(u_long *)&GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                                        *(short *)&tri->u2 = GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                                        *(u_long *)&tri->r0 = *(u_long *)&GAME_VAR(color);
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
int Sbc2IntersectBoundedSegment(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                  SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection)
{
    GAME_FRAME(0x8008A41C, 2)
    SVECTOR default_max, default_min;
    GAME_LOCAL(default_max, 0)
    GAME_LOCAL(default_min, 1)
    SVECTOR *upper, *lower, *point;
    int result = 0;

    if ((side_start >= 0 && side_end <= 0) || (side_start <= 0 && side_end >= 0)) {
        if (maximum)
            upper = maximum;
        else {
            upper = &GAME_VAR(default_max);
            upper->vx = 32767;
            upper->vy = 32767;
            upper->vz = 32767;
        }
        if (minimum)
            lower = minimum;
        else {
            lower = &GAME_VAR(default_min);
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
#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(side_end);
                psx_cb2_cop2_mtc2(8, cb2_input0);
            }
#else
            __asm__ volatile ("mtc2 %0,$8"
                              : : "r"(side_end),
                                "r"(lower), "r"(upper), "r"(point));
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input3 = (unsigned)(start->vx);
                unsigned cb2_input4 = (unsigned)(start->vy);
                unsigned cb2_input5 = (unsigned)(start->vz);
                psx_cb2_cop2_mtc2(9, cb2_input3);
                psx_cb2_cop2_mtc2(10, cb2_input4);
                psx_cb2_cop2_mtc2(11, cb2_input5);
                x = (__typeof__(x))cb2_input3;
                y = (__typeof__(y))cb2_input4;
                z = (__typeof__(z))cb2_input5;
            }
#else
            __asm__ volatile ("mtc2 %3,$9\n\tmtc2 %4,$10\n\tmtc2 %5,$11"
                              : "=r"(x), "=r"(y), "=r"(z)
                              : "0"(start->vx), "1"(start->vy), "2"(start->vz),
                                "r"(lower), "r"(upper), "r"(point)
                              : "$2", "$3", "$7", "$11");
#endif

            /* Carry the pointers across both GTE delay cycles and GPF.
             * The bounds operands and conservative clobbers constrain
             * register allocation. These instructions leave the pointers
             * and the bounds unchanged. */
#ifdef CB2_NATIVE
            {
                unsigned cb2_input4 = (unsigned)(lower);
                unsigned cb2_input5 = (unsigned)(upper);
                unsigned cb2_input6 = (unsigned)(point);
                lo = GAME_LOAD((__typeof__(lo))cb2_input4);
                hi = GAME_LOAD((__typeof__(hi))cb2_input5);
                out = GAME_LOAD((__typeof__(out))cb2_input6);
            }
#else
            __asm__ volatile ("nop"
                              : "=r"(lo), "=r"(hi), "=r"(out), "=r"(end)
                              : "0"(lower), "1"(upper), "2"(point), "3"(end),
                                "m"(*lower), "m"(*upper));
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input4 = (unsigned)(lo);
                unsigned cb2_input5 = (unsigned)(hi);
                unsigned cb2_input6 = (unsigned)(out);
                lower = GAME_LOAD((__typeof__(lower))cb2_input4);
                upper = GAME_LOAD((__typeof__(upper))cb2_input5);
                point = GAME_LOAD((__typeof__(point))cb2_input6);
            }
#else
            __asm__ volatile ("nop"
                              : "=r"(lower), "=r"(upper), "=r"(point), "=r"(end)
                              : "0"(lo), "1"(hi), "2"(out), "3"(end),
                                "m"(*lo), "m"(*hi));
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input4 = (unsigned)(lower);
                unsigned cb2_input5 = (unsigned)(upper);
                psx_cb2_cop2_command(0x198003d);
                lo = GAME_LOAD((__typeof__(lo))cb2_input4);
                hi = GAME_LOAD((__typeof__(hi))cb2_input5);
            }
#else
            __asm__ volatile ("cop2 0x198003d"
                              : "=r"(lo), "=r"(hi), "=r"(point), "=r"(end)
                              : "0"(lower), "1"(upper), "2"(point), "3"(end),
                                "m"(*lower), "m"(*upper));
#endif

#ifdef CB2_NATIVE
            {
                unsigned cb2_input0 = (unsigned)(side_start);
                psx_cb2_cop2_mtc2(8, cb2_input0);
            }
#else
            __asm__ volatile ("mtc2 %0,$8"
                              : : "r"(side_start),
                                "r"(lo), "r"(hi), "r"(point));
#endif
#ifdef CB2_NATIVE
            {
                unsigned cb2_input4 = (unsigned)(end->vx);
                unsigned cb2_input5 = (unsigned)(end->vy);
                unsigned cb2_input6 = (unsigned)(end->vz);
                unsigned cb2_input9 = (unsigned)(point);
                psx_cb2_cop2_mtc2(9, cb2_input4);
                psx_cb2_cop2_mtc2(10, cb2_input5);
                psx_cb2_cop2_mtc2(11, cb2_input6);
                psx_cb2_cop2_command(0x1a8003e);
                x = (__typeof__(x))psx_cb2_cop2_mfc2(9);
                y = (__typeof__(y))psx_cb2_cop2_mfc2(10);
                z = (__typeof__(z))psx_cb2_cop2_mfc2(11);
                out = GAME_LOAD((__typeof__(out))cb2_input9);
            }
#else
            __asm__ volatile ("mtc2 %4,$9\n\tmtc2 %5,$10\n\tmtc2 %6,$11\n\t"
                              "nop\n\tnop\n\tcop2 0x1a8003e\n\t"
                              "mfc2 %0,$9\n\tmfc2 %1,$10\n\tmfc2 %2,$11"
                              : "=r"(x), "=r"(y), "=r"(z), "=r"(out)
                              : "0"(end->vx), "1"(end->vy), "2"(end->vz),
                                "r"(lo), "r"(hi), "3"(point)
                              : "$2", "$3", "$4", "$6", "$7", "$11");
#endif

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
