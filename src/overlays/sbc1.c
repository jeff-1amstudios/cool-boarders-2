#include "sbc1.h"
#include "bp.h"

extern void ResetSerialConnection(void);
extern void PSYQ(SpuSetKey)(GameLong on_off, GameULong voices);
extern unsigned int Sbc1RelocateRelativeTable(void *data);
extern void ConfigureDisplay(int width, int height);
extern int Sbc1RunCourseSession(FileLoadState *state, int mode);
extern void PlayPitchedSample(int pitch, GameULong voices, int sample, int volume);
extern int UploadTim(void *data);
extern int PSYQ(DrawSync)(int mode);
extern void Sbc1ReleaseLoadedFiles(FileLoadState *state);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern short gCdTrackOrder[10];
extern CardGameSettings * GAME_PTR gSbc1GameSettings; GAME_ADDRESS(gSbc1GameSettings, 0x80090A08)
extern CardGameSettings * GAME_PTR gSbc1AudioSettings; GAME_ADDRESS(gSbc1AudioSettings, 0x80090C38)
extern SbcSelectionState * GAME_PTR gSbc1Selection; GAME_ADDRESS(gSbc1Selection, 0x80090C44)
extern volatile int * GAME_PTR gSbc1RunSettings; GAME_ADDRESS(gSbc1RunSettings, 0x80090BFC)
extern CardGameRecord * GAME_PTR gSbc1CurrentGameRecord; GAME_ADDRESS(gSbc1CurrentGameRecord, 0x800909F8)
extern int gSbc1OverlayData; GAME_ADDRESS(gSbc1OverlayData, 0x80090C34)

extern int FreeHeapBlock(void *allocation);

extern void Sbc1FreeTrail(void *effects);
extern PACKET *Sbc1AppendAnimatedBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern void Sbc1FreeSkyRings(void);
extern BpPlayer * GAME_PTR gSbc1Players; GAME_ADDRESS(gSbc1Players, 0x80090A00)
extern void * GAME_PTR gSbc1PlayerCompanion; GAME_ADDRESS(gSbc1PlayerCompanion, 0x8008E670)
extern GsOT_TAG * GAME_PTR gSbc1FirstOrderingTableTags; GAME_ADDRESS(gSbc1FirstOrderingTableTags, 0x8008F928)
extern GsOT_TAG * GAME_PTR gSbc1SecondOrderingTableTags; GAME_ADDRESS(gSbc1SecondOrderingTableTags, 0x8008F92C)
extern int * GAME_PTR gSbc1RunWorkspace; GAME_ADDRESS(gSbc1RunWorkspace, 0x8008F948)

extern PACKET * GAME_PTR gSbc1PacketBuffers[2]; GAME_ADDRESS(gSbc1PacketBuffers, 0x8008F93C)
extern GsOT gSbc1OrderingTables[2]; GAME_ADDRESS(gSbc1OrderingTables, 0x8008F900)
extern GsOT * GAME_PTR gSbc1ActiveOrderingTable; GAME_ADDRESS(gSbc1ActiveOrderingTable, 0x80090BF4)

extern unsigned int gSbc1RunAccumulator; GAME_ADDRESS(gSbc1RunAccumulator, 0x8008C3B0)

extern int gSbc1RunVSyncInterval; GAME_ADDRESS(gSbc1RunVSyncInterval, 0x8008E66C)

extern PACKET * GAME_PTR gPacketCursor;
extern TILE gSbc1AdditiveFadeTile; GAME_ADDRESS(gSbc1AdditiveFadeTile, 0x8008F95C)
extern DR_MODE gSbc1AdditiveDrawMode; GAME_ADDRESS(gSbc1AdditiveDrawMode, 0x8008F97C)
extern void Sbc1AppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

extern TILE gSbc1SubtractiveFadeTile; GAME_ADDRESS(gSbc1SubtractiveFadeTile, 0x8008F96C)
extern DR_MODE gSbc1SubtractiveDrawMode; GAME_ADDRESS(gSbc1SubtractiveDrawMode, 0x8008F988)

extern int gScreenWidth;
extern int gScreenHeight;
extern DVECTOR gSbc1ViewCenter; GAME_ADDRESS(gSbc1ViewCenter, 0x8008F930)
extern short gSbc1FirstClipX; GAME_ADDRESS(gSbc1FirstClipX, 0x8008F934)
extern short gSbc1FirstClipY; GAME_ADDRESS(gSbc1FirstClipY, 0x8008F936)
extern short gSbc1ViewWidth; GAME_ADDRESS(gSbc1ViewWidth, 0x8008F938)
extern short gSbc1ViewHeight; GAME_ADDRESS(gSbc1ViewHeight, 0x8008F93A)

extern void Sbc1DrawPlayerHud(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern int Sbc1RenderPlayerView(GsOT *ot, int player, int mode, int next_mode, int value);
extern void Sbc1ScrollCourseTexture(void);
extern void Sbc1AppendViewportTile(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void ProcessVoiceQueue(void);
extern void FlushSoundQueue(void);
extern short gSbc1CourseColorIndex; GAME_ADDRESS(gSbc1CourseColorIndex, 0x8008F958)

extern void Sbc1DrawRunHud(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern void Sbc1ResetViewTimer(BpPlayer *player);
extern void Sbc1SetCameraState(BpPlayer *player, int state);
extern int Sbc1UpdatePlayerCamera(BpPlayer *player, int different);
extern void Sbc1DrawScene(GsOT *ot, BpViewState *view, int *position, int draw, void *data);
extern int Sbc1ResolvePlayerMode(int selection, int mode);
extern void Sbc1DrawSkyRings(GsOT *ot, int *scratch, int value);
extern void Sbc1DrawRandomPointTrails(GsOT *ot, int x, int y, int z, int draw, int *scratch, int different);
extern void Sbc1DrawTrail(GsOT *ot, void *effects, GsCOORDINATE2 *coordinate);
extern void Sbc1DrawPlayerObjects(GsOT *ot, BpPlayer *player, int index);
extern void Sbc1DrawPlayerEffects(GsOT *ot, BpPlayer *player);
extern SVECTOR gSbc1ScreenScale; GAME_ADDRESS(gSbc1ScreenScale, 0x8008E610)
extern int gSbc1ScratchOffset; GAME_ADDRESS(gSbc1ScratchOffset, 0x8008BEEC)
extern int gSbc1PlayerViewFlags; GAME_ADDRESS(gSbc1PlayerViewFlags, 0x8008F994)

extern int gSbc1SceneDrawCount; GAME_ADDRESS(gSbc1SceneDrawCount, 0x8008F944)
extern int gSbc1HighlightedSceneIndex; GAME_ADDRESS(gSbc1HighlightedSceneIndex, 0x8008F9AC)
extern MATRIX gIdentityMatrix;
extern BpRenderEntry * GAME_PTR gSbc1RenderEntries; GAME_ADDRESS(gSbc1RenderEntries, 0x800909E0)
extern int gSbc1SceneDepthLimit; GAME_ADDRESS(gSbc1SceneDepthLimit, 0x80090C4C)
extern void Sbc1TraverseSceneModels(GsOT *ot, BpViewState *state, int *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern void Sbc1UpdateObjectAttributes(BpPlayer *player);
extern void Sbc1DrawSurfaceMarker(GsOT *ot, BpPlayer *player, int shift);
extern int gSbc1ObjectDepthShift; GAME_ADDRESS(gSbc1ObjectDepthShift, 0x8008BEE8)

extern PACKET *Sbc1DrawCourseQuad(GsOT *ot, int selection, PACKET *packet, int value);
extern void Sbc1ScrollUpperTexture(void);
extern void Sbc1ScrollLowerTexture(void);
extern void Sbc1CycleTextureFrames(void *data);
extern short gSbc1EffectCourseIds[8]; GAME_ADDRESS(gSbc1EffectCourseIds, 0x8008A698)
extern int gSbc1CourseEffectIndex; GAME_ADDRESS(gSbc1CourseEffectIndex, 0x8008C514)
extern u_long * GAME_PTR gSbc1CourseTextureData; GAME_ADDRESS(gSbc1CourseTextureData, 0x80090C14)

extern void Sbc1DrawEffectObject(GsOT *ot, short kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int Sbc1UpdateSpatialSound(int distance, short angle, int enabled, int mode, int value);

extern int Sbc1SlideHudIcon(GsOT *ot, int direction, int value, int fourth, int fifth);
extern void Sbc1DrawScoreBreakdown(GsOT *ot, BpScore *score, void *work, int different, int value);
extern void Sbc1DrawRunSplits(GsOT *ot, void *work, int split, BpRunScore *scores,
                          int count, int dx, int dy, int mode, int penalty);
extern short gSbc1ViewMode; GAME_ADDRESS(gSbc1ViewMode, 0x8008F94C)

extern void Sbc1DrawAnimatedBanner(GsOT *ot, void *data, int changed);
extern void Sbc1DrawConditionalHudIcon(GsOT *ot, int changed);
extern int gSbc1GameplayMode; GAME_ADDRESS(gSbc1GameplayMode, 0x8008E660)

extern int Sbc1DrawDistanceIndicator(GsOT *ot, BpPlayer *resource, unsigned int flags, int fourth, int fifth);


extern int * GAME_PTR gSbc1CourseValues; GAME_ADDRESS(gSbc1CourseValues, 0x800909D8)
extern int gSbc1CheckpointTimes[5]; GAME_ADDRESS(gSbc1CheckpointTimes, 0x8008F998)
extern int gSbc1RunState; GAME_ADDRESS(gSbc1RunState, 0x8008E664)

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);

extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();

extern GameLong gSbc1GeomOffsetX; GAME_ADDRESS(gSbc1GeomOffsetX, 0x80090C48)
extern GameLong gSbc1GeomOffsetY; GAME_ADDRESS(gSbc1GeomOffsetY, 0x80090C50)


extern void Sbc1RotateLongVector(int *source, int *destination);
extern GameLong Sbc1GetPlanarLength(short x, short z);

extern VECTOR gSbc1DefaultPoseRotation; GAME_ADDRESS(gSbc1DefaultPoseRotation, 0x8008A794)

extern void Sbc1GetSurfacePosition(BpSurfaceState *surface, VECTOR *position);
extern int gSbc1SurfaceForceY; GAME_ADDRESS(gSbc1SurfaceForceY, 0x8008A7C4)
extern int gSbc1SlowSurfaceForceY; GAME_ADDRESS(gSbc1SlowSurfaceForceY, 0x8008A7C8)
extern int gSbc1AlternateSurfaceForceY; GAME_ADDRESS(gSbc1AlternateSurfaceForceY, 0x8008A7CC)

extern GameLong PSYQ(SquareRoot12)(GameLong a);

extern int Sbc1CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

extern int gSbc1BaseAcceleration; GAME_ADDRESS(gSbc1BaseAcceleration, 0x8008A7D0)
extern int gSbc1AlternateAcceleration; GAME_ADDRESS(gSbc1AlternateAcceleration, 0x8008A7D4)

extern void Sbc1RotateShortVector(SVECTOR *input, SVECTOR *output);

extern GsF_LIGHT gSbc1SessionLights[3]; GAME_ADDRESS(gSbc1SessionLights, 0x80090BC0)
extern int gSbc1SessionState; GAME_ADDRESS(gSbc1SessionState, 0x80090A04)
extern BpModelHeader * GAME_PTR gSbc1CourseEffectModel; GAME_ADDRESS(gSbc1CourseEffectModel, 0x8008FA38)
extern int gSbc1CourseModelInitialized; GAME_ADDRESS(gSbc1CourseModelInitialized, 0x8008C4A8)
extern void Sbc1SelectRecordPath();
extern void Sbc1ConfigureCourseLighting(int selection);
extern void Sbc1SetSceneLights();
extern void Sbc1InitializeRunRecord(BpPlayer *player, short *values, BpRunRecord *saved);
extern void Sbc1ResetCourseCollision(void);
extern void Sbc1InitializeRun(int selection, int enabled, int option, int fourth, int load_mode);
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
extern BpModelHeader * GAME_PTR gSbc1SceneModel; GAME_ADDRESS(gSbc1SceneModel, 0x8008F9BC)
extern BpCoordinateHeader * GAME_PTR gSbc1SceneCoordinates; GAME_ADDRESS(gSbc1SceneCoordinates, 0x8008F9C0)
extern GsDOBJ2 * GAME_PTR gSbc1SceneObjects; GAME_ADDRESS(gSbc1SceneObjects, 0x800909FC)
extern GsCOORDINATE2 * GAME_PTR gSbc1SceneCoordinateArray; GAME_ADDRESS(gSbc1SceneCoordinateArray, 0x80090C00)

extern unsigned int gSbc1AnimationFlags; GAME_ADDRESS(gSbc1AnimationFlags, 0x800909DC)
extern unsigned int gSbc1RecordFrame; GAME_ADDRESS(gSbc1RecordFrame, 0x80090C28)
extern unsigned int gSbc1RecordIndex; GAME_ADDRESS(gSbc1RecordIndex, 0x80090C30)
extern unsigned int gSbc1RecordCounter; GAME_ADDRESS(gSbc1RecordCounter, 0x80090C88)
extern unsigned int gSbc1RecordOffset; GAME_ADDRESS(gSbc1RecordOffset, 0x80090C20)
extern unsigned int gSbc1RunFrameOrTime; GAME_ADDRESS(gSbc1RunFrameOrTime, 0x80090C24)
extern char * GAME_PTR gSbc1ActiveRecordPath; GAME_ADDRESS(gSbc1ActiveRecordPath, 0x80090C04)
extern char gSbc1RecordPath[30]; GAME_ADDRESS(gSbc1RecordPath, 0x8008A848)

extern int gSbc1CameraClipParameter; GAME_ADDRESS(gSbc1CameraClipParameter, 0x80090DE0)

extern BpStartOffsets gSbc1StartOffsetsX; GAME_ADDRESS(gSbc1StartOffsetsX, 0x8008A940)
extern BpStartOffsets gSbc1StartOffsetsZ; GAME_ADDRESS(gSbc1StartOffsetsZ, 0x8008AA00)
extern int Sbc1PlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

extern int Sbc1ApplyRiderTuning(BpRiderTuning *tuning, int mode);
extern void Sbc1SetupRiderAnimation(BpSetupState *state, int mode, int alternate, int fourth);
extern BpRiderCourseValues gSbc1RiderCourseValues; GAME_ADDRESS(gSbc1RiderCourseValues, 0x8008AAC0)
extern BpRiderBaseValues gSbc1RiderBaseValues; GAME_ADDRESS(gSbc1RiderBaseValues, 0x8008AAE0)
extern BpRiderCourseFlags gSbc1RiderCourseFlags; GAME_ADDRESS(gSbc1RiderCourseFlags, 0x8008AD60)
extern BpRiderCourseScales gSbc1RiderCourseScales; GAME_ADDRESS(gSbc1RiderCourseScales, 0x8008AEA0)
extern BpRiderProfile gSbc1RiderProfiles[8]; GAME_ADDRESS(gSbc1RiderProfiles, 0x8008C428)
extern int gSbc1RiderCourseIndex; GAME_ADDRESS(gSbc1RiderCourseIndex, 0x8008C518)

extern void Sbc1InitializeAnimationObjects(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int count, GameULong *pmd);
extern void Sbc1InitializeAnimationPose(BpAnimationState *state, int mode, int animation,
                          int first, int last);
extern BpAnimationHeader * GAME_PTR * GAME_PTR gSbc1AnimationTable; GAME_ADDRESS(gSbc1AnimationTable, 0x8008F9B0)
extern BpAnimationHeader * GAME_PTR * GAME_PTR gSbc1AnimationSource; GAME_ADDRESS(gSbc1AnimationSource, 0x8008F9B4)
extern GameULong * GAME_PTR gSbc1RiderModel; GAME_ADDRESS(gSbc1RiderModel, 0x8008F9C8)
extern GameULong * GAME_PTR gSbc1AlternateRiderModel; GAME_ADDRESS(gSbc1AlternateRiderModel, 0x8008F9D0)

extern BpAnimationFrame *Sbc1ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       GameULong *pmd, int mode);
extern GsCOORDINATE2 *Sbc1BuildAnimationHierarchy(BpAnimationState *state, int parent,
                                 int offset, int extent);

extern void ReverseByteBlocks(unsigned char *buffer);
extern void ReverseNibbleBlocks(unsigned char *data);
extern RECT gSbc1FirstRiderImage; GAME_ADDRESS(gSbc1FirstRiderImage, 0x8008AEB4)
extern RECT gSbc1SecondRiderImage; GAME_ADDRESS(gSbc1SecondRiderImage, 0x8008AEBC)
extern RECT gSbc1FirstRiderDetail; GAME_ADDRESS(gSbc1FirstRiderDetail, 0x8008AEC4)
extern RECT gSbc1SecondRiderDetail; GAME_ADDRESS(gSbc1SecondRiderDetail, 0x8008AECC)

#include "comb.h"

extern CombCharacterBanks gSbc1CharacterSoundBanks; GAME_ADDRESS(gSbc1CharacterSoundBanks, 0x8008AED4)
extern CombCourseBanks gSbc1CourseSoundBanks; GAME_ADDRESS(gSbc1CourseSoundBanks, 0x8008AEE4)
extern void Sbc1LoadSoundBanks(int course_bank, int character_bank);

extern void ResetSoundPlayback(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *Sbc1ApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       GameULong *pmd, int mode);

extern int Sbc1FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);
extern int QueueVoiceSample(GameULong voice_bit, int sample_index);

extern int PSYQ(rand)(void);
extern char *PSYQ(strcat)(char *destination, char *source);
extern int Sbc1FormatTrickName(BpRunScore *run, char *text, int mode);
extern void Sbc1CombineTrickBonuses(BpScore *score);
extern int Sbc1SumTrickBonuses(BpScore *score);
extern SbcScoreTable gSbc1AlternateTrickScores; GAME_ADDRESS(gSbc1AlternateTrickScores, 0x8008AF68)
extern SbcScoreTable gSbc1StandardTrickScores; GAME_ADDRESS(gSbc1StandardTrickScores, 0x8008AFC8)
extern SbcScoreTable gSbc1TrickAdjustments; GAME_ADDRESS(gSbc1TrickAdjustments, 0x8008B028)
extern SbcSuccessTable gSbc1TrickSuccessTable; GAME_ADDRESS(gSbc1TrickSuccessTable, 0x8008B088)
extern char gSbc1SummarySeparator[2]; GAME_ADDRESS(gSbc1SummarySeparator, 0x8008B0A8)
extern char gSbc1EmptyText[1]; GAME_ADDRESS(gSbc1EmptyText, 0x8008B0AC)
extern char gSbc1MissText[7]; GAME_ADDRESS(gSbc1MissText, 0x8008B0B0)
extern int gSbc1TrickScoreTable[13]; GAME_ADDRESS(gSbc1TrickScoreTable, 0x8008C51C)
extern unsigned short gSbc1HeightBonuses[16]; GAME_ADDRESS(gSbc1HeightBonuses, 0x8008C550)
extern unsigned short gSbc1HeadingBonuses[8]; GAME_ADDRESS(gSbc1HeadingBonuses, 0x8008C570)
extern short gSbc1TrickPairs[5][2]; GAME_ADDRESS(gSbc1TrickPairs, 0x8008C580)
extern short gSbc1RiderTrickIndices[8]; GAME_ADDRESS(gSbc1RiderTrickIndices, 0x8008FA40)
extern int Sbc1AdjustInputOffset(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern char gSbc1HudTimeTemplate[9]; GAME_ADDRESS(gSbc1HudTimeTemplate, 0x8008B0F0)
extern POLY_FT4 gSbc1HudPolygon; GAME_ADDRESS(gSbc1HudPolygon, 0x8008FA50)
extern char gSbc1HudTimeText[9]; GAME_ADDRESS(gSbc1HudTimeText, 0x8008FA78)
extern int gSbc1HudPolygonState; GAME_ADDRESS(gSbc1HudPolygonState, 0x8008FA88)
extern int gSbc1HudPolygonFrame; GAME_ADDRESS(gSbc1HudPolygonFrame, 0x80090C0C)

extern void Sbc1DrawDistanceIcon(GsOT_TAG *tag, int x, int y);
extern int Sbc1DrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);
extern int Sbc1GetFixedPlanarLength(short x, short z);

extern int gSbc1HudIconVisible; GAME_ADDRESS(gSbc1HudIconVisible, 0x8008C698)
extern int gSbc1HudIconTimer; GAME_ADDRESS(gSbc1HudIconTimer, 0x8008C69C)
extern void Sbc1DrawStatusIcon(GsOT *ot);
extern void Sbc1DrawPositionedIcon(GsOT *ot, int x, int y);

extern SVECTOR gSbc1MarkerVertex; GAME_ADDRESS(gSbc1MarkerVertex, 0x8008B0FC)
extern MATRIX gViewMatrix;

extern int gSbc1HudFont; GAME_ADDRESS(gSbc1HudFont, 0x80090C1C)
extern char gSbc1ScoreSeparator[2]; GAME_ADDRESS(gSbc1ScoreSeparator, 0x8008B1EC)
extern void Sbc1SetFontStyle(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);
extern void Sbc1DrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);

extern int PSYQ(sprintf)(char *buffer, char *format, ...);
#ifndef CB2_NATIVE
extern char *PSYQ(strcpy)(char *destination, char *source);
#endif
extern int PSYQ(strlen)(char *text);
extern char gSbc1FakiePrefix[10]; GAME_ADDRESS(gSbc1FakiePrefix, 0x8008B2A4)
extern char gSbc1BacksidePrefix[10]; GAME_ADDRESS(gSbc1BacksidePrefix, 0x8008B2B0)
extern char gSbc1DegreesFormat[4]; GAME_ADDRESS(gSbc1DegreesFormat, 0x8008B2BC)
extern char gSbc1TrickConnector[5]; GAME_ADDRESS(gSbc1TrickConnector, 0x8008B2C0)
extern char * GAME_PTR gSbc1TrickNames[13]; GAME_ADDRESS(gSbc1TrickNames, 0x8008C6A0)
extern char * GAME_PTR gSbc1TrickSuffixes[6]; GAME_ADDRESS(gSbc1TrickSuffixes, 0x8008C6D4)

extern int gSbc1DigitFont; GAME_ADDRESS(gSbc1DigitFont, 0x80090C10)
extern void Sbc1DrawScoreDigits(GsOT *ot, int x, int y, int score, int mode);
extern void Sbc1DrawSplitIcon(GsOT *ot, int x, int y, int mode);
extern void Sbc1DrawTimeSprites(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc1DrawTimeText(GsOT *ot, int x, int y, unsigned int elapsed);
extern void Sbc1DrawTimeComparison(GsOT *ot, int x, int y, unsigned int first,
                          unsigned int second, int score);
extern void Sbc1DrawModeIcon(GsOT *ot, int split);

extern int gSbc1CoursePointTolerance; GAME_ADDRESS(gSbc1CoursePointTolerance, 0x8008FA90)
extern int gSbc1CoursePointListCount; GAME_ADDRESS(gSbc1CoursePointListCount, 0x8008FA94)
extern BpCoursePoint * GAME_PTR gSbc1CoursePointLists[2]; GAME_ADDRESS(gSbc1CoursePointLists, 0x8008FA98)
extern int gSbc1CoursePointCounts[2]; GAME_ADDRESS(gSbc1CoursePointCounts, 0x8008FAA0)
extern BpCoursePoint gSbc1CoursePointsA[2]; GAME_ADDRESS(gSbc1CoursePointsA, 0x8008C6F0)
extern BpCoursePoint gSbc1CoursePointsB[5]; GAME_ADDRESS(gSbc1CoursePointsB, 0x8008C718)
extern BpCoursePoint gSbc1CoursePointsC[6]; GAME_ADDRESS(gSbc1CoursePointsC, 0x8008C77C)
extern BpCoursePoint gSbc1CoursePointsD[3]; GAME_ADDRESS(gSbc1CoursePointsD, 0x8008C7F4)
extern BpCoursePoint gSbc1CoursePointsE[4]; GAME_ADDRESS(gSbc1CoursePointsE, 0x8008C830)
extern BpCoursePoint gSbc1CoursePointsF[2]; GAME_ADDRESS(gSbc1CoursePointsF, 0x8008C880)

extern void Sbc1ClearCollisionCache(void);
extern int Sbc1FindCourseSegment(SbcCoursePlayer *player, BpCoursePoint *points, VECTOR *position,
                         int list, int index);
extern int Sbc1ProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *previous, VECTOR *current);
extern int Sbc1ComputeProjectedHeading(VECTOR *start, VECTOR *end, VECTOR *from, VECTOR *to, int speed);
extern unsigned short Sbc1CheckBarrierImpact(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current, int height);
extern void Sbc1CheckCourseCrossings(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current);
extern int Sbc1ResolveSurfaceContact(SbcCoursePlayer *player, int status);

extern int Sbc1IntersectCollisionGeometry(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void Sbc1DeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void Sbc1ApplyImpactResponse(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int Sbc1IntersectShortEdges(SVECTOR *a, SVECTOR *b, SVECTOR *start, SVECTOR *end, SVECTOR *hit);

extern int Sbc1QuerySurfaceHeight(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern SbcCourseVertex * GAME_PTR gSbc1CourseVertices; GAME_ADDRESS(gSbc1CourseVertices, 0x8008FAA8)
extern SbcCourseEdge * GAME_PTR gSbc1CourseEdges; GAME_ADDRESS(gSbc1CourseEdges, 0x8008FAAC)
extern unsigned short gSbc1CourseVertexCount; GAME_ADDRESS(gSbc1CourseVertexCount, 0x8008FAB0)
extern unsigned short gSbc1CourseEdgeCount; GAME_ADDRESS(gSbc1CourseEdgeCount, 0x8008FAB4)
extern SbcCourseRecord gSbc1CourseStatusTable[][2]; GAME_ADDRESS(gSbc1CourseStatusTable, 0x8008C8A8)
extern int gSbc1CollisionCooldown; GAME_ADDRESS(gSbc1CollisionCooldown, 0x8008FAB8)
extern int gSbc1CollisionState; GAME_ADDRESS(gSbc1CollisionState, 0x8008FABC)
extern int gSbc1LastCollisionIndex; GAME_ADDRESS(gSbc1LastCollisionIndex, 0x8008FAC0)
extern int gSbc1CollisionFlags; GAME_ADDRESS(gSbc1CollisionFlags, 0x8008FAC4)
extern SbcCourseRecord * GAME_PTR gSbc1CourseStatus; GAME_ADDRESS(gSbc1CourseStatus, 0x8008FAC8)
extern int gSbc1PlayerHeading; GAME_ADDRESS(gSbc1PlayerHeading, 0x80090BF8)
extern int gSbc1FirstCourseTrigger; GAME_ADDRESS(gSbc1FirstCourseTrigger, 0x80090C08)
extern int gSbc1SecondCourseTrigger; GAME_ADDRESS(gSbc1SecondCourseTrigger, 0x80090C18)

extern int gSbc1CollisionCacheCount; GAME_ADDRESS(gSbc1CollisionCacheCount, 0x8008FACC)
extern int gSbc1CollisionCache[64]; GAME_ADDRESS(gSbc1CollisionCache, 0x8008FAD0)
extern int Sbc1MeasureSegmentOffset(SbcCoursePlayer *player, VECTOR *previous, VECTOR *current,
                         VECTOR *point, int surface);
extern int Sbc1IntersectWorldEdges(VECTOR *a, VECTOR *b, VECTOR *previous, VECTOR *current, VECTOR *hit);

extern int Sbc1QueueAvailableVoice(int sample_index);
extern int QueueSample(int sample_index, unsigned char volume);
extern void Sbc1ResetRunScore(BpRunScore *score);
extern short gSbc1CrossingSamples[3]; GAME_ADDRESS(gSbc1CrossingSamples, 0x8008B63C)

extern SbcImpactTable gSbc1ImpactLosses; GAME_ADDRESS(gSbc1ImpactLosses, 0x8008B7BC)
extern SbcImpactTable gSbc1ImpactThresholds; GAME_ADDRESS(gSbc1ImpactThresholds, 0x8008B7DC)
extern void Sbc1QueueCommentary();
extern void Sbc1ResetTrail(CombEffects *effects);
extern unsigned int Sbc1ReadBothControllers(void);
extern unsigned int Sbc1IgnoreButtons(unsigned int buttons);
extern void Sbc1StepPlayerSequence(BpPlayer *player, int animation, int step, int end);
extern void Sbc1UpdateCoursePalette(short mode);
extern void Sbc1SetRotationAngles(SVECTOR *rotation);
#include "omt.h"
extern void Sbc1UpdateTrail(OmtEffects *effects, int x, int y, int z, int active);

extern void Sbc1UpdateRider(BpPlayer *player, int mode, int flags);
extern PACKET *Sbc1AppendAnimatedValues(GsOT_TAG *tag, PACKET *packets, int *bonuses, int *timer);
extern void SetVoiceVolume(GameULong voices, int volume);
extern unsigned char gSbc1AdditiveIntensity; GAME_ADDRESS(gSbc1AdditiveIntensity, 0x80090C78)
extern unsigned char gSbc1SubtractiveIntensity; GAME_ADDRESS(gSbc1SubtractiveIntensity, 0x80090C40)
extern int gSbc1TransitionCounter; GAME_ADDRESS(gSbc1TransitionCounter, 0x8008FBD0)

extern short gSbc1OverlayPanelEnabled; GAME_ADDRESS(gSbc1OverlayPanelEnabled, 0x8008C920)
extern short gSbc1OverlayPanelPhase; GAME_ADDRESS(gSbc1OverlayPanelPhase, 0x8008C922)
extern char gSbc1MenuArrowText[2]; GAME_ADDRESS(gSbc1MenuArrowText, 0x8008B938)
extern void Sbc1DrawFontTextGrid(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern int gSbc1CourseValueTables[16][3]; GAME_ADDRESS(gSbc1CourseValueTables, 0x8008E458)
extern BpCourseStartSelection gSbc1CourseStartSelection; GAME_ADDRESS(gSbc1CourseStartSelection, 0x8008FBD8)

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

extern unsigned int gSbc1ControllerState; GAME_ADDRESS(gSbc1ControllerState, 0x8008FBE0)
extern int gSbc1FirstControllerState; GAME_ADDRESS(gSbc1FirstControllerState, 0x80090D94)
extern int gSbc1SecondControllerState; GAME_ADDRESS(gSbc1SecondControllerState, 0x80090D98)

extern unsigned int ReadController(int port, unsigned char *state);

extern SPRT * GAME_PTR gSbc1HudSprites; GAME_ADDRESS(gSbc1HudSprites, 0x8008FC30)
extern void Sbc1ConfigureHudSprite(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE * GAME_PTR gSbc1HudDrawModes; GAME_ADDRESS(gSbc1HudDrawModes, 0x8008FC34)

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
extern POLY_GT4 gSbc1GaugeQuad; GAME_ADDRESS(gSbc1GaugeQuad, 0x8008FC44)

extern SPRT * GAME_PTR gSbc1DigitSprites; GAME_ADDRESS(gSbc1DigitSprites, 0x8008FC38)
extern DR_MODE * GAME_PTR gSbc1DigitDrawModes; GAME_ADDRESS(gSbc1DigitDrawModes, 0x8008FC3C)
extern DVECTOR * GAME_PTR gSbc1DigitSizes; GAME_ADDRESS(gSbc1DigitSizes, 0x8008FC40)

extern int gSbc1FontCount; GAME_ADDRESS(gSbc1FontCount, 0x80090A1C)

extern void Sbc1AppendFontDrawMode(GsOT_TAG *tag, int font);

#include "sbc_time_digits.h"
#include "sbc_digits.h"
#include "sbc_variable_digits.h"

extern char gSbc1PointsSuffix[4]; GAME_ADDRESS(gSbc1PointsSuffix, 0x8008B954)

extern SVECTOR * GAME_PTR gSbc1SkyVertices; GAME_ADDRESS(gSbc1SkyVertices, 0x8008FC78)
extern unsigned char gSbc1SkyRed; GAME_ADDRESS(gSbc1SkyRed, 0x8008FC7C)
extern unsigned char gSbc1SkyGreen; GAME_ADDRESS(gSbc1SkyGreen, 0x8008FC7D)
extern unsigned char gSbc1SkyBlue; GAME_ADDRESS(gSbc1SkyBlue, 0x8008FC7E)

extern int gSbc1RandomPointCount; GAME_ADDRESS(gSbc1RandomPointCount, 0x800909E8)
extern BpRandomPoint * GAME_PTR gSbc1RandomPoints; GAME_ADDRESS(gSbc1RandomPoints, 0x80090BF0)

extern CVECTOR gSbc1TrailDefaultColor; GAME_ADDRESS(gSbc1TrailDefaultColor, 0x80090C3C)

extern SpriteTexture gSbc1BannerTexture; GAME_ADDRESS(gSbc1BannerTexture, 0x8008B958)
extern POLY_FT4 *AppendShearedSprite(GameULong *ot, POLY_FT4 *packet,
                             int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *Sbc1AppendTransitionParticles(GsOT_TAG *tag, PACKET *packet, int step);
extern PACKET *Sbc1AppendSpinningQuad(GsOT_TAG *tag, PACKET *packet, int x, int scale);

extern int Sbc1ScaleCourseFiveProgress(int value, int divisor);
extern int Sbc1ScaleCourseSixProgress(int value, int divisor);
extern int Sbc1ScaleCourseEightProgress(int value, int divisor);
extern int Sbc1ScaleCourseNineProgress(int value, int divisor);

extern BpPathRow * GAME_PTR gSbc1PathRows; GAME_ADDRESS(gSbc1PathRows, 0x8008FCA8)
extern int Sbc1CalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gSbc1ScrollingQuads[4]; GAME_ADDRESS(gSbc1ScrollingQuads, 0x8008FD18)
extern DR_TWIN gSbc1SecondaryTextureWindows[2]; GAME_ADDRESS(gSbc1SecondaryTextureWindows, 0x8008FE38)
extern DR_TWIN gSbc1TextureWindows[2]; GAME_ADDRESS(gSbc1TextureWindows, 0x8008FE50)

extern SbcScrollingTable gSbc1QuadVertices; GAME_ADDRESS(gSbc1QuadVertices, 0x8008BB18)
extern SbcScrollingTable gSbc1QuadNormals; GAME_ADDRESS(gSbc1QuadNormals, 0x8008BB48)

extern void Sbc1PrepareModelObjects(BpModelHeader *model);
extern void Sbc1PrepareModelCoordinates(BpCoordinateHeader *coordinates);
extern void Sbc1PrepareRelativeVectors(SbcRelativeVectorHeader *data);

extern short gSbc1CourseScrollTimer; GAME_ADDRESS(gSbc1CourseScrollTimer, 0x8008E5D0)
extern u_long gSbc1CourseScrollBuffer[]; GAME_ADDRESS(gSbc1CourseScrollBuffer, 0x8008FE68)

extern u_long gSbc1SavedCoursePalette[]; GAME_ADDRESS(gSbc1SavedCoursePalette, 0x8008FFB0)

extern GameLong gSbc1CourseRotationX[2]; GAME_ADDRESS(gSbc1CourseRotationX, 0x80090030)
extern GameLong gSbc1CourseRotationY[2]; GAME_ADDRESS(gSbc1CourseRotationY, 0x80090038)
extern GameLong gSbc1CourseRotationZ[2]; GAME_ADDRESS(gSbc1CourseRotationZ, 0x80090040)
extern GameLong gSbc1CoursePositionX[2]; GAME_ADDRESS(gSbc1CoursePositionX, 0x80090048)
extern GameLong gSbc1CoursePositionY[2]; GAME_ADDRESS(gSbc1CoursePositionY, 0x80090050)
extern GameLong gSbc1CoursePositionZ[2]; GAME_ADDRESS(gSbc1CoursePositionZ, 0x80090058)
extern short gSbc1CourseModelScales[2]; GAME_ADDRESS(gSbc1CourseModelScales, 0x800900C0)
extern short gSbc1CourseModelFrames[2]; GAME_ADDRESS(gSbc1CourseModelFrames, 0x800900D4)
extern GsCOORDINATE2 gSbc1CourseModelCoordinate; GAME_ADDRESS(gSbc1CourseModelCoordinate, 0x80090060)
extern GsDOBJ2 gSbc1CourseModelObject; GAME_ADDRESS(gSbc1CourseModelObject, 0x800900B0)
extern SVECTOR gSbc1CourseModelRotation; GAME_ADDRESS(gSbc1CourseModelRotation, 0x800900C4)
/* Halfword alias of D_800900C4.vy, retained for matching store scheduling. */
extern short gSbc1CourseModelYaw; GAME_ADDRESS(gSbc1CourseModelYaw, 0x800900CC)
extern short gSbc1CourseModelRoll; GAME_ADDRESS(gSbc1CourseModelRoll, 0x800900CE)
extern short gSbc1CourseModelAngle; GAME_ADDRESS(gSbc1CourseModelAngle, 0x800900D0)


extern short gSbc1UpperScrollTimer; GAME_ADDRESS(gSbc1UpperScrollTimer, 0x8008E5D2)
extern u_long gSbc1UpperScrollBuffer[]; GAME_ADDRESS(gSbc1UpperScrollBuffer, 0x800900D8)

extern short gSbc1LowerScrollTimer; GAME_ADDRESS(gSbc1LowerScrollTimer, 0x8008E5D4)
extern u_long gSbc1LowerScrollBuffer[]; GAME_ADDRESS(gSbc1LowerScrollBuffer, 0x800903D8)

extern unsigned int gSbc1TextureCycleTimer; GAME_ADDRESS(gSbc1TextureCycleTimer, 0x8008FD10)
extern short gSbc1TextureFrame; GAME_ADDRESS(gSbc1TextureFrame, 0x8008FD14)

extern PACKET *Sbc1AppendScaledNumber(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                              int total, int scale);
extern PACKET *Sbc1AppendResultScoreRows(GsOT_TAG *tag, PACKET *cursor, int *values,
                              int offset, int frame);

extern SpriteTexture gSbc1ScaledDigitTexture; GAME_ADDRESS(gSbc1ScaledDigitTexture, 0x8008BBDC)
extern SpriteTexture gSbc1ScaledNumberSuffix; GAME_ADDRESS(gSbc1ScaledNumberSuffix, 0x8008BBE8)
extern CVECTOR gSbc1ScaledNumberColor; GAME_ADDRESS(gSbc1ScaledNumberColor, 0x8008BBF4)
extern POLY_FT4 *AppendRotatedSprite(GameULong *ordering_table, POLY_FT4 *packet,
                              SpriteTexture *texture, int x, int y, int angle,
                              int scale, CVECTOR *color);


extern SbcResultTextures gSbc1RankingRowTextures; GAME_ADDRESS(gSbc1RankingRowTextures, 0x8008BD28)
extern SpriteTexture gSbc1RankingRowSuffix; GAME_ADDRESS(gSbc1RankingRowSuffix, 0x8008BD78)
extern DisplayTextureSet3 gSbc1RankingBadges; GAME_ADDRESS(gSbc1RankingBadges, 0x8008BD84)
extern SbcResultLabels gSbc1RankingLabels; GAME_ADDRESS(gSbc1RankingLabels, 0x8008BDB4)
extern unsigned char gSbc1MissingRankText[4]; GAME_ADDRESS(gSbc1MissingRankText, 0x8008BDC4)
extern SbcResultColors gSbc1RankingColors; GAME_ADDRESS(gSbc1RankingColors, 0x8008BDC8)
extern RECT gSbc1RankingTextRect; GAME_ADDRESS(gSbc1RankingTextRect, 0x8008E5D8)
extern RECT gSbc1RankingValueRect; GAME_ADDRESS(gSbc1RankingValueRect, 0x8008E5E0)
extern CVECTOR gSbc1RankingTextColor; GAME_ADDRESS(gSbc1RankingTextColor, 0x8008E5E8)
extern unsigned char *DrawNumber(GameULong *ot, unsigned char *packet,
    RECT *texture, unsigned short clut, int x, int y, unsigned int number, CVECTOR *color);
extern unsigned char *DrawString(GameULong *ot, unsigned char *packet,
    RECT *texture, unsigned short clut, int x, int y, unsigned char *text, CVECTOR *color, unsigned short mode);
extern SPRT *AppendShadedSprite(GameULong *ot, SPRT *packet, short x, short y,
    SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(GameULong *ot, DR_TPAGE *packet, unsigned int tpage);
extern unsigned char *Sbc1DrawRankingValue(GameULong *ot, unsigned char *packet, int x, int y, int value);

extern SpriteTexture gSbc1RankingValueSuffix; GAME_ADDRESS(gSbc1RankingValueSuffix, 0x8008BDD0)
extern CVECTOR gSbc1RankingValueColor; GAME_ADDRESS(gSbc1RankingValueColor, 0x8008BDDC)
extern unsigned char gSbc1DecimalPoint[2]; GAME_ADDRESS(gSbc1DecimalPoint, 0x8008BDE0)

extern int gSbc1ClipLeft; GAME_ADDRESS(gSbc1ClipLeft, 0x80090A0C)
extern int gSbc1ClipTop; GAME_ADDRESS(gSbc1ClipTop, 0x80090A10)
extern int gSbc1ClipRight; GAME_ADDRESS(gSbc1ClipRight, 0x80090A14)
extern int gSbc1ClipBottom; GAME_ADDRESS(gSbc1ClipBottom, 0x80090A18)

extern int gSbc1ClipNearLimit; GAME_ADDRESS(gSbc1ClipNearLimit, 0x800909E4)
extern int gSbc1ClipDistance; GAME_ADDRESS(gSbc1ClipDistance, 0x80090DC0)
extern EVECTOR gSbc1ClipWorkspace[]; GAME_ADDRESS(gSbc1ClipWorkspace, 0x800906E8)

extern SVECTOR gSbc1CachedRotation; GAME_ADDRESS(gSbc1CachedRotation, 0x800909F0)
extern SVECTOR gSbc1Rotation; GAME_ADDRESS(gSbc1Rotation, 0x80090C80)
extern MATRIX gSbc1RotationMatrix; GAME_ADDRESS(gSbc1RotationMatrix, 0x80090C58)
extern MATRIX gSbc1InverseRotationMatrix; GAME_ADDRESS(gSbc1InverseRotationMatrix, 0x80090DA0)

extern void Sbc1PrepareObjectGroups(GsDOBJ3 *object);

extern void *Sbc1ExecuteAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, GameULong *pmd, int mode);

extern GsDOBJ3 *Sbc1FindActiveObject(BpAnimationState *state, GameULong id);
extern GsDOBJ3 *Sbc1ActivateAnimationObject(BpAnimationState *state, GameULong id);
extern GsDOBJ3 *Sbc1RemoveAnimationObject(BpAnimationState *state, GameULong id);
extern void Sbc1SwapAnimationObjects(BpAnimationState *state, const int *indices,
                         GameULong id, int target);
extern GsF_LIGHT gSbc1AnimationLights[3]; GAME_ADDRESS(gSbc1AnimationLights, 0x800909A8)

extern void *Sbc1ExecuteAlternateAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, GameULong *pmd, int mode);

extern int gSbc1RunTimer; GAME_ADDRESS(gSbc1RunTimer, 0x8008E668)

extern int Sbc1SavePlaybackRecord(BpPlayer *player);

extern int Sbc1DrawFixedDigits(GsOT_TAG *ot, int value, int x, int y, int digits);

extern PACKET *Sbc1AppendRating(GsOT_TAG *ot, PACKET *packet, int value, int *state, int shift);
extern void Sbc1DrawScoreDetails(GsOT *ot, CombHudEntry *entry);

extern CombScoreLabels gSbc1ScoreLabels; GAME_ADDRESS(gSbc1ScoreLabels, 0x8008B1AC)
extern char gSbc1ScoreLineFormat[7]; GAME_ADDRESS(gSbc1ScoreLineFormat, 0x8008B1E4)

extern int gSbc1MessageVariant; GAME_ADDRESS(gSbc1MessageVariant, 0x80090D90)
extern PACKET *Sbc1AppendAnimatedMessage(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);

extern PACKET *Sbc1AppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void Sbc1DrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void Sbc1DrawGaugeIcons(GsOT *ot, int first, int second);

extern void Sbc1DrawOffsetIcon(GsOT *ot, int offset);
extern void Sbc1DrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);

extern char gSbc1CounterFormat[6]; GAME_ADDRESS(gSbc1CounterFormat, 0x8008B2E4)

extern int Sbc1IntersectBoundedSegment(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern char gSbc1ConfirmationChoices[9]; GAME_ADDRESS(gSbc1ConfirmationChoices, 0x8008B92C)
extern int gSbc1ConfirmationSelection; GAME_ADDRESS(gSbc1ConfirmationSelection, 0x8008C924)

extern int Sbc1AppendQuadGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);
extern void Sbc1AppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);

extern BackgroundTextures gSbc1BackgroundTextures; GAME_ADDRESS(gSbc1BackgroundTextures, 0x8008B964)
extern BackgroundTextures gSbc1AlternateBackgroundTextures; GAME_ADDRESS(gSbc1AlternateBackgroundTextures, 0x8008B978)

extern SbcScoreTextures gSbc1RatingTextures; GAME_ADDRESS(gSbc1RatingTextures, 0x8008B98C)
extern SbcScoreTimings gSbc1RatingTimings; GAME_ADDRESS(gSbc1RatingTimings, 0x8008B9D4)
extern int gSbc1RatingPhase; GAME_ADDRESS(gSbc1RatingPhase, 0x8008E530)
extern int gSbc1RatingScore; GAME_ADDRESS(gSbc1RatingScore, 0x8008E534)
extern PACKET *Sbc1AppendScaledRotatedQuad(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *Sbc1AppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int limit);
extern PACKET *Sbc1AppendRatingPulse(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern POLY_FT4 *Sbc1AppendBouncingRatingDigits(GameULong *tag, POLY_FT4 *packet, int value, int frame);

extern BpMessageTextures gSbc1MessageTextures; GAME_ADDRESS(gSbc1MessageTextures, 0x8008BA1C)
extern DisplayTextureSet3 gSbc1MessageVariants; GAME_ADDRESS(gSbc1MessageVariants, 0x8008BA58)
extern BpBounceTiming gSbc1MessageBounceTiming; GAME_ADDRESS(gSbc1MessageBounceTiming, 0x8008BA78)
extern short gSbc1MessageBounceIndex; GAME_ADDRESS(gSbc1MessageBounceIndex, 0x8008FC80)
extern short gSbc1MessageBounceTimer; GAME_ADDRESS(gSbc1MessageBounceTimer, 0x8008FC84)
extern PACKET *Sbc1AppendStretchedQuad(GsOT_TAG *tag, PACKET *packet, int y,
                             SpriteTexture *texture, int height);

extern SpriteTexture gSbc1FlagBannerTexture; GAME_ADDRESS(gSbc1FlagBannerTexture, 0x8008BA80)
extern POLY_FT4 *Sbc1AppendBannerNumber(GameULong *ot, POLY_FT4 *packet, int x, int y, int value);
extern char gSbc1BannerSuffix[4]; GAME_ADDRESS(gSbc1BannerSuffix, 0x8008BA8C)
extern int gSbc1FadeInDuration; GAME_ADDRESS(gSbc1FadeInDuration, 0x8008E588)
extern int gSbc1FadeOutDuration; GAME_ADDRESS(gSbc1FadeOutDuration, 0x8008E58C)
extern short gSbc1FadeTargetVolume; GAME_ADDRESS(gSbc1FadeTargetVolume, 0x8008E590)
extern int gSbc1FadeElapsed; GAME_ADDRESS(gSbc1FadeElapsed, 0x8008FCA0)

extern int gSbc1PreviousPathX[8]; GAME_ADDRESS(gSbc1PreviousPathX, 0x8008FCAC)
extern int gSbc1PreviousPathZ[8]; GAME_ADDRESS(gSbc1PreviousPathZ, 0x8008FCCC)

extern BpTurnChances gSbc1TurnChances; GAME_ADDRESS(gSbc1TurnChances, 0x8008BB08)
extern short gSbc1PathDirections[8]; GAME_ADDRESS(gSbc1PathDirections, 0x8008FCEC)
extern short gSbc1PathFlags[8]; GAME_ADDRESS(gSbc1PathFlags, 0x8008FCFC)
extern void Sbc1LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR gSbc1SceneScreenScale; GAME_ADDRESS(gSbc1SceneScreenScale, 0x8008E618)
extern int gSbc1SpecialAttributesEnabled; GAME_ADDRESS(gSbc1SpecialAttributesEnabled, 0x80090DE8)
extern int Sbc1TestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal);
extern void Sbc1DrawModelPrimitives(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);
extern void Sbc1DrawCourseEffects(GsOT *ot, int value, int selection, int index);

extern unsigned int Sbc1UpdateRunAccumulator(unsigned int value, int mode);
extern void Sbc1SetRunMode(int value);
extern void Sbc1InitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, GameULong length);
extern void Sbc1ConfigureViewports(int mode);
extern void Sbc1ConfigureRider(BpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void Sbc1InitializePlayerMotion(BpPlayer *player, void *data, int enabled, int mode, int flag, int extra);
extern void Sbc1InitializeRiderState(BpPlayer *player, BpRider *rider, int a, int b);
extern BpRider gSbc1Riders[1]; GAME_ADDRESS(gSbc1Riders, 0x8008E678)
extern BpViewState * GAME_PTR gSbc1ActivePlayerData; GAME_ADDRESS(gSbc1ActivePlayerData, 0x8008E674)
extern SbcCourseRecord gSbc1CourseRecords[][10]; GAME_ADDRESS(gSbc1CourseRecords, 0x8008BEF0)
extern SbcCourseRecord * GAME_PTR gSbc1CurrentRunMenu; GAME_ADDRESS(gSbc1CurrentRunMenu, 0x8008F950)
extern int gSbc1RunStatus; GAME_ADDRESS(gSbc1RunStatus, 0x8008F954)
extern char * GAME_PTR gSbc1PauseOptions[6]; GAME_ADDRESS(gSbc1PauseOptions, 0x80090DC8)
extern char gSbc1ContinueText[9]; GAME_ADDRESS(gSbc1ContinueText, 0x8008A6A8)
extern char gSbc1ExitText[5]; GAME_ADDRESS(gSbc1ExitText, 0x8008A6B4)
extern SVECTOR gSbc1SceneScreenScale;

extern OmtEffects *Sbc1AllocateTrail(int count, CVECTOR *color);
extern void Sbc1CreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch);
extern CVECTOR gSbc1TrailColor; GAME_ADDRESS(gSbc1TrailColor, 0x8008A6BC)

extern void Sbc1ConfigureNoiseVoices(int mode, int value);
extern void PlayCdAudioTrack(int track, int mode);
extern void Sbc1UpdateStageRankings(int mode);
extern int Sbc1RunResultScreen(int mode, volatile int *scores, int *ranks, int player);
extern void Sbc1RunPlayerSequence(BpPlayer *player, BpPlayer *second, int mode);
extern void Sbc1PauseGameplayAudio(void);
extern void Sbc1ResumeGameplayAudio(void);
extern void Sbc1RespawnPlayer(OmtRespawnPlayer *player, unsigned int side);
extern void Sbc1UpdateImpactCamera(OmtImpactPlayer *player, int value, VECTOR *vector);
extern int Sbc1UpdateOptionMenu(GsOT *ot, char * GAME_PTR *items, short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void Sbc1InitializePlayerHud(int mode, unsigned int flags);
extern void Sbc1UpdatePlayerSound(BpPlayer *player, int distance);
extern void Sbc1InitializeCourseHeading(void);
extern int Sbc1AdjustPlayerTime(int total, int value);
extern void Sbc1DrawFinalHudIcon(GsOT *ot);
extern void Sbc1RenderGameplayFrame(int state, int running_state, int mode);
extern void Sbc1StopNoiseVoices(int mode);
extern void Sbc1RunPlayerTransition(BpPlayer *player, BpPlayer *second);
extern int Sbc1RunPlayerSimulation(BpPlayer *player, BpPlayer *second);
extern void StopCdAudio(void);
extern void Sbc1ClearPlayerRecords(void);
extern int Sbc1ProcessStageResults(BpPlayer *player);
extern char gSbc1PauseText[7]; GAME_ADDRESS(gSbc1PauseText, 0x8008A6C0)
extern char gSbc1ResumePrompt[31]; GAME_ADDRESS(gSbc1ResumePrompt, 0x8008A6C8)
extern int gSerialLinkState;
extern int Sbc1ScaleCourseProgress(int kind, int value);
extern void Sbc1InitializePlayerCamera(BpPlayer *player);
extern void Sbc1CopySetupValues(BpSetupState *state, BpSetupSource *source, int *progress);
extern int Sbc1GetPathPosition(short side, short first, short second, VECTOR *position, short reverse);

extern int Sbc1BuildTrickSummary(int previous, int rider, char * GAME_PTR *lines, BpScoreMove *moves);

extern void Sbc1RankCombinedScores(SbcRankingRecord *records, int *ranks);
extern char gSbc1ResultMissText[7]; GAME_ADDRESS(gSbc1ResultMissText, 0x8008A748)
extern char gSbc1BlankText[2]; GAME_ADDRESS(gSbc1BlankText, 0x8008A750)
extern char gSbc1EmptyTrickText[1]; GAME_ADDRESS(gSbc1EmptyTrickText, 0x8008A754)

extern void PSYQ(SetDispMask)(int mask);
extern int Sbc1PrepareCourseResources(FileLoadState *state, short *settings);
extern int Sbc1AllocatePlayerResources(void);
extern int Sbc1AllocateHudSprites(void);
extern int Sbc1AllocateDigitSprites(void);
extern void Sbc1SaveCoursePalette(void);
extern void Sbc1LoadCourseSoundBanks(void);
extern void Sbc1InitializeHudSprites(void);
extern void Sbc1InitializeDigitSprites(void);
extern void Sbc1LinkSceneObjects(BpModelHeader *model, BpRenderEntry *entries, int count);
extern void Sbc1InitializeCourseSession(short *settings, int mode, int active, int fourth);
extern void Sbc1InitializeClipping(int near_limit, int distance);
extern void Sbc1InitializeRandomPoints(int count);
extern int Sbc1RunGameplayLoop(int mode, int end_frame);
extern void Sbc1FreeRandomPoints(void);
extern void Sbc1FreePlayerResources(void);
extern void Sbc1FreeSceneObjects(void);
extern void Sbc1FreeDigitSprites(void);
extern void Sbc1FreeHudSprites(void);
extern int gSbc1FrameLimit; GAME_ADDRESS(gSbc1FrameLimit, 0x8008FA3C)
extern BpLightingTable gSbc1CourseLighting; GAME_ADDRESS(gSbc1CourseLighting, 0x8008A868)
extern GsDOBJ2 gSbc1PlayerModelObject; GAME_ADDRESS(gSbc1PlayerModelObject, 0x8008F9D8)
extern GsCOORDINATE2 gSbc1PlayerModelCoordinate; GAME_ADDRESS(gSbc1PlayerModelCoordinate, 0x8008F9E8)

extern DVECTOR gSbc1BannerParticleOffsets[4][16]; GAME_ADDRESS(gSbc1BannerParticleOffsets, 0x80090C90)

extern int gSbc1SoundPitchBase; GAME_ADDRESS(gSbc1SoundPitchBase, 0x8008FC88)
extern int gSbc1SmoothedSoundLevel; GAME_ADDRESS(gSbc1SmoothedSoundLevel, 0x8008FC8C)
extern int gSbc1NoiseMode; GAME_ADDRESS(gSbc1NoiseMode, 0x8008FC90)
extern int gSbc1NoiseClock; GAME_ADDRESS(gSbc1NoiseClock, 0x8008FC94)
extern int gSbc1SmoothedVolume; GAME_ADDRESS(gSbc1SmoothedVolume, 0x8008FC98)

extern SbcSoundTable gSbc1SoundClockScale; GAME_ADDRESS(gSbc1SoundClockScale, 0x8008BAB8)
extern SbcSoundTable gSbc1SoundClockBase; GAME_ADDRESS(gSbc1SoundClockBase, 0x8008BACC)
extern SbcSoundTable gSbc1NoiseScale; GAME_ADDRESS(gSbc1NoiseScale, 0x8008BAE0)
extern SbcSoundTable gSbc1SampleScale; GAME_ADDRESS(gSbc1SampleScale, 0x8008BAF4)
extern unsigned short gSoundLock;

extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern int QueueVoiceCommand(unsigned char command);
extern void *Sbc1DrawResultScreen(u_long *ot, void *packets, unsigned int buttons,
                           SbcResultState *state, int *data, int sixth, int seventh);
extern short gDisplayBuffer;
extern unsigned short gMenuPulsePhase;

extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gModelAttributeBit30;
extern DR_MODE gSbc1ModelDrawMode; GAME_ADDRESS(gSbc1ModelDrawMode, 0x800906D8)
extern short Sbc1GetClipCode(short x, short y);
extern int Sbc1TestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *Sbc1DrawFlatTexturedTriangles(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *Sbc1DrawTexturedGouraudTriangles(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *Sbc1DrawGouraudTriangles(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *Sbc1DrawUnlitFlatTexturedTriangles(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *PSYQ(GsTMDfastNG3)(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *Sbc1DrawUnlitTexturedTriangles(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *PSYQ(GsTMDfastNF4)(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastTNF4)(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastNG4)(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *PSYQ(GsTMDfastTNG4)(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern SbcMenuTextures gSbc1MenuTextures; GAME_ADDRESS(gSbc1MenuTextures, 0x8008BC14)
extern SbcMenuBanners gSbc1MenuBanners; GAME_ADDRESS(gSbc1MenuBanners, 0x8008BC8C)
extern RECT gSbc1ResultScreenFont; GAME_ADDRESS(gSbc1ResultScreenFont, 0x8008BCA0)
extern CVECTOR gSbc1ResultScreenBackgroundColor; GAME_ADDRESS(gSbc1ResultScreenBackgroundColor, 0x8008BCA8)
extern SbcMenuColumns gSbc1MenuColumns; GAME_ADDRESS(gSbc1MenuColumns, 0x8008BCAC)
extern int PlaySample(int sample, int volume);
extern unsigned char *DrawBeveledPanel(GameULong *ot, unsigned char *packet,
    short x, short y, short width, int height, int border, CVECTOR *color,
    unsigned int shade, unsigned int flags);
extern unsigned char *Sbc1DrawRankingRow(GameULong *ot, unsigned char *packet,
    int x, int y, int rank, short *scores, int index, int shift);

extern BpModelResources * GAME_PTR gSbc1SceneResources; GAME_ADDRESS(gSbc1SceneResources, 0x8008F9B8)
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
extern int gSbc1TurnRate; GAME_ADDRESS(gSbc1TurnRate, 0x8008AF04)
extern int gSbc1BrakeTurnRate; GAME_ADDRESS(gSbc1BrakeTurnRate, 0x8008AF08)
extern short gSbc1RandomMoveChoices[3]; GAME_ADDRESS(gSbc1RandomMoveChoices, 0x8008C604)

extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void Sbc1FlipRiderTextures(int flip_first, int flip_second);
extern void Sbc1BindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry);
extern int Sbc1AllocateSceneObjects(void);
extern BpAnimationHeader * GAME_PTR * GAME_PTR gSbc1RiderAnimationArchive; GAME_ADDRESS(gSbc1RiderAnimationArchive, 0x8008F9CC)
extern SbcGeometryHeader * GAME_PTR gSbc1CourseGeometry; GAME_ADDRESS(gSbc1CourseGeometry, 0x8008F9C4)
extern BpModelHeader * GAME_PTR gSbc1CourseObjectModel; GAME_ADDRESS(gSbc1CourseObjectModel, 0x8008F9D4)
extern BpModelHeader * GAME_PTR gSbc1AlternateCourseModel; GAME_ADDRESS(gSbc1AlternateCourseModel, 0x80090D9C)

extern short gSbc1SurfaceOffsets[2]; GAME_ADDRESS(gSbc1SurfaceOffsets, 0x8008C6EC)
extern unsigned int Sbc1FindSurfaceTriangle(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);
extern OmtScoreTextures gSbc1ScoreTextures; GAME_ADDRESS(gSbc1ScoreTextures, 0x8008BB78)
extern OmtResultColors gSbc1ResultScoreRowColors; GAME_ADDRESS(gSbc1ResultScoreRowColors, 0x8008BBB4)
extern PACKET *Sbc1AppendAnimatedResultNumber(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame);
extern SpriteTexture gSbc1ResultDigitTexture; GAME_ADDRESS(gSbc1ResultDigitTexture, 0x8008BBBC)
extern SpriteTexture gSbc1ResultSuffixTexture; GAME_ADDRESS(gSbc1ResultSuffixTexture, 0x8008BBC8)
extern OmtResultColors gSbc1ResultDigitColors; GAME_ADDRESS(gSbc1ResultDigitColors, 0x8008BBD4)

#include "sbc1_clip.h"
#include "bp_tnf3.h"

extern PACKET *PSYQ(GsTMDdivTG3L)(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern PACKET *PSYQ(GsTMDdivTF3L)(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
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

#ifndef CB2_NATIVE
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
char gSbc1ContinueText[9] = "Continue";

// DATA: SBC1.BIN:0x8008A6B4 size=0x5
char gSbc1ExitText[5] = "Exit";

// DATA: SBC1.BIN:0x8008A6BC size=0x4
CVECTOR gSbc1TrailColor = {
112, 112, 116, 0
};

// DATA: SBC1.BIN:0x8008A6C0 size=0x7
char gSbc1PauseText[7] = "pause!";

// DATA: SBC1.BIN:0x8008A6C8 size=0x1F
char gSbc1ResumePrompt[31] = "Press X Button or Start Button";

// DATA: SBC1.BIN:0x8008A748 size=0x7
char gSbc1ResultMissText[7] = "<Miss>";

// DATA: SBC1.BIN:0x8008A750 size=0x2
char gSbc1BlankText[2] = " ";

// DATA: SBC1.BIN:0x8008A754 size=0x1
char gSbc1EmptyTrickText[1] = {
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
BpLightingTable gSbc1CourseLighting = {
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
int gSbc1TurnRate = 1;

// DATA: SBC1.BIN:0x8008AF08 size=0x4
int gSbc1BrakeTurnRate = 5;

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
SbcSoundTable gSbc1SoundClockScale = {
{ 7, 8, 8, 7, 7 }
};

// DATA: SBC1.BIN:0x8008BACC size=0x14
SbcSoundTable gSbc1SoundClockBase = {
{ 50, 56, 56, 50, 50 }
};

// DATA: SBC1.BIN:0x8008BAE0 size=0x14
SbcSoundTable gSbc1NoiseScale = {
{ 18, 5, 32, 18, 18 }
};

// DATA: SBC1.BIN:0x8008BAF4 size=0x14
SbcSoundTable gSbc1SampleScale = {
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
OmtScoreTextures gSbc1ScoreTextures = {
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
OmtResultColors gSbc1ResultScoreRowColors = {
{ { 64, 255, 255, 0 }, { 128, 96, 96, 0 } }
};

// DATA: SBC1.BIN:0x8008BBBC size=0xA
SpriteTexture gSbc1ResultDigitTexture = {
0, 12, 7, 11, 29502, 21
};

// DATA: SBC1.BIN:0x8008BBC8 size=0xA
SpriteTexture gSbc1ResultSuffixTexture = {
240, 144, 15, 11, 29821, 21
};

// DATA: SBC1.BIN:0x8008BBD4 size=0x8
OmtResultColors gSbc1ResultDigitColors = {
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
SbcMenuTextures gSbc1MenuTextures = {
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
SbcMenuBanners gSbc1MenuBanners = {
{ { 168, 24, 64, 24, 29879, 37 }, { 160, 48, 72, 24, 29879, 37 } }
};

// DATA: SBC1.BIN:0x8008BCA0 size=0x8
RECT gSbc1ResultScreenFont = {
320, 448, 8, 16
};

// DATA: SBC1.BIN:0x8008BCA8 size=0x4
CVECTOR gSbc1ResultScreenBackgroundColor = {
64, 64, 64, 0
};

// DATA: SBC1.BIN:0x8008BCAC size=0x1C
SbcMenuColumns gSbc1MenuColumns = {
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
SbcCourseRecord gSbc1CourseRecords[16][10] = {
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
short gSbc1RandomMoveChoices[3] = {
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
short gSbc1SurfaceOffsets[2] = {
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
SVECTOR gSbc1SceneScreenScale = {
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
BpViewState *gSbc1ActivePlayerData = 0;

// DATA: SBC1.BIN:0x8008E678 size=0x1288
BpRider gSbc1Riders[1] = {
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
SbcCourseRecord *gSbc1CurrentRunMenu = 0;

// DATA: SBC1.BIN:0x8008F954 size=0x4
int gSbc1RunStatus = 0;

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
BpModelResources *gSbc1SceneResources = 0;

// DATA: SBC1.BIN:0x8008F9BC size=0x4
BpModelHeader *gSbc1SceneModel = 0;

// DATA: SBC1.BIN:0x8008F9C0 size=0x4
BpCoordinateHeader *gSbc1SceneCoordinates = 0;

// DATA: SBC1.BIN:0x8008F9C4 size=0x4
SbcGeometryHeader *gSbc1CourseGeometry = 0;

// DATA: SBC1.BIN:0x8008F9C8 size=0x4
unsigned long *gSbc1RiderModel = 0;

// DATA: SBC1.BIN:0x8008F9CC size=0x4
BpAnimationHeader **gSbc1RiderAnimationArchive = 0;

// DATA: SBC1.BIN:0x8008F9D0 size=0x4
unsigned long *gSbc1AlternateRiderModel = 0;

// DATA: SBC1.BIN:0x8008F9D4 size=0x4
BpModelHeader *gSbc1CourseObjectModel = 0;

// DATA: SBC1.BIN:0x8008F9D8 size=0x10
GsDOBJ2 gSbc1PlayerModelObject = {
0
};

// DATA: SBC1.BIN:0x8008F9E8 size=0x50
GsCOORDINATE2 gSbc1PlayerModelCoordinate = {
0
};

// DATA: SBC1.BIN:0x8008FA38 size=0x4
BpModelHeader *gSbc1CourseEffectModel = 0;

// DATA: SBC1.BIN:0x8008FA3C size=0x4
int gSbc1FrameLimit = 0;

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
int gSbc1SoundPitchBase = 0;

// DATA: SBC1.BIN:0x8008FC8C size=0x4
int gSbc1SmoothedSoundLevel = 0;

// DATA: SBC1.BIN:0x8008FC90 size=0x4
int gSbc1NoiseMode = 0;

// DATA: SBC1.BIN:0x8008FC94 size=0x4
int gSbc1NoiseClock = 0;

// DATA: SBC1.BIN:0x8008FC98 size=0x4
int gSbc1SmoothedVolume = 0;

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
DR_MODE gSbc1ModelDrawMode = {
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
DVECTOR gSbc1BannerParticleOffsets[4][16] = {
0
};

// DATA: SBC1.BIN:0x80090D90 size=0x4
int gSbc1MessageVariant = 0;

// DATA: SBC1.BIN:0x80090D94 size=0x4
int gSbc1FirstControllerState = 0;

// DATA: SBC1.BIN:0x80090D98 size=0x4
int gSbc1SecondControllerState = 0;

// DATA: SBC1.BIN:0x80090D9C size=0x4
BpModelHeader *gSbc1AlternateCourseModel = 0;

// DATA: SBC1.BIN:0x80090DA0 size=0x20
MATRIX gSbc1InverseRotationMatrix = {
0
};

// DATA: SBC1.BIN:0x80090DC0 size=0x4
int gSbc1ClipDistance = 0;

// DATA: SBC1.BIN:0x80090DC8 size=0x18
char *gSbc1PauseOptions[6] = {
0
};

// DATA: SBC1.BIN:0x80090DE0 size=0x4
int gSbc1CameraClipParameter = 0;

// DATA: SBC1.BIN:0x80090DE8 size=0x4
int gSbc1SpecialAttributesEnabled = 0;
#endif

// FUNCTION: SBC1.BIN:0x8005AB6C
int Sbc1RunSbcOneOverlay(FileLoadState *file_load_state)
{
    GAME_FRAME(0x8005AB6C, 0)
    short saved_course;
    int result;
    void * GAME_PTR *assets;
    char *base;
    SbcSelectionState *selection;

    ResetSerialConnection();
    base = (char *)&GAME_GLOBAL(gGameState);
    GAME_GLOBAL(gSbc1Selection) = (SbcSelectionState *)base;
    GAME_GLOBAL(gSbc1GameSettings) = (CardGameSettings *)((char *)&GAME_GLOBAL(gGameState) + 0x2C);
    GAME_GLOBAL(gSbc1AudioSettings) = (CardGameSettings *)((char *)&GAME_GLOBAL(gGameState) + 0x46);
    GAME_GLOBAL(gSbc1RunSettings) = (volatile int *)((char *)&GAME_GLOBAL(gGameState) + 0x50);
    GAME_GLOBAL(gSbc1CurrentGameRecord) = (CardGameRecord *)((char *)&GAME_GLOBAL(gGameState) + 0x59C) + GAME_GLOBAL(gGameState).selection;
    PSYQ(SpuSetKey)(0, 0x800000);
    assets = 0;
    if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode == 0) {
        assets = (void * GAME_PTR *)GAME_LOAD(file_load_state->file_18);
        Sbc1RelocateRelativeTable(assets);
        file_load_state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    GAME_GLOBAL(gSbc1OverlayData) = file_load_state->unknown_04;
    saved_course = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course;
    switch (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode) {
    case 0:
    case 5:
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = 14;
        break;
    case 1:
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = GAME_GLOBAL(gCdTrackOrder)[GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = GAME_LOAD(GAME_GLOBAL(gSbc1Selection));
        if (saved_course != 10) {
            selection->course = GAME_GLOBAL(gCdTrackOrder)[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = 15;
        break;
    case 8:
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = 20;
        break;
    default:
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = 0;
        break;
    }
    result = Sbc1RunCourseSession(file_load_state, 0);
    GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = saved_course;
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
    switch (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode) {
    case 0:
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode = 1;
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        UploadTim(GAME_LOAD(assets[3]));
        PSYQ(DrawSync)(0);
        UploadTim(GAME_LOAD(assets[4]));
        PSYQ(DrawSync)(0);
        Sbc1ReleaseLoadedFiles(file_load_state);
        return InitializeCourseSelection((unsigned int *)file_load_state, 2);
    case 1:
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode = 0;
        *GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) = *GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + 1;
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
    GAME_FRAME(0x8005AEB4, 0)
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

// FUNCTION: SBC1.BIN:0x8005B6B8
void Sbc1FreePlayerResources(void)
{
    GAME_FRAME(0x8005B6B8, 0)
    int index;
    int offset;
    BpPlayer * GAME_PTR *player;
    void * GAME_PTR *allocation;

    index = 0;
    player = &GAME_GLOBAL(gSbc1Players);
    allocation = &GAME_GLOBAL(gSbc1PlayerCompanion);
    do {
        index++;
        Sbc1FreeTrail(GAME_LOAD(GAME_LOAD((*player))->effects));
        FreeHeapBlock(GAME_LOAD(*allocation++));
        FreeHeapBlock(GAME_LOAD(*player++));
    } while (index < 1);
    offset = 0;
    do {
        FreeHeapBlock(GAME_LOAD(*(void * GAME_PTR *)((char *)&GAME_GLOBAL(gSbc1FirstOrderingTableTags) + offset)));
        FreeHeapBlock(GAME_LOAD(*(void * GAME_PTR *)((char *)&GAME_GLOBAL(gSbc1SecondOrderingTableTags) + offset)));
        offset += 8;
    } while (offset < 1);
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1RunWorkspace)));
    Sbc1FreeSkyRings();
}

// FUNCTION: SBC1.BIN:0x8005B77C
void Sbc1BeginRenderFrame(void)
{
    GAME_FRAME(0x8005B77C, 0)
    GsOT *ordering_table;
    int buffer_index = PSYQ(GsGetActiveBuff)();
    GsOT * GAME_PTR *current_ordering_table;
    int index;
    GsOT_TAG *tags;

    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gSbc1PacketBuffers)[buffer_index]));
    index = 0;
    current_ordering_table = &GAME_GLOBAL(gSbc1ActiveOrderingTable);
    ordering_table = &GAME_GLOBAL(gSbc1OrderingTables)[buffer_index];
    do {
        *current_ordering_table = ordering_table;
        current_ordering_table++;
        tags = GAME_LOAD(ordering_table->org);
        ordering_table += 2;
        index++;
        PSYQ(ClearOTagR)((u_long *)tags, 0x800);
    } while (index < 1);
}

// FUNCTION: SBC1.BIN:0x8005B814
unsigned int Sbc1UpdateRunAccumulator(unsigned int amount, int update_mode)
{
    GAME_FRAME(0x8005B814, 0)
    switch (update_mode) {
    case 0:
        GAME_GLOBAL(gSbc1RunAccumulator) = amount;
        break;
    case 1:
        if (GAME_GLOBAL(gSbc1RunAccumulator) < ~amount)
            GAME_GLOBAL(gSbc1RunAccumulator) += amount;
        break;
    }
    return GAME_GLOBAL(gSbc1RunAccumulator);
}

// FUNCTION: SBC1.BIN:0x8005B86C
void Sbc1StartRunTimer(void)
{
    GAME_FRAME(0x8005B86C, 0)
    if (GAME_GLOBAL(gSbc1RunTimer) < 0) {
        GAME_GLOBAL(gSbc1RunTimer) = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8005B890
void Sbc1AdvanceRunTimer(void)
{
    GAME_FRAME(0x8005B890, 0)
    if (GAME_GLOBAL(gSbc1RunTimer) >= 0) {
        GAME_GLOBAL(gSbc1RunTimer)++;
    }
}

// FUNCTION: SBC1.BIN:0x8005B8B4
void Sbc1SetRunMode(int vsync_interval)
{
    GAME_FRAME(0x8005B8B4, 0)
    if (vsync_interval >= 0 && vsync_interval != 1) {
        GAME_GLOBAL(gSbc1RunVSyncInterval) = vsync_interval;
    }
}

// FUNCTION: SBC1.BIN:0x8005B8D4
void Sbc1DrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    GAME_FRAME(0x8005B8D4, 0)
    if (intensity != 0) {
        GAME_GLOBAL(gSbc1AdditiveFadeTile).r0 = intensity;
        GAME_GLOBAL(gSbc1AdditiveFadeTile).g0 = intensity;
        GAME_GLOBAL(gSbc1AdditiveFadeTile).b0 = intensity;
        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc1AdditiveFadeTile);
        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
        Sbc1AppendDrawModeCopy(&GAME_LOAD(ordering_table->org)[3], &GAME_GLOBAL(gSbc1AdditiveDrawMode));
    }
}

// FUNCTION: SBC1.BIN:0x8005B9AC
void Sbc1DrawSubtractiveFade(GsOT *ordering_table, unsigned char intensity)
{
    GAME_FRAME(0x8005B9AC, 0)
    if (intensity != 0) {
        GAME_GLOBAL(gSbc1SubtractiveFadeTile).r0 = intensity;
        GAME_GLOBAL(gSbc1SubtractiveFadeTile).g0 = intensity;
        GAME_GLOBAL(gSbc1SubtractiveFadeTile).b0 = intensity;
        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc1SubtractiveFadeTile);
        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)[3].p;
        GAME_LOAD(ordering_table->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
        Sbc1AppendDrawModeCopy(&GAME_LOAD(ordering_table->org)[3], &GAME_GLOBAL(gSbc1SubtractiveDrawMode));
    }
}

// FUNCTION: SBC1.BIN:0x8005BA84
void Sbc1ConfigureViewports(int split_mode)
{
    GAME_FRAME(0x8005BA84, 0)
    switch (split_mode) {
    case 1:
        GAME_GLOBAL(gSbc1ViewCenter).vx = GAME_GLOBAL(gScreenWidth) / 4;
        GAME_GLOBAL(gSbc1ViewCenter).vy = GAME_GLOBAL(gScreenHeight) / 2;
        GAME_GLOBAL(gSbc1FirstClipX) = GAME_GLOBAL(gScreenWidth) * 3 / 4;
        GAME_GLOBAL(gSbc1FirstClipY) = GAME_GLOBAL(gScreenHeight) / 2;
        GAME_GLOBAL(gSbc1FirstClipX) = 0;
        GAME_GLOBAL(gSbc1FirstClipY) = 0;
        GAME_GLOBAL(gSbc1ViewWidth) = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc1ViewHeight) = GAME_GLOBAL(gScreenHeight);
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[0].vx = GAME_GLOBAL(gScreenWidth) / 2;
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[0].vy = 0;
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[1].vx = GAME_GLOBAL(gScreenWidth) / 2;
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[1].vy = GAME_GLOBAL(gScreenHeight);
        break;
    case 2:
        GAME_GLOBAL(gSbc1ViewCenter).vx = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc1ViewCenter).vy = GAME_GLOBAL(gScreenHeight) / 4;
        GAME_GLOBAL(gSbc1FirstClipX) = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc1FirstClipY) = GAME_GLOBAL(gScreenHeight) * 3 / 4;
        GAME_GLOBAL(gSbc1FirstClipX) = 0;
        GAME_GLOBAL(gSbc1FirstClipY) = 0;
        GAME_GLOBAL(gSbc1ViewWidth) = GAME_GLOBAL(gScreenWidth);
        GAME_GLOBAL(gSbc1ViewHeight) = GAME_GLOBAL(gScreenHeight) / 2;
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[0].vx = 0;
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[0].vy = GAME_GLOBAL(gScreenHeight) / 2;
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[1].vx = GAME_GLOBAL(gScreenWidth);
        ((DVECTOR *)GAME_GLOBAL(gSbc1PacketBuffers))[1].vy = GAME_GLOBAL(gScreenHeight) / 2;
        break;
    default:
        GAME_GLOBAL(gSbc1FirstClipX) = 0;
        GAME_GLOBAL(gSbc1FirstClipY) = 0;
        GAME_GLOBAL(gSbc1ViewCenter).vx = GAME_GLOBAL(gScreenWidth) / 2;
        GAME_GLOBAL(gSbc1ViewCenter).vy = GAME_GLOBAL(gScreenHeight) / 2;
        GAME_GLOBAL(gSbc1ViewWidth) = GAME_GLOBAL(gScreenWidth);
        GAME_GLOBAL(gSbc1ViewHeight) = GAME_GLOBAL(gScreenHeight);
        break;
    }
}

// FUNCTION: SBC1.BIN:0x8005D1C4
void Sbc1RenderGameplayFrame(int current_mode, int next_mode, int render_mode)
{
    GAME_FRAME(0x8005D1C4, 1)
    int player_index;
    GsOT * GAME_PTR *current_ordering_table;
    GsOT * GAME_PTR *base_ordering_table;
    int offset;
    int result[2];
    GAME_LOCAL(result, 0)
    RECT *clip;
    int color;
    GsOT *ordering_table;

    player_index = 0;
    base_ordering_table = &GAME_GLOBAL(gSbc1ActiveOrderingTable);
    Sbc1DrawPlayerHud(GAME_LOAD(*base_ordering_table), GAME_LOAD(GAME_GLOBAL(gSbc1Players)), current_mode, next_mode);
    GAME_VAR(result)[0] = Sbc1RenderPlayerView(GAME_LOAD(*base_ordering_table), 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        Sbc1ScrollCourseTexture();
    }
    PSYQ(VSync)(GAME_GLOBAL(gSbc1RunVSyncInterval));
    current_ordering_table = base_ordering_table;
    offset = 0;
    PSYQ(ResetGraph)(1);
    PSYQ(GsSwapDispBuff)();
    do {
        PSYQ(GsSetOffset)(*(short *)((char *)&GAME_GLOBAL(gSbc1ViewCenter).vx + offset),
                    *(short *)((char *)&GAME_GLOBAL(gSbc1ViewCenter).vy + offset));
        clip = (RECT *)&GAME_GLOBAL(gSbc1FirstClipX) + player_index;
        PSYQ(GsSetClip)(clip);
        if (*(int *)((char *)GAME_VAR(result) + offset) == -1) {
            color = GAME_GLOBAL(gSbc1CourseColorIndex) * 8;
            PSYQ(GsSortClear)((&GAME_GLOBAL(gSbc1CourseColors)[0].clear.r)[color], (&GAME_GLOBAL(gSbc1CourseColors)[0].clear.g)[color],
                        (&GAME_GLOBAL(gSbc1CourseColors)[0].clear.b)[color], GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable)));
        } else {
            Sbc1AppendViewportTile(GAME_LOAD(*current_ordering_table), player_index, clip, 0, 0, 0);
        }
        ordering_table = GAME_LOAD(*current_ordering_table++);
        offset += 4;
        player_index++;
        PSYQ(DrawOTag)((u_long *)(GAME_LOAD(ordering_table->org) + 0x7FF));
    } while (player_index < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: SBC1.BIN:0x8005D360
int Sbc1RenderPlayerView(GsOT *ordering_table, int player_index, int current_mode, int next_mode, int render_mode)
{
    GAME_FRAME(0x8005D360, 0)
    BpPlayer *player;
    BpViewState *view_state;
    BpMotion *motion;
    int state;
    int active;
    int mode_changed;
    int resolved_mode;
    int index;
    BpPlayer * GAME_PTR *entry;
    BpPlayer *other_player;

    player = GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[player_index]);
    view_state = GAME_LOAD(*(BpViewState * GAME_PTR *)(player->unknown_0200 + 0x4D8));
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
                  *(unsigned int *)(player->unknown_0000 + 0x80) & GAME_GLOBAL(gSbc1TriangleMask)) != 0) {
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
        if (index == -1 && GAME_LOAD((*(BpPoseInput * GAME_PTR *)(player->unknown_4910 + 8)))->amount < 0) {
            Sbc1ResetViewTimer(player);
            state = view_state->state;
            Sbc1SetCameraState(player, state);
        }
    }
    Sbc1UpdatePlayerCamera(player, mode_changed);
    Sbc1DrawScene(ordering_table, view_state, &motion->x, 1, view_state->data);
    PSYQ(GsScaleScreen)(&GAME_GLOBAL(gSbc1ScreenScale));
    resolved_mode = Sbc1ResolvePlayerMode(GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection, motion->mode);
    if (resolved_mode == -1) {
        int fade;
        fade = 150;
        if (next_mode != 3) fade = -1;
        Sbc1DrawSkyRings(ordering_table, GAME_LOAD((int *)(GAME_GLOBAL(gSbc1ScratchOffset) * 4 + 0x1F800000)), fade);
    }
    if (GAME_GLOBAL(gSbc1PlayerViewFlags) != 0) {
        if (state != 3 && state != 5) {
            Sbc1DrawRandomPointTrails(ordering_table, motion->camera_x - motion->previous_x,
                         motion->camera_y - motion->previous_y,
                         motion->camera_z - motion->previous_z,
                         1, GAME_LOAD((int *)(GAME_GLOBAL(gSbc1ScratchOffset) * 4 + 0x1F800000)), current_mode != next_mode);
        } else {
            Sbc1DrawRandomPointTrails(ordering_table, 0, 0, 0, 1, GAME_LOAD((int *)(GAME_GLOBAL(gSbc1ScratchOffset) * 4 + 0x1F800000)), 0);
        }
    }
    index = 0;
    entry = &GAME_GLOBAL(gSbc1Players);
    do {
        other_player = GAME_LOAD(*entry);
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
            Sbc1DrawTrail(ordering_table, GAME_LOAD(other_player->effects), (GsCOORDINATE2 *)(other_player->unknown_0000 + 0x188));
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
    GAME_FRAME(0x8005D784, 0)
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

// FUNCTION: SBC1.BIN:0x8005D844
int Sbc1ResolvePlayerMode(int course_id, int player_mode)
{
    GAME_FRAME(0x8005D844, 0)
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
    GAME_FRAME(0x8005D8E8, 0)
    int related;
    int run_workspace_index;
    int empty = -1;

    GAME_GLOBAL(gSbc1SceneDrawCount) = 0;
    for (run_workspace_index = 19; run_workspace_index >= 0; run_workspace_index--) {
        GAME_LOAD(GAME_GLOBAL(gSbc1RunWorkspace))[run_workspace_index] = empty;
    }
    run_workspace_index = 0;
    PSYQ(GsSetLightMatrix)(&GAME_GLOBAL(gIdentityMatrix));
    GAME_GLOBAL(gSbc1HighlightedSceneIndex) = -1;
    do {
        related = GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[(int)scene_entry_index].related[run_workspace_index];
        if (related >= 0) {
            Sbc1TraverseSceneModels(ordering_table, view_state, position, related, -1, 0, 1, 0, 0);
        }
        run_workspace_index++;
    } while (run_workspace_index < 3);
    GAME_GLOBAL(gSbc1HighlightedSceneIndex) = (int)scene_entry_index;
    Sbc1TraverseSceneModels(ordering_table, view_state, position, (int)scene_entry_index, -1, 0, GAME_GLOBAL(gSbc1SceneDepthLimit), near_depth, 2);
}

// FUNCTION: SBC1.BIN:0x8005DA38
void Sbc1TraverseSceneModels(GsOT *ot, BpViewState *state, int *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    GAME_FRAME(0x8005DA38, 2)
    BpSceneModelView *entry = (BpSceneModelView *)GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries)) + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    VECTOR direction;
    GAME_LOCAL(direction, 1)
    unsigned int secondary_mode;
    int near_object;
    int selection = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection;
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < GAME_GLOBAL(gSbc1SceneDrawCount); found++) {
        if (GAME_LOAD(GAME_GLOBAL(gSbc1RunWorkspace))[found] == index) break;
    }

    visit = found == GAME_GLOBAL(gSbc1SceneDrawCount);
    if (visit && depth < limit) {
        GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->coord.t[0] -= position[0];
        GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->coord.t[1] -= position[1];
        GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->coord.t[2] -= position[2];
        GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            BpRenderCamera *camera = (BpRenderCamera *)state;

            GAME_VAR(direction).vx = camera->target_x - camera->origin_x;
            GAME_VAR(direction).vy = camera->target_y - camera->origin_y;
            GAME_VAR(direction).vz = camera->target_z - camera->origin_z;
            if (camera->rotated) {
                PSYQ(PushMatrix)();
                PSYQ(ApplyMatrixLV)(&camera->rotation, &GAME_VAR(direction), &GAME_VAR(direction));
                PSYQ(PopMatrix)();
            }
            near_object = Sbc1TestViewPlane(0, &GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->coord, &GAME_VAR(direction));
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = GAME_GLOBAL(gSbc1SceneDrawCount);
            GAME_GLOBAL(gSbc1SceneDrawCount)++;
            GAME_LOAD(GAME_GLOBAL(gSbc1RunWorkspace))[visit] = index;
            if (depth < 2) {
                PSYQ(GsScaleScreen)(&GAME_GLOBAL(gSbc1ScreenScale));
                shift += GAME_GLOBAL(gSbc1ObjectDepthShift);
            } else {
                PSYQ(GsScaleScreen)(&GAME_GLOBAL(gSbc1SceneScreenScale));
            }
            PSYQ(GsGetLs)(GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2), &GAME_VAR(matrix));
            PSYQ(GsSetLsMatrix)(&GAME_VAR(matrix));
            special_attributes = (GAME_GLOBAL(gSbc1SpecialAttributesEnabled) != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == GAME_GLOBAL(gSbc1HighlightedSceneIndex)) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc1ScratchOffset);
            do {
                object = GAME_LOAD(entry->objects[1].object);
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                PSYQ(GsSortObject4)(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc1ScratchOffset);
            object = GAME_LOAD(entry->objects[2].object);
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: Sbc1DrawModelPrimitives(object, ot, shift, scratch); break;
                case 0: PSYQ(GsSortObject4)(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc1ScratchOffset);
            object = GAME_LOAD(entry->objects[3].object);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: Sbc1DrawModelPrimitives(object, ot, shift, scratch); break;
                case 0: PSYQ(GsSortObject4)(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc1ScratchOffset);
            object = GAME_LOAD(entry->objects[4].object);
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: Sbc1DrawModelPrimitives(object, ot, shift, scratch); break;
                case 0: PSYQ(GsSortObject4)(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc1ScratchOffset);
            object = GAME_LOAD(entry->objects[5].object);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: Sbc1DrawModelPrimitives(object, ot, shift, scratch); break;
                case 0: PSYQ(GsSortObject4)(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = GAME_LOAD((u_long *)0x1F800000) + GAME_GLOBAL(gSbc1ScratchOffset);
            object = GAME_LOAD(entry->objects[0].object);
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: Sbc1DrawModelPrimitives(object, ot, shift, scratch); break;
                case 0: PSYQ(GsSortObject4)(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            Sbc1DrawCourseEffects(ot, shift, selection, index);
        }
        GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->coord.t[0] += position[0];
        GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->coord.t[1] += position[1];
        GAME_LOAD(GAME_LOAD(entry->objects[0].object)->coord2)->coord.t[2] += position[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && GAME_GLOBAL(gSbc1SceneDrawCount) < 20) {
                if (entry->linked_entries[2] == -1)
                    Sbc1TraverseSceneModels(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    Sbc1TraverseSceneModels(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8005E104
void Sbc1DrawPlayerObjects(GsOT *ordering_table, BpPlayer *player, int unused_index)
{
    GAME_FRAME(0x8005E104, 2)
    int depth_shift = GAME_GLOBAL(gSbc1ObjectDepthShift) + 3;
    int object_index;
    MATRIX local_screen;
    GAME_LOCAL(local_screen, 0)
    MATRIX local_world;
    GAME_LOCAL(local_world, 1)
    SVECTOR rotation;
    int object_count = ((BpRenderView *)player)->object_count;
    GsDOBJ3 *objects = GAME_LOAD(((BpRenderView *)player)->objects);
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
            if (reverse_index != invalid && GAME_LOAD(model_object->pmd) != 0) {
                model_object->attribute = 0;
                PSYQ(GsGetLws)(GAME_LOAD(model_object->coord2), &GAME_VAR(local_world), &GAME_VAR(local_screen));
                PSYQ(GsSetLsMatrix)(&GAME_VAR(local_screen));
                PSYQ(GsSortObject3)(model_object, ordering_table, depth_shift);
            }
            object_index++;
            offset += sizeof(GsDOBJ3);
        } while (object_index < object_count);
    }
    PSYQ(GsGetLs)(&((BpRenderView *)player)->coordinate, &GAME_VAR(local_screen));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(local_screen));
    ordering_table->org += 4;
    Sbc1DrawSurfaceMarker(ordering_table, player, depth_shift);
    ordering_table->org -= 4;
}

// FUNCTION: SBC1.BIN:0x8005E254
void Sbc1DrawCourseEffects(GsOT *ordering_table, int effect_variant, int selection, int variant_index)
{
    GAME_FRAME(0x8005E254, 0)
    int offset = 0;

    do {
        if (selection == *(short *)((char *)GAME_GLOBAL(gSbc1EffectCourseIds) + offset) &&
            variant_index == *(short *)((char *)GAME_GLOBAL(gSbc1EffectCourseIds) + offset + 2)) {
            switch (selection) {
            case 2:
                GAME_GLOBAL(gPacketCursor) = Sbc1DrawCourseQuad(ordering_table, *(short *)&GAME_GLOBAL(gSbc1CourseEffectIndex),
                                          GAME_LOAD(GAME_GLOBAL(gPacketCursor)), effect_variant);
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
        Sbc1CycleTextureFrames(GAME_LOAD(GAME_GLOBAL(gSbc1CourseTextureData)));
    }
}

// FUNCTION: SBC1.BIN:0x8005E38C
void Sbc1DrawPlayerEffects(GsOT *ordering_table, BpPlayer *player)
{
    GAME_FRAME(0x8005E38C, 0)
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int depth_shift = GAME_GLOBAL(gSbc1ObjectDepthShift) + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player + 0x28);
    int effect_mode = motion->mode;
    int *position = &motion->x;

    switch (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection) {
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
    if ((unsigned int)(GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode - 1) < 2 && kind >= 0) {
        ordering_table->org += offset;
        Sbc1DrawEffectObject(ordering_table, kind, (short)flags >> 15, (short)GAME_GLOBAL(gSbc1CourseEffectIndex),
                      position, depth_shift, GAME_LOAD((void *)(GAME_GLOBAL(gSbc1ScratchOffset) * 4 + 0x1F800000)));
        ordering_table->org -= offset;
    }
}

// FUNCTION: SBC1.BIN:0x8005E4CC
int Sbc1TestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
{
    GAME_FRAME(0x8005E4CC, 0)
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
    GAME_FRAME(0x8005E5F8, 0)
    int scratch[2];
    GsDOBJ3 *model_object = GAME_LOAD(((BpRenderView *)player)->objects);
    int object_count = ((BpRenderView *)player)->object_count;
    int object_index = 0;
    GsCOORDINATE2 *coordinate;

    ((BpRenderView *)player)->coordinate.flg = 0;
    *(int *)((unsigned char *)player + 0xC58) = 0;
    if (object_count > 0) {
        do {
            coordinate = GAME_LOAD(model_object->coord2);
            model_object++;
            object_index++;
            coordinate->flg = 0;
        } while (object_index < object_count);
    }
}

// FUNCTION: SBC1.BIN:0x8005E638
void Sbc1UpdatePlayerSound(BpPlayer *player, int distance)
{
    GAME_FRAME(0x8005E638, 0)
    int enabled;
    int mode;
    int boost_enabled;
    int angle;

    mode = *(short *)((unsigned char *)player + 0x72E);
    boost_enabled = *(int *)((unsigned char *)player + 0x724);
    enabled = -(*(short *)((unsigned char *)player + 0x96) == 0);
    angle = PSYQ(ratan2)(-*(int *)((unsigned char *)player + 0x48E0),
                   -*(int *)((unsigned char *)player + 0x48E8))
            - *(short *)((unsigned char *)player + 0x1DA);
    angle = (short)(angle * 0x100000 >> 20);
    switch (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection) {
    case 3:
    case 5:
    case 9:
        if (*(int *)((unsigned char *)player + 0x148) == -1 && enabled == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(*GAME_LOAD(*(unsigned short * GAME_PTR *)((unsigned char *)player + 0x6D8)) - 3) < 2) {
        enabled = 0;
    }
    Sbc1UpdateSpatialSound(distance, (short)angle, enabled, mode, boost_enabled);
}

// FUNCTION: SBC1.BIN:0x8005E754
void Sbc1DrawRunHud(GsOT *ordering_table, BpPlayer *player, int current_mode, int next_mode)
{
    GAME_FRAME(0x8005E754, 0)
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
    if (GAME_LOAD((*(BpViewState * GAME_PTR *)((unsigned char *)player + 0x6D8)))->state == 1 ||
        GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode == 6) {
        *(short *)((unsigned char *)player + 0x7BA) =
            Sbc1SlideHudIcon(ordering_table, *(short *)((unsigned char *)player + 0x7C0),
                          *(short *)((unsigned char *)player + 0x7BA), 0, 0);
    } else {
        *(short *)((unsigned char *)player + 0x7BA) = 200;
    }
    draw_value = 120;
    if (GAME_GLOBAL(gSbc1ViewMode) != 0) {
        Sbc1DrawScoreBreakdown(ordering_table, &GAME_LOAD(((BpRunPlayer *)player)->current_score)[current_score_index].score,
                      work + 0x44, mode_changed, draw_value);
    }
    draw_value = -1;
    if (next_mode != 3) {
        int value = *(short *)((unsigned char *)player + 0xCAE);
        int count = *(short *)((unsigned char *)player + 0x882);
        Sbc1DrawRunSplits(ordering_table, (unsigned char *)player + 0xE08,
                      value,
                      GAME_LOAD(((BpRunPlayer *)player)->current_score),
                      count,
                      0, 0, draw_value, saved_value);
    }
}

// FUNCTION: SBC1.BIN:0x8005E8A8
void Sbc1DrawPlayerHud(GsOT *ordering_table, BpPlayer *player, int current_mode, int next_mode)
{
    GAME_FRAME(0x8005E8A8, 0)
    int changed = -(current_mode != next_mode);

    Sbc1DrawAnimatedBanner(ordering_table, (unsigned char *)player + 0x7C8, changed);
    if (next_mode == 3 && GAME_GLOBAL(gSbc1GameplayMode) < 8) {
        if (GAME_GLOBAL(gSbc1GameplayMode) < 6) {
            return;
        }
        Sbc1DrawConditionalHudIcon(ordering_table, changed);
    }
}

// FUNCTION: SBC1.BIN:0x8005EBD8
void Sbc1UpdatePlayerHeading(void)
{
    GAME_FRAME(0x8005EBD8, 3)
    int partner_index, partner_index_2;
    BpCollisionPlayer *collision_player, *other_collision_player;
    VECTOR *position, *previous_vector;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    GAME_LOCAL(movement, 0)
    GAME_LOCAL(other_movement, 1)
    int partner[1];
    GAME_LOCAL(partner, 2)
    int limit = ((BpPlayerReset *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->word_48f8;

    for (partner_index = 0; partner_index < 1; partner_index++) {
        GAME_VAR(partner)[partner_index] = -1;
    }
    for (partner_index = 0; partner_index < 1; partner_index++) {
        collision_player = (BpCollisionPlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[partner_index]);
        position = &collision_player->position;
        previous_vector = &collision_player->previous;
        for (partner_index_2 = 0; partner_index_2 < 1; partner_index_2++) {
            if (partner_index == partner_index_2 || GAME_VAR(partner)[partner_index_2] >= 0) continue;
            other_collision_player = (BpCollisionPlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[partner_index_2]);
            distance = position->vy - other_collision_player->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                Sbc1MeasureSegmentOffset((SbcCoursePlayer *)collision_player, previous_vector, position,
                              &other_collision_player->position, 60)) {
                GAME_VAR(partner)[partner_index] = partner_index_2;
                GAME_VAR(partner)[partner_index_2] = partner_index;
                break;
            }
        }
    }
    for (partner_index = 0; partner_index < 1; partner_index++) {
        partner_index_2 = GAME_VAR(partner)[partner_index];
        if (partner_index_2 < 0) continue;
        if (GAME_LOAD(((BpCollisionPlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[partner_index]))->state)[0x32] >= 0) continue;
        collision_player = (BpCollisionPlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[partner_index]);
        other_collision_player = (BpCollisionPlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[partner_index_2]);
        GAME_VAR(movement).vx = collision_player->position.vx - collision_player->previous.vx;
        GAME_VAR(movement).vy = collision_player->position.vy - collision_player->previous.vy;
        GAME_VAR(movement).vz = collision_player->position.vz - collision_player->previous.vz;
        GAME_VAR(other_movement).vx = other_collision_player->position.vx - other_collision_player->previous.vx;
        GAME_VAR(other_movement).vy = other_collision_player->position.vy - other_collision_player->previous.vy;
        GAME_VAR(other_movement).vz = other_collision_player->position.vz - other_collision_player->previous.vz;

        distance = PSYQ(ratan2)(GAME_VAR(movement).vx, GAME_VAR(movement).vz);
        angle = PSYQ(ratan2)(GAME_VAR(other_movement).vx, GAME_VAR(other_movement).vz);
        angle = (distance - angle) << 20 >> 20;
        if (angle > 0) {
            GAME_VAR(other_movement).vx = -GAME_VAR(other_movement).vx;
            GAME_VAR(other_movement).vy = -GAME_VAR(other_movement).vy;
            GAME_VAR(other_movement).vz = -GAME_VAR(other_movement).vz;
        }
        if (angle < 0) angle = -angle;
        if (angle <= 0x400) {
            degrees = angle * 90 / 0x400;
        } else {
            degrees = (0x800 - angle) * 90 / 0x400;
        }
        angle = degrees + GAME_LOAD(collision_player->parameters)[5];
        angle = angle < 0 ? 0 : angle;
        angle = angle > 90 ? 90 : angle;
        GAME_GLOBAL(gSbc1PlayerHeading) = angle;
        Sbc1ApplyImpactResponse((BpPlayer *)collision_player, &GAME_VAR(movement), &GAME_VAR(other_movement), 70);
        GAME_GLOBAL(gSbc1PlayerHeading) = 0;
        angle = PSYQ(ratan2)(((BpPlayerReset *)collision_player)->vector_48e0.vx,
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
    GAME_FRAME(0x8005EF2C, 0)
    BpPlayer *resource;
    BpPlayer * GAME_PTR *current_player;
    int index;
    int zero;
    int result;
    unsigned int selected;
    GsOT * GAME_PTR *ordering_tables;

    index = 0;
    zero = 0;
    ordering_tables = &GAME_GLOBAL(gSbc1ActiveOrderingTable);
    current_player = &GAME_GLOBAL(gSbc1Players);
    do {
        resource = GAME_LOAD(*current_player);
        selected = 0;
        if (index == 0) {
            result = 2;
            if (hud_mode == result) {
                selected = flags & -(*GAME_LOAD(*(short * GAME_PTR *)(resource->unknown_0200 + 0x4d8)) != 3);
            }
        }
        current_player++;
        index++;
        result = Sbc1DrawDistanceIndicator(GAME_LOAD(*ordering_tables), resource, selected, zero, zero);
        *(int *)(resource->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: SBC1.BIN:0x8005EFF8
int Sbc1CalculateRunScore(int selection, int score, int elapsed, int penalty)
{
    GAME_FRAME(0x8005EFF8, 0)
    int run_score;

    score += 2500;
    score += (GAME_GLOBAL(gSbc1CourseTargetTimes)[selection] - elapsed) / 20;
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
void Sbc1InitializeRiderState(BpPlayer *player, BpRider *rider, int reset, int placement)
{
    GAME_FRAME(0x8005F060, 1)
    VECTOR position;
    GAME_LOCAL(position, 0)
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
        table = GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries));
        motion = GAME_LOAD(state->motion);
        tuning = &state->tuning;
        state->profile = GAME_LOAD(source->profile);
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
                                      (short)maximum, &GAME_VAR(position), (short)GAME_GLOBAL(gSbc1CourseEffectIndex));
        GAME_VAR(position).vx -= ((BpSceneModelView *)entry)->position[0];
        GAME_VAR(position).vy = 0;
        GAME_VAR(position).vz -= ((BpSceneModelView *)entry)->position[2];

        speed = ((BpRiderTuningValues *)tuning)->speed;
        velocity.vx = -(speed >> 6) * (PSYQ(rsin)(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (PSYQ(rcos)(angle) >> 6);
        if (((BpPlayerInit *)player)->surfaces[0].mode == 0)
            velocity.vy = ((BpPlayerInit *)player)->velocity.vy;
        if (((BpPlayerInit *)player)->reverse != 0)
            angle = (int)((unsigned int)(angle + 0x800) << 20) >> 20;
    } else {
        speed = 0;
        GAME_VAR(position).vx = 0;
        GAME_VAR(position).vy = 0;
        GAME_VAR(position).vz = 0;
        velocity = GAME_VAR(position);
    }

    if (reset == -1) {
        BpPlayerInit *state;
        BpSurfaceState *surface;
        int i;

        Sbc1ResetTrail(GAME_LOAD(player->effects));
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

            Sbc1PlacePlayerOnSurface(start, rider->active, (short)GAME_VAR(position).vx,
                          (short)GAME_VAR(position).vy, (short)GAME_VAR(position).vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int mode = GAME_LOAD(((BpPlayerInit *)player)->rider)->variant;
            short remainder = mode % 2;

            if (remainder != 0)
                direction = -1;
            Sbc1SetStartPosition((BpStartPlayer *)player, GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection, direction);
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
    GAME_FRAME(0x8005F478, 0)
    setup_state->values = setup_source->values;
    setup_state->word_0c = setup_source->word_0c;
    setup_state->value = setup_source->value;
    setup_state->link = GAME_LOAD(setup_source->link);
    GAME_LOAD(setup_state->link)->value = setup_state->value;
    GAME_LOAD(setup_state->link)->progress = progress;
}

// FUNCTION: SBC1.BIN:0x8005F4C4
int Sbc1AdjustPlayerTime(int remaining_time, int elapsed_time)
{
    GAME_FRAME(0x8005F4C4, 0)
    int index;
    BpPlayer *player;
    int stage;
    int previous;
    unsigned int *baseline;
    int *times;
    int delta;
    SbcProgress *progress;

    for (index = 0; index < 1; index++) {
        player = GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
        stage = *(short *)(player->unknown_0200 + 0xAAE);
        previous = *(short *)(player->unknown_0200 + 0xAB0);
        if (stage < 4) {
            ((int *)(player->unknown_0200 + 0xC08))[previous] = elapsed_time;
            if (*(short *)(player->unknown_4910 + 4) == 1) {
                GAME_GLOBAL(gSbc1CheckpointTimes)[previous] = elapsed_time;
            }
        }
        if (stage >= 2 && previous < stage) {
            previous = stage < 4;
            if (previous) {
                progress = (SbcProgress *)(player->unknown_0200 + 0x5E0);
                times = (int *)player + stage;
                baseline = &GAME_LOAD(GAME_GLOBAL(gSbc1CurrentGameRecord))->words[stage - 2];
                progress->status = 0;
                progress->active = 0;
                delta = elapsed_time - times[0x380];
                delta -= *baseline;
                progress->difference = delta;
            }
            if (index == 0) {
                if (previous) {
                    ((int *)(player->unknown_0200 + 0xC08))[stage] = elapsed_time;
                    remaining_time += GAME_LOAD(GAME_GLOBAL(gSbc1CourseValues))[stage - 1];
                } else {
                    GAME_GLOBAL(gSbc1RunState) = 5;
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
    GAME_FRAME(0x8005FBB0, 0)
    int offset;
    int player_index;
    int player_offset;
    char *cursor;
    int empty;

    empty = -1;
    {
        int *state = (int *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings));
        state[0] = 0;
        state[1] = 0;
    }
    offset = 0;
    do {
        player_index = 0;
        *(short *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + offset + 0xC) = 0;
        player_offset = offset;
        do {
            SbcResetView *reset_view = (SbcResetView *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings));
            SbcResetView *reset_view_2 = (SbcResetView *)((char *)reset_view + offset);
            SbcResetView *player = reset_view;
            reset_view_2->record.player_indices[player_index] = empty;
            player = (SbcResetView *)((char *)player + player_offset);
            player->record.players[0].active = 0;
            player_index++;
            *((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + player_offset + 0x34) = 0;
            player_offset += 0x44;
        } while (player_index < 2);
        player_index = 9;
        cursor = (char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + offset + 0x12;
        *(short *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + offset + 0x9A) = 0;
        *(int *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + offset + 0x9C) = 0;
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
    GAME_FRAME(0x8005FC64, 0)
    AcquireSoundFlag();
    PauseCdAudio();
    PSYQ(SpuSetKey)(0, 0x780FF);
}

// FUNCTION: SBC1.BIN:0x8005FC9C
void Sbc1ResumeGameplayAudio(void)
{
    GAME_FRAME(0x8005FC9C, 0)
    ReleaseSoundFlag();
    ResumeCdAudio(14, 2);
}

// FUNCTION: SBC1.BIN:0x8005FCC8
void Sbc1RestorePlayerData(const unsigned char *source)
{
    GAME_FRAME(0x8005FCC8, 0)
    int source_index;
    BpPlayer *player;

    source_index = 0;
    player = GAME_LOAD(GAME_GLOBAL(gSbc1Players));
    do {
        player->unknown_0200[0xABC + source_index] = source[source_index];
        source_index++;
    } while (source_index < 4);
    Sbc1SavePlaybackRecord(player);
}

// FUNCTION: SBC1.BIN:0x8005FD10
void Sbc1InitializeMotionState(BpMotionState *motion_state, short motion_mode, int heading, int x, int y, int z)
{
    GAME_FRAME(0x8005FD10, 0)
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
    PSYQ(ReadGeomOffset)(&GAME_GLOBAL(gSbc1GeomOffsetX), &GAME_GLOBAL(gSbc1GeomOffsetY));
}

// FUNCTION: SBC1.BIN:0x8005FE30
void Sbc1ResetViewTimer(BpPlayer *player)
{
    GAME_FRAME(0x8005FE30, 0)
    BpViewState *view_state = GAME_LOAD(*(BpViewState * GAME_PTR *)((unsigned char *)player + 0x6D8));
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
    GAME_FRAME(0x8005FE9C, 0)
    SbcCameraSetup *camera = GAME_LOAD(*(SbcCameraSetup * GAME_PTR *)((unsigned char *)player + 0x6D8));
    int active = -(*(signed char *)((unsigned char *)player + 0x4916) < 1);

    switch (camera_state) {
    case 5:
        camera = GAME_LOAD(*(SbcCameraSetup * GAME_PTR *)((unsigned char *)player + 0x6D8));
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
            PSYQ(GsSetProjection)(camera->projection);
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

// FUNCTION: SBC1.BIN:0x80060134
void Sbc1PushPositionSample(BpMotionState *motion_state, int *position)
{
    GAME_FRAME(0x80060134, 0)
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
    GAME_FRAME(0x80060180, 0)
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
    GAME_FRAME(0x80060370, 1)
    SbcBoardState *board_state = GAME_LOAD(board_player->board);
    unsigned int pitch = (unsigned short)board_state->pitch;
    int heading = board_state->heading;
    short *history = GAME_LOAD(board_state->angle_buffer);
    int position[3];
    GAME_LOCAL(position, 0)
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
        GAME_VAR(position)[0] = board_player->position[0] - point[0];
        GAME_VAR(position)[1] = board_player->position[1] - point[1];
        GAME_VAR(position)[2] = board_player->position[2] - point[2];
        Sbc1RotateLongVector(GAME_VAR(position), GAME_VAR(position));
        denominator = Sbc1GetPlanarLength((short)GAME_VAR(position)[0], (short)GAME_VAR(position)[2]);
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

// FUNCTION: SBC1.BIN:0x8006099C
void Sbc1UpdateTrackingPose(BpMotionPlayer *motion_player, int progress, int unchanged)
{
    GAME_FRAME(0x8006099C, 1)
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
        pitch = Sbc1SmoothMotionAngle(motion_state, angle, (short)pitch);
        other = motion_state->selected + 1;
        current_motion_sample = motion_state->samples;
        if (other < 4) current_motion_sample += other;
        GAME_VAR(difference)[0] = current_motion_sample->x - position[0];
        GAME_VAR(difference)[1] = current_motion_sample->y - position[1];
        GAME_VAR(difference)[2] = current_motion_sample->z - position[2];
        angle = PSYQ(ratan2)(GAME_VAR(difference)[0], GAME_VAR(difference)[2]);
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

// FUNCTION: SBC1.BIN:0x80060CD4
void Sbc1UpdatePitchedPose(BpMotionPlayer *motion_player, int input_pitch, int progress)
{
    GAME_FRAME(0x80060CD4, 1)
    BpMotionState *motion_state = GAME_LOAD(motion_player->motion);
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
    GAME_LOCAL(difference, 0)

    if (motion_player->reverse) {
        input_pitch = -input_pitch;
    }
    angle = (input_pitch * 3600) >> 12;
    pitch = Sbc1SmoothMotionAngle(motion_state, angle, (short)pitch);
    next = motion_state->selected + 1;
    current_motion_sample = motion_state->samples;
    if (next < 4) current_motion_sample += next;
    GAME_VAR(difference)[0] = current_motion_sample->x - motion_player->position[0];
    GAME_VAR(difference)[1] = current_motion_sample->y - motion_player->position[1];
    GAME_VAR(difference)[2] = current_motion_sample->z - motion_player->position[2];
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
    angle = ((short)pitch << 12) / 3600;
    ((BpMotionTransform *)motion_state)->coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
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

// FUNCTION: SBC1.BIN:0x80060F6C
void Sbc1SetPlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
{
    GAME_FRAME(0x80060F6C, 0)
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

// FUNCTION: SBC1.BIN:0x80060FB8
void Sbc1SetAlternatePlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
{
    GAME_FRAME(0x80060FB8, 0)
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

// FUNCTION: SBC1.BIN:0x80061004
void Sbc1SetPlayerRelativeView(BpMotionPlayer *motion_player, int *position)
{
    GAME_FRAME(0x80061004, 0)
    BpCameraState *camera = (BpCameraState *)GAME_LOAD(motion_player->motion);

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
    GAME_FRAME(0x80061088, 0)
    BpPoseState *pose_state = (BpPoseState *)GAME_LOAD(motion_player->motion);
    GsCOORDINATE2 *coordinate = &pose_state->transform.coordinate;

    coordinate->coord = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixX)(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    pose_state->saved_height = motion_player->height;
}

// FUNCTION: SBC1.BIN:0x80061128
void Sbc1ResetPlayerPose(BpPosePlayer *pose_player)
{
    GAME_FRAME(0x80061128, 1)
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
    GAME_VAR(rotation) = GAME_GLOBAL(gSbc1DefaultPoseRotation);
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
    *(int *)((unsigned char *)pose_state + 0x24) = 0;
    pose_state->saved_height = *height;
}

// FUNCTION: SBC1.BIN:0x800617C0
void Sbc1ApplySurfaceDisplacement(BpPlayer *player)
{
    GAME_FRAME(0x800617C0, 2)
    VECTOR projected;
    GAME_LOCAL(projected, 0)
    BpSurfaceState original;
    BpSurfaceState moved;
    GAME_LOCAL(moved, 1)
    VECTOR delta;
    int slow = *(int *)((unsigned char *)player + 0xC54);
    int surface_mode = ((BpSurfaceState *)((unsigned char *)player + 0x80))->mode;
    int alternate = *(int *)((unsigned char *)player + 0x148);

    switch (surface_mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = GAME_GLOBAL(gSbc1AlternateSurfaceForceY);
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (((BpMotionPlayer *)player)->vertical_speed > 0xA000)
            delta.vy = GAME_GLOBAL(gSbc1SurfaceForceY);
        else
            delta.vy = GAME_GLOBAL(gSbc1SlowSurfaceForceY);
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
            original = *(BpSurfaceState *)((unsigned char *)player + 0x80);
        else
            original = *(BpSurfaceState *)((unsigned char *)player + 0x130);
        GAME_VAR(moved) = original;
        GAME_VAR(moved).x += delta.vx;
        GAME_VAR(moved).y += delta.vy;
        GAME_VAR(moved).z += delta.vz;
        if (original.height - GAME_VAR(moved).y < 0) {
            Sbc1GetSurfacePosition(&GAME_VAR(moved), &GAME_VAR(projected));
            delta.vx = GAME_VAR(projected).vx - original.x;
            delta.vy = GAME_VAR(projected).vy - original.y;
            delta.vz = GAME_VAR(projected).vz - original.z;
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
    GAME_FRAME(0x80061B7C, 0)
    int limit = speed_player->speed_limit;
    SbcSpeedParameters *parameters = GAME_LOAD(speed_player->parameters);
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
    speed = PSYQ(SquareRoot12)(x + z);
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
    GAME_FRAME(0x80061DEC, 0)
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
    speed = PSYQ(SquareRoot12)(speed);
    angle = PSYQ(ratan2)(-x, -z);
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
    x = PSYQ(rsin)(angle);
    x = -(speed * x);
    z = PSYQ(rcos)(angle);
    z = -(speed * z);
    *(int *)((unsigned char *)motion_player + 0x48E0) = x >> 12;
    *(int *)((unsigned char *)motion_player + 0x48E8) = z >> 12;
    return -(magnitude < 0x400);
}

// FUNCTION: SBC1.BIN:0x80061FA0
unsigned int Sbc1GetPlayerSlope(BpMotionPlayer *motion_player)
{
    GAME_FRAME(0x80061FA0, 0)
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
    history_a = GAME_LOAD(motion_player->motion)->history_a;
    history_b = GAME_LOAD(motion_player->motion)->history_b;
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
    GAME_FRAME(0x80062108, 0)
    int acceleration;

    if (alternate != 0)
        acceleration = -GAME_GLOBAL(gSbc1AlternateAcceleration);
    else
        acceleration = -GAME_GLOBAL(gSbc1BaseAcceleration);
    acceleration *= *GAME_LOAD(*(int * GAME_PTR *)((unsigned char *)motion_player + 0xC30)) >> 6;
    *(int *)((unsigned char *)motion_player + 0x48D4) += acceleration / 64;
}

// FUNCTION: SBC1.BIN:0x8006216C
void Sbc1ApplyDirectionalForce(BpMotionPlayer *motion_player, int direction)
{
    GAME_FRAME(0x8006216C, 1)
    int force;
    int x;
    int z;
    SVECTOR velocity;
    GAME_LOCAL(velocity, 0)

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
    GAME_VAR(velocity).vx = x;
    GAME_VAR(velocity).vy = 0;
    GAME_VAR(velocity).vz = z;
    Sbc1RotateShortVector(&GAME_VAR(velocity), &GAME_VAR(velocity));
    *(int *)((unsigned char *)motion_player + 0x48D0) += GAME_VAR(velocity).vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += GAME_VAR(velocity).vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += GAME_VAR(velocity).vz * 0x3840;
}

// FUNCTION: SBC1.BIN:0x80062300
void Sbc1ApplyAlternateDirectionalForce(BpMotionPlayer *motion_player, int direction)
{
    GAME_FRAME(0x80062300, 1)
    int force;
    int x;
    int z;
    SVECTOR velocity;
    GAME_LOCAL(velocity, 0)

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
    GAME_VAR(velocity).vx = x;
    GAME_VAR(velocity).vy = 0;
    GAME_VAR(velocity).vz = z;
    Sbc1RotateShortVector(&GAME_VAR(velocity), &GAME_VAR(velocity));
    *(int *)((unsigned char *)motion_player + 0x48D0) += GAME_VAR(velocity).vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += GAME_VAR(velocity).vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += GAME_VAR(velocity).vz * 0x3840;
}

// FUNCTION: SBC1.BIN:0x800628B8
void Sbc1InitializeCourseSession(short *settings, int session_mode, int active, int fourth)
{
    GAME_FRAME(0x800628B8, 0)
    int enabled;
    int selection;
    short option;
    short second_option;
    int load_mode;
    int index;
    int letter;
    BpPlayer * GAME_PTR *player;
    BpPlayer * GAME_PTR *base_player;

    enabled = -(GAME_GLOBAL(gCourseFileVariants)[settings[0]] != 0);
    selection = settings[10];
    load_mode = -1;
    if (active == 0) {
        option = -(GAME_LOAD(GAME_GLOBAL(gSbc1AudioSettings))->values[0] != 0);
    } else {
        option = -1;
    }
    second_option = -(GAME_LOAD(GAME_GLOBAL(gSbc1AudioSettings))->values[1] != 0);
    Sbc1SelectRecordPath(selection);
    Sbc1ConfigureCourseLighting(selection);
    Sbc1SetSceneLights(&GAME_GLOBAL(gSbc1SessionLights), (char *)&GAME_GLOBAL(gSbc1SessionLights) + 0x10,
                 (char *)&GAME_GLOBAL(gSbc1SessionLights) + 0x20);
    switch (session_mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        base_player = &GAME_GLOBAL(gSbc1Players);
        index = 0;
        letter = 'U';
        player = base_player;
        do {
            if (index == 0) {
                Sbc1InitializeRunRecord(GAME_LOAD(*base_player), settings, 0);
                GAME_LOAD((*base_player))->unknown_0200[0xABC] = letter;
                GAME_LOAD((*base_player))->unknown_0200[0xABD] = 'S';
                GAME_LOAD((*base_player))->unknown_0200[0xABE] = 'E';
                GAME_LOAD((*base_player))->unknown_0200[0xABF] = 'R';
            } else {
                Sbc1InitializeRunRecord(GAME_LOAD(*player), settings + 5, 0);
                GAME_LOAD((*player))->unknown_0200[0xABC] = 'C';
                GAME_LOAD((*player))->unknown_0200[0xABD] = 'P';
                GAME_LOAD((*player))->unknown_0200[0xABE] = letter;
                GAME_LOAD((*player))->unknown_0200[0xABF] = ' ';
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
    Sbc1InitializeRun(selection, enabled, option, fourth, load_mode);
    Sbc1AnimationNoOp(active);
    Sbc1InitializeHudPolygon(second_option);
    Sbc1ResetTransitionCounter();
    Sbc1SelectCourseTables(selection);
    Sbc1ResetInputState();
    *(short *)&GAME_GLOBAL(gSbc1SessionState) = 0;
    Sbc1LoadCoursePalette(0);
    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (GAME_LOAD(GAME_GLOBAL(gSbc1CourseEffectModel)) != 0) {
        Sbc1LinkCourseModel(GAME_LOAD(GAME_GLOBAL(gSbc1CourseEffectModel)), selection, *(short *)&GAME_GLOBAL(gSbc1CourseModelInitialized),
                      *(short *)&GAME_GLOBAL(gSbc1CourseEffectIndex));
        GAME_GLOBAL(gSbc1CourseModelInitialized) = 1;
    }
finished:
    Sbc1OrientCourseMesh(*(short *)&GAME_GLOBAL(gSbc1CourseEffectIndex));
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: SBC1.BIN:0x800630A8
int Sbc1AllocateSceneObjects(void)
{
    GAME_FRAME(0x800630A8, 0)
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = GAME_LOAD(GAME_GLOBAL(gSbc1SceneModel))->object_count;
    coordinate_count = GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinates))->coordinate_count;
    GAME_GLOBAL(gSbc1SceneObjects) = AllocateFromHeapStart(object_count * sizeof(GsDOBJ2));
    if (GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects)) == 0)
        return 0;
    GAME_GLOBAL(gSbc1SceneCoordinateArray) = AllocateFromHeapStart(coordinate_count * sizeof(GsCOORDINATE2));
    return -(GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinateArray)) != 0);
}

// FUNCTION: SBC1.BIN:0x80063120
void Sbc1FreeSceneObjects(void)
{
    GAME_FRAME(0x80063120, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinateArray)));
}

// FUNCTION: SBC1.BIN:0x80063158
void Sbc1SelectRecordPath(void)
{
    GAME_FRAME(0x80063158, 0)
    char *record_path = GAME_GLOBAL(gSbc1RecordPath);

    GAME_GLOBAL(gSbc1AnimationFlags) = 0;
    GAME_GLOBAL(gSbc1RecordFrame) = 0;
    GAME_GLOBAL(gSbc1RecordIndex) = 0;
    GAME_GLOBAL(gSbc1RecordCounter) = 0;
    GAME_GLOBAL(gSbc1RecordOffset) = 0;
    GAME_GLOBAL(gSbc1RunFrameOrTime) = 0;
    GAME_GLOBAL(gSbc1ActiveRecordPath) = record_path;
}

// FUNCTION: SBC1.BIN:0x800631A0
void Sbc1ConfigureCourseLighting(int course)
{
    GAME_FRAME(0x800631A0, 2)
    GsFOGPARAM fog;
    GAME_LOCAL(fog, 0)
    BpLightingTable table;
    GAME_LOCAL(table, 1)
    BpLightColor *colors;
    int offset;

    GAME_VAR(table) = GAME_GLOBAL(gSbc1CourseLighting);

    GAME_GLOBAL(gSbc1SessionLights)[0].vx = 0;
    GAME_GLOBAL(gSbc1SessionLights)[0].vy = 1;
    GAME_GLOBAL(gSbc1SessionLights)[0].vz = -1;
    offset = course * sizeof(GAME_VAR(table).colors[0]);
    colors = (BpLightColor *)((unsigned char *)&GAME_VAR(table) + offset);
    GAME_GLOBAL(gSbc1SessionLights)[0].r = colors[0].r;
    GAME_GLOBAL(gSbc1SessionLights)[0].g = colors[0].g;
    GAME_GLOBAL(gSbc1SessionLights)[0].b = colors[0].b;
    PSYQ(GsSetFlatLight)(0, &GAME_GLOBAL(gSbc1SessionLights)[0]);

    GAME_GLOBAL(gSbc1SessionLights)[1].vx = -2;
    GAME_GLOBAL(gSbc1SessionLights)[1].vy = 1;
    GAME_GLOBAL(gSbc1SessionLights)[1].vz = 1;
    GAME_GLOBAL(gSbc1SessionLights)[1].r = colors[1].r;
    GAME_GLOBAL(gSbc1SessionLights)[1].g = colors[1].g;
    GAME_GLOBAL(gSbc1SessionLights)[1].b = colors[1].b;
    PSYQ(GsSetFlatLight)(1, &GAME_GLOBAL(gSbc1SessionLights)[1]);

    GAME_GLOBAL(gSbc1SessionLights)[2].vx = 1;
    GAME_GLOBAL(gSbc1SessionLights)[2].vy = 1;
    GAME_GLOBAL(gSbc1SessionLights)[2].vz = 1;
    GAME_GLOBAL(gSbc1SessionLights)[2].r = colors[2].r;
    GAME_GLOBAL(gSbc1SessionLights)[2].g = colors[2].g;
    GAME_GLOBAL(gSbc1SessionLights)[2].b = colors[2].b;
    PSYQ(GsSetFlatLight)(2, &GAME_GLOBAL(gSbc1SessionLights)[2]);

    PSYQ(GsSetAmbient)(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        GAME_GLOBAL(gSbc1SpecialAttributesEnabled) = 1;
        PSYQ(GsSetLightMode)(1);
        GAME_VAR(fog).dqa = -0x1C00;
        GAME_VAR(fog).dqb = 0x147AE14;
        GAME_VAR(fog).rfc = 0;
        GAME_VAR(fog).gfc = 0;
        GAME_VAR(fog).bfc = 0;
        PSYQ(GsSetFogParam)(&GAME_VAR(fog));
    } else {
        GAME_GLOBAL(gSbc1SpecialAttributesEnabled) = 0;
        PSYQ(GsSetLightMode)(0);
    }
}

// FUNCTION: SBC1.BIN:0x800633E8
void Sbc1InitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, GameULong length)
{
    GAME_FRAME(0x800633E8, 0)
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: SBC1.BIN:0x80063410
void Sbc1InitializePlayerCamera(BpPlayer *player)
{
    GAME_FRAME(0x80063410, 0)
    BpCameraState *camera = GAME_LOAD(*(BpCameraState * GAME_PTR *)((unsigned char *)player + 0x6D8));

    GAME_GLOBAL(gSbc1CameraClipParameter) = 0;
    PSYQ(GsInitCoordinate2)(0, &((BpMotionTransform *)camera)->coordinate);
    Sbc1SetCameraState(player, 0);
    PSYQ(GsSetRefView2)(&camera->view);
}

// FUNCTION: SBC1.BIN:0x80063468
void Sbc1LinkSceneObjects(BpModelHeader *data, BpRenderEntry *entries, int count)
{
    GAME_FRAME(0x80063468, 0)
    GsDOBJ2 *object = 0;
    BpSceneModelScratch scratch = {0};
    BpSceneModelView *entry = (BpSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    BpModelObject *tmd;
    GameULong *mapping;
    GsCOORDINATE2 *coordinate;
    int i;

    for (i = 0; i < count; entry++, i++) {
        PSYQ(GsInitCoordinate2)(0, &GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinateArray))[i]);
        scratch.entry = entry;
        coordinate = GAME_LOAD((GsCOORDINATE2 *)(i * 80 + (int)GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinateArray))));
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
    model_count = data->object_count;
    tmd = (BpModelObject *)(data + 1);
    for (; model < model_count; model++) {
        PSYQ(GsLinkObject4)((GameULong)(tmd + model), &GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects))[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects))[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneObjects))[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinateArray))[model];
                object->attribute = 0;
            }
        }
    }
    if (GAME_GLOBAL(gSbc1CourseEffectIndex) == -1) {
        Sbc1OrientCourseVectors(GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection, -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        Sbc1InitializeCourseTables();
        Sbc1PrepareModelResources(GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources)));
        for (; i < count; entry++, i++) {
            coordinate = &GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinateArray))[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        Sbc1OrientCourseVectors(GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection, 0);
    }
}

// FUNCTION: SBC1.BIN:0x80063794
void Sbc1SetStartPosition(BpStartPlayer *start_player, int course, int side)
{
    GAME_FRAME(0x80063794, 2)
    BpStartOffsets x_offsets;
    GAME_LOCAL(x_offsets, 0)
    BpStartOffsets z_offsets;
    GAME_LOCAL(z_offsets, 1)
    int column;
    int x;
    short z;

    GAME_VAR(x_offsets) = GAME_GLOBAL(gSbc1StartOffsetsX);
    GAME_VAR(z_offsets) = GAME_GLOBAL(gSbc1StartOffsetsZ);

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = GAME_VAR(x_offsets).course[course][column];
    z = GAME_VAR(z_offsets).course[course][column];
    if (GAME_GLOBAL(gSbc1CourseEffectIndex) == -1)
        x = -x;

    Sbc1PlacePlayerOnSurface(start_player, 1, x, 0, z);
    start_player->initial_surface = start_player->surface;
}

// FUNCTION: SBC1.BIN:0x800638F8
void Sbc1ConfigureRider(BpRider *rider, int player_index, int character, int tuning, int option,
                   void *first_buffer, void *second_buffer, void *third_buffer)
{
    GAME_FRAME(0x800638F8, 4)
    BpRiderCourseValues course_values;
    GAME_LOCAL(course_values, 0)
    BpRiderBaseValues base_values;
    GAME_LOCAL(base_values, 1)
    BpRiderCourseFlags course_flags;
    GAME_LOCAL(course_flags, 2)
    BpRiderCourseScales course_scales;
    GAME_LOCAL(course_scales, 3)
    BpRiderTuning *rider_tuning;
    BpSetupState *setup_state;
    BpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    short course_value;
    int scaled_value;
    int base_value;

    GAME_VAR(course_values) = GAME_GLOBAL(gSbc1RiderCourseValues);
    GAME_VAR(base_values) = GAME_GLOBAL(gSbc1RiderBaseValues);
    GAME_VAR(course_flags) = GAME_GLOBAL(gSbc1RiderCourseFlags);
    GAME_VAR(course_scales) = GAME_GLOBAL(gSbc1RiderCourseScales);

    course = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection;
    rider_tuning = &rider->tuning;
    setup_state = AllocateFromHeapStart(sizeof(*setup_state));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = GAME_VAR(course_flags).values[GAME_GLOBAL(gSbc1RiderCourseIndex)][course][character];
    base_value = GAME_VAR(base_values).values[GAME_GLOBAL(gSbc1RiderCourseIndex)][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &GAME_GLOBAL(gSbc1RiderProfiles)[character];
    rider->character = character;
    rider->variant = alternate + 1;
    rider->alternate = alternate;
    rider->unknown_5b = 0;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    Sbc1ApplyRiderTuning(rider_tuning, 0);

    course_value = GAME_VAR(course_values).values[course];
    rider->course_flag = course_flag;
    rider->course_value = course_value;
    scaled_value = base_value * GAME_VAR(course_scales).values[course] / 100;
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
    rider->link = GAME_LOAD(setup_state->link);
    FreeHeapBlock(setup_state);
}

// FUNCTION: SBC1.BIN:0x80063CE0
void Sbc1ResetPlayerState(BpPlayer *player, int reverse)
{
    GAME_FRAME(0x80063CE0, 0)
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
void Sbc1InitializePlayerMotion(BpPlayer *player, void *motion_data, int reverse, int setup_value,
                   int side, int player_value)
{
    GAME_FRAME(0x80063E1C, 2)
    BpPlayerSetup *state;
    BpMotionSetup *motion;
    BpStartOffsets x_offsets;
    GAME_LOCAL(x_offsets, 0)
    BpStartOffsets z_offsets;
    GAME_LOCAL(z_offsets, 1)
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
    PSYQ(GsInitCoordinate2)(0, coordinate);
    PSYQ(GsInitCoordinate2)(coordinate, &((BpPlayerSetup *)player)->coords.secondary_coordinate);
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

    course = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection;
    GAME_VAR(x_offsets) = GAME_GLOBAL(gSbc1StartOffsetsX);
    GAME_VAR(z_offsets) = GAME_GLOBAL(gSbc1StartOffsetsZ);
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = GAME_VAR(x_offsets).course[course][column];
    z = GAME_VAR(z_offsets).course[course][column];
    if (GAME_GLOBAL(gSbc1CourseEffectIndex) == -1)
        x = -x;
    Sbc1PlacePlayerOnSurface((BpStartPlayer *)state, 1, x, 0, z);
    state->player.surfaces[1] = state->player.surfaces[0];

    state->coords.body_coordinate.coord.t[0] = 0;
    state->coords.body_coordinate.coord.t[1] = 0;
    state->coords.body_coordinate.coord.t[2] = 0;
    state->coords.body_coordinate.flg = 0;
    motion = motion_data;
    state->player.motion = &motion->start;
    GAME_GLOBAL(gSbc1CameraClipParameter) = 0;
    PSYQ(GsInitCoordinate2)(0, &motion->camera.coordinate);
    Sbc1SetCameraState((BpPlayer *)state, 0);
    PSYQ(GsSetRefView2)(&motion->camera.view);
    Sbc1InitializeMotionState(&motion->start.state.motion, 0, 0, 0, 0, 0);
    motion->view.unknown_06 = 0;
    motion->view.timer = -1;
    motion->view.unknown_02 = motion->view.state;
    motion->view.previous_state = motion->view.state;

    surface_index = state->player.surfaces[0].surface;
    value_0732 = GAME_GLOBAL(gSbc1SecondCourseTrigger);
    do {
        motion->start.x = 0;
        motion->start.y = 0;
        motion->start.z = 0;
        motion->start.state.saved_height = surface_index;
    } while (0);
    state->player.value_72c = 0;
    value_0730 = GAME_GLOBAL(gSbc1FirstCourseTrigger);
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
        state->defaults.model = &GAME_GLOBAL(gSbc1PlayerModelObject);
        PSYQ(GsInitCoordinate2)(0, &GAME_GLOBAL(gSbc1PlayerModelCoordinate));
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
    state->defaults.moves[0].masks[0] = GAME_GLOBAL(gSbc1L1Mask);

    state->defaults.moves[1].timeout = 15;
    state->defaults.moves[1].step_count = 2;
    state->defaults.moves[1].id = 24;
    state->defaults.moves[1].masks[0] = GAME_GLOBAL(gSbc1L1Mask);
    state->defaults.moves[1].masks[1] = GAME_GLOBAL(gSbc1L2Mask);

    state->defaults.moves[2].timeout = 15;
    state->defaults.moves[2].step_count = 2;
    state->defaults.moves[2].id = 25;
    state->defaults.moves[2].masks[0] = GAME_GLOBAL(gSbc1UpMask);
    state->defaults.moves[2].masks[1] = GAME_GLOBAL(gSbc1R1Mask);

    state->defaults.moves[3].timeout = 15;
    state->defaults.moves[3].step_count = 2;
    state->defaults.moves[3].id = 26;
    state->defaults.moves[3].masks[0] = GAME_GLOBAL(gSbc1UpMask);
    state->defaults.moves[3].masks[1] = GAME_GLOBAL(gSbc1R2Mask);

    state->defaults.moves[4].timeout = 15;
    state->defaults.moves[4].step_count = 2;
    state->defaults.moves[4].id = 28;
    state->defaults.moves[4].masks[0] = GAME_GLOBAL(gSbc1DownMask);
    state->defaults.moves[4].masks[1] = GAME_GLOBAL(gSbc1R1Mask);

    state->defaults.moves[5].timeout = 15;
    state->defaults.moves[5].step_count = 2;
    state->defaults.moves[5].id = 29;
    state->defaults.moves[5].masks[0] = GAME_GLOBAL(gSbc1DownMask);
    state->defaults.moves[5].masks[1] = GAME_GLOBAL(gSbc1R2Mask);

    state->defaults.moves[6].timeout = 15;
    state->defaults.moves[6].step_count = 2;
    state->defaults.moves[6].id = 27;
    state->defaults.moves[6].masks[0] = GAME_GLOBAL(gSbc1DownMask);
    state->defaults.moves[6].masks[1] = GAME_GLOBAL(gSbc1L2Mask);

    state->defaults.moves[7].timeout = 15;
    state->defaults.moves[7].step_count = 3;
    state->defaults.moves[7].id = 30;
    state->defaults.moves[7].masks[0] = GAME_GLOBAL(gSbc1UpMask);
    state->defaults.moves[7].masks[1] = GAME_GLOBAL(gSbc1R1Mask);
    state->defaults.moves[7].masks[2] = GAME_GLOBAL(gSbc1L2Mask);

    state->defaults.moves[8].timeout = 15;
    state->defaults.moves[8].step_count = 3;
    state->defaults.moves[8].id = 31;
    state->defaults.moves[8].masks[0] = GAME_GLOBAL(gSbc1UpMask);
    state->defaults.moves[8].masks[1] = GAME_GLOBAL(gSbc1R2Mask);
    state->defaults.moves[8].masks[2] = GAME_GLOBAL(gSbc1L2Mask);

    state->defaults.moves[9].timeout = 15;
    state->defaults.moves[9].step_count = 3;
    state->defaults.moves[9].id = 32;
    state->defaults.moves[9].masks[0] = GAME_GLOBAL(gSbc1DownMask);
    state->defaults.moves[9].masks[1] = GAME_GLOBAL(gSbc1R1Mask);
    state->defaults.moves[9].masks[2] = GAME_GLOBAL(gSbc1L1Mask);

    state->defaults.moves[10].timeout = 15;
    state->defaults.moves[10].step_count = 3;
    state->defaults.moves[10].id = 33;
    state->defaults.moves[10].masks[0] = GAME_GLOBAL(gSbc1DownMask);
    state->defaults.moves[10].masks[1] = GAME_GLOBAL(gSbc1R1Mask);
    state->defaults.moves[10].masks[2] = GAME_GLOBAL(gSbc1L2Mask);

    state->defaults.moves[11].timeout = 15;
    state->defaults.moves[11].step_count = 3;
    state->defaults.moves[11].id = 34;
    state->defaults.moves[11].masks[0] = GAME_GLOBAL(gSbc1UpMask);
    state->defaults.moves[11].masks[1] = GAME_GLOBAL(gSbc1UpMask);
    state->defaults.moves[11].masks[2] = GAME_GLOBAL(gSbc1R1Mask);

    state->defaults.moves[12].timeout = 15;
    state->defaults.moves[12].step_count = 3;
    state->defaults.moves[12].id = 35;
    state->defaults.moves[12].masks[0] = GAME_GLOBAL(gSbc1DownMask);
    state->defaults.moves[12].masks[1] = GAME_GLOBAL(gSbc1DownMask);
    state->defaults.moves[12].masks[2] = GAME_GLOBAL(gSbc1R2Mask);

    state->player.profile = GAME_GLOBAL(gSbc1RiderProfiles);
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
    GAME_FRAME(0x800645AC, 0)
    GameULong *pmd = 0;
    const int *indices;
    int first;
    int last;
    int animation_index;

    switch (alternate) {
    case 0:
        pmd = GAME_LOAD(GAME_GLOBAL(gSbc1RiderModel));
        break;
    case 1:
        pmd = GAME_LOAD(GAME_GLOBAL(gSbc1AlternateRiderModel));
        break;
    }
    first = 0;
    if (fourth == 0) {
        indices = GAME_GLOBAL(gSbc1PrimaryCoordinateIndices);
        first = -120;
        last = 120;
        for (animation_index = 1; animation_index < 101; animation_index++)
            ((BpAnimationState *)setup_state)->animations[animation_index].header = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1AnimationTable))[animation_index]);
    } else {
        indices = GAME_GLOBAL(gSbc1AlternateCoordinateIndices);
        last = 100;
        for (animation_index = 1; animation_index < 101; animation_index++)
            ((BpAnimationState *)setup_state)->animations[animation_index].header = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1AnimationSource))[GAME_GLOBAL(gSbc1AnimationIndices)[animation_index]]);
    }
    ((BpAnimationState *)setup_state)->word_4dc = -1;
    ((BpAnimationState *)setup_state)->word_4e0 = -1;
    ((BpAnimationState *)setup_state)->word_4e8 = 1;
    ((BpAnimationState *)setup_state)->pmd = pmd;
    ((BpAnimationState *)setup_state)->coordinate_indices = indices;
    ((BpAnimationState *)setup_state)->word_4e4 = 0;
    Sbc1InitializeAnimationObjects((BpAnimationState *)setup_state, GAME_LOAD(((BpAnimationState *)setup_state)->object_buffer), GAME_LOAD(((BpAnimationState *)setup_state)->coordinates),
                  GAME_LOAD(((BpAnimationState *)setup_state)->parameters), 32, GAME_LOAD(((BpAnimationState *)setup_state)->pmd));
    for (animation_index = 1; animation_index < 101; animation_index++) {
        ((BpAnimationState *)setup_state)->frame_counts[animation_index] = GAME_LOAD(((BpAnimationState *)setup_state)->animations[animation_index].header)->frame_count;
        ((BpAnimationState *)setup_state)->first_frame_starts[animation_index] = GAME_LOAD(GAME_LOAD(((BpAnimationState *)setup_state)->animations[animation_index].header)->first_frame)->start;
        ((BpAnimationState *)setup_state)->animations[animation_index].frames = &GAME_LOAD(((BpAnimationState *)setup_state)->animations[animation_index].header)->first_frame;
    }
    Sbc1InitializeAnimationPose((BpAnimationState *)setup_state, animation_mode, 1, first, last);
}

// FUNCTION: SBC1.BIN:0x8006475C
void Sbc1InitializeAnimationPose(BpAnimationState *animation_state, int parent, int animation,
                   int offset, int extent)
{
    GAME_FRAME(0x8006475C, 0)
    int object_index = 0;
    BpAnimationFrame *frame = GAME_LOAD(*GAME_LOAD((animation + animation_state->animations)->frames));
    int count = *(animation + animation_state->frame_counts);
    unsigned int start = *(animation + animation_state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (object_index < count) {
        do {
            frame = Sbc1ApplyAnimationFrame(object_index + start, frame, animation_state, GAME_LOAD(animation_state->coordinate_indices),
                                  GAME_LOAD(animation_state->pmd), 0);
            object_index++;
        } while (object_index < count);
    }

    coordinate = Sbc1BuildAnimationHierarchy(animation_state, parent, offset, extent);
    ((BpAnimationPlayback *)animation_state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)animation_state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: SBC1.BIN:0x80064824
GsCOORDINATE2 *Sbc1BuildAnimationHierarchy(BpAnimationState *state, int parent_address,
                            int offset, int extent)
{
    GAME_FRAME(0x80064824, 0)
    int count = state->active_count;
    GsDOBJ3 *objects = GAME_LOAD(state->objects);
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
            if (GAME_LOAD(GAME_LOAD(entry->coord2)->super) == 0) {
                goto check_index;
            }
            i++;
            entry++;
        } while (i < count);

check_index:
        if (i < count) {
            root = GAME_LOAD((i++ + objects)->coord2);
            root->super = GAME_LOAD((GsCOORDINATE2 *)parent_address);
            root->flg = 0;
            root->coord.t[1] += offset + extent;

            roots = 1;
            if (i < count) {
                GameULong address = i * sizeof(*objects);
                address += (GameULong)objects;
                objects = GAME_LOAD((GsDOBJ3 *)address);
                do {
                    if (GAME_LOAD(GAME_LOAD(objects->coord2)->super) == 0) {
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
            previous_flags = GAME_GLOBAL(gSbc1AnimationFlags);
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            GAME_GLOBAL(gSbc1AnimationFlags) = flags;
            goto done;
        }
    }

    flags = GAME_GLOBAL(gSbc1AnimationFlags);
    root = 0;
    flags |= 2;
    GAME_GLOBAL(gSbc1AnimationFlags) = flags;
done:
    return root;
}

// FUNCTION: SBC1.BIN:0x80064938
void Sbc1FlipRiderTextures(int flip_first, int flip_second)
{
    GAME_FRAME(0x80064938, 5)
    RECT first_image = GAME_GLOBAL(gSbc1FirstRiderImage);
    GAME_COPY(first_image, 0)
    RECT second_image = GAME_GLOBAL(gSbc1SecondRiderImage);
    GAME_COPY(second_image, 1)
    RECT first_detail = GAME_GLOBAL(gSbc1FirstRiderDetail);
    GAME_COPY(first_detail, 2)
    RECT second_detail = GAME_GLOBAL(gSbc1SecondRiderDetail);
    GAME_COPY(second_detail, 3)
    u_long pixels[2048];
    GAME_LOCAL(pixels, 4)

    if (flip_first == -1) {
        PSYQ(StoreImage)(&GAME_VAR(first_image), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
        ReverseByteBlocks((unsigned char *)GAME_VAR(pixels));
        PSYQ(LoadImage)(&GAME_VAR(first_image), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
        PSYQ(StoreImage)(&GAME_VAR(first_detail), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
        ReverseNibbleBlocks((unsigned char *)GAME_VAR(pixels));
        PSYQ(LoadImage)(&GAME_VAR(first_detail), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
    }
    if (flip_second == -1) {
        PSYQ(StoreImage)(&GAME_VAR(second_image), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
        ReverseByteBlocks((unsigned char *)GAME_VAR(pixels));
        PSYQ(LoadImage)(&GAME_VAR(second_image), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
        PSYQ(StoreImage)(&GAME_VAR(second_detail), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
        ReverseNibbleBlocks((unsigned char *)GAME_VAR(pixels));
        PSYQ(LoadImage)(&GAME_VAR(second_detail), GAME_VAR(pixels));
        PSYQ(DrawSync)(0);
    }
}

// FUNCTION: SBC1.BIN:0x80064B10
void Sbc1LoadCourseSoundBanks(void)
{
    GAME_FRAME(0x80064B10, 2)
    CombCharacterBanks characters = GAME_GLOBAL(gSbc1CharacterSoundBanks);
    GAME_COPY(characters, 0)
    CombCourseBanks courses = GAME_GLOBAL(gSbc1CourseSoundBanks);
    GAME_COPY(courses, 1)

    Sbc1LoadSoundBanks(GAME_VAR(courses).values[GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection],
                  GAME_VAR(characters).values[*(short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00]);
    ResetSoundQueue();
}

// FUNCTION: SBC1.BIN:0x80064C30
void Sbc1LoadSoundBanks(int first_bank, int second_bank)
{
    GAME_FRAME(0x80064C30, 0)
    ResetSoundPlayback();
    PSYQ(VSync)(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        PSYQ(VSync)(0);
    }
}

// FUNCTION: SBC1.BIN:0x80064C9C
void Sbc1StartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
{
    GAME_FRAME(0x80064C9C, 0)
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
                        frame = Sbc1ApplyAnimationFrame(frame_index + start, frame, &playback->animation,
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
                Sbc1ApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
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

// FUNCTION: SBC1.BIN:0x80064ED4
void Sbc1AnimationNoOp(int unused_mode)
{
    GAME_FRAME(0x80064ED4, 0)
    return;
}

// FUNCTION: SBC1.BIN:0x80064EDC
int Sbc1ApplyRiderTuning(BpRiderTuning *tuning, int tuning_mode)
{
    GAME_FRAME(0x80064EDC, 0)
    int tuning_index = tuning->index;
    int speed;
    int handling;
    int category;
    int fixed_a = 0xC94E;
    int fixed_b = 0x7308;

    /* Reserved tuning fields are accessed as 32-bit parameter slots. */
    switch (tuning_mode) {
    case 1:
        handling = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].scale[2];
        ((int *)tuning)[15] = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].angle[2] * 4096 / 360;
        speed = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].speed[2] * 40960 / 36 * 11 / 17;
        category = 1;
        break;
    case 2:
    case 3:
        handling = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].scale[1];
        ((int *)tuning)[15] = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].angle[1] * 4096 / 360;
        speed = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].speed[1] * 40960 / 36 * 11 / 17;
        category = 2;
        break;
    case 0:
    default:
        handling = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].scale[0];
        ((int *)tuning)[15] = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].angle[0] * 4096 / 360;
        speed = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].speed[0] * 40960 / 36 * 11 / 17;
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
    ((int *)tuning)[16] = GAME_GLOBAL(gSbc1RiderTuning)[tuning_index].adjustment;
    ((int *)tuning)[19] = category;
    return tuning_mode;
}

// FUNCTION: SBC1.BIN:0x80068A78
void Sbc1UpdatePlayerCoordinates(BpPlayerCoordinates *player_coordinates)
{
    GAME_FRAME(0x80068A78, 0)
    int airborne = ((BpMotionPlayer *)player_coordinates)->airborne;
    GameLong saved_y = player_coordinates->secondary_coordinate.coord.t[1];
    MATRIX *body;
    MATRIX *secondary;
    int angle;

    player_coordinates->secondary_coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    player_coordinates->body_coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    body = &player_coordinates->body_coordinate.coord;
    secondary = &player_coordinates->secondary_coordinate.coord;
    if (airborne == 0) {
        PSYQ(RotMatrixX)(player_coordinates->body_rotation.vx, body);
        PSYQ(RotMatrixZ)(player_coordinates->body_rotation.vz, body);
        PSYQ(RotMatrixY)(player_coordinates->body_rotation.vy, body);
    } else {
        PSYQ(RotMatrixY)(player_coordinates->body_rotation.vy, body);
        if (((BpPlayerReset *)player_coordinates)->value_48fc == 0) {
            angle = player_coordinates->body_rotation.vx;
            if (((BpMotionPlayer *)player_coordinates)->reverse != 0)
                angle = -angle;
            PSYQ(RotMatrixX)(angle, body);
        }
        angle = player_coordinates->body_rotation.vz;
        if (((BpMotionPlayer *)player_coordinates)->reverse != 0)
            angle = -angle;
        PSYQ(RotMatrixZ)(angle, body);
    }
    PSYQ(RotMatrixY)(player_coordinates->body_rotation.vy - player_coordinates->secondary_heading, secondary);
    PSYQ(RotMatrixX)(player_coordinates->secondary_pitch, secondary);
    PSYQ(RotMatrixY)(player_coordinates->secondary_heading - player_coordinates->body_rotation.vy, secondary);
    secondary->t[1] = saved_y;
    player_coordinates->secondary_coordinate.flg = 0;
    player_coordinates->body_coordinate.flg = 0;
}

// FUNCTION: SBC1.BIN:0x80068C10
int Sbc1PlacePlayerOnSurface(BpStartPlayer *start_player, int start, short x, short y, short z)
{
    GAME_FRAME(0x80068C10, 3)
    BpSurfaceState query;
    GAME_LOCAL(query, 0)
    VECTOR position;
    GAME_LOCAL(position, 1)
    VECTOR offset_position;
    GAME_LOCAL(offset_position, 2)
    BpSurfaceState *surface;
    BpStartLocation *location;
    BpRenderEntry *render_entry;
    int surface_status;
    int height;

    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[start];
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(offset_position), 0, sizeof(GAME_VAR(offset_position)));
    surface_status = 0;
    GAME_VAR(offset_position).vx = ((int *)render_entry->unknown_00)[0] + x;
    GAME_VAR(offset_position).vy = ((int *)render_entry->unknown_00)[1] + y;
    GAME_VAR(offset_position).vz = ((int *)render_entry->unknown_00)[2] + z;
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
    height = Sbc1FindConnectedSurface(&GAME_VAR(position), start, &GAME_VAR(query), 0);
    if (GAME_VAR(query).surface >= 0) {
        *surface = GAME_VAR(query);
        start_player->surface.surface = surface->surface;
        location = (BpStartLocation *)start_player->unknown_00;
        location->entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface->surface];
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

// FUNCTION: SBC1.BIN:0x80068E24
int Sbc1IsVoiceActive(GameULong voice_bit)
{
    GAME_FRAME(0x80068E24, 0)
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

// FUNCTION: SBC1.BIN:0x80068E84
int Sbc1QueueAvailableVoice(int sample_index)
{
    GAME_FRAME(0x80068E84, 0)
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
    GAME_FRAME(0x80068EC8, 0)
    if (sample_index >= 0) {
        QueueVoiceSample(0x10000, sample_index);
    }
}

// FUNCTION: SBC1.BIN:0x80068EF0
int Sbc1BuildTrickSummary(int previous, int rider, char * GAME_PTR *lines, BpScoreMove *moves)
{
    GAME_FRAME(0x80068EF0, 5)
    SbcScoreTable alternate, standard, adjustments;
    GAME_LOCAL(alternate, 0)
    GAME_LOCAL(standard, 1)
    GAME_LOCAL(adjustments, 2)
    SbcSuccessTable success;
    GAME_LOCAL(success, 3)
    BpRunScore run;
    GAME_LOCAL(run, 4)
    int second_run, course, record, rank;
    int target, remaining, reverse_bonus, tier, first_max, second_max;
    int second_id, trick_pair_index, base_score;

    GAME_VAR(alternate) = GAME_GLOBAL(gSbc1AlternateTrickScores);
    GAME_VAR(standard) = GAME_GLOBAL(gSbc1StandardTrickScores);
    GAME_VAR(adjustments) = GAME_GLOBAL(gSbc1TrickAdjustments);
    GAME_VAR(success) = GAME_GLOBAL(gSbc1TrickSuccessTable);

    second_run = previous >= 0;
    course = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection - 10;
    record = GAME_GLOBAL(gGameState).selected_record;
    rank = GAME_GLOBAL(gGameState).unknown_58;

    GAME_VAR(run).score.move_bonus[0] = 0;
    GAME_VAR(run).score.move_bonus[1] = 0;
    GAME_VAR(run).score.duration_bonus = 0;
    GAME_VAR(run).score.heading_bonus = 0;
    GAME_VAR(run).score.reverse_bonus = 0;
    GAME_VAR(run).score.unknown_07 = 0;
    GAME_VAR(run).score.unknown_08[0] = 0;
    GAME_VAR(run).score.rotation_bonus[0] = 0;
    GAME_VAR(run).score.rotation_bonus[1] = 0;
    GAME_VAR(run).score.combined_bonus = 0;
    GAME_VAR(run).score.distance_bonus = 0;
    GAME_VAR(run).score.total = 0;
    GAME_VAR(run).score.height = 0;
    GAME_VAR(run).score.move_index[0] = -1;
    GAME_VAR(run).score.move_index[1] = -1;
    GAME_VAR(run).score.rotations[0] = 0;
    GAME_VAR(run).score.rotations[1] = 0;
    GAME_VAR(run).value_30 = 0;
    GAME_VAR(run).score.combined_flag = 0;
    GAME_VAR(run).score.unknown_26 = -1;
    GAME_VAR(run).score.origin_x = 0;
    GAME_VAR(run).score.origin_z = 0;
    GAME_VAR(run).score.reverse = 0;

    if (!second_run) {
        GAME_GLOBAL(gSbc1RiderTrickIndices)[rider] = -1;
    }
    if (*(short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00) {
        base_score = GAME_VAR(alternate).values[GAME_GLOBAL(gSbc1RiderCourseIndex)][course][rider];
    } else {
        base_score = GAME_VAR(standard).values[GAME_GLOBAL(gSbc1RiderCourseIndex)][course][rider];
    }
    if (GAME_GLOBAL(gSbc1RiderCourseIndex)) {
        if (course == 2) {
            base_score -= 150;
        } else {
            base_score -= 200;
        }
    }
    if (record > 1) {
        base_score += GAME_VAR(adjustments).values[GAME_GLOBAL(gSbc1RiderCourseIndex)][course][rank];
    }

    reverse_bonus = base_score > 700 ? 40 : PSYQ(rand)() % 2 * 40;
    GAME_VAR(run).score.reverse = reverse_bonus;
    GAME_VAR(run).score.duration_bonus = (PSYQ(rand)() % 3 + 3) * 10;
    reverse_bonus = PSYQ(rand)() % 8;
    GAME_VAR(run).score.heading_bonus = GAME_GLOBAL(gSbc1HeadingBonuses)[reverse_bonus];
    if (reverse_bonus != 0) {
        if (base_score > 700 || (base_score > 500 && base_score <= 550)) {
            reverse_bonus = 1;
        } else {
            reverse_bonus = PSYQ(rand)() % 2;
        }
    }
    GAME_VAR(run).score.reverse_bonus = reverse_bonus ? 30 : 0;
    reverse_bonus = GAME_VAR(run).score.reverse + GAME_VAR(run).score.duration_bonus;
    reverse_bonus -= GAME_VAR(run).score.heading_bonus + GAME_VAR(run).score.reverse_bonus;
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

    GAME_VAR(run).score.move_index[0] = PSYQ(rand)() % (first_max + 1);
    target = moves[GAME_VAR(run).score.move_index[0]].id;
    for (trick_pair_index = 0; trick_pair_index < 5; trick_pair_index++) {
        if (target == GAME_GLOBAL(gSbc1TrickPairs)[trick_pair_index][0] || target == GAME_GLOBAL(gSbc1TrickPairs)[trick_pair_index][1]) {
            target = GAME_GLOBAL(gSbc1TrickPairs)[trick_pair_index][0];
            break;
        }
    }
    if (second_max >= 0) {
        for (;;) {
            reverse_bonus = PSYQ(rand)() % (second_max + 1);
            if (reverse_bonus == 0 || reverse_bonus == 6) {
                continue;
            }
            second_id = moves[reverse_bonus].id;
            for (trick_pair_index = 0; trick_pair_index < 5; trick_pair_index++) {
                if (second_id == GAME_GLOBAL(gSbc1TrickPairs)[trick_pair_index][0] || second_id == GAME_GLOBAL(gSbc1TrickPairs)[trick_pair_index][1]) {
                    second_id = GAME_GLOBAL(gSbc1TrickPairs)[trick_pair_index][0];
                    break;
                }
            }
            if (second_id != target) {
                break;
            }
        }
        GAME_VAR(run).score.move_index[1] = reverse_bonus;
    }

    for (target = 0; target < 2; target++) {
        reverse_bonus = GAME_VAR(run).score.move_index[target] >= 0 ? GAME_GLOBAL(gSbc1TrickScoreTable)[GAME_VAR(run).score.move_index[target]] : 0;
        GAME_VAR(run).score.move_bonus[target] = target ? reverse_bonus + reverse_bonus / 2 : reverse_bonus;
    }
    reverse_bonus = GAME_VAR(run).score.move_bonus[0] + GAME_VAR(run).score.move_bonus[1];
    if (remaining < reverse_bonus) {
        remaining = reverse_bonus;
    }
    target = remaining - reverse_bonus;
    reverse_bonus = PSYQ(rand)() % 4 + 12;
    GAME_VAR(run).score.height_bonus = GAME_GLOBAL(gSbc1HeightBonuses)[reverse_bonus];
    target -= GAME_VAR(run).score.height_bonus;
    reverse_bonus = PSYQ(rand)() % 30 + 20;
    GAME_VAR(run).score.distance_bonus = reverse_bonus;
    target -= 20;
    reverse_bonus = target / 50 - 1;
    if (reverse_bonus <= 0) {
        reverse_bonus = 0;
        GAME_VAR(run).score.heading_bonus = 0;
        GAME_VAR(run).score.reverse_bonus = 0;
    }
    GAME_VAR(run).score.rotation_bonus[0] = reverse_bonus * 50;
    GAME_VAR(run).score.rotations[0] = reverse_bonus;

    target = second_run == 1 ? GAME_GLOBAL(gSbc1RiderTrickIndices)[rider] : -1;
    reverse_bonus = PSYQ(rand)() % 100;
    if (reverse_bonus < GAME_VAR(success).values[GAME_GLOBAL(gSbc1RiderCourseIndex)][rider] || target == 0) {
        first_max = Sbc1FormatTrickName(&GAME_VAR(run), GAME_LOAD(lines[0]), 0);
        reverse_bonus = first_max + Sbc1FormatTrickName(&GAME_VAR(run), GAME_LOAD(lines[1]), 1) + 2;
        if (reverse_bonus < 35) {
            if (*GAME_LOAD(lines[0])) {
                PSYQ(strcat)(GAME_LOAD(lines[0]), GAME_GLOBAL(gSbc1SummarySeparator));
            }
            if (*GAME_LOAD(lines[1])) {
                PSYQ(strcat)(GAME_LOAD(lines[0]), GAME_LOAD(lines[1]));
                *GAME_LOAD(lines[1]) = *GAME_GLOBAL(gSbc1EmptyText);
            }
        }
        GAME_GLOBAL(gSbc1RiderTrickIndices)[rider] = -1;
    } else {
        Sbc1CombineTrickBonuses(&GAME_VAR(run).score);
        __builtin_memcpy(GAME_LOAD(lines[0]), GAME_GLOBAL(gSbc1MissText), sizeof(GAME_GLOBAL(gSbc1MissText)));
        *GAME_LOAD(lines[1]) = *GAME_GLOBAL(gSbc1EmptyText);
        GAME_GLOBAL(gSbc1RiderTrickIndices)[rider] = 0;
    }

    reverse_bonus = Sbc1SumTrickBonuses(&GAME_VAR(run).score);
    GAME_VAR(run).score.total = reverse_bonus;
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
                    SbcResetView *reset_view = (SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + target * sizeof(SbcResetRecord));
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
    GAME_FRAME(0x80069A4C, 0)
    BpScoreLimit *limit = &score_player->limit;
    BpScoreMotion *motion = &score_player->motion;
    int *position = score_player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    BpScorePlayer *move_player;

    if (score_player->motion.heading_active) {
        angle = PSYQ(ratan2)(score_player->velocity.vx, score_player->velocity.vz);
        value = (int)((unsigned int)(score_player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *GAME_LOAD((unsigned short *)((GameULong)GAME_GLOBAL(gSbc1HeadingBonuses) +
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
                move_player = (BpScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *GAME_LOAD((int *)((GameULong)GAME_GLOBAL(gSbc1TrickScoreTable) + result * sizeof(int)));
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
    score->height_bonus = GAME_GLOBAL(gSbc1HeightBonuses)[value];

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
    GAME_FRAME(0x80069DEC, 0)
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
    GAME_FRAME(0x80069E7C, 0)
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: SBC1.BIN:0x80069ED4
int Sbc1DetectMoveInput(BpMovePlayer *move_player)
{
    GAME_FRAME(0x80069ED4, 1)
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
                        if (detected_move_id == GAME_GLOBAL(gSbc1TrickPairs)[alias][0]) {
                            GAME_VAR(allowed)[value++] = GAME_GLOBAL(gSbc1TrickPairs)[alias][1];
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
                    direction_mask = GAME_GLOBAL(gSbc1L1Mask) | GAME_GLOBAL(gSbc1L2Mask) | GAME_GLOBAL(gSbc1R1Mask) | GAME_GLOBAL(gSbc1R2Mask);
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

// FUNCTION: SBC1.BIN:0x8006A144
void Sbc1UpdateInputOffsets(SbcInputPlayer *input_player, unsigned int side)
{
    GAME_FRAME(0x8006A144, 0)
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
        held = buttons & ((unsigned int)GAME_GLOBAL(gSbc1CrossMask) << (side << 4));
    } else {
        held = 0;
    }
    {
        SbcInputResults result_y = {0, 0};
        SbcInputResults result_x = {0, 0};
        result_y.first = Sbc1AdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1RightMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1LeftMask) << (side << 4)), held);
        result_x.first = Sbc1AdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1UpMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1DownMask) << (side << 4)), held);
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
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1RightMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1LeftMask) << (side << 4)), held);
        result_x.second = Sbc1AdjustInputOffset(second_x, x,
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1UpMask) << (side << 4)),
            buttons & ((unsigned int)GAME_GLOBAL(gSbc1DownMask) << (side << 4)), held);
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
    GAME_FRAME(0x8006A38C, 0)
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
    GAME_FRAME(0x8006A4C0, 0)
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

// FUNCTION: SBC1.BIN:0x8006A4F4
void Sbc1InitializeHudPolygon(int hud_mode)
{
    GAME_FRAME(0x8006A4F4, 0)
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        GAME_GLOBAL(gSbc1HudPolygonState) = -1;
    } else {
        GAME_GLOBAL(gSbc1HudPolygonState) = 0;
    }

    __builtin_memcpy(GAME_GLOBAL(gSbc1HudTimeText), GAME_GLOBAL(gSbc1HudTimeTemplate), sizeof(GAME_GLOBAL(gSbc1HudTimeTemplate)));
    GAME_GLOBAL(gSbc1HudPolygonFrame) = 0;
    GAME_GLOBAL(gSbc1HudTimeText)[4] = '"';

    PSYQ(SetPolyFT4)(&GAME_GLOBAL(gSbc1HudPolygon));
    GAME_GLOBAL(gSbc1HudPolygon).r0 = 128;
    GAME_GLOBAL(gSbc1HudPolygon).g0 = 128;
    GAME_GLOBAL(gSbc1HudPolygon).b0 = 128;
    GAME_GLOBAL(gSbc1HudPolygon).clut = PSYQ(GetClut)(816, 464);
    GAME_GLOBAL(gSbc1HudPolygon).tpage = PSYQ(GetTPage)(0, 2, 384, 256);

    texture_stride = 24;
    GAME_GLOBAL(gSbc1HudPolygon).v0 = 0;
    GAME_GLOBAL(gSbc1HudPolygon).v1 = 0;
    GAME_GLOBAL(gSbc1HudPolygon).v2 = 47;
    GAME_GLOBAL(gSbc1HudPolygon).v3 = 47;
    texture_u = texture_index * texture_stride;
    GAME_GLOBAL(gSbc1HudPolygon).u0 = texture_u;
    GAME_GLOBAL(gSbc1HudPolygon).u1 = texture_u + 47;
    GAME_GLOBAL(gSbc1HudPolygon).u2 = texture_u;
    GAME_GLOBAL(gSbc1HudPolygon).u3 = texture_u + 47;
}

// FUNCTION: SBC1.BIN:0x8006A638
int Sbc1DrawDistanceIndicator(GsOT *ordering_table, BpPlayer *resource, unsigned int draw, int screen_x, int screen_y)
{
    GAME_FRAME(0x8006A638, 0)
    BpDistancePlayer *distance_player = (BpDistancePlayer *)resource;
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[4];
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
    GAME_FRAME(0x8006A78C, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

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
    GAME_FRAME(0x8006A7E0, 0)
    if (GAME_GLOBAL(gSbc1HudIconVisible) != 0) {
        Sbc1DrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --GAME_GLOBAL(gSbc1HudIconTimer) == 0) {
        GAME_GLOBAL(gSbc1HudIconTimer) = 10;
        GAME_GLOBAL(gSbc1HudIconVisible) = -(GAME_GLOBAL(gSbc1HudIconVisible) == 0);
    }
}

// FUNCTION: SBC1.BIN:0x8006A860
int Sbc1SlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
{
    GAME_FRAME(0x8006A860, 0)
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
    GAME_FRAME(0x8006A8C8, 6)
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    GAME_LOCAL(vertex_0, 0)
    GAME_LOCAL(vertex_1, 1)
    GAME_LOCAL(vertex_2, 2)
    GAME_LOCAL(vertex_3, 3)
    GameLong depth_cue, gte_flags;
    GAME_LOCAL(depth_cue, 4)
    GAME_LOCAL(gte_flags, 5)
    CombSurfaceState *surface = &((CombSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((CombSurfaceMotionPlayer *)player)->alternate_surface.word_18;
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
    GAME_VAR(vertex_3) = GAME_GLOBAL(gSbc1MarkerVertex);
    PSYQ(PushMatrix)();
    PSYQ(SetRotMatrix)(&GAME_GLOBAL(gViewMatrix));
    quad = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    *quad = GAME_GLOBAL(gSbc1HudPolygon);
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((CombSurfaceMotionPlayer *)player)->alternate_surface.height;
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

// FUNCTION: SBC1.BIN:0x8006AB38
int Sbc1DrawRotatingPlayerPreview(GsOT *ordering_table, int *timer, int paused, BpSurfacePlayer *surface_player,
                  GsDOBJ2 *model_object, int previous_angle, int show, int depth_shift)
{
    GAME_FRAME(0x8006AB38, 3)
    GsRVIEW2 camera_view;
    GAME_LOCAL(camera_view, 0)
    MATRIX matrix;
    GAME_LOCAL(matrix, 1)
    VECTOR scale;
    GAME_LOCAL(scale, 2)
    BpMotionPlayer *rider = (BpMotionPlayer *)surface_player;
    BpViewState *camera = (BpViewState *)GAME_LOAD(rider->motion);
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

    GAME_VAR(camera_view).vpx = 0;
    GAME_VAR(camera_view).vpy = 0;
    GAME_VAR(camera_view).vpz = 0x200;
    GAME_VAR(camera_view).vrx = 0;
    GAME_VAR(camera_view).vry = 0;
    GAME_VAR(camera_view).vrz = 0;
    GAME_VAR(camera_view).rz = 0;
    GAME_VAR(camera_view).super = 0;
    GAME_RAM(GAME_VAR(camera_view).super)->flg = 0;
    PSYQ(GsSetProjection)(400);
    PSYQ(GsSetRefView2)(&GAME_VAR(camera_view));

    render_entry_index = surface_player->start;
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < surface_player->location.related[related_index] ? surface_player->location.related[related_index] : render_entry_index;
    }
    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[render_entry_index];
    angle = PSYQ(ratan2)(position->vx - ((int *)render_entry->unknown_00)[0],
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

    coordinate = GAME_LOAD(model_object->coord2);
    coordinate->coord = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixZ)(angle, &coordinate->coord);
    PSYQ(RotMatrixX)(0x288, &coordinate->coord);
    coordinate->flg = 0;
    PSYQ(GsGetLw)(coordinate, &GAME_VAR(matrix));
    PSYQ(GsSetLightMatrix)(&GAME_VAR(matrix));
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
    GAME_VAR(scale).vx = size;
    GAME_VAR(scale).vy = size;
    GAME_VAR(scale).vz = size;
    PSYQ(ScaleMatrix)(&coordinate->coord, &GAME_VAR(scale));
    coordinate->coord.t[0] = 3;
    coordinate->coord.t[1] = -80;
    coordinate->flg = 0;
    PSYQ(GsGetLs)(coordinate, &GAME_VAR(matrix));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(matrix));
    PSYQ(GsSortObject4)(model_object, ordering_table, depth_shift, GAME_LOAD((u_long *)(GAME_GLOBAL(gSbc1ScratchOffset) * 4 + 0x1F800000)));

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
    PSYQ(GsSetProjection)(*(unsigned short *)camera->unknown_0a);
    return angle;
}

// FUNCTION: SBC1.BIN:0x8006AF1C
void Sbc1DrawScoreEntry(GsOT *ordering_table, CombHudEntry *hud_entry, int *animation_counter, int direction, int animation_paused, int extra)
{
    GAME_FRAME(0x8006AF1C, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    int value = *(int *)(hud_entry->unknown + 0x14);

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*animation_counter >= 0) {
        GAME_GLOBAL(gPacketCursor) = Sbc1AppendRating(ordering_tag, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), value, animation_counter, animation_paused);
    }
    if (GAME_GLOBAL(gSbc1HudPolygonFrame) != 0) {
        Sbc1DrawScoreDetails(ordering_table, hud_entry);
    }
}

// FUNCTION: SBC1.BIN:0x8006AFBC
void Sbc1DrawScoreDetails(GsOT *ordering_table, CombHudEntry *hud_entry)
{
    GAME_FRAME(0x8006AFBC, 3)
    CombScoreLabels labels;
    GAME_LOCAL(labels, 0)
    char lines[14][32];
    GAME_LOCAL(lines, 1)
    int values[14];
    GAME_LOCAL(values, 2)
    BpScore *score = (BpScore *)hud_entry;
    int line_index;
    int screen_x;
    int screen_y;

    GAME_VAR(labels) = GAME_GLOBAL(gSbc1ScoreLabels);
    GAME_VAR(values)[0] = score->total;
    GAME_VAR(values)[1] = score->height_bonus;
    GAME_VAR(values)[2] = score->reverse;
    GAME_VAR(values)[3] = score->reverse_bonus;
    GAME_VAR(values)[4] = score->move_bonus[0];
    GAME_VAR(values)[5] = score->move_bonus[1];
    GAME_VAR(values)[6] = score->duration_bonus;
    GAME_VAR(values)[7] = score->heading_bonus;
    GAME_VAR(values)[8] = score->rotation_bonus[0];
    GAME_VAR(values)[9] = score->rotation_bonus[1];
    GAME_VAR(values)[10] = score->combined_bonus;
    GAME_VAR(values)[11] = score->distance_bonus;
    GAME_VAR(values)[12] = score->unknown_07;
    GAME_VAR(values)[13] = score->unknown_08[0];
    screen_x = -152;
    screen_y = -16;
    for (line_index = 0; line_index < 14; line_index++) {
        PSYQ(sprintf)(GAME_VAR(lines)[line_index], GAME_GLOBAL(gSbc1ScoreLineFormat), GAME_LOAD(GAME_VAR(labels).text[line_index]), GAME_VAR(values)[line_index]);
    }
    for (line_index = 0; line_index < 12; line_index++) {
        Sbc1DrawTextAt(GAME_LOAD(ordering_table->org) + 3, GAME_GLOBAL(gSbc1DigitFont), GAME_VAR(lines)[line_index], screen_x, screen_y, 0);
        screen_y += 8;
    }
}

// FUNCTION: SBC1.BIN:0x8006B174
void Sbc1DrawScoreBreakdown(GsOT *ordering_table, BpScore *score, void *work, int paused, int duration)
{
    GAME_FRAME(0x8006B174, 3)
    SbcScoreLines lines;
    GAME_LOCAL(lines, 0)
    TILE tile;
    GAME_LOCAL(tile, 1)
    DR_MODE draw_mode;
    GAME_LOCAL(draw_mode, 2)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    BpFont *font = &GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)];
    int height = GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].advance_y;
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

    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), -1, 128, 128, 128);
    for (line_index = 0; line_index < 2; line_index++) {
        GAME_VAR(lines).widths[line_index] = Sbc1FormatTrickName((BpRunScore *)score, GAME_VAR(lines).text[line_index], line_index);
    }
    if (GAME_VAR(lines).widths[0] + GAME_VAR(lines).widths[1] >= 34) {
        count = 2;
    } else {
        count = 1;
        if (GAME_VAR(lines).widths[1]) {
            if (GAME_VAR(lines).widths[0]) {
                PSYQ(strcat)(GAME_VAR(lines).text[0], GAME_GLOBAL(gSbc1ScoreSeparator));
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
        Sbc1DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1HudFont), GAME_VAR(lines).text[line_index], screen_x, screen_y, 0);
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
        Sbc1AppendDrawModeCopy(ordering_tag, &GAME_VAR(draw_mode));
    }

    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, red, green, blue);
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
    GAME_FRAME(0x8006B56C, 1)
    char degrees[16];
    GAME_LOCAL(degrees, 0)
    int value;

    text[0] = '\0';
    if (line_mode == 0) {
        if (run->score.reverse &&
            (*(int *)run->score.rotations || run->score.move_index[0] >= 0)) {
            __builtin_memcpy(text, GAME_GLOBAL(gSbc1FakiePrefix), sizeof(GAME_GLOBAL(gSbc1FakiePrefix)));
        }
        if (run->score.reverse_bonus) {
            PSYQ(strcat)(text, GAME_GLOBAL(gSbc1BacksidePrefix));
        }
        if (run->score.rotations[1]) {
            value = run->score.rotations[1] < 0;
            if (run->score.rotations[0]) {
                value += 2;
                if (run->score.combined_flag) {
                    value += 2;
                }
            }
            PSYQ(strcat)(text, GAME_LOAD(GAME_GLOBAL(gSbc1TrickSuffixes)[value]));
        }
        value = run->score.rotations[0];
        if (value) {
            if (value < 0) {
                value = -value;
            }
            PSYQ(sprintf)(GAME_VAR(degrees), GAME_GLOBAL(gSbc1DegreesFormat), value * 180);
            PSYQ(strcat)(text, GAME_VAR(degrees));
        }
    } else {
        value = run->score.move_index[0];
        if (value >= 0) {
            PSYQ(strcpy)(text, GAME_LOAD(GAME_GLOBAL(gSbc1TrickNames)[value]));
        }
        value = run->score.move_index[1];
        if (value >= 0) {
            PSYQ(strcat)(text, GAME_GLOBAL(gSbc1TrickConnector));
            PSYQ(strcat)(text, GAME_LOAD(GAME_GLOBAL(gSbc1TrickNames)[value]));
        }
    }

    value = PSYQ(strlen)(text);
    while (value && text[value - 1] == ' ') {
        text[value - 1] = '\0';
        value--;
    }
    return value;
}

// FUNCTION: SBC1.BIN:0x8006B76C
void Sbc1DrawAnimatedBanner(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    GAME_FRAME(0x8006B76C, 0)
    GAME_GLOBAL(gPacketCursor) = Sbc1AppendAnimatedBanner(&GAME_LOAD(ordering_table->org)[3], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), animation_counter, mode_changed);
}

// FUNCTION: SBC1.BIN:0x8006B7A8
void Sbc1DrawPlayerMessage(GsOT *ordering_table, int message_id, int *animation_counter, int animation_paused, int extra)
{
    GAME_FRAME(0x8006B7A8, 0)
    GAME_GLOBAL(gSbc1MessageVariant) = extra - 1;
    GAME_GLOBAL(gPacketCursor) = Sbc1AppendAnimatedMessage(&GAME_LOAD(ordering_table->org)[3], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), message_id, animation_counter, animation_paused);
}

// FUNCTION: SBC1.BIN:0x8006B800
void Sbc1DrawAnimatedBackground(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    GAME_FRAME(0x8006B800, 0)
    GAME_GLOBAL(gPacketCursor) = Sbc1AppendAnimatedBackground(&GAME_LOAD(ordering_table->org)[3], GAME_LOAD(GAME_GLOBAL(gPacketCursor)), animation_counter, mode_changed);
}

// FUNCTION: SBC1.BIN:0x8006BA60
void Sbc1DrawRunSplits(GsOT *ordering_table, void *work, int split, BpRunScore *scores,
                   int count, int delta_x, int delta_y, int display_mode, int penalty)
{
    GAME_FRAME(0x8006BA60, 0)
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
            total = Sbc1CalculateRunScore(GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection, total, times[last] - times[0], penalty);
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
                Sbc1DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1DigitFont), GAME_GLOBAL(gSbc1HudTimeText), screen_x, screen_y, 0);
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
        Sbc1DrawTimeComparison(ordering_table, 76, -83, GAME_LOAD(GAME_GLOBAL(gSbc1CurrentGameRecord))->words[3], GAME_LOAD(GAME_GLOBAL(gSbc1CurrentGameRecord))->words[last],
                      GAME_LOAD(GAME_GLOBAL(gSbc1CurrentGameRecord))->words[12]);
        do {
            Sbc1DrawModeIcon(ordering_table, split);
        } while (0);
    }
}

// FUNCTION: SBC1.BIN:0x8006BF84
void Sbc1OrientCourseVectors(int course, int direction)
{
    GAME_FRAME(0x8006BF84, 0)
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
    GAME_GLOBAL(gSbc1CoursePointTolerance) = limit;

    switch (course) {
    case 3:
        GAME_GLOBAL(gSbc1CoursePointLists)[0] = GAME_GLOBAL(gSbc1CoursePointsA);
        GAME_GLOBAL(gSbc1CoursePointCounts)[0] = 2;
        GAME_GLOBAL(gSbc1CoursePointCounts)[1] = 0;
        GAME_GLOBAL(gSbc1CoursePointListCount) = 1;
        break;
    case 5:
        GAME_GLOBAL(gSbc1CoursePointLists)[0] = GAME_GLOBAL(gSbc1CoursePointsB);
        GAME_GLOBAL(gSbc1CoursePointLists)[1] = GAME_GLOBAL(gSbc1CoursePointsC);
        GAME_GLOBAL(gSbc1CoursePointCounts)[1] = 6;
        GAME_GLOBAL(gSbc1CoursePointCounts)[0] = course;
        GAME_GLOBAL(gSbc1CoursePointListCount) = 2;
        break;
    case 9:
        GAME_GLOBAL(gSbc1CoursePointLists)[0] = GAME_GLOBAL(gSbc1CoursePointsD);
        GAME_GLOBAL(gSbc1CoursePointCounts)[0] = 3;
        GAME_GLOBAL(gSbc1CoursePointCounts)[1] = 0;
        GAME_GLOBAL(gSbc1CoursePointListCount) = 1;
        break;
    case 15:
        GAME_GLOBAL(gSbc1CoursePointLists)[0] = GAME_GLOBAL(gSbc1CoursePointsE);
        GAME_GLOBAL(gSbc1CoursePointLists)[1] = GAME_GLOBAL(gSbc1CoursePointsF);
        GAME_GLOBAL(gSbc1CoursePointCounts)[0] = 4;
        GAME_GLOBAL(gSbc1CoursePointCounts)[1] = 2;
        GAME_GLOBAL(gSbc1CoursePointListCount) = 2;
        break;
    default:
        GAME_GLOBAL(gSbc1CoursePointCounts)[0] = 0;
        GAME_GLOBAL(gSbc1CoursePointCounts)[1] = 0;
        GAME_GLOBAL(gSbc1CoursePointListCount) = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < GAME_GLOBAL(gSbc1CoursePointListCount); list++) {
            for (point = 0; point < GAME_GLOBAL(gSbc1CoursePointCounts)[list]; point++) {
                BpCoursePoint *entry = GAME_LOAD((BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[list])));
                GameLong *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8006C198
void Sbc1UpdateCourseProgress(SbcCoursePlayer *course_player)
{
    GAME_FRAME(0x8006C198, 0)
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
    Sbc1ClearCollisionCache();
    previous_surface_state = &course_player->previous;
    current_surface_state = &course_player->current;
    query = &course_player->query;
    course_player->event = 0;

    if (course_state == 0) {
        if (previous_surface_state->word_50 == -2 && !previous_surface_state->mode && !active && !input) {
            int segment;

            delta = previous_surface_state->surface;
            for (course_index = 0; course_index < GAME_GLOBAL(gSbc1CoursePointListCount); course_index++) {
                if (GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[course_index])[0].index <= delta &&
                    delta <= GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[course_index])[GAME_GLOBAL(gSbc1CoursePointCounts)[course_index] - 1].index) {
                    segment = Sbc1FindCourseSegment(course_player, GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[course_index]),
                                            (VECTOR *)&previous_surface_state->x, course_index, delta);
                    if (segment >= 0) {
                        course_player->list = course_index;
                        course_player->segment = segment;
                        break;
                    }
                }
            }
            if (course_index < GAME_GLOBAL(gSbc1CoursePointListCount)) {
                start_vector = &GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[course_player->list])[course_player->segment].position;
                end_vector = &GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[course_player->list])[course_player->segment + 1].position;
                course_angle = PSYQ(ratan2)(end_vector->vx - start_vector->vx, end_vector->vz - start_vector->vz);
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
                        if ((pressed_buttons & GAME_GLOBAL(gSbc1L1Mask)) || (pressed_buttons & GAME_GLOBAL(gSbc1R1Mask))) {
                            course_state = Sbc1ProjectOntoSegment(start_vector, end_vector, (VECTOR *)&previous_surface_state->x,
                                                  (VECTOR *)&current_surface_state->x);
                            if (course_state == 3) {
                                if (pressed_buttons & GAME_GLOBAL(gSbc1L1Mask)) {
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
        start_vector = &GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[course_player->list])[course_player->segment].position;
        end_vector = &GAME_LOAD(GAME_GLOBAL(gSbc1CoursePointLists)[course_player->list])[course_player->segment + 1].position;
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
            if (buttons & GAME_GLOBAL(gSbc1LeftMask)) {
                if (course_index < 0)
                    delta--;
                else
                    delta = -1;
            } else if (buttons & GAME_GLOBAL(gSbc1RightMask)) {
                if (course_index > 0)
                    delta++;
                else
                    delta = 1;
            } else if (!delta) {
                if (old_buttons & GAME_GLOBAL(gSbc1LeftMask))
                    delta = -1;
                else if (old_buttons & GAME_GLOBAL(gSbc1RightMask))
                    delta = 1;
            }
            course_index += delta;
            course_player->balance = course_index;
        }

        course_player->course_angle = course_angle;
        delta = Sbc1ComputeProjectedHeading(start_vector, end_vector, (VECTOR *)&current_surface_state->x, (VECTOR *)&current_surface_state->x, speed);
        course_player->speed = speed;
        course_player->velocity.vx = (speed >> 6) * (PSYQ(rsin)(delta) >> 6);
        course_player->velocity.vz = (speed >> 6) * (PSYQ(rcos)(delta) >> 6);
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
            if (!current_surface_state->mode && course_player->segment < GAME_GLOBAL(gSbc1CoursePointCounts)[course_player->list] - 2)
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
        Sbc1ResolveSurfaceContact(course_player, course_player->status);
    }
    course_player->previous_event = course_player->event;
    course_player->current.surface = current_surface_state->surface;
    course_player->location.entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[current_surface_state->surface];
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

// FUNCTION: SBC1.BIN:0x8006CA8C
int Sbc1FindCourseSegment(SbcCoursePlayer *course_player, BpCoursePoint *points, VECTOR *position,
                  int list, int course_index)
{
    GAME_FRAME(0x8006CA8C, 0)
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (GAME_GLOBAL(gSbc1CoursePointCounts)[list] - 1 > 0) {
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
        } while (segment < GAME_GLOBAL(gSbc1CoursePointCounts)[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: SBC1.BIN:0x8006DBC0
unsigned int Sbc1FindSurfaceTriangle(BpModelObject *model_object, SVECTOR *point, BpSurfaceState *surface)
{
    GAME_FRAME(0x8006DBC0, 3)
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

// FUNCTION: SBC1.BIN:0x8006E7C8
int Sbc1CheckEntryCollision(BpPlayer *player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    GAME_FRAME(0x8006E7C8, 7)
    BpRenderEntry *render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[entry_index];
    BpCollisionEntries entries = {entry_index, render_entry->related[0], render_entry->related[1],
                                 render_entry->related[2]};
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
            render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[candidate_index];
            GAME_VAR(local_start).vx = start_vector->vx - ((int *)render_entry->unknown_00)[0];
            GAME_VAR(local_start).vy = start_vector->vy - ((int *)render_entry->unknown_00)[1];
            GAME_VAR(local_start).vz = start_vector->vz - ((int *)render_entry->unknown_00)[2];
            GAME_VAR(local_end).vx = end_vector->vx - ((int *)render_entry->unknown_00)[0];
            GAME_VAR(local_end).vy = end_vector->vy - ((int *)render_entry->unknown_00)[1];
            GAME_VAR(local_end).vz = end_vector->vz - ((int *)render_entry->unknown_00)[2];
            switch (collision_mode) {
            case 0: {
                SVECTOR *segment_start = &GAME_VAR(local_start);

                geometry = GAME_LOAD((void *)GAME_LOAD((*(BpCollisionModel * GAME_PTR *)(render_entry->unknown_12 + 0xE)))->geometry);
                distance = Sbc1IntersectCollisionGeometry(geometry, segment_start, &GAME_VAR(local_end),
                                         &GAME_VAR(hit_starts)[candidate_slot], &GAME_VAR(hit_ends)[candidate_slot], 1);
                if (distance >= 0 && best < distance) {
                    best = distance;
                    selected = candidate_slot;
                }
                surface = *(short *)((char *)player + 0x730);
                break;
            }
            case 1:
                geometry = 0;
                model = GAME_LOAD(*(BpCollisionModel * GAME_PTR *)(render_entry->unknown_12 + 0x1A));
                if (model != 0) {
                    geometry = GAME_LOAD((void *)model->geometry);
                }
                if (geometry != 0) {
                    distance = Sbc1IntersectCollisionGeometry(geometry, &GAME_VAR(local_start), &GAME_VAR(local_end),
                                             &GAME_VAR(hit_starts)[candidate_slot], &GAME_VAR(hit_ends)[candidate_slot], 0);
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
            Sbc1DeflectPlayerVelocity(player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
            break;
        default:
            Sbc1ApplyImpactResponse(player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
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
    GAME_FRAME(0x8006EB20, 2)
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
                if (Sbc1IntersectShortEdges(GAME_LOAD(GAME_VAR(triangle)[edge_index]), GAME_LOAD(GAME_VAR(triangle)[edge_index + 1]), start_vector, end_vector, &GAME_VAR(hit)) == -1) {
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
                if (Sbc1IntersectShortEdges(GAME_LOAD(GAME_VAR(triangle)[edge_index + 1]), GAME_LOAD(GAME_VAR(triangle)[edge_index]), start_vector, end_vector, &GAME_VAR(hit)) == -1) {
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

// FUNCTION: SBC1.BIN:0x8006F138
int Sbc1RefreshPlayerSurface(BpSurfacePlayer *surface_player)
{
    GAME_FRAME(0x8006F138, 1)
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
    Sbc1FindConnectedSurface(&surface_player->position, surface_player->start, &GAME_VAR(query), 0);
    surface = GAME_VAR(query).surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface];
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

// FUNCTION: SBC1.BIN:0x8006F224
int Sbc1FindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int collision_mode)
{
    GAME_FRAME(0x8006F224, 1)
    VECTOR local_position;
    GAME_LOCAL(local_position, 0)
    BpRenderEntry *render_entry;
    int surface_result;
    int neighbor_index;

    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[start];
    GAME_VAR(local_position) = *position;
    surface_result = Sbc1QuerySurfaceHeight(&GAME_VAR(local_position), start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[2 - neighbor_index] >= 0) {
                surface_result = Sbc1QuerySurfaceHeight(&GAME_VAR(local_position), render_entry->related[2 - neighbor_index], surface, collision_mode);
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
    GAME_FRAME(0x8006F318, 1)
    BpRenderEntry *render_entry;
    int normal_x, normal_y, normal_z;
    VECTOR squared;
    GAME_LOCAL(squared, 0)
    unsigned int length;
    int magnitude, scale_shift;
    int square_z;
    int dot;
    int delta_x, delta_y, delta_z;
    int denominator;

    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface->surface];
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
    dot = normal_x * (surface->offset.vx - (surface->x - ((int *)render_entry->unknown_00)[0]))
        + normal_y * (surface->offset.vy - (surface->y - ((int *)render_entry->unknown_00)[1]))
        + normal_z * (surface->offset.vz - (surface->z - ((int *)render_entry->unknown_00)[2]));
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

// FUNCTION: SBC1.BIN:0x8006F574
void Sbc1TransformSurfaceDelta(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *transformed_delta)
{
    GAME_FRAME(0x8006F574, 2)
    BpSurfaceState moved;
    GAME_LOCAL(moved, 0)
    VECTOR origin;
    VECTOR projected;
    GAME_LOCAL(projected, 1)
    SVECTOR displacement;
    SVECTOR correction;
    BpRenderEntry *render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface->surface];

    GAME_VAR(moved) = *surface;
    origin.vx = surface->offset.vx + ((int *)render_entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)render_entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)render_entry->unknown_00)[2];
    GAME_VAR(moved).x = origin.vx + delta->vx;
    GAME_VAR(moved).y = origin.vy + delta->vy;
    GAME_VAR(moved).z = origin.vz + delta->vz;
    Sbc1GetSurfacePosition(&GAME_VAR(moved), &GAME_VAR(projected));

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

// FUNCTION: SBC1.BIN:0x8006F708
unsigned int Sbc1CalculateSurfaceAngles(BpSurfaceState *surface)
{
    GAME_FRAME(0x8006F708, 1)
    SVECTOR sample;
    SVECTOR origin;
    GAME_LOCAL(origin, 0)
    int normal_x, normal_y, normal_z;
    BpRenderEntry *render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    normal_x = surface->normal[0];
    normal_y = surface->normal[1];
    normal_z = surface->normal[2];
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(origin), 0, sizeof(GAME_VAR(origin)));
    GAME_VAR(origin).vx = surface->x - ((int *)render_entry->unknown_00)[0];
    GAME_VAR(origin).vy = 0;
    GAME_VAR(origin).vz = surface->z - ((int *)render_entry->unknown_00)[2];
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

// FUNCTION: SBC1.BIN:0x8006F980
int Sbc1CalculateSlopeAlongHeading(BpSurfaceState *surface, int heading)
{
    GAME_FRAME(0x8006F980, 1)
    SVECTOR sample;
    SVECTOR relative;
    GAME_LOCAL(relative, 0)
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
    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface->surface];
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(relative), 0, sizeof(GAME_VAR(relative)));
    GAME_VAR(relative).vx = surface->x - ((int *)render_entry->unknown_00)[0];
    GAME_VAR(relative).vy = 0;
    GAME_VAR(relative).vz = surface->z - ((int *)render_entry->unknown_00)[2];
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

// FUNCTION: SBC1.BIN:0x8006FBA0
int Sbc1CheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start_surface_state, BpSurfaceState *end_surface_state)
{
    GAME_FRAME(0x8006FBA0, 0)
    BpRenderEntry *render_entry;
    BpSurfaceState *surface = (BpSurfaceState *)(player->unknown_0000 + 0x130);
    int surface_result = 0;
    VECTOR *end_position = (VECTOR *)&end_surface_state->x;
    VECTOR *start_position = (VECTOR *)&start_surface_state->x;
    int entry_index = start_surface_state->surface;
    int previous = start_surface_state->word_50;
    int margin = *(int *)(player->unknown_0200 + 0x46F8);
    int tolerance = GAME_GLOBAL(gSbc1CoursePointTolerance);
    int height;
    int neighbor_index;
    int limit;

    render_entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[entry_index];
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
    height = Sbc1QuerySurfaceHeight(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[neighbor_index] >= 0) {
                height = Sbc1QuerySurfaceHeight(end_position, render_entry->related[neighbor_index], surface, 1);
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
    GAME_FRAME(0x8006FDEC, 3)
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

// FUNCTION: SBC1.BIN:0x80070048
int Sbc1ComputeProjectedHeading(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection, int speed)
{
    GAME_FRAME(0x80070048, 3)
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

// FUNCTION: SBC1.BIN:0x80070304
void Sbc1BindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry)
{
    GAME_FRAME(0x80070304, 0)
    GAME_GLOBAL(gSbc1RenderEntries) = (BpRenderEntry *)(scene + 8);
    GAME_GLOBAL(gSbc1CourseVertices) = (unsigned char *)geometry + geometry->offset_08;
    GAME_GLOBAL(gSbc1CourseEdges) = (unsigned char *)geometry + geometry->offset_0c;
    GAME_GLOBAL(gSbc1CourseVertexCount) = geometry->count_04;
    GAME_GLOBAL(gSbc1CourseEdgeCount) = geometry->count_06;
}

// FUNCTION: SBC1.BIN:0x80070350
void Sbc1ResetCourseCollision(void)
{
    GAME_FRAME(0x80070350, 0)
    int side_index;
    SbcCourseRecord *course_record;

    side_index = 0;
    GAME_GLOBAL(gSbc1CollisionCooldown) = 0;
    GAME_GLOBAL(gSbc1CourseStatus) = GAME_GLOBAL(gSbc1CourseStatusTable)[GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection];
    course_record = GAME_LOAD(GAME_GLOBAL(gSbc1CourseStatus));
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    GAME_GLOBAL(gSbc1CollisionState) = 0;
    GAME_GLOBAL(gSbc1LastCollisionIndex) = -1;
    GAME_GLOBAL(gSbc1CollisionFlags) = 0;
    GAME_GLOBAL(gSbc1PlayerHeading) = 0;
    switch (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection) {
    case 0:
        GAME_GLOBAL(gSbc1FirstCourseTrigger) = 1;
        GAME_GLOBAL(gSbc1SecondCourseTrigger) = 1;
        break;
    case 1:
        GAME_GLOBAL(gSbc1FirstCourseTrigger) = 1;
        GAME_GLOBAL(gSbc1SecondCourseTrigger) = 4;
        break;
    case 10:
        GAME_GLOBAL(gSbc1FirstCourseTrigger) = 3;
        GAME_GLOBAL(gSbc1SecondCourseTrigger) = 3;
        break;
    case 14:
        GAME_GLOBAL(gSbc1FirstCourseTrigger) = 76;
        GAME_GLOBAL(gSbc1SecondCourseTrigger) = 76;
        break;
    default:
        GAME_GLOBAL(gSbc1FirstCourseTrigger) = 1;
        GAME_GLOBAL(gSbc1SecondCourseTrigger) = 4;
        break;
    }
    Sbc1ClearCollisionCache();
}

// FUNCTION: SBC1.BIN:0x8007049C
unsigned short Sbc1CheckBarrierImpact(SbcCoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector, int height)
{
    GAME_FRAME(0x8007049C, 5)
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
    short mode = *(signed char *)((char *)course_player + 0x4916);
    int result = 0;
    int status_flag = 0;
    int state = *(int *)((char *)course_player + 0x48B0);
    int barrier_index, speed;

    GAME_VAR(movement).vx = current_vector->vx - previous_vector->vx;
    GAME_VAR(movement).vy = 0;
    GAME_VAR(movement).vz = current_vector->vz - previous_vector->vz;
    if (((SbcBoardPlayer *)course_player)->reverse == 0)
        PSYQ(ratan2)(-GAME_VAR(movement).vx, -GAME_VAR(movement).vz);
    else
        PSYQ(ratan2)(GAME_VAR(movement).vx, GAME_VAR(movement).vz);

    speed = Sbc1GetFixedPlanarLength(GAME_VAR(movement).vx, GAME_VAR(movement).vz) * 108000 / 170500;
    if (speed < GAME_GLOBAL(gSbc1CollisionState) && mode <= 0)
        GAME_GLOBAL(gSbc1CollisionState) = speed;

    for (barrier_index = 0; barrier_index < count; barrier_index++) {
        SbcCourseEdge *segment = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseEdges))[indices[barrier_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface;
        int collision_cache_index, status, limit;

        if (GAME_GLOBAL(gSbc1CourseEffectIndex) != -1) {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->first];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->second];
        } else {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->second];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->first];
        }
        surface = segment->surface;
        if (!result && segment->first == segment->second) {
            if (contact->timer && contact->edge == indices[barrier_index])
                continue;
            status = segment->first;
            for (collision_cache_index = 0; collision_cache_index < GAME_GLOBAL(gSbc1CollisionCacheCount); collision_cache_index++) {
                if (status == GAME_GLOBAL(gSbc1CollisionCache)[collision_cache_index])
                    break;
            }
            if (collision_cache_index < GAME_GLOBAL(gSbc1CollisionCacheCount))
                continue;
            GAME_VAR(start_vertex).vx = edge_start->x;
            GAME_VAR(start_vertex).vy = height;
            GAME_VAR(start_vertex).vz = edge_start->z;
            status = Sbc1MeasureSegmentOffset(course_player, previous_vector, current_vector, &GAME_VAR(start_vertex), surface);
            GAME_GLOBAL(gSbc1CollisionCache)[GAME_GLOBAL(gSbc1CollisionCacheCount)++] = segment->first;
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
            status = Sbc1IntersectWorldEdges(&GAME_VAR(start_vertex), &GAME_VAR(end_vertex), previous_vector, current_vector, &GAME_VAR(hit));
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
                Sbc1ApplyImpactResponse((BpPlayer *)course_player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
                result = surface;
                break;
            case 6: case 76:
                GAME_VAR(start_vertex).vx = GAME_VAR(end_vertex).vx - GAME_VAR(start_vertex).vx;
                GAME_VAR(start_vertex).vy = 0;
                GAME_VAR(start_vertex).vz = GAME_VAR(end_vertex).vz - GAME_VAR(start_vertex).vz;
                GAME_VAR(edge).vx = GAME_VAR(start_vertex).vx;
                GAME_VAR(edge).vy = GAME_VAR(start_vertex).vy;
                GAME_VAR(edge).vz = GAME_VAR(start_vertex).vz;
                Sbc1DeflectPlayerVelocity((BpPlayer *)course_player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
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
        int countdown = GAME_GLOBAL(gSbc1CollisionCooldown);
        *(short *)((char *)course_player + 0x48B8) = status_flag;
        *(int *)((char *)course_player + 0x48B0) = state;
        if (countdown && mode <= 0)
            GAME_GLOBAL(gSbc1CollisionCooldown) = countdown - 1;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x800709D4
void Sbc1CheckCourseCrossings(SbcCoursePlayer *course_player, VECTOR *previous_vector, VECTOR *current_vector)
{
    GAME_FRAME(0x800709D4, 4)
    SbcEventPlayer *events = (SbcEventPlayer *)course_player;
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

    __builtin_memcpy(GAME_VAR(samples), GAME_GLOBAL(gSbc1CrossingSamples), sizeof(GAME_VAR(samples)));
    for (crossing_index = 0; crossing_index < count; crossing_index++) {
        SbcCourseEdge *segment = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseEdges))[indices[crossing_index]];
        SbcCourseVertex *edge_start, *edge_end;
        int surface, index, scored_index;

        if (GAME_GLOBAL(gSbc1CourseEffectIndex) != -1) {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->first];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->second];
        } else {
            edge_start = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->second];
            edge_end = &GAME_LOAD(GAME_GLOBAL(gSbc1CourseVertices))[segment->first];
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
            index = Sbc1IntersectWorldEdges(&GAME_VAR(start_vertex), &GAME_VAR(end_vertex), previous_vector, current_vector, &GAME_VAR(hit));
            if (index == -1) {
                switch (surface) {
                case 52:
                    if (events->state == 3)
                        events->state++;
                    if (events->mode >= 0)
                        *(short *)(GAME_LOAD(events->settings) + 0x66) = 0;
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
                            Sbc1ResetRunScore(&GAME_LOAD(events->scores)[slot]);
                            GAME_LOAD(events->scores)[slot].score.origin_x = previous_vector->vx;
                            GAME_LOAD(events->scores)[slot].score.origin_z = previous_vector->vz;
                            GAME_LOAD(events->scores)[slot].score.unknown_26 = 0;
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
                    switch (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection) {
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
                        GAME_GLOBAL(gSbc1LastCollisionIndex) = -1;
                        GAME_GLOBAL(gSbc1CollisionState) = 4096;
                    }
                    break;
                case 54:
                    if (!mode && volume) {
                        int offset = GAME_GLOBAL(gSbc1CollisionFlags) * sizeof(SbcCourseRecord);
                        SbcCourseRecord *course_record = GAME_LOAD((SbcCourseRecord *)(offset + (int)GAME_LOAD(GAME_GLOBAL(gSbc1CourseStatus))));
                        if (course_record->value < GAME_GLOBAL(gSbc1CollisionState) && GAME_GLOBAL(gSbc1LastCollisionIndex) && course_record->active)
                            Sbc1QueueAvailableVoice(course_record->unknown_02);
                        GAME_LOAD(GAME_GLOBAL(gSbc1CourseStatus))[GAME_GLOBAL(gSbc1CollisionFlags)].active = 0;
                        GAME_GLOBAL(gSbc1CollisionFlags)++;
                        if (GAME_GLOBAL(gSbc1CollisionFlags) > 1)
                            GAME_GLOBAL(gSbc1CollisionFlags) = 1;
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
                    if (mode <= 0 && --GAME_GLOBAL(gSbc1CollisionFlags) < 0)
                        GAME_GLOBAL(gSbc1CollisionFlags) = 0;
                    break;
                case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                    events->surface_a = GAME_GLOBAL(gSbc1FirstCourseTrigger);
                    break;
                case 33: case 34: case 35: case 36:
                    events->surface_b = GAME_GLOBAL(gSbc1SecondCourseTrigger);
                    break;
                }
            }
            break;
        }
    }
    if (!events->current.mode)
        events->surface_value = Sbc1ApplyRiderTuning(&events->tuning, events->surface_mode);
    if (GAME_GLOBAL(gSbc1CollisionCooldown) && mode <= 0)
        GAME_GLOBAL(gSbc1CollisionCooldown)--;
}

// FUNCTION: SBC1.BIN:0x800717D0
void Sbc1ClearCollisionCache(void)
{
    GAME_FRAME(0x800717D0, 0)
    int *entry;
    int cache_index;
    int empty;

    GAME_GLOBAL(gSbc1CollisionCacheCount) = 0;
    empty = -1;
    cache_index = 63;
    entry = &GAME_GLOBAL(gSbc1CollisionCache)[63];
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
    GAME_FRAME(0x80071800, 2)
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
    return Sbc1IntersectBoundedSegment(start_vector, end_vector, side_start, side_end, &GAME_VAR(maximum), &GAME_VAR(minimum), intersection);
}

// FUNCTION: SBC1.BIN:0x80071964
int Sbc1IntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
                  VECTOR *edge_end, VECTOR *intersection)
{
    GAME_FRAME(0x80071964, 0)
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

// FUNCTION: SBC1.BIN:0x80071C58
int Sbc1IntersectShortEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection)
{
    GAME_FRAME(0x80071C58, 0)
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
    GAME_FRAME(0x80071F58, 2)
    SbcImpactPlayer *impact_player = (SbcImpactPlayer *)base_player;
    SbcImpactMotion *motion = &impact_player->motion;
    short state = *GAME_LOAD(impact_player->board_state);
    int volume = impact_player->volume;
    int mode = impact_player->mode;
    int setting = GAME_LOAD(impact_player->settings)[3];
    SbcImpactTable losses, thresholds;
    GAME_LOCAL(losses, 0)
    GAME_LOCAL(thresholds, 1)
    int angle, distance, edge_angle, direction, speed, backwards, difference;
    int reflected, group, sample, rate, degrees, impact_angle, severity;
    int index, response, scale, turn;

    GAME_VAR(losses) = GAME_GLOBAL(gSbc1ImpactLosses);
    GAME_VAR(thresholds) = GAME_GLOBAL(gSbc1ImpactThresholds);

    if (!impact_player->reverse)
        angle = PSYQ(ratan2)(-movement->vx, -movement->vz);
    else
        angle = PSYQ(ratan2)(movement->vx, movement->vz);

    /* This scope keeps the distance accumulator in s3. */
    do {
        angle = ((angle - impact_player->heading) << 20) >> 20;
        backwards = (angle < -1024 || angle > 1024) ? -1 : 0;

        angle = movement->vx;
        distance = angle * angle;
        angle = movement->vz;
        distance += angle * angle;
        distance = PSYQ(SquareRoot0)(distance) * 480;
    } while (0);
    edge_angle = PSYQ(ratan2)(edge->vx, edge->vz);
    direction = PSYQ(ratan2)(movement->vx, movement->vz);

    angle = impact_player->velocity.vx >> 6;
    speed = angle * angle;
    angle = impact_player->velocity.vz >> 6;
    speed += angle * angle;
    speed = PSYQ(SquareRoot12)(speed);

    angle = ((direction - edge_angle) << 20) >> 20;
    reflected = edge_angle - angle;
    difference = __builtin_abs(angle);
    if (difference > 1024)
        angle = 2048 - difference;
    else
        angle = difference;

    switch (surface) {
    case 5: case 7: case 29: case 34: case 35:
        if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection == 5) {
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

    if (sample >= 0 && !GAME_GLOBAL(gSbc1CollisionCooldown)) {
        if (!mode && state != 3) {
            QueueSample(sample, impact_player->volume);
            GAME_GLOBAL(gSbc1CollisionCooldown) = 15;
        }
        sample = -1;
    }

    rate = (distance * 36 / 10) * 17 / 45056;
    degrees = angle * 90 / 1024;
    impact_angle = GAME_GLOBAL(gSbc1PlayerHeading);
    if (!impact_angle)
        impact_angle = degrees;
    severity = (rate - 40) * 75 + (impact_angle - 15) * 100;
    for (index = 0; index < 3; index++) {
        if (severity < GAME_VAR(thresholds).values[group][index])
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
    scale = 9000 - angle * GAME_VAR(losses).values[group][index];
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
            if (impact_player->count_impacts && *GAME_LOAD(impact_player->board_state) != 3)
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
            if (impact_player->count_impacts && *GAME_LOAD(impact_player->board_state) != 3)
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
            if (impact_player->count_impacts && *GAME_LOAD(impact_player->board_state) != 3)
                impact_player->impacts++;
        }
        if (impact_player->volume)
            QueueSample(8, impact_player->volume);
        break;
    }
    if (!mode && volume && state != 3 && angle >= 0)
        GAME_KR(Sbc1QueueCommentary)(angle, setting);

    motion->x = motion->y = 0;
    if (!motion->previous_event)
        motion->word_20 = 0;
    speed = speed * scale / 10000;
    if (speed <= 0x3983)
        speed = 0x3983;
    impact_player->velocity.vx = (speed >> 6) * (PSYQ(rsin)(reflected) >> 6);
    impact_player->velocity.vz = (speed >> 6) * (PSYQ(rcos)(reflected) >> 6);
    angle = impact_player->velocity.vx >> 6;
    distance = angle * angle;
    angle = impact_player->velocity.vz >> 6;
    distance += angle * angle;
    impact_player->speed = PSYQ(SquareRoot12)(distance);

    if (sample >= 0 && !GAME_GLOBAL(gSbc1CollisionCooldown)) {
        if (!mode && state != 3) {
            QueueSample(sample, impact_player->volume);
            GAME_GLOBAL(gSbc1CollisionCooldown) = 15;
        }
    }
    if (mode <= 0)
        GAME_GLOBAL(gSbc1LastCollisionIndex) = 0;
    motion->event = -1;
}

// FUNCTION: SBC1.BIN:0x800728C0
void Sbc1DeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    GAME_FRAME(0x800728C0, 0)
    short status;
    int edge_angle;
    int movement_angle;
    int difference;
    int speed;
    int component;
    int projected;
    int angle;

    status = ((SbcEdgeCollisionPlayer *)player)->status;
    edge_angle = PSYQ(ratan2)(edge->vx, edge->vz);
    movement_angle = PSYQ(ratan2)(movement->vx, movement->vz);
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
    component = PSYQ(rcos)(difference);
    speed = (speed >> 6) * (component >> 6);
    component = PSYQ(rsin)(edge_angle);
    projected = speed >> 6;
    ((SbcEdgeCollisionPlayer *)player)->velocity.vx = projected * (component >> 6);
    component = PSYQ(rcos)(edge_angle);
    projected = projected * (component >> 6);
    difference = ((SbcEdgeCollisionPlayer *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = projected >> 6;
    ((SbcEdgeCollisionPlayer *)player)->velocity.vz = projected;
    ((SbcEdgeCollisionPlayer *)player)->speed = PSYQ(SquareRoot12)(speed + difference * difference);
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
        GAME_GLOBAL(gSbc1LastCollisionIndex) = 0;
    }
}

// FUNCTION: SBC1.BIN:0x80072A3C
void Sbc1RunPlayerSequence(BpPlayer *player, BpPlayer *second_player, int sequence_mode)
{
    GAME_FRAME(0x80072A3C, 0)
    int animation;
    unsigned int old_buttons;
    unsigned int old_secondary;
    unsigned int buttons = 0;
    int frame;
    unsigned int secondary = 0;
    int x, z;

    Sbc1ResetTrail(GAME_LOAD(player->effects));
    if (second_player != 0) {
        Sbc1ResetTrail(GAME_LOAD(second_player->effects));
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
            if (((buttons ^ old_buttons) & buttons & GAME_GLOBAL(gSbc1StartMask)) != 0 ||
                ((secondary ^ old_secondary) & secondary & GAME_GLOBAL(gSbc1StartMask)) != 0) {
                break;
            }
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)GAME_GLOBAL(gSbc1R1Mask) << 16)) != 0) {
                GAME_GLOBAL(gSbc1RunFrameOrTime) = ~GAME_GLOBAL(gSbc1RunFrameOrTime);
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
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)GAME_GLOBAL(gSbc1R1Mask) << 16)) != 0) {
                GAME_GLOBAL(gSbc1RunFrameOrTime) = ~GAME_GLOBAL(gSbc1RunFrameOrTime);
            }
            animation = 99;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 97;
            if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode != 3) animation = 97;
            Sbc1StepPlayerSequence(player, animation, 1, 0);
            if (second_player != 0) {
                animation = 99;
                if (((BpTransitionPlayer *)second_player)->alternate == 0) animation = 97;
                if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode != 3) animation = 97;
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
    Sbc1UpdateCoursePalette(*(short *)&GAME_GLOBAL(gSbc1SessionState));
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
        if (((buttons ^ old_buttons) & buttons & ((unsigned int)GAME_GLOBAL(gSbc1R1Mask) << 16)) != 0) {
            GAME_GLOBAL(gSbc1RunFrameOrTime) = ~GAME_GLOBAL(gSbc1RunFrameOrTime);
        }
        if (frame < 20) {
            animation = 100;
            if (((BpTransitionPlayer *)player)->alternate == 0) animation = 98;
            if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode != 3) animation = 98;
            Sbc1StepPlayerSequence(player, animation, 1, -1);
            if (second_player != 0) {
                animation = 100;
                if (((BpTransitionPlayer *)second_player)->alternate == 0) animation = 98;
                if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->mode != 3) animation = 98;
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
        Sbc1UpdatePlayerSound(player, PSYQ(SquareRoot12)(z + x) >> 12);
        Sbc1RenderGameplayFrame(sequence_mode, sequence_mode, 0);
    } while (frame < 30);
    Sbc1ResetInputState();
}

// FUNCTION: SBC1.BIN:0x80072EFC
void Sbc1StepPlayerSequence(BpPlayer *player, int animation, int step, int sequence_mode)
{
    GAME_FRAME(0x80072EFC, 1)
    BpMotionState *motion_state;
    BpSurfaceState surface;
    GAME_LOCAL(surface, 0)
    int x;
    int saved_y;
    int *position;
    int *previous;

    motion_state = GAME_LOAD(((OmtFramePlayer *)player)->motion);
    ((OmtFramePlayer *)player)->acceleration.vx = 0;
    ((OmtFramePlayer *)player)->acceleration.vy = 0;
    ((OmtFramePlayer *)player)->acceleration.vz = 0;
    GAME_VAR(surface).x = 0;
    GAME_VAR(surface).y = 0x800;
    GAME_VAR(surface).z = 0;
    GAME_VAR(surface).surface = -1;
    GAME_VAR(surface).mode = 2;
    GAME_VAR(surface).height = 0;
    GAME_VAR(surface).word_18 = 0;
    GAME_VAR(surface).word_54 = 0;
    GAME_VAR(surface).word_50 = 0;
    Sbc1SetRotationAngles(&((OmtFramePlayer *)player)->rotation);
    Sbc1RefreshPlayerSurface((BpSurfacePlayer *)player);
    position = &((OmtFramePlayer *)player)->surfaces[0].x;
    previous = &((OmtFramePlayer *)player)->surfaces[1].x;
    if (sequence_mode == -1) {
        x = (((OmtFramePlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        sequence_mode = x * x;
        x = (((OmtFramePlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        ((OmtFramePlayer *)player)->speed = PSYQ(SquareRoot12)(sequence_mode + x * x);
        Sbc1ApplySurfaceDisplacement(player);
        Sbc1UpdateCourseProgress((SbcCoursePlayer *)player);
    } else {
        sequence_mode = Sbc1QuerySurfaceHeight((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &GAME_VAR(surface), 0);
        GAME_VAR(surface).x = 0;
        GAME_VAR(surface).y = 0x800;
        GAME_VAR(surface).z = 0;
        GAME_VAR(surface).surface = -1;
        GAME_VAR(surface).mode = 2;
        GAME_VAR(surface).height = 0;
        GAME_VAR(surface).word_18 = 0;
        GAME_VAR(surface).word_54 = 0;
        GAME_VAR(surface).word_50 = 0;
        x = Sbc1QuerySurfaceHeight((VECTOR *)position, ((OmtFramePlayer *)player)->surfaces[0].surface, &GAME_VAR(surface), 1);
        if (GAME_VAR(surface).surface >= 0 && x < sequence_mode && x >= ((OmtFramePlayer *)player)->surfaces[0].y) {
            sequence_mode = x;
        }
        position[1] = sequence_mode;
    }
    Sbc1PushPositionSample(motion_state, position);
    Sbc1StartAnimation((BpAnimationPlayback *)((unsigned char *)player + 0x1E4), animation, step, 0);
    saved_y = ((OmtFramePlayer *)player)->secondary_matrix.t[1];
    ((OmtFramePlayer *)player)->animation = animation;
    ((OmtFramePlayer *)player)->matrix = GAME_GLOBAL(gIdentityMatrix);
    ((OmtFramePlayer *)player)->secondary_matrix = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixY)(((OmtFramePlayer *)player)->rotation.vy, &((OmtFramePlayer *)player)->matrix);
    PSYQ(RotMatrixX)(((OmtFramePlayer *)player)->pitch, &((OmtFramePlayer *)player)->secondary_matrix);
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
    Sbc1UpdateTrail(GAME_LOAD(((OmtFramePlayer *)player)->effects), position[0] - previous[0],
                  position[1] - previous[1], position[2] - previous[2], sequence_mode);
    for (sequence_mode = 2; sequence_mode != 0; sequence_mode--) {
        ((OmtFramePlayer *)player)->surfaces[sequence_mode] = ((OmtFramePlayer *)player)->surfaces[sequence_mode - 1];
    }
}

// FUNCTION: SBC1.BIN:0x8007325C
int Sbc1RunPlayerSimulation(BpPlayer *player, BpPlayer *second_player)
{
    GAME_FRAME(0x8007325C, 3)
    SbcResultAnimation animations[1];
    GAME_LOCAL(animations, 0)
    int bonuses[6];
    GAME_LOCAL(bonuses, 1)
    int timer;
    GAME_LOCAL(timer, 2)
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
    GAME_VAR(timer) = sample;
    score = &GAME_LOAD(((BpRunPlayer *)player)->current_score)->score;
    result_score = score;
    total = score->total;
    /* The two selection tests survive even though every path keeps -1.
       The inner score test is inferred and compiles away. */
    side = -1;
    if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection < 12) {
        if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection >= 10) {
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
        GAME_VAR(animations)[0].animations[0] = 90;
        GAME_VAR(animations)[0].animations[1] = 91;
        GAME_VAR(animations)[0].end = 0;
        GAME_VAR(animations)[0].index = 0;
        GAME_VAR(animations)[0].step = 1;
        sample = PSYQ(rand)() & 1 ? 33 : 34;
    } else {
        sound = 14;
        GAME_VAR(animations)[0].animations[0] = 94;
        GAME_VAR(animations)[0].animations[1] = 95;
        GAME_VAR(animations)[0].end = 0;
        GAME_VAR(animations)[0].index = 0;
        GAME_VAR(animations)[0].step = 1;
        sample = PSYQ(rand)() & 1 ? 35 : 36;
    }
    if (total) {
        GAME_VAR(bonuses)[0] = score->height_bonus;
        GAME_VAR(bonuses)[1] = score->rotation_bonus[0] + score->rotation_bonus[1] +
                     score->reverse_bonus + score->combined_bonus;
        GAME_VAR(bonuses)[2] = score->reverse;
        GAME_VAR(bonuses)[3] = score->move_bonus[0] + score->move_bonus[1] + score->duration_bonus;
        GAME_VAR(bonuses)[4] = score->distance_bonus;
        GAME_VAR(bonuses)[5] = score->heading_bonus;
    } else {
        GAME_VAR(bonuses)[0] = 0;
        GAME_VAR(bonuses)[1] = 0;
        GAME_VAR(bonuses)[2] = 0;
        GAME_VAR(bonuses)[3] = 0;
        GAME_VAR(bonuses)[4] = 0;
        GAME_VAR(bonuses)[5] = 0;
    }
    if (side == -1) {
        ((SbcSpeedPlayer *)player)->velocity.vx /= 2;
        ((SbcSpeedPlayer *)player)->velocity.vz /= 2;
    }
    PlayPitchedSample(0x5CE, 0x100000, sound, volume);
    ((BpPlayerReset *)player)->word_0754 = 0;
    ((BpPlayerReset *)player)->value_001a = 0;
    if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection == 12 && *(short *)((unsigned char *)player + 0x882)) {
        delay = 30;
    }
    frame = 0;
    buttons = 0;
    GAME_GLOBAL(gSbc1AdditiveIntensity) = 0;
    for (;;) {
        Sbc1BeginRenderFrame();
        previous = buttons;
        buttons = Sbc1ReadBothControllers();
        Sbc1IgnoreButtons(buttons);
        Sbc1DrawAdditiveFade(GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable)), GAME_GLOBAL(gSbc1AdditiveIntensity));
        if (remaining) {
            unsigned int second_buttons;
            if (delay) {
                delay--;
                buttons = 0;
                second_buttons = 0;
            } else {
                if (!*airborne) {
                    remaining--;
                    buttons = GAME_GLOBAL(gSbc1LeftMask) | GAME_GLOBAL(gSbc1SquareMask);
                } else {
                    buttons = GAME_GLOBAL(gSbc1SquareMask);
                }
                second_buttons = buttons;
            }
            ((SbcInputPlayer *)player)->buttons = buttons;
            if (second_player) {
                ((SbcInputPlayer *)second_player)->buttons = second_buttons;
            }
            Sbc1UpdateRider(player, 0, 0);
            if (second_player) {
                Sbc1UpdateRider(second_player, 0, 0);
            }
            if (!remaining) {
                GAME_KR(Sbc1QueueCommentary)(sample, *(short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00);
                GAME_VAR(timer) = 0;
            }
        } else {
            for (animation_index = 0; animation_index < 1; animation_index++) {
                SbcResultAnimation *anim = &GAME_VAR(animations)[animation_index];
                if (((OmtFramePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[animation_index]))->animation == anim->animations[0] &&
                    ((BpAnimationPlayback *)((unsigned char *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[animation_index]) + 0x1E4))->animation.word_4dc == -1) {
                    anim->index = 1;
                    anim->step = 2;
                }
                Sbc1StepPlayerSequence(GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[animation_index]), anim->animations[anim->index], anim->step, 0);
            }
        }
        GAME_GLOBAL(gPacketCursor) = Sbc1AppendAnimatedValues(GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable))->org) + 3, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_VAR(bonuses), &GAME_VAR(timer));
        Sbc1InitializePlayerHud(2, 0);
        Sbc1UpdatePlayerSound(player, ((BpPlayerReset *)player)->distance);
        Sbc1RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & GAME_GLOBAL(gSbc1StartMask)) {
            frame = frame < 180 ? 180 : frame;
        }
        if (GAME_GLOBAL(gSbc1AdditiveIntensity) == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = GAME_GLOBAL(gSbc1AdditiveIntensity) + 5;
            if (fade > 255) {
                fade = 255;
            }
            GAME_GLOBAL(gSbc1AdditiveIntensity) = fade;
        }
        if (GAME_GLOBAL(gSbc1AdditiveIntensity) && volume) {
            SetVoiceVolume(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    }
    PSYQ(SpuSetKey)(0, 0x100000);
    if (!total) {
        Sbc1CombineTrickBonuses(result_score);
        score->total = 0;
    }
    return -1;
}

// FUNCTION: SBC1.BIN:0x8007377C
void Sbc1RunPlayerTransition(BpPlayer *player, BpPlayer *second_player)
{
    GAME_FRAME(0x8007377C, 1)
    SbcResultAnimation animations[1];
    GAME_LOCAL(animations, 0)
    int frame, animation_index;
    unsigned int buttons, previous, secondary;

    ((BpPlayerReset *)player)->value_0ca8 = 0;
    *(short *)player->unknown_4910 = 0;
    if (second_player) {
        ((BpPlayerReset *)second_player)->value_0ca8 = 0;
        *(short *)second_player->unknown_4910 = 0;
    }
    for (frame = 0; frame < 1; frame++) {
        GAME_VAR(animations)[frame].animations[0] = 94;
        GAME_VAR(animations)[frame].animations[1] = 95;
        GAME_VAR(animations)[frame].end = 0;
        GAME_VAR(animations)[frame].index = 0;
        GAME_VAR(animations)[frame].step = 1;
    }
    frame = 0;
    buttons = 0;
    *(int *)((unsigned char *)player + 0x7EC) = 0;
    GAME_GLOBAL(gSbc1SubtractiveIntensity) = 0;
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
        Sbc1DrawSubtractiveFade(GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable)), GAME_GLOBAL(gSbc1SubtractiveIntensity));
        for (animation_index = 0; animation_index < 1; animation_index++) {
            SbcResultAnimation *anim = &GAME_VAR(animations)[animation_index];
            if (((OmtFramePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[animation_index]))->animation == anim->animations[0] + anim->end &&
                ((BpAnimationPlayback *)((unsigned char *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[animation_index]) + 0x1E4))->animation.word_4dc == -1) {
                anim->index = 1;
                anim->step = 2;
            }
            Sbc1StepPlayerSequence(GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[animation_index]), anim->animations[anim->index] + GAME_VAR(animations)[0].end, anim->step, 0);
        }
        Sbc1InitializePlayerHud(2, 0);
        Sbc1UpdatePlayerSound(player, ((BpPlayerReset *)player)->distance);
        Sbc1RenderGameplayFrame(5, 5, -1);
        if ((buttons ^ previous) & buttons & GAME_GLOBAL(gSbc1StartMask)) {
            frame = frame < 180 ? 180 : frame;
        }
        if (GAME_GLOBAL(gSbc1SubtractiveIntensity) == 255) {
            break;
        }
        if (frame >= 180) {
            int fade = GAME_GLOBAL(gSbc1SubtractiveIntensity) + 5;
            if (fade > 255) {
                fade = 255;
            }
            GAME_GLOBAL(gSbc1SubtractiveIntensity) = fade;
        }
        frame++;
    }
}

// FUNCTION: SBC1.BIN:0x80073994
void Sbc1ResetTransitionCounter(void)
{
    GAME_FRAME(0x80073994, 0)
    GAME_GLOBAL(gSbc1TransitionCounter) = 0;
}

// FUNCTION: SBC1.BIN:0x800739A4
void Sbc1DrawOverlayPanel(GsOT *ordering_table, short screen_x, short screen_y, short width, short height)
{
    GAME_FRAME(0x800739A4, 2)
    TILE tile;
    GAME_LOCAL(tile, 0)
    DR_MODE draw_mode;
    GAME_LOCAL(draw_mode, 1)

    if (GAME_GLOBAL(gSbc1OverlayPanelEnabled)) {
        GAME_GLOBAL(gSbc1OverlayPanelPhase) += 10;
        if (GAME_GLOBAL(gSbc1OverlayPanelPhase) > 255) {
            GAME_GLOBAL(gSbc1OverlayPanelPhase) = 255;
            GAME_GLOBAL(gSbc1OverlayPanelEnabled) = 0;
        }
    } else {
        GAME_GLOBAL(gSbc1OverlayPanelPhase) -= 10;
        if (GAME_GLOBAL(gSbc1OverlayPanelPhase) < 0) {
            GAME_GLOBAL(gSbc1OverlayPanelPhase) = 0;
            GAME_GLOBAL(gSbc1OverlayPanelEnabled) = -1;
        }
    }

    ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
    GAME_VAR(tile).code = 0x60;
    GAME_VAR(tile).x0 = screen_x;
    GAME_VAR(tile).y0 = screen_y;
    GAME_VAR(tile).w = width;
    GAME_VAR(tile).h = height;
    GAME_VAR(tile).code |= 2;
    GAME_VAR(tile).r0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
    GAME_VAR(tile).g0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
    GAME_VAR(tile).b0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
    *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)->p;
    GAME_LOAD(ordering_table->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(TILE);

    PSYQ(SetDrawMode)(&GAME_VAR(draw_mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
    Sbc1AppendDrawModeCopy(GAME_LOAD(ordering_table->org), &GAME_VAR(draw_mode));
}

// FUNCTION: SBC1.BIN:0x80073B54
int Sbc1UpdateConfirmationPrompt(GsOT *ordering_table, char *prompt, int x, int y,
                  unsigned int buttons, unsigned int previous)
{
    GAME_FRAME(0x80073B54, 2)
    char *choices;
    int width;
    int result;
    unsigned int pressed_buttons;

    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 84, 84, 112);
    choices = GAME_GLOBAL(gSbc1ConfirmationChoices);
    if (!*prompt)
        GAME_GLOBAL(gSbc1ConfirmationSelection) = 0;
    Sbc1DrawFontTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1HudFont), prompt, x, y, 0);
    width = PSYQ(strlen)(choices) * GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].sprite.w / 2;
    y++;
    result = 1;
    Sbc1DrawFontTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1HudFont), choices, -1, y, 0);

    pressed_buttons = (buttons ^ previous) & buttons;
    if (pressed_buttons & 0x840)
        result = GAME_GLOBAL(gSbc1ConfirmationSelection) ? -1 : 0;
    if (result == 1) {
        if (pressed_buttons & 0x8000)
            GAME_GLOBAL(gSbc1ConfirmationSelection) = -width;
        if (pressed_buttons & 0x2000)
            GAME_GLOBAL(gSbc1ConfirmationSelection) = 0;
    }

    {
        short left = GAME_GLOBAL(gSbc1ConfirmationSelection);
        short top = y * GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].sprite.h - (GAME_GLOBAL(gScreenHeight) >> 1);
        short tile_width = width;
        short height = GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].sprite.h;
        TILE tile;
        GAME_LOCAL(tile, 0)
        DR_MODE draw_mode;
        GAME_LOCAL(draw_mode, 1)
        int index;

        if (GAME_GLOBAL(gSbc1OverlayPanelEnabled)) {
            GAME_GLOBAL(gSbc1OverlayPanelPhase) += 10;
            if (GAME_GLOBAL(gSbc1OverlayPanelPhase) > 255) {
                GAME_GLOBAL(gSbc1OverlayPanelPhase) = 255;
                GAME_GLOBAL(gSbc1OverlayPanelEnabled) = 0;
            }
        } else {
            GAME_GLOBAL(gSbc1OverlayPanelPhase) -= 10;
            if (GAME_GLOBAL(gSbc1OverlayPanelPhase) < 0) {
                GAME_GLOBAL(gSbc1OverlayPanelPhase) = 0;
                GAME_GLOBAL(gSbc1OverlayPanelEnabled) = -1;
            }
        }

        ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
        GAME_VAR(tile).code = 0x60;
        GAME_VAR(tile).x0 = left;
        GAME_VAR(tile).y0 = top;
        GAME_VAR(tile).w = tile_width;
        GAME_VAR(tile).h = height;
        GAME_VAR(tile).code |= 2;
        GAME_VAR(tile).r0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
        GAME_VAR(tile).g0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
        GAME_VAR(tile).b0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)->p;
        GAME_LOAD(ordering_table->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);

        PSYQ(SetDrawMode)(&GAME_VAR(draw_mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
        /* Keep the two stack address calculations separate on PSX GCC. */
        index = 0;
        do {
            if (!index)
                break;
        } while (1);
        Sbc1AppendDrawModeCopy(GAME_LOAD(ordering_table->org), &GAME_VAR(draw_mode));
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80073EB4
int Sbc1UpdateOptionMenu(GsOT *ordering_table, char * GAME_PTR *items, short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    GAME_FRAME(0x80073EB4, 2)
    int option_index;
    short width = GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].sprite.w * 32;
    short height = GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].sprite.h;
    int result;
    TILE tile;
    GAME_LOCAL(tile, 0)
    DR_MODE draw_mode;
    GAME_LOCAL(draw_mode, 1)
    int row;

    if (!GAME_LOAD(items[GAME_GLOBAL(gSbc1TransitionCounter)])) {
        for (option_index = 0; option_index < count; option_index++) {
            if (GAME_LOAD(items[option_index]))
                break;
        }
        GAME_GLOBAL(gSbc1TransitionCounter) = option_index;
    }

    if ((buttons ^ previous) & buttons & 0x40) {
        result = GAME_GLOBAL(gSbc1TransitionCounter);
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
                if (--GAME_GLOBAL(gSbc1TransitionCounter) < 0)
                    GAME_GLOBAL(gSbc1TransitionCounter) = count - 1;
            } while (!GAME_LOAD(items[GAME_GLOBAL(gSbc1TransitionCounter)]));
        }
        if ((buttons ^ previous) & buttons & 0x4000) {
            if (ordering_table)
                QueueSample(0x11, 0x80);
            do {
                if (++GAME_GLOBAL(gSbc1TransitionCounter) == count)
                    GAME_GLOBAL(gSbc1TransitionCounter) = 0;
            } while (!GAME_LOAD(items[GAME_GLOBAL(gSbc1TransitionCounter)]));
        }
    }

    if (!GAME_LOAD(items[GAME_GLOBAL(gSbc1TransitionCounter)])) {
        for (option_index = 0; option_index < count; option_index++) {
            if (GAME_LOAD(items[option_index]))
                break;
        }
        GAME_GLOBAL(gSbc1TransitionCounter) = option_index;
    }

    if (ordering_table) {
        Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 128, 128, 128);
        for (option_index = 0, row = 0; option_index < count; option_index++) {
            if (GAME_LOAD(items[option_index])) {
                if (option_index == GAME_GLOBAL(gSbc1TransitionCounter)) {
                    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 0, 255, 0);
                    Sbc1DrawFontTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1HudFont), GAME_LOAD(items[option_index]), x, y + row, 0);
                    if (x < 0) {
                        short left = -width / 2;
                        short top = (y + row) * height - (GAME_GLOBAL(gScreenHeight) >> 1);

                        if (GAME_GLOBAL(gSbc1OverlayPanelEnabled)) {
                            GAME_GLOBAL(gSbc1OverlayPanelPhase) += 10;
                            if (GAME_GLOBAL(gSbc1OverlayPanelPhase) > 255) {
                                GAME_GLOBAL(gSbc1OverlayPanelPhase) = 255;
                                GAME_GLOBAL(gSbc1OverlayPanelEnabled) = 0;
                            }
                        } else {
                            GAME_GLOBAL(gSbc1OverlayPanelPhase) -= 10;
                            if (GAME_GLOBAL(gSbc1OverlayPanelPhase) < 0) {
                                GAME_GLOBAL(gSbc1OverlayPanelPhase) = 0;
                                GAME_GLOBAL(gSbc1OverlayPanelEnabled) = -1;
                            }
                        }
                        ((GsOT_TAG *)&GAME_VAR(tile))->num = 3;
                        GAME_VAR(tile).code = 0x60;
                        GAME_VAR(tile).x0 = left;
                        GAME_VAR(tile).y0 = top;
                        GAME_VAR(tile).w = width;
                        GAME_VAR(tile).h = height;
                        GAME_VAR(tile).code |= 2;
                        GAME_VAR(tile).r0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
                        GAME_VAR(tile).g0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
                        GAME_VAR(tile).b0 = GAME_GLOBAL(gSbc1OverlayPanelPhase);
                        *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_VAR(tile);
                        ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(ordering_table->org)->p;
                        GAME_LOAD(ordering_table->org)->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                        GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
                        PSYQ(SetDrawMode)(&GAME_VAR(draw_mode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);
                        do {
                            break;
                        } while (0);
                        Sbc1AppendDrawModeCopy(GAME_LOAD(ordering_table->org), &GAME_VAR(draw_mode));
                    } else {
                        Sbc1DrawFontTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1HudFont), GAME_GLOBAL(gSbc1MenuArrowText), x - 2, y + row, 0);
                    }
                    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 128, 128, 128);
                } else {
                    Sbc1DrawFontTextGrid(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1HudFont), GAME_LOAD(items[option_index]), x, y + row, 0);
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
    GAME_FRAME(0x80074470, 0)
    GAME_GLOBAL(gSbc1CourseStartSelection).entries = GAME_GLOBAL(gSbc1CourseStartTables)[course];
    GAME_GLOBAL(gSbc1CourseValues) = GAME_GLOBAL(gSbc1CourseValueTables)[course];
}

// FUNCTION: SBC1.BIN:0x800744BC
void Sbc1InitializeCourseTables(void)
{
    GAME_FRAME(0x800744BC, 0)
    int course = 0;
    short *base = GAME_GLOBAL(gSbc1CourseStartTables)[0];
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

// FUNCTION: SBC1.BIN:0x80074518
void Sbc1InitializeRunRecord(BpPlayer *player, short *values, BpRunRecord *saved)
{
    GAME_FRAME(0x80074518, 0)
    BpRunRecord *record = &((BpRunPlayer *)player)->record;
    int course = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection;
    int i, j;
    int offset;
    int *counts;

    ((BpRunPlayer *)player)->word_0cb8 = 0;
    ((BpRunPlayer *)player)->word_0cb4 = 0;
    PSYQ(bzero)((unsigned char *)record, sizeof(*record));
    *(int *)record = 0;
    record->mode = GAME_GLOBAL(gSbc1CourseEffectIndex);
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
    counts = GAME_RAM(GAME_GLOBAL(gSbc1CourseValues));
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
        saved->course == GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection && saved->mode == GAME_GLOBAL(gSbc1CourseEffectIndex)) {
        *record = *saved;
    }
}

// FUNCTION: SBC1.BIN:0x800746D0
void Sbc1ResetRunScore(BpRunScore *run)
{
    GAME_FRAME(0x800746D0, 0)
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
    GAME_FRAME(0x800747D4, 0)
    OmtImpactState *impact_state;
    short *height;
    unsigned int sound_enabled;
    int status;
    unsigned int sound_mode;

    impact_state = GAME_LOAD(impact_player->state);
    sound_enabled = impact_player->sound_enabled;
    status = impact_player->status;
    sound_mode = GAME_LOAD(impact_player->settings)->sound_mode;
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
            GAME_KR(Sbc1QueueCommentary)(-7, sound_mode);
        }
    }
}

// FUNCTION: SBC1.BIN:0x80074914
void Sbc1RespawnPlayer(OmtRespawnPlayer *respawn_player, unsigned int side)
{
    GAME_FRAME(0x80074914, 0)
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
    motion_state = GAME_LOAD(respawn_player->motion);
    respawn_player->speed = PSYQ(SquareRoot12)(work + x * x);
    Sbc1ApplySurfaceDisplacement((BpPlayer *)respawn_player);
    ((void (*)())Sbc1LimitPlayerSpeed)((SbcSpeedPlayer *)respawn_player,
        *(short *)((unsigned char *)respawn_player + 0x96), -1,
        changed & ((unsigned int)GAME_GLOBAL(gSbc1CrossMask) << (side << 4)), 0, 0);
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
    *GAME_LOAD(*(int * GAME_PTR *)(motion_state->unknown_000 + 0x28)) = 0;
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
        for (work = 0; GAME_LOAD(GAME_GLOBAL(gSbc1CourseStartSelection).entries)[work * 6] >= 0; work++) {
            if (respawn_player->start == GAME_LOAD(GAME_GLOBAL(gSbc1CourseStartSelection).entries)[work * 6])
                break;
        }
        entry = GAME_LOAD((OmtRespawnStart *)((work * 6 << 1) + (unsigned int)GAME_LOAD(GAME_GLOBAL(gSbc1CourseStartSelection).entries)));
        selected = work;
        if (entry->course >= 0) {
            start = entry->start;
            if (start < 0)
                start = respawn_player->start;
            Sbc1PlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, entry->x, 0, entry->z);
            heading = ((OmtRespawnStart *)GAME_LOAD(GAME_GLOBAL(gSbc1CourseStartSelection).entries))[work].heading;
            if (respawn_player->reverse != 0)
                respawn_player->heading = heading + 0x800;
            else
                respawn_player->heading = heading;
            respawn_player->start_mode = (signed char)*(unsigned char *)&GAME_LOAD(GAME_GLOBAL(gSbc1CourseStartSelection).entries)[work * 6 + 2];
        } else {
            start = respawn_player->start;
            Sbc1PlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, 0, 0, 0);
        }
        respawn_player->animation_frame = -1;
        respawn_player->animation = respawn_player->reverse + 36;
        angle = PSYQ(catan)(0x800) * 3600 >> 12;
        respawn_heading = respawn_player->heading;
        if (respawn_player->reverse != 0)
            respawn_heading += 0x800;
        ((void (*)())Sbc1InitializeMotionState)(motion_state, angle, respawn_heading, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++)
            Sbc1UpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
        *braking = 0;
        if (respawn_player->record_pending != 0) {
            respawn_player->record_pending = 0;
            if (respawn_player->record_index < respawn_player->record_count && GAME_LOAD(respawn_player->records) != 0) {
                *(int *)(GAME_LOAD(respawn_player->records) + respawn_player->record_index * 52 + 0x28) = respawn_player->saved_28;
                *(int *)(GAME_LOAD(respawn_player->records) + respawn_player->record_index * 52 + 0x2c) = respawn_player->saved_2c;
                respawn_player->record_index++;
            }
        }
        Sbc1UpdateRespawnState(respawn_player, side, selected);
        Sbc1ResetTrail(GAME_LOAD(respawn_player->effects));
    } else {
        if (respawn_player->surfaces[0].mode == 0)
            work = 1;
        else {
            work = 1;
            if (respawn_player->surfaces[0].mode >= 0)
                work = respawn_player->surfaces[0].mode > 2;
        }
        Sbc1UpdateTrail(GAME_LOAD(respawn_player->effects), position[0] - previous[0],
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
    GAME_FRAME(0x80074E40, 0)
    short status;
    unsigned char sound_enabled;
    int count;
    int work;
    BpSurfaceState *surface;

    status = (signed char)respawn_player->status;
    sound_enabled = ((OmtImpactPlayer *)respawn_player)->sound_enabled;
    if (respawn_index >= 0 && ((OmtRespawnStart *)GAME_LOAD(GAME_GLOBAL(gSbc1CourseStartSelection).entries))[respawn_index].course >= 0) {
        Sbc1SetCameraState((BpPlayer *)respawn_player, 0);
        ((OmtFramePlayer *)respawn_player)->rotation.vx = 0;
        ((OmtFramePlayer *)respawn_player)->rotation.vz = 0;
        Sbc1SetRotationAngles(&((OmtFramePlayer *)respawn_player)->rotation);
        if ((signed char)((OmtRespawnStart *)GAME_LOAD(GAME_GLOBAL(gSbc1CourseStartSelection).entries))[respawn_index].unknown_05 != 0) {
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
    Sbc1UpdateTrail(GAME_LOAD(respawn_player->effects), 0, 0, 0, 1);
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
    GAME_FRAME(0x80074FF8, 0)
    BpMotionState *motion = GAME_LOAD(((BpMotionPlayer *)respawn_player)->motion);
    unsigned int buttons = ((BpMovePlayer *)respawn_player)->input;
    unsigned int previous_buttons = ((BpMovePlayer *)respawn_player)->previous_input;
    int button_shift;
    int animation;

    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vx = 0;
    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vz = 0;
    Sbc1SetRotationAngles(&((BpPlayerCoordinates *)respawn_player)->body_rotation);
    button_shift = side << 4;
    if (buttons & (GAME_GLOBAL(gSbc1RightMask) << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy += 40;
    }
    if (buttons & (GAME_GLOBAL(gSbc1LeftMask) << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy -= 40;
    }
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrixY)(((BpPlayerCoordinates *)respawn_player)->body_rotation.vy,
               &((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord);
    animation = ((BpMotionPlayer *)respawn_player)->reverse + 7;
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.flg = 0;
    ((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4))->animation.word_4e0 = animation;
    Sbc1GetPlayerSlope((BpMotionPlayer *)respawn_player);
    Sbc1StartAnimation((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4), animation, 2, 0);
    Sbc1UpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
    *GAME_LOAD(*(int * GAME_PTR *)((unsigned char *)motion + 0x28)) = 0;
    if (((buttons ^ previous_buttons) & buttons) & (GAME_GLOBAL(gSbc1CrossMask) << button_shift)) {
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
    GAME_FRAME(0x800751AC, 0)
    GAME_GLOBAL(gSbc1ControllerState) = 0;
    GAME_GLOBAL(gSbc1FirstControllerState) = 0;
    GAME_GLOBAL(gSbc1SecondControllerState) = 0;
}

// FUNCTION: SBC1.BIN:0x800751CC
unsigned int Sbc1ReadBothControllers(void)
{
    GAME_FRAME(0x800751CC, 0)
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)GAME_GLOBAL(gSbc1ControllerBuffers)));
    second_controller = ReadController(1, ((unsigned char *)GAME_GLOBAL(gSbc1ControllerBuffers)) + 0x24);
    if (first_controller.value & 0xFFFF0000) {
        GAME_GLOBAL(gSbc1FirstControllerState) = -1;
    } else {
        GAME_GLOBAL(gSbc1FirstControllerState) = 0;
    }
    if (second_controller & 0xFFFF0000) {
        GAME_GLOBAL(gSbc1SecondControllerState) = -1;
    } else {
        GAME_GLOBAL(gSbc1SecondControllerState) = 0;
    }
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return GAME_GLOBAL(gSbc1ControllerState) = first_controller.buttons | second_controller;
}

// FUNCTION: SBC1.BIN:0x80075280
unsigned int Sbc1IgnoreButtons(unsigned int buttons)
{
    GAME_FRAME(0x80075280, 0)
    return 0;
}

// FUNCTION: SBC1.BIN:0x80075288
void Sbc1InitializeHudSprites(void)

{
    GAME_FRAME(0x80075288, 0)
  Sbc1ConfigureHudSprite(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites))->r0 = 0x2c;
  GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites))->g0 = 100;
  GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites))->b0 = 0x3c;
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
    GAME_FRAME(0x800756BC, 0)
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + sprite_index;
    DR_MODE *draw_mode = GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + sprite_index;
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

// FUNCTION: SBC1.BIN:0x800757F0
int Sbc1AllocateHudSprites(void)
{
    GAME_FRAME(0x800757F0, 0)
    GAME_GLOBAL(gSbc1HudSprites) = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) == 0) {
        return 0;
    }
    GAME_GLOBAL(gSbc1HudDrawModes) = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) != 0);
}

// FUNCTION: SBC1.BIN:0x80075838
void Sbc1FreeHudSprites(void)
{
    GAME_FRAME(0x80075838, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)));
}

// FUNCTION: SBC1.BIN:0x80075870
void Sbc1DrawGaugeIcons(GsOT *ordering_table, int x_offset, int y_offset)
{
    GAME_FRAME(0x80075870, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    SPRT *sprites = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites));
    int screen_x = sprites[1].x0;
    int screen_y = sprites[1].y0;

    sprites[1].x0 = screen_x + x_offset;
    sprites[1].y0 = screen_y + y_offset;
    Sbc1AppendSpriteCopy(ordering_tag, &sprites[1]);
    Sbc1AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes))[1]);
    sprites[1].x0 = screen_x;
    sprites[1].y0 = screen_y;
}

// FUNCTION: SBC1.BIN:0x800758F8
void Sbc1DrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    GAME_FRAME(0x800758F8, 0)
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites));

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    Sbc1AppendSpriteCopy(ordering_tag, sprite);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)));
}

// FUNCTION: SBC1.BIN:0x80075944
void Sbc1DrawOffsetIcon(GsOT *ordering_table, int offset)
{
    GAME_FRAME(0x80075944, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    SPRT *sprites = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites));

    sprites[2].x0 = offset - sprites[2].w / 2;
    Sbc1AppendSpriteCopy(ordering_tag, &sprites[2]);
    Sbc1AppendDrawModeCopy(ordering_tag, &GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes))[2]);
}

// FUNCTION: SBC1.BIN:0x800759B4
void Sbc1DrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int icon_mode)
{
    GAME_FRAME(0x800759B4, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    SPRT *sprite;

    if (icon_mode == 0) {
        Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 9);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 9);
        Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 5);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 5);
        Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 6);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 6);
        Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 7);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 7);
    }
    switch (icon_mode) {
    case 0:
        Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 10);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 10);
        break;
    case 5:
        sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 9;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 9);
        screen_y += 16;
        sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 14;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 14);
        screen_y += 16;
        sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 15;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 15);
        break;
    case 3:
        sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 10;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 10);
        break;
    case 4:
        sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 12;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 12);
        break;
    case 2:
        sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 11;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 11);
        break;
    default:
        sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 9;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        Sbc1AppendSpriteCopy(ordering_tag, sprite);
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 9);
        break;
    }
}

// FUNCTION: SBC1.BIN:0x80075C4C
void Sbc1DrawModeIcon(GsOT *ordering_table, int icon_mode)
{
    GAME_FRAME(0x80075C4C, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    int index;
    SPRT *sprite;
    int screen_x, screen_y;

    Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 3);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 3);
    Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 4);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 4);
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
    sprite = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + index;
    screen_x = sprite->x0;
    screen_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    Sbc1AppendSpriteCopy(ordering_tag, sprite);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + index);
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 8);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 8);
}

// FUNCTION: SBC1.BIN:0x80075DA4
void Sbc1DrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GAME_FRAME(0x80075DA4, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    SPRT *sprites = GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites));

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    Sbc1AppendSpriteCopy(ordering_tag, sprites + 13);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 13);
}

// FUNCTION: SBC1.BIN:0x80075DFC
void Sbc1DrawStatusIcon(GsOT *ordering_table)
{
    GAME_FRAME(0x80075DFC, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

    Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 16);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 16);
}

// FUNCTION: SBC1.BIN:0x80075E4C
void Sbc1DrawFinalHudIcon(GsOT *ordering_table)
{
    GAME_FRAME(0x80075E4C, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

    Sbc1AppendSpriteCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudSprites)) + 17);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1HudDrawModes)) + 17);
}

// FUNCTION: SBC1.BIN:0x80075E9C
void Sbc1InitializeDigitSprites(void)
{
    GAME_FRAME(0x80075E9C, 0)
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    GAME_GLOBAL(gSbc1DigitFont) = Sbc1RegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    GAME_GLOBAL(gSbc1HudFont) = Sbc1RegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 128, 128, 128);
    Sbc1ConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    Sbc1ConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    Sbc1ConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    Sbc1ConfigureTexturedQuad(&GAME_GLOBAL(gSbc1GaugeQuad), 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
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
    GAME_FRAME(0x80076124, 0)
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites)) + sprite_index;
    DR_MODE *draw_mode = GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)) + sprite_index;
    DVECTOR *size = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes)) + sprite_index;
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

// FUNCTION: SBC1.BIN:0x80076264
void Sbc1ConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int display_width, int display_height)
{
    GAME_FRAME(0x80076264, 0)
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

// FUNCTION: SBC1.BIN:0x800763A0
int Sbc1RegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    GAME_FRAME(0x800763A0, 0)
    SbcFontInit *font = (SbcFontInit *)&GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1FontCount)];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (GAME_GLOBAL(gSbc1FontCount) < 8) {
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
        font_index = GAME_GLOBAL(gSbc1FontCount)++;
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
    GAME_FRAME(0x80076530, 0)
    GAME_GLOBAL(gSbc1DigitSprites) = AllocateFromHeapStart(0xB4);
    if (GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites)) == 0) {
        return 0;
    }
    GAME_GLOBAL(gSbc1DigitDrawModes) = AllocateFromHeapStart(0x6C);
    if (GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)) == 0) {
        return 0;
    }
    GAME_GLOBAL(gSbc1DigitSizes) = AllocateFromHeapStart(0x24);
    return -(GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes)) != 0);
}

// FUNCTION: SBC1.BIN:0x80076590
void Sbc1FreeDigitSprites(void)
{
    GAME_FRAME(0x80076590, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes)));
}

// FUNCTION: SBC1.BIN:0x800765D8
int Sbc1DrawFixedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int digits)
{
    GAME_FRAME(0x800765D8, 1)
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
    base_sprite = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites));
    spacing = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[1].vx;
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
            Sbc1AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)) + 1);
    return digit_count;
}

// FUNCTION: SBC1.BIN:0x80076794
int Sbc1DrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    GAME_FRAME(0x80076794, 1)
    short digits[16];
    GAME_LOCAL(digits, 0)
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->r0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->g0 = 0x40;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->b0 = 0x40;
    sprite = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites));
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
            Sbc1AppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)));
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->r0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->g0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->b0 = 0x80;
    return digit_count;
}

// FUNCTION: SBC1.BIN:0x80076994
int Sbc1DrawPaddedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int field_width, int pad_value)
{
    GAME_FRAME(0x80076994, 1)
    short digits[16];
    GAME_LOCAL(digits, 0)
    BpFont *font = &GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1DigitFont)];
    unsigned char saved_v = font->sprite.v0;
    int width = GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1DigitFont)].advance_x;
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
    font->sprite.x0 = screen_x;
    font->sprite.y0 = screen_y;
    for (digit_index = places - 1; digit_index >= 0; digit_index--) {
        if (GAME_VAR(digits)[digit_index] >= 0) {
            saved_u = font->sprite.u0;
            font->sprite.u0 += font->sprite.w * GAME_VAR(digits)[digit_index];
            Sbc1AppendSpriteCopy(ordering_tag, &font->sprite);
            font->sprite.u0 = saved_u;
            digit_count++;
            font->sprite.x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            font->sprite.x0 += width;
        }
    }
    Sbc1AppendFontDrawMode(ordering_tag, GAME_GLOBAL(gSbc1DigitFont));
    font->sprite.v0 = saved_v;
    return digit_count;
}

// FUNCTION: SBC1.BIN:0x80076D9C
void Sbc1DrawTimeSprites(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
{
    GAME_FRAME(0x80076D9C, 0)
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
    size = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes));
    sprite = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites));
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->r0 = 0x60;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->g0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->b0 = 0x60;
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
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)));
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->r0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->g0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites))->b0 = 0x80;
}

// FUNCTION: SBC1.BIN:0x8007751C
void Sbc1DrawTimeText(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
{
    GAME_FRAME(0x8007751C, 1)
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
    Sbc1DrawTextAt(GAME_LOAD(ordering_table->org) + 3, GAME_GLOBAL(gSbc1DigitFont), GAME_VAR(text), screen_x, screen_y, 0);
}

// FUNCTION: SBC1.BIN:0x8007768C
void Sbc1DrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    GAME_FRAME(0x8007768C, 0)
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    SPRT *sprite = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites)) + 5;
    int width = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[5].vx;
    SPRT *suffix = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites)) + 6;

    SbcDrawDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1);
    screen_x += width * 6;
    SbcDrawDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0);
    SbcDrawDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)) + 5);
    }
}

// FUNCTION: SBC1.BIN:0x80077AA8
void Sbc1DrawTimeComparison(GsOT *ordering_table, int screen_x, int screen_y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    GAME_FRAME(0x80077AA8, 1)
    char suffix[4];
    GAME_LOCAL(suffix, 0)
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;

    *(SbcPointsSuffix *)GAME_VAR(suffix) = *(SbcPointsSuffix *)GAME_GLOBAL(gSbc1PointsSuffix);
    Sbc1DrawTimeText(ordering_table, screen_x, screen_y, first_time);
    screen_y += 9;
    Sbc1DrawTimeText(ordering_table, screen_x, screen_y, second_time);
    screen_y += 9;
    Sbc1DrawPaddedDigits(ordering_tag, score, screen_x, screen_y, 5, -1);
    screen_x += 40;
    Sbc1DrawTextAt(GAME_LOAD(ordering_table->org) + 3, GAME_GLOBAL(gSbc1DigitFont), GAME_VAR(suffix), screen_x, screen_y, 0);
}

// FUNCTION: SBC1.BIN:0x800783B8
void Sbc1CreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    GAME_FRAME(0x800783B8, 0)
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    GAME_GLOBAL(gSbc1SkyVertices) = AllocateFromHeapStart(0x500);
    ring = 0;
    GAME_GLOBAL(gSbc1SkyRed) = red;
    GAME_GLOBAL(gSbc1SkyGreen) = green;
    GAME_GLOBAL(gSbc1SkyBlue) = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices))[ring * 16 + column].vx = PSYQ(rsin)(angle) * PSYQ(rcos)(latitude) >> 12;
            GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices))[ring * 16 + column].vy = PSYQ(rsin)(latitude);
            GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices))[ring * 16 + column].vz = PSYQ(rcos)(angle) * PSYQ(rcos)(latitude) >> 12;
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
            GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices))[ring * 16 + column + 48].vx = PSYQ(rsin)(angle) * PSYQ(rcos)(second_latitude) >> 12;
            GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices))[ring * 16 + column + 48].vy = PSYQ(rsin)(second_latitude);
            GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices))[ring * 16 + column + 48].vz = PSYQ(rcos)(angle) * PSYQ(rcos)(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: SBC1.BIN:0x800791C8
void Sbc1FreeSkyRings(void)
{
    GAME_FRAME(0x800791C8, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices)));
}

// FUNCTION: SBC1.BIN:0x800791F0
void Sbc1InitializeRandomPoints(int point_count)
{
    GAME_FRAME(0x800791F0, 0)
    int point_index;

    GAME_GLOBAL(gSbc1RandomPointCount) = point_count;
    GAME_GLOBAL(gSbc1RandomPoints) = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        GAME_LOAD(GAME_GLOBAL(gSbc1RandomPoints))[point_index].position.vx = PSYQ(rand)() << 1;
        GAME_LOAD(GAME_GLOBAL(gSbc1RandomPoints))[point_index].position.vy = PSYQ(rand)() << 1;
        GAME_LOAD(GAME_GLOBAL(gSbc1RandomPoints))[point_index].position.vz = PSYQ(rand)() << 1;
        GAME_LOAD(GAME_GLOBAL(gSbc1RandomPoints))[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: SBC1.BIN:0x80079714
void Sbc1FreeRandomPoints(void)
{
    GAME_FRAME(0x80079714, 0)
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1RandomPoints)));
}

// FUNCTION: SBC1.BIN:0x8007973C
OmtEffects *Sbc1AllocateTrail(int trail_length, CVECTOR *color)
{
    GAME_FRAME(0x8007973C, 0)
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
        GAME_GLOBAL(gSbc1TrailDefaultColor).b = 0x7F;
        GAME_GLOBAL(gSbc1TrailDefaultColor).g = 0x7F;
        GAME_GLOBAL(gSbc1TrailDefaultColor).r = 0x7F;
    } else {
        GAME_GLOBAL(gSbc1TrailDefaultColor) = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        GAME_LOAD(effects->entries)[trail_index].position.vx = GAME_LOAD(effects->entries)[trail_index].position.vy =
            GAME_LOAD(effects->entries)[trail_index].position.vz = 0;
        GAME_LOAD(effects->entries)[trail_index].value_08 = GAME_LOAD(effects->entries)[trail_index].value_0c = 0;
        GAME_LOAD(effects->entries)[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: SBC1.BIN:0x80079850
void Sbc1UpdateTrail(OmtEffects *trail_state, int x, int y, int z, int active)
{
    GAME_FRAME(0x80079850, 0)
    OmtEffects *effects = trail_state;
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

// FUNCTION: SBC1.BIN:0x8007A200
void Sbc1ResetTrail(CombEffects *effects)
{
    GAME_FRAME(0x8007A200, 0)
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

// FUNCTION: SBC1.BIN:0x8007A288
void Sbc1FreeTrail(void *effects)
{
    GAME_FRAME(0x8007A288, 0)
    FreeHeapBlock(effects);
}

// FUNCTION: SBC1.BIN:0x8007A2A8
PACKET *Sbc1AppendAnimatedBanner(GsOT_TAG *ordering_tag, PACKET *packets, int *animation_counter, int paused)
{
    GAME_FRAME(0x8007A2A8, 1)
    SpriteTexture texture = GAME_GLOBAL(gSbc1BannerTexture);
    GAME_COPY(texture, 0)
    int step = *animation_counter;

    if (step < 0) return packets;
    if (step < 5) {
        packets = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packets,
                                        6, (5 - step) * 223 / 5 - 63, -47, &GAME_VAR(texture));
    } else if ((step -= 5) < 11) {
        packets = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packets,
                                        GAME_GLOBAL(gSbc1BannerSpacing)[step], -63, -47, &GAME_VAR(texture));
    } else if ((step -= 11) < 20) {
        packets = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packets,
                                        0, -63, -47, &GAME_VAR(texture));
    } else if ((step -= 20) < 10) {
        packets = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packets,
                                        0, -63, -47, &GAME_VAR(texture));
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, (step - 10) * 768, step * 1024);
    } else if ((step -= 10) < 4) {
        packets = Sbc1AppendTransitionParticles(ordering_tag, packets, step);
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, 0, (4 - step) * 1024 + 6144);
    } else if ((step -= 4) < 20) {
        packets = Sbc1AppendTransitionParticles(ordering_tag, packets, step + 4);
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, 0, 6144);
    } else if ((step -= 20) < 10) {
        packets = Sbc1AppendTransitionParticles(ordering_tag, packets, step + 24);
        packets = Sbc1AppendSpinningQuad(ordering_tag, packets, -step * 768, (10 - step) * 6144 / 10);
    } else if (step < 5) {
        packets = Sbc1AppendTransitionParticles(ordering_tag, packets, step + 24);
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
    GAME_FRAME(0x8007A558, 0)
    POLY_FT4 *packet = (POLY_FT4 *)buffer;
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
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (GameULong)packet;
    return (PACKET *)(packet + 1);
}

// FUNCTION: SBC1.BIN:0x8007A9E0
PACKET *Sbc1AppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    GAME_FRAME(0x8007A9E0, 1)
    BackgroundTextures textures = GAME_GLOBAL(gSbc1BackgroundTextures);
    GAME_COPY(textures, 0)
    BackgroundTextures other_textures = GAME_GLOBAL(gSbc1AlternateBackgroundTextures);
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

// FUNCTION: SBC1.BIN:0x8007CDB8
POLY_FT4 *Sbc1AppendFlagBanner(GameULong *ordering_table, POLY_FT4 *packet, unsigned int flags,
                        int *frame, int paused, int banner_number)
{
    GAME_FRAME(0x8007CDB8, 1)
    SpriteTexture texture = GAME_GLOBAL(gSbc1FlagBannerTexture);
    GAME_COPY(texture, 0)
    int step = *frame;

    if (step < 0) return packet;
    if (flags & 1) {
        if (step < 5) {
            packet = AppendShearedSprite(ordering_table, packet, 6, (5 - step) * 223 / 5 - 63, -64, &GAME_VAR(texture));
        } else if ((step -= 5) < 11) {
            packet = AppendShearedSprite(ordering_table, packet, GAME_GLOBAL(gSbc1BannerSpacing)[step], -63, -64, &GAME_VAR(texture));
        } else if ((step -= 11) < 20) {
            packet = AppendShearedSprite(ordering_table, packet, 0, -63, -64, &GAME_VAR(texture));
        } else if ((step -= 20) < 5) {
            packet = AppendShearedSprite(ordering_table, packet, 6, -step * 223 / 5 - 63, -64, &GAME_VAR(texture));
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
POLY_FT4 *Sbc1AppendBannerNumber(GameULong *tag, POLY_FT4 *buffer,
                        int screen_x, int screen_y, int number)
{
    GAME_FRAME(0x8007CFA4, 1)
    PACKET *packet = (PACKET *)buffer;
    unsigned char suffix[4];
    GAME_LOCAL(suffix, 0)
    int state = 0;
    int sign;
    unsigned char red, blue;
    int suffix_index, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(GAME_VAR(suffix), GAME_GLOBAL(gSbc1BannerSuffix), 4);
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
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (GameULong)sprite;
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ? 0x15 : 0x15);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (GameULong)page;
    return (POLY_FT4 *)packet;
}

// FUNCTION: SBC1.BIN:0x8007D1F0
int Sbc1ScaleCourseProgress(int course_id, int course_node)
{
    GAME_FRAME(0x8007D1F0, 0)
    int scaled_progress;

    if (course_node < 0) {
        scaled_progress = 0;
    } else if (course_node > GAME_GLOBAL(gSbc1CourseProgressLimits)[course_id][0]) {
        scaled_progress = 255;
    } else {
        switch (course_id) {
        case 5:
            scaled_progress = Sbc1ScaleCourseFiveProgress(course_node, GAME_GLOBAL(gSbc1CourseProgressLimits)[5][1]);
            break;
        case 6:
            scaled_progress = Sbc1ScaleCourseSixProgress(course_node, GAME_GLOBAL(gSbc1CourseProgressLimits)[6][1]);
            break;
        case 8:
            scaled_progress = Sbc1ScaleCourseEightProgress(course_node, GAME_GLOBAL(gSbc1CourseProgressLimits)[8][1]);
            break;
        case 9:
            scaled_progress = Sbc1ScaleCourseNineProgress(course_node, GAME_GLOBAL(gSbc1CourseProgressLimits)[9][1]);
            break;
        default:
            scaled_progress = course_node * 255 / GAME_GLOBAL(gSbc1CourseProgressLimits)[course_id][1];
            break;
        }
    }
    return scaled_progress;
}

// FUNCTION: SBC1.BIN:0x8007D318
int Sbc1ScaleCourseFiveProgress(int course_node, int divisor)
{
    GAME_FRAME(0x8007D318, 0)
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
    GAME_FRAME(0x8007D3A4, 0)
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
    GAME_FRAME(0x8007D43C, 0)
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
    GAME_FRAME(0x8007D4D0, 0)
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
    GAME_FRAME(0x8007D7AC, 0)
    PSYQ(SpuSetKey)(0, 0x600000);
}

// FUNCTION: SBC1.BIN:0x8007DF98
void Sbc1SelectPathLayout(unsigned int layout)
{
    GAME_FRAME(0x8007DF98, 0)
    if (layout >= 5)
        layout = 0;

    GAME_GLOBAL(gSbc1UpMask) = 0x1000;
    GAME_GLOBAL(gSbc1DownMask) = 0x4000;
    GAME_GLOBAL(gSbc1LeftMask) = 0x8000;
    GAME_GLOBAL(gSbc1RightMask) = 0x2000;
    GAME_GLOBAL(gSbc1Bit9Mask) = 0x0200;
    GAME_GLOBAL(gSbc1Bit10Mask) = 0x0400;
    GAME_GLOBAL(gSbc1SelectMask) = 0x0100;
    GAME_GLOBAL(gSbc1L1Mask) = 4;
    GAME_GLOBAL(gSbc1L2Mask) = 1;
    GAME_GLOBAL(gSbc1StartMask) = 0x0800;

    GAME_GLOBAL(gSbc1CircleMask) = GAME_GLOBAL(gSbc1PathLayouts)[layout][0];
    GAME_GLOBAL(gSbc1CrossMask) = GAME_GLOBAL(gSbc1PathLayouts)[layout][1];
    GAME_GLOBAL(gSbc1TriangleMask) = GAME_GLOBAL(gSbc1PathLayouts)[layout][2];
    GAME_GLOBAL(gSbc1SquareMask) = GAME_GLOBAL(gSbc1PathLayouts)[layout][3];
    GAME_GLOBAL(gSbc1R1Mask) = GAME_GLOBAL(gSbc1PathLayouts)[layout][4];
    GAME_GLOBAL(gSbc1R2Mask) = GAME_GLOBAL(gSbc1PathLayouts)[layout][5];
}

// FUNCTION: SBC1.BIN:0x8007E0A8
void Sbc1InitializePathRows(BpPathRow *rows)
{
    GAME_FRAME(0x8007E0A8, 0)
    short path_index;

    for (path_index = 0; path_index < 8; path_index++) {
        GAME_GLOBAL(gSbc1PreviousPathX)[path_index] = 0;
        GAME_GLOBAL(gSbc1PreviousPathZ)[path_index] = 0;
    }
    GAME_GLOBAL(gSbc1PathRows) = rows;
}

// FUNCTION: SBC1.BIN:0x8007E100
int Sbc1ComputePathControls(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    GAME_FRAME(0x8007E100, 2)
    short angles[2];
    GAME_LOCAL(angles, 0)
    short movement;
    short error;
    BpTurnChances chances = GAME_GLOBAL(gSbc1TurnChances);
    GAME_COPY(chances, 1)
    int buttons = 0;
    int turn;
    int delta_x, delta_z, distance;
    short next;

    if (reverse) {
        movement = Sbc1CalculateHeading(GAME_GLOBAL(gSbc1PreviousPathX)[side], GAME_GLOBAL(gSbc1PreviousPathZ)[side], x, z);
    } else {
        movement = Sbc1CalculateHeading(GAME_GLOBAL(gSbc1PreviousPathX)[side], GAME_GLOBAL(gSbc1PreviousPathZ)[side], x, z);
    }
    GAME_GLOBAL(gSbc1PreviousPathX)[side] = x;
    GAME_GLOBAL(gSbc1PreviousPathZ)[side] = z;
    if (disabled)
        return 0;

    if (GAME_GLOBAL(gSbc1PathDirections)[side] == direction) {
        if (GAME_GLOBAL(gSbc1PathFlags)[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        GAME_GLOBAL(gSbc1PathDirections)[side] = direction;
        if (PSYQ(rand)() % 100 < GAME_VAR(chances).percent[side])
            GAME_GLOBAL(gSbc1PathFlags)[side] = 1;
        else
            GAME_GLOBAL(gSbc1PathFlags)[side] = 0;
    }

    if (SBC1_PATH_CONTROLS(row)->offset_x[side] || SBC1_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            delta_x = x - (-GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[row].x[side] - SBC1_PATH_CONTROLS(row)->offset_x[side]);
        else
            delta_x = x - (GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[row].x[side] + SBC1_PATH_CONTROLS(row)->offset_x[side]);
        delta_z = z - (GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[row].z[side] + SBC1_PATH_CONTROLS(row)->offset_z[side]);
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
        GAME_VAR(angles)[0] = Sbc1CalculateHeading(x, z, -GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[row].x[side], GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[row].z[side]);
        next = SBC1_PATH_CONTROLS(row)->next[side];
        GAME_VAR(angles)[1] = Sbc1CalculateHeading(x, z, -GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[next].x[side], GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[next].z[side]);
    } else {
        GAME_VAR(angles)[0] = Sbc1CalculateHeading(x, z, GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[row].x[side], GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[row].z[side]);
        next = SBC1_PATH_CONTROLS(row)->next[side];
        GAME_VAR(angles)[1] = Sbc1CalculateHeading(x, z, GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[next].x[side], GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[next].z[side]);
    }
    error = __builtin_abs(GAME_VAR(angles)[0] - heading);
    if (error > 0x600)
        error = __builtin_abs(GAME_VAR(angles)[1] - heading);
    else
        error = (error + __builtin_abs(GAME_VAR(angles)[1] - heading)) / 2;

    if (GAME_VAR(angles)[1] > 0) {
        if (heading > 0)
            turn = heading < GAME_VAR(angles)[1] ? 0x2000 : 0x8000;
        else
            turn = error > 0x800 ? 0x8000 : 0x2000;
    } else {
        if (heading < 0)
            turn = heading < GAME_VAR(angles)[1] ? 0x2000 : 0x8000;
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
    GAME_FRAME(0x8007E76C, 0)
    int path_heading;

    if (reverse) {
        position->vx = -GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[start_row].x[side];
    } else {
        position->vx = GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[start_row].x[side];
    }
    position->vz = GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[start_row].z[side];
    if (reverse) {
        path_heading = Sbc1CalculateHeading(-GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[start_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[start_row].z[side],
                                  -GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[end_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[end_row].z[side]);
    } else {
        path_heading = Sbc1CalculateHeading(GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[start_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[start_row].z[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[end_row].x[side],
                                  GAME_LOAD(GAME_GLOBAL(gSbc1PathRows))[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: SBC1.BIN:0x8007E8B8
int Sbc1CalculateHeading(int x1, int z1, int x2, int z2)
{
    GAME_FRAME(0x8007E8B8, 0)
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

// FUNCTION: SBC1.BIN:0x8007E90C
PACKET *Sbc1DrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, int depth_shift)
{
    GAME_FRAME(0x8007E90C, 4)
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
        GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v -= GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].scroll_step;
        if (GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v == 0) {
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet))->length = 12;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->code = 0x3C;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->tpage = PSYQ(GetTPage)(0, 1, 0x2C0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->clut = PSYQ(GetClut)(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->sdk_unnamed_2 = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->u1 = 95;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->sdk_unnamed_3 = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->v2 = (unsigned char)GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v + 127;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->u3 = 95;
        GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->v3 = (unsigned char)GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v + 127;
        depth += PSYQ(RotAverage4)(&GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[0], &GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[1],
                             &GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[2], &GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[3],
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->x0,
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->x1,
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->x2,
                             (GameLong *)&GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->x3, &GAME_VAR(depth_cue), &GAME_VAR(gte_flags));
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                PSYQ(NormalColor)(&GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[vertex_index], &GAME_VAR(colors)[vertex_index]);
            }
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->r0 = GAME_VAR(colors)[0].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->g0 = GAME_VAR(colors)[0].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->b0 = GAME_VAR(colors)[0].b * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->r1 = GAME_VAR(colors)[1].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->g1 = GAME_VAR(colors)[1].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->b1 = GAME_VAR(colors)[1].b * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->r2 = GAME_VAR(colors)[2].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->g2 = GAME_VAR(colors)[2].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->b2 = GAME_VAR(colors)[2].b * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->r3 = GAME_VAR(colors)[3].r * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->g3 = GAME_VAR(colors)[3].g * 80 / 100;
            GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet)->b3 = GAME_VAR(colors)[3].b * 80 / 100;
        }
        texture_window = &GAME_GLOBAL(gSbc1TextureWindows)[(short)buffer_index];
        GAME_VAR(window).w = 256;
        GAME_VAR(window).x = 0;
        GAME_VAR(window).h = 256;
        GAME_VAR(window).y = 0;
        PSYQ(SetTexWindow)(texture_window, &GAME_VAR(window));
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address;
        ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address = (GameULong)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet))->address = ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address;
            ((PrimitiveTag *)&GAME_LOAD(ordering_table->org)[depth >> depth_shift])->address = (GameULong)GAME_LOAD(GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].packet);
        }
        second_texture_window = &GAME_GLOBAL(gSbc1SecondaryTextureWindows)[(short)buffer_index];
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

// FUNCTION: SBC1.BIN:0x8007F0F0
void Sbc1OrientCourseMesh(short reverse)
{
    GAME_FRAME(0x8007F0F0, 2)
    SbcScrollingTable positions;
    GAME_LOCAL(positions, 0)
    SbcScrollingTable normals;
    GAME_LOCAL(normals, 1)
    SVECTOR saved_vertex;
    short quad_index, vertex_index, side;

    GAME_VAR(positions) = GAME_GLOBAL(gSbc1QuadVertices);
    GAME_VAR(normals) = GAME_GLOBAL(gSbc1QuadNormals);
    GAME_GLOBAL(gSbc1ScrollingQuads)[0].scroll_step = 4;
    GAME_GLOBAL(gSbc1ScrollingQuads)[1].scroll_step = 4;
    GAME_GLOBAL(gSbc1ScrollingQuads)[2].scroll_step = 2;
    GAME_GLOBAL(gSbc1ScrollingQuads)[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].texture_v = 128;
        side = quad_index % 2;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[vertex_index].vx = GAME_VAR(positions).vectors[side][vertex_index].vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[vertex_index].vy = GAME_VAR(positions).vectors[side][vertex_index].vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[vertex_index].vz = GAME_VAR(positions).vectors[side][vertex_index].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[vertex_index].vx = GAME_VAR(normals).vectors[side][vertex_index].vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[vertex_index].vy = GAME_VAR(normals).vectors[side][vertex_index].vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[vertex_index].vz = GAME_VAR(normals).vectors[side][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vertex.vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[0].vx;
            saved_vertex.vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[0].vy;
            saved_vertex.vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[0].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[0].vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[1].vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[0].vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[1].vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[0].vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[1].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[1].vx = saved_vertex.vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[1].vy = saved_vertex.vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[1].vz = saved_vertex.vz;
            saved_vertex.vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[2].vx;
            saved_vertex.vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[2].vy;
            saved_vertex.vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[2].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[2].vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[3].vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[2].vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[3].vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[2].vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[3].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[3].vx = saved_vertex.vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[3].vy = saved_vertex.vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].vertices[3].vz = saved_vertex.vz;
            saved_vertex.vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[0].vx;
            saved_vertex.vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[0].vy;
            saved_vertex.vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[0].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[0].vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[1].vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[0].vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[1].vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[0].vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[1].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[1].vx = saved_vertex.vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[1].vy = saved_vertex.vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[1].vz = saved_vertex.vz;
            saved_vertex.vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[2].vx;
            saved_vertex.vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[2].vy;
            saved_vertex.vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[2].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[2].vx = -GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[3].vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[2].vy = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[3].vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[2].vz = GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[3].vz;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[3].vx = saved_vertex.vx;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[3].vy = saved_vertex.vy;
            GAME_GLOBAL(gSbc1ScrollingQuads)[quad_index].normals[3].vz = saved_vertex.vz;
        }
    }
}

// FUNCTION: SBC1.BIN:0x8007F6A0
void Sbc1PrepareModelResources(BpModelResources *resources)
{
    GAME_FRAME(0x8007F6A0, 0)
    BpCoordinateHeader *coordinates = GAME_LOAD(resources->coordinates);
    void *relative_vector_data = GAME_LOAD(resources->data);

    Sbc1PrepareModelObjects(GAME_LOAD(resources->model));
    Sbc1PrepareModelCoordinates(coordinates);
    Sbc1PrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: SBC1.BIN:0x8007F6F0
void Sbc1PrepareModelObjects(BpModelHeader *model)
{
    GAME_FRAME(0x8007F6F0, 0)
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

// FUNCTION: SBC1.BIN:0x8007FDA8
void Sbc1PrepareModelCoordinates(BpCoordinateHeader *coordinates)
{
    GAME_FRAME(0x8007FDA8, 0)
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
    GAME_FRAME(0x8007FDEC, 0)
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

// FUNCTION: SBC1.BIN:0x8007FE40
void Sbc1ScrollCourseTexture(void)
{
    GAME_FRAME(0x8007FE40, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_GLOBAL(gSbc1CourseScrollTimer)++;
    if (GAME_GLOBAL(gSbc1CourseScrollTimer) > 1) {
        GAME_VAR(rectangle).x = 0x3F2;
        GAME_VAR(rectangle).y = 0x10B;
        GAME_VAR(rectangle).w = 2;
        GAME_VAR(rectangle).h = 0x29;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1CourseScrollBuffer));
        GAME_VAR(rectangle).x = 0x3F4;
        GAME_VAR(rectangle).w = 10;
        PSYQ(MoveImage)(&GAME_VAR(rectangle), 0x3F2, 0x10B);
        GAME_VAR(rectangle).x = 0x3FC;
        GAME_VAR(rectangle).w = 2;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1CourseScrollBuffer));
        GAME_GLOBAL(gSbc1CourseScrollTimer) = 0;
    }
}

// FUNCTION: SBC1.BIN:0x8007FF00
void Sbc1SaveCoursePalette(void)
{
    GAME_FRAME(0x8007FF00, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1C7;
    GAME_VAR(rectangle).w = 0x10;
    GAME_VAR(rectangle).h = 1;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1SavedCoursePalette));
    GAME_VAR(rectangle).x = 0x310;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1SavedCoursePalette) + 16);
    PSYQ(DrawSync)(0);
}

// FUNCTION: SBC1.BIN:0x8007FF70
void Sbc1LoadCoursePalette(short palette_mode)
{
    GAME_FRAME(0x8007FF70, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    u_long *pixels;

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1C7;
    GAME_VAR(rectangle).w = 0x10;
    GAME_VAR(rectangle).h = 1;
    if (palette_mode == 1) {
        pixels = (GAME_GLOBAL(gSbc1SavedCoursePalette) + 16);
    } else if (palette_mode == 2) {
        pixels = GAME_GLOBAL(gSbc1SavedCoursePalette);
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
        GAME_VAR(rectangle).x = 0x310;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels + 16);
        return;
    } else {
        pixels = GAME_GLOBAL(gSbc1SavedCoursePalette);
    }
    PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
    GAME_VAR(rectangle).x = 0x310;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1SavedCoursePalette));
}

// FUNCTION: SBC1.BIN:0x8008002C
void Sbc1UpdateCoursePalette(short palette_mode)
{
    GAME_FRAME(0x8008002C, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    u_long *pixels;

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1C7;
    GAME_VAR(rectangle).w = 0x10;
    GAME_VAR(rectangle).h = 1;
    if (palette_mode == 1) {
        pixels = GAME_GLOBAL(gSbc1SavedCoursePalette);
    } else if (palette_mode == 2) {
        pixels = GAME_GLOBAL(gSbc1SavedCoursePalette) + 16;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
        GAME_VAR(rectangle).x = 0x310;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels - 16);
        return;
    } else {
        pixels = GAME_GLOBAL(gSbc1SavedCoursePalette) + 16;
    }
    PSYQ(LoadImage)(&GAME_VAR(rectangle), pixels);
    GAME_VAR(rectangle).x = 0x310;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1SavedCoursePalette) + 16);
}

// FUNCTION: SBC1.BIN:0x800800E8
void Sbc1LinkCourseModel(BpModelHeader *model, short course, short skip, short reverse)
{
    GAME_FRAME(0x800800E8, 0)
    switch (course) {
    case 3:
        GAME_GLOBAL(gSbc1CourseRotationX)[0] = -199;
        GAME_GLOBAL(gSbc1CourseRotationY)[0] = 0;
        GAME_GLOBAL(gSbc1CourseRotationZ)[0] = -231;
        GAME_GLOBAL(gSbc1CoursePositionX)[0] = 0x31413;
        GAME_GLOBAL(gSbc1CoursePositionY)[0] = 0x303B5;
        GAME_GLOBAL(gSbc1CoursePositionZ)[0] = -0x3A152;
        GAME_GLOBAL(gSbc1CourseModelScales)[0] = 150;
        GAME_GLOBAL(gSbc1CourseModelRotation).vx = 0;
        GAME_GLOBAL(gSbc1CourseModelRotation).vy = 454;
        GAME_GLOBAL(gSbc1CourseModelRotation).vz = 0;
        GAME_GLOBAL(gSbc1CourseRotationX)[1] = -19;
        GAME_GLOBAL(gSbc1CourseRotationY)[1] = 14;
        GAME_GLOBAL(gSbc1CourseRotationZ)[1] = -56;
        GAME_GLOBAL(gSbc1CoursePositionX)[1] = 0x381A8;
        GAME_GLOBAL(gSbc1CoursePositionY)[1] = 0x48A31;
        GAME_GLOBAL(gSbc1CoursePositionZ)[1] = -0x60434;
        GAME_GLOBAL(gSbc1CourseModelScales)[1] = 360;
        GAME_GLOBAL(gSbc1CourseModelYaw) = 139;
        GAME_GLOBAL(gSbc1CourseModelRoll) = 212;
        GAME_GLOBAL(gSbc1CourseModelAngle) = -160;
        GAME_GLOBAL(gSbc1CourseModelFrames)[0] = 0;
        GAME_GLOBAL(gSbc1CourseModelFrames)[1] = 0;
        if (reverse) {
            GAME_GLOBAL(gSbc1CourseRotationX)[0] = 199;
            GAME_GLOBAL(gSbc1CourseRotationX)[1] = 19;
            GAME_GLOBAL(gSbc1CoursePositionX)[0] = -0x31413;
            GAME_GLOBAL(gSbc1CoursePositionX)[1] = -0x381A8;
            GAME_GLOBAL(gSbc1CourseModelRotation).vy = -454;
            GAME_GLOBAL(gSbc1CourseModelRoll) = -212;
        }
        break;
    case 4:
        GAME_GLOBAL(gSbc1CourseRotationX)[0] = 121;
        GAME_GLOBAL(gSbc1CourseRotationY)[0] = 47;
        GAME_GLOBAL(gSbc1CourseRotationZ)[0] = -135;
        GAME_GLOBAL(gSbc1CoursePositionX)[0] = -0x449D7;
        GAME_GLOBAL(gSbc1CoursePositionY)[0] = 0x309E4;
        GAME_GLOBAL(gSbc1CoursePositionZ)[0] = -0x1E0AA;
        GAME_GLOBAL(gSbc1CourseModelScales)[0] = 120;
        GAME_GLOBAL(gSbc1CourseModelRotation).vx = 0;
        GAME_GLOBAL(gSbc1CourseModelRotation).vy = 0;
        GAME_GLOBAL(gSbc1CourseModelRotation).vz = 0;
        GAME_GLOBAL(gSbc1CourseModelFrames)[0] = 0;
        if (reverse) {
            GAME_GLOBAL(gSbc1CourseRotationX)[0] = -121;
            GAME_GLOBAL(gSbc1CoursePositionX)[0] = 0x449D7;
            GAME_GLOBAL(gSbc1CourseModelRotation).vy = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            Sbc1PrepareModelObjects(model);
        }
        model++;
        PSYQ(GsInitCoordinate2)(0, &GAME_GLOBAL(gSbc1CourseModelCoordinate));
        PSYQ(GsLinkObject4)((u_long)model, &GAME_GLOBAL(gSbc1CourseModelObject), 0);
        GAME_GLOBAL(gSbc1CourseModelObject).coord2 = &GAME_GLOBAL(gSbc1CourseModelCoordinate);
        GAME_GLOBAL(gSbc1CourseModelObject).attribute = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800803B0
void Sbc1DrawEffectObject(GsOT *ordering_table, short kind, short flags, int unused_index,
                   int *position, int depth_shift, u_long *scratch)
{
    GAME_FRAME(0x800803B0, 3)
    MATRIX local_screen;
    GAME_LOCAL(local_screen, 0)
    MATRIX matrix = GAME_GLOBAL(gIdentityMatrix);
    GAME_COPY(matrix, 1)
    GameLong translation[3];
    GAME_LOCAL(translation, 2)

    if (flags) {
        GAME_GLOBAL(gSbc1CourseModelFrames)[kind]++;
        if (GAME_GLOBAL(gSbc1CourseModelFrames)[kind] > GAME_GLOBAL(gSbc1CourseModelScales)[kind]) {
            GAME_GLOBAL(gSbc1CourseModelFrames)[kind] = GAME_GLOBAL(gSbc1CourseModelScales)[kind];
        }
    } else {
        GAME_GLOBAL(gSbc1CourseModelFrames)[kind] = 0;
    }
    PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc1CourseModelRotation) + kind, &GAME_VAR(matrix));
    GAME_VAR(translation)[0] = GAME_GLOBAL(gSbc1CoursePositionX)[kind] + GAME_GLOBAL(gSbc1CourseRotationX)[kind] * GAME_GLOBAL(gSbc1CourseModelFrames)[kind] - position[0];
    GAME_VAR(translation)[1] = GAME_GLOBAL(gSbc1CoursePositionY)[kind] + GAME_GLOBAL(gSbc1CourseRotationY)[kind] * GAME_GLOBAL(gSbc1CourseModelFrames)[kind] - position[1];
    GAME_VAR(translation)[2] = GAME_GLOBAL(gSbc1CoursePositionZ)[kind] + GAME_GLOBAL(gSbc1CourseRotationZ)[kind] * GAME_GLOBAL(gSbc1CourseModelFrames)[kind] - position[2];
    PSYQ(TransMatrix)(&GAME_VAR(matrix), (VECTOR *)GAME_VAR(translation));
    GAME_GLOBAL(gSbc1CourseModelCoordinate).coord = GAME_VAR(matrix);
    GAME_GLOBAL(gSbc1CourseModelCoordinate).flg = 0;
    PSYQ(GsGetLs)(&GAME_GLOBAL(gSbc1CourseModelCoordinate), &GAME_VAR(local_screen));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(local_screen));
    PSYQ(GsSortObject4)(&GAME_GLOBAL(gSbc1CourseModelObject), ordering_table, depth_shift, scratch);
}

// FUNCTION: SBC1.BIN:0x80080610
void Sbc1ScrollUpperTexture(void)
{
    GAME_FRAME(0x80080610, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    short index;
    int row;
    int count;

    GAME_GLOBAL(gSbc1UpperScrollTimer)++;
    if (GAME_GLOBAL(gSbc1UpperScrollTimer) > 1) {
        GAME_VAR(rectangle).x = 0x2E8;
        GAME_VAR(rectangle).y = 0x178;
        GAME_VAR(rectangle).w = 0x18;
        GAME_VAR(rectangle).h = 8;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1UpperScrollBuffer));
        index = 0;
        count = 15;
        do {
            row = count - index;
            GAME_VAR(rectangle).y = row * 8 + 0xF8;
            PSYQ(MoveImage)(&GAME_VAR(rectangle), 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        GAME_VAR(rectangle).y = 0x100;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1UpperScrollBuffer));
        GAME_GLOBAL(gSbc1UpperScrollTimer) = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800806FC
void Sbc1ScrollLowerTexture(void)
{
    GAME_FRAME(0x800806FC, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_GLOBAL(gSbc1LowerScrollTimer)++;
    if (GAME_GLOBAL(gSbc1LowerScrollTimer) > 1) {
        GAME_VAR(rectangle).x = 0x360;
        GAME_VAR(rectangle).y = 0x100;
        GAME_VAR(rectangle).w = 2;
        GAME_VAR(rectangle).h = 0x60;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1LowerScrollBuffer));
        GAME_VAR(rectangle).x = 0x362;
        GAME_VAR(rectangle).w = 0x1E;
        PSYQ(MoveImage)(&GAME_VAR(rectangle), 0x360, 0x100);
        GAME_VAR(rectangle).x = 0x37E;
        GAME_VAR(rectangle).w = 2;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gSbc1LowerScrollBuffer));
        GAME_GLOBAL(gSbc1LowerScrollTimer) = 0;
    }
}

// FUNCTION: SBC1.BIN:0x800807BC
void Sbc1CycleTextureFrames(void *texture_frames)
{
    GAME_FRAME(0x800807BC, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    u_long *frame;
    u_long *words = texture_frames;

    GAME_GLOBAL(gSbc1TextureCycleTimer)++;
    if (GAME_GLOBAL(gSbc1TextureCycleTimer) > 3) {
        GAME_GLOBAL(gSbc1TextureCycleTimer) = 0;
        frame = words + words[GAME_GLOBAL(gSbc1TextureFrame) + 1];
        GAME_VAR(rectangle).x = 800;
        GAME_VAR(rectangle).y = 0x1C3;
        GAME_VAR(rectangle).w = 0x10;
        GAME_VAR(rectangle).h = 1;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), frame + 5);
        GAME_VAR(rectangle).x = 0x2F0;
        GAME_VAR(rectangle).y = 0x100;
        GAME_VAR(rectangle).w = 0x10;
        GAME_VAR(rectangle).h = 0x40;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), frame + 16);
        GAME_GLOBAL(gSbc1TextureFrame) = (GAME_GLOBAL(gSbc1TextureFrame) + 1) % 2;
    }
}

// FUNCTION: SBC1.BIN:0x800808A8
PACKET *Sbc1AppendAnimatedValues(GsOT_TAG *ordering_tag, PACKET *packet_cursor, int *values, int *counter)
{
    GAME_FRAME(0x800808A8, 0)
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
        packet_cursor = Sbc1AppendResultScoreRows(ordering_tag, packet_cursor, values, offset, frame - 16);
    }
    return packet_cursor;
}

// FUNCTION: SBC1.BIN:0x80080EB0
PACKET *Sbc1AppendScaledNumber(GsOT_TAG *ordering_tag, PACKET *packet_cursor, int screen_x, int screen_y,
                     int number, int scale)
{
    GAME_FRAME(0x80080EB0, 3)
    SpriteTexture digit = GAME_GLOBAL(gSbc1ScaledDigitTexture);
    GAME_COPY(digit, 0)
    SpriteTexture suffix = GAME_GLOBAL(gSbc1ScaledNumberSuffix);
    GAME_COPY(suffix, 1)
    CVECTOR color = GAME_GLOBAL(gSbc1ScaledNumberColor);
    GAME_COPY(color, 2)
    int digit_index;
    int quotient;

    screen_x += (scale * 60) >> 9;
    packet_cursor = (PACKET *)AppendRotatedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet_cursor,
                                   &GAME_VAR(suffix), screen_x, screen_y, 0, scale, &GAME_VAR(color));
    screen_x -= (GAME_VAR(suffix).w * scale) >> 8;
    for (digit_index = 0; digit_index < 5; digit_index++) {
        quotient = number / 10;
        GAME_VAR(digit).u = (number % 10) * 12 + 128;
        packet_cursor = (PACKET *)AppendRotatedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet_cursor,
                                       &GAME_VAR(digit), screen_x, screen_y, 0, scale, &GAME_VAR(color));
        number = quotient;
        if (number == 0) {
            break;
        }
        screen_x -= (GAME_VAR(digit).w * scale) >> 8;
    }
    return packet_cursor;
}

// FUNCTION: SBC1.BIN:0x80081080
void Sbc1BuildRankings(int ranking_mode, int *ranks, SbcRankingRecord *records)
{
    GAME_FRAME(0x80081080, 1)
    int values[8];
    GAME_LOCAL(values, 0)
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
            GAME_VAR(values)[ranking_work.index] = records->score;
            records++;
        }
        break;
    case 2:
        for (ranking_work.index = 0; ranking_work.index < 8; ranking_work.index++) {
            GAME_VAR(values)[ranking_work.index] = records[ranking_work.index].score + records[ranking_work.index].second_score;
        }
        break;
    case 3:
        ranking_record = records;
        points = GAME_GLOBAL(gRankingPoints);
        value = GAME_VAR(values);
        do {
            *value = 0;
            inner_index = 0;
            if (inner_index < records->count) {
                ranking_work.sum = value;
                entry = ranking_record;
                do {
                    subtotal = *GAME_LOAD(ranking_work.sum);
                    if (entry->entries[0] >= 0) {
                        subtotal += points[entry->entries[0]];
                    }
                    *GAME_LOAD(ranking_work.sum) = subtotal;
                    entry = (SbcRankingRecord *)((char *)entry + 2);
                    inner_index++;
                } while (inner_index < records->count);
            }
            value++;
            ranking_record++;
        } while ((int)value < (int)(GAME_VAR(values) + 8));
        break;
    }
    ranking_work.index = 0;
    removed = -1000;
    output = ranks;
    do {
        best = -999;
        selected = -1;
        for (inner_index = 0, scan = GAME_VAR(values); inner_index < 8; inner_index++, scan++) {
            candidate = *scan;
            if (best < candidate) {
                best = candidate;
                selected = inner_index;
            }
        }
        *output++ = selected;
        ranks[selected + 8] = ranking_work.index;
        GAME_VAR(values)[selected] = removed;
        ranking_work.index++;
    } while (ranking_work.index < 8);
}

// FUNCTION: SBC1.BIN:0x80082E00
unsigned char *Sbc1DrawRankingRow(GameULong *ordering_table, unsigned char *packet, int screen_x, int screen_y,
    int rank, short *scores, int row_index, int slide_offset)
{
    GAME_FRAME(0x80082E00, 5)
    SbcResultTextures textures;
    GAME_LOCAL(textures, 0)
    SpriteTexture suffix;
    GAME_LOCAL(suffix, 1)
    DisplayTextureSet3 badges;
    GAME_LOCAL(badges, 2)
    SbcResultLabels labels;
    GAME_LOCAL(labels, 3)
    SbcResultColors colors;
    GAME_LOCAL(colors, 4)
    SpriteTexture *texture;
    unsigned int offset;
    unsigned char *missing;

    GAME_VAR(textures) = GAME_GLOBAL(gSbc1RankingRowTextures);
    GAME_VAR(suffix) = GAME_GLOBAL(gSbc1RankingRowSuffix);
    GAME_VAR(badges) = GAME_GLOBAL(gSbc1RankingBadges);
    GAME_VAR(labels) = GAME_GLOBAL(gSbc1RankingLabels);
    GAME_VAR(colors) = GAME_GLOBAL(gSbc1RankingColors);
    packet = DrawNumber(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingValueRect), 0x733e,
        screen_x + 28, screen_y, rank + 1, &GAME_VAR(colors).entries[1]);
    texture = &GAME_VAR(textures).entries[row_index];
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x - sbc_result_center_offset(texture->w, 72), screen_y, texture, 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
    missing = GAME_GLOBAL(gSbc1MissingRankText);
    if ((short)(scores[0] % 4) == 3)
        offset = GAME_GLOBAL(gSbc1RankingTextRect).w / 2;
    else
        offset = 0;
    packet = DrawString(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingTextRect), 0x733e,
        offset + sbc_result_label_position(screen_x), screen_y, GAME_LOAD(GAME_VAR(labels).entries[(short)(scores[0] % 4)]), &GAME_GLOBAL(gSbc1RankingTextColor), 0);
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x + 100, screen_y, &GAME_VAR(badges).entries[scores[0] / 4], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(badges).entries[scores[0] / 4].tpage);
    if (slide_offset == 0) {
        if (scores[1] >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingValueRect), 0x733e, screen_x + 153, screen_y, scores[1], 4, 0);
        else
            packet = DrawString(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingTextRect), 0x733e, screen_x + 161, screen_y, missing, &GAME_GLOBAL(gSbc1RankingTextColor), 0);
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 185, screen_y, &GAME_VAR(suffix), &GAME_VAR(colors).entries[0], 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(suffix).tpage);
        if (scores[2] >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingValueRect), 0x733e, screen_x + 204, screen_y, scores[2], 4, 0);
        else
            packet = DrawString(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingTextRect), 0x733e, screen_x + 212, screen_y, missing, &GAME_GLOBAL(gSbc1RankingTextColor), 0);
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 236, screen_y, &GAME_VAR(suffix), &GAME_VAR(colors).entries[0], 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(suffix).tpage);
    }
    if (scores[1] >= 0 && scores[2] >= 0)
        packet = DrawRightAlignedNumber(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingValueRect), 0x733e,
            screen_x - sbc_result_shift_offset(slide_offset, 255), screen_y, scores[1] + scores[2], 4, 0);
    else
        packet = DrawString(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingTextRect), 0x733e,
            screen_x - sbc_result_shift_offset(slide_offset, 263), screen_y, missing, &GAME_GLOBAL(gSbc1RankingTextColor), 0);
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
        ordering_table, (SPRT *)packet, screen_x - sbc_result_shift_offset(slide_offset, 287), screen_y, &GAME_VAR(suffix), &GAME_VAR(colors).entries[0], 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(suffix).tpage);
    if (slide_offset > 0)
        packet = Sbc1DrawRankingValue(ordering_table, packet, screen_x - sbc_result_shift_offset(slide_offset, 336), screen_y, scores[71]);
    return packet;
}

// FUNCTION: SBC1.BIN:0x80083498
unsigned char *Sbc1DrawRankingValue(GameULong *ordering_table, unsigned char *packet, int screen_x, int screen_y, int ranking_value)
{
    GAME_FRAME(0x80083498, 2)
    SpriteTexture suffix;
    GAME_LOCAL(suffix, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    int tenths;
    unsigned char *result;

    GAME_VAR(suffix) = GAME_GLOBAL(gSbc1RankingValueSuffix);
    GAME_VAR(color) = GAME_GLOBAL(gSbc1RankingValueColor);
    if (ranking_value >= 0) {
        tenths = ranking_value / 10;
        screen_x += GAME_GLOBAL(gSbc1RankingTextRect).w * 4;
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x, screen_y, &GAME_VAR(suffix), &GAME_VAR(color), 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(suffix).tpage);
        screen_x -= GAME_GLOBAL(gSbc1RankingTextRect).w;
        packet = DrawNumber(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingValueRect), 0x733e, screen_x, screen_y, tenths % 10, 0);
        screen_x -= GAME_GLOBAL(gSbc1RankingTextRect).w;
        packet = DrawString(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingTextRect), 0x733e, screen_x, screen_y, GAME_GLOBAL(gSbc1DecimalPoint), &GAME_GLOBAL(gSbc1RankingTextColor), 0);
        screen_x -= GAME_GLOBAL(gSbc1RankingTextRect).w * 2;
        result = DrawRightAlignedNumber(ordering_table, packet, &GAME_GLOBAL(gSbc1RankingValueRect), 0x733e, screen_x, screen_y, tenths / 10, 2, 0);
    } else {
        result = packet;
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x8008368C
void Sbc1SphericalToVector(int radius, SVECTOR *rotation, SVECTOR *result_vector)
{
    GAME_FRAME(0x8008368C, 0)
    int horizontal = radius * PSYQ(rcos)(rotation->vx) >> 12;

    result_vector->vx = horizontal * PSYQ(rsin)(rotation->vy) >> 12;
    result_vector->vy = radius * PSYQ(rsin)(rotation->vx) >> 12;
    result_vector->vz = horizontal * PSYQ(rcos)(rotation->vy) >> 12;
}

// FUNCTION: SBC1.BIN:0x80083734
GameLong Sbc1VectorToAngles(GameLong x, GameLong y, GameLong z, short *angles)
{
    GAME_FRAME(0x80083734, 0)
    GameLong horizontal = PSYQ(SquareRoot0)(x * x + z * z);

    angles[0] = (PSYQ(ratan2)(y, horizontal) << 20) >> 20;
    angles[1] = (PSYQ(ratan2)(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: SBC1.BIN:0x80083B5C
void Sbc1DrawModelPrimitives(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    GAME_FRAME(0x80083B5C, 6)
    EVECTOR * GAME_PTR clipped[20];
    GAME_LOCAL(clipped, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    GameLong depth_cue;
    GAME_LOCAL(depth_cue, 2)
    GameLong flag;
    GAME_LOCAL(flag, 3)
    GameLong depth;
    GAME_LOCAL(depth, 4)
    GameLong area;
    GAME_LOCAL(area, 5)
    GameLong gte_scratch;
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
    GameLong count;
    int i;
    short out0, out1, out2;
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
        semitrans = mode & 2;
        mode &= 0xfd;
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
                volatile GameLong *destination = &GAME_VAR(flag);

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
            if (GAME_VAR(depth) < GAME_GLOBAL(gSbc1ClipNearLimit)) goto triangle_done;
            if (semitrans) {
                result = PSYQ(rand)() % 60;
                PSYQ(SetDrawMode)(&GAME_GLOBAL(gSbc1ModelDrawMode), 0, 0, PSYQ(GetTPage)(0, result == 0, 0, 0), 0);
            }

            if (GAME_VAR(flag) < 0) goto clip_triangle;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = Sbc1TestTriangleBounds(&screen[0], &screen[1], &screen[2]);
            }
            if (GAME_VAR(flag) < 0) goto clip_triangle;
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
            if (semitrans) poly->code |= 2;
            ((GsOT_TAG *)poly)->p = GAME_LOAD(ot->org)[GAME_VAR(depth)].p;
            GAME_LOAD(ot->org)[GAME_VAR(depth)].p = (u_long)poly;
            GAME_GLOBAL(gPacketCursor) += sizeof(POLY_F3);
            if (semitrans) Sbc1AppendDrawModeCopy(GAME_LOAD(ot->org) + GAME_VAR(depth), &GAME_GLOBAL(gSbc1ModelDrawMode));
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
                if (semitrans) poly->code |= 2;
                ((GsOT_TAG *)poly)->p = GAME_LOAD(ot->org)[GAME_VAR(depth)].p;
                GAME_LOAD(ot->org)[GAME_VAR(depth)].p = (u_long)poly;
                if (semitrans) Sbc1AppendDrawModeCopy(GAME_LOAD(ot->org) + GAME_VAR(depth), &GAME_GLOBAL(gSbc1ModelDrawMode));
            }
        triangle_done:
            remaining--;
            primitive += 4;
            break;
        }
        /* Strides are in words. Read the leading halfword through a scalar
         * view to keep the count reload after the packet cursor store. */
        case 0x24:
            GAME_GLOBAL(gPacketCursor) = Sbc1DrawFlatTexturedTriangles((BpTexturedTriangle *)primitive, vertices, normals,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            GAME_GLOBAL(gPacketCursor) = Sbc1DrawTexturedGouraudTriangles((BpGT3Primitive *)primitive, vertices, normals,
                                       GAME_LOAD(GAME_GLOBAL(gPacketCursor)), primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            GAME_GLOBAL(gPacketCursor) = (PACKET *)Sbc1DrawGouraudTriangles((BpG3Primitive *)primitive, vertices, normals,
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
            GAME_GLOBAL(gPacketCursor) = Sbc1DrawUnlitFlatTexturedTriangles((TMD_P_TNF3 *)primitive, vertices,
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
            GAME_GLOBAL(gPacketCursor) = Sbc1DrawUnlitTexturedTriangles((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: SBC1.BIN:0x80084630
short Sbc1GetClipCode(short x, short y)
{
    GAME_FRAME(0x80084630, 0)
    short clip_code = x < GAME_GLOBAL(gSbc1ClipLeft);

    if (GAME_GLOBAL(gSbc1ClipRight) < x) {
        clip_code |= 2;
    }
    if (y < GAME_GLOBAL(gSbc1ClipTop)) {
        clip_code |= 4;
    }
    if (GAME_GLOBAL(gSbc1ClipBottom) < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: SBC1.BIN:0x800846A8
int Sbc1TestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
{
    GAME_FRAME(0x800846A8, 0)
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
    GAME_FRAME(0x800879F4, 2)
    GameLong offset_x;
    GAME_LOCAL(offset_x, 0)
    GameLong offset_y;
    GAME_LOCAL(offset_y, 1)
    GameLong projection;

    GAME_GLOBAL(gSbc1ClipNearLimit) = near_limit;
    GAME_GLOBAL(gSbc1ClipDistance) = distance;
    PSYQ(ReadGeomOffset)(&GAME_VAR(offset_x), &GAME_VAR(offset_y));
    GAME_GLOBAL(gSbc1ClipLeft) = GAME_VAR(offset_x) - GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc1ClipRight) = GAME_VAR(offset_x) + GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc1ClipTop) = GAME_VAR(offset_y) - GAME_GLOBAL(gScreenHeight) / 2;
    GAME_GLOBAL(gSbc1ClipBottom) = GAME_VAR(offset_y) + GAME_GLOBAL(gScreenHeight) / 2;
    projection = PSYQ(ReadGeomScreen)();
    PSYQ(InitClip)(GAME_GLOBAL(gSbc1ClipWorkspace), GAME_GLOBAL(gScreenWidth), GAME_GLOBAL(gScreenHeight), projection, 0, 0x7FFF);
}

// FUNCTION: SBC1.BIN:0x80087ABC
void Sbc1SetNearLimit(int near_limit)
{
    GAME_FRAME(0x80087ABC, 0)
    GAME_GLOBAL(gSbc1ClipNearLimit) = near_limit;
}

// FUNCTION: SBC1.BIN:0x80087ACC
void Sbc1SetClipDistance(int distance)
{
    GAME_FRAME(0x80087ACC, 0)
    GAME_GLOBAL(gSbc1ClipDistance) = distance;
}

// FUNCTION: SBC1.BIN:0x80087ADC
GameLong Sbc1GetPlanarLength(short delta_x, short delta_z)
{
    GAME_FRAME(0x80087ADC, 0)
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

// FUNCTION: SBC1.BIN:0x80087B34
int Sbc1GetFixedPlanarLength(short delta_x, short delta_z)
{
    GAME_FRAME(0x80087B34, 0)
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

// FUNCTION: SBC1.BIN:0x80087B9C
void Sbc1InterpolateVector(VECTOR *start_vector, VECTOR *end_vector, int distance_start, int distance_end,
                   VECTOR *out)
{
    GAME_FRAME(0x80087B9C, 0)
    int total = distance_start + distance_end;

    out->vx = start_vector->vx + (end_vector->vx - start_vector->vx) * distance_start / total;
    out->vy = start_vector->vy + (end_vector->vy - start_vector->vy) * distance_start / total;
    out->vz = start_vector->vz + (end_vector->vz - start_vector->vz) * distance_start / total;
}

// FUNCTION: SBC1.BIN:0x80088230
void Sbc1AppendFontDrawMode(GsOT_TAG *ordering_tag, int font)
{
    GAME_FRAME(0x80088230, 0)
    *(DR_MODE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc1Fonts)[font].draw_mode;
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = ordering_tag->p;
    ordering_tag->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(DR_MODE);
}

// FUNCTION: SBC1.BIN:0x800882CC
int Sbc1AppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
                  int screen_x, int screen_y, int advance_x, int advance_y, int wrap)
{
    GAME_FRAME(0x800882CC, 0)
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

// FUNCTION: SBC1.BIN:0x8008843C
void Sbc1DrawTextAt(GsOT_TAG *ordering_tag, int font, char *text, int screen_x, int screen_y, int wrap)
{
    GAME_FRAME(0x8008843C, 0)
    SPRT *sprite = &GAME_GLOBAL(gSbc1Fonts)[font].sprite;
    int advance_x = GAME_GLOBAL(gSbc1Fonts)[font].advance_x;
    int advance_y = GAME_GLOBAL(gSbc1Fonts)[font].advance_y;
    DR_MODE *draw_mode = &GAME_GLOBAL(gSbc1Fonts)[font].draw_mode;

    Sbc1AppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  screen_x, screen_y, advance_x, advance_y, wrap);
    Sbc1AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x800887C8
void Sbc1SetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    GAME_FRAME(0x800887C8, 0)
    BpFont *base_font = GAME_GLOBAL(gSbc1Fonts);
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
    GAME_FRAME(0x800887F8, 0)
    BpFont *fonts = GAME_GLOBAL(gSbc1Fonts);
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
void Sbc1RotateLongVector(int *input, int *output)
{
    GAME_FRAME(0x8008884C, 0)
    if (GAME_GLOBAL(gSbc1CachedRotation).vx != GAME_GLOBAL(gSbc1Rotation).vx ||
        GAME_GLOBAL(gSbc1CachedRotation).vy != GAME_GLOBAL(gSbc1Rotation).vy ||
        GAME_GLOBAL(gSbc1CachedRotation).vz != GAME_GLOBAL(gSbc1Rotation).vz) {
        GAME_GLOBAL(gSbc1InverseRotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
        GAME_GLOBAL(gSbc1CachedRotation).vx = -GAME_GLOBAL(gSbc1Rotation).vx;
        GAME_GLOBAL(gSbc1CachedRotation).vy = -GAME_GLOBAL(gSbc1Rotation).vy;
        GAME_GLOBAL(gSbc1CachedRotation).vz = -GAME_GLOBAL(gSbc1Rotation).vz;
        PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc1CachedRotation), &GAME_GLOBAL(gSbc1InverseRotationMatrix));
        GAME_GLOBAL(gSbc1CachedRotation) = GAME_GLOBAL(gSbc1Rotation);
    }
    PSYQ(PushMatrix)();
    PSYQ(ApplyMatrixLV)(&GAME_GLOBAL(gSbc1InverseRotationMatrix), (VECTOR *)input, (VECTOR *)output);
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC1.BIN:0x800889BC
void Sbc1InverseRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    GAME_FRAME(0x800889BC, 0)
    if (GAME_GLOBAL(gSbc1CachedRotation).vx != GAME_GLOBAL(gSbc1Rotation).vx ||
        GAME_GLOBAL(gSbc1CachedRotation).vy != GAME_GLOBAL(gSbc1Rotation).vy ||
        GAME_GLOBAL(gSbc1CachedRotation).vz != GAME_GLOBAL(gSbc1Rotation).vz) {
        GAME_GLOBAL(gSbc1InverseRotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
        GAME_GLOBAL(gSbc1CachedRotation).vx = -GAME_GLOBAL(gSbc1Rotation).vx;
        GAME_GLOBAL(gSbc1CachedRotation).vy = -GAME_GLOBAL(gSbc1Rotation).vy;
        GAME_GLOBAL(gSbc1CachedRotation).vz = -GAME_GLOBAL(gSbc1Rotation).vz;
        PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc1CachedRotation), &GAME_GLOBAL(gSbc1InverseRotationMatrix));
        GAME_GLOBAL(gSbc1CachedRotation) = GAME_GLOBAL(gSbc1Rotation);
    }
    PSYQ(PushMatrix)();
    PSYQ(ApplyMatrixSV)(&GAME_GLOBAL(gSbc1InverseRotationMatrix), input_vector, output_vector);
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC1.BIN:0x80088B2C
void Sbc1RotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    GAME_FRAME(0x80088B2C, 0)
    if (GAME_GLOBAL(gSbc1CachedRotation).vx != GAME_GLOBAL(gSbc1Rotation).vx ||
        GAME_GLOBAL(gSbc1CachedRotation).vy != GAME_GLOBAL(gSbc1Rotation).vy ||
        GAME_GLOBAL(gSbc1CachedRotation).vz != GAME_GLOBAL(gSbc1Rotation).vz) {
        GAME_GLOBAL(gSbc1CachedRotation) = GAME_GLOBAL(gSbc1Rotation);
        GAME_GLOBAL(gSbc1RotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
        PSYQ(RotMatrix)(&GAME_GLOBAL(gSbc1Rotation), &GAME_GLOBAL(gSbc1RotationMatrix));
    }
    PSYQ(PushMatrix)();
    PSYQ(ApplyMatrixSV)(&GAME_GLOBAL(gSbc1RotationMatrix), input_vector, output_vector);
    PSYQ(PopMatrix)();
}

// FUNCTION: SBC1.BIN:0x80088C54
void Sbc1SetRotationAngles(SVECTOR *rotation)
{
    GAME_FRAME(0x80088C54, 0)
    GAME_GLOBAL(gSbc1Rotation).vx = 0;
    GAME_GLOBAL(gSbc1Rotation).vy = 0;
    GAME_GLOBAL(gSbc1Rotation).vz = 0;
    GAME_GLOBAL(gSbc1CachedRotation) = GAME_GLOBAL(gSbc1Rotation);
    GAME_GLOBAL(gSbc1RotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
    GAME_GLOBAL(gSbc1InverseRotationMatrix) = GAME_GLOBAL(gIdentityMatrix);
    GAME_GLOBAL(gSbc1Rotation) = *rotation;
    GAME_GLOBAL(gSbc1Rotation).vx = (GAME_GLOBAL(gSbc1Rotation).vx << 20) >> 20;
    GAME_GLOBAL(gSbc1Rotation).vy = (GAME_GLOBAL(gSbc1Rotation).vy << 20) >> 20;
    GAME_GLOBAL(gSbc1Rotation).vz = (GAME_GLOBAL(gSbc1Rotation).vz << 20) >> 20;
}

// FUNCTION: SBC1.BIN:0x800892A0
void Sbc1AppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    GAME_FRAME(0x800892A0, 0)
    *(SPRT *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = *sprite;
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = ordering_tag->p;
    ordering_tag->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(SPRT);
}

// FUNCTION: SBC1.BIN:0x80089324
void Sbc1AppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    GAME_FRAME(0x80089324, 0)
    *(DR_MODE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = *draw_mode;
    ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = ordering_tag->p;
    ordering_tag->p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    GAME_GLOBAL(gPacketCursor) += sizeof(DR_MODE);
}

// FUNCTION: SBC1.BIN:0x80089554
void Sbc1InitializeAnimationObjects(BpAnimationState *animation_state, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, GameULong *pmd)
{
    GAME_FRAME(0x80089554, 0)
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
            Sbc1PrepareObjectGroups(&objects[object_index]);
        }
    }
}

// FUNCTION: SBC1.BIN:0x80089620
void Sbc1SetSceneLights(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third)
{
    GAME_FRAME(0x80089620, 0)
    if (first != 0) {
        GAME_GLOBAL(gSbc1AnimationLights)[0] = *first;
    }
    if (second != 0) {
        GAME_GLOBAL(gSbc1AnimationLights)[1] = *second;
    }
    if (third != 0) {
        GAME_GLOBAL(gSbc1AnimationLights)[2] = *third;
    }
}

// FUNCTION: SBC1.BIN:0x800896C8
BpAnimationFrame *Sbc1ApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x800896C8, 0)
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
                    const int *coordinate_indices, GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x8008976C, 3)
    GsDOBJ3 dummy_object;
    GAME_LOCAL(dummy_object, 0)
    MATRIX dummy_matrix;
    GAME_LOCAL(dummy_matrix, 1)
    GsCOORD2PARAM dummy_parameters;
    GAME_LOCAL(dummy_parameters, 2)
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
        model_object = &GAME_VAR(dummy_object);
        matrix = &GAME_VAR(dummy_matrix);
        parameters = &GAME_VAR(dummy_parameters);
    } else {
        GsCOORDINATE2 *coordinate = GAME_LOAD(found->coord2);
        parameters = GAME_LOAD(coordinate->param);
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
            unsigned int parent_id = cursor[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                GAME_LOAD(model_object->coord2)->super = 0;
            } else {
                GAME_LOAD(model_object->coord2)->super = GAME_LOAD(Sbc1FindActiveObject(animation_state, parent_id)->coord2);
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
                GAME_GLOBAL(gSbc1AnimationLights)[id].vx += cursor[0];
                GAME_GLOBAL(gSbc1AnimationLights)[id].vy += cursor[1];
                GAME_GLOBAL(gSbc1AnimationLights)[id].vz += cursor[2];
            } else {
                GAME_GLOBAL(gSbc1AnimationLights)[id].vx = cursor[0];
                GAME_GLOBAL(gSbc1AnimationLights)[id].vy = cursor[1];
                GAME_GLOBAL(gSbc1AnimationLights)[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                GAME_GLOBAL(gSbc1AnimationLights)[id].r += ((unsigned char *)cursor)[0];
                GAME_GLOBAL(gSbc1AnimationLights)[id].g += ((unsigned char *)cursor)[1];
                GAME_GLOBAL(gSbc1AnimationLights)[id].b += ((unsigned char *)cursor)[2];
            } else {
                GAME_GLOBAL(gSbc1AnimationLights)[id].r = ((unsigned char *)cursor)[0];
                GAME_GLOBAL(gSbc1AnimationLights)[id].g = ((unsigned char *)cursor)[1];
                GAME_GLOBAL(gSbc1AnimationLights)[id].b = ((unsigned char *)cursor)[2];
            }
        }
        PSYQ(GsSetFlatLight)(id, &GAME_GLOBAL(gSbc1AnimationLights)[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: SBC1.BIN:0x80089D54
GsDOBJ3 *Sbc1FindActiveObject(BpAnimationState *animation_state, GameULong object_id)
{
    GAME_FRAME(0x80089D54, 0)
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

// FUNCTION: SBC1.BIN:0x80089DAC
GsDOBJ3 *Sbc1LinkAnimationObject(BpAnimationState *animation_state, GameULong object_id, const GameULong *ids)
{
    GAME_FRAME(0x80089DAC, 0)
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

// FUNCTION: SBC1.BIN:0x80089E5C
GsDOBJ3 *Sbc1ActivateAnimationObject(BpAnimationState *animation_state, GameULong object_id)
{
    GAME_FRAME(0x80089E5C, 0)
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

// FUNCTION: SBC1.BIN:0x80089F28
GsDOBJ3 *Sbc1RemoveAnimationObject(BpAnimationState *animation_state, GameULong object_id)
{
    GAME_FRAME(0x80089F28, 0)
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

// FUNCTION: SBC1.BIN:0x80089FC4
void Sbc1SwapAnimationObjects(BpAnimationState *animation_state, const int *indices,
                   GameULong source_id, int target_index)
{
    GAME_FRAME(0x80089FC4, 0)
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

// FUNCTION: SBC1.BIN:0x8008A0F0
int Sbc1RelocatePointerTable(unsigned int *entry)
{
    GAME_FRAME(0x8008A0F0, 0)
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
                                GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x8008A144, 0)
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
                    const int *coordinate_indices, GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x8008A1E8, 3)
    GsDOBJ3 dummy_object;
    GAME_LOCAL(dummy_object, 0)
    MATRIX dummy_matrix;
    GAME_LOCAL(dummy_matrix, 1)
    GsCOORD2PARAM dummy_parameters;
    GAME_LOCAL(dummy_parameters, 2)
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
        model_object = &GAME_VAR(dummy_object);
        matrix = &GAME_VAR(dummy_matrix);
        parameters = &GAME_VAR(dummy_parameters);
    } else {
        GsCOORDINATE2 *coordinate = GAME_LOAD(found->coord2);
        parameters = GAME_LOAD(coordinate->param);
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
            unsigned int parent_id = cursor[0];
            if (parent_id == 0 || parent_id == 0xffff) {
                GAME_LOAD(model_object->coord2)->super = 0;
            } else {
                GAME_LOAD(model_object->coord2)->super = GAME_LOAD(Sbc1FindActiveObject(animation_state, parent_id)->coord2);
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
    GAME_FRAME(0x800688EC, 0)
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
    GAME_FRAME(0x80068964, 0)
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
    GAME_FRAME(0x8006B83C, 0)
    Sbc1DrawGaugeQuads(&GAME_LOAD(ordering_table->org)[3], gauge_value, gauge_mode, x_offset - 0x84, y_offset + 0x50);
    Sbc1DrawGaugeIcons(ordering_table, x_offset, y_offset);
}

// FUNCTION: SBC1.BIN:0x8006B8A0
int Sbc1TestPlayerVisibility(int unused_argument, BpPlayerReset *player_reset, int depth_shift, int limit)
{
    GAME_FRAME(0x8006B8A0, 4)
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
    GAME_VAR(screen).vy = -player_reset->word_48f8;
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

// FUNCTION: SBC1.BIN:0x8006B9A4
void Sbc1DrawAngleIndicator(GsOT *ordering_table, int *animation_counter, int frozen, int duration, int angle)
{
    GAME_FRAME(0x8006B9A4, 0)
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
    GAME_FRAME(0x8006BDA0, 0)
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
    GAME_FRAME(0x8006BE30, 1)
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
        PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gSbc1CounterFormat), counter_value);
        Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 96, 96, 0);
        Sbc1DrawTextAt(&GAME_LOAD(ordering_table->org)[3], GAME_GLOBAL(gSbc1HudFont), GAME_VAR(text), screen_x, screen_y, 0);
        Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 128, 128, 128);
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
    GAME_FRAME(0x80076B80, 0)
    POLY_GT4 *polygon = (POLY_GT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
    int texture_delta_u = GAME_GLOBAL(gSbc1GaugeQuad).u1 - GAME_GLOBAL(gSbc1GaugeQuad).u0;
    int texture_delta_v = GAME_GLOBAL(gSbc1GaugeQuad).v2 - GAME_GLOBAL(gSbc1GaugeQuad).sdk_unnamed_2;
    unsigned char texture_u = GAME_GLOBAL(gSbc1GaugeQuad).u0;
    unsigned char texture_v = GAME_GLOBAL(gSbc1GaugeQuad).sdk_unnamed_2;
    int width = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[3].vx;
    int height = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    GameULong ot_word;

    *polygon = GAME_GLOBAL(gSbc1GaugeQuad);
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

// FUNCTION: SBC1.BIN:0x80077B98
void Sbc1DrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    GAME_FRAME(0x80077B98, 0)
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = GAME_LOAD(ordering_table->org) + 3;
    int first_width = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[7].vx;
    int first_height = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[7].vy;
    SPRT *first_sprite = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites)) + 7;
    int second_width = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[8].vx;
    SPRT *second_sprite = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSprites)) + 8;
    int second_height = GAME_LOAD(GAME_GLOBAL(gSbc1DigitSizes))[8].vy;

    SbcDrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    SbcDrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    Sbc1AppendDrawModeCopy(ordering_tag, GAME_LOAD(GAME_GLOBAL(gSbc1DigitDrawModes)) + 8);
}

// FUNCTION: SBC1.BIN:0x80077F54
void Sbc1HudNoOp(void)
{
    GAME_FRAME(0x80077F54, 0)
    return;
}

// FUNCTION: SBC1.BIN:0x80077F5C
void Sbc1DrawQuadText(GsOT *ordering_table, char *text, int column, int row, int wrap)
{
    GAME_FRAME(0x80077F5C, 0)
    GsOT_TAG *ordering_tag = &GAME_LOAD(ordering_table->org)[3];
    SPRT *sprite = &GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].sprite;
    int advance_x = GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].advance_x;
    int advance_y = GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].advance_y;
    DR_MODE *draw_mode = &GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1HudFont)].draw_mode;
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
    Sbc1AppendQuadGlyphs(ordering_tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    Sbc1AppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x800780B4
int Sbc1AppendQuadGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
                  int screen_x, int screen_y, int advance_x, int advance_y, int wrap)
{
    GAME_FRAME(0x800780B4, 0)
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

// FUNCTION: SBC1.BIN:0x80078234
void Sbc1AppendSpriteAsQuad(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    GAME_FRAME(0x80078234, 0)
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

// FUNCTION: SBC1.BIN:0x8007ABF8
PACKET *Sbc1AppendRating(GsOT_TAG *ordering_tag, PACKET *packet, int score_value, int *animation_counter, int paused)
{
    GAME_FRAME(0x8007ABF8, 2)
    SbcScoreTextures textures = GAME_GLOBAL(gSbc1RatingTextures);
    GAME_COPY(textures, 0)
    SbcScoreTimings timings = GAME_GLOBAL(gSbc1RatingTimings);
    GAME_COPY(timings, 1)
    int frame = *animation_counter;
    int offset;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        GAME_GLOBAL(gSbc1RatingScore) = score_value;
        if (score_value < 0) {
            GAME_GLOBAL(gSbc1RatingPhase) = 6;
        } else if (score_value == 0) {
            GAME_GLOBAL(gSbc1RatingPhase) = 0;
        } else if (score_value < 600) {
            GAME_GLOBAL(gSbc1RatingPhase) = 1;
        } else if (score_value < 700) {
            GAME_GLOBAL(gSbc1RatingPhase) = 2;
        } else if (score_value < 800) {
            GAME_GLOBAL(gSbc1RatingPhase) = 3;
        } else if (score_value < 900) {
            GAME_GLOBAL(gSbc1RatingPhase) = 4;
        } else {
            GAME_GLOBAL(gSbc1RatingPhase) = 5;
        }
    }

    if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter) {
        switch (GAME_GLOBAL(gSbc1RatingPhase)) {
        case 0:
            if (frame < 5) {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)],
                                       frame << 11, 0);
            } else {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)],
                                       4096 + ((8 - frame) << 13) / 3, 0);
            }
            break;
        case 1:
        case 2:
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - frame;
            packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, GAME_GLOBAL(gSbc1RatingScore), -104);
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - frame - 4;
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 24, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)],
                                   (frame << 12) / GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter, 0);
            break;
        case 3:
        case 4:
            packet = Sbc1AppendRatingPulse(ordering_tag, packet, GAME_GLOBAL(gSbc1RatingScore), frame);
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)],
                                   (frame << 12) / GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter,
                                   (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)Sbc1AppendBouncingRatingDigits((void *)ordering_tag, (void *)packet, GAME_GLOBAL(gSbc1RatingScore), frame);
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - frame - 2;
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 36, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)],
                                   4096 + (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - frame) * 368, 0);
            break;
        case 6:
            offset = GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - frame;
            packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, -GAME_GLOBAL(gSbc1RatingScore), -104);
            offset = frame * frame - (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - 1) *
                                     (GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter - 1);
            packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
            break;
        }
    } else {
        frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].enter;
        switch (GAME_GLOBAL(gSbc1RatingPhase)) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].hold) {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
                packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, 0, -32, GAME_GLOBAL(gSbc1RatingScore), -104);
            } else {
                frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].hold;
                if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].exit) {
                    offset = frame * frame;
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, offset, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
                    packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, -offset, -32, GAME_GLOBAL(gSbc1RatingScore), -104);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 0:
            if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].hold) {
                packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
            } else {
                frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].hold;
                if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].exit) {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, frame * frame, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 6:
            if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].hold) {
                if (frame < 8) {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
                } else {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
                }
                packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, 0, -32, -GAME_GLOBAL(gSbc1RatingScore), -104);
            } else {
                frame -= GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].hold;
                if (frame < GAME_VAR(timings).entries[GAME_GLOBAL(gSbc1RatingPhase)].exit) {
                    packet = Sbc1AppendClippedRatingDigits(ordering_tag, packet, -frame * frame, -32, -GAME_GLOBAL(gSbc1RatingScore), -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40, &GAME_VAR(textures).entries[GAME_GLOBAL(gSbc1RatingPhase)], 4096, 0);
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
    GAME_FRAME(0x8007B55C, 0)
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

// FUNCTION: SBC1.BIN:0x8007B934
PACKET *Sbc1AppendClippedRatingDigits(GsOT_TAG *ordering_tag, PACKET *packet,
                     int screen_x, int screen_y, int number, int left)
{
    GAME_FRAME(0x8007B934, 0)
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

// FUNCTION: SBC1.BIN:0x8007BB88
PACKET *Sbc1AppendRatingPulse(GsOT_TAG *ordering_tag, PACKET *packet, int number, int frame)
{
    GAME_FRAME(0x8007BB88, 0)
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

// FUNCTION: SBC1.BIN:0x8007C354
PACKET *Sbc1AppendAnimatedMessage(GsOT_TAG *ordering_tag, PACKET *packet, int message_id, int *animation_counter, int paused)
{
    GAME_FRAME(0x8007C354, 3)
    BpMessageTextures textures = GAME_GLOBAL(gSbc1MessageTextures);
    GAME_COPY(textures, 0)
    DisplayTextureSet3 variants = GAME_GLOBAL(gSbc1MessageVariants);
    GAME_COPY(variants, 1)
    BpBounceTiming timing = GAME_GLOBAL(gSbc1MessageBounceTiming);
    GAME_COPY(timing, 2)
    int frame = *animation_counter;
    int group;
    int mode;
    int alternate;
    int work;
    int height;

    if (frame < 0) return packet;
    if (frame == 0) {
        GAME_GLOBAL(gSbc1MessageBounceIndex) = 3;
        GAME_GLOBAL(gSbc1MessageBounceTimer) = GAME_VAR(timing).frames[3];
    }
    mode = message_id % 4;
    group = message_id / 4;
    alternate = group == 1;
    if (frame == 0 && group == 2) {
        frame = 36;
        *animation_counter = frame;
    }
    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                6, (5 - frame) * 223 / 5 - 63, -47, &GAME_VAR(textures).entries[alternate]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                GAME_GLOBAL(gSbc1BannerSpacing)[frame], -63, -47, &GAME_VAR(textures).entries[alternate]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                0, -63, -47, &GAME_VAR(textures).entries[alternate]);
    } else {
        frame -= 20;
        switch (mode) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -47, &GAME_VAR(textures).entries[alternate]);
            } else *animation_counter = -1;
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                            6, -frame * 223 / 5 - 63, -47, &GAME_VAR(textures).entries[alternate]);
                }
                work = 12 - frame;
                height = -work * work * 3 / 4;
                if (message_id != 13) {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, height - 5,
                            &GAME_VAR(textures).entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = Sbc1AppendScaledRotatedQuad(ordering_tag, packet, 0, height - 5,
                            &GAME_VAR(variants).entries[GAME_GLOBAL(gSbc1MessageVariant)], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (message_id != 13) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                            0, -63, -44, &GAME_VAR(textures).entries[2]);
                } else {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                            0, -GAME_VAR(variants).entries[GAME_GLOBAL(gSbc1MessageVariant)].w / 2, -44,
                            &GAME_VAR(variants).entries[GAME_GLOBAL(gSbc1MessageVariant)]);
                }
            } else *animation_counter = -1;
            break;
        case 2:
            if (frame < 11) {
                work = frame * frame - 100;
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, frame * frame - 144, &GAME_VAR(textures).entries[3]);
                if (group != 2) {
                    packet = Sbc1AppendStretchedQuad(ordering_tag, packet, -32,
                            &GAME_VAR(textures).entries[alternate], work < -31 ? -31 : work);
                }
            } else if ((frame -= 11) < 34) {
                work = (frame - GAME_GLOBAL(gSbc1MessageBounceTimer) + 1) * (frame - GAME_GLOBAL(gSbc1MessageBounceTimer) + 1) -
                       GAME_VAR(timing).frames[GAME_GLOBAL(gSbc1MessageBounceIndex)] * GAME_VAR(timing).frames[GAME_GLOBAL(gSbc1MessageBounceIndex)];
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, work - 44, &GAME_VAR(textures).entries[3]);
                if (group < 2) {
                    packet = Sbc1AppendStretchedQuad(ordering_tag, packet, -32,
                            &GAME_VAR(textures).entries[alternate], work < -31 ? -31 : work);
                }
                if (work >= 0) {
                    GAME_GLOBAL(gSbc1MessageBounceIndex)--;
                    GAME_GLOBAL(gSbc1MessageBounceTimer) = GAME_VAR(timing).frames[GAME_GLOBAL(gSbc1MessageBounceIndex)] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, -44, &GAME_VAR(textures).entries[3]);
            } else *animation_counter = -1;
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                        6, (5 - frame) * 223 / 5 - 63, -44, &GAME_VAR(textures).entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                            6, -frame * 223 / 5 - 63, -47, &GAME_VAR(textures).entries[alternate]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                        GAME_GLOBAL(gSbc1BannerSpacing)[frame], -63, -44, &GAME_VAR(textures).entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                            6, -(frame + 5) * 223 / 5 - 63, -47, &GAME_VAR(textures).entries[alternate]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)AppendShearedSprite((GameULong *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, -44, &GAME_VAR(textures).entries[4]);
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
    GAME_FRAME(0x8007CC94, 0)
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
    ordering_tag->p = (GameULong)polygon;
    return (PACKET *)(polygon + 1);
}

// FUNCTION: SBC1.BIN:0x8007DD0C
void Sbc1StartSampleFade(int sample, int fade_in_duration, short volume)
{
    GAME_FRAME(0x8007DD0C, 0)
    GAME_GLOBAL(gSbc1FadeInDuration) = fade_in_duration;
    GAME_GLOBAL(gSbc1FadeOutDuration) = -1;
    GAME_GLOBAL(gSbc1FadeTargetVolume) = volume;
    GAME_GLOBAL(gSbc1FadeElapsed) = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: SBC1.BIN:0x8007DD60
int Sbc1UpdateSampleFade(int fade_out_duration, int single_step)
{
    GAME_FRAME(0x8007DD60, 0)
    int volume;

    if (fade_out_duration > 0) {
        GAME_GLOBAL(gSbc1FadeOutDuration) = fade_out_duration;
        GAME_GLOBAL(gSbc1FadeInDuration) = -1;
        GAME_GLOBAL(gSbc1FadeElapsed) = 0;
    }

    if ((GAME_GLOBAL(gSbc1FadeInDuration) > 0 && GAME_GLOBAL(gSbc1FadeElapsed) < GAME_GLOBAL(gSbc1FadeInDuration)) ||
        (GAME_GLOBAL(gSbc1FadeOutDuration) > 0 && GAME_GLOBAL(gSbc1FadeElapsed) < GAME_GLOBAL(gSbc1FadeOutDuration))) {
        GAME_GLOBAL(gSbc1FadeElapsed)++;
    } else {
        GAME_GLOBAL(gSbc1FadeElapsed) = 0;
    }

    if (GAME_GLOBAL(gSbc1FadeInDuration) > 0) {
        if (GAME_GLOBAL(gSbc1FadeElapsed) < GAME_GLOBAL(gSbc1FadeInDuration)) {
            if (!single_step) {
                GAME_GLOBAL(gSbc1FadeElapsed)++;
            }
            volume = GAME_GLOBAL(gSbc1FadeTargetVolume) * GAME_GLOBAL(gSbc1FadeElapsed) / GAME_GLOBAL(gSbc1FadeInDuration);
        } else {
            volume = GAME_GLOBAL(gSbc1FadeTargetVolume);
            GAME_GLOBAL(gSbc1FadeInDuration) = -1;
        }
    } else if (fade_out_duration > 0) {
        if (GAME_GLOBAL(gSbc1FadeElapsed) < GAME_GLOBAL(gSbc1FadeOutDuration)) {
            if (!single_step) {
                GAME_GLOBAL(gSbc1FadeElapsed)++;
            }
            volume = GAME_GLOBAL(gSbc1FadeTargetVolume) * (GAME_GLOBAL(gSbc1FadeOutDuration) - GAME_GLOBAL(gSbc1FadeElapsed)) / GAME_GLOBAL(gSbc1FadeOutDuration);
        } else {
            GAME_GLOBAL(gSbc1FadeOutDuration) = -1;
            volume = 0;
        }
    } else {
        volume = GAME_GLOBAL(gSbc1FadeTargetVolume);
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: SBC1.BIN:0x8007DF50
void Sbc1StopFadingSample(void)
{
    GAME_FRAME(0x8007DF50, 0)
    GAME_GLOBAL(gSbc1FadeInDuration) = -1;
    GAME_GLOBAL(gSbc1FadeOutDuration) = -1;
    GAME_GLOBAL(gSbc1FadeTargetVolume) = 0;
    GAME_GLOBAL(gSbc1FadeElapsed) = 0;
    PSYQ(SpuSetKey)(0, 0x100000);
}

// FUNCTION: SBC1.BIN:0x800837CC
void Sbc1EncodeKidBlocks(unsigned char *source, BpKidHeader *destination, unsigned int source_size,
                   unsigned int capacity, unsigned char block_size)
{
    GAME_FRAME(0x800837CC, 1)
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

// FUNCTION: SBC1.BIN:0x800839D0
unsigned int Sbc1RelocateRelativeTable(void *data)
{
    GAME_FRAME(0x800839D0, 0)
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

// FUNCTION: SBC1.BIN:0x80083A2C
int Sbc1DecodeKidBlocks(BpKidHeader *source_kid_header, unsigned char *output)
{
    GAME_FRAME(0x80083A2C, 1)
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

// FUNCTION: SBC1.BIN:0x80088098
int Sbc1FormatPaddedInteger(int number, char *buffer, int width, char pad)
{
    GAME_FRAME(0x80088098, 0)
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
    GAME_FRAME(0x8008861C, 0)
    int font_index;
    int offset;
    int unset;

    GAME_GLOBAL(gSbc1FontCount) = 0;
    font_index = 0;
    unset = -1;
    for (offset = 0; font_index < 8; font_index++) {
        *(short *)((unsigned char *)&((SbcFontInit *)GAME_GLOBAL(gSbc1Fonts))->width + offset) = 0;
        *(short *)((unsigned char *)&((SbcFontInit *)GAME_GLOBAL(gSbc1Fonts))->height + offset) = 0;
        *(int *)((unsigned char *)&((SbcFontInit *)GAME_GLOBAL(gSbc1Fonts))->texture_x + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)GAME_GLOBAL(gSbc1Fonts))->texture_y + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)GAME_GLOBAL(gSbc1Fonts))->clut_x + offset) = unset;
        *(int *)((unsigned char *)&((SbcFontInit *)GAME_GLOBAL(gSbc1Fonts))->clut_y + offset) = unset;
        offset += sizeof(SbcFontInit);
    }
}

// FUNCTION: SBC1.BIN:0x80088690
int Sbc1RegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int blend_mode)
{
    GAME_FRAME(0x80088690, 0)
    BpFont *font;
    int font_index;
    int y;

    if (GAME_GLOBAL(gSbc1FontCount) < 8) {
        font = &GAME_GLOBAL(gSbc1Fonts)[GAME_GLOBAL(gSbc1FontCount)];
        Sbc1LoadTimSprite(tim, &font->sprite, &font->draw_mode, blend_mode);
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
        font_index = GAME_GLOBAL(gSbc1FontCount)++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        (*(GameLong *)&font->texture_y) = y;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: SBC1.BIN:0x80088D98
void Sbc1ResetLightParameters(void)
{
    GAME_FRAME(0x80088D98, 0)
    GAME_GLOBAL(gSbc1UpMask) = 0x1000;
    GAME_GLOBAL(gSbc1DownMask) = 0x4000;
    GAME_GLOBAL(gSbc1LeftMask) = 0x8000;
    GAME_GLOBAL(gSbc1RightMask) = 0x2000;
    GAME_GLOBAL(gSbc1TriangleMask) = 0x10;
    GAME_GLOBAL(gSbc1CrossMask) = 0x40;
    GAME_GLOBAL(gSbc1SquareMask) = 0x80;
    GAME_GLOBAL(gSbc1CircleMask) = 0x20;
    GAME_GLOBAL(gSbc1Bit9Mask) = 0x200;
    GAME_GLOBAL(gSbc1Bit10Mask) = 0x400;
    GAME_GLOBAL(gSbc1SelectMask) = 0x100;
    GAME_GLOBAL(gSbc1R1Mask) = 8;
    GAME_GLOBAL(gSbc1R2Mask) = 2;
    GAME_GLOBAL(gSbc1L1Mask) = 4;
    GAME_GLOBAL(gSbc1L2Mask) = 1;
    GAME_GLOBAL(gSbc1StartMask) = 0x800;
}

// FUNCTION: SBC1.BIN:0x80089394
void Sbc1LoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *draw_mode, int blend_mode)
{
    GAME_FRAME(0x80089394, 1)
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

// FUNCTION: SBC1.BIN:0x8005AF40
void Sbc1InitializeRun(int selection, int enabled, int option, int fourth, int load_mode)
{
    GAME_FRAME(0x8005AF40, 0)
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

    GAME_GLOBAL(gSbc1RunState) = 0;
    selected_character = ((BpInputEntry *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00)->value;
    Sbc1UpdateRunAccumulator(0, 0);
    GAME_GLOBAL(gSbc1RunTimer) = -1;
    Sbc1SetRunMode(2);
    GAME_GLOBAL(gSbc1ScratchOffset) = 0;

    /* Each player has a pair of ordering tables. */
    i = 0;
    tag_offset = 0;
    first_ot = 0;
    second_ot = 1;
    do {
        Sbc1InitializeOrderingTable(&GAME_GLOBAL(gSbc1OrderingTables)[first_ot],
                      GAME_LOAD(*(GsOT_TAG * GAME_PTR *)((char *)&GAME_GLOBAL(gSbc1FirstOrderingTableTags) + tag_offset)), 11);
        first_ot += 2;
        i++;
        Sbc1InitializeOrderingTable(&GAME_GLOBAL(gSbc1OrderingTables)[second_ot],
                      GAME_LOAD(*(GsOT_TAG * GAME_PTR *)((char *)&GAME_GLOBAL(gSbc1SecondOrderingTableTags) + tag_offset)), 11);
        second_ot += 2;
        tag_offset += 2 * sizeof(GamePtr);
    } while (i < 1);
    Sbc1ConfigureViewports(0);

    i = 0;
    defaults = GAME_GLOBAL(gSbc1ModePairs);
    settings = (BpInputEntry *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00;
    do {
        view = (SbcResetView *)((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + i * sizeof(SbcResetRecord));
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
        input = (BpInputEntry *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00 + player;
        character = input->value;
        tuning = input->mode;
        rider_option = -1;
        if (i != 0) {
            character = ~character;
        }
        Sbc1ConfigureRider(&GAME_GLOBAL(gSbc1Riders)[i], i, character, tuning, rider_option,
                      (char *)&GAME_GLOBAL(gSbc1Riders)[i] + 0x80,
                      (char *)&GAME_GLOBAL(gSbc1Riders)[i] + 0x380,
                      (char *)&GAME_GLOBAL(gSbc1Riders)[i] + 0xD80);
        if (i == 0) {
            GAME_GLOBAL(gSbc1Riders)[i].unknown_5b = 0x80;
        }
        i++;
    } while (i < 1);

    i = 0;
    player_enabled = enabled;
    GAME_GLOBAL(gSbc1ActivePlayerData) = GAME_LOAD(GAME_GLOBAL(gSbc1PlayerCompanion));
    do {
        Sbc1InitializePlayerMotion(GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]), GAME_LOAD((&GAME_GLOBAL(gSbc1PlayerCompanion))[i]), player_enabled, 6, 0, load_mode);
        Sbc1InitializeRiderState(GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]), &GAME_GLOBAL(gSbc1Riders)[i], 0, 0);
        i++;
    } while (i < 1);

    GAME_GLOBAL(gSbc1CurrentRunMenu) = GAME_GLOBAL(gSbc1CourseRecords)[selection];
    i = 0;
    entry = GAME_LOAD(GAME_GLOBAL(gSbc1CurrentRunMenu));
    do {
        entry->active = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);
    GAME_GLOBAL(gSbc1RunStatus) = -1;

    GAME_GLOBAL(gSbc1AdditiveIntensity) = 0;
    ((unsigned char *)&GAME_GLOBAL(gSbc1AdditiveFadeTile).tag)[3] = 3;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).code = 0x60;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).r0 = 0;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).g0 = 0;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).b0 = 0;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).code |= 2;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).x0 = -GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).y0 = -GAME_GLOBAL(gScreenHeight) / 2;
    GAME_GLOBAL(gSbc1AdditiveFadeTile).w = GAME_GLOBAL(gScreenWidth);
    GAME_GLOBAL(gSbc1AdditiveFadeTile).h = GAME_GLOBAL(gScreenHeight);
    PSYQ(SetDrawMode)(&GAME_GLOBAL(gSbc1AdditiveDrawMode), 0, 0, PSYQ(GetTPage)(0, 1, 0, 0), 0);

    GAME_GLOBAL(gSbc1SubtractiveIntensity) = 0;
    ((unsigned char *)&GAME_GLOBAL(gSbc1SubtractiveFadeTile).tag)[3] = 3;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).code = 0x60;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).r0 = 0;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).g0 = 0;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).b0 = 0;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).code |= 2;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).x0 = -GAME_GLOBAL(gScreenWidth) / 2;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).y0 = -GAME_GLOBAL(gScreenHeight) / 2;
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).w = GAME_GLOBAL(gScreenWidth);
    GAME_GLOBAL(gSbc1SubtractiveFadeTile).h = GAME_GLOBAL(gScreenHeight);
    i = 5;
    PSYQ(SetDrawMode)(&GAME_GLOBAL(gSbc1SubtractiveDrawMode), 0, 0, PSYQ(GetTPage)(0, 2, 0, 0), 0);

    do {
        GAME_GLOBAL(gSbc1PauseOptions)[i] = 0;
        i--;
    } while (i >= 0);
    GAME_GLOBAL(gSbc1PauseOptions)[2] = GAME_GLOBAL(gSbc1ContinueText);
    GAME_GLOBAL(gSbc1PauseOptions)[5] = GAME_GLOBAL(gSbc1ExitText);
    GAME_GLOBAL(gSbc1ViewMode) = option;
    GAME_GLOBAL(gSbc1PlayerViewFlags) = fourth;

    i = 6;
    switch (selection) {
    case 2:
        GAME_GLOBAL(gSbc1SceneDepthLimit) = i;
        break;
    case 8:
        GAME_GLOBAL(gSbc1SceneDepthLimit) = 10;
        break;
    default:
        GAME_GLOBAL(gSbc1SceneDepthLimit) = 12;
        break;
    }

    i = 4;
    GAME_GLOBAL(gSbc1ScreenScale).vx = 0x1000;
    GAME_GLOBAL(gSbc1ScreenScale).vy = 0x1000;
    GAME_GLOBAL(gSbc1ScreenScale).vz = 0x1000;
    GAME_GLOBAL(gSbc1SceneScreenScale).vx = 0x1000 >> GAME_GLOBAL(gSbc1ObjectDepthShift);
    GAME_GLOBAL(gSbc1SceneScreenScale).vy = GAME_GLOBAL(gSbc1SceneScreenScale).vx;
    GAME_GLOBAL(gSbc1SceneScreenScale).vz = GAME_GLOBAL(gSbc1SceneScreenScale).vx;
    do {
        GAME_GLOBAL(gSbc1CheckpointTimes)[i] = 0;
        i--;
    } while (i >= 0);
}

// FUNCTION: SBC1.BIN:0x8005B480
int Sbc1AllocatePlayerResources(void)
{
    GAME_FRAME(0x8005B480, 1)
    CVECTOR color;
    GAME_LOCAL(color, 0)
    int i;
    void *allocation;
    CVECTOR *selected_color;
    int alternate;
    int byte_offset;
    int allocation_size;

    GAME_VAR(color) = GAME_GLOBAL(gSbc1TrailColor);
    i = 0;
    do {
        (&GAME_GLOBAL(gSbc1Players))[i] = AllocateFromHeapStart(sizeof(BpPlayer));
        allocation = AllocateFromHeapStart(0x1B8);
        (&GAME_GLOBAL(gSbc1PlayerCompanion))[i] = allocation;
        if (GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]) == 0) {
            goto fail;
        }
        if (allocation == 0) {
            return 0;
        }
        selected_color = 0;
        if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection == 6) {
            selected_color = &GAME_VAR(color);
        }
        GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i])->effects = Sbc1AllocateTrail(8, selected_color);
        Sbc1ResetTrail(GAME_LOAD(GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i])->effects));
        GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i])->buffer_1f4 = GAME_GLOBAL(gSbc1Riders)[0].unknown_0080 + i * sizeof(BpRider);
        GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i])->buffer_1f8 = GAME_GLOBAL(gSbc1Riders)[0].unknown_0080 + 0x300 + i * sizeof(BpRider);
        GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i])->buffer_1fc = GAME_GLOBAL(gSbc1Riders)[0].unknown_0080 + 0xD00 + i * sizeof(BpRider);
        alternate = i != 0;
        Sbc1SetupRiderAnimation((BpSetupState *)(GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i])->unknown_0000 + 0x1E4),
                      (int)((unsigned char *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]) + 0xC58), alternate, 0);
        i++;
    } while (i < 1);
    allocation_size = 0x20C0;
    i = 0;
    byte_offset = 0;
    do {
        GsOT_TAG *tags;

        tags = AllocateFromHeapStart(allocation_size);
        *(GsOT_TAG * GAME_PTR *)((unsigned char *)&GAME_GLOBAL(gSbc1FirstOrderingTableTags) + byte_offset) = tags;
        if (tags == 0) {
            return 0;
        }
        tags = AllocateFromHeapStart(allocation_size);
        *(GsOT_TAG * GAME_PTR *)((unsigned char *)&GAME_GLOBAL(gSbc1SecondOrderingTableTags) + byte_offset) = tags;
        i++;
        if (tags == 0) {
            goto fail;
        }
        byte_offset += 2 * sizeof(GamePtr);
    } while (i < 1);
    GAME_GLOBAL(gSbc1RunWorkspace) = AllocateFromHeapStart(20 * sizeof(*GAME_LOAD(GAME_GLOBAL(gSbc1RunWorkspace))));
    if (GAME_LOAD(GAME_GLOBAL(gSbc1RunWorkspace)) == 0) {
        goto fail;
    }
    GAME_GLOBAL(gSbc1CourseColorIndex) = GAME_GLOBAL(gGameState).selected_record;
    Sbc1CreateSkyRings(GAME_GLOBAL(gSbc1CourseColors)[GAME_GLOBAL(gSbc1CourseColorIndex)].sky.r,
                  GAME_GLOBAL(gSbc1CourseColors)[GAME_GLOBAL(gSbc1CourseColorIndex)].sky.g,
                  GAME_GLOBAL(gSbc1CourseColors)[GAME_GLOBAL(gSbc1CourseColorIndex)].sky.b,
                  GAME_GLOBAL(gSbc1RaceSkyAngles)[GAME_GLOBAL(gSbc1CourseColorIndex)].heading,
                  GAME_GLOBAL(gSbc1RaceSkyAngles)[GAME_GLOBAL(gSbc1CourseColorIndex)].pitch);
    return -1;
fail:
    return 0;
}

// FUNCTION: SBC1.BIN:0x8005BC78
int Sbc1RunGameplayLoop(int mode, int end_frame)
{
    GAME_FRAME(0x8005BC78, 1)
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
    SbcRacePlayer * GAME_PTR *players;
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
        GAME_COPY(expiry_frames, 0)

        fade_step = 5;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (SbcRacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players));
        volume = 0;
        finish_fade = 0;
        selection = *(short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection));
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        GAME_GLOBAL(gSbc1GameplayMode) = mode;
        PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
        Sbc1ConfigureNoiseVoices(4, 0);
        GAME_GLOBAL(gSbc1RunAccumulator) = primary->lap_times[0] + *GAME_LOAD(GAME_GLOBAL(gSbc1CourseValues));
        PlayCdAudioTrack(0xe, 2);
        Sbc1UpdateStageRankings(-1);
        Sbc1RunResultScreen(1, GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)), &GAME_GLOBAL(gSbc1RaceRankings).player_by_rank[0], selection);
        GAME_GLOBAL(gSbc1PacketBuffers)[0] = (PACKET *)AllocateFromHeapStart(120000);
        if (GAME_LOAD(GAME_GLOBAL(gSbc1PacketBuffers)[0]) != 0) {
            GAME_GLOBAL(gSbc1PacketBuffers)[1] = (PACKET *)AllocateFromHeapStart(120000);
        }
        ExchangeSerialByte(-1, 2);
        if (end_frame == 0) {
            GAME_GLOBAL(gSbc1GameplayMode) = 2;
        }
        if (GAME_GLOBAL(gSbc1GameplayMode) == 2) {
            state = 0;
            Sbc1RunPlayerSequence((BpPlayer *)primary, 0, 4);
            index = 0;
            do {
                player = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
                range = player->lap + 1;
                player->lap = range;
                player->lap_times[(short)range] = 0;
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time)
                    player->surfaces[frame_or_time].kind = 0;
                ++index;
            } while (index < 1);
        } else {
            state = 3;
            if (GAME_GLOBAL(gSbc1GameplayMode) != 8)
                Sbc1SetCameraState((BpPlayer *)primary, 5);
            Sbc1RunPlayerSequence((BpPlayer *)primary, 0, 3);
            index = 0;
            do {
                player = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time)
                    player->surfaces[frame_or_time].kind = 0;
                ++index;
            } while (index < 1);
            fade_step = 0xff / (phase - fade_start);
        }

        GAME_LOAD(GAME_GLOBAL(gSbc1ActivePlayerData))->unknown_02 = GAME_LOAD(GAME_GLOBAL(gSbc1ActivePlayerData))->state;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;

        /* Run frames until an exit request is posted. */
        while (!GAME_GLOBAL(gSbc1RunState)) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = PSYQ(GsGetActiveBuff)();
                PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gSbc1PacketBuffers)[buffer]));
                ot = &GAME_GLOBAL(gSbc1OrderingTables)[buffer];
                do {
                    (&GAME_GLOBAL(gSbc1ActiveOrderingTable))[input_work] = &ot[input_work * 2];
                    PSYQ(ClearOTagR)((u_long *)GAME_LOAD(ot[input_work * 2].org), 0x800);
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
            if (GAME_GLOBAL(gSbc1GameplayMode) < 9) {
                index = 0;
                if (GAME_GLOBAL(gSbc1GameplayMode) <= 5)
                    goto use_controller;

                do {
                    player = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
                    frame_or_time = player->frame;
                    ++index;
                    player->surfaces[0].kind = player->input_history[frame_or_time];
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = (SbcRacePlayer * GAME_PTR *)&GAME_GLOBAL(gSbc1Players);
                do {
                    player = GAME_LOAD(*players);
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

            draw_ot = GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable));
            shade = GAME_GLOBAL(gSbc1AdditiveIntensity);
            if (shade != 0) {
                GAME_GLOBAL(gSbc1AdditiveFadeTile).r0 = shade;
                GAME_GLOBAL(gSbc1AdditiveFadeTile).g0 = shade;
                GAME_GLOBAL(gSbc1AdditiveFadeTile).b0 = shade;
                *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc1AdditiveFadeTile);
                ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(draw_ot->org)[3].p;
                GAME_LOAD(draw_ot->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
                Sbc1AppendDrawModeCopy(&GAME_LOAD(draw_ot->org)[3], &GAME_GLOBAL(gSbc1AdditiveDrawMode));
            }
            draw_ot = GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable));
            shade = primary->shade;
            if (shade != 0) {
                GAME_GLOBAL(gSbc1AdditiveFadeTile).r0 = shade;
                GAME_GLOBAL(gSbc1AdditiveFadeTile).g0 = shade;
                GAME_GLOBAL(gSbc1AdditiveFadeTile).b0 = shade;
                *(TILE *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)) = GAME_GLOBAL(gSbc1AdditiveFadeTile);
                ((GsOT_TAG *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)))->p = GAME_LOAD(draw_ot->org)[3].p;
                GAME_LOAD(draw_ot->org)[3].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                GAME_GLOBAL(gPacketCursor) += sizeof(TILE);
                Sbc1AppendDrawModeCopy(&GAME_LOAD(draw_ot->org)[3], &GAME_GLOBAL(gSbc1AdditiveDrawMode));
            }
            if (GAME_GLOBAL(gSbc1GameplayMode) == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((GAME_LOAD(GAME_GLOBAL(gSbc1AudioSettings))->values[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        GAME_GLOBAL(gSbc1HudPolygonFrame) = -(unsigned int)(GAME_GLOBAL(gSbc1HudPolygonFrame) == 0);
                    }
                    if ((GAME_LOAD(GAME_GLOBAL(gSbc1AudioSettings))->values[0] != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        GAME_GLOBAL(gSbc1ViewMode) = -(unsigned short)(GAME_GLOBAL(gSbc1ViewMode) != -1);
                    }
                }
            } else {
                index = 0;
                if (GAME_GLOBAL(gSbc1AdditiveIntensity) == 0) {
                    if (GAME_GLOBAL(gSbc1GameplayMode) == 8) {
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
                    limit = GAME_GLOBAL(gSbc1AdditiveIntensity) + fade_step;
                    limit = limit > 0xff ? 0xff : limit;
                    GAME_GLOBAL(gSbc1AdditiveIntensity) = (unsigned char)limit;
                    if (limit == 0xff) {
                        GAME_GLOBAL(gSbc1RunState) = 3;
                    }
                }
            }
            if (((GAME_GLOBAL(gSbc1FirstControllerState) != 0) && (state == 0)) && (GAME_LOAD(GAME_GLOBAL(gSbc1ActivePlayerData))->state != 3)) {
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
                if ((can_pause != 0) && (GAME_LOAD(GAME_GLOBAL(gSbc1ActivePlayerData))->state != 3)) {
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
                    player = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
                    control = GAME_LOAD(player->view);
                    if (index != 0) {
                        frame_or_time = GAME_GLOBAL(gSbc1RunFrameOrTime);
                        GAME_GLOBAL(gSbc1RunFrameOrTime) = 0;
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
                        Sbc1UpdateRider((BpPlayer *)player, 0, 0);
                        if (player->impact != 0) {
                            Sbc1UpdateImpactCamera((OmtImpactPlayer *)player, 0x3c, (VECTOR *)&player->surfaces[0].x);
                        }
                    }
                    if (index != 0) {
                        GAME_GLOBAL(gSbc1RunFrameOrTime) = frame_or_time;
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
                Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 0x80, 0x80, 0x80);
                Sbc1DrawFontTextGrid(GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable))->org) + 3, GAME_GLOBAL(gSbc1HudFont), GAME_GLOBAL(gSbc1PauseText), -1, 0xd, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)GAME_GLOBAL(gSbc1PauseMenuX);
                    menu_result = Sbc1UpdateOptionMenu(GAME_LOAD(*(GsOT * GAME_PTR const *)&GAME_GLOBAL(gSbc1ActiveOrderingTable)), GAME_GLOBAL(gSbc1PauseOptions), 6,
                                                (short)scratch, GAME_GLOBAL(gSbc1PauseMenuY), buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)GAME_GLOBAL(gSbc1PauseMenuX);
                    menu_result = Sbc1UpdateOptionMenu(0, GAME_GLOBAL(gSbc1PauseOptions), 6, (short)scratch, GAME_GLOBAL(gSbc1PauseMenuY), buttons2,
                                                previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    GAME_GLOBAL(gSbc1RunState) = 1;
                    break;
                case 5:
                    GAME_GLOBAL(gSbc1RunState) = 3;
                    break;
                case 4:
                    GAME_GLOBAL(gSbc1RunState) = 2;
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

            Sbc1InitializePlayerHud(GAME_GLOBAL(gSbc1GameplayMode), 0);
            index = 0;
            Sbc1UpdatePlayerSound((BpPlayer *)primary, primary->distance);
            Sbc1InitializeCourseHeading();

            /* The nearby table omits the current player. */
            do {
                player = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
                frame_or_time = 0;
                do {
                    limit = 0x1e;
                    if (index != frame_or_time) {
                        SbcRacePlayer *other;
                        input_work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)input_work * 8));
                        other = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[frame_or_time]);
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

            switch (GAME_GLOBAL(gSbc1GameplayMode)) {
            case 2:
                limit = (((primary->speed * 0x24) / 10) * 0x11) / 0xb;
                if (limit < (primary->speed_limit >> 1)) {
                    if (state == resume_state && GAME_LOAD(primary->settings)[0x32] < 1) {
                        --idle_frames;
                    }
                } else {
                    idle_frames = 0x96;
                }
                if (idle_frames == 0) {
                    Sbc1QueueAvailableVoice(-1);
                    idle_frames = 0x96;
                }
                if (-1 < GAME_GLOBAL(gSbc1RunTimer)) {
                    GAME_GLOBAL(gSbc1RunAccumulator) = Sbc1AdjustPlayerTime(GAME_GLOBAL(gSbc1RunAccumulator), GAME_GLOBAL(gSbc1RunTimer) * 0x21);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = GAME_GLOBAL(gSbc1RunAccumulator);
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if ((frame_or_time / 1000 == 10) && (previous_remaining / 1000 != 10)) {
                                Sbc1QueueAvailableVoice(-1);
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
                                        /* The original posts 4 before overriding it with 5. */
                                        GAME_GLOBAL(gSbc1RunState) = 4;
                                    }
                                    GAME_GLOBAL(gSbc1RunState) = 5;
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
                    event = GAME_LOAD((SbcCourseRecord *)(index * sizeof(*event) + (unsigned int)GAME_LOAD(GAME_GLOBAL(gSbc1CurrentRunMenu))));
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
                scratch = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection;
                index = primary->surfaces[0].surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= GAME_GLOBAL(gSbc1MenuRanges)[scratch].first &&
                        index <= GAME_GLOBAL(gSbc1MenuRanges)[scratch].last) {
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
                    GAME_GLOBAL(gSbc1RunState) = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    GAME_GLOBAL(gSbc1RunState) = 3;
                }
                Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 0x40, 0x40, 0x80);
                Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 0x40, 0x40, 0x80);
                    Sbc1DrawFinalHudIcon(GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable)));
                    Sbc1DrawFontTextGrid(GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1ActiveOrderingTable))->org) + 3, GAME_GLOBAL(gSbc1HudFont), GAME_GLOBAL(gSbc1ResumePrompt), -1, 0xe, 0);
                    Sbc1SetFontStyle(GAME_GLOBAL(gSbc1HudFont), 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }

            Sbc1RenderGameplayFrame(state, resume_state, -1);
            if (!resume_state && primary->finish >= 0) {
                GAME_GLOBAL(gSbc1RunState) = 5;
            }
            if (!finish_fade && !resume_state && primary->score_pending == -1) {
                FadeCdAudio(0x20);
                finish_fade = -1;
            }
            if (GAME_LOAD(primary->settings)[0x33] == 0) {
                GAME_GLOBAL(gSbc1RunState) = 5;
            }
            if (GAME_GLOBAL(gSerialLinkState) == -1) {
                GAME_GLOBAL(gSbc1RunState) = 3;
                ResetCounters();
            }
        }

        if (GAME_GLOBAL(gSbc1GameplayMode) == 6) {
            GAME_GLOBAL(gSbc1RunState) = 8;
        }
        FadeCdAudio(4);
        PSYQ(SpuSetKey)(0, 0x1880ff);
        switch (GAME_GLOBAL(gSbc1RunState)) {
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
                buffer = PSYQ(GsGetActiveBuff)();
                PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gSbc1PacketBuffers)[buffer]));
                ot = &GAME_GLOBAL(gSbc1OrderingTables)[buffer];
                do {
                    (&GAME_GLOBAL(gSbc1ActiveOrderingTable))[previous_buttons] = &ot[previous_buttons * 2];
                    PSYQ(ClearOTagR)((u_long *)GAME_LOAD(ot[previous_buttons * 2].org), 0x800);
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
        if (GAME_GLOBAL(gSbc1GameplayMode) == 2) {
            Sbc1ResetRunScore(&GAME_LOAD(primary->scores)[primary->score_index]);
        }
        PSYQ(DrawSync)(0);
        FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1PacketBuffers)[0]));
        FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSbc1PacketBuffers)[1]));
        StopCdAudio();
        PSYQ(SpuSetKey)(0, 0x7f0000);
        if (GAME_GLOBAL(gSbc1RunState) == 5) {
            index = 0;
            do {
                SbcRacePlayer *finished = (SbcRacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[index]);
                index++;
                finished->result_frame = (short)finished->frame;
            } while (index < 1);
        }
        if (result != 0)
            result = Sbc1ProcessStageResults((BpPlayer *)primary);
        else
            Sbc1ClearPlayerRecords();
        StopCdAudio();
        ReleaseSoundFlag();
        PSYQ(SpuSetKey)(0, 0x7f80ff);
        return (int)result;
    }
}

// FUNCTION: SBC1.BIN:0x8005E92C
void Sbc1InitializeCourseHeading(void)
{
    GAME_FRAME(0x8005E92C, 1)
    int values[3][1];
    GAME_LOCAL(values, 0)
    int selection = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection;
    int i = 0;
    int j;
    int k;
    int entry;
    int rank;
    BpSceneModelView *origin;
    BpSceneModelView *target;

    do {
        GAME_VAR(values)[0][i] = ((BpSurfacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]))->start;
        GAME_VAR(values)[1][i] = i + 1;
        GAME_VAR(values)[2][i] = Sbc1ScaleCourseProgress(selection,
            ((BpSurfacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]))->start);
        i++;
    } while (i < 1);

    i = 0;
    do {
        j = 0;
        do {
            if (i != j) {
                if (GAME_VAR(values)[2][i] < GAME_VAR(values)[2][j]) {
                    if (GAME_VAR(values)[1][i] < GAME_VAR(values)[1][j]) {
                        rank = GAME_VAR(values)[1][i];
                        GAME_VAR(values)[1][i] = GAME_VAR(values)[1][j];
                        GAME_VAR(values)[1][j] = rank;
                    }
                } else {
                    entry = GAME_VAR(values)[0][i];
                    k = 0;
                    if (entry == GAME_VAR(values)[0][j]) {
                        origin = (BpSceneModelView *)GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries)) + entry;
                        do {
                            if (entry < origin->linked_entries[k]) {
                                entry = origin->linked_entries[k];
                            }
                            k++;
                        } while (k < 3);
                        target = (BpSceneModelView *)GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries)) + entry;
                        entry = PSYQ(ratan2)(
                            ((BpSurfacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[j]))->position.vx -
                            ((BpSurfacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]))->position.vx,
                            ((BpSurfacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[j]))->position.vz -
                            ((BpSurfacePlayer *)GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i]))->position.vz) - PSYQ(ratan2)(
                            target->position[0] - origin->position[0],
                            target->position[2] - origin->position[2]);
                        entry <<= 20;
                        entry >>= 20;
                        if ((unsigned int)(entry + 0x400) >= 0x801) {
                            if (GAME_VAR(values)[1][i] > GAME_VAR(values)[1][j]) {
                                rank = GAME_VAR(values)[1][i];
                                GAME_VAR(values)[1][i] = GAME_VAR(values)[1][j];
                                GAME_VAR(values)[1][j] = rank;
                            }
                        } else if (GAME_VAR(values)[1][i] < GAME_VAR(values)[1][j]) {
                            rank = GAME_VAR(values)[1][i];
                            GAME_VAR(values)[1][i] = GAME_VAR(values)[1][j];
                            GAME_VAR(values)[1][j] = rank;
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
        *(short *)(GAME_LOAD((&GAME_GLOBAL(gSbc1Players))[i])->unknown_4910 + 4) = GAME_VAR(values)[1][i];
        i++;
    } while (i < 1);
}

// FUNCTION: SBC1.BIN:0x8005F5C8
void Sbc1UpdateStageRankings(int mode)
{
    GAME_FRAME(0x8005F5C8, 1)
    int selected, rank;
    int stage;
    int index;
    int entry;
    int result;
    int previous;
    char * GAME_PTR lines[2];
    GAME_LOCAL(lines, 0)

    selected = *(short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00;
    stage = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->stage;
    if (mode == -1) {
        if (((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->count == 0 && stage == 0) {
            for (index = 0; index < 8; index++) {
                if (index != selected) {
                    previous = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].player_indices[0];
                    GAME_VAR(lines)[0] = (char *)&((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].players[stage];
                    GAME_VAR(lines)[1] = GAME_LOAD(GAME_VAR(lines)[0]) + 0x22;
                    result = Sbc1BuildTrickSummary(previous,
                                           index, GAME_VAR(lines), ((BpScorePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->moves);
                    ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].player_indices[stage] = result;
                }
            }
            Sbc1BuildRankings(1, &GAME_GLOBAL(gSbc1RaceRankings).player_by_rank[0], (SbcRankingRecord *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)));
        } else {
            entry = 1;
            if (((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->count > 0 && stage == 0) {
                entry = 3;
            }
            Sbc1BuildRankings(entry, &GAME_GLOBAL(gSbc1RaceRankings).player_by_rank[0], (SbcRankingRecord *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)));
            rank = (&GAME_GLOBAL(gSbc1RaceRankings).player_by_rank[0])[8 + selected];
            for (index = 0; index < rank; index++) {
                entry = (&GAME_GLOBAL(gSbc1RaceRankings).player_by_rank[0])[index];
                previous = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[entry].player_indices[0];
                GAME_VAR(lines)[0] = (char *)&((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[entry].players[stage];
                GAME_VAR(lines)[1] = GAME_LOAD(GAME_VAR(lines)[0]) + 0x22;
                result = Sbc1BuildTrickSummary(previous,
                                      entry, GAME_VAR(lines), ((BpScorePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->moves);
                ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[entry].player_indices[stage] = result;
            }
        }
    } else {
        for (index = 0; index < 8; index++) {
            previous = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].player_indices[stage];
            if (previous < 0) {
                previous = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].player_indices[0];
                GAME_VAR(lines)[0] = (char *)&((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].players[stage];
                GAME_VAR(lines)[1] = GAME_LOAD(GAME_VAR(lines)[0]) + 0x22;
                result = Sbc1BuildTrickSummary(previous,
                                       index, GAME_VAR(lines), ((BpScorePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->moves);
                ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].player_indices[stage] = result;
            }
        }
    }
}

// FUNCTION: SBC1.BIN:0x8005F870
int Sbc1ProcessStageResults(BpPlayer *player)
{
    GAME_FRAME(0x8005F870, 2)
    int lengths[4];
    GAME_LOCAL(lengths, 0)
    char text[2][64];
    GAME_LOCAL(text, 1)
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
    selection = *(short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->unknown_00;
    stage = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->stage;
    total = GAME_LOAD(GAME_LOAD(work.player)->current_score)->score.total;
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
    buffer.text = GAME_VAR(text)[0];
    /* Clear this line in the rider record before formatting it. */
    ((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + (offset + selection_offset))[0x12] = 0;
    length = Sbc1FormatTrickName(GAME_LOAD(GAME_LOAD(work.player)->current_score), GAME_VAR(text)[i], i);
    offset += sizeof(SbcResetPlayer) / 2;
    do {
        GAME_VAR(lengths)[i++] = length;
    } while (0);
    if (i < 2) {
        goto format_line;
    }

    i = GAME_VAR(lengths)[0] + GAME_VAR(lengths)[1];
    if (i == 0 || total == 0) {
        int *out = (int *)GAME_VAR(text)[0];
        int *miss = (int *)GAME_GLOBAL(gSbc1ResultMissText);
        /* Both buffers are word aligned, but the label is only seven bytes. */
        __builtin_memcpy(out, miss, sizeof(GAME_GLOBAL(gSbc1ResultMissText)));
    } else if ((i += 2) < 35) {
        if (GAME_VAR(text)[0][0] != 0) {
            do {
                PSYQ(strcat)(GAME_LOAD(buffer.text), GAME_GLOBAL(gSbc1BlankText));
            } while (0);
        }
        if (GAME_VAR(text)[1][0] != 0) {
            PSYQ(strcat)(GAME_LOAD(buffer.text), GAME_VAR(text)[1]);
            GAME_VAR(text)[1][0] = GAME_GLOBAL(gSbc1EmptyTrickText)[0];
        }
    }

    /* The rider table starts at +0xc and its two pairs of lines at +6. */
    i = 0;
    work.offset = selection * sizeof(SbcResetRecord) + 0xc;
    buffer.offset = stage * sizeof(SbcResetPlayer) + 6;
    offset = 0;
copy_line:
    PSYQ(strcpy)((char *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)) + work.offset + buffer.offset + offset, GAME_VAR(text)[i]);
    i++;
    offset += sizeof(SbcResetPlayer) / 2;
    if (i < 2) {
        goto copy_line;
    }

    PlayCdAudioTrack(18, 2);
    ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[selection].player_indices[stage] = total;
    Sbc1UpdateStageRankings(0);
    order = &GAME_GLOBAL(gSbc1RaceRankings).player_by_rank[0];
    Sbc1BuildRankings(value, order, (SbcRankingRecord *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)));
    Sbc1RankCombinedScores((SbcRankingRecord *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)), order);
    Sbc1RunResultScreen(display_mode, GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)), order, selection);

    result = 1;
    if (stage == 0) {
        ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->stage++;
        result = 2;
    } else {
        for (i = 0; i < 8; i++) {
            int index = order[i];

            value = ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].unknown_8e * 10;
            ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->riders[index].unknown_90 = value;
        }
        ((SbcScoreState *)GAME_LOAD(GAME_GLOBAL(gSbc1RunSettings)))->unknown_08 = GAME_GLOBAL(gSbc1RaceRankings).rank_by_player[selection];
    }

    return result;
}

// FUNCTION: SBC1.BIN:0x80061350
int Sbc1UpdatePlayerCamera(BpPlayer *player, int different)
{
    GAME_FRAME(0x80061350, 0)
    BpCameraMotionState *camera = (BpCameraMotionState *)GAME_LOAD(((BpMotionPlayer *)player)->motion);
    int current = ((BpPlayerReset *)player)->value_0742;
    int previous = ((BpPlayerReset *)player)->value_0740;
    int mode = camera->mode;
    int result = 0;
    BpCameraWork work;
    int animation;
    GameLong speed;
    int steering;
    GameLong roll;
    int pitch;
    int adjusted;

    if (GAME_LOAD(((BpPosePlayer *)player)->pose)->amount >= 0) {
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
            work.pose = (BpCameraMotionState *)GAME_LOAD(((BpMotionPlayer *)player)->motion);
            GAME_LOAD(work.pose)->coordinate.coord = GAME_GLOBAL(gIdentityMatrix);
            PSYQ(RotMatrixX)(1024, &GAME_LOAD(work.pose)->coordinate.coord);
            GAME_LOAD(work.pose)->coordinate.coord.t[1] = -1000;
            GAME_LOAD(work.pose)->coordinate.super = 0;
            GAME_LOAD(work.pose)->coordinate.flg = 0;
            GAME_LOAD(work.pose)->saved_height = ((BpMotionPlayer *)player)->height;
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
        speed = PSYQ(SquareRoot12)(work.value + roll * roll);
        Sbc1UpdateTrackingPose((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, different);
        camera->progress = 0;
        break;
    case 6:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        work.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = PSYQ(SquareRoot12)(work.value + roll * roll);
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
    GAME_RAM(camera->view.super)->flg = 0;
    PSYQ(GsSetRefView2L)(&camera->view);
    camera->view.rz = roll;
    return result;
}

// FUNCTION: SBC1.BIN:0x80062494
int Sbc1RunCourseSession(FileLoadState *state, int mode)
{
    GAME_FRAME(0x80062494, 0)
    short success;
    int duration;
    int first_flag, second_flag;
    short *settings;
    CardGameSettings *audio;
    short selection;
    short flag, saved_course;
    int initial_mode;
    int index;
    BpPlayer * GAME_PTR *players;
    BpPlayer * GAME_PTR *player_base;

    PSYQ(SetDispMask)(1);
    duration = 440;
    if (mode < 0)
        GAME_GLOBAL(gSbc1FrameLimit) = ((int *)&GAME_GLOBAL(gCourseScoreLimits)[28])[-mode];
    settings = (short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection));
    first_flag = settings[18] != 0;
    second_flag = settings[19] != 0;
    audio = GAME_LOAD(GAME_GLOBAL(gSbc1AudioSettings));
    audio->values[0] = 0;
    audio->values[1] = 0;
    GAME_GLOBAL(gSbc1RiderCourseIndex) = first_flag;
    GAME_GLOBAL(gSbc1CourseEffectIndex) = -second_flag;

    success = Sbc1PrepareCourseResources(state, settings);
    success &= Sbc1AllocatePlayerResources();
    success &= Sbc1AllocateHudSprites();
    success &= Sbc1AllocateDigitSprites();
    Sbc1SaveCoursePalette();
    Sbc1LoadCourseSoundBanks();
    Sbc1InitializeHudSprites();
    Sbc1InitializeDigitSprites();
    if (success) {
        Sbc1LinkSceneObjects(GAME_LOAD(GAME_GLOBAL(gSbc1SceneModel)), GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries)), GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinates))->coordinate_count);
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
    player_base = &GAME_GLOBAL(gSbc1Players);
    do {
        if ((unsigned int)(mode - 12) < 2)
            goto cleanup;

        selection = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection;
        flag = -(selection == 1);
        if (selection == 6)
            flag = -1;
        if (selection == 15)
            flag = -1;
        Sbc1InitializeCourseSession((short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection)), mode, 0, flag);
        Sbc1InitializeClipping(GAME_GLOBAL(gSbc1CameraClipParameter), 400);
        Sbc1InitializeRandomPoints(300);

        if (mode < 6) {
            if (mode >= 2)
                mode = Sbc1RunGameplayLoop(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (flag = -1, mode == 9))) {
            Sbc1InitializeCourseSession((short *)GAME_LOAD(GAME_GLOBAL(gSbc1Selection)), mode, -1, flag);
            saved_course = GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course;
            switch (mode) {
            case 6:
            case 7:
                duration = ((SbcRacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->result_frame;
                GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = 16;
                break;
            case 8:
                duration = 1800;
                index = PSYQ(rand)();
                Sbc1SetCameraState(GAME_LOAD(GAME_GLOBAL(gSbc1Players)), -((index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((SbcRacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->result_frame;
                break;
            }

            index = 0;
            players = player_base;
            do {
                ((SbcRacePlayer *)GAME_LOAD(players[index]))->frame = 0;
                index++;
            } while (index < 1);
            ((SbcRacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->status = -1;
            mode = Sbc1RunGameplayLoop(mode, duration);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((SbcRacePlayer *)GAME_LOAD(GAME_GLOBAL(gSbc1Players)))->frame < duration) & 13;
                break;
            }
            GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->course = saved_course;
        }
        Sbc1FreeRandomPoints();
    } while ((unsigned int)mode >= 2 && (unsigned int)(mode - 10) >= 2);

cleanup:
    PSYQ(VSync)(0);
    PSYQ(SpuSetKey)(0, 0x7F80FF);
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
PACKET *Sbc1AppendTransitionParticles(GsOT_TAG *tag, PACKET *buffer, int step)
{
    GAME_FRAME(0x8007A734, 0)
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
                GAME_GLOBAL(gSbc1BannerParticleOffsets)[row][column].vx = PSYQ(rand)() % 48 - 24;
                GAME_GLOBAL(gSbc1BannerParticleOffsets)[row][column].vy = PSYQ(rand)() % 48 - 32;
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
            sprite->x0 = x + ((DVECTOR *)((char *)GAME_GLOBAL(gSbc1BannerParticleOffsets) + offset))->vx * step;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)GAME_GLOBAL(gSbc1BannerParticleOffsets) + offset))->vy * step + gravity);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (GameULong)sprite;
            offset += 4;
            x += 8;
        } while (++column < 16);
    } while (++row < 4);
    mode = (DR_TPAGE *)buffer;
    buffer += sizeof(DR_TPAGE);
    ((PrimitiveTag *)mode)->length = 1;
    mode->code[0] = 0xe1000000 |
        ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)mode)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (GameULong)mode;
    return buffer;
}

// FUNCTION: SBC1.BIN:0x8007D680
void Sbc1ConfigureNoiseVoices(int unused, int kind)
{
    GAME_FRAME(0x8007D680, 1)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    GameLong pitch;
    GameLong value;

    if (kind != 2) {
        pitch = GAME_GLOBAL(gSbc1SoundPitch)[kind];
        value = 0xFF9F;
        GAME_VAR(voice).mask = value;
        GAME_VAR(voice).voice = 0x200000;
        GAME_VAR(voice).a_mode = 1;
        GAME_VAR(voice).s_mode = 1;
        GAME_VAR(voice).r_mode = 3;
        GAME_VAR(voice).sl = 15;
        value = GAME_GLOBAL(gSbc1SoundSample)[kind];
        do {
            GAME_VAR(voice).volume.left = 0;
            GAME_VAR(voice).volume.right = 0;
            GAME_VAR(voice).volmode.left = 0;
            GAME_VAR(voice).volmode.right = 0;
            GAME_VAR(voice).ar = 0;
            GAME_VAR(voice).dr = 0;
            GAME_VAR(voice).sr = 0;
            GAME_VAR(voice).rr = 0;
            do { GAME_VAR(voice).pitch = pitch; } while (0);
        } while (0);
        GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start +
                     GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[value];
        PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
    }
    GAME_VAR(voice).mask = 0xFF0F;
    GAME_VAR(voice).voice = 0x400000;
    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
    PSYQ(SpuSetNoiseVoice)(1, 0x400000);
    GAME_GLOBAL(gSbc1NoiseClock) = 50;
    PSYQ(SpuSetNoiseClock)(50);
    GAME_GLOBAL(gSbc1SmoothedVolume) = 0;
    PSYQ(SpuSetKey)(1, 0x400000);
    GAME_GLOBAL(gSbc1SoundPitchBase) = 1486;
    GAME_GLOBAL(gSbc1SmoothedSoundLevel) = 0;
    GAME_GLOBAL(gSbc1NoiseMode) = kind;
}

// FUNCTION: SBC1.BIN:0x8007D7D0
int Sbc1UpdateSpatialSound(int distance, short angle, int enabled, int mode, int boost)
{
    GAME_FRAME(0x8007D7D0, 5)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    SbcSoundTable noise_scale;
    GAME_LOCAL(noise_scale, 1)
    SbcSoundTable noise_base;
    GAME_LOCAL(noise_base, 2)
    SbcSoundTable noise_volume;
    GAME_LOCAL(noise_volume, 3)
    SbcSoundTable sample_volume;
    GAME_LOCAL(sample_volume, 4)
    int result;
    int sine;
    int scaled;
    int amount;
    unsigned int master;
    short folded;
    int absolute;
    int signed_angle;

    GAME_VAR(noise_scale) = GAME_GLOBAL(gSbc1SoundClockScale);
    GAME_VAR(noise_base) = GAME_GLOBAL(gSbc1SoundClockBase);
    GAME_VAR(noise_volume) = GAME_GLOBAL(gSbc1NoiseScale);
    GAME_VAR(sample_volume) = GAME_GLOBAL(gSbc1SampleScale);

    if (distance > 224) {
        distance = 224;
    }
    signed_angle = angle;
    absolute = (short)signed_angle;
    if (signed_angle < 0) {
        absolute = -absolute;
    }
    folded = absolute;
    master = (unsigned char)GAME_GLOBAL(gCardAudioSettings).music_volume;

    result = 0;
    if (enabled) {
        sine = (PSYQ(rsin)((short)absolute) >> 5) + 32;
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
        GAME_GLOBAL(gSbc1SmoothedSoundLevel) = (GAME_GLOBAL(gSbc1SmoothedSoundLevel) + result) / 2;
    } else {
        GAME_GLOBAL(gSbc1SmoothedSoundLevel) -= GAME_GLOBAL(gSbc1SmoothedSoundLevel) / 4;
        if (GAME_GLOBAL(gSbc1SmoothedSoundLevel) < 0) {
            GAME_GLOBAL(gSbc1SmoothedSoundLevel) = 0;
        }
    }

    GAME_VAR(voice).pitch = GAME_GLOBAL(gSbc1SoundPitch)[mode];
    GAME_VAR(voice).voice = 0x200000;
    if (GAME_GLOBAL(gSoundLock) == 0) {
        amount = (int)(master * (GAME_GLOBAL(gSbc1SmoothedSoundLevel) * GAME_VAR(sample_volume).values[mode])) >> 12;
    } else {
        amount = 0;
    }
    if (amount > 0x3fff) {
        amount = 0x3fff;
    }
    GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = amount;

    if (mode == GAME_GLOBAL(gSbc1NoiseMode)) {
        GAME_VAR(voice).mask = 0x13;
        PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
    } else {
        if (mode != 2) {
            PSYQ(SpuSetKey)(0, 0x200000);
            GAME_VAR(voice).mask = 0x93;
            GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start +
                         GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[GAME_GLOBAL(gSbc1SoundSample)[mode]];
            PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
        } else {
            PSYQ(SpuSetKey)(0, 0x200000);
        }
        GAME_GLOBAL(gSbc1NoiseMode) = mode;
    }

    if (enabled) {
        sine = (PSYQ(rsin)(folded) >> 5) + 16;
        amount = distance * 4 + (sine * distance >> 4);
        if (boost) {
            amount = amount * 7 / 4;
        }
        GAME_GLOBAL(gSbc1SmoothedVolume) = (GAME_GLOBAL(gSbc1SmoothedVolume) * 3 + amount) / 4;
    } else {
        GAME_GLOBAL(gSbc1SmoothedVolume) -= GAME_GLOBAL(gSbc1SmoothedVolume) / 4;
    }

    {
        int noise_rate = distance * GAME_VAR(noise_scale).values[mode] / 224;

        amount = GAME_VAR(noise_base).values[mode];
        GAME_VAR(voice).mask = 3;
        GAME_VAR(voice).voice = 0x400000;
        amount += noise_rate;
        GAME_GLOBAL(gSbc1NoiseClock) = (GAME_GLOBAL(gSbc1NoiseClock) + amount) / 2;

        if (GAME_GLOBAL(gSoundLock) != 0) {
            amount = 0;
        } else {
            amount = (int)(master * (GAME_GLOBAL(gSbc1SmoothedVolume) * GAME_VAR(noise_volume).values[mode])) >> 13;
        }
        if (amount > 0x3fff) {
            amount = 0x3fff;
        }
        GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = amount;
        PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
        PSYQ(SpuSetNoiseClock)(GAME_GLOBAL(gSbc1NoiseClock));
    }
    return result;
}

// FUNCTION: SBC1.BIN:0x80081208
void Sbc1RankCombinedScores(SbcRankingRecord *records, int *ranks)
{
    GAME_FRAME(0x80081208, 1)
    int values[8];
    GAME_LOCAL(values, 0)
    int i;
    int *value;
    short first;
    short second;
    int subtotal;
    int *rank;
    int previous;

    i = 0;
    value = GAME_VAR(values);
    do {
        first = records[i].score < 0 ? 0 : records[i].score;
        subtotal = first;
        second = records[i].second_score < 0 ? 0 : records[i].second_score;
        *value++ = subtotal + second;
        i++;
    } while (i < 8);
    rank = ranks + 1;
    ((SbcScoreState *)records)->riders[*ranks].unknown_8e = 0;
    previous = GAME_VAR(values)[*ranks];
    do {
        previous = previous - GAME_VAR(values)[*rank] + 200;
        if (previous < 400) {
            ((SbcScoreState *)records)->riders[*rank].unknown_8e =
                ((SbcScoreState *)records)->riders[rank[-1]].unknown_8e + previous;
            previous = GAME_VAR(values)[*rank++];
        } else {
            ((SbcScoreState *)records)->riders[*rank].unknown_8e =
                ((SbcScoreState *)records)->riders[rank[-1]].unknown_8e + 400;
            previous = GAME_VAR(values)[*rank++];
        }
    } while ((int)rank < (int)(ranks + 8));
}

// FUNCTION: SBC1.BIN:0x80081374
int Sbc1RunResultScreen(int mode, volatile int *storage, int *ranks, int player)
{
    GAME_FRAME(0x80081374, 3)
    RenderBuffer buffers[2];
    GAME_LOCAL(buffers, 0)
    u_long ordering_tables[2][3];
    GAME_LOCAL(ordering_tables, 1)
    SbcResultState state;
    GAME_LOCAL(state, 2)
    /* Two unreferenced words in the original stack workspace. */
    int scratch[2];
    int buffer;
    int score;
    unsigned int buttons;
    RenderBuffer *current;

    InitializeRenderBuffers(GAME_VAR(buffers), 0x4000);
    *(u_long * GAME_PTR *)GAME_VAR(buffers)[0].unknown_70 = GAME_VAR(ordering_tables)[0];
    *(u_long * GAME_PTR *)GAME_VAR(buffers)[1].unknown_70 = GAME_VAR(ordering_tables)[1];
    ResetSoundQueue();
    ResetVoiceQueue();
    GAME_VAR(state).first_position = 0x1000;
    GAME_VAR(state).scores = (SbcScoreState *)storage;
    GAME_VAR(state).player = player;
    GAME_VAR(state).mode = mode;
    GAME_VAR(state).rank = ranks[player + 8];
    switch (mode) {
    case 0:
        GAME_VAR(state).first_step = 0;
        GAME_VAR(state).second_step = 0;
        GAME_VAR(state).second_position = 0;
        GAME_VAR(state).first_position = 0;
        GAME_VAR(state).second_timer = -1;
        GAME_VAR(state).first_timer = -1;
        GAME_VAR(state).first_limit = -1;
        GAME_VAR(state).second_limit = -1;
        break;
    case 4:
    case 6:
        GAME_VAR(state).first_step = 30;
        GAME_VAR(state).second_step = 30;
        GAME_VAR(state).second_position = 0x1000;
        GAME_VAR(state).second_timer = -1;
        GAME_VAR(state).first_timer = -1;
        GAME_VAR(state).first_limit = -1;
        GAME_VAR(state).second_limit = -1;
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
        GAME_VAR(state).first_step = 90;
        GAME_VAR(state).second_step = 90;
        GAME_VAR(state).second_position = -200;
        GAME_VAR(state).first_position = -200;
        GAME_VAR(state).second_timer = -1;
        GAME_VAR(state).first_timer = -1;
        GAME_VAR(state).first_limit = 180;
        GAME_VAR(state).second_limit = 180;
        break;
    case 2:
    case 3:
    case 5:
    default:
        GAME_VAR(state).mode = 2;
        GAME_VAR(state).first_step = 30;
        GAME_VAR(state).second_step = 30;
        GAME_VAR(state).second_position = -200;
        GAME_VAR(state).second_timer = 60;
        GAME_VAR(state).first_timer = 60;
        GAME_VAR(state).first_limit = -1;
        GAME_VAR(state).second_limit = -1;
        break;
    }
    buffer = GAME_GLOBAL(gDisplayBuffer);
    while (GAME_VAR(state).mode >= 0) {
        buttons = ReadController(0, 0);
        current = &GAME_VAR(buffers)[buffer];
        *(void * GAME_PTR *)current->unknown_78 = GAME_LOAD(current->allocation);
        PSYQ(ClearOTag)(GAME_LOAD(*(u_long * GAME_PTR *)current->unknown_70), 3);
        *(void * GAME_PTR *)current->unknown_78 = Sbc1DrawResultScreen(
            GAME_LOAD(*(u_long * GAME_PTR *)current->unknown_70), GAME_LOAD(*(void * GAME_PTR *)current->unknown_78),
            buttons, &GAME_VAR(state), ranks, 0, 0);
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
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = buffer;
    return 0;
}

// FUNCTION: SBC1.BIN:0x800884D0
void Sbc1DrawFontTextGrid(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    GAME_FRAME(0x800884D0, 0)
    SPRT *sprite = &GAME_GLOBAL(gSbc1Fonts)[font].sprite;
    DR_MODE *draw_mode = &GAME_GLOBAL(gSbc1Fonts)[font].draw_mode;
    int advance_x = GAME_GLOBAL(gSbc1Fonts)[font].advance_x;
    int advance_y = GAME_GLOBAL(gSbc1Fonts)[font].advance_y;
    int screen_y;

    if (x < 0) {
        x = -(PSYQ(strlen)(text) >> 1) * sprite->w;
    } else {
        x = x * sprite->w - (GAME_GLOBAL(gScreenWidth) >> 1);
    }
    screen_y = 0;
    if (y >= 0) {
        screen_y = y * sprite->h - (GAME_GLOBAL(gScreenHeight) >> 1);
    }
    y = screen_y;
    Sbc1AppendSpriteGlyphs(tag, sprite, (unsigned char *)text,
                  x, y, advance_x, advance_y, wrap);
    Sbc1AppendDrawModeCopy(tag, draw_mode);
}

// FUNCTION: SBC1.BIN:0x80088E60
void Sbc1PrepareObjectGroups(GsDOBJ3 *object)
{
    GAME_FRAME(0x80088E60, 0)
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

// FUNCTION: SBC1.BIN:0x80081668
void *Sbc1DrawResultScreen(u_long *ot, void *packet, unsigned int buttons,
                    SbcResultState *menu, int *ranks, int x, int y)
{
    GAME_FRAME(0x80081668, 7)
    /* The overlay passes full words for screen coordinates and widths. */
    typedef SPRT *(*DrawSprite)(u_long *, SPRT *, int, int, SpriteTexture *, unsigned char);
    typedef unsigned char *(*DrawFrame)(u_long *, unsigned char *, int, int, int, int,
                                        int, CVECTOR *, unsigned int, unsigned int);
    int positions[8];
    GAME_LOCAL(positions, 0)
    CVECTOR colors[2];
    GAME_LOCAL(colors, 1)
    SbcMenuTextures textures;
    GAME_LOCAL(textures, 2)
    SbcMenuBanners banners;
    GAME_LOCAL(banners, 3)
    RECT font;
    GAME_LOCAL(font, 4)
    CVECTOR background;
    GAME_LOCAL(background, 5)
    SbcMenuColumns columns;
    GAME_LOCAL(columns, 6)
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

    GAME_VAR(textures) = GAME_GLOBAL(gSbc1MenuTextures);
    GAME_VAR(banners) = GAME_GLOBAL(gSbc1MenuBanners);
    GAME_VAR(font) = GAME_GLOBAL(gSbc1ResultScreenFont);
    GAME_VAR(background) = GAME_GLOBAL(gSbc1ResultScreenBackgroundColor);
    GAME_VAR(columns) = GAME_GLOBAL(gSbc1MenuColumns);
    switch (menu->mode) {
    case 8:
        line_height = (GAME_GLOBAL(gSbc1RankingTextRect).h * 2 + 6) * menu->first_step / menu->second_step;
        break;
    case 9:
    case 10:
    case 11:
        line_height = 0;
        break;
    default:
        line_height = GAME_GLOBAL(gSbc1RankingTextRect).h * 2 + 6;
        break;
    }

    /* A result with trick text has two extra lines below its score. */
    line_y = 0;
    for (i = 0; i < 8; i++) {
        GAME_VAR(positions)[i] = line_y;
        line_y += 16;
        if (GAME_LOAD(menu->scores)->riders[ranks[i]].players[GAME_LOAD(menu->scores)->stage].active)
            line_y += line_height;
    }
    line_y -= 144;
    last = -1;
    for (i = 7; i >= 0; i--) {
        if (line_y < GAME_VAR(positions)[i])
            last = i;
    }
    if (menu->first_position > 1024) {
        if (GAME_VAR(positions)[menu->rank] < 128) {
            menu->first_position = GAME_VAR(positions)[0];
            menu->rank = 0;
        } else {
            i = 0;
            rank_value = GAME_VAR(positions)[menu->rank];
            for (; i < 8; i++) {
                if (rank_value - GAME_VAR(positions)[i] < 112)
                    break;
            }
            menu->first_position = GAME_VAR(positions)[i];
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
                next_scroll = GAME_VAR(positions)[0];
                next_scroll_timer = 15;
            }
        } else if (menu->second_timer < 3) {
            if ((buttons & 0x1000) && menu->rank > 0) {
                PlaySample(1, 128);
                next_scroll_timer = 12;
                menu->rank--;
                next_scroll = GAME_VAR(positions)[menu->rank];
            } else if ((buttons & 0x4000) && last > menu->rank) {
                PlaySample(1, 128);
                next_scroll_timer = 12;
                menu->rank++;
                next_scroll = GAME_VAR(positions)[menu->rank];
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
        quad->x0 = x - sbc_result_center_offset(GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w, 160);
        quad->y0 = y + 80;
        quad->x1 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w +
            (x - sbc_result_center_offset(GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w, 160));
        quad->y1 = y + 80;
        quad->x2 = x - sbc_result_center_offset(GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w, 160);
        quad->y2 = y + sbc_menu_position((unsigned short)GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].h, 80);
        quad->x3 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w +
            (x - sbc_result_center_offset(GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w, 160));
        quad->y3 = y + sbc_menu_position((unsigned short)GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].h, 80);
        quad->u0 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].u;
        quad->v0 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].v;
        quad->u1 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].u +
            sbc_menu_position((unsigned char)GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w, -1);
        quad->v1 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].v;
        quad->u2 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].u;
        quad->v2 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].v +
            sbc_menu_position((unsigned char)GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].h, -1);
        quad->u3 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].u +
            sbc_menu_position((unsigned char)GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].w, -1);
        quad->v3 = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].v +
            sbc_menu_position((unsigned char)GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].h, -1);
        quad->clut = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].clut;
        quad->tpage = GAME_VAR(banners).entries[GAME_LOAD(menu->scores)->stage].tpage;
        quad->r0 = quad->g0 = quad->b0 = intensity;
        quad->code |= 2;
        ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (GameULong)quad;
    }

    sprites = &GAME_VAR(textures);
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        slide + sbc_menu_position(x, 16), y + 16, &sprites->entries[0], shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, sprites->entries[0].tpage);
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 16), y + 16, sprites->entries[0].w, sprites->entries[0].h, 2,
        &GAME_VAR(background), shade, 0);
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        sbc_menu_position(x, 16) - slide, y + 39, &sprites->entries[GAME_LOAD(menu->scores)->stage + 1],
        shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet,
        sprites->entries[GAME_LOAD(menu->scores)->stage + 1].tpage);
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        sbc_menu_position(x, 16) - slide, y + 39, sprites->entries[1].w, sprites->entries[1].h, 2,
        &GAME_VAR(background), shade, 0);
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        slide + sbc_menu_position(x, 176), y + 16, &sprites->entries[10], shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, sprites->entries[10].tpage);
    GAME_VAR(colors)[0].r = GAME_VAR(colors)[0].g = GAME_VAR(colors)[0].b = shade;
    packet = (SPRT *)DrawNumber(ot, (unsigned char *)packet,
        &GAME_VAR(font), 0x7472, slide + sbc_menu_position(x, 228), y + 16, GAME_LOAD(menu->scores)->count + 1, GAME_VAR(colors));
    i = 16;
    if (GAME_LOAD(menu->scores)->count < 9)
        i = 8;
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 176), y + 16, sprites->entries[10].w + i + 4,
        sprites->entries[10].h, 2, &GAME_VAR(background), shade, 0);

    if (pulse) {
        intensity = __builtin_abs((GAME_GLOBAL(gMenuPulsePhase) & 31) - 16);
        pulse = intensity * 9 + 48;
        packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
            x + 208, y + 43, &sprites->entries[11], pulse);
        packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, sprites->entries[11].tpage);
    }

    for (i = 0; i < 5; i++) {
        if (i < 3 || !expand) {
            packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
                GAME_VAR(columns).x[i] + sbc_menu_position(slide, 16) + x, y + 62, &GAME_VAR(textures).entries[i + 3],
                shade);
            packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[i + 3].tpage);
        }
    }
    packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
        GAME_VAR(columns).x[5] + sbc_menu_position(slide, 16) + x - expand, y + 62, &GAME_VAR(textures).entries[8],
        shade);
    packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[8].tpage);
    packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
        slide + sbc_menu_position(x, 16), y + 62, 288 - expand, 12, 2, &GAME_VAR(background), shade, 0);
    if (expand) {
        packet = ((DrawSprite)AppendShadedSprite)(ot, packet,
            GAME_VAR(columns).x[6] + sbc_menu_position(slide, 16) + x - expand, y + 62, &GAME_VAR(textures).entries[9],
            128);
        packet = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[9].tpage);
        packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
            slide + sbc_menu_position(x, 328) - expand, y + 62, 64, 12, 2, &GAME_VAR(background), shade, 0);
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
                i, &GAME_LOAD(menu->scores)->riders[ranks[i]].count, ranks[i], expand);
            rank_value = i * 64 / 7 + 64;
            GAME_VAR(colors)[0].r = rank_value;
            row_value = (7 - i) * 128 / 7 + 32;
            GAME_VAR(colors)[0].g = row_value;
            GAME_VAR(colors)[0].b = 24;
            if (ranks[i] == menu->player) {
                intensity = ~GAME_GLOBAL(gMenuPulsePhase) & 31;
                GAME_VAR(colors)[0].r += (192 - GAME_VAR(colors)[0].r) * intensity / 32;
                GAME_VAR(colors)[0].g += (192 - GAME_VAR(colors)[0].g) * intensity / 32;
                GAME_VAR(colors)[0].b += (192 - GAME_VAR(colors)[0].b) * intensity / 32;
            }
            brightness = 128;
            row_value = x + 16;
            packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
                slide + row_value, baseline - scroll, 288 - expand, 12, 2, GAME_VAR(colors),
                brightness, 0);
            if (expand > 0)
                packet = (SPRT *)((DrawFrame)DrawBeveledPanel)(ot, (unsigned char *)packet,
                    slide + sbc_menu_position(x, 328) - expand, baseline - scroll, 64, 12, 2,
                    GAME_VAR(colors), brightness, 0);
        }

        scroll -= 16;
        line_y = scroll - line_height + GAME_GLOBAL(gSbc1RankingTextRect).h * 2 + 6;
        if (GAME_LOAD(menu->scores)->riders[ranks[i]].players[GAME_LOAD(menu->scores)->stage].active) {
            if (line_y < 16 && GAME_GLOBAL(gSbc1RankingTextRect).h < line_height)
                packet = (SPRT *)DrawString(ot, (unsigned char *)packet,
                    &GAME_GLOBAL(gSbc1RankingTextRect), 0x733e, slide + sbc_menu_position(x, 16), baseline - line_y,
                    &GAME_LOAD(menu->scores)->riders[ranks[i]].players[GAME_LOAD(menu->scores)->stage].active,
                    &GAME_GLOBAL(gSbc1RankingTextColor), 0);
            line_y -= GAME_GLOBAL(gSbc1RankingTextRect).h;
            /* The original also tests the address of the second line. */
            if (line_y < 16 &&
                &GAME_LOAD(menu->scores)->riders[ranks[i]].players[GAME_LOAD(menu->scores)->stage].pending &&
                line_height > 0)
                packet = (SPRT *)DrawString(ot, (unsigned char *)packet,
                    &GAME_GLOBAL(gSbc1RankingTextRect), 0x733e, slide + sbc_menu_position(x, 16), baseline - line_y,
                    &GAME_LOAD(menu->scores)->riders[ranks[i]].players[GAME_LOAD(menu->scores)->stage].pending,
                    &GAME_GLOBAL(gSbc1RankingTextColor), 0);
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
void Sbc1UpdateRider(BpPlayer *base, int mode, int speed_flags)
{
    GAME_FRAME(0x80065290, 0)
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
  motion = GAME_LOAD(((OmtUpdatePlayer *)base)->motion);
  playback = &((OmtUpdatePlayer *)base)->playback;
  tuning = &((OmtUpdatePlayer *)base)->tuning;
  control = &((OmtUpdatePlayer *)base)->control;
  flags = &((OmtUpdatePlayer *)base)->flags;
  control_effects = &((OmtUpdatePlayer *)base)->control_effects;
  score = &((OmtUpdatePlayer *)base)->run.score;
  profile = GAME_LOAD(((OmtUpdatePlayer *)base)->profile);
  position = &((OmtUpdatePlayer *)base)->surfaces[0].x;
  previous_position = &((OmtUpdatePlayer *)base)->surfaces[1].x;
  airborne = &((OmtUpdatePlayer *)base)->surfaces[0].mode;
  previous_airborne = &((OmtUpdatePlayer *)base)->surfaces[1].mode;
  volume = ((OmtUpdatePlayer *)base)->volume;
  rider = GAME_LOAD(((OmtUpdatePlayer *)base)->rider);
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
  if (((input & GAME_GLOBAL(gSbc1SquareMask)) == 0) && (1U < (unsigned short)player->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & GAME_GLOBAL(gSbc1UpMask)) {
        if (player->direction_frames >= 0) {
          player->direction_frames += 1;
        } else {
          player->direction_frames = 1;
        }
      } else if (input & GAME_GLOBAL(gSbc1DownMask)) {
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
     ((input & GAME_GLOBAL(gSbc1CrossMask)) == 0)) {
    player->jump_state = 3;
    player->jump_started = 0;
  }
  switch (player->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & GAME_GLOBAL(gSbc1CrossMask)) {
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
        work = GAME_GLOBAL(gSbc1RandomMoveChoices)[PSYQ(rand)() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          GAME_KR(Sbc1QueueCommentary)(work, (unsigned int)character);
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
      (SbcSpeedPlayer *)player, *airborne, work, (input ^ previous_input) & GAME_GLOBAL(gSbc1CrossMask), mode, speed_flags);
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
        if (player->active != 0 && ((OmtImpactState *)GAME_LOAD(player->motion))->mode != 3) {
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
  if ((player->jump_state == 2) && ((input & GAME_GLOBAL(gSbc1CrossMask)) != 0)) {
    if ((input & GAME_GLOBAL(gSbc1RightMask)) && (previous_input & GAME_GLOBAL(gSbc1RightMask))) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & GAME_GLOBAL(gSbc1LeftMask)) && (previous_input & GAME_GLOBAL(gSbc1LeftMask))) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & GAME_GLOBAL(gSbc1UpMask)) && (previous_input & GAME_GLOBAL(gSbc1UpMask))) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & GAME_GLOBAL(gSbc1DownMask)) && (previous_input & GAME_GLOBAL(gSbc1DownMask))) {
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
      if (input & GAME_GLOBAL(gSbc1SquareMask)) {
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
    if (input & GAME_GLOBAL(gSbc1SquareMask)) {
      if (turn_frames > 0) {
        if (input & GAME_GLOBAL(gSbc1RightMask)) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & GAME_GLOBAL(gSbc1LeftMask))) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (player->steering >= 0 && (input & GAME_GLOBAL(gSbc1RightMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc1LeftMask))) {
        if (brake_frames > 0) {
          turn = brake_frames * GAME_GLOBAL(gSbc1BrakeTurnRate);
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (player->steering <= 0 && (input & GAME_GLOBAL(gSbc1LeftMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc1RightMask))) {
        if (brake_frames < 0) {
          turn = brake_frames * GAME_GLOBAL(gSbc1BrakeTurnRate);
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & GAME_GLOBAL(gSbc1RightMask)) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & GAME_GLOBAL(gSbc1LeftMask))) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (player->steering >= 0 && (input & GAME_GLOBAL(gSbc1RightMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc1LeftMask))) {
        if (turn_frames > 0) {
          turn = turn_frames * GAME_GLOBAL(gSbc1TurnRate);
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
      if (player->steering <= 0 && (input & GAME_GLOBAL(gSbc1LeftMask)) &&
          !(previous_input & GAME_GLOBAL(gSbc1RightMask))) {
        if (turn_frames < 0) {
          turn = turn_frames * GAME_GLOBAL(gSbc1TurnRate);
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
            action_work = PSYQ(SquareRoot0)(action_work);
          } else {
            action_work = -PSYQ(SquareRoot0)(-action_work);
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
          roll_step = PSYQ(SquareRoot0)(roll_step);
        } else {
          roll_step = -PSYQ(SquareRoot0)(-roll_step);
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
      if (input & GAME_GLOBAL(gSbc1SquareMask)) {
        Sbc1AdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        Sbc1AdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = player->steering;
  if ((input & GAME_GLOBAL(gSbc1LeftMask)) && work <= 0) {
    work--;
  } else if ((input & GAME_GLOBAL(gSbc1RightMask)) && work >= 0) {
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
    heading = PSYQ(ratan2)(-work, -action_work);
  } else {
    heading = PSYQ(ratan2)(work, action_work);
  }
  roll_step = (heading - player->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((player->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)GAME_GLOBAL(gSbc1CrossMask)) != 0)) {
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
            if (player->active != 0 && ((OmtImpactState *)GAME_LOAD(player->motion))->mode != 3) {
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
              if (player->active != 0 && ((OmtImpactState *)GAME_LOAD(player->motion))->mode != 3) {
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
              if (player->active != 0 && ((OmtImpactState *)GAME_LOAD(player->motion))->mode != 3) {
                ++player->crash_count;
              }
            }
          } else {
            if (player->control.action_time == 0) {
              player->control.action_time = 3;
              player->control.action = 0;
              player->friction = player->speed;
              if (player->active != 0 && ((OmtImpactState *)GAME_LOAD(player->motion))->mode != 3) {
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
           (GAME_LOAD(player->records) != 0)) {
          if (player_mode >= 0) {
            GAME_LOAD(player->records)[player->record_count] = *(BpRunScore *)score;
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
         (GAME_LOAD(player->records) != 0)) {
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
          GAME_KR(Sbc1QueueCommentary)(42, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          GAME_KR(Sbc1QueueCommentary)(42, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            GAME_KR(Sbc1QueueCommentary)(45, character);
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
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc1LeftMask)) != 0) {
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
              if (player->active != 0 && ((OmtImpactState *)GAME_LOAD(player->motion))->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->volume != 0) {
              QueueSample(7, player->volume);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc1RightMask)) != 0) {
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
              if (player->active != 0 && ((OmtImpactState *)GAME_LOAD(player->motion))->mode != 3) {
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
            work = PSYQ(rand)() % 3 + 37;
            GAME_KR(Sbc1QueueCommentary)(work, (unsigned int)character);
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
            for (alias_index = 0; GAME_GLOBAL(gSbc1TrickPairs)[alias_index][0] != 0; alias_index++) {
              if (GAME_GLOBAL(gSbc1TrickPairs)[alias_index][1] == move_id) {
                if (GAME_GLOBAL(gSbc1TrickPairs)[alias_index][0] == work) {
                  player->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    GAME_KR(Sbc1QueueCommentary)(PSYQ(rand)() % 2 + 40, character);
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
                GAME_KR(Sbc1QueueCommentary)(PSYQ(rand)() % 3 + 37, character);
              }
            } else if (player->selections[1].override == 0) {
              work = player->selections[1].fallback;
              for (alias_index = 0; GAME_GLOBAL(gSbc1TrickPairs)[alias_index][0] != 0; alias_index++) {
                if (GAME_GLOBAL(gSbc1TrickPairs)[alias_index][1] == move_id) {
                  if (GAME_GLOBAL(gSbc1TrickPairs)[alias_index][0] == work) {
                    player->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      GAME_KR(Sbc1QueueCommentary)(PSYQ(rand)() % 2 + 40, character);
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
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc1L1Mask)) && player->course_input != 4) {
          player->course_input = 1;
        }
        if (((input ^ previous_input) & input & GAME_GLOBAL(gSbc1R1Mask)) && player->course_input != 3) {
          player->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & GAME_GLOBAL(gSbc1R1Mask)) {
          player->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & GAME_GLOBAL(gSbc1L1Mask)) {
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
      GAME_KR(Sbc1QueueCommentary)(work, (unsigned int)character);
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
    if (((input ^ previous_input) & input & (unsigned int)GAME_GLOBAL(gSbc1L1Mask)) != 0) {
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
    if (((input ^ previous_input) & input & (unsigned int)GAME_GLOBAL(gSbc1R1Mask)) != 0) {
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
    if ((input & (player->course_offset < 0 ? GAME_GLOBAL(gSbc1RightMask) : GAME_GLOBAL(gSbc1LeftMask))) ||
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
    } else if (((previous_input ^ input) & previous_input & (unsigned int)GAME_GLOBAL(gSbc1CrossMask)) != 0) {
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
  if (((input & GAME_GLOBAL(gSbc1SelectMask)) != 0) && ((input & GAME_GLOBAL(gSbc1StartMask)) != 0)) {
    GAME_GLOBAL(gSbc1AnimationFlags) = 0;
    GAME_GLOBAL(gSbc1RecordFrame) = 0;
    GAME_GLOBAL(gSbc1RecordCounter) = 0;
  }
  Sbc1PushPositionSample(GAME_LOAD(player->motion), position);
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
  Sbc1UpdateTrail(GAME_LOAD(player->effects), position[0] - previous_position[0],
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
int Sbc1PrepareCourseResources(FileLoadState *state, short *settings)
{
    GAME_FRAME(0x80062B68, 1)
    CourseLoadState *assets = (CourseLoadState *)state;
    SbcLoadWork work = {settings};
    SelectionSettings *riders = (SelectionSettings *)GAME_LOAD(work.settings);
    int load_second_detail;
    int selection = ((SbcSelectionState *)GAME_LOAD(work.settings))->selection;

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
    GAME_LOCAL(rect, 0)
    int flip_first = 0;
    SbcTextureSource source;
    int flip_second;

    /* The flip routine expects -1 for a mirrored rider and 0 otherwise. */
    flip_first -= (GAME_GLOBAL(gCourseFileVariants)[first_rider_or_status] != 0);
    flip_second = -(GAME_GLOBAL(gCourseFileVariants)[riders[1].values[0]] != 0);

    /* Keep the single-pass scopes for register allocation during the uploads. */
    source.image = GAME_LOAD(assets->variant_data);
    do {
        UploadPackedTextureAt(GAME_LOAD(source.image), image_clut.vx, image_clut.vy,
                      image_pos.vx, image_pos.vy);
    } while (0);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(assets->variant_data));
    source.entries = (void * GAME_PTR *)GAME_LOAD(assets->common_data);
    assets->variant_data = 0;
    Sbc1RelocateRelativeTable(GAME_LOAD(source.entries));
    UploadTimAt(GAME_LOAD(GAME_LOAD(source.entries)[first_slot]),
                  first_clut.vx, first_clut.vy,
                  first_pos.vx, first_pos.vy);
    PSYQ(DrawSync)(0);
    UploadTimAt(GAME_LOAD(GAME_LOAD(source.entries)[second_slot]),
                  second_clut.vx, second_clut.vy,
                  second_pos.vx, second_pos.vy);
    do {
        PSYQ(DrawSync)(0);
        do {
            if (first_detail < 4) {
                UploadTimAt(GAME_LOAD(GAME_LOAD(source.entries)[first_detail]),
                              first_detail_clut.vx, first_detail_clut.vy,
                              first_detail_pos.vx, first_detail_pos.vy);
                PSYQ(DrawSync)(0);
            }
            do {
                load_second_detail = second_detail < 4;
            } while (0);
        } while (0);
    } while (0);
    if (load_second_detail) {
        second_slot = second_detail;
        UploadTimAt(GAME_LOAD(GAME_LOAD(source.entries)[second_slot]),
                      second_detail_clut.vx, second_detail_clut.vy,
                      second_detail_pos.vx, second_detail_pos.vy);
        PSYQ(DrawSync)(0);
    }
    do {
        FreeHeapBlock(GAME_LOAD(assets->common_data));
        assets->common_data = 0;
    } while (0);

    /* Board 23 uses a custom palette and image kept in high RAM. */
    first_slot = riders[0].values[4];
    second_y_or_board = first_slot;
    if (second_y_or_board == 23) {
        GAME_VAR(rect).w = 0x100;
        GAME_VAR(rect).h = 1;
        GAME_VAR(rect).x = first_clut.vx;
        GAME_VAR(rect).y = first_clut.vy;
        PSYQ(LoadImage)(&GAME_VAR(rect), GAME_LOAD((u_long *)0x801F1E00));
        GAME_VAR(rect).w = 0x40;
        GAME_VAR(rect).h = 0x40;
        GAME_VAR(rect).x = first_pos.vx;
        GAME_VAR(rect).y = first_pos.vy;
        PSYQ(LoadImage)(&GAME_VAR(rect), GAME_LOAD((u_long *)0x801F2000));
    }

    /* The board indices are free to hold the two VRAM flip flags. */
    first_board_or_flip = flip_first;
    second_board_or_flip = flip_second;
    Sbc1FlipRiderTextures(first_board_or_flip, second_board_or_flip);

    do {
        /* Relocate the geometry and the one-based animation table. */
        GAME_GLOBAL(gSbc1RiderModel) = (u_long *)GAME_LOAD(assets->geometry);
        Sbc1RelocateRelativeTable(GAME_LOAD(GAME_GLOBAL(gSbc1RiderModel)));
        GAME_GLOBAL(gSbc1RiderAnimationArchive) = (BpAnimationHeader * GAME_PTR *)GAME_LOAD(assets->workspace);
        Sbc1RelocateRelativeTable(GAME_LOAD(GAME_GLOBAL(gSbc1RiderAnimationArchive)));
        GAME_GLOBAL(gSbc1AnimationSource) = 0;
        GAME_GLOBAL(gSbc1AnimationTable) = GAME_LOAD(GAME_GLOBAL(gSbc1RiderAnimationArchive));
        if (GAME_LOAD(GAME_GLOBAL(gSbc1RiderAnimationArchive)) != 0) {
            BpRelativeTableHeader *table = (BpRelativeTableHeader *)GAME_LOAD(GAME_GLOBAL(gSbc1RiderAnimationArchive));
            int i;

            work.animation_count = table->count;
            for (i = 1; i <= work.animation_count; i++) {
                Sbc1RelocatePointerTable(&GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1AnimationTable))[i])->flags);
            }
        }

        do {
            GAME_GLOBAL(gSbc1SceneResources) = (BpModelResources *)GAME_LOAD(((CourseLoadState *)state)->course_data);
            Sbc1RelocateRelativeTable(GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources)));
            GAME_GLOBAL(gSbc1SceneModel) = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources))->model);
            GAME_GLOBAL(gSbc1SceneCoordinates) = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources))->coordinates);
            GAME_GLOBAL(gSbc1CourseGeometry) = GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources))->data);
            Sbc1BindCourseGeometry((unsigned char *)GAME_LOAD(GAME_GLOBAL(gSbc1SceneCoordinates)), GAME_LOAD(GAME_GLOBAL(gSbc1CourseGeometry)));
        } while (0);

        /* Map the models in directory slots 6 and 5. The object table
         * starts just past the three-word model header. */
        GAME_GLOBAL(gSbc1CourseObjectModel) = GAME_LOAD(((BpModelHeader * GAME_PTR *)GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources)))[6]);
        PSYQ(GsMapModelingData)((u_long *)&GAME_LOAD(GAME_GLOBAL(gSbc1CourseObjectModel))->unknown_04);
        PSYQ(GsLinkObject4)((u_long)(GAME_LOAD(GAME_GLOBAL(gSbc1CourseObjectModel)) + 1), &GAME_GLOBAL(gSbc1PlayerModelObject), 0);
        GAME_GLOBAL(gSbc1PlayerModelObject).coord2 = &GAME_GLOBAL(gSbc1PlayerModelCoordinate);
        GAME_GLOBAL(gSbc1PlayerModelObject).attribute = 0;
        GAME_GLOBAL(gSbc1AlternateCourseModel) = GAME_LOAD(((BpModelHeader * GAME_PTR *)GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources)))[5]);
        PSYQ(GsMapModelingData)((u_long *)&GAME_LOAD(GAME_GLOBAL(gSbc1AlternateCourseModel))->unknown_04);

        /* Slot 4 holds a model on courses 3 and 4 and frame data on 9.
         * Course 13 stores its frame data in slot 27 instead. */
        do {
            switch (selection) {
            case 3:
            case 4:
                GAME_GLOBAL(gSbc1CourseEffectModel) = GAME_LOAD(((BpModelHeader * GAME_PTR *)GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources)))[4]);
                GAME_GLOBAL(gSbc1CourseTextureData) = 0;
                break;
            case 9:
                GAME_GLOBAL(gSbc1CourseTextureData) = GAME_LOAD(((u_long * GAME_PTR *)GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources)))[4]);
                GAME_GLOBAL(gSbc1CourseEffectModel) = 0;
                break;
            case 13:
                GAME_GLOBAL(gSbc1CourseTextureData) = GAME_LOAD(((u_long * GAME_PTR *)GAME_LOAD(GAME_GLOBAL(gSbc1SceneResources)))[27]);
                GAME_GLOBAL(gSbc1CourseEffectModel) = 0;
                break;
            default:
                GAME_GLOBAL(gSbc1CourseEffectModel) = 0;
                GAME_GLOBAL(gSbc1CourseTextureData) = 0;
                break;
            }
        } while (0);
        if (GAME_LOAD(GAME_GLOBAL(gSbc1CourseEffectModel)) != 0) {
            PSYQ(GsMapModelingData)((u_long *)&GAME_LOAD(GAME_GLOBAL(gSbc1CourseEffectModel))->unknown_04);
        }

        /* The caller combines this allocation status with the other load results. */
        do {
            first_rider_or_status = Sbc1AllocateSceneObjects();
            return first_rider_or_status;
        } while (0);
    } while (0);
}

// FUNCTION: SBC1.BIN:0x8006CB9C
int Sbc1ResolveSurfaceContact(SbcCoursePlayer *base, int high_clearance)
{
    GAME_FRAME(0x8006CB9C, 6)
    BpCoursePlayer *player = (void *)base;
    VECTOR acceleration;
    VECTOR velocity;
    VECTOR adjusted;
    VECTOR scaled_step;
    VECTOR origin;
    GAME_LOCAL(origin, 0)
    VECTOR destination;
    GAME_LOCAL(destination, 1)
    SVECTOR step;
    SVECTOR actual_step;
    SVECTOR proposed_step;
    GAME_LOCAL(proposed_step, 2)
    SVECTOR normal;
    GAME_LOCAL(normal, 3)
    VECTOR probe_origin;
    GAME_LOCAL(probe_origin, 4)
    VECTOR probe_destination;
    GAME_LOCAL(probe_destination, 5)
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
    GameLong value;
    GameLong adjusted_speed;
    GameLong magnitude;

    acceleration = player->acceleration;
    velocity = player->velocity;
    previous = &player->previous;
    current = &player->surface;
    alternate = &player->probe;
    GAME_VAR(origin) = *(VECTOR *)&player->previous.x;
    result = 0;
    contact = 0;
    original_height = previous->height;
    original_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    original_mode = player->surface.mode;
    if (player->previous.word_18 == 0) {
        original_height = Sbc1QuerySurfaceHeight(&GAME_VAR(origin), player->previous.surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual_step = step;
    GAME_VAR(proposed_step) = step;
    /* The fixed-point copy is stored even though later checks use the short step. */
    scaled_step.vx = step.vx * 16;
    scaled_step.vy = step.vy * 16;
    scaled_step.vz = step.vz * 16;
    GAME_VAR(destination).vx = GAME_VAR(origin).vx + GAME_VAR(proposed_step).vx;
    GAME_VAR(destination).vy = GAME_VAR(origin).vy + GAME_VAR(proposed_step).vy;
    GAME_VAR(destination).vz = GAME_VAR(origin).vz + GAME_VAR(proposed_step).vz;
    ground_height = Sbc1FindConnectedSurface(&GAME_VAR(destination), player->previous.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        Sbc1CheckEntryCollision((BpPlayer *)player, &GAME_VAR(origin), &GAME_VAR(destination), player->previous.surface, 0);
        *current = player->previous;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (ground_height < GAME_VAR(destination).vy) {
        contact = -1;
        current->y += (ground_height - GAME_VAR(destination).vy) / 4;
        Sbc1GetSurfacePosition(current, &GAME_VAR(destination));
        ground_height = Sbc1FindConnectedSurface(&GAME_VAR(destination), current->surface, current, 0);
        if (current->surface < 0) {
            ground_height = original_height;
            if (GAME_VAR(destination).vy <= ground_height) {
                ground_height = GAME_VAR(destination).vy;
            }
            GAME_VAR(destination) = GAME_VAR(origin);
            *current = *previous;
        }
        GAME_VAR(destination).vy = ground_height;
        current->y = ground_height;
        if (ground_height < GAME_VAR(origin).vy) {
            GameLong distance;
            int angle;

            value = GAME_VAR(proposed_step).vx * (GAME_VAR(destination).vx - GAME_VAR(origin).vx);
            value += GAME_VAR(proposed_step).vy * (GAME_VAR(destination).vy - GAME_VAR(origin).vy);
            value += GAME_VAR(proposed_step).vz * (GAME_VAR(destination).vz - GAME_VAR(origin).vz);
            sum = GAME_VAR(proposed_step).vx * GAME_VAR(proposed_step).vx;
            sum += GAME_VAR(proposed_step).vy * GAME_VAR(proposed_step).vy;
            sum += GAME_VAR(proposed_step).vz * GAME_VAR(proposed_step).vz;
            magnitude = PSYQ(SquareRoot0)(sum);
            scratch = GAME_VAR(destination).vx - GAME_VAR(origin).vx;
            sum = scratch * scratch;
            scratch = GAME_VAR(destination).vy - GAME_VAR(origin).vy;
            sum += scratch * scratch;
            scratch = GAME_VAR(destination).vz - GAME_VAR(origin).vz;
            sum += scratch * scratch;
            distance = PSYQ(SquareRoot0)(sum);
            magnitude *= distance;
            angle = PSYQ(rcos)(0x2AA);
            magnitude = (magnitude >> 6) * (angle >> 6);
            if (value < magnitude) {
                contact = -2;
                GAME_VAR(normal).vx = -previous->normal[2];
                GAME_VAR(normal).vy = 0;
                GAME_VAR(normal).vz = previous->normal[0];
                Sbc1ApplyImpactResponse((BpPlayer *)player, &GAME_VAR(proposed_step), &GAME_VAR(normal), 2);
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
            short *offset_z = &GAME_GLOBAL(gSbc1SurfaceOffsets)[1];
            short *offset_x = GAME_GLOBAL(gSbc1SurfaceOffsets);
            BpRenderEntry *saved_entry = GAME_LOAD(player->location.entry);

            player->location.entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface];
            do {
                GAME_VAR(probe_origin) = *from;
                GAME_VAR(probe_origin).vx += *offset_x;
                GAME_VAR(probe_origin).vz += *offset_z;
                GAME_VAR(probe_destination) = *to;
                GAME_VAR(probe_destination).vx += *offset_x;
                GAME_VAR(probe_destination).vz += *offset_z;
                probe_result = ((int (*)(void *, VECTOR *, VECTOR *, int))Sbc1CheckBarrierImpact)(player, &GAME_VAR(probe_origin), &GAME_VAR(probe_destination), ground_height);
                if (probe_result != 0) {
                    break;
                }
                offset_z = GAME_LOAD((short *)((GameULong)offset_z + 2 * sizeof(short)));
                offset_x = GAME_LOAD((short *)((GameULong)offset_x + 2 * sizeof(short)));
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
            short *offset_z = &GAME_GLOBAL(gSbc1SurfaceOffsets)[1];
            short *offset_x = GAME_GLOBAL(gSbc1SurfaceOffsets);
            BpRenderEntry *saved_entry = GAME_LOAD(player->location.entry);

            player->location.entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[surface];
            do {
                GAME_VAR(probe_origin) = *from;
                GAME_VAR(probe_origin).vx += *offset_x;
                GAME_VAR(probe_origin).vz += *offset_z;
                GAME_VAR(probe_destination) = *to;
                GAME_VAR(probe_destination).vx += *offset_x;
                GAME_VAR(probe_destination).vz += *offset_z;
                probe_result = ((int (*)(void *, VECTOR *, VECTOR *, int))Sbc1CheckBarrierImpact)(player, &GAME_VAR(probe_origin), &GAME_VAR(probe_destination), ground_height);
                if (probe_result != 0) {
                    break;
                }
                offset_z = GAME_LOAD((short *)((GameULong)offset_z + 2 * sizeof(short)));
                offset_x = GAME_LOAD((short *)((GameULong)offset_x + 2 * sizeof(short)));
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
        gap = ground_height - GAME_VAR(destination).vy;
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
        GAME_VAR(destination).vy = alternate->y;
        if (ground_height < GAME_VAR(destination).vy) {
            GAME_VAR(destination).vy = ground_height;
        }
    } else {
        gap = ground_height - GAME_VAR(destination).vy;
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
        GAME_VAR(destination).vy = current->y;
    }

    actual_step.vx = GAME_VAR(destination).vx - GAME_VAR(origin).vx;
    scratch = GAME_VAR(origin).vy;
    actual_step.vy = GAME_VAR(destination).vy - scratch;
    actual_step.vz = GAME_VAR(destination).vz - GAME_VAR(origin).vz;
    adjusted.vx = actual_step.vx == step.vx ? velocity.vx : actual_step.vx * 480;
    adjusted.vy = actual_step.vy == step.vy ? velocity.vy : actual_step.vy * 480;
    adjusted.vz = actual_step.vz == step.vz ? velocity.vz : actual_step.vz * 480;

    /* Preserve horizontal speed when the resolved displacement changes. */
    scratch = velocity.vx >> 6;
    sum = scratch * scratch;
    scratch = velocity.vz >> 6;
    sum += scratch * scratch;
    value = PSYQ(SquareRoot12)(sum);
    scratch = adjusted.vx >> 6;
    sum = scratch * scratch;
    scratch = adjusted.vz >> 6;
    sum += scratch * scratch;
    adjusted_speed = PSYQ(SquareRoot12)(sum);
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
    current->y = GAME_VAR(destination).vy;
    Sbc1CheckCourseCrossings((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries))[current->surface];
        player->location.related[0] = GAME_LOAD(player->location.entry)->related[0];
        player->location.related[1] = GAME_LOAD(player->location.entry)->related[1];
        player->location.related[2] = GAME_LOAD(player->location.entry)->related[2];
        player->location.x = ((int *)GAME_LOAD(player->location.entry)->unknown_00)[0];
        player->location.y = ((int *)GAME_LOAD(player->location.entry)->unknown_00)[1];
        player->location.z = ((int *)GAME_LOAD(player->location.entry)->unknown_00)[2];
        Sbc1CheckCourseCrossings((void *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = original_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: SBC1.BIN:0x8006D8BC
int Sbc1QuerySurfaceHeight(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
{
    GAME_FRAME(0x8006D8BC, 4)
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
    entry = (BpSceneModelView *)GAME_LOAD(GAME_GLOBAL(gSbc1RenderEntries)) + surface_index;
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
            hit = Sbc1FindSurfaceTriangle(geometry, &GAME_VAR(local), surface);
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

// FUNCTION: SBC1.BIN:0x800710A4
int Sbc1MeasureSegmentOffset(SbcCoursePlayer *player, VECTOR *start, VECTOR *end, VECTOR *position,
                  int surface)
{
    GAME_FRAME(0x800710A4, 4)
    VECTOR from_start;
    VECTOR from_end;
    SVECTOR movement;
    GAME_LOCAL(movement, 0)
    SVECTOR edge;
    GAME_LOCAL(edge, 1)
    VECTOR squared;
    GAME_LOCAL(squared, 2)
    VECTOR normal;
    GAME_LOCAL(normal, 3)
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

    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(edge), 0, sizeof(GAME_VAR(edge)));
    GAME_VAR(edge).vx = end->vx - start->vx;
    GAME_VAR(edge).vy = 0;
    GAME_VAR(edge).vz = end->vz - start->vz;
    GAME_VAR(movement) = GAME_VAR(edge);
    PSYQ(memset_800449E8)((unsigned char *)&GAME_VAR(normal), 0, sizeof(GAME_VAR(normal)));
    side = -1;
    sound = -1;
    GAME_VAR(normal).vx = GAME_VAR(movement).vz;
    GAME_VAR(normal).vy = 0;
    GAME_VAR(normal).vz = -GAME_VAR(movement).vx;
    result = 0;
    GAME_VAR(squared) = GAME_VAR(normal);
    height = position->vy;
    secondary = ((BpBarrierPlayer *)player)->secondary;

    switch ((unsigned int)surface) {
    case 0x39:
        limit = 0x300;
        if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection == 9) {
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
        if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection == 9) {
            surface = 1;
        }
        break;
    case 0x3B:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection == 9) {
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
        distance = GAME_VAR(squared).vx * (position->vx - start->vx)
                 + GAME_VAR(squared).vz * (position->vz - start->vz);
        if (distance < 0) {
            side = 1;
            distance = -distance;
        }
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
            "nop\n\tnop\n\t"
            "cop2 0xA00428\n\t"
            "swc2 $25, 0(%0)\n\t"
            "swc2 $26, 4(%0)\n\t"
            "swc2 $27, 8(%0)"
            : : "r" (&squared) : "memory");
#endif
        scalar = PSYQ(SquareRoot0)(GAME_VAR(squared).vx + GAME_VAR(squared).vz);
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
        scalar = GAME_VAR(movement).vx * from_start.vx + GAME_VAR(movement).vz * from_start.vz;
        other_scalar = GAME_VAR(movement).vx * from_end.vx + GAME_VAR(movement).vz * from_end.vz;
        line_distance = distance;
        if ((scalar > 0 && other_scalar > 0) || (scalar < 0 && other_scalar < 0)) {
            GAME_VAR(squared).vx = position->vx - end->vx;
            GAME_VAR(squared).vz = position->vz - end->vz;
            distance = GAME_VAR(squared).vx * (position->vx - end->vx)
                     + GAME_VAR(squared).vz * (position->vz - end->vz);
            distance = distance < 0 ? -distance : distance;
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
                "nop\n\tnop\n\t"
                "cop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\t"
                "swc2 $26, 4(%0)\n\t"
                "swc2 $27, 8(%0)"
                : : "r" (&squared) : "memory");
#endif
            scalar = PSYQ(SquareRoot0)(GAME_VAR(squared).vx + GAME_VAR(squared).vz);
            if (scalar != 0) {
                distance /= scalar;
            }
        }

        if (distance <= limit) {
            GAME_VAR(squared).vx = position->vx - start->vx;
            GAME_VAR(squared).vz = position->vz - start->vz;
            start_distance = GAME_VAR(squared).vx * (position->vx - start->vx)
                           + GAME_VAR(squared).vz * (position->vz - start->vz);
            start_distance = start_distance < 0 ? -start_distance : start_distance;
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
                "nop\n\tnop\n\t"
                "cop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\t"
                "swc2 $26, 4(%0)\n\t"
                "swc2 $27, 8(%0)"
                : : "r" (&squared) : "memory");
#endif
            scalar = PSYQ(SquareRoot0)(GAME_VAR(squared).vx + GAME_VAR(squared).vz);
            if (scalar != 0) {
                start_distance /= scalar;
            }

            /* Only respond when crossing into the radius from outside. */
            if (start_distance > radius && distance <= radius) {
                if (line_distance < radius / 4) {
                    result = -2;
                    GAME_VAR(edge).vy = 0;
                    GAME_VAR(edge).vx = GAME_VAR(movement).vz;
                    GAME_VAR(edge).vz = -GAME_VAR(movement).vx;
                    scalar = 0;
                } else {
                    result = -1;
                    GAME_VAR(edge).vy = 0;
                    scalar = (short)(GAME_VAR(movement).vz / 3);
                    other_scalar = -GAME_VAR(movement).vx / 3;
                    GAME_VAR(edge).vx = GAME_VAR(movement).vx + scalar * side;
                    GAME_VAR(edge).vz = GAME_VAR(movement).vz + other_scalar * side;
                    if (side < 0) {
                        GAME_VAR(edge).vx = -GAME_VAR(edge).vx;
                        GAME_VAR(edge).vz = -GAME_VAR(edge).vz;
                    }

                    /* Fold the angle into a quarter turn and convert to degrees. */
                    scalar = PSYQ(ratan2)(radius - line_distance, radius);
                    scalar = scalar < 0 ? -scalar : scalar;
                    if (scalar <= 0x400) {
                        scalar = scalar * 90 / 1024 + 15;
                    } else {
                        scalar = (0x800 - scalar) * 90 / 1024 + 15;
                    }
                }
                if (surface != 0x3C) {
                    GAME_GLOBAL(gSbc1PlayerHeading) = scalar;
                    Sbc1ApplyImpactResponse((void *)player, &GAME_VAR(movement), &GAME_VAR(edge), surface);
                    GAME_GLOBAL(gSbc1PlayerHeading) = 0;
                }
            } else if (start_distance > limit && GAME_LOAD(GAME_GLOBAL(gSbc1Selection))->selection != 8) {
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
int Sbc1SavePlaybackRecord(BpPlayer *player)
{
    GAME_FRAME(0x80074734, 0)
    *GAME_LOAD((BpPlayerDataBlock *)GAME_GLOBAL(gSbc1OverlayData)) = *(BpPlayerDataBlock *)&player->unknown_0200[0xABC];
    return sizeof(BpPlayerDataBlock);
}

// FUNCTION: SBC1.BIN:0x80074784
int Sbc1RestorePlaybackRecord(BpPlayer *player)
{
    GAME_FRAME(0x80074784, 0)
    BpPlayerDataBlock *snapshot = (BpPlayerDataBlock *)((unsigned char *)player + 0xCBC);

    *snapshot = *GAME_LOAD((BpPlayerDataBlock *)GAME_GLOBAL(gSbc1OverlayData));
    return sizeof(*snapshot);
}

// FUNCTION: SBC1.BIN:0x800785E4
void Sbc1DrawSkyRings(GsOT *ot, int *buffer, int distance)
{
    GAME_FRAME(0x800785E4, 2)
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
        vertex = GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices)) + state->vertex;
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
            *(GameULong *)&GAME_LOAD(state->triangle)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc1SkyRed);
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
        *(GameULong *)&GAME_LOAD(state->triangle)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc1SkyRed);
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
            vertex = GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices)) + state->vertex;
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
            *(GameULong *)&GAME_LOAD(state->quad)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc1SkyRed);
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
            *(GameULong *)&GAME_LOAD(state->quad)->r0 = *(GameULong *)&GAME_GLOBAL(gSbc1SkyRed);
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
            vertex = GAME_LOAD(GAME_GLOBAL(gSbc1SkyVertices)) + state->vertex;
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

// FUNCTION: SBC1.BIN:0x800792BC
void Sbc1DrawRandomPointTrails(GsOT *ot, int x, int y, int z, int one, int *scratch, int different)
{
    GAME_FRAME(0x800792BC, 1)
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

    point = GAME_LOAD(GAME_GLOBAL(gSbc1RandomPoints));
    for (work->index = 0; work->index < GAME_GLOBAL(gSbc1RandomPointCount); work->index++, point++) {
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

// FUNCTION: SBC1.BIN:0x80079C80
void Sbc1DrawTrail(GsOT *ot, void *effects, GsCOORDINATE2 *transform)
{
    GAME_FRAME(0x80079C80, 4)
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

// FUNCTION: SBC1.BIN:0x8007BF20
POLY_FT4 *Sbc1AppendBouncingRatingDigits(GameULong *tag, POLY_FT4 *packet, int value, int frame)
{
    GAME_FRAME(0x8007BF20, 0)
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


// FUNCTION: SBC1.BIN:0x800809D4
PACKET *Sbc1AppendResultScoreRows(GsOT_TAG *tag, PACKET *cursor, int *values, int offset, int frame)
{
    GAME_FRAME(0x800809D4, 2)
    OmtScoreTextures textures = GAME_GLOBAL(gSbc1ScoreTextures);
    GAME_COPY(textures, 0)
    OmtResultColors colors = GAME_GLOBAL(gSbc1ResultScoreRowColors);
    GAME_COPY(colors, 1)
    int i;
    int phase;
    int x;
    int *value;

    i = 5;
    phase = frame - 15;
    value = values + 5;
    x = offset + 95;
    do {
        cursor = Sbc1AppendAnimatedResultNumber(tag, cursor, x, -24, *value, phase);
        phase += 3;
        value--;
        x -= 48;
        i--;
    } while (i >= 0);
    do {
        for (i = 0; i < 6; i++) {
            cursor = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
                (GameULong *)tag, (SPRT *)cursor, i * 48 - 137 + offset, -46,
                &GAME_VAR(textures).entries[i], &GAME_VAR(colors).entries[1], 0);
            cursor = (PACKET *)AppendTexturePage((GameULong *)tag, (DR_TPAGE *)cursor,
                                              GAME_VAR(textures).entries[i].tpage);
        }
    } while (0);
    return ((PACKET *(*)(GameULong *, PACKET *, int, int, int, int, int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)((GameULong *)tag, cursor,
                    offset - 145, -48, 290, 34, 2, &GAME_VAR(colors).entries[0], 128, 128);
}

// FUNCTION: SBC1.BIN:0x80080C10
PACKET *Sbc1AppendAnimatedResultNumber(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame)
{
    GAME_FRAME(0x80080C10, 4)
    int digits[4];
    GAME_LOCAL(digits, 0)
    SpriteTexture digit_texture = GAME_GLOBAL(gSbc1ResultDigitTexture);
    GAME_COPY(digit_texture, 1)
    SpriteTexture suffix_texture = GAME_GLOBAL(gSbc1ResultSuffixTexture);
    GAME_COPY(suffix_texture, 2)
    OmtResultColors colors = GAME_GLOBAL(gSbc1ResultDigitColors);
    GAME_COPY(colors, 3)
    int i;
    int elapsed;
    int draw_x;
    int base_x;

    GAME_VAR(digits)[3] = value % 10;
    i = 2;
    do {
        value /= 10;
        if (value > 0) {
            GAME_VAR(digits)[i] = value % 10;
        } else {
            GAME_VAR(digits)[i] = -1;
        }
        i--;
    } while (i >= 0);
    base_x = x + 4;
    for (i = 4; i >= 0; i--) {
        elapsed = frame - i;
        draw_x = base_x + i * 8;
        if (elapsed >= 0) {
            if (i < 4) {
                if (GAME_VAR(digits)[i] < 0) {
                    continue;
                }
                GAME_VAR(digit_texture).u = GAME_VAR(digits)[i] << 3;
                if (elapsed < 6) {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (GameULong *)tag, (POLY_FT4 *)cursor, &GAME_VAR(digit_texture),
                        draw_x, y, 0, (6 - elapsed) * 368, &GAME_VAR(colors).entries[0]);
                } else {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (GameULong *)tag, (POLY_FT4 *)cursor, &GAME_VAR(digit_texture),
                        draw_x, y, 0, 256, &GAME_VAR(colors).entries[0]);
                }
            } else {
                if (elapsed < 6) {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (GameULong *)tag, (POLY_FT4 *)cursor, &GAME_VAR(suffix_texture),
                        draw_x + 5, y, 0, (6 - elapsed) * 256, &GAME_VAR(colors).entries[1]);
                } else {
                    cursor = (PACKET *)AppendRotatedSprite(
                        (GameULong *)tag, (POLY_FT4 *)cursor, &GAME_VAR(suffix_texture),
                        draw_x + 5, y, 0, 256, &GAME_VAR(colors).entries[1]);
                }
            }
        }
    }
    return cursor;
}

// FUNCTION: SBC1.BIN:0x80084854
PACKET *Sbc1DrawUnlitFlatTexturedTriangles(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
                      int count, int shift, GsOT *ot, u_long *scratch)
{
    GAME_FRAME(0x80084854, 9)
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

        if (GAME_VAR(depth) < GAME_GLOBAL(gSbc1ClipNearLimit))
            continue;

        if (GAME_VAR(flag) >= 0)
            result = Sbc1TestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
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
                BpSetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &GAME_VAR(color), tag);
                BP_TNF3_VERTEX(scratch, 0).v = *v0;
                BP_TNF3_VERTEX(scratch, 0).uv = *(GameLong *)&face->uv0;
                BP_TNF3_VERTEX(scratch, 0).rgb = GAME_VAR(color);
                BP_TNF3_VERTEX(scratch, 0).sxy = p0;
                BP_TNF3_VERTEX(scratch, 0).z = GAME_VAR(z0);
                BP_TNF3_VERTEX(scratch, 1).v = *v1;
                BP_TNF3_VERTEX(scratch, 1).uv = *(GameLong *)&face->uv1;
                BP_TNF3_VERTEX(scratch, 1).rgb = GAME_VAR(color);
                BP_TNF3_VERTEX(scratch, 1).sxy = p1;
                BP_TNF3_VERTEX(scratch, 1).z = GAME_VAR(z1);
                BP_TNF3_VERTEX(scratch, 2).v = *v2;
                BP_TNF3_VERTEX(scratch, 2).uv = *(GameLong *)&face->uv2;
                BP_TNF3_VERTEX(scratch, 2).rgb = GAME_VAR(color);
                BP_TNF3_VERTEX(scratch, 2).sxy = p2;
                BP_TNF3_VERTEX(scratch, 2).z = GAME_VAR(z2);
                packet = GAME_LOAD((PACKET *)PSYQ(RCpolyFT3)((POLY_FT3 *)packet,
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
            result = BpTriangleNeedsClip(((BpGT3Scratch *)scratch)->screen);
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
                BpSetupTNF3Division(&((BpGT3Scratch *)scratch)->division, face, &GAME_VAR(color), tag);
                BP_TNF3_VERTEX(scratch, 0).v = GAME_LOAD(GAME_VAR(clipped)[i])->v;
                BP_TNF3_VERTEX(scratch, 0).uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i])->txuv;
                BP_TNF3_VERTEX(scratch, 0).rgb = GAME_VAR(color);
                BP_TNF3_VERTEX(scratch, 0).sxy = GAME_LOAD(GAME_VAR(clipped)[i])->sxy;
                BP_TNF3_VERTEX(scratch, 0).z = GAME_LOAD(GAME_VAR(clipped)[i])->sxyz.vz;
                BP_TNF3_VERTEX(scratch, 1).v = GAME_LOAD(GAME_VAR(clipped)[i + 1])->v;
                BP_TNF3_VERTEX(scratch, 1).uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[i + 1])->txuv;
                BP_TNF3_VERTEX(scratch, 1).rgb = GAME_VAR(color);
                BP_TNF3_VERTEX(scratch, 1).sxy = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxy;
                BP_TNF3_VERTEX(scratch, 1).z = GAME_LOAD(GAME_VAR(clipped)[i + 1])->sxyz.vz;
                BP_TNF3_VERTEX(scratch, 2).v = GAME_LOAD(GAME_VAR(clipped)[0])->v;
                BP_TNF3_VERTEX(scratch, 2).uv = *(GameLong *)&GAME_LOAD(GAME_VAR(clipped)[0])->txuv;
                BP_TNF3_VERTEX(scratch, 2).rgb = GAME_VAR(color);
                BP_TNF3_VERTEX(scratch, 2).sxy = GAME_LOAD(GAME_VAR(clipped)[0])->sxy;
                BP_TNF3_VERTEX(scratch, 2).z = GAME_LOAD(GAME_VAR(clipped)[0])->sxyz.vz;
                packet = GAME_LOAD((PACKET *)PSYQ(RCpolyFT3)((POLY_FT3 *)packet,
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

// FUNCTION: SBC1.BIN:0x80085378
PACKET *Sbc1DrawUnlitTexturedTriangles(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
                      int count, int shift, GsOT *ot, u_long *workspace)
{
    GAME_FRAME(0x80085378, 8)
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

        if (GAME_VAR(otz) < GAME_GLOBAL(gSbc1ClipNearLimit)) continue;
        if (GAME_VAR(flags) >= 0) {
            result = Sbc1TestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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
                    packet = GAME_LOAD((POLY_GT3 *)PSYQ(RCpolyGT3)(packet, (DIVPOLYGON3 *)&scratch->division));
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
                packet = GAME_LOAD((POLY_GT3 *)PSYQ(RCpolyGT3)(packet, (DIVPOLYGON3 *)&scratch->division));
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

// FUNCTION: SBC1.BIN:0x80085E40
POLY_G3 *Sbc1DrawGouraudTriangles(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                       POLY_G3 *packet, int count, int shift, GsOT *ot, BpG3Scratch *scratch)
{
    GAME_FRAME(0x80085E40, 9)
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

        if (GAME_VAR(depth) >= GAME_GLOBAL(gSbc1ClipNearLimit)) {
            if (GAME_VAR(flag) >= 0) {
                visible = Sbc1TestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: SBC1.BIN:0x800864CC
PACKET *Sbc1DrawTexturedGouraudTriangles(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    GAME_FRAME(0x800864CC, 6)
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

        if (GAME_VAR(depth) >= GAME_GLOBAL(gSbc1ClipNearLimit)) {
            if (GAME_VAR(flag) >= 0) {
                visible = Sbc1TestTriangleBounds(&screen[0], &screen[1], &screen[2]);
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

                                    packet = GAME_LOAD((PACKET *)PSYQ(RCpolyGT3)((POLY_GT3 *)packet,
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

// FUNCTION: SBC1.BIN:0x80086FDC
PACKET *Sbc1DrawFlatTexturedTriangles(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                      PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch)
{
    GAME_FRAME(0x80086FDC, 6)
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

        if (GAME_VAR(depth) >= GAME_GLOBAL(gSbc1ClipNearLimit)) {
            if (GAME_VAR(flag) >= 0) {
                result = Sbc1TestTriangleBounds(screen, &screen[1], third);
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

                                    packet = GAME_LOAD((PACKET *)PSYQ(RCpolyFT3)((POLY_FT3 *)packet,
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

// FUNCTION: SBC1.BIN:0x80087CA8
int Sbc1IntersectBoundedSegment(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                  SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection)
{
    GAME_FRAME(0x80087CA8, 2)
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
