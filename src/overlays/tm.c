#include "tm.h"
#include "sbc2.h"

extern void ResetSerialConnection(void);
extern void SpuSetKey(long on_off, unsigned long voices);
extern void ConfigureDisplay(int width, int height);
extern int func_80062110(FileLoadState *state, int mode);
extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern int UploadTim(void *data);
extern int DrawSync(int mode);
extern void TmReleaseLoadedFiles(FileLoadState *state);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern void ShowCardMessage(void);
extern short gCdTrackOrder[10];
extern int gSavePending;
extern SbcSelectionState *gTmSelection;
extern int gTmOverlayData;
extern CardGameSettings *gTmGameSettings;
extern CardGameSettings *gTmAudioSettings;
extern volatile int *gTmRunSettings;
extern CardGameRecord *gTmCurrentGameRecord;

extern int FreeHeapBlock(void *allocation);
extern int *D_8009C84C;

extern GsOT gTmOrderingTables[2];
extern PACKET *gTmPacketBuffers[2];
extern GsOT *gTmActiveOrderingTable;

extern unsigned int gTmRunAccumulator;

extern int gTmRunTimer;

extern int gTmRunVSyncInterval;

extern PACKET *gPacketCursor;
extern TILE gTmAdditiveFadeTile;
extern DR_MODE gTmAdditiveDrawMode;
extern void TmAppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);
extern TILE gTmSubtractiveFadeTile;
extern DR_MODE gTmSubtractiveDrawMode;

extern int gScreenWidth;
extern int gScreenHeight;
extern DVECTOR gTmViewCenter;
extern short gTmFirstClipX;
extern short gTmFirstClipY;
extern short gTmViewWidth;
extern short gTmViewHeight;

extern void TmDrawPlayerHud(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern int TmRenderPlayerView(GsOT *ot, int player, int mode, int next_mode, int value);
extern void TmScrollCourseTexture(void);
extern void TmAppendViewportTile(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void ProcessVoiceQueue(void);
extern void FlushSoundQueue(void);
extern BpPlayer *gTmPlayers;
extern short gTmCourseColorIndex;

extern void TmDrawRunHud(GsOT *ot, BpPlayer *player, int mode, int next_mode);
extern void TmResetViewTimer(BpPlayer *player);
extern void TmSetCameraState(BpPlayer *player, int state);
extern int func_80060FCC(BpPlayer *player, int changing);
extern void TmDrawTrainingScene(BpPlayer *player, GsOT *ot, int *position, int mode, void *data);
extern void GsScaleScreen(SVECTOR *scale);
extern int TmResolvePlayerMode(int selection, int mode);
extern void func_80078EA4(GsOT *ot, void *scratch, int distance);
extern void func_80079B7C(GsOT *ot, int x, int y, int z, int mode, void *scratch, int changing);
extern void func_8007A540(GsOT *ot, void *effects, GsCOORDINATE2 *coordinate);
extern void TmDrawPlayerObjects(GsOT *ot, BpPlayer *player, int index);
extern void TmDrawPlayerEffects(GsOT *ot, BpPlayer *player);
extern SVECTOR gTmScreenScale;
extern int gTmScratchOffset;
extern int gTmPlayerViewFlags;

extern int gTmObjectDepthShift;
extern long gTmObjectScales;
extern void TmUpdateObjectAttributes(BpPlayer *player);
extern void TmDrawSurfaceMarker(GsOT *ot, BpPlayer *player, unsigned int shift);

extern short gTmEffectTriggers[4][2];
extern int gTmCourseEffectIndex;
extern void *gTmCourseTextureData;
extern PACKET *TmDrawCourseQuad(GsOT *ot, int selection, PACKET *packet, int player);
extern void TmScrollUpperTexture(void);
extern void TmScrollLowerTexture(void);
extern void TmCycleTextureFrames(void *data);

extern void TmDrawEffectObject(GsOT *ot, short kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007E090(int distance, short angle, int enabled, int mode, int value);

extern int TmSlideHudIcon(GsOT *ot, int direction, int position, int unused, int value);
extern void func_8006AB04(GsOT *ot, unsigned int flags, int *state, int paused, int value);
extern void func_8006AAAC(GsOT *ot, int value, int *state, int paused, int selection);
extern void func_8006A448(GsOT *ot, TmPlayerFeedback *feedback, int *position, int changing, int limit);
extern void func_8006B1A0(GsOT *ot, int *counter, int different, int value, int direction);
extern void func_8006ADB4(GsOT *ot, int *times, int laps, BpRunScore *entries,
                          int count, int x, int y, int mode, int penalty);
extern short gTmViewMode;

extern void TmDrawAnimatedBanner(GsOT *ot, void *position, int changing);
extern PACKET *func_80087C70(GsOT_TAG *tag, PACKET *packets, int value, int *position);
extern void TmDrawThreeDigits(GsOT *ot, unsigned int value, int unused, int flags);
extern void TmDrawConditionalHudIcon(GsOT *ot, int changing);
extern int gTmGameplayMode;

extern int func_80070320(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *point, int radius);
extern void func_800711D4(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern int gTmPlayerHeading;

extern int func_80069908(GsOT *ot, BpPlayer *resource, unsigned int flags, int fourth, int fifth);


extern int TmGetTrainingLevel(void);
extern int TmGetTrainingSuccessCount(void);
extern int TmGetTrainingFailureCount(void);
extern int func_80088FE0(int level, int first, int second, unsigned int difference);

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);

extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();

extern int func_80073590(BpPlayer *player);

extern long gTmGeomOffsetX;
extern long gTmGeomOffsetY;

extern MATRIX gIdentityMatrix;
extern void func_80090020(VECTOR *input, VECTOR *output);
extern long TmGetPlanarLength(short x, short z);

extern VECTOR gTmDefaultPoseRotation;
extern void TmUpdateTrackingPose(BpMotionPlayer *player, int progress, int unchanged);
extern int GsSetRefView2L(GsRVIEW2 *view);

extern int gTmSurfaceForceY;
extern int gTmSlowSurfaceForceY;
extern int gTmAlternateSurfaceForceY;
extern void TmGetSurfacePosition(BpSurfaceState *surface, VECTOR *position);

extern long SquareRoot12(long a);

extern int TmCalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

extern int gTmBaseAcceleration;
extern int gTmAlternateAcceleration;

extern void TmRotateShortVector(SVECTOR *input, SVECTOR *output);

extern unsigned int gTmAnimationFlags;
extern unsigned int gTmRecordFrame;
extern unsigned int gTmRecordIndex;
extern unsigned int gTmRecordCounter;
extern unsigned int gTmRecordOffset;
extern unsigned int gTmRunFrameOrTime;
extern char *gTmActiveRecordPath;
extern char gTmRecordPath[30];

extern BpLightingTable gTmCourseLighting;
extern GsF_LIGHT gTmCourseLights[3];
extern int gTmSpecialAttributesEnabled;

extern int gTmCameraClipParameter;

extern BpStartOffsets gTmStartOffsetsX;
extern BpStartOffsets gTmStartOffsetsZ;
extern int TmPlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

extern void *AllocateFromHeapStart(unsigned int size);
extern int TmApplyRiderTuning(BpRiderTuning *tuning, int mode);
extern void TmSetupRiderAnimation(BpSetupState *first, void *second, int player, int special);
extern BpRiderCourseValues gTmRiderCourseValues;
extern BpRiderBaseValues gTmRiderBaseValues;
extern BpRiderCourseFlags gTmRiderCourseFlags;
extern BpRiderCourseScales gTmRiderCourseScales;
extern BpRiderProfile gTmRiderProfiles[8];
extern int gTmRiderCourseIndex;

extern TmRelativeTableHeader *gTmPrimaryAnimationData;
extern unsigned int gTmAlternateAnimationData;
extern TmSetupRecord **gTmAnimationSource;
extern TmSetupRecord **gTmSetupRecords;
extern void func_800644B4(BpAnimationState *state, GsCOORDINATE2 *parent, int animation,
                          int offset, int extent);

extern void ReverseByteBlocks(unsigned char *buffer);
extern void ReverseNibbleBlocks(unsigned char *data);
extern RECT gTmFirstRiderImage;
extern RECT gTmSecondRiderImage;
extern RECT gTmFirstRiderDetail;
extern RECT gTmSecondRiderDetail;

extern SbcResultSounds gTmPlayerSoundBanks;
extern BpModeSoundBanks gTmCourseSoundBanks;
extern void TmLoadSoundBanks(int, int);
extern void ResetSoundQueue(void);

extern void ResetSoundPlayback(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *TmApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern BpAnimationFrame *TmApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);


extern BpRenderEntry *gTmRenderEntries;
extern int TmFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int QueueVoiceSample(unsigned long voice_bit, int sample_index);

extern void TmCombineTrickBonuses(TmPlayerFeedback *feedback);
extern int TmSumTrickBonuses(TmPlayerFeedback *feedback);

extern BpMoveAlias gTmMoveAliases[5];

extern int TmAdjustInputOffset(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern POLY_FT4 gTmHudPolygon;
extern char gTmHudTimeTemplate[9];
extern char gTmHudTimeText[9];
extern int gTmHudPolygonState;
extern int gTmHudPolygonFrame;

extern int TmDrawFixedDigits(GsOT_TAG *tag, int value, int x, int y, int digits);

extern int gTmHudIconVisible;
extern int gTmHudIconTimer;
extern void TmDrawStatusIcon(GsOT *ot);

extern void TmDrawPositionedIcon(GsOT *ot, int x, int y);

extern SVECTOR gTmMarkerVertex;
extern MATRIX gViewMatrix;

extern PACKET *TmAppendScoreEntry(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern void TmDrawScoreDetails(GsOT *ot, TmHudEntry *entry);

extern TmScoreLabels gTmScoreLabels;
extern char gTmScoreLineFormat[7];
extern int gTmDigitFont;
extern void TmDrawTextAt(GsOT_TAG *ot, int font, char *text, int x, int y, int mode);

extern char gTmFakiePrefix[10];
extern char gTmBacksidePrefix[10];
extern char gTmFrontsidePrefix[11];
extern char gTmDegreesFormat[4];
extern char gTmTrickConnector[5];
extern char *gTmTrickNames[13];
extern char *gTmTrickSuffixes[6];

extern PACKET *TmAppendAnimatedBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern PACKET *TmAppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void TmDrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void TmDrawGaugeIcons(GsOT *ot, int first, int second);

extern void TmDrawOffsetIcon(GsOT *ot, int offset);

extern void TmDrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);

extern char gTmComboFormat[11];
extern int gTmHudFont;

extern int gTmCoursePointTolerance;
extern int gTmCoursePointListCount;
extern BpCoursePoint *gTmCoursePointLists[2];
extern int gTmCoursePointCounts[2];
extern BpCoursePoint gTmCoursePointsA[2];
extern BpCoursePoint gTmCoursePointsB[5];
extern BpCoursePoint gTmCoursePointsC[6];
extern BpCoursePoint gTmCoursePointsD[3];
extern BpCoursePoint gTmCoursePointsE[4];
extern BpCoursePoint gTmCoursePointsF[2];

extern int TmProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006DC98(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void TmDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006CA34(VECTOR *position, int entry, BpSurfaceState *surface, int mode);
extern short gTmActiveTrainingCourse;

extern BpCourseVertex *gTmCourseVertices;
extern BpCourseEdge *gTmCourseEdges;
extern unsigned short gTmCourseVertexCount;
extern unsigned short gTmCourseEdgeCount;

extern TmCourseRecord gTmCourseStatusTable[][2];
extern int gTmCollisionCooldown;
extern int gTmCollisionState;
extern int gTmLastCollisionIndex;
extern int gTmCollisionFlags;
extern TmCourseRecord *gTmCourseStatus;
extern int gTmFirstCourseTrigger;
extern int gTmSecondCourseTrigger;
extern void TmClearCollisionCache(void);

extern int gTmCollisionCacheCount;
extern int gTmCollisionCache[64];

extern int func_8008F47C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern void TmStepPlayerSequence(BpMotionPlayer *player, int animation, int mode, int end_frame);
extern void TmUpdateCoursePalette(short value);
extern void func_80090428(SVECTOR *rotation);
extern void TmApplyDirectionalForce(BpMotionPlayer *player, int direction);
extern unsigned int gTmCoursePaletteIndex;

extern void func_8006B5F4(BpPlayer *player);
extern void TmUpdateTrail(TmEffects *effects, int x, int y, int z, int active);

extern int gTmTransitionCounter;

extern short gTmOverlayPanelEnabled;
extern short gTmOverlayPanelPhase;

extern int gTmConfirmationSelection;
extern char gTmConfirmationChoices[9];
extern TmFont gTmFonts[8];
extern void TmDrawTextGrid(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);

#include "tm_choice.h"

extern BpCourseStartSelection gTmCourseStartSelection;
extern int *gTmCourseValues;

extern void TmResetRunScore(BpRunScore *score);

extern void TmUpdateRespawnState(TmRespawnPlayer *player, unsigned int side, int index);
extern void TmResetTrail(TmEffects *effects);

extern void TmUpdateRecoveryPose(TmRespawnPlayer *player, int side);

extern unsigned int gTmControllerState;
extern int gTmFirstControllerState;
extern int gTmSecondControllerState;

extern unsigned int ReadController(int port, unsigned char *state);

extern void TmInitializeTrainingCourses(void);
extern short gTmTrainingLimit;
extern int gTmTrainingAttemptState;
extern short gTmTrainingStage;
extern short gTmChallengeRow;
extern short gTmTrainingStep;
extern short gTmChallengeColumn;
extern int gTmTrainingTimer;
extern short gTmTrainingResult;
extern int gTmTrainingSuccessCount;
extern int gTmTrainingFailureCount;
extern int gTmComboCount;
extern short gTmTrainingTurnScale;
extern int gTmTrainingTextureMode;
extern void *gTmTrainingTextureData;

extern TmFeedbackRequirement gTmTrickRequirements[19][10];
extern short func_8007452C(int result, int buttons);
extern int QueueSample();

extern void func_800752F8(GsOT *ot, short reverse);
extern void TmAnimateTrainingTexture();
extern void func_80074E80(BpPlayer *player);
extern void TmDrawCourseSegment(GsOT *ot, int *position, int segment, int course,
                          int direction, int offset);
extern int gTmTrainingSegmentCount;

extern void TmSortCourseObject(GsDOBJ2 *object, GsOT *ot, int shift,
                          unsigned long *scratch, int depth, int mode,
                          unsigned int attribute);
extern void func_8008B330(GsDOBJ2 *object, GsOT *ot, int shift,
                          unsigned long *scratch);

extern void TmPlaceCourseSection(TmCourseResources *course, int slot, int direction);

extern int rand(void);

extern SPRT *gTmHudSprites;
extern DR_MODE *gTmHudDrawModes;
extern void TmConfigureHudSprite(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);
extern void TmAppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

extern void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y);
extern void SetTextureMode(int value);
extern int TmRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void TmConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void TmConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 gTmGaugeQuad;

extern SPRT *gTmDigitSprites;
extern DR_MODE *gTmDigitDrawModes;
extern DVECTOR *gTmDigitSizes;

extern int gTmFontCount;

extern void TmAppendFontDrawMode(GsOT_TAG *tag, int font);

#include "tm_digits.h"
#include "tm_variable_digits.h"

extern char gTmPointsSuffix[4];


#include "tm_comparison_digits.h"

extern void func_8007705C(GsOT *ot, int x, int y, unsigned int time);

extern void TmAppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);

extern SVECTOR *gTmSkyVertices;
extern unsigned char gTmSkyRed;
extern unsigned char gTmSkyGreen;
extern unsigned char gTmSkyBlue;

extern int gTmRandomPointCount;
extern BpRandomPoint *gTmRandomPoints;

extern CVECTOR gTmTrailDefaultColor;

extern SpriteTexture gTmBannerTexture;
extern POLY_FT4 *AppendShearedSprite(GsOT_TAG *tag, POLY_FT4 *packet, int spacing,
                                int x, int y, SpriteTexture *texture);
extern PACKET *func_8007AFF4(GsOT_TAG *tag, PACKET *packet, int frame);
extern PACKET *TmAppendSpinningQuad(GsOT_TAG *tag, PACKET *packet, int x, int scale);

extern BackgroundTextures gTmBackgroundTextures;
extern BackgroundTextures gTmAlternateBackgroundTextures;
extern SPRT *AppendShadedSprite(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern TmHudAnimationTable gTmScoreAnimations;
extern TmHudAnimationTiming gTmScoreTimings;
extern int gTmScorePhase;
extern int gTmDisplayedScore;
extern PACKET *TmAppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int offset);
extern PACKET *func_8007C448(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern PACKET *func_8007C7E0(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern PACKET *func_8007BE1C(GsOT_TAG *tag, PACKET *packet, int x, int y, short *entry, int scale, int angle);

extern TmResultTextures gTmResultTextures;
extern DisplayTextureSet3 gTmResultVariants;
extern TmResultBounce gTmResultBounce;
extern short gTmAnnouncementBounceIndex;
extern short gTmAnnouncementBounceTimer;
extern int gTmMessageVariant;
extern POLY_FT4 *TmAppendStretchedQuad(GsOT_TAG *tag, POLY_FT4 *packet, int x, SpriteTexture *texture, int y);

extern SpriteTexture gTmFlagBannerTexture;
extern POLY_FT4 *TmAppendBannerNumber(GsOT_TAG *tag, POLY_FT4 *packet, int x, int y, int value);

extern char gTmBannerSuffix[4];

extern int gTmNoisePitch;
extern int gTmSmoothedSoundLevel;
extern int gTmNoiseMode;
extern int gTmNoiseClock;
extern int gTmSmoothedVolume;

extern int gTmFadeInDuration;
extern int gTmFadeOutDuration;
extern short gTmFadeTargetVolume;
extern int gTmFadeElapsed;

extern void SetVoiceVolume(unsigned long voices, int volume);


extern BpPathRow *gTmPathRows;
extern int gTmPreviousPathX[8];
extern int gTmPreviousPathZ[8];

extern int TmCalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gTmScrollingQuads[4];
extern DR_TWIN gTmSecondaryTextureWindows[2];
extern DR_TWIN gTmTextureWindows[2];

extern BpQuadTemplate gTmQuadVertices;
extern BpQuadTemplate gTmQuadNormals;

extern void TmPrepareModelObjects(BpModelHeader *model);
extern void TmPrepareModelCoordinates(BpCoordinateHeader *coordinates);
extern void TmPrepareRelativeVectors(SbcRelativeVectorHeader *data);

extern short gTmCourseScrollTimer;
extern u_long gTmCourseScrollBuffer[];

extern u_long gTmSavedCoursePalette[];


extern long gTmCourseRotationX[2];
extern long gTmCourseRotationY[2];
extern long gTmCourseRotationZ[2];
extern long gTmCoursePositionX[2];
extern long gTmCoursePositionY[2];
extern long gTmCoursePositionZ[2];
extern short gTmCourseModelScales[2];
extern short gTmCourseModelFrames[2];
extern GsCOORDINATE2 gTmCourseModelCoordinate;
extern GsDOBJ2 gTmCourseModelObject;

extern SVECTOR gTmCourseModelRotation;
/* Halfword alias of D_8009CFF4.vy, retained for matching store scheduling. */
extern short gTmCourseModelYaw;
extern short gTmCourseModelRoll;
extern short gTmCourseModelAngle;

extern short gTmUpperScrollTimer;
extern u_long gTmUpperScrollBuffer[];

extern short gTmLowerScrollTimer;
extern u_long gTmLowerScrollBuffer[];

extern unsigned int gTmTextureCycleTimer;
extern short gTmTextureFrame;

extern int gTmCameraFrame;
extern int gTmCameraRecordIndex;
extern short gTmCameraMode;
extern short gTmCameraInitCount;
extern BpCameraRecord *gTmCameraRecordAddress;
extern int gTmCameraRecordCount;

extern short TmGetGlyphWidth(short glyph);
extern PACKET *TmAppendChallengeGlyph(GsOT_TAG *tag, PACKET *packet, short glyph, short x, short mode);
extern PACKET *TmAppendGlyphLabel(GsOT_TAG *tag, PACKET *packet, short glyph, short x);
extern PACKET *TmAppendRowBackground(GsOT_TAG *tag, PACKET *packet, int width);

extern short gTmTrainingTextureTimer;
extern short gTmTrainingTextureFrame;
extern short gTmAlternateTextureFrame;

extern short gTmPreviousGlyph;
extern short gTmGlyphVariant;

extern char gTmPlusLabel[4];
extern char gTmSlashLabel[4];
extern char gTmToLabel[5];
extern char gTmThreeDimensionalLabel[5];
extern char gTmSpinLabel[7];
extern char gTmFlipLabel[7];
extern PACKET *TmAppendChallengeText(GsOT_TAG *tag, PACKET *packet, char *text, short x, short y);

extern short gDisplayBuffer;
extern unsigned short gMenuPulsePhase;
extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern PACKET *func_800882C8(unsigned long *ot, PACKET *packet, unsigned int buttons,
                              int *state, int x, int y);

extern TmMenuColors gTmGameRecordColors;
extern SpriteTexture gTmGameRecordTexture;
extern PACKET *TmDrawGameEntry(unsigned long *ot, PACKET *packet, int x, int y,
                            int row, CardGameEntry *entry, int selected);
extern unsigned char *DrawBeveledPanel(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern TmMenuRowTextures gTmGameEntryLabels;
extern PACKET *func_800888EC(unsigned long *ordering_table, PACKET *packet,
                             int x, int y, int value);
extern PACKET *TmDrawEntryValue(unsigned long *ordering_table, PACKET *packet,
                             int x, int y, unsigned int value, int selected);
extern PACKET *TmDrawEntryPair(unsigned long *ordering_table, PACKET *packet,
                             int x, int y, unsigned int first, unsigned int second);

extern TmStripTextures gTmEntryStripTextures;

extern RECT gTmEntryFont;
extern RECT gTmEntryDigits;
extern CVECTOR gTmEntryColor;
extern unsigned char gTmEntryCLabel[2];
extern unsigned char gTmEntryULabel[2];
extern unsigned char *DrawString(unsigned long *ordering_table, unsigned char *packet,
                                  RECT *texture, unsigned short clut, int x, int y,
                                  unsigned char *string, CVECTOR *color, unsigned short mode);

extern SpriteTexture gTmTrainingResultTexture;
extern PACKET *DrawSpriteGrid(unsigned long *ot, SPRT *sprite, int x, int y,
                             int offset_x, int offset_y);
extern PACKET *TmDrawTrainingResults(unsigned long *ot, PACKET *packet, int x, int y,
                            int selection, int first, int second, int third,
                            int fourth, int fifth, int progress);

extern TmResultMenuTextures gTmTrainingResultMenu;
extern TmResultTextures gTmTrainingResultLabels;
extern TmResultLabelPositions gTmTrainingLabelPositions;
extern TmStripTextures gTmTrainingLevelTextures;
extern RECT gTmTrainingResultDigits;
extern CVECTOR gTmTrainingResultColor;
extern PACKET *func_8008A6E0(unsigned long *ot, PACKET *packet, int x, int progress);
extern PACKET *func_8008AD74(unsigned long *ot, PACKET *packet, int x, int y, int width);

extern int gTmClipLeft;
extern int gTmClipTop;
extern int gTmClipRight;
extern int gTmClipBottom;

extern int gTmClipNearLimit;
extern int gTmClipDistance;
extern EVECTOR gTmClipWorkspace[];

extern void TmLoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern SVECTOR gTmCachedRotation;
extern SVECTOR gTmRotation;
extern MATRIX gTmInverseRotationMatrix;

extern MATRIX gTmRotationMatrix;

extern GsF_LIGHT gTmSceneLights[3];

extern void *func_80090F40(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *TmExecuteAlternateAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern unsigned int TmUpdateRunAccumulator(unsigned int value, int mode);
extern void TmSetRunMode(int value);
extern void TmInitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void TmConfigureViewports(int mode);
extern void func_80063B74(BpPlayer *player, BpStartMotion *motion, int reverse, int mode,
                          int flags, int active);
extern void func_8005F1B8(BpPlayer *player, BpRider *rider, int first, int second);
extern int D_8009B568;
extern GsOT_TAG *D_8009C82C;
extern GsOT_TAG *D_8009C830;
extern BpRider D_8009B57C[1];
extern BpStartMotion *D_8009B574[1];
extern BpStartMotion *D_8009B578;
extern BpMenuEntry D_800939E4[16][10];
extern BpMenuEntry *D_8009C854;
extern int D_8009C858;
extern unsigned char D_8009DBF0;
extern unsigned char D_8009DBB8;
extern char *D_800A1DA8[6];
extern char D_80091E6C[9];
extern char D_80091E78[5];
extern char D_80091E80[8];
extern SVECTOR D_8009B558;
extern int D_8009C89C[5];
#include "omt.h"

extern CVECTOR D_80091E88;
/* D_8009B57C[0].unknown_0080, addressed by its own symbol. */

extern int gSerialLinkState;
extern char D_80091E8C[7];
extern char D_80091E94[31];
extern void PlayCdAudioTrack(int track, int mode);
extern void StopCdAudio(void);
extern unsigned char ExchangeSerialByte(int countdown, unsigned char value);
extern void TmRenderGameplayFrame(int mode, int next_mode, int value);
extern void TmUpdatePlayerSound(BpPlayer *player, int distance);
extern void func_8005EA84(void);
extern void TmInitializePlayerHud(int mode, unsigned int flags);
extern unsigned int func_8005F61C(unsigned int time, int elapsed);
extern int TmResolveLevelResult(int difference);
extern void TmPauseGameplayAudio(void);
extern void TmResumeGameplayAudio(void);
extern void func_80064FCC(BpPlayer *player, int side, int mode);
extern int TmQueueAvailableVoice(int sample_index);
extern int func_8007219C(BpPlayer *player, BpPlayer *second);
extern void func_800725D8(BpPlayer *player, int side, int mode);
extern void TmResetTransitionCounter(void);
extern int func_80072D10(GsOT *ot, char **labels, int count, int x, int y,
                         unsigned int buttons, unsigned int previous);
extern void func_80073630(OmtImpactPlayer *player, int value, VECTOR *vector);
extern void TmResetTrainingAttempt(void);

extern int func_80062818(FileLoadState *state, SbcSelectionState *selection);
extern int TmAllocateHudSprites(void);
extern void func_8006319C(BpModelHeader *model, TmCourseSegment *segments, int count);
extern void func_80062594(SbcSelectionState *settings, int mode, int active, int special);
extern int func_8005BCA8(int mode, int frame_limit);
extern void TmFreeRandomPoints(void);
extern void TmSetupNoOp(void);
extern int D_8009C944;
extern GsDOBJ2 *D_8009D974;
extern GsCOORDINATE2 *D_8009DB78;
extern unsigned char *D_8009C8C8;
extern SbcGeometryHeader *D_8009C8CC;

extern BpModelHeader *D_8009C940;
extern int D_80093F9C;
extern void TmSelectRecordPath(void);
extern void TmConfigureCourseLighting(int course);
extern void func_8005AF44(int selection, int reverse, int mode, int state, int active);
extern void TmAnimationNoOp(void);
extern void TmSelectCourseTables(int course);
extern void TmResetInputState(void);
extern void ResetVoiceQueue(void);

extern int func_8006F6F8(BpCoursePlayer *player, VECTOR *previous, VECTOR *position, int height);
extern void func_8006FC30(BpCoursePlayer *player, VECTOR *previous, VECTOR *position);
extern int func_8006BFF8(BpCoursePlayer *player, int mode);

extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int TmReturnUnavailable(void);
extern TmRelativeTableHeader *D_8009C8D4;
extern TmRelativeTableHeader *D_8009C8C0;
extern BpModelHeader *D_8009C8C4;
extern BpModelHeader *D_800A1D7C;
extern int D_8009C8DC;

extern char D_80092818[2];
extern char D_80092920[6];

extern TmTriggerChoices D_80092C84;

extern SbcImpactTable D_80092E04;
extern SbcImpactTable D_80092E24;

extern char D_80092F80[2];

extern int TmChooseTrainingChallenge(void);

#include "tm_time.h"

extern DVECTOR D_8009DC08[4][16];


extern unsigned short gSoundLock;
extern int abs(int value);

extern TmSteeringChances D_80093150;
extern short D_8009CC1C[8];
extern short D_8009CC2C[8];

extern int D_8009D608;
extern int D_8009D60C;
extern int D_8009D610;
extern short D_8009D614;
extern short D_8009D618;
extern short D_8009D61C;

extern SpriteTexture D_80093628;
extern TmStripTextures D_80093634;
extern POLY_FT4 *AppendRotatedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                              SpriteTexture *texture, int x, int y, int angle,
                              int scale, CVECTOR *color);

extern short D_80096018[20];
extern void TmStartRunTimer(void);
extern void TmPlayTrainingFeedback(int result, int volume);

extern int PlaySample(int sample, int volume);
extern SpriteTexture D_800936A4;

extern int AllocateAndReadDiscFile(char *filename, SelectionRecord **destination, int allocator);
extern void PlaySampleOnVoices(unsigned long voices, int sample);
extern int func_80089200(SelectionRecord *resource, CardGameEntry *entry, int row);
extern char D_80093770[18];

extern PACKET *DrawTriangleImage(unsigned long *ot, PACKET *packet, TriangleImage *image,
                             int x, int y, int group, int scale, CVECTOR *color);

extern TmProgressVertices D_8009388C;
extern SpriteTexture D_800938A4;
extern RECT D_800938B0;
extern unsigned char D_800938B8[8];
extern unsigned char D_800938C0[15];

extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gModelAttributeBit30;
extern DR_MODE D_8009D650;
extern PACKET *func_8008E7B0(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_8008DCA0(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_8008D614(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_8008C028(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_8008CB4C(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern GsDOBJ3 *TmFindActiveObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *TmActivateAnimationObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *TmRemoveAnimationObject(BpAnimationState *state, unsigned long id);
extern void TmSwapAnimationObjects(BpAnimationState *state, const int *indices,
                          unsigned long id, int target_index);

extern SPRT_16 *AppendSprite16(unsigned long *ordering_table, SPRT_16 *sprite,
                             short x, short y, Sprite16Texture *texture, unsigned char shade);
extern BpMarkerTextures D_800938D0;

extern int D_800926B8;
extern int D_800926BC;
extern short D_800940F8[3];
extern void TmPushPositionSample(BpMotionState *state, int *position);
extern void TmApplyAcceleration(BpMotionPlayer *player, int alternate);

extern int D_8009C848;
extern int D_8009C8B0;
extern void func_8005D9D0(GsOT *ot, BpViewState *state, int *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);
extern GsDOBJ2 D_8009C8E0;
extern GsCOORDINATE2 D_8009C8F0;
extern int func_800735E0(BpPlayer *player);


extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp);
#include "tm_clip.h"
#include "bp_tnf3.h"


extern char text_80092730[];
extern char text_8009273C[];
extern char text_80092748[];
extern char text_80092754[];
extern char text_80092760[];
extern char text_8009276C[];
extern char text_80092778[];
extern char text_80092784[];
extern char text_80092790[];
extern char text_8009279C[];
extern char text_800927A8[];
extern char text_800927B4[];
extern char text_800927C0[];
extern char text_800927CC[];
extern char text_800928A0[];
extern char text_80092898[];
extern char text_8009288C[];
extern char text_80092880[];
extern char text_80092874[];
extern char text_80092868[];
extern char text_80092860[];
extern char text_80092858[];
extern char text_80092848[];
extern char text_80092840[];
extern char text_80092834[];
extern char text_80092828[];
extern char text_8009281C[];
extern char text_800928C8[];
extern char text_800928BC[];
extern char text_800928B4[];
extern char text_800928A8[];

// DATA: TM.BIN:0x80091E54 size=0x4
// REUSE: BP.BIN:0x800958C8 as gTmPauseOptionCount

// DATA: TM.BIN:0x80091E58 size=0x2
volatile short gTmPauseMenuX = 16;

// DATA: TM.BIN:0x80091E5A size=0x2
short gTmPauseMenuY = 6;

// DATA: TM.BIN:0x80091E5C size=0x10
short gTmEffectTriggers[4][2] = {
{ 2, 19 }, { 7, 5 }, { 9, 77 }, { 9, 155 }
};

// DATA: TM.BIN:0x80091E6C size=0x9
char D_80091E6C[9] = "Continue";

// DATA: TM.BIN:0x80091E78 size=0x5
char D_80091E78[5] = "Exit";

// DATA: TM.BIN:0x80091E80 size=0x8
char D_80091E80[8] = "Restart";

// DATA: TM.BIN:0x80091E88 size=0x4
CVECTOR D_80091E88 = {
112, 112, 116, 0
};

// DATA: TM.BIN:0x80091E8C size=0x7
char D_80091E8C[7] = "pause!";

// DATA: TM.BIN:0x80091E94 size=0x1F
char D_80091E94[31] = "Press X Button or Start Button";

// DATA: TM.BIN:0x80091F50 size=0x10
VECTOR gTmDefaultPoseRotation = {
1024, 0, 0, 0
};

// DATA: TM.BIN:0x80091F80 size=0x4
int gTmSurfaceForceY = 94208;

// DATA: TM.BIN:0x80091F84 size=0x4
int gTmSlowSurfaceForceY = 94208;

// DATA: TM.BIN:0x80091F88 size=0x4
int gTmAlternateSurfaceForceY = 122880;

// DATA: TM.BIN:0x80091F8C size=0x4
int gTmBaseAcceleration = 1474560;

// DATA: TM.BIN:0x80091F90 size=0x4
int gTmAlternateAcceleration = 614400;

// DATA: TM.BIN:0x80092004 size=0x1E
char gTmRecordPath[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: TM.BIN:0x80092024 size=0xC0
BpLightingTable gTmCourseLighting = {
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

// DATA: TM.BIN:0x800920FC size=0xC0
BpStartOffsets gTmStartOffsetsX = {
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

// DATA: TM.BIN:0x800921BC size=0xC0
BpStartOffsets gTmStartOffsetsZ = {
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

// DATA: TM.BIN:0x8009227C size=0x20
BpRiderCourseValues gTmRiderCourseValues = {
{ 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 }
};

// DATA: TM.BIN:0x8009229C size=0x280
BpRiderBaseValues gTmRiderBaseValues = {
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

// DATA: TM.BIN:0x8009251C size=0x140
BpRiderCourseFlags gTmRiderCourseFlags = {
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

// DATA: TM.BIN:0x8009265C size=0x14
BpRiderCourseScales gTmRiderCourseScales = {
{ 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 }
};

// DATA: TM.BIN:0x80092670 size=0x8
RECT gTmFirstRiderImage = {
512, 0, 64, 64
};

// DATA: TM.BIN:0x80092678 size=0x8
RECT gTmSecondRiderImage = {
512, 64, 64, 64
};

// DATA: TM.BIN:0x80092680 size=0x8
RECT gTmFirstRiderDetail = {
512, 128, 32, 32
};

// DATA: TM.BIN:0x80092688 size=0x8
RECT gTmSecondRiderDetail = {
544, 128, 32, 32
};

// DATA: TM.BIN:0x80092690 size=0x8
SbcResultSounds gTmPlayerSoundBanks = {
{ 43, 43, 43, 43 }
};

// DATA: TM.BIN:0x80092698 size=0x20
BpModeSoundBanks gTmCourseSoundBanks = {
{ 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 }
};

// DATA: TM.BIN:0x800926B8 size=0x4
int D_800926B8 = 1;

// DATA: TM.BIN:0x800926BC size=0x4
int D_800926BC = 5;

// DATA: TM.BIN:0x8009271C size=0x9
char gTmHudTimeTemplate[9] = "-'-- ---";

// DATA: TM.BIN:0x80092728 size=0x8
SVECTOR gTmMarkerVertex = {
-96, 0, -96, 0
};

// DATA: TM.BIN:0x80092730 size=0x9
char text_80092730[] = "TOTAL   ";

// DATA: TM.BIN:0x8009273C size=0x9
char text_8009273C[] = "SPEED   ";

// DATA: TM.BIN:0x80092748 size=0x9
char text_80092748[] = "FAKIE   ";

// DATA: TM.BIN:0x80092754 size=0x9
char text_80092754[] = "BACKSIDE";

// DATA: TM.BIN:0x80092760 size=0x9
char text_80092760[] = "TRICK1  ";

// DATA: TM.BIN:0x8009276C size=0x9
char text_8009276C[] = "TRICK2  ";

// DATA: TM.BIN:0x80092778 size=0x9
char text_80092778[] = "HOLD    ";

// DATA: TM.BIN:0x80092784 size=0x9
char text_80092784[] = "LANDING ";

// DATA: TM.BIN:0x80092790 size=0x9
char text_80092790[] = "SPIN    ";

// DATA: TM.BIN:0x8009279C size=0x9
char text_8009279C[] = "FLIP    ";

// DATA: TM.BIN:0x800927A8 size=0x9
char text_800927A8[] = "3D      ";

// DATA: TM.BIN:0x800927B4 size=0x9
char text_800927B4[] = "LENGTH  ";

// DATA: TM.BIN:0x800927C0 size=0x9
char text_800927C0[] = "ALLEYOOP";

// DATA: TM.BIN:0x800927CC size=0x9
char text_800927CC[] = "To Fakie";

// DATA: TM.BIN:0x800927D8 size=0x38
TmScoreLabels gTmScoreLabels = {
    {
        text_80092730, text_8009273C, text_80092748, text_80092754, text_80092760, text_8009276C,
        text_80092778, text_80092784, text_80092790, text_8009279C, text_800927A8, text_800927B4,
        text_800927C0, text_800927CC
    }
};

// DATA: TM.BIN:0x80092810 size=0x7
char gTmScoreLineFormat[7] = "%s=%4d";

// DATA: TM.BIN:0x80092818 size=0x2
char D_80092818[2] = " ";

// DATA: TM.BIN:0x8009281C size=0xA
char text_8009281C[] = "Tail Grab";

// DATA: TM.BIN:0x80092828 size=0xA
char text_80092828[] = "Nose Grab";

// DATA: TM.BIN:0x80092834 size=0xB
char text_80092834[] = "Melancholy";

// DATA: TM.BIN:0x80092840 size=0x6
char text_80092840[] = "Tweak";

// DATA: TM.BIN:0x80092848 size=0xE
char text_80092848[] = "Indy Nosebone";

// DATA: TM.BIN:0x80092858 size=0x8
char text_80092858[] = "Stiffie";

// DATA: TM.BIN:0x80092860 size=0x7
char text_80092860[] = "Method";

// DATA: TM.BIN:0x80092868 size=0xA
char text_80092868[] = "Stalefish";

// DATA: TM.BIN:0x80092874 size=0x9
char text_80092874[] = "Lien Air";

// DATA: TM.BIN:0x80092880 size=0xA
char text_80092880[] = "Indy Grab";

// DATA: TM.BIN:0x8009288C size=0xA
char text_8009288C[] = "Mute Grab";

// DATA: TM.BIN:0x80092898 size=0x8
char text_80092898[] = "Shuffle";

// DATA: TM.BIN:0x800928A0 size=0x7
char text_800928A0[] = "Shifty";

// DATA: TM.BIN:0x800928A8 size=0xB
char text_800928A8[] = "Corkscrew ";

// DATA: TM.BIN:0x800928B4 size=0x7
char text_800928B4[] = "Misty ";

// DATA: TM.BIN:0x800928BC size=0xA
char text_800928BC[] = "BackFlip ";

// DATA: TM.BIN:0x800928C8 size=0x6
char text_800928C8[] = "Flip ";

// DATA: TM.BIN:0x800928D0 size=0xA
char gTmFakiePrefix[10] = "Fakie to ";

// DATA: TM.BIN:0x800928DC size=0xA
char gTmBacksidePrefix[10] = "BackSide ";

// DATA: TM.BIN:0x800928E8 size=0xB
char gTmFrontsidePrefix[11] = "FrontSide ";

// DATA: TM.BIN:0x800928F4 size=0x4
char gTmDegreesFormat[4] = "%d ";

// DATA: TM.BIN:0x800928F8 size=0x5
char gTmTrickConnector[5] = " to ";

// DATA: TM.BIN:0x80092920 size=0x6
char D_80092920[6] = {
37, 52, 100, 127, 32, 0
};

// DATA: TM.BIN:0x80092928 size=0xB
char gTmComboFormat[11] = "%4d Combo!";

// DATA: TM.BIN:0x80092C84 size=0x6
TmTriggerChoices D_80092C84 = {
{ 31, 32, 33 }
};

// DATA: TM.BIN:0x80092E04 size=0x1E
SbcImpactTable D_80092E04 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: TM.BIN:0x80092E24 size=0x1E
SbcImpactTable D_80092E24 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: TM.BIN:0x80092F74 size=0x9
char gTmConfirmationChoices[9] = "Yes  No ";

// DATA: TM.BIN:0x80092F80 size=0x2
char D_80092F80[2] = ">";

// DATA: TM.BIN:0x80092F9C size=0x4
char gTmPointsSuffix[4] = "pts";

// DATA: TM.BIN:0x80092FA0 size=0xA
SpriteTexture gTmBannerTexture = {
128, 0, 127, 31, 29503, 21
};

// DATA: TM.BIN:0x80092FAC size=0x14
BackgroundTextures gTmBackgroundTextures = {
{ { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } }
};

// DATA: TM.BIN:0x80092FC0 size=0x14
BackgroundTextures gTmAlternateBackgroundTextures = {
{ { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } }
};

// DATA: TM.BIN:0x80092FD4 size=0x46
TmHudAnimationTable gTmScoreAnimations = {
    {
        { 24656, 48, 16, 29874, 5 },
        { 4224, 64, 16, 29875, 5 },
        { 4288, 63, 16, 29875, 5 },
        { 8320, 96, 16, 29876, 5 },
        { 128, 127, 16, 29876, 5 },
        { -28544, 112, 16, 29937, 5 },
        { 24576, 80, 16, 29874, 5 }
    }
};

// DATA: TM.BIN:0x8009301C size=0x2A
TmHudAnimationTiming gTmScoreTimings = {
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

// DATA: TM.BIN:0x80093064 size=0x3C
TmResultTextures gTmResultTextures = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: TM.BIN:0x800930A0 size=0x1E
DisplayTextureSet3 gTmResultVariants = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: TM.BIN:0x800930C0 size=0x8
TmResultBounce gTmResultBounce = {
{ 0, 4, 6, 8 }
};

// DATA: TM.BIN:0x800930C8 size=0xA
SpriteTexture gTmFlagBannerTexture = {
128, 128, 127, 16, 29554, 21
};

// DATA: TM.BIN:0x800930D4 size=0x4
char gTmBannerSuffix[4] = "ces";

// DATA: TM.BIN:0x800930D8 size=0x14
const int gTmNoisePitches[5] = {
1486, 2000, 1486, 1486, 1486
};

// DATA: TM.BIN:0x800930EC size=0x14
const int gTmNoiseSampleIndices[5] = {
4, 5, 6, 37, 35
};

// DATA: TM.BIN:0x80093100 size=0x14
const SbcSoundTable gTmNoiseScale = {
{ 7, 8, 8, 7, 7 }
};

// DATA: TM.BIN:0x80093114 size=0x14
const SbcSoundTable gTmNoiseBase = {
{ 50, 56, 56, 50, 50 }
};

// DATA: TM.BIN:0x80093128 size=0x14
const SbcSoundTable gTmNoiseVolume = {
{ 18, 5, 32, 18, 18 }
};

// DATA: TM.BIN:0x8009313C size=0x14
const SbcSoundTable gTmVoiceVolume = {
{ 32, 64, 32, 32, 32 }
};

// DATA: TM.BIN:0x80093150 size=0x10
TmSteeringChances D_80093150 = {
{ 50, 60, 50, 30, 30, 40, 20, 70 }
};

// DATA: TM.BIN:0x80093160 size=0x30
BpQuadTemplate gTmQuadVertices = {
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

// DATA: TM.BIN:0x80093190 size=0x30
BpQuadTemplate gTmQuadNormals = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: TM.BIN:0x800935E8 size=0x4
char gTmPlusLabel[4] = " + ";

// DATA: TM.BIN:0x800935EC size=0x4
char gTmSlashLabel[4] = " / ";

// DATA: TM.BIN:0x800935F0 size=0x5
char gTmToLabel[5] = " TO ";

// DATA: TM.BIN:0x800935F8 size=0x5
char gTmThreeDimensionalLabel[5] = " 3D ";

// DATA: TM.BIN:0x80093600 size=0x7
char gTmSpinLabel[7] = " SPIN ";

// DATA: TM.BIN:0x80093608 size=0x7
char gTmFlipLabel[7] = " FLIP ";

// DATA: TM.BIN:0x80093628 size=0xA
SpriteTexture D_80093628 = {
104, 0, 96, 16, 29886, 5
};

// DATA: TM.BIN:0x80093634 size=0x6E
TmStripTextures D_80093634 = {
    {
        { 0, 68, 95, 23, 29945, 37 },
        { 0, 204, 96, 24, 29943, 37 },
        { 96, 204, 96, 24, 29944, 37 },
        { 0, 108, 96, 24, 29887, 37 },
        { 96, 108, 96, 24, 29936, 37 },
        { 0, 132, 96, 24, 29937, 37 },
        { 96, 132, 96, 24, 29938, 37 },
        { 0, 156, 96, 24, 29939, 37 },
        { 96, 156, 96, 24, 29940, 37 },
        { 0, 180, 96, 24, 29941, 37 },
        { 96, 180, 96, 24, 29942, 37 }
    }
};

// DATA: TM.BIN:0x800936A4 size=0xA
SpriteTexture D_800936A4 = {
176, 192, 80, 24, 29683, 23
};

// DATA: TM.BIN:0x800936B0 size=0x8
TmMenuColors gTmGameRecordColors = {
{ { 128, 48, 128, 0 }, { 64, 64, 64, 0 } }
};

// DATA: TM.BIN:0x800936B8 size=0xA
SpriteTexture gTmGameRecordTexture = {
0, 92, 112, 16, 29948, 5
};

// DATA: TM.BIN:0x800936C4 size=0x1E
TmMenuRowTextures gTmGameEntryLabels = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: TM.BIN:0x800936E4 size=0x6E
TmStripTextures gTmEntryStripTextures = {
    {
        { 96, 68, 64, 16, 30009, 5 },
        { 64, 228, 64, 16, 29943, 5 },
        { 128, 228, 64, 16, 29944, 5 },
        { 192, 108, 64, 16, 29887, 5 },
        { 192, 124, 64, 16, 29936, 5 },
        { 192, 140, 64, 16, 29937, 5 },
        { 192, 156, 64, 16, 29938, 5 },
        { 192, 172, 64, 16, 29939, 5 },
        { 192, 188, 64, 16, 29940, 5 },
        { 192, 204, 64, 16, 29941, 5 },
        { 0, 228, 64, 16, 29942, 5 }
    }
};

// DATA: TM.BIN:0x80093754 size=0x8
RECT gTmEntryFont = {
320, 336, 8, 8
};

// DATA: TM.BIN:0x8009375C size=0x8
RECT gTmEntryDigits = {
320, 344, 8, 8
};

// DATA: TM.BIN:0x80093764 size=0x4
CVECTOR gTmEntryColor = {
128, 128, 128, 32
};

// DATA: TM.BIN:0x80093768 size=0x2
unsigned char gTmEntryCLabel[2] = "C";

// DATA: TM.BIN:0x8009376C size=0x2
unsigned char gTmEntryULabel[2] = "U";

// DATA: TM.BIN:0x80093770 size=0x12
char D_80093770[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: TM.BIN:0x80093784 size=0xA
SpriteTexture gTmTrainingResultTexture = {
176, 192, 80, 24, 29683, 23
};

// DATA: TM.BIN:0x80093790 size=0x14
TmResultMenuTextures gTmTrainingResultMenu = {
{ { 196, 232, 56, 24, 29621, 21 }, { 64, 188, 56, 24, 29623, 22 } }
};

// DATA: TM.BIN:0x800937A4 size=0x3C
TmResultTextures gTmTrainingResultLabels = {
    {
        { 0, 224, 104, 24, 29566, 23 },
        { 160, 68, 72, 12, 29947, 5 },
        { 200, 0, 48, 16, 29946, 5 },
        { 0, 0, 40, 12, 29872, 5 },
        { 40, 0, 64, 12, 29873, 5 },
        { 80, 48, 32, 12, 29493, 22 }
    }
};

// DATA: TM.BIN:0x800937E0 size=0x30
TmResultLabelPositions gTmTrainingLabelPositions = {
    { { 60, 24 }, { 76, 56 }, { 16, 80 }, { 16, 114 }, { 16, 134 }, { 16, 154 } }
};

// DATA: TM.BIN:0x80093810 size=0x6E
TmStripTextures gTmTrainingLevelTextures = {
    {
        { 0, 68, 96, 24, 29945, 5 },
        { 0, 204, 96, 24, 29943, 5 },
        { 96, 204, 96, 24, 29944, 5 },
        { 0, 108, 96, 24, 29887, 5 },
        { 96, 108, 96, 24, 29936, 5 },
        { 0, 132, 96, 24, 29937, 5 },
        { 96, 132, 96, 24, 29938, 5 },
        { 0, 156, 96, 24, 29939, 5 },
        { 96, 156, 96, 24, 29940, 5 },
        { 0, 180, 96, 24, 29941, 5 },
        { 96, 180, 96, 24, 29942, 5 }
    }
};

// DATA: TM.BIN:0x80093880 size=0x8
RECT gTmTrainingResultDigits = {
404, 316, 8, 16
};

// DATA: TM.BIN:0x80093888 size=0x4
CVECTOR gTmTrainingResultColor = {
128, 128, 128, 32
};

// DATA: TM.BIN:0x8009388C size=0x18
TmProgressVertices D_8009388C = {
{ { 200, 130 }, { 120, 210 }, { 200, 190 } }
};

// DATA: TM.BIN:0x800938A4 size=0xA
SpriteTexture D_800938A4 = {
240, 28, 8, 16, 29950, 5
};

// DATA: TM.BIN:0x800938B0 size=0x8
RECT D_800938B0 = {
320, 336, 8, 8
};

// DATA: TM.BIN:0x800938B8 size=0x8
unsigned char D_800938B8[8] = "STOOLIE";

// DATA: TM.BIN:0x800938C0 size=0xF
unsigned char D_800938C0[15] = "COOL BOARDER!!";

// DATA: TM.BIN:0x800938D0 size=0x8
BpMarkerTextures D_800938D0 = {
{ { 240, 64, 29629 }, { 192, 80, 29630 } }
};

// DATA: TM.BIN:0x800939DC size=0x4
int gTmObjectDepthShift = 1;

// DATA: TM.BIN:0x800939E0 size=0x4
int gTmScratchOffset = 0;

// DATA: TM.BIN:0x800939E4 size=0x3C0
BpMenuEntry D_800939E4[16][10] = {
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

// DATA: TM.BIN:0x80093DA4 size=0x40
// REUSE: BP.BIN:0x80097940 as gTmMenuRanges

// DATA: TM.BIN:0x80093DE4 size=0x80
// REUSE: BP.BIN:0x80097980 as gTmCourseColors

// DATA: TM.BIN:0x80093E64 size=0x40
// REUSE: BP.BIN:0x80097A00 as gTmPlayerSetupModes

// DATA: TM.BIN:0x80093EA4 size=0x4
unsigned int gTmRunAccumulator = 0;

// DATA: TM.BIN:0x80093EA8 size=0x28
int gTmCourseTargetTimes[10] = {
115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: TM.BIN:0x80093ED0 size=0x30
// REUSE: BP.BIN:0x80097A6C as gTmPrimaryCoordinateIndices

// DATA: TM.BIN:0x80093F00 size=0x1C
// REUSE: BP.BIN:0x80097A9C as gTmAlternateCoordinateIndices

// DATA: TM.BIN:0x80093F1C size=0x80
BpRiderProfile gTmRiderProfiles[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } },
    { { 0, 20, 0, 0, 0, 34, 0, 0, 120, 255, 29, 0, 0, 0, 104, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } }
};

// DATA: TM.BIN:0x80093F9C size=0x4
int D_80093F9C = 0;

// DATA: TM.BIN:0x80093FA0 size=0x65
// REUSE: BP.BIN:0x80097B3C as gTmAnimationIndices

// DATA: TM.BIN:0x80094008 size=0x4
int gTmCourseEffectIndex = 0;

// DATA: TM.BIN:0x8009400C size=0x4
int gTmRiderCourseIndex = 0;

// DATA: TM.BIN:0x80094010 size=0x34
int gTmTrickScoreTable[13] = {
50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125
};

// DATA: TM.BIN:0x80094044 size=0x20
unsigned short gTmLevelBonuses[16] = {
0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25
};

// DATA: TM.BIN:0x80094064 size=0x10
unsigned short gTmAngleBonuses[8] = {
150, 100, 80, 40, 30, 20, 10, 0
};

// DATA: TM.BIN:0x80094074 size=0x14
BpMoveAlias gTmMoveAliases[5] = {
{ 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 }
};

// DATA: TM.BIN:0x80094088 size=0x4
RaceMovePair move_alias_end = {
0, 0
};

// DATA: TM.BIN:0x8009408C size=0x6C
RaceMovePair move_values[27] = {
    { 15, 13 },
    { 12, 13 },
    { 1, 12 },
    { -7, 11 },
    { 11, 10 },
    { -1, 9 },
    { 2, 8 },
    { -1, 8 },
    { -1, 7 },
    { -1, 6 },
    { 3, 5 },
    { 4, 5 },
    { 5, 5 },
    { 6, 5 },
    { 7, 5 },
    { 8, 5 },
    { -1, 3 },
    { -1, 2 },
    { 21, 2 },
    { 22, 2 },
    { 23, 2 },
    { 24, 2 },
    { -1, 1 },
    { -1, 0 },
    { 16, 0 },
    { 17, 0 },
    { 18, 0 }
};

// DATA: TM.BIN:0x800940F8 size=0x6
short D_800940F8[3] = {
16, 17, 18
};

// DATA: TM.BIN:0x80094100 size=0x8C
// REUSE: BP.BIN:0x80097C9C as gTmRiderTuning

// DATA: TM.BIN:0x8009418C size=0x4
int gTmHudIconVisible = 0;

// DATA: TM.BIN:0x80094190 size=0x4
int gTmHudIconTimer = 10;

// DATA: TM.BIN:0x80094194 size=0x34
char *gTmTrickNames[13] = {
    text_800928A0, text_80092898, text_8009288C, text_80092880, text_80092874, text_80092868,
    text_80092860, text_80092858, text_80092848, text_80092840, text_80092834, text_80092828,
    text_8009281C
};

// DATA: TM.BIN:0x800941C8 size=0x18
char *gTmTrickSuffixes[6] = {
    text_800928C8, text_800928BC, text_800928B4, text_800928B4, text_800928A8, text_800928A8
};

// DATA: TM.BIN:0x800941E4 size=0x28
BpCoursePoint gTmCoursePointsA[2] = {
{ 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } }
};

// DATA: TM.BIN:0x8009420C size=0x64
BpCoursePoint gTmCoursePointsB[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: TM.BIN:0x80094270 size=0x78
BpCoursePoint gTmCoursePointsC[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: TM.BIN:0x800942E8 size=0x3C
BpCoursePoint gTmCoursePointsD[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: TM.BIN:0x80094324 size=0x50
BpCoursePoint gTmCoursePointsE[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: TM.BIN:0x80094374 size=0x28
BpCoursePoint gTmCoursePointsF[2] = {
{ 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } }
};

// DATA: TM.BIN:0x8009439C size=0x78
TmCourseRecord gTmCourseStatusTable[10][2] = {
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

// DATA: TM.BIN:0x80094414 size=0x2
short gTmOverlayPanelEnabled = -1;

// DATA: TM.BIN:0x80094418 size=0x4
int gTmConfirmationSelection = 0;

// DATA: TM.BIN:0x8009441C size=0x1B30
// REUSE: BP.BIN:0x80097FC0 as gTmCourseStartTables

// DATA: TM.BIN:0x80095F4C size=0xC0
int gTmCourseValueTables[16][3] = {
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

// DATA: TM.BIN:0x8009600C size=0x2
short gTmActiveTrainingCourse = 1;

// DATA: TM.BIN:0x80096010 size=0x8
short gTmTrainingCourseIndices[4] = {
2, 12 ,
     0, 1
};

// DATA: TM.BIN:0x80096018 size=0x28
short D_80096018[20] = {
10, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 6, 7, 0
};

// DATA: TM.BIN:0x80096040 size=0x8E8
TmFeedbackRequirement gTmTrickRequirements[19][10] = {
    {
        { 0, -1, 0, 0, 0, 0, 0, 0 },
        { 4, -1, 0, 0, 0, 0, 0, 0 },
        { 3, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 1, 0, 0, 0, 0, 0 },
        { 2, -1, 0, 0, 0, 0, 0, 0 },
        { 5, -1, 0, 0, 0, 0, 0, 0 },
        { 6, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 1, 0, 0, -1, 0, 0 },
        { 1, -1, 0, 0, 0, 0, 0, 0 },
        { 0, -1, 0, 0, -1, 0, 0, 0 }
    },
    {
        { -1, -1, 0, 1, 0, 0, 0, 0 },
        { -1, -1, 0, -1, 0, 0, 0, 0 },
        { -1, -1, 1, 1, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 11, -1, 0, 0, 0, 0, 0, 0 },
        { 0, -1, 1, 0, 0, 0, 0, 0 },
        { 12, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 8, -1, 0, 0, 0, 0, 0, 0 },
        { 9, -1, 0, 0, 0, 0, 0, 0 },
        { 7, -1, 0, 0, -1, 0, 0, 0 },
        { 10, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 2, -1, 1, 0, 0, 0, 0, 0 },
        { 3, -1, 1, 0, 0, -1, 0, 0 },
        { 4, -1, 1, 0, 0, 0, 0, 0 },
        { 5, -1, 1, 0, -1, -1, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 3, -1, 0, -1, 0, 0, 0, 0 },
        { 6, -1, 1, 0, 0, 0, 0, 0 },
        { 2, -1, 0, 1, 0, 0, 0, 0 },
        { 4, -1, 1, 1, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 11, -1, 0, 1, 0, 0, 0, 0 },
        { 11, -1, 1, 0, 0, 0, 0, 0 },
        { 12, -1, 1, 0, 0, -1, 0, 0 },
        { 12, -1, 0, -1, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 8, -1, 1, 0, 0, 0, 0, 0 },
        { 7, -1, 1, 0, 0, -1, 0, 0 },
        { 10, -1, 0, 1, 0, 0, 0, 0 },
        { 1, -1, 0, -1, 0, 0, 0, 0 },
        { 10, -1, 1, 1, 0, -1, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 0, 2, 0, 0, 0, 0, 0, 0 },
        { 5, 0, 0, 0, 0, 0, 0, 0 },
        { 2, 3, 0, 0, 0, 0, 0, 0 },
        { 0, 4, 0, 0, 0, 0, 0, 0 },
        { 4, 2, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 6, 2, 0, 0, 0, 0, 0, 0 },
        { 2, 4, 0, 0, 0, 0, 0, 0 },
        { 5, 6, 0, 0, 0, 0, 0, 0 },
        { 4, 3, 0, 0, 0, 0, 0, 0 },
        { 5, 4, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 6, 0, 0, 0, 0, 0, 0, 0 },
        { 6, 4, 0, 0, 0, 0, 0, 0 },
        { 4, 5, 0, 0, 0, 0, 0, 0 },
        { 5, 2, 0, 0, 0, 0, 0, 0 },
        { 3, 2, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 0, 9, 0, 0, 0, 0, 0, 0 },
        { 2, 8, 0, 0, 0, 0, 0, 0 },
        { 3, 7, 0, 0, 0, 0, 0, 0 },
        { 5, 1, 0, 0, 0, 0, 0, 0 },
        { 5, 9, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 11, 0, 0, 0, 0, 0, 0, 0 },
        { 12, 5, 0, 0, 0, 0, 0, 0 },
        { 11, 3, 0, 0, 0, 0, 0, 0 },
        { 12, 2, 0, 0, 0, 0, 0, 0 },
        { 11, 4, 0, 0, 0, 0, 0, 0 },
        { 12, 6, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 3, 10, 0, 0, 0, 0, 0, 0 },
        { 2, 9, 0, 0, 0, 0, 0, 0 },
        { 5, 8, 0, 0, 0, 0, 0, 0 },
        { 4, 7, 0, 0, 0, 0, 0, 0 },
        { 6, 7, 0, 0, 0, 0, 0, 0 },
        { 6, 10, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 0, 3, 1, 0, 0, -1, 0, 0 },
        { 0, 6, 1, 0, 0, 0, 0, 0 },
        { 2, 0, 0, 1, -1, 0, 0, 0 },
        { 5, 3, 1, 0, 0, 0, 0, 0 },
        { 0, 5, 1, 1, 0, 0, 0, 0 },
        { 3, 0, 1, 1, 0, -1, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 2, 5, 1, 0, 0, -1, 0, 0 },
        { 3, 5, 1, 0, 0, 0, 0, 0 },
        { 6, 3, 1, 1, 0, 0, 0, 0 },
        { 3, 4, 0, -1, -1, 0, 0, 0 },
        { 5, 6, 1, 0, 0, 0, 0, 0 },
        { 6, 5, 0, -1, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 3, 1, 1, 0, 0, -1, 0, 0 },
        { 2, 8, 0, 1, 0, 0, 0, 0 },
        { 0, 10, 0, -1, 0, 0, 0, 0 },
        { 5, 9, 1, 0, 0, 0, 0, 0 },
        { 5, 10, 1, 0, 0, -1, 0, 0 },
        { 6, 9, 1, 1, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 11, 6, 1, 0, 0, 0, 0, 0 },
        { 11, 5, 0, 1, 0, 0, 0, 0 },
        { 12, 0, 1, 1, 0, 0, 0, 0 },
        { 11, 2, 1, 0, 0, -1, 0, 0 },
        { 12, 3, 0, -1, 0, 0, 0, 0 },
        { 12, 4, 1, 1, 0, -1, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    },
    {
        { 8, 0, 0, 1, 0, 0, 0, 0 },
        { 10, 2, 1, 0, 0, 0, 0, 0 },
        { 7, 3, 1, 1, 0, 0, 0, 0 },
        { 9, 2, 1, 0, 0, -1, 0, 0 },
        { 10, 6, 0, -1, 0, 0, 0, 0 },
        { 8, 2, 1, 0, 0, -1, 0, 0 },
        { 9, 6, 1, 1, -1, -1, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 },
        { -1, -1, 0, 0, 0, 0, 0, 0 }
    }
};

// DATA: TM.BIN:0x80096928 size=0x18
short gTmBannerSpacing[12] = {
1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0
};

// DATA: TM.BIN:0x80096940 size=0x4
int gTmScorePhase = 0;

// DATA: TM.BIN:0x80096944 size=0x4
int gTmDisplayedScore = 0;

// DATA: TM.BIN:0x80096948 size=0x50
// REUSE: BP.BIN:0x80099BD0 as gTmCourseProgressLimits

// DATA: TM.BIN:0x80096998 size=0x4
int gTmFadeInDuration = -1;

// DATA: TM.BIN:0x8009699C size=0x4
int gTmFadeOutDuration = -1;

// DATA: TM.BIN:0x800969A0 size=0x2
short gTmFadeTargetVolume = 0;

// DATA: TM.BIN:0x800969A4 size=0x3C
// REUSE: BP.BIN:0x80099C2C as gTmPathLayouts

// DATA: TM.BIN:0x800969E0 size=0x2
short gTmCourseScrollTimer = 0;

// DATA: TM.BIN:0x800969E4 size=0x2
short gTmLowerScrollTimer = 0;

// DATA: TM.BIN:0x800969E8 size=0x38F4
// REUSE: BP.BIN:0x80099C70 as gTmCourseCameraRecords

// DATA: TM.BIN:0x8009A2DC size=0x80
// REUSE: BP.BIN:0x8009D564 as gTmCameraRecordLists

// DATA: TM.BIN:0x8009A35C size=0x2
short gTmCameraInitCount = 0;

// DATA: TM.BIN:0x8009A360 size=0x1054
short gTmChallengeGlyphs[19][10][11] = {
    {
        { 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 6, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 0, 10, 7, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 3, 14, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 0, 10, 6, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 7, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 5, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 2, 14, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 4, 5, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 }
    },
    {
        { 0, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 1, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 8, 13, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 0, 0, 10, 6, -1, -1, -1, -1, -1, -1, -1 },
        { 3, 14, 11, 4, -1, -1, -1, -1, -1, -1, -1 },
        { 1, 1, 7, -1, -1, -1, -1, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 0, 10, 7, 5, -1, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 6, 4, -1, -1, -1, -1, -1, -1, -1 },
        { 0, 10, 6, 5, -1, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 6, 5, -1, -1, -1, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 3, 14, 11, 0, 10, 6, -1, -1, -1, -1, -1 },
        { 2, 14, 11, 0, 10, 7, -1, -1, -1, -1, -1 },
        { 3, 14, 11, 1, 10, 6, -1, -1, -1, -1, -1 },
        { 3, 14, 11, 1, 10, 7, -1, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 1, 15, 11, 0, 10, 7, -1, -1, -1, -1, -1 },
        { 3, 14, 11, 1, 10, 5, -1, -1, -1, -1, -1 },
        { 0, 15, 11, 0, 10, 6, -1, -1, -1, -1, -1 },
        { 8, 13, 11, 1, 10, 6, -1, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 0, 15, 11, 0, 0, 10, 6, -1, -1, -1, -1 },
        { 3, 14, 11, 0, 0, 10, 6, -1, -1, -1, -1 },
        { 2, 14, 11, 1, 1, 10, 7, -1, -1, -1, -1 },
        { 1, 15, 11, 1, 1, 10, 7, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 3, 14, 11, 0, 10, 7, 5, -1, -1, -1, -1 },
        { 2, 14, 11, 0, 10, 6, 5, -1, -1, -1, -1 },
        { 0, 15, 11, 1, 10, 6, 5, -1, -1, -1, -1 },
        { 1, 15, 11, 4, 5, -1, -1, -1, -1, -1, -1 },
        { 9, 13, 11, 1, 10, 6, 5, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 4, 12, 0, 10, 6, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 7, 12, 4, -1, -1, -1, -1, -1, -1 },
        { 0, 10, 6, 12, 0, 10, 7, -1, -1, -1, -1 },
        { 4, 12, 1, 10, 6, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 6, 12, 0, 10, 6, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 1, 10, 5, 12, 0, 10, 6, -1, -1, -1, -1 },
        { 0, 10, 6, 12, 1, 10, 6, -1, -1, -1, -1 },
        { 1, 10, 7, 12, 1, 10, 5, -1, -1, -1, -1 },
        { 1, 10, 6, 12, 0, 10, 7, -1, -1, -1, -1 },
        { 1, 10, 7, 12, 1, 10, 6, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 1, 10, 5, 12, 4, -1, -1, -1, -1, -1, -1 },
        { 1, 10, 5, 12, 1, 10, 6, -1, -1, -1, -1 },
        { 1, 10, 6, 12, 1, 10, 7, -1, -1, -1, -1 },
        { 1, 10, 7, 12, 0, 10, 6, -1, -1, -1, -1 },
        { 0, 10, 7, 12, 0, 10, 6, -1, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 4, 12, 1, 10, 6, 4, -1, -1, -1, -1, -1 },
        { 0, 10, 6, 12, 0, 10, 7, 5, -1, -1, -1 },
        { 0, 10, 7, 12, 0, 10, 6, 5, -1, -1, -1 },
        { 1, 10, 7, 12, 4, 5, -1, -1, -1, -1, -1 },
        { 1, 10, 7, 12, 1, 10, 6, 4, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 0, 0, 10, 6, 12, 4, -1, -1, -1, -1, -1 },
        { 1, 1, 10, 7, 12, 1, 10, 7, -1, -1, -1 },
        { 0, 0, 10, 6, 12, 0, 10, 7, -1, -1, -1 },
        { 1, 1, 10, 7, 12, 0, 10, 6, -1, -1, -1 },
        { 0, 0, 10, 6, 12, 1, 10, 6, -1, -1, -1 },
        { 1, 1, 10, 7, 12, 1, 10, 5, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 0, 10, 7, 12, 1, 10, 6, 5, -1, -1, -1 },
        { 0, 10, 6, 12, 1, 10, 6, 4, -1, -1, -1 },
        { 1, 10, 7, 12, 0, 10, 7, 5, -1, -1, -1 },
        { 1, 10, 6, 12, 0, 10, 6, 5, -1, -1, -1 },
        { 1, 10, 5, 12, 0, 10, 6, 5, -1, -1, -1 },
        { 1, 10, 5, 12, 1, 10, 6, 5, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 2, 14, 11, 4, 12, 0, 10, 7, -1, -1, -1 },
        { 3, 14, 11, 4, 12, 1, 10, 5, -1, -1, -1 },
        { 0, 15, 11, 0, 10, 6, 12, 4, -1, -1, -1 },
        { 3, 14, 11, 1, 10, 7, 12, 0, 10, 7, -1 },
        { 8, 13, 11, 4, 12, 1, 10, 7, -1, -1, -1 },
        { 9, 13, 11, 0, 10, 7, 12, 4, -1, -1, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 2, 14, 11, 0, 10, 6, 12, 1, 10, 7, -1 },
        { 3, 14, 11, 0, 10, 7, 12, 1, 10, 7, -1 },
        { 8, 13, 11, 1, 10, 5, 12, 0, 10, 7, -1 },
        { 1, 15, 11, 0, 10, 7, 12, 1, 10, 6, -1 },
        { 3, 14, 11, 1, 10, 7, 12, 1, 10, 5, -1 },
        { 1, 15, 11, 1, 10, 5, 12, 1, 10, 7, -1 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 2, 14, 11, 0, 10, 7, 12, 4, 5, -1, -1 },
        { 0, 15, 11, 0, 10, 6, 12, 0, 10, 7, 5 },
        { 1, 15, 11, 4, 12, 1, 10, 6, 5, -1, -1 },
        { 3, 14, 11, 1, 10, 7, 12, 1, 10, 6, 4 },
        { 2, 14, 11, 1, 10, 7, 12, 1, 10, 6, 5 },
        { 8, 13, 11, 1, 10, 5, 12, 1, 10, 6, 4 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 3, 14, 11, 0, 0, 10, 6, 12, 1, 10, 5 },
        { 0, 15, 11, 0, 0, 10, 6, 12, 1, 10, 7 },
        { 8, 13, 11, 1, 1, 10, 7, 12, 4, -1, -1 },
        { 2, 14, 11, 0, 0, 10, 6, 12, 0, 10, 6 },
        { 1, 15, 11, 1, 1, 10, 7, 12, 0, 10, 7 },
        { 9, 13, 11, 1, 1, 10, 7, 12, 1, 10, 6 },
        { 0 },
        { 0 },
        { 0 },
        { 0 }
    },
    {
        { 0, 15, 11, 0, 10, 7, 5, 12, 4, -1, -1 },
        { 3, 14, 11, 1, 6, 5, 12, 0, 10, 6, -1 },
        { 8, 13, 11, 0, 10, 6, 5, 12, 0, 10, 7 },
        { 2, 14, 11, 1, 10, 6, 4, 12, 0, 10, 6 },
        { 1, 15, 11, 1, 10, 6, 5, 12, 1, 10, 5 },
        { 2, 14, 11, 0, 10, 7, 5, 12, 0, 10, 6 },
        { 8, 13, 11, 1, 10, 6, 4, 12, 1, 10, 5 },
        { 0 },
        { 0 },
        { 0 }
    }
};

// DATA: TM.BIN:0x8009B3B4 size=0x17C
short gTmChallengeGlyphCounts[19][10] = {
    { 1, 3, 3, 2, 3, 3, 3, 2, 2, 1 },
    { 2, 2, 2, 0, 0, 0, 0, 0, 0, 0 },
    { 4, 4, 3, 0, 0, 0, 0, 0, 0, 0 },
    { 4, 4, 4, 4, 0, 0, 0, 0, 0, 0 },
    { 6, 6, 6, 6, 0, 0, 0, 0, 0, 0 },
    { 6, 6, 6, 6, 0, 0, 0, 0, 0, 0 },
    { 7, 7, 7, 7, 0, 0, 0, 0, 0, 0 },
    { 7, 7, 7, 5, 7, 0, 0, 0, 0, 0 },
    { 5, 5, 7, 5, 7, 0, 0, 0, 0, 0 },
    { 7, 7, 7, 7, 7, 0, 0, 0, 0, 0 },
    { 5, 7, 7, 7, 7, 0, 0, 0, 0, 0 },
    { 6, 8, 8, 6, 8, 0, 0, 0, 0, 0 },
    { 6, 8, 8, 8, 8, 8, 0, 0, 0, 0 },
    { 8, 8, 8, 8, 8, 8, 0, 0, 0, 0 },
    { 8, 8, 8, 10, 8, 8, 0, 0, 0, 0 },
    { 10, 10, 10, 10, 10, 10, 0, 0, 0, 0 },
    { 9, 11, 9, 11, 11, 11, 0, 0, 0, 0 },
    { 11, 11, 9, 11, 11, 11, 0, 0, 0, 0 },
    { 9, 10, 11, 11, 11, 11, 11, 0, 0, 0 }
};

// DATA: TM.BIN:0x8009B530 size=0x2
unsigned short gTmUpMask = 0x1000;

// DATA: TM.BIN:0x8009B532 size=0x2
unsigned short gTmDownMask = 0x4000;

// DATA: TM.BIN:0x8009B534 size=0x2
unsigned short gTmLeftMask = 0x8000;

// DATA: TM.BIN:0x8009B536 size=0x2
unsigned short gTmRightMask = 0x2000;

// DATA: TM.BIN:0x8009B538 size=0x2
unsigned short gTmTriangleMask = 0x0010;

// DATA: TM.BIN:0x8009B53A size=0x2
unsigned short gTmCrossMask = 0x0040;

// DATA: TM.BIN:0x8009B53C size=0x2
unsigned short gTmSquareMask = 0x0080;

// DATA: TM.BIN:0x8009B53E size=0x2
unsigned short gTmCircleMask = 0x0020;

// DATA: TM.BIN:0x8009B540 size=0x2
unsigned short gTmBit9Mask = 0x0200;

// DATA: TM.BIN:0x8009B542 size=0x2
unsigned short gTmBit10Mask = 0x0400;

// DATA: TM.BIN:0x8009B544 size=0x2
unsigned short gTmSelectMask = 0x0100;

// DATA: TM.BIN:0x8009B546 size=0x2
unsigned short gTmR1Mask = 0x0008;

// DATA: TM.BIN:0x8009B548 size=0x2
unsigned short gTmR2Mask = 0x0002;

// DATA: TM.BIN:0x8009B54A size=0x2
unsigned short gTmL1Mask = 0x0004;

// DATA: TM.BIN:0x8009B54C size=0x2
unsigned short gTmL2Mask = 0x0001;

// DATA: TM.BIN:0x8009B54E size=0x2
unsigned short gTmStartMask = 0x0800;

// DATA: TM.BIN:0x8009B550 size=0x8
SVECTOR gTmScreenScale = {
0
};

// DATA: TM.BIN:0x8009B558 size=0x8
SVECTOR D_8009B558 = {
0
};

// DATA: TM.BIN:0x8009B560 size=0x4
long gTmObjectScales = 0;

// DATA: TM.BIN:0x8009B564 size=0x4
int gTmGameplayMode = 0;

// DATA: TM.BIN:0x8009B568 size=0x4
int D_8009B568 = 0;

// DATA: TM.BIN:0x8009B56C size=0x4
int gTmRunTimer = 0;

// DATA: TM.BIN:0x8009B570 size=0x4
int gTmRunVSyncInterval = 0;

// DATA: TM.BIN:0x8009B574 size=0x4
BpStartMotion *D_8009B574[1] = {
0
};

// DATA: TM.BIN:0x8009B578 size=0x4
BpStartMotion *D_8009B578 = 0;

// DATA: TM.BIN:0x8009B57C size=0x1288
BpRider D_8009B57C[1] = {
0
};

// DATA: TM.BIN:0x8009C804 size=0x28
GsOT gTmOrderingTables[2] = {
0
};

// DATA: TM.BIN:0x8009C82C size=0x4
GsOT_TAG *D_8009C82C = 0;

// DATA: TM.BIN:0x8009C830 size=0x4
GsOT_TAG *D_8009C830 = 0;

// DATA: TM.BIN:0x8009C834 size=0x4
DVECTOR gTmViewCenter = {
0
};

// DATA: TM.BIN:0x8009C838 size=0x2
short gTmFirstClipX = 0;

// DATA: TM.BIN:0x8009C83C size=0x2
short gTmViewWidth = 0;

// DATA: TM.BIN:0x8009C840 size=0x8
PACKET *gTmPacketBuffers[2] = {
0
};

// DATA: TM.BIN:0x8009C848 size=0x4
int D_8009C848 = 0;

// DATA: TM.BIN:0x8009C84C size=0x4
int *D_8009C84C = 0;

// DATA: TM.BIN:0x8009C850 size=0x2
short gTmViewMode = 0;

// DATA: TM.BIN:0x8009C854 size=0x4
BpMenuEntry *D_8009C854 = 0;

// DATA: TM.BIN:0x8009C858 size=0x4
int D_8009C858 = 0;

// DATA: TM.BIN:0x8009C85C size=0x2
short gTmCourseColorIndex = 0;

// DATA: TM.BIN:0x8009C860 size=0x10
TILE gTmAdditiveFadeTile = {
0
};

// DATA: TM.BIN:0x8009C870 size=0x10
TILE gTmSubtractiveFadeTile = {
0
};

// DATA: TM.BIN:0x8009C880 size=0xC
DR_MODE gTmAdditiveDrawMode = {
0
};

// DATA: TM.BIN:0x8009C88C size=0xC
DR_MODE gTmSubtractiveDrawMode = {
0
};

// DATA: TM.BIN:0x8009C898 size=0x4
int gTmPlayerViewFlags = 0;

// DATA: TM.BIN:0x8009C89C size=0x14
int D_8009C89C[5] = {
0
};

// DATA: TM.BIN:0x8009C8B0 size=0x4
int D_8009C8B0 = 0;

// DATA: TM.BIN:0x8009C8B8 size=0x4
TmSetupRecord **gTmAnimationSource = 0;

// DATA: TM.BIN:0x8009C8BC size=0x4
TmSetupRecord **gTmSetupRecords = 0;

// DATA: TM.BIN:0x8009C8C0 size=0x4
TmRelativeTableHeader *D_8009C8C0 = 0;

// DATA: TM.BIN:0x8009C8C4 size=0x4
BpModelHeader *D_8009C8C4 = 0;

// DATA: TM.BIN:0x8009C8C8 size=0x4
unsigned char *D_8009C8C8 = 0;

// DATA: TM.BIN:0x8009C8CC size=0x4
SbcGeometryHeader *D_8009C8CC = 0;

// DATA: TM.BIN:0x8009C8D0 size=0x4
TmRelativeTableHeader *gTmPrimaryAnimationData = 0;

// DATA: TM.BIN:0x8009C8D4 size=0x4
TmRelativeTableHeader *D_8009C8D4 = 0;

// DATA: TM.BIN:0x8009C8D8 size=0x4
unsigned int gTmAlternateAnimationData = 0;

// DATA: TM.BIN:0x8009C8DC size=0x4
int D_8009C8DC = 0;

// DATA: TM.BIN:0x8009C8E0 size=0x10
GsDOBJ2 D_8009C8E0 = {
0
};

// DATA: TM.BIN:0x8009C8F0 size=0x50
GsCOORDINATE2 D_8009C8F0 = {
0
};

// DATA: TM.BIN:0x8009C940 size=0x4
BpModelHeader *D_8009C940 = 0;

// DATA: TM.BIN:0x8009C944 size=0x4
int D_8009C944 = 0;

// DATA: TM.BIN:0x8009C948 size=0x28
POLY_FT4 gTmHudPolygon = {
0
};

// DATA: TM.BIN:0x8009C970 size=0x9
char gTmHudTimeText[9] = {
0
};

// DATA: TM.BIN:0x8009C980 size=0x4
int gTmHudPolygonState = 0;

// DATA: TM.BIN:0x8009C988 size=0x4
int gTmCoursePointTolerance = 0;

// DATA: TM.BIN:0x8009C98C size=0x4
int gTmCoursePointListCount = 0;

// DATA: TM.BIN:0x8009C990 size=0x8
BpCoursePoint *gTmCoursePointLists[2] = {
0
};

// DATA: TM.BIN:0x8009C998 size=0x8
int gTmCoursePointCounts[2] = {
0
};

// DATA: TM.BIN:0x8009C9A0 size=0x4
BpCourseVertex *gTmCourseVertices = 0;

// DATA: TM.BIN:0x8009C9A4 size=0x4
BpCourseEdge *gTmCourseEdges = 0;

// DATA: TM.BIN:0x8009C9A8 size=0x2
unsigned short gTmCourseVertexCount = 0;

// DATA: TM.BIN:0x8009C9AC size=0x2
unsigned short gTmCourseEdgeCount = 0;

// DATA: TM.BIN:0x8009C9B0 size=0x4
int gTmCollisionCooldown = 0;

// DATA: TM.BIN:0x8009C9B4 size=0x4
int gTmCollisionState = 0;

// DATA: TM.BIN:0x8009C9B8 size=0x4
int gTmLastCollisionIndex = 0;

// DATA: TM.BIN:0x8009C9BC size=0x4
int gTmCollisionFlags = 0;

// DATA: TM.BIN:0x8009C9C0 size=0x4
TmCourseRecord *gTmCourseStatus = 0;

// DATA: TM.BIN:0x8009C9C4 size=0x4
int gTmCollisionCacheCount = 0;

// DATA: TM.BIN:0x8009C9C8 size=0x100
int gTmCollisionCache[64] = {
0
};

// DATA: TM.BIN:0x8009CAC8 size=0x4
int gTmTransitionCounter = 0;

// DATA: TM.BIN:0x8009CAD0 size=0x8
BpCourseStartSelection gTmCourseStartSelection = {
0, 150
};

// DATA: TM.BIN:0x8009CAD8 size=0x4
unsigned int gTmControllerState = 0;

// DATA: TM.BIN:0x8009CADC size=0x48
RacePadState gTmControllerBuffers[2] = {
0
};

// DATA: TM.BIN:0x8009CB28 size=0x2
short gTmTrainingStage = 0;

// DATA: TM.BIN:0x8009CB2C size=0x2
short gTmChallengeRow = 0;

// DATA: TM.BIN:0x8009CB30 size=0x2
short gTmTrainingLimit = 0;

// DATA: TM.BIN:0x8009CB34 size=0x2
short gTmTrainingStep = 0;

// DATA: TM.BIN:0x8009CB38 size=0x2
short gTmChallengeColumn = 0;

// DATA: TM.BIN:0x8009CB3C size=0x4
int gTmTrainingAttemptState = 0;

// DATA: TM.BIN:0x8009CB40 size=0x4
int gTmTrainingTimer = 0;

// DATA: TM.BIN:0x8009CB44 size=0x2
short gTmTrainingResult = 0;

// DATA: TM.BIN:0x8009CB48 size=0x4
int gTmTrainingSuccessCount = 0;

// DATA: TM.BIN:0x8009CB4C size=0x4
int gTmTrainingFailureCount = 0;

// DATA: TM.BIN:0x8009CB50 size=0x4
int gTmComboCount = 0;

// DATA: TM.BIN:0x8009CB54 size=0x2
short gTmTrainingTurnScale = 0;

// DATA: TM.BIN:0x8009CB58 size=0x4
int gTmTrainingTextureMode = 0;

// DATA: TM.BIN:0x8009CB5C size=0x4
void *gTmTrainingTextureData = 0;

// DATA: TM.BIN:0x8009CB60 size=0x4
SPRT *gTmHudSprites = 0;

// DATA: TM.BIN:0x8009CB64 size=0x4
DR_MODE *gTmHudDrawModes = 0;

// DATA: TM.BIN:0x8009CB68 size=0x4
SPRT *gTmDigitSprites = 0;

// DATA: TM.BIN:0x8009CB6C size=0x4
DR_MODE *gTmDigitDrawModes = 0;

// DATA: TM.BIN:0x8009CB70 size=0x4
DVECTOR *gTmDigitSizes = 0;

// DATA: TM.BIN:0x8009CB74 size=0x34
POLY_GT4 gTmGaugeQuad = {
0
};

// DATA: TM.BIN:0x8009CBA8 size=0x4
SVECTOR *gTmSkyVertices = 0;

// DATA: TM.BIN:0x8009CBAC size=0x1
unsigned char gTmSkyRed = 0;

// DATA: TM.BIN:0x8009CBB0 size=0x2
short gTmAnnouncementBounceIndex = 0;

// DATA: TM.BIN:0x8009CBB4 size=0x2
short gTmAnnouncementBounceTimer = 0;

// DATA: TM.BIN:0x8009CBB8 size=0x4
int gTmNoisePitch = 0;

// DATA: TM.BIN:0x8009CBBC size=0x4
int gTmSmoothedSoundLevel = 0;

// DATA: TM.BIN:0x8009CBC0 size=0x4
int gTmNoiseMode = 0;

// DATA: TM.BIN:0x8009CBC4 size=0x4
int gTmNoiseClock = 0;

// DATA: TM.BIN:0x8009CBC8 size=0x4
int gTmSmoothedVolume = 0;

// DATA: TM.BIN:0x8009CBD0 size=0x4
int gTmFadeElapsed = 0;

// DATA: TM.BIN:0x8009CBD8 size=0x4
BpPathRow *gTmPathRows = 0;

// DATA: TM.BIN:0x8009CBDC size=0x20
int gTmPreviousPathX[8] = {
0
};

// DATA: TM.BIN:0x8009CBFC size=0x20
int gTmPreviousPathZ[8] = {
0
};

// DATA: TM.BIN:0x8009CC1C size=0x10
short D_8009CC1C[8] = {
0
};

// DATA: TM.BIN:0x8009CC2C size=0x10
short D_8009CC2C[8] = {
0
};

// DATA: TM.BIN:0x8009CC40 size=0x4
unsigned int gTmTextureCycleTimer = 0;

// DATA: TM.BIN:0x8009CC44 size=0x2
short gTmTextureFrame = 0;

// DATA: TM.BIN:0x8009CC48 size=0x120
BpScrollingQuad gTmScrollingQuads[4] = {
0
};

// DATA: TM.BIN:0x8009CD68 size=0x18
DR_TWIN gTmSecondaryTextureWindows[2] = {
0
};

// DATA: TM.BIN:0x8009CD80 size=0x18
DR_TWIN gTmTextureWindows[2] = {
0
};

// DATA: TM.BIN:0x8009CD98 size=0x148
u_long gTmCourseScrollBuffer[82] = {
0
};

// DATA: TM.BIN:0x8009CEE0 size=0x40
u_long gTmSavedCoursePalette[16] = {
0
};

// DATA: TM.BIN:0x8009CF20 size=0x40
u_long gTmCoursePalette[16] = {
0
};

// DATA: TM.BIN:0x8009CF60 size=0x8
long gTmCourseRotationX[2] = {
0
};

// DATA: TM.BIN:0x8009CF68 size=0x8
long gTmCourseRotationY[2] = {
0
};

// DATA: TM.BIN:0x8009CF70 size=0x8
long gTmCourseRotationZ[2] = {
0
};

// DATA: TM.BIN:0x8009CF78 size=0x8
long gTmCoursePositionX[2] = {
0
};

// DATA: TM.BIN:0x8009CF80 size=0x8
long gTmCoursePositionY[2] = {
0
};

// DATA: TM.BIN:0x8009CF88 size=0x8
long gTmCoursePositionZ[2] = {
0
};

// DATA: TM.BIN:0x8009CF90 size=0x50
GsCOORDINATE2 gTmCourseModelCoordinate = {
0
};

// DATA: TM.BIN:0x8009CFE0 size=0x10
GsDOBJ2 gTmCourseModelObject = {
0
};

// DATA: TM.BIN:0x8009CFF0 size=0x4
short gTmCourseModelScales[2] = {
0
};

// DATA: TM.BIN:0x8009CFF4 size=0x8
SVECTOR gTmCourseModelRotation = {
0
};

// DATA: TM.BIN:0x8009CFFC size=0x2
short gTmCourseModelYaw = 0;

// DATA: TM.BIN:0x8009D000 size=0x2
short gTmCourseModelAngle = 0;

// DATA: TM.BIN:0x8009D004 size=0x4
short gTmCourseModelFrames[2] = {
0
};

// DATA: TM.BIN:0x8009D008 size=0x300
u_long gTmUpperScrollBuffer[192] = {
0
};

// DATA: TM.BIN:0x8009D308 size=0x300
u_long gTmLowerScrollBuffer[192] = {
0
};

// DATA: TM.BIN:0x8009D608 size=0x4
int D_8009D608 = 0;

// DATA: TM.BIN:0x8009D60C size=0x4
int D_8009D60C = 0;

// DATA: TM.BIN:0x8009D610 size=0x4
int D_8009D610 = 0;

// DATA: TM.BIN:0x8009D614 size=0x2
short D_8009D614 = 0;

// DATA: TM.BIN:0x8009D618 size=0x2
short D_8009D618 = 0;

// DATA: TM.BIN:0x8009D61C size=0x2
short D_8009D61C = 0;

// DATA: TM.BIN:0x8009D620 size=0x4
int gTmCameraRecordCount = 0;

// DATA: TM.BIN:0x8009D624 size=0x4
BpCameraRecord *gTmCameraRecordAddress = 0;

// DATA: TM.BIN:0x8009D628 size=0x4
int gTmCameraFrame = 0;

// DATA: TM.BIN:0x8009D62C size=0x4
int gTmCameraRecordIndex = 0;

// DATA: TM.BIN:0x8009D630 size=0x2
short gTmCameraMode = 0;

// DATA: TM.BIN:0x8009D638 size=0x2
short gTmTrainingTextureTimer = 0;

// DATA: TM.BIN:0x8009D63C size=0x2
short gTmTrainingTextureFrame = 0;

// DATA: TM.BIN:0x8009D640 size=0x2
short gTmAlternateTextureFrame = 0;

// DATA: TM.BIN:0x8009D644 size=0x2
short gTmPreviousGlyph = 0;

// DATA: TM.BIN:0x8009D648 size=0x2
short gTmGlyphVariant = 0;

// DATA: TM.BIN:0x8009D650 size=0xC
DR_MODE D_8009D650 = {
0
};

// DATA: TM.BIN:0x8009D660 size=0x2C0
EVECTOR gTmClipWorkspace[16] = {
0
};

// DATA: TM.BIN:0x8009D920 size=0x30
GsF_LIGHT gTmSceneLights[3] = {
0
};

// DATA: TM.BIN:0x8009D950 size=0x4
int *gTmCourseValues = 0;

// DATA: TM.BIN:0x8009D954 size=0x4
unsigned int gTmAnimationFlags = 0;

// DATA: TM.BIN:0x8009D958 size=0x4
BpRenderEntry *gTmRenderEntries = 0;

// DATA: TM.BIN:0x8009D95C size=0x4
int gTmClipNearLimit = 0;

// DATA: TM.BIN:0x8009D960 size=0x4
int gTmRandomPointCount = 0;

// DATA: TM.BIN:0x8009D968 size=0x8
SVECTOR gTmCachedRotation = {
0
};

// DATA: TM.BIN:0x8009D970 size=0x4
CardGameRecord *gTmCurrentGameRecord = 0;

// DATA: TM.BIN:0x8009D974 size=0x4
GsDOBJ2 *D_8009D974 = 0;

// DATA: TM.BIN:0x8009D978 size=0x4
BpPlayer *gTmPlayers = 0;

// DATA: TM.BIN:0x8009D97C size=0x4
unsigned int gTmCoursePaletteIndex = 0;

// DATA: TM.BIN:0x8009D980 size=0x4
CardGameSettings *gTmGameSettings = 0;

// DATA: TM.BIN:0x8009D984 size=0x4
int gTmClipLeft = 0;

// DATA: TM.BIN:0x8009D988 size=0x4
int gTmClipTop = 0;

// DATA: TM.BIN:0x8009D98C size=0x4
int gTmClipRight = 0;

// DATA: TM.BIN:0x8009D990 size=0x4
int gTmClipBottom = 0;

// DATA: TM.BIN:0x8009D994 size=0x4
int gTmFontCount = 0;

// DATA: TM.BIN:0x8009D998 size=0x1A0
TmFont gTmFonts[8] = {
0
};

// DATA: TM.BIN:0x8009DB38 size=0x30
GsF_LIGHT gTmCourseLights[3] = {
0
};

// DATA: TM.BIN:0x8009DB68 size=0x4
BpRandomPoint *gTmRandomPoints = 0;

// DATA: TM.BIN:0x8009DB6C size=0x4
GsOT *gTmActiveOrderingTable = 0;

// DATA: TM.BIN:0x8009DB70 size=0x4
int gTmPlayerHeading = 0;

// DATA: TM.BIN:0x8009DB74 size=0x4
volatile int *gTmRunSettings = 0;

// DATA: TM.BIN:0x8009DB78 size=0x4
GsCOORDINATE2 *D_8009DB78 = 0;

// DATA: TM.BIN:0x8009DB7C size=0x4
char *gTmActiveRecordPath = 0;

// DATA: TM.BIN:0x8009DB80 size=0x4
int gTmFirstCourseTrigger = 0;

// DATA: TM.BIN:0x8009DB84 size=0x4
int gTmHudPolygonFrame = 0;

// DATA: TM.BIN:0x8009DB88 size=0x4
int gTmDigitFont = 0;

// DATA: TM.BIN:0x8009DB8C size=0x4
void *gTmCourseTextureData = 0;

// DATA: TM.BIN:0x8009DB90 size=0x4
int gTmSecondCourseTrigger = 0;

// DATA: TM.BIN:0x8009DB94 size=0x4
int gTmHudFont = 0;

// DATA: TM.BIN:0x8009DB98 size=0x4
unsigned int gTmRecordOffset = 0;

// DATA: TM.BIN:0x8009DB9C size=0x4
unsigned int gTmRunFrameOrTime = 0;

// DATA: TM.BIN:0x8009DBA0 size=0x4
unsigned int gTmRecordFrame = 0;

// DATA: TM.BIN:0x8009DBA8 size=0x4
unsigned int gTmRecordIndex = 0;

// DATA: TM.BIN:0x8009DBAC size=0x4
int gTmOverlayData = 0;

// DATA: TM.BIN:0x8009DBB0 size=0x4
CardGameSettings *gTmAudioSettings = 0;

// DATA: TM.BIN:0x8009DBB4 size=0x4
CVECTOR gTmTrailDefaultColor = {
0
};

// DATA: TM.BIN:0x8009DBB8 size=0x1
unsigned char D_8009DBB8 = 0;

// DATA: TM.BIN:0x8009DBBC size=0x4
SbcSelectionState *gTmSelection = 0;

// DATA: TM.BIN:0x8009DBC0 size=0x4
long gTmGeomOffsetX = 0;

// DATA: TM.BIN:0x8009DBC4 size=0x4
int gTmTrainingSegmentCount = 0;

// DATA: TM.BIN:0x8009DBC8 size=0x4
long gTmGeomOffsetY = 0;

// DATA: TM.BIN:0x8009DBD0 size=0x20
MATRIX gTmRotationMatrix = {
0
};

// DATA: TM.BIN:0x8009DBF0 size=0x1
unsigned char D_8009DBF0 = 0;

// DATA: TM.BIN:0x8009DBF8 size=0x8
SVECTOR gTmRotation = {
0
};

// DATA: TM.BIN:0x8009DC00 size=0x4
unsigned int gTmRecordCounter = 0;

// DATA: TM.BIN:0x8009DC08 size=0x100
DVECTOR D_8009DC08[4][16] = {
0
};

// DATA: TM.BIN:0x8009DD08 size=0x4
int gTmMessageVariant = 0;

// DATA: TM.BIN:0x8009DD0C size=0x4
int gTmFirstControllerState = 0;

// DATA: TM.BIN:0x8009DD10 size=0x4
int gTmSecondControllerState = 0;

// DATA: TM.BIN:0x8009DD18 size=0x4064
TmCourseResources gTmCourseResources[13] = {
0
};

// DATA: TM.BIN:0x800A1D7C size=0x4
BpModelHeader *D_800A1D7C = 0;

// DATA: TM.BIN:0x800A1D80 size=0x20
MATRIX gTmInverseRotationMatrix = {
0
};

// DATA: TM.BIN:0x800A1DA0 size=0x4
int gTmClipDistance = 0;

// DATA: TM.BIN:0x800A1DA8 size=0x18
char *D_800A1DA8[6] = {
0
};

// DATA: TM.BIN:0x800A1DC0 size=0x4
int gTmCameraClipParameter = 0;

// DATA: TM.BIN:0x800A1DC8 size=0x4
int gTmSpecialAttributesEnabled = 0;

// FUNCTION: TM.BIN:0x8005AB6C
int TmRunTmOverlay(FileLoadState *file_load_state)
{
    short saved_course;
    int result;
    void **assets;
    SbcSelectionState *selection;

    ResetSerialConnection();
    {
        char *base = (char *)&gGameState;
        int record_index = gGameState.selection;
        gTmGameSettings = (CardGameSettings *)(base + 0x2C);
        gTmAudioSettings = (CardGameSettings *)(base + 0x46);
        gTmSelection = (SbcSelectionState *)base;
        gTmRunSettings = (volatile int *)(base + 0x50);
        gSavePending = 0;
        gTmCurrentGameRecord = (CardGameRecord *)((char *)&gGameState + 0x59C) + record_index;
    }
    SpuSetKey(0, 0x800000);
    assets = 0;
    if (gTmSelection->mode == 0) {
        file_load_state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    gTmOverlayData = file_load_state->unknown_04;
    saved_course = gTmSelection->course;
    switch (gTmSelection->mode) {
    case 0:
    case 5:
        gTmSelection->course = 14;
        break;
    case 1:
        gTmSelection->course = gCdTrackOrder[gTmSelection->selection];
        break;
    case 2:
    case 3:
    case 4:
        selection = gTmSelection;
        if (saved_course != 10) {
            selection->course = gCdTrackOrder[saved_course];
        } else {
            selection->course = 0;
        }
        break;
    case 7:
        gTmSelection->course = 15;
        break;
    case 8:
        gTmSelection->course = 20;
        break;
    default:
        gTmSelection->course = 0;
        break;
    }
    result = func_80062110(file_load_state, 0);
    gTmSelection->course = saved_course;
    if (result < 5) {
        if (result >= 2) {
            goto handle;
        }
        goto reset;
    } else if (result != 5) {
        goto reset;
    }
    goto finish;
handle:
    switch (gTmSelection->mode) {
    case 0:
        gTmSelection->mode = 1;
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        UploadTim(assets[3]);
        DrawSync(0);
        UploadTim(assets[4]);
        DrawSync(0);
        TmReleaseLoadedFiles(file_load_state);
        return InitializeCourseSelection((unsigned int *)file_load_state, 2);
    case 1:
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        gTmSelection->mode = 0;
        *gTmRunSettings = *gTmRunSettings + 1;
        if (result == 2) {
            TmReleaseLoadedFiles(file_load_state);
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

// FUNCTION: TM.BIN:0x8005AEB8
void TmReleaseLoadedFiles(FileLoadState *file_load_state)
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

// FUNCTION: TM.BIN:0x8005B7AC
void TmBeginRenderFrame(void)
{
    GsOT *ordering_table;
    int buffer_index = GsGetActiveBuff();
    GsOT **current_ordering_table;
    int index;
    GsOT_TAG *tags;

    GsSetWorkBase(gTmPacketBuffers[buffer_index]);
    index = 0;
    current_ordering_table = &gTmActiveOrderingTable;
    ordering_table = &gTmOrderingTables[buffer_index];
    do {
        *current_ordering_table = ordering_table;
        current_ordering_table++;
        tags = ordering_table->org;
        ordering_table += 2;
        index++;
        ClearOTagR((u_long *)tags, 0x800);
    } while (index < 1);
}

// FUNCTION: TM.BIN:0x8005B844
unsigned int TmUpdateRunAccumulator(unsigned int amount, int update_mode)
{
    switch (update_mode) {
    case 0:
        gTmRunAccumulator = amount;
        break;
    case 1:
        if (gTmRunAccumulator < ~amount)
            gTmRunAccumulator += amount;
        break;
    }
    return gTmRunAccumulator;
}

// FUNCTION: TM.BIN:0x8005B89C
void TmStartRunTimer(void)
{
    if (gTmRunTimer < 0) {
        gTmRunTimer = 0;
    }
}

// FUNCTION: TM.BIN:0x8005B8C0
void TmAdvanceRunTimer(void)
{
    if (gTmRunTimer >= 0) {
        gTmRunTimer++;
    }
}

// FUNCTION: TM.BIN:0x8005B8E4
void TmSetRunMode(int vsync_interval)
{
    if (vsync_interval >= 0 && vsync_interval != 1) {
        gTmRunVSyncInterval = vsync_interval;
    }
}

// FUNCTION: TM.BIN:0x8005B904
void TmDrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gTmAdditiveFadeTile.r0 = intensity;
        gTmAdditiveFadeTile.g0 = intensity;
        gTmAdditiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gTmAdditiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        TmAppendDrawModeCopy(&ordering_table->org[3], &gTmAdditiveDrawMode);
    }
}

// FUNCTION: TM.BIN:0x8005B9DC
void TmDrawSubtractiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gTmSubtractiveFadeTile.r0 = intensity;
        gTmSubtractiveFadeTile.g0 = intensity;
        gTmSubtractiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gTmSubtractiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        TmAppendDrawModeCopy(&ordering_table->org[3], &gTmSubtractiveDrawMode);
    }
}

// FUNCTION: TM.BIN:0x8005BAB4
void TmConfigureViewports(int split_mode)
{
    switch (split_mode) {
    case 1:
        gTmViewCenter.vx = gScreenWidth / 4;
        gTmViewCenter.vy = gScreenHeight / 2;
        gTmFirstClipX = gScreenWidth * 3 / 4;
        gTmFirstClipY = gScreenHeight / 2;
        gTmFirstClipX = 0;
        gTmFirstClipY = 0;
        gTmViewWidth = gScreenWidth / 2;
        gTmViewHeight = gScreenHeight;
        ((DVECTOR *)gTmPacketBuffers)[0].vx = gScreenWidth / 2;
        ((DVECTOR *)gTmPacketBuffers)[0].vy = 0;
        ((DVECTOR *)gTmPacketBuffers)[1].vx = gScreenWidth / 2;
        ((DVECTOR *)gTmPacketBuffers)[1].vy = gScreenHeight;
        break;
    case 2:
        gTmViewCenter.vx = gScreenWidth / 2;
        gTmViewCenter.vy = gScreenHeight / 4;
        gTmFirstClipX = gScreenWidth / 2;
        gTmFirstClipY = gScreenHeight * 3 / 4;
        gTmFirstClipX = 0;
        gTmFirstClipY = 0;
        gTmViewWidth = gScreenWidth;
        gTmViewHeight = gScreenHeight / 2;
        ((DVECTOR *)gTmPacketBuffers)[0].vx = 0;
        ((DVECTOR *)gTmPacketBuffers)[0].vy = gScreenHeight / 2;
        ((DVECTOR *)gTmPacketBuffers)[1].vx = gScreenWidth;
        ((DVECTOR *)gTmPacketBuffers)[1].vy = gScreenHeight / 2;
        break;
    default:
        gTmFirstClipX = 0;
        gTmFirstClipY = 0;
        gTmViewCenter.vx = gScreenWidth / 2;
        gTmViewCenter.vy = gScreenHeight / 2;
        gTmViewWidth = gScreenWidth;
        gTmViewHeight = gScreenHeight;
        break;
    }
}

// FUNCTION: TM.BIN:0x8005D28C
void TmRenderGameplayFrame(int current_mode, int next_mode, int render_mode)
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
    base_ordering_table = &gTmActiveOrderingTable;
    TmDrawPlayerHud(*base_ordering_table, gTmPlayers, current_mode, next_mode);
    result[0] = TmRenderPlayerView(*base_ordering_table, 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        TmScrollCourseTexture();
    }
    VSync(gTmRunVSyncInterval);
    current_ordering_table = base_ordering_table;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((char *)&gTmViewCenter.vx + offset),
                    *(short *)((char *)&gTmViewCenter.vy + offset));
        clip = (RECT *)&gTmFirstClipX + player_index;
        GsSetClip(clip);
        if (*(int *)((char *)result + offset) == -1) {
            color = gTmCourseColorIndex * 8;
            GsSortClear((&gTmCourseColors[0].clear.r)[color], (&gTmCourseColors[0].clear.g)[color],
                        (&gTmCourseColors[0].clear.b)[color], gTmActiveOrderingTable);
        } else {
            TmAppendViewportTile(*current_ordering_table, player_index, clip, 0, 0, 0);
        }
        ordering_table = *current_ordering_table++;
        offset += 4;
        player_index++;
        DrawOTag((u_long *)(ordering_table->org + 0x7FF));
    } while (player_index < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: TM.BIN:0x8005D428
int TmRenderPlayerView(GsOT *ordering_table, int player_index, int current_mode, int next_mode, int draw_other)
{
    BpPlayer *player;
    BpPlayer *current_player;
    BpPlayer **player_cursor;
    BpViewState *view_state;
    BpMotion *motion;
    int state;
    int locked;
    int mode_changed;
    int resolved_mode;
    int index;
    int distance;

    player = (&gTmPlayers)[player_index];
    view_state = *(BpViewState **)(player->unknown_0200 + 0x4D8);
    state = view_state->state;
    locked = *(int *)(player->unknown_0200 + 0x538);
    motion = (BpMotion *)(player->unknown_0000 + 0x28);
    mode_changed = -(current_mode != next_mode);
    TmDrawRunHud(ordering_table, player, current_mode, next_mode);
    if (current_mode == next_mode && current_mode != 3) {
        index = 0;
        if (*(short *)(player->unknown_0200 + 0x46FE) == 0) {
            if ((motion->buttons ^ motion->previous_buttons) & motion->buttons & gTmTriangleMask) {
                if (current_mode == 0 && (unsigned int)(state - 3) >= 2) {
                    index = -(locked == 0);
                }
            } else if (current_mode == 5) {
                goto check_state;
            } else if (*(short *)(player->unknown_0200 + 0x4700) != 0) {
                if (view_state->previous_state != state && locked == 0) index = -1;
            } else if (locked != 0) {
                if (*(int *)(player->unknown_0200 + 0x53C) == 0) {
                    view_state->previous_state = state;
                    goto check_state;
                }
            } else if (*(int *)(player->unknown_0200 + 0x53C) != 0 && view_state->previous_state != state) {
                index = -1;
            }
        } else if (*(short *)(player->unknown_0200 + 0x4700) == 0) {
            view_state->previous_state = state;
        check_state:
            if (state == 1) index = -1;
        }
        if (index == -1 && (*(TmRenderTimer **)(player->unknown_4910 + 8))->timer < 0) {
            TmResetViewTimer(player);
            state = view_state->state;
            TmSetCameraState(player, state);
        }
    }
    func_80060FCC(player, mode_changed);
    TmDrawTrainingScene(player, ordering_table, &motion->x, 1, view_state->data);
    GsScaleScreen(&gTmScreenScale);
    resolved_mode = TmResolvePlayerMode(gTmSelection->selection, motion->mode);
    if (resolved_mode == -1) {
        distance = 150;
        if (next_mode != 3) distance = -1;
        func_80078EA4(ordering_table, (void *)(gTmScratchOffset * 4 + 0x1F800000), distance);
    }
    if (gTmPlayerViewFlags != 0) {
        if (state != 3 && state != 5) {
            func_80079B7C(ordering_table, motion->camera_x - motion->previous_x,
                motion->camera_y - motion->previous_y, motion->camera_z - motion->previous_z,
                1, (void *)(gTmScratchOffset * 4 + 0x1F800000), current_mode != next_mode);
        } else {
            func_80079B7C(ordering_table, 0, 0, 0, 1, (void *)(gTmScratchOffset * 4 + 0x1F800000), 0);
        }
    }
    index = 0;
    player_cursor = &gTmPlayers;
    do {
        current_player = *player_cursor;
        if (*(int *)(current_player->unknown_0200 + 0xABC) != 0) {
            if (index == player_index) {
                if (state == 1 && view_state->timer < 0 && locked == 0 &&
                    *(short *)(player->unknown_0200 + 0x46FE) != 3) goto skip;
                ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[0] = 0;
                ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[1] = 0;
                ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[2] = 0;
            } else {
                if (draw_other == 0) goto skip;
                ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[0] = *(int *)(current_player->unknown_0000 + 0x2C) - motion->x;
                ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[1] = *(int *)(current_player->unknown_0000 + 0x30) - motion->y;
                ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[2] = *(int *)(current_player->unknown_0000 + 0x34) - motion->z;
            }
            func_8007A540(ordering_table, current_player->effects, &((BpPlayerCoordinates *)current_player)->body_coordinate);
            TmDrawPlayerObjects(ordering_table, current_player, index);
            ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[0] = 0;
            ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[1] = 0;
            ((BpPlayerCoordinates *)current_player)->body_coordinate.coord.t[2] = 0;
        }
    skip:
        index++;
        player_cursor++;
    } while (index < 1);
    TmDrawPlayerEffects(ordering_table, player);
    if ((*(TmRenderTimer **)(player->unknown_4910 + 8))->timer >= 0) {
        (*(TmRenderTimer **)(player->unknown_4910 + 8))->timer--;
    }
    return resolved_mode;
}

// FUNCTION: TM.BIN:0x8005D86C
void TmAppendViewportTile(GsOT *ordering_table, int player_index, RECT *clip,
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

// FUNCTION: TM.BIN:0x8005D92C
int TmResolvePlayerMode(int course_id, int player_mode)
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

// FUNCTION: TM.BIN:0x8005E09C
void TmDrawPlayerObjects(GsOT *ordering_table, BpPlayer *player, int scale_index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved_matrix;
    VECTOR scale;
    VECTOR object_scale;
    int object_count = ((BpRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((BpRenderView *)player)->objects;
    int forward = ((BpRenderView *)player)->forward_order;
    int depth_shift;
    int object_index;
    int offset;
    GsDOBJ3 *model_object;
    SVECTOR rotation;
    int reverse_index;
    int invalid;

    saved_matrix = ((BpRenderView *)player)->coordinate.coord;
    depth_shift = gTmObjectDepthShift + 3;
    memset_800449E8((unsigned char *)&object_scale, 0, sizeof(object_scale));
    object_scale.vx = (&gTmObjectScales)[scale_index];
    object_scale.vy = (&gTmObjectScales)[scale_index];
    object_scale.vz = (&gTmObjectScales)[scale_index];
    object_index = 0;
    scale = object_scale;
    ScaleMatrix(&((BpRenderView *)player)->coordinate.coord, &scale);
    TmUpdateObjectAttributes(player);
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
    TmDrawSurfaceMarker(ordering_table, player, depth_shift);
    ordering_table->org -= 4;
    ((BpRenderView *)player)->coordinate.coord = saved_matrix;
}

// FUNCTION: TM.BIN:0x8005E2D8
void TmDrawCourseEffects(GsOT *ordering_table, int player_index, int course_id, int effect_state)
{
    int effect_trigger_index;

    for (effect_trigger_index = 0; effect_trigger_index < 4; effect_trigger_index++) {
        if (course_id == gTmEffectTriggers[effect_trigger_index][0] && effect_state == gTmEffectTriggers[effect_trigger_index][1]) {
            switch (course_id) {
            case 2:
                gPacketCursor = TmDrawCourseQuad(ordering_table, (short)gTmCourseEffectIndex, gPacketCursor, player_index);
                break;
            case 7:
                TmScrollUpperTexture();
                break;
            case 9:
                TmScrollLowerTexture();
                break;
            }
        }
    }
    if (course_id == 9 && ((unsigned int)(effect_state - 0x8E) < 3 ||
                      (unsigned int)(effect_state - 0xB4) < 5)) {
        TmCycleTextureFrames(gTmCourseTextureData);
    }
}

// FUNCTION: TM.BIN:0x8005E410
void TmDrawPlayerEffects(GsOT *ordering_table, BpPlayer *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int depth_shift = gTmObjectDepthShift + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player + 0x28);
    int effect_mode = motion->mode;
    int *position = &motion->x;

    switch (gTmSelection->selection) {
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
    if ((unsigned int)(gTmSelection->mode - 1) < 2 && kind >= 0) {
        ordering_table->org += offset;
        TmDrawEffectObject(ordering_table, kind, (short)flags >> 15, (short)gTmCourseEffectIndex,
                      position, depth_shift, (void *)(gTmScratchOffset * 4 + 0x1F800000));
        ordering_table->org -= offset;
    }
}

// FUNCTION: TM.BIN:0x8005E550
int TmTestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: TM.BIN:0x8005E67C
void TmUpdateObjectAttributes(BpPlayer *player)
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

// FUNCTION: TM.BIN:0x8005E6BC
void TmUpdatePlayerSound(BpPlayer *player, int distance)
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
    switch (gTmSelection->selection) {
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
    func_8007E090(distance, (short)angle, enabled, mode, boost_enabled);
}

// FUNCTION: TM.BIN:0x8005E7D8
void TmDrawRunHud(GsOT *ordering_table, BpPlayer *player, int current_mode, int next_mode)
{
    int mode_changed;
    unsigned char *hud;
    int index;
    int *stats;
    unsigned int flags;
    int amount;
    int value;

    mode_changed = -(current_mode != next_mode);
    hud = (unsigned char *)player + 0x7C8;
    index = *(short *)((unsigned char *)player + 0x882) - 1;
    stats = &((BpPlayerReset *)player)->word_0734;
    if (index < 0) index = 0;
    flags = (unsigned short)((BpPlayerReset *)player)->value_076c;
    if ((*(BpViewState **)((unsigned char *)player + 0x6D8))->state == 1 ||
        gTmSelection->mode == 6) {
        *(short *)((unsigned char *)player + 0x7BA) =
            TmSlideHudIcon(ordering_table, *(short *)((unsigned char *)player + 0x7C0),
                         *(short *)((unsigned char *)player + 0x7BA), 0, 0);
    } else {
        *(short *)((unsigned char *)player + 0x7BA) = 200;
    }
    func_8006AB04(ordering_table, 2, (void *)hud + 0x1C, mode_changed, *(int *)(hud + 0x20));
    func_8006AAAC(ordering_table, *(int *)(hud + 8), (void *)hud + 4, mode_changed,
                  *(short *)((unsigned char *)player + 0x4914));
    value = 120;
    if (gTmViewMode != 0) {
        func_8006A448(ordering_table, index * 0x34 + (void *)*(unsigned char **)((unsigned char *)player + 0x848),
                      (void *)hud + 0x44, mode_changed, value);
    }
    if (next_mode != 3) {
        amount = stats[7];
        if (amount != 0) {
            value = amount * 180;
            if (value < 0) value = amount * -180;
            func_8006B1A0(ordering_table, (void *)hud + 0x3C, mode_changed, value, *(int *)(hud + 0x40));
        }
        value = 5;
        func_8006ADB4(ordering_table, (void *)(unsigned char *)player + 0xE08,
                      *(short *)((unsigned char *)player + 0xCAE),
                      *(void **)((unsigned char *)player + 0x848),
                      *(short *)((unsigned char *)player + 0x882), 0, -8, value, flags);
    }
}

// FUNCTION: TM.BIN:0x8005E9BC
void TmDrawPlayerHud(GsOT *ordering_table, BpPlayer *player, int current_mode, int next_mode)
{
    int mode_changed;

    mode_changed = -(current_mode != next_mode);
    TmDrawAnimatedBanner(ordering_table, (unsigned char *)player + 0x7C8, mode_changed);
    TmDrawTrainingOverlay(ordering_table, *(int *)((unsigned char *)player + 0x7F8),
                  (unsigned char *)player + 0x7F4, mode_changed);
    if (next_mode != 3) {
        if (*(int *)((unsigned char *)player + 0x800) >= 0) {
            TmDrawThreeDigits(ordering_table, *(int *)((unsigned char *)player + 0x800), 0, 0);
        }
    } else if (gTmGameplayMode < 8) {
        if (gTmGameplayMode >= 6) {
            TmDrawConditionalHudIcon(ordering_table, mode_changed);
        }
    }
}

// FUNCTION: TM.BIN:0x8005ED30
void TmUpdatePlayerHeading(void)
{
    int partner_index, partner_index_2;
    BpCollisionPlayer *collision_player, *other_collision_player;
    VECTOR *position, *previous_vector;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((BpPlayerReset *)(&gTmPlayers)[0])->word_48f8;

    for (partner_index = 0; partner_index < 1; partner_index++) {
        partner[partner_index] = -1;
    }
    for (partner_index = 0; partner_index < 1; partner_index++) {
        collision_player = (BpCollisionPlayer *)(&gTmPlayers)[partner_index];
        position = &collision_player->position;
        previous_vector = &collision_player->previous;
        for (partner_index_2 = 0; partner_index_2 < 1; partner_index_2++) {
            if (partner_index == partner_index_2 || partner[partner_index_2] >= 0) continue;
            other_collision_player = (BpCollisionPlayer *)(&gTmPlayers)[partner_index_2];
            distance = position->vy - other_collision_player->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                func_80070320((BpPlayer *)collision_player, previous_vector, position,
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
        if (((BpCollisionPlayer *)(&gTmPlayers)[partner_index])->state[0x32] >= 0) continue;
        collision_player = (BpCollisionPlayer *)(&gTmPlayers)[partner_index];
        other_collision_player = (BpCollisionPlayer *)(&gTmPlayers)[partner_index_2];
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
        gTmPlayerHeading = angle;
        func_800711D4((BpPlayer *)collision_player, &movement, &other_movement, 70);
        gTmPlayerHeading = 0;
        angle = ratan2(((BpPlayerReset *)collision_player)->vector_48e0.vx,
                       ((BpPlayerReset *)collision_player)->vector_48e0.vz);
        if (!((BpMotionPlayer *)collision_player)->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        ((BpMotionPlayer *)collision_player)->heading = angle;
    }
}

// FUNCTION: TM.BIN:0x8005F084
void TmInitializePlayerHud(int hud_mode, unsigned int flags)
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
    ordering_tables = &gTmActiveOrderingTable;
    current_player = &gTmPlayers;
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
        result = func_80069908(*ordering_tables, resource, selected, zero, zero);
        *(int *)(resource->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: TM.BIN:0x8005F150
int TmCalculateRunScore(int course_index, int base_score, int distance, int penalty)
{
    int run_score;

    base_score += 2500;
    base_score += (gTmCourseTargetTimes[course_index] - distance) / 20;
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

// FUNCTION: TM.BIN:0x8005F5D0
void TmCopySetupValues(BpSetupState *setup_state, BpSetupSource *setup_source, int *progress)
{
    setup_state->values = setup_source->values;
    setup_state->word_0c = setup_source->word_0c;
    setup_state->value = setup_source->value;
    setup_state->link = setup_source->link;
    setup_state->link->value = setup_state->value;
    setup_state->link->progress = progress;
}

// FUNCTION: TM.BIN:0x8005F720
int TmResolveLevelResult(int difference)
{
    int level;
    int success_count;
    int failure_count;
    int result;

    level = TmGetTrainingLevel();
    success_count = TmGetTrainingSuccessCount();
    failure_count = TmGetTrainingFailureCount();
    result = func_80088FE0(level, success_count, failure_count, difference);
    switch (result) {
    case 0:
        result = 2;
        break;
    case 2:
        result = 1;
        break;
    case 3:
    default:
        result = 0;
        break;
    }
    return result;
}

// FUNCTION: TM.BIN:0x8005F7B4
void TmPauseGameplayAudio(void)
{
    AcquireSoundFlag();
    PauseCdAudio();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: TM.BIN:0x8005F7EC
void TmResumeGameplayAudio(void)
{
    int selected;

    ReleaseSoundFlag();
    selected = gTmSelection->course;
    if (selected >= 0) {
        ResumeCdAudio(selected, 2);
    }
}

// FUNCTION: TM.BIN:0x8005F830
void TmRestorePlayerData(const unsigned char *source)
{
    int source_index;
    BpPlayer *player;

    source_index = 0;
    player = gTmPlayers;
    do {
        player->unknown_0200[0xABC + source_index] = source[source_index];
        source_index++;
    } while (source_index < 4);
    func_80073590(player);
}

// FUNCTION: TM.BIN:0x8005F878
void TmInitializeMotionState(BpMotionState *motion_state, short motion_mode, int heading, int x, int y, int z)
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
    ReadGeomOffset(&gTmGeomOffsetX, &gTmGeomOffsetY);
}

// FUNCTION: TM.BIN:0x8005F998
void TmResetViewTimer(BpPlayer *player)
{
    BpViewState *view_state;
    int camera_state;
    int heading;

    view_state = *(BpViewState **)(player->unknown_0200 + 0x4D8);
    camera_state = view_state->state;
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
    heading = ((BpMotionPlayer *)player)->heading;
    if (((BpMotionPlayer *)player)->reverse != 0) {
        heading += 0x800;
    }
    *(int *)(view_state->unknown_0a + 0x10E) = heading;
    view_state->timer = 0;
}

// FUNCTION: TM.BIN:0x8005FA04
void TmSetCameraState(BpPlayer *player, int camera_state)
{
    SbcCameraSetup *camera;
    int projection_enabled;

    camera = *(SbcCameraSetup **)(player->unknown_0200 + 0x4D8);
    projection_enabled = -(*(signed char *)(player->unknown_4910 + 6) < 1);
    switch (camera_state) {
    case 5:
        camera = *(SbcCameraSetup **)(player->unknown_0200 + 0x4D8);
        camera->state = 5;
        camera->projection = 600;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = *(int *)(player->unknown_0000 + 4);
        camera->view.vpy = (*(int *)(player->unknown_0000 + 8) + *(int *)(player->unknown_0000 + 0x30)) >> 1;
        camera->view.vpz = *(int *)(player->unknown_0000 + 12);
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = 0;
        if (projection_enabled == -1) GsSetProjection(camera->projection);
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 2:
        camera->state = 2;
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 512;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = &camera->coordinate;
        if (projection_enabled == -1) GsSetProjection(camera->projection);
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 1:
        camera->state = 1;
        camera->projection = 150;
        camera->distance = 250;
        camera->height = 250;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 0;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = -512;
        camera->view.rz = 0;
        camera->view.super = &camera->coordinate;
        if (projection_enabled == -1) GsSetProjection(camera->projection);
        break;
    case 0:
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->state = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 512;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = &camera->coordinate;
        if (projection_enabled == -1) GsSetProjection(camera->projection);
        break;
    case 6:
        camera->state = 6;
        camera->projection = 250;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 1024;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = &camera->coordinate;
        if (projection_enabled == -1) GsSetProjection(camera->projection);
        break;
    case 3:
        camera->state = 3;
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 512;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = &camera->coordinate;
        if (projection_enabled == -1) GsSetProjection(camera->projection);
        break;
    case 4:
        camera->projection = 150;
        camera->distance = 350;
        camera->height = 200;
        camera->state = 0;
        camera->view.vpx = 0;
        camera->view.vpy = 0;
        camera->view.vpz = 512;
        camera->view.vrx = 0;
        camera->view.vry = 0;
        camera->view.vrz = 0;
        camera->view.rz = 0;
        camera->view.super = &camera->coordinate;
        if (projection_enabled == -1) GsSetProjection(camera->projection);
        camera->state = 4;
        break;
    }
}

// FUNCTION: TM.BIN:0x8005FC9C
void TmPushPositionSample(BpMotionState *motion_state, int *position)
{
    unsigned int selected;

    selected = motion_state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    motion_state->selected = selected;
    motion_state->samples[selected].x = position[0];
    motion_state->samples[selected].y = position[1];
    motion_state->samples[selected].z = position[2];
}

// FUNCTION: TM.BIN:0x8005FCE8
void TmOffsetPositionHistory(BpMotionState *motion_state, int amount)
{
    int movement[3];
    int sample_index;
    BpMotionSample *sample;

    movement[0] = 0;
    movement[1] = amount * 0x4CD2;
    movement[2] = amount * -0x83D4;
    sample_index = 0;
    do {
        sample = &motion_state->samples[sample_index];
        sample->x += movement[0];
        sample->y += movement[1];
        sample->z += movement[2];
        sample_index++;
    } while (sample_index < 4);
}

// FUNCTION: TM.BIN:0x8005FDA8
int TmSmoothMotionAngle(BpMotionState *motion_state, int sample, int target)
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

// FUNCTION: TM.BIN:0x8005FF98
int TmUpdateMotionTransform(SbcBoardPlayer *board_player, int active, int frozen)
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
        func_80090020((void *)position, (void *)position);
        denominator = TmGetPlanarLength((short)position[0], (short)position[2]);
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

// FUNCTION: TM.BIN:0x800605C4
void TmUpdateTrackingPose(BpMotionPlayer *motion_player, int progress, int unchanged)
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
        pitch = TmSmoothMotionAngle(motion_state, angle, (short)pitch);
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

// FUNCTION: TM.BIN:0x80060950
void TmUpdatePitchedPose(BpMotionPlayer *motion_player, int input_pitch, int progress)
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
    pitch = TmSmoothMotionAngle(motion_state, angle, (short)pitch);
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

// FUNCTION: TM.BIN:0x80060BE8
void TmSetPlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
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

// FUNCTION: TM.BIN:0x80060C34
void TmSetAlternatePlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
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

// FUNCTION: TM.BIN:0x80060C80
void TmSetPlayerRelativeView(BpMotionPlayer *motion_player, int *position)
{
    BpCameraState *camera = (BpCameraState *)motion_player->motion;

    camera->view.vpx = camera->position[0] - motion_player->position[0];
    camera->view.vpy = camera->position[1] - motion_player->position[1];
    camera->view.vpz = camera->position[2] - motion_player->position[2];
    camera->view.vrx = position[0] - motion_player->position[0];
    camera->view.vry = position[1] - motion_player->position[1] - 150;
    camera->view.vrz = position[2] - motion_player->position[2];
}

// FUNCTION: TM.BIN:0x80060D04
void TmApplyPosePitch(BpMotionPlayer *motion_player)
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

// FUNCTION: TM.BIN:0x80060DA4
void TmResetPlayerPose(BpPosePlayer *pose_player)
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
    rotation = gTmDefaultPoseRotation;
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

// FUNCTION: TM.BIN:0x8006143C
void TmApplySurfaceDisplacement(BpPlayer *player)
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
        delta.vy = gTmAlternateSurfaceForceY;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (((BpMotionPlayer *)player)->vertical_speed > 0xA000)
            delta.vy = gTmSurfaceForceY;
        else
            delta.vy = gTmSlowSurfaceForceY;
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
            TmGetSurfacePosition(&moved, &projected);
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

// FUNCTION: TM.BIN:0x800617F8
void TmLimitPlayerSpeed(SbcSpeedPlayer *speed_player, int force, int half, int strong)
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

// FUNCTION: TM.BIN:0x80061A68
int TmAdjustVelocityHeading(BpMotionPlayer *motion_player, int limit, int divisor)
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

// FUNCTION: TM.BIN:0x80061C1C
unsigned int TmGetPlayerSlope(BpMotionPlayer *motion_player)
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
    first_slope = (short)TmCalculateSlopeAlongHeading(surface, heading);
    second_slope = (short)TmCalculateSlopeAlongHeading(surface,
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

// FUNCTION: TM.BIN:0x80061D84
void TmApplyAcceleration(BpMotionPlayer *motion_player, int alternate)
{
    int acceleration;

    if (alternate != 0)
        acceleration = -gTmAlternateAcceleration;
    else
        acceleration = -gTmBaseAcceleration;
    acceleration *= **(int **)((unsigned char *)motion_player + 0xC30) >> 6;
    *(int *)((unsigned char *)motion_player + 0x48D4) += acceleration / 64;
}

// FUNCTION: TM.BIN:0x80061DE8
void TmApplyDirectionalForce(BpMotionPlayer *motion_player, int direction)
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
    TmRotateShortVector(&velocity, &velocity);
    *(int *)((unsigned char *)motion_player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: TM.BIN:0x80062E7C
int TmReturnUnavailable(void)
{
    return -1;
}

// FUNCTION: TM.BIN:0x80061F7C
void TmApplyAlternateDirectionalForce(BpMotionPlayer *motion_player, int direction)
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
    TmRotateShortVector(&velocity, &velocity);
    *(int *)((unsigned char *)motion_player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: TM.BIN:0x80062E84
void TmSetupNoOp(void)
{
    return;
}

// FUNCTION: TM.BIN:0x80062E8C
void TmSelectRecordPath(void)
{
    char *record_path = gTmRecordPath;

    gTmAnimationFlags = 0;
    gTmRecordFrame = 0;
    gTmRecordIndex = 0;
    gTmRecordCounter = 0;
    gTmRecordOffset = 0;
    gTmRunFrameOrTime = 0;
    gTmActiveRecordPath = record_path;
}

// FUNCTION: TM.BIN:0x80062ED4
void TmConfigureCourseLighting(int course)
{
    GsFOGPARAM fog;
    BpLightingTable lighting_table;
    BpLightColor *colors;
    int offset;

    lighting_table = gTmCourseLighting;

    gTmCourseLights[0].vx = 0;
    gTmCourseLights[0].vy = 1;
    gTmCourseLights[0].vz = -1;
    offset = course * sizeof(lighting_table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&lighting_table + offset);
    gTmCourseLights[0].r = colors[0].r;
    gTmCourseLights[0].g = colors[0].g;
    gTmCourseLights[0].b = colors[0].b;
    GsSetFlatLight(0, &gTmCourseLights[0]);

    gTmCourseLights[1].vx = -2;
    gTmCourseLights[1].vy = 1;
    gTmCourseLights[1].vz = 1;
    gTmCourseLights[1].r = colors[1].r;
    gTmCourseLights[1].g = colors[1].g;
    gTmCourseLights[1].b = colors[1].b;
    GsSetFlatLight(1, &gTmCourseLights[1]);

    gTmCourseLights[2].vx = 1;
    gTmCourseLights[2].vy = 1;
    gTmCourseLights[2].vz = 1;
    gTmCourseLights[2].r = colors[2].r;
    gTmCourseLights[2].g = colors[2].g;
    gTmCourseLights[2].b = colors[2].b;
    GsSetFlatLight(2, &gTmCourseLights[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        gTmSpecialAttributesEnabled = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        gTmSpecialAttributesEnabled = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: TM.BIN:0x8006311C
void TmInitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, unsigned long length)
{
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: TM.BIN:0x80063144
void TmInitializePlayerCamera(BpPlayer *player)
{
    BpCameraState *camera = *(BpCameraState **)((unsigned char *)player + 0x6D8);

    gTmCameraClipParameter = 0;
    GsInitCoordinate2(0, &((BpMotionTransform *)camera)->coordinate);
    TmSetCameraState(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: TM.BIN:0x800634C8
void TmSetStartPosition(BpStartPlayer *start_player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = gTmStartOffsetsX;
    z_offsets = gTmStartOffsetsZ;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gTmCourseEffectIndex == -1)
        x = -x;

    TmPlacePlayerOnSurface(start_player, 1, x, 0, z);
    start_player->initial_surface = start_player->surface;
}

// FUNCTION: TM.BIN:0x8006362C
void TmConfigureRider(BpRider *rider, int player_index, int character, int tuning, int option,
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

    course_values = gTmRiderCourseValues;
    base_values = gTmRiderBaseValues;
    course_flags = gTmRiderCourseFlags;
    course_scales = gTmRiderCourseScales;

    course = gTmSelection->selection;
    rider_tuning = &rider->tuning;
    setup_state = AllocateFromHeapStart(sizeof(*setup_state));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[gTmRiderCourseIndex][course][character];
    base_value = base_values.values[gTmRiderCourseIndex][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &gTmRiderProfiles[character];
    rider->variant = alternate + 1;
    rider->character = character;
    rider->alternate = alternate;
    *(unsigned char *)&rider->unknown_5b = 0;

    if (character == 5)
        tuning = 12;
    if (character == 6)
        tuning = 13;

    rider_tuning->index = tuning;
    rider_tuning->word_44 = 0;
    rider_tuning->word_48 = 0;
    TmApplyRiderTuning(rider_tuning, 0);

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
    TmSetupRiderAnimation(setup_state, 0, alternate != 0, -(character == 6));

    rider->values = setup_state->values;
    rider->word_7c = setup_state->word_0c;
    rider->value = setup_state->value;
    rider->link = setup_state->link;
    FreeHeapBlock(setup_state);
}

// FUNCTION: TM.BIN:0x80063A38
void TmResetPlayerState(BpPlayer *player, int reverse)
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

// FUNCTION: TM.BIN:0x80064304
void TmSetupRiderAnimation(BpSetupState *setup_state, void *animation_parent, int player_index, int special)
{
    unsigned int coordinate = 0;
    int start;
    int end;
    int *order;
    int record_index;
    TmSetupRecord **source_setup_record;

    switch (player_index) {
    case 0:
        coordinate = (unsigned int)gTmPrimaryAnimationData;
        break;
    case 1:
        coordinate = gTmAlternateAnimationData;
        break;
    }
    start = 0;
    if (special == 0) {
        order = (int *)gTmPrimaryCoordinateIndices;
        start = -120;
        end = 120;
        source_setup_record = gTmAnimationSource;
        for (record_index = 1; record_index < 101; record_index++) {
            ((TmSetupWork *)setup_state)->records[record_index] = source_setup_record[record_index];
        }
    } else {
        order = (int *)gTmAlternateCoordinateIndices;
        end = 100;
        for (record_index = 1; record_index < 101; record_index++) {
            ((TmSetupWork *)setup_state)->records[record_index] = gTmSetupRecords[gTmAnimationIndices[record_index]];
        }
    }
    ((TmSetupWork *)setup_state)->selected = -1;
    ((TmSetupWork *)setup_state)->previous = -1;
    ((TmSetupWork *)setup_state)->active = 1;
    ((TmSetupWork *)setup_state)->word_0c = coordinate;
    ((TmSetupWork *)setup_state)->order = order;
    ((TmSetupWork *)setup_state)->progress = 0;
    func_80090D28((void *)setup_state, ((TmSetupWork *)setup_state)->inputs.first, ((TmSetupWork *)setup_state)->inputs.second,
                   ((TmSetupWork *)setup_state)->inputs.third, 32, (unsigned long *)((TmSetupWork *)setup_state)->word_0c);
    for (record_index = 1; record_index < 101; record_index++) {
        ((TmSetupWork *)setup_state)->counts[record_index] = ((TmSetupWork *)setup_state)->records[record_index]->count;
        ((TmSetupWork *)setup_state)->data[record_index] = ((TmSetupWork *)setup_state)->records[record_index]->next->data;
        ((TmSetupWork *)setup_state)->records[record_index] = (TmSetupRecord *)((unsigned char *)((TmSetupWork *)setup_state)->records[record_index] + 8);
    }
    func_800644B4((void *)setup_state, animation_parent, 1, start, end);
}

// FUNCTION: TM.BIN:0x800644B4
void func_800644B4(BpAnimationState *state, GsCOORDINATE2 *parent, int animation,
                   int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + state->animations)->frames;
    int count = *(animation + state->frame_counts);
    unsigned int start = *(animation + state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = TmApplyAnimationFrame(i + start, frame, state, state->coordinate_indices,
                                  state->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = TmBuildAnimationHierarchy(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: TM.BIN:0x8006457C
GsCOORDINATE2 *TmBuildAnimationHierarchy(BpAnimationState *animation_state, GsCOORDINATE2 *parent,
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
            previous_flags = gTmAnimationFlags;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            gTmAnimationFlags = flags;
            goto done;
        }
    }

    flags = gTmAnimationFlags;
    root = 0;
    flags |= 2;
    gTmAnimationFlags = flags;
done:
    return root;
}

// FUNCTION: TM.BIN:0x80064690
void TmFlipRiderTextures(int flip_first, int flip_second)
{
    RECT first_image = gTmFirstRiderImage;
    RECT second_image = gTmSecondRiderImage;
    RECT first_detail = gTmFirstRiderDetail;
    RECT second_detail = gTmSecondRiderDetail;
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

// FUNCTION: TM.BIN:0x80064868
void TmLoadCourseSoundBanks(void)
{
    Sbc2SoundBanks banks;

    banks.player = gTmPlayerSoundBanks;
    banks.course = gTmCourseSoundBanks;
    TmLoadSoundBanks(banks.course.banks[gTmSelection->selection],
                  banks.player.values[((SbcScoreSelectionView *)gTmSelection)->player]);
    ResetSoundQueue();
}

// FUNCTION: TM.BIN:0x8006496C
void TmLoadSoundBanks(int first_bank, int second_bank)
{
    ResetSoundPlayback();
    VSync(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        VSync(0);
    }
}

// FUNCTION: TM.BIN:0x800649D8
void TmStartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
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
                        frame = TmApplyAnimationFrame(frame_index + start, frame, &playback->animation,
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
                TmApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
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

// FUNCTION: TM.BIN:0x80064C10
void TmAnimationNoOp(void)
{
    return;
}
// FUNCTION: TM.BIN:0x80064C18
int TmApplyRiderTuning(BpRiderTuning *tuning, int tuning_mode)
{
    register int tuning_index = tuning->index;
    register int fixed_a = 0xc94e;
    register int fixed_b = 0x7308;
    register int handling;
    register int speed;
    register int kind;

    switch (tuning_mode) {
    case 1:
        handling = gTmRiderTuning[tuning_index].scale[2];
        ((int *)tuning)[15] = (gTmRiderTuning[tuning_index].angle[2] * 0x1000) / 360;
        speed = ((gTmRiderTuning[tuning_index].speed[2] * 0xa000) / 36) * 11 / 17;
        kind = 1;
        break;
    case 2:
    case 3:
        handling = gTmRiderTuning[tuning_index].scale[1];
        ((int *)tuning)[15] = (gTmRiderTuning[tuning_index].angle[1] * 0x1000) / 360;
        speed = ((gTmRiderTuning[tuning_index].speed[1] * 0xa000) / 36) * 11 / 17;
        kind = 2;
        break;
    case 0:
    default:
        handling = gTmRiderTuning[tuning_index].scale[0];
        ((int *)tuning)[15] = (gTmRiderTuning[tuning_index].angle[0] * 0x1000) / 360;
        speed = ((gTmRiderTuning[tuning_index].speed[0] * 0xa000) / 36) * 11 / 17;
        kind = 0;
    }
    ((int *)tuning)[9] = fixed_a;
    ((int *)tuning)[10] = fixed_b;
    ((int *)tuning)[12] = 0x10000;
    ((int *)tuning)[14] = 4;
    ((int *)tuning)[11] = ((handling + 4) * 0xf000) / 0x4f1a0;
    ((int *)tuning)[8] = speed = speed * 110 / 100;
    ((int *)tuning)[13] = (handling * 0x19000) / 0x4f1a0;
    ((int *)tuning)[4] = speed / 2;
    ((int *)tuning)[1] = speed / 12;
    ((int *)tuning)[2] = speed / 6;
    ((int *)tuning)[3] = speed / 3;
    ((int *)tuning)[5] = speed * 2 / 3;
    ((int *)tuning)[6] = speed * 5 / 6;
    ((int *)tuning)[7] = speed * 11 / 12;
    ((int *)tuning)[16] = (signed char)(&(*(unsigned char *)&gTmRiderTuning[0].adjustment))[tuning_index * 10];
    ((int *)tuning)[19] = kind;
    return tuning_mode;
}

// FUNCTION: TM.BIN:0x800686DC
void TmCapturePlayerSample(BpSamplePlayer *sample_player, BpPlayerSample *sample)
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

// FUNCTION: TM.BIN:0x80068754
int TmApplyPlayerSample(BpSamplePlayer *sample_player, BpPlayerSample *sample)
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
        TmPlacePlayerOnSurface(&sample_player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        sample_player->body_rotation.vx = sample->pitch;
        sample_player->body_rotation.vy = sample->heading;
        sample_player->body_rotation.vz = 0;
        sample_player->secondary_pitch = 0;
        sample_player->playback.animation.word_4e0 = sample->animation;
        sample_player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: TM.BIN:0x80068868
void TmUpdatePlayerCoordinates(BpPlayerCoordinates *player_coordinates)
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

// FUNCTION: TM.BIN:0x80068994
int TmPlacePlayerOnSurface(BpStartPlayer *start_player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    BpRenderEntry *render_entry;
    int surface_status;
    int height;

    render_entry = &gTmRenderEntries[start];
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
    height = TmFindConnectedSurface(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        start_player->surface.surface = surface->surface;
        location = (BpStartLocation *)start_player->unknown_00;
        location->entry = &gTmRenderEntries[surface->surface];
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

// FUNCTION: TM.BIN:0x80068BA8
int TmIsVoiceActive(unsigned long voice_bit)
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

// FUNCTION: TM.BIN:0x80068C08
int TmQueueAvailableVoice(int sample_index)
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

// FUNCTION: TM.BIN:0x80068C4C
void TmQueuePlayerVoice(int sample_index, int voice_mode)
{
    if (sample_index >= 0) {
        if (voice_mode == 5) {
            sample_index = -1;
        } else if (voice_mode == 6) {
            sample_index = -1;
        }
        QueueVoiceSample(0x10000, sample_index);
    }
}

// FUNCTION: TM.BIN:0x80068C90
int TmCalculateTrickScore(BpPlayerReset *player_reset, TmPlayerFeedback *feedback)
{
    int *motion = (int *)((unsigned char *)player_reset + 0x6DC);
    int *stats = &player_reset->word_0734;
    int *position = (int *)((unsigned char *)player_reset + 0x2C);
    int value;
    int trick_score_table_index;
    int loop_index;
    TmPlayerFeedback *player_feedback_cursor;
    TmFeedbackMoveView *entry;
    TmFeedbackRecordView *feedback_record_view;
    unsigned char turn;
    int delta_x, delta_z;

    if (player_reset->word_0748 != 0) {
        value = (player_reset->rotation.vy - ratan2(player_reset->vector_48e0.vx,
                                             player_reset->vector_48e0.vz)) << 20 >> 20;
        value = value < 0 ? -value : value;
        value = value > 0x400 ? 0x800 - value : value;
        value >>= 7;
        feedback->angle = gTmAngleBonuses[value];
    } else {
        feedback->angle = 0;
    }
    for (loop_index = 0; loop_index < 2; loop_index++) {
        entry = (TmFeedbackMoveView *)((char *)player_reset + loop_index * 4);
        player_feedback_cursor = (TmPlayerFeedback *)((char *)feedback + loop_index * 2);
        value = entry->current != 0 ? entry->current : entry->previous;
        player_feedback_cursor->move_indices[0] = -1;
        if (value >= 0) {
            for (trick_score_table_index = 0, feedback_record_view = (TmFeedbackRecordView *)player_reset; trick_score_table_index < 13;
                 feedback_record_view = (TmFeedbackRecordView *)((char *)feedback_record_view + 0x48), trick_score_table_index++) {
                if (value == feedback_record_view->id) {
                    player_feedback_cursor->move_indices[0] = trick_score_table_index;
                    break;
                }
            }
            value = gTmTrickScoreTable[trick_score_table_index];
            if (loop_index != 0) {
                *((unsigned char *)feedback + loop_index + 4) = value + value / 2;
            } else {
                feedback->first_move = value;
            }
        }
    }
    if (feedback->first_move != 0) feedback->activity = stats[9] + 20;
    else feedback->activity = 0;
    delta_x = position[0] - feedback->x;
    delta_z = position[2] - feedback->z;
    feedback->distance = (unsigned int)SquareRoot0(delta_x * delta_x + delta_z * delta_z) >> 8;
    value = feedback->progress * 100 / motion[8];
    if (value < 50) value = value / 10;
    else {
        if (value > 98) value = 100;
        value = (value - 50) / 5 + 5;
    }
    feedback->level = gTmLevelBonuses[value];
    value = stats[7];
    feedback->signed_turn = value;
    feedback->turn_amount = (value >= 0 ? value * 25 : -value * 25) << 1;
    turn = feedback->direction == 0 ? -(value > 0) : value >> 31;
    trick_score_table_index = turn & 30;
    feedback->turn = trick_score_table_index;
    feedback->reserved_07 = 0;
    value = stats[6];
    feedback->signed_tilt = value;
    feedback->tilt_amount = (value >= 0 ? value * 25 : -value * 25) << 3;
    if (stats[7] != 0 && stats[6] != 0) {
        feedback->combined_amount = feedback->boosted != 0 ? 100 : 50;
    }
    if (stats[1] != 0) TmCombineTrickBonuses(feedback);
    return TmSumTrickBonuses(feedback);
}

// FUNCTION: TM.BIN:0x80069030
void TmCombineTrickBonuses(TmPlayerFeedback *score)
{
    int move;

    score->combined_amount = 0;
    score->turn_amount = score->turn_amount / 3;
    move = score->second_move != 0;
    score->tilt_amount = score->tilt_amount / 3;
    ((unsigned char *)score + move)[4] = 0;
    score->activity = 0;
    score->angle = 0;
    score->reserved_07 = 0;
    score->direction = 0;
    ((unsigned char *)&score->unknown_08)[0] = 0;
    score->turn = 0;
    score->signed_turn = 0;
    score->signed_tilt = 0;
    score->move_indices[0] = -1;
    score->move_indices[1] = -1;
    score->unknown_26 = 0;
}

// FUNCTION: TM.BIN:0x800690C0
int TmSumTrickBonuses(TmPlayerFeedback *score)
{
    return score->level + score->direction + score->turn
         + score->first_move + score->second_move
         + score->activity + score->angle
         + score->turn_amount + score->tilt_amount
         + score->combined_amount + score->distance;
}

// FUNCTION: TM.BIN:0x80069118
int TmDetectMoveInput(BpMovePlayer *move_player)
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
                        if (detected_move_id == gTmMoveAliases[alias].id) {
                            allowed[value++] = gTmMoveAliases[alias].alias;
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
                    direction_mask = gTmL1Mask | gTmL2Mask | gTmR1Mask | gTmR2Mask;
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

// FUNCTION: TM.BIN:0x80069388
void TmUpdateInputOffsets(SbcInputPlayer *input_player, unsigned int side)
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
        held = buttons & ((unsigned int)gTmCrossMask << (side << 4));
    } else {
        held = 0;
    }
    {
        SbcInputResults result_y = {0, 0};
        SbcInputResults result_x = {0, 0};
        result_y.first = TmAdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)gTmRightMask << (side << 4)),
            buttons & ((unsigned int)gTmLeftMask << (side << 4)), held);
        result_x.first = TmAdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)gTmUpMask << (side << 4)),
            buttons & ((unsigned int)gTmDownMask << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = TmAdjustInputOffset(second_y, y,
            buttons & ((unsigned int)gTmRightMask << (side << 4)),
            buttons & ((unsigned int)gTmLeftMask << (side << 4)), held);
        result_x.second = TmAdjustInputOffset(second_x, x,
            buttons & ((unsigned int)gTmUpMask << (side << 4)),
            buttons & ((unsigned int)gTmDownMask << (side << 4)), held);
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

// FUNCTION: TM.BIN:0x800695D0
int TmAdjustInputOffset(BpResetEntry *reset_entry, int amount, unsigned int positive_input,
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

// FUNCTION: TM.BIN:0x80069704
void TmResetMotionHistory(BpMotionPlayer *motion_player)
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

// FUNCTION: TM.BIN:0x80069738
void TmUpdateScoreBuffer(TmRunScoreBuffer *player)
{
    if (player->count == player->capacity) {
        player->scores[0] = player->scores[player->count - 1];
        player->count = 1;
    }
}

// FUNCTION: TM.BIN:0x800697C4
void TmInitializeHudPolygon(int hud_mode)
{
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        gTmHudPolygonState = -1;
    } else {
        gTmHudPolygonState = 0;
    }

    __builtin_memcpy(gTmHudTimeText, gTmHudTimeTemplate, sizeof(gTmHudTimeTemplate));
    gTmHudPolygonFrame = 0;
    gTmHudTimeText[4] = '"';

    SetPolyFT4(&gTmHudPolygon);
    gTmHudPolygon.r0 = 128;
    gTmHudPolygon.g0 = 128;
    gTmHudPolygon.b0 = 128;
    gTmHudPolygon.clut = GetClut(816, 464);
    gTmHudPolygon.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    gTmHudPolygon.v0 = 0;
    gTmHudPolygon.v1 = 0;
    gTmHudPolygon.v2 = 47;
    gTmHudPolygon.v3 = 47;
    texture_u = texture_index * texture_stride;
    gTmHudPolygon.u0 = texture_u;
    gTmHudPolygon.u1 = texture_u + 47;
    gTmHudPolygon.u2 = texture_u;
    gTmHudPolygon.u3 = texture_u + 47;
}

// FUNCTION: TM.BIN:0x80069908
int func_80069908(GsOT *ot, BpPlayer *resource, unsigned int draw, int x, int y)
{
    BpDistancePlayer *player = (BpDistancePlayer *)resource;
    GsOT_TAG *tag = &ot->org[4];
    int distance;
    int value;
    int number_x = x + 88;
    int number_y = y + 80;

    distance = TmGetFixedPlanarLength((short)(player->x - player->previous_x),
                             (short)(player->z - player->previous_z));
    value = (distance * 108000) / 170500;
    value = (value * 100) / 110;
    value = (value * 100) / 160;
    if (draw != 0) {
        TmDrawDistanceDigits(tag, value, number_x, number_y);
        TmDrawDistanceIcon(tag, x + 112, number_y);
    }
    return distance;
}

// FUNCTION: TM.BIN:0x80069A5C
void TmDrawThreeDigits(GsOT *ordering_table, unsigned int number, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];

    number /= 1000;
    screen_y -= 104;
    if (number > 999) {
        number = 999;
    }
    TmDrawFixedDigits(ordering_tag, number, screen_x - 10, screen_y, 3);
}

// FUNCTION: TM.BIN:0x80069AB4
void TmDrawConditionalHudIcon(GsOT *ordering_table, int mode_changed)
{
    if (gTmHudIconVisible != 0) {
        TmDrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --gTmHudIconTimer == 0) {
        gTmHudIconTimer = 10;
        gTmHudIconVisible = -(gTmHudIconVisible == 0);
    }
}

// FUNCTION: TM.BIN:0x80069B34
int TmSlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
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
    TmDrawPositionedIcon(ordering_table, position + x, y - 52);
    return position;
}

// FUNCTION: TM.BIN:0x80069B9C
void TmDrawSurfaceMarker(GsOT *ordering_table, BpPlayer *player, unsigned int depth_shift)
{
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    long depth_cue, gte_flags;
    BpSurfaceState *surface = &((TmSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((TmSurfaceMotionPlayer *)player)->alternate_surface.word_18;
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
    vertex_3 = gTmMarkerVertex;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    quad = (POLY_FT4 *)gPacketCursor;
    *quad = gTmHudPolygon;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((TmSurfaceMotionPlayer *)player)->alternate_surface.height;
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

// FUNCTION: TM.BIN:0x80069E0C
int TmDrawRotatingPlayerPreview(GsOT *ordering_table, int *timer, int paused, BpSurfacePlayer *surface_player,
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
    render_entry = &gTmRenderEntries[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &gTmRenderEntries[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &gTmRenderEntries[render_entry_index];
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
    GsSortObject4(model_object, ordering_table, depth_shift, (u_long *)(gTmScratchOffset * 4 + 0x1F800000));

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

// FUNCTION: TM.BIN:0x8006A1F0
void TmDrawScoreEntry(GsOT *ordering_table, TmHudEntry *hud_entry, int *animation_counter, int direction, int animation_paused, int extra)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int value = *(int *)(hud_entry->unknown + 0x14);

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*animation_counter >= 0) {
        gPacketCursor = TmAppendScoreEntry(ordering_tag, gPacketCursor, value, animation_counter, animation_paused);
    }
    if (gTmHudPolygonFrame != 0) {
        TmDrawScoreDetails(ordering_table, hud_entry);
    }
}

// FUNCTION: TM.BIN:0x8006A290
void TmDrawScoreDetails(GsOT *ordering_table, TmHudEntry *hud_entry)
{
    TmScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = (BpScore *)hud_entry;
    int line_index;
    int screen_x;
    int screen_y;

    labels = gTmScoreLabels;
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
        sprintf(lines[line_index], gTmScoreLineFormat, labels.text[line_index], values[line_index]);
    }
    for (line_index = 0; line_index < 12; line_index++) {
        TmDrawTextAt(ordering_table->org + 3, gTmDigitFont, lines[line_index], screen_x, screen_y, 0);
        screen_y += 8;
    }
}

// FUNCTION: TM.BIN:0x8006A840
int TmFormatTrickFeedback(TmPlayerFeedback *feedback, char *text, int line)
{
    int trick_name_index;
    char degrees[16];

    text[0] = '\0';
    if (line == 0) {
        if (feedback->direction != 0 &&
            (*(int *)&feedback->signed_turn != 0 || feedback->move_indices[0] >= 0)) {
            __builtin_memcpy(text, gTmFakiePrefix, 10);
        }
        if (feedback->turn != 0) {
            strcat(text, gTmBacksidePrefix);
        } else if (feedback->signed_turn != 0 && feedback->signed_tilt == 0) {
            strcat(text, gTmFrontsidePrefix);
        }
        if (feedback->signed_tilt != 0) {
            trick_name_index = feedback->signed_tilt < 0;
            if (feedback->signed_turn != 0) {
                trick_name_index += 2;
                if (feedback->boosted != 0) {
                    trick_name_index += 2;
                }
            }
            strcat(text, gTmTrickSuffixes[trick_name_index]);
        }
        trick_name_index = feedback->signed_turn;
        if (trick_name_index != 0) {
            if (trick_name_index < 0) trick_name_index = -trick_name_index;
            sprintf(degrees, gTmDegreesFormat, trick_name_index * 180);
            strcat(text, degrees);
        }
    } else {
        trick_name_index = feedback->move_indices[0];
        if (trick_name_index >= 0) {
            strcpy(text, gTmTrickNames[trick_name_index]);
        }
        trick_name_index = feedback->move_indices[1];
        if (trick_name_index >= 0) {
            strcat(text, gTmTrickConnector);
            strcat(text, gTmTrickNames[trick_name_index]);
        }
    }
    trick_name_index = strlen(text);
    while (trick_name_index != 0 && text[trick_name_index - 1] == ' ') {
        text[trick_name_index - 1] = '\0';
        trick_name_index--;
    }
    return trick_name_index;
}

// FUNCTION: TM.BIN:0x8006AA70
void TmDrawAnimatedBanner(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = TmAppendAnimatedBanner(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: TM.BIN:0x8006AAAC
void func_8006AAAC(GsOT *ot, int value, int *state, int paused, int selection)
{
    gTmMessageVariant = selection - 1;
    gPacketCursor = (PACKET *)TmAppendAnnouncement(&ot->org[3], (POLY_FT4 *)gPacketCursor, value, state, paused);
}

// FUNCTION: TM.BIN:0x8006AB04
void func_8006AB04(GsOT *ot, unsigned int flags, int *state, int paused, int value)
{
    gPacketCursor = (PACKET *)TmAppendFlagBanner(&ot->org[3], (POLY_FT4 *)gPacketCursor,
                                         flags, state, paused, value);
}

// FUNCTION: TM.BIN:0x8006AB54
void TmDrawAnimatedBackground(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = TmAppendAnimatedBackground(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: TM.BIN:0x8006AB90
void TmDrawHudGauge(GsOT *ordering_table, int gauge_value, int gauge_mode, int x_offset, int y_offset)
{
    TmDrawGaugeQuads(&ordering_table->org[3], gauge_value, gauge_mode, x_offset - 0x84, y_offset + 0x50);
    TmDrawGaugeIcons(ordering_table, x_offset, y_offset);
}

// FUNCTION: TM.BIN:0x8006ABF4
int TmTestPlayerVisibility(int unused_argument, BpPlayerReset *player_reset, int depth_shift, int limit)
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

// FUNCTION: TM.BIN:0x8006ACF8
void TmDrawAngleIndicator(GsOT *ordering_table, int *animation_counter, int frozen, int duration, int angle)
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
            TmDrawOffsetIcon(ordering_table, scale / 1024);
        }
        if (frozen == 0) {
            ++*animation_counter;
            if (*animation_counter >= (duration << 1)) {
                *animation_counter = 0;
            }
        }
    }
}

// FUNCTION: TM.BIN:0x8006B110
void TmDrawAnimatedValue(GsOT *ordering_table, int *animation_counter, int frozen, int number)
{
    int frame = *animation_counter;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    TmDrawAnimatedDigits(ordering_table, -152, 88, number, frame / 6);
    *animation_counter = frame;
}

// FUNCTION: TM.BIN:0x8006B1A0
void func_8006B1A0(GsOT *ot, int *counter, int different, int value, int direction)
{
    char text[16];
    int clamped = 0;
    int x;
    int y = -32;

    if (*counter > 0) {
        x = *counter * -8 + 176;
        if (x < 96) {
            x = 96;
            clamped = -1;
        }
        sprintf(text, D_80092920, value);
        TmSetFontStyle(gTmHudFont, 0, 96, 96, 0);
        TmDrawTextAt(&ot->org[3], gTmHudFont, text, x, y, 0);
        TmSetFontStyle(gTmHudFont, 0, 128, 128, 128);
    } else {
        *counter = 0;
    }

    if (different == 0) {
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

// FUNCTION: TM.BIN:0x8006B2F4
void TmDrawComboCount(GsOT *ordering_table, int combo)
{
    char text[64];
    int screen_y = -92;

    if (combo > 1) {
        sprintf(text, gTmComboFormat, combo);
        TmSetFontStyle(gTmHudFont, 0, 64, 128, 64);
        TmDrawTextAt(&ordering_table->org[3], gTmHudFont, text, 56, screen_y, 0);
        TmSetFontStyle(gTmHudFont, 0, 128, 128, 128);
    }
}

// FUNCTION: TM.BIN:0x8006B3A4
void TmDrawTrainingOverlay(GsOT *ordering_table, int overlay_data, void *overlay_context, int changing)
{
    gPacketCursor = func_80087C70(&ordering_table->org[3], gPacketCursor, overlay_data, overlay_context);
}

// FUNCTION: TM.BIN:0x8006B3E0
void TmOrientCourseVectors(int course, int direction)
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
    gTmCoursePointTolerance = limit;

    switch (course) {
    case 3:
        gTmCoursePointLists[0] = gTmCoursePointsA;
        gTmCoursePointCounts[0] = 2;
        gTmCoursePointCounts[1] = 0;
        gTmCoursePointListCount = 1;
        break;
    case 5:
        gTmCoursePointLists[0] = gTmCoursePointsB;
        gTmCoursePointLists[1] = gTmCoursePointsC;
        gTmCoursePointCounts[1] = 6;
        gTmCoursePointCounts[0] = course;
        gTmCoursePointListCount = 2;
        break;
    case 9:
        gTmCoursePointLists[0] = gTmCoursePointsD;
        gTmCoursePointCounts[0] = 3;
        gTmCoursePointCounts[1] = 0;
        gTmCoursePointListCount = 1;
        break;
    case 15:
        gTmCoursePointLists[0] = gTmCoursePointsE;
        gTmCoursePointLists[1] = gTmCoursePointsF;
        gTmCoursePointCounts[0] = 4;
        gTmCoursePointCounts[1] = 2;
        gTmCoursePointListCount = 2;
        break;
    default:
        gTmCoursePointCounts[0] = 0;
        gTmCoursePointCounts[1] = 0;
        gTmCoursePointListCount = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < gTmCoursePointListCount; list++) {
            for (point = 0; point < gTmCoursePointCounts[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)gTmCoursePointLists[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: TM.BIN:0x8006BEE8
int TmFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int course_index)
{
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (gTmCoursePointCounts[list] - 1 > 0) {
        do {
            if (points[segment].index <= course_index && course_index <= points[segment + 1].index) {
                matched = TmProjectOntoSegment(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < gTmCoursePointCounts[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: TM.BIN:0x8006CD38
unsigned int TmFindSurfaceTriangle(BpModelObject *model_object, SVECTOR *point, BpSurfaceState *surface)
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

// FUNCTION: TM.BIN:0x8006D940
int TmCheckEntryCollision(BpPlayer *player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    BpRenderEntry *render_entry = &gTmRenderEntries[entry_index];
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
            render_entry = &gTmRenderEntries[candidate_index];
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
                distance = func_8006DC98(geometry, segment_start, &local_end,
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
                    distance = func_8006DC98(geometry, &local_start, &local_end,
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
            TmDeflectPlayerVelocity(player, &movement, &edge, surface);
            break;
        default:
            func_800711D4(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: TM.BIN:0x8006E2B0
int TmRefreshPlayerSurface(BpSurfacePlayer *surface_player)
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
    TmFindConnectedSurface(&surface_player->position, surface_player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = &gTmRenderEntries[surface];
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

// FUNCTION: TM.BIN:0x8006E39C
int TmFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int collision_mode)
{
    VECTOR local_position;
    BpRenderEntry *render_entry;
    int surface_result;
    int neighbor_index;

    render_entry = &gTmRenderEntries[start];
    local_position = *position;
    surface_result = func_8006CA34(&local_position, start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index <= 2; neighbor_index++) {
            if (render_entry->related[2 - neighbor_index] >= 0) {
                surface_result = func_8006CA34(&local_position, render_entry->related[2 - neighbor_index], surface, collision_mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
        if (surface->surface < 0 && start == 7) {
            neighbor_index = (&gTmTrainingCourseIndices[1])[gTmActiveTrainingCourse];
            TmBindCourseGeometry(gTmCourseResources[neighbor_index].scene, 0);
            surface_result = func_8006CA34(&local_position, 0, surface, collision_mode);
            neighbor_index = gTmTrainingCourseIndices[gTmActiveTrainingCourse];
            TmBindCourseGeometry(gTmCourseResources[neighbor_index].scene, 0);
        }
    }
    return surface_result;
}

// FUNCTION: TM.BIN:0x8006E574
void TmGetSurfacePosition(BpSurfaceState *surface, VECTOR *position)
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

    render_entry = &gTmRenderEntries[surface->surface];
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

// FUNCTION: TM.BIN:0x8006E7D0
void TmTransformSurfaceDelta(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *transformed_delta)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    BpRenderEntry *render_entry = &gTmRenderEntries[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)render_entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)render_entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)render_entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    TmGetSurfacePosition(&moved, &projected);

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

// FUNCTION: TM.BIN:0x8006E964
unsigned int TmCalculateSurfaceAngles(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int normal_x, normal_y, normal_z;
    BpRenderEntry *render_entry = &gTmRenderEntries[surface->surface];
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

// FUNCTION: TM.BIN:0x8006EBDC
int TmCalculateSlopeAlongHeading(BpSurfaceState *surface, int heading)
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
    render_entry = &gTmRenderEntries[surface->surface];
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

// FUNCTION: TM.BIN:0x8006EDFC
int TmCheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start_surface_state, BpSurfaceState *end_surface_state)
{
    BpRenderEntry *render_entry;
    BpSurfaceState *surface = (BpSurfaceState *)(player->unknown_0000 + 0x130);
    int surface_result = 0;
    VECTOR *end_position = (VECTOR *)&end_surface_state->x;
    VECTOR *start_position = (VECTOR *)&start_surface_state->x;
    int entry_index = start_surface_state->surface;
    int previous = start_surface_state->word_50;
    int margin = *(int *)(player->unknown_0200 + 0x46F8);
    int tolerance = gTmCoursePointTolerance;
    int height;
    int neighbor_index;
    int limit;

    render_entry = &gTmRenderEntries[entry_index];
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
    height = func_8006CA34(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[neighbor_index] >= 0) {
                height = func_8006CA34(end_position, render_entry->related[neighbor_index], surface, 1);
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
            surface_result = TmCheckEntryCollision(player, start_position, end_position, entry_index, 1);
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

// FUNCTION: TM.BIN:0x8006F048
int TmProjectOntoSegment(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection)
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

// FUNCTION: TM.BIN:0x8006F2A4
int TmComputeProjectedHeading(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: TM.BIN:0x8006F560
void TmBindCourseGeometry(unsigned char *scene, SbcGeometryHeader *geometry)
{
    gTmRenderEntries = (BpRenderEntry *)(scene + 8);
    gTmCourseVertices = (unsigned char *)geometry + geometry->offset_08;
    gTmCourseEdges = (unsigned char *)geometry + geometry->offset_0c;
    gTmCourseVertexCount = geometry->count_04;
    gTmCourseEdgeCount = geometry->count_06;
}

// FUNCTION: TM.BIN:0x8006F5AC
void TmResetCourseCollision(void)
{
    int side_index;
    TmCourseRecord *course_record;

    side_index = 0;
    gTmCollisionCooldown = 0;
    gTmCourseStatus = gTmCourseStatusTable[gTmSelection->selection];
    course_record = gTmCourseStatus;
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    gTmCollisionState = 0;
    gTmLastCollisionIndex = -1;
    gTmCollisionFlags = 0;
    gTmPlayerHeading = 0;
    switch (gTmSelection->selection) {
    case 0:
        gTmFirstCourseTrigger = 1;
        gTmSecondCourseTrigger = 1;
        break;
    case 1:
        gTmFirstCourseTrigger = 1;
        gTmSecondCourseTrigger = 4;
        break;
    case 10:
        gTmFirstCourseTrigger = 3;
        gTmSecondCourseTrigger = 3;
        break;
    case 14:
        gTmFirstCourseTrigger = 76;
        gTmSecondCourseTrigger = 76;
        break;
    default:
        gTmFirstCourseTrigger = 1;
        gTmSecondCourseTrigger = 4;
        break;
    }
    TmClearCollisionCache();
}

// FUNCTION: TM.BIN:0x80070A4C
void TmClearCollisionCache(void)
{
    int *entry;
    int cache_index;
    int empty;

    gTmCollisionCacheCount = 0;
    empty = -1;
    cache_index = 63;
    entry = &gTmCollisionCache[63];
    do {
        *entry = empty;
        cache_index--;
        entry--;
    } while (cache_index >= 0);
}

// FUNCTION: TM.BIN:0x80070A7C
int TmIntersectBoundedEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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
    return func_8008F47C(start_vector, end_vector, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: TM.BIN:0x80070BE0
int TmIntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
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

// FUNCTION: TM.BIN:0x80070ED4
int TmIntersectShortEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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

// FUNCTION: TM.BIN:0x80071B3C
void TmDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short status_flag;
    int edge_angle;
    int movement_angle;
    int angle;
    int component;
    int projected;
    int difference;
    int speed;
    int z_squared;

    status_flag = (signed char)player->unknown_4910[6];
    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    difference = (movement_angle - edge_angle) << 20 >> 20;
    angle = edge_angle;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        component = edge_angle - 0x800;
        if (edge_angle <= 0) {
            component = edge_angle + 0x800;
        }
        angle = component;
        difference = (movement_angle - angle) << 20 >> 20;
    }
    speed = ((BpPlayerReset *)player)->word_48f0;
    projected = rcos(difference);
    speed = (speed >> 6) * (projected >> 6);
    component = rsin(angle);
    projected = speed >> 6;
    ((BpPlayerReset *)player)->vector_48e0.vx = projected * (component >> 6);
    component = rcos(angle);
    projected = projected * (component >> 6);
    difference = ((BpPlayerReset *)player)->vector_48e0.vx >> 6;
    speed = difference * difference;
    difference = projected >> 6;
    z_squared = difference * difference;
    ((BpPlayerReset *)player)->vector_48e0.vz = projected;
    ((BpPlayerReset *)player)->word_48f0 = SquareRoot12(speed + z_squared);
    if (((BpPlayerReset *)player)->value_48fc == -1) {
        ((BpPlayerReset *)player)->word_48f0 = 0;
        ((BpPlayerReset *)player)->vector_48e0.vx = 0;
        ((BpPlayerReset *)player)->vector_48e0.vz = 0;
    }
    ((BpPlayerReset *)player)->value_48fc = -1;
    if (status_flag << 16 <= 0) {
        gTmLastCollisionIndex = 0;
    }
}

// FUNCTION: TM.BIN:0x80071C9C
void TmDecrementCooldown(void)
{
    if (gTmCollisionCooldown != 0) {
        gTmCollisionCooldown--;
    }
}

// FUNCTION: TM.BIN:0x80071CC0
int TmUpdateTimedSequence(BpMotionPlayer *motion_player, int timer, int hold)
{
    short status_flag;
    int animation;

    status_flag = (signed char)((BpPlayer *)motion_player)->unknown_4910[6];
    if (timer == -1) {
        timer = 0x82;
    } else if (timer == -2) {
        timer = 0x46;
    }
    if (timer >= 0x47) {
        TmStepPlayerSequence(motion_player, 0x60, 1, 0);
        if (hold != 0) {
            if (timer < 0x48) {
                goto done;
            }
            timer--;
            goto done;
        }
    } else if (timer >= 0x29) {
        if (timer == 0x46) {
            *(int *)(motion_player->unknown_708 + 0xC0) = 0;
            if (status_flag << 16 <= 0) {
                QueueSample(0x10, 0x80);
                TmQueueAvailableVoice(1);
            }
        }
        TmStepPlayerSequence(motion_player, 0x61, 1, 0);
    } else if (timer < 0x1F) {
        if (timer == 0x1E) {
            TmUpdateCoursePalette(*(short *)&gTmCoursePaletteIndex);
            func_80090428((void *)motion_player->unknown_040 + 0x198);
            TmApplyDirectionalForce(motion_player, 0);
            if (status_flag << 16 <= 0) {
                QueueSample(0x19, 0x80);
                TmQueueAvailableVoice(2);
            }
        }
        animation = 0x62;
        if (timer < 0xB) {
            animation = motion_player->reverse + 0x24;
        }
        TmStepPlayerSequence(motion_player, animation, 1, -1);
    }
    timer--;
done:
    return timer;
}

// FUNCTION: TM.BIN:0x80071E3C
void TmStepPlayerSequence(BpMotionPlayer *motion_player, int animation, int step, int sequence_mode)
{
    BpMotionState *motion_state;
    BpSurfaceState surface;
    int x;
    int saved_y;
    int *position;
    int *previous;

    motion_state = ((TmFramePlayer *)motion_player)->motion;
    ((TmFramePlayer *)motion_player)->acceleration.vx = 0;
    ((TmFramePlayer *)motion_player)->acceleration.vy = 0;
    ((TmFramePlayer *)motion_player)->acceleration.vz = 0;
    surface.x = 0;
    surface.y = 0x800;
    surface.z = 0;
    surface.surface = -1;
    surface.mode = 2;
    surface.height = 0;
    surface.word_18 = 0;
    surface.word_54 = 0;
    surface.word_50 = 0;
    func_80090428(&((TmFramePlayer *)motion_player)->rotation);
    TmRefreshPlayerSurface((BpSurfacePlayer *)motion_player);
    position = &((TmFramePlayer *)motion_player)->surfaces[0].x;
    previous = &((TmFramePlayer *)motion_player)->surfaces[1].x;
    if (sequence_mode == -1) {
        x = (((TmFramePlayer *)motion_player)->velocity.vx >> 4) / 30 >> 6;
        sequence_mode = x * x;
        x = (((TmFramePlayer *)motion_player)->velocity.vz >> 4) / 30 >> 6;
        ((TmFramePlayer *)motion_player)->speed = SquareRoot12(sequence_mode + x * x);
        TmApplySurfaceDisplacement((BpPlayer *)motion_player);
        func_8006B5F4((BpPlayer *)motion_player);
    } else {
        sequence_mode = func_8006CA34((VECTOR *)position, ((TmFramePlayer *)motion_player)->surfaces[0].surface, &surface, 0);
        surface.x = 0;
        surface.y = 0x800;
        surface.z = 0;
        surface.surface = -1;
        surface.mode = 2;
        surface.height = 0;
        surface.word_18 = 0;
        surface.word_54 = 0;
        surface.word_50 = 0;
        x = func_8006CA34((VECTOR *)position, ((TmFramePlayer *)motion_player)->surfaces[0].surface, &surface, 1);
        if (surface.surface >= 0 && x < sequence_mode && x >= ((TmFramePlayer *)motion_player)->surfaces[0].y) {
            sequence_mode = x;
        }
        position[1] = sequence_mode;
    }
    TmPushPositionSample(motion_state, position);
    TmStartAnimation((BpAnimationPlayback *)((unsigned char *)motion_player + 0x1E4), animation, step, 0);
    saved_y = ((TmFramePlayer *)motion_player)->secondary_matrix.t[1];
    ((TmFramePlayer *)motion_player)->animation = animation;
    ((TmFramePlayer *)motion_player)->matrix = gIdentityMatrix;
    ((TmFramePlayer *)motion_player)->secondary_matrix = gIdentityMatrix;
    RotMatrixY(((TmFramePlayer *)motion_player)->rotation.vy, &((TmFramePlayer *)motion_player)->matrix);
    RotMatrixX(((TmFramePlayer *)motion_player)->pitch, &((TmFramePlayer *)motion_player)->secondary_matrix);
    ((TmFramePlayer *)motion_player)->secondary_matrix.t[1] = saved_y;
    ((TmFramePlayer *)motion_player)->coordinate_dirty = 0;
    ((TmFramePlayer *)motion_player)->secondary_dirty = 0;
    if (((TmFramePlayer *)motion_player)->surfaces[0].mode == 0) {
        sequence_mode = 1;
    } else {
        sequence_mode = 1;
        if (((TmFramePlayer *)motion_player)->surfaces[0].mode >= 0) {
            sequence_mode = ((TmFramePlayer *)motion_player)->surfaces[0].mode > 2;
        }
    }
    TmUpdateTrail(((TmFramePlayer *)motion_player)->effects, position[0] - previous[0],
                  position[1] - previous[1], position[2] - previous[2], sequence_mode);
    for (sequence_mode = 2; sequence_mode != 0; sequence_mode--) {
        ((TmFramePlayer *)motion_player)->surfaces[sequence_mode] = ((TmFramePlayer *)motion_player)->surfaces[sequence_mode - 1];
    }
}

// FUNCTION: TM.BIN:0x800727F0
void TmResetTransitionCounter(void)
{
    gTmTransitionCounter = 0;
}

// FUNCTION: TM.BIN:0x80072800
void TmDrawOverlayPanel(GsOT *ordering_table, short screen_x, short screen_y, short width, short height)
{
    TILE tile;
    DR_MODE draw_mode;

    if (gTmOverlayPanelEnabled) {
        gTmOverlayPanelPhase += 10;
        if (gTmOverlayPanelPhase > 255) {
            gTmOverlayPanelPhase = 255;
            gTmOverlayPanelEnabled = 0;
        }
    } else {
        gTmOverlayPanelPhase -= 10;
        if (gTmOverlayPanelPhase < 0) {
            gTmOverlayPanelPhase = 0;
            gTmOverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = screen_x;
    tile.y0 = screen_y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gTmOverlayPanelPhase;
    tile.g0 = gTmOverlayPanelPhase;
    tile.b0 = gTmOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
    ordering_table->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    TmAppendDrawModeCopy(ordering_table->org, &draw_mode);
}

// FUNCTION: TM.BIN:0x800729B0
int TmUpdateConfirmationPrompt(GsOT *ordering_table, char *text, int x, int y,
                  unsigned int buttons, unsigned int previous_buttons)
{
    char *choices;
    int width;
    int result;
    unsigned int pressed_buttons;

    TmSetFontStyle(gTmHudFont, 0, 84, 84, 112);
    choices = gTmConfirmationChoices;
    if (*text == 0) {
        gTmConfirmationSelection = 0;
    }
    TmDrawTextGrid(&ordering_table->org[3], gTmHudFont, text, x, y, 0);
    width = strlen(choices) * gTmFonts[gTmHudFont].sprite.w / 2;
    ++y;
    result = 1;
    TmDrawTextGrid(&ordering_table->org[3], gTmHudFont, choices, -1, y, 0);
    pressed_buttons = (buttons ^ previous_buttons) & buttons;
    if (pressed_buttons & 0x840) {
        result = -(gTmConfirmationSelection != 0);
    }
    if (result == 1) {
        if (pressed_buttons & 0x8000) {
            gTmConfirmationSelection = -width;
        }
        if (pressed_buttons & 0x2000) {
            gTmConfirmationSelection = 0;
        }
    }

    tm_draw_choice(ordering_table, gTmConfirmationSelection,
                   y * gTmFonts[gTmHudFont].sprite.h - (gScreenHeight >> 1),
                   width, gTmFonts[gTmHudFont].sprite.h);
    return result;
}

// FUNCTION: TM.BIN:0x800732CC
void TmSelectCourseTables(int course)
{
    gTmCourseStartSelection.entries = gTmCourseStartTables[course];
    gTmCourseValues = gTmCourseValueTables[course];
}

// FUNCTION: TM.BIN:0x80073318
void TmInitializeCourseTables(void)
{
    int course = 0;
    short *base = gTmCourseStartTables[0];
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

// FUNCTION: TM.BIN:0x80073374
void TmInitializeRunRecord(BpRunPlayer *run_player, short *values, BpRunRecord *saved_run_record)
{
    BpRunRecord *run_record = &run_player->record;
    int course = gTmSelection->selection;
    int record_index, previous_index;
    int offset;
    int *counts;

    run_player->word_0cb8 = 0;
    run_player->word_0cb4 = 0;
    bzero((unsigned char *)run_record, sizeof(*run_record));
    *(int *)&run_player->record = 0;
    run_player->record.mode = gTmCourseEffectIndex;
    run_player->record.course = course;
    run_player->record.values[0] = values[0];
    run_player->record.values[1] = values[1];
    run_player->record.value_0e = 0;
    run_player->record.value_10 = 0;
    run_player->record.value_12 = 0;
    run_player->record.word_04 = 0;
    record_index = 0;
    offset = 0x14;
    do {
        TmResetRunScore((BpRunScore *)((char *)run_record + offset));
        record_index++;
        offset += sizeof(BpRunScore);
    } while (record_index < 6);
    TmResetRunScore(&run_player->score);
    counts = gTmCourseValues;
    record_index = 0;
    run_player->current_score = &run_record->scores[0];
    do {
        run_record->offsets[record_index] = 0;
        for (previous_index = 0; previous_index < record_index; previous_index++) {
            run_record->offsets[record_index] += counts[previous_index];
        }
        record_index++;
    } while (record_index < 4);
    if (saved_run_record != 0 && saved_run_record->signature != 0 &&
        saved_run_record->course == gTmSelection->selection && saved_run_record->mode == gTmCourseEffectIndex) {
        *run_record = *saved_run_record;
    }
}

// FUNCTION: TM.BIN:0x8007352C
void TmResetRunScore(BpRunScore *run)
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

// FUNCTION: TM.BIN:0x80073630
void func_80073630(OmtImpactPlayer *player, int value, VECTOR *vector)
{
    OmtImpactState *state;
    short *height;
    unsigned int sound_enabled;
    int status;
    unsigned int sound_mode;

    state = player->state;
    sound_enabled = player->sound_enabled;
    status = player->status;
    sound_mode = player->settings->sound_mode;
    height = &player->height;
    if (state->mode != 3) {
        if (state->kind == 1 || state->kind == 5) {
            state->mode = 3;
        } else {
            TmSetCameraState((BpPlayer *)player, 3);
            state->saved_height = player->height;
        }
        player->saved_height = *height;
        player->vector = *vector;
        player->velocity.vx >>= 1;
        player->secondary_pitch = 0;
        player->value = value;
        player->timer = 0;
        player->velocity.vz >>= 1;
        if (player->active != 0) {
            player->count++;
        }
        if (status == 0 && sound_enabled != 0) {
            TmQueuePlayerVoice(-7, sound_mode);
        }
    }
}

// FUNCTION: TM.BIN:0x80073770
void TmRespawnPlayerFunction(TmRespawnPlayer *respawn_player, unsigned int side)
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
    int loop_index;
    TmRespawnStart *entry;
    BpSurfaceState *surface;

    x = respawn_player->velocity.vx >> 6;
    work = x * x;
    x = respawn_player->velocity.vz >> 6;
    status = (signed char)respawn_player->status;
    changed = respawn_player->surfaces[0].kind ^ respawn_player->surfaces[1].kind;
    motion_state = respawn_player->motion;
    respawn_player->speed = SquareRoot12(work + x * x);
    TmApplySurfaceDisplacement((BpPlayer *)respawn_player);
    ((void (*)())TmLimitPlayerSpeed)((SbcSpeedPlayer *)respawn_player,
        *(short *)((unsigned char *)respawn_player + 0x96), -1,
        changed & ((unsigned int)gTmCrossMask << (side << 4)), 0, 0);
    func_8006B5F4((BpPlayer *)respawn_player);
    work = respawn_player->reverse + 7;
    respawn_player->animation = work;
    TmStartAnimation((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1e4), work, 2, 0);
    braking = (short *)((unsigned char *)respawn_player + 0x96);
    position = &respawn_player->surfaces[0].x;
    previous = &respawn_player->surfaces[1].x;
    switch (*(short *)(motion_state->unknown_000 + 2)) {
    case 1:
        TmSetAlternatePlayerRelativeTranslation((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
        break;
    case 5:
        TmSetPlayerRelativeView((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
        break;
    default:
        TmSetPlayerRelativeTranslation((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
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
        TmResetPlayerState((BpPlayer *)respawn_player, respawn_player->reverse);
        TmSetCameraState((BpPlayer *)respawn_player, 4);
        for (work = 0; gTmCourseStartSelection.entries[work * 6] >= 0; work++) {
            if (respawn_player->start == gTmCourseStartSelection.entries[work * 6])
                break;
        }
        entry = (TmRespawnStart *)((work * 6 << 1) + (unsigned int)gTmCourseStartSelection.entries);
        selected = work;
        if (entry->course >= 0) {
            start = entry->start;
            if (start < 0)
                start = respawn_player->start;
            TmPlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, entry->x, 0, entry->z);
            heading = ((TmRespawnStart *)gTmCourseStartSelection.entries)[work].heading;
            if (respawn_player->reverse != 0)
                respawn_player->heading = heading + 0x800;
            else
                respawn_player->heading = heading;
            respawn_player->start_mode = (signed char)*(unsigned char *)&gTmCourseStartSelection.entries[work * 6 + 2];
        } else {
            start = respawn_player->start;
            TmPlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, 0, 0, 0);
        }
        respawn_player->animation_frame = -1;
        respawn_player->animation = respawn_player->reverse + 36;
        angle = catan(0x800) * 3600 >> 12;
        respawn_heading = respawn_player->heading;
        if (respawn_player->reverse != 0)
            respawn_heading += 0x800;
        TmInitializeMotionState(motion_state, angle, respawn_heading, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++)
            TmUpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
        *braking = 0;
        if (respawn_player->record_pending != 0) {
            respawn_player->record_pending = 0;
            if (respawn_player->record_index < respawn_player->record_count && respawn_player->records != 0) {
                *(int *)(respawn_player->records + respawn_player->record_index * 52 + 0x28) = respawn_player->saved_28;
                *(int *)(respawn_player->records + respawn_player->record_index * 52 + 0x2c) = respawn_player->saved_2c;
                respawn_player->record_index++;
            }
        }
        TmUpdateRespawnState(respawn_player, side, selected);
        TmResetTrail(respawn_player->effects);
    } else {
        if (respawn_player->surfaces[0].mode == 0)
            work = 1;
        else {
            work = 1;
            if (respawn_player->surfaces[0].mode >= 0)
                work = respawn_player->surfaces[0].mode > 2;
        }
        TmUpdateTrail(respawn_player->effects, position[0] - previous[0],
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

// FUNCTION: TM.BIN:0x80073C9C
void TmUpdateRespawnState(TmRespawnPlayer *respawn_player, unsigned int side, int respawn_index)
{
    short status;
    unsigned char sound_enabled;
    int count;
    int work;
    BpSurfaceState *surface;

    status = (signed char)respawn_player->status;
    sound_enabled = ((SbcImpactPlayer *)respawn_player)->volume;
    if (respawn_index >= 0 && ((TmRespawnStart *)gTmCourseStartSelection.entries)[respawn_index].course >= 0) {
        TmSetCameraState((BpPlayer *)respawn_player, 0);
        ((TmFramePlayer *)respawn_player)->rotation.vx = 0;
        ((TmFramePlayer *)respawn_player)->rotation.vz = 0;
        func_80090428(&((TmFramePlayer *)respawn_player)->rotation);
        if ((signed char)((TmRespawnStart *)gTmCourseStartSelection.entries)[respawn_index].unknown_05 != 0) {
            TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        }
        if (status == 0 && sound_enabled != 0)
            TmQueueAvailableVoice(-1);
    } else {
        TmUpdateRecoveryPose(respawn_player, side);
    }
    *(int *)respawn_player->unknown_48b0 = 0;
    if ((status << 16) <= 0)
        respawn_player->fade = 0;
    TmUpdateTrail(respawn_player->effects, 0, 0, 0, 1);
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

// FUNCTION: TM.BIN:0x80073E54
void TmUpdateRecoveryPose(TmRespawnPlayer *respawn_player, int side)
{
    BpMotionState *motion = ((BpMotionPlayer *)respawn_player)->motion;
    unsigned int buttons = ((BpMovePlayer *)respawn_player)->input;
    unsigned int previous_buttons = ((BpMovePlayer *)respawn_player)->previous_input;
    int button_shift;
    int animation;

    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vx = 0;
    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vz = 0;
    func_80090428(&((BpPlayerCoordinates *)respawn_player)->body_rotation);
    button_shift = side << 4;
    if (buttons & (gTmRightMask << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy += 40;
    }
    if (buttons & (gTmLeftMask << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy -= 40;
    }
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord = gIdentityMatrix;
    RotMatrixY(((BpPlayerCoordinates *)respawn_player)->body_rotation.vy,
               &((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord);
    animation = ((BpMotionPlayer *)respawn_player)->reverse + 7;
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.flg = 0;
    ((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4))->animation.word_4e0 = animation;
    TmGetPlayerSlope((BpMotionPlayer *)respawn_player);
    TmStartAnimation((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4), animation, 2, 0);
    TmUpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
    **(int **)((unsigned char *)motion + 0x28) = 0;
    if (((buttons ^ previous_buttons) & buttons) & (gTmCrossMask << button_shift)) {
        TmSetCameraState((BpPlayer *)respawn_player, 0);
        TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        TmApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
    }
}

// FUNCTION: TM.BIN:0x80074008
void TmResetInputState(void)
{
    gTmControllerState = 0;
    gTmFirstControllerState = 0;
    gTmSecondControllerState = 0;
}

// FUNCTION: TM.BIN:0x80074028
unsigned int TmReadBothControllers(void)
{
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)gTmControllerBuffers));
    second_controller = ReadController(1, ((unsigned char *)gTmControllerBuffers) + 0x24);
    if (first_controller.value & 0xFFFF0000) {
        gTmFirstControllerState = -1;
    } else {
        gTmFirstControllerState = 0;
    }
    if (second_controller & 0xFFFF0000) {
        gTmSecondControllerState = -1;
    } else {
        gTmSecondControllerState = 0;
    }
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return gTmControllerState = first_controller.buttons | second_controller;
}

// FUNCTION: TM.BIN:0x800740DC
unsigned int TmIgnoreButtons(unsigned int buttons)
{
    return 0;
}

// FUNCTION: TM.BIN:0x800740E4
void TmInitializeTraining(void *training_texture_data)
{
    int row;
    int column;
    int cursor;

    gTmActiveTrainingCourse = 1;
    gTmTrainingCourseIndices[0] = 2;
    (&gTmTrainingCourseIndices[1])[0] = 12;
    gTmTrainingCourseIndices[2] = 0;
    gTmTrainingCourseIndices[3] = 1;
    TmInitializeTrainingCourses();
    gTmTrainingLimit = 99;
    gTmTrainingAttemptState = -1;
    gTmTrainingStage = 0;
    gTmChallengeRow = 0;
    gTmTrainingStep = 0;
    gTmChallengeColumn = 0;
    gTmTrainingTimer = 60;
    gTmTrainingResult = 0;
    gTmTrainingSuccessCount = 0;
    gTmTrainingFailureCount = 0;
    gTmComboCount = 0;
    gTmTrainingTurnScale = 1;
    for (row = 0; row < 19; row++) {
        column = 9;
        cursor = row * 120 + 108;
        do {
            ((unsigned char *)&gTmTrickRequirements[0][0].completed)[cursor] = 0;
            column--;
            cursor -= 12;
        } while (column >= 0);
    }
    gTmTrainingTextureMode = 0;
    gTmTrainingTextureData = training_texture_data;
}

// FUNCTION: TM.BIN:0x800741FC
void TmResetTrainingAttempt(void)
{
    gTmTrainingAttemptState = 0;
    gTmTrainingResult = -1;
}

// FUNCTION: TM.BIN:0x80074218
int TmGetTrainingSuccessCount(void)
{
    return gTmTrainingSuccessCount;
}

// FUNCTION: TM.BIN:0x80074228
int TmGetTrainingFailureCount(void)
{
    return gTmTrainingFailureCount;
}

// FUNCTION: TM.BIN:0x80074238
int TmGetTrainingLevel(void)
{
    int training_level;

    training_level = gTmTrainingStage - 1;
    training_level = training_level < 0 ? 0 : training_level;
    training_level /= 2;
    training_level = training_level > 10 ? 10 : training_level;
    training_level -= 10;
    training_level = -training_level;
    training_level = training_level < 0 ? 0 : training_level;
    return training_level;
}

// FUNCTION: TM.BIN:0x8007428C
int TmCheckTrickRequirements(GsOT *ordering_table, TmPlayerFeedback *feedback, int buttons)
{
    int result = 0;
    TmFeedbackRequirement *requirement;
    int turn;
    short tilt;
    int direction;
    int required_turn;

    requirement = &gTmTrickRequirements[gTmChallengeRow][gTmChallengeColumn];
    if (feedback != 0) {
        if (feedback->unknown_26 == -1) {
            result = -1;
            direction = feedback->direction;
            if (requirement->direction == -1) {
                result = -(direction != 0);
            }
            if (requirement->move_first != -1 &&
                (requirement->move_first != feedback->move_indices[0] ||
                 requirement->move_second != feedback->move_indices[1])) {
                result = 0;
            }
            required_turn = requirement->turn;
            if (required_turn != 0) {
                turn = required_turn;
                if (requirement->reverse != 0) {
                    turn = -turn;
                }
                if (direction == 0) {
                    turn = -turn;
                }
                if (requirement->tilt == 0) {
                    turn *= gTmTrainingTurnScale;
                } else {
                    turn *= (gTmTrainingTurnScale + 1) / 2;
                }
                if ((turn > 0 && feedback->signed_turn < turn) ||
                    (turn < 0 && feedback->signed_turn > turn)) {
                    if (requirement->tilt != 0 && requirement->reverse != -1) {
                        int actual;
                        turn = turn < 0 ? -turn : turn;
                        actual = feedback->signed_turn;
                        actual = actual < 0 ? -actual : actual;
                        if (actual < turn) {
                            result = 0;
                        }
                    } else {
                        result = 0;
                    }
                }
            } else {
                if (requirement->tilt == 0) {
                    goto no_tilt;
                }
                if (feedback->signed_turn != 0) {
                    result = 0;
                }
            }
            tilt = requirement->tilt;
            if (tilt != 0) {
                turn = tilt;
                if ((turn > 0 && feedback->signed_tilt < turn) ||
                    (turn < 0 && feedback->signed_tilt > turn)) {
                    if (requirement->turn != 0) {
                        if (feedback->signed_tilt == 0) {
                            result = 0;
                        }
                    } else {
                        result = 0;
                    }
                }
            } else {
no_tilt:
                if (requirement->turn != 0 && feedback->signed_tilt != 0) {
                    result = 0;
                }
            }
        }
        if (func_8007452C(result, buttons) == -1) {
            requirement->completed = -1;
        }
    }
    return result;
}

// FUNCTION: TM.BIN:0x80074854
void TmPlayTrainingFeedback(int result, int volume)
{
    int sample_index;

    if (result == -1) {
        gTmTrainingResult = 0;
        gTmTrainingAttemptState = 0;
        gTmTrainingSuccessCount++;
        sample_index = 0x1A;
    } else {
        gTmTrainingResult = -1;
        gTmTrainingFailureCount++;
        sample_index = 0x1B;
        if (gTmTrainingStage > 0x12) {
            gTmTrainingAttemptState = 0;
        }
    }
    QueueSample(sample_index, volume);
}

// FUNCTION: TM.BIN:0x800748E4
void TmDrawTrainingScene(BpPlayer *player, GsOT *ordering_table, int *position, int unused_mode, void *segment_index)
{
    short segments[20][2];
    int segment_index_2;
    short segment;
    short course;
    int direction;
    int offset;
    int cursor = (int)segment_index;

    func_800752F8(ordering_table, ((TmRespawnPlayer *)player)->reverse != 0);
    TmDrawComboCount(ordering_table, gTmComboCount);
    TmAnimateTrainingTexture((short)gTmTrainingTextureMode, gTmTrainingTextureData);
    func_80074E80(player);
    cursor -= 2;
    for (segment_index_2 = 0; segment_index_2 < gTmTrainingSegmentCount; segment_index_2++) {
        if (cursor < 0) {
            segment = cursor + 8;
            course = gTmActiveTrainingCourse == 0 ? 3 : gTmActiveTrainingCourse - 1;
        } else if (cursor < 8) {
            segment = cursor;
            course = gTmActiveTrainingCourse;
        } else {
            segment = cursor % 8;
            course = (gTmActiveTrainingCourse + 1) % 8;
        }
        cursor++;
        segments[segment_index_2][0] = segment;
        segments[segment_index_2][1] = gTmTrainingCourseIndices[course];
    }
    GsSetLightMatrix(&gIdentityMatrix);
    for (segment_index_2 = 0; segment_index_2 < gTmTrainingSegmentCount; segment_index_2++) {
        if ((unsigned int)(segment_index_2 - 1) < 4) {
            offset = segment_index_2 == 2 ? -1 : -2;
        } else {
            offset = 0;
        }
        if (segment_index_2 < 2) {
            direction = -(segments[segment_index_2][1] != gTmTrainingCourseIndices[gTmActiveTrainingCourse]);
        } else {
            direction = segments[segment_index_2][1] != gTmTrainingCourseIndices[gTmActiveTrainingCourse];
        }
        TmDrawCourseSegment(ordering_table, position, segments[segment_index_2][0], segments[segment_index_2][1], direction, offset);
    }
}

// FUNCTION: TM.BIN:0x80074B24
void TmDrawCourseSegment(GsOT *ordering_table, int *position, int segment, int course,
                  int direction, int offset)
{
    unsigned int work = course * 0x13D;
    TmCourseSegment *entry = (&gTmCourseResources[0].segments)[work] + segment;
    MATRIX matrix;
    unsigned int attributes;
    unsigned int detail_attributes;
    int mode;

    entry->objects[0]->coord2->coord.t[0] -= position[0];
    entry->objects[0]->coord2->coord.t[1] -= position[1];
    entry->objects[0]->coord2->coord.t[2] -= position[2];
    entry->objects[0]->coord2->flg = 0;
    GsGetLs(entry->objects[0]->coord2, &matrix);
    GsSetLsMatrix(&matrix);
    work = (gTmSpecialAttributesEnabled != 0) << 3;
    attributes = work;
    detail_attributes = attributes;
    if (offset != 0) {
        attributes |= 0x400;
        detail_attributes |= 0x400;
    }
    mode = offset != 0;
    TmSortCourseObject(entry->objects[1], ordering_table, 3, (unsigned long *)(gTmScratchOffset * 4 + 0x1F800000), 8, 0, detail_attributes);
    TmSortCourseObject(entry->objects[2], ordering_table, 3, (unsigned long *)(gTmScratchOffset * 4 + 0x1F800000), 0x30, mode, detail_attributes);
    TmSortCourseObject(entry->objects[3], ordering_table, 3, (unsigned long *)(gTmScratchOffset * 4 + 0x1F800000), 8, mode, detail_attributes);
    TmSortCourseObject(entry->objects[4], ordering_table, 3, (unsigned long *)(gTmScratchOffset * 4 + 0x1F800000), 0x18, mode, attributes);
    TmSortCourseObject(entry->objects[5], ordering_table, 3, (unsigned long *)(gTmScratchOffset * 4 + 0x1F800000), 8, mode, detail_attributes);
    TmSortCourseObject(entry->objects[0], ordering_table, 3, (unsigned long *)(gTmScratchOffset * 4 + 0x1F800000), 0x18, mode, attributes);
    entry->objects[0]->coord2->coord.t[0] += position[0];
    entry->objects[0]->coord2->coord.t[1] += position[1];
    entry->objects[0]->coord2->coord.t[2] += position[2];
}

// FUNCTION: TM.BIN:0x80074DF8
void TmSortCourseObject(GsDOBJ2 *model_object, GsOT *ordering_table, int depth_shift,
                  unsigned long *scratch, int depth, int sort_mode,
                  unsigned int attribute)
{
    if (model_object != 0) {
        model_object->attribute = attribute;
        ordering_table->org += depth;
        switch (sort_mode) {
        case 1:
            func_8008B330(model_object, ordering_table, depth_shift, scratch);
            break;
        case 0:
            GsSortObject4(model_object, ordering_table, depth_shift, scratch);
            break;
        }
        ordering_table->org -= depth;
    }
}

// FUNCTION: TM.BIN:0x80075030
void TmInitializeTrainingCourses(void)
{
    int course;
    int slot;
    unsigned int surface_resource_index;

    for (course = 0; course < 4; course++) {
        for (slot = 0; slot < 8; slot++) {
            TmPlaceCourseSection((TmCourseResources *)&gTmCourseResources[gTmTrainingCourseIndices[course]].segments, slot, course - 1);
        }
        if (course == gTmActiveTrainingCourse) {
            surface_resource_index = gTmTrainingCourseIndices[course];
            TmBindCourseGeometry(gTmCourseResources[surface_resource_index].scene, 0);
        }
    }
}

// FUNCTION: TM.BIN:0x80075114
void TmPlaceCourseSection(TmCourseResources *course, int slot, int direction)
{
    VECTOR vector_offset;
    TmCoursePlacementView *placement = (TmCoursePlacementView *)course;
    TmCoursePosition *course_position;
    GsCOORDINATE2 *coordinate;

    course_position = &placement->segments[slot].position;
    vector_offset.vx = 0;
    vector_offset.vy = direction * 0x4CD2;
    vector_offset.vz = direction * -0x83D4;
    course_position->x = placement->positions[slot].x;
    course_position->y = placement->positions[slot].y + vector_offset.vy;
    course_position->z = placement->positions[slot].z + vector_offset.vz;
    coordinate = &placement->coordinates[slot];
    coordinate->coord.t[0] = course_position->x;
    coordinate->coord.t[1] = course_position->y;
    coordinate->coord.t[2] = course_position->z;
    coordinate->flg = 0;
}

// FUNCTION: TM.BIN:0x80075204
int TmChooseTrainingChallenge(void)
{
    int selection = -1;
    int course_index;

    if (gTmTrainingStage == 0 && gTmTrainingStep < 10) {
        selection = (&gTmTrainingCourseIndices[1])[0] + 2;
        if (gTmTrainingStep == 7) {
            selection = 3;
        }
    } else {
        while (selection < 0) {
            selection = rand() % 12;
            for (course_index = 0; course_index < 3; course_index++) {
                if (gTmTrainingCourseIndices[course_index] == selection) {
                    selection = -1;
                    break;
                }
            }
        }
    }
    return selection;
}

// FUNCTION: TM.BIN:0x80075548
void TmInitializeHudSprites(void)

{
  TmConfigureHudSprite(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  gTmHudSprites->r0 = 0x2c;
  gTmHudSprites->g0 = 100;
  gTmHudSprites->b0 = 0x3c;
  TmConfigureHudSprite(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  TmConfigureHudSprite(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  TmConfigureHudSprite(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  TmConfigureHudSprite(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  TmConfigureHudSprite(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  TmConfigureHudSprite(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  TmConfigureHudSprite(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  TmConfigureHudSprite(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  TmConfigureHudSprite(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  TmConfigureHudSprite(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  TmConfigureHudSprite(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  TmConfigureHudSprite(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  TmConfigureHudSprite(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  TmConfigureHudSprite(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  TmConfigureHudSprite(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  TmConfigureHudSprite(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  TmConfigureHudSprite(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: TM.BIN:0x8007597C
void TmConfigureHudSprite(int sprite_index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = gTmHudSprites + sprite_index;
    DR_MODE *draw_mode = gTmHudDrawModes + sprite_index;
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

// FUNCTION: TM.BIN:0x80075AB0
int TmAllocateHudSprites(void)
{
    gTmHudSprites = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (gTmHudSprites == 0) {
        return 0;
    }
    gTmHudDrawModes = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(gTmHudDrawModes != 0);
}

// FUNCTION: TM.BIN:0x80075AF8
void TmFreeHudSprites(void)
{
    FreeHeapBlock(gTmHudSprites);
    FreeHeapBlock(gTmHudDrawModes);
}

// FUNCTION: TM.BIN:0x80075B30
void TmDrawGaugeIcons(GsOT *ordering_table, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gTmHudSprites;
    int screen_x = sprites[1].x0;
    int screen_y = sprites[1].y0;

    sprites[1].x0 = screen_x + x_offset;
    sprites[1].y0 = screen_y + y_offset;
    TmAppendSpriteCopy(ordering_tag, &sprites[1]);
    TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[1]);
    sprites[1].x0 = screen_x;
    sprites[1].y0 = screen_y;
}

// FUNCTION: TM.BIN:0x80075BB8
void TmDrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    SPRT *sprite = gTmHudSprites;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    TmAppendSpriteCopy(ordering_tag, sprite);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes);
}

// FUNCTION: TM.BIN:0x80075C04
void TmDrawOffsetIcon(GsOT *ordering_table, int offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gTmHudSprites;

    sprites[2].x0 = offset - sprites[2].w / 2;
    TmAppendSpriteCopy(ordering_tag, &sprites[2]);
    TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[2]);
}

// FUNCTION: TM.BIN:0x80075C74
void TmDrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int selection)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];

    if (selection == 0) {
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[9]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[9]);
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[5]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[5]);
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[6]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[6]);
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[7]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[7]);
    }
    switch (selection) {
    case 0:
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[10]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[10]);
        break;
    case 5:
        gTmHudSprites[9].x0 = screen_x;
        gTmHudSprites[9].y0 = screen_y;
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[9]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[9]);
        screen_y += 16;
        gTmHudSprites[14].x0 = screen_x;
        gTmHudSprites[14].y0 = screen_y;
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[14]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[14]);
        screen_y += 16;
        gTmHudSprites[15].x0 = screen_x;
        gTmHudSprites[15].y0 = screen_y;
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[15]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[15]);
        break;
    case 3:
        gTmHudSprites[10].x0 = screen_x;
        gTmHudSprites[10].y0 = screen_y;
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[10]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[10]);
        break;
    case 4:
        gTmHudSprites[12].x0 = screen_x;
        gTmHudSprites[12].y0 = screen_y;
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[12]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[12]);
        break;
    case 2:
        gTmHudSprites[11].x0 = screen_x;
        gTmHudSprites[11].y0 = screen_y;
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[11]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[11]);
        break;
    default:
        gTmHudSprites[9].x0 = screen_x;
        gTmHudSprites[9].y0 = screen_y;
        TmAppendSpriteCopy(ordering_tag, &gTmHudSprites[9]);
        TmAppendDrawModeCopy(ordering_tag, &gTmHudDrawModes[9]);
        break;
    }
}

// FUNCTION: TM.BIN:0x80075F0C
void TmDrawModeIcon(GsOT *ordering_table, int icon_mode)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int index;
    SPRT *sprite;
    int screen_x, screen_y;

    TmAppendSpriteCopy(ordering_tag, gTmHudSprites + 3);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes + 3);
    TmAppendSpriteCopy(ordering_tag, gTmHudSprites + 4);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes + 4);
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
    sprite = gTmHudSprites + index;
    screen_x = sprite->x0;
    screen_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    TmAppendSpriteCopy(ordering_tag, sprite);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes + index);
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    TmAppendSpriteCopy(ordering_tag, gTmHudSprites + 8);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes + 8);
}

// FUNCTION: TM.BIN:0x80076064
void TmDrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprites = gTmHudSprites;

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    TmAppendSpriteCopy(ordering_tag, sprites + 13);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes + 13);
}

// FUNCTION: TM.BIN:0x800760BC
void TmDrawStatusIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    TmAppendSpriteCopy(ordering_tag, gTmHudSprites + 16);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes + 16);
}

// FUNCTION: TM.BIN:0x8007610C
void TmDrawFinalHudIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    TmAppendSpriteCopy(ordering_tag, gTmHudSprites + 17);
    TmAppendDrawModeCopy(ordering_tag, gTmHudDrawModes + 17);
}

// FUNCTION: TM.BIN:0x8007615C
void TmInitializeDigitSprites(void)
{
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    gTmDigitFont = TmRegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    gTmHudFont = TmRegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    TmSetFontStyle(gTmHudFont, 0, 128, 128, 128);
    TmConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    TmConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    TmConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    TmConfigureTexturedQuad(&gTmGaugeQuad, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    TmConfigureDigitSprite(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    TmConfigureDigitSprite(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    TmConfigureDigitSprite(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    TmConfigureDigitSprite(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    TmConfigureDigitSprite(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: TM.BIN:0x800763E4
void TmConfigureDigitSprite(int sprite_index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = gTmDigitSprites + sprite_index;
    DR_MODE *draw_mode = gTmDigitDrawModes + sprite_index;
    DVECTOR *size = gTmDigitSizes + sprite_index;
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

// FUNCTION: TM.BIN:0x80076524
void TmConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: TM.BIN:0x80076660
int TmRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    TmHudFontInit *font = (TmHudFontInit *)&gTmFonts[gTmFontCount];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (gTmFontCount < 8) {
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
        font_index = gTmFontCount++;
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

// FUNCTION: TM.BIN:0x800767F0
int TmAllocateDigitSprites(void)
{
    gTmDigitSprites = AllocateFromHeapStart(0xB4);
    if (gTmDigitSprites == 0) {
        return 0;
    }
    gTmDigitDrawModes = AllocateFromHeapStart(0x6C);
    if (gTmDigitDrawModes == 0) {
        return 0;
    }
    gTmDigitSizes = AllocateFromHeapStart(0x24);
    return -(gTmDigitSizes != 0);
}

// FUNCTION: TM.BIN:0x80076850
void TmFreeDigitSprites(void)
{
    FreeHeapBlock(gTmDigitSprites);
    FreeHeapBlock(gTmDigitDrawModes);
    FreeHeapBlock(gTmDigitSizes);
}

// FUNCTION: TM.BIN:0x80076898
int TmDrawFixedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int digits)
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
    base_sprite = gTmDigitSprites;
    spacing = gTmDigitSizes[1].vx;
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
            TmAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    TmAppendDrawModeCopy(ordering_tag, gTmDigitDrawModes + 1);
    return digit_count;
}

// FUNCTION: TM.BIN:0x80076A54
int TmDrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = gTmDigitSizes->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    gTmDigitSprites->r0 = 0x80;
    gTmDigitSprites->g0 = 0x40;
    gTmDigitSprites->b0 = 0x40;
    sprite = gTmDigitSprites;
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
            TmAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    TmAppendDrawModeCopy(ordering_tag, gTmDigitDrawModes);
    gTmDigitSprites->r0 = 0x80;
    gTmDigitSprites->g0 = 0x80;
    gTmDigitSprites->b0 = 0x80;
    return digit_count;
}

// FUNCTION: TM.BIN:0x80076C54
int TmDrawPaddedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int field_width, int pad_value)
{
    short digits[16];
    SPRT *sprite = &gTmFonts[gTmDigitFont].sprite;
    unsigned char saved_v = sprite->v0;
    int spacing = gTmFonts[gTmDigitFont].advance_x;
    int places;
    int padding;
    int fixed;
    int digit_index;
    int digit_count;
    unsigned char saved_u;

    sprite->v0 += sprite->h;
    places = field_width;
    padding = pad_value;
    if (number < 0) {
        number = -number;
    }
    if (places < 0) {
        fixed = -1;
        places = 16;
        padding = -1;
    } else {
        fixed = places;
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
        digits[digit_index++] = padding;
    }
    digit_count = 0;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = places - 1; digit_index >= 0; digit_index--) {
        if (digits[digit_index] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * digits[digit_index];
            TmAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    TmAppendFontDrawMode(ordering_tag, gTmDigitFont);
    sprite->v0 = saved_v;
    return digit_count;
}

// FUNCTION: TM.BIN:0x80076E40
void TmDrawGaugeQuads(GsOT_TAG *ordering_tag, int gauge_value, int gauge_mode, int screen_x, int screen_y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)gPacketCursor;
    int texture_delta_u = gTmGaugeQuad.u1 - gTmGaugeQuad.u0;
    int texture_delta_v = gTmGaugeQuad.v2 - gTmGaugeQuad.sdk_unnamed_2;
    unsigned char texture_u = gTmGaugeQuad.u0;
    unsigned char texture_v = gTmGaugeQuad.sdk_unnamed_2;
    int width = gTmDigitSizes[3].vx;
    int height = gTmDigitSizes[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = gTmGaugeQuad;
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

// FUNCTION: TM.BIN:0x80077A98
void TmDrawTimeText(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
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
    TmDrawTextAt(ordering_table->org + 3, gTmDigitFont, text, screen_x, screen_y, 0);
}

// FUNCTION: TM.BIN:0x80077C08
void TmDrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprite = gTmDigitSprites + 5;
    int width = gTmDigitSizes[5].vx;
    SPRT *suffix = gTmDigitSprites + 6;

    TmDrawDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1);
    screen_x += width * 6;
    TmDrawDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0);
    TmDrawDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        TmAppendDrawModeCopy(ordering_tag, gTmDigitDrawModes + 5);
    }
}

// FUNCTION: TM.BIN:0x80078024
void TmDrawTimeComparison(GsOT *ordering_table, int screen_x, int screen_y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    *(TmPointsSuffix *)suffix = *(TmPointsSuffix *)gTmPointsSuffix;
    TmDrawTimeText(ordering_table, screen_x, screen_y, first_time);
    screen_y += 9;
    TmDrawTimeText(ordering_table, screen_x, screen_y, second_time);
    screen_y += 9;
    TmDrawPaddedDigits(ordering_tag, score, screen_x, screen_y, 5, -1);
    screen_x += 40;
    TmDrawTextAt(ordering_table->org + 3, gTmDigitFont, suffix, screen_x, screen_y, 0);
}

// FUNCTION: TM.BIN:0x80078114
void TmDrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int first_width = gTmDigitSizes[7].vx;
    int first_height = gTmDigitSizes[7].vy;
    SPRT *first_sprite = gTmDigitSprites + 7;
    int second_width = gTmDigitSizes[8].vx;
    SPRT *second_sprite = gTmDigitSprites + 8;
    int second_height = gTmDigitSizes[8].vy;

    TmDrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    TmDrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    TmAppendDrawModeCopy(ordering_tag, gTmDigitDrawModes + 8);
}

// FUNCTION: TM.BIN:0x800784D0
void TmDrawComparisonDigitsFunction(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time,
                   int first_value, int second_value)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprite = gTmDigitSprites;
    int width = gTmDigitSizes->vx;
    int height = gTmDigitSizes->vy;

    func_8007705C(ordering_table, screen_x, screen_y, time);
    screen_y += 13;
    gTmDigitSprites->r0 = 0x40;
    gTmDigitSprites->g0 = 0x80;
    gTmDigitSprites->b0 = 0x80;
    screen_x += width * 3;
    TmDrawComparisonDigits(ordering_tag, sprite, screen_x, screen_y, first_value, width, 5, 5, 1);
    screen_y += 1 + height;
    gTmDigitSprites->r0 = 0x80;
    gTmDigitSprites->g0 = 0x40;
    gTmDigitSprites->b0 = 0x40;
    TmDrawComparisonDigits(ordering_tag, sprite, screen_x, screen_y, second_value, width, 5, 5, 1);
}

// FUNCTION: TM.BIN:0x8007881C
void TmDrawQuadText(GsOT *ordering_table, char *text, int column, int row, int wrap)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    BpFont *font = &gTmFonts[gTmHudFont];
    int advance_x = gTmFonts[gTmHudFont].advance_x;
    int advance_y = gTmFonts[gTmHudFont].advance_y;
    DR_MODE *draw_mode = &gTmFonts[gTmHudFont].draw_mode;
    int x;
    int y;

    if (column < 0) {
        x = -strlen(text) * font->sprite.w;
    } else {
        x = column * font->sprite.w - (gScreenWidth >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * font->sprite.h - (gScreenHeight >> 1);
    }
    TmAppendQuadGlyphs(ordering_tag, font, text, x, y, advance_x, advance_y, wrap);
    TmAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: TM.BIN:0x80078974
int TmAppendQuadGlyphs(GsOT_TAG *ordering_tag, BpFont *sprite, unsigned char *text,
                  int screen_x, int screen_y, int advance_x, int advance_y, int wrap)
{
    int glyph_count = 0;

    sprite->sprite.x0 = screen_x;
    sprite->sprite.y0 = screen_y;
    advance_x *= 2;
    advance_y *= 2;
    while (text[glyph_count]) {
        short column = text[glyph_count] & 0xF;
        short row = (text[glyph_count] >> 4) - 2;
        unsigned char texture_u = sprite->sprite.u0;
        unsigned char texture_v = sprite->sprite.v0;

        sprite->sprite.u0 += sprite->sprite.w * column;
        sprite->sprite.v0 += sprite->sprite.h * row;
        TmAppendSpriteAsQuad(ordering_tag, &sprite->sprite);
        sprite->sprite.x0 += advance_x;
        sprite->sprite.u0 = texture_u;
        sprite->sprite.v0 = texture_v;

        if (wrap) {
            if (sprite->sprite.x0 >= (gScreenWidth >> 1)) {
                sprite->sprite.x0 = screen_x;
                sprite->sprite.y0 += advance_y;
                if (sprite->sprite.y0 >= (gScreenHeight >> 1)) {
                    sprite->sprite.y0 = -(gScreenHeight >> 1);
                }
            }
        }
        glyph_count++;
    }
    return glyph_count;
}

// FUNCTION: TM.BIN:0x80078AF4
void TmAppendSpriteAsQuad(GsOT_TAG *ordering_tag, SPRT *sprite)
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

// FUNCTION: TM.BIN:0x80078C78
void TmCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    gTmSkyVertices = AllocateFromHeapStart(0x500);
    ring = 0;
    gTmSkyRed = red;
    gTmSkyGreen = green;
    gTmSkyBlue = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            gTmSkyVertices[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            gTmSkyVertices[ring * 16 + column].vy = rsin(latitude);
            gTmSkyVertices[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            gTmSkyVertices[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            gTmSkyVertices[ring * 16 + column + 48].vy = rsin(second_latitude);
            gTmSkyVertices[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: TM.BIN:0x80079A88
void TmFreeSkyRings(void)
{
    FreeHeapBlock(gTmSkyVertices);
}

// FUNCTION: TM.BIN:0x80079AB0
void TmInitializeRandomPoints(int point_count)
{
    int point_index;

    gTmRandomPointCount = point_count;
    gTmRandomPoints = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        gTmRandomPoints[point_index].position.vx = rand() << 1;
        gTmRandomPoints[point_index].position.vy = rand() << 1;
        gTmRandomPoints[point_index].position.vz = rand() << 1;
        gTmRandomPoints[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: TM.BIN:0x80079FD4
void TmFreeRandomPoints(void)
{
    FreeHeapBlock(gTmRandomPoints);
}

// FUNCTION: TM.BIN:0x80079FFC
TmEffects *TmAllocateTrail(int trail_length, CVECTOR *color)
{
    TmEffects *effects;
    int trail_index;

    effects = AllocateFromHeapStart(trail_length * sizeof(TmEffectEntry) + sizeof(TmEffects));
    effects->entries = (TmEffectEntry *)(effects + 1);
    effects->count = trail_length;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        gTmTrailDefaultColor.b = 0x7F;
        gTmTrailDefaultColor.g = 0x7F;
        gTmTrailDefaultColor.r = 0x7F;
    } else {
        gTmTrailDefaultColor = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        effects->entries[trail_index].position.vx = effects->entries[trail_index].position.vy =
            effects->entries[trail_index].position.vz = 0;
        effects->entries[trail_index].value_08 = effects->entries[trail_index].value_0c = 0;
        effects->entries[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: TM.BIN:0x8007A110
void TmUpdateTrail(TmEffects *trail_state, int x, int y, int z, int active)
{
    TmEffects *effects = trail_state;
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

// FUNCTION: TM.BIN:0x8007AAC0
void TmResetTrail(TmEffects *effects)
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

// FUNCTION: TM.BIN:0x8007AB48
void TmFreeTrail(void *effects)
{
    FreeHeapBlock(effects);
}

// FUNCTION: TM.BIN:0x8007AB68
PACKET *TmAppendAnimatedBanner(GsOT_TAG *ordering_tag, PACKET *packets, int *animation_counter, int frozen)
{
    SpriteTexture texture = gTmBannerTexture;
    int frame = *animation_counter;

    if (frame < 0) {
        return packets;
    }
    if (frame < 5) {
        packets = (PACKET *)AppendShearedSprite(ordering_tag, (POLY_FT4 *)packets, 6,
                    (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packets = (PACKET *)AppendShearedSprite(ordering_tag, (POLY_FT4 *)packets,
                    gTmBannerSpacing[frame], -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packets = (PACKET *)AppendShearedSprite(ordering_tag, (POLY_FT4 *)packets, 0,
                    -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packets = (PACKET *)AppendShearedSprite(ordering_tag, (POLY_FT4 *)packets, 0,
                    -63, -47, &texture);
        packets = TmAppendSpinningQuad(ordering_tag, packets, (frame - 10) * 768, frame * 1024);
    } else if ((frame -= 10) < 4) {
        packets = func_8007AFF4(ordering_tag, packets, frame);
        packets = TmAppendSpinningQuad(ordering_tag, packets, 0, (4 - frame) * 1024 + 6144);
    } else if ((frame -= 4) < 20) {
        packets = func_8007AFF4(ordering_tag, packets, frame + 4);
        packets = TmAppendSpinningQuad(ordering_tag, packets, 0, 6144);
    } else if ((frame -= 20) < 10) {
        packets = func_8007AFF4(ordering_tag, packets, frame + 24);
        packets = TmAppendSpinningQuad(ordering_tag, packets, -frame * 768, (10 - frame) * 6144 / 10);
    } else if (frame < 5) {
        packets = func_8007AFF4(ordering_tag, packets, frame + 24);
    } else {
        *animation_counter = -1;
    }
    if (*animation_counter >= 0 && frozen == 0) {
        ++*animation_counter;
    }
    return packets;
}

// FUNCTION: TM.BIN:0x8007AE18
PACKET *TmAppendSpinningQuad(GsOT_TAG *ordering_tag, PACKET *packets, int angle, int scale)
{
    POLY_FT4 *packet = (POLY_FT4 *)packets;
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

// FUNCTION: TM.BIN:0x8007B2A0
PACKET *TmAppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    BackgroundTextures textures = gTmBackgroundTextures;
    BackgroundTextures other_textures = gTmAlternateBackgroundTextures;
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

// FUNCTION: TM.BIN:0x8007B4B8
PACKET *TmAppendScoreEntry(GsOT_TAG *ordering_tag, PACKET *packet, int score_value, int *animation_counter, int paused)
{
    TmHudAnimationTable hud_animation_table;
    TmHudAnimationTiming timing;
    int frame;
    int delta;

    hud_animation_table = gTmScoreAnimations;
    timing = gTmScoreTimings;
    frame = *animation_counter;
    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        gTmDisplayedScore = score_value;
        if (score_value < 0) {
            gTmScorePhase = 6;
        } else if (score_value == 0) {
            gTmScorePhase = 0;
        } else if (score_value < 600) {
            gTmScorePhase = 1;
        } else if (score_value < 700) {
            gTmScorePhase = 2;
        } else if (score_value < 800) {
            gTmScorePhase = 3;
        } else if (score_value < 900) {
            gTmScorePhase = 4;
        } else {
            gTmScorePhase = 5;
        }
    }
    if (frame < timing.frames[gTmScorePhase][0]) {
        switch (gTmScorePhase) {
        case 0:
            if (frame < 5) {
                packet = func_8007BE1C(ordering_tag, packet, 0, -40, hud_animation_table.values[gTmScorePhase], frame << 11, 0);
            } else {
                packet = func_8007BE1C(ordering_tag, packet, 0, -40, hud_animation_table.values[gTmScorePhase], ((8 - frame) * 8192) / 3 + 4096, 0);
            }
            break;
        case 1:
        case 2:
            delta = timing.frames[gTmScorePhase][0] - frame;
            packet = TmAppendClippedRatingDigits(ordering_tag, packet, delta * delta, -32, gTmDisplayedScore, -104);
            delta = timing.frames[gTmScorePhase][0] - frame - 4;
            packet = func_8007BE1C(ordering_tag, packet, 0, -delta * delta - 24, hud_animation_table.values[gTmScorePhase], (frame << 12) / timing.frames[gTmScorePhase][0], 0);
            break;
        case 3:
        case 4:
            packet = func_8007C448(ordering_tag, packet, gTmDisplayedScore, frame);
            packet = func_8007BE1C(ordering_tag, packet, 0, -40, hud_animation_table.values[gTmScorePhase], (frame << 12) / timing.frames[gTmScorePhase][0], (timing.frames[gTmScorePhase][0] - frame) * 386);
            break;
        case 5:
            packet = func_8007C7E0(ordering_tag, packet, gTmDisplayedScore, frame);
            delta = timing.frames[gTmScorePhase][0] - frame - 2;
            packet = func_8007BE1C(ordering_tag, packet, 0, -delta * delta - 36, hud_animation_table.values[gTmScorePhase], (timing.frames[gTmScorePhase][0] - frame) * 368 + 4096, 0);
            break;
        case 6:
            delta = timing.frames[gTmScorePhase][0] - frame;
            packet = TmAppendClippedRatingDigits(ordering_tag, packet, delta * delta, -32, -gTmDisplayedScore, -104);
            {
                int end = timing.frames[gTmScorePhase][0] - 1;
                delta = frame * frame - end * end;
            }
            packet = func_8007BE1C(ordering_tag, packet, 0, delta - 40, hud_animation_table.values[gTmScorePhase], 4096, 0);
            break;
        }
    } else {
        frame -= timing.frames[gTmScorePhase][0];
        switch (gTmScorePhase) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timing.frames[gTmScorePhase][1]) {
                packet = func_8007BE1C(ordering_tag, packet, 0, -40, hud_animation_table.values[gTmScorePhase], 4096, 0);
                packet = TmAppendClippedRatingDigits(ordering_tag, packet, 0, -32, gTmDisplayedScore, -104);
            } else {
                frame -= timing.frames[gTmScorePhase][1];
                if (frame < timing.frames[gTmScorePhase][2]) {
                    delta = frame * frame;
                    packet = func_8007BE1C(ordering_tag, packet, delta, -40, hud_animation_table.values[gTmScorePhase], 4096, 0);
                    packet = TmAppendClippedRatingDigits(ordering_tag, packet, -delta, -32, gTmDisplayedScore, -104);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 0:
            if (frame < timing.frames[0][1]) {
                packet = func_8007BE1C(ordering_tag, packet, 0, -40, hud_animation_table.values[0], 4096, 0);
            } else {
                frame -= timing.frames[0][1];
                if (frame < timing.frames[0][2]) {
                    packet = func_8007BE1C(ordering_tag, packet, frame * frame, -40, hud_animation_table.values[0], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 6:
            if (frame < timing.frames[6][1]) {
                if (frame < 8) {
                    packet = func_8007BE1C(ordering_tag, packet, 0, (frame - 3) * (frame - 3) - 56, hud_animation_table.values[6], 4096, 0);
                } else {
                    packet = func_8007BE1C(ordering_tag, packet, 0, -40, hud_animation_table.values[6], 4096, 0);
                }
                packet = TmAppendClippedRatingDigits(ordering_tag, packet, 0, -32, -gTmDisplayedScore, -104);
            } else {
                frame -= timing.frames[6][1];
                if (frame < timing.frames[6][2]) {
                    packet = TmAppendClippedRatingDigits(ordering_tag, packet, -frame * frame, -32, -gTmDisplayedScore, -104);
                }
                if (frame < 30) {
                    delta = frame * frame;
                    packet = func_8007BE1C(ordering_tag, packet, 0, delta - 40, hud_animation_table.values[gTmScorePhase], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        }
    }
    if (*animation_counter >= 0 && paused == 0) {
        *animation_counter += 1;
    }
    return packet;
}

// FUNCTION: TM.BIN:0x8007BE1C
PACKET *func_8007BE1C(GsOT_TAG *ordering_table, PACKET *packet,
                      int x, int y, short *entry, int scale, int angle)
{
    SpriteTexture *texture;
    POLY_FT4 *primitive = (POLY_FT4 *)packet;
    int sine, cosine;
    int left, top, right, bottom;
    int width, height;
    int x0, y0, x1, y1, x2, y2, x3, y3;
    unsigned char u, v;
    int cos_left, sin_top, sin_left, cos_top;
    int cos_right, sin_right, sin_bottom, cos_bottom;

    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    if (angle) {
        sine = rsin(angle);
        cosine = rcos(angle);
        width = ((SpriteTexture *)entry)->w;
        height = ((SpriteTexture *)entry)->h;
        left = -width / 2;
        top = -height / 2;
        cos_left = cosine * left;
        sin_top = sine * top;
        sin_left = sine * left;
        cos_top = cosine * top;
        x0 = (((cos_left - sin_top) >> 12) * scale >> 12) + x;
        y0 = (((sin_left + cos_top) >> 12) * scale >> 12) + y;
        right = (width + 1) / 2;
        cos_right = cosine * right;
        sin_right = sine * right;
        x1 = (((cos_right - sin_top) >> 12) * scale >> 12) + x;
        y1 = (((sin_right + cos_top) >> 12) * scale >> 12) + y;
        bottom = (height + 1) / 2;
        sin_bottom = sine * bottom;
        cos_bottom = cosine * bottom;
        x2 = (((cos_left - sin_bottom) >> 12) * scale >> 12) + x;
        y2 = (((sin_left + cos_bottom) >> 12) * scale >> 12) + y;
        x3 = (((cos_right - sin_bottom) >> 12) * scale >> 12) + x;
        y3 = (((sin_right + cos_bottom) >> 12) * scale >> 12) + y;
        primitive->x0 = x0;
        primitive->y0 = y0;
        primitive->x1 = x1;
        primitive->y1 = y1;
        primitive->x2 = x2;
        primitive->y2 = y2;
        primitive->x3 = x3;
        primitive->y3 = y3;
    } else {
        primitive->x0 = primitive->x2 = ((-((SpriteTexture *)entry)->w / 2) * scale >> 12) + x;
        primitive->x1 = primitive->x3 = (((((SpriteTexture *)entry)->w + 1) / 2) * scale >> 12) + x;
        primitive->y0 = primitive->y1 = ((-((SpriteTexture *)entry)->h / 2) * scale >> 12) + y;
        primitive->y2 = primitive->y3 = (((((SpriteTexture *)entry)->h + 1) / 2) * scale >> 12) + y;
    }
    texture = (SpriteTexture *)entry;
    u = texture->u;
    primitive->u0 = primitive->u2 = u;
    primitive->u1 = primitive->u3 = u + (unsigned char)texture->w;
    v = texture->v;
    primitive->v0 = primitive->v1 = v;
    primitive->v2 = primitive->v3 = v + (unsigned char)texture->h;
    if (scale > 0x1000) {
        primitive->u1--;
        primitive->u3--;
        primitive->v2--;
        primitive->v3--;
    }
    primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
    primitive->tpage = texture->tpage;
    primitive->clut = texture->clut;
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: TM.BIN:0x8007C1F4
PACKET *TmAppendClippedRatingDigits(GsOT_TAG *ordering_tag, PACKET *packet,
                       int screen_x, int screen_y, int number, int left)
{
    int position;
    int quotient;
    SPRT *sprite;
    DR_TPAGE *page;

    if (screen_x >= left) {
        for (position = 0; screen_x - position >= left;) {
            sprite = (SPRT *)packet;
            packet = (PACKET *)packet + sizeof(SPRT);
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
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
            ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;
            if (number <= 0) break;
        }
    }
    screen_x += 12;
    if (screen_x >= left) {
        sprite = (SPRT *)packet;
        packet = (PACKET *)packet + sizeof(SPRT);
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
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
        ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet = (PACKET *)packet + sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_tag)->address;
        ((PrimitiveTag *)ordering_tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: TM.BIN:0x8007C448
PACKET *func_8007C448(GsOT_TAG *tag, PACKET *packet, int value, int frame)
{
    int delay = 8;
    int scale;
    int width, height;
    int x;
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
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    }
    x = 6;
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
            polygon->x0 = polygon->x2 = x - width / 2;
            polygon->x1 = polygon->x3 = x + (width + 1) / 2;
            polygon->y0 = polygon->y1 = -24 - height / 2;
            polygon->y2 = polygon->y3 = -24 + (height + 1) / 2;
            polygon->u0 = polygon->u2 = (value % 10) * 12 + 128;
            polygon->u1 = polygon->u3 = (value % 10) * 12 + 140;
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
            ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
        }
        value /= 10;
        x -= 12;
    } while (value > 0);
    return packet;
}

// FUNCTION: TM.BIN:0x8007CC14
POLY_FT4 *TmAppendAnnouncement(GsOT_TAG *ordering_tag, POLY_FT4 *packet, int announcement_id, int *animation_counter, int paused)
{
    TmResultTextures textures;
    DisplayTextureSet3 alternate;
    TmResultBounce bounce;
    int frame;
    int delta;
    int selected;
    int group;
    int phase;
    int offset;
    int screen_y;

    textures = gTmResultTextures;
    alternate = gTmResultVariants;
    bounce = gTmResultBounce;
    frame = *animation_counter;
    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        gTmAnnouncementBounceIndex = 3;
        gTmAnnouncementBounceTimer = bounce.frames[3];
    }
    phase = announcement_id % 4;
    group = announcement_id / 4;
    selected = group == 1;
    if (frame == 0 && group == 2) {
        frame = 36;
        *animation_counter = frame;
    }
    if (frame < 5) {
        packet = AppendShearedSprite(ordering_tag, packet, 6, (5 - frame) * 223 / 5 - 63, -47, &textures.entries[selected]);
    } else if ((frame -= 5) < 11) {
        packet = AppendShearedSprite(ordering_tag, packet, gTmBannerSpacing[frame], -63, -47, &textures.entries[selected]);
    } else if ((frame -= 11) < 20) {
        packet = AppendShearedSprite(ordering_tag, packet, 0, -63, -47, &textures.entries[selected]);
    } else {
        frame -= 20;
        switch (phase) {
        case 0:
            if (frame < 5) {
                packet = AppendShearedSprite(ordering_tag, packet, 6, -frame * 223 / 5 - 63, -47, &textures.entries[selected]);
            } else {
                *animation_counter = -1;
            }
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = AppendShearedSprite(ordering_tag, packet, 6, -frame * 223 / 5 - 63, -47, &textures.entries[selected]);
                }
                delta = 12 - frame;
                offset = -delta * delta * 3;
                if (offset < 0) {
                    offset += 3;
                }
                screen_y = offset >> 2;
                if (announcement_id != 13) {
                    packet = (POLY_FT4 *)func_8007BE1C(ordering_tag, (PACKET *)packet, 0, screen_y - 5,
                        (short *)&textures.entries[2], (frame << 12) / 17, 0);
                } else {
                    packet = (POLY_FT4 *)func_8007BE1C(ordering_tag, (PACKET *)packet, 0, screen_y - 5,
                        (short *)&alternate.entries[gTmMessageVariant], (frame << 12) / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (announcement_id != 13) {
                    packet = AppendShearedSprite(ordering_tag, packet, 0, -63, -44, &textures.entries[2]);
                } else {
                    packet = AppendShearedSprite(ordering_tag, packet, 0, -alternate.entries[gTmMessageVariant].w / 2, -44,
                        &alternate.entries[gTmMessageVariant]);
                }
            } else {
                *animation_counter = -1;
            }
            break;
        case 2:
            if (frame < 11) {
                delta = frame * frame - 100;
                packet = AppendShearedSprite(ordering_tag, packet, 0, -63, frame * frame - 144, &textures.entries[3]);
                if (group != 2) {
                    packet = TmAppendStretchedQuad(ordering_tag, packet, -32, &textures.entries[selected], delta < -31 ? -31 : delta);
                }
            } else if ((frame -= 11) < 34) {
                delta = (frame - gTmAnnouncementBounceTimer + 1) * (frame - gTmAnnouncementBounceTimer + 1) - bounce.frames[gTmAnnouncementBounceIndex] * bounce.frames[gTmAnnouncementBounceIndex];
                packet = AppendShearedSprite(ordering_tag, packet, 0, -63, delta - 44, &textures.entries[3]);
                if (group < 2) {
                    packet = TmAppendStretchedQuad(ordering_tag, packet, -32, &textures.entries[selected], delta < -31 ? -31 : delta);
                }
                if (delta >= 0) {
                    gTmAnnouncementBounceIndex--;
                    gTmAnnouncementBounceTimer = bounce.frames[gTmAnnouncementBounceIndex] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = AppendShearedSprite(ordering_tag, packet, 0, -63, -44, &textures.entries[3]);
            } else {
                *animation_counter = -1;
            }
            break;
        case 3:
            if (frame < 5) {
                packet = AppendShearedSprite(ordering_tag, packet, 6, (5 - frame) * 223 / 5 - 63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = AppendShearedSprite(ordering_tag, packet, 6, -frame * 223 / 5 - 63, -47, &textures.entries[selected]);
                }
            } else if ((frame -= 5) < 11) {
                packet = AppendShearedSprite(ordering_tag, packet, gTmBannerSpacing[frame], -63, -44, &textures.entries[4]);
                if (group != 2) {
                    packet = AppendShearedSprite(ordering_tag, packet, 6, -(frame + 5) * 223 / 5 - 63, -47, &textures.entries[selected]);
                }
            } else if ((frame -= 11) < 194) {
                packet = AppendShearedSprite(ordering_tag, packet, 0, -63, -44, &textures.entries[4]);
            } else {
                *animation_counter = -1;
            }
            break;
        default:
            *animation_counter = -1;
            break;
        }
    }
    if (*animation_counter >= 0 && paused == 0) {
        *animation_counter += 1;
    }
    return packet;
}

// FUNCTION: TM.BIN:0x8007D554
POLY_FT4 *TmAppendStretchedQuad(GsOT_TAG *ordering_tag, POLY_FT4 *polygon, int screen_y,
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
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)polygon;
    return polygon + 1;
}

// FUNCTION: TM.BIN:0x8007D678
POLY_FT4 *TmAppendFlagBanner(GsOT_TAG *ordering_tag, POLY_FT4 *packet, unsigned int flags,
                        int *animation_counter, int paused, int banner_number)
{
    SpriteTexture texture = gTmFlagBannerTexture;
    int frame = *animation_counter;

    if (frame < 0) {
        return packet;
    }
    if (flags & 1) {
        if (frame < 5) {
            packet = AppendShearedSprite(ordering_tag, packet, 6, (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = AppendShearedSprite(ordering_tag, packet, gTmBannerSpacing[frame], -63, -64, &texture);
        } else if ((frame -= 11) < 20) {
            packet = AppendShearedSprite(ordering_tag, packet, 0, -63, -64, &texture);
        } else if ((frame -= 20) < 5) {
            packet = AppendShearedSprite(ordering_tag, packet, 6, -frame * 223 / 5 - 63, -64, &texture);
        } else {
            *animation_counter = -1;
        }
    } else if (frame >= 41) {
        *animation_counter = -1;
    }
    if (flags & 2) {
        if (*animation_counter < 0) {
            return packet;
        }
        packet = TmAppendBannerNumber(ordering_tag, packet, 0, -76, banner_number);
    }
    if (*animation_counter >= 0 && paused == 0) {
        ++*animation_counter;
    }
    return packet;
}

// FUNCTION: TM.BIN:0x8007D864
POLY_FT4 *TmAppendBannerNumber(GsOT_TAG *ordering_tag, POLY_FT4 *buffer,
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

    __builtin_memcpy(suffix, gTmBannerSuffix, 4);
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
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
        ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x15 : 0x15);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)page;
    return (POLY_FT4 *)packet;
}

// FUNCTION: TM.BIN:0x8007DBD8
int TmScaleCourseFiveProgress(int course_node, int divisor)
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

// FUNCTION: TM.BIN:0x8007DC64
int TmScaleCourseSixProgress(int course_node, int divisor)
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

// FUNCTION: TM.BIN:0x8007DCFC
int TmScaleCourseEightProgress(int course_node, int divisor)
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

// FUNCTION: TM.BIN:0x8007DD90
int TmScaleCourseNineProgress(int course_node, int divisor)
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

// FUNCTION: TM.BIN:0x8007DF40
void TmConfigureNoiseVoices(int unused_argument, int noise_mode)
{
    SpuVoiceAttr voice;

    if (noise_mode != 2) {
        voice.mask = 0xFF9F;
        voice.voice = 0x200000;
        voice.volume.left = 0;
        voice.volume.right = 0;
        voice.volmode.left = 0;
        voice.volmode.right = 0;
        voice.pitch = gTmNoisePitches[noise_mode];
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.ar = 0;
        voice.dr = 0;
        voice.sr = 0;
        voice.rr = 0;
        voice.sl = 0xF;
        voice.addr = gSoundTransferBanks[0].transfer_start +
            gSoundTransferBanks[0].offsets[gTmNoiseSampleIndices[noise_mode]];
        SpuSetKeyOnWithAttr(&voice);
    }

    voice.mask = 0xFF0F;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    gTmNoiseClock = 50;
    SpuSetNoiseClock(gTmNoiseClock);
    gTmSmoothedVolume = 0;
    SpuSetKey(1, 0x400000);
    gTmNoisePitch = 0x5CE;
    gTmSmoothedSoundLevel = 0;
    gTmNoiseMode = noise_mode;
}

// FUNCTION: TM.BIN:0x8007E06C
void TmStopNoiseVoices(int unused_value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: TM.BIN:0x8007E5CC
void TmStartSampleFade(int sample, int fade_in_duration, short volume)
{
    gTmFadeInDuration = fade_in_duration;
    gTmFadeOutDuration = -1;
    gTmFadeTargetVolume = volume;
    gTmFadeElapsed = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: TM.BIN:0x8007E620
int TmUpdateSampleFade(int fade_out_duration, int single_step)
{
    int volume;

    if (fade_out_duration > 0) {
        gTmFadeOutDuration = fade_out_duration;
        gTmFadeInDuration = -1;
        gTmFadeElapsed = 0;
    }

    if ((gTmFadeInDuration > 0 && gTmFadeElapsed < gTmFadeInDuration) ||
        (gTmFadeOutDuration > 0 && gTmFadeElapsed < gTmFadeOutDuration)) {
        gTmFadeElapsed++;
    } else {
        gTmFadeElapsed = 0;
    }

    if (gTmFadeInDuration > 0) {
        if (gTmFadeElapsed < gTmFadeInDuration) {
            if (!single_step) {
                gTmFadeElapsed++;
            }
            volume = gTmFadeTargetVolume * gTmFadeElapsed / gTmFadeInDuration;
        } else {
            volume = gTmFadeTargetVolume;
            gTmFadeInDuration = -1;
        }
    } else if (fade_out_duration > 0) {
        if (gTmFadeElapsed < gTmFadeOutDuration) {
            if (!single_step) {
                gTmFadeElapsed++;
            }
            volume = gTmFadeTargetVolume * (gTmFadeOutDuration - gTmFadeElapsed) / gTmFadeOutDuration;
        } else {
            gTmFadeOutDuration = -1;
            volume = 0;
        }
    } else {
        volume = gTmFadeTargetVolume;
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: TM.BIN:0x8007E810
void TmStopFadingSample(void)
{
    gTmFadeInDuration = -1;
    gTmFadeOutDuration = -1;
    gTmFadeTargetVolume = 0;
    gTmFadeElapsed = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: TM.BIN:0x8007E858
void TmSelectPathLayout(unsigned int preset)
{
    unsigned short first, second, third, fourth, fifth, sixth;

    if (preset > 4) {
        preset = 0;
    }
    gTmUpMask = 0x1000;
    gTmDownMask = 0x4000;
    gTmLeftMask = 0x8000;
    gTmRightMask = 0x2000;
    gTmBit9Mask = 0x200;
    gTmBit10Mask = 0x400;
    gTmSelectMask = 0x100;
    gTmL1Mask = 4;
    gTmL2Mask = 1;
    first = gTmPathLayouts[preset][0];
    second = gTmPathLayouts[preset][1];
    third = gTmPathLayouts[preset][2];
    fourth = gTmPathLayouts[preset][3];
    fifth = gTmPathLayouts[preset][4];
    sixth = gTmPathLayouts[preset][5];
    gTmStartMask = 0x800;
    gTmCircleMask = first;
    gTmCrossMask = second;
    gTmTriangleMask = third;
    gTmSquareMask = fourth;
    gTmR1Mask = fifth;
    gTmR2Mask = sixth;
}

// FUNCTION: TM.BIN:0x8007E968
void TmInitializePathRows(BpPathRow *rows)
{
    short path_index;

    for (path_index = 0; path_index < 8; path_index++) {
        gTmPreviousPathX[path_index] = 0;
        gTmPreviousPathZ[path_index] = 0;
    }
    gTmPathRows = rows;
}

// FUNCTION: TM.BIN:0x8007F02C
int TmGetPathPosition(short side, short start_row, short end_row, VECTOR *position, short reverse)
{
    int path_heading;

    if (reverse) {
        position->vx = -gTmPathRows[start_row].x[side];
    } else {
        position->vx = gTmPathRows[start_row].x[side];
    }
    position->vz = gTmPathRows[start_row].z[side];
    if (reverse) {
        path_heading = TmCalculateHeading(-gTmPathRows[start_row].x[side],
                                  gTmPathRows[start_row].z[side],
                                  -gTmPathRows[end_row].x[side],
                                  gTmPathRows[end_row].z[side]);
    } else {
        path_heading = TmCalculateHeading(gTmPathRows[start_row].x[side],
                                  gTmPathRows[start_row].z[side],
                                  gTmPathRows[end_row].x[side],
                                  gTmPathRows[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: TM.BIN:0x8007F178
int TmCalculateHeading(int x1, int z1, int x2, int z2)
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

// FUNCTION: TM.BIN:0x8007F1CC
PACKET *TmDrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, int depth_shift)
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
        gTmScrollingQuads[quad_index].texture_v -= gTmScrollingQuads[quad_index].scroll_step;
        if (gTmScrollingQuads[quad_index].texture_v == 0) {
            gTmScrollingQuads[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gTmScrollingQuads[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)gTmScrollingQuads[quad_index].packet)->length = 12;
        gTmScrollingQuads[quad_index].packet->code = 0x3C;
        gTmScrollingQuads[quad_index].packet->code |= 2;
        gTmScrollingQuads[quad_index].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        gTmScrollingQuads[quad_index].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gTmScrollingQuads[quad_index].packet->u0 = 0;
        gTmScrollingQuads[quad_index].packet->sdk_unnamed_2 = gTmScrollingQuads[quad_index].texture_v;
        gTmScrollingQuads[quad_index].packet->u1 = 95;
        gTmScrollingQuads[quad_index].packet->sdk_unnamed_3 = gTmScrollingQuads[quad_index].texture_v;
        gTmScrollingQuads[quad_index].packet->u2 = 0;
        gTmScrollingQuads[quad_index].packet->v2 = (unsigned char)gTmScrollingQuads[quad_index].texture_v + 127;
        gTmScrollingQuads[quad_index].packet->u3 = 95;
        gTmScrollingQuads[quad_index].packet->v3 = (unsigned char)gTmScrollingQuads[quad_index].texture_v + 127;
        depth += RotAverage4(&gTmScrollingQuads[quad_index].vertices[0], &gTmScrollingQuads[quad_index].vertices[1],
                             &gTmScrollingQuads[quad_index].vertices[2], &gTmScrollingQuads[quad_index].vertices[3],
                             (long *)&gTmScrollingQuads[quad_index].packet->x0,
                             (long *)&gTmScrollingQuads[quad_index].packet->x1,
                             (long *)&gTmScrollingQuads[quad_index].packet->x2,
                             (long *)&gTmScrollingQuads[quad_index].packet->x3, &depth_cue, &gte_flags);
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                NormalColor(&gTmScrollingQuads[quad_index].normals[vertex_index], &colors[vertex_index]);
            }
            gTmScrollingQuads[quad_index].packet->r0 = colors[0].r * 80 / 100;
            gTmScrollingQuads[quad_index].packet->g0 = colors[0].g * 80 / 100;
            gTmScrollingQuads[quad_index].packet->b0 = colors[0].b * 80 / 100;
            gTmScrollingQuads[quad_index].packet->r1 = colors[1].r * 80 / 100;
            gTmScrollingQuads[quad_index].packet->g1 = colors[1].g * 80 / 100;
            gTmScrollingQuads[quad_index].packet->b1 = colors[1].b * 80 / 100;
            gTmScrollingQuads[quad_index].packet->r2 = colors[2].r * 80 / 100;
            gTmScrollingQuads[quad_index].packet->g2 = colors[2].g * 80 / 100;
            gTmScrollingQuads[quad_index].packet->b2 = colors[2].b * 80 / 100;
            gTmScrollingQuads[quad_index].packet->r3 = colors[3].r * 80 / 100;
            gTmScrollingQuads[quad_index].packet->g3 = colors[3].g * 80 / 100;
            gTmScrollingQuads[quad_index].packet->b3 = colors[3].b * 80 / 100;
        }
        texture_window = &gTmTextureWindows[(short)buffer_index];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(texture_window, &window);
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
        ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)gTmScrollingQuads[quad_index].packet)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
            ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)gTmScrollingQuads[quad_index].packet;
        }
        second_texture_window = &gTmSecondaryTextureWindows[(short)buffer_index];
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

// FUNCTION: TM.BIN:0x8007F9B0
void TmOrientCourseMesh(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved_vector;
    short quad_index, vertex_index, side;

    vertices = gTmQuadVertices;
    normals = gTmQuadNormals;
    gTmScrollingQuads[0].scroll_step = 4;
    gTmScrollingQuads[1].scroll_step = 4;
    gTmScrollingQuads[2].scroll_step = 2;
    gTmScrollingQuads[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gTmScrollingQuads[quad_index].texture_v = 128;
        side = quad_index % 2;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            gTmScrollingQuads[quad_index].vertices[vertex_index].vx = vertices.vectors[side][vertex_index].vx;
            gTmScrollingQuads[quad_index].vertices[vertex_index].vy = vertices.vectors[side][vertex_index].vy;
            gTmScrollingQuads[quad_index].vertices[vertex_index].vz = vertices.vectors[side][vertex_index].vz;
            gTmScrollingQuads[quad_index].normals[vertex_index].vx = normals.vectors[side][vertex_index].vx;
            gTmScrollingQuads[quad_index].normals[vertex_index].vy = normals.vectors[side][vertex_index].vy;
            gTmScrollingQuads[quad_index].normals[vertex_index].vz = normals.vectors[side][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vector.vx = -gTmScrollingQuads[quad_index].vertices[0].vx;
            saved_vector.vy = gTmScrollingQuads[quad_index].vertices[0].vy;
            saved_vector.vz = gTmScrollingQuads[quad_index].vertices[0].vz;
            gTmScrollingQuads[quad_index].vertices[0].vx = -gTmScrollingQuads[quad_index].vertices[1].vx;
            gTmScrollingQuads[quad_index].vertices[0].vy = gTmScrollingQuads[quad_index].vertices[1].vy;
            gTmScrollingQuads[quad_index].vertices[0].vz = gTmScrollingQuads[quad_index].vertices[1].vz;
            gTmScrollingQuads[quad_index].vertices[1].vx = saved_vector.vx;
            gTmScrollingQuads[quad_index].vertices[1].vy = saved_vector.vy;
            gTmScrollingQuads[quad_index].vertices[1].vz = saved_vector.vz;
            saved_vector.vx = -gTmScrollingQuads[quad_index].vertices[2].vx;
            saved_vector.vy = gTmScrollingQuads[quad_index].vertices[2].vy;
            saved_vector.vz = gTmScrollingQuads[quad_index].vertices[2].vz;
            gTmScrollingQuads[quad_index].vertices[2].vx = -gTmScrollingQuads[quad_index].vertices[3].vx;
            gTmScrollingQuads[quad_index].vertices[2].vy = gTmScrollingQuads[quad_index].vertices[3].vy;
            gTmScrollingQuads[quad_index].vertices[2].vz = gTmScrollingQuads[quad_index].vertices[3].vz;
            gTmScrollingQuads[quad_index].vertices[3].vx = saved_vector.vx;
            gTmScrollingQuads[quad_index].vertices[3].vy = saved_vector.vy;
            gTmScrollingQuads[quad_index].vertices[3].vz = saved_vector.vz;
            saved_vector.vx = -gTmScrollingQuads[quad_index].normals[0].vx;
            saved_vector.vy = gTmScrollingQuads[quad_index].normals[0].vy;
            saved_vector.vz = gTmScrollingQuads[quad_index].normals[0].vz;
            gTmScrollingQuads[quad_index].normals[0].vx = -gTmScrollingQuads[quad_index].normals[1].vx;
            gTmScrollingQuads[quad_index].normals[0].vy = gTmScrollingQuads[quad_index].normals[1].vy;
            gTmScrollingQuads[quad_index].normals[0].vz = gTmScrollingQuads[quad_index].normals[1].vz;
            gTmScrollingQuads[quad_index].normals[1].vx = saved_vector.vx;
            gTmScrollingQuads[quad_index].normals[1].vy = saved_vector.vy;
            gTmScrollingQuads[quad_index].normals[1].vz = saved_vector.vz;
            saved_vector.vx = -gTmScrollingQuads[quad_index].normals[2].vx;
            saved_vector.vy = gTmScrollingQuads[quad_index].normals[2].vy;
            saved_vector.vz = gTmScrollingQuads[quad_index].normals[2].vz;
            gTmScrollingQuads[quad_index].normals[2].vx = -gTmScrollingQuads[quad_index].normals[3].vx;
            gTmScrollingQuads[quad_index].normals[2].vy = gTmScrollingQuads[quad_index].normals[3].vy;
            gTmScrollingQuads[quad_index].normals[2].vz = gTmScrollingQuads[quad_index].normals[3].vz;
            gTmScrollingQuads[quad_index].normals[3].vx = saved_vector.vx;
            gTmScrollingQuads[quad_index].normals[3].vy = saved_vector.vy;
            gTmScrollingQuads[quad_index].normals[3].vz = saved_vector.vz;
        }
    }
}

// FUNCTION: TM.BIN:0x8007FF60
void TmPrepareModelResources(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *relative_vector_data = resources->data;

    TmPrepareModelObjects(resources->model);
    TmPrepareModelCoordinates(coordinates);
    TmPrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: TM.BIN:0x8007FFB0
void TmPrepareModelObjects(BpModelHeader *model)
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

// FUNCTION: TM.BIN:0x80080668
void TmPrepareModelCoordinates(BpCoordinateHeader *coordinates)
{
    unsigned short coordinate_count = coordinates->coordinate_count;
    short coordinate_index;

    coordinates++;
    for (coordinate_index = 0; coordinate_index < coordinate_count; coordinate_index++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: TM.BIN:0x800806AC
void TmPrepareRelativeVectors(SbcRelativeVectorHeader *relative_vector_data)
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

// FUNCTION: TM.BIN:0x80080700
void TmScrollCourseTexture(void)
{
    RECT rectangle;

    gTmCourseScrollTimer++;
    if (gTmCourseScrollTimer > 1) {
        rectangle.x = 0x3F2;
        rectangle.y = 0x10B;
        rectangle.w = 2;
        rectangle.h = 0x29;
        StoreImage(&rectangle, gTmCourseScrollBuffer);
        rectangle.x = 0x3F4;
        rectangle.w = 10;
        MoveImage(&rectangle, 0x3F2, 0x10B);
        rectangle.x = 0x3FC;
        rectangle.w = 2;
        LoadImage(&rectangle, gTmCourseScrollBuffer);
        gTmCourseScrollTimer = 0;
    }
}

// FUNCTION: TM.BIN:0x800807C0
void TmSaveCoursePalette(void)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    StoreImage(&rectangle, gTmSavedCoursePalette);
    rectangle.x = 0x310;
    StoreImage(&rectangle, gTmSavedCoursePalette + 16);
    DrawSync(0);
}

// FUNCTION: TM.BIN:0x80080830
void TmLoadCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gTmCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gTmSavedCoursePalette;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels + 16);
        return;
    } else {
        pixels = gTmSavedCoursePalette;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gTmSavedCoursePalette);
}

// FUNCTION: TM.BIN:0x800808EC
void TmUpdateCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gTmSavedCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gTmSavedCoursePalette + 16;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels - 16);
        return;
    } else {
        pixels = gTmSavedCoursePalette + 16;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gTmSavedCoursePalette + 16);
}

// FUNCTION: TM.BIN:0x800809A8
void TmLinkCourseModel(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        gTmCourseRotationX[0] = -199;
        gTmCourseRotationY[0] = 0;
        gTmCourseRotationZ[0] = -231;
        gTmCoursePositionX[0] = 0x31413;
        gTmCoursePositionY[0] = 0x303B5;
        gTmCoursePositionZ[0] = -0x3A152;
        gTmCourseModelScales[0] = 150;
        gTmCourseModelRotation.vx = 0;
        gTmCourseModelRotation.vy = 454;
        gTmCourseModelRotation.vz = 0;
        gTmCourseRotationX[1] = -19;
        gTmCourseRotationY[1] = 14;
        gTmCourseRotationZ[1] = -56;
        gTmCoursePositionX[1] = 0x381A8;
        gTmCoursePositionY[1] = 0x48A31;
        gTmCoursePositionZ[1] = -0x60434;
        gTmCourseModelScales[1] = 360;
        gTmCourseModelYaw = 139;
        gTmCourseModelRoll = 212;
        gTmCourseModelAngle = -160;
        gTmCourseModelFrames[0] = 0;
        gTmCourseModelFrames[1] = 0;
        if (reverse) {
            gTmCourseRotationX[0] = 199;
            gTmCourseRotationX[1] = 19;
            gTmCoursePositionX[0] = -0x31413;
            gTmCoursePositionX[1] = -0x381A8;
            gTmCourseModelRotation.vy = -454;
            gTmCourseModelRoll = -212;
        }
        break;
    case 4:
        gTmCourseRotationX[0] = 121;
        gTmCourseRotationY[0] = 47;
        gTmCourseRotationZ[0] = -135;
        gTmCoursePositionX[0] = -0x449D7;
        gTmCoursePositionY[0] = 0x309E4;
        gTmCoursePositionZ[0] = -0x1E0AA;
        gTmCourseModelScales[0] = 120;
        gTmCourseModelRotation.vx = 0;
        gTmCourseModelRotation.vy = 0;
        gTmCourseModelRotation.vz = 0;
        gTmCourseModelFrames[0] = 0;
        if (reverse) {
            gTmCourseRotationX[0] = -121;
            gTmCoursePositionX[0] = 0x449D7;
            gTmCourseModelRotation.vy = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            TmPrepareModelObjects(model);
        }
        model++;
        GsInitCoordinate2(0, &gTmCourseModelCoordinate);
        GsLinkObject4((u_long)model, &gTmCourseModelObject, 0);
        gTmCourseModelObject.coord2 = &gTmCourseModelCoordinate;
        gTmCourseModelObject.attribute = 0;
    }
}

// FUNCTION: TM.BIN:0x80080C70
void TmDrawEffectObject(GsOT *ordering_table, short kind, short flags, int unused_index,
                   int *position, int depth_shift, u_long *scratch)
{
    MATRIX local_screen;
    MATRIX matrix = gIdentityMatrix;
    VECTOR translation;

    if (flags) {
        gTmCourseModelFrames[kind]++;
        if (gTmCourseModelFrames[kind] > gTmCourseModelScales[kind]) {
            gTmCourseModelFrames[kind] = gTmCourseModelScales[kind];
        }
    } else {
        gTmCourseModelFrames[kind] = 0;
    }
    RotMatrix(&gTmCourseModelRotation + kind, &matrix);
    translation.vx = gTmCoursePositionX[kind] + gTmCourseRotationX[kind] * gTmCourseModelFrames[kind] - position[0];
    translation.vy = gTmCoursePositionY[kind] + gTmCourseRotationY[kind] * gTmCourseModelFrames[kind] - position[1];
    translation.vz = gTmCoursePositionZ[kind] + gTmCourseRotationZ[kind] * gTmCourseModelFrames[kind] - position[2];
    TransMatrix(&matrix, &translation);
    gTmCourseModelCoordinate.coord = matrix;
    gTmCourseModelCoordinate.flg = 0;
    GsGetLs(&gTmCourseModelCoordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&gTmCourseModelObject, ordering_table, depth_shift, scratch);
}

// FUNCTION: TM.BIN:0x80080ED0
void TmScrollUpperTexture(void)
{
    RECT rectangle;
    short index;
    int row;
    int count;

    gTmUpperScrollTimer++;
    if (gTmUpperScrollTimer > 1) {
        rectangle.x = 0x2E8;
        rectangle.y = 0x178;
        rectangle.w = 0x18;
        rectangle.h = 8;
        StoreImage(&rectangle, gTmUpperScrollBuffer);
        index = 0;
        count = 15;
        do {
            row = count - index;
            rectangle.y = row * 8 + 0xF8;
            MoveImage(&rectangle, 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        rectangle.y = 0x100;
        LoadImage(&rectangle, gTmUpperScrollBuffer);
        gTmUpperScrollTimer = 0;
    }
}

// FUNCTION: TM.BIN:0x80080FBC
void TmScrollLowerTexture(void)
{
    RECT rectangle;

    gTmLowerScrollTimer++;
    if (gTmLowerScrollTimer > 1) {
        rectangle.x = 0x360;
        rectangle.y = 0x100;
        rectangle.w = 2;
        rectangle.h = 0x60;
        StoreImage(&rectangle, gTmLowerScrollBuffer);
        rectangle.x = 0x362;
        rectangle.w = 0x1E;
        MoveImage(&rectangle, 0x360, 0x100);
        rectangle.x = 0x37E;
        rectangle.w = 2;
        LoadImage(&rectangle, gTmLowerScrollBuffer);
        gTmLowerScrollTimer = 0;
    }
}

// FUNCTION: TM.BIN:0x8008107C
void TmCycleTextureFrames(void *texture_frames)
{
    RECT rectangle;
    u_long *frame;
    u_long *words = texture_frames;

    gTmTextureCycleTimer++;
    if (gTmTextureCycleTimer > 3) {
        gTmTextureCycleTimer = 0;
        frame = words + words[gTmTextureFrame + 1];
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
        gTmTextureFrame = (gTmTextureFrame + 1) % 2;
    }
}

// FUNCTION: TM.BIN:0x80081168
void TmInitializeCourseCamera(short camera_mode)
{
    gTmCameraFrame = 0;
    gTmCameraRecordIndex = 0;
    gTmCameraMode = camera_mode;
    gTmCameraRecordAddress = gTmCameraRecordLists[gTmSelection->selection].records;
    gTmCameraRecordCount = gTmCameraRecordLists[gTmSelection->selection].count;
    gTmCameraInitCount++;
}

// FUNCTION: TM.BIN:0x80086DF0
void TmDrawChallengeRow(GsOT_TAG *ordering_tag, PACKET *packet, short row, short column, short glyph_mode)
{
    short width = 0;
    short glyph_index;
    short screen_x;

    for (glyph_index = 0; glyph_index < gTmChallengeGlyphCounts[row][column]; glyph_index++) {
        width += TmGetGlyphWidth(gTmChallengeGlyphs[row][column][glyph_index]);
    }
    screen_x = (320 - width) / 2;
    if (row == 4 && column == 3) {
        glyph_mode = 0;
    }
    if (row == 18 && column == 6) {
        glyph_mode = 0;
    }
    width = 0;
    for (glyph_index = 0; glyph_index < gTmChallengeGlyphCounts[row][column]; glyph_index++) {
        if (gTmChallengeGlyphs[row][column][glyph_index] < 10) {
            packet = TmAppendChallengeGlyph(ordering_tag, packet, gTmChallengeGlyphs[row][column][glyph_index], width + screen_x, glyph_mode);
        } else {
            packet = TmAppendGlyphLabel(ordering_tag, packet, gTmChallengeGlyphs[row][column][glyph_index], width + screen_x);
        }
        width += TmGetGlyphWidth(gTmChallengeGlyphs[row][column][glyph_index]);
    }
    TmAppendRowBackground(ordering_tag, packet, width);
}

// FUNCTION: TM.BIN:0x80087148
void TmAnimateTrainingTexture(int texture_mode, u_long *texture_data, u_long *frame, int previous)
{
    RECT rectangle;
    short choice;

    rectangle.x = 0x2C0;
    rectangle.y = 0x1E0;
    rectangle.w = 0x40;
    rectangle.h = 0x20;
    if (gTmTrainingTextureTimer > 10) {
        gTmTrainingTextureTimer = 0;
    }
    switch ((short)texture_mode) {
    case 0:
        if (gTmTrainingTextureTimer != 0) break;
        gTmTrainingTextureFrame = (gTmTrainingTextureFrame + 1) % 2;
        if (gTmTrainingTextureFrame != 0) {
            frame = texture_data + texture_data[1];
        } else {
            frame = texture_data + texture_data[5];
        }
        goto upload;
    case 1:
        if (gTmTrainingTextureTimer != 0) break;
        gTmTrainingTextureFrame = (gTmTrainingTextureFrame + 1) % 2;
        if (gTmTrainingTextureFrame != 0) {
            frame = texture_data + texture_data[1];
        } else {
            frame = texture_data + texture_data[6];
        }
        goto upload;
    case 2:
        if (gTmTrainingTextureTimer != 0) break;
        gTmAlternateTextureFrame = (gTmAlternateTextureFrame + 1) % 2;
        if (gTmAlternateTextureFrame != 0) {
            frame = texture_data + texture_data[2];
        } else {
            frame = texture_data + texture_data[5];
        }
        goto upload;
    case 3:
        if (gTmTrainingTextureTimer != 0) break;
        do {
            choice = rand() % 4;
        } while ((short)previous == choice);
        switch (choice) {
        case 0: choice = 2; break;
        case 1: choice = 3; break;
        case 2: choice = 4; break;
        case 3: choice = 6; break;
        }
        frame = texture_data + texture_data[choice];
    default:
    upload:
        if (gTmTrainingTextureTimer == 0) {
            LoadImage(&rectangle, frame + 16);
        }
        break;
    }
    gTmTrainingTextureTimer++;
}

// FUNCTION: TM.BIN:0x8008741C
short TmGetGlyphWidth(short glyph)
{
    int width = 0x10;

    if (glyph >= 10) {
        if (glyph < 12) {
            width = 0x18;
        } else {
            width = 0x28;
            if (glyph < 14) {
                width = 0x20;
            }
        }
    }
    return width;
}

// FUNCTION: TM.BIN:0x8008745C
PACKET *TmAppendChallengeGlyph(GsOT_TAG *ordering_tag, PACKET *packet, short glyph, short screen_x, short glyph_mode)
{
    int clut_x, clut_y;
    unsigned char texture_v, texture_u;
    SPRT *sprite;
    DR_TPAGE *page;
    unsigned long command;

    switch (glyph) {
    case 0:
        clut_x = 0x380; clut_y = 0x1D2; texture_u = 0x60; texture_v = 0x10;
        break;
    case 1:
        clut_x = 0x390; clut_y = 0x1D2; texture_u = 0x70; texture_v = 0x10;
        break;
    case 2:
        if (glyph_mode) {
            clut_x = 0x370; clut_y = 0x1D2; texture_u = 0x50; texture_v = 0x10;
        } else {
            clut_x = 0x360; clut_y = 0x1D2; texture_u = 0x40; texture_v = 0x10;
        }
        break;
    case 3:
        if (glyph_mode) {
            clut_x = 0x360; clut_y = 0x1D2; texture_u = 0x40; texture_v = 0x10;
        } else {
            clut_x = 0x370; clut_y = 0x1D2; texture_u = 0x50; texture_v = 0x10;
        }
        break;
    case 4:
        clut_x = 0x340; clut_y = 0x1D2; texture_u = 0x20; texture_v = 0x10;
        break;
    case 5:
        clut_x = 0x350; clut_y = 0x1D2; texture_u = 0x30; texture_v = 0x10;
        break;
    case 6:
        clut_x = 0x320; clut_y = 0x1D2; texture_u = 0; texture_v = 0x10;
        break;
    case 7:
        clut_x = 0x330; clut_y = 0x1D2; texture_u = 0x10; texture_v = 0x10;
        break;
    case 8:
        if (gTmPreviousGlyph != glyph) gTmGlyphVariant = rand() % 2;
        if (glyph_mode) {
            if (gTmGlyphVariant) {
                clut_x = 0x3D0; clut_y = 0x1D2; texture_u = 0xB0; texture_v = 0x10;
            } else {
                goto random_low;
            }
        } else {
            if (gTmGlyphVariant) {
                clut_x = 0x3C0; clut_y = 0x1D2; texture_u = 0xA0; texture_v = 0x10;
            } else {
                clut_x = 0x3B0; clut_y = 0x1D2; texture_u = 0x90; texture_v = 0x10;
            }
        }
        goto random_done;
    case 9:
        if (gTmPreviousGlyph != glyph) gTmGlyphVariant = rand() % 2;
        if (glyph_mode) {
            if (gTmGlyphVariant) {
                clut_x = 0x3C0; clut_y = 0x1D2; texture_u = 0xA0; texture_v = 0x10;
            } else {
                clut_x = 0x3B0; clut_y = 0x1D2; texture_u = 0x90; texture_v = 0x10;
            }
        } else {
            if (gTmGlyphVariant) {
                clut_x = 0x3D0; clut_y = 0x1D2; texture_u = 0xB0; texture_v = 0x10;
            } else {
                goto random_low;
            }
        }
        goto random_done;
    random_low:
        clut_x = 0x3A0; clut_y = 0x1D2; texture_u = 0x80; texture_v = 0x10;
    random_done:
        gTmPreviousGlyph = glyph;
        break;
    default:
        clut_x = 0; clut_y = 0; texture_u = 0; texture_v = 0;
        break;
    }
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    if ((unsigned short)(glyph - 4) < 2) {
        sprite->r0 = 0x80; sprite->g0 = 0x30; sprite->b0 = 0x30;
    } else if ((unsigned short)(glyph - 6) < 2) {
        sprite->r0 = 0x30; sprite->g0 = 0x30; sprite->b0 = 0x80;
    } else {
        sprite->r0 = 0x80; sprite->g0 = 0x80; sprite->b0 = 0x80;
    }
    sprite->clut = GetClut(clut_x, clut_y);
    sprite->x0 = screen_x - 160;
    sprite->y0 = 56;
    sprite->w = 16;
    sprite->v0 = texture_v;
    sprite->u0 = texture_u;
    sprite->h = 12;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;

    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xE1001000 | (GetTPage(0, 0, 0x140, 0) & 0x27FF);
    } else {
        command = 0xE1000400 | (GetTPage(0, 0, 0x140, 0) & 0x09FF);
    }
    page->code[0] = command;
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)page;
    return packet;
}

// FUNCTION: TM.BIN:0x8008787C
PACKET *TmAppendGlyphLabel(GsOT_TAG *ordering_tag, PACKET *packet, short glyph, short screen_x)
{
    switch ((short)(glyph - 10)) {
    case 0:
        packet = TmAppendChallengeText(ordering_tag, packet, gTmPlusLabel, screen_x, 176);
        break;
    case 1:
        packet = TmAppendChallengeText(ordering_tag, packet, gTmSlashLabel, screen_x, 176);
        break;
    case 2:
        packet = TmAppendChallengeText(ordering_tag, packet, gTmToLabel, screen_x, 176);
        break;
    case 3:
        packet = TmAppendChallengeText(ordering_tag, packet, gTmThreeDimensionalLabel, screen_x, 176);
        break;
    case 4:
        packet = TmAppendChallengeText(ordering_tag, packet, gTmSpinLabel, screen_x, 176);
        break;
    case 5:
        packet = TmAppendChallengeText(ordering_tag, packet, gTmFlipLabel, screen_x, 176);
        break;
    }
    return packet;
}

// FUNCTION: TM.BIN:0x80087948
PACKET *TmAppendRowBackground(GsOT_TAG *ordering_tag, PACKET *packet, int width)
{
    POLY_F4 *polygon = (POLY_F4 *)packet;
    int center;
    int left;
    int right;

    ((PrimitiveTag *)polygon)->length = 5;
    polygon->code = 0x28;
    polygon->r0 = 0x80;
    polygon->g0 = 0xC0;
    polygon->b0 = 0x80;
    center = (320 - (short)width) / 2;
    left = center - 164;
    right = width + center - 156;
    polygon->x0 = left;
    polygon->y0 = 54;
    polygon->x1 = right;
    polygon->y1 = 54;
    polygon->x2 = left;
    polygon->y2 = 70;
    polygon->x3 = right;
    polygon->y3 = 70;
    polygon->code |= 2;
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)polygon;
    return packet + sizeof(POLY_F4);
}

// FUNCTION: TM.BIN:0x80087A08
PACKET *TmAppendChallengeText(GsOT_TAG *ordering_tag, PACKET *packet, char *text, short screen_x, short screen_y)
{
    SPRT *sprite;
    DR_TPAGE *page;
    short length;
    short character_index;
    int glyph;
    int row;
    unsigned long command;

    length = strlen(text);
    for (character_index = 0; character_index < length; character_index++) {
        glyph = (short)((unsigned char)text[character_index] - 32);
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        if (glyph != 0) {
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            sprite->r0 = 0x80;
            sprite->g0 = 0x80;
            sprite->b0 = 0x80;
            sprite->clut = GetClut(0x3E0, 0x1CC);
            row = glyph / 16;
            sprite->u0 = (glyph - row * 16) * 8;
            sprite->v0 = row * 12;
            sprite->x0 = character_index * 8 + (short)(screen_x - 160);
            sprite->y0 = screen_y - 120;
            sprite->w = 8;
            sprite->h = 12;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
            ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;
        }
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xE1001000 | (GetTPage(0, 0, 0x140, 0x100) & 0x27FF);
    } else {
        command = 0xE1000400 | (GetTPage(0, 0, 0x140, 0x100) & 0x09FF);
    }
    page->code[0] = command;
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)page;
    return packet;
}

// FUNCTION: TM.BIN:0x80088164
void TmShowHalfpipeRecords(int record_mode)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_table[2][3];
    int state[3];
    int buffer_index;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int old;
    RenderBuffer *current_render_buffer;

    InitializeRenderBuffers(render_buffers, 0x4000);
    buffer_index = gDisplayBuffer;
    previous = -1;
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_table[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_table[1];
    state[0] = 1;
    state[2] = 0;
    state[1] = record_mode;
    do {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &render_buffers[buffer_index];
        pressed = previous ^ (old & previous);
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        *(PACKET **)current_render_buffer->unknown_78 = func_800882C8(
            *(unsigned long **)current_render_buffer->unknown_70,
            *(PACKET **)current_render_buffer->unknown_78, pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current_render_buffer->disp);
        PutDrawEnv(&current_render_buffer->draw);
        DrawOTag(*(unsigned long **)current_render_buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        gMenuPulsePhase++;
    } while (state[0] >= 0);
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
}

// FUNCTION: TM.BIN:0x800882C8
PACKET *func_800882C8(unsigned long *ordering_table, PACKET *packet,
                       unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_800936A4;
    int selection = state[0];

    if (buttons != -1 && (buttons & 0x870)) {
        PlaySample(18, 128);
        selection = -1;
    }
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, x + 16, y + 16, &texture, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = TmDrawGameRecords(ordering_table, packet, x, y, state[1], 0);
    state[0] = selection;
    return packet;
}

// FUNCTION: TM.BIN:0x800883D0
PACKET *TmDrawGameRecords(unsigned long *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    TmMenuColors colors = gTmGameRecordColors;
    CVECTOR highlight;
    SpriteTexture texture = gTmGameRecordTexture;
    int row_y = screen_y + 60;
    int row;
    int draw_x;

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 20, row_y,
                             &texture, 144);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
              (ordering_table, packet, screen_x + 20, row_y, texture.w,
               texture.h, 3, &colors.entries[0], 128, 0);
    row_y = screen_y + 82;
    row = 0;
    draw_x = screen_x + 20;
    do {
        packet = TmDrawGameEntry(ordering_table, packet, draw_x, row_y, row,
                               &((struct CardGameEntry *)gGameState.entries)[row], selection == row);
        highlight = colors.entries[0];
        if (selection == row) {
            highlight.r += (255 - highlight.r) * phase / 255;
            highlight.g += (255 - highlight.g) * phase / 255;
            highlight.b += (255 - highlight.b) * phase / 255;
        }
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, draw_x, row_y, 280, 22, 3, &highlight, 128, 0);
        ++row;
        row_y += 28;
    } while (row < 3);
    return packet;
}

// FUNCTION: TM.BIN:0x80088694
PACKET *TmDrawGameEntry(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int row, CardGameEntry *card_game_entry, int selected)
{
    TmMenuRowTextures labels = gTmGameEntryLabels;
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int index;
    unsigned int digit;
    unsigned char shade;

    texture = &labels.entries[row];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                       AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y + 3, texture, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
    index = 0;
    do {
        digit = (unsigned char)(((unsigned char *)card_game_entry)[index] - '0');
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        sprite->x0 = (short)(screen_x + 217) + index * 16;
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7C;
        sprite->y0 = screen_y + 3;
        shade = 128;
        sprite->clut = 0x73F1;
        sprite->r0 = sprite->g0 = sprite->b0 = shade;
        sprite->u0 = (digit & 15) << 4;
        sprite->v0 = (digit / 16) * 16;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        ++index;
    } while (index < 4);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 23);
    packet = func_800888EC(ordering_table, packet, screen_x + 151, screen_y + 3, card_game_entry->words[3]);
    packet = TmDrawEntryValue(ordering_table, packet, screen_x + 25, screen_y + 3,
                            ((unsigned short *)card_game_entry)[2], selected);
    packet = TmDrawEntryPair(ordering_table, packet, screen_x + 90, screen_y,
                            ((unsigned short *)card_game_entry)[3], ((unsigned short *)card_game_entry)[4]);
    return packet;
}

// FUNCTION: TM.BIN:0x80088A60
PACKET *TmDrawEntryValue(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int texture_index, int selected)
{
    SpriteTexture texture;
    CVECTOR color;
    TmStripTextures textures = gTmEntryStripTextures;
    int phase = gMenuPulsePhase & 31;
    int index;
    int draw_x = screen_x;

    if (texture_index == 0) {
        texture = textures.entries[0];
        texture.w /= 16;
        index = 0;
        do {
            texture.u = textures.entries[0].u + textures.entries[0].w * index / 16;
            if (selected) {
                color.b = 144;
                color.g = color.r = 144 - phase * 3;
                phase = (phase + 31) % 32;
            } else {
                color.r = color.g = color.b = 127;
            }
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int,
                               SpriteTexture *, CVECTOR *, int))AppendColoredSprite)
                               (ordering_table, (SPRT *)packet, draw_x, screen_y, &texture, &color, 0);
            draw_x += textures.entries[0].w / 16;
            ++index;
        } while (index < 16);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, textures.entries[0].tpage);
    } else {
        texture = textures.entries[texture_index];
        texture.w /= 16;
        index = 0;
        do {
            texture.u = textures.entries[texture_index].u + textures.entries[texture_index].w * index / 16;
            if (selected) {
                color.r = color.g = color.b = 144 - phase * 3;
                phase = (phase + 31) % 32;
            } else {
                color.r = color.g = color.b = 127;
            }
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int,
                               SpriteTexture *, CVECTOR *, int))AppendColoredSprite)
                               (ordering_table, (SPRT *)packet, draw_x, screen_y, &texture, &color, 0);
            draw_x += textures.entries[texture_index].w / 16;
            ++index;
        } while (index < 16);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, textures.entries[texture_index].tpage);
    }
    return packet;
}

// FUNCTION: TM.BIN:0x80088E38
PACKET *TmDrawEntryPair(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int first_number, unsigned int second_number)
{
    RECT label_texture = gTmEntryFont;
    RECT number_texture = gTmEntryDigits;
    CVECTOR color = gTmEntryColor;

    packet = DrawString(ordering_table, packet, &label_texture, 0x7330, screen_x, screen_y + 2,
                           gTmEntryCLabel, &color, 0);
    packet = DrawRightAlignedNumber(ordering_table, packet, &number_texture, 0x7330, screen_x + 8, screen_y + 2,
                           first_number, 4, 0);
    packet = DrawString(ordering_table, packet, &label_texture, 0x7330, screen_x, screen_y + 12,
                           gTmEntryULabel, &color, 0);
    packet = DrawRightAlignedNumber(ordering_table, packet, &number_texture, 0x7330, screen_x + 8, screen_y + 12,
                           second_number, 4, 0);
    return packet;
}

// FUNCTION: TM.BIN:0x8008918C
int TmRankTrainingEntry(CardGameEntry *card_game_entry, int level, int primary_stat, unsigned int time)
{
    TmCardEntryRankingView *ranking = (TmCardEntryRankingView *)card_game_entry;
    int result = -1;
    int rank_index = 0;

    do {
        if (level < ranking[rank_index].level ||
            (level == ranking[rank_index].level &&
             (ranking[rank_index].first < primary_stat ||
              (primary_stat == ranking[rank_index].first && time < ranking[rank_index].time)))) {
            result = rank_index;
            break;
        }
        ++rank_index;
    } while (rank_index < 3);
    return result;
}

// FUNCTION: TM.BIN:0x80089C90
DR_TPAGE *TmAppendGridTile(unsigned long *ordering_table, TILE_16 *tile, int row,
                   int column, CVECTOR *color)
{
    ((PrimitiveTag *)tile)->length = 2;
    tile->code = 0x78;
    tile->x0 = column * 16 + 237;
    tile->y0 = row * 28 + 85;
    tile->r0 = color->r;
    tile->g0 = color->g;
    tile->b0 = color->b;
    tile->code |= 2;
    ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
    return AppendTexturePage(ordering_table, (DR_TPAGE *)(tile + 1), 0x20);
}

// FUNCTION: TM.BIN:0x80089D44
int TmRunTrainingResults(int result_selection, int training_level, int first_stat, int second_stat, int final_stat)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_table[2][3];
    SpriteTexture texture;
    int results[2];
    int x = 0;
    int y = 0;
    int phase;
    int timer;
    int selection;
    int buffer_index;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed_buttons;
    unsigned int old;
    int next_timer;
    int next_phase;
    int progress = 0;
    int limit;
    int step;
    RenderBuffer *current_render_buffer;

    texture = gTmTrainingResultTexture;
    results[0] = 0;
    results[1] = 3;
    InitializeRenderBuffers(render_buffers, 0x2000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_table[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_table[1];
    PlaySample(15, 200);
    phase = 0;
    timer = 28;
    selection = 0;
    if (training_level == 0) {
        limit = 255;
    } else {
        limit = 255 - ((training_level - 1) * 255) / 10;
    }
    buffer_index = gDisplayBuffer;
    previous = -1;
    while (phase >= 0) {
        next_phase = phase;
        next_timer = -1;
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        pressed_buttons = previous ^ (old & previous);
        switch (phase) {
        case 0:
            if (timer < 3) {
                x = (timer - 2) * (timer - 2) - 4;
                y = -x;
            } else if ((step = timer - 3) < 7) {
                x = (timer - 7) * (timer - 7) - 16;
                y = -x;
            } else {
                step = timer - 10;
                x = -(step * 256) / 19;
                y = (step * 240) / 19;
            }
            if (timer == 0) {
                next_phase = 1;
                next_timer = -1;
            }
            break;
        case 1:
            y = 0;
            x = 0;
            if (pressed_buttons & 0x40) {
                PlaySample(18, 128);
                next_phase = -1;
            } else if ((pressed_buttons & 0x1000) && selection > 0) {
                PlaySample(17, 128);
                selection--;
                break;
            } else if ((pressed_buttons & 0x4000) && selection <= 0) {
                PlaySample(17, 128);
                selection++;
                break;
            }
            if (progress < limit) {
                progress++;
            }
            break;
        }
        current_render_buffer = &render_buffers[buffer_index];
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        if (phase == 0) {
            *(SPRT **)current_render_buffer->unknown_78 = AppendShadedSprite(
                *(unsigned long **)current_render_buffer->unknown_70,
                *(SPRT **)current_render_buffer->unknown_78, 16, 16, &texture, 128);
            *(DR_TPAGE **)current_render_buffer->unknown_78 = AppendTexturePage(
                *(unsigned long **)current_render_buffer->unknown_70,
                *(DR_TPAGE **)current_render_buffer->unknown_78, texture.tpage);
            *(PACKET **)current_render_buffer->unknown_78 = TmDrawGameRecords(
                *(unsigned long **)current_render_buffer->unknown_70,
                *(PACKET **)current_render_buffer->unknown_78, 0, 0, result_selection, 0);
        }
        *(PACKET **)current_render_buffer->unknown_78 = DrawSpriteGrid(
            *(unsigned long **)current_render_buffer->unknown_70 + 1,
            *(SPRT **)current_render_buffer->unknown_78, x, y, 0, 0);
        *(PACKET **)current_render_buffer->unknown_78 = TmDrawTrainingResults(
            *(unsigned long **)current_render_buffer->unknown_70 + 2,
            *(PACKET **)current_render_buffer->unknown_78, x, y, phase ? selection : -1,
            result_selection, training_level, first_stat, second_stat, final_stat, progress);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current_render_buffer->disp);
        PutDrawEnv(&current_render_buffer->draw);
        DrawOTag(*(unsigned long **)current_render_buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        if (timer >= 0) {
            timer--;
        }
        phase = next_phase;
        if (next_timer >= 0) {
            timer = next_timer;
        }
        gMenuPulsePhase++;
    }
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return results[selection];
}

// FUNCTION: TM.BIN:0x8008A1C8
PACKET *TmDrawTrainingResults(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int selection, int result_selection, int training_level, int first_stat,
                      int second_stat, int final_stat, int progress)
{
    TmResultMenuTextures menu = gTmTrainingResultMenu;
    TmResultTextures labels = gTmTrainingResultLabels;
    TmResultLabelPositions positions = gTmTrainingLabelPositions;
    TmStripTextures levels = gTmTrainingLevelTextures;
    RECT digits = gTmTrainingResultDigits;
    CVECTOR color = gTmTrainingResultColor;
    int index;
    SpriteTexture *texture;
    TmResultLabelPosition *result_label_position;
    int label_x;
    int number_x;
    int row_y;
    int offset;
    int shade;
    SpriteTexture *level_texture;
    SpriteTexture *menu_texture;

    index = 0;
    texture = labels.entries;
    result_label_position = positions.entries;
draw_label:
    {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                  AppendShadedSprite)(ordering_table, (SPRT *)packet, result_label_position->x + screen_x, result_label_position->y, texture, shade = 128);
        result_label_position++;
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
        texture++;
        index++;
    }
    if (index < 6) goto draw_label;
    label_x = screen_x + 74;
    level_texture = &levels.entries[training_level];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, label_x, 76, level_texture, shade);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, level_texture->tpage);
    number_x = screen_x + 88;
    packet = DrawRightAlignedNumber(ordering_table, packet, &digits, 0x7376, number_x, 110, first_stat, 4, &color);
    packet = DrawRightAlignedNumber(ordering_table, packet, &digits, 0x7376, number_x, 130, second_stat, 4, &color);
    packet = func_800888EC(ordering_table, packet, label_x, 150, final_stat);
    packet = func_8008A6E0(ordering_table, packet, screen_x, progress);
    row_y = 48;
    index = 0;
    offset = 0;
draw_menu:
    {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                  AppendShadedSprite)(ordering_table, (SPRT *)packet, 240, screen_y + row_y,
                  menu_texture = (SpriteTexture *)((unsigned char *)&menu + offset), 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, menu_texture->tpage);
        if (index == selection) {
            int pulse = ((gMenuPulsePhase & 15) >> 1) - 22;
            packet = func_8008AD74(ordering_table, packet, 240 + menu_texture->w / 2,
                         row_y + menu_texture->h / 2 - 8,
                         menu_texture->w - pulse);
        }
        index++;
        row_y += 16 + menu_texture->h;
        offset += 10;
    }
    if (index < 2) goto draw_menu;
    return packet;
}

// FUNCTION: TM.BIN:0x8008AE60
void TmSphericalToVector(int radius, SVECTOR *rotation, SVECTOR *result_vector)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result_vector->vx = horizontal * rsin(rotation->vy) >> 12;
    result_vector->vy = radius * rsin(rotation->vx) >> 12;
    result_vector->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: TM.BIN:0x8008AF08
long TmVectorToAngles(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: TM.BIN:0x8008AFA0
void TmEncodeKidBlocks(unsigned char *source, BpKidHeader *destination, unsigned int source_size,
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

// FUNCTION: TM.BIN:0x8008B1A4
unsigned int TmRelocateRelativeTable(TmRelativeTableHeader *relative_table_header)
{
    unsigned int *base = (unsigned int *)relative_table_header;
    unsigned int count = relative_table_header->count;
    unsigned int offset;
    unsigned int *source;
    unsigned int **destination;
    int pointer_index;

    if (relative_table_header->relocation != 0 && relative_table_header->relocation < 255) {
        pointer_index = 1;
        if (count != 0) {
            source = (unsigned int *)(relative_table_header + 1);
            destination = (unsigned int **)relative_table_header;
            do {
                offset = *source++;
                destination[pointer_index] = base + offset;
                pointer_index++;
            } while (pointer_index <= (int)count);
        }
        relative_table_header->relocation = 0;
    }
    return count;
}

// FUNCTION: TM.BIN:0x8008B200
int TmDecodeKidBlocks(BpKidHeader *source_kid_header, unsigned char *output)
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

// FUNCTION: TM.BIN:0x8008B330
void func_8008B330(GsDOBJ2 *object, GsOT *ot, int shift, unsigned long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth, flag, otz, opz;
    long gte_scratch;
    long long status;
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short semi;
    SVECTOR *v0, *v1, *v2, *normal;
    int mode, test;
    long count;
    int i;
    short c0, c1, c2;
    POLY_F3 *polygon;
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

    while (remaining != 0) {
        mode = primitive->mode;
        semi = mode & 2;
        mode &= 0xfd;
        switch (mode) {
        case 0x20: {
            BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

            v0 = &vertices[triangle->v0];
            v1 = &vertices[triangle->v1];
            v2 = &vertices[triangle->v2];
            normal = &normals[triangle->normal];
            color.r = triangle->color.r;
            color.g = triangle->color.g;
            color.b = triangle->color.b;
            color.cd = mode;

            /* Save the projected coordinates and FLAG before averaging the depths. */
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
                : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
            /* Only the low word of the register pair receives FLAG. The shared
             * scratch outputs on the GTE transfers constrain register allocation. */
            __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&depth)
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
            __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&otz) : "memory");
            if (otz < gTmClipNearLimit) goto next_triangle;
            if (semi) {
                test = rand() % 60;
                SetDrawMode(&D_8009D650, 0, 0, GetTPage(0, test == 0, 0, 0), 0);
            }

            if (flag < 0) goto clip_triangle;
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                test = TmTestTriangleBounds(screen, screen + 1, screen + 2);
            }
            if (flag < 0) goto clip_triangle;
            if (test != -1) goto partial_triangle;

            /* Reject back faces and shade the triangle with its single normal. */
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&opz) : "memory");
            if (opz <= 0) goto next_triangle;
            polygon = (POLY_F3 *)gPacketCursor;
            SetPolyF3(polygon);
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&polygon->r0) : "memory");
            *(unsigned long *)&polygon->x0 = scratch[0];
            *(unsigned long *)&polygon->x1 = scratch[1];
            *(unsigned long *)&polygon->x2 = scratch[2];
            polygon->code = 0x20;
            otz >>= shift;
            if (semi) polygon->code |= 2;
            ((GsOT_TAG *)polygon)->p = ot->org[otz].p;
            ot->org[otz].p = (unsigned long)polygon;
            gPacketCursor += sizeof(POLY_F3);
            if (semi) TmAppendDrawModeCopy(&ot->org[otz], &D_8009D650);
            goto next_triangle;

        clip_triangle:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                c0 = TmGetClipCode(screen[0].vx, screen[0].vy);
                c1 = TmGetClipCode(screen[1].vx, screen[1].vy);
                c2 = TmGetClipCode(screen[2].vx, screen[2].vy);
            }
            /* Compare the horizontal and vertical outcodes of each edge. */
            if (!c0 || !c1 || !c2 ||
                ((c0 & 3) != (c1 & 3) && (c0 & 12) != (c1 & 12)) ||
                ((c1 & 3) != (c2 & 3) && (c1 & 12) != (c2 & 12)) ||
                ((c2 & 3) != (c0 & 3) && (c2 & 12) != (c0 & 12))) {
            partial_triangle:
                test = -1;
            } else {
                test = 0;
            }
            if (test != -1) goto next_triangle;

            count = Clip3FP(v0, v1, v2, clipped);
            if (count < 3) goto next_triangle;
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(unsigned long *)&clipped[0]->sxy), "r" (*(unsigned long *)&clipped[1]->sxy),
                    "r" (*(unsigned long *)&clipped[2]->sxy) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&opz) : "memory");
            if (opz <= 0) goto next_triangle;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r" (&color) : "memory");
            otz >>= shift;

            /* Emit a triangle fan around the first clipped vertex. */
            for (i = 1; i < count - 1; i++) {
                polygon = (POLY_F3 *)gPacketCursor;
                SetPolyF3(polygon);
                *(unsigned long *)&polygon->x0 = *(unsigned long *)&clipped[i]->sxy;
                *(unsigned long *)&polygon->x1 = *(unsigned long *)&clipped[i + 1]->sxy;
                *(unsigned long *)&polygon->x2 = *(unsigned long *)&clipped[0]->sxy;
                *(unsigned long *)&polygon->r0 = *(unsigned long *)&color;
                polygon->code = 0x20;
                gPacketCursor += sizeof(POLY_F3);
                if (semi) polygon->code |= 2;
                ((GsOT_TAG *)polygon)->p = ot->org[otz].p;
                ot->org[otz].p = (unsigned long)polygon;
                if (semi) TmAppendDrawModeCopy(&ot->org[otz], &D_8009D650);
            }
        next_triangle:
            remaining--;
            primitive += 4;
            break;
        }

        /* Reload each batch count after dispatch. Strides are in four-byte words. */
        case 0x24:
            gPacketCursor = func_8008E7B0((BpTexturedTriangle *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            gPacketCursor = func_8008DCA0((BpGT3Primitive *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            gPacketCursor = (PACKET *)func_8008D614((BpG3Primitive *)primitive, vertices, normals,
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
            gPacketCursor = func_8008C028((TMD_P_TNF3 *)primitive, vertices,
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
            gPacketCursor = func_8008CB4C((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: TM.BIN:0x8008BE04
short TmGetClipCode(short x, short y)
{
    short clip_code = x < gTmClipLeft;

    if (gTmClipRight < x) {
        clip_code |= 2;
    }
    if (y < gTmClipTop) {
        clip_code |= 4;
    }
    if (gTmClipBottom < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: TM.BIN:0x8008BE7C
int TmTestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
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

// FUNCTION: TM.BIN:0x8008F1C8
void TmInitializeClipping(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    gTmClipNearLimit = near_limit;
    gTmClipDistance = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    gTmClipLeft = offset_x - gScreenWidth / 2;
    gTmClipRight = offset_x + gScreenWidth / 2;
    gTmClipTop = offset_y - gScreenHeight / 2;
    gTmClipBottom = offset_y + gScreenHeight / 2;
    projection = ReadGeomScreen();
    InitClip(gTmClipWorkspace, gScreenWidth, gScreenHeight, projection, 0, 0x7FFF);
}

// FUNCTION: TM.BIN:0x8008F290
void TmSetNearLimit(int near_limit)
{
    gTmClipNearLimit = near_limit;
}

// FUNCTION: TM.BIN:0x8008F2A0
void TmSetClipDistance(int near_limit)
{
    gTmClipDistance = near_limit;
}

// FUNCTION: TM.BIN:0x8008F2B0
long TmGetPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: TM.BIN:0x8008F308
int TmGetFixedPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: TM.BIN:0x8008F370
void TmInterpolateVector(VECTOR *start_vector, VECTOR *end_vector, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start_vector->vx + (end_vector->vx - start_vector->vx) * distance_start / total;
    out->vy = start_vector->vy + (end_vector->vy - start_vector->vy) * distance_start / total;
    out->vz = start_vector->vz + (end_vector->vz - start_vector->vz) * distance_start / total;
}

// FUNCTION: TM.BIN:0x8008F86C
int TmFormatPaddedInteger(int number, char *buffer, int width, char pad)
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

// FUNCTION: TM.BIN:0x8008FA04
void TmAppendFontDrawMode(GsOT_TAG *ordering_tag, int font)
{
    unsigned long packet_address;

    *(DR_MODE *)gPacketCursor = gTmFonts[font].draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    packet_address = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
    ordering_tag->p = packet_address;
}

// FUNCTION: TM.BIN:0x8008FAA0
int TmAppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
            TmAppendSpriteCopy(ordering_tag, sprite);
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

// FUNCTION: TM.BIN:0x8008FC10
void TmDrawTextAt(GsOT_TAG *ordering_tag, int font, char *text, int screen_x, int screen_y, int wrap)
{
    SPRT *sprite = &gTmFonts[font].sprite;
    int advance_x = gTmFonts[font].advance_x;
    int advance_y = gTmFonts[font].advance_y;
    DR_MODE *draw_mode = &gTmFonts[font].draw_mode;

    TmAppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y,
                  advance_x, advance_y, wrap);
    TmAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: TM.BIN:0x8008FCA4
void TmDrawTextGrid(GsOT_TAG *ordering_tag, int font, char *text, int column, int row, int wrap)
{
    BpFont *entry = &gTmFonts[font];
    int advance_x = gTmFonts[font].advance_x;
    int advance_y = gTmFonts[font].advance_y;
    DR_MODE *draw_mode = &gTmFonts[font].draw_mode;
    int x;
    int y;

    if (column < 0) {
        x = -(strlen(text) >> 1) * entry->sprite.w;
    } else {
        x = column * entry->sprite.w - (gScreenWidth >> 1);
    }
    do {
        y = 0;
        if (row >= 0) {
            y = row * entry->sprite.h - (gScreenHeight >> 1);
        }
    } while (0);
    TmAppendSpriteGlyphs(ordering_tag, &entry->sprite, (unsigned char *)text, x, y,
                  advance_x, advance_y, wrap);
    TmAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: TM.BIN:0x8008FDF0
void TmResetFonts(void)
{
    int font_index;

    gTmFontCount = 0;
    for (font_index = 0; font_index < 8; font_index++) {
        gTmFonts[font_index].advance_x = 0;
        gTmFonts[font_index].advance_y = 0;
        gTmFonts[font_index].texture_x = -1;
        gTmFonts[font_index].texture_y = -1;
        gTmFonts[font_index].clut_x = -1;
        gTmFonts[font_index].clut_y = -1;
    }
}

// FUNCTION: TM.BIN:0x8008FE64
int TmRegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int blend_mode)
{
    BpFont *font;
    int font_index;
    int y;

    if (gTmFontCount < 8) {
        font = (BpFont *)&gTmFonts[gTmFontCount];
        TmLoadTimSprite(tim, &font->sprite, &font->draw_mode, blend_mode);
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
        font_index = gTmFontCount++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        (*(long *)&font->texture_y) = y;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: TM.BIN:0x8008FF9C
void TmSetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    TmFont *base_font = gTmFonts;
    TmFont *entry;

    entry = &base_font[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: TM.BIN:0x8008FFCC
void TmSetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    TmFont *fonts = gTmFonts;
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

// FUNCTION: TM.BIN:0x80090020
void func_80090020(VECTOR *input, VECTOR *output)
{
    if (gTmCachedRotation.vx != gTmRotation.vx ||
        gTmCachedRotation.vy != gTmRotation.vy ||
        gTmCachedRotation.vz != gTmRotation.vz) {
        gTmInverseRotationMatrix = gIdentityMatrix;
        gTmCachedRotation.vx = -gTmRotation.vx;
        gTmCachedRotation.vy = -gTmRotation.vy;
        gTmCachedRotation.vz = -gTmRotation.vz;
        RotMatrix(&gTmCachedRotation, &gTmInverseRotationMatrix);
        gTmCachedRotation = gTmRotation;
    }
    PushMatrix();
    ApplyMatrixLV(&gTmInverseRotationMatrix, input, output);
    PopMatrix();
}

// FUNCTION: TM.BIN:0x80090190
void TmInverseRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gTmCachedRotation.vx != gTmRotation.vx ||
        gTmCachedRotation.vy != gTmRotation.vy ||
        gTmCachedRotation.vz != gTmRotation.vz) {
        gTmInverseRotationMatrix = gIdentityMatrix;
        gTmCachedRotation.vx = -gTmRotation.vx;
        gTmCachedRotation.vy = -gTmRotation.vy;
        gTmCachedRotation.vz = -gTmRotation.vz;
        RotMatrix(&gTmCachedRotation, &gTmInverseRotationMatrix);
        gTmCachedRotation = gTmRotation;
    }
    PushMatrix();
    ApplyMatrixSV(&gTmInverseRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: TM.BIN:0x80090300
void TmRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gTmCachedRotation.vx != gTmRotation.vx ||
        gTmCachedRotation.vy != gTmRotation.vy ||
        gTmCachedRotation.vz != gTmRotation.vz) {
        gTmCachedRotation = gTmRotation;
        gTmRotationMatrix = gIdentityMatrix;
        RotMatrix(&gTmRotation, &gTmRotationMatrix);
    }
    PushMatrix();
    ApplyMatrixSV(&gTmRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: TM.BIN:0x80090428
void func_80090428(SVECTOR *rotation)
{
    gTmRotation.vx = 0;
    gTmRotation.vy = 0;
    gTmRotation.vz = 0;
    gTmCachedRotation = gTmRotation;
    gTmRotationMatrix = gIdentityMatrix;
    gTmInverseRotationMatrix = gIdentityMatrix;
    gTmRotation = *rotation;
    gTmRotation.vx = (gTmRotation.vx << 20) >> 20;
    gTmRotation.vy = (gTmRotation.vy << 20) >> 20;
    gTmRotation.vz = (gTmRotation.vz << 20) >> 20;
}

// FUNCTION: TM.BIN:0x8009056C
void TmResetLightParameters(void)
{
    gTmUpMask = 0x1000;
    gTmDownMask = 0x4000;
    gTmLeftMask = 0x8000;
    gTmRightMask = 0x2000;
    gTmTriangleMask = 0x10;
    gTmCrossMask = 0x40;
    gTmSquareMask = 0x80;
    gTmCircleMask = 0x20;
    gTmBit9Mask = 0x200;
    gTmBit10Mask = 0x400;
    gTmSelectMask = 0x100;
    gTmR1Mask = 8;
    gTmR2Mask = 2;
    gTmL1Mask = 4;
    gTmL2Mask = 1;
    gTmStartMask = 0x800;
}

// FUNCTION: TM.BIN:0x80090A74
void TmAppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    *(SPRT *)gPacketCursor = *sprite;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(SPRT);
}

// FUNCTION: TM.BIN:0x80090AF8
void TmAppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    *(DR_MODE *)gPacketCursor = *draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: TM.BIN:0x80090B68
void TmLoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *draw_mode, int blend_mode)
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

// FUNCTION: TM.BIN:0x80090D28
void func_80090D28(BpAnimationState *state, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, unsigned long *pmd)
{
    GsDOBJ3 *object;
    int i;

    i = 0;
    state->active_count = 0;
    state->objects = objects;
    state->object_count = object_count;
    object = objects;
    for (; i < object_count; i++) {
        object->attribute = 0x80000000;
        object->coord2 = coordinates;
        coordinates->param = parameters;
        object->pmd = 0;
        object->base = 0;
        object->sv = 0;
        object->id = -1;
        object++;
        coordinates++;
        parameters++;
    }
    GsLinkObject3((unsigned long)pmd, objects);
    for (i = 0; i < object_count; i++) {
        if (objects[i].pmd != 0) {
            func_80090634(&objects[i]);
        }
    }
}

// FUNCTION: TM.BIN:0x80090DF4
void TmSetSceneLights(GsF_LIGHT *first_light, GsF_LIGHT *second_light, GsF_LIGHT *third_light)
{
    if (first_light != 0) {
        gTmSceneLights[0] = *first_light;
    }
    if (second_light != 0) {
        gTmSceneLights[1] = *second_light;
    }
    if (third_light != 0) {
        gTmSceneLights[2] = *third_light;
    }
}

// FUNCTION: TM.BIN:0x80090E9C
BpAnimationFrame *TmApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = func_80090F40(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: TM.BIN:0x80091528
GsDOBJ3 *TmFindActiveObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: TM.BIN:0x80091580
GsDOBJ3 *TmLinkAnimationObject(BpAnimationState *animation_state, unsigned long object_id, const unsigned long *ids)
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

// FUNCTION: TM.BIN:0x80091630
GsDOBJ3 *TmActivateAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: TM.BIN:0x800916FC
GsDOBJ3 *TmRemoveAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: TM.BIN:0x80091798
void TmSwapAnimationObjects(BpAnimationState *animation_state, const int *indices,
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

// FUNCTION: TM.BIN:0x800918C4
int TmRelocatePointerTable(unsigned int *entry)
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

// FUNCTION: TM.BIN:0x80091918
BpAnimationFrame *TmApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = TmExecuteAlternateAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: TM.BIN:0x800919BC
void *TmExecuteAlternateAnimationCommand(void *command, BpAnimationState *animation_state,
                    const int *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    GsDOBJ3 fallback_object;
    MATRIX fallback_matrix;
    GsCOORD2PARAM fallback_params;
    unsigned int *cursor = command;
    unsigned int word = *cursor++;
    unsigned int id = word & 0xFFFF;
    unsigned int operation = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found = TmFindActiveObject(animation_state, id);
    GsDOBJ3 *model_object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        model_object = &fallback_object;
        matrix = &fallback_matrix;
        parameters = &fallback_params;
    } else {
        parameters = found->coord2->param;
        matrix = &found->coord2->coord;
        found->coord2->flg = 0;
    }
    switch (operation) {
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
            unsigned long parent_id = cursor[0];
            if (parent_id == 0 || parent_id == 0xFFFF) {
                model_object->coord2->super = 0;
            } else {
                model_object->coord2->super = TmFindActiveObject(animation_state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        TmSwapAnimationObjects(animation_state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                TmActivateAnimationObject(animation_state, id);
            }
            break;
        case 1:
            if (found != 0) {
                TmRemoveAnimationObject(animation_state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: TM.BIN:0x8005AF44
void func_8005AF44(int selection, int reverse, int mode, int state, int active)
{
    int i;
    int offset;
    int player_reverse;
    int *clear_values;
    GsOT *table;
    GsOT *tables;
    GsOT *other_table;
    BpMenuEntry *entry;
    char **text;
    int option = 180;

    D_8009B568 = 0;
    TmUpdateRunAccumulator(0, 0);
    gTmRunTimer = -1;
    TmSetRunMode(2);
    i = 0;
    tables = gTmOrderingTables;
    other_table = tables + 1;
    offset = 0;
    table = tables;
    gTmScratchOffset = 0;
    do {
        TmInitializeOrderingTable(table, *(GsOT_TAG **)((char *)&D_8009C82C + offset), 11);
        table += 2;
        i++;
        TmInitializeOrderingTable(other_table, *(GsOT_TAG **)((char *)&D_8009C830 + offset), 11);
        other_table += 2;
        offset += 8;
    } while (i < 1);
    TmConfigureViewports(0);
    i = 0;
    do {
        int selection_index = 0;
        int character;
        int tuning;
        BpInputEntry *settings;
        if (i != 0) selection_index = i != 2;
        settings = (BpInputEntry *)gTmSelection + selection_index;
        character = settings->value;
        tuning = settings->mode;
        if (i != 0) character = ~character;
        TmConfigureRider(&D_8009B57C[i], i, character, tuning, option,
                     (char *)&D_8009B57C[i] + 0x80,
                     (char *)&D_8009B57C[i] + 0x380,
                     (char *)&D_8009B57C[i] + 0xD80);
        if (i == 0) D_8009B57C[0].unknown_5b = 0x80;
        i++;
    } while (i < 1);
    i = 0;
    player_reverse = reverse;
    D_8009B578 = D_8009B574[0];
    for (i = 0; i < 1; i++) {
        func_80063B74((&gTmPlayers)[i], D_8009B574[i], player_reverse, 6, 0, active);
        func_8005F1B8((&gTmPlayers)[i], &D_8009B57C[i], 0, 0);
    }
    D_8009C854 = D_800939E4[selection];
    i = 0;
    entry = D_8009C854;
    do {
        entry->enabled = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);
    D_8009C858 = -1;
    D_8009DBF0 = 0;
    ((unsigned char *)&gTmAdditiveFadeTile)[3] = 3;
    gTmAdditiveFadeTile.code = 0x60;
    gTmAdditiveFadeTile.r0 = 0;
    gTmAdditiveFadeTile.g0 = 0;
    gTmAdditiveFadeTile.b0 = 0;
    gTmAdditiveFadeTile.code = 0x62;
    gTmAdditiveFadeTile.x0 = -gScreenWidth / 2;
    gTmAdditiveFadeTile.y0 = -gScreenHeight / 2;
    gTmAdditiveFadeTile.w = gScreenWidth;
    gTmAdditiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gTmAdditiveDrawMode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    D_8009DBB8 = 0;
    ((unsigned char *)&gTmSubtractiveFadeTile)[3] = 3;
    gTmSubtractiveFadeTile.code = 0x60;
    gTmSubtractiveFadeTile.r0 = 0;
    gTmSubtractiveFadeTile.g0 = 0;
    gTmSubtractiveFadeTile.b0 = 0;
    gTmSubtractiveFadeTile.code = 0x62;
    gTmSubtractiveFadeTile.x0 = -gScreenWidth / 2;
    gTmSubtractiveFadeTile.y0 = -gScreenHeight / 2;
    gTmSubtractiveFadeTile.w = gScreenWidth;
    gTmSubtractiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gTmSubtractiveDrawMode, 0, 0, GetTPage(0, 2, 0, 0), 0);
    i = 5;
    text = &D_800A1DA8[5];
    do {
        *text = 0;
        i--;
        text--;
    } while (i >= 0);
    i = 0;
    D_800A1DA8[2] = D_80091E6C;
    D_800A1DA8[5] = D_80091E78;
    D_800A1DA8[3] = D_80091E80;
    gTmViewMode = mode;
    gTmPlayerViewFlags = state;
    gTmTrainingSegmentCount = 8;
    gTmScreenScale.vx = 4096;
    gTmScreenScale.vy = 4096;
    gTmScreenScale.vz = 4096;
    D_8009B558.vx = 4096 >> gTmObjectDepthShift;
    D_8009B558.vy = D_8009B558.vx;
    D_8009B558.vz = D_8009B558.vx;
    do {
        BpPlayerInit *player = (BpPlayerInit *)(&gTmPlayers)[i];
        if (player->rider->character == 5)
            (&gTmObjectScales)[i] = 3072;
        else
            (&gTmObjectScales)[i] = 4096;
        i++;
    } while (i < 1);
    i = 4;
    clear_values = &D_8009C89C[4];
    do {
        *clear_values = 0;
        i--;
        clear_values--;
    } while (i >= 0);
}

// FUNCTION: TM.BIN:0x8005B6E8
void func_8005B6E8(void)
{
    BpPlayer **player;
    BpStartMotion **motion;
    int index;
    int offset;

    index = 0;
    player = &gTmPlayers;
    motion = D_8009B574;
    do {
        index++;
        TmFreeTrail((*player)->effects);
        FreeHeapBlock(*motion++);
        FreeHeapBlock(*player++);
    } while (index < 1);

    offset = 0;
    do {
        FreeHeapBlock(*(GsOT_TAG **)((char *)&D_8009C82C + offset));
        FreeHeapBlock(*(GsOT_TAG **)((char *)&D_8009C830 + offset));
        offset += 8;
    } while (offset < 1);
    FreeHeapBlock(D_8009C84C);
    TmFreeSkyRings();
}

// FUNCTION: TM.BIN:0x8005B46C
int func_8005B46C(void)
{
    int angle_offset = 0;
    int player = angle_offset;
    BpPlayer **work = &gTmPlayers;
    int allocation_offset = 0;
    unsigned char *buffer_base = D_8009B57C[0].unknown_0080;
    unsigned char *third_buffer = buffer_base + 0xD00;
    unsigned char *first_buffer = buffer_base;
    int buffer_offset = 0;
    int first_selection = ((BpInputEntry *)gTmSelection)[0].value;
    int selection = gTmSelection->selection;
    CVECTOR color = D_80091E88;
    BpStartMotion *motion;
    CVECTOR *color_pointer;
    int special;
    int value;
    int size;
    int color_offset;
    int index;
    int offset;
    int second_player;
    unsigned char *middle_buffer;

    do {
        *work = AllocateFromHeapStart(sizeof(BpPlayer));
        motion = AllocateFromHeapStart(0x1B8);
        *(BpStartMotion **)((unsigned char *)D_8009B574 + allocation_offset) = motion;
        if (*work == 0) goto failure;
        if (motion == 0) return 0;
        color_pointer = 0;
        if (gTmSelection->selection == 6) color_pointer = &color;
        (*work)->effects = TmAllocateTrail(8, color_pointer);
        TmResetTrail((*work)->effects);

        (*work)->buffer_1f4 = first_buffer;
        middle_buffer = buffer_base + 0x300;
        (*work)->buffer_1f8 = (void *)(buffer_offset + (unsigned int)middle_buffer);
        (*work)->buffer_1fc = third_buffer;
        second_player = player != 0;
        if (player == 0) {
            special = first_selection == 6;
        } else {
            value = ((BpInputEntry *)gTmSelection)[1].value;
            special = value == 6;
        }
        TmSetupRiderAnimation(&((BpPlayerInit *)*work)->setup, &((BpPlayerInit *)*work)->progress,
                      second_player, -special);
        work++;
        allocation_offset += sizeof(*D_8009B574);
        third_buffer += sizeof(BpRider);
        first_buffer += sizeof(BpRider);
        buffer_offset += sizeof(BpRider);
        player++;
    } while (player < 1);

    index = 0;
    size = 0x20C0;
    offset = 0;
    do {
        GsOT_TAG *tags;

        tags = AllocateFromHeapStart(size);
        *(GsOT_TAG **)((unsigned char *)&D_8009C82C + offset) = tags;
        if (tags == 0) return 0;
        tags = AllocateFromHeapStart(size);
        *(GsOT_TAG **)((unsigned char *)&D_8009C830 + offset) = tags;
        index++;
        if (tags == 0) goto failure;
        offset += 2 * sizeof(GsOT_TAG *);
    } while (index < 1);
    D_8009C84C = AllocateFromHeapStart(20 * sizeof(*D_8009C84C));
    if (D_8009C84C == 0) goto failure;

    /* Each selection has a pair of colors. D_80093DE8 starts at the second. */
    angle_offset = selection;
    color_offset = angle_offset * (2 * sizeof(CVECTOR));
    angle_offset *= sizeof(DVECTOR);
    gTmCourseColorIndex = selection;
    value = ((DVECTOR *)((unsigned char *)((struct DVECTOR *)gTmPlayerSetupModes) + angle_offset))->vx;
    TmCreateSkyRings(((CVECTOR *)((unsigned char *)(&gTmCourseColors[0].sky) + color_offset))->r,
                  ((CVECTOR *)((unsigned char *)(&gTmCourseColors[0].sky) + color_offset))->g,
                  ((CVECTOR *)((unsigned char *)(&gTmCourseColors[0].sky) + color_offset))->b,
                  value, ((DVECTOR *)((unsigned char *)((struct DVECTOR *)gTmPlayerSetupModes) + angle_offset))->vy);
    return -1;

failure:
    return 0;
}

// FUNCTION: TM.BIN:0x8005F61C
unsigned int func_8005F61C(unsigned int time_limit, int elapsed)
{
    int index = 0;
    BpCheckpointView *player;
    int checkpoint;
    int previous;

    for (; index < 1; index++) {
        player = (BpCheckpointView *)(&gTmPlayers)[index];
        checkpoint = player->checkpoint;
        previous = player->previous_checkpoint;
        if (checkpoint < 4) {
            player->checkpoint_times[previous] = elapsed;
            if (player->mode == 1) {
                D_8009C89C[previous] = elapsed;
            }
        }
        if (checkpoint >= 2 && previous < checkpoint) {
            previous = checkpoint < 4;
            if (previous) {
                player->timer = 0;
                player->state = 0;
                player->difference = elapsed
                    - player->checkpoint_times[checkpoint - 2]
                    - gTmCurrentGameRecord->words[checkpoint - 2];
            }
            if (index == 0) {
                if (previous) {
                    player->checkpoint_times[checkpoint] = elapsed;
                    time_limit += gTmCourseValues[checkpoint - 1];
                } else {
                    D_8009B568 = 5;
                }
            }
        } else {
            if (player->state == 0) {
                player->state = -1;
            }
        }
    }
    return time_limit;
}

// FUNCTION: TM.BIN:0x8005BCA8
int func_8005BCA8(int mode, int frame_limit)
{
    TmGameplayPlayer *primary;
    TmGameplayPlayer *player;
    BpViewState *motion;
    BpMenuEntry *entry;
    TmOpponent *opponent;
    GsOT *ot;
    unsigned char intensity;
    int i;
    int j;
    int value;
    int end;
    short saved;
    short side;
    short lap_count;
    short lap;
    /* The menu X coordinate and remaining-time calculation share this temporary. */
    unsigned int scratch;
    short result;
    unsigned int buttons;
    unsigned int previous;
    unsigned int other_previous;
    unsigned int pressed;
    unsigned int other_buttons;
    int can_pause;
    int resume_state;
    int state;
    int choice;
    int controller;
    int previous_time;
    int slow_timer;
    short volume;
    short music_started;
    int fade_step;
    int fade_frame;

    buttons = 0;
    choice = -1;
    other_buttons = 0;
    controller = -1;
    previous_time = 0;
    slow_timer = 150;
    {
        SbcExpiryFrames delays = { 150, 150 };

        fade_step = 5;
        volume = 0;
        music_started = 0;
        fade_frame = frame_limit - 255 / fade_step;
        end = frame_limit;
        primary = (TmGameplayPlayer *)gTmPlayers;
        if (fade_frame == frame_limit) fade_frame = frame_limit - 1;
        gTmGameplayMode = mode;

        PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
        TmConfigureNoiseVoices(4, 0);
        gTmRunAccumulator = primary->lap_times[0] + *gTmCourseValues;
        TmQueueAvailableVoice(0);
        gTmPacketBuffers[0] = AllocateFromHeapStart(120000);
        if (gTmPacketBuffers[0] != 0) {
            gTmPacketBuffers[1] = AllocateFromHeapStart(120000);
        }
        ExchangeSerialByte(-1, 2);

        if (frame_limit == 0) gTmGameplayMode = 2;
        if (gTmGameplayMode == 2) {
            state = 0;
            for (i = 0; i < 1; i++) {
                player = (TmGameplayPlayer *)(&gTmPlayers)[i];
                player->lap++;
                player->lap_times[player->lap] = 0;
                for (j = 0; j < 3; j++) player->surfaces[j].kind = 0;
            }
        } else {
            state = 3;
            if (gTmGameplayMode != 8) TmSetCameraState((BpPlayer *)primary, 5);
            for (i = 0; i < 1; i++) {
                player = (TmGameplayPlayer *)(&gTmPlayers)[i];
                for (j = 0; j < 3; j++) player->surfaces[j].kind = 0;
            }
            fade_step = 255 / (end - fade_frame);
        }
        ((BpViewState *)D_8009B578)->unknown_02 = ((BpViewState *)D_8009B578)->state;
        can_pause = -(state != 3);
        resume_state = state;

        while (D_8009B568 == 0) {
            {
                int n;
                GsOT *work_ot;
                int buffer = GsGetActiveBuff();
                GsSetWorkBase(gTmPacketBuffers[buffer]);
                work_ot = &gTmOrderingTables[buffer];
                n = 0;
                do {
                    (&gTmActiveOrderingTable)[n] = &work_ot[n * 2];
                    ClearOTagR((u_long *)work_ot[n * 2].org, 0x800);
                    n++;
                } while (n < 1);
            }

            previous = buttons;
            buttons = TmReadBothControllers();
            other_previous = other_buttons;
            other_buttons = TmIgnoreButtons(buttons);
            switch (gTmGameplayMode) {
            case 6:
            case 7:
            case 8:
                for (i = 0; i < 1; i++) {
                    player = (TmGameplayPlayer *)(&gTmPlayers)[i];
                    j = player->frame;
                    player->surfaces[0].kind = player->input_history[j];
                }
                break;
            default:
                for (i = 0; i < 1; i++) {
                    player = (TmGameplayPlayer *)(&gTmPlayers)[i];
                    if (i == 0 || !player->replay) {
                        player->surfaces[0].kind = buttons;
                    } else {
                        j = player->frame;
                        player->surfaces[0].kind = player->input_history[j];
                    }
                }
            }

            /* Apply the screen fade and the player fade independently. */
            ot = gTmActiveOrderingTable;
            if (D_8009DBF0 != 0) {
                gTmAdditiveFadeTile.r0 = D_8009DBF0;
                gTmAdditiveFadeTile.g0 = D_8009DBF0;
                gTmAdditiveFadeTile.b0 = D_8009DBF0;
                *(TILE *)gPacketCursor = gTmAdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = ot->org[3].p;
                ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                TmAppendDrawModeCopy(ot->org + 3, &gTmAdditiveDrawMode);
            }
            ot = gTmActiveOrderingTable;
            intensity = primary->fade;
            if (intensity != 0) {
                gTmAdditiveFadeTile.r0 = intensity;
                gTmAdditiveFadeTile.g0 = intensity;
                gTmAdditiveFadeTile.b0 = intensity;
                *(TILE *)gPacketCursor = gTmAdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = ot->org[3].p;
                ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                TmAppendDrawModeCopy(ot->org + 3, &gTmAdditiveDrawMode);
            }
            if (gTmGameplayMode == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((gTmAudioSettings->values[1] != 0) && (((buttons ^ previous) & buttons & 1) != 0)) {
                        gTmHudPolygonFrame = -(unsigned int)(gTmHudPolygonFrame == 0);
                    }
                    if ((gTmAudioSettings->values[0] != 0) && (((buttons ^ previous) & buttons & 2) != 0)) {
                        gTmViewMode = -(unsigned short)(gTmViewMode != -1);
                    }
                }
            } else {
                i = 0;
                if (D_8009DBF0 == 0) {
                    if (gTmGameplayMode == 8) {
                        i = -(unsigned int)(((buttons ^ previous) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previous) & buttons & 0x800) != 0) ||
                                    (((other_buttons ^ other_previous) & other_buttons & 0x800) != 0)) {
                        i = -1;
                    }
                }
                if (i == -1) {
                    fade_frame = primary->frame;
                    end = fade_frame + 255 / fade_step;
                    if (primary->end_frame < end) {
                        fade_step = 255 / (primary->end_frame - fade_frame);
                    }
                }
                if (fade_frame <= primary->frame) {
                    if (primary->frame == fade_frame) {
                        FadeCdAudio(4);
                    }
                    value = D_8009DBF0 + fade_step;
                    value = value > 255 ? 255 : value;
                    D_8009DBF0 = value;
                    if (value == 255) D_8009B568 = 3;
                }
            }
            if (primary->rider->option < 0 && gTmFirstControllerState != 0 &&
                state == 0 && ((BpViewState *)D_8009B578)->state != 3) {
                state = 2;
                resume_state = 0;
                choice = -1;
                controller = -1;
                TmPauseGameplayAudio();
            }

            switch (state) {
            case 0:
            case 3:
                if (can_pause && ((BpViewState *)D_8009B578)->state != 3) {
                    if (primary->control_lock == 0 && ((buttons ^ previous) & buttons & 0x800)) {
                        resume_state = state;
                        state = 2;
                        controller = -(((buttons ^ previous) & buttons & 0x800) != 0);
                        choice = -1;
                    }
                    if (state == 1 || state == 2) {
                        QueueSample(0x16, 0x80);
                        TmPauseGameplayAudio();
                    }
                }
                for (i = 0; i < 1; i++) {
                    player = (TmGameplayPlayer *)(&gTmPlayers)[i];
                    motion = player->event_state;
                    if (i != 0) {
                        j = gTmRunFrameOrTime;
                        gTmRunFrameOrTime = 0;
                    }
                    value = player->rider->option;
                    if (value < 0) {
                        player->control_lock = 0;
                        if ((i == 0) && (music_started == 0)) {
                            StopCdAudio();
                            if (gTmSelection->course >= 0) {
                                PlayCdAudioTrack((int)gTmSelection->course, 2);
                            }
                            music_started = -1;
                        }
                    } else {
                        if (value < 0x3d) {
                            if (value == 0x3c) {
                                side = player->rider->variant % 2;
                                side = side != 0 ? -1 : 1;
                                TmSetStartPosition((BpStartPlayer *)player, (int)gTmSelection->selection, side);
                                saved = -2;
                                TmResetTrail(player->intro_object);
                            } else {
                                saved = player->intro_state;
                            }
                            saved = TmUpdateTimedSequence((BpMotionPlayer *)player, (int)saved, 0);
                            player->intro_state = saved;
                            if (saved == 0) {
                                player->control_lock = 0;
                            }
                        } else {
                            saved = TmUpdateTimedSequence((BpMotionPlayer *)player, (int)player->intro_state, -1);
                            player->intro_state = saved;
                        }
                        if (value == 0) {
                            TmResetTrainingAttempt();
                        }
                        continue;
                    }
                    saved = player->action;
                    switch (motion->state) {
                    case 3:
                        player->action = 0;
                        TmRespawnPlayerFunction((TmRespawnPlayer *)player, 0);
                        motion->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->action_phase > 0) goto normal_update;
                        player->action = 0;
                        TmUpdateRespawnState((TmRespawnPlayer *)player, 0, -1);
                        break;
                    default:
normal_update:
                        if (motion->unknown_06 != 0) {
                            TmSetCameraState((BpPlayer *)player, (int)motion->unknown_02);
                            motion->unknown_06 = 0;
                        }
                        motion->unknown_02 = motion->state;
                        func_80064FCC((BpPlayer *)player, 0, 0);
                        if (player->effect_active != 0) {
                            func_80073630((OmtImpactPlayer *)player, 0x3c, (VECTOR *)&player->surfaces[0].x);
                        }
                    }
                    if (i != 0) {
                        gTmRunFrameOrTime = j;
                    }
                    player->action = saved;
                    player->heading = (short)((int)((unsigned int)player->heading << 20) >> 20);
                    player->rotation = (short)((int)((unsigned int)player->rotation << 20) >> 20);
                }
                if (gTmRunTimer >= 0) gTmRunTimer++;
                break;
            case 1:
                if ((((buttons ^ previous) & buttons & 0x800) != 0) ||
                      (((other_buttons ^ other_previous) & other_buttons & 0x800) != 0)) {
                    state = resume_state;
                    TmResumeGameplayAudio();
                    controller = -1;
                }
                pressed = (buttons ^ previous) & buttons & 0x100;
                if ((pressed != 0) || (((other_buttons ^ other_previous) & other_buttons & 0x100) != 0)) {
                    state = 2;
                    controller = -(pressed != 0);
                }
                break;
            case 2:
                TmSetFontStyle(gTmHudFont, 0, 0x80, 0x80, 0x80);
                TmDrawTextGrid(gTmActiveOrderingTable->org + 3, gTmHudFont, D_80091E8C, -1, 0xd, 0);
                if (controller == -1) {
                    scratch = (unsigned short)gTmPauseMenuX;
                    choice = func_80072D10(gTmActiveOrderingTable, D_800A1DA8, 6,
                            (short)scratch, gTmPauseMenuY, buttons, previous);
                } else if (controller == 0) {
                    scratch = (unsigned short)gTmPauseMenuX;
                    choice = func_80072D10(0, D_800A1DA8, 6,
                            (short)scratch, gTmPauseMenuY, other_buttons, other_previous);
                }
                switch (choice) {
                case 3:
                    D_8009B568 = 1;
                    break;
                case 5:
                    D_8009B568 = 3;
                    break;
                case 4:
                    D_8009B568 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    TmResetTransitionCounter();
                    choice = -1;
                    controller = -1;
                    state = resume_state;
                    TmResumeGameplayAudio();
                    break;
                case -1:
                    break;
                }
                break;
            }

            TmInitializePlayerHud(gTmGameplayMode, 0);
            TmUpdatePlayerSound((BpPlayer *)primary, primary->render_state);
            func_8005EA84();
            for (i = 0; i < 1; i++) {
                player = (TmGameplayPlayer *)(&gTmPlayers)[i];
                for (j = 0; j < 1; j++) {
                    value = 30;
                    if (i != j) {
                        end = j;
                        if (i < j) end = j - 1;
                        opponent = &(&player->opponent)[(short)end];
                        if (player->surfaces[1].surface == ((TmGameplayPlayer *)(&gTmPlayers)[j])->surfaces[1].surface) {
                            value = 3;
                            opponent->status.other.player = j;
                        } else if (player->surfaces[1].surface == ((TmGameplayPlayer *)(&gTmPlayers)[j])->surfaces[1].surface + 1) {
                            value = 7;
                            opponent->status.other.player = j;
                        }
                        opponent->status.other.kind = value;
                        if (value < 30) {
                            if (opponent->timer < 0) opponent->timer = 0;
                        } else {
                            opponent->timer = -1;
                        }
                    }
                }
            }

            switch (gTmGameplayMode) {
            case 2:
                value = ((primary->speed * 36 / 10) * 17) / 11;
                if (value < (primary->speed_limit >> 1)) {
                    if ((state == resume_state) && (primary->rider->option < 1)) {
                        slow_timer--;
                    }
                } else {
                    slow_timer = 150;
                }
                if (slow_timer == 0) {
                    TmQueueAvailableVoice(-1);
                    slow_timer = 150;
                }
                if (gTmRunTimer >= 0) {
                    gTmRunAccumulator = func_8005F61C(gTmRunAccumulator, gTmRunTimer * 0x21);
                }
                /* Only the primary rider's countdown advances in this mode. */
                value = 1;
                for (i = 0; i < value; i++) {
                    player = (TmGameplayPlayer *)(&gTmPlayers)[i];
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = gTmRunAccumulator;
                        if (lap_count > 3) lap = 3;
                        j = scratch - player->lap_times[lap];
                        if (j >= 0) {
                            player->opponent.status.remaining = j;
                            if (j / 1000 == 10 && previous_time / 1000 != 10) TmQueueAvailableVoice(11);
                            (&delays.primary)[i] = 30;
                        } else {
                            D_8009B568 = 5;
                            if (state == resume_state) {
                                motion = player->event_state;
                                if ((unsigned int)((unsigned short)motion->state - 3) >= 2) {
                                    if ((&delays.primary)[i] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        D_8009B568 = 4;
                                    }
                                }
                                (&delays.primary)[i]--;
                            }
                            player->opponent.status.remaining = 0;
                        }
                        if (i == value - 1) previous_time = j;
                    }
                }

                for (i = 0; i < 10; i++) {
                    entry = (BpMenuEntry *)(i * sizeof(*entry) + (unsigned int)D_8009C854);
                    if (entry->enabled && primary->surfaces[1].surface == entry->value &&
                            primary->surfaces[2].surface != primary->surfaces[1].surface) {
                        saved = entry->unknown;
                        entry->enabled = 0;
                        if (saved == -1) primary->checkpoint_timer = 0;
                        TmQueueAvailableVoice(saved);
                    }
                }
                i = primary->surfaces[0].surface;
                if (gTmSelection->selection == 2 || gTmSelection->selection == 9) {
                    if (i >= gTmMenuRanges[gTmSelection->selection].first &&
                            i <= gTmMenuRanges[gTmSelection->selection].last) {
                        volume++;
                    } else {
                        volume -= 5;
                    }
                }
                if (volume > 128) volume = 128;
                if (volume < 0) volume = 0;
                if (state == resume_state) {
                    SetVoiceVolume(0x100000, volume);
                } else {
                    SetVoiceVolume(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (frame_limit <= primary->frame) {
                    D_8009B568 = 3;
                }
                break;
            case 8:
                if (frame_limit <= primary->frame) {
                    D_8009B568 = 3;
                }
                TmSetFontStyle(gTmHudFont, 0, 0x40, 0x40, 0x80);
                TmSetFontStyle(gTmHudFont, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    TmSetFontStyle(gTmHudFont, 0, 0x40, 0x40, 0x80);
                    TmDrawFinalHudIcon(gTmActiveOrderingTable);
                    TmDrawTextGrid(gTmActiveOrderingTable->org + 3, gTmHudFont,
                                  D_80091E94, -1, 0xe, 0);
                    TmSetFontStyle(gTmHudFont, 0, 0x80, 0x80, 0x80);
                }
            }
            TmRenderGameplayFrame(state, resume_state, -1);
            i = -1;
            if (gSerialLinkState == i) {
                D_8009B568 = 3;
                ResetCounters();
            }
        }

        if (gTmGameplayMode == 6) {
            D_8009B568 = 8;
        }
        FadeCdAudio(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_8009B568) {
        case 5:
            primary->end_frame = primary->frame;
            result = func_8007219C((BpPlayer *)primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            TmStopNoiseVoices(0);
            func_800725D8((BpPlayer *)primary, 0, 0);
            {
                int n;
                GsOT *work_ot;
                int buffer = GsGetActiveBuff();
                GsSetWorkBase(gTmPacketBuffers[buffer]);
                work_ot = &gTmOrderingTables[buffer];
                n = 0;
                do {
                    (&gTmActiveOrderingTable)[n] = &work_ot[n * 2];
                    ClearOTagR((u_long *)work_ot[n * 2].org, 0x800);
                    n++;
                } while (n < 1);
            }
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
        }
        if (gTmGameplayMode == 2) {
            TmResetRunScore(&primary->replay_data[primary->replay_index]);
        }
        DrawSync(0);
        FreeHeapBlock(gTmPacketBuffers[0]);
        FreeHeapBlock(gTmPacketBuffers[1]);
        StopCdAudio();
        SpuSetKey(0, 0x7f0000);
        if (D_8009B568 == 5) {
            for (i = 0; i < 1; i++) {
                TmGameplayPlayer *finished = (TmGameplayPlayer *)(&gTmPlayers)[i];
                finished->saved_frame = finished->frame;
            }
        }
        if ((result != 0) && (D_8009B568 != 1)) {
            result = TmResolveLevelResult(primary->lap_times[1] - primary->lap_times[0]);
        }
        StopCdAudio();
        ReleaseSoundFlag();
        SpuSetKey(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: TM.BIN:0x80060FCC
int func_80060FCC(BpPlayer *player, int changing)
{
    TmCameraState *camera = (TmCameraState *)((TmFramePlayer *)player)->motion;
    int state = camera->setup.state;
    int result = 0;
    int roll;
    TmCameraWork scratch;
    long speed;
    int pitch;
    int value;
    int lean;
    int animation;
    int current = ((BpPlayerReset *)player)->value_0742;
    int previous = ((BpPlayerReset *)player)->value_0740;

    if (((BpPosePlayer *)player)->pose->amount >= 0) {
        roll = 0;
        TmResetPlayerPose((BpPosePlayer *)player);
        goto finish;
    }

    scratch.value = ((BpViewState *)camera)->timer;
    if (scratch.value >= 0) {
        scratch.value++;
        if (scratch.value < 4) {
            roll = 100;
            if (state == 0) {
                camera->setup.distance = (scratch.value * roll) / 4 + 250;
                camera->setup.view.vpz = scratch.value << 7;
                camera->setup.view.vrz = 0;
            } else {
                int remaining = 4 - scratch.value;
                camera->setup.distance = (remaining * roll) / 4 + 250;
                camera->setup.view.vpz = remaining << 7;
                camera->setup.view.vrz = 0;
            }
            camera->setup.height = camera->setup.distance;
            state = 1;
        } else {
            TmSetCameraState(player, state);
            scratch.value = -1;
        }
        ((BpViewState *)camera)->timer = scratch.value;
    }

    animation = ((TmFramePlayer *)player)->animation;
    if (animation > 43) animation -= 42;
    result = -1;
    switch (state) {
    case 2: {
        do {
            scratch.camera = (TmCameraState *)((TmFramePlayer *)player)->motion;
            scratch.camera->setup.coordinate.coord = gIdentityMatrix;
            RotMatrixX(1024, &scratch.camera->setup.coordinate.coord);
            scratch.camera->setup.coordinate.coord.t[1] = -1000;
            scratch.camera->setup.coordinate.super = 0;
            scratch.camera->setup.coordinate.flg = 0;
            scratch.camera->saved_height = ((BpMotionPlayer *)player)->height;
        } while (0);
        camera->active = 0;
        break;
    }
    case 5:
        camera->active = 0;
        break;
    case 1: {
        if (animation == 7) {
            pitch = ((SbcBoardPlayer *)player)->unknown_caa;
            if (((SbcBoardPlayer *)player)->reverse == 0) value = pitch + 170;
            else value = pitch - 170;
            ((SbcBoardPlayer *)player)->unknown_caa = value;
        } else if (animation == 8) {
            ((SbcBoardPlayer *)player)->unknown_caa = ((SbcBoardPlayer *)player)->secondary_pitch + ((SbcBoardPlayer *)player)->unknown_caa
                - ((((SbcBoardPlayer *)player)->secondary_pitch + ((SbcBoardPlayer *)player)->unknown_caa) >> 2);
        } else {
            ((SbcBoardPlayer *)player)->unknown_caa = ((SbcBoardPlayer *)player)->secondary_pitch;
        }
        scratch.value = ((SbcBoardPlayer *)player)->secondary_pitch;
        ((SbcBoardPlayer *)player)->unknown_caa = (int)((unsigned int)((SbcBoardPlayer *)player)->unknown_caa << 20) >> 20;
        ((SbcBoardPlayer *)player)->secondary_pitch = ((SbcBoardPlayer *)player)->unknown_caa;
        camera->active = TmUpdateMotionTransform((SbcBoardPlayer *)player, camera->active, changing);
        ((SbcBoardPlayer *)player)->secondary_pitch = scratch.value;
        break;
    }
    case 0:
        roll = ((TmFramePlayer *)player)->velocity.vx >> 6;
        scratch.value = roll * roll;
        roll = ((TmFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(scratch.value + roll * roll);
        TmUpdateTrackingPose((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, changing);
        camera->active = 0;
        break;
    case 6:
        roll = ((TmFramePlayer *)player)->velocity.vx >> 6;
        scratch.value = roll * roll;
        roll = ((TmFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(scratch.value + roll * roll);
        TmUpdateTrackingPose((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, changing);
        camera->active = 0;
        camera->setup.coordinate.coord.t[1] += 50;
        break;
    }

    if (!changing) {
        if (camera->setup.state == 1) {
            if (((SbcBoardPlayer *)player)->reverse)
                lean = ((BpPlayerReset *)player)->word_0024;
            else
                lean = -((BpPlayerReset *)player)->word_0024;
            roll = lean * 360;
            if (previous) {
                scratch.value = (current - previous) * (90 - roll / 4096) * 128;
                roll += scratch.value;
            }
            camera->setup.view.rz = roll;
            goto finish;
        }
        roll = 0;
        if (camera->setup.state != 5) {
            camera->setup.view.rz = 0;
            goto finish;
        }
    }
    roll = camera->setup.view.rz;

finish:
    camera->setup.view.super->flg = 0;
    GsSetRefView2L(&camera->setup.view);
    camera->setup.view.rz = roll;
    return result;
}

// FUNCTION: TM.BIN:0x80062110
int func_80062110(FileLoadState *state, int mode)
{
    short ready;
    short special;
    short saved_course;
    int initial_mode;
    int duration;
    int offset;
    int index;
    unsigned char *objects;
    unsigned char *coordinates;
    BpPlayer **players;
    BpPlayer **player_base;
    int first_flag, second_flag;
    SbcSelectionState *selection;
    CardGameSettings *settings;

    SetDispMask(1);
    duration = 440;
    if (mode < 0) {
        D_8009C944 = ((int *)&gCourseScoreLimits[28])[-mode];
    }

    selection = gTmSelection;
    first_flag = ((short *)selection)[18];
    second_flag = ((short *)selection)[19];
    settings = gTmAudioSettings;
    settings->values[0] = 0;
    settings->values[1] = 0;
    first_flag = first_flag != 0;
    second_flag = second_flag != 0;
    gTmRiderCourseIndex = first_flag;
    gTmCourseEffectIndex = -second_flag;

    ready = func_80062818(state, selection);
    ready &= func_8005B46C();
    ready &= TmAllocateHudSprites();
    ready &= TmAllocateDigitSprites();
    TmSaveCoursePalette();
    TmLoadCourseSoundBanks();
    TmInitializeHudSprites();
    TmInitializeDigitSprites();

    if (ready) {
        unsigned char *start;

        duration = 0;
        start = (unsigned char *)((struct GsDOBJ2 *)&gTmCourseResources[0].unknown_008[12]);
        coordinates = start + 0x200;
        objects = start;
        for (offset = 0; duration < 13;) {
            BpModelHeader *model;
            TmCourseSegment *segments;
            BpCoordinateHeader *scene;

            D_8009DB78 = (GsCOORDINATE2 *)coordinates;
            coordinates += sizeof(TmCourseResources);
            D_8009D974 = (GsDOBJ2 *)objects;
            objects += sizeof(TmCourseResources);
            model = *(BpModelHeader **)((unsigned char *)&(*(BpModelHeader * *)&gTmCourseResources[0].unknown_008[0]) + offset);
            segments = *(TmCourseSegment **)((unsigned char *)&gTmCourseResources[0].segments + offset);
            scene = *(BpCoordinateHeader **)((unsigned char *)((void * *)&gTmCourseResources[0].scene) + offset);
            offset += sizeof(TmCourseResources);
            duration++;
            func_8006319C(model, segments, scene->coordinate_count);
        }
        TmBindCourseGeometry(D_8009C8C8, D_8009C8CC);

        if (mode == 0) {
            mode = 4;
        } else if (mode > 0) {
            if (mode == 2) mode = 9;
            else mode = 7;
        } else {
            mode = 8;
        }
    } else {
        mode = 0;
    }

    initial_mode = mode;
    if ((unsigned int)mode < 2 || (unsigned int)(mode - 10) < 2)
        goto finished;

    player_base = &gTmPlayers;
    do {
        if ((unsigned int)(mode - 12) < 2)
            goto finished;

        special = -(gTmSelection->selection == 1);
        if (gTmSelection->selection == 6) special = -1;
        if (gTmSelection->selection == 15) special = -1;
        func_80062594(gTmSelection, mode, 0, special);
        TmInitializeClipping(gTmCameraClipParameter, 400);
        TmInitializeRandomPoints(300);

        if (mode < 6) {
            if (mode >= 2) mode = func_8005BCA8(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (special = -1, mode == 9))) {
            func_80062594(gTmSelection, mode, -1, special);
            saved_course = gTmSelection->course;
            switch (mode) {
            case 6:
            case 7:
                duration = ((TmGameplayPlayer *)gTmPlayers)->saved_frame;
                gTmSelection->course = 16;
                break;
            case 8:
                duration = 1800;
                index = rand();
                TmSetCameraState(gTmPlayers, -((index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((TmGameplayPlayer *)gTmPlayers)->saved_frame;
                break;
            }

            index = 0;
            players = player_base;
            do {
                ((TmGameplayPlayer *)players[index])->frame = 0;
                index++;
            } while (index < 1);
            ((TmGameplayPlayer *)gTmPlayers)->action_phase = -1;

            mode = func_8005BCA8(mode, duration);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((TmGameplayPlayer *)gTmPlayers)->frame < duration) & 13;
                break;
            }
            gTmSelection->course = saved_course;
        }
        TmFreeRandomPoints();
    } while ((unsigned int)mode >= 2 && (unsigned int)(mode - 10) >= 2);

finished:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    func_8005B6E8();
    TmSetupNoOp();
    TmFreeDigitSprites();
    TmFreeHudSprites();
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

// FUNCTION: TM.BIN:0x80062594
void func_80062594(SbcSelectionState *settings, int mode, int active, int special)
{
    int reverse;
    int selection;
    CardGameSettings *options;
    short option_flag;
    int load_mode;
    int index;
    int initial;
    short setup_mode;
    BpRunPlayer **player;
    BpRunPlayer **base;

    reverse = -(gCourseFileVariants[*(short *)settings] != 0);
    selection = settings->selection;
    load_mode = -1;

    /* Both phases use the same settings in TM. Keeping the two paths
       lets GCC fold the loads after allocating the phase and mode. */
    setup_mode = 0;
    if ((unsigned int)active > setup_mode) {
        options = gTmAudioSettings;
    } else {
        options = gTmAudioSettings;
    }
    option_flag = -(options->values[1] != 0);

    /* The reset and the phase stub both ignore their incoming a0. */
    ((void (*)())TmSelectRecordPath)(selection);
    TmConfigureCourseLighting(selection);
    TmSetSceneLights(&gTmCourseLights[0], &gTmCourseLights[1], &gTmCourseLights[2]);

    switch (mode) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        base = (BpRunPlayer **)&gTmPlayers;
        index = 0;
        initial = 'U';
        player = base;
        /* TM runs only the first iteration of the player setup loop. */
        for (; index < 1; index++, player++) {
            if (index == 0) {
                TmInitializeRunRecord(*base, (short *)settings, 0);
                ((char *)&(*base)->record.signature)[0] = initial;
                ((char *)&(*base)->record.signature)[1] = 'S';
                ((char *)&(*base)->record.signature)[2] = 'E';
                ((char *)&(*base)->record.signature)[3] = 'R';
            } else {
                TmInitializeRunRecord(*player, (short *)settings + 5, 0);
                ((char *)&(*player)->record.signature)[0] = 'C';
                ((char *)&(*player)->record.signature)[1] = 'P';
                ((char *)&(*player)->record.signature)[2] = initial;
                ((char *)&(*player)->record.signature)[3] = ' ';
            }
        }
        break;
    case 6:
        load_mode = 0;
        break;
    }

    TmResetCourseCollision();
    func_8005AF44(selection, reverse, setup_mode, special, load_mode);
    ((void (*)())TmAnimationNoOp)(active);
    TmInitializeHudPolygon(option_flag);
    TmResetTransitionCounter();
    TmSelectCourseTables(selection);
    TmResetInputState();
    TmInitializeTraining(gTmCourseTextureData);
    *(short *)&gTmCoursePaletteIndex = 0;
    TmLoadCoursePalette(0);

    if (selection >= 5) goto finished;
    if (selection < 3) goto finished;
    if (D_8009C940 != 0) {
        TmLinkCourseModel(D_8009C940, selection, (short)D_80093F9C,
                      (short)gTmCourseEffectIndex);
        D_80093F9C = 1;
    }
finished:
    TmOrientCourseMesh((short)gTmCourseEffectIndex);
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: TM.BIN:0x8006B5F4
void func_8006B5F4(BpPlayer *rider)
{
    BpCoursePlayer *player = (BpCoursePlayer *)rider;
    BpSurfaceState *previous;
    int speed;
    long heading;
    long velocity_heading;
    unsigned int buttons;
    unsigned int previous_buttons;
    int state = player->course_state;
    int reduced_score = player->motion.reduced_score;
    int blocked = player->value_0740;
    int offset;
    VECTOR *start;
    VECTOR *end;
    BpSurfaceState *surface;
    BpSurfaceState *query;
    int angle;
    unsigned int pressed;
    int velocity_delta, entry_delta, turn_delta;

    speed = player->speed;
    velocity_heading = ratan2(player->velocity.vx, player->velocity.vz);
    buttons = player->surface.kind;
    start = 0;
    previous_buttons = player->previous.kind;
    end = 0;
    TmClearCollisionCache();
    previous = &player->previous;
    surface = &player->surface;
    query = &player->probe;
    player->contacts = 0;

    if (state == 0) {
        /* Find the segment that contains the previous position. */
        if (previous->word_50 != -2 || previous->mode != 0 || reduced_score != 0 || blocked != 0)
            goto update;
        angle = previous->surface;
        for (offset = 0; offset < gTmCoursePointListCount; offset++) {
            if (gTmCoursePointLists[offset]->index <= angle &&
                angle <= gTmCoursePointLists[offset][gTmCoursePointCounts[offset] - 1].index) {
                int point = TmFindCourseSegment((BpPlayer *)player, gTmCoursePointLists[offset],
                                          (VECTOR *)&previous->x, offset, angle);
                if (point >= 0) {
                    player->course_list = offset;
                    player->course_segment = point;
                    break;
                }
            }
        }
        if (offset >= gTmCoursePointListCount) goto update;

        start = &gTmCoursePointLists[player->course_list][player->course_segment].position;
        end = &gTmCoursePointLists[player->course_list][player->course_segment + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);

        /* Wrap differences to signed 12-bit angles. */
        angle = (int)((unsigned int)(heading - velocity_heading) << 20) >> 20;
        offset = 1;
        if (angle > 0) offset = -1;
        if (angle < 0) velocity_delta = -angle;
        else velocity_delta = angle;
        if (velocity_delta > 0x155) goto update;

        angle = (int)((unsigned int)(heading - player->rotation.vy) << 20) >> 20;
        if (angle < 0) entry_delta = -angle;
        else entry_delta = angle;
        angle = entry_delta;
        if (angle <= 0x400) entry_delta = angle;
        else entry_delta = 0x800 - angle;
        if (entry_delta >= 0x155) {
            state = TmProjectOntoSegment(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else if (player->course_input == 0) {
            pressed = (buttons ^ previous_buttons) & buttons;
            if ((pressed & gTmL1Mask) || (pressed & gTmR1Mask)) {
                state = TmProjectOntoSegment(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
                if (state == 3) {
                    if (pressed & gTmL1Mask) {
                        state = 1;
                        player->course_input = 1;
                    } else {
                        state = 2;
                        player->course_input = 2;
                    }
                }
            }
        }
        if (state != 0) {
            player->course_timer = 0;
            player->course_offset = offset;
        }
    } else {
        start = &gTmCoursePointLists[player->course_list][player->course_segment].position;
        end = &gTmCoursePointLists[player->course_list][player->course_segment + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);
    }
update:
    if (state != 0) {
        surface->word_50 = 0;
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

        if (state == 3) {
            offset = player->course_offset;
            angle = offset / 32;
            if (offset != 0) {
                if (offset < 0) angle -= 2;
                else angle += 2;
            }
            if (buttons & gTmLeftMask) {
                angle--;
                if (offset >= 0) goto step_left;
                offset += angle;
                goto save_offset;
            } else if (buttons & gTmRightMask) {
                angle++;
                if (offset <= 0) goto step_right;
                offset += angle;
                goto save_offset;
            } else if (angle == 0) {
                if (previous_buttons & gTmLeftMask) {
step_left:
                    angle = -1;
                } else if (previous_buttons & gTmRightMask) {
step_right:
                    angle = 1;
                }
            }
            offset += angle;
save_offset:
            player->course_offset = offset;
        }

        /* Advance along the segment and resolve the new surface. */
        {
            VECTOR *position = (VECTOR *)&surface->x;
            player->course_heading = heading;
            angle = TmComputeProjectedHeading(start, end, position, position, speed);
            player->speed = speed;
            player->velocity.vx = (speed >> 6) * (rsin(angle) >> 6);
            player->velocity.vz = (speed >> 6) * (rcos(angle) >> 6);

            TmFindConnectedSurface(position, surface->surface, surface, 0);
            if (surface->surface >= 0) {
                angle = TmFindConnectedSurface(position, surface->surface, query, 1);
                if (query->surface >= 0) {
                    if (surface->mode != 0) {
                        offset = player->acceleration.vy;
                        player->velocity.vy += offset / 30;
                        surface->y += (player->velocity.vy >> 4) / 30;
                        if (surface->y >= angle) surface->mode = 0;
                    }
                    if (surface->mode == 0) {
                        surface->y = angle;
                        player->velocity.vy = 0;
                    }
                    surface->word_50 = -2;
                    query->word_18 = -1;
                } else {
                    int limit = 100;
                    offset = surface->height - surface->y;
                    if ((unsigned int)(surface->mode - 1) < 2) {
                        if (offset <= 0) surface->mode = 0;
                    } else if (offset <= limit) {
                        surface->mode = 0;
                        if (offset > 0) surface->y = surface->height - (offset >> 1);
                    } else surface->mode = 2;
                    surface->word_50 = 0;
                    player->velocity.vy = 0;
                }
                query->y = surface->y;
                query->mode = surface->mode;
                func_8006F6F8(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x, surface->height);
                func_8006FC30(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
            } else {
                query->word_18 = 0;
                *surface = *previous;
            }
        }

        if (surface->x == end->vx && surface->z == end->vz) {
            if (surface->mode == 0 && player->course_segment < gTmCoursePointCounts[player->course_list] - 2)
                player->course_segment++;
            else state = 0;
        } else if (surface->mode == 0) {
            if (state == 3) state = 0;
            angle = (int)((unsigned int)(heading - player->rotation.vy) << 20) >> 20;
            if (angle < 0) {
                angle = -angle;
                player->turn_side = 0;
            } else player->turn_side = -1;
            if (angle <= 0x400) turn_delta = angle;
            else turn_delta = 0x800 - angle;
            if (turn_delta >= 0x155) {
                offset = -0x400;
                if (player->turn_side == 0) offset = 0x400;
                state = 3;
                player->rotation.vy = (int)((unsigned int)(heading + offset) << 20) >> 20;
            }
        }
        player->acceleration.vx = 0;
        player->acceleration.vy = 0;
        player->acceleration.vz = 0;
    } else {
        func_8006BFF8(player, player->slow);
    }

    player->previous_contacts = player->contacts;
    ((BpSurfacePlayer *)player)->surface = surface->surface;
    player->location.entry = &gTmRenderEntries[surface->surface];
    player->location.related[0] = player->location.entry->related[0];
    player->location.related[1] = player->location.entry->related[1];
    player->location.related[2] = player->location.entry->related[2];
    player->location.x = ((int *)player->location.entry->unknown_00)[0];
    player->location.y = ((int *)player->location.entry->unknown_00)[1];
    player->location.z = ((int *)player->location.entry->unknown_00)[2];
    if (surface->word_50 == 0) {
        state = 0;
        player->course_heading = 0;
        player->course_offset = 0;
    }
    player->course_state = state;
    surface->kind = buttons;
}

// FUNCTION: TM.BIN:0x80062818
int func_80062818(FileLoadState *state, SbcSelectionState *selection)
{
    SelectionSettings *players = (SelectionSettings *)selection;
    int course = selection->selection;
    int first = players[0].values[0];
    int selected1 = players[0].values[4];
    int second = players[1].values[0];
    int selected2 = players[1].values[4];
    DVECTOR image = {0x240, 0}, clut = {0x300, 0x1ed};
    DVECTOR image1 = {0x200, 0}, image2 = {0x200, 0x40};
    DVECTOR clut1 = {0x300, 0x1ef}, clut2 = {0x300, 0x1f6};
    short variant1 = players[0].values[1], variant2 = players[1].values[1];
    DVECTOR image3 = {0x200, 0x80};
    int texture1 = selected1 + 4;
    int texture2 = selected2 + 4;
    int board1 = (short)(variant1 / 3) + 1;
    DVECTOR image4 = {0x220, 0x80};
    DVECTOR clut3 = {0x300, 0x1f0}, clut4 = {0x300, 0x1f7};
    int board2 = (short)(variant2 / 3) + 1;
    RECT rect;
    TmRelativeTableHeader *archive = (TmRelativeTableHeader *)state->unknown_20[0];
    int i, count;
    unsigned int offset, dest;
    BpRenderEntry *src;
    int flip_first = -(gCourseFileVariants[first] != 0);
    int flip_second = -(gCourseFileVariants[players[1].values[0]] != 0);

    do {
        UploadPackedTextureAt(archive, clut.vx, clut.vy, image.vx, image.vy);
    } while (0);
    DrawSync(0);
    FreeHeapBlock((void *)state->unknown_20[0]);
    archive = (TmRelativeTableHeader *)state->file_18;
    state->unknown_20[0] = 0;
    TmRelocateRelativeTable(archive);
    if (first != 5) {
        UploadTimAt(((void **)archive)[texture1], clut1.vx, clut1.vy, image1.vx, image1.vy);
        DrawSync(0);
        if (board1 < 4) {
            do {
                UploadTimAt(((void **)archive)[board1], clut3.vx, clut3.vy, image3.vx, image3.vy);
            } while (0);
            DrawSync(0);
        }
    }
    if (second != 5) {
        UploadTimAt(((void **)archive)[texture2], clut2.vx, clut2.vy, image2.vx, image2.vy);
        DrawSync(0);
        if (board2 < 4) {
            UploadTimAt(((void **)archive)[board2], clut4.vx, clut4.vy, image4.vx, image4.vy);
            DrawSync(0);
        }
    }
    FreeHeapBlock(state->file_18);
    state->file_18 = 0;
    if (players[0].values[4] == 23) {
        rect.w = 256;
        rect.h = 1;
        rect.x = clut1.vx;
        rect.y = clut1.vy;
        LoadImage(&rect, (unsigned long *)0x801F1E00);
        rect.w = 64;
        rect.h = 64;
        rect.x = image1.vx;
        rect.y = image1.vy;
        LoadImage(&rect, (unsigned long *)0x801F2000);
    }
    TmFlipRiderTextures(flip_first, flip_second);

    gTmPrimaryAnimationData = (TmRelativeTableHeader *)state->file_14;
    TmRelocateRelativeTable(gTmPrimaryAnimationData);
    D_8009C8D4 = (TmRelativeTableHeader *)state->mode;
    if (D_8009C8D4) {
        TmRelocateRelativeTable(D_8009C8D4);
    }
    gTmSetupRecords = (TmSetupRecord **)state->file_17;
    if (gTmSetupRecords) {
        TmRelocateRelativeTable((TmRelativeTableHeader *)gTmSetupRecords);
    }
    gTmAnimationSource = (TmSetupRecord **)D_8009C8D4;
    if (gTmAnimationSource) {
        count = ((TmRelativeTableHeader *)gTmAnimationSource)->count;
        for (i = 1; i <= count; i++) {
            TmRelocatePointerTable(&gTmAnimationSource[i]->word_00);
        }
    }
    if (gTmSetupRecords) {
        count = ((TmRelativeTableHeader *)gTmSetupRecords)->count;
        for (i = 1; i <= count; i++) {
            TmRelocatePointerTable(&gTmSetupRecords[i]->word_00);
        }
    }

    /* Each pair in the table supplies a model and its scene. */
    i = 0;
    D_8009C8C0 = (TmRelativeTableHeader *)state->file_13;
    TmRelocateRelativeTable(D_8009C8C0);
    do {
        offset = i * sizeof(TmCourseResources);
        *(BpModelHeader **)((char *)&(*(BpModelHeader * *)&gTmCourseResources[0].unknown_008[0]) + offset) = ((BpModelHeader **)D_8009C8C0)[i * 2 + 1];
        *(unsigned char *volatile *)((char *)((void * *)&gTmCourseResources[0].scene) + offset) =
            ((unsigned char **)D_8009C8C0)[i * 2 + 2];
        *(int *)((char *)((int *)&gTmCourseResources[0].unknown_008[4]) + offset) = 19666;
        *(int *)((char *)((int *)&gTmCourseResources[0].unknown_008[8]) + offset) = -33748;
        TmBindCourseGeometry(((void * *)&gTmCourseResources[0].scene)[i * (sizeof(TmCourseResources) / 4)], 0);
        count = 0;
        src = gTmRenderEntries;
        *(TmCourseSegment **)((char *)&gTmCourseResources[0].segments + offset) = (TmCourseSegment *)src;
        do {
            unsigned int *words = (unsigned int *)src[count].unknown_00;
            dest = offset + count * 12;
            *(unsigned int *)((char *)((unsigned int *)&gTmCourseResources[0].unknown_008[1164]) + dest) = words[0];
            *(unsigned int *)((char *)((unsigned int *)&gTmCourseResources[0].unknown_008[1168]) + dest) = words[1];
            *(unsigned int *)((char *)((unsigned int *)&gTmCourseResources[0].unknown_008[1172]) + dest) = words[2];
            count++;
        } while (count < 8);
        i++;
    } while (i < 13);

    D_8009C8CC = 0;
    D_8009C8C4 = (*(BpModelHeader * *)&gTmCourseResources[12].unknown_008[0]);
    D_8009C8C8 = gTmCourseResources[12].scene;
    TmBindCourseGeometry(gTmCourseResources[12].scene, 0);
    D_800A1D7C = ((BpModelHeader **)D_8009C8C0)[5];
    D_8009C8DC = 0;
    GsMapModelingData((unsigned long *)&D_800A1D7C->unknown_04);

    do {
        switch (course) {
        case 3:
        case 4:
            D_8009C940 = ((BpModelHeader **)D_8009C8C0)[4];
            gTmCourseTextureData = 0;
            break;
        case 9:
            gTmCourseTextureData = ((void **)D_8009C8C0)[4];
            D_8009C940 = 0;
            break;
        case 13:
            gTmCourseTextureData = ((void **)D_8009C8C0)[27];
            D_8009C940 = 0;
            break;
        default:
            D_8009C940 = 0;
            gTmCourseTextureData = 0;
        }
    } while (0);
    if (D_8009C940) {
        GsMapModelingData((unsigned long *)&D_8009C940->unknown_04);
    }
    do {
        first = TmReturnUnavailable();
        return first;
    } while (0);
}

// FUNCTION: TM.BIN:0x8006A448
void func_8006A448(GsOT *ot, TmPlayerFeedback *feedback, int *position, int changing, int limit)
{
    char lines[2][256];
    int widths[2];
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = ot->org + 3;
    TmFont *font = &gTmFonts[gTmHudFont];
    int height = gTmFonts[gTmHudFont].advance_y;
    unsigned char red = font->sprite.r0;
    unsigned char green = font->sprite.g0;
    unsigned char blue = font->sprite.b0;
    short shade;
    int i;
    int count;
    int x;
    int y;

    if (*position >= 0) {
        if (*position < limit / 2) {
            shade = *position * 10;
        } else {
            shade = (limit - *position) * 10;
        }
        if (shade > 128) shade = 128;
        if (shade < 0) shade = 0;
        TmSetFontStyle(gTmHudFont, -1, 128, 128, 128);
        for (i = 0; i < 2; i++) {
            widths[i] = TmFormatTrickFeedback(feedback, lines[i], i);
        }
        if (widths[0] + widths[1] >= 34) {
            count = 2;
        } else {
            count = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(lines[0], D_80092818);
                    widths[0]++;
                }
                widths[0] += widths[1];
                strcat(lines[0], lines[1]);
            }
        }
        for (i = 0; i < count; i++) {
            widths[i] *= 8;
            x = -widths[i] / 2;
            y = 72;
            if (i != 0) y += height;
            font->sprite.r0 = shade;
            font->sprite.g0 = shade;
            font->sprite.b0 = shade;
            TmDrawTextAt(ot->org + 3, gTmHudFont, lines[i], x, y, 0);
            SetTile(&tile);
            tile.code |= 2;
            SetDrawMode(&mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
            tile.x0 = x;
            tile.y0 = y;
            tile.w = widths[i];
            tile.h = height;
            tile.r0 = shade;
            tile.g0 = shade;
            tile.b0 = shade;
            *(TILE *)gPacketCursor = tile;
            ((GsOT_TAG *)gPacketCursor)->p = tag->p;
            tag->p = (unsigned long)gPacketCursor;
            gPacketCursor += sizeof(TILE);
            TmAppendDrawModeCopy(tag, &mode);
        }
        TmSetFontStyle(gTmHudFont, 0, red, green, blue);
        if (changing == 0) {
            if (*position < limit) {
                (*position)++;
            } else {
                *position = -1;
            }
        }
    }
}

// FUNCTION: TM.BIN:0x8006ADB4
void func_8006ADB4(GsOT *ot, int *times, int laps, BpRunScore *entries,
                   int count, int x, int y, int mode, int penalty)
{
    int left = -152;
    int last = laps;
    int dx;
    int dy;
    int total;
    int i;
    int second;

    if (last > 3) last = 3;
    dy = -84;
    total = 0;
    dx = left + 34;
    switch (mode) {
    case -1:
    case 1:
        break;
    case 2:
    case 3:
    case 4:
        switch (mode) {
        case 2:
            total = penalty;
            break;
        case 3:
            for (i = 0; i < count; i++)
                total += entries[i].score.total;
            break;
        case 4:
            for (i = 0; i < count; i++)
                total += entries[i].score.total;
            total = TmCalculateRunScore(gTmSelection->selection, total,
                                  times[last] - times[0], penalty);
            break;
        }
        TmDrawScoreDigits(ot, left + x - 8, y - 31, total, -1);
        TmDrawSplitIcon(ot, left + x, y - 44, mode);
        break;
    case 5:
        i = TmGetTrainingSuccessCount();
        second = TmGetTrainingFailureCount();
        TmDrawComparisonDigitsFunction(ot, dx + x, dy + y, times[last] - times[0], i, second);
        TmDrawSplitIcon(ot, left + x, dy + y, mode);
        break;
    default:
        func_8007705C(ot, dx + x, dy + y, times[last] - times[0]);
        i = 0;
        dx = left + 28;
        dy += 13;
        do {
            if (i < last - 1 || laps > 3 || i < last) {
                TmDrawTimeText(ot, dx, dy, times[i+1] - times[i]);
            } else {
                TmDrawTextAt(ot->org + 3, gTmDigitFont, gTmHudTimeText, dx, dy, 0);
            }
            dy += 9;
            i++;
        } while (i < 3);
        for (i = 0; i < count; i++)
            total += entries[i].score.total;
        TmDrawScoreDigits(ot, -152, -31, total, 0);
        TmDrawSplitIcon(ot, -152, -31, mode);
        break;
    }
}

// FUNCTION: TM.BIN:0x8006BFF8
int func_8006BFF8(BpCoursePlayer *player, int mode)
{
    VECTOR acceleration;
    VECTOR velocity;
    VECTOR adjusted;
    VECTOR displacement;
    VECTOR start;
    VECTOR end;
    SVECTOR step;
    SVECTOR actual;
    SVECTOR movement;
    SVECTOR edge;
    int saved_mode = mode;
    int old_height;
    int saved_kind;
    int old_mode;
    int result;
    short collision;
    BpSurfaceState *old = &player->previous;
    BpSurfaceState *surface = &player->surface;
    BpSurfaceState *probe = &player->probe;
    long work;
    int height;
    int limit;
    long delta;
    long z_product;
    long accumulator;
    long length;
    int cosine;
    long scale;

    acceleration = player->acceleration;
    velocity = player->velocity;
    start = *(VECTOR *)&old->x;
    result = 0;
    collision = 0;
    old_height = old->height;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    saved_kind = surface->kind;
    old_mode = surface->mode;
    if (old->word_18 == 0) {
        old_height = func_8006CA34(&start, old->surface, old, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    movement = step;
    displacement.vx = step.vx * 16;
    displacement.vy = step.vy * 16;
    displacement.vz = step.vz * 16;
    end.vx = start.vx + movement.vx;
    end.vy = start.vy + movement.vy;
    end.vz = start.vz + movement.vz;

    height = TmFindConnectedSurface(&end, old->surface, surface, 0);
    work = -1;
    if (surface->surface < 0) {
        TmCheckEntryCollision((BpPlayer *)player, &start, &end, old->surface, 0);
        *surface = *old;
        work = 0;
    }
    if (work != -1) {
        goto done;
    }

    if (height < end.vy) {
        collision = -1;
        surface->y += (height - end.vy) / 4;
        TmGetSurfacePosition(surface, &end);
        height = TmFindConnectedSurface(&end, surface->surface, surface, 0);
        if (surface->surface < 0) {
            height = old_height;
            if (height >= end.vy) {
                height = end.vy;
            }
            end = start;
            *surface = *old;
        }
        end.vy = height;
        surface->y = height;
        if (height < start.vy) {
            /* Compare the requested and projected directions using their dot product. */
            work = movement.vx * (end.vx - start.vx);
            accumulator = movement.vx * movement.vx;
            work += movement.vy * (end.vy - start.vy);
            z_product = movement.vz * (end.vz - start.vz);
            work += z_product;
            accumulator += movement.vy * movement.vy;
            accumulator += movement.vz * movement.vz;
            scale = SquareRoot0(accumulator);

            delta = end.vx - start.vx;
            accumulator = delta * delta;
            delta = end.vy - start.vy;
            accumulator += delta * delta;
            delta = end.vz - start.vz;
            accumulator += delta * delta;
            length = SquareRoot0(accumulator);
            scale *= length;
            cosine = rcos(0x2AA);
            scale = (scale >> 6) * (cosine >> 6);
            if (work < scale) {
                collision = -2;
                edge.vx = -old->normal[2];
                edge.vy = 0;
                edge.vz = old->normal[0];
                func_800711D4((BpPlayer *)player, &movement, &edge, 2);
                if (((BpPlayerDefaults *)player)->word_48b0 == -1) {
                    ((BpPlayerDefaults *)player)->value_48b8 = -1;
                }
            }
        }
    }

    if (collision != -2) {
        work = TmCheckSurfaceTransition((BpPlayer *)player, old, surface);
    } else {
        work = 0;
    }
    if (work != 0 || collision == -2) {
        *surface = *old;
        goto done;
    }

    limit = 100;
    if (probe->word_18 == -1) {
        delta = height - end.vy;
        if (saved_mode > 0) {
            limit = 250;
        }
        if ((unsigned int)(old_mode - 1) < 2) {
            if (delta <= 0) {
                probe->mode = 0;
            }
        } else if (delta <= limit) {
            probe->mode = 0;
            if (delta > 0) {
                probe->y = probe->height - (delta >> 1);
            }
        } else {
            probe->mode = 2;
        }
        surface->mode = probe->mode;
        end.vy = probe->y;
        if (height < end.vy) {
            end.vy = height;
        }
    } else {
        delta = height - end.vy;
        if (saved_mode > 0) {
            limit = 250;
        }
        if ((unsigned int)(old_mode - 1) < 2) {
            if (delta <= 0) {
                surface->mode = 0;
            }
        } else if (delta <= limit) {
            surface->mode = 0;
            if (delta > 0) {
                surface->y = surface->height - (delta >> 1);
            }
        } else {
            surface->mode = 2;
        }
        end.vy = surface->y;
    }

    /* Recompute velocity only on axes where the surface changed the step. */
    actual.vx = end.vx - start.vx;
    accumulator = start.vy;
    actual.vy = end.vy - accumulator;
    actual.vz = end.vz - start.vz;
    if (actual.vx == step.vx) {
        limit = velocity.vx;
    } else {
        limit = actual.vx * 480;
    }
    adjusted.vx = limit;
    if (actual.vy == step.vy) {
        limit = velocity.vy;
    } else {
        limit = actual.vy * 480;
    }
    adjusted.vy = limit;
    if (actual.vz == step.vz) {
        limit = velocity.vz;
    } else {
        limit = actual.vz * 480;
    }
    adjusted.vz = limit;

    /* Scale the adjusted vector by the ratio of the horizontal speeds. */
    delta = velocity.vx >> 6;
    accumulator = delta * delta;
    delta = velocity.vz >> 6;
    accumulator += delta * delta;
    work = SquareRoot12(accumulator);
    delta = adjusted.vx >> 6;
    accumulator = delta * delta;
    delta = adjusted.vz >> 6;
    accumulator += delta * delta;
    length = SquareRoot12(accumulator);
    scale = length;
    if ((length >> 6) != 0) {
        work >>= 6;
        scale = length >> 6;
    }
    if (scale != 0) {
        adjusted.vx = adjusted.vx * work / scale;
        adjusted.vy = adjusted.vy * work / scale;
        adjusted.vz = adjusted.vz * work / scale;
    } else {
        length = 0;
        adjusted.vx = 0;
        adjusted.vz = 0;
    }

    player->velocity.vx = adjusted.vx;
    player->velocity.vy = adjusted.vy;
    player->velocity.vz = adjusted.vz;
    player->speed = length;
    result = -1;
    surface->y = end.vy;

    if (old->surface == 7 && surface->surface == 0) {
        gTmActiveTrainingCourse++;
        work = gTmTrainingCourseIndices[gTmActiveTrainingCourse];
        TmBindCourseGeometry(((void * *)&gTmCourseResources[0].scene)[work * (sizeof(TmCourseResources) / 4)], 0);
    }

done:
    TmDecrementCooldown();
    surface->kind = saved_kind;
    surface->word_18 = -1;
    return result;
}

// FUNCTION: TM.BIN:0x8006F6F8
int func_8006F6F8(BpCoursePlayer *course_player, VECTOR *start, VECTOR *end, int height)
{
    BpBarrierPlayer *player = (BpBarrierPlayer *)course_player;
    VECTOR first;
    VECTOR second;
    VECTOR hit;
    SVECTOR movement;
    SVECTOR edge_delta;
    unsigned short count;
    short status;
    int collision_state = 0;
    int previous;
    unsigned short *indices;
    BpCourseEdge *edge;
    BpCourseVertex *a;
    BpCourseVertex *b;
    BpBarrierState *motion;
    unsigned int surface;
    int result;
    int distance;
    int i;
    int value;
    int remaining;
    int contact;
    int limit;

    previous = player->state;
    indices = player->barriers->indices;
    count = player->barriers->count;
    status = player->secondary;
    result = 0;
    movement.vx = end->vx - start->vx;
    movement.vy = 0;
    movement.vz = end->vz - start->vz;
    motion = &player->barrier;
    if (player->reverse == 0)
        ratan2(-movement.vx, -movement.vz);
    else
        ratan2(movement.vx, movement.vz);
    distance = (TmGetFixedPlanarLength(movement.vx, movement.vz) * 0x1A5E0) / 0x29A04;
    if (distance < gTmCollisionState && status <= 0)
        gTmCollisionState = distance;

    for (i = 0; i < count; i++) {
        edge = &gTmCourseEdges[indices[i]];
        if (gTmCourseEffectIndex != -1) {
            a = &gTmCourseVertices[edge->first];
            b = &gTmCourseVertices[edge->second];
        } else {
            a = &gTmCourseVertices[edge->second];
            b = &gTmCourseVertices[edge->first];
        }
        surface = edge->value;

        /* A single vertex is tested only once per pass. */
        if (result == 0 && edge->first == edge->second) {
            if (motion->timer != 0 && motion->last_index == indices[i])
                continue;
            contact = edge->first;
            for (value = 0; value < gTmCollisionCacheCount; value++) {
                if (contact == gTmCollisionCache[value])
                    break;
            }
            if (value < gTmCollisionCacheCount)
                continue;

            first.vx = a->x;
            first.vy = height;
            first.vz = a->z;
            value = func_80070320((BpPlayer *)player, start, end, &first, surface);
            gTmCollisionCache[gTmCollisionCacheCount++] = edge->first;
            if (value != 0) {
                motion->timer = 300;
                motion->last_index = indices[i];
                result = surface;
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0)
                break;
            /* fall through */
        case 18: case 19:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            contact = TmIntersectWorldEdges(&first, &second, start, end, &hit);
            if (contact != -1 && (contact != -2 || surface != 17))
                break;

            limit = 0;
            switch (surface) {
            case 9:
                limit = 0x100;
                /* fall through */
            case 10:
                limit = limit ? limit : 0x200;
                /* fall through */
            case 11:
                limit = limit ? limit : 0x200;
                /* fall through */
            case 12:
                limit = limit ? limit : 0x400;
                value = player->height - start->vy;
                if (value > limit)
                    break;
                contact = 0;
                /* fall through */
            case 17:
                if (contact == -1) {
                    collision_state = -1;
                    break;
                }
                /* fall through */
            case 1: case 2: case 3: case 4: case 5: case 7:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                edge_delta.vx = first.vx;
                edge_delta.vy = 0;
                edge_delta.vz = first.vz;
                func_800711D4((BpPlayer *)player, &movement, &edge_delta, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                edge_delta.vx = first.vx;
                edge_delta.vy = 0;
                edge_delta.vz = first.vz;
                TmDeflectPlayerVelocity((BpPlayer *)player, &movement, &edge_delta, surface);
                result = surface;
                break;
            case 18:
                previous = -1;
                break;
            case 19:
                previous = 0;
                break;
            }
            break;
        }
    }

    if (result == 0) {
        remaining = gTmCollisionCooldown;
        player->flag = collision_state;
        player->state = previous;
        if (remaining != 0 && status <= 0)
            gTmCollisionCooldown = remaining - 1;
    }
    return result;
}

// FUNCTION: TM.BIN:0x8006FC30
void func_8006FC30(BpCoursePlayer *player, VECTOR *previous, VECTOR *position)
{
    SbcEventPlayer *events = (SbcEventPlayer *)player;
    TmTriggerChoices choices;
    VECTOR first, second, hit;
    unsigned short count;
    SbcEventMotion *motion;
    short mode;
    short volume;
    unsigned short *indices;
    SbcEdgeHistory *history;
    BpCourseEdge *edge;
    BpCourseVertex *a, *b;
    unsigned short kind;
    int result, i, j;
    short slot;

    mode = events->mode;
    indices = ((BpTriggerCourse *)events->location.entry)->edges;
    count = ((BpTriggerCourse *)events->location.entry)->edge_count;
    volume = events->volume;
    choices = D_80092C84;
    history = &events->history;
    motion = &events->motion;

    for (i = 0; i < count; i++) {
        edge = &gTmCourseEdges[indices[i]];
        if (gTmCourseEffectIndex != -1) {
            a = &gTmCourseVertices[edge->first];
            b = &gTmCourseVertices[edge->second];
        } else {
            a = &gTmCourseVertices[edge->second];
            b = &gTmCourseVertices[edge->first];
        }

        kind = edge->value;
        switch (kind) {
        case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2a: case 0x2b:
        case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            result = TmIntersectWorldEdges(&first, &second, previous, position, &hit);
            if (result == -1) {
                switch (kind) {
                case 0x31:
                    if (events->state == 1)
                        events->state++;
                    break;
                case 0x32:
                    if (events->state == 2)
                        events->state++;
                    break;
                case 0x34:
                    if (events->state == 3)
                        events->state++;
                    break;
                case 0x33:
                    /* Start at most one score entry for each crossed edge. */
                    if (mode > 0)
                        break;
                    result = indices[i];
                    for (j = 0; j < history->scored_count; j++) {
                        if (history->scored[j] == result)
                            break;
                    }
                    if (j != history->scored_count)
                        break;
                    if (!events->blocked && events->count < events->limit) {
                        if (events->current.mode && !motion->active) {
                            events->blocked = -1;
                        } else {
                            slot = events->count++;
                            TmResetRunScore(&events->scores[slot]);
                            events->scores[slot].score.origin_x = previous->vx;
                            events->scores[slot].score.origin_z = previous->vz;
                            events->scores[slot].score.unknown_26 = 0;
                            events->word_7d8 = 0;
                            events->word_7dc = 0;
                            if (!mode && volume && !motion->active)
                                TmQueueAvailableVoice(8);
                        }
                    }
                    j = history->scored_count;
                    history->scored[j] = result;
                    if (j < 11)
                        history->scored_count = ++j;
                    break;
                case 0x29:
                    events->surface_mode = 2;
                    break;
                case 0x2a:
                    events->surface_mode = 1;
                    break;
                case 0x2b:
                    events->surface_mode = 3;
                    break;
                case 0x37:
                    if (mode > 0)
                        break;
                    switch (gTmSelection->selection) {
                    case 2:
                        if (history->collected_count < 5) {
                            result = indices[i];
                            for (j = 0; j < history->collected_count; j++) {
                                if (history->collected[j] == result)
                                    break;
                            }
                            if (j == history->collected_count) {
                                history->collected[j] = result;
                                history->collected_count++;
                            }
                            if (!mode && volume && history->collected_count == 5)
                                TmQueueAvailableVoice(-1);
                        }
                        j = 0x20;
                        break;
                    case 8:
                        j = choices.samples[rand() % 3];
                        break;
                    case 6:
                    default:
                        j = 0x20;
                        break;
                    }
                    if (j >= 0)
                        QueueSample(j, events->volume);
                    break;
                case 0x35:
                    if (mode > 0)
                        break;
                    gTmLastCollisionIndex = -1;
                    gTmCollisionState = 0x1000;
                    break;
                case 0x36:
                    if (mode || !volume)
                        break;
                    if (gTmCourseStatus[gTmCollisionFlags].value < gTmCollisionState &&
                        gTmLastCollisionIndex && gTmCourseStatus[gTmCollisionFlags].active) {
                        TmQueueAvailableVoice(gTmCourseStatus[gTmCollisionFlags].unknown_02);
                    }
                    gTmCourseStatus[gTmCollisionFlags].active = 0;
                    gTmCollisionFlags++;
                    if (gTmCollisionFlags > 1)
                        gTmCollisionFlags = 1;
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    events->surface_a = kind;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    events->surface_b = kind;
                    break;
                }
            } else if (result == -2) {
                switch (kind) {
                case 0x29: case 0x2a: case 0x2b:
                    events->surface_mode = 0;
                    break;
                case 0x36:
                    if (mode > 0)
                        break;
                    gTmCollisionFlags--;
                    if (gTmCollisionFlags < 0)
                        gTmCollisionFlags = 0;
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    events->surface_a = gTmFirstCourseTrigger;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    events->surface_b = gTmSecondCourseTrigger;
                    break;
                }
            }
            break;
        }
    }

    if (!events->current.mode)
        events->surface_value = TmApplyRiderTuning(&events->tuning, events->surface_mode);
    if (gTmCollisionCooldown && mode <= 0)
        gTmCollisionCooldown--;
}

// FUNCTION: TM.BIN:0x800711D4
void func_800711D4(BpPlayer *base, SVECTOR *movement, SVECTOR *edge, int surface)
{
    SbcImpactPlayer *player = (SbcImpactPlayer *)base;
    SbcImpactMotion *motion = &player->motion;
    short state = *player->board_state;
    int volume = player->volume;
    int mode = player->mode;
    int setting = player->settings[3];
    SbcImpactTable losses, thresholds;
    int angle, distance, edge_angle, direction, speed, backwards, difference;
    int reflected, group, sample, rate, degrees, impact_angle, severity;
    int i, response, scale, turn;

    losses = D_80092E04;
    thresholds = D_80092E24;

    if (!player->reverse)
        angle = ratan2(-movement->vx, -movement->vz);
    else
        angle = ratan2(movement->vx, movement->vz);

    /* This scope keeps the distance accumulator in s3. */
    do {
        angle = ((angle - player->heading) << 20) >> 20;
        backwards = (angle < -1024 || angle > 1024) ? -1 : 0;

        angle = movement->vx;
        distance = angle * angle;
        angle = movement->vz;
        distance += angle * angle;
        distance = SquareRoot0(distance) * 480;
    } while (0);
    edge_angle = ratan2(edge->vx, edge->vz);
    direction = ratan2(movement->vx, movement->vz);

    angle = player->velocity.vx >> 6;
    speed = angle * angle;
    angle = player->velocity.vz >> 6;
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
        if (gTmSelection->selection == 5) {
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

    if (sample >= 0 && !gTmCollisionCooldown) {
        if (!mode && state != 3) {
            QueueSample(sample, player->volume);
            gTmCollisionCooldown = 15;
        }
        sample = -1;
    }

    rate = (distance * 36 / 10) * 17 / 45056;
    degrees = angle * 90 / 1024;
    impact_angle = gTmPlayerHeading;
    if (!impact_angle)
        impact_angle = degrees;
    severity = (rate - 40) * 75 + (impact_angle - 15) * 100;
    for (i = 0; i < 3; i++) {
        if (severity < thresholds.values[group][i])
            break;
    }
    switch (i) {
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

    i = rate / 40;
    if (i > 2)
        i = 2;
    angle = degrees / 5;
    scale = 9000 - angle * losses.values[group][i];
    if (scale < 100)
        scale = 100;

    if (i != 2) {
        if (degrees < 60)
            turn = i == 0 ? 1 : 2;
        else
            turn = 3;
    } else {
        turn = degrees < 45 ? 2 : 3;
    }
    switch (turn) {
    case 1:
        angle = player->heading;
        break;
    case 2: case 3:
        angle = reflected;
        if (turn == 3) {
            motion->timer = 90;
            angle -= 2048;
        }
        if (!player->reverse)
            angle -= 2048;
        if (backwards)
            angle -= 2048;
        break;
    }
    if (!motion->previous_event)
        player->heading = (angle << 20) >> 20;

    /* Reuse the angle scratch for the optional sound sample. */
    angle = -1;
    switch (response) {
    case 0:
        break;
    case 1:
        motion->initial_input = difference > 1024 ? -30 : 30;
        motion->input = motion->initial_input;
        angle = 22;
        break;
    case 2:
        motion->initial_input = difference > 1024 ? -15 : 15;
        motion->input = motion->initial_input;
        angle = 22;
        break;
    case 3:
        if (!player->motion.state.active) {
            player->motion.state.active = 1;
            player->motion.state.mode = difference <= 1024 ? 2 : 1;
            player->saved_speed = player->speed;
            if (player->count_impacts && *player->board_state != 3)
                player->impacts++;
        }
        if (player->volume)
            QueueSample(7, player->volume);
        angle = 22;
        break;
    case 4:
        if (!player->motion.state.active) {
            player->motion.state.active = 2;
            player->motion.state.mode = 3;
            player->saved_speed = player->speed;
            if (player->count_impacts && *player->board_state != 3)
                player->impacts++;
        }
        if (player->volume)
            QueueSample(8, player->volume);
        break;
    case 5:
        if (!player->motion.state.active) {
            player->motion.state.active = 2;
            player->motion.state.mode = 4;
            player->saved_speed = player->speed;
            if (player->count_impacts && *player->board_state != 3)
                player->impacts++;
        }
        if (player->volume)
            QueueSample(8, player->volume);
        break;
    }
    if (!mode && volume && state != 3 && angle >= 0)
        TmQueuePlayerVoice(angle, setting);

    motion->x = motion->y = 0;
    if (!motion->previous_event)
        motion->word_20 = 0;
    speed = speed * scale / 10000;
    if (speed <= 0x3983)
        speed = 0x3983;
    player->velocity.vx = (speed >> 6) * (rsin(reflected) >> 6);
    player->velocity.vz = (speed >> 6) * (rcos(reflected) >> 6);
    angle = player->velocity.vx >> 6;
    distance = angle * angle;
    angle = player->velocity.vz >> 6;
    distance += angle * angle;
    player->speed = SquareRoot12(distance);

    if (sample >= 0 && !gTmCollisionCooldown) {
        if (!mode && state != 3) {
            QueueSample(sample, player->volume);
            gTmCollisionCooldown = 15;
        }
    }
    if (mode <= 0)
        gTmLastCollisionIndex = 0;
    motion->event = -1;
}

// FUNCTION: TM.BIN:0x8007219C
int func_8007219C(BpPlayer *player, BpPlayer *second)
{
    int delay;
    int volume;
    int rank;
    int timer;
    unsigned int buttons;
    unsigned int input;
    unsigned int previous;
    int i;
    int sample;
    int sound_mode;
    BpSamplePlayer *current;
    TmFinishAnimation finish[1];
    short *airborne = &((BpMotionPlayer *)player)->airborne;

    delay = 0;
    volume = 0x80;
    rank = TmGetTrainingLevel();
    ((TmGameplayPlayer *)player)->action = 0;
    ((BpPlayerReset *)player)->word_0754 = 0;
    ((BpPlayerReset *)player)->value_001a = 0;
    ((BpPlayerInit *)player)->byte_4917 = 0;
    ((TmGameplayPlayer *)player)->velocity.vx /= 2;
    ((TmGameplayPlayer *)player)->velocity.vz /= 2;
    timer = 30;
    do {
        TmBeginRenderFrame();
        buttons = TmReadBothControllers();
        TmIgnoreButtons(buttons);
        if (delay != 0) {
            delay--;
            buttons = 0;
            input = 0;
        } else {
            if (*airborne == 0) {
                buttons = gTmLeftMask | gTmSquareMask;
                timer--;
            } else {
                buttons = gTmSquareMask;
            }
            input = buttons;
        }
        ((TmGameplayPlayer *)player)->surfaces[0].kind = buttons;
        if (second != 0) {
            ((TmGameplayPlayer *)second)->surfaces[0].kind = input;
        }
        func_80064FCC(player, 0, 0);
        if (second != 0) {
            func_80064FCC(second, 0, 0);
        }
        TmInitializePlayerHud(2, 0);
        TmUpdatePlayerSound(player, ((TmGameplayPlayer *)player)->render_state);
        TmRenderGameplayFrame(5, 5, -1);
    } while (timer != 0);
    TmStopNoiseVoices(0);
    TmQueueAvailableVoice(14);
    ((BpPlayerDefaults *)player)->word_07f4 = 0;
    ((BpPlayerDefaults *)player)->word_07f8 = rank;
    ((TmGameplayPlayer *)player)->opponent.status.remaining = -1;
    timer = 75;
    do {
        TmBeginRenderFrame();
        buttons = TmReadBothControllers();
        TmIgnoreButtons(buttons);
        for (i = 0; i < 1; i++) {
            TmStepPlayerSequence((BpMotionPlayer *)(&gTmPlayers)[i], 0x24, 2, 0);
        }
        TmInitializePlayerHud(2, 0);
        TmRenderGameplayFrame(5, 5, -1);
        timer--;
    } while (timer > 0);
    if (rank < 3) {
        sample = 13;
        rand();
        sound_mode = -1;
        finish[0].animations[0] = 0x5A;
        finish[0].animations[1] = 0x5B;
    } else if (rank < 8) {
        sound_mode = -1;
        sample = 13;
        finish[0].animations[0] = 0x5C;
        finish[0].animations[1] = 0x5D;
    } else {
        sample = 14;
        rand();
        sound_mode = -1;
        finish[0].animations[0] = 0x5E;
        finish[0].animations[1] = 0x5F;
    }
    finish[0].unused = 0;
    finish[0].index = 0;
    finish[0].step = 1;
    PlayPitchedSample(0x5CE, 0x100000, sample, volume);
    TmQueuePlayerVoice(sound_mode, *(short *)gTmSelection->unknown_00);
    timer = 120;
    D_8009DBF0 = 0;
    do {
        previous = buttons;
        TmBeginRenderFrame();
        buttons = TmReadBothControllers();
        TmIgnoreButtons(buttons);
        TmDrawAdditiveFade(gTmActiveOrderingTable, D_8009DBF0);
        for (i = 0; i < 1; i++) {
            TmFinishAnimation *record = &finish[i];
            current = (BpSamplePlayer *)(&gTmPlayers)[i];
            if (current->playback.animation.word_4e0 == record->animations[0] &&
                current->playback.animation.word_4dc == -1) {
                record->index = 1;
                record->step = 2;
            }
            TmStepPlayerSequence((BpMotionPlayer *)(&gTmPlayers)[i],
                          record->animations[record->index], record->step, 0);
        }
        TmInitializePlayerHud(2, 0);
        TmRenderGameplayFrame(5, 5, -1);
        if (((buttons ^ previous) & buttons & gTmStartMask) != 0) {
            timer = timer > 0 ? 0 : timer;
        }
        if (timer == 0) {
            i = D_8009DBF0 + 5;
            if (i < 256) D_8009DBF0 = i;
            else D_8009DBF0 = 255;
        }
        if (D_8009DBF0 != 0 && volume != 0) {
            SetVoiceVolume(0x100000, volume);
            volume -= 3;
            if (volume < 0) volume = 0;
        }
        if (timer > 0) timer--;
    } while (D_8009DBF0 != 255);
    SpuSetKey(0, 0x100000);
    return 6;
}

// FUNCTION: TM.BIN:0x800725D8
void func_800725D8(BpPlayer *player, int other_address, int mode)
{
    TmFinishAnimation animations[1];
    BpPlayer *other = (BpPlayer *)other_address;
    int i;
    int timer;
    unsigned int input;
    unsigned int previous;
    unsigned int other_input;
    int fade;
    TmFinishAnimation *entry;
    BpSamplePlayer *rider;

    ((TmGameplayPlayer *)player)->rotation = 0;
    ((TmGameplayPlayer *)player)->action = 0;
    if (other != 0) {
        ((TmGameplayPlayer *)other)->rotation = 0;
        ((TmGameplayPlayer *)other)->action = 0;
    }
    for (timer = 0; timer < 1; timer++) {
        animations[timer].animations[0] = 94;
        animations[timer].animations[1] = 95;
        animations[timer].unused = 0;
        animations[timer].index = 0;
        animations[timer].step = 1;
    }
    timer = 0;
    input = 0;
    ((BpPlayerDefaults *)player)->word_07ec = 0;
    D_8009DBB8 = 0;
    TmQueueAvailableVoice(12);
    while (1) {
        previous = input;
        TmBeginRenderFrame();
        input = TmReadBothControllers();
        other_input = TmIgnoreButtons(input);
        ((BpMovePlayer *)player)->input = input;
        if (other != 0) {
            ((BpMovePlayer *)other)->input = other_input;
        }
        TmDrawAdditiveFade(gTmActiveOrderingTable, D_8009DBB8);
        for (i = 0; i < 1; i++) {
            entry = &animations[i];
            rider = (BpSamplePlayer *)(&gTmPlayers)[i];
            if (rider->playback.animation.word_4e0 == entry->animations[0] + entry->unused &&
                rider->playback.animation.word_4dc == -1) {
                entry->index = 1;
                entry->step = 2;
            }
            TmStepPlayerSequence((BpMotionPlayer *)(&gTmPlayers)[i],
                          entry->animations[entry->index] + animations[0].unused, entry->step, 0);
        }
        TmInitializePlayerHud(2, 0);
        TmUpdatePlayerSound(player, ((TmGameplayPlayer *)player)->render_state);
        TmRenderGameplayFrame(5, 5, -1);
        if ((input ^ previous) & input & gTmStartMask) {
            timer = timer < 180 ? 180 : timer;
        }
        if (D_8009DBB8 == 255) {
            break;
        }
        if (timer >= 180) {
            fade = D_8009DBB8 + 5;
            if (fade > 255) {
                fade = 255;
            }
            D_8009DBB8 = fade;
        }
        timer++;
    }
}

// FUNCTION: TM.BIN:0x80072D10
int func_80072D10(GsOT *ot, char **items, int item_count, int column, int y,
                  unsigned int buttons, unsigned int previous_buttons)
{
    short count = item_count;
    short x = column;
    short saved_y = y;
    short width;
    short height;
    int result;
    unsigned int pressed;
    int i;
    int draw_y;

    width = gTmFonts[gTmHudFont].sprite.w * 32;
    height = gTmFonts[gTmHudFont].sprite.h;
    if (items[gTmTransitionCounter] == 0) {
        for (i = 0; i < count; i++) {
            if (items[i] != 0) break;
        }
        gTmTransitionCounter = i;
    }
    pressed = (buttons ^ previous_buttons) & buttons;
    if (pressed & 0x40) {
        result = gTmTransitionCounter;
        if (ot != 0) QueueSample(0x12, 0x80);
    } else if (pressed & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if (pressed & 0x1000) {
            if (ot != 0) QueueSample(0x11, 0x80);
            do {
                gTmTransitionCounter--;
                if (gTmTransitionCounter < 0) gTmTransitionCounter = count - 1;
            } while (items[gTmTransitionCounter] == 0);
        }
        if (((buttons ^ previous_buttons) & buttons) & 0x4000) {
            if (ot != 0) QueueSample(0x11, 0x80);
            do {
                gTmTransitionCounter++;
                if (gTmTransitionCounter == count) gTmTransitionCounter = 0;
            } while (items[gTmTransitionCounter] == 0);
        }
    }
    if (items[gTmTransitionCounter] == 0) {
        for (i = 0; i < count; i++) {
            if (items[i] != 0) break;
        }
        gTmTransitionCounter = i;
    }
    if (ot != 0) {
        TmSetFontStyle(gTmHudFont, 0, 128, 128, 128);
        draw_y = 0;
        for (i = 0; i < count; i++) {
            if (items[i] != 0) {
                if (i == gTmTransitionCounter) {
                    TmSetFontStyle(gTmHudFont, 0, 0, 255, 0);
                    TmDrawTextGrid(&ot->org[3], gTmHudFont, items[i], x, saved_y + draw_y, 0);
                    if (x < 0) {
                        tm_draw_choice(ot, -width / 2,
                            (saved_y + draw_y) * height - (gScreenHeight >> 1), width, height);
                    } else {
                        TmDrawTextGrid(&ot->org[3], gTmHudFont, D_80092F80,
                                      x - 2, saved_y + draw_y, 0);
                    }
                    TmSetFontStyle(gTmHudFont, 0, 128, 128, 128);
                } else {
                    TmDrawTextGrid(&ot->org[3], gTmHudFont, items[i], x, saved_y + draw_y, 0);
                }
                draw_y++;
            }
        }
    }
    return result;
}

// FUNCTION: TM.BIN:0x80074E80
void func_80074E80(BpPlayer *base)
{
    TmTransitionPlayer *player = (TmTransitionPlayer *)base;
    int *position = &player->surfaces[0].x;
    int i;
    int offset;
    int index;
    int mode;
    int z_delta;
    short *dest;
    short *src;

    if (gTmActiveTrainingCourse == 2) {
        i = 0;
        dest = gTmTrainingCourseIndices;
        src = dest + 1;
        do {
            dest[i] = src[i];
            i++;
        } while (i < 3);
        gTmTrainingCourseIndices[3] = TmChooseTrainingChallenge();
        mode = *(short *)((unsigned char *)player + 0x3E);
        gTmActiveTrainingCourse = 1;
        if (mode != 0) {
            player->pending = -1;
        } else {
            if ((index = player->count) < player->capacity) {
                i = (short)index;
                player->count++;
                TmResetRunScore(&player->scores[i]);
                player->scores[(short)index].score.origin_x = position[0];
                player->scores[(short)index].score.origin_z = position[2];
                player->scores[(short)index].score.unknown_26 = 0;
                player->feedback[0] = 0;
                player->feedback[1] = 0;
                if (player->status < 1) {
                    TmQueueAvailableVoice(8);
                    QueueSample(0x1B, player->volume);
                }
                func_8007452C(0, player->volume);
                TmQueueAvailableVoice(8);
                TmUpdateScoreBuffer((TmRunScoreBuffer *)player);
            }
        }
        i = 0;
        z_delta = 0x83D4;
        offset = 0x28;
        do {
            int *surface = (int *)((unsigned char *)player + offset);
            surface[1] = surface[1];
            surface[2] -= 0x4CD2;
            surface[3] += z_delta;
            offset += 0x58;
            i++;
        } while (i < 3);
        TmOffsetPositionHistory(player->motion, -1);
    }
    TmInitializeTrainingCourses();
}

// FUNCTION: TM.BIN:0x800752F8
void func_800752F8(GsOT *ot, short reverse)
{
    GsOT_TAG *tag = ot->org + 3;
    TmFeedbackRequirement *requirement;
    BpRunScore run;
    BpScore *score;
    int turn;
    int changing;
    int amount;
    int value;

    requirement = &gTmTrickRequirements[gTmChallengeRow][gTmChallengeColumn];
    score = &run.score;
    if (gTmTrainingResult == -1 && gTmTrainingStage < 19) {
        gPacketCursor = ((PACKET *(*)(GsOT_TAG *, PACKET *, short, short, short))TmDrawChallengeRow)(
            tag, gPacketCursor, gTmChallengeRow, gTmChallengeColumn, reverse);
    }
    TmResetRunScore(&run);
    run.score.move_index[0] = requirement->move_first;
    run.score.move_index[1] = requirement->move_second;
    turn = requirement->turn;
    if (requirement->tilt == 0) {
        run.score.rotations[0] = turn * gTmTrainingTurnScale;
    } else {
        run.score.rotations[0] = turn * ((gTmTrainingTurnScale + 1) / 2);
    }
    run.score.rotations[1] = requirement->tilt;
    run.score.unknown_26 = -1;
    score->reverse = -(requirement->direction != 0) & 40;
    score->reverse_bonus = -(requirement->reverse != 0) & 40;
    score->move_bonus[0] = -(requirement->move_first != -1) & 40;
    score->move_bonus[1] = -(requirement->move_second != -1) & 40;
    amount = run.score.rotations[0];
    if (amount < 0) {
        amount = -amount;
    }
    score->rotation_bonus[0] = amount * 40;
    amount = requirement->tilt;
    if (amount < 0) {
        amount = -amount;
    }
    value = amount * 5;
    amount = value << 3;
    score->rotation_bonus[1] = amount;
    value = gTmTrainingStage;
    if (value < 19) {
        changing = -(gTmTrainingAttemptState < gTmTrainingTimer / 2 ^ 1);
    } else {
        changing = 0;
    }
    func_8006A448(ot, (TmPlayerFeedback *)&run, &gTmTrainingAttemptState, changing, gTmTrainingTimer);
}

// FUNCTION: TM.BIN:0x8007705C
void func_8007705C(GsOT *ot, int x, int y, unsigned int time)
{
    int separator_zero = 0;
    int separator_one = 1;
    int width;
    DVECTOR *size;
    GsOT_TAG *tag;
    SPRT *sprite;
    unsigned char original_u;
    unsigned char separator_u;
    int leading;
    int value;

    y -= 4;
    tag = ot->org + 3;
    size = gTmDigitSizes;
    sprite = gTmDigitSprites;
    width = size->vx;
    original_u = sprite->u0;
    separator_u = original_u + sprite->w * 10;
    gTmDigitSprites->r0 = 0x60;
    gTmDigitSprites->g0 = 0x80;
    gTmDigitSprites->b0 = 0x60;

    value = (time / 6000000) % 10;
    if (value > 0) {
        /* This redundant sign check preserves the first digit loop's blez on PSX GCC. */
        if (value < 0) {
            value = -value;
        }
        TmDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
        x += width;
        leading = -1;
    } else {
        leading = 0;
    }
    value = (time / 600000) % 10;
    if (value > 0 || leading == -1) {
        TmDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
        x += width;
    }
    value = (time / 60000) % 10;
    TmDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;

    sprite->u0 = separator_u;
    TmDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = original_u;
    value = (time / 1000) % 60;
    TmDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;

    sprite->u0 = separator_u;
    TmDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = original_u;
    value = time % 1000;
    TmDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);

    TmAppendDrawModeCopy(tag, gTmDigitDrawModes);
    gTmDigitSprites->r0 = 0x80;
    gTmDigitSprites->g0 = 0x80;
    gTmDigitSprites->b0 = 0x80;
}

// FUNCTION: TM.BIN:0x8007AFF4
PACKET *func_8007AFF4(GsOT_TAG *tag, PACKET *packets, int frame)
{
    int row, column;
    int gravity;
    int index;
    unsigned short clut;
    int x, u;
    int y, v;
    SPRT_8 *sprite;
    DR_TPAGE *page;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_8009DC08[row][column].vx = rand() % 48 - 24;
                D_8009DC08[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    gravity = frame * frame / 2;
    row = 0;
    do {
        y = row * 8 - 47;
        v = row * 8;
        column = 0;
        u = -128;
        index = row * 64;
        x = -63;
        do {
            sprite = (SPRT_8 *)packets;
            packets += sizeof(SPRT_8);
            ((unsigned char *)sprite)[3] = 3;
            sprite->code = 0x74;
            sprite->x0 = x;
            sprite->x0 = x + ((DVECTOR *)((char *)D_8009DC08 + index))->vx * frame;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_8009DC08 + index))->vy * frame + gravity);
            sprite->u0 = u;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->r0 = sprite->g0 = sprite->b0 = 128;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            u += 8;
            index += 4;
            x += 8;
            column++;
        } while (column < 16);
        row++;
    } while (row < 4);
    page = (DR_TPAGE *)packets;
    packets += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ? 0xe1000815 : 0xe1000215;
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    return packets;
}

// FUNCTION: TM.BIN:0x8007DAB0
int func_8007DAB0(int mode, int value)
{
    int result;

    if (value < 0) {
        result = 0;
    } else {
        if (value > ((struct TmProgressRange *)&gTmCourseProgressLimits[0][0])[mode].maximum) {
            result = 255;
        } else {
            switch (mode) {
            case 5:
                result = TmScaleCourseFiveProgress(value, gTmCourseProgressLimits[5][1]);
                break;
            case 6:
                result = TmScaleCourseSixProgress(value, gTmCourseProgressLimits[6][1]);
                break;
            case 8:
                result = TmScaleCourseEightProgress(value, gTmCourseProgressLimits[8][1]);
                break;
            case 9:
                result = TmScaleCourseNineProgress(value, gTmCourseProgressLimits[9][1]);
                break;
            default:
                result = (value * 255) / ((struct TmProgressRange *)&gTmCourseProgressLimits[0][0])[mode].divisor;
                break;
            }
        }
    }
    return result;
}

// FUNCTION: TM.BIN:0x8007E090
int func_8007E090(int distance, short angle, int enabled, int mode, int boosted)
{
    SpuVoiceAttr voice;
    const SbcSoundTable clock_scale = gTmNoiseScale;
    const SbcSoundTable clock_base = gTmNoiseBase;
    const SbcSoundTable noise_volume = gTmNoiseVolume;
    const SbcSoundTable sample_volume = gTmVoiceVolume;
    int result;
    int absolute_angle;
    short folded_angle;
    int base_amount;
    int turn;
    int wave;
    int clock_product;
    int amount;
    unsigned int music_volume;

    if (distance > 224) {
        distance = 224;
    }
    absolute_angle = abs(angle);
    angle = absolute_angle;
    music_volume = (unsigned char)gCardAudioSettings.music_volume;

    result = 0;
    if (enabled) {
        wave = (rsin(angle) >> 5) + 32;
        if (mode == 1) {
            if (angle < 1024) {
                folded_angle = angle;
            } else {
                folded_angle = 2048 - absolute_angle;
            }
            angle = folded_angle;
            turn = angle;
            if (turn < 768) {
                amount = turn * 3 / 4;
            } else if (turn < 819) {
                amount = (turn - 819) * 5 / 3 + 614;
            } else {
                amount = turn * 2 - 1024;
            }
            base_amount = amount * distance >> 5;
            wave = distance * 2;
        } else {
            base_amount = distance * 6;
            wave = wave * distance >> 4;
        }
        amount = base_amount + wave;
        if (boosted) {
            amount = amount * 7 / 4;
        }
        result = amount;
        gTmSmoothedSoundLevel = (gTmSmoothedSoundLevel + result) / 2;
    } else {
        gTmSmoothedSoundLevel -= gTmSmoothedSoundLevel / 4;
        if (gTmSmoothedSoundLevel < 0) {
            gTmSmoothedSoundLevel = 0;
        }
    }

    voice.voice = 0x200000;
    voice.pitch = gTmNoisePitches[mode];
    if (gSoundLock == 0) {
        amount = (int)(music_volume * (gTmSmoothedSoundLevel * sample_volume.values[mode])) >> 12;
    } else {
        amount = 0;
    }
    if (amount > 0x3FFF) {
        amount = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = amount;
    if (mode == gTmNoiseMode) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = gSoundTransferBanks[0].transfer_start +
                gSoundTransferBanks[0].offsets[gTmNoiseSampleIndices[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        gTmNoiseMode = mode;
    }

    if (enabled) {
        wave = (rsin(angle) >> 5) + 16;
        amount = distance * 4 + (wave * distance >> 4);
        if (boosted) {
            amount = amount * 7 / 4;
        }
        gTmSmoothedVolume = (gTmSmoothedVolume * 3 + amount) / 4;
    } else {
        gTmSmoothedVolume -= gTmSmoothedVolume / 4;
    }

    clock_product = distance * clock_scale.values[mode];
    amount = clock_base.values[mode];
    voice.mask = 3;
    voice.voice = 0x400000;
    amount += clock_product / 224;
    gTmNoiseClock = (gTmNoiseClock + amount) / 2;
    if (gSoundLock == 0) {
        amount = (int)(music_volume * (gTmSmoothedVolume * noise_volume.values[mode])) >> 13;
    } else {
        amount = 0;
    }
    if (amount > 0x3FFF) {
        amount = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = amount;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(gTmNoiseClock);
    return result;
}

// FUNCTION: TM.BIN:0x8007E9C0
unsigned int func_8007E9C0(int player, short row, int x, int z, int unused_5,
                         short heading, int speed, int max_speed, short disabled,
                         int unused_10, int direction, short reverse)
{
    short angles[2];
    short error;
    short turn_error;
    TmSteeringChances chances;
    unsigned int buttons;
    unsigned int turn;
    short previous_heading;
    int dx, dz, offset_x;
    int difference;
    int target_x, distance_squared;

    chances = D_80093150;
    buttons = 0;

    /* Both paths use the actual positions, even on the mirrored course. */
    if (reverse) {
        previous_heading = TmCalculateHeading(gTmPreviousPathX[player], gTmPreviousPathZ[player], x, z);
    } else {
        previous_heading = TmCalculateHeading(gTmPreviousPathX[player], gTmPreviousPathZ[player], x, z);
    }
    gTmPreviousPathX[player] = x;
    gTmPreviousPathZ[player] = z;
    if (disabled) return 0;

    if (D_8009CC1C[player] == direction) {
        if (D_8009CC2C[player]) {
            if (direction < 0) return 0x2000;
            if (direction > 0) return 0x8000;
        }
    } else {
        D_8009CC1C[player] = direction;
        if (rand() % 100 < chances.values[player]) {
            D_8009CC2C[player] = 1;
        } else {
            D_8009CC2C[player] = 0;
        }
    }

    offset_x = ((TmSteeringPathRow *)gTmPathRows)[row].offset_x[player];
    if (offset_x != 0 ||
        ((TmSteeringPathRow *)gTmPathRows)[row].offset_z[player] != 0) {
        if (reverse) {
            target_x = -gTmPathRows[row].x[player] - offset_x;
        } else {
            target_x = gTmPathRows[row].x[player] + offset_x;
        }
        dx = x - target_x;
        dz = z - (gTmPathRows[row].z[player] +
                  ((TmSteeringPathRow *)gTmPathRows)[row].offset_z[player]);
        dx *= dx;
        dz *= dz;
        distance_squared = dx + dz;
        if (distance_squared < 12000000) {
            /* Reuse dx for the button mask once the distance is known. */
            dx = buttons | 0x40;
            if (distance_squared < 800000) return 0;
            return dx;
        }
    }

    if (((TmSteeringPathRow *)gTmPathRows)[row].flags[player] & 1) {
        buttons |= 0x1000;
    } else if (((TmSteeringPathRow *)gTmPathRows)[row].flags[player] & 2) {
        buttons |= 0x4000;
    }

    difference = __builtin_abs(heading - previous_heading);
    if (difference > 0x300) buttons |= 0x80;
    if (reverse) {
        angles[0] = TmCalculateHeading(x, z, -gTmPathRows[row].x[player], gTmPathRows[row].z[player]);
        angles[1] = TmCalculateHeading(x, z,
            -gTmPathRows[((TmSteeringPathRow *)gTmPathRows)[row].next[player]].x[player],
            gTmPathRows[((TmSteeringPathRow *)gTmPathRows)[row].next[player]].z[player]);
    } else {
        angles[0] = TmCalculateHeading(x, z, gTmPathRows[row].x[player], gTmPathRows[row].z[player]);
        angles[1] = TmCalculateHeading(x, z,
            gTmPathRows[((TmSteeringPathRow *)gTmPathRows)[row].next[player]].x[player],
            gTmPathRows[((TmSteeringPathRow *)gTmPathRows)[row].next[player]].z[player]);
    }

    difference = __builtin_abs(angles[0] - heading);
    error = difference;
    if (error > 0x600) {
        difference = __builtin_abs(angles[1] - heading);
        turn_error = difference;
    } else {
        difference = __builtin_abs(angles[1] - heading);
        turn_error = (error + difference) / 2;
    }

    if (angles[1] > 0) {
        if (heading > 0) {
            if (heading < angles[1]) turn = 0x2000;
            else turn = 0x8000;
        } else {
            if (turn_error > 0x800) turn = 0x8000;
            else turn = 0x2000;
        }
    } else {
        if (heading < 0) {
            if (heading < angles[1]) turn = 0x2000;
            else turn = 0x8000;
        } else {
            if (turn_error > 0x800) turn = 0x2000;
            else turn = 0x8000;
        }
    }

    if (turn_error > 0x30) {
        if (turn_error > 0xC0) buttons &= 0xBFFF;
        if (turn_error > 0x300) buttons |= 0x80;
        buttons |= turn;
    }
    if (((TmSteeringPathRow *)gTmPathRows)[row].speed_percent[player] != 100 &&
        (max_speed / 100) * ((TmSteeringPathRow *)gTmPathRows)[row].speed_percent[player] < speed) {
        buttons |= 0x80;
    }
    if (buttons & 0x80) {
        if (!(buttons & 0xA000)) buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: TM.BIN:0x800811DC
int func_800811DC(BpCameraPlayer *player)
{
    BpCourseCamera *state = player->camera;
    GsRVIEW2 *view = &state->camera.view;
    VECTOR *pos = &player->position;
    VECTOR *previous = &player->previous;
    short heading = player->heading;
    short section = player->section;
    int ground = player->ground_y;
    int reverse = player->reverse;
    int scale = player->scale;
    int score = player->current_score->score.total;
    BpCameraRecord *record;
    int index;

    for (index = 0; index < gTmCameraRecordCount; index++) {
        if (gTmCameraRecordAddress[index].first <= section && section <= gTmCameraRecordAddress[index].last)
            break;
    }
    if (index >= gTmCameraRecordCount)
        goto done;

    record = &gTmCameraRecordAddress[index];
    if (record->section == -1) {
        state->motion.motion.timer = section;
        state->motion.saved_height = section;
    } else {
        state->motion.motion.timer = record->section;
        state->motion.saved_height = record->section;
    }

    switch (record->mode) {
    case 0:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 1:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        gTmCameraFrame = 0;
        break;
    case 2:
        view->vpx = gTmCameraMode * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        gTmCameraFrame = 0;
        break;
    case 3:
        view->vpx = gTmCameraMode * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 4:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        gTmCameraFrame = 0;
        break;
    case 5:
        view->vpx = gTmCameraMode * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 6:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 7:
        view->vpx = gTmCameraMode * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        gTmCameraFrame = 0;
        break;
    case 8:
        if (section < 9) {
            view->vpx = (pos->vx - gTmCameraMode * record->target_x) * record->x;
            view->vpy = (pos->vy - record->target_y) * record->y;
            view->vpz = (pos->vz - record->target_z) * record->z;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
            gTmCameraFrame = 0;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy - gTmCameraFrame * 40;
            view->vpz = D_8009D610 - pos->vz;
            if (gTmCameraFrame < 60)
                gTmCameraFrame++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009D618 = 0;
        break;
    case 9:
        view->vpx = (gTmCameraMode * record->target_x - pos->vx) / record->x;
        view->vpy = (record->target_y - pos->vy) / record->y;
        view->vpz = (record->target_z - pos->vz) / record->z;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        gTmCameraFrame = 0;
        break;
    case 10:
        view->vpx = gTmCameraFrame * (gTmCameraMode * record->x);
        view->vpy = gTmCameraFrame * record->y - 550;
        view->vpz = gTmCameraFrame * record->z;
        gTmCameraFrame++;
        break;
    case 18:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy - gTmCameraFrame * 10;
        view->vpz = record->z - pos->vz;
        gTmCameraFrame++;
        break;
    case 25:
        view->vpx = gTmCameraMode * record->x - pos->vx + rcos(gTmCameraRecordIndex * 18) * 4000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rsin(gTmCameraRecordIndex * 32) * 4000 / 4096;
        gTmCameraFrame = 0;
        break;
    case 26:
        view->vpx = gTmCameraMode * record->x * rcos(gTmCameraRecordIndex * 36) / 4096;
        view->vpy = record->y;
        view->vpz = record->z * rsin(gTmCameraRecordIndex * 12) / 4096;
        gTmCameraFrame = 0;
        break;
    case 27:
        view->vpx = gTmCameraMode * record->x + rcos(gTmCameraRecordIndex) * 3000 / 4096;
        view->vpy = record->y;
        view->vpz = record->z - rsin(gTmCameraRecordIndex) * 3000 / 4096;
        gTmCameraFrame = 0;
        break;
    case 30:
        view->vpx = gTmCameraMode * record->x - pos->vx + gTmCameraMode * record->target_x * gTmCameraFrame;
        view->vpy = record->y - pos->vy + record->target_y * gTmCameraFrame;
        view->vpz = record->z - pos->vz + record->target_z * gTmCameraFrame;
        if (gTmCameraFrame < 121)
            gTmCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 41:
        if (section == 1) {
            D_8009D61C = score % 4;
            gTmCameraFrame = 0;
        }
        if (previous->vx <= -3000 && pos->vx > -3000) {
            D_8009D618 = 1;
            D_8009D61C = gTmCameraRecordIndex % 5;
            gTmCameraFrame = 0;
        }
        if (previous->vx >= 3000 && pos->vx < 3000) {
            D_8009D618 = -1;
            D_8009D61C = gTmCameraRecordIndex % 5;
            gTmCameraFrame = 0;
        }
        if (D_8009D61C == 0) {
            view->vpx = D_8009D618 * record->x - pos->vx;
            D_8009D608 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (gTmCameraFrame <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009D60C = view->vpy + pos->vy;
                    D_8009D610 = view->vpz + pos->vz;
                    D_8009D614 = section;
                    gTmCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009D60C - pos->vy + (pos->vy - ground) / 2;
                    view->vpz = D_8009D610 - pos->vz;
                    state->motion.motion.timer = D_8009D614 + 1;
                    state->motion.saved_height = D_8009D614 + 1;
                    if (section - D_8009D614 > 5) {
                        gTmCameraFrame = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009D60C - pos->vy + (pos->vy - ground) / 2;
                view->vpz = D_8009D610 - pos->vz;
                state->motion.motion.timer = D_8009D614 + 1;
                state->motion.saved_height = D_8009D614 + 1;
                gTmCameraFrame++;
            }
        }
        else if (D_8009D61C == 2) {
            view->vpx = D_8009D618 * 6000 - pos->vx;
            D_8009D608 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (gTmCameraFrame <= 0) {
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = record->z;
                    D_8009D60C = view->vpy + pos->vy;
                    D_8009D610 = view->vpz + pos->vz;
                    D_8009D614 = section;
                    gTmCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009D60C - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009D610 - pos->vz;
                    state->motion.motion.timer = D_8009D614 + 1;
                    state->motion.saved_height = D_8009D614 + 1;
                    if (section - D_8009D614 > 5) {
                        gTmCameraFrame = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009D60C - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009D610 - pos->vz;
                state->motion.motion.timer = D_8009D614 + 1;
                state->motion.saved_height = D_8009D614 + 1;
                gTmCameraFrame++;
            }
        }
        else if (D_8009D61C == 1) {
            view->vpx = D_8009D618 * 3000 - pos->vx;
            D_8009D608 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (gTmCameraFrame <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009D60C = view->vpy + pos->vy;
                    D_8009D610 = view->vpz + pos->vz;
                    D_8009D614 = section;
                    gTmCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009D60C - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009D610 - pos->vz;
                    state->motion.motion.timer = D_8009D614 + 1;
                    state->motion.saved_height = D_8009D614 + 1;
                    if (section - D_8009D614 > 5) {
                        gTmCameraFrame = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009D60C - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009D610 - pos->vz;
                state->motion.motion.timer = D_8009D614 + 1;
                state->motion.saved_height = D_8009D614 + 1;
                gTmCameraFrame++;
            }
        }
        else if (D_8009D61C == 3) {
            if (ground - pos->vy <= 1000) {
                if (gTmCameraFrame <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = -2000;
                    D_8009D608 = view->vpx + pos->vx;
                    D_8009D60C = view->vpy + pos->vy;
                    D_8009D610 = view->vpz + pos->vz;
                    D_8009D614 = section;
                    gTmCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    int offset;
                    view->vpx = D_8009D608 - (D_8009D608 - pos->vx) / 80 * gTmCameraFrame - pos->vx;
                    offset = D_8009D60C + (pos->vy - ground) / 2;
                    view->vpy = offset - (offset - pos->vy) / 100 * gTmCameraFrame - pos->vy - gTmCameraFrame * 20;
                    view->vpz = D_8009D610 - pos->vz;
                    state->motion.motion.timer = D_8009D614 + 1;
                    state->motion.saved_height = D_8009D614 + 1;
                    if (section - D_8009D614 > 5) {
                        gTmCameraFrame = 0;
                        state->motion.motion.timer = section + 1;
                        state->motion.saved_height = section + 1;
                    }
                }
            } else {
                int offset;
                view->vpx = D_8009D608 - (D_8009D608 - pos->vx) / 80 * gTmCameraFrame - pos->vx;
                offset = D_8009D60C + (pos->vy - ground) / 2;
                view->vpy = offset - (offset - pos->vy) / 100 * gTmCameraFrame - pos->vy - gTmCameraFrame * 25;
                view->vpz = D_8009D610 - pos->vz;
                state->motion.motion.timer = D_8009D614 + 1;
                state->motion.saved_height = D_8009D614 + 1;
                if (gTmCameraFrame < 70)
                    gTmCameraFrame++;
            }
        }
        else {
            if (ground - pos->vy <= 1000) {
                if (gTmCameraFrame <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = 1000;
                    view->vpz = -6000;
                    state->motion.motion.timer = section + 3;
                    state->motion.saved_height = section + 3;
                    D_8009D614 = section;
                    gTmCameraFrame = 0;
                } else {
                    view->vpx = D_8009D608 - pos->vx;
                    view->vpy = D_8009D60C - pos->vy;
                    view->vpz = D_8009D610 - pos->vz;
                    state->motion.motion.timer = D_8009D614;
                    state->motion.saved_height = D_8009D614;
                    if (section - D_8009D614 > 4) {
                        gTmCameraFrame = 0;
                        state->motion.motion.timer = D_8009D614;
                        state->motion.saved_height = D_8009D614;
                    }
                }
            } else {
                if (pos->vy < previous->vy) {
                    int offset = gTmCameraFrame * 100;
                    view->vpx = D_8009D618 * offset - pos->vx;
                    view->vpy = gTmCameraFrame * 40 + 1000;
                    view->vpz = gTmCameraFrame * 200 - 6000;
                    if (gTmCameraFrame < 41)
                        gTmCameraFrame++;
                    D_8009D608 = view->vpx + pos->vx;
                    D_8009D60C = view->vpy + pos->vy;
                    D_8009D610 = view->vpz + pos->vz;
                    D_8009D614 = section;
                } else {
                    view->vpx = D_8009D608 - pos->vx;
                    view->vpy = D_8009D60C - pos->vy;
                    view->vpz = D_8009D610 - pos->vz;
                    state->motion.motion.timer = D_8009D614;
                    state->motion.saved_height = D_8009D614;
                }
            }
        }
        if (section < 5) {
            view->vpx = -1086 - pos->vx;
            view->vpy = 540 - pos->vy;
            view->vpz = -4639 - pos->vz;
            gTmCameraFrame = 0;
            state->motion.motion.timer = 2;
            state->motion.saved_height = 2;
        }
        break;
    case 49:
        if (section < 7) {
            if ((score & 1) == 0) {
                view->vpx = -6719 - pos->vx;
                view->vpy = -5782 - pos->vy;
                view->vpz = -11911 - pos->vz;
            } else {
                view->vpx = 1822 - pos->vx;
                view->vpy = 2928 - pos->vy;
                view->vpz = -11011 - pos->vz;
            }
            state->motion.motion.timer = 3;
            state->motion.saved_height = 3;
            D_8009D618++;
            break;
        }
        if (ground - pos->vy < 1500) {
            if (D_8009D618 == 0)
                goto restore_camera;
            goto select_camera;
        } else {
            switch (D_8009D61C) {
            case 0: {
                int x = -8398 - pos->vx;
                int y;
                view->vpx = x + gTmCameraFrame * 90;
                y = 18068 - pos->vy;
                view->vpy = y - gTmCameraFrame * 49;
                view->vpz = -31966 - pos->vz;
                if (gTmCameraFrame < 70)
                    gTmCameraFrame++;
                break;
            }
            case 1: {
                int x = -1212 - pos->vx;
                int z;
                view->vpx = x - gTmCameraFrame * 87;
                view->vpy = 15748 - pos->vy;
                z = -34081 - pos->vz;
                view->vpz = z + gTmCameraFrame * 29;
                if (gTmCameraFrame < 70)
                    gTmCameraFrame++;
                break;
            }
            }
            D_8009D618 = 0;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
        }
        goto camera_section;
restore_camera:
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;

camera_section:
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
select_camera: {
            switch ((short)((short)(gTmCameraInitCount / 2) % 2)) {
            case 0:
                D_8009D61C = 0;
                view->vpx = -8398 - pos->vx;
                view->vpy = 18068 - pos->vy;
                view->vpz = -31272 - pos->vz;
                state->motion.motion.timer = 10;
                state->motion.saved_height = 10;
                break;
            case 1:
                D_8009D61C = 1;
                view->vpx = -1212 - pos->vx;
                view->vpy = 15748 - pos->vy;
                view->vpz = -34081 - pos->vz;
                state->motion.motion.timer = 9;
                state->motion.saved_height = 9;
                break;
            }
        }
        break;
    case 50:
        switch ((short)(gTmCameraInitCount % 7)) {
        case 0:
            if (section < 4) {
                view->vpx = -1022 - pos->vx;
                view->vpy = -2012 - pos->vy;
                view->vpz = -3725 - pos->vz;
                state->motion.motion.timer = 1;
                state->motion.saved_height = 1;
            } else {
                view->vpx = -912 - pos->vx;
                view->vpy = 7139 - pos->vy;
                view->vpz = -24509 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            }
            break;
        case 1:
            if (section < 5) {
                view->vpx = -1554 - pos->vx;
                view->vpx -= view->vpx / 50 * 25;
                view->vpy = -399 - pos->vy;
                view->vpy -= view->vpy / 50 * 25;
                view->vpz = -10371 - pos->vz;
                view->vpz -= view->vpz / 50 * 25;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            } else {
                view->vpx = 654 - pos->vx;
                view->vpy = 9649 - pos->vy;
                view->vpz = -25615 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            }
            break;
        case 2:
            if (section < 6) {
                view->vpx = 1301 - pos->vx;
                view->vpy = 2041 - pos->vy;
                view->vpz = -13478 - pos->vz;
                state->motion.motion.timer = 3;
                state->motion.saved_height = 3;
            } else {
                view->vpx = -702 - pos->vx;
                view->vpx -= view->vpx / 50 * 20;
                view->vpy = 9467 - pos->vy;
                view->vpy -= view->vpy / 50 * 20;
                view->vpz = -24960 - pos->vz;
                view->vpz -= view->vpz / 50 * 20;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            }
            break;
        case 3:
            if (section < 4) {
                view->vpx = 1779 - pos->vx;
                view->vpy = 69 - pos->vy;
                view->vpz = -7458 - pos->vz;
                state->motion.motion.timer = 2;
                state->motion.saved_height = 2;
            } else {
                view->vpx = 1734 - pos->vx;
                view->vpx -= view->vpx / 50 * 35;
                view->vpy = 7216 - pos->vy;
                view->vpy -= view->vpy / 50 * 35;
                view->vpz = -30119 - pos->vz;
                view->vpz -= view->vpz / 50 * 35;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            }
            break;
        case 4:
            if (pos->vy <= 6010) {
                view->vpx = 170 - pos->vx;
                view->vpy = 1500;
                view->vpz = -25011 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            } else {
                view->vpx = 170 - pos->vx;
                view->vpy = 7510 - pos->vy;
                view->vpz = -25011 - pos->vz;
                state->motion.motion.timer = 7;
                state->motion.saved_height = 7;
            }
            break;
        case 5:
            if (section == 1) {

                view->vpx = 0 - (0 - pos->vx) / 60 * 56 - pos->vx;
                view->vpy = 7000 - pos->vy;
                view->vpy -= view->vpy / 60 * 56;
                view->vpz = -48000 - pos->vz;
                view->vpz -= view->vpz / 60 * 56;
                gTmCameraFrame = 4;
                state->motion.motion.timer = 2;
                state->motion.saved_height = 2;
            }
            else if (section < 4) {
                if (gTmCameraFrame < 60) {
                    view->vpx = 0 - (0 - pos->vx) / 60 * (60 - gTmCameraFrame) - pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpy -= view->vpy / 60 * (60 - gTmCameraFrame);
                    view->vpz = -48000 - pos->vz;
                    view->vpz -= view->vpz / 60 * (60 - gTmCameraFrame);
                    state->motion.motion.timer = gTmCameraFrame / 5;
                    state->motion.saved_height = gTmCameraFrame / 5;
                    gTmCameraFrame++;
                } else {
                    view->vpx = -pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpz = -48000 - pos->vz;
                    state->motion.motion.timer = 11;
                    state->motion.saved_height = 11;
                }
            } else {
                view->vpx = 0 - (0 - pos->vx) / 70 * (gTmCameraFrame - 60) - pos->vx;
                view->vpy = 7000 - pos->vy;
                view->vpy -= view->vpy / 70 * (gTmCameraFrame - 60);
                view->vpz = -48000 - pos->vz;
                view->vpz -= view->vpz / 70 * (gTmCameraFrame - 60);
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
                if (gTmCameraFrame < 125)
                    gTmCameraFrame++;
            }
            break;
        case 6:
            if (section < 6) {
                if (section < 3) {
                    view->vpx = -pos->vx;
                    view->vpy = -5563 - pos->vy;
                    view->vpz = -1822 - pos->vz;
                    state->motion.motion.timer = 0;
                    state->motion.saved_height = 0;
                } else {
                    view->vpx = 0 - (0 - pos->vx) / 80 * gTmCameraFrame - pos->vx;
                    view->vpy = -5563 - pos->vy;
                    view->vpy -= view->vpy / 80 * gTmCameraFrame;
                    view->vpz = -1822 - pos->vz;
                    view->vpz -= view->vpz / 80 * gTmCameraFrame;
                    D_8009D608 = view->vpx + pos->vx;
                    D_8009D60C = view->vpy + pos->vy;
                    D_8009D610 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (gTmCameraFrame < 75)
                        gTmCameraFrame++;
                }
            } else {
                view->vpx = D_8009D608 - (D_8009D608 - 2026) / 40 * (gTmCameraFrame - 75) - pos->vx;
                view->vpy = D_8009D60C - (D_8009D60C - 10070) / 40 * (gTmCameraFrame - 75) - pos->vy;
                view->vpz = D_8009D610 - (D_8009D610 + 30529) / 40 * (gTmCameraFrame - 75) - pos->vz;
                if (gTmCameraFrame < 115)
                    gTmCameraFrame++;
            }
            break;
        }
        break;
    case 51:
        switch ((short)(gTmCameraInitCount % 7)) {
        case 1:
            view->vpx = -2000 - pos->vx;
            view->vpy = 0;
            if (section >= 9) {
                int offset = -65050 - pos->vz;
                view->vpz = offset - offset / 100 * (80 + gTmCameraFrame / 2);
                if (gTmCameraFrame < 31)
                    gTmCameraFrame++;
            } else {
                int offset = -65050 - pos->vz;
                view->vpz = offset - offset / 100 * 80;
            }
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
        case 0:
            if (section < 6) {
                view->vpx = -931 - pos->vx;
                view->vpy = 4071 - pos->vy;
                view->vpz = -12023 - pos->vz;
                state->motion.motion.timer = 3;
                state->motion.saved_height = 3;
            } else {
                view->vpx = 1407 - pos->vx;
                view->vpy = 20895 - pos->vy;
                view->vpz = -40584 - pos->vz;
                state->motion.motion.timer = 11;
                state->motion.saved_height = 11;
            }
            break;
        case 2:
            if (section < 9) {
                view->vpx = 2732 - pos->vx;
                view->vpx -= view->vpx / 50 * 35;
                view->vpy = 3433 - pos->vy;
                view->vpy -= view->vpy / 50 * 35;
                view->vpz = -15918 - pos->vz;
                view->vpz -= view->vpz / 50 * 35;
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
            } else {
                view->vpx = -2415 - pos->vx;
                view->vpy = 23185 - pos->vy;
                view->vpz = -41941 - pos->vz;
                state->motion.motion.timer = 11;
                state->motion.saved_height = 11;
            }
            break;
        case 3:
            if (pos->vy >= 22010) {
                view->vpx = -pos->vx;
                view->vpy = 23510 - pos->vy;
                view->vpz = -39500 - pos->vz;
            } else {
                view->vpx = -pos->vx;
                view->vpy = 1500;
                view->vpz = -39500 - pos->vz;
            }
            state->motion.motion.timer = 11;
            state->motion.saved_height = 11;
            break;
        case 4:
            if (section < 10) {
                view->vpx = 2135 - pos->vx;
                view->vpx -= view->vpx / 50 * 30;
                view->vpy = 13375 - pos->vy;
                view->vpy -= view->vpy / 50 * 30;
                view->vpz = -39457 - pos->vz;
                view->vpz -= view->vpz / 50 * 30;
            } else {
                int offset;
                view->vpx = 2135 - pos->vx;
                view->vpx -= view->vpx / 50 * 30;
                offset = 13375 - pos->vy;
                view->vpy = offset - offset / 50 * 30 + gTmCameraFrame * 80;
                view->vpz = -39457 - pos->vz;
                view->vpz -= view->vpz / 50 * (gTmCameraFrame + 30);
                if (gTmCameraFrame < 41)
                    gTmCameraFrame++;
            }
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
        case 5:
            if (section < 10) {
                if (section < 5) {
                    view->vpx = -pos->vx;
                    view->vpy = -5499 - pos->vy;
                    view->vpz = -1174 - pos->vz;
                    state->motion.motion.timer = 0;
                    state->motion.saved_height = 0;
                } else {
                    view->vpx = 0 - (0 - pos->vx) / 80 * gTmCameraFrame - pos->vx;
                    view->vpy = -5499 - pos->vy;
                    view->vpy -= view->vpy / 80 * gTmCameraFrame;
                    view->vpz = -1174 - pos->vz;
                    view->vpz -= view->vpz / 80 * gTmCameraFrame;
                    D_8009D608 = view->vpx + pos->vx;
                    D_8009D60C = view->vpy + pos->vy;
                    D_8009D610 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (gTmCameraFrame < 75)
                        gTmCameraFrame++;
                }
            } else {
                view->vpx = D_8009D608 - (D_8009D608 + 2000) / 30 * (gTmCameraFrame - 75) - pos->vx;
                view->vpy = D_8009D60C - (D_8009D60C - 23379) / 30 * (gTmCameraFrame - 75) - pos->vy;
                view->vpz = D_8009D610 - (D_8009D610 + 44527) / 30 * (gTmCameraFrame - 75) - pos->vz;
                if (gTmCameraFrame < 105)
                    gTmCameraFrame++;
            }
            break;
        case 6:
            if (section < 9) {
                view->vpx = -3420 - pos->vx;
                view->vpy = 3338 - pos->vy;
                view->vpz = -16114 - pos->vz;
                state->motion.motion.timer = 4;
                state->motion.saved_height = 4;
            } else {
                view->vpx = -630 - pos->vx;
                view->vpx -= view->vpx / 50 * 10;
                view->vpy = 23613 - pos->vy;
                view->vpy -= view->vpy / 50 * 10;
                view->vpz = -39998 - pos->vz;
                view->vpz -= view->vpz / 50 * 10;
                state->motion.motion.timer = 11;
                state->motion.saved_height = 11;
            }
            break;
        }
        break;
    case 167:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = gTmCameraMode * record->target_x;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z;
        if (gTmCameraFrame < 101)
            gTmCameraFrame++;
        break;
    case 168:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / 50 * 20 - pos->vx;
        view->vpy = record->y;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 20 - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 169:
        if (section < 170) {
            view->vpx = gTmCameraMode * record->x * rcos(gTmCameraRecordIndex * 36) / 4096;
            view->vpy = record->y;
            view->vpz = record->z * rsin(gTmCameraRecordIndex * 12) / 4096;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            gTmCameraFrame = 0;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy - gTmCameraFrame * 30;
            view->vpz = D_8009D610 - pos->vz;
            if (gTmCameraFrame < 51)
                gTmCameraFrame++;
            state->motion.motion.timer = 170;
            state->motion.saved_height = 170;
        }
        break;
    case 171:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - rsin(gTmCameraRecordIndex * 48) * 4000 / 4096;
        gTmCameraFrame = 0;
        break;
    case 172:
        if (section < 10) {
            view->vpx = gTmCameraMode * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;
        }
        gTmCameraFrame = 0;
        break;
    case 173:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy - 1000;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 174:
        if (section < 37) {
            view->vpx = gTmCameraMode * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;
        }
        gTmCameraFrame = 0;
        break;
    case 175:
        if (section <= 77) {
            view->vpx = gTmCameraFrame * (gTmCameraMode * record->x) + 300;
            view->vpy = gTmCameraFrame * record->y - 750;
            view->vpz = gTmCameraFrame * record->z - 300;
            if (gTmCameraFrame < 151)
                gTmCameraFrame++;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;
        }
        break;
    case 176:
        if (section < 14) {
            view->vpx = gTmCameraMode * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;
            state->motion.motion.timer = 13;
            state->motion.saved_height = 13;
        }
        gTmCameraFrame = 0;
        break;
    case 177:
        if (section < 19) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - 150;
            view->vpz = record->z;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;
            state->motion.motion.timer = 19;
            state->motion.saved_height = 19;
        }
        gTmCameraFrame = 0;
        break;
    case 180:
        if (ground - pos->vy > 800) {
            view->vpx = record->target_x * rsin(record->target_z) / 4096;
            view->vpz = record->target_x * rcos(record->target_z) / 4096;
            view->vpy = record->target_y - 150;
        } else {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 5 * scale / 4096 * rcos(gTmCameraRecordIndex * 48) / 4096;
        view->vry = 5 * scale / 4096 * rsin(gTmCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = 5 * scale / 4096 * rsin(gTmCameraRecordIndex * 32) / 4096;
        gTmCameraFrame = 0;
        break;
    case 181:
        if (pos->vy <= record->y) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 0;
        view->vry = gTmCameraFrame * 120 - 7350;
        view->vrz = (720 - gTmCameraFrame * 12) * scale / 4096 * rcos(gTmCameraRecordIndex * 30) / 4096;
        if (gTmCameraFrame < 60)
            gTmCameraFrame++;
        break;
    case 182:
        if (section < record->section) {
            view->vpx = gTmCameraMode * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009D608 = view->vpx + pos->vx;
            D_8009D60C = view->vpy + pos->vy;
            D_8009D610 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;
        }
        gTmCameraFrame = 0;
        break;
    case 183:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = gTmCameraMode * record->target_x * gTmCameraFrame;
        view->vry = record->target_y * gTmCameraFrame - 150;
        view->vrz = record->target_z * gTmCameraFrame;
        if (section < 20 && gTmCameraFrame < 150)
            gTmCameraFrame++;
        if (section == 146 && gTmCameraFrame < 50)
            gTmCameraFrame++;
        if (section > 170 && gTmCameraFrame < 150)
            gTmCameraFrame++;
        break;
    case 185:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / 100 * 70 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * 70 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * 70 - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 186:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / 100 * gTmCameraFrame - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * gTmCameraFrame - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * gTmCameraFrame - pos->vz;
        if (gTmCameraFrame < 80)
            gTmCameraFrame++;
        break;
    case 187:
        if (pos->vz <= -76000) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = 58;
            state->motion.saved_height = 58;
        } else {
            view->vpx = gTmCameraMode * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
            state->motion.motion.timer = 54;
            state->motion.saved_height = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gTmCameraFrame = 0;
        break;
    case 188:
        if (pos->vy <= record->y) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = 1000;
            view->vpz = record->z - pos->vz;
        } else {
            int offset;
            view->vpx = gTmCameraMode * record->x - pos->vx;
            offset = pos->vy - 1000;
            view->vpy = record->y - offset;
            view->vpz = record->z - pos->vz;
        }
        gTmCameraFrame = 0;
        break;
    case 189:
        view->vpx = gTmCameraMode * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (section) {
        case 35:
            if (pos->vx > gTmCameraMode * 15000) {
                view->vpx = gTmCameraMode * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (pos->vx > gTmCameraMode * 18650) {
                view->vry = -450;
                view->vpx = gTmCameraMode * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (pos->vx <= gTmCameraMode * 20690) {
                view->vry = -450;
            } else {
                view->vpx = gTmCameraMode * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            }
            break;
        }
        gTmCameraFrame = 0;
        break;
    case 190:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / 70 * (70 - gTmCameraFrame) - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 70 * (70 - gTmCameraFrame) - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 70 * (70 - gTmCameraFrame) - pos->vz;
        view->vrx = gTmCameraMode * record->target_x;
        view->vry = record->target_y + gTmCameraFrame * 20 - 150;
        view->vrz = record->target_z;
        if (gTmCameraFrame < 70)
            gTmCameraFrame++;
        break;
    case 191:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = gTmCameraMode * record->target_x;
        view->vry = gTmCameraFrame * record->target_y - 150;
        view->vrz = record->target_z;
        if (gTmCameraFrame < 80)
            gTmCameraFrame++;
        break;
    case 192:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 193:
        if (section < 154) {
            if (reverse == 0) {
                view->vpx = gTmCameraMode * 3000 + record->x * rsin(heading * rcos(gTmCameraRecordIndex * 12) / 4096) / 4096;
                view->vpz = record->x * rcos(heading * rcos(gTmCameraRecordIndex * 12) / 4096) / 4096 + 100;
                view->vpy = record->y - 150;
            } else {
                view->vpx = gTmCameraMode * 3000 + record->x * rsin(heading * rcos(gTmCameraRecordIndex * 12) / 4096 + 2047) / 4096;
                view->vpz = record->x * rcos(heading * rcos(gTmCameraRecordIndex * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = record->y - 150;
            }
            view->vrx = record->target_x * scale / 4096 * rcos(gTmCameraRecordIndex * 48) / 4096;
            view->vry = record->target_x * scale / 4096 * rsin(gTmCameraRecordIndex * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(gTmCameraRecordIndex * 32) / 4096;
            D_8009D608 = pos->vx + view->vpx;
            D_8009D60C = pos->vy + view->vpy;
            D_8009D610 = pos->vz + view->vpz;
            gTmCameraFrame = 0;
        } else {
            view->vpx = D_8009D608 - (D_8009D608 + gTmCameraMode * 234724) / 50 * gTmCameraFrame - pos->vx;
            view->vpy = D_8009D60C - (D_8009D60C - 267511) / 50 * gTmCameraFrame - pos->vy;
            view->vpz = D_8009D610 - (D_8009D610 + 226176) / 50 * gTmCameraFrame - pos->vz;
            if (gTmCameraFrame < 50)
                gTmCameraFrame++;
            view->vrx = record->target_x * scale / 4096 * rcos(gTmCameraRecordIndex * 48) / 4096;
            view->vry = (record->target_x - gTmCameraFrame / 2) * scale / 4096 * rsin(gTmCameraRecordIndex * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(gTmCameraRecordIndex * 32) / 4096;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        }
        break;
    case 194:
        if (pos->vy <= record->y) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        gTmCameraFrame = 0;
        break;
    case 195:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / record->target_x * gTmCameraFrame - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / record->target_x * gTmCameraFrame - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / record->target_x * gTmCameraFrame - pos->vz;
        if (gTmCameraFrame < record->target_y) {
            gTmCameraFrame++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    case 196:
        if (gTmCameraFrame < 90 || gTmCameraFrame > 135)
            gTmCameraFrame = 90;
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - gTmCameraMode * record->target_x) / 45 * (gTmCameraFrame % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (gTmCameraFrame % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (gTmCameraFrame % 45) - pos->vz;
        if (gTmCameraFrame < 134)
            gTmCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (gTmCameraFrame < 45 || gTmCameraFrame > 90)
            gTmCameraFrame = 45;
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - gTmCameraMode * record->target_x) / 45 * (gTmCameraFrame % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (gTmCameraFrame % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (gTmCameraFrame % 45) - pos->vz;
        if (gTmCameraFrame < 89)
            gTmCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (gTmCameraFrame < 0 || gTmCameraFrame > 45)
            gTmCameraFrame = 0;
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - gTmCameraMode * record->target_x) / 45 * (gTmCameraFrame % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (gTmCameraFrame % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (gTmCameraFrame % 45) - pos->vz;
        if (gTmCameraFrame < 44)
            gTmCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (pos->vy <= record->y) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = 2000;
            view->vpz = record->z - pos->vz;
            gTmCameraFrame = 0;
        } else {
            view->vpx = gTmCameraMode * record->x - pos->vx + gTmCameraMode * record->target_x * gTmCameraFrame;
            view->vpy = record->y - pos->vy + record->target_y * gTmCameraFrame + 2000;
            view->vpz = record->z - pos->vz + record->target_z * gTmCameraFrame;
            if (gTmCameraFrame < 80)
                gTmCameraFrame++;
        }
        view->rz = rsin(gTmCameraRecordIndex * 30) * 30 / 4096 * 4096;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (section <= 80) {
            view->vpx = gTmCameraMode * record->x;
            view->vpy = record->y;
            view->vpz = record->z - pos->vz;
            gTmCameraFrame = 0;
        } else {
            view->vpx = gTmCameraMode * record->x;
            view->vpy = record->y - gTmCameraFrame * 100;
            view->vpz = record->z - pos->vz - gTmCameraFrame * 80;
            if (gTmCameraFrame < 120)
                gTmCameraFrame++;
        }
        break;
    case 202:
        view->vpx = record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->rz = rcos(gTmCameraFrame * 48) * 30 / 4096 * 4096;
        gTmCameraFrame = 1;
        break;
    case 203:
        if (pos->vy < record->y) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->target_y;
            view->vpz = record->z;
            D_8009D610 = pos->vz;
        } else {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy + record->target_y;
            view->vpz = D_8009D610 - pos->vz + record->z;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gTmCameraFrame = 0;
        break;
    case 204:
        if (pos->vx < -400) {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = gTmCameraMode * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gTmCameraFrame = 0;
        break;
    case 205:
        view->vpx = (record->x - gTmCameraFrame * 10) * gTmCameraMode - (gTmCameraMode * 3000 - gTmCameraFrame * 6) * rcos(gTmCameraFrame * 30) / 4096;
        view->vpy = record->y;
        view->vpz = record->z + 300;
        if (gTmCameraFrame < 400)
            gTmCameraFrame++;
        break;
    case 206:
        if (pos->vy <= record->y) {
            view->vpy = -150;
        } else {
            view->vpy = record->y - pos->vy - 150;
        }
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpz = record->z - pos->vz;
        gTmCameraFrame = 0;
        break;
    case 207:
        if (pos->vy - ground < -400) {
            view->vpx = gTmCameraMode * record->target_x;
            view->vpy = record->target_y;
            view->vpz = record->target_z;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = gTmCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = record->section;
            state->motion.saved_height = record->section;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gTmCameraFrame = 0;
        break;
    case 208:
        view->vpx = gTmCameraMode * record->x;
        view->vpy = record->y - pos->vy + gTmCameraFrame * 60;
        view->vpz = record->z - pos->vz - gTmCameraFrame * 100;
        if (gTmCameraFrame < 100)
            gTmCameraFrame++;
        break;
    case 209:
        view->vpx = gTmCameraMode * record->x - (gTmCameraMode * record->x - pos->vx) / 100 * gTmCameraFrame - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * gTmCameraFrame - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * gTmCameraFrame - pos->vz;
        if (gTmCameraFrame < 80)
            gTmCameraFrame++;
        break;
    case 210:
        view->vpx = (gTmCameraMode * 300 + rsin(gTmCameraFrame * 40) * 2000 / 4096 * rsin(record->z * gTmCameraFrame + gTmCameraRecordIndex)) / 4096;
        view->vpz = (rcos(gTmCameraFrame * 40) * 2000 / 4096 * rcos(record->z * gTmCameraFrame + gTmCameraRecordIndex) + 300) / 4096 + 4000;
        view->vpy = record->y - 150;
        gTmCameraFrame++;
        break;
    case 211:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy + gTmCameraFrame * 40;
        view->vpz = record->z - pos->vz;
        if (gTmCameraFrame < 151)
            gTmCameraFrame++;
        break;
    case 213:
        if (section <= 22) {
            view->vpx = gTmCameraMode * record->x;
            view->vpy = record->y * gTmCameraFrame - 300;
            view->vpz = record->z - pos->vz;
            D_8009D608 = pos->vx + view->vpx;
            D_8009D60C = pos->vy + view->vpy;
            D_8009D610 = pos->vz + view->vpz;
            if (gTmCameraFrame < 100)
                gTmCameraFrame++;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            int offset = (gTmCameraFrame - 100) * 40;
            view->vpx = D_8009D608 - pos->vx - gTmCameraMode * offset;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz - (gTmCameraFrame - 100) * 60;
            if (gTmCameraFrame < 200)
                gTmCameraFrame++;
            state->motion.motion.timer = 23;
            state->motion.saved_height = 23;
        }
        break;
    case 214: {
        int offset = rcos(gTmCameraRecordIndex * 20) * 3000;
        view->vpx = gTmCameraMode * record->x - gTmCameraMode * offset / 4096;
        view->vpy = record->y;
        view->vpz = record->z;
        gTmCameraFrame++;
        break;
    }
    case 215:
        view->vpx = gTmCameraMode * record->x - pos->vx + rcos(gTmCameraRecordIndex * 8) * 1500 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(gTmCameraRecordIndex * 12) * 1500 / 4096;
        gTmCameraFrame = 0;
        break;
    case 216:
        view->vpx = gTmCameraMode * record->x - pos->vx + rsin(gTmCameraRecordIndex * 28) * 6000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(gTmCameraRecordIndex * 18) * 2500 / 4096;
        gTmCameraFrame = 0;
        break;
    case 217:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy + gTmCameraFrame;
        view->vpz = record->z * gTmCameraFrame;
        if (gTmCameraFrame <= 200 && section != 20)
            gTmCameraFrame++;
        break;
    case 218:
        view->vpx = gTmCameraFrame * (gTmCameraMode * record->x) + 300;
        view->vpy = gTmCameraFrame * record->y - 750;
        view->vpz = gTmCameraFrame * record->z - 300;
        if (gTmCameraFrame < 151)
            gTmCameraFrame++;
        break;
    case 219:
        if (gTmCameraFrame <= 120) {
            view->vpx = gTmCameraFrame * gTmCameraFrame * gTmCameraMode * record->x;
            view->vpy = gTmCameraFrame * gTmCameraFrame * record->y - 150;
            view->vpz = gTmCameraFrame * gTmCameraFrame * record->z - 300;
            gTmCameraFrame++;
            D_8009D608 = pos->vx + view->vpx;
            D_8009D60C = pos->vy + view->vpy;
            D_8009D610 = pos->vz + view->vpz;
        } else {
            view->vpx = D_8009D608 - pos->vx;
            view->vpy = D_8009D60C - pos->vy;
            view->vpz = D_8009D610 - pos->vz;
        }
        break;
    case 220:
        view->vpx = gTmCameraMode * record->x - pos->vx - gTmCameraFrame * 50;
        view->vpy = record->y - pos->vy + gTmCameraFrame * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * gTmCameraFrame - pos->vz;
        gTmCameraFrame++;
        break;
    case 221:
        view->vpx = gTmCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy + gTmCameraFrame * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * gTmCameraFrame - pos->vz;
        if (gTmCameraFrame < 101)
            gTmCameraFrame++;
        break;
    case 222:
        view->vpx = gTmCameraMode * -3000 + gTmCameraFrame * 5;
        view->vpy = record->y - (record->y - pos->vy) / 200 * gTmCameraFrame - pos->vy - 200;
        view->vpz = record->z - (record->z - pos->vz) / 60 * gTmCameraFrame - pos->vz;
        gTmCameraFrame++;
        break;
    }

    switch (record->aim) {
    case 0:
        view->vrx = gTmCameraMode * record->target_x - pos->vx;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z - pos->vz;
        break;
    case 7:
        view->vrx = gTmCameraMode * record->target_x;
        view->vry = record->target_y - 150;
        view->vrz = record->target_z;
        break;
    case 12:
        view->vrx = record->target_x * scale / 4096 * rcos(gTmCameraRecordIndex * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(gTmCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = record->target_z * scale / 4096 * rsin(gTmCameraRecordIndex * 32) / 4096;
        break;
    case 13: {
        int offset;
        view->vrx = record->target_x * scale / 4096 * rcos(gTmCameraRecordIndex * 48) / 4096;
        offset = record->target_x * scale / 4096 * rsin(gTmCameraRecordIndex * 36) / 4096 - 150;
        view->vry = record->target_y + offset;
        view->vrz = record->target_z * scale / 4096 * rsin(gTmCameraRecordIndex * 32) / 4096;
        break;
    }
    case 14:
        view->vrx = record->target_x * scale / 4096 * rcos(gTmCameraRecordIndex * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(gTmCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = record->target_z + record->target_x * scale / 4096 * rsin(gTmCameraRecordIndex * 32) / 4096;
        break;
    case 15:
        view->vrx = record->target_x * scale / 4096 * rcos(gTmCameraRecordIndex * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(gTmCameraRecordIndex * 36) / 4096 - 450;
        view->vrz = record->target_z * scale / 4096 * rsin(gTmCameraRecordIndex * 32) / 4096;
        break;
    }

    state->camera.position[0] = pos->vx + view->vpx;
    state->camera.position[1] = pos->vy + view->vpy;
    state->camera.position[2] = pos->vz + view->vpz;
    state->camera.view.super = 0;
    index++;
done:
    gTmCameraRecordIndex++;
    return index;
}

// FUNCTION: TM.BIN:0x80087C70
PACKET *func_80087C70(GsOT_TAG *tag, PACKET *packet, int value, int *state)
{
    int angle = 0;
    int shade = 128;
    CVECTOR color;
    SpriteTexture background = D_80093628;
    TmStripTextures textures = D_80093634;
    int frame = *state;
    int i;
    int x;
    int scale;
    int elapsed;
    int center;
    POLY_G4 *polygon;
    POLY_G4 *bottom;
    TILE *tile;

    if (frame >= 0) {
        if (frame >= 301) {
            *state = -1;
        } else {
            x = -(textures.entries[value].w + 96) / 2;
            for (i = 0; i < 4; ++i) {
                elapsed = frame - 2 * i - 47;
                if (elapsed >= 0) {
                    if (elapsed < 12) {
                        scale = (12 - elapsed) * 128 + 256;
                        angle = (12 - elapsed) * 240;
                    } else {
                        scale = 256;
                    }
                    color.r = color.g = color.b = (4 - i) * 32;
                    color.cd = i > 0;
                    center = textures.entries[value].w / 2 + 96;
                    packet = (PACKET *)AppendRotatedSprite((unsigned long *)tag,
                        (POLY_FT4 *)packet, &textures.entries[value], x + center,
                        -42, angle, scale, &color);
                }
            }
            if (frame < 15) {
                x += (15 - frame) * (15 - frame);
                shade = frame * 128 / 15;
            }
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                AppendShadedSprite)((unsigned long *)tag, (SPRT *)packet, x, -48, &background, 128);
            packet = (PACKET *)AppendTexturePage((unsigned long *)tag,
                (DR_TPAGE *)packet, background.tpage);
            polygon = (POLY_G4 *)packet;
            packet += sizeof(POLY_G4);
            ((PrimitiveTag *)polygon)->length = 8;
            polygon->code = 0x38;
            polygon->x0 = -160; polygon->y0 = -64;
            polygon->x1 = 160; polygon->y1 = -64;
            polygon->x2 = -160; polygon->y2 = -56;
            polygon->x3 = 160; polygon->y3 = -56;
            polygon->r0 = polygon->g0 = polygon->b0 = 0;
            polygon->r1 = polygon->g1 = polygon->b1 = 0;
            polygon->r2 = polygon->g2 = polygon->b2 = shade;
            polygon->r3 = polygon->g3 = polygon->b3 = shade;
            polygon->code |= 2;
            ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
            bottom = (POLY_G4 *)packet;
            packet += sizeof(POLY_G4);
            ((PrimitiveTag *)bottom)->length = 8;
            bottom->code = 0x38;
            bottom->x0 = -160; bottom->y0 = -24;
            bottom->x1 = 160; bottom->y1 = -24;
            bottom->x2 = -160; bottom->y2 = -16;
            bottom->x3 = 160; bottom->y3 = -16;
            bottom->r0 = bottom->g0 = bottom->b0 = shade;
            bottom->r1 = bottom->g1 = bottom->b1 = shade;
            bottom->r2 = bottom->g2 = bottom->b2 = 0;
            bottom->r3 = bottom->g3 = bottom->b3 = 0;
            bottom->code |= 2;
            ((PrimitiveTag *)bottom)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)bottom;
            tile = (TILE *)packet;
            packet += sizeof(TILE);
            ((PrimitiveTag *)tile)->length = 3;
            tile->code = 0x60;
            tile->x0 = -160; tile->y0 = -56;
            tile->w = 320; tile->h = 32;
            tile->r0 = tile->g0 = tile->b0 = shade;
            tile->code |= 2;
            ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)tile;
            packet = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet, 64);
            if (*state >= 0) {
                ++*state;
            }
        }
    }
    return packet;
}

// FUNCTION: TM.BIN:0x8006DC98
int func_8006DC98(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    BpModelObject *object = (BpModelObject *)geometry;
    SVECTOR intersection;
    SVECTOR *points[4];
    unsigned int *primitive;
    SVECTOR *vertices;
    unsigned int count;
    unsigned int index;
    int best = -1;
    int i;
    int dx, dz, distance;

    primitive = object->primitives;
    count = object->primitive_count;
    vertices = object->vertices;

    for (index = 0; index < count; index++) {
        switch (*primitive >> 24) {
        case 0x20:
            points[0] = &vertices[((unsigned short *)primitive)[5]];
            points[1] = &vertices[((unsigned short *)primitive)[6]];
            points[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            points[0] = &vertices[((unsigned short *)primitive)[9]];
            points[1] = &vertices[((unsigned short *)primitive)[10]];
            points[2] = &vertices[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            points[0] = &vertices[((unsigned short *)primitive)[5]];
            points[1] = &vertices[((unsigned short *)primitive)[7]];
            points[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            points[0] = &vertices[((unsigned short *)primitive)[9]];
            points[1] = &vertices[((unsigned short *)primitive)[11]];
            points[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            points[0] = &vertices[((unsigned short *)primitive)[5]];
            points[1] = &vertices[((unsigned short *)primitive)[6]];
            points[2] = &vertices[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2C:
            points[0] = &vertices[((unsigned short *)primitive)[11]];
            points[1] = &vertices[((unsigned short *)primitive)[12]];
            points[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            points[0] = &vertices[((unsigned short *)primitive)[5]];
            points[1] = &vertices[((unsigned short *)primitive)[7]];
            points[2] = &vertices[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3C:
            points[0] = &vertices[((unsigned short *)primitive)[9]];
            points[1] = &vertices[((unsigned short *)primitive)[11]];
            points[2] = &vertices[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            points[0] = &vertices[((unsigned short *)primitive)[4]];
            points[1] = &vertices[((unsigned short *)primitive)[5]];
            points[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            points[0] = &vertices[((unsigned short *)primitive)[10]];
            points[1] = &vertices[((unsigned short *)primitive)[11]];
            points[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            points[0] = &vertices[((unsigned short *)primitive)[8]];
            points[1] = &vertices[((unsigned short *)primitive)[9]];
            points[2] = &vertices[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            points[0] = &vertices[((unsigned short *)primitive)[14]];
            points[1] = &vertices[((unsigned short *)primitive)[15]];
            points[2] = &vertices[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            points[0] = &vertices[((unsigned short *)primitive)[4]];
            points[1] = &vertices[((unsigned short *)primitive)[5]];
            points[2] = &vertices[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2D:
            points[0] = &vertices[((unsigned short *)primitive)[12]];
            points[1] = &vertices[((unsigned short *)primitive)[13]];
            points[2] = &vertices[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            points[0] = &vertices[((unsigned short *)primitive)[10]];
            points[1] = &vertices[((unsigned short *)primitive)[11]];
            points[2] = &vertices[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3D:
            points[0] = &vertices[((unsigned short *)primitive)[18]];
            points[1] = &vertices[((unsigned short *)primitive)[19]];
            points[2] = &vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        /* Close the triangle for the three directed edge tests. */
        points[3] = points[0];
        if (mode == 1) {
            for (i = 0; i < 3; i++) {
                if (TmIntersectShortEdges(points[i], points[i + 1], start, end, &intersection) == -1) {
                    dx = points[i]->vx - points[i + 1]->vx;
                    dz = points[i]->vz - points[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (best < distance || best < 0) {
                        *hit_start = *points[i];
                        *hit_end = *points[i + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (i = 0; i < 3; i++) {
                if (TmIntersectShortEdges(points[i + 1], points[i], start, end, &intersection) == -1) {
                    dx = points[i]->vx - points[i + 1]->vx;
                    dz = points[i]->vz - points[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *points[i + 1];
                        *hit_end = *points[i];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: TM.BIN:0x8007452C
short func_8007452C(int result, int buttons)
{
    short changed = 0;
    int previous = gTmTrainingStage;
    int count;
    int choice;

    if (result == -1 || previous == 0) {
        gTmTrainingStep++;
        changed = -1;
        if (previous < 19) {
            count = D_80096018[previous];
        } else if (previous < 26) {
            count = 7;
        } else if (previous < 41) {
            count = 8;
        } else {
            count = 10;
        }
        if (gTmTrainingStep >= count) {
            short level;
            int duration;

            if (gTmTrainingStage == 0) {
                TmStartRunTimer();
            }
            gTmTrainingStep = 0;
            level = ++gTmTrainingStage;
            if (level <= gTmTrainingLimit) {
                goto set_duration;
            }
            level = gTmTrainingLimit;
            gTmTrainingStage = level;

            /* Keeping the label inside this single-pass loop makes PSX GCC
               retain the store from a0 when filling the branch delay slot. */
            do {
set_duration:
                duration = level < 26 ? 60 : 30;
            } while (0);
            gTmTrainingTimer = duration;
        }
        if (gTmTrainingStage < 19) {
            gTmChallengeRow = gTmTrainingStage;
            gTmChallengeColumn = gTmTrainingStep;
        } else {
            gTmChallengeRow = rand() % 18 + 1;
            do {
                choice = rand() % D_80096018[gTmChallengeRow];
            } while (choice == gTmChallengeColumn);
            gTmChallengeColumn = choice;
        }
        gTmTrainingTurnScale = gTmTrainingStage > 16 ? rand() % 8 + 1 : 1;
    }
    TmPlayTrainingFeedback(result, buttons);
    if (gTmTrainingStage == 0) {
        gTmTrainingResult = -1;
        gTmTrainingTextureMode = gTmChallengeColumn != 0;
    } else if (previous == 0) {
        gTmTrainingResult = 0;
        gTmTrainingTextureMode = 2;
    } else {
        gTmTrainingTextureMode = 3;
    }
    if (result == -1) {
        gTmComboCount++;
    } else {
        gTmComboCount = 0;
    }
    return changed;
}

// FUNCTION: TM.BIN:0x800888EC
PACKET *func_800888EC(unsigned long *ot, PACKET *buffer, int x, int y, int value)
{
    SPRT *sprite;
    int place;
    int digit;
    int time;
    PACKET *packet;

    do {
        time = value;
    } while (0);

    packet = buffer;
    for (place = 7; place >= -2; --place) {
        if (place < 0 && time == 0)
            break;
        switch (place) {
        case 4:
            digit = 11;
            break;
        case 1:
            digit = 10;
            break;
        case 2:
            digit = time % 6;
            time /= 6;
            break;
        default:
            digit = time % 10;
            time /= 10;
            break;
        }
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        sprite->x0 = x + place * 8;
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->y0 = y;
        sprite->w = 8;
        sprite->h = 16;
        sprite->u0 = digit * 8 + 80;
        sprite->v0 = 60;
        sprite->clut = 0x7376;
        sprite->r0 = sprite->g0 = sprite->b0 = 128;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
    }
    return (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, 22);
}

// FUNCTION: TM.BIN:0x80088FE0
int func_80088FE0(int level, int first, int second, unsigned int difference)
{
    SelectionRecord *resource;
    CardGameEntry *entries = ((struct CardGameEntry *)gGameState.entries);
    CardGameEntry *cursor;
    TmCardEntryRankingView *ranking;
    int index;
    int i;
    int result;

    index = TmRankTrainingEntry(entries, level, first, difference);
    if (index >= 0) {
        gSavePending = 1;
        i = 2;
        if (index < i) {
            cursor = &entries[2];
            do {
                *cursor = cursor[-1];
                --i;
                --cursor;
            } while (index < i);
        }
        ranking = (TmCardEntryRankingView *)entries;
        ranking[index].level = level;
        ranking[index].first = first;
        ranking[index].second = second;
        ranking[index].time = difference;
        entries[index].words[0] = 0x40404040;
        AllocateAndReadDiscFile(D_80093770, &resource, 0);
        PlayCdAudioTrack(0x12, 2);
        PlaySampleOnVoices(0x20000, 0x19);
        func_80089200(resource, &entries[index], index);
        FreeHeapBlock(resource);
    } else {
        PlayCdAudioTrack(0x12, 2);
        TmShowHalfpipeRecords(-1);
    }
    if (level == 0 && !(gGameState.settings.values[6] & 0x20)) {
        gGameState.settings.values[6] |= 0x20;
        gSavePending = 1;
    }
    result = TmRunTrainingResults(index, level, first, second, difference);
    StopCdAudio();
    return result;
}

// FUNCTION: TM.BIN:0x80089200
int func_80089200(SelectionRecord *resource, CardGameEntry *entry, int row)
{
    RenderBuffer buffers[2];
    unsigned long ot[2][3];
    CVECTOR color;
    unsigned char selected[4];
    int frames[4];
    SpriteTexture texture;
    int buffer;
    unsigned char glyph, old_glyph;
    int countdown, highlight, repeat;
    unsigned int buttons, pressed;
    int column;
    int motion;
    RenderBuffer *current;
    int i, draw_x, draw_y, scale;
    unsigned char *saved_name;

    repeat = 0;
    texture = gTmTrainingResultTexture;
    InitializeRenderBuffers(buffers, 0x2000);
    do {
        *(unsigned long **)buffers[0].unknown_70 = ot[0];
        *(unsigned long **)buffers[1].unknown_70 = ot[1];
        column = 0;
        saved_name = (unsigned char *)gGameState.settings.values;
    } while (0);

    /* A saved name starts on the finish option. */
    if (saved_name[0]) {
        glyph = 47;
        entry->words[0] = *(unsigned int *)saved_name;
    } else {
        entry->words[0] = 0x40404040;
        glyph = 0;
    }

    motion = 0;
    old_glyph = 0;
    selected[0] = selected[1] = selected[2] = selected[3] = 0;
    frames[0] = frames[1] = frames[2] = frames[3] = -1;
    countdown = -1;
    highlight = 0;
    buttons = -1;
    buffer = gDisplayBuffer;

    do {
        unsigned int previous = buttons;

        buttons = ReadController(0, 0);
        pressed = buttons ^ (previous & buttons);
        if (!(buttons & 0xA000)) repeat = 0;
        if (countdown < 0) {
            if (((buttons & 0x2000) && repeat < 2) || (pressed & 0x2000)) {
                PlaySample(19, 128);
                motion = 16;
                old_glyph = glyph;
                glyph = (glyph + 1) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (((buttons & 0x8000) && repeat < 2) || (pressed & 0x8000)) {
                PlaySample(19, 128);
                motion = -16;
                old_glyph = glyph;
                glyph = (glyph + 47) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (pressed & 0x40) {
                selected[column] = glyph;
                frames[column] = 16;
                if (column == 3 || glyph == 47) {
                    countdown = 90;
                } else {
                    for (i = column; i < 4; i++) {
                        ((unsigned char *)entry)[i] = 0x40;
                    }
                }
                if (glyph == 47) {
                    PlaySample(22, 128);
                    highlight = 32;
                } else {
                    PlaySample(20, 128);
                }
                column++;
            }
        } else if (pressed & 0x800) {
            countdown = 1;
        }
        if ((pressed & 0x30) && column > 0 && countdown < 0 && column < 4) {
            PlaySample(21, 128);
            column--;
            frames[column] = -1;
            countdown = -1;
            ((unsigned char *)entry)[column] = 0x40;
        }

        current = &buffers[buffer];
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        *(PACKET **)current->unknown_78 = (PACKET *)AppendShadedSprite(
            *(unsigned long **)current->unknown_70 + 1,
            *(SPRT **)current->unknown_78, 16, 16, &texture, 128);
        *(PACKET **)current->unknown_78 = (PACKET *)AppendTexturePage(
            *(unsigned long **)current->unknown_70 + 1,
            *(DR_TPAGE **)current->unknown_78, texture.tpage);
        *(PACKET **)current->unknown_78 = TmDrawGameRecords(
            *(unsigned long **)current->unknown_70 + 1,
            *(PACKET **)current->unknown_78, 0, 0, row, highlight * 255 / 32);

        /* Pulse the cursor through red, green and blue. */
        if (countdown < 0) {
            i = __builtin_abs((gMenuPulsePhase + 16) % 32 - 16);
            switch ((unsigned short)((gMenuPulsePhase >> 5) % 3)) {
            case 0:
                color.r = i * 12;
                color.g = i * 4;
                color.b = i * 4;
                break;
            case 1:
                color.r = i * 4;
                color.g = i * 12;
                color.b = i * 4;
                break;
            case 2:
                color.r = i * 4;
                color.g = i * 4;
                color.b = i * 12;
                break;
            }
            *(DR_TPAGE **)current->unknown_78 = TmAppendGridTile(
                *(unsigned long **)current->unknown_70 + 2,
                *(TILE_16 **)current->unknown_78, row, column, &color);
        }

        /* Fade the old glyph while the new one slides into place. */
        i = 0;
        if (motion != 0) {
            unsigned char old_tint;

            i = __builtin_abs(motion);
            color.b = i >= 8 ? (i - 8) * 12 : 0;
            old_tint = color.b;
            color.r = i * 6;
            color.g = color.b = old_tint;
            *(PACKET **)current->unknown_78 = DrawTriangleImage(
                *(unsigned long **)current->unknown_70 + 2, *(PACKET **)current->unknown_78,
                (TriangleImage *)resource, 160, 120, old_glyph, 4096, &color);
            if (motion > 0) {
                unsigned char tint;

                color.g = i <= 8 ? (8 - i) * 12 : 0;
                motion--;
                tint = color.g;
                color.b = (16 - i) * 6;
                color.r = color.g = tint;
                i = motion * motion;
            } else {
                unsigned char tint;

                color.b = i <= 8 ? (8 - i) * 12 : 0;
                motion++;
                tint = color.b;
                color.g = (16 - i) * 6;
                color.r = color.b = tint;
                i = -motion * motion;
            }
        } else {
            color.r = color.g = color.b = 96;
        }
        if (countdown < 0) {
            *(PACKET **)current->unknown_78 = DrawTriangleImage(
                *(unsigned long **)current->unknown_70 + 2, *(PACKET **)current->unknown_78,
                (TriangleImage *)resource, 160 + i, 120, glyph, 4096, &color);
        }

        /* Commit a letter to the ranking entry when it reaches its column. */
        for (i = 0; i < 4; i++) {
            if (frames[i] >= 0) {
                if (selected[i] < 47) {
                    if (i < 3) {
                        color.r = color.g = color.b = (16 - frames[i]) * 255 / 16;
                    } else {
                        color.r = color.g = color.b = (16 - frames[i]) * 159 / 16 + 96;
                    }
                    draw_x = (i * 16 + 89) * (16 - frames[i]) / 16 + 160;
                    draw_y = ((row + 1) * 28 - 52) * (16 - frames[i]) / 16 + 120;
                    scale = frames[i] * 224 + 512;
                    *(PACKET **)current->unknown_78 = DrawTriangleImage(
                        *(unsigned long **)current->unknown_70 + 2, *(PACKET **)current->unknown_78,
                        (TriangleImage *)resource, draw_x, draw_y, selected[i], scale, &color);
                    if (--frames[i] == -1) {
                        if (selected[i] < 47) {
                            ((unsigned char *)entry)[i] = gNameAlphabet[selected[i]];
                        }
                        if (i == 3) {
                            highlight = 32;
                            PlaySample(22, 128);
                        } else {
                            highlight = 16;
                        }
                    }
                } else {
                    color.r = color.g = color.b = frames[i] * 6;
                    scale = (16 - frames[i]) * 320 + 4096;
                    *(PACKET **)current->unknown_78 = DrawTriangleImage(
                        *(unsigned long **)current->unknown_70 + 2, *(PACKET **)current->unknown_78,
                        (TriangleImage *)resource, 160, 120, selected[i], scale, &color);
                    frames[i]--;
                }
            }
        }

        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        gMenuPulsePhase++;
        if (countdown > 0) countdown--;
        if (highlight > 0) highlight--;
        if (repeat > 0) repeat--;
    } while (countdown != 0);

    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = buffer;
    return 0;
}

// FUNCTION: TM.BIN:0x8008A6E0
PACKET *func_8008A6E0(unsigned long *ot, PACKET *packet, int x, int progress)
{
    TmProgressVertices vertices = D_8009388C;
    SpriteTexture texture = D_800938A4;
    RECT font = D_800938B0;
    CVECTOR color = gTmTrainingResultColor;
    POLY_F3 *tip;
    POLY_F4 *quad;
    POLY_G3 *background;
    int value = progress;
    int ahead = value + 32;
    int label_width;
    int label_height;

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
        AppendShadedSprite)(ot, (SPRT *)packet,
        vertices.entries[0].x + (vertices.entries[1].x - vertices.entries[0].x) * ahead / 287 - (label_width = texture.w / 2 + 6) + x,
        vertices.entries[0].y + (vertices.entries[1].y - vertices.entries[0].y) * ahead / 287 - (label_height = texture.h + 2), &texture, 128);
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, texture.tpage);

    tip = (POLY_F3 *)packet;
    ((PrimitiveTag *)tip)->length = 4;
    tip->code = 0x20;
    tip->x0 = vertices.entries[0].x + (vertices.entries[1].x - vertices.entries[0].x) * ahead / 287 + (short)(x - 6);
    tip->y0 = vertices.entries[0].y + (vertices.entries[1].y - vertices.entries[0].y) * ahead / 287 - 2;
    tip->x1 = vertices.entries[0].x + (vertices.entries[1].x - vertices.entries[0].x) * value / 287 + x;
    tip->y1 = vertices.entries[0].y + (vertices.entries[1].y - vertices.entries[0].y) * value / 287;
    tip->r0 = 192; tip->g0 = 0; tip->b0 = 0;
    tip->x2 = tip->x1 - 12;
    tip->y2 = tip->y1 - 5;
    ((GsOT_TAG *)tip)->p = ((GsOT_TAG *)ot)->p;
    ((GsOT_TAG *)ot)->p = (unsigned long)tip;

    quad = (POLY_F4 *)(tip + 1);
    ((PrimitiveTag *)quad)->length = 5;
    quad->code = 0x28;
    quad->x0 = vertices.entries[0].x + (short)(x - 3);
    quad->y0 = vertices.entries[0].y - 2;
    quad->x1 = vertices.entries[0].x + (short)(x - 8);
    quad->y1 = vertices.entries[0].y - 4;
    value += 24;
    quad->x2 = vertices.entries[0].x + (vertices.entries[1].x - vertices.entries[0].x) * value / 287 + (short)(x - 4);
    quad->y2 = vertices.entries[0].y + (vertices.entries[1].y - vertices.entries[0].y) * value / 287 - 1;
    quad->x3 = vertices.entries[0].x + (vertices.entries[1].x - vertices.entries[0].x) * value / 287 + (short)(x - 8);
    quad->y3 = vertices.entries[0].y + (vertices.entries[1].y - vertices.entries[0].y) * value / 287 - 4;
    quad->r0 = 192; quad->g0 = 0; quad->b0 = 0;
    ((GsOT_TAG *)quad)->p = ((GsOT_TAG *)ot)->p;
    ((GsOT_TAG *)ot)->p = (unsigned long)quad;

    background = (POLY_G3 *)(quad + 1);
    ((PrimitiveTag *)background)->length = 6;
    background->code = 0x30;
    background->x0 = vertices.entries[0].x + x;
    background->y0 = vertices.entries[0].y;
    background->x1 = vertices.entries[1].x + x;
    background->y1 = vertices.entries[1].y;
    background->x2 = vertices.entries[2].x + x;
    background->y2 = vertices.entries[2].y;
    background->r0 = 168; background->g0 = 168; background->b0 = 168;
    background->r1 = 168; background->g1 = 168; background->b1 = 168;
    background->r2 = 96; background->g2 = 96; background->b2 = 96;
    ((GsOT_TAG *)background)->p = ((GsOT_TAG *)ot)->p;
    ((GsOT_TAG *)ot)->p = (unsigned long)background;

    quad = (POLY_F4 *)(background + 1);
    ((PrimitiveTag *)quad)->length = 5;
    quad->code = 0x28;
    quad->x0 = vertices.entries[0].x + x;
    quad->y0 = vertices.entries[0].y;
    quad->x1 = vertices.entries[1].x + x;
    quad->y1 = vertices.entries[1].y;
    quad->x2 = vertices.entries[0].x + (short)(x - 12);
    quad->y2 = vertices.entries[0].y - 5;
    quad->x3 = vertices.entries[1].x + (short)(x - 12);
    quad->y3 = vertices.entries[1].y - 5;
    quad->r0 = 224; quad->g0 = 224; quad->b0 = 224;
    ((GsOT_TAG *)quad)->p = ((GsOT_TAG *)ot)->p;
    ((GsOT_TAG *)ot)->p = (unsigned long)quad;

    packet = DrawString(ot, (PACKET *)(quad + 1), &font, 0x7330,
                           x + 160, 114, D_800938B8, &color, 0);
    return DrawString(ot, packet, &font, 0x7330,
                         x + 48, 210, D_800938C0, &color, 0);
}

// FUNCTION: TM.BIN:0x80090634
void func_80090634(GsDOBJ3 *object)
{
    unsigned long *offsets = object->base;
    unsigned char *data = (unsigned char *)object->pmd;
    int remaining = *offsets++;
    unsigned long header;
    int flag_or_index;
    int kind_or_code;
    unsigned long attributes;
    unsigned long *batch;

    while (--remaining != -1) {
        batch = (unsigned long *)(data + *offsets++);
        header = *batch++;
        attributes = header >> 16;
        flag_or_index = attributes & 0x10;
        kind_or_code = attributes & 15;

        /* The first two formats reuse the decoded fields for the index and GPU code. */
        switch (kind_or_code) {
        case 0: {
            kind_or_code = 0x25;
            if (flag_or_index != 0) {
                kind_or_code = 0x24;
            }
            for (flag_or_index = 0; flag_or_index < (int)(header & 0xFFFF); flag_or_index++) {
                ((TmTexturedTriangle *)batch)->packets[0].code = kind_or_code;
                ((TmTexturedTriangle *)batch)->packets[1].code = kind_or_code;
                batch = (unsigned long *)((TmTexturedTriangle *)batch + 1);
            }
            break;
        }
        case 1: {
            kind_or_code = 0x2d;
            if (flag_or_index != 0) {
                kind_or_code = 0x2c;
            }
            for (flag_or_index = 0; flag_or_index < (int)(header & 0xFFFF); flag_or_index++) {
                ((TmTexturedQuad *)batch)->packets[0].code = kind_or_code;
                ((TmTexturedQuad *)batch)->packets[1].code = kind_or_code;
                batch = (unsigned long *)((TmTexturedQuad *)batch + 1);
            }
            break;
        }
        case 2: {
            int i;
            int code;
            code = 0x35;
            if (flag_or_index != 0) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmTexturedGouraudTriangle *)batch)->packets[0].code = code;
                ((TmTexturedGouraudTriangle *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmTexturedGouraudTriangle *)batch + 1);
            }
            break;
        }
        case 3: {
            int i;
            int code;
            code = 0x3d;
            if (flag_or_index != 0) {
                code = 0x3c;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmTexturedGouraudQuad *)batch)->packets[0].code = code;
                ((TmTexturedGouraudQuad *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmTexturedGouraudQuad *)batch + 1);
            }
            break;
        }
        case 4: {
            int i;
            int code;
            code = 0x21;
            if (flag_or_index != 0) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmFlatTriangle *)batch)->packets[0].code = code;
                ((TmFlatTriangle *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmFlatTriangle *)batch + 1);
            }
            break;
        }
        case 5: {
            int i;
            int code;
            code = 0x29;
            if (flag_or_index != 0) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmFlatQuad *)batch)->packets[0].code = code;
                ((TmFlatQuad *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmFlatQuad *)batch + 1);
            }
            break;
        }
        case 6: {
            int i;
            int code;
            code = 0x31;
            if (flag_or_index != 0) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmGouraudTriangle *)batch)->packets[0].code = code;
                ((TmGouraudTriangle *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmGouraudTriangle *)batch + 1);
            }
            break;
        }
        case 7: {
            int i;
            int code;
            code = 0x39;
            if (flag_or_index != 0) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmGouraudQuad *)batch)->packets[0].code = code;
                ((TmGouraudQuad *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmGouraudQuad *)batch + 1);
            }
            break;
        }
        case 8: {
            int i;
            int code;
            code = 0x25;
            if (flag_or_index != 0) {
                code = 0x24;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactTexturedTriangle *)batch)->packets[0].code = code;
                ((TmCompactTexturedTriangle *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactTexturedTriangle *)batch + 1);
            }
            break;
        }
        case 9: {
            int i;
            int code;
            code = 0x2d;
            if (flag_or_index != 0) {
                code = 0x2c;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactTexturedQuad *)batch)->packets[0].code = code;
                ((TmCompactTexturedQuad *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactTexturedQuad *)batch + 1);
            }
            break;
        }
        case 10: {
            int i;
            int code;
            code = 0x35;
            if (flag_or_index != 0) {
                code = 0x34;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactTexturedGouraudTriangle *)batch)->packets[0].code = code;
                ((TmCompactTexturedGouraudTriangle *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactTexturedGouraudTriangle *)batch + 1);
            }
            break;
        }
        case 11: {
            int i;
            int code;
            code = 0x3d;
            if (flag_or_index != 0) {
                code = 0x3c;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactTexturedGouraudQuad *)batch)->packets[0].code = code;
                ((TmCompactTexturedGouraudQuad *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactTexturedGouraudQuad *)batch + 1);
            }
            break;
        }
        case 12: {
            int i;
            int code;
            code = 0x21;
            if (flag_or_index != 0) {
                code = 0x20;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactFlatTriangle *)batch)->packets[0].code = code;
                ((TmCompactFlatTriangle *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactFlatTriangle *)batch + 1);
            }
            break;
        }
        case 13: {
            int i;
            int code;
            code = 0x29;
            if (flag_or_index != 0) {
                code = 0x28;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactFlatQuad *)batch)->packets[0].code = code;
                ((TmCompactFlatQuad *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactFlatQuad *)batch + 1);
            }
            break;
        }
        case 14: {
            int i;
            int code;
            code = 0x31;
            if (flag_or_index != 0) {
                code = 0x30;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactGouraudTriangle *)batch)->packets[0].code = code;
                ((TmCompactGouraudTriangle *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactGouraudTriangle *)batch + 1);
            }
            break;
        }
        case 15: {
            int i;
            int code;
            code = 0x39;
            if (flag_or_index != 0) {
                code = 0x38;
            }
            for (i = 0; i < (int)(header & 0xFFFF); i++) {
                ((TmCompactGouraudQuad *)batch)->packets[0].code = code;
                ((TmCompactGouraudQuad *)batch)->packets[1].code = code;
                batch = (unsigned long *)((TmCompactGouraudQuad *)batch + 1);
            }
            break;
        }
        }
    }
}

// FUNCTION: TM.BIN:0x80090F40
void *func_80090F40(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *data = command;
    unsigned int header = *data++;
    unsigned long id = header & 0xFFFF;
    unsigned int operation = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found = TmFindActiveObject(state, id);
    GsDOBJ3 *object = found;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (found == 0) {
        object = &dummy_object;
        matrix = &dummy_matrix;
        parameters = &dummy_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }
    switch (operation) {
    case 0:
        object->attribute = (object->attribute & data[0]) | data[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += (int)data[0] / 360;
                parameters->rotate.vy += (int)data[1] / 360;
                parameters->rotate.vz += (int)data[2] / 360;
                data += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = (parameters->scale.vx * ((short *)data)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)data)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)data)[2]) >> 12;
                data += 2;
            }
            if (flags & 8) {
                parameters->trans.vx += data[0];
                parameters->trans.vy += data[1];
                parameters->trans.vz += data[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = (int)data[0] / 360;
                parameters->rotate.vy = (int)data[1] / 360;
                parameters->rotate.vz = (int)data[2] / 360;
                data += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)data)[0];
                parameters->scale.vy = ((short *)data)[1];
                parameters->scale.vz = ((short *)data)[2];
                data += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = data[0];
                parameters->trans.vy = data[1];
                parameters->trans.vz = data[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (mode != 2) {
            unsigned long parent = data[0];
            if (parent == 0 || parent == 0xFFFF) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = TmFindActiveObject(state, parent)->coord2;
            }
        }
        break;
    case 2:
        TmSwapAnimationObjects(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                TmActivateAnimationObject(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                TmRemoveAnimationObject(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                gTmSceneLights[id].vx += data[0];
                gTmSceneLights[id].vy += data[1];
                gTmSceneLights[id].vz += data[2];
            } else {
                gTmSceneLights[id].vx = data[0];
                gTmSceneLights[id].vy = data[1];
                gTmSceneLights[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                gTmSceneLights[id].r += ((unsigned char *)data)[0];
                gTmSceneLights[id].g += ((unsigned char *)data)[1];
                gTmSceneLights[id].b += ((unsigned char *)data)[2];
            } else {
                gTmSceneLights[id].r = ((unsigned char *)data)[0];
                gTmSceneLights[id].g = ((unsigned char *)data)[1];
                gTmSceneLights[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &gTmSceneLights[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: TM.BIN:0x8008AD74
PACKET *func_8008AD74(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int spacing)
{
    BpMarkerTextures textures;
    int i;
    int shade;

    textures = D_800938D0;
    i = 0;
    shade = 0x80;
    x = x - spacing / 2 - 8;
    do {
        /* This caller passes both coordinates in full registers. */
        packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int,
                                          Sprite16Texture *, unsigned char))AppendSprite16)(
            ordering_table, (SPRT_16 *)packet, x, y, &textures.entries[i], shade);
        x += spacing;
        i++;
    } while (i < 2);
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x17);
}

// FUNCTION: TM.BIN:0x80064FCC
void func_80064FCC(BpPlayer *player, int side, int mode)
{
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
  unsigned short pitch;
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
  int body_pitch;
  unsigned int animation;
  int action_work;
  int roll_step;
  int alias_index;
  int turn;
  int camera_roll;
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

  crashed = 0;
  playback_mode = 1;
  end_frame = 0;
  pitch = ((BpPlayerReset *)player)->rotation.vx;
  move_slot = ((BpPlayerDefaults *)player)->value_0c46;
  turn_frames = ((BpPlayerInit *)player)->tuning.word_44;
  brake_frames = ((BpPlayerInit *)player)->tuning.word_48;
  initial_stance = ((BpPlayerDefaults *)player)->value_0730;
  player_mode = (unsigned short)(signed char)player->unknown_4910[6];
  rider = ((BpPlayerInit *)player)->rider;
  character = rider->character;
  roll_step = 0;
  turn = 0;
  *(int *)(player->unknown_0000 + 0x40) = 0;
  ((BpPlayerDefaults *)player)->value_48b8 = 0;
  motion = ((BpMotionPlayer *)player)->motion;
  ((BpPlayerReset *)player)->rotation.vx = 0;
  ((BpPlayerReset *)player)->rotation.vz = 0;
  ((BpPlayerDefaults *)player)->previous_checkpoint = ((BpPlayerDefaults *)player)->checkpoint;
  ((BpPlayerReset *)player)->value_4900 = ((BpPlayerReset *)player)->value_48fe;
  ((BpPlayerReset *)player)->word_073c = ((BpPlayerReset *)player)->word_0738;
  profile = ((BpPlayerInit *)player)->profile;
  volume = player->unknown_4910[7];
  speed = ((BpSpeedPlayer *)player)->speed;
  action_work = -(initial_stance == 0x1e);
  input = ((BpMovePlayer *)player)->input;
  previous_input = ((BpMovePlayer *)player)->previous_input;
  func_80090428(&((BpPlayerReset *)player)->rotation);
  animation = 0x24;
  playback = (BpAnimationPlayback *)(player->unknown_0000 + 0x1e4);
  previous_animation = playback->animation.word_4e0;
  control = (BpPlayerControl *)(player->unknown_0200 + 0x534);
  tuning = &((BpPlayerInit *)player)->tuning;
  flags = (BpControlFlags *)(player->unknown_0200 + 0x5ac);
  control_effects = (BpControlEffects *)(player->unknown_0200 + 0x5c8);
  score = &((BpPlayerDefaults *)player)->score;
  position = ((BpMotionPlayer *)player)->position;
  previous_position = (int *)(player->unknown_0000 + 0x84);
  airborne = &((BpMotionPlayer *)player)->airborne;
  previous_airborne = (short *)(player->unknown_0000 + 0x96);
  if (0x2b < previous_animation) {
    previous_animation -= 0x2a;
  }
  work = previous_animation - 0x26;
  move_phase = work % 2;
  move_group = work / 2;
  /* The move reader is also passed the currently selected move. */
  move_id = ((int (*)(BpMovePlayer *, int))TmDetectMoveInput)
      ((BpMovePlayer *)player,
       ((BpScorePlayer *)player)->selections[move_slot].fallback);
  flags->reverse =
       -(unsigned short)((int)((BpMotionPlayer *)player)->reverse !=
                ((BpPlayerDefaults *)player)->initial_reverse);
  if (((input & gTmSquareMask) == 0) && (1U < (unsigned short)((BpPlayerReset *)player)->value_001a - 1U)) {
    if (((BpMotionPlayer *)player)->airborne == 0) {
      if (input & gTmUpMask) {
        if (((BpPlayerDefaults *)player)->word_0c54 >= 0) {
          ((BpPlayerDefaults *)player)->word_0c54 += 1;
        } else {
          ((BpPlayerDefaults *)player)->word_0c54 = 1;
        }
      } else if (input & gTmDownMask) {
        if (((BpPlayerDefaults *)player)->word_0c54 <= 0) {
          ((BpPlayerDefaults *)player)->word_0c54 -= 1;
        } else {
          ((BpPlayerDefaults *)player)->word_0c54 = -1;
        }
      } else {
        ((BpPlayerDefaults *)player)->word_0c54 = 0;
      }
    }
  } else {
    ((BpPlayerDefaults *)player)->word_0c54 = 0;
  }
  if (((((BpPlayerReset *)player)->value_001a == 2) && (control->jump_time != 0)) &&
     ((input & gTmCrossMask) == 0)) {
    ((BpPlayerReset *)player)->value_001a = 3;
    ((BpPlayerReset *)player)->value_001c = 0;
  }
  switch (((BpPlayerReset *)player)->value_001a) {
  case 2:
    if (control->jump_time != 0) {
      if (input & gTmCrossMask) {
        control->jump_time++;
      } else {
        ((BpPlayerReset *)player)->value_001a = 3;
        ((BpPlayerReset *)player)->value_001c = 0;
      }
    } else {
      ((BpPlayerReset *)player)->value_001a = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)action_work == 0) && (speed < 0x8fc9)) {
        TmApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
        TmApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
      }
      if (((BpPlayerReset *)player)->value_001c == 0) {
        TmApplyAcceleration((BpMotionPlayer *)player, 0);
        ((BpPlayerReset *)player)->value_001c = -1;
        if (player_mode <= 0) {
          QueueSample(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_800940F8[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          TmQueuePlayerVoice(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      TmApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
      TmApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
    }
    TmApplyAcceleration((BpMotionPlayer *)player, 1);
    *airborne = 1;
    ((BpPlayerReset *)player)->value_001a = 0;
    if (player_mode <= 0) {
      QueueSample(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  TmApplySurfaceDisplacement(player);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(SbcSpeedPlayer *, int, int, unsigned int, int, int))TmLimitPlayerSpeed)(
      (SbcSpeedPlayer *)player, *airborne, work, (input ^ previous_input) & gTmCrossMask, side, mode);
  if ((*airborne == 0) && ((action_work = ((BpCoursePlayer *)player)->course_state) == 3)) {
    int course_angle;
    work = ((BpCoursePlayer *)player)->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      TmApplyDirectionalForce((BpMotionPlayer *)player, 0);
      ((BpCoursePlayer *)player)->course_state = 0;
      if (((BpPlayerReset *)player)->word_0738 == 0) {
        ((BpPlayerReset *)player)->word_0738 = 3;
        ((BpPlayerReset *)player)->word_0734 = 0;
        ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
        if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
          ++*(short *)(player->unknown_0200 + 0xace);
        }
      }
      if (player->unknown_4910[7] != '\0') {
        QueueSample(7, player->unknown_4910[7]);
      }
    }
  }
  func_8006B5F4(player);
  TmUpdateInputOffsets((SbcInputPlayer *)player, 0);
  if ((((BpPlayerReset *)player)->value_001a == 2) && ((input & gTmCrossMask) != 0)) {
    if ((input & gTmRightMask) && (previous_input & gTmRightMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & gTmLeftMask) && (previous_input & gTmLeftMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & gTmUpMask) && (previous_input & gTmUpMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & gTmDownMask) && (previous_input & gTmDownMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (!((control->action_time == 0) &&
     ((((((BpPlayerDefaults *)player)->value_0c38 != 0 || (previous_animation != 2)) &&
       (((BpPlayerReset *)player)->value_001a != 2)) &&
      (((BpCoursePlayer *)player)->course_input == 0))))) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & gTmSquareMask) {
        work = TmAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (((BpMotionPlayer *)player)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = TmAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (((BpMotionPlayer *)player)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & gTmSquareMask) {
      if (turn_frames > 0) {
        if (input & gTmRightMask) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & gTmLeftMask)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (((BpPlayerDefaults *)player)->value_0c34 >= 0 && (input & gTmRightMask) &&
          !(previous_input & gTmLeftMask)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_800926BC;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (((BpPlayerDefaults *)player)->value_0c34 <= 0 && (input & gTmLeftMask) &&
          !(previous_input & gTmRightMask)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_800926BC;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & gTmRightMask) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & gTmLeftMask)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (((BpPlayerDefaults *)player)->value_0c34 >= 0 && (input & gTmRightMask) &&
          !(previous_input & gTmLeftMask)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_800926B8;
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
      if (((BpPlayerDefaults *)player)->value_0c34 <= 0 && (input & gTmLeftMask) &&
          !(previous_input & gTmRightMask)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_800926B8;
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
      action_work = ((BpPlayerReset *)player)->word_0024;
      if (((BpMotionPlayer *)player)->reverse == 0) {
        action_work = -action_work;
      }
      if (((action_work < 0) && (turn < 0)) || ((0 < action_work && (0 < turn)))) {
        if (action_work < 0) {
          action_work = -action_work;
        }
        if (action_work > 0x200) {
          action_work = 0x200;
        }
        turn += (turn * action_work) >> 9;
      }
      if (((BpPlayerDefaults *)player)->word_0c54 < 0) {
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
        if (((BpPlayerReset *)player)->value_0ca8 != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        ((BpPlayerReset *)player)->word_07a4 += turn;
        control->spin_count = (((BpPlayerReset *)player)->word_07a4 + 0x200) >> 11;
      }
    }
    if (((BpCoursePlayer *)player)->course_state == 0) {
      ((BpMotionPlayer *)player)->heading =
           ((BpMotionPlayer *)player)->heading + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (((BpMotionPlayer *)player)->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        ((BpPlayerReset *)player)->word_07a8 +=
            ((BpMotionPlayer *)player)->reverse ? -roll_step : roll_step;
        if (((BpPlayerReset *)player)->word_07a8 >= 0) {
          control->roll_count = (((BpPlayerReset *)player)->word_07a8 + 0x400) >> 12;
        } else {
          work = ((BpPlayerReset *)player)->word_07a8 - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      ((BpPlayerReset *)player)->value_0ca8 =
           ((BpPlayerReset *)player)->value_0ca8 + (short)roll_step;
    }
    ((BpPlayerReset *)player)->value_0ca8 =
         (short)(((int)((BpPlayerReset *)player)->value_0ca8 << 0x14) >> 0x14);
    if ((*airborne == 0) && (((BpCoursePlayer *)player)->course_state == 0)) {
      if (input & gTmSquareMask) {
        TmAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        TmAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = ((BpPlayerDefaults *)player)->value_0c34;
  if ((input & gTmLeftMask) && work <= 0) {
    work--;
  } else if ((input & gTmRightMask) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  ((BpPlayerDefaults *)player)->value_0c34 = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = ((BpSpeedPlayer *)player)->velocity.vx;
  action_work = ((BpSpeedPlayer *)player)->velocity.vz;
  if (((BpMotionPlayer *)player)->reverse == 0) {
    turn = ratan2(-work, -action_work);
  } else {
    turn = ratan2(work, action_work);
  }
  roll_step = (turn - ((BpMotionPlayer *)player)->heading) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((((BpCoursePlayer *)player)->course_input == 0) &&
       (((input ^ previous_input) & input & (unsigned int)gTmCrossMask) != 0)) {
      ((BpPlayerReset *)player)->value_001a = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          ((BpMotionPlayer *)player)->reverse =
              ((BpMotionPlayer *)player)->reverse == 0 ? 42 : 0;
          turn -= 0x800;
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
      ((BpMotionPlayer *)player)->reverse =
           -(unsigned short)(((BpMotionPlayer *)player)->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        ((BpMotionPlayer *)player)->heading = turn;
        control_effects->timer = 60;
        if (crashed == 0) {
          if (((BpPlayerReset *)player)->word_0738 == 0) {
            ((BpPlayerReset *)player)->word_0738 = 3;
            ((BpPlayerReset *)player)->word_0734 = 0;
            ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
            if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
              ++*(short *)(player->unknown_0200 + 0xace);
            }
          }
          if (player->unknown_4910[7] != 0) {
            QueueSample(7, player->unknown_4910[7]);
          }
          crashed = -1;
        }
      }
      work = ((BpSpeedPlayer *)player)->speed;
      if (((BpPlayerDefaults *)player)->value_0c36 >= 31 &&
          work > ((BpRiderTuningValues *)tuning)->word_28) {
        work = abs(roll_step);
        if (work > 0x400) {
          work = 0x800 - work;
        }
        rider_limit = *(short *)(profile->bytes + 8);
        work += rider_limit;
        if (work >= ((BpRiderTuningValues *)tuning)->word_3c) {
          control_effects->timer = 60;
          if (crashed == 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 3;
              ((BpPlayerReset *)player)->word_0734 = 0;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
            if (player->unknown_4910[7] != '\0') {
              QueueSample(7, player->unknown_4910[7]);
            }
            crashed = -1;
          }
          ((BpMotionPlayer *)player)->heading = turn;
          ((BpSpeedPlayer *)player)->velocity.vx = (((BpSpeedPlayer *)player)->velocity.vx * 0x23) / 100;
          ((BpSpeedPlayer *)player)->velocity.vy = (((BpSpeedPlayer *)player)->velocity.vy * 0x23) / 100;
          ((BpSpeedPlayer *)player)->velocity.vz = (((BpSpeedPlayer *)player)->velocity.vz * 0x23) / 100;
          ((BpSpeedPlayer *)player)->speed =
               (((BpSpeedPlayer *)player)->speed * 0x23) / 100;
        }
        ((BpPlayerDefaults *)player)->value_0c38 = 0;
      } else {
        ((BpPlayerDefaults *)player)->value_0c38 = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(((BpPlayerReset *)player)->value_0ca8 + 0x400U))) {
        control_effects->timer = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 1;
              ((BpPlayerReset *)player)->word_0734 = control->turn_timer > 0 ? 2 : 1;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
          } else {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 3;
              ((BpPlayerReset *)player)->word_0734 = 0;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
          }
          if (player->unknown_4910[7] != 0) {
            QueueSample(7, player->unknown_4910[7]);
          }
          crashed = -1;
        }
        ((BpMotionPlayer *)player)->heading = turn;
        ((BpSpeedPlayer *)player)->velocity.vx = (((BpSpeedPlayer *)player)->velocity.vx * 0x23) / 100;
        ((BpSpeedPlayer *)player)->velocity.vy = (((BpSpeedPlayer *)player)->velocity.vy * 0x23) / 100;
        ((BpSpeedPlayer *)player)->velocity.vz = (((BpSpeedPlayer *)player)->velocity.vz * 0x23) / 100;
        ((BpSpeedPlayer *)player)->speed =
             (((BpSpeedPlayer *)player)->speed * 0x23) / 100;
      }

      /* Record the completed jump before clearing its trick inputs. */
      score->total = TmCalculateTrickScore((BpPlayerReset *)player, (TmPlayerFeedback *)score);
      if (((BpPlayerDefaults *)player)->word_0884 != 0) {
        if (control->action_time != 0) {
          action_work = -1;
          control_effects->word_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          work = score->total;
          if (work < 600) {
            action_work = 3;
          } else if (work < 700) {
            action_work = 4;
          } else if (work < 800) {
            action_work = 5;
          } else {
            action_work = work < 900 ? 6 : 7;
          }
          control_effects->word_14 = 1;
        } else {
          action_work = 8;
          control_effects->word_14 = 0;
          score->total = 0;
          score->unknown_26 = 0;
        }
        if (TmCheckTrickRequirements(gTmActiveOrderingTable, (TmPlayerFeedback *)score, volume) == -1) {
          TmUpdateRunAccumulator(10000, 1);
        } else if (action_work >= 0) {
          action_work = 8;
        }
        if (action_work >= 0 && player_mode == 0 && volume != 0) {
          TmQueueAvailableVoice(action_work);
        }
        flags->popup_timer = 90;
        flags->value_08 = 64512;
        if (((int)((BpPlayerDefaults *)player)->value_0882 <
             (int)((BpPlayerDefaults *)player)->value_0880) &&
           (*(int *)(player->unknown_0200 + 0x648) != 0)) {
          if (player_mode >= 0) {
            *(BpRunScore *)(*(int *)(player->unknown_0200 + 0x648) +
                ((BpPlayerDefaults *)player)->value_0882 * sizeof(BpRunScore)) =
                    *(BpRunScore *)score;
            control->score_total =
                 control->score_total +
                 (short)score->total;
          }
          ((BpPlayerDefaults *)player)->value_0882 = ((BpPlayerDefaults *)player)->value_0882 + 1;
          control_effects->word_10 = 0;
          control_effects->word_44 = 0;
          TmUpdateScoreBuffer((TmRunScoreBuffer *)player);
        }
        ((BpPlayerDefaults *)player)->word_0884 = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      ((BpPlayerReset *)player)->value_0ca8 = 0;
      ((BpPlayerReset *)player)->word_07a4 = 0;
      ((BpPlayerReset *)player)->word_07a8 = 0;
      ((BpPlayerReset *)player)->value_001a = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          ((BpPlayerReset *)player)->entries[index_or_flag][work].value_0a = 0;
        }
      }
      ((BpPlayerReset *)player)->value_48fc = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = TmApplyRiderTuning(tuning, ((BpPlayerInit *)player)->value_72c);
      ((BpPlayerInit *)player)->tuning_mode = tuning_mode;
      rider_limit = ((BpPlayerDefaults *)player)->value_0c36 * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))QueueSample)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((((BpPlayerDefaults *)player)->word_48b0 != 0) &&
       (*(int *)(player->unknown_0000 + 0x148) == 0)) {
      ((BpPlayerDefaults *)player)->value_48b8 = -1;
    }
    move_slot = 0;
    control_effects->word_40 = 0;
    ((BpPlayerDefaults *)player)->value_0c36 = 0;
    ((BpPlayerDefaults *)player)->value_0c48 = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      ((BpScorePlayer *)player)->selections[index_or_flag].fallback = 0;
      ((BpScorePlayer *)player)->selections[index_or_flag].override = 0;
      *(short *)(player->unknown_0200 + index_or_flag * 2 + 0xa42) = 0;
    }
    ((BpPlayerReset *)player)->value_0cac = ((BpMotionPlayer *)player)->heading;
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
      if (((unsigned int)((BpPlayerReset *)player)->entries[0][0].value_0a > index_or_flag) ||
         (((BpPlayerReset *)player)->entries[0][1].value_0a != 0)) {
        work = control->spin_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->spin_input = work;
        work = abs(work);
        control->spin_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      if ((((BpPlayerReset *)player)->entries[1][0].value_0a != 0) ||
         (((BpPlayerReset *)player)->entries[1][1].value_0a != 0)) {
        work = control->roll_input;
        if (work > 0) {
          if (work < 30) {
            work = 30;
          }
        } else if (work > -30) {
          work = -30;
        }
        control->roll_input = work;
        work = abs(work);
        control->roll_timer = work != 0 ? work / 10 + 1 : -1;
        index_or_flag = -1;
      }
      playback->animation.word_4e8 = 1;
      if (((BpCoursePlayer *)player)->course_input == 0) {
        ((BpPlayerReset *)player)->value_001a = 3;
        ((BpPlayerReset *)player)->value_001c = -1;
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
           -((int)((BpMotionPlayer *)player)->reverse !=
            ((BpPlayerDefaults *)player)->initial_reverse) & 0x28;
    }
    if ((player_mode < 0) && (((BpPlayerDefaults *)player)->word_0884 != 0)) {
      if ((((BpPlayerDefaults *)player)->value_0882 < ((BpPlayerDefaults *)player)->value_0880) &&
         (*(int *)(player->unknown_0200 + 0x648) != 0)) {
        ((BpPlayerDefaults *)player)->value_0882 = ((BpPlayerDefaults *)player)->value_0882 + 1;
        control_effects->word_10 = 0;
        control_effects->word_44 = 0;
      }
      ((BpPlayerDefaults *)player)->word_0884 = 0;
    }
    if (((BpPlayerReset *)player)->value_001a != 3) {
      ((BpPlayerReset *)player)->value_001a = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    control_effects->word_40 = -1;
    if (((BpCoursePlayer *)player)->course_state == 0) {
      ((BpPlayerDefaults *)player)->value_0c36 = ((BpPlayerDefaults *)player)->value_0c36 + 1;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    ((BpPlayerReset *)player)->value_001a = 0;
    control->jump_time = 0;
    ((BpPlayerReset *)player)->word_07a4 = 0;
    ((BpPlayerReset *)player)->word_07a8 = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (((BpPlayerReset *)player)->value_001a == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    ((BpPlayerReset *)player)->value_001a = *airborne == 1 ? 4 : 5;
  }
  switch (((BpPlayerReset *)player)->value_001a) {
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
          TmQueuePlayerVoice(21, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          TmQueuePlayerVoice(21, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            TmQueuePlayerVoice(24, character);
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
        if (((input ^ previous_input) & input & gTmLeftMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((BpScorePlayer *)player)->selections[move_slot].fallback != 0) {
            ((BpPlayerDefaults *)player)->value_0c4a = 0;
            ((BpPlayerDefaults *)player)->value_0c48 = 1;
            animation = 6;
          }
        } else if (--control->turn_timer != 0) {
          animation = 13;
        } else {
          control_effects->timer = 60;
          animation = 11;
          if (crashed == 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 1;
              ((BpPlayerReset *)player)->word_0734 = 2;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
            if (player->unknown_4910[7] != 0) {
              QueueSample(7, player->unknown_4910[7]);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & gTmRightMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && ((BpScorePlayer *)player)->selections[move_slot].fallback != 0) {
            ((BpPlayerDefaults *)player)->value_0c4a = 0;
            ((BpPlayerDefaults *)player)->value_0c48 = 1;
            animation = 6;
          }
        } else if (++control->turn_timer != 0) {
          animation = 12;
        } else {
          control_effects->timer = 60;
          animation = 10;
          if (crashed == 0) {
            if (((BpPlayerReset *)player)->word_0738 == 0) {
              ((BpPlayerReset *)player)->word_0738 = 1;
              ((BpPlayerReset *)player)->word_0734 = 1;
              ((BpSpeedPlayer *)player)->friction = ((BpSpeedPlayer *)player)->speed;
              if (((BpPlayerDefaults *)player)->value_4910 != 0 && **(short **)(player->unknown_0200 + 0x4d8) != 3) {
                ++*(short *)(player->unknown_0200 + 0xace);
              }
            }
            if (player->unknown_4910[7] != 0) {
              QueueSample(7, player->unknown_4910[7]);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = ((BpScorePlayer *)player)->selections[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          ((BpScorePlayer *)player)->selections[move_slot].fallback = (short)move_id;
          ((BpPlayerDefaults *)player)->value_0c4a = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 16;
            TmQueuePlayerVoice(work, (unsigned int)character);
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
      } else if (((BpPlayerDefaults *)player)->value_0c4a != 0) {
        if (move_id != current_move) {
          ((BpPlayerDefaults *)player)->value_0c4a = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && ((BpPlayerDefaults *)player)->value_0c48 == 0) {
          action_work = 0;
          if (((BpScorePlayer *)player)->selections[move_slot].override == 0) {
            work = current_move;
            for (alias_index = 0; gTmMoveAliases[alias_index].id != 0; alias_index++) {
              if (gTmMoveAliases[alias_index].alias == move_id) {
                if (gTmMoveAliases[alias_index].id == work) {
                  ((BpScorePlayer *)player)->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    TmQueuePlayerVoice(rand() % 2 + 19, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != ((BpPlayerDefaults *)player)->value_0c3a &&
              move_id != ((BpPlayerDefaults *)player)->value_0c3c) {
            if (((BpPlayerDefaults *)player)->value_0c3e == 0) {
              ((BpPlayerDefaults *)player)->value_0c3e = move_id;
              if (player_mode == 0 && volume != 0) {
                TmQueuePlayerVoice(rand() % 3 + 16, character);
              }
            } else if (((BpPlayerDefaults *)player)->value_0c40 == 0) {
              work = ((BpPlayerDefaults *)player)->value_0c3e;
              for (alias_index = 0; gTmMoveAliases[alias_index].id != 0; alias_index++) {
                if (gTmMoveAliases[alias_index].alias == move_id) {
                  if (gTmMoveAliases[alias_index].id == work) {
                    ((BpPlayerDefaults *)player)->value_0c40 = move_id;
                    if (player_mode == 0 && volume != 0) {
                      TmQueuePlayerVoice(rand() % 2 + 19, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        work = *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42);
        if (previous_animation == *(short *)(player->unknown_0200 + move_slot * 4 + 0xa3a + work * 2) &&
            playback->animation.word_4dc == -1) {
          if (((BpPlayerDefaults *)player)->value_0c48 == 0 && work == 0 &&
              ((BpScorePlayer *)player)->selections[move_slot].override != 0) {
            *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42) = 1;
            control->move_duration = 0;
          } else if (((BpPlayerDefaults *)player)->value_0c48 == 0 && move_slot == 0 &&
                     ((BpPlayerDefaults *)player)->value_0c3e != 0) {
            move_slot = 1;
            ((BpPlayerDefaults *)player)->value_0c42 = 0;
            control->move_duration = 0;
          } else if (((BpPlayerDefaults *)player)->value_0c48 == 0) {
            if (move_id != *(short *)(player->unknown_0200 + move_slot * 4 + 0xa3a + work * 2)) {
              ++((BpPlayerDefaults *)player)->value_0c48;
            }
          } else if (work != 0) {
            *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42) = 0;
          } else {
            ++((BpPlayerDefaults *)player)->value_0c48;
          }
        }
        if ((((BpPlayerDefaults *)player)->value_0c48 == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          ((BpPlayerDefaults *)player)->value_0c48 = 2;
        }
        if (((BpPlayerDefaults *)player)->value_0c48 != 0) {
          if (((BpPlayerDefaults *)player)->value_0c48 != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = *(short *)(player->unknown_0200 + move_slot * 2 + 0xa42);
        animation = *(short *)(player->unknown_0200 + move_slot * 4 + 0xa3a + work * 2);
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && ((BpPlayerDefaults *)player)->value_0c38 == 0) {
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
    } else if (((BpPlayerDefaults *)player)->word_0c54 != 0) {
      animation = ((BpPlayerDefaults *)player)->word_0c54 > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)((BpCoursePlayer *)player)->course_state - 1U > 1U) {
      switch (((BpCoursePlayer *)player)->course_input) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & gTmL1Mask) && ((BpCoursePlayer *)player)->course_input != 4) {
          ((BpCoursePlayer *)player)->course_input = 1;
        }
        if (((input ^ previous_input) & input & gTmR1Mask) && ((BpCoursePlayer *)player)->course_input != 3) {
          ((BpCoursePlayer *)player)->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & gTmR1Mask) {
          ((BpCoursePlayer *)player)->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & gTmL1Mask) {
          ((BpCoursePlayer *)player)->course_input = 4;
        }
        break;
      }
    }
    break;
  }
  if ((((control->previous_action_time == 0) &&
       (control->action_time != 0)) && (player_mode == 0)) && (volume != 0)) {
    switch(control->action) {
    case 0:
      work = 21;
      action_work = 8;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = 9;
      break;
    case 3:
    case 4:
      work = 23;
      action_work = 10;
    }
    if (work != 0) {
      TmQueuePlayerVoice(work, (unsigned int)character);
    }
    TmQueueAvailableVoice(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = TmGetPlayerSlope((BpMotionPlayer *)player);
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (((BpCoursePlayer *)player)->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)gTmL1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        work = 0x56;
        animation = 0x14;
        end_frame = 8;
        playback_mode = 1;
        ((BpMotionPlayer *)player)->reverse = 0;
        stance_state = 1;
      } else {
        animation = 0x16;
        end_frame = 0;
        ((BpMotionPlayer *)player)->reverse = 42;
        TmStartAnimation(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      ((BpCoursePlayer *)player)->course_input = stance_state;
      ((BpCoursePlayer *)player)->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)gTmR1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        work = 0x57;
        animation = 0x3f;
        end_frame = 8;
        playback_mode = 1;
        ((BpMotionPlayer *)player)->reverse = 42;
        stance_state = 2;
      } else {
        animation = 0x40;
        end_frame = 0;
        ((BpMotionPlayer *)player)->reverse = 0;
        TmStartAnimation(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      ((BpCoursePlayer *)player)->course_input = stance_state;
      ((BpCoursePlayer *)player)->course_state = 2;
    }
    if (work != 0) {
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        if (((BpMotionPlayer *)player)->reverse == 0) {
          index_or_flag = ((BpCoursePlayer *)player)->course_heading + 0x800;
        } else {
          index_or_flag = ((BpCoursePlayer *)player)->course_heading;
        }
      } else if (((BpMotionPlayer *)player)->reverse != 0) {
        index_or_flag = ((BpCoursePlayer *)player)->course_heading + 0x800;
      } else {
        index_or_flag = ((BpCoursePlayer *)player)->course_heading;
      }
      ((BpMotionPlayer *)player)->heading = (index_or_flag << 20) >> 20;
    }
  }
  state = ((BpCoursePlayer *)player)->course_input;
  if (state != 0) {
    switch (state) {
    case 1:
      if (((BpCoursePlayer *)player)->course_state == 0 ||
          (animation = 64, ((BpMotionPlayer *)player)->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (((BpCoursePlayer *)player)->course_state == 0) {
        animation = 21;
      } else {
        animation = 21;
        if (((BpMotionPlayer *)player)->reverse == 0) {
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
    TmResetMotionHistory((BpMotionPlayer *)player);
  }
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
  if ((3 < animation - 0x26U) && (1U < (unsigned short)((BpCoursePlayer *)player)->course_state - 1U)) {
    end_frame = 0;
  }
  if ((animation - 2U < 0x2a) && ((playback_mode != 3 || ((animation != 0x16 && (animation != 0x40)))))) {
    animation = animation + ((BpMotionPlayer *)player)->reverse;
  }
  if ((((((BpPlayerReset *)player)->value_001a == 0) && (*airborne == 0)) &&
      (((BpCoursePlayer *)player)->course_state == 3)) &&
     ((control->action_time == 0 &&
      (control->turn_timer == 0)))) {
    if (((BpCoursePlayer *)player)->turn_side == 0) {
      if (((BpCoursePlayer *)player)->course_offset < 0) {
        ((BpMotionPlayer *)player)->reverse = 0;
        animation = 0x57;
      } else {
        ((BpMotionPlayer *)player)->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (((BpCoursePlayer *)player)->course_offset < 0) {
        ((BpMotionPlayer *)player)->reverse = 42;
        animation = 0x59;
      } else {
        ((BpMotionPlayer *)player)->reverse = 0;
      }
    }
    if ((input & (((BpCoursePlayer *)player)->course_offset < 0 ? gTmRightMask : gTmLeftMask)) ||
        ((BpCoursePlayer *)player)->course_timer == 0) {
      if (((playback->animation.word_4e8 == 3) &&
          (0 < playback->animation.word_4dc)) ||
         ((playback->animation.word_4e8 == 1 &&
          (playback->animation.word_4dc < 0)))) {
        playback_mode = 3;
      } else {
        playback_mode = 1;
        ((BpCoursePlayer *)player)->course_timer = -1;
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
  TmStartAnimation(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  camera_roll = 0;
  if (*airborne == 0) {
    if (((BpCoursePlayer *)player)->course_state != 0 &&
        ((BpCoursePlayer *)player)->course_state == 3) {
      work = ((BpCoursePlayer *)player)->course_offset;
      work = work * 4096 / 360;
      pitch = work;
      if (((BpCoursePlayer *)player)->turn_side == 0) {
        work = -work;
        pitch = work;
      }
    } else {
      pitch = body_pitch;
    }
    camera_roll = action_work;
  }
  ((BpPlayerReset *)player)->rotation.vx = (short)pitch / 2;
  ((BpPlayerReset *)player)->rotation.vz = (short)camera_roll / 2;
  TmUpdatePlayerCoordinates((BpPlayerCoordinates *)player);
  work = (int)((BpCoursePlayer *)player)->course_input;
  ((BpPlayerReset *)player)->rotation.vx = pitch;
  ((BpPlayerReset *)player)->rotation.vz = (short)camera_roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        ((BpMotionPlayer *)player)->reverse =
             -(unsigned short)(((BpMotionPlayer *)player)->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          ((BpMotionPlayer *)player)->heading =
               (short)((((BpMotionPlayer *)player)->heading + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          ((BpPlayerReset *)player)->value_0cac =
               ((BpMotionPlayer *)player)->heading;
        }
      }
      ((BpCoursePlayer *)player)->course_input = 0;
      ((BpCoursePlayer *)player)->course_state = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)((BpCoursePlayer *)player)->course_state - 1U) ||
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
    ((BpCoursePlayer *)player)->course_state = 3;
    ((BpCoursePlayer *)player)->course_input = 0;
    ((BpCoursePlayer *)player)->course_timer = 0;
    ((BpMotionPlayer *)player)->heading = (short)((((BpCoursePlayer *)player)->course_heading + work) * 0x100000 >> 0x14);
  } else {
    ((BpCoursePlayer *)player)->course_input = 0;
  }
update_action:
  if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
     control->action_time != 0) {
    if ((control->action == 3) && (1 < control->action_time)) {
      if (((BpSpeedPlayer *)player)->speed < 0x3983) {
        control->action_time--;
      }
    } else {
      control->action_time--;
    }
  }
  switch (((BpPlayerReset *)player)->value_001a) {
  case 1:
    if (playback->animation.word_4dc == -1) {
      ((BpPlayerReset *)player)->value_001a = 2;
      control->jump_time = 1;
    } else if (((previous_input ^ input) & previous_input & (unsigned int)gTmCrossMask) != 0) {
      ((BpPlayerReset *)player)->value_001a = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (((BpCoursePlayer *)player)->course_input == 0)) {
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
        ((BpPlayerReset *)player)->value_001a = 5;
      }
    }
    break;
  }
  if (((input & gTmSelectMask) != 0) && ((input & gTmStartMask) != 0)) {
    gTmAnimationFlags = 0;
    gTmRecordFrame = 0;
    gTmRecordCounter = 0;
  }
  TmPushPositionSample(((BpMotionPlayer *)player)->motion, position);
  ((BpPlayerReset *)player)->word_0020 = body_pitch;
  ((BpPlayerReset *)player)->word_0024 = action_work;
  ((BpPlayerDefaults *)player)->value_0c46 = move_slot;
  tuning->word_44 = turn_frames;
  tuning->word_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }
  if (((BpMovePlayer *)player)->airborne == 0) {
    work = 1;
  } else {
    work = 1;
    if (((BpMovePlayer *)player)->airborne >= 0) {
      work = ((BpMovePlayer *)player)->airborne > 2;
    }
  }
  TmUpdateTrail((TmEffects *)player->effects, position[0] - previous_position[0],
                position[1] - previous_position[1], position[2] - previous_position[2], work);

  /* Advance the frame counters and shift the surface history. */
  ((BpRunPlayer *)player)->word_0cb8++;
  ((BpRunPlayer *)player)->word_0cb4++;
  index_or_flag = 2;
  do {
    ((BpPlayerInit *)player)->surfaces[index_or_flag] =
        ((BpPlayerInit *)player)->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: TM.BIN:0x8005D9D0
void func_8005D9D0(GsOT *ot, BpViewState *state, int *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)gTmRenderEntries + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int mode = gTmSelection->selection;
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < D_8009C848; found++) {
        if (D_8009C84C[found] == index) break;
    }

    visit = found == D_8009C848;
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
            near_object = TmTestViewPlane(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = D_8009C848;
            D_8009C848++;
            D_8009C84C[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&gTmScreenScale);
                shift += gTmObjectDepthShift;
            } else {
                GsScaleScreen((SVECTOR *)&D_8009B558);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (gTmSpecialAttributesEnabled != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == D_8009C8B0) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + gTmScratchOffset;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gTmScratchOffset;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_8008B330(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + gTmScratchOffset;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008B330(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gTmScratchOffset;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008B330(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + gTmScratchOffset;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008B330(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gTmScratchOffset;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008B330(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            TmDrawCourseEffects(ot, shift, mode, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += position[0];
        entry->objects[0].object->coord2->coord.t[1] += position[1];
        entry->objects[0].object->coord2->coord.t[2] += position[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && D_8009C848 < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005D9D0(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005D9D0(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}


// FUNCTION: TM.BIN:0x8005EA84
void func_8005EA84(void)
{
    int values[3][1];
    int course = ((BpSelectionView *)gTmSelection)->course;
    int i = 0;
    int j;
    int k;
    int entry;
    int rank;
    BpRenderEntry *origin;
    BpRenderEntry *target;

    do {
        values[0][i] = ((BpSurfacePlayer *)(&gTmPlayers)[i])->start;
        values[1][i] = i + 1;
        values[2][i] = func_8007DAB0(course,
            ((BpSurfacePlayer *)(&gTmPlayers)[i])->start);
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
                        origin = gTmRenderEntries + entry;
                        do {
                            if (entry < origin->related[k]) {
                                entry = origin->related[k];
                            }
                            k++;
                        } while (k < 3);
                        target = gTmRenderEntries + entry;
                        entry = ratan2(
                            ((BpSurfacePlayer *)(&gTmPlayers)[j])->position.vx -
                            ((BpSurfacePlayer *)(&gTmPlayers)[i])->position.vx,
                            ((BpSurfacePlayer *)(&gTmPlayers)[j])->position.vz -
                            ((BpSurfacePlayer *)(&gTmPlayers)[i])->position.vz) - ratan2(
                            *(int *)target->unknown_00 - *(int *)origin->unknown_00,
                            *(int *)(target->unknown_00 + 8) - *(int *)(origin->unknown_00 + 8));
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
        *(short *)((unsigned char *)(&gTmPlayers)[i] + 0x4914) = values[1][i];
        i++;
    } while (i < 1);
}


// FUNCTION: TM.BIN:0x8005F1B8
void func_8005F1B8(BpPlayer *player, BpRider *rider, int reset, int placement)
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
        BpPlayerInit *state = (void *)player;
        BpRider *source = rider;
        int tuning_index;

        index = source->active;
        state->rider = source;
        table = gTmRenderEntries;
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
        /* The setup call here also supplies a mode in the low half of v0. */
        state->tuning_mode =
            ((int (*)(BpRiderTuning *, int))TmApplyRiderTuning)(tuning, 0);
    }

    TmInitializePlayerCamera(player);
    TmInitializeMotionState(&motion->state.motion, 0, 0, 0, 0, 0);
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
        BpPlayerInit *state = (void *)player;

        TmCopySetupValues(&state->setup, rider, &state->progress);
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

        angle = (short)TmGetPathPosition(((BpRider *)rider)->character, index,
                                      (short)maximum, &position, (short)gTmCourseEffectIndex);
        position.vx -= *(int *)(entry->unknown_00);
        position.vy = 0;
        position.vz -= *(int *)(entry->unknown_00 + 8);

        speed = *(int *)(tuning->unknown_04 + 0x1C);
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

        TmResetTrail(((BpPlayer *)player)->effects);
        state = (void *)player;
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

        if (((BpRider *)rider)->option < 0) {
            BpStartPlayer *start = (void *)player;

            TmPlacePlayerOnSurface(start, ((BpRider *)rider)->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int mode = ((BpPlayerInit *)player)->rider->variant;
            short remainder = mode % 2;

            if (remainder != 0)
                direction = -1;
            TmSetStartPosition((void *)player, gTmSelection->selection, direction);
        }
    }

    {
        BpPlayerInit *state = (void *)player;

        TmResetPlayerState(player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}


// FUNCTION: TM.BIN:0x8006319C
void func_8006319C(BpModelHeader *data, TmCourseSegment *entries, int count)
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
        GsInitCoordinate2(0, &D_8009DB78[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)D_8009DB78);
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
        GsLinkObject4((unsigned long)(tmd + model * 7), &D_8009D974[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &D_8009D974[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &D_8009D974[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &D_8009D974[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &D_8009D974[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &D_8009D974[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &D_8009D974[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &D_8009DB78[model];
                object->attribute = 0;
            }
        }
    }
    if (gTmCourseEffectIndex == -1) {
        TmOrientCourseVectors(gTmSelection->selection, -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        TmInitializeCourseTables();
        TmPrepareModelResources((void *)D_8009C8C0);
        for (; i < count; entry++, i++) {
            coordinate = &D_8009DB78[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        TmOrientCourseVectors(gTmSelection->selection, 0);
    }
}


// FUNCTION: TM.BIN:0x80063B74
void func_80063B74(BpPlayer *player, BpStartMotion *motion_data, int reverse, int setup_value,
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
    state = (void *)player;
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

    course = ((BpSelectionView *)gTmSelection)->course;
    x_offsets = gTmStartOffsetsX;
    z_offsets = gTmStartOffsetsZ;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gTmCourseEffectIndex == -1)
        x = -x;
    TmPlacePlayerOnSurface((BpStartPlayer *)state, 1, x, 0, z);
    state->player.surfaces[1] = state->player.surfaces[0];

    state->coords.body_coordinate.coord.t[0] = 0;
    state->coords.body_coordinate.coord.t[1] = 0;
    state->coords.body_coordinate.coord.t[2] = 0;
    state->coords.body_coordinate.flg = 0;
    motion = (void *)motion_data;
    state->player.motion = &motion->start;
    gTmCameraClipParameter = 0;
    GsInitCoordinate2(0, &motion->camera.coordinate);
    TmSetCameraState((BpPlayer *)state, 0);
    GsSetRefView2(&motion->camera.view);
    TmInitializeMotionState(&motion->start.state.motion, 0, 0, 0, 0, 0);
    motion->view.unknown_06 = 0;
    motion->view.timer = -1;
    motion->view.unknown_02 = motion->view.state;
    motion->view.previous_state = motion->view.state;

    surface_index = state->player.surfaces[0].surface;
    value_0732 = gTmSecondCourseTrigger;
    do {
        motion->start.x = 0;
        motion->start.y = 0;
        motion->start.z = 0;
        motion->start.state.saved_height = surface_index;
    } while (0);
    state->player.value_72c = 0;
    value_0730 = gTmFirstCourseTrigger;
    state->player.tuning_mode = 0;
    state->defaults.value_0732 = value_0732;
    state->player.tuning.index = 0;
    state->player.tuning.word_44 = 0;
    state->player.tuning.word_48 = 0;
    state->defaults.value_0730 = value_0730;
    /* This caller uses the mode returned in v0. */
    state->player.tuning_mode = ((int (*)(BpRiderTuning *, int))TmApplyRiderTuning)(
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
        state->defaults.model = &D_8009C8E0;
        GsInitCoordinate2(0, &D_8009C8F0);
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
    state->defaults.moves[0].masks[0] = gTmL1Mask;

    state->defaults.moves[1].timeout = 15;
    state->defaults.moves[1].step_count = 2;
    state->defaults.moves[1].id = 24;
    state->defaults.moves[1].masks[0] = gTmL1Mask;
    state->defaults.moves[1].masks[1] = gTmL2Mask;

    state->defaults.moves[2].timeout = 15;
    state->defaults.moves[2].step_count = 2;
    state->defaults.moves[2].id = 25;
    state->defaults.moves[2].masks[0] = gTmUpMask;
    state->defaults.moves[2].masks[1] = gTmR1Mask;

    state->defaults.moves[3].timeout = 15;
    state->defaults.moves[3].step_count = 2;
    state->defaults.moves[3].id = 26;
    state->defaults.moves[3].masks[0] = gTmUpMask;
    state->defaults.moves[3].masks[1] = gTmR2Mask;

    state->defaults.moves[4].timeout = 15;
    state->defaults.moves[4].step_count = 2;
    state->defaults.moves[4].id = 28;
    state->defaults.moves[4].masks[0] = gTmDownMask;
    state->defaults.moves[4].masks[1] = gTmR1Mask;

    state->defaults.moves[5].timeout = 15;
    state->defaults.moves[5].step_count = 2;
    state->defaults.moves[5].id = 29;
    state->defaults.moves[5].masks[0] = gTmDownMask;
    state->defaults.moves[5].masks[1] = gTmR2Mask;

    state->defaults.moves[6].timeout = 15;
    state->defaults.moves[6].step_count = 2;
    state->defaults.moves[6].id = 27;
    state->defaults.moves[6].masks[0] = gTmDownMask;
    state->defaults.moves[6].masks[1] = gTmL2Mask;

    state->defaults.moves[7].timeout = 15;
    state->defaults.moves[7].step_count = 3;
    state->defaults.moves[7].id = 30;
    state->defaults.moves[7].masks[0] = gTmUpMask;
    state->defaults.moves[7].masks[1] = gTmR1Mask;
    state->defaults.moves[7].masks[2] = gTmL2Mask;

    state->defaults.moves[8].timeout = 15;
    state->defaults.moves[8].step_count = 3;
    state->defaults.moves[8].id = 31;
    state->defaults.moves[8].masks[0] = gTmUpMask;
    state->defaults.moves[8].masks[1] = gTmR2Mask;
    state->defaults.moves[8].masks[2] = gTmL2Mask;

    state->defaults.moves[9].timeout = 15;
    state->defaults.moves[9].step_count = 3;
    state->defaults.moves[9].id = 32;
    state->defaults.moves[9].masks[0] = gTmDownMask;
    state->defaults.moves[9].masks[1] = gTmR1Mask;
    state->defaults.moves[9].masks[2] = gTmL1Mask;

    state->defaults.moves[10].timeout = 15;
    state->defaults.moves[10].step_count = 3;
    state->defaults.moves[10].id = 33;
    state->defaults.moves[10].masks[0] = gTmDownMask;
    state->defaults.moves[10].masks[1] = gTmR1Mask;
    state->defaults.moves[10].masks[2] = gTmL2Mask;

    state->defaults.moves[11].timeout = 15;
    state->defaults.moves[11].step_count = 3;
    state->defaults.moves[11].id = 34;
    state->defaults.moves[11].masks[0] = gTmUpMask;
    state->defaults.moves[11].masks[1] = gTmUpMask;
    state->defaults.moves[11].masks[2] = gTmR1Mask;

    state->defaults.moves[12].timeout = 15;
    state->defaults.moves[12].step_count = 3;
    state->defaults.moves[12].id = 35;
    state->defaults.moves[12].masks[0] = gTmDownMask;
    state->defaults.moves[12].masks[1] = gTmDownMask;
    state->defaults.moves[12].masks[2] = gTmR2Mask;

    state->player.profile = gTmRiderProfiles;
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
    TmResetPlayerState((BpPlayer *)state, reverse);
}


// FUNCTION: TM.BIN:0x8006CA34
int func_8006CA34(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)gTmRenderEntries + surface_index;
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
            hit = TmFindSurfaceTriangle(geometry, &local, surface);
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


// FUNCTION: TM.BIN:0x80070320
int func_80070320(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *position,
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
        if (gTmSelection->selection == 9) {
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
        if (gTmSelection->selection == 9) {
            surface = 1;
        }
        break;
    case 0x3B:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (gTmSelection->selection == 9) {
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
                    gTmPlayerHeading = scalar;
                    func_800711D4(player, &movement, &edge, surface);
                    gTmPlayerHeading = 0;
                }
            } else if (start_distance > limit && gTmSelection->selection != 8) {
                sound = 0x1F;
            }
            if (sound >= 0 && secondary == 0) {
                QueueSample(sound, ((BpBarrierPlayer *)player)->volume);
            }
        }
    }
    return result;
}


// FUNCTION: TM.BIN:0x80073590
int func_80073590(BpPlayer *player)
{
    *(BpPlayerDataBlock *)gTmOverlayData = *(BpPlayerDataBlock *)&player->unknown_0200[0xABC];
    return sizeof(BpPlayerDataBlock);
}


// FUNCTION: TM.BIN:0x800735E0
int func_800735E0(BpPlayer *player)
{
    BpPlayerDataBlock *snapshot = (BpPlayerDataBlock *)((unsigned char *)player + 0xCBC);

    *snapshot = *(BpPlayerDataBlock *)gTmOverlayData;
    return sizeof(*snapshot);
}


// FUNCTION: TM.BIN:0x80078EA4
void func_80078EA4(GsOT *ot, void *buffer, int distance)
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
        vertex = gTmSkyVertices + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gTmSkyRed;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gTmSkyRed;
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
            vertex = gTmSkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gTmSkyRed;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gTmSkyRed;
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
            vertex = gTmSkyVertices + state->vertex;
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


// FUNCTION: TM.BIN:0x80079B7C
void func_80079B7C(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = gTmRandomPoints;
    for (work->index = 0; work->index < gTmRandomPointCount; work->index++, point++) {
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


// FUNCTION: TM.BIN:0x8007A540
void func_8007A540(GsOT *ot, void *effects, GsCOORDINATE2 *transform)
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


// FUNCTION: TM.BIN:0x8007C7E0
PACKET *func_8007C7E0(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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
        polygon = (POLY_FT4 *)packet;
        packet = (PACKET *)(polygon + 1);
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
            polygon = (POLY_FT4 *)packet;
            packet = (PACKET *)(polygon + 1);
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
    return (void *)packet;
}


// FUNCTION: TM.BIN:0x8008C028
PACKET *func_8008C028(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < gTmClipNearLimit)
            continue;

        if (flag >= 0)
            result = TmTestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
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
            result = TmTriangleNeedsClip(((BpGT3Scratch *)scratch)->screen);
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


// FUNCTION: TM.BIN:0x8008CB4C
PACKET *func_8008CB4C(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < gTmClipNearLimit) continue;
        if (flags >= 0) {
            result = TmTestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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
            first = TmClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
            second = TmClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
            third = TmClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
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


// FUNCTION: TM.BIN:0x8008D614
POLY_G3 *func_8008D614(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gTmClipNearLimit) {
            if (flag >= 0) {
                visible = TmTestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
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
                    code0 = TmClipCode(scratch->screen[0].vx, scratch->screen[0].vy);
                    code1 = TmClipCode(scratch->screen[1].vx, scratch->screen[1].vy);
                    code2 = TmClipCode(scratch->screen[2].vx, scratch->screen[2].vy);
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


// FUNCTION: TM.BIN:0x8008DCA0
PACKET *func_8008DCA0(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gTmClipNearLimit) {
            if (flag >= 0) {
                visible = TmTestTriangleBounds(&screen[0], &screen[1], &screen[2]);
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
                    code0 = TmClipCode(screen[0].vx, screen[0].vy);
                    code1 = TmClipCode(screen[1].vx, screen[1].vy);
                    code2 = TmClipCode(screen[2].vx, screen[2].vy);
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


// FUNCTION: TM.BIN:0x8008E7B0
PACKET *func_8008E7B0(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gTmClipNearLimit) {
            if (flag >= 0) {
                result = TmTestTriangleBounds(screen, &screen[1], third);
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
                    c0 = TmClipCode(screen[0].vx, screen[0].vy);
                    c1 = TmClipCode(screen[1].vx, screen[1].vy);
                    c2 = TmClipCode(screen[2].vx, screen[2].vy);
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


// FUNCTION: TM.BIN:0x8008F47C
int func_8008F47C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
