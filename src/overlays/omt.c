#include "omt.h"
#include "comb.h"

extern void func_800887DC(CombRankingRecord *records, int *ranks);

extern int FreeHeapBlock(void *allocation);

extern void OmtFreeTrail(void *allocation);
extern void OmtFreeSkyRings(void);
extern OmtPlayerResources *gOmtPlayers;
extern void *gOmtPlayerCompanion;
extern GsOT_TAG *gOmtFirstOrderingTableTags;
extern GsOT_TAG *gOmtSecondOrderingTableTags;
extern int *gOmtRunWorkspace;

extern PACKET *gOmtPacketBuffers[2];
extern GsOT gOmtOrderingTables[2];
extern GsOT *gOmtActiveOrderingTable;

extern unsigned int gOmtRunAccumulator;

extern int gOmtRunVSyncInterval;

extern PACKET *gPacketCursor;
extern TILE gOmtAdditiveFadeTile;
extern DR_MODE gOmtAdditiveDrawMode;
extern void OmtAppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

extern TILE gOmtSubtractiveFadeTile;
extern DR_MODE gOmtSubtractiveDrawMode;

extern int gScreenWidth;
extern int gScreenHeight;
extern DVECTOR gOmtViewCenter;
extern short gOmtFirstClipX;
extern short gOmtFirstClipY;
extern short gOmtViewWidth;
extern short gOmtViewHeight;

extern void OmtDrawPlayerHud(GsOT *ot, OmtPlayerResources *player, int mode, int next_mode);
extern int OmtRenderPlayerView(GsOT *ot, int player, int mode, int next_mode, int value);
extern void OmtScrollCourseTexture(void);
extern void OmtAppendViewportTile(GsOT *ot, int player, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void ProcessVoiceQueue(void);
extern void FlushSoundQueue(void);
extern short gOmtCourseColorIndex;

extern void func_8005E874();
extern void OmtResetViewTimer(OmtPlayerResources *player);
extern void OmtSetCameraState(OmtPlayerResources *player, int state);
extern int func_80060FCC(OmtPlayerResources *player, int changed);
extern void OmtDrawScene(GsOT *ot, short *state, void *position, int mode, int value);
extern int OmtResolvePlayerMode(int camera, int player);
extern void func_80077800(GsOT *ot, void *scratch, int distance);
extern void func_800784D8(GsOT *ot, int x, int y, int z, int mode, void *scratch, int changed);
extern void func_80078E9C(GsOT *ot, void *allocation, void *matrix);
extern void OmtDrawPlayerObjects(GsOT *ot, OmtPlayerResources *player, int index);
extern void OmtDrawPlayerEffects(GsOT *ot, OmtPlayerResources *player);
extern SVECTOR gOmtScreenScale;
extern short *gOmtSelection;
extern int gOmtScratchOffset;
extern int gOmtPlayerViewFlags;

#include "bp.h"

extern int gOmtSceneDrawCount;
extern int gOmtHighlightedSceneIndex;
extern MATRIX gIdentityMatrix;
extern BpRenderEntry *gOmtRenderEntries;
extern int gOmtSceneDepthLimit;
extern void func_8005DA6C(GsOT *ot, short *state, void *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern int gOmtObjectDepthShift;
extern long gOmtObjectScales;
extern void OmtUpdateObjectAttributes(OmtPlayerResources *player);
extern void OmtDrawSurfaceMarker(GsOT *ot, OmtPlayerResources *player, unsigned int shift);

extern int gOmtCourseEffectIndex;
extern void *gOmtCourseTextureData;
extern PACKET *OmtDrawCourseQuad(GsOT *ot, int value, PACKET *packet, int shift);
extern void OmtScrollUpperTexture(void);
extern void OmtScrollLowerTexture(void);
extern void OmtCycleTextureFrames(void *data);

extern void func_8007F5CC(GsOT *ot, int kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007C9EC(int distance, short angle, int enabled, int mode, int value);

extern void OmtDrawAnimatedBanner(GsOT *ot, void *data, int changed);
extern void OmtDrawConditionalHudIcon(GsOT *ot, int changed);
extern int gOmtGameplayMode;

extern int OmtDrawDistanceIndicator(GsOT *ot, OmtPlayerResources *resource, int draw, int x, int y);

extern int gOmtCourseTargetTimes[10];

extern int OmtFormatTrickName(BpRunScore *score, char *text, int mode);
extern int OmtUpdateTrickRecords(int course, int first, int second, unsigned int value,
                          char *first_text, char *second_text);

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);

extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();

extern long gOmtGeomOffsetX;
extern long gOmtGeomOffsetY;


extern void func_8008FE20(int *source, int *destination);
extern long OmtGetPlanarLength(short x, short z);

extern VECTOR gOmtDefaultPoseRotation;

extern int gOmtSurfaceForceY;
extern int gOmtSlowSurfaceForceY;
extern int gOmtAlternateSurfaceForceY;
extern void OmtGetSurfacePosition(BpSurfaceState *surface, VECTOR *position);

extern int OmtCalculateSlopeAlongHeading(BpSurfaceState *surface, int heading);

extern int gOmtBaseAcceleration;
extern int gOmtAlternateAcceleration;

extern void OmtRotateShortVector(SVECTOR *input, SVECTOR *output);

extern short *gOmtAudioSettings;
extern int gOmtSessionLights[12];
extern int gOmtSessionState;
extern BpModelHeader *gOmtCourseEffectModel;
extern int gOmtCourseModelInitialized;
extern void OmtSelectRecordPath(int mode);
extern void OmtConfigureCourseLighting(int mode);
extern void func_80090BF4(int *first, int *second, int *third);
extern void func_80073734(OmtPlayerResources *resource, short *values, BpRunRecord *saved);
extern void OmtResetCourseCollision(void);
extern void func_8005AF44(int mode, int enabled, int flag, int fourth, int fifth);
extern void OmtAnimationNoOp(int mode);
extern void OmtInitializeHudPolygon(int flag);
extern void OmtResetTransitionCounter(void);
extern void OmtSelectCourseTables(int mode);
extern void OmtResetInputState(void);
extern void OmtLoadCoursePalette(short mode);
extern void OmtLinkCourseModel(BpModelHeader *model, short course, short skip, short reverse);
extern void OmtOrientCourseMesh(short reverse);
extern void OmtInitializeCourseCamera(int mode);

extern void ResetVoiceQueue(void);
extern void ResetSoundQueue(void);

extern void *AllocateFromHeapStart(unsigned int size);
extern BpModelHeader *gOmtSceneModel;
extern BpCoordinateHeader *gOmtSceneCoordinates;
extern GsDOBJ2 *gOmtSceneObjects;
extern GsCOORDINATE2 *gOmtSceneCoordinateArray;

extern unsigned int gOmtAnimationFlags;
extern unsigned int gOmtRecordFrame;
extern unsigned int gOmtRecordIndex;
extern unsigned int gOmtRecordCounter;
extern unsigned int gOmtRecordOffset;
extern unsigned int gOmtRunFrameOrTime;
extern char *gOmtActiveRecordPath;
extern char gOmtRecordPath[30];

extern BpLightingTable gOmtCourseLighting;
extern int gOmtSpecialAttributesEnabled;

extern int gOmtCameraClipParameter;

extern BpStartOffsets gOmtStartOffsetsX;
extern BpStartOffsets gOmtStartOffsetsZ;
extern int OmtPlacePlayerOnSurface(BpStartPlayer *player, int start, short x, short y, short z);

extern int OmtApplyRiderTuning(BpRiderTuning *tuning, int mode);
extern void OmtSetupRiderAnimation(BpSetupState *first, void *second, int player, int special);
extern BpRiderCourseValues gOmtRiderCourseValues;
extern BpRiderBaseValues gOmtRiderBaseValues;
extern BpRiderCourseFlags gOmtRiderCourseFlags;
extern BpRiderCourseScales gOmtRiderCourseScales;
extern BpRiderProfile gOmtRiderProfiles[8];
extern int gOmtRiderCourseIndex;

extern OmtSetupRecord **gOmtAnimationSource;
extern OmtSetupRecord **gOmtSetupRecords;
extern unsigned int gOmtPrimaryAnimationData;
extern unsigned int gOmtAlternateAnimationData;
extern int gOmtPrimaryCoordinateIndices[12];
extern int gOmtAlternateCoordinateIndices[7];
extern void func_80090B28(BpSetupState *setup, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int object_count, unsigned long pmd_base);
extern void func_800644D4(void *state, void *second, int index, int start, int end);

extern void ReverseByteBlocks(unsigned char *buffer);
extern void ReverseNibbleBlocks(unsigned char *data);
extern RECT gOmtFirstRiderImage;
extern RECT gOmtSecondRiderImage;
extern RECT gOmtFirstRiderDetail;
extern RECT gOmtSecondRiderDetail;

extern OmtSelectionSounds gOmtSelectionSounds;
extern OmtSoundTable gOmtExtraSounds;
extern void OmtLoadSoundBanks(int sound, int value);

extern void ResetSoundPlayback(void);
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *OmtApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern BpAnimationFrame *OmtApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);


extern int OmtFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int QueueVoiceSample(unsigned long voice_bit, int sample_index);

extern void OmtCombineTrickBonuses(BpScore *score);
extern int OmtSumTrickBonuses(BpScore *score);
extern int gOmtTrickScoreTable[13];
extern unsigned short gOmtHeightBonuses[16];
extern unsigned short gOmtHeadingBonuses[8];

extern BpMoveAlias gOmtMoveAliases[5];

extern int OmtAdjustInputOffset(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern POLY_FT4 gOmtHudPolygon;
extern char gOmtHudTimeTemplate[9];
extern char gOmtHudTimeText[9];
extern int gOmtHudPolygonState;
extern int gOmtHudPolygonFrame;

extern int OmtGetFixedPlanarLength(short x, short z);
extern int OmtDrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);
extern void OmtDrawDistanceIcon(GsOT_TAG *tag, int x, int y);

extern int gOmtHudIconVisible;
extern int gOmtHudIconTimer;
extern void OmtDrawStatusIcon(GsOT *ot);

extern void OmtDrawPositionedIcon(GsOT *ot, int x, int y);

extern SVECTOR gOmtMarkerVertex;
extern MATRIX gViewMatrix;

extern char gOmtFakiePrefix[10];
extern char gOmtBacksidePrefix[10];
extern char gOmtDegreesFormat[4];
extern char gOmtTrickConnector[5];
extern char *gOmtTrickNames[13];
extern char *gOmtTrickSuffixes[6];
extern void *memcpy(void *destination, const void *source, unsigned int size);

extern PACKET *OmtAppendAnimatedBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern int gOmtCoursePointTolerance;
extern int gOmtCoursePointListCount;
extern BpCoursePoint *gOmtCoursePointLists[2];
extern int gOmtCoursePointCounts[2];
extern BpCoursePoint gOmtCoursePointsA[2];
extern BpCoursePoint gOmtCoursePointsB[5];
extern BpCoursePoint gOmtCoursePointsC[6];
extern BpCoursePoint gOmtCoursePointsD[3];
extern BpCoursePoint gOmtCoursePointsE[4];
extern BpCoursePoint gOmtCoursePointsF[2];

extern int OmtProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006DDB4(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void OmtDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_800711EC(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006CB50(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern OmtEdgePoint *gOmtCourseVertices;
extern OmtCourseEdge *gOmtCourseEdges;
extern unsigned short gOmtCourseVertexCount;
extern unsigned short gOmtCourseEdgeCount;

extern OmtCourseRecord gOmtCourseStatusTable[][2];
extern int gOmtCollisionCooldown;
extern int gOmtCollisionState;
extern int gOmtLastCollisionIndex;
extern int gOmtCollisionFlags;
extern OmtCourseRecord *gOmtCourseStatus;
extern int gOmtPlayerHeading;
extern int gOmtFirstCourseTrigger;
extern int gOmtSecondCourseTrigger;
extern void func_80070A64(void);

extern int gOmtCollisionCacheCount;
extern unsigned int gOmtBarrierLimits[64];
extern int func_80070338(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *point, int surface);
extern int OmtIntersectWorldEdges(VECTOR *first, VECTOR *second, VECTOR *start, VECTOR *end, VECTOR *intersection);

extern void OmtResetTrail(OmtEffects *effects);
extern unsigned int OmtReadBothControllers(void);
extern unsigned int OmtIgnoreButtons(unsigned int buttons);
extern void OmtStepPlayerSequence(OmtPlayerResources *player, int animation, int step, int end);
extern void OmtUpdateCoursePalette(short mode);
extern void func_80090228(void *coordinate);

extern void func_8006B42C(BpPlayer *player);
extern void OmtUpdateTrail(OmtEffects *effects, int x, int y, int z, int active);

extern int gOmtTransitionCounter;

extern BpCourseStartSelection gOmtCourseStartSelection;
extern int *gOmtCourseValues;

extern void OmtUpdateRespawnState(OmtRespawnPlayer *player, unsigned int side, int index);

extern void OmtUpdateRecoveryPose(OmtRespawnPlayer *player, int side);

extern unsigned int gOmtControllerState;
extern int gOmtFirstControllerState;
extern int gOmtSecondControllerState;

extern unsigned int ReadController(int port, unsigned char *state);

extern SPRT *gOmtHudSprites;
extern void OmtConfigureHudSprite(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *gOmtHudDrawModes;

extern void OmtAppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

extern void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y);
extern void SetTextureMode(int value);
extern int OmtRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void OmtConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void OmtConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern int gOmtDigitFont;
extern POLY_GT4 gOmtGaugeQuad;

extern int gOmtHudFont;
extern void OmtSetFontStyle(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);

extern SPRT *gOmtDigitSprites;
extern DR_MODE *gOmtDigitDrawModes;
extern DVECTOR *gOmtDigitSizes;

extern int gOmtFontCount;
extern OmtHudFontInit gOmtFonts[8];
extern void OmtAppendFontDrawMode(GsOT_TAG *tag, int font);

#include "omt_time_digits.h"

extern void OmtDrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);

#include "omt_digits.h"

extern char gOmtPointsSuffix[4];

extern SVECTOR *gOmtSkyVertices;
extern unsigned char gOmtSkyRed;
extern unsigned char gOmtSkyGreen;
extern unsigned char gOmtSkyBlue;

extern int gOmtRandomPointCount;
extern BpRandomPoint *gOmtRandomPoints;

extern CVECTOR gOmtTrailDefaultColor;

extern POLY_FT4 *AppendShearedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                                    int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *func_80079950(GsOT_TAG *tag, PACKET *packet, int frame);
extern PACKET *OmtAppendSpinningQuad(GsOT_TAG *tag, PACKET *packet, int x, int scale);
extern SpriteTexture gOmtBannerTexture;
extern short gOmtBannerSpacing[11];

extern int OmtScaleCourseFiveProgress(int value, int scale);
extern int OmtScaleCourseSixProgress(int value, int scale);
extern int OmtScaleCourseEightProgress(int value, int scale);
extern int OmtScaleCourseNineProgress(int value, int scale);

extern BpPathRow *gOmtPathRows;
extern int OmtCalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gOmtScrollingQuads[4];
extern DR_TWIN gOmtSecondaryTextureWindows[2];
extern DR_TWIN gOmtTextureWindows[2];

extern BpQuadTemplate gOmtQuadVertices;
extern BpQuadTemplate gOmtQuadNormals;

extern void OmtPrepareModelObjects(BpModelHeader *model);
extern void OmtPrepareModelCoordinates(BpCoordinateHeader *coordinates);
extern void OmtPrepareRelativeVectors(OmtRelativeVectorHeader *data);

extern short gOmtCourseScrollTimer;
extern u_long gOmtCourseScrollBuffer[];

extern u_long gOmtSavedCoursePalette[16];

extern long gOmtCourseRotationX[2];
extern long gOmtCourseRotationY[2];
extern long gOmtCourseRotationZ[2];
extern long gOmtCoursePositionX[2];
extern long gOmtCoursePositionY[2];
extern long gOmtCoursePositionZ[2];
extern short gOmtCourseModelScales[2];
extern short gOmtCourseModelFrames[2];
extern GsCOORDINATE2 gOmtCourseModelCoordinate;
extern GsDOBJ2 gOmtCourseModelObject;

extern SVECTOR gOmtCourseModelRotation;
/* Halfword alias of D_8009B3CC.vy, retained for matching store scheduling. */
extern short gOmtCourseModelYaw;
extern short gOmtCourseModelRoll;
extern short gOmtCourseModelAngle;

extern short gOmtUpperScrollTimer;
extern u_long gOmtUpperScrollBuffer[];

extern short gOmtLowerScrollTimer;
extern u_long gOmtLowerScrollBuffer[];

extern unsigned int gOmtTextureCycleTimer;
extern short gOmtTextureFrame;

extern int gOmtCameraFrame;
extern int gOmtCameraRecordIndex;
extern short gOmtCameraMode;
extern unsigned short gOmtCameraInitCount;
extern BpCameraRecord *gOmtCameraRecords;
extern int gOmtCameraRecordCount;

extern PACKET *OmtAppendScaledNumber(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                               int value, int scale);
extern PACKET *func_80085878(GsOT_TAG *tag, PACKET *cursor, int *values,
                               int offset, int frame);

extern SpriteTexture gOmtScaledDigitTexture;
extern SpriteTexture gOmtScaledNumberSuffix;
extern CVECTOR gOmtScaledNumberColor;
extern POLY_FT4 *AppendRotatedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                              SpriteTexture *texture, int x, int y, int angle,
                              int scale, CVECTOR *color);

extern SpriteTexture gOmtRecordMenuTexture;
extern RECT gOmtEventMenuFont;
extern CVECTOR gOmtEventMenuColor;
extern SPRT *AppendShadedSprite(unsigned long *ordering_table, SPRT *sprite,
                          short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ordering_table, DR_TPAGE *packet,
                              unsigned int tpage);
extern unsigned char *DrawString(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned char *string, CVECTOR *color, unsigned short mode);
extern unsigned char *func_800862C4(unsigned long *ordering_table, unsigned char *packet,
                                   int course, int x, int y, int value, int mode);

extern OmtMenuTextures gOmtRecordLabels;
extern OmtStatusIcons gOmtStatusIcons;
extern OmtStatusPages gOmtStatusPages;
extern OmtStatusTextures gOmtRecordStatusTextures;
extern SPRT_16 *AppendSprite16(unsigned long *ordering_table, SPRT_16 *sprite,
                             short x, short y, Sprite16Texture *texture, unsigned char shade);

extern SpriteTexture gOmtNumberTexture;
extern unsigned short gMenuPulsePhase;

extern int gSavePending;
extern char gOmtNameEntryPath[18];
extern int FindDescendingRank(unsigned int *records, unsigned int value);
extern int AllocateAndReadDiscFile(char *filename, SelectionRecord **destination, int allocator);
extern void PlayCdAudioTrack(int track, int mode);
extern void PlaySampleOnVoices(unsigned long voices, int sample);
extern void StopCdAudio(void);
extern int func_80087288(SelectionRecord *data, unsigned int *entry, int course, int rank);
extern int func_80085F24(int course, int rank);
extern int OmtRunTrickResults(int course, int rank, unsigned int value, char *first, char *second);

extern RECT gOmtTrickResultTexture;
extern SpriteTexture gOmtTrickResultSprite;
extern CVECTOR gOmtTrickResultColor;
extern OmtMenuResults gOmtTrickMenuResults;
extern short gDisplayBuffer;
extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern unsigned char *DrawSpriteGrid(unsigned long *ordering_table, SPRT *sprite,
                                    int x, int y, int offset_x, int offset_y);
extern unsigned char *OmtDrawHalfpipeResults(unsigned long *ordering_table, unsigned char *packet,
                                    int x, int y, int selected, int rank,
                                    unsigned int value, char *first, char *second);

extern OmtMenuTextures gOmtHalfpipeOptions;
extern OmtMenuTextures gOmtHalfpipeResultLabels;
extern PACKET *func_80088568(GsOT_TAG *tag, PACKET *packet, int x, int y, int width);

extern int gOmtClipLeft;
extern int gOmtClipTop;
extern int gOmtClipRight;
extern int gOmtClipBottom;

extern int gOmtClipNearLimit;
extern int gOmtClipDistance;
extern EVECTOR gOmtClipWorkspace[];

extern SVECTOR gOmtCachedRotation;
extern SVECTOR gOmtRotation;
extern MATRIX gOmtRotationMatrix;

extern void *OmtExecuteAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern GsDOBJ3 *OmtFindActiveObject(BpAnimationState *state, unsigned long id);
extern void OmtSwapAnimationObjects(BpAnimationState *state, const int *indices,
                           unsigned long source_id, int target_index);
extern GsDOBJ3 *OmtActivateAnimationObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *OmtRemoveAnimationObject(BpAnimationState *state, unsigned long id);
extern GsF_LIGHT gOmtAnimationLights[3];

extern void *OmtExecuteAlternateAnimationCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern int gOmtRunTimer;

extern int func_80073950(OmtPlayerResources *player);

extern int OmtDrawFixedDigits(GsOT_TAG *ot, int value, int x, int y, int digits);

extern PACKET *OmtAppendRating(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern void OmtDrawScoreDetails(GsOT *ot, BpRunScore *entry);

extern char gOmtTotalLabel[9];
extern char gOmtSpeedLabel[9];
extern char gOmtFakieLabel[9];
extern char gOmtBacksideLabel[9];
extern char gOmtFirstTrickLabel[9];
extern char gOmtSecondTrickLabel[9];
extern char gOmtHoldLabel[9];
extern char gOmtLandingLabel[9];
extern char gOmtSpinLabel[9];
extern char gOmtFlipLabel[9];
extern char gOmtThreeDimensionalLabel[9];
extern char gOmtLengthLabel[9];
extern char gOmtAlleyOopLabel[9];
extern char gOmtToFakieLabel[9];
extern OmtScoreLabels gOmtScoreLabels;
extern char gOmtScoreLineFormat[7];

extern int gOmtMessageVariant;
extern PACKET *OmtAppendAnimatedMessage(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern PACKET *OmtAppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);
extern void OmtDrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void OmtDrawGaugeIcons(GsOT *ot, int first, int second);
extern void OmtDrawOffsetIcon(GsOT *ot, int offset);
extern void OmtDrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);
extern char gOmtCounterFormat[6];
extern int func_8008F27C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern short gOmtOverlayPanelEnabled;
extern short gOmtOverlayPanelPhase;
extern int D_800942FC;
extern char D_80092D68[9];
extern void func_8008FAA4(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap);

#include "omt_variable_digits.h"

extern int OmtAppendQuadGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);

extern void OmtAppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);

extern BackgroundTextures gOmtBackgroundTextures;
extern BackgroundTextures gOmtAlternateBackgroundTextures;

extern OmtRatingTextures gOmtRatingTextures;
extern OmtRatingTimings gOmtRatingTimings;
extern int gOmtRatingPhase;
extern int gOmtRatingScore;
extern PACKET *OmtAppendScaledRotatedQuad(GsOT_TAG *tag, PACKET *packet, int x, int y,
                             SpriteTexture *texture, int scale, int angle);
extern PACKET *OmtAppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int score, int min_x);
extern PACKET *OmtAppendRatingPulse(GsOT_TAG *tag, PACKET *packet, int score, int frame);
extern POLY_FT4 *func_8007B13C(unsigned long *tag, POLY_FT4 *packet, int score, int frame);

extern BpMessageTextures gOmtMessageTextures;
extern DisplayTextureSet3 gOmtMessageVariants;
extern BpBounceTiming gOmtMessageBounceTiming;
extern short gOmtMessageBounceIndex;
extern short gOmtMessageBounceTimer;
extern POLY_FT4 *OmtAppendStretchedQuad(unsigned long *tag, POLY_FT4 *packet, int y,
                              SpriteTexture *texture, int height);
extern SpriteTexture gOmtFlagBannerTexture;
extern POLY_FT4 *OmtAppendBannerNumber(unsigned long *tag, POLY_FT4 *packet, int x, int y, int value);
extern char gOmtBannerSuffix[4];
extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern int gOmtFadeInDuration;
extern int gOmtFadeOutDuration;
extern short gOmtFadeTargetVolume;
extern int gOmtFadeElapsed;
extern void SetVoiceVolume(unsigned long voices, int volume);

extern int gOmtPreviousPathX[8];
extern int gOmtPreviousPathZ[8];

extern BpTurnChances gOmtTurnChances;
extern short gOmtPathDirections[8];
extern short gOmtPathFlags[8];


extern int QueueVoiceCommand(unsigned char command);
extern unsigned char *OmtDrawRankingScreen(unsigned long *ordering_table, unsigned char *packet,
                                    unsigned int buttons, OmtRankingState *state,
                                    int *values, int x, int y);

extern OmtStatusTextures gOmtRankingStatusTextures;
extern BackgroundTextures gOmtRankingBanners;
extern RECT gOmtRankingDigits;
extern CVECTOR gOmtRankingBorder;
extern OmtRankingColumns gOmtRankingColumns;
extern RECT gOmtRankingTextRect;
extern CVECTOR gOmtRankingTextColor;
extern PACKET *DrawBeveledPanel(unsigned long *table, PACKET *packet, int x, int y,
                             int width, int height, int border, CVECTOR *color,
                             unsigned int shade, unsigned int flags);
extern PACKET *DrawNumber(unsigned long *table, PACKET *packet, RECT *texture,
                             unsigned short clut, int x, int y, unsigned int number, CVECTOR *color);
extern PACKET *OmtDrawRankingRow(unsigned long *table, PACKET *packet, int x, int y, int rank,
                             OmtRankingRow *row, int player, int shift);

extern OmtResultTextures gOmtRankingRowTextures;
extern SpriteTexture gOmtRankingRowSuffix;
extern DisplayTextureSet3 gOmtRankingBadges;
extern unsigned char gOmtTypeOneLabel[4];
extern unsigned char gOmtTypeTwoLabel[4];
extern unsigned char gOmtTypeThreeLabel[4];
extern unsigned char gOmtSpecialLabel[3];
extern OmtResultLabels gOmtRankingLabels;
extern unsigned char gOmtMissingRankText[4];
extern OmtResultColors gOmtRankingColors;
extern RECT gOmtRankingValueRect;
extern PACKET *OmtDrawRankingValue(unsigned long *ot, PACKET *packet, int x, int y, int value);
extern SpriteTexture gOmtRankingValueSuffix;
extern CVECTOR gOmtRankingValueColor;
extern unsigned char gOmtDecimalPoint[2];
extern void OmtLoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

extern MATRIX gOmtInverseRotationMatrix;

#include "ending.h"

extern void ResetSerialConnection(void);
extern void ConfigureDisplay(int width, int height);
extern int func_80062124(FileLoadState *state, int mode);
extern int UploadTim(void *data);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern void ShowCardMessage(void);
extern short gCdTrackOrder[10];
extern CardGameSettings *D_8009BD40;
extern int *D_8009BF34;
extern CardGameRecord *D_8009BD30;
extern int D_8009BF6C;

extern void func_80063B94(OmtPlayerResources *player, void *allocation, int enabled, int count, int zero, int extra);
extern void func_8005F180(OmtPlayerResources *player, BpRider *rider, int a, int b);
extern int D_80099978;
extern BpRider D_8009998C[1];
extern BpViewState *D_80099988;
extern BpMenuEntry D_800938C8[160];
extern BpMenuEntry *D_8009AC64;
extern int D_8009AC68;
extern unsigned char D_8009BFB0;
extern unsigned char D_8009BF78;
extern char *D_8009C100[6];
extern char D_80091C6C[9];
extern char D_80091C78[5];
extern char D_80091C80[8];
extern char D_80091C88[7];
extern SVECTOR D_80099968;
extern short D_8009AC60;
extern int D_8009ACAC[5];

extern CVECTOR D_80091C90;

extern void func_8008B130(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);

extern void func_8006A408(GsOT *ot, BpScore *score, void *work, int different, int value);
extern void func_8006ACF4(GsOT *ot, void *work, int split, BpRunScore *scores,
                          int count, int dx, int dy, int mode, int penalty);

extern int func_8007FB38(BpPosePlayer *player);

extern int D_8009AD54;
extern int func_80062828(FileLoadState *state, short *settings);
extern void func_800631BC(BpModelHeader *model, BpRenderEntry *entries, int count);
extern int func_8005BCB4(int mode, int frame_limit);
extern void OmtFreeSceneObjects(void);

extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern OmtSetupRecord **D_8009ACE4;
extern BpModelResources *D_8009ACD0;
extern OmtGeometryHeader *D_8009ACDC;
extern BpModelHeader *D_8009ACEC;
extern GsDOBJ2 D_8009ACF0;
extern GsCOORDINATE2 D_8009AD00;
extern BpModelHeader *D_8009C0D4;

extern int gSerialLinkState;
extern char D_80091C94[7];
extern char D_80091C9C[31];
extern void func_8007C89C(int mode, int index);
extern void OmtPauseGameplayAudio(void);
extern int QueueSample(int sample_index, unsigned char volume);
extern void func_80064FF8(OmtImpactPlayer *player, int side, int flags);
extern void OmtResumeGameplayAudio(void);
extern int func_800730D0(GsOT *ot, char **options, unsigned short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void func_8005EA4C(void);
extern int func_800724F0(OmtPlayerResources *player, int index);
extern void OmtStopNoiseVoices(int value);
extern void func_80072A10(OmtPlayerResources *player, int index, int mode);
extern int OmtProcessTrickResult(BpRunPlayer *player);

extern void OmtCopySetupValues(BpSetupState *state, BpSetupSource *source, int *progress);

extern char D_80092628[2];

extern void func_8006FC68(BpPlayer *player, VECTOR *old_position, VECTOR *position);
extern int func_8006BE30(BpPlayer *base, int high_clearance);
extern short D_800940C4[2];

#include "sbc1.h"

extern unsigned int func_8006CE54(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);

extern OmtTriggerSounds D_80092A78;

extern BpImpactTable D_80092BF8;
extern BpImpactTable D_80092C18;

extern char D_80092D74[2];

extern int abs(int value);

extern DVECTOR D_8009BFC8[4][16];

extern int D_80092ECC[5];
extern int D_80092EE0[5];
extern int D_8009AF90;
extern int D_8009AF94;
extern int D_8009AF98;
extern int D_8009AF9C;
extern int D_8009AFA0;

extern OmtAudioTable D_80092EF4;
extern OmtAudioTable D_80092F08;
extern OmtAudioTable D_80092F1C;
extern OmtAudioTable D_80092F30;
extern unsigned short gSoundLock;

extern int D_8009B9E0;
extern int D_8009B9E4;
extern int D_8009B9E8;
extern short D_8009B9EC;
extern short D_8009B9F0;
extern short D_8009B9F4;

extern OmtScoreTextures D_800933B4;
extern OmtResultColors D_800933F0;
extern PACKET *func_80085AB4(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                               int value, int frame);

extern SpriteTexture D_800933F8;
extern SpriteTexture D_80093404;
extern OmtResultColors D_80093410;

extern OmtResultColors D_8009344C;
extern BackgroundTextures D_80093454;

extern unsigned char *DrawTriangleImage(unsigned long *ordering_table, unsigned char *packet,
                                   TriangleImage *image, int x, int y, int character,
                                   int scale, CVECTOR *color);
extern unsigned char *AppendGridTile(unsigned long *ordering_table, TILE_16 *packet,
                                   int row, int column, CVECTOR *color);

extern OmtMarkerTextures D_800935C8;

extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gModelAttributeBit30;
extern DR_MODE D_8009BA10;
extern PACKET *func_8008E5B0(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_8008DAA0(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_8008D414(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_8008BE28(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_8008C94C(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNF4(TMD_P_NF4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNF4(TMD_P_TNF4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastNG4(TMD_P_NG4 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *GsTMDfastTNG4(TMD_P_TNG4 *primitive, VERT *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot);

extern u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);

#include "omt_clip.h"
#include "bp_tnf3.h"

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern int OmtIntersectShortEdges(SVECTOR *edge_start, SVECTOR *edge_end, SVECTOR *start,
                         SVECTOR *end, SVECTOR *intersection);

extern int D_800924C8;
extern int D_800924CC;
extern short D_80093FDC[3];
extern void OmtPushPositionSample(BpMotionState *state, int *position);

extern char text_800926B0[];
extern char text_800926A8[];
extern char text_8009269C[];
extern char text_80092690[];
extern char text_80092684[];
extern char text_80092678[];
extern char text_80092670[];
extern char text_80092668[];
extern char text_80092658[];
extern char text_80092650[];
extern char text_80092644[];
extern char text_80092638[];
extern char text_8009262C[];
extern char text_800926D8[];
extern char text_800926CC[];
extern char text_800926C4[];
extern char text_800926B8[];

// DATA: OMT.BIN:0x80091C54 size=0x4
// REUSE: BP.BIN:0x800958C8 as gOmtPauseOptionCount

// DATA: OMT.BIN:0x80091C58 size=0x2
volatile short gOmtPauseMenuX = 16;

// DATA: OMT.BIN:0x80091C5A size=0x2
short gOmtPauseMenuY = 6;

// DATA: OMT.BIN:0x80091C5C size=0x10
// REUSE: BP.BIN:0x800958D0 as gOmtEffectCourseIds

// DATA: OMT.BIN:0x80091C6C size=0x9
char D_80091C6C[9] = "Continue";

// DATA: OMT.BIN:0x80091C78 size=0x5
char D_80091C78[5] = "Exit";

// DATA: OMT.BIN:0x80091C80 size=0x8
char D_80091C80[8] = "Restart";

// DATA: OMT.BIN:0x80091C88 size=0x7
char D_80091C88[7] = "Select";

// DATA: OMT.BIN:0x80091C90 size=0x4
CVECTOR D_80091C90 = {
112, 112, 116, 0
};

// DATA: OMT.BIN:0x80091C94 size=0x7
char D_80091C94[7] = "pause!";

// DATA: OMT.BIN:0x80091C9C size=0x1F
char D_80091C9C[31] = "Press X Button or Start Button";

// DATA: OMT.BIN:0x80091D58 size=0x10
VECTOR gOmtDefaultPoseRotation = {
1024, 0, 0, 0
};

// DATA: OMT.BIN:0x80091D88 size=0x4
int gOmtSurfaceForceY = 94208;

// DATA: OMT.BIN:0x80091D8C size=0x4
int gOmtSlowSurfaceForceY = 94208;

// DATA: OMT.BIN:0x80091D90 size=0x4
int gOmtAlternateSurfaceForceY = 122880;

// DATA: OMT.BIN:0x80091D94 size=0x4
int gOmtBaseAcceleration = 1474560;

// DATA: OMT.BIN:0x80091D98 size=0x4
int gOmtAlternateAcceleration = 614400;

// DATA: OMT.BIN:0x80091E0C size=0x1E
char gOmtRecordPath[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: OMT.BIN:0x80091E2C size=0xC0
BpLightingTable gOmtCourseLighting = {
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

// DATA: OMT.BIN:0x80091F04 size=0xC0
BpStartOffsets gOmtStartOffsetsX = {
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

// DATA: OMT.BIN:0x80091FC4 size=0xC0
BpStartOffsets gOmtStartOffsetsZ = {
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

// DATA: OMT.BIN:0x80092084 size=0x20
BpRiderCourseValues gOmtRiderCourseValues = {
{ 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 }
};

// DATA: OMT.BIN:0x800920A4 size=0x280
BpRiderBaseValues gOmtRiderBaseValues = {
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

// DATA: OMT.BIN:0x80092324 size=0x140
BpRiderCourseFlags gOmtRiderCourseFlags = {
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

// DATA: OMT.BIN:0x80092464 size=0x14
BpRiderCourseScales gOmtRiderCourseScales = {
{ 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 }
};

// DATA: OMT.BIN:0x80092478 size=0x8
RECT gOmtFirstRiderImage = {
512, 0, 64, 64
};

// DATA: OMT.BIN:0x80092480 size=0x8
RECT gOmtSecondRiderImage = {
512, 64, 64, 64
};

// DATA: OMT.BIN:0x80092488 size=0x8
RECT gOmtFirstRiderDetail = {
512, 128, 32, 32
};

// DATA: OMT.BIN:0x80092490 size=0x8
RECT gOmtSecondRiderDetail = {
544, 128, 32, 32
};

// DATA: OMT.BIN:0x80092498 size=0xE
OmtSelectionSounds gOmtSelectionSounds = {
{ 28, 29, 30, 31, 32, 33, 34 }
};

// DATA: OMT.BIN:0x800924A8 size=0x20
OmtSoundTable gOmtExtraSounds = {
{ 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 }
};

// DATA: OMT.BIN:0x800924C8 size=0x4
int D_800924C8 = 1;

// DATA: OMT.BIN:0x800924CC size=0x4
int D_800924CC = 5;

// DATA: OMT.BIN:0x8009252C size=0x9
char gOmtHudTimeTemplate[9] = "-'-- ---";

// DATA: OMT.BIN:0x80092538 size=0x8
SVECTOR gOmtMarkerVertex = {
-96, 0, -96, 0
};

// DATA: OMT.BIN:0x80092540 size=0x9
char gOmtTotalLabel[9] = "TOTAL   ";

// DATA: OMT.BIN:0x8009254C size=0x9
char gOmtSpeedLabel[9] = "SPEED   ";

// DATA: OMT.BIN:0x80092558 size=0x9
char gOmtFakieLabel[9] = "FAKIE   ";

// DATA: OMT.BIN:0x80092564 size=0x9
char gOmtBacksideLabel[9] = "BACKSIDE";

// DATA: OMT.BIN:0x80092570 size=0x9
char gOmtFirstTrickLabel[9] = "TRICK1  ";

// DATA: OMT.BIN:0x8009257C size=0x9
char gOmtSecondTrickLabel[9] = "TRICK2  ";

// DATA: OMT.BIN:0x80092588 size=0x9
char gOmtHoldLabel[9] = "HOLD    ";

// DATA: OMT.BIN:0x80092594 size=0x9
char gOmtLandingLabel[9] = "LANDING ";

// DATA: OMT.BIN:0x800925A0 size=0x9
char gOmtSpinLabel[9] = "SPIN    ";

// DATA: OMT.BIN:0x800925AC size=0x9
char gOmtFlipLabel[9] = "FLIP    ";

// DATA: OMT.BIN:0x800925B8 size=0x9
char gOmtThreeDimensionalLabel[9] = "3D      ";

// DATA: OMT.BIN:0x800925C4 size=0x9
char gOmtLengthLabel[9] = "LENGTH  ";

// DATA: OMT.BIN:0x800925D0 size=0x9
char gOmtAlleyOopLabel[9] = "ALLEYOOP";

// DATA: OMT.BIN:0x800925DC size=0x9
char gOmtToFakieLabel[9] = "To Fakie";

// DATA: OMT.BIN:0x800925E8 size=0x38
OmtScoreLabels gOmtScoreLabels = {
    {
        gOmtTotalLabel, gOmtSpeedLabel, gOmtFakieLabel, gOmtBacksideLabel, gOmtFirstTrickLabel, gOmtSecondTrickLabel, gOmtHoldLabel,
        gOmtLandingLabel, gOmtSpinLabel, gOmtFlipLabel, gOmtThreeDimensionalLabel, gOmtLengthLabel, gOmtAlleyOopLabel, gOmtToFakieLabel
    }
};

// DATA: OMT.BIN:0x80092620 size=0x7
char gOmtScoreLineFormat[7] = "%s=%4d";

// DATA: OMT.BIN:0x80092628 size=0x2
char D_80092628[2] = " ";

// DATA: OMT.BIN:0x8009262C size=0xA
char text_8009262C[] = "Tail Grab";

// DATA: OMT.BIN:0x80092638 size=0xA
char text_80092638[] = "Nose Grab";

// DATA: OMT.BIN:0x80092644 size=0xB
char text_80092644[] = "Melancholy";

// DATA: OMT.BIN:0x80092650 size=0x6
char text_80092650[] = "Tweak";

// DATA: OMT.BIN:0x80092658 size=0xE
char text_80092658[] = "Indy Nosebone";

// DATA: OMT.BIN:0x80092668 size=0x8
char text_80092668[] = "Stiffie";

// DATA: OMT.BIN:0x80092670 size=0x7
char text_80092670[] = "Method";

// DATA: OMT.BIN:0x80092678 size=0xA
char text_80092678[] = "Stalefish";

// DATA: OMT.BIN:0x80092684 size=0x9
char text_80092684[] = "Lien Air";

// DATA: OMT.BIN:0x80092690 size=0xA
char text_80092690[] = "Indy Grab";

// DATA: OMT.BIN:0x8009269C size=0xA
char text_8009269C[] = "Mute Grab";

// DATA: OMT.BIN:0x800926A8 size=0x8
char text_800926A8[] = "Shuffle";

// DATA: OMT.BIN:0x800926B0 size=0x7
char text_800926B0[] = "Shifty";

// DATA: OMT.BIN:0x800926B8 size=0xB
char text_800926B8[] = "Corkscrew ";

// DATA: OMT.BIN:0x800926C4 size=0x7
char text_800926C4[] = "Misty ";

// DATA: OMT.BIN:0x800926CC size=0xA
char text_800926CC[] = "BackFlip ";

// DATA: OMT.BIN:0x800926D8 size=0x6
char text_800926D8[] = "Flip ";

// DATA: OMT.BIN:0x800926E0 size=0xA
char gOmtFakiePrefix[10] = "Fakie to ";

// DATA: OMT.BIN:0x800926EC size=0xA
char gOmtBacksidePrefix[10] = "BackSide ";

// DATA: OMT.BIN:0x800926F8 size=0x4
char gOmtDegreesFormat[4] = "%d ";

// DATA: OMT.BIN:0x800926FC size=0x5
char gOmtTrickConnector[5] = " to ";

// DATA: OMT.BIN:0x80092720 size=0x6
char gOmtCounterFormat[6] = {
37, 52, 100, 127, 32, 0
};

// DATA: OMT.BIN:0x80092A78 size=0x6
OmtTriggerSounds D_80092A78 = {
{ 31, 32, 33 }
};

// DATA: OMT.BIN:0x80092BF8 size=0x1E
BpImpactTable D_80092BF8 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: OMT.BIN:0x80092C18 size=0x1E
BpImpactTable D_80092C18 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: OMT.BIN:0x80092D68 size=0x9
char D_80092D68[9] = "Yes  No ";

// DATA: OMT.BIN:0x80092D74 size=0x2
char D_80092D74[2] = ">";

// DATA: OMT.BIN:0x80092D90 size=0x4
char gOmtPointsSuffix[4] = "pts";

// DATA: OMT.BIN:0x80092D94 size=0xA
SpriteTexture gOmtBannerTexture = {
128, 0, 127, 31, 29503, 21
};

// DATA: OMT.BIN:0x80092DA0 size=0x14
BackgroundTextures gOmtBackgroundTextures = {
{ { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } }
};

// DATA: OMT.BIN:0x80092DB4 size=0x14
BackgroundTextures gOmtAlternateBackgroundTextures = {
{ { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } }
};

// DATA: OMT.BIN:0x80092DC8 size=0x46
OmtRatingTextures gOmtRatingTextures = {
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

// DATA: OMT.BIN:0x80092E10 size=0x2A
OmtRatingTimings gOmtRatingTimings = {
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

// DATA: OMT.BIN:0x80092E58 size=0x3C
BpMessageTextures gOmtMessageTextures = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: OMT.BIN:0x80092E94 size=0x1E
DisplayTextureSet3 gOmtMessageVariants = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: OMT.BIN:0x80092EB4 size=0x8
BpBounceTiming gOmtMessageBounceTiming = {
{ 0, 4, 6, 8 }
};

// DATA: OMT.BIN:0x80092EBC size=0xA
SpriteTexture gOmtFlagBannerTexture = {
128, 128, 127, 16, 29554, 21
};

// DATA: OMT.BIN:0x80092EC8 size=0x4
char gOmtBannerSuffix[4] = "ces";

// DATA: OMT.BIN:0x80092ECC size=0x14
int D_80092ECC[5] = {
1486, 2000, 1486, 1486, 1486
};

// DATA: OMT.BIN:0x80092EE0 size=0x14
int D_80092EE0[5] = {
4, 5, 6, 37, 35
};

// DATA: OMT.BIN:0x80092EF4 size=0x14
OmtAudioTable D_80092EF4 = {
{ 7, 8, 8, 7, 7 }
};

// DATA: OMT.BIN:0x80092F08 size=0x14
OmtAudioTable D_80092F08 = {
{ 50, 56, 56, 50, 50 }
};

// DATA: OMT.BIN:0x80092F1C size=0x14
OmtAudioTable D_80092F1C = {
{ 18, 5, 32, 18, 18 }
};

// DATA: OMT.BIN:0x80092F30 size=0x14
OmtAudioTable D_80092F30 = {
{ 32, 64, 32, 32, 32 }
};

// DATA: OMT.BIN:0x80092F44 size=0x10
BpTurnChances gOmtTurnChances = {
{ 50, 60, 50, 30, 30, 40, 20, 70 }
};

// DATA: OMT.BIN:0x80092F54 size=0x30
BpQuadTemplate gOmtQuadVertices = {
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

// DATA: OMT.BIN:0x80092F84 size=0x30
BpQuadTemplate gOmtQuadNormals = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: OMT.BIN:0x800933B4 size=0x3C
OmtScoreTextures D_800933B4 = {
    {
        { 180, 104, 40, 16, 29883, 5 },
        { 0, 120, 40, 16, 29883, 5 },
        { 40, 120, 40, 16, 29883, 5 },
        { 80, 120, 40, 16, 29883, 5 },
        { 120, 120, 40, 16, 29883, 5 },
        { 160, 120, 40, 16, 29883, 5 }
    }
};

// DATA: OMT.BIN:0x800933F0 size=0x8
OmtResultColors D_800933F0 = {
{ { 64, 255, 255, 0 }, { 128, 96, 96, 0 } }
};

// DATA: OMT.BIN:0x800933F8 size=0xA
SpriteTexture D_800933F8 = {
0, 12, 7, 11, 29502, 21
};

// DATA: OMT.BIN:0x80093404 size=0xA
SpriteTexture D_80093404 = {
240, 144, 15, 11, 29821, 21
};

// DATA: OMT.BIN:0x80093410 size=0x8
OmtResultColors D_80093410 = {
{ { 128, 128, 128, 0 }, { 128, 128, 32, 0 } }
};

// DATA: OMT.BIN:0x80093418 size=0xA
SpriteTexture gOmtScaledDigitTexture = {
128, 176, 11, 15, 29490, 22
};

// DATA: OMT.BIN:0x80093424 size=0xA
SpriteTexture gOmtScaledNumberSuffix = {
232, 24, 23, 11, 29816, 5
};

// DATA: OMT.BIN:0x80093430 size=0x4
CVECTOR gOmtScaledNumberColor = {
128, 128, 128, 0
};

// DATA: OMT.BIN:0x80093434 size=0xA
SpriteTexture gOmtRecordMenuTexture = {
176, 192, 80, 24, 29683, 23
};

// DATA: OMT.BIN:0x80093440 size=0x8
RECT gOmtEventMenuFont = {
320, 256, 8, 12
};

// DATA: OMT.BIN:0x80093448 size=0x4
CVECTOR gOmtEventMenuColor = {
128, 128, 128, 32
};

// DATA: OMT.BIN:0x8009344C size=0x8
OmtResultColors D_8009344C = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: OMT.BIN:0x80093454 size=0x14
BackgroundTextures D_80093454 = {
{ { 96, 192, 80, 16, 29684, 23 }, { 128, 184, 80, 16, 29884, 5 } }
};

// DATA: OMT.BIN:0x80093468 size=0x1E
OmtMenuTextures gOmtRecordLabels = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: OMT.BIN:0x80093488 size=0x1C
OmtStatusIcons gOmtStatusIcons = {
    {
        { 208, 48, 29691 },
        { 192, 48, 29690 },
        { 240, 48, 29693 },
        { 224, 48, 29692 },
        { 192, 64, 29694 },
        { 208, 64, 29695 },
        { 224, 64, 29744 }
    }
};

// DATA: OMT.BIN:0x800934A4 size=0xE
OmtStatusPages gOmtStatusPages = {
{ 23, 23, 23, 23, 23, 23, 23 }
};

// DATA: OMT.BIN:0x800934B4 size=0x78
OmtStatusTextures gOmtRecordStatusTextures = {
    {
        { 0, 48, 96, 24, 29682, 23 },
        { 96, 48, 96, 24, 29682, 23 },
        { 0, 72, 96, 24, 29682, 23 },
        { 96, 72, 96, 24, 29682, 23 },
        { 0, 96, 96, 24, 29745, 23 },
        { 96, 96, 96, 24, 29745, 23 },
        { 0, 120, 96, 24, 29745, 23 },
        { 96, 120, 96, 24, 29745, 23 },
        { 0, 144, 96, 24, 29746, 23 },
        { 96, 144, 96, 24, 29746, 23 },
        { 0, 168, 96, 24, 29746, 23 },
        { 96, 168, 96, 24, 29746, 23 }
    }
};

// DATA: OMT.BIN:0x8009352C size=0xA
SpriteTexture gOmtNumberTexture = {
216, 96, 24, 16, 29750, 23
};

// DATA: OMT.BIN:0x80093538 size=0x12
char gOmtNameEntryPath[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: OMT.BIN:0x8009354C size=0xA
SpriteTexture gOmtTrickResultSprite = {
176, 192, 80, 24, 29683, 23
};

// DATA: OMT.BIN:0x80093558 size=0x8
RECT gOmtTrickResultTexture = {
320, 256, 8, 12
};

// DATA: OMT.BIN:0x80093560 size=0x4
CVECTOR gOmtTrickResultColor = {
128, 128, 128, 32
};

// DATA: OMT.BIN:0x80093564 size=0xC
OmtMenuResults gOmtTrickMenuResults = {
{ 0, 2, 3 }
};

// DATA: OMT.BIN:0x80093570 size=0x1E
OmtMenuTextures gOmtHalfpipeOptions = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: OMT.BIN:0x80093590 size=0x1E
OmtMenuTextures gOmtHalfpipeResultLabels = {
    {
        { 0, 224, 104, 24, 29566, 23 },
        { 192, 128, 64, 16, 29684, 23 },
        { 128, 200, 48, 12, 29885, 5 }
    }
};

// DATA: OMT.BIN:0x800935B0 size=0x18
OmtScoreLabelPositions gOmtScoreLabelPositions = {
{
    { 60, 48 },
    { 40, 128 },
    { 88, 80 }
}
};

// DATA: OMT.BIN:0x800935C8 size=0x8
OmtMarkerTextures D_800935C8 = {
{ { 240, 64, 29629 }, { 192, 80, 29630 } }
};

// DATA: OMT.BIN:0x800935EC size=0x78
OmtStatusTextures gOmtRankingStatusTextures = {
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

// DATA: OMT.BIN:0x80093664 size=0x14
BackgroundTextures gOmtRankingBanners = {
{ { 168, 24, 64, 24, 29879, 37 }, { 160, 48, 72, 24, 29879, 37 } }
};

// DATA: OMT.BIN:0x80093678 size=0x8
RECT gOmtRankingDigits = {
320, 448, 8, 16
};

// DATA: OMT.BIN:0x80093680 size=0x4
CVECTOR gOmtRankingBorder = {
64, 64, 64, 0
};

// DATA: OMT.BIN:0x80093684 size=0x1C
OmtRankingColumns gOmtRankingColumns = {
{ 0, 40, 90, 144, 194, 246, 324 }
};

// DATA: OMT.BIN:0x80093700 size=0x50
OmtResultTextures gOmtRankingRowTextures = {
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

// DATA: OMT.BIN:0x80093750 size=0xA
SpriteTexture gOmtRankingRowSuffix = {
240, 144, 16, 12, 29821, 21
};

// DATA: OMT.BIN:0x8009375C size=0x1E
DisplayTextureSet3 gOmtRankingBadges = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: OMT.BIN:0x8009377C size=0x4
unsigned char gOmtTypeOneLabel[4] = "T_1";

// DATA: OMT.BIN:0x80093780 size=0x4
unsigned char gOmtTypeTwoLabel[4] = "T_2";

// DATA: OMT.BIN:0x80093784 size=0x4
unsigned char gOmtTypeThreeLabel[4] = "T_3";

// DATA: OMT.BIN:0x80093788 size=0x3
unsigned char gOmtSpecialLabel[3] = "SP";

// DATA: OMT.BIN:0x8009378C size=0x10
OmtResultLabels gOmtRankingLabels = {
{ gOmtTypeOneLabel, gOmtTypeTwoLabel, gOmtTypeThreeLabel, gOmtSpecialLabel }
};

// DATA: OMT.BIN:0x8009379C size=0x4
unsigned char gOmtMissingRankText[4] = "___";

// DATA: OMT.BIN:0x800937A0 size=0x8
OmtResultColors gOmtRankingColors = {
{ { 128, 128, 0, 0 }, { 64, 128, 128, 0 } }
};

// DATA: OMT.BIN:0x800937A8 size=0xA
SpriteTexture gOmtRankingValueSuffix = {
216, 100, 24, 12, 29816, 22
};

// DATA: OMT.BIN:0x800937B4 size=0x4
CVECTOR gOmtRankingValueColor = {
128, 128, 0, 0
};

// DATA: OMT.BIN:0x800937B8 size=0x2
unsigned char gOmtDecimalPoint[2] = ".";

// DATA: OMT.BIN:0x800938C0 size=0x4
int gOmtObjectDepthShift = 1;

// DATA: OMT.BIN:0x800938C4 size=0x4
int gOmtScratchOffset = 0;

// DATA: OMT.BIN:0x800938C8 size=0x3C0
BpMenuEntry D_800938C8[160] = {
    { 2, -1, -1 },
    { 90, -1, -1 },
    { 134, -1, -1 },
    { 39, -1, -1 },
    { 64, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 4, -1, -1 },
    { 53, -1, -1 },
    { 116, -1, -1 },
    { 26, -1, -1 },
    { 61, -1, -1 },
    { 97, -1, -1 },
    { 122, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 4, -1, -1 },
    { 18, -1, -1 },
    { 124, -1, -1 },
    { 49, -1, -1 },
    { 95, -1, -1 },
    { 40, -1, -1 },
    { 129, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 9, -1, -1 },
    { 70, -1, -1 },
    { 140, -1, -1 },
    { 35, -1, -1 },
    { 103, -1, -1 },
    { 118, -1, -1 },
    { 147, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 4, -1, -1 },
    { 40, -1, -1 },
    { 76, -1, -1 },
    { 16, -1, -1 },
    { 62, -1, -1 },
    { 80, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 17, -1, -1 },
    { 84, -1, -1 },
    { 130, -1, -1 },
    { 44, -1, -1 },
    { 102, -1, -1 },
    { 80, -1, -1 },
    { 140, -1, -1 },
    { 168, -1, -1 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 20, -1, -1 },
    { 103, -1, -1 },
    { 166, -1, -1 },
    { 57, -1, -1 },
    { 147, -1, -1 },
    { 44, -1, -1 },
    { 178, -1, -1 },
    { 199, -1, -1 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 64, -1, -1 },
    { 122, -1, -1 },
    { 130, -1, -1 },
    { 53, -1, -1 },
    { 89, -1, -1 },
    { 151, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, -1 },
    { 22, -1, -1 },
    { 70, -1, -1 },
    { 200, -1, -1 },
    { 53, -1, -1 },
    { 192, -1, -1 },
    { 29, -1, -1 },
    { 63, -1, -1 },
    { 171, -1, -1 },
    { 208, -1, -1 },
    { 2, -1, -1 },
    { 16, -1, -1 },
    { 40, -1, -1 },
    { 90, -1, -1 },
    { 107, -1, -1 },
    { 142, -1, -1 },
    { 51, -1, -1 },
    { 170, -1, -1 },
    { 74, -1, -1 },
    { 124, -1, -1 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { 2, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
    { -1, -1, 0 },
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
};

// DATA: OMT.BIN:0x80093C88 size=0x40
// REUSE: BP.BIN:0x80097940 as gOmtMenuRanges

// DATA: OMT.BIN:0x80093CC8 size=0x80
// REUSE: BP.BIN:0x80097980 as gOmtCourseColors

// DATA: OMT.BIN:0x80093D48 size=0x40
// REUSE: BP.BIN:0x80097A00 as gOmtPlayerSetupModes

// DATA: OMT.BIN:0x80093D88 size=0x4
unsigned int gOmtRunAccumulator = 0;

// DATA: OMT.BIN:0x80093D8C size=0x28
int gOmtCourseTargetTimes[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: OMT.BIN:0x80093DB4 size=0x30
int gOmtPrimaryCoordinateIndices[12] = {
1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12
};

// DATA: OMT.BIN:0x80093DE4 size=0x1C
int gOmtAlternateCoordinateIndices[7] = {
1, 2, 3, 4, 5, 6, 7
};

// DATA: OMT.BIN:0x80093E00 size=0x80
BpRiderProfile gOmtRiderProfiles[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } },
    { { 0, 20, 0, 0, 0, 34, 0, 0, 120, 255, 29, 0, 0, 0, 104, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } }
};

// DATA: OMT.BIN:0x80093E80 size=0x4
int gOmtCourseModelInitialized = 0;

// DATA: OMT.BIN:0x80093E84 size=0x65
// REUSE: BP.BIN:0x80097B3C as gOmtAnimationIndices

// DATA: OMT.BIN:0x80093EEC size=0x4
int gOmtCourseEffectIndex = 0;

// DATA: OMT.BIN:0x80093EF0 size=0x4
int gOmtRiderCourseIndex = 0;

// DATA: OMT.BIN:0x80093EF4 size=0x34
int gOmtTrickScoreTable[13] = {
50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125
};

// DATA: OMT.BIN:0x80093F28 size=0x20
unsigned short gOmtHeightBonuses[16] = {
0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25
};

// DATA: OMT.BIN:0x80093F48 size=0x10
unsigned short gOmtHeadingBonuses[8] = {
150, 100, 80, 40, 30, 20, 10, 0
};

// DATA: OMT.BIN:0x80093F58 size=0x14
BpMoveAlias gOmtMoveAliases[5] = {
{ 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 }
};

// DATA: OMT.BIN:0x80093F6C size=0x4
RaceMovePair move_alias_end = {
0, 0
};

// DATA: OMT.BIN:0x80093F70 size=0x6C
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

// DATA: OMT.BIN:0x80093FDC size=0x6
short D_80093FDC[3] = {
37, 38, 39
};

// DATA: OMT.BIN:0x80093FE4 size=0x8C
// REUSE: BP.BIN:0x80097C9C as gOmtRiderTuning

// DATA: OMT.BIN:0x80094070 size=0x4
int gOmtHudIconVisible = 0;

// DATA: OMT.BIN:0x80094074 size=0x4
int gOmtHudIconTimer = 10;

// DATA: OMT.BIN:0x80094078 size=0x34
char *gOmtTrickNames[13] = {
    text_800926B0, text_800926A8, text_8009269C, text_80092690, text_80092684, text_80092678,
    text_80092670, text_80092668, text_80092658, text_80092650, text_80092644, text_80092638,
    text_8009262C
};

// DATA: OMT.BIN:0x800940AC size=0x18
char *gOmtTrickSuffixes[6] = {
    text_800926D8, text_800926CC, text_800926C4, text_800926C4, text_800926B8, text_800926B8
};

// DATA: OMT.BIN:0x800940C4 size=0x4
short D_800940C4[2] = {
0
};

// DATA: OMT.BIN:0x800940C8 size=0x28
BpCoursePoint gOmtCoursePointsA[2] = {
{ 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } }
};

// DATA: OMT.BIN:0x800940F0 size=0x64
BpCoursePoint gOmtCoursePointsB[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: OMT.BIN:0x80094154 size=0x78
BpCoursePoint gOmtCoursePointsC[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: OMT.BIN:0x800941CC size=0x3C
BpCoursePoint gOmtCoursePointsD[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: OMT.BIN:0x80094208 size=0x50
BpCoursePoint gOmtCoursePointsE[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: OMT.BIN:0x80094258 size=0x28
BpCoursePoint gOmtCoursePointsF[2] = {
{ 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } }
};

// DATA: OMT.BIN:0x80094280 size=0x78
OmtCourseRecord gOmtCourseStatusTable[10][2] = {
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

// DATA: OMT.BIN:0x800942F8 size=0x2
short gOmtOverlayPanelEnabled = -1;

// DATA: OMT.BIN:0x800942FC size=0x4
int D_800942FC = 0;

// DATA: OMT.BIN:0x80094300 size=0x1B30
// REUSE: BP.BIN:0x80097FC0 as gOmtCourseStartTables

// DATA: OMT.BIN:0x80095E30 size=0xC0
int gOmtCourseValueTables[16][3] = {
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

// DATA: OMT.BIN:0x80095EF0 size=0x16
short gOmtBannerSpacing[11] = {
1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0
};

// DATA: OMT.BIN:0x80095F08 size=0x4
int gOmtRatingPhase = 0;

// DATA: OMT.BIN:0x80095F0C size=0x4
int gOmtRatingScore = 0;

// DATA: OMT.BIN:0x80095F10 size=0x50
// REUSE: BP.BIN:0x80099BD0 as gOmtCourseProgressLimits

// DATA: OMT.BIN:0x80095F60 size=0x4
int gOmtFadeInDuration = -1;

// DATA: OMT.BIN:0x80095F64 size=0x4
int gOmtFadeOutDuration = -1;

// DATA: OMT.BIN:0x80095F68 size=0x2
short gOmtFadeTargetVolume = 0;

// DATA: OMT.BIN:0x80095F6C size=0x3C
// REUSE: BP.BIN:0x80099C2C as gOmtPathLayouts

// DATA: OMT.BIN:0x80095FA8 size=0x2
short gOmtCourseScrollTimer = 0;

// DATA: OMT.BIN:0x80095FAC size=0x2
short gOmtLowerScrollTimer = 0;

// DATA: OMT.BIN:0x80095FB0 size=0x38F4
// REUSE: BP.BIN:0x80099C70 as gOmtCourseCameraRecords

// DATA: OMT.BIN:0x800998A4 size=0x80
// REUSE: BP.BIN:0x8009D564 as gOmtCameraRecordLists

// DATA: OMT.BIN:0x80099924 size=0x2
unsigned short gOmtCameraInitCount = 0;

// DATA: OMT.BIN:0x80099928 size=0x8
RECT gOmtRankingTextRect = {
320, 256, 8, 12
};

// DATA: OMT.BIN:0x80099930 size=0x8
RECT gOmtRankingValueRect = {
320, 268, 8, 12
};

// DATA: OMT.BIN:0x80099938 size=0x4
CVECTOR gOmtRankingTextColor = {
128, 128, 128, 32
};

// DATA: OMT.BIN:0x8009993C size=0x2
unsigned short gOmtUpMask = 0x1000;

// DATA: OMT.BIN:0x8009993E size=0x2
unsigned short gOmtDownMask = 0x4000;

// DATA: OMT.BIN:0x80099940 size=0x2
unsigned short gOmtLeftMask = 0x8000;

// DATA: OMT.BIN:0x80099942 size=0x2
unsigned short gOmtRightMask = 0x2000;

// DATA: OMT.BIN:0x80099944 size=0x2
unsigned short gOmtTriangleMask = 0x0010;

// DATA: OMT.BIN:0x80099946 size=0x2
unsigned short gOmtCrossMask = 0x0040;

// DATA: OMT.BIN:0x80099948 size=0x2
unsigned short gOmtSquareMask = 0x0080;

// DATA: OMT.BIN:0x8009994A size=0x2
unsigned short gOmtCircleMask = 0x0020;

// DATA: OMT.BIN:0x8009994C size=0x2
unsigned short gOmtBit9Mask = 0x0200;

// DATA: OMT.BIN:0x8009994E size=0x2
unsigned short gOmtBit10Mask = 0x0400;

// DATA: OMT.BIN:0x80099950 size=0x2
unsigned short gOmtSelectMask = 0x0100;

// DATA: OMT.BIN:0x80099952 size=0x2
unsigned short gOmtR1Mask = 0x0008;

// DATA: OMT.BIN:0x80099954 size=0x2
unsigned short gOmtR2Mask = 0x0002;

// DATA: OMT.BIN:0x80099956 size=0x2
unsigned short gOmtL1Mask = 0x0004;

// DATA: OMT.BIN:0x80099958 size=0x2
unsigned short gOmtL2Mask = 0x0001;

// DATA: OMT.BIN:0x8009995A size=0x2
unsigned short gOmtStartMask = 0x0800;

// DATA: OMT.BIN:0x80099960 size=0x8
SVECTOR gOmtScreenScale = {
0
};

// DATA: OMT.BIN:0x80099968 size=0x8
SVECTOR D_80099968 = {
0
};

// DATA: OMT.BIN:0x80099970 size=0x4
long gOmtObjectScales = 0;

// DATA: OMT.BIN:0x80099974 size=0x4
int gOmtGameplayMode = 0;

// DATA: OMT.BIN:0x80099978 size=0x4
int D_80099978 = 0;

// DATA: OMT.BIN:0x8009997C size=0x4
int gOmtRunTimer = 0;

// DATA: OMT.BIN:0x80099980 size=0x4
int gOmtRunVSyncInterval = 0;

// DATA: OMT.BIN:0x80099984 size=0x4
void *gOmtPlayerCompanion = 0;

// DATA: OMT.BIN:0x80099988 size=0x4
BpViewState *D_80099988 = 0;

// DATA: OMT.BIN:0x8009998C size=0x1288
BpRider D_8009998C[1] = {
0
};

// DATA: OMT.BIN:0x8009AC14 size=0x28
GsOT gOmtOrderingTables[2] = {
0
};

// DATA: OMT.BIN:0x8009AC3C size=0x4
GsOT_TAG *gOmtFirstOrderingTableTags = 0;

// DATA: OMT.BIN:0x8009AC40 size=0x4
GsOT_TAG *gOmtSecondOrderingTableTags = 0;

// DATA: OMT.BIN:0x8009AC44 size=0x4
DVECTOR gOmtViewCenter = {
0
};

// DATA: OMT.BIN:0x8009AC48 size=0x2
short gOmtFirstClipX = 0;

// DATA: OMT.BIN:0x8009AC4C size=0x2
short gOmtViewWidth = 0;

// DATA: OMT.BIN:0x8009AC50 size=0x8
PACKET *gOmtPacketBuffers[2] = {
0
};

// DATA: OMT.BIN:0x8009AC58 size=0x4
int gOmtSceneDrawCount = 0;

// DATA: OMT.BIN:0x8009AC5C size=0x4
int *gOmtRunWorkspace = 0;

// DATA: OMT.BIN:0x8009AC60 size=0x2
short D_8009AC60 = 0;

// DATA: OMT.BIN:0x8009AC64 size=0x4
BpMenuEntry *D_8009AC64 = 0;

// DATA: OMT.BIN:0x8009AC68 size=0x4
int D_8009AC68 = 0;

// DATA: OMT.BIN:0x8009AC6C size=0x2
short gOmtCourseColorIndex = 0;

// DATA: OMT.BIN:0x8009AC70 size=0x10
TILE gOmtAdditiveFadeTile = {
0
};

// DATA: OMT.BIN:0x8009AC80 size=0x10
TILE gOmtSubtractiveFadeTile = {
0
};

// DATA: OMT.BIN:0x8009AC90 size=0xC
DR_MODE gOmtAdditiveDrawMode = {
0
};

// DATA: OMT.BIN:0x8009AC9C size=0xC
DR_MODE gOmtSubtractiveDrawMode = {
0
};

// DATA: OMT.BIN:0x8009ACA8 size=0x4
int gOmtPlayerViewFlags = 0;

// DATA: OMT.BIN:0x8009ACAC size=0x14
int D_8009ACAC[5] = {
0
};

// DATA: OMT.BIN:0x8009ACC0 size=0x4
int gOmtHighlightedSceneIndex = 0;

// DATA: OMT.BIN:0x8009ACC8 size=0x4
OmtSetupRecord **gOmtAnimationSource = 0;

// DATA: OMT.BIN:0x8009ACCC size=0x4
OmtSetupRecord **gOmtSetupRecords = 0;

// DATA: OMT.BIN:0x8009ACD0 size=0x4
BpModelResources *D_8009ACD0 = 0;

// DATA: OMT.BIN:0x8009ACD4 size=0x4
BpModelHeader *gOmtSceneModel = 0;

// DATA: OMT.BIN:0x8009ACD8 size=0x4
BpCoordinateHeader *gOmtSceneCoordinates = 0;

// DATA: OMT.BIN:0x8009ACDC size=0x4
OmtGeometryHeader *D_8009ACDC = 0;

// DATA: OMT.BIN:0x8009ACE0 size=0x4
unsigned int gOmtPrimaryAnimationData = 0;

// DATA: OMT.BIN:0x8009ACE4 size=0x4
OmtSetupRecord **D_8009ACE4 = 0;

// DATA: OMT.BIN:0x8009ACE8 size=0x4
unsigned int gOmtAlternateAnimationData = 0;

// DATA: OMT.BIN:0x8009ACEC size=0x4
BpModelHeader *D_8009ACEC = 0;

// DATA: OMT.BIN:0x8009ACF0 size=0x10
GsDOBJ2 D_8009ACF0 = {
0
};

// DATA: OMT.BIN:0x8009AD00 size=0x50
GsCOORDINATE2 D_8009AD00 = {
0
};

// DATA: OMT.BIN:0x8009AD50 size=0x4
BpModelHeader *gOmtCourseEffectModel = 0;

// DATA: OMT.BIN:0x8009AD54 size=0x4
int D_8009AD54 = 0;

// DATA: OMT.BIN:0x8009AD58 size=0x28
POLY_FT4 gOmtHudPolygon = {
0
};

// DATA: OMT.BIN:0x8009AD80 size=0x9
char gOmtHudTimeText[9] = {
0
};

// DATA: OMT.BIN:0x8009AD90 size=0x4
int gOmtHudPolygonState = 0;

// DATA: OMT.BIN:0x8009AD98 size=0x4
int gOmtCoursePointTolerance = 0;

// DATA: OMT.BIN:0x8009AD9C size=0x4
int gOmtCoursePointListCount = 0;

// DATA: OMT.BIN:0x8009ADA0 size=0x8
BpCoursePoint *gOmtCoursePointLists[2] = {
0
};

// DATA: OMT.BIN:0x8009ADA8 size=0x8
int gOmtCoursePointCounts[2] = {
0
};

// DATA: OMT.BIN:0x8009ADB0 size=0x4
OmtEdgePoint *gOmtCourseVertices = 0;

// DATA: OMT.BIN:0x8009ADB4 size=0x4
OmtCourseEdge *gOmtCourseEdges = 0;

// DATA: OMT.BIN:0x8009ADB8 size=0x2
unsigned short gOmtCourseVertexCount = 0;

// DATA: OMT.BIN:0x8009ADBC size=0x2
unsigned short gOmtCourseEdgeCount = 0;

// DATA: OMT.BIN:0x8009ADC0 size=0x4
int gOmtCollisionCooldown = 0;

// DATA: OMT.BIN:0x8009ADC4 size=0x4
int gOmtCollisionState = 0;

// DATA: OMT.BIN:0x8009ADC8 size=0x4
int gOmtLastCollisionIndex = 0;

// DATA: OMT.BIN:0x8009ADCC size=0x4
int gOmtCollisionFlags = 0;

// DATA: OMT.BIN:0x8009ADD0 size=0x4
OmtCourseRecord *gOmtCourseStatus = 0;

// DATA: OMT.BIN:0x8009ADD4 size=0x4
int gOmtCollisionCacheCount = 0;

// DATA: OMT.BIN:0x8009ADD8 size=0x100
unsigned int gOmtBarrierLimits[64] = {
0
};

// DATA: OMT.BIN:0x8009AED8 size=0x4
int gOmtTransitionCounter = 0;

// DATA: OMT.BIN:0x8009AEE0 size=0x8
BpCourseStartSelection gOmtCourseStartSelection = {
0
};

// DATA: OMT.BIN:0x8009AEE8 size=0x4
unsigned int gOmtControllerState = 0;

// DATA: OMT.BIN:0x8009AEEC size=0x48
RacePadState gOmtControllerBuffers[2] = {
0
};

// DATA: OMT.BIN:0x8009AF38 size=0x4
SPRT *gOmtHudSprites = 0;

// DATA: OMT.BIN:0x8009AF3C size=0x4
DR_MODE *gOmtHudDrawModes = 0;

// DATA: OMT.BIN:0x8009AF40 size=0x4
SPRT *gOmtDigitSprites = 0;

// DATA: OMT.BIN:0x8009AF44 size=0x4
DR_MODE *gOmtDigitDrawModes = 0;

// DATA: OMT.BIN:0x8009AF48 size=0x4
DVECTOR *gOmtDigitSizes = 0;

// DATA: OMT.BIN:0x8009AF4C size=0x34
POLY_GT4 gOmtGaugeQuad = {
0
};

// DATA: OMT.BIN:0x8009AF80 size=0x4
SVECTOR *gOmtSkyVertices = 0;

// DATA: OMT.BIN:0x8009AF84 size=0x1
unsigned char gOmtSkyRed = 0;

// DATA: OMT.BIN:0x8009AF88 size=0x2
short gOmtMessageBounceIndex = 0;

// DATA: OMT.BIN:0x8009AF8C size=0x2
short gOmtMessageBounceTimer = 0;

// DATA: OMT.BIN:0x8009AF90 size=0x4
int D_8009AF90 = 0;

// DATA: OMT.BIN:0x8009AF94 size=0x4
int D_8009AF94 = 0;

// DATA: OMT.BIN:0x8009AF98 size=0x4
int D_8009AF98 = 0;

// DATA: OMT.BIN:0x8009AF9C size=0x4
int D_8009AF9C = 0;

// DATA: OMT.BIN:0x8009AFA0 size=0x4
int D_8009AFA0 = 0;

// DATA: OMT.BIN:0x8009AFA8 size=0x4
int gOmtFadeElapsed = 0;

// DATA: OMT.BIN:0x8009AFB0 size=0x4
BpPathRow *gOmtPathRows = 0;

// DATA: OMT.BIN:0x8009AFB4 size=0x20
int gOmtPreviousPathX[8] = {
0
};

// DATA: OMT.BIN:0x8009AFD4 size=0x20
int gOmtPreviousPathZ[8] = {
0
};

// DATA: OMT.BIN:0x8009AFF4 size=0x10
short gOmtPathDirections[8] = {
0
};

// DATA: OMT.BIN:0x8009B004 size=0x10
short gOmtPathFlags[8] = {
0
};

// DATA: OMT.BIN:0x8009B018 size=0x4
unsigned int gOmtTextureCycleTimer = 0;

// DATA: OMT.BIN:0x8009B01C size=0x2
short gOmtTextureFrame = 0;

// DATA: OMT.BIN:0x8009B020 size=0x120
BpScrollingQuad gOmtScrollingQuads[4] = {
0
};

// DATA: OMT.BIN:0x8009B140 size=0x18
DR_TWIN gOmtSecondaryTextureWindows[2] = {
0
};

// DATA: OMT.BIN:0x8009B158 size=0x18
DR_TWIN gOmtTextureWindows[2] = {
0
};

// DATA: OMT.BIN:0x8009B170 size=0x148
u_long gOmtCourseScrollBuffer[82] = {
0
};

// DATA: OMT.BIN:0x8009B2B8 size=0x40
u_long gOmtSavedCoursePalette[16] = {
0
};

// DATA: OMT.BIN:0x8009B2F8 size=0x40
u_long gOmtCoursePalette[16] = {
0
};

// DATA: OMT.BIN:0x8009B338 size=0x8
long gOmtCourseRotationX[2] = {
0
};

// DATA: OMT.BIN:0x8009B340 size=0x8
long gOmtCourseRotationY[2] = {
0
};

// DATA: OMT.BIN:0x8009B348 size=0x8
long gOmtCourseRotationZ[2] = {
0
};

// DATA: OMT.BIN:0x8009B350 size=0x8
long gOmtCoursePositionX[2] = {
0
};

// DATA: OMT.BIN:0x8009B358 size=0x8
long gOmtCoursePositionY[2] = {
0
};

// DATA: OMT.BIN:0x8009B360 size=0x8
long gOmtCoursePositionZ[2] = {
0
};

// DATA: OMT.BIN:0x8009B368 size=0x50
GsCOORDINATE2 gOmtCourseModelCoordinate = {
0
};

// DATA: OMT.BIN:0x8009B3B8 size=0x10
GsDOBJ2 gOmtCourseModelObject = {
0
};

// DATA: OMT.BIN:0x8009B3C8 size=0x4
short gOmtCourseModelScales[2] = {
0
};

// DATA: OMT.BIN:0x8009B3CC size=0x8
SVECTOR gOmtCourseModelRotation = {
0
};

// DATA: OMT.BIN:0x8009B3D4 size=0x2
short gOmtCourseModelYaw = 0;

// DATA: OMT.BIN:0x8009B3D8 size=0x2
short gOmtCourseModelAngle = 0;

// DATA: OMT.BIN:0x8009B3DC size=0x4
short gOmtCourseModelFrames[2] = {
0
};

// DATA: OMT.BIN:0x8009B3E0 size=0x300
u_long gOmtUpperScrollBuffer[192] = {
0
};

// DATA: OMT.BIN:0x8009B6E0 size=0x300
u_long gOmtLowerScrollBuffer[192] = {
0
};

// DATA: OMT.BIN:0x8009B9E0 size=0x4
int D_8009B9E0 = 0;

// DATA: OMT.BIN:0x8009B9E4 size=0x4
int D_8009B9E4 = 0;

// DATA: OMT.BIN:0x8009B9E8 size=0x4
int D_8009B9E8 = 0;

// DATA: OMT.BIN:0x8009B9EC size=0x2
short D_8009B9EC = 0;

// DATA: OMT.BIN:0x8009B9F0 size=0x2
short D_8009B9F0 = 0;

// DATA: OMT.BIN:0x8009B9F4 size=0x2
short D_8009B9F4 = 0;

// DATA: OMT.BIN:0x8009B9F8 size=0x4
int gOmtCameraRecordCount = 0;

// DATA: OMT.BIN:0x8009B9FC size=0x4
BpCameraRecord *gOmtCameraRecords = 0;

// DATA: OMT.BIN:0x8009BA00 size=0x4
int gOmtCameraFrame = 0;

// DATA: OMT.BIN:0x8009BA04 size=0x4
int gOmtCameraRecordIndex = 0;

// DATA: OMT.BIN:0x8009BA08 size=0x2
short gOmtCameraMode = 0;

// DATA: OMT.BIN:0x8009BA10 size=0xC
DR_MODE D_8009BA10 = {
0
};

// DATA: OMT.BIN:0x8009BA20 size=0x2C0
EVECTOR gOmtClipWorkspace[16] = {
0
};

// DATA: OMT.BIN:0x8009BCE0 size=0x30
GsF_LIGHT gOmtAnimationLights[3] = {
0
};

// DATA: OMT.BIN:0x8009BD10 size=0x4
int *gOmtCourseValues = 0;

// DATA: OMT.BIN:0x8009BD14 size=0x4
unsigned int gOmtAnimationFlags = 0;

// DATA: OMT.BIN:0x8009BD18 size=0x4
BpRenderEntry *gOmtRenderEntries = 0;

// DATA: OMT.BIN:0x8009BD1C size=0x4
int gOmtClipNearLimit = 0;

// DATA: OMT.BIN:0x8009BD20 size=0x4
int gOmtRandomPointCount = 0;

// DATA: OMT.BIN:0x8009BD28 size=0x8
SVECTOR gOmtCachedRotation = {
0
};

// DATA: OMT.BIN:0x8009BD30 size=0x4
CardGameRecord *D_8009BD30 = 0;

// DATA: OMT.BIN:0x8009BD34 size=0x4
GsDOBJ2 *gOmtSceneObjects = 0;

// DATA: OMT.BIN:0x8009BD38 size=0x4
OmtPlayerResources *gOmtPlayers = 0;

// DATA: OMT.BIN:0x8009BD3C size=0x4
int gOmtSessionState = 0;

// DATA: OMT.BIN:0x8009BD40 size=0x4
CardGameSettings *D_8009BD40 = 0;

// DATA: OMT.BIN:0x8009BD44 size=0x4
int gOmtClipLeft = 0;

// DATA: OMT.BIN:0x8009BD48 size=0x4
int gOmtClipTop = 0;

// DATA: OMT.BIN:0x8009BD4C size=0x4
int gOmtClipRight = 0;

// DATA: OMT.BIN:0x8009BD50 size=0x4
int gOmtClipBottom = 0;

// DATA: OMT.BIN:0x8009BD54 size=0x4
int gOmtFontCount = 0;

// DATA: OMT.BIN:0x8009BD58 size=0x1A0
OmtHudFontInit gOmtFonts[8] = {
0
};

// DATA: OMT.BIN:0x8009BEF8 size=0x30
int gOmtSessionLights[12] = {
0
};

// DATA: OMT.BIN:0x8009BF28 size=0x4
BpRandomPoint *gOmtRandomPoints = 0;

// DATA: OMT.BIN:0x8009BF2C size=0x4
GsOT *gOmtActiveOrderingTable = 0;

// DATA: OMT.BIN:0x8009BF30 size=0x4
int gOmtPlayerHeading = 0;

// DATA: OMT.BIN:0x8009BF34 size=0x4
int *D_8009BF34 = 0;

// DATA: OMT.BIN:0x8009BF38 size=0x4
GsCOORDINATE2 *gOmtSceneCoordinateArray = 0;

// DATA: OMT.BIN:0x8009BF3C size=0x4
char *gOmtActiveRecordPath = 0;

// DATA: OMT.BIN:0x8009BF40 size=0x4
int gOmtFirstCourseTrigger = 0;

// DATA: OMT.BIN:0x8009BF44 size=0x4
int gOmtHudPolygonFrame = 0;

// DATA: OMT.BIN:0x8009BF48 size=0x4
int gOmtDigitFont = 0;

// DATA: OMT.BIN:0x8009BF4C size=0x4
void *gOmtCourseTextureData = 0;

// DATA: OMT.BIN:0x8009BF50 size=0x4
int gOmtSecondCourseTrigger = 0;

// DATA: OMT.BIN:0x8009BF54 size=0x4
int gOmtHudFont = 0;

// DATA: OMT.BIN:0x8009BF58 size=0x4
unsigned int gOmtRecordOffset = 0;

// DATA: OMT.BIN:0x8009BF5C size=0x4
unsigned int gOmtRunFrameOrTime = 0;

// DATA: OMT.BIN:0x8009BF60 size=0x4
unsigned int gOmtRecordFrame = 0;

// DATA: OMT.BIN:0x8009BF68 size=0x4
unsigned int gOmtRecordIndex = 0;

// DATA: OMT.BIN:0x8009BF6C size=0x4
int D_8009BF6C = 0;

// DATA: OMT.BIN:0x8009BF70 size=0x4
short *gOmtAudioSettings = 0;

// DATA: OMT.BIN:0x8009BF74 size=0x4
CVECTOR gOmtTrailDefaultColor = {
0
};

// DATA: OMT.BIN:0x8009BF78 size=0x1
unsigned char D_8009BF78 = 0;

// DATA: OMT.BIN:0x8009BF7C size=0x4
short *gOmtSelection = 0;

// DATA: OMT.BIN:0x8009BF80 size=0x4
long gOmtGeomOffsetX = 0;

// DATA: OMT.BIN:0x8009BF84 size=0x4
int gOmtSceneDepthLimit = 0;

// DATA: OMT.BIN:0x8009BF88 size=0x4
long gOmtGeomOffsetY = 0;

// DATA: OMT.BIN:0x8009BF90 size=0x20
MATRIX gOmtRotationMatrix = {
0
};

// DATA: OMT.BIN:0x8009BFB0 size=0x1
unsigned char D_8009BFB0 = 0;

// DATA: OMT.BIN:0x8009BFB8 size=0x8
SVECTOR gOmtRotation = {
0
};

// DATA: OMT.BIN:0x8009BFC0 size=0x4
unsigned int gOmtRecordCounter = 0;

// DATA: OMT.BIN:0x8009BFC8 size=0x100
DVECTOR D_8009BFC8[4][16] = {
0
};

// DATA: OMT.BIN:0x8009C0C8 size=0x4
int gOmtMessageVariant = 0;

// DATA: OMT.BIN:0x8009C0CC size=0x4
int gOmtFirstControllerState = 0;

// DATA: OMT.BIN:0x8009C0D0 size=0x4
int gOmtSecondControllerState = 0;

// DATA: OMT.BIN:0x8009C0D4 size=0x4
BpModelHeader *D_8009C0D4 = 0;

// DATA: OMT.BIN:0x8009C0D8 size=0x20
MATRIX gOmtInverseRotationMatrix = {
0
};

// DATA: OMT.BIN:0x8009C0F8 size=0x4
int gOmtClipDistance = 0;

// DATA: OMT.BIN:0x8009C100 size=0x18
char *D_8009C100[6] = {
0
};

// DATA: OMT.BIN:0x8009C118 size=0x4
int gOmtCameraClipParameter = 0;

// DATA: OMT.BIN:0x8009C120 size=0x4
int gOmtSpecialAttributesEnabled = 0;

// FUNCTION: OMT.BIN:0x8005AEB8
void OmtReleaseLoadedFiles(FileLoadState *file_load_state)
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

// FUNCTION: OMT.BIN:0x8005B6F4
void OmtFreePlayerResources(void)
{
    OmtPlayerResources **player_resources;
    void **allocation;
    int index;
    int offset;

    index = 0;
    player_resources = &gOmtPlayers;
    allocation = &gOmtPlayerCompanion;
    do {
        index++;
        OmtFreeTrail((*player_resources)->allocation_490c);
        FreeHeapBlock(*allocation++);
        FreeHeapBlock(*player_resources++);
    } while (index < 1);

    offset = 0;
    do {
        FreeHeapBlock(*(void **)((unsigned char *)&gOmtFirstOrderingTableTags + offset));
        FreeHeapBlock(*(void **)((unsigned char *)&gOmtSecondOrderingTableTags + offset));
        offset += 8;
    } while (offset < 1);
    FreeHeapBlock(gOmtRunWorkspace);
    OmtFreeSkyRings();
}

// FUNCTION: OMT.BIN:0x8005B7B8
void OmtBeginRenderFrame(void)
{
    int buffer_index;
    GsOT *ordering_table;
    GsOT **destination;
    int index;

    buffer_index = GsGetActiveBuff();
    GsSetWorkBase(gOmtPacketBuffers[buffer_index]);
    ordering_table = &gOmtOrderingTables[buffer_index];
    destination = &gOmtActiveOrderingTable;
    index = 0;
    do {
        destination[index] = &ordering_table[index * 2];
        ClearOTagR((u_long *)ordering_table[index * 2].org, 0x800);
        index++;
    } while (index < 1);
}

// FUNCTION: OMT.BIN:0x8005B850
unsigned int OmtUpdateRunAccumulator(unsigned int amount, int update_mode)
{
    switch (update_mode) {
    case 0:
        gOmtRunAccumulator = amount;
        break;
    case 1:
        if (gOmtRunAccumulator < ~amount)
            gOmtRunAccumulator += amount;
        break;
    }
    return gOmtRunAccumulator;
}

// FUNCTION: OMT.BIN:0x8005B8A8
void OmtStartRunTimer(void)
{
    if (gOmtRunTimer < 0) {
        gOmtRunTimer = 0;
    }
}

// FUNCTION: OMT.BIN:0x8005B8CC
void OmtAdvanceRunTimer(void)
{
    if (gOmtRunTimer >= 0) {
        gOmtRunTimer++;
    }
}

// FUNCTION: OMT.BIN:0x8005B8F0
void OmtSetRunMode(int vsync_interval)
{
    if (vsync_interval >= 0 && vsync_interval != 1) {
        gOmtRunVSyncInterval = vsync_interval;
    }
}

// FUNCTION: OMT.BIN:0x8005B910
void OmtDrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gOmtAdditiveFadeTile.r0 = intensity;
        gOmtAdditiveFadeTile.g0 = intensity;
        gOmtAdditiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gOmtAdditiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        OmtAppendDrawModeCopy(&ordering_table->org[3], &gOmtAdditiveDrawMode);
    }
}

// FUNCTION: OMT.BIN:0x8005B9E8
void OmtDrawSubtractiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gOmtSubtractiveFadeTile.r0 = intensity;
        gOmtSubtractiveFadeTile.g0 = intensity;
        gOmtSubtractiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gOmtSubtractiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        OmtAppendDrawModeCopy(&ordering_table->org[3], &gOmtSubtractiveDrawMode);
    }
}

// FUNCTION: OMT.BIN:0x8005BAC0
void OmtConfigureViewports(int split_mode)
{
    switch (split_mode) {
    case 1:
        gOmtViewCenter.vx = gScreenWidth / 4;
        gOmtViewCenter.vy = gScreenHeight / 2;
        gOmtFirstClipX = gScreenWidth * 3 / 4;
        gOmtFirstClipY = gScreenHeight / 2;
        gOmtFirstClipX = 0;
        gOmtFirstClipY = 0;
        gOmtViewWidth = gScreenWidth / 2;
        gOmtViewHeight = gScreenHeight;
        (*(unsigned short *)&gOmtPacketBuffers) = gScreenWidth / 2;
        ((DVECTOR *)&gOmtPacketBuffers)[0].vy = 0;
        ((DVECTOR *)&gOmtPacketBuffers)[1].vx = gScreenWidth / 2;
        ((DVECTOR *)&gOmtPacketBuffers)[1].vy = gScreenHeight;
        break;
    case 2:
        gOmtViewCenter.vx = gScreenWidth / 2;
        gOmtViewCenter.vy = gScreenHeight / 4;
        gOmtFirstClipX = gScreenWidth / 2;
        gOmtFirstClipY = gScreenHeight * 3 / 4;
        gOmtFirstClipX = 0;
        gOmtFirstClipY = 0;
        gOmtViewWidth = gScreenWidth;
        gOmtViewHeight = gScreenHeight / 2;
        (*(unsigned short *)&gOmtPacketBuffers) = 0;
        ((DVECTOR *)&gOmtPacketBuffers)[0].vy = gScreenHeight / 2;
        ((DVECTOR *)&gOmtPacketBuffers)[1].vx = gScreenWidth;
        ((DVECTOR *)&gOmtPacketBuffers)[1].vy = gScreenHeight / 2;
        break;
    default:
        gOmtFirstClipX = 0;
        gOmtFirstClipY = 0;
        gOmtViewCenter.vx = gScreenWidth / 2;
        gOmtViewCenter.vy = gScreenHeight / 2;
        gOmtViewWidth = gScreenWidth;
        gOmtViewHeight = gScreenHeight;
        break;
    }
}

// FUNCTION: OMT.BIN:0x8005D1CC
void OmtRenderGameplayFrame(int current_mode, int next_mode, int render_mode)
{
    int result[2];
    int index;
    int offset;
    int color_offset;
    RECT *clip;
    GsOT *ordering_table;
    GsOT **ordering_tables;
    GsOT **initial_tables;

    initial_tables = &gOmtActiveOrderingTable;
    OmtDrawPlayerHud(*initial_tables, gOmtPlayers, current_mode, next_mode);
    result[0] = OmtRenderPlayerView(*initial_tables, 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        OmtScrollCourseTexture();
    }
    if (next_mode == 3 && *(short *)(gOmtPlayers->unknown_0000 + 0x96) == 0) {
        gOmtRunVSyncInterval = 2;
    }
    VSync(gOmtRunVSyncInterval);
    index = 0;
    ordering_tables = &gOmtActiveOrderingTable;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&gOmtViewCenter.vx + offset),
                    *(short *)((unsigned char *)&gOmtViewCenter.vy + offset));
        clip = (RECT *)(&gOmtFirstClipX + index * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)result + offset) == -1) {
            color_offset = gOmtCourseColorIndex * 8;
            GsSortClear((&gOmtCourseColors[0].clear.r)[color_offset], (&gOmtCourseColors[0].clear.g)[color_offset],
                        (&gOmtCourseColors[0].clear.b)[color_offset], gOmtActiveOrderingTable);
        } else {
            OmtAppendViewportTile(*ordering_tables, index, clip, 0, 0, 0);
        }
        ordering_table = *ordering_tables;
        ordering_tables++;
        offset += 4;
        index++;
        DrawOTag((u_long *)(ordering_table->org + 0x7ff));
    } while (index < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: OMT.BIN:0x8005D394
int OmtRenderPlayerView(GsOT *ordering_table, int player_index, int current_mode, int next_mode, int render_mode)
{
    OmtPlayerResources *player_resources;
    OmtPlayerResources *other_player_resources;
    OmtPlayerResources **entry;
    unsigned char *view;
    short *state;
    int state_id;
    int active;
    int update;
    int changed;
    int reset;
    int resolved_mode;

    player_resources = (&gOmtPlayers)[player_index];
    changed = -(current_mode != next_mode);
    state = *(short **)(player_resources->unknown_0000 + 0x6d8);
    state_id = state[0];
    active = *(int *)(player_resources->unknown_0000 + 0x738);
    view = player_resources->unknown_0000 + 0x28;
    func_8005E874(ordering_table, player_resources);
    if (current_mode == next_mode && current_mode != 3) {
        update = 0;
        if (*(short *)(player_resources->unknown_0000 + 0x48fe) == 0) {
            if (((*(unsigned int *)(player_resources->unknown_0000 + 0x80) ^
                  *(unsigned int *)(player_resources->unknown_0000 + 0xd8)) &
                 *(unsigned int *)(player_resources->unknown_0000 + 0x80) & gOmtTriangleMask) != 0) {
                if (current_mode == 0 && (unsigned int)(state_id - 3) >= 2) {
                    update = -(active == 0);
                }
            } else {
                if (current_mode == 5) goto check_state;
                if (*(short *)(player_resources->unknown_0000 + 0x4900) != 0) {
                    if (state[2] != state_id && active == 0) update = -1;
                } else if (active != 0) {
                    reset = *(int *)(player_resources->unknown_0000 + 0x73c);
                    goto check_reset;
                } else {
                    if (*(int *)(player_resources->unknown_0000 + 0x73c) != 0 && state[2] != state_id)
                        update = -1;
                }
            }
        } else {
            reset = *(short *)(player_resources->unknown_0000 + 0x4900);
check_reset:
            if (reset == 0) {
                state[2] = state_id;
check_state:
                if (state_id == 1) update = -1;
            }
        }
        if (update == -1 && *(short *)(*(unsigned char **)((unsigned char *)player_resources + 0x4918) + 0x64) < 0) {
            OmtResetViewTimer(player_resources);
            do {
                state_id = state[0];
            } while (0);
            OmtSetCameraState(player_resources, state_id);
        }
    }
    func_80060FCC(player_resources, changed);
    OmtDrawScene(ordering_table, state, view + 4, 1, *(int *)((unsigned char *)state + 0x1a4));
    GsScaleScreen(&gOmtScreenScale);
    resolved_mode = OmtResolvePlayerMode(gOmtSelection[10], *(short *)(view + 0x14));
    if (resolved_mode == -1) {
        int distance = 150;
        if (next_mode != 3) distance = -1;
        func_80077800(ordering_table, (void *)(gOmtScratchOffset * 4 + 0x1f800000), distance);
    }
    if (gOmtPlayerViewFlags != 0) {
        if (state_id != 3 && state_id != 5) {
            func_800784D8(ordering_table, *(int *)(view + 0x5c) - *(int *)(view + 0xb4),
                         *(int *)(view + 0x60) - *(int *)(view + 0xb8),
                         *(int *)(view + 0x64) - *(int *)(view + 0xbc),
                         1, (void *)(gOmtScratchOffset * 4 + 0x1f800000), current_mode != next_mode);
        } else {
            func_800784D8(ordering_table, 0, 0, 0, 1, (void *)(gOmtScratchOffset * 4 + 0x1f800000), 0);
        }
    }
    update = 0;
    entry = &gOmtPlayers;
    do {
        other_player_resources = *entry;
        if (*(int *)(other_player_resources->unknown_0000 + 0xcbc) != 0) {
            if (update == player_index) {
                if (state_id != 1 || state[4] >= 0 || active != 0 ||
                    *(short *)(player_resources->unknown_0000 + 0x48fe) == 3) {
                    *(int *)(other_player_resources->unknown_0000 + 0x1a0) = 0;
                    *(int *)(other_player_resources->unknown_0000 + 0x1a4) = 0;
                    *(int *)(other_player_resources->unknown_0000 + 0x1a8) = 0;
                    goto render_player;
                }
            } else if (render_mode != 0) {
                *(int *)(other_player_resources->unknown_0000 + 0x1a0) = *(int *)(other_player_resources->unknown_0000 + 0x2c) - *(int *)(view + 4);
                *(int *)(other_player_resources->unknown_0000 + 0x1a4) = *(int *)(other_player_resources->unknown_0000 + 0x30) - *(int *)(view + 8);
                *(int *)(other_player_resources->unknown_0000 + 0x1a8) = *(int *)(other_player_resources->unknown_0000 + 0x34) - *(int *)(view + 12);
render_player:
                func_80078E9C(ordering_table, other_player_resources->allocation_490c, other_player_resources->unknown_0000 + 0x188);
                OmtDrawPlayerObjects(ordering_table, other_player_resources, update);
                *(int *)(other_player_resources->unknown_0000 + 0x1a0) = 0;
                *(int *)(other_player_resources->unknown_0000 + 0x1a4) = 0;
                *(int *)(other_player_resources->unknown_0000 + 0x1a8) = 0;
            }
        }
        update++;
        entry++;
    } while (update < 1);
    OmtDrawPlayerEffects(ordering_table, player_resources);
    return resolved_mode;
}

// FUNCTION: OMT.BIN:0x8005D7B8
void OmtAppendViewportTile(GsOT *ordering_table, int player_index, RECT *clip,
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

// FUNCTION: OMT.BIN:0x8005D878
int OmtResolvePlayerMode(int course_id, int player_mode)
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

// FUNCTION: OMT.BIN:0x8005D91C
void OmtDrawScene(GsOT *ordering_table, short *view_state, void *position, int near_depth, int scene_entry_index)
{
    int related;
    int run_workspace_index;
    int empty = -1;

    gOmtSceneDrawCount = 0;
    for (run_workspace_index = 19; run_workspace_index >= 0; run_workspace_index--) {
        gOmtRunWorkspace[run_workspace_index] = empty;
    }
    run_workspace_index = 0;
    GsSetLightMatrix(&gIdentityMatrix);
    gOmtHighlightedSceneIndex = -1;
    do {
        related = gOmtRenderEntries[scene_entry_index].related[run_workspace_index];
        if (related >= 0) {
            func_8005DA6C(ordering_table, view_state, position, related, -1, 0, 1, 0, 0);
        }
        run_workspace_index++;
    } while (run_workspace_index < 3);
    gOmtHighlightedSceneIndex = scene_entry_index;
    func_8005DA6C(ordering_table, view_state, position, scene_entry_index, -1, 0, gOmtSceneDepthLimit, near_depth, 2);
}

// FUNCTION: OMT.BIN:0x8005DA6C
void func_8005DA6C(GsOT *ot, short *state, void *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)gOmtRenderEntries + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int mode = gOmtSelection[10];
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < gOmtSceneDrawCount; found++) {
        if (gOmtRunWorkspace[found] == index) break;
    }

    visit = found == gOmtSceneDrawCount;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] -= ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] -= ((int *)position)[2];
        entry->objects[0].object->coord2->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            OmtCameraState *camera = (OmtCameraState *)state;

            direction.vx = camera->view.vrx - camera->view.vpx;
            direction.vy = camera->view.vry - camera->view.vpy;
            direction.vz = camera->view.vrz - camera->view.vpz;
            if (camera->view.super) {
                PushMatrix();
                ApplyMatrixLV(&camera->coordinate.workm, &direction, &direction);
                PopMatrix();
            }
            near_object = OmtTestViewPlane(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = gOmtSceneDrawCount;
            gOmtSceneDrawCount++;
            gOmtRunWorkspace[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&gOmtScreenScale);
                shift += gOmtObjectDepthShift;
            } else {
                GsScaleScreen(&D_80099968);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (gOmtSpecialAttributesEnabled != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == gOmtHighlightedSceneIndex) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + gOmtScratchOffset;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gOmtScratchOffset;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + gOmtScratchOffset;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gOmtScratchOffset;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + gOmtScratchOffset;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gOmtScratchOffset;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008B130(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            OmtDrawCourseEffects(ot, shift, mode, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] += ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] += ((int *)position)[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && gOmtSceneDrawCount < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DA6C(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DA6C(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: OMT.BIN:0x8005E138
void OmtDrawPlayerObjects(GsOT *ordering_table, OmtPlayerResources *player_resources, int scale_index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved_matrix;
    VECTOR scale;
    VECTOR object_scale;
    int object_count = ((OmtRenderView *)player_resources)->object_count;
    GsDOBJ3 *objects = ((OmtRenderView *)player_resources)->objects;
    int forward = ((OmtRenderView *)player_resources)->forward_order;
    int depth_shift;
    int object_index;
    int offset;
    GsDOBJ3 *model_object;
    SVECTOR rotation;
    int reverse_index;
    int invalid;

    saved_matrix = ((OmtRenderView *)player_resources)->coordinate.coord;
    depth_shift = gOmtObjectDepthShift + 3;
    memset_800449E8((unsigned char *)&object_scale, 0, sizeof(object_scale));
    object_scale.vx = (&gOmtObjectScales)[scale_index];
    object_scale.vy = (&gOmtObjectScales)[scale_index];
    object_scale.vz = (&gOmtObjectScales)[scale_index];
    object_index = 0;
    scale = object_scale;
    ScaleMatrix(&((OmtRenderView *)player_resources)->coordinate.coord, &scale);
    OmtUpdateObjectAttributes(player_resources);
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
    GsGetLs(&((OmtRenderView *)player_resources)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ordering_table->org += 4;
    OmtDrawSurfaceMarker(ordering_table, player_resources, depth_shift);
    ordering_table->org -= 4;
    ((OmtRenderView *)player_resources)->coordinate.coord = saved_matrix;
}

// FUNCTION: OMT.BIN:0x8005E374
void OmtDrawCourseEffects(GsOT *ordering_table, int depth_shift, int course_id, int effect_variant)
{
    int offset = 0;

    do {
        if (course_id == *(short *)((unsigned char *)&gOmtEffectCourseIds + offset) &&
            effect_variant == *(short *)((unsigned char *)&gOmtEffectCourseIds[0].value + offset)) {
            switch (course_id) {
            case 2:
                gPacketCursor = OmtDrawCourseQuad(ordering_table, *(short *)&gOmtCourseEffectIndex, gPacketCursor, depth_shift);
                break;
            case 7:
                OmtScrollUpperTexture();
                break;
            case 9:
                OmtScrollLowerTexture();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);
    if (course_id == 9 && ((unsigned int)(effect_variant - 0x8E) < 3 ||
                      (unsigned int)(effect_variant - 0xB4) < 5)) {
        OmtCycleTextureFrames(gOmtCourseTextureData);
    }
}

// FUNCTION: OMT.BIN:0x8005E4AC
void OmtDrawPlayerEffects(GsOT *ordering_table, OmtPlayerResources *player_resources)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int depth_shift = gOmtObjectDepthShift + 3;
    BpMotion *motion = (BpMotion *)((unsigned char *)player_resources + 0x28);
    int effect_mode = motion->mode;
    int *position = &motion->x;

    switch (gOmtSelection[10]) {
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
    if ((unsigned int)(*(int *)(gOmtSelection + 12) - 1) < 2 && kind >= 0) {
        ordering_table->org += offset;
        func_8007F5CC(ordering_table, kind, (short)flags >> 15, (short)gOmtCourseEffectIndex,
                      position, depth_shift, (void *)(gOmtScratchOffset * 4 + 0x1F800000));
        ordering_table->org -= offset;
    }
}

// FUNCTION: OMT.BIN:0x8005E5EC
int OmtTestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: OMT.BIN:0x8005E718
void OmtUpdateObjectAttributes(OmtPlayerResources *player_resources)
{
    int scratch[2];
    GsDOBJ3 *model_object = ((OmtRenderView *)player_resources)->objects;
    int object_count = ((OmtRenderView *)player_resources)->object_count;
    int object_index = 0;
    GsCOORDINATE2 *coordinate;

    ((OmtRenderView *)player_resources)->coordinate.flg = 0;
    *(int *)((unsigned char *)player_resources + 0xC58) = 0;
    if (object_count > 0) {
        do {
            coordinate = model_object->coord2;
            model_object++;
            object_index++;
            coordinate->flg = 0;
        } while (object_index < object_count);
    }
}

// FUNCTION: OMT.BIN:0x8005E758
void OmtUpdatePlayerSound(OmtPlayerResources *player_resources, int distance)
{
    int enabled;
    int mode;
    int boost_enabled;
    int angle;

    mode = *(short *)((unsigned char *)player_resources + 0x72E);
    boost_enabled = *(int *)((unsigned char *)player_resources + 0x724);
    enabled = -(*(short *)((unsigned char *)player_resources + 0x96) == 0);
    angle = ratan2(-*(int *)((unsigned char *)player_resources + 0x48E0),
                   -*(int *)((unsigned char *)player_resources + 0x48E8))
            - *(short *)((unsigned char *)player_resources + 0x1DA);
    angle = (short)(angle * 0x100000 >> 20);
    switch (gOmtSelection[10]) {
    case 3:
    case 5:
    case 9:
        if (*(int *)((unsigned char *)player_resources + 0x148) == -1 && enabled == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(**(unsigned short **)((unsigned char *)player_resources + 0x6D8) - 3) < 2) {
        enabled = 0;
    }
    func_8007C9EC(distance, (short)angle, enabled, mode, boost_enabled);
}

// FUNCTION: OMT.BIN:0x8005E874
void func_8005E874(GsOT *ot, OmtPlayerResources *player, int mode, int next_mode)
{
    int index;
    int draw_value;
    unsigned char *work;
    int different;
    unsigned int saved_value;

    different = -(mode != next_mode);
    index = *(short *)((unsigned char *)player + 0x882) - 1;
    work = (unsigned char *)player + 0x7C8;
    if (index < 0) {
        index = 0;
    }
    saved_value = *(unsigned short *)((unsigned char *)player + 0x76C);
    if ((*(BpViewState **)((unsigned char *)player + 0x6D8))->state == 1 ||
        ((BpSelectionView *)gOmtSelection)->mode == 6) {
        *(short *)((unsigned char *)player + 0x7BA) =
            OmtSlideHudIcon(ot, *(short *)((unsigned char *)player + 0x7C0),
                          *(short *)((unsigned char *)player + 0x7BA), 0, 0);
    } else {
        *(short *)((unsigned char *)player + 0x7BA) = 200;
    }
    draw_value = 120;
    if (D_8009AC60 != 0) {
        func_8006A408(ot, &((BpRunPlayer *)player)->current_score[index].score,
                      work + 0x44, different, draw_value);
    }
    draw_value = -1;
    if (next_mode != 3) {
        int value = *(short *)((unsigned char *)player + 0xCAE);
        int count = *(short *)((unsigned char *)player + 0x882);
        func_8006ACF4(ot, (unsigned char *)player + 0xE08,
                      value,
                      ((BpRunPlayer *)player)->current_score,
                      count,
                      0, 0, draw_value, saved_value);
    }
}

// FUNCTION: OMT.BIN:0x8005E9C8
void OmtDrawPlayerHud(GsOT *ordering_table, OmtPlayerResources *player_resources, int current_mode, int next_mode)
{
    int changed = -(current_mode != next_mode);

    OmtDrawAnimatedBanner(ordering_table, player_resources->unknown_0000 + 0x7C8, changed);
    if (next_mode == 3 && gOmtGameplayMode < 8) {
        if (gOmtGameplayMode < 6) {
            return;
        }
        OmtDrawConditionalHudIcon(ordering_table, changed);
    }
}

// FUNCTION: OMT.BIN:0x8005EA4C
void func_8005EA4C(void)
{
    int values[3][1];
    int course = ((BpSelectionView *)gOmtSelection)->course;
    int i = 0;
    int j;
    int k;
    int entry;
    int rank;
    BpRenderEntry *origin;
    BpRenderEntry *target;

    do {
        values[0][i] = ((BpSurfacePlayer *)(&gOmtPlayers)[i])->start;
        values[1][i] = i + 1;
        values[2][i] = OmtScaleCourseProgress(course,
            ((BpSurfacePlayer *)(&gOmtPlayers)[i])->start);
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
                        origin = gOmtRenderEntries + entry;
                        do {
                            if (entry < origin->related[k]) {
                                entry = origin->related[k];
                            }
                            k++;
                        } while (k < 3);
                        target = gOmtRenderEntries + entry;
                        entry = ratan2(
                            ((BpSurfacePlayer *)(&gOmtPlayers)[j])->position.vx -
                            ((BpSurfacePlayer *)(&gOmtPlayers)[i])->position.vx,
                            ((BpSurfacePlayer *)(&gOmtPlayers)[j])->position.vz -
                            ((BpSurfacePlayer *)(&gOmtPlayers)[i])->position.vz) - ratan2(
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
        *(short *)((unsigned char *)(&gOmtPlayers)[i] + 0x4914) = values[1][i];
        i++;
    } while (i < 1);
}

// FUNCTION: OMT.BIN:0x8005ECF8
void OmtUpdatePlayerHeading(void)
{
    int partner_index, partner_index_2;
    BpCollisionPlayer *collision_player, *other_collision_player;
    VECTOR *position, *previous_vector;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((BpPlayerReset *)gOmtPlayers)->word_48f8;

    for (partner_index = 0; partner_index < 1; partner_index++) {
        partner[partner_index] = -1;
    }
    for (partner_index = 0; partner_index < 1; partner_index++) {
        collision_player = (BpCollisionPlayer *)(&gOmtPlayers)[partner_index];
        position = &collision_player->position;
        previous_vector = &collision_player->previous;
        for (partner_index_2 = 0; partner_index_2 < 1; partner_index_2++) {
            if (partner_index == partner_index_2 || partner[partner_index_2] >= 0) continue;
            other_collision_player = (BpCollisionPlayer *)(&gOmtPlayers)[partner_index_2];
            distance = position->vy - other_collision_player->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                func_80070338((BpPlayer *)collision_player, previous_vector, position,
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
        if (((BpCollisionPlayer *)(&gOmtPlayers)[partner_index])->state[0x32] >= 0) continue;
        collision_player = (BpCollisionPlayer *)(&gOmtPlayers)[partner_index];
        other_collision_player = (BpCollisionPlayer *)(&gOmtPlayers)[partner_index_2];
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
        gOmtPlayerHeading = angle;
        func_800711EC((BpPlayer *)collision_player, &movement, &other_movement, 70);
        gOmtPlayerHeading = 0;
        angle = ratan2(((BpPlayerReset *)collision_player)->vector_48e0.vx,
                       ((BpPlayerReset *)collision_player)->vector_48e0.vz);
        if (!((BpMotionPlayer *)collision_player)->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        ((BpMotionPlayer *)collision_player)->heading = angle;
    }
}

// FUNCTION: OMT.BIN:0x8005F04C
void OmtInitializePlayerHud(int hud_mode, unsigned int flags)
{
    OmtPlayerResources *player_resources;
    OmtPlayerResources **current_player_resources;
    int index;
    int zero;
    int result;
    unsigned int selected;
    GsOT **ordering_tables;

    index = 0;
    zero = 0;
    ordering_tables = &gOmtActiveOrderingTable;
    current_player_resources = &gOmtPlayers;
    do {
        player_resources = *current_player_resources;
        selected = 0;
        if (index == 0) {
            result = 2;
            if (hud_mode == result) {
                selected = flags & -(**(short **)(player_resources->unknown_0000 + 0x6d8) != 3);
            }
        }
        current_player_resources++;
        index++;
        result = OmtDrawDistanceIndicator(*ordering_tables, player_resources, selected, zero, zero);
        *(int *)(player_resources->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: OMT.BIN:0x8005F118
int OmtCalculateRunScore(int course_index, int base_score, int distance, int penalty)
{
    int run_score;

    base_score += 2500;
    base_score += (gOmtCourseTargetTimes[course_index] - distance) / 20;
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

// FUNCTION: OMT.BIN:0x8005F598
void OmtCopySetupValues(BpSetupState *setup_state, BpSetupSource *setup_source, int *progress)
{
    setup_state->values = setup_source->values;
    setup_state->word_0c = setup_source->word_0c;
    setup_state->value = setup_source->value;
    setup_state->link = setup_source->link;
    setup_state->link->value = setup_state->value;
    setup_state->link->progress = progress;
}

// FUNCTION: OMT.BIN:0x8005F6E8
int OmtProcessTrickResult(BpRunPlayer *run_player)
{
    int differences[4];
    char text[2][64];
    int total;
    unsigned int maximum;
    int selected;
    int distance;
    int course;
    int first;
    int second;
    int current_score_index;
    int adjusted_score;
    int result;

    total = 0;
    maximum = 0;
    selected = 0;
    distance = run_player->record.offsets[3];
    course = gOmtSelection[10];
    first = gOmtSelection[0];
    second = gOmtSelection[1];
    for (current_score_index = 0; current_score_index < 6; current_score_index++) {
        total += run_player->current_score[current_score_index].score.total;
        if (maximum < run_player->current_score[current_score_index].score.total) {
            selected = current_score_index;
            maximum = run_player->current_score[current_score_index].score.total;
        }
    }
    for (current_score_index = 0; current_score_index < 2; current_score_index++) {
        OmtFormatTrickName(&run_player->current_score[selected], text[current_score_index], current_score_index);
    }
    adjusted_score = total + 2500;
    adjusted_score += (gOmtCourseTargetTimes[gOmtSelection[10]] - distance) / 20;
    if (run_player->record.value_12 != 0) {
        adjusted_score -= run_player->record.value_12 * 10;
    } else {
        adjusted_score += 500;
    }
    if (adjusted_score < 0) {
        adjusted_score = 0;
    }
    for (current_score_index = 0; current_score_index < 3; current_score_index++) {
        differences[current_score_index] = run_player->record.offsets[current_score_index + 1] - run_player->record.offsets[current_score_index];
    }
    result = OmtUpdateTrickRecords(course, first, second, maximum, text[0], text[1]);
    if (result < 3) {
        if (result < 1) {
            if (result == 0) {
                result = 2;
            } else {
                result = 0;
            }
        } else {
            result = 1;
        }
    } else {
        result = 0;
    }
    return result;
}

// FUNCTION: OMT.BIN:0x8005F8E0
void OmtPauseGameplayAudio(void)
{
    AcquireSoundFlag();
    PauseCdAudio();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: OMT.BIN:0x8005F918
void OmtResumeGameplayAudio(void)
{
    ReleaseSoundFlag();
    ResumeCdAudio(14, 2);
}

// FUNCTION: OMT.BIN:0x8005F944
void OmtRestorePlayerData(const unsigned char *source)
{
    int source_index;
    OmtPlayerResources *player_resources;

    source_index = 0;
    player_resources = gOmtPlayers;
    do {
        player_resources->unknown_0000[0xCBC + source_index] = source[source_index];
        source_index++;
    } while (source_index < 4);
    func_80073950(player_resources);
}

// FUNCTION: OMT.BIN:0x8005F98C
void OmtInitializeMotionState(BpMotionState *motion_state, short motion_mode, int heading, int x, int y, int z)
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
    ReadGeomOffset(&gOmtGeomOffsetX, &gOmtGeomOffsetY);
}

// FUNCTION: OMT.BIN:0x8005FAAC
void OmtResetViewTimer(OmtPlayerResources *player_resources)
{
    short *camera_state;
    int state_id;
    int heading;

    camera_state = *(short **)(player_resources->unknown_0000 + 0x6d8);
    state_id = camera_state[0];
    switch (state_id) {
    case 0:
        state_id = 1;
        break;
    case 2:
        state_id = 6;
        break;
    case 1:
    case 5:
    case 6:
        state_id = 0;
        break;
    }
    camera_state[0] = state_id;
    heading = *(short *)(player_resources->unknown_0000 + 0x1da);
    if (*(short *)(player_resources->unknown_0000 + 0xc4c) != 0) {
        heading += 0x800;
    }
    *(int *)((unsigned char *)camera_state + 0x118) = heading;
    camera_state[4] = 0;
}

// FUNCTION: OMT.BIN:0x8005FB18
void OmtSetCameraState(OmtPlayerResources *player_resources, int camera_mode)
{
    OmtCameraState *camera_state;
    int update_projection;

    camera_state = *(OmtCameraState **)(player_resources->unknown_0000 + 0x6d8);
    update_projection = -(*(signed char *)((unsigned char *)player_resources + 0x4916) < 1);
    switch (camera_mode) {
    case 5:
        camera_state = *(OmtCameraState **)(player_resources->unknown_0000 + 0x6d8);
        camera_state->mode = 5;
        camera_state->projection = 600;
        camera_state->height = 350;
        camera_state->width = 200;
        camera_state->view.vpx = *(int *)(player_resources->unknown_0000 + 4);
        camera_state->view.vpy = (*(int *)(player_resources->unknown_0000 + 8) +
                           *(int *)(player_resources->unknown_0000 + 0x30)) >> 1;
        camera_state->view.vpz = *(int *)(player_resources->unknown_0000 + 12);
        camera_state->view.vrx = 0;
        camera_state->view.vry = 0;
        camera_state->view.vrz = 0;
        camera_state->view.rz = 0;
        camera_state->view.super = 0;
        if (update_projection == -1) {
            GsSetProjection(camera_state->projection);
        }
        camera_state->rotation.vx = 0;
        camera_state->rotation.vy = 0;
        camera_state->rotation.vz = 0;
        break;
    case 2:
        camera_state->mode = 2;
        camera_state->projection = 150;
        camera_state->height = 350;
        camera_state->width = 200;
        camera_state->view.vpz = 512;
        camera_state->view.super = &camera_state->coordinate;
        camera_state->view.vpx = 0;
        camera_state->view.vpy = 0;
        camera_state->view.vrx = 0;
        camera_state->view.vry = 0;
        camera_state->view.vrz = 0;
        camera_state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(camera_state->projection);
        }
        camera_state->rotation.vx = 0;
        camera_state->rotation.vy = 0;
        camera_state->rotation.vz = 0;
        break;
    case 1:
        camera_state->mode = 1;
        camera_state->projection = 150;
        camera_state->height = 250;
        camera_state->width = 250;
        camera_state->view.vrz = -512;
        camera_state->view.super = &camera_state->coordinate;
        camera_state->view.vpx = 0;
        camera_state->view.vpy = 0;
        camera_state->view.vpz = 0;
        camera_state->view.vrx = 0;
        camera_state->view.vry = 0;
        camera_state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(camera_state->projection);
        }
        break;
    case 0:
        camera_state->projection = 150;
        camera_state->height = 350;
        camera_state->width = 200;
        camera_state->view.vpz = 512;
        camera_state->view.super = &camera_state->coordinate;
        camera_state->mode = 0;
        camera_state->view.vpx = 0;
        camera_state->view.vpy = 0;
        camera_state->view.vrx = 0;
        camera_state->view.vry = 0;
        camera_state->view.vrz = 0;
        camera_state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(camera_state->projection);
        }
        break;
    case 6:
        camera_state->mode = 6;
        camera_state->projection = 250;
        camera_state->height = 350;
        camera_state->width = 200;
        camera_state->view.vpz = 1024;
        camera_state->view.super = &camera_state->coordinate;
        camera_state->view.vpx = 0;
        camera_state->view.vpy = 0;
        camera_state->view.vrx = 0;
        camera_state->view.vry = 0;
        camera_state->view.vrz = 0;
        camera_state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(camera_state->projection);
        }
        break;
    case 3:
        camera_state->mode = 3;
        camera_state->projection = 150;
        camera_state->height = 350;
        camera_state->width = 200;
        camera_state->view.vpz = 512;
        camera_state->view.super = &camera_state->coordinate;
        camera_state->view.vpx = 0;
        camera_state->view.vpy = 0;
        camera_state->view.vrx = 0;
        camera_state->view.vry = 0;
        camera_state->view.vrz = 0;
        camera_state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(camera_state->projection);
        }
        break;
    case 4:
        camera_state->projection = 150;
        camera_state->height = 350;
        camera_state->width = 200;
        camera_state->view.vpz = 512;
        camera_state->view.super = &camera_state->coordinate;
        camera_state->mode = 0;
        camera_state->view.vpx = 0;
        camera_state->view.vpy = 0;
        camera_state->view.vrx = 0;
        camera_state->view.vry = 0;
        camera_state->view.vrz = 0;
        camera_state->view.rz = 0;
        if (update_projection == -1) {
            GsSetProjection(camera_state->projection);
        }
        camera_state->mode = 4;
        break;
    }
}

// FUNCTION: OMT.BIN:0x8005FDB0
void OmtPushPositionSample(BpMotionState *motion_state, int *position)
{
    unsigned int selected;

    selected = motion_state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    motion_state->selected = selected;
    motion_state->samples[selected].x = position[0];
    motion_state->samples[selected].y = position[1];
    motion_state->samples[selected].z = position[2];
}

// FUNCTION: OMT.BIN:0x8005FDFC
int OmtSmoothMotionAngle(BpMotionState *motion_state, int sample, int target)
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

// FUNCTION: OMT.BIN:0x8005FFEC
int OmtUpdateMotionTransform(OmtBoardPlayer *board_player, int active, int frozen)
{
    OmtBoardState *board_state = board_player->board;
    unsigned int pitch = (unsigned short)board_state->pitch;
    int heading = board_state->heading;
    short *history = board_state->angle_buffer;
    int position[3];
    int sample_index, history_index, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    OmtPitchWork angle;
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
        func_8008FE20(position, position);
        denominator = OmtGetPlanarLength((short)position[0], (short)position[2]);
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

// FUNCTION: OMT.BIN:0x80060618
void OmtUpdateTrackingPose(BpMotionPlayer *motion_player, int progress, int unchanged)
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
        pitch = OmtSmoothMotionAngle(motion_state, angle, (short)pitch);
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

// FUNCTION: OMT.BIN:0x80060950
void OmtUpdatePitchedPose(BpMotionPlayer *motion_player, int input_pitch, int progress)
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
    pitch = OmtSmoothMotionAngle(motion_state, angle, (short)pitch);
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

// FUNCTION: OMT.BIN:0x80060BE8
void OmtSetPlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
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

// FUNCTION: OMT.BIN:0x80060C34
void OmtSetAlternatePlayerRelativeTranslation(BpMotionPlayer *motion_player, int *position)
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

// FUNCTION: OMT.BIN:0x80060C80
void OmtSetPlayerRelativeView(BpMotionPlayer *motion_player, int *position)
{
    BpCameraState *camera = (BpCameraState *)motion_player->motion;

    camera->view.vpx = camera->position[0] - motion_player->position[0];
    camera->view.vpy = camera->position[1] - motion_player->position[1];
    camera->view.vpz = camera->position[2] - motion_player->position[2];
    camera->view.vrx = position[0] - motion_player->position[0];
    camera->view.vry = position[1] - motion_player->position[1] - 150;
    camera->view.vrz = position[2] - motion_player->position[2];
}

// FUNCTION: OMT.BIN:0x80060D04
void OmtApplyPosePitch(BpMotionPlayer *motion_player)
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

// FUNCTION: OMT.BIN:0x80060DA4
void OmtResetPlayerPose(BpPosePlayer *pose_player)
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
    rotation = gOmtDefaultPoseRotation;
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

// FUNCTION: OMT.BIN:0x80061450
void OmtApplySurfaceDisplacement(BpPlayer *player)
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
        delta.vy = gOmtAlternateSurfaceForceY;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (((BpMotionPlayer *)player)->vertical_speed > 0xA000)
            delta.vy = gOmtSurfaceForceY;
        else
            delta.vy = gOmtSlowSurfaceForceY;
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
            OmtGetSurfacePosition(&moved, &projected);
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

// FUNCTION: OMT.BIN:0x8006180C
void OmtLimitPlayerSpeed(OmtVelocityPlayer *velocity_player, int braking, int slow, int strong)
{
    int limit = velocity_player->speed_limit;
    OmtSpeedTuning *tuning = velocity_player->tuning;
    int limit_state = velocity_player->limit_state;
    int active = velocity_player->mode_active;
    int mode = velocity_player->mode;
    int percent = tuning->percent;
    int drag = 98;
    int x, speed;
    int scaled_x, scaled_z;

    if (slow != 0) {
        limit >>= 1;
    } else if (limit_state < 0 && braking == 0) {
        limit = limit * percent / 100;
    }
    x = velocity_player->velocity.vx >> 6;
    speed = x * x;
    x = velocity_player->velocity.vz >> 6;
    speed = SquareRoot12(speed + x * x);
    if (active != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                x = 1;
                if (strong != 0)
                    x = 4;
                drag = velocity_player->drag * x / 100;
                break;
            default:
            case 0:
                if (speed < 0x3983)
                    break;
            case 1:
            case 2:
                limit = 0;
                drag = velocity_player->drag / 100;
                break;
            }
        } while (0);
    }
    if (limit <= speed || braking != 0) {
        if (speed - limit >= 0x5C1) {
            velocity_player->acceleration.vx = 0;
            velocity_player->acceleration.vz = 0;
            if (slow != 0)
                do {
                    limit = speed - drag * 8;
                } while (0);
            else
                do {
                    limit = speed - drag;
                } while (0);
        } else if (braking != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            scaled_x = velocity_player->velocity.vx * limit / speed;
            scaled_z = velocity_player->velocity.vz * limit / speed;
            velocity_player->velocity.vx = scaled_x;
            velocity_player->velocity.vz = scaled_z;
        }
    }
}

// FUNCTION: OMT.BIN:0x80061A7C
int OmtAdjustVelocityHeading(BpMotionPlayer *motion_player, int limit, int divisor)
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

// FUNCTION: OMT.BIN:0x80061C30
unsigned int OmtGetPlayerSlope(BpMotionPlayer *motion_player)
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
    first_slope = (short)OmtCalculateSlopeAlongHeading(surface, heading);
    second_slope = (short)OmtCalculateSlopeAlongHeading(surface,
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

// FUNCTION: OMT.BIN:0x80061D98
void OmtApplyAcceleration(BpMotionPlayer *motion_player, int alternate)
{
    int acceleration;

    if (alternate != 0)
        acceleration = -gOmtAlternateAcceleration;
    else
        acceleration = -gOmtBaseAcceleration;
    acceleration *= **(int **)((unsigned char *)motion_player + 0xC30) >> 6;
    *(int *)((unsigned char *)motion_player + 0x48D4) += acceleration / 64;
}

// FUNCTION: OMT.BIN:0x80061DFC
void OmtApplyDirectionalForce(BpMotionPlayer *motion_player, int direction)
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
    OmtRotateShortVector(&velocity, &velocity);
    *(int *)((unsigned char *)motion_player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: OMT.BIN:0x80061F90
void OmtApplyAlternateDirectionalForce(BpMotionPlayer *motion_player, int direction)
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
    OmtRotateShortVector(&velocity, &velocity);
    *(int *)((unsigned char *)motion_player + 0x48D0) += velocity.vx * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D4) += velocity.vy * 0x3840;
    *(int *)((unsigned char *)motion_player + 0x48D8) += velocity.vz * 0x3840;
}

// FUNCTION: OMT.BIN:0x80062548
void OmtInitializeCourseSession(short *settings, int kind, int session_mode, int fourth)
{
    OmtPlayerResources **base_player_resources;
    OmtPlayerResources **player_resources;
    int enabled;
    int course;
    short status_flag;
    short second_flag;
    int extra;
    int index;
    unsigned char initial;

    enabled = -(gCourseFileVariants[settings[0]] != 0);
    course = settings[10];
    extra = -1;
    if (session_mode == 0) {
        status_flag = -(gOmtAudioSettings[0] != 0);
    } else {
        status_flag = -1;
    }
    second_flag = -(gOmtAudioSettings[1] != 0);
    OmtSelectRecordPath(course);
    OmtConfigureCourseLighting(course);
    func_80090BF4(gOmtSessionLights, gOmtSessionLights + 4, gOmtSessionLights + 8);
    switch (kind) {
    case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        base_player_resources = &gOmtPlayers;
        index = 0;
        initial = 'U';
        player_resources = base_player_resources;
        for (; index < 1; index++, player_resources++) {
            if (index == 0) {
                func_80073734(*base_player_resources, settings, 0);
                (*base_player_resources)->unknown_0000[0xcbc] = initial;
                (*base_player_resources)->unknown_0000[0xcbd] = 'S';
                (*base_player_resources)->unknown_0000[0xcbe] = 'E';
                (*base_player_resources)->unknown_0000[0xcbf] = 'R';
            } else {
                func_80073734((*player_resources), settings + 5, 0);
                (*player_resources)->unknown_0000[0xcbc] = 'C';
                (*player_resources)->unknown_0000[0xcbd] = 'P';
                (*player_resources)->unknown_0000[0xcbe] = initial;
                (*player_resources)->unknown_0000[0xcbf] = ' ';
            }
        }
        break;
    case 6:
        extra = 0;
        break;
    }
    OmtResetCourseCollision();
    func_8005AF44(course, enabled, status_flag, fourth, extra);
    OmtAnimationNoOp(session_mode);
    OmtInitializeHudPolygon(second_flag);
    OmtResetTransitionCounter();
    OmtSelectCourseTables(course);
    OmtResetInputState();
    *(short *)&gOmtSessionState = 0;
    OmtLoadCoursePalette(0);
    if (course < 5) {
      if (course > 2 && gOmtCourseEffectModel != 0) {
        OmtLinkCourseModel(gOmtCourseEffectModel, course, (short)gOmtCourseModelInitialized, (short)gOmtCourseEffectIndex);
        gOmtCourseModelInitialized = 1;
    }
    }
    OmtOrientCourseMesh((short)gOmtCourseEffectIndex);
    if (session_mode != 0) {
        index = 1;
        if (gOmtCourseEffectIndex == -1) {
            index = -1;
        }
    } else {
        index = 0;
    }
    OmtInitializeCourseCamera(index);
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: OMT.BIN:0x80062DFC
int OmtAllocateSceneObjects(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = gOmtSceneModel->object_count;
    coordinate_count = gOmtSceneCoordinates->coordinate_count;
    gOmtSceneObjects = AllocateFromHeapStart(object_count * sizeof(GsDOBJ2));
    if (gOmtSceneObjects == 0)
        return 0;
    gOmtSceneCoordinateArray = AllocateFromHeapStart(coordinate_count * sizeof(GsCOORDINATE2));
    return -(gOmtSceneCoordinateArray != 0);
}

// FUNCTION: OMT.BIN:0x80062E74
void OmtFreeSceneObjects(void)
{
    FreeHeapBlock(gOmtSceneObjects);
    FreeHeapBlock(gOmtSceneCoordinateArray);
}

// FUNCTION: OMT.BIN:0x80062EAC
void OmtSelectRecordPath(int unused_mode)
{
    char *record_path = gOmtRecordPath;

    gOmtAnimationFlags = 0;
    gOmtRecordFrame = 0;
    gOmtRecordIndex = 0;
    gOmtRecordCounter = 0;
    gOmtRecordOffset = 0;
    gOmtRunFrameOrTime = 0;
    gOmtActiveRecordPath = record_path;
}

// FUNCTION: OMT.BIN:0x80062EF4
void OmtConfigureCourseLighting(int course)
{
    GsFOGPARAM fog;
    BpLightingTable lighting_table;
    BpLightColor *colors;
    int offset;

    lighting_table = gOmtCourseLighting;

    ((GsF_LIGHT *)gOmtSessionLights)[0].vx = 0;
    ((GsF_LIGHT *)gOmtSessionLights)[0].vy = 1;
    ((GsF_LIGHT *)gOmtSessionLights)[0].vz = -1;
    offset = course * sizeof(lighting_table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&lighting_table + offset);
    ((GsF_LIGHT *)gOmtSessionLights)[0].r = colors[0].r;
    ((GsF_LIGHT *)gOmtSessionLights)[0].g = colors[0].g;
    ((GsF_LIGHT *)gOmtSessionLights)[0].b = colors[0].b;
    GsSetFlatLight(0, &((GsF_LIGHT *)gOmtSessionLights)[0]);

    ((GsF_LIGHT *)gOmtSessionLights)[1].vx = -2;
    ((GsF_LIGHT *)gOmtSessionLights)[1].vy = 1;
    ((GsF_LIGHT *)gOmtSessionLights)[1].vz = 1;
    ((GsF_LIGHT *)gOmtSessionLights)[1].r = colors[1].r;
    ((GsF_LIGHT *)gOmtSessionLights)[1].g = colors[1].g;
    ((GsF_LIGHT *)gOmtSessionLights)[1].b = colors[1].b;
    GsSetFlatLight(1, &((GsF_LIGHT *)gOmtSessionLights)[1]);

    ((GsF_LIGHT *)gOmtSessionLights)[2].vx = 1;
    ((GsF_LIGHT *)gOmtSessionLights)[2].vy = 1;
    ((GsF_LIGHT *)gOmtSessionLights)[2].vz = 1;
    ((GsF_LIGHT *)gOmtSessionLights)[2].r = colors[2].r;
    ((GsF_LIGHT *)gOmtSessionLights)[2].g = colors[2].g;
    ((GsF_LIGHT *)gOmtSessionLights)[2].b = colors[2].b;
    GsSetFlatLight(2, &((GsF_LIGHT *)gOmtSessionLights)[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        gOmtSpecialAttributesEnabled = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        gOmtSpecialAttributesEnabled = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: OMT.BIN:0x8006313C
void OmtInitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, unsigned long length)
{
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: OMT.BIN:0x80063164
void OmtInitializePlayerCamera(OmtPlayerResources *player_resources)
{
    OmtCameraState *camera = *(OmtCameraState **)((unsigned char *)player_resources + 0x6D8);

    gOmtCameraClipParameter = 0;
    GsInitCoordinate2(0, &camera->coordinate);
    OmtSetCameraState(player_resources, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: OMT.BIN:0x800631BC
void func_800631BC(BpModelHeader *data, BpRenderEntry *entries, int count)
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
        GsInitCoordinate2(0, &gOmtSceneCoordinateArray[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)gOmtSceneCoordinateArray);
        coordinate->coord.t[0] = scratch.entry->position[0];
        coordinate->coord.t[1] = entry->position[1];
        coordinate->coord.t[2] = entry->position[2];
        coordinate->flg = 0;
        entry->data_18 += (unsigned int)entry;
        entry->data_1c += (unsigned int)entry;
    }
    do { mapping = (unsigned long *)&data->unknown_04; } while (0);
    GsMapModelingData(mapping);
    model = 0;
    model_count = data->object_count;
    tmd = (BpModelObject *)(data + 1);
    for (; model < model_count; model++) {
        GsLinkObject4((unsigned long)(tmd + model), &gOmtSceneObjects[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &gOmtSceneObjects[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &gOmtSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &gOmtSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &gOmtSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &gOmtSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &gOmtSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &gOmtSceneCoordinateArray[model];
                object->attribute = 0;
            }
        }
    }
    if (gOmtCourseEffectIndex == -1) {
        OmtOrientCourseVectors(gOmtSelection[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        OmtInitializeCourseTables();
        OmtPrepareModelResources(D_8009ACD0);
        for (; i < count; entry++, i++) {
            coordinate = &gOmtSceneCoordinateArray[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        OmtOrientCourseVectors(gOmtSelection[10], 0);
    }
}

// FUNCTION: OMT.BIN:0x800634E8
void OmtSetStartPosition(BpStartPlayer *start_player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = gOmtStartOffsetsX;
    z_offsets = gOmtStartOffsetsZ;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gOmtCourseEffectIndex == -1)
        x = -x;

    OmtPlacePlayerOnSurface(start_player, 1, x, 0, z);
    start_player->initial_surface = start_player->surface;
}

// FUNCTION: OMT.BIN:0x8006364C
void OmtConfigureRider(BpRider *rider, int player_index, int character, int tuning, int option,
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

    course_values = gOmtRiderCourseValues;
    base_values = gOmtRiderBaseValues;
    course_flags = gOmtRiderCourseFlags;
    course_scales = gOmtRiderCourseScales;

    course = ((BpSelectionView *)gOmtSelection)->course;
    rider_tuning = &rider->tuning;
    setup_state = AllocateFromHeapStart(sizeof(*setup_state));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[gOmtRiderCourseIndex][course][character];
    base_value = base_values.values[gOmtRiderCourseIndex][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &gOmtRiderProfiles[character];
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
    OmtApplyRiderTuning(rider_tuning, 0);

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
    OmtSetupRiderAnimation(setup_state, 0, alternate != 0, -(character == 6));

    rider->values = setup_state->values;
    rider->word_7c = setup_state->word_0c;
    rider->value = setup_state->value;
    rider->link = setup_state->link;
    FreeHeapBlock(setup_state);
}

// FUNCTION: OMT.BIN:0x80063A58
void OmtResetPlayerState(BpPlayer *player, int reverse)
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

// FUNCTION: OMT.BIN:0x80063B94
void func_80063B94(OmtPlayerResources *player, void *motion_data, int reverse,
                   int record_count, int side, int player_value)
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

    course = ((BpSelectionView *)gOmtSelection)->course;
    x_offsets = gOmtStartOffsetsX;
    z_offsets = gOmtStartOffsetsZ;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gOmtCourseEffectIndex == -1)
        x = -x;
    OmtPlacePlayerOnSurface((BpStartPlayer *)state, 1, x, 0, z);
    state->player.surfaces[1] = state->player.surfaces[0];

    state->coords.body_coordinate.coord.t[0] = 0;
    state->coords.body_coordinate.coord.t[1] = 0;
    state->coords.body_coordinate.coord.t[2] = 0;
    state->coords.body_coordinate.flg = 0;
    motion = motion_data;
    state->player.motion = &motion->start;
    gOmtCameraClipParameter = 0;
    GsInitCoordinate2(0, &motion->camera.coordinate);
    OmtSetCameraState((OmtPlayerResources *)state, 0);
    GsSetRefView2(&motion->camera.view);
    OmtInitializeMotionState(&motion->start.state.motion, 0, 0, 0, 0, 0);
    motion->view.unknown_06 = 0;
    motion->view.timer = -1;
    motion->view.unknown_02 = motion->view.state;
    motion->view.previous_state = motion->view.state;

    surface_index = state->player.surfaces[0].surface;
    value_0732 = gOmtSecondCourseTrigger;
    do {
        motion->start.x = 0;
        motion->start.y = 0;
        motion->start.z = 0;
        motion->start.state.saved_height = surface_index;
    } while (0);
    state->player.value_72c = 0;
    value_0730 = gOmtFirstCourseTrigger;
    state->player.tuning_mode = 0;
    state->defaults.value_0732 = value_0732;
    state->player.tuning.index = 0;
    state->player.tuning.word_44 = 0;
    state->player.tuning.word_48 = 0;
    state->defaults.value_0730 = value_0730;
    state->player.tuning_mode = OmtApplyRiderTuning(&state->player.tuning, state->player.value_72c);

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
        state->defaults.model = &D_8009ACF0;
        GsInitCoordinate2(0, &D_8009AD00);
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
    state->defaults.value_0880 = record_count;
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
    state->defaults.moves[0].masks[0] = gOmtL1Mask;

    state->defaults.moves[1].timeout = 15;
    state->defaults.moves[1].step_count = 2;
    state->defaults.moves[1].id = 24;
    state->defaults.moves[1].masks[0] = gOmtL1Mask;
    state->defaults.moves[1].masks[1] = gOmtL2Mask;

    state->defaults.moves[2].timeout = 15;
    state->defaults.moves[2].step_count = 2;
    state->defaults.moves[2].id = 25;
    state->defaults.moves[2].masks[0] = gOmtUpMask;
    state->defaults.moves[2].masks[1] = gOmtR1Mask;

    state->defaults.moves[3].timeout = 15;
    state->defaults.moves[3].step_count = 2;
    state->defaults.moves[3].id = 26;
    state->defaults.moves[3].masks[0] = gOmtUpMask;
    state->defaults.moves[3].masks[1] = gOmtR2Mask;

    state->defaults.moves[4].timeout = 15;
    state->defaults.moves[4].step_count = 2;
    state->defaults.moves[4].id = 28;
    state->defaults.moves[4].masks[0] = gOmtDownMask;
    state->defaults.moves[4].masks[1] = gOmtR1Mask;

    state->defaults.moves[5].timeout = 15;
    state->defaults.moves[5].step_count = 2;
    state->defaults.moves[5].id = 29;
    state->defaults.moves[5].masks[0] = gOmtDownMask;
    state->defaults.moves[5].masks[1] = gOmtR2Mask;

    state->defaults.moves[6].timeout = 15;
    state->defaults.moves[6].step_count = 2;
    state->defaults.moves[6].id = 27;
    state->defaults.moves[6].masks[0] = gOmtDownMask;
    state->defaults.moves[6].masks[1] = gOmtL2Mask;

    state->defaults.moves[7].timeout = 15;
    state->defaults.moves[7].step_count = 3;
    state->defaults.moves[7].id = 30;
    state->defaults.moves[7].masks[0] = gOmtUpMask;
    state->defaults.moves[7].masks[1] = gOmtR1Mask;
    state->defaults.moves[7].masks[2] = gOmtL2Mask;

    state->defaults.moves[8].timeout = 15;
    state->defaults.moves[8].step_count = 3;
    state->defaults.moves[8].id = 31;
    state->defaults.moves[8].masks[0] = gOmtUpMask;
    state->defaults.moves[8].masks[1] = gOmtR2Mask;
    state->defaults.moves[8].masks[2] = gOmtL2Mask;

    state->defaults.moves[9].timeout = 15;
    state->defaults.moves[9].step_count = 3;
    state->defaults.moves[9].id = 32;
    state->defaults.moves[9].masks[0] = gOmtDownMask;
    state->defaults.moves[9].masks[1] = gOmtR1Mask;
    state->defaults.moves[9].masks[2] = gOmtL1Mask;

    state->defaults.moves[10].timeout = 15;
    state->defaults.moves[10].step_count = 3;
    state->defaults.moves[10].id = 33;
    state->defaults.moves[10].masks[0] = gOmtDownMask;
    state->defaults.moves[10].masks[1] = gOmtR1Mask;
    state->defaults.moves[10].masks[2] = gOmtL2Mask;

    state->defaults.moves[11].timeout = 15;
    state->defaults.moves[11].step_count = 3;
    state->defaults.moves[11].id = 34;
    state->defaults.moves[11].masks[0] = gOmtUpMask;
    state->defaults.moves[11].masks[1] = gOmtUpMask;
    state->defaults.moves[11].masks[2] = gOmtR1Mask;

    state->defaults.moves[12].timeout = 15;
    state->defaults.moves[12].step_count = 3;
    state->defaults.moves[12].id = 35;
    state->defaults.moves[12].masks[0] = gOmtDownMask;
    state->defaults.moves[12].masks[1] = gOmtDownMask;
    state->defaults.moves[12].masks[2] = gOmtR2Mask;

    state->player.profile = gOmtRiderProfiles;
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
    OmtResetPlayerState((BpPlayer *)state, reverse);
}

// FUNCTION: OMT.BIN:0x80064324
void OmtSetupRiderAnimation(BpSetupState *setup_state, void *animation_parent, int player_index, int special)
{
    unsigned int coordinate = 0;
    int start;
    int end;
    int *order;
    int record_index;
    OmtSetupRecord **source_setup_record;

    switch (player_index) {
    case 0:
        coordinate = gOmtPrimaryAnimationData;
        break;
    case 1:
        coordinate = gOmtAlternateAnimationData;
        break;
    }
    start = 0;
    if (special == 0) {
        order = gOmtPrimaryCoordinateIndices;
        start = -120;
        end = 120;
        source_setup_record = gOmtAnimationSource;
        for (record_index = 1; record_index < 101; record_index++) {
            ((OmtSetupWork *)setup_state)->records[record_index] = source_setup_record[record_index];
        }
    } else {
        order = gOmtAlternateCoordinateIndices;
        end = 100;
        for (record_index = 1; record_index < 101; record_index++) {
            ((OmtSetupWork *)setup_state)->records[record_index] = gOmtSetupRecords[gOmtAnimationIndices[record_index]];
        }
    }
    ((OmtSetupWork *)setup_state)->selected = -1;
    ((OmtSetupWork *)setup_state)->previous = -1;
    ((OmtSetupWork *)setup_state)->active = 1;
    ((OmtSetupWork *)setup_state)->word_0c = coordinate;
    ((OmtSetupWork *)setup_state)->order = order;
    ((OmtSetupWork *)setup_state)->progress = 0;
    func_80090B28(setup_state, ((OmtSetupWork *)setup_state)->inputs.first, ((OmtSetupWork *)setup_state)->inputs.second,
                   ((OmtSetupWork *)setup_state)->inputs.third, 32, ((OmtSetupWork *)setup_state)->word_0c);
    for (record_index = 1; record_index < 101; record_index++) {
        ((OmtSetupWork *)setup_state)->counts[record_index] = ((OmtSetupWork *)setup_state)->records[record_index]->count;
        ((OmtSetupWork *)setup_state)->data[record_index] = ((OmtSetupWork *)setup_state)->records[record_index]->next->data;
        ((OmtSetupWork *)setup_state)->records[record_index] = (OmtSetupRecord *)((unsigned char *)((OmtSetupWork *)setup_state)->records[record_index] + 8);
    }
    func_800644D4(setup_state, animation_parent, 1, start, end);
}

// FUNCTION: OMT.BIN:0x800644D4
void func_800644D4(void *state, void *parent, int animation, int offset, int extent)
{
    int i = 0;
    BpAnimationFrame *frame = *(animation + ((BpAnimationState *)state)->animations)->frames;
    int count = *(animation + ((BpAnimationState *)state)->frame_counts);
    unsigned int start = *(animation + ((BpAnimationState *)state)->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (i < count) {
        do {
            frame = OmtApplyAnimationFrame(i + start, frame, state, ((BpAnimationState *)state)->coordinate_indices,
                                  ((BpAnimationState *)state)->pmd, 0);
            i++;
        } while (i < count);
    }

    coordinate = OmtBuildAnimationHierarchy(state, parent, offset, extent);
    ((BpAnimationPlayback *)state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: OMT.BIN:0x8006459C
GsCOORDINATE2 *OmtBuildAnimationHierarchy(BpAnimationState *animation_state, GsCOORDINATE2 *parent,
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
            previous_flags = gOmtAnimationFlags;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            gOmtAnimationFlags = flags;
            goto done;
        }
    }

    flags = gOmtAnimationFlags;
    root = 0;
    flags |= 2;
    gOmtAnimationFlags = flags;
done:
    return root;
}

// FUNCTION: OMT.BIN:0x800646B0
void OmtFlipRiderTextures(int flip_first, int flip_second)
{
    RECT first_image = gOmtFirstRiderImage;
    RECT second_image = gOmtSecondRiderImage;
    RECT first_detail = gOmtFirstRiderDetail;
    RECT second_detail = gOmtSecondRiderDetail;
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

// FUNCTION: OMT.BIN:0x80064888
void OmtLoadCourseSoundBanks(void)
{
    OmtSelectionSounds sounds;
    OmtSoundTable extra_sounds;

    sounds = gOmtSelectionSounds;
    extra_sounds = gOmtExtraSounds;
    OmtLoadSoundBanks(0x3D, sounds.values[*gOmtSelection]);
    ResetSoundQueue();
}

// FUNCTION: OMT.BIN:0x80064998
void OmtLoadSoundBanks(int first_bank, int second_bank)
{
    ResetSoundPlayback();
    VSync(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        VSync(0);
    }
}

// FUNCTION: OMT.BIN:0x80064A04
void OmtStartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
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
                        frame = OmtApplyAnimationFrame(frame_index + start, frame, &playback->animation,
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
                OmtApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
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

// FUNCTION: OMT.BIN:0x80064C3C
void OmtAnimationNoOp(int unused_mode)
{
    return;
}

// FUNCTION: OMT.BIN:0x80064C44
int OmtApplyRiderTuning(BpRiderTuning *tuning, int tuning_mode)
{
    register int tuning_index = tuning->index;
    register int fixed_a = 0xc94e;
    register int fixed_b = 0x7308;
    register int handling;
    register int speed;
    register int kind;

    switch (tuning_mode) {
    case 1:
        handling = gOmtRiderTuning[tuning_index].scale[2];
        ((int *)tuning)[15] = (gOmtRiderTuning[tuning_index].angle[2] * 0x1000) / 360;
        speed = ((gOmtRiderTuning[tuning_index].speed[2] * 0xa000) / 36) * 11 / 17;
        kind = 1;
        break;
    case 2:
    case 3:
        handling = gOmtRiderTuning[tuning_index].scale[1];
        ((int *)tuning)[15] = (gOmtRiderTuning[tuning_index].angle[1] * 0x1000) / 360;
        speed = ((gOmtRiderTuning[tuning_index].speed[1] * 0xa000) / 36) * 11 / 17;
        kind = 2;
        break;
    case 0:
    default:
        handling = gOmtRiderTuning[tuning_index].scale[0];
        ((int *)tuning)[15] = (gOmtRiderTuning[tuning_index].angle[0] * 0x1000) / 360;
        speed = ((gOmtRiderTuning[tuning_index].speed[0] * 0xa000) / 36) * 11 / 17;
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
    ((int *)tuning)[16] = (signed char)(&(*(unsigned char *)&gOmtRiderTuning[0].adjustment))[tuning_index * 10];
    ((int *)tuning)[19] = kind;
    return tuning_mode;
}

// FUNCTION: OMT.BIN:0x80064FF8
void func_80064FF8(OmtImpactPlayer *base, int first, int second)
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

  /* Save the two frames of input and the angles carried over while airborne. */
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
  func_80090228(&((OmtUpdatePlayer *)base)->rotation);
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
  move_id = ((int (*)(BpMovePlayer *, int))OmtDetectMoveInput)
      ((BpMovePlayer *)player,
       player->selections[move_slot].fallback);
  flags->reverse = -(unsigned short)(player->reverse != player->initial_reverse);
  if (((input & gOmtSquareMask) == 0) && (1U < (unsigned short)player->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & gOmtUpMask) {
        if (player->direction_frames >= 0) {
          player->direction_frames += 1;
        } else {
          player->direction_frames = 1;
        }
      } else if (input & gOmtDownMask) {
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
     ((input & gOmtCrossMask) == 0)) {
    player->jump_state = 3;
    player->jump_started = 0;
  }
  switch (player->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & gOmtCrossMask) {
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
        OmtApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
        OmtApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
      }
      if (player->jump_started == 0) {
        OmtApplyAcceleration((BpMotionPlayer *)player, 0);
        player->jump_started = -1;
        if (player_mode <= 0) {
          QueueSample(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_80093FDC[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          OmtQueuePlayerVoice(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)action_work == 0) && (speed < 0x8fc9)) {
      OmtApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
      OmtApplyAlternateDirectionalForce((BpMotionPlayer *)player, 0);
    }
    OmtApplyAcceleration((BpMotionPlayer *)player, 1);
    *airborne = 1;
    player->jump_state = 0;
    if (player_mode <= 0) {
      QueueSample(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  OmtApplySurfaceDisplacement((BpPlayer *)player);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(OmtVelocityPlayer *, int, int, unsigned int, int, int))OmtLimitPlayerSpeed)(
      (OmtVelocityPlayer *)player, *airborne, work, (input ^ previous_input) & gOmtCrossMask, first, second);
  if ((*airborne == 0) && ((action_work = player->course_state) == 3)) {
    int course_angle;
    work = player->course_offset;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      OmtApplyDirectionalForce((BpMotionPlayer *)player, 0);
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
  func_8006B42C((BpPlayer *)player);
  OmtUpdateInputOffsets((OmtInputPlayer *)player, 0);
  if ((player->jump_state == 2) && ((input & gOmtCrossMask) != 0)) {
    if ((input & gOmtRightMask) && (previous_input & gOmtRightMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & gOmtLeftMask) && (previous_input & gOmtLeftMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & gOmtUpMask) && (previous_input & gOmtUpMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & gOmtDownMask) && (previous_input & gOmtDownMask)) {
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
      if (input & gOmtSquareMask) {
        work = OmtAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = OmtAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (player->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & gOmtSquareMask) {
      if (turn_frames > 0) {
        if (input & gOmtRightMask) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & gOmtLeftMask)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (player->steering >= 0 && (input & gOmtRightMask) &&
          !(previous_input & gOmtLeftMask)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_800924CC;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (player->steering <= 0 && (input & gOmtLeftMask) &&
          !(previous_input & gOmtRightMask)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_800924CC;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & gOmtRightMask) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & gOmtLeftMask)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (player->steering >= 0 && (input & gOmtRightMask) &&
          !(previous_input & gOmtLeftMask)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_800924C8;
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
      if (player->steering <= 0 && (input & gOmtLeftMask) &&
          !(previous_input & gOmtRightMask)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_800924C8;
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
      if (input & gOmtSquareMask) {
        OmtAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        OmtAdjustVelocityHeading((BpMotionPlayer *)player, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = player->steering;
  if ((input & gOmtLeftMask) && work <= 0) {
    work--;
  } else if ((input & gOmtRightMask) && work >= 0) {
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
       (((input ^ previous_input) & input & (unsigned int)gOmtCrossMask) != 0)) {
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
        work = abs(roll_step);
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
      score->total = OmtCalculateTrickScore((BpScorePlayer *)player, score);
      if (player->record_pending != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          control_effects->word_14 = -1;
        } else if (score->move_bonus[0] || score->rotation_bonus[0] ||
                   score->rotation_bonus[1]) {
          /* These tier boundaries follow the related BP scoring path.
             OMT disables the sound for all tiers, so the original cutoffs
             cannot be distinguished from this image alone. */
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
        if (action_work >= 0 && player_mode == 0 && volume != 0) {
          OmtQueueAvailableVoice(action_work);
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
      tuning_mode = OmtApplyRiderTuning(tuning, player->start_mode);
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
        work = abs(work);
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
        work = abs(work);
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
          OmtQueuePlayerVoice(42, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          OmtQueuePlayerVoice(42, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            OmtQueuePlayerVoice(45, character);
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
        if (((input ^ previous_input) & input & gOmtLeftMask) != 0) {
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
        if (((input ^ previous_input) & input & gOmtRightMask) != 0) {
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
            OmtQueuePlayerVoice(work, (unsigned int)character);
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
            for (alias_index = 0; gOmtMoveAliases[alias_index].id != 0; alias_index++) {
              if (gOmtMoveAliases[alias_index].alias == move_id) {
                if (gOmtMoveAliases[alias_index].id == work) {
                  player->selections[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    OmtQueuePlayerVoice(rand() % 2 + 40, character);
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
                OmtQueuePlayerVoice(rand() % 3 + 37, character);
              }
            } else if (player->selections[1].override == 0) {
              work = player->selections[1].fallback;
              for (alias_index = 0; gOmtMoveAliases[alias_index].id != 0; alias_index++) {
                if (gOmtMoveAliases[alias_index].alias == move_id) {
                  if (gOmtMoveAliases[alias_index].id == work) {
                    player->selections[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      OmtQueuePlayerVoice(rand() % 2 + 40, character);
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
        if (((input ^ previous_input) & input & gOmtL1Mask) && player->course_input != 4) {
          player->course_input = 1;
        }
        if (((input ^ previous_input) & input & gOmtR1Mask) && player->course_input != 3) {
          player->course_input = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & gOmtR1Mask) {
          player->course_input = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & gOmtL1Mask) {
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
      OmtQueuePlayerVoice(work, (unsigned int)character);
    }
    OmtQueueAvailableVoice(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = OmtGetPlayerSlope((BpMotionPlayer *)player);
  body_pitch = (int)angles >> 0x10;
  action_work = (int)(short)angles;
  if ((*airborne == 0) && (player->course_state == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)gOmtL1Mask) != 0) {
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
        OmtStartAnimation(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      player->course_input = stance_state;
      player->course_state = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)gOmtR1Mask) != 0) {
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
        OmtStartAnimation(playback, 0x40, 1, playback->animation.frame_counts[64]);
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
    OmtResetMotionHistory((BpMotionPlayer *)player);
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
    if ((input & (player->course_offset < 0 ? gOmtRightMask : gOmtLeftMask)) ||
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
  OmtStartAnimation(playback, animation, playback_mode, end_frame);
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
  OmtUpdatePlayerCoordinates((BpPlayerCoordinates *)player);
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
    } else if (((previous_input ^ input) & previous_input & (unsigned int)gOmtCrossMask) != 0) {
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
  if (((input & gOmtSelectMask) != 0) && ((input & gOmtStartMask) != 0)) {
    gOmtAnimationFlags = 0;
    gOmtRecordFrame = 0;
    gOmtRecordCounter = 0;
  }
  OmtPushPositionSample(player->motion, position);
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
  OmtUpdateTrail(player->effects, position[0] - previous_position[0],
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

// FUNCTION: OMT.BIN:0x80068688
void OmtCapturePlayerSample(BpSamplePlayer *sample_player, BpPlayerSample *sample)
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

// FUNCTION: OMT.BIN:0x80068700
int OmtApplyPlayerSample(BpSamplePlayer *sample_player, BpPlayerSample *sample)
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
        OmtPlacePlayerOnSurface(&sample_player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        sample_player->body_rotation.vx = sample->pitch;
        sample_player->body_rotation.vy = sample->heading;
        sample_player->body_rotation.vz = 0;
        sample_player->secondary_pitch = 0;
        sample_player->playback.animation.word_4e0 = sample->animation;
        sample_player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: OMT.BIN:0x80068814
void OmtUpdatePlayerCoordinates(BpPlayerCoordinates *player_coordinates)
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

// FUNCTION: OMT.BIN:0x800689AC
int OmtPlacePlayerOnSurface(BpStartPlayer *start_player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    BpStartLocation *location;
    BpRenderEntry *render_entry;
    int surface_status;
    int height;

    render_entry = &gOmtRenderEntries[start];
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
    height = OmtFindConnectedSurface(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        start_player->surface.surface = surface->surface;
        location = (BpStartLocation *)start_player->unknown_00;
        location->entry = &gOmtRenderEntries[surface->surface];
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

// FUNCTION: OMT.BIN:0x80068BC0
int OmtIsVoiceActive(unsigned long voice_bit)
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

// FUNCTION: OMT.BIN:0x80068C20
int OmtQueueAvailableVoice(int sample_index)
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

// FUNCTION: OMT.BIN:0x80068C64
void OmtQueuePlayerVoice(int sample_index, int voice_mode)
{
    if (sample_index < 0) {
        return;
    }
    if (voice_mode == 5) {
        if (sample_index < 0x2a) {
            if (sample_index < 0x25) {
                sample_index = 0x22;
            } else {
                sample_index = 0x21;
            }
            goto play;
        }
    } else {
        if (voice_mode != 6) {
            goto play;
        }
        if (sample_index < 0x2a) {
            if (sample_index >= 0x25) {
                sample_index = 0x21;
            } else {
                sample_index = 0x22;
            }
            goto play;
        }
    }
    sample_index = 0x22;
play:
    QueueVoiceSample(0x10000, sample_index);
}

// FUNCTION: OMT.BIN:0x80068CE0
int OmtCalculateTrickScore(BpScorePlayer *score_player, BpScore *score)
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
        score->heading_bonus = *(unsigned short *)((unsigned long)gOmtHeadingBonuses +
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
            value = *(int *)((unsigned long)gOmtTrickScoreTable + result * sizeof(int));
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
    score->height_bonus = gOmtHeightBonuses[value];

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
        OmtCombineTrickBonuses(score);
    }
    return OmtSumTrickBonuses(score);
}

// FUNCTION: OMT.BIN:0x80069080
void OmtCombineTrickBonuses(BpScore *score)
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

// FUNCTION: OMT.BIN:0x80069110
int OmtSumTrickBonuses(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: OMT.BIN:0x80069168
int OmtDetectMoveInput(BpMovePlayer *move_player)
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
                        if (detected_move_id == gOmtMoveAliases[alias].id) {
                            allowed[value++] = gOmtMoveAliases[alias].alias;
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
                    direction_mask = gOmtL1Mask | gOmtL2Mask | gOmtR1Mask | gOmtR2Mask;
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

// FUNCTION: OMT.BIN:0x800693D8
void OmtUpdateInputOffsets(OmtInputPlayer *input_player, unsigned int side)
{
    BpResetEntry *first_y = &input_player->entries[0][0];
    BpResetEntry *second_y = &input_player->entries[0][1];
    BpResetEntry *first_x = &input_player->entries[1][0];
    BpResetEntry *second_x = &input_player->entries[1][1];
    OmtInputMotion *motion = &input_player->motion;
    unsigned int buttons = input_player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (input_player->airborne == 0) {
        held = buttons & ((unsigned int)gOmtCrossMask << (side << 4));
    } else {
        held = 0;
    }
    {
        OmtInputResults result_y = {0, 0};
        OmtInputResults result_x = {0, 0};
        result_y.first = OmtAdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)gOmtRightMask << (side << 4)),
            buttons & ((unsigned int)gOmtLeftMask << (side << 4)), held);
        result_x.first = OmtAdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)gOmtUpMask << (side << 4)),
            buttons & ((unsigned int)gOmtDownMask << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = OmtAdjustInputOffset(second_y, y,
            buttons & ((unsigned int)gOmtRightMask << (side << 4)),
            buttons & ((unsigned int)gOmtLeftMask << (side << 4)), held);
        result_x.second = OmtAdjustInputOffset(second_x, x,
            buttons & ((unsigned int)gOmtUpMask << (side << 4)),
            buttons & ((unsigned int)gOmtDownMask << (side << 4)), held);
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

// FUNCTION: OMT.BIN:0x80069620
int OmtAdjustInputOffset(BpResetEntry *reset_entry, int amount, unsigned int positive_input,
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

// FUNCTION: OMT.BIN:0x80069754
void OmtResetMotionHistory(BpMotionPlayer *motion_player)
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

// FUNCTION: OMT.BIN:0x80069788
void OmtInitializeHudPolygon(int hud_mode)
{
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        gOmtHudPolygonState = -1;
    } else {
        gOmtHudPolygonState = 0;
    }

    __builtin_memcpy(gOmtHudTimeText, gOmtHudTimeTemplate, sizeof(gOmtHudTimeTemplate));
    gOmtHudPolygonFrame = 0;
    gOmtHudTimeText[4] = '"';

    SetPolyFT4(&gOmtHudPolygon);
    gOmtHudPolygon.r0 = 128;
    gOmtHudPolygon.g0 = 128;
    gOmtHudPolygon.b0 = 128;
    gOmtHudPolygon.clut = GetClut(816, 464);
    gOmtHudPolygon.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    gOmtHudPolygon.v0 = 0;
    gOmtHudPolygon.v1 = 0;
    gOmtHudPolygon.v2 = 47;
    gOmtHudPolygon.v3 = 47;
    texture_u = texture_index * texture_stride;
    gOmtHudPolygon.u0 = texture_u;
    gOmtHudPolygon.u1 = texture_u + 47;
    gOmtHudPolygon.u2 = texture_u;
    gOmtHudPolygon.u3 = texture_u + 47;
}

// FUNCTION: OMT.BIN:0x800698CC
int OmtDrawDistanceIndicator(GsOT *ordering_table, OmtPlayerResources *player_resources, int draw, int screen_x, int screen_y)
{
    BpDistancePlayer *distance_player = (BpDistancePlayer *)player_resources;
    GsOT_TAG *ordering_tag = &ordering_table->org[4];
    int distance;
    int display_distance;
    int number_x = screen_x + 88;
    int number_y = screen_y + 80;

    distance = OmtGetFixedPlanarLength((short)(distance_player->x - distance_player->previous_x),
                             (short)(distance_player->z - distance_player->previous_z));
    display_distance = (distance * 108000) / 170500;
    display_distance = (display_distance * 100) / 110;
    display_distance = (display_distance * 100) / 160;
    if (draw != 0) {
        OmtDrawDistanceDigits(ordering_tag, display_distance, number_x, number_y);
        OmtDrawDistanceIcon(ordering_tag, screen_x + 112, number_y);
    }
    return distance;
}

// FUNCTION: OMT.BIN:0x80069A20
void OmtDrawHudDigits(GsOT *ordering_table, unsigned int number, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    number /= 1000;
    y_offset -= 104;
    if (number > 99) {
        number = 99;
    }
    OmtDrawFixedDigits(ordering_tag, number, x_offset, y_offset, 2);
}

// FUNCTION: OMT.BIN:0x80069A74
void OmtDrawConditionalHudIcon(GsOT *ordering_table, int mode_changed)
{
    if (gOmtHudIconVisible != 0) {
        OmtDrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --gOmtHudIconTimer == 0) {
        gOmtHudIconTimer = 10;
        gOmtHudIconVisible = -(gOmtHudIconVisible == 0);
    }
}

// FUNCTION: OMT.BIN:0x80069AF4
int OmtSlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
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
    OmtDrawPositionedIcon(ordering_table, position + x, y - 52);
    return position;
}

// FUNCTION: OMT.BIN:0x80069B5C
void OmtDrawSurfaceMarker(GsOT *ordering_table, OmtPlayerResources *player_resources, unsigned int depth_shift)
{
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    long depth_cue, gte_flags;
    BpSurfaceState *surface = &((OmtSurfaceMotionPlayer *)player_resources)->surface;
    int *position = &surface->x;
    int selected = ((OmtSurfaceMotionPlayer *)player_resources)->alternate_surface.word_18;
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
    vertex_3 = gOmtMarkerVertex;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    quad = (POLY_FT4 *)gPacketCursor;
    *quad = gOmtHudPolygon;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((OmtSurfaceMotionPlayer *)player_resources)->alternate_surface.height;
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

// FUNCTION: OMT.BIN:0x8006A800
int OmtFormatTrickName(BpRunScore *score, char *text, int line_mode)
{
    int value;
    char number[16];

    text[0] = 0;
    if (line_mode == 0) {
        if (score->score.reverse &&
            (*(int *)score->score.rotations != 0 || score->score.move_index[0] >= 0)) {
            memcpy(text, gOmtFakiePrefix, 10);
        }
        if (score->score.reverse_bonus) {
            strcat(text, gOmtBacksidePrefix);
        }
        if (score->score.rotations[1] != 0) {
            value = score->score.rotations[1] < 0;
            if (score->score.rotations[0] != 0) {
                value += 2;
                if (score->score.combined_flag != 0) {
                    value += 2;
                }
            }
            strcat(text, gOmtTrickSuffixes[value]);
        }
        value = score->score.rotations[0];
        if (value != 0) {
            if (value < 0) {
                value = -value;
            }
            sprintf(number, gOmtDegreesFormat, value * 180);
            strcat(text, number);
        }
    } else {
        value = score->score.move_index[0];
        if (value >= 0) {
            strcpy(text, gOmtTrickNames[value]);
        }
        value = score->score.move_index[1];
        if (value >= 0) {
            strcat(text, gOmtTrickConnector);
            strcat(text, gOmtTrickNames[value]);
        }
    }
    value = strlen(text);
    while (value != 0) {
        if (text[value - 1] != ' ') {
            break;
        }
        text[value - 1] = 0;
        value--;
    }
    return value;
}

// FUNCTION: OMT.BIN:0x8006AA00
void OmtDrawAnimatedBanner(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = OmtAppendAnimatedBanner(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: OMT.BIN:0x8006AA3C
void OmtDrawPlayerMessage(GsOT *ordering_table, int message_id, int *animation_counter, int animation_paused, int extra)
{
    gOmtMessageVariant = extra - 1;
    gPacketCursor = OmtAppendAnimatedMessage(&ordering_table->org[3], gPacketCursor, message_id, animation_counter, animation_paused);
}

// FUNCTION: OMT.BIN:0x8006AA94
void OmtDrawAnimatedBackground(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = OmtAppendAnimatedBackground(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: OMT.BIN:0x8006AAD0
void OmtDrawHudGauge(GsOT *ordering_table, int gauge_value, int gauge_mode, int x_offset, int y_offset)
{
    OmtDrawGaugeQuads(&ordering_table->org[3], gauge_value, gauge_mode, x_offset - 0x84, y_offset + 0x50);
    OmtDrawGaugeIcons(ordering_table, x_offset, y_offset);
}

// FUNCTION: OMT.BIN:0x8006AC38
void OmtDrawAngleIndicator(GsOT *ordering_table, int *animation_counter, int frozen, int duration, int angle)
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
            OmtDrawOffsetIcon(ordering_table, scale / 1024);
        }
        if (frozen == 0) {
            ++*animation_counter;
            if (*animation_counter >= (duration << 1)) {
                *animation_counter = 0;
            }
        }
    }
}

// FUNCTION: OMT.BIN:0x8006B034
void OmtDrawAnimatedValue(GsOT *ordering_table, int *animation_counter, int frozen, int number)
{
    int frame = *animation_counter;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    OmtDrawAnimatedDigits(ordering_table, -152, 88, number, frame / 6);
    *animation_counter = frame;
}

// FUNCTION: OMT.BIN:0x8006B0C4
void OmtDrawSlidingCounter(GsOT *ordering_table, int *counter, int mode_changed, int counter_value, int direction)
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
        sprintf(text, gOmtCounterFormat, counter_value);
        OmtSetFontStyle(gOmtHudFont, 0, 96, 96, 0);
        OmtDrawTextAt(&ordering_table->org[3], gOmtHudFont, text, screen_x, screen_y, 0);
        OmtSetFontStyle(gOmtHudFont, 0, 128, 128, 128);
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

// FUNCTION: OMT.BIN:0x8006B218
void OmtOrientCourseVectors(int course, int direction)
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
    gOmtCoursePointTolerance = limit;

    switch (course) {
    case 3:
        gOmtCoursePointLists[0] = gOmtCoursePointsA;
        gOmtCoursePointCounts[0] = 2;
        gOmtCoursePointCounts[1] = 0;
        gOmtCoursePointListCount = 1;
        break;
    case 5:
        gOmtCoursePointLists[0] = gOmtCoursePointsB;
        gOmtCoursePointLists[1] = gOmtCoursePointsC;
        gOmtCoursePointCounts[1] = 6;
        gOmtCoursePointCounts[0] = course;
        gOmtCoursePointListCount = 2;
        break;
    case 9:
        gOmtCoursePointLists[0] = gOmtCoursePointsD;
        gOmtCoursePointCounts[0] = 3;
        gOmtCoursePointCounts[1] = 0;
        gOmtCoursePointListCount = 1;
        break;
    case 15:
        gOmtCoursePointLists[0] = gOmtCoursePointsE;
        gOmtCoursePointLists[1] = gOmtCoursePointsF;
        gOmtCoursePointCounts[0] = 4;
        gOmtCoursePointCounts[1] = 2;
        gOmtCoursePointListCount = 2;
        break;
    default:
        gOmtCoursePointCounts[0] = 0;
        gOmtCoursePointCounts[1] = 0;
        gOmtCoursePointListCount = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < gOmtCoursePointListCount; list++) {
            for (point = 0; point < gOmtCoursePointCounts[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)gOmtCoursePointLists[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: OMT.BIN:0x8006BD20
int OmtFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int course_index)
{
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (gOmtCoursePointCounts[list] - 1 > 0) {
        do {
            if (points[segment].index <= course_index && course_index <= points[segment + 1].index) {
                matched = OmtProjectOntoSegment(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < gOmtCoursePointCounts[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: OMT.BIN:0x8006DA5C
int OmtCheckEntryCollision(BpPlayer *player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    BpRenderEntry *render_entry = &gOmtRenderEntries[entry_index];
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
            render_entry = &gOmtRenderEntries[candidate_index];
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
                distance = func_8006DDB4(geometry, segment_start, &local_end,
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
                    distance = func_8006DDB4(geometry, &local_start, &local_end,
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
            OmtDeflectPlayerVelocity(player, &movement, &edge, surface);
            break;
        default:
            func_800711EC(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: OMT.BIN:0x8006E3CC
int OmtRefreshPlayerSurface(BpSurfacePlayer *surface_player)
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
    OmtFindConnectedSurface(&surface_player->position, surface_player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = &gOmtRenderEntries[surface];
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

// FUNCTION: OMT.BIN:0x8006E4B8
int OmtFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int collision_mode)
{
    VECTOR local_position;
    BpRenderEntry *render_entry;
    int surface_result;
    int neighbor_index;

    render_entry = &gOmtRenderEntries[start];
    local_position = *position;
    surface_result = func_8006CB50(&local_position, start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[2 - neighbor_index] >= 0) {
                surface_result = func_8006CB50(&local_position, render_entry->related[2 - neighbor_index], surface, collision_mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return surface_result;
}

// FUNCTION: OMT.BIN:0x8006E5AC
void OmtGetSurfacePosition(BpSurfaceState *surface, VECTOR *position)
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

    render_entry = &gOmtRenderEntries[surface->surface];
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

// FUNCTION: OMT.BIN:0x8006E808
void OmtTransformSurfaceDelta(BpSurfaceState *surface, SVECTOR *delta, SVECTOR *transformed_delta)
{
    BpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    BpRenderEntry *render_entry = &gOmtRenderEntries[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)render_entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)render_entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)render_entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    OmtGetSurfacePosition(&moved, &projected);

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

// FUNCTION: OMT.BIN:0x8006E99C
unsigned int OmtCalculateSurfaceAngles(BpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int normal_x, normal_y, normal_z;
    BpRenderEntry *render_entry = &gOmtRenderEntries[surface->surface];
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

// FUNCTION: OMT.BIN:0x8006EC14
int OmtCalculateSlopeAlongHeading(BpSurfaceState *surface, int heading)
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
    render_entry = &gOmtRenderEntries[surface->surface];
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

// FUNCTION: OMT.BIN:0x8006EE34
int OmtCheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start_surface_state, BpSurfaceState *end_surface_state)
{
    BpRenderEntry *render_entry;
    BpSurfaceState *surface = (BpSurfaceState *)(player->unknown_0000 + 0x130);
    int surface_result = 0;
    VECTOR *end_position = (VECTOR *)&end_surface_state->x;
    VECTOR *start_position = (VECTOR *)&start_surface_state->x;
    int entry_index = start_surface_state->surface;
    int previous = start_surface_state->word_50;
    int margin = *(int *)(player->unknown_0200 + 0x46F8);
    int tolerance = gOmtCoursePointTolerance;
    int height;
    int neighbor_index;
    int limit;

    render_entry = &gOmtRenderEntries[entry_index];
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
    height = func_8006CB50(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[neighbor_index] >= 0) {
                height = func_8006CB50(end_position, render_entry->related[neighbor_index], surface, 1);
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
            surface_result = OmtCheckEntryCollision(player, start_position, end_position, entry_index, 1);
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

// FUNCTION: OMT.BIN:0x8006F080
int OmtProjectOntoSegment(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection)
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

// FUNCTION: OMT.BIN:0x8006F2DC
int OmtComputeProjectedHeading(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection, int speed)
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

// FUNCTION: OMT.BIN:0x8006F598
void OmtBindCourseGeometry(unsigned char *scene, OmtGeometryHeader *geometry)
{
    gOmtRenderEntries = (BpRenderEntry *)(scene + 8);
    gOmtCourseVertices = (unsigned char *)geometry + geometry->offset_08;
    gOmtCourseEdges = (unsigned char *)geometry + geometry->offset_0c;
    gOmtCourseVertexCount = geometry->count_04;
    gOmtCourseEdgeCount = geometry->count_06;
}

// FUNCTION: OMT.BIN:0x8006F5E4
void OmtResetCourseCollision(void)
{
    int side_index;
    OmtCourseRecord *course_record;

    side_index = 0;
    gOmtCollisionCooldown = 0;
    gOmtCourseStatus = gOmtCourseStatusTable[gOmtSelection[10]];
    course_record = gOmtCourseStatus;
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    gOmtCollisionState = 0;
    gOmtLastCollisionIndex = -1;
    gOmtCollisionFlags = 0;
    gOmtPlayerHeading = 0;
    switch (gOmtSelection[10]) {
    case 0:
        gOmtFirstCourseTrigger = 1;
        gOmtSecondCourseTrigger = 1;
        break;
    case 1:
        gOmtFirstCourseTrigger = 1;
        gOmtSecondCourseTrigger = 4;
        break;
    case 10:
        gOmtFirstCourseTrigger = 3;
        gOmtSecondCourseTrigger = 3;
        break;
    case 14:
        gOmtFirstCourseTrigger = 76;
        gOmtSecondCourseTrigger = 76;
        break;
    default:
        gOmtFirstCourseTrigger = 1;
        gOmtSecondCourseTrigger = 4;
        break;
    }
    func_80070A64();
}

// FUNCTION: OMT.BIN:0x8006F730
unsigned short OmtCheckBarrierImpact(BpPlayer *player, VECTOR *start_vector, VECTOR *end_vector, int height)
{
    VECTOR edge_start;
    VECTOR edge_end;
    VECTOR intersection;
    SVECTOR movement;
    SVECTOR direction;
    unsigned short count;
    short mode;
    int status_flag;
    int state;
    unsigned short *indices;
    int surface;
    int result;
    OmtCourseEdge *edge;
    OmtEdgeState *edge_state;
    OmtEdgePoint *start_vertex;
    OmtEdgePoint *end_vertex;
    int barrier_index;
    int hit;
    int limit;
    int distance;
    int delta_z;

    status_flag = 0;
    state = *(int *)((char *)player + 0x48B0);
    indices = (*(OmtEdgeList **)player)->indices;
    count = (*(OmtEdgeList **)player)->count;
    hit = end_vector->vx - start_vector->vx;
    mode = *(signed char *)((char *)player + 0x4916);
    result = 0;
    movement.vy = 0;
    movement.vx = hit;
    delta_z = end_vector->vz - start_vector->vz;
    movement.vz = delta_z;
    edge_state = (OmtEdgeState *)((char *)player + 0x734);
    if (*(short *)((char *)player + 0xC4C) == 0) {
        ratan2(-(short)hit, -(short)delta_z);
    } else {
        ratan2((short)hit, (short)delta_z);
    }
    distance = OmtGetFixedPlanarLength(movement.vx, movement.vz) * 0x1A5E0 / 0x29A04;
    if (distance < gOmtCollisionState && mode <= 0) {
        gOmtCollisionState = distance;
    }
    for (barrier_index = 0; barrier_index < count; barrier_index++) {
        edge = &gOmtCourseEdges[indices[barrier_index]];
        if (gOmtCourseEffectIndex != -1) {
            start_vertex = &gOmtCourseVertices[edge->first];
            end_vertex = &gOmtCourseVertices[edge->second];
        } else {
            start_vertex = &gOmtCourseVertices[edge->second];
            end_vertex = &gOmtCourseVertices[edge->first];
        }
        surface = edge->surface;
        if (result == 0 && edge->first == edge->second) {
            if (edge_state->cooldown == 0 || edge_state->previous != indices[barrier_index]) {
                delta_z = edge->first;
                for (limit = result; limit < gOmtCollisionCacheCount; limit++) {
                    if (delta_z == gOmtBarrierLimits[limit]) break;
                }
                if (limit < gOmtCollisionCacheCount) continue;
                edge_start.vx = start_vertex->x;
                edge_start.vy = height;
                edge_start.vz = start_vertex->z;
                hit = func_80070338(player, start_vector, end_vector, &edge_start, surface);
                gOmtBarrierLimits[gOmtCollisionCacheCount++] = edge->first;
                if (hit) {
                    edge_state->cooldown = 300;
                    edge_state->previous = indices[barrier_index];
                    result = surface;
                }
            }
            continue;
        }
        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0) break;
        case 18: case 19:
            edge_start.vx = start_vertex->x;
            edge_start.vy = 0;
            edge_start.vz = start_vertex->z;
            edge_end.vx = end_vertex->x;
            edge_end.vy = 0;
            edge_end.vz = end_vertex->z;
            delta_z = OmtIntersectWorldEdges(&edge_start, &edge_end, start_vector, end_vector, &intersection);
            if (delta_z != -1 && (delta_z != -2 || surface != 17)) break;
            limit = 0;
            switch (surface) {
            case 9:
                limit = 0x100;
            case 10:
                limit = limit ? limit : 0x200;
            case 11:
                limit = limit ? limit : 0x200;
            case 12:
                distance = limit ? limit : 0x400;
                limit = *(int *)((char *)player + 0xCC) - start_vector->vy;
                if (limit <= distance) {
                    delta_z = 0;
                    goto check_hit;
                }
                break;
            case 17:
            check_hit:
                if (delta_z == -1) {
                    status_flag = -1;
                    break;
                }
            case 1: case 2: case 3: case 4: case 5: case 7:
                edge_start.vx = edge_end.vx - edge_start.vx;
                edge_start.vy = 0;
                edge_start.vz = edge_end.vz - edge_start.vz;
                direction.vx = edge_start.vx;
                direction.vy = 0;
                direction.vz = edge_start.vz;
                func_800711EC(player, &movement, &direction, surface);
                result = surface;
                break;
            case 6: case 76:
                edge_start.vx = edge_end.vx - edge_start.vx;
                edge_start.vy = 0;
                edge_start.vz = edge_end.vz - edge_start.vz;
                direction.vx = edge_start.vx;
                direction.vy = 0;
                direction.vz = edge_start.vz;
                OmtDeflectPlayerVelocity(player, &movement, &direction, surface);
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
    if (result == 0) {
        int countdown = gOmtCollisionCooldown;
        *(short *)((char *)player + 0x48B8) = status_flag;
        *(int *)((char *)player + 0x48B0) = state;
        if (countdown != 0 && mode <= 0) {
            gOmtCollisionCooldown = countdown - 1;
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x80070A94
int OmtIntersectBoundedEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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
    return func_8008F27C(start_vector, end_vector, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: OMT.BIN:0x80070BF8
int OmtIntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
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

// FUNCTION: OMT.BIN:0x80070EEC
int OmtIntersectShortEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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

// FUNCTION: OMT.BIN:0x80071B54
void OmtDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short status;
    int edge_angle;
    int movement_angle;
    int difference;
    int speed;
    int component;
    int projected;
    int angle;

    status = ((OmtEdgeCollisionPlayer *)player)->status;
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
    speed = ((OmtEdgeCollisionPlayer *)player)->speed;
    component = rcos(difference);
    speed = (speed >> 6) * (component >> 6);
    component = rsin(edge_angle);
    projected = speed >> 6;
    ((OmtEdgeCollisionPlayer *)player)->velocity.vx = projected * (component >> 6);
    component = rcos(edge_angle);
    projected = projected * (component >> 6);
    difference = ((OmtEdgeCollisionPlayer *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = projected >> 6;
    ((OmtEdgeCollisionPlayer *)player)->velocity.vz = projected;
    ((OmtEdgeCollisionPlayer *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((OmtEdgeCollisionPlayer *)player)->collision_state == 0) {
        ((OmtEdgeCollisionPlayer *)player)->collision_index = -1;
        ((OmtEdgeCollisionPlayer *)player)->collision_timer = 15;
    }
    if (((OmtEdgeCollisionPlayer *)player)->collision_state == -1) {
        ((OmtEdgeCollisionPlayer *)player)->speed = 0;
        ((OmtEdgeCollisionPlayer *)player)->velocity.vx = 0;
        ((OmtEdgeCollisionPlayer *)player)->velocity.vz = 0;
    }
    ((OmtEdgeCollisionPlayer *)player)->collision_state = -1;
    if ((status << 16) <= 0) {
        gOmtLastCollisionIndex = 0;
    }
}

// FUNCTION: OMT.BIN:0x80071CD0
void OmtRunPlayerSequence(OmtPlayerResources *player_resources, OmtPlayerResources *second_player, int sequence_mode)
{
    int animation;
    unsigned int old_buttons;
    unsigned int old_secondary;
    unsigned int buttons = 0;
    int frame;
    unsigned int secondary = 0;
    int x, z;

    OmtResetTrail(player_resources->allocation_490c);
    if (second_player != 0) {
        OmtResetTrail(second_player->allocation_490c);
    }
    if (sequence_mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            old_buttons = buttons;
            old_secondary = secondary;
            OmtBeginRenderFrame();
            buttons = OmtReadBothControllers();
            secondary = OmtIgnoreButtons(buttons);
            ((OmtTransitionPlayer *)player_resources)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & gOmtStartMask) != 0 ||
                ((secondary ^ old_secondary) & secondary & gOmtStartMask) != 0) {
                break;
            }
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)gOmtR1Mask << 16)) != 0) {
                gOmtRunFrameOrTime = ~gOmtRunFrameOrTime;
            }
            OmtStepPlayerSequence(player_resources, animation, 1, 0);
            if (second_player != 0) {
                OmtStepPlayerSequence(second_player, animation, 1, 0);
            }
            OmtRenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 60);
        QueueSample(0x10, 0x80);
        frame = 0;
        do {
            old_buttons = buttons;
            OmtBeginRenderFrame();
            buttons = OmtReadBothControllers();
            OmtIgnoreButtons(buttons);
            ((OmtTransitionPlayer *)player_resources)->buttons = buttons;
            if (((buttons ^ old_buttons) & buttons & ((unsigned int)gOmtR1Mask << 16)) != 0) {
                gOmtRunFrameOrTime = ~gOmtRunFrameOrTime;
            }
            animation = 99;
            if (((OmtTransitionPlayer *)player_resources)->alternate == 0) animation = 97;
            if (((BpSelectionView *)gOmtSelection)->mode != 3) animation = 97;
            OmtStepPlayerSequence(player_resources, animation, 1, 0);
            if (second_player != 0) {
                animation = 99;
                if (((OmtTransitionPlayer *)second_player)->alternate == 0) animation = 97;
                if (((BpSelectionView *)gOmtSelection)->mode != 3) animation = 97;
                OmtStepPlayerSequence(second_player, animation, 1, 0);
            }
            OmtRenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            OmtBeginRenderFrame();
            OmtRenderGameplayFrame(sequence_mode, sequence_mode, 0);
        } while (frame < 8);
        QueueSample(0x19, 0x80);
    }
    OmtUpdateCoursePalette(*(short *)&gOmtSessionState);
    func_80090228(player_resources->unknown_0000 + 0x1D8);
    OmtApplyDirectionalForce((BpMotionPlayer *)player_resources, 0);
    if (second_player != 0) OmtApplyDirectionalForce((BpMotionPlayer *)second_player, 0);
    frame = 0;
    do {
        old_buttons = buttons;
        OmtBeginRenderFrame();
        buttons = OmtReadBothControllers();
        OmtIgnoreButtons(buttons);
        ((OmtTransitionPlayer *)player_resources)->buttons = buttons;
        if (((buttons ^ old_buttons) & buttons & ((unsigned int)gOmtR1Mask << 16)) != 0) {
            gOmtRunFrameOrTime = ~gOmtRunFrameOrTime;
        }
        if (frame < 20) {
            animation = 100;
            if (((OmtTransitionPlayer *)player_resources)->alternate == 0) animation = 98;
            if (((BpSelectionView *)gOmtSelection)->mode != 3) animation = 98;
            OmtStepPlayerSequence(player_resources, animation, 1, -1);
            if (second_player != 0) {
                animation = 100;
                if (((OmtTransitionPlayer *)second_player)->alternate == 0) animation = 98;
                if (((BpSelectionView *)gOmtSelection)->mode != 3) animation = 98;
                OmtStepPlayerSequence(second_player, animation, 1, -1);
            }
        } else {
            OmtStepPlayerSequence(player_resources, ((BpMotionPlayer *)player_resources)->reverse + 36, 1, -1);
            if (second_player != 0) {
                OmtStepPlayerSequence(second_player, ((BpMotionPlayer *)second_player)->reverse + 36, 1, -1);
            }
        }
        x = (((OmtTransitionPlayer *)player_resources)->velocity.vx >> 4) / 30 >> 6;
        z = x * x;
        x = (((OmtTransitionPlayer *)player_resources)->velocity.vz >> 4) / 30 >> 6;
        x = x * x;
        frame++;
        OmtUpdatePlayerSound(player_resources, SquareRoot12(z + x) >> 12);
        OmtRenderGameplayFrame(sequence_mode, sequence_mode, 0);
    } while (frame < 30);
    OmtResetInputState();
}

// FUNCTION: OMT.BIN:0x80072190
void OmtStepPlayerSequence(OmtPlayerResources *player_resources, int animation, int step, int sequence_mode)
{
    BpMotionState *motion_state;
    BpSurfaceState surface;
    int x;
    int saved_y;
    int *position;
    int *previous;

    motion_state = ((OmtFramePlayer *)player_resources)->motion;
    ((OmtFramePlayer *)player_resources)->acceleration.vx = 0;
    ((OmtFramePlayer *)player_resources)->acceleration.vy = 0;
    ((OmtFramePlayer *)player_resources)->acceleration.vz = 0;
    surface.x = 0;
    surface.y = 0x800;
    surface.z = 0;
    surface.surface = -1;
    surface.mode = 2;
    surface.height = 0;
    surface.word_18 = 0;
    surface.word_54 = 0;
    surface.word_50 = 0;
    func_80090228(&((OmtFramePlayer *)player_resources)->rotation);
    OmtRefreshPlayerSurface((BpSurfacePlayer *)player_resources);
    position = &((OmtFramePlayer *)player_resources)->surfaces[0].x;
    previous = &((OmtFramePlayer *)player_resources)->surfaces[1].x;
    if (sequence_mode == -1) {
        x = (((OmtFramePlayer *)player_resources)->velocity.vx >> 4) / 30 >> 6;
        sequence_mode = x * x;
        x = (((OmtFramePlayer *)player_resources)->velocity.vz >> 4) / 30 >> 6;
        ((OmtFramePlayer *)player_resources)->speed = SquareRoot12(sequence_mode + x * x);
        OmtApplySurfaceDisplacement((BpPlayer *)player_resources);
        func_8006B42C((BpPlayer *)player_resources);
    } else {
        sequence_mode = func_8006CB50((VECTOR *)position, ((OmtFramePlayer *)player_resources)->surfaces[0].surface, &surface, 0);
        surface.x = 0;
        surface.y = 0x800;
        surface.z = 0;
        surface.surface = -1;
        surface.mode = 2;
        surface.height = 0;
        surface.word_18 = 0;
        surface.word_54 = 0;
        surface.word_50 = 0;
        x = func_8006CB50((VECTOR *)position, ((OmtFramePlayer *)player_resources)->surfaces[0].surface, &surface, 1);
        if (surface.surface >= 0 && x < sequence_mode && x >= ((OmtFramePlayer *)player_resources)->surfaces[0].y) {
            sequence_mode = x;
        }
        position[1] = sequence_mode;
    }
    OmtPushPositionSample(motion_state, position);
    OmtStartAnimation((BpAnimationPlayback *)((unsigned char *)player_resources + 0x1E4), animation, step, 0);
    saved_y = ((OmtFramePlayer *)player_resources)->secondary_matrix.t[1];
    ((OmtFramePlayer *)player_resources)->animation = animation;
    ((OmtFramePlayer *)player_resources)->matrix = gIdentityMatrix;
    ((OmtFramePlayer *)player_resources)->secondary_matrix = gIdentityMatrix;
    RotMatrixY(((OmtFramePlayer *)player_resources)->rotation.vy, &((OmtFramePlayer *)player_resources)->matrix);
    RotMatrixX(((OmtFramePlayer *)player_resources)->pitch, &((OmtFramePlayer *)player_resources)->secondary_matrix);
    ((OmtFramePlayer *)player_resources)->secondary_matrix.t[1] = saved_y;
    ((OmtFramePlayer *)player_resources)->coordinate_dirty = 0;
    ((OmtFramePlayer *)player_resources)->secondary_dirty = 0;
    if (((OmtFramePlayer *)player_resources)->surfaces[0].mode == 0) {
        sequence_mode = 1;
    } else {
        sequence_mode = 1;
        if (((OmtFramePlayer *)player_resources)->surfaces[0].mode >= 0) {
            sequence_mode = ((OmtFramePlayer *)player_resources)->surfaces[0].mode > 2;
        }
    }
    OmtUpdateTrail(((OmtFramePlayer *)player_resources)->effects, position[0] - previous[0],
                  position[1] - previous[1], position[2] - previous[2], sequence_mode);
    for (sequence_mode = 2; sequence_mode != 0; sequence_mode--) {
        ((OmtFramePlayer *)player_resources)->surfaces[sequence_mode] = ((OmtFramePlayer *)player_resources)->surfaces[sequence_mode - 1];
    }
}

// FUNCTION: OMT.BIN:0x80072BB0
void OmtResetTransitionCounter(void)
{
    gOmtTransitionCounter = 0;
}

// FUNCTION: OMT.BIN:0x80072BC0
void OmtDrawOverlayPanel(GsOT *ordering_table, short screen_x, short screen_y, short width, short height)
{
    TILE tile;
    DR_MODE draw_mode;

    if (gOmtOverlayPanelEnabled) {
        gOmtOverlayPanelPhase += 10;
        if (gOmtOverlayPanelPhase > 255) {
            gOmtOverlayPanelPhase = 255;
            gOmtOverlayPanelEnabled = 0;
        }
    } else {
        gOmtOverlayPanelPhase -= 10;
        if (gOmtOverlayPanelPhase < 0) {
            gOmtOverlayPanelPhase = 0;
            gOmtOverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = screen_x;
    tile.y0 = screen_y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gOmtOverlayPanelPhase;
    tile.g0 = gOmtOverlayPanelPhase;
    tile.b0 = gOmtOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
    ordering_table->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    OmtAppendDrawModeCopy(ordering_table->org, &draw_mode);
}

// FUNCTION: OMT.BIN:0x8007368C
void OmtSelectCourseTables(int course)
{
    gOmtCourseStartSelection.entries = gOmtCourseStartTables[course];
    gOmtCourseValues = gOmtCourseValueTables[course];
}

// FUNCTION: OMT.BIN:0x800736D8
void OmtInitializeCourseTables(void)
{
    int course = 0;
    short *base = gOmtCourseStartTables[0];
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

// FUNCTION: OMT.BIN:0x80073734
void func_80073734(OmtPlayerResources *resource, short *values, BpRunRecord *saved)
{
    BpRunRecord *record = &((BpRunPlayer *)resource)->record;
    int course = gOmtSelection[10];
    int i, j;
    int offset;
    int *counts;

    ((BpRunPlayer *)resource)->word_0cb8 = 0;
    ((BpRunPlayer *)resource)->word_0cb4 = 0;
    bzero((unsigned char *)record, sizeof(*record));
    *(int *)&((BpRunPlayer *)resource)->record = 0;
    ((BpRunPlayer *)resource)->record.mode = gOmtCourseEffectIndex;
    ((BpRunPlayer *)resource)->record.course = course;
    ((BpRunPlayer *)resource)->record.values[0] = values[0];
    ((BpRunPlayer *)resource)->record.values[1] = values[1];
    ((BpRunPlayer *)resource)->record.value_0e = 0;
    ((BpRunPlayer *)resource)->record.value_10 = 0;
    ((BpRunPlayer *)resource)->record.value_12 = 0;
    ((BpRunPlayer *)resource)->record.word_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        OmtResetRunScore((BpRunScore *)((char *)record + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 6);
    OmtResetRunScore(&((BpRunPlayer *)resource)->score);
    counts = gOmtCourseValues;
    i = 0;
    ((BpRunPlayer *)resource)->current_score = &record->scores[0];
    do {
        record->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            record->offsets[i] += counts[j];
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->signature != 0 &&
        saved->course == gOmtSelection[10] && saved->mode == gOmtCourseEffectIndex) {
        *record = *saved;
    }
}

// FUNCTION: OMT.BIN:0x800738EC
void OmtResetRunScore(BpRunScore *run)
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

// FUNCTION: OMT.BIN:0x800739F0
void OmtUpdateImpactCamera(OmtImpactPlayer *impact_player, int impact_value, VECTOR *vector)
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
            OmtSetCameraState((OmtPlayerResources *)impact_player, 3);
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
            OmtQueuePlayerVoice(-7, sound_mode);
        }
    }
}

// FUNCTION: OMT.BIN:0x80073B30
void OmtRespawnPlayerFunction(OmtRespawnPlayer *respawn_player, unsigned int side)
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
    OmtRespawnStart *entry;
    BpSurfaceState *surface;

    x = respawn_player->velocity.vx >> 6;
    work = x * x;
    x = respawn_player->velocity.vz >> 6;
    status = (signed char)respawn_player->status;
    changed = respawn_player->surfaces[0].kind ^ respawn_player->surfaces[1].kind;
    motion_state = respawn_player->motion;
    respawn_player->speed = SquareRoot12(work + x * x);
    OmtApplySurfaceDisplacement((BpPlayer *)respawn_player);
    ((void (*)())OmtLimitPlayerSpeed)((OmtVelocityPlayer *)respawn_player,
        *(short *)((unsigned char *)respawn_player + 0x96), -1,
        changed & ((unsigned int)gOmtCrossMask << (side << 4)), 0, 0);
    func_8006B42C((BpPlayer *)respawn_player);
    work = respawn_player->reverse + 7;
    respawn_player->animation = work;
    OmtStartAnimation((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1e4), work, 2, 0);
    braking = (short *)((unsigned char *)respawn_player + 0x96);
    position = &respawn_player->surfaces[0].x;
    previous = &respawn_player->surfaces[1].x;
    switch (*(short *)(motion_state->unknown_000 + 2)) {
    case 1:
        OmtSetAlternatePlayerRelativeTranslation((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
        break;
    case 5:
        OmtSetPlayerRelativeView((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
        break;
    default:
        OmtSetPlayerRelativeTranslation((BpMotionPlayer *)respawn_player, (int *)&respawn_player->position.vx);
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
        OmtResetPlayerState((BpPlayer *)respawn_player, respawn_player->reverse);
        OmtSetCameraState((OmtPlayerResources *)respawn_player, 4);
        for (work = 0; gOmtCourseStartSelection.entries[work * 6] >= 0; work++) {
            if (respawn_player->start == gOmtCourseStartSelection.entries[work * 6])
                break;
        }
        entry = (OmtRespawnStart *)((work * 6 << 1) + (unsigned int)gOmtCourseStartSelection.entries);
        selected = work;
        if (entry->course >= 0) {
            start = entry->start;
            if (start < 0)
                start = respawn_player->start;
            OmtPlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, entry->x, 0, entry->z);
            heading = ((OmtRespawnStart *)gOmtCourseStartSelection.entries)[work].heading;
            if (respawn_player->reverse != 0)
                respawn_player->heading = heading + 0x800;
            else
                respawn_player->heading = heading;
            respawn_player->start_mode = (signed char)*(unsigned char *)&gOmtCourseStartSelection.entries[work * 6 + 2];
        } else {
            start = respawn_player->start;
            OmtPlacePlayerOnSurface((BpStartPlayer *)respawn_player, start, 0, 0, 0);
        }
        respawn_player->animation_frame = -1;
        respawn_player->animation = respawn_player->reverse + 36;
        angle = catan(0x800) * 3600 >> 12;
        respawn_heading = respawn_player->heading;
        if (respawn_player->reverse != 0)
            respawn_heading += 0x800;
        OmtInitializeMotionState(motion_state, angle, respawn_heading, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++)
            OmtUpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
        *braking = 0;
        if (respawn_player->record_pending != 0) {
            respawn_player->record_pending = 0;
            if (respawn_player->record_index < respawn_player->record_count && respawn_player->records != 0) {
                *(int *)(respawn_player->records + respawn_player->record_index * 52 + 0x28) = respawn_player->saved_28;
                *(int *)(respawn_player->records + respawn_player->record_index * 52 + 0x2c) = respawn_player->saved_2c;
                respawn_player->record_index++;
            }
        }
        OmtUpdateRespawnState(respawn_player, side, selected);
        OmtResetTrail(respawn_player->effects);
    } else {
        if (respawn_player->surfaces[0].mode == 0)
            work = 1;
        else {
            work = 1;
            if (respawn_player->surfaces[0].mode >= 0)
                work = respawn_player->surfaces[0].mode > 2;
        }
        OmtUpdateTrail(respawn_player->effects, position[0] - previous[0],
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

// FUNCTION: OMT.BIN:0x8007405C
void OmtUpdateRespawnState(OmtRespawnPlayer *respawn_player, unsigned int side, int respawn_index)
{
    short status;
    unsigned char sound_enabled;
    int count;
    int work;
    BpSurfaceState *surface;

    status = (signed char)respawn_player->status;
    sound_enabled = ((OmtImpactPlayer *)respawn_player)->sound_enabled;
    if (respawn_index >= 0 && ((OmtRespawnStart *)gOmtCourseStartSelection.entries)[respawn_index].course >= 0) {
        OmtSetCameraState((OmtPlayerResources *)respawn_player, 0);
        ((OmtFramePlayer *)respawn_player)->rotation.vx = 0;
        ((OmtFramePlayer *)respawn_player)->rotation.vz = 0;
        func_80090228(&((OmtFramePlayer *)respawn_player)->rotation);
        if ((signed char)((OmtRespawnStart *)gOmtCourseStartSelection.entries)[respawn_index].unknown_05 != 0) {
            OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
            OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        }
        if (status == 0 && sound_enabled != 0)
            OmtQueueAvailableVoice(-1);
    } else {
        OmtUpdateRecoveryPose(respawn_player, side);
    }
    *(int *)respawn_player->unknown_48b0 = 0;
    if ((status << 16) <= 0)
        respawn_player->fade = 0;
    OmtUpdateTrail(respawn_player->effects, 0, 0, 0, 1);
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

// FUNCTION: OMT.BIN:0x80074214
void OmtUpdateRecoveryPose(OmtRespawnPlayer *respawn_player, int side)
{
    BpMotionState *motion = ((BpMotionPlayer *)respawn_player)->motion;
    unsigned int buttons = ((BpMovePlayer *)respawn_player)->input;
    unsigned int previous_buttons = ((BpMovePlayer *)respawn_player)->previous_input;
    int button_shift;
    int animation;

    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vx = 0;
    ((BpPlayerCoordinates *)respawn_player)->body_rotation.vz = 0;
    func_80090228(&((BpPlayerCoordinates *)respawn_player)->body_rotation);
    button_shift = side << 4;
    if (buttons & (gOmtRightMask << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy += 40;
    }
    if (buttons & (gOmtLeftMask << button_shift)) {
        ((BpPlayerCoordinates *)respawn_player)->body_rotation.vy -= 40;
    }
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord = gIdentityMatrix;
    RotMatrixY(((BpPlayerCoordinates *)respawn_player)->body_rotation.vy,
               &((BpPlayerCoordinates *)respawn_player)->body_coordinate.coord);
    animation = ((BpMotionPlayer *)respawn_player)->reverse + 7;
    ((BpPlayerCoordinates *)respawn_player)->body_coordinate.flg = 0;
    ((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4))->animation.word_4e0 = animation;
    OmtGetPlayerSlope((BpMotionPlayer *)respawn_player);
    OmtStartAnimation((BpAnimationPlayback *)((unsigned char *)respawn_player + 0x1E4), animation, 2, 0);
    OmtUpdateTrackingPose((BpMotionPlayer *)respawn_player, 0, 0);
    **(int **)((unsigned char *)motion + 0x28) = 0;
    if (((buttons ^ previous_buttons) & buttons) & (gOmtCrossMask << button_shift)) {
        OmtSetCameraState((OmtPlayerResources *)respawn_player, 0);
        OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
        OmtApplyAlternateDirectionalForce((BpMotionPlayer *)respawn_player, 0);
    }
}

// FUNCTION: OMT.BIN:0x800743C8
void OmtResetInputState(void)
{
    gOmtControllerState = 0;
    gOmtFirstControllerState = 0;
    gOmtSecondControllerState = 0;
}

// FUNCTION: OMT.BIN:0x800743E8
unsigned int OmtReadBothControllers(void)
{
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)gOmtControllerBuffers));
    second_controller = ReadController(1, ((unsigned char *)gOmtControllerBuffers) + 0x24);
    if (first_controller.value & 0xFFFF0000) {
        gOmtFirstControllerState = -1;
    } else {
        gOmtFirstControllerState = 0;
    }
    if (second_controller & 0xFFFF0000) {
        gOmtSecondControllerState = -1;
    } else {
        gOmtSecondControllerState = 0;
    }
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return gOmtControllerState = first_controller.buttons | second_controller;
}

// FUNCTION: OMT.BIN:0x8007449C
unsigned int OmtIgnoreButtons(unsigned int buttons)
{
    return 0;
}

// FUNCTION: OMT.BIN:0x800744A4
void OmtInitializeHudSprites(void)

{
  OmtConfigureHudSprite(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  gOmtHudSprites->r0 = 0x2c;
  gOmtHudSprites->g0 = 100;
  gOmtHudSprites->b0 = 0x3c;
  OmtConfigureHudSprite(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  OmtConfigureHudSprite(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  OmtConfigureHudSprite(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  OmtConfigureHudSprite(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  OmtConfigureHudSprite(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  OmtConfigureHudSprite(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  OmtConfigureHudSprite(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  OmtConfigureHudSprite(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  OmtConfigureHudSprite(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  OmtConfigureHudSprite(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  OmtConfigureHudSprite(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  OmtConfigureHudSprite(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  OmtConfigureHudSprite(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  OmtConfigureHudSprite(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  OmtConfigureHudSprite(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  OmtConfigureHudSprite(0x10,0x140,0xd8,0x3e0,0x1d2,0x58,0x18,0x38,-104,0);
  OmtConfigureHudSprite(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: OMT.BIN:0x800748D8
void OmtConfigureHudSprite(int sprite_index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = gOmtHudSprites + sprite_index;
    DR_MODE *draw_mode = gOmtHudDrawModes + sprite_index;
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

// FUNCTION: OMT.BIN:0x80074A0C
int OmtAllocateHudSprites(void)
{
    gOmtHudSprites = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (gOmtHudSprites == 0) {
        return 0;
    }
    gOmtHudDrawModes = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(gOmtHudDrawModes != 0);
}

// FUNCTION: OMT.BIN:0x80074A54
void OmtFreeHudSprites(void)
{
    FreeHeapBlock(gOmtHudSprites);
    FreeHeapBlock(gOmtHudDrawModes);
}

// FUNCTION: OMT.BIN:0x80074A8C
void OmtDrawGaugeIcons(GsOT *ordering_table, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gOmtHudSprites;
    int screen_x = sprites[1].x0;
    int screen_y = sprites[1].y0;

    sprites[1].x0 = screen_x + x_offset;
    sprites[1].y0 = screen_y + y_offset;
    OmtAppendSpriteCopy(ordering_tag, &sprites[1]);
    OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[1]);
    sprites[1].x0 = screen_x;
    sprites[1].y0 = screen_y;
}

// FUNCTION: OMT.BIN:0x80074B14
void OmtDrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    SPRT *sprite = gOmtHudSprites;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    OmtAppendSpriteCopy(ordering_tag, sprite);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes);
}

// FUNCTION: OMT.BIN:0x80074B60
void OmtDrawOffsetIcon(GsOT *ordering_table, int offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gOmtHudSprites;

    sprites[2].x0 = offset - sprites[2].w / 2;
    OmtAppendSpriteCopy(ordering_tag, &sprites[2]);
    OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[2]);
}

// FUNCTION: OMT.BIN:0x80074BD0
void OmtDrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int icon_state)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];

    if (icon_state == 0) {
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[9]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[9]);
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[5]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[5]);
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[6]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[6]);
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[7]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[7]);
    }
    switch (icon_state) {
    case 0:
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[10]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[10]);
        break;
    case 5:
        gOmtHudSprites[9].x0 = screen_x;
        gOmtHudSprites[9].y0 = screen_y;
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[9]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[9]);
        screen_y += 16;
        gOmtHudSprites[14].x0 = screen_x;
        gOmtHudSprites[14].y0 = screen_y;
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[14]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[14]);
        screen_y += 16;
        gOmtHudSprites[15].x0 = screen_x;
        gOmtHudSprites[15].y0 = screen_y;
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[15]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[15]);
        break;
    case 3:
        gOmtHudSprites[10].x0 = screen_x;
        gOmtHudSprites[10].y0 = screen_y;
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[10]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[10]);
        break;
    case 4:
        gOmtHudSprites[12].x0 = screen_x;
        gOmtHudSprites[12].y0 = screen_y;
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[12]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[12]);
        break;
    case 2:
        gOmtHudSprites[11].x0 = screen_x;
        gOmtHudSprites[11].y0 = screen_y;
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[11]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[11]);
        break;
    default:
        gOmtHudSprites[9].x0 = screen_x;
        gOmtHudSprites[9].y0 = screen_y;
        OmtAppendSpriteCopy(ordering_tag, &gOmtHudSprites[9]);
        OmtAppendDrawModeCopy(ordering_tag, &gOmtHudDrawModes[9]);
        break;
    }
}

// FUNCTION: OMT.BIN:0x80074E68
void OmtDrawModeIcon(GsOT *ordering_table, int icon_mode)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int index;
    SPRT *sprite;
    int screen_x, screen_y;

    OmtAppendSpriteCopy(ordering_tag, gOmtHudSprites + 3);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes + 3);
    OmtAppendSpriteCopy(ordering_tag, gOmtHudSprites + 4);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes + 4);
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
    sprite = gOmtHudSprites + index;
    screen_x = sprite->x0;
    screen_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    OmtAppendSpriteCopy(ordering_tag, sprite);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes + index);
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    OmtAppendSpriteCopy(ordering_tag, gOmtHudSprites + 8);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes + 8);
}

// FUNCTION: OMT.BIN:0x80074FC0
void OmtDrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprites = gOmtHudSprites;

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    OmtAppendSpriteCopy(ordering_tag, sprites + 13);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes + 13);
}

// FUNCTION: OMT.BIN:0x80075018
void OmtDrawStatusIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    OmtAppendSpriteCopy(ordering_tag, gOmtHudSprites + 16);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes + 16);
}

// FUNCTION: OMT.BIN:0x80075068
void OmtDrawFinalHudIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    OmtAppendSpriteCopy(ordering_tag, gOmtHudSprites + 17);
    OmtAppendDrawModeCopy(ordering_tag, gOmtHudDrawModes + 17);
}

// FUNCTION: OMT.BIN:0x800750B8
void OmtInitializeDigitSprites(void)
{
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    gOmtDigitFont = OmtRegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    gOmtHudFont = OmtRegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    OmtSetFontStyle(gOmtHudFont, 0, 128, 128, 128);
    OmtConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    OmtConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    OmtConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    OmtConfigureTexturedQuad(&gOmtGaugeQuad, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    OmtConfigureDigitSprite(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    OmtConfigureDigitSprite(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    OmtConfigureDigitSprite(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    OmtConfigureDigitSprite(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    OmtConfigureDigitSprite(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: OMT.BIN:0x80075340
void OmtConfigureDigitSprite(int sprite_index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = gOmtDigitSprites + sprite_index;
    DR_MODE *draw_mode = gOmtDigitDrawModes + sprite_index;
    DVECTOR *size = gOmtDigitSizes + sprite_index;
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

// FUNCTION: OMT.BIN:0x80075480
void OmtConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: OMT.BIN:0x800755BC
int OmtRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    OmtHudFontInit *font = (OmtHudFontInit *)&gOmtFonts[gOmtFontCount];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (gOmtFontCount < 8) {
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
        font_index = gOmtFontCount++;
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

// FUNCTION: OMT.BIN:0x8007574C
int OmtAllocateDigitSprites(void)
{
    gOmtDigitSprites = AllocateFromHeapStart(0xB4);
    if (gOmtDigitSprites == 0) {
        return 0;
    }
    gOmtDigitDrawModes = AllocateFromHeapStart(0x6C);
    if (gOmtDigitDrawModes == 0) {
        return 0;
    }
    gOmtDigitSizes = AllocateFromHeapStart(0x24);
    return -(gOmtDigitSizes != 0);
}

// FUNCTION: OMT.BIN:0x800757AC
void OmtFreeDigitSprites(void)
{
    FreeHeapBlock(gOmtDigitSprites);
    FreeHeapBlock(gOmtDigitDrawModes);
    FreeHeapBlock(gOmtDigitSizes);
}

// FUNCTION: OMT.BIN:0x800757F4
int OmtDrawFixedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int digits)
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
    base_sprite = gOmtDigitSprites;
    spacing = gOmtDigitSizes[1].vx;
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
            OmtAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    OmtAppendDrawModeCopy(ordering_tag, gOmtDigitDrawModes + 1);
    return digit_count;
}

// FUNCTION: OMT.BIN:0x800759B0
int OmtDrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = gOmtDigitSizes->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    gOmtDigitSprites->r0 = 0x80;
    gOmtDigitSprites->g0 = 0x40;
    gOmtDigitSprites->b0 = 0x40;
    sprite = gOmtDigitSprites;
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
            OmtAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    OmtAppendDrawModeCopy(ordering_tag, gOmtDigitDrawModes);
    gOmtDigitSprites->r0 = 0x80;
    gOmtDigitSprites->g0 = 0x80;
    gOmtDigitSprites->b0 = 0x80;
    return digit_count;
}

// FUNCTION: OMT.BIN:0x80075BB0
int OmtDrawPaddedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int field_width, int pad_value)
{
    short digits[16];
    OmtHudFontInit *font = &gOmtFonts[gOmtDigitFont];
    unsigned char saved_v = font->sprite.v0;
    int width = gOmtFonts[gOmtDigitFont].width;
    int places;
    int empty;
    GsOT_TAG *draw_tag;
    int padding;
    int digit_index;
    int digit_count;
    unsigned char saved_u;

    font->sprite.v0 += (unsigned char)font->sprite.h;
    places = field_width;
    empty = pad_value;
    draw_tag = ordering_tag;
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
            OmtAppendSpriteCopy(draw_tag, &font->sprite);
            font->sprite.u0 = saved_u;
            digit_count++;
            font->sprite.x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            font->sprite.x0 += width;
        }
    }
    OmtAppendFontDrawMode(draw_tag, gOmtDigitFont);
    font->sprite.v0 = saved_v;
    return digit_count;
}

// FUNCTION: OMT.BIN:0x80075D9C
void OmtDrawGaugeQuads(GsOT_TAG *ordering_tag, int gauge_value, int gauge_mode, int screen_x, int screen_y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)gPacketCursor;
    int texture_delta_u = gOmtGaugeQuad.u1 - gOmtGaugeQuad.u0;
    int texture_delta_v = gOmtGaugeQuad.v2 - gOmtGaugeQuad.sdk_unnamed_2;
    unsigned char texture_u = gOmtGaugeQuad.u0;
    unsigned char texture_v = gOmtGaugeQuad.sdk_unnamed_2;
    int width = gOmtDigitSizes[3].vx;
    int height = gOmtDigitSizes[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = gOmtGaugeQuad;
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

// FUNCTION: OMT.BIN:0x80075FB8
void OmtDrawTimeSprites(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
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
    size = gOmtDigitSizes;
    sprite = gOmtDigitSprites;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    gOmtDigitSprites->r0 = 0x60;
    gOmtDigitSprites->g0 = 0x80;
    gOmtDigitSprites->b0 = 0x60;
    time_component = (time / 60000) % 10;
    OmtDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 1, 1, 1, -1);
    screen_x += width;
    sprite->u0 = separator_u;
    OmtDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, separator_zero, width, 1, 1, 0, -1);
    screen_x += width;
    sprite->u0 = digit_u;
    time_component = (time / 1000) % 60;
    OmtDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 2, 2, 1, 0);
    screen_x += width * 2;
    sprite->u0 = separator_u;
    OmtDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, separator_one, width, 1, 1, 0, -1);
    screen_x += width;
    sprite->u0 = digit_u;
    time_component = time % 1000;
    OmtDrawTimeDigits(ordering_tag, sprite, screen_x, screen_y, time_component, width, 3, 3, 1, 0);
    OmtAppendDrawModeCopy(ordering_tag, gOmtDigitDrawModes);
    gOmtDigitSprites->r0 = 0x80;
    gOmtDigitSprites->g0 = 0x80;
    gOmtDigitSprites->b0 = 0x80;
}

// FUNCTION: OMT.BIN:0x80076738
void OmtDrawTimeText(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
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
    OmtDrawTextAt(ordering_table->org + 3, gOmtDigitFont, text, screen_x, screen_y, 0);
}

// FUNCTION: OMT.BIN:0x800768A8
void OmtDrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprite = gOmtDigitSprites + 5;
    int width = gOmtDigitSizes[5].vx;
    SPRT *suffix = gOmtDigitSprites + 6;

    OmtDrawDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1);
    screen_x += width * 6;
    OmtDrawDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0);
    OmtDrawDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        OmtAppendDrawModeCopy(ordering_tag, gOmtDigitDrawModes + 5);
    }
}

// FUNCTION: OMT.BIN:0x80076CC4
void OmtDrawTimeComparison(GsOT *ordering_table, int screen_x, int screen_y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    *(OmtPointsSuffix *)suffix = *(OmtPointsSuffix *)gOmtPointsSuffix;
    OmtDrawTimeText(ordering_table, screen_x, screen_y, first_time);
    screen_y += 9;
    OmtDrawTimeText(ordering_table, screen_x, screen_y, second_time);
    screen_y += 9;
    OmtDrawPaddedDigits(ordering_tag, score, screen_x, screen_y, 5, -1);
    screen_x += 40;
    OmtDrawTextAt(ordering_table->org + 3, gOmtDigitFont, suffix, screen_x, screen_y, 0);
}

// FUNCTION: OMT.BIN:0x80076DB4
void OmtDrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int first_width = gOmtDigitSizes[7].vx;
    int first_height = gOmtDigitSizes[7].vy;
    SPRT *first_sprite = gOmtDigitSprites + 7;
    int second_width = gOmtDigitSizes[8].vx;
    SPRT *second_sprite = gOmtDigitSprites + 8;
    int second_height = gOmtDigitSizes[8].vy;

    OmtDrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    OmtDrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    OmtAppendDrawModeCopy(ordering_tag, gOmtDigitDrawModes + 8);
}

// FUNCTION: OMT.BIN:0x800775D4
void OmtCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    gOmtSkyVertices = AllocateFromHeapStart(0x500);
    ring = 0;
    gOmtSkyRed = red;
    gOmtSkyGreen = green;
    gOmtSkyBlue = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            gOmtSkyVertices[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            gOmtSkyVertices[ring * 16 + column].vy = rsin(latitude);
            gOmtSkyVertices[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            gOmtSkyVertices[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            gOmtSkyVertices[ring * 16 + column + 48].vy = rsin(second_latitude);
            gOmtSkyVertices[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: OMT.BIN:0x80077800
void func_80077800(GsOT *ot, void *buffer, int distance)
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
        vertex = gOmtSkyVertices + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gOmtSkyRed;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gOmtSkyRed;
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
            vertex = gOmtSkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gOmtSkyRed;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gOmtSkyRed;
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
            vertex = gOmtSkyVertices + state->vertex;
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

// FUNCTION: OMT.BIN:0x800783E4
void OmtFreeSkyRings(void)
{
    FreeHeapBlock(gOmtSkyVertices);
}

// FUNCTION: OMT.BIN:0x8007840C
void OmtInitializeRandomPoints(int point_count)
{
    int point_index;

    gOmtRandomPointCount = point_count;
    gOmtRandomPoints = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        gOmtRandomPoints[point_index].position.vx = rand() << 1;
        gOmtRandomPoints[point_index].position.vy = rand() << 1;
        gOmtRandomPoints[point_index].position.vz = rand() << 1;
        gOmtRandomPoints[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: OMT.BIN:0x800784D8
void func_800784D8(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = gOmtRandomPoints;
    for (work->index = 0; work->index < gOmtRandomPointCount; work->index++, point++) {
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

// FUNCTION: OMT.BIN:0x80078930
void OmtFreeRandomPoints(void)
{
    FreeHeapBlock(gOmtRandomPoints);
}

// FUNCTION: OMT.BIN:0x80078958
OmtEffects *OmtAllocateTrail(int trail_length, CVECTOR *color)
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
        gOmtTrailDefaultColor.b = 0x7F;
        gOmtTrailDefaultColor.g = 0x7F;
        gOmtTrailDefaultColor.r = 0x7F;
    } else {
        gOmtTrailDefaultColor = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        effects->entries[trail_index].position.vx = effects->entries[trail_index].position.vy =
            effects->entries[trail_index].position.vz = 0;
        effects->entries[trail_index].value_08 = effects->entries[trail_index].value_0c = 0;
        effects->entries[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: OMT.BIN:0x80078A6C
void OmtUpdateTrail(OmtEffects *trail_state, int x, int y, int z, int active)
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

// FUNCTION: OMT.BIN:0x80078E9C
void func_80078E9C(GsOT *ot, void *effects, void *transform)
{
    OmtEffects *trail = effects;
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

// FUNCTION: OMT.BIN:0x8007941C
void OmtResetTrail(OmtEffects *effects)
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

// FUNCTION: OMT.BIN:0x800794A4
void OmtFreeTrail(void *effects)
{
    FreeHeapBlock(effects);
}

// FUNCTION: OMT.BIN:0x800794C4
PACKET *OmtAppendAnimatedBanner(GsOT_TAG *ordering_tag, PACKET *packet, int *frame, int paused)
{
    SpriteTexture texture = gOmtBannerTexture;
    int time = *frame;

    if (time < 0) {
        return packet;
    }
    if (time < 5) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    6, (5 - time) * 223 / 5 - 63, -47, &texture);
    } else if ((time -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    gOmtBannerSpacing[time], -63, -47, &texture);
    } else if ((time -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
    } else if ((time -= 20) < 10) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
        packet = OmtAppendSpinningQuad(ordering_tag, packet, (time - 10) * 768, time * 1024);
    } else if ((time -= 10) < 4) {
        packet = func_80079950(ordering_tag, packet, time);
        packet = OmtAppendSpinningQuad(ordering_tag, packet, 0, (4 - time) * 1024 + 6144);
    } else if ((time -= 4) < 20) {
        packet = func_80079950(ordering_tag, packet, time + 4);
        packet = OmtAppendSpinningQuad(ordering_tag, packet, 0, 6144);
    } else if ((time -= 20) < 10) {
        packet = func_80079950(ordering_tag, packet, time + 24);
        packet = OmtAppendSpinningQuad(ordering_tag, packet, -time * 768, (10 - time) * 6144 / 10);
    } else if (time < 5) {
        packet = func_80079950(ordering_tag, packet, time + 24);
    } else {
        *frame = -1;
    }
    if (*frame >= 0 && paused == 0) {
        ++*frame;
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x80079774
PACKET *OmtAppendSpinningQuad(GsOT_TAG *ordering_tag, PACKET *packet_cursor, int angle, int scale)
{
    POLY_FT4 *packet = (POLY_FT4 *)packet_cursor;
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

// FUNCTION: OMT.BIN:0x8007C9C8
void OmtStopNoiseVoices(int unused_value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: OMT.BIN:0x8007C40C
int OmtScaleCourseProgress(int course_id, int course_node)
{
    int scaled_progress;
    if (course_node < 0) {
        scaled_progress = 0;
    } else if (course_node > gOmtCourseProgressLimits[course_id][0]) {
        scaled_progress = 255;
    } else {
        switch (course_id) {
        case 5:
            scaled_progress = OmtScaleCourseFiveProgress(course_node, gOmtCourseProgressLimits[5][1]);
            break;
        case 6:
            scaled_progress = OmtScaleCourseSixProgress(course_node, gOmtCourseProgressLimits[6][1]);
            break;
        case 8:
            scaled_progress = OmtScaleCourseEightProgress(course_node, gOmtCourseProgressLimits[8][1]);
            break;
        case 9:
            scaled_progress = OmtScaleCourseNineProgress(course_node, gOmtCourseProgressLimits[9][1]);
            break;
        default:
            scaled_progress = (course_node * 255) / (&gOmtCourseProgressLimits[0][1])[course_id * 2];
            break;
        }
    }
    return scaled_progress;
}

// FUNCTION: OMT.BIN:0x8007C534
int OmtScaleCourseFiveProgress(int course_node, int divisor)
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

// FUNCTION: OMT.BIN:0x8007C5C0
int OmtScaleCourseSixProgress(int course_node, int divisor)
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

// FUNCTION: OMT.BIN:0x8007C658
int OmtScaleCourseEightProgress(int course_node, int divisor)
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

// FUNCTION: OMT.BIN:0x8007C6EC
int OmtScaleCourseNineProgress(int course_node, int divisor)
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

// FUNCTION: OMT.BIN:0x8007D988
int OmtGetPathPosition(short side, short start_row, short end_row, VECTOR *position, short reverse)
{
    int path_heading;

    if (reverse) {
        position->vx = -gOmtPathRows[start_row].x[side];
    } else {
        position->vx = gOmtPathRows[start_row].x[side];
    }
    position->vz = gOmtPathRows[start_row].z[side];
    if (reverse) {
        path_heading = OmtCalculateHeading(-gOmtPathRows[start_row].x[side],
                                  gOmtPathRows[start_row].z[side],
                                  -gOmtPathRows[end_row].x[side],
                                  gOmtPathRows[end_row].z[side]);
    } else {
        path_heading = OmtCalculateHeading(gOmtPathRows[start_row].x[side],
                                  gOmtPathRows[start_row].z[side],
                                  gOmtPathRows[end_row].x[side],
                                  gOmtPathRows[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: OMT.BIN:0x8007DAD4
int OmtCalculateHeading(int x1, int z1, int x2, int z2)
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

// FUNCTION: OMT.BIN:0x8007DB28
PACKET *OmtDrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, int depth_shift)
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
        gOmtScrollingQuads[quad_index].texture_v -= gOmtScrollingQuads[quad_index].scroll_step;
        if (gOmtScrollingQuads[quad_index].texture_v == 0) {
            gOmtScrollingQuads[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gOmtScrollingQuads[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)gOmtScrollingQuads[quad_index].packet)->length = 12;
        gOmtScrollingQuads[quad_index].packet->code = 0x3C;
        gOmtScrollingQuads[quad_index].packet->code |= 2;
        gOmtScrollingQuads[quad_index].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        gOmtScrollingQuads[quad_index].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gOmtScrollingQuads[quad_index].packet->u0 = 0;
        gOmtScrollingQuads[quad_index].packet->sdk_unnamed_2 = gOmtScrollingQuads[quad_index].texture_v;
        gOmtScrollingQuads[quad_index].packet->u1 = 95;
        gOmtScrollingQuads[quad_index].packet->sdk_unnamed_3 = gOmtScrollingQuads[quad_index].texture_v;
        gOmtScrollingQuads[quad_index].packet->u2 = 0;
        gOmtScrollingQuads[quad_index].packet->v2 = (unsigned char)gOmtScrollingQuads[quad_index].texture_v + 127;
        gOmtScrollingQuads[quad_index].packet->u3 = 95;
        gOmtScrollingQuads[quad_index].packet->v3 = (unsigned char)gOmtScrollingQuads[quad_index].texture_v + 127;
        depth += RotAverage4(&gOmtScrollingQuads[quad_index].vertices[0], &gOmtScrollingQuads[quad_index].vertices[1],
                             &gOmtScrollingQuads[quad_index].vertices[2], &gOmtScrollingQuads[quad_index].vertices[3],
                             (long *)&gOmtScrollingQuads[quad_index].packet->x0,
                             (long *)&gOmtScrollingQuads[quad_index].packet->x1,
                             (long *)&gOmtScrollingQuads[quad_index].packet->x2,
                             (long *)&gOmtScrollingQuads[quad_index].packet->x3, &depth_cue, &gte_flags);
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                NormalColor(&gOmtScrollingQuads[quad_index].normals[vertex_index], &colors[vertex_index]);
            }
            gOmtScrollingQuads[quad_index].packet->r0 = colors[0].r * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->g0 = colors[0].g * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->b0 = colors[0].b * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->r1 = colors[1].r * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->g1 = colors[1].g * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->b1 = colors[1].b * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->r2 = colors[2].r * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->g2 = colors[2].g * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->b2 = colors[2].b * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->r3 = colors[3].r * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->g3 = colors[3].g * 80 / 100;
            gOmtScrollingQuads[quad_index].packet->b3 = colors[3].b * 80 / 100;
        }
        texture_window = &gOmtTextureWindows[(short)buffer_index];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(texture_window, &window);
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
        ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)gOmtScrollingQuads[quad_index].packet)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
            ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)gOmtScrollingQuads[quad_index].packet;
        }
        second_texture_window = &gOmtSecondaryTextureWindows[(short)buffer_index];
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

// FUNCTION: OMT.BIN:0x8007E30C
void OmtOrientCourseMesh(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved_vector;
    short quad_index, vertex_index, side;

    vertices = gOmtQuadVertices;
    normals = gOmtQuadNormals;
    gOmtScrollingQuads[0].scroll_step = 4;
    gOmtScrollingQuads[1].scroll_step = 4;
    gOmtScrollingQuads[2].scroll_step = 2;
    gOmtScrollingQuads[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gOmtScrollingQuads[quad_index].texture_v = 128;
        side = quad_index % 2;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            gOmtScrollingQuads[quad_index].vertices[vertex_index].vx = vertices.vectors[side][vertex_index].vx;
            gOmtScrollingQuads[quad_index].vertices[vertex_index].vy = vertices.vectors[side][vertex_index].vy;
            gOmtScrollingQuads[quad_index].vertices[vertex_index].vz = vertices.vectors[side][vertex_index].vz;
            gOmtScrollingQuads[quad_index].normals[vertex_index].vx = normals.vectors[side][vertex_index].vx;
            gOmtScrollingQuads[quad_index].normals[vertex_index].vy = normals.vectors[side][vertex_index].vy;
            gOmtScrollingQuads[quad_index].normals[vertex_index].vz = normals.vectors[side][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vector.vx = -gOmtScrollingQuads[quad_index].vertices[0].vx;
            saved_vector.vy = gOmtScrollingQuads[quad_index].vertices[0].vy;
            saved_vector.vz = gOmtScrollingQuads[quad_index].vertices[0].vz;
            gOmtScrollingQuads[quad_index].vertices[0].vx = -gOmtScrollingQuads[quad_index].vertices[1].vx;
            gOmtScrollingQuads[quad_index].vertices[0].vy = gOmtScrollingQuads[quad_index].vertices[1].vy;
            gOmtScrollingQuads[quad_index].vertices[0].vz = gOmtScrollingQuads[quad_index].vertices[1].vz;
            gOmtScrollingQuads[quad_index].vertices[1].vx = saved_vector.vx;
            gOmtScrollingQuads[quad_index].vertices[1].vy = saved_vector.vy;
            gOmtScrollingQuads[quad_index].vertices[1].vz = saved_vector.vz;
            saved_vector.vx = -gOmtScrollingQuads[quad_index].vertices[2].vx;
            saved_vector.vy = gOmtScrollingQuads[quad_index].vertices[2].vy;
            saved_vector.vz = gOmtScrollingQuads[quad_index].vertices[2].vz;
            gOmtScrollingQuads[quad_index].vertices[2].vx = -gOmtScrollingQuads[quad_index].vertices[3].vx;
            gOmtScrollingQuads[quad_index].vertices[2].vy = gOmtScrollingQuads[quad_index].vertices[3].vy;
            gOmtScrollingQuads[quad_index].vertices[2].vz = gOmtScrollingQuads[quad_index].vertices[3].vz;
            gOmtScrollingQuads[quad_index].vertices[3].vx = saved_vector.vx;
            gOmtScrollingQuads[quad_index].vertices[3].vy = saved_vector.vy;
            gOmtScrollingQuads[quad_index].vertices[3].vz = saved_vector.vz;
            saved_vector.vx = -gOmtScrollingQuads[quad_index].normals[0].vx;
            saved_vector.vy = gOmtScrollingQuads[quad_index].normals[0].vy;
            saved_vector.vz = gOmtScrollingQuads[quad_index].normals[0].vz;
            gOmtScrollingQuads[quad_index].normals[0].vx = -gOmtScrollingQuads[quad_index].normals[1].vx;
            gOmtScrollingQuads[quad_index].normals[0].vy = gOmtScrollingQuads[quad_index].normals[1].vy;
            gOmtScrollingQuads[quad_index].normals[0].vz = gOmtScrollingQuads[quad_index].normals[1].vz;
            gOmtScrollingQuads[quad_index].normals[1].vx = saved_vector.vx;
            gOmtScrollingQuads[quad_index].normals[1].vy = saved_vector.vy;
            gOmtScrollingQuads[quad_index].normals[1].vz = saved_vector.vz;
            saved_vector.vx = -gOmtScrollingQuads[quad_index].normals[2].vx;
            saved_vector.vy = gOmtScrollingQuads[quad_index].normals[2].vy;
            saved_vector.vz = gOmtScrollingQuads[quad_index].normals[2].vz;
            gOmtScrollingQuads[quad_index].normals[2].vx = -gOmtScrollingQuads[quad_index].normals[3].vx;
            gOmtScrollingQuads[quad_index].normals[2].vy = gOmtScrollingQuads[quad_index].normals[3].vy;
            gOmtScrollingQuads[quad_index].normals[2].vz = gOmtScrollingQuads[quad_index].normals[3].vz;
            gOmtScrollingQuads[quad_index].normals[3].vx = saved_vector.vx;
            gOmtScrollingQuads[quad_index].normals[3].vy = saved_vector.vy;
            gOmtScrollingQuads[quad_index].normals[3].vz = saved_vector.vz;
        }
    }
}

// FUNCTION: OMT.BIN:0x8007E8BC
void OmtPrepareModelResources(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *relative_vector_data = resources->data;

    OmtPrepareModelObjects(resources->model);
    OmtPrepareModelCoordinates(coordinates);
    OmtPrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: OMT.BIN:0x8007E90C
void OmtPrepareModelObjects(BpModelHeader *model)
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

// FUNCTION: OMT.BIN:0x8007EFC4
void OmtPrepareModelCoordinates(BpCoordinateHeader *coordinates)
{
    unsigned short coordinate_count = coordinates->coordinate_count;
    short coordinate_index;

    coordinates++;
    for (coordinate_index = 0; coordinate_index < coordinate_count; coordinate_index++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: OMT.BIN:0x8007F008
void OmtPrepareRelativeVectors(OmtRelativeVectorHeader *relative_vector_data)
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

// FUNCTION: OMT.BIN:0x8007F05C
void OmtScrollCourseTexture(void)
{
    RECT rectangle;

    gOmtCourseScrollTimer++;
    if (gOmtCourseScrollTimer > 1) {
        rectangle.x = 0x3F2;
        rectangle.y = 0x10B;
        rectangle.w = 2;
        rectangle.h = 0x29;
        StoreImage(&rectangle, gOmtCourseScrollBuffer);
        rectangle.x = 0x3F4;
        rectangle.w = 10;
        MoveImage(&rectangle, 0x3F2, 0x10B);
        rectangle.x = 0x3FC;
        rectangle.w = 2;
        LoadImage(&rectangle, gOmtCourseScrollBuffer);
        gOmtCourseScrollTimer = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F11C
void OmtSaveCoursePalette(void)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    StoreImage(&rectangle, gOmtSavedCoursePalette);
    rectangle.x = 0x310;
    StoreImage(&rectangle, gOmtSavedCoursePalette + 16);
    DrawSync(0);
}

// FUNCTION: OMT.BIN:0x8007F18C
void OmtLoadCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gOmtCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gOmtSavedCoursePalette;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels + 16);
        return;
    } else {
        pixels = gOmtSavedCoursePalette;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gOmtSavedCoursePalette);
}

// FUNCTION: OMT.BIN:0x8007F248
void OmtUpdateCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gOmtSavedCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gOmtSavedCoursePalette + 16;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels - 16);
        return;
    } else {
        pixels = gOmtSavedCoursePalette + 16;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gOmtSavedCoursePalette + 16);
}

// FUNCTION: OMT.BIN:0x8007F304
void OmtLinkCourseModel(BpModelHeader *model, short course, short skip, short reverse)
{
    switch (course) {
    case 3:
        gOmtCourseRotationX[0] = -199;
        gOmtCourseRotationY[0] = 0;
        gOmtCourseRotationZ[0] = -231;
        gOmtCoursePositionX[0] = 0x31413;
        gOmtCoursePositionY[0] = 0x303B5;
        gOmtCoursePositionZ[0] = -0x3A152;
        gOmtCourseModelScales[0] = 150;
        gOmtCourseModelRotation.vx = 0;
        gOmtCourseModelRotation.vy = 454;
        gOmtCourseModelRotation.vz = 0;
        gOmtCourseRotationX[1] = -19;
        gOmtCourseRotationY[1] = 14;
        gOmtCourseRotationZ[1] = -56;
        gOmtCoursePositionX[1] = 0x381A8;
        gOmtCoursePositionY[1] = 0x48A31;
        gOmtCoursePositionZ[1] = -0x60434;
        gOmtCourseModelScales[1] = 360;
        gOmtCourseModelYaw = 139;
        gOmtCourseModelRoll = 212;
        gOmtCourseModelAngle = -160;
        gOmtCourseModelFrames[0] = 0;
        gOmtCourseModelFrames[1] = 0;
        if (reverse) {
            gOmtCourseRotationX[0] = 199;
            gOmtCourseRotationX[1] = 19;
            gOmtCoursePositionX[0] = -0x31413;
            gOmtCoursePositionX[1] = -0x381A8;
            gOmtCourseModelRotation.vy = -454;
            gOmtCourseModelRoll = -212;
        }
        break;
    case 4:
        gOmtCourseRotationX[0] = 121;
        gOmtCourseRotationY[0] = 47;
        gOmtCourseRotationZ[0] = -135;
        gOmtCoursePositionX[0] = -0x449D7;
        gOmtCoursePositionY[0] = 0x309E4;
        gOmtCoursePositionZ[0] = -0x1E0AA;
        gOmtCourseModelScales[0] = 120;
        gOmtCourseModelRotation.vx = 0;
        gOmtCourseModelRotation.vy = 0;
        gOmtCourseModelRotation.vz = 0;
        gOmtCourseModelFrames[0] = 0;
        if (reverse) {
            gOmtCourseRotationX[0] = -121;
            gOmtCoursePositionX[0] = 0x449D7;
            gOmtCourseModelRotation.vy = 0;
        }
        break;
    }
    if (!skip) {
        if (reverse) {
            OmtPrepareModelObjects(model);
        }
        model++;
        GsInitCoordinate2(0, &gOmtCourseModelCoordinate);
        GsLinkObject4((u_long)model, &gOmtCourseModelObject, 0);
        gOmtCourseModelObject.coord2 = &gOmtCourseModelCoordinate;
        gOmtCourseModelObject.attribute = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F82C
void OmtScrollUpperTexture(void)
{
    RECT rectangle;
    short index;
    int row;
    int count;

    gOmtUpperScrollTimer++;
    if (gOmtUpperScrollTimer > 1) {
        rectangle.x = 0x2E8;
        rectangle.y = 0x178;
        rectangle.w = 0x18;
        rectangle.h = 8;
        StoreImage(&rectangle, gOmtUpperScrollBuffer);
        index = 0;
        count = 15;
        do {
            row = count - index;
            rectangle.y = row * 8 + 0xF8;
            MoveImage(&rectangle, 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        rectangle.y = 0x100;
        LoadImage(&rectangle, gOmtUpperScrollBuffer);
        gOmtUpperScrollTimer = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F918
void OmtScrollLowerTexture(void)
{
    RECT rectangle;

    gOmtLowerScrollTimer++;
    if (gOmtLowerScrollTimer > 1) {
        rectangle.x = 0x360;
        rectangle.y = 0x100;
        rectangle.w = 2;
        rectangle.h = 0x60;
        StoreImage(&rectangle, gOmtLowerScrollBuffer);
        rectangle.x = 0x362;
        rectangle.w = 0x1E;
        MoveImage(&rectangle, 0x360, 0x100);
        rectangle.x = 0x37E;
        rectangle.w = 2;
        LoadImage(&rectangle, gOmtLowerScrollBuffer);
        gOmtLowerScrollTimer = 0;
    }
}

// FUNCTION: OMT.BIN:0x8007F9D8
void OmtCycleTextureFrames(void *texture_frames)
{
    RECT rectangle;
    u_long *frame;
    u_long *words = texture_frames;

    gOmtTextureCycleTimer++;
    if (gOmtTextureCycleTimer > 3) {
        gOmtTextureCycleTimer = 0;
        frame = words + words[gOmtTextureFrame + 1];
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
        gOmtTextureFrame = (gOmtTextureFrame + 1) % 2;
    }
}

// FUNCTION: OMT.BIN:0x8007FAC4
void OmtInitializeCourseCamera(int camera_mode)
{
    gOmtCameraFrame = 0;
    gOmtCameraRecordIndex = 0;
    gOmtCameraMode = camera_mode;
    gOmtCameraRecords = gOmtCameraRecordLists[gOmtSelection[10]].records;
    gOmtCameraRecordCount = gOmtCameraRecordLists[gOmtSelection[10]].count;
    gOmtCameraInitCount++;
}

// FUNCTION: OMT.BIN:0x8008574C
PACKET *OmtAppendAnimatedValues(GsOT_TAG *ordering_tag, PACKET *packet_cursor, int *values, int *counter)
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
            packet_cursor = OmtAppendScaledNumber(ordering_tag, packet_cursor, 0, offset, total, scale);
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
        packet_cursor = func_80085878(ordering_tag, packet_cursor, values, offset, frame - 16);
    }
    return packet_cursor;
}

// FUNCTION: OMT.BIN:0x80085D54
PACKET *OmtAppendScaledNumber(GsOT_TAG *ordering_tag, PACKET *packet_cursor, int screen_x, int screen_y,
                     int number, int scale)
{
    SpriteTexture digit = gOmtScaledDigitTexture;
    SpriteTexture suffix = gOmtScaledNumberSuffix;
    CVECTOR color = gOmtScaledNumberColor;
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

// FUNCTION: OMT.BIN:0x800860A0
unsigned char *OmtDrawRecordMenu(unsigned long *ordering_table, unsigned char *packet,
                            unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gOmtRecordMenuTexture;
    RECT text_texture = gOmtEventMenuFont;
    CVECTOR color = gOmtEventMenuColor;
    int next_mode;
    int transition;
    int blink;
    int selection;

    selection = -1;
    blink = -1;
    next_mode = menu_state[2];
    transition = -1;
    if (buttons != -1U && (buttons & 0x870)) {
        PlaySample(0x12, 0x80);
        next_mode = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &texture, 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    color.r = color.g = color.b = 0x80;
    packet = DrawString(ordering_table, packet, &text_texture, 0x733E,
                           screen_x + 128, screen_y + 24, (&gEventMenuLabels[10])[menu_state[0]], &color, 0x81);
    packet = func_800862C4(ordering_table, packet, menu_state[0], screen_x, screen_y, menu_state[3], 0);
    if (selection >= 0) {
        menu_state[1] = menu_state[0];
        menu_state[0] = selection;
    }
    if (transition >= 0) menu_state[4] = transition;
    if (blink >= 0) menu_state[5] = blink;
    if (menu_state[4] > 0) menu_state[4]--;
    if (menu_state[5] > 0) menu_state[5]--;
    menu_state[2] = next_mode;
    return packet;
}

// FUNCTION: OMT.BIN:0x800862C4
unsigned char *func_800862C4(unsigned long *ordering_table, unsigned char *packet,
                            int result, int x, int y, int selection, int fade)
{
    typedef SPRT *(*DrawSprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char);
    OmtResultColors colors = D_8009344C;
    CVECTOR highlight;
    BackgroundTextures textures = D_80093454;
    int draw_x;
    int draw_y;
    int i;
    int result_offset;
    int value_offset;

    draw_x = x + 24;
    draw_y = y + 60;
    packet = (unsigned char *)((DrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[0].tpage);
    packet = (unsigned char *)((DrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, textures.entries[0].w + draw_x, draw_y,
        &textures.entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[1].tpage);
    packet = DrawBeveledPanel(ordering_table, packet, draw_x, draw_y,
                           textures.entries[0].w + textures.entries[1].w,
                           textures.entries[0].h, 3, &colors.entries[0], 128, 0);

    draw_y = y + 82;
    packet = OmtDrawRecordLabel(ordering_table, packet, draw_x, draw_y, 0,
                           ((struct CardGameResult *)gGameState.results)[result].words, selection == 0);
    packet = (unsigned char *)OmtDrawHighlightedNumber(ordering_table, (SPRT *)packet, x + 60, draw_y,
                                            gGameState.results[result].scores[0].value, selection == 0, 0);
    highlight = colors.entries[0];
    if (selection == 0) {
        highlight.r += ((255 - highlight.r) * fade / 255);
        highlight.g += ((255 - highlight.g) * fade / 255);
        highlight.b += ((255 - highlight.b) * fade / 255);
    }
    packet = DrawBeveledPanel(ordering_table, packet, draw_x, draw_y, 272, 16,
                           3, &highlight, 128, 0);

    draw_y = y + 104;
    i = 0;
    do {
        packet = OmtDrawMenuText(ordering_table, packet, x + 24, draw_y,
                               (unsigned char *)&((struct CardGameResult *)gGameState.results)[result] + 36 + i * 34);
        packet = DrawBeveledPanel(ordering_table, packet, x + 24, draw_y, 272, 16,
                               3, &colors.entries[1], 128, 0);
        draw_y += 22;
        i++;
    } while (i < 2);

    /* Each result starts with three 12-byte records, followed by two text rows. */
    i = 1;
    result_offset = result * 104;
    do {
        packet = OmtDrawRecordLabel(
            ordering_table, packet, x + 24, draw_y, i,
            (unsigned int *)((int)((struct CardGameResult *)gGameState.results) + result_offset + i * 12), selection == 0);
        value_offset = result_offset + i * 12;
        packet = (unsigned char *)OmtDrawHighlightedNumber(
            ordering_table, (SPRT *)packet, x + 60, draw_y,
            *(unsigned int *)((unsigned char *)((struct CardGameResult *)gGameState.results) + value_offset), selection == i, 0);
        highlight = colors.entries[0];
        if (selection == i) {
            highlight.r += ((255 - highlight.r) * fade / 255);
            highlight.g += ((255 - highlight.g) * fade / 255);
            highlight.b += ((255 - highlight.b) * fade / 255);
        }
        packet = DrawBeveledPanel(ordering_table, packet, x + 24, draw_y, 272, 16,
                               3, &highlight, 128, 0);
        draw_y += 22;
        i++;
    } while (i < 3);
    return packet;
}

// FUNCTION: OMT.BIN:0x80086864
PACKET *OmtDrawRecordLabel(unsigned long *ordering_table, PACKET *packet,
                     int screen_x, int screen_y, int label_index, unsigned int *record, int selected)
{
    OmtMenuTextures labels = gOmtRecordLabels;
    OmtStatusIcons icons = gOmtStatusIcons;
    OmtStatusPages pages = gOmtStatusPages;
    OmtStatusTextures textures = gOmtRecordStatusTextures;
    int label_part_index;
    unsigned char primitive_length;
    unsigned char primitive_code;
    unsigned short primitive_clut;
    unsigned char shade;
    unsigned char glyph;
    SPRT_16 *sprite;

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, &labels.entries[label_index], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, labels.entries[label_index].tpage);
    label_part_index = 0;
    primitive_length = 3;
    primitive_code = 0x7c;
    primitive_clut = 0x73f1;
    shade = 128;
    do {
        glyph = (((unsigned char *)record) + label_part_index)[4] - '0';
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = primitive_length;
        sprite->code = primitive_code;
        sprite->x0 = (short)(screen_x + 96) + label_part_index * 16;
        sprite->y0 = screen_y;
        sprite->clut = primitive_clut;
        sprite->r0 = sprite->g0 = sprite->b0 = shade;
        sprite->u0 = (glyph % 16) * 16;
        sprite->v0 = (glyph / 16) * 16;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        ++label_part_index;
    } while (label_part_index < 4);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 23);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
              AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 162, screen_y,
                             &icons.entries[((unsigned char *)record)[8]], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                   pages.entries[((unsigned char *)record)[8]]);
    if (((unsigned char *)record)[8] < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                  AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 182, screen_y - 3,
                                 &textures.entries[((unsigned char *)record)[9]], 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                       textures.entries[((unsigned char *)record)[9]].tpage);
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x80086C84
unsigned char *OmtDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *text)
{
    RECT texture = gOmtEventMenuFont;
    CVECTOR color = gOmtEventMenuColor;

    return DrawString(ordering_table, packet, &texture, 0x733e,
                         screen_x, screen_y + 2, text, &color, 0);
}

// FUNCTION: OMT.BIN:0x80086D0C
DR_TPAGE *OmtDrawHighlightedNumber(unsigned long *ordering_table, SPRT *sprite, int start_x, int screen_y,
                        unsigned int number, int highlighted, int number_format)
{
    SpriteTexture texture = gOmtNumberTexture;
    int phase = (gMenuPulsePhase + 20) % 32;
    int screen_x = start_x + 56;
    int digit_index;
    unsigned char digit;
    SPRT *packet;

    for (digit_index = 2; digit_index >= 0; digit_index--) {
        screen_x -= 8;
        packet = sprite++;
        ((PrimitiveTag *)packet)->length = 4;
        packet->code = 0x64;
        packet->w = 8;
        packet->h = 16;
        packet->x0 = screen_x;
        packet->y0 = screen_y;
        packet->u0 = texture.u + digit_index * 8;
        packet->v0 = texture.v;
        if (highlighted) {
            if (number_format == 1) {
                packet->g0 = 192;
                packet->r0 = packet->b0 = 192 - phase * 5;
            } else {
                packet->b0 = 192;
                packet->r0 = packet->g0 = 192 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            packet->r0 = packet->g0 = packet->b0 = 128;
        }
        packet->clut = texture.clut;
        ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
    }
    sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x17);
    screen_x -= 2;
    do {
        screen_x -= 8;
        digit = number % 10;
        packet = sprite++;
        ((PrimitiveTag *)packet)->length = 4;
        packet->code = 0x64;
        packet->w = 8;
        packet->h = 16;
        packet->x0 = screen_x;
        packet->y0 = screen_y;
        packet->v0 = 60;
        packet->u0 = digit * 8 + 80;
        number /= 10;
        if (highlighted) {
            if (number_format == 1) {
                packet->g0 = 192;
                packet->r0 = packet->b0 = 192 - phase * 5;
            } else {
                packet->b0 = 192;
                packet->r0 = packet->g0 = 192 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            packet->r0 = packet->g0 = packet->b0 = 128;
        }
        packet->clut = 0x733e;
        ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
    } while (number != 0);
    return AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x16);
}

// FUNCTION: OMT.BIN:0x8008705C
int OmtUpdateTrickRecords(int course, int character_index, int board_index, unsigned int trick_score,
                  char *first_text, char *second_text)
{
    char *texts[2];
    SelectionRecord *loaded[2];
    unsigned int *records;
    unsigned int *entry;
    OmtRankingEntry *ranking_cursor;
    int rank;
    int row;
    int column;
    int copying;
    int result;

    records = ((struct CardGameRecord *)gGameState.records)[4].words + course * 26 + 28;
    texts[0] = first_text;
    texts[1] = second_text;
    rank = FindDescendingRank(records, trick_score);
    if (rank == 0) {
        row = 0;
        do {
            copying = 1;
            column = 0;
            do {
                if (copying) {
                    if ((((OmtCourseRanking *)records)->texts[row][column] = texts[row][column]) == 0) {
                        copying = 0;
                    }
                } else {
                    ((OmtCourseRanking *)records)->texts[row][column] = 0;
                }
                column++;
            } while (column < 34);
            row++;
        } while (row < 2);
    }
    if (rank >= 0) {
        gSavePending = 1;
        row = 2;
        if (rank < 2) {
            ranking_cursor = (OmtRankingEntry *)(records + 6);
            do {
                *ranking_cursor = ranking_cursor[-1];
                row--;
                ranking_cursor--;
            } while (rank < row);
        }
        entry = &((OmtRankingEntry *)records)[rank].initials;
        entry[-1] = trick_score;
        entry[0] = 0x40404040;
        ((unsigned char *)entry)[4] = character_index;
        ((unsigned char *)entry)[5] = board_index;
        AllocateAndReadDiscFile(gOmtNameEntryPath, loaded, 0);
        PlayCdAudioTrack(18, 2);
        PlaySampleOnVoices(0x20000, 46);
        func_80087288(loaded[0], entry, course, rank);
        FreeHeapBlock(loaded[0]);
    } else {
        PlayCdAudioTrack(18, 2);
        func_80085F24(course, -1);
    }
    result = OmtRunTrickResults(course, rank, trick_score, first_text, second_text);
    StopCdAudio();
    return result;
}

// FUNCTION: OMT.BIN:0x80087DAC
int OmtRunTrickResults(int course, int rank, unsigned int trick_score, char *first_text, char *second_text)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_tables[2][3];
    int x = 0;
    int y = 0;
    RECT texture = gOmtTrickResultTexture;
    SpriteTexture sprite_texture = gOmtTrickResultSprite;
    CVECTOR color = gOmtTrickResultColor;
    OmtMenuResults results = gOmtTrickMenuResults;
    int menu_state;
    int timer;
    int progress;
    int selected;
    unsigned int previous;
    int buffer_index;
    int next_state;
    int next_timer;
    unsigned int buttons;
    unsigned int pressed_buttons;
    RenderBuffer *render_buffer;

    InitializeRenderBuffers(render_buffers, 0x2000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_tables[1];
    PlaySample(15, 200);
    menu_state = 0;
    timer = 28;
    selected = 0;
    previous = -1;
    buffer_index = gDisplayBuffer;
    do {
        next_state = menu_state;
        next_timer = -1;
        buttons = previous;
        previous = ReadController(0, 0);
        pressed_buttons = previous ^ (buttons & previous);
        switch (menu_state) {
        case 0:
            if (timer < 3) {
                x = (timer - 2) * (timer - 2) - 4;
                y = -x;
            } else if ((progress = timer - 3) < 7) {
                x = (timer - 7) * (timer - 7) - 16;
                y = -x;
            } else {
                progress = timer - 10;
                x = progress * -256 / 19;
                y = progress * 240 / 19;
            }
            if (timer == 0) {
                next_state = 1;
                next_timer = -1;
            }
            break;
        case 1:
            y = 0;
            x = 0;
            if (pressed_buttons & 0x40) {
                PlaySample(18, 128);
                next_state = -1;
            } else if ((pressed_buttons & 0x1000) && selected > 0) {
                PlaySample(17, 128);
                selected--;
            } else if ((pressed_buttons & 0x4000) && selected < 2) {
                PlaySample(17, 128);
                selected++;
            }
            break;
        }
        render_buffer = &render_buffers[buffer_index];
        *(unsigned char **)render_buffer->unknown_78 = render_buffer->allocation;
        ClearOTag(*(unsigned long **)render_buffer->unknown_70, 3);
        if (menu_state == 0) {
            *(SPRT **)render_buffer->unknown_78 = AppendShadedSprite(
                *(unsigned long **)render_buffer->unknown_70, *(SPRT **)render_buffer->unknown_78,
                16, 16, &sprite_texture, 128);
            *(DR_TPAGE **)render_buffer->unknown_78 = AppendTexturePage(
                *(unsigned long **)render_buffer->unknown_70, *(DR_TPAGE **)render_buffer->unknown_78,
                sprite_texture.tpage);
            *(unsigned char **)render_buffer->unknown_78 = DrawString(
                *(unsigned long **)render_buffer->unknown_70, *(unsigned char **)render_buffer->unknown_78,
                &texture, 0x733e, 128, 24, (*(unsigned char * (*)[1])&gEventMenuLabels)[course], &color, 0);
            *(unsigned char **)render_buffer->unknown_78 = func_800862C4(
                *(unsigned long **)render_buffer->unknown_70, *(unsigned char **)render_buffer->unknown_78,
                course - 10, 0, 0, rank, 0);
        }
        *(unsigned char **)render_buffer->unknown_78 = DrawSpriteGrid(
            *(unsigned long **)render_buffer->unknown_70 + 1, *(SPRT **)render_buffer->unknown_78,
            x, y, 0, 0);
        *(unsigned char **)render_buffer->unknown_78 = OmtDrawHalfpipeResults(
            *(unsigned long **)render_buffer->unknown_70 + 2, *(unsigned char **)render_buffer->unknown_78,
            x, y, menu_state == 0 ? -1 : selected, rank, trick_score, first_text, second_text);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&render_buffer->disp);
        PutDrawEnv(&render_buffer->draw);
        DrawOTag(*(unsigned long **)render_buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        if (timer >= 0) timer--;
        menu_state = next_state;
        if (next_timer >= 0) timer = next_timer;
        gMenuPulsePhase++;
    } while (menu_state >= 0);
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return results.entries[selected];
}

// FUNCTION: OMT.BIN:0x80088260
PACKET *OmtDrawHalfpipeResults(unsigned long *ordering_table, PACKET *packet,
                       int screen_x, int screen_y, int selected, int rank, unsigned int score,
                       char *first_text, char *second_text)
{
    OmtMenuTextures options = gOmtHalfpipeOptions;
    OmtMenuTextures labels = gOmtHalfpipeResultLabels;
    OmtScoreLabelPositions positions = gOmtScoreLabelPositions;
    int label_index = 0;
    int index;
    SpriteTexture *label = labels.entries;
    SpriteTexture *texture;
    int *position = &positions.entries[0].x;
    int draw_y;
    int offset;

draw_label:
    {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                 AppendShadedSprite)(ordering_table, (SPRT *)packet,
                               position[0] + screen_x, position[1], label, 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, label->tpage);
        ++label;
        position += 2;
        ++label_index;
    }
    if (label_index < 3) goto draw_label;
    packet = (PACKET *)OmtDrawHighlightedNumber(ordering_table, (SPRT *)packet, screen_x + 144, 128, score, rank == 0, 0);
    draw_y = 48;
    index = 0;
    offset = 0;
    do {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                 AppendShadedSprite)(ordering_table, (SPRT *)packet,
                               240, screen_y + draw_y,
                               (texture = (SpriteTexture *)((unsigned char *)&options + offset)), 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
        if (index == selected) {
            int pulse;
            packet = func_80088568((GsOT_TAG *)ordering_table, packet,
                       texture->w / 2 + 240, draw_y + texture->h / 2 - 8,
                       texture->w - (pulse = ((gMenuPulsePhase & 15) >> 1) - 22));
        }
        ++index;
        do {
            int height = texture->h;
            int next_y = draw_y + 16;
            draw_y = next_y + height;
        } while (0);
        offset += 10;
    } while (index < 3);
    return packet;
}

// FUNCTION: OMT.BIN:0x80088568
PACKET *func_80088568(GsOT_TAG *tag, PACKET *packet, int x, int y, int spacing)
{
    OmtMarkerTextures textures;
    int i;
    int shade;

    textures = D_800935C8;
    i = 0;
    shade = 0x80;
    x = x - spacing / 2 - 8;
    do {
        /* This caller passes both coordinates in full registers. */
        packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int,
                                          Sprite16Texture *, unsigned char))AppendSprite16)(
            (unsigned long *)tag, (SPRT_16 *)packet, x, y, &textures.entries[i], shade);
        x += spacing;
        i++;
    } while (i < 2);
    return (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet, 0x17);
}

// FUNCTION: OMT.BIN:0x8008A3D4
PACKET *OmtDrawRankingRow(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
    int rank, OmtRankingRow *row, int row_index, int slide_offset)
{
    OmtResultTextures textures;
    SpriteTexture suffix;
    DisplayTextureSet3 badges;
    OmtResultLabels labels;
    OmtResultColors colors;
    SpriteTexture *texture;
    unsigned int offset;
    unsigned char *missing;

    textures = gOmtRankingRowTextures;
    suffix = gOmtRankingRowSuffix;
    badges = gOmtRankingBadges;
    labels = gOmtRankingLabels;
    colors = gOmtRankingColors;
    packet = DrawNumber(ordering_table, packet, &gOmtRankingValueRect, 0x733e,
        screen_x + 28, screen_y, rank + 1, &colors.entries[1]);
    texture = &textures.entries[row_index];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x - omt_result_center_offset(texture->w, 72), screen_y, texture, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
    missing = gOmtMissingRankText;
    if ((short)(row->unknown_00 % 4) == 3)
        offset = gOmtRankingTextRect.w / 2;
    else
        offset = 0;
    packet = DrawString(ordering_table, packet, &gOmtRankingTextRect, 0x733e,
        offset + omt_result_label_position(screen_x), screen_y, labels.entries[(short)(row->unknown_00 % 4)], &gOmtRankingTextColor, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x + 100, screen_y, &badges.entries[row->unknown_00 / 4], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, badges.entries[row->unknown_00 / 4].tpage);
    if (slide_offset == 0) {
        if (row->score >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &gOmtRankingValueRect, 0x733e, screen_x + 153, screen_y, row->score, 4, 0);
        else
            packet = DrawString(ordering_table, packet, &gOmtRankingTextRect, 0x733e, screen_x + 161, screen_y, missing, &gOmtRankingTextColor, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 185, screen_y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
        if (row->second_score >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &gOmtRankingValueRect, 0x733e, screen_x + 204, screen_y, row->second_score, 4, 0);
        else
            packet = DrawString(ordering_table, packet, &gOmtRankingTextRect, 0x733e, screen_x + 212, screen_y, missing, &gOmtRankingTextColor, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 236, screen_y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
    }
    if (row->score >= 0 && row->second_score >= 0)
        packet = DrawRightAlignedNumber(ordering_table, packet, &gOmtRankingValueRect, 0x733e,
            screen_x - omt_result_shift_offset(slide_offset, 255), screen_y, row->score + row->second_score, 4, 0);
    else
        packet = DrawString(ordering_table, packet, &gOmtRankingTextRect, 0x733e,
            screen_x - omt_result_shift_offset(slide_offset, 263), screen_y, missing, &gOmtRankingTextColor, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
        ordering_table, (SPRT *)packet, screen_x - omt_result_shift_offset(slide_offset, 287), screen_y, &suffix, &colors.entries[0], 0);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
    if (slide_offset > 0)
        packet = OmtDrawRankingValue(ordering_table, packet, screen_x - omt_result_shift_offset(slide_offset, 336), screen_y, *(short *)row->unknown_8e);
    return packet;
}

// FUNCTION: OMT.BIN:0x8008AA6C
PACKET *OmtDrawRankingValue(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y, int ranking_value)
{
    SpriteTexture suffix;
    CVECTOR color;
    int tenths;
    PACKET *result_packet;

    suffix = gOmtRankingValueSuffix;
    color = gOmtRankingValueColor;
    if (ranking_value >= 0) {
        tenths = ranking_value / 10;
        screen_x += gOmtRankingTextRect.w * 4;
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x, screen_y, &suffix, &color, 0);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
        screen_x -= gOmtRankingTextRect.w;
        packet = DrawNumber(ordering_table, packet, &gOmtRankingValueRect, 0x733e, screen_x, screen_y, tenths % 10, 0);
        screen_x -= gOmtRankingTextRect.w;
        packet = DrawString(ordering_table, packet, &gOmtRankingTextRect, 0x733e, screen_x, screen_y, gOmtDecimalPoint, &gOmtRankingTextColor, 0);
        screen_x -= gOmtRankingTextRect.w * 2;
        result_packet = DrawRightAlignedNumber(ordering_table, packet, &gOmtRankingValueRect, 0x733e, screen_x, screen_y, tenths / 10, 2, 0);
    } else {
        result_packet = packet;
    }
    return result_packet;
}

// FUNCTION: OMT.BIN:0x8008AC60
void OmtSphericalToVector(int radius, SVECTOR *rotation, SVECTOR *result_vector)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result_vector->vx = horizontal * rsin(rotation->vy) >> 12;
    result_vector->vy = radius * rsin(rotation->vx) >> 12;
    result_vector->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: OMT.BIN:0x8008AFA4
unsigned int OmtRelocateRelativeTable(OmtRelativeTableHeader *relative_table_header)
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

// FUNCTION: OMT.BIN:0x8008BC04
short OmtGetClipCode(short x, short y)
{
    short clip_code = x < gOmtClipLeft;

    if (gOmtClipRight < x) {
        clip_code |= 2;
    }
    if (y < gOmtClipTop) {
        clip_code |= 4;
    }
    if (gOmtClipBottom < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: OMT.BIN:0x8008BC7C
int OmtTestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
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

// FUNCTION: OMT.BIN:0x8008EFC8
void OmtInitializeClipping(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    gOmtClipNearLimit = near_limit;
    gOmtClipDistance = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    gOmtClipLeft = offset_x - gScreenWidth / 2;
    gOmtClipRight = offset_x + gScreenWidth / 2;
    gOmtClipTop = offset_y - gScreenHeight / 2;
    gOmtClipBottom = offset_y + gScreenHeight / 2;
    projection = ReadGeomScreen();
    InitClip(gOmtClipWorkspace, gScreenWidth, gScreenHeight, projection, 0, 0x7FFF);
}

// FUNCTION: OMT.BIN:0x8008F090
void OmtSetNearLimit(int near_limit)
{
    gOmtClipNearLimit = near_limit;
}

// FUNCTION: OMT.BIN:0x8008F0A0
void OmtSetClipDistance(int distance)
{
    gOmtClipDistance = distance;
}

// FUNCTION: OMT.BIN:0x8008F0B0
long OmtGetPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: OMT.BIN:0x8008F108
int OmtGetFixedPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: OMT.BIN:0x8008F170
void OmtInterpolateVector(VECTOR *start_vector, VECTOR *end_vector, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start_vector->vx + (end_vector->vx - start_vector->vx) * distance_start / total;
    out->vy = start_vector->vy + (end_vector->vy - start_vector->vy) * distance_start / total;
    out->vz = start_vector->vz + (end_vector->vz - start_vector->vz) * distance_start / total;
}

// FUNCTION: OMT.BIN:0x8008F66C
int OmtFormatPaddedInteger(int number, char *buffer, int width, char pad)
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

// FUNCTION: OMT.BIN:0x8008F804
void OmtAppendFontDrawMode(GsOT_TAG *ordering_tag, int font)
{
    *(DR_MODE *)gPacketCursor = gOmtFonts[font].mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: OMT.BIN:0x8008F8A0
int OmtAppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
            OmtAppendSpriteCopy(ordering_tag, sprite);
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

// FUNCTION: OMT.BIN:0x8008FA10
void OmtDrawTextAt(GsOT_TAG *ordering_tag, int font, char *text, int screen_x, int screen_y, int wrap)
{
    SPRT *sprite = &gOmtFonts[font].sprite;
    DR_MODE *draw_mode = &gOmtFonts[font].mode;
    int width = gOmtFonts[font].width;
    int height = gOmtFonts[font].height;

    OmtAppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y, width, height, wrap);
    OmtAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: OMT.BIN:0x8008FD9C
void OmtSetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    OmtHudFontInit *base_hud_font_init = gOmtFonts;
    OmtHudFontInit *entry;

    entry = &base_hud_font_init[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: OMT.BIN:0x8008FDCC
void OmtSetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    OmtHudFontInit *fonts = gOmtFonts;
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

// FUNCTION: OMT.BIN:0x8008FE20
void func_8008FE20(int *source, int *destination)
{
    if (gOmtCachedRotation.vx != gOmtRotation.vx ||
        gOmtCachedRotation.vy != gOmtRotation.vy ||
        gOmtCachedRotation.vz != gOmtRotation.vz) {
        gOmtInverseRotationMatrix = gIdentityMatrix;
        gOmtCachedRotation.vx = -gOmtRotation.vx;
        gOmtCachedRotation.vy = -gOmtRotation.vy;
        gOmtCachedRotation.vz = -gOmtRotation.vz;
        RotMatrix(&gOmtCachedRotation, &gOmtInverseRotationMatrix);
        gOmtCachedRotation = gOmtRotation;
    }
    PushMatrix();
    ApplyMatrixLV(&gOmtInverseRotationMatrix, (VECTOR *)source, (VECTOR *)destination);
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x8008FF90
void OmtInverseRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gOmtCachedRotation.vx != gOmtRotation.vx ||
        gOmtCachedRotation.vy != gOmtRotation.vy ||
        gOmtCachedRotation.vz != gOmtRotation.vz) {
        gOmtInverseRotationMatrix = gIdentityMatrix;
        gOmtCachedRotation.vx = -gOmtRotation.vx;
        gOmtCachedRotation.vy = -gOmtRotation.vy;
        gOmtCachedRotation.vz = -gOmtRotation.vz;
        RotMatrix(&gOmtCachedRotation, &gOmtInverseRotationMatrix);
        gOmtCachedRotation = gOmtRotation;
    }
    PushMatrix();
    ApplyMatrixSV(&gOmtInverseRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x80090100
void OmtRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gOmtCachedRotation.vx != gOmtRotation.vx ||
        gOmtCachedRotation.vy != gOmtRotation.vy ||
        gOmtCachedRotation.vz != gOmtRotation.vz) {
        gOmtCachedRotation = gOmtRotation;
        gOmtRotationMatrix = gIdentityMatrix;
        RotMatrix(&gOmtRotation, &gOmtRotationMatrix);
    }
    PushMatrix();
    ApplyMatrixSV(&gOmtRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x80090228
void func_80090228(void *coordinate)
{
    SVECTOR *rotation = coordinate;

    gOmtRotation.vx = 0;
    gOmtRotation.vy = 0;
    gOmtRotation.vz = 0;
    gOmtCachedRotation = gOmtRotation;
    gOmtRotationMatrix = gIdentityMatrix;
    gOmtInverseRotationMatrix = gIdentityMatrix;
    gOmtRotation = *rotation;
    gOmtRotation.vx = (gOmtRotation.vx << 20) >> 20;
    gOmtRotation.vy = (gOmtRotation.vy << 20) >> 20;
    gOmtRotation.vz = (gOmtRotation.vz << 20) >> 20;
}

// FUNCTION: OMT.BIN:0x8009036C
void OmtResetLightParameters(void)
{
    gOmtUpMask = 0x1000;
    gOmtDownMask = 0x4000;
    gOmtLeftMask = 0x8000;
    gOmtRightMask = 0x2000;
    gOmtTriangleMask = 0x10;
    gOmtCrossMask = 0x40;
    gOmtSquareMask = 0x80;
    gOmtCircleMask = 0x20;
    gOmtBit9Mask = 0x200;
    gOmtBit10Mask = 0x400;
    gOmtSelectMask = 0x100;
    gOmtR1Mask = 8;
    gOmtR2Mask = 2;
    gOmtL1Mask = 4;
    gOmtL2Mask = 1;
    gOmtStartMask = 0x800;
}

// FUNCTION: OMT.BIN:0x80090434
void OmtPrepareObjectGroups(GsDOBJ3 *model_object)
{
    OmtPrimitiveWork primitive_work;
    unsigned long *offsets;
    unsigned char *base;
    int remaining;
    unsigned long header;
    unsigned char *group_data;
    int code;

    primitive_work.object = model_object;
    offsets = primitive_work.object->base;
    base = (unsigned char *)primitive_work.object->pmd;
    remaining = *offsets++;

    while (--remaining != -1) {
        group_data = base + *offsets++;
        header = *(unsigned long *)group_data;
        primitive_work.flags = (header >> 16) & 0x10;
        code = (header >> 16) & 0xF;
        group_data += 4;
        switch (code) {
        case 0: {
            int primitive_index;
            unsigned char *cursor;
            code = 0x25;
            if (primitive_work.flags) {
                code = 0x24;
            }
            for (primitive_index = 0; primitive_index < (int)(header & 0xFFFF); primitive_index++) {
                cursor = group_data + 0x27;
                cursor[-0x20] = code;
                *cursor = code;
                group_data += 0x58;
            }
            break;
        }
        case 1: {
            int primitive_index_2;
            unsigned char *cursor_2;
            code = 0x2D;
            if (primitive_work.flags) {
                code = 0x2C;
            }
            for (primitive_index_2 = 0; primitive_index_2 < (int)(header & 0xFFFF); primitive_index_2++) {
                cursor_2 = group_data + 0x2F;
                cursor_2[-0x28] = code;
                *cursor_2 = code;
                group_data += 0x70;
            }
            break;
        }
        case 2: {
            int primitive_index_3;
            unsigned char *cursor_3;
            code = 0x35;
            if (primitive_work.flags) {
                code = 0x34;
            }
            for (primitive_index_3 = 0; primitive_index_3 < (int)(header & 0xFFFF); primitive_index_3++) {
                cursor_3 = group_data + 0x2F;
                cursor_3[-0x28] = code;
                *cursor_3 = code;
                group_data += 0x68;
            }
            break;
        }
        case 3: {
            int primitive_index_4;
            unsigned char *cursor_4;
            code = 0x3D;
            if (primitive_work.flags) {
                code = 0x3C;
            }
            for (primitive_index_4 = 0; primitive_index_4 < (int)(header & 0xFFFF); primitive_index_4++) {
                cursor_4 = group_data + 0x3B;
                cursor_4[-0x34] = code;
                *cursor_4 = code;
                group_data += 0x88;
            }
            break;
        }
        case 4: {
            int primitive_index_5;
            unsigned char *cursor_5;
            code = 0x21;
            if (primitive_work.flags) {
                code = 0x20;
            }
            for (primitive_index_5 = 0; primitive_index_5 < (int)(header & 0xFFFF); primitive_index_5++) {
                cursor_5 = group_data + 0x1B;
                cursor_5[-0x14] = code;
                *cursor_5 = code;
                group_data += 0x40;
            }
            break;
        }
        case 5: {
            int primitive_index_6;
            unsigned char *cursor_6;
            code = 0x29;
            if (primitive_work.flags) {
                code = 0x28;
            }
            for (primitive_index_6 = 0; primitive_index_6 < (int)(header & 0xFFFF); primitive_index_6++) {
                cursor_6 = group_data + 0x1F;
                cursor_6[-0x18] = code;
                *cursor_6 = code;
                group_data += 0x50;
            }
            break;
        }
        case 6: {
            int primitive_index_7;
            unsigned char *cursor_7;
            code = 0x31;
            if (primitive_work.flags) {
                code = 0x30;
            }
            for (primitive_index_7 = 0; primitive_index_7 < (int)(header & 0xFFFF); primitive_index_7++) {
                cursor_7 = group_data + 0x23;
                cursor_7[-0x1C] = code;
                *cursor_7 = code;
                group_data += 0x50;
            }
            break;
        }
        case 7: {
            int primitive_index_8;
            unsigned char *cursor_8;
            code = 0x39;
            if (primitive_work.flags) {
                code = 0x38;
            }
            for (primitive_index_8 = 0; primitive_index_8 < (int)(header & 0xFFFF); primitive_index_8++) {
                cursor_8 = group_data + 0x2B;
                cursor_8[-0x24] = code;
                *cursor_8 = code;
                group_data += 0x68;
            }
            break;
        }
        case 8: {
            int primitive_index_9;
            unsigned char *cursor_9;
            code = 0x25;
            if (primitive_work.flags) {
                code = 0x24;
            }
            for (primitive_index_9 = 0; primitive_index_9 < (int)(header & 0xFFFF); primitive_index_9++) {
                cursor_9 = group_data + 0x27;
                cursor_9[-0x20] = code;
                *cursor_9 = code;
                group_data += 0x4C;
            }
            break;
        }
        case 9: {
            int primitive_index_10;
            unsigned char *cursor_10;
            code = 0x2D;
            if (primitive_work.flags) {
                code = 0x2C;
            }
            for (primitive_index_10 = 0; primitive_index_10 < (int)(header & 0xFFFF); primitive_index_10++) {
                cursor_10 = group_data + 0x2F;
                cursor_10[-0x28] = code;
                *cursor_10 = code;
                group_data += 0x60;
            }
            break;
        }
        case 10: {
            int primitive_index_11;
            unsigned char *cursor_11;
            code = 0x35;
            if (primitive_work.flags) {
                code = 0x34;
            }
            for (primitive_index_11 = 0; primitive_index_11 < (int)(header & 0xFFFF); primitive_index_11++) {
                cursor_11 = group_data + 0x2F;
                cursor_11[-0x28] = code;
                *cursor_11 = code;
                group_data += 0x5C;
            }
            break;
        }
        case 11: {
            int primitive_index_12;
            unsigned char *cursor_12;
            code = 0x3D;
            if (primitive_work.flags) {
                code = 0x3C;
            }
            for (primitive_index_12 = 0; primitive_index_12 < (int)(header & 0xFFFF); primitive_index_12++) {
                cursor_12 = group_data + 0x3B;
                cursor_12[-0x34] = code;
                *cursor_12 = code;
                group_data += 0x78;
            }
            break;
        }
        case 12: {
            int primitive_index_13;
            unsigned char *cursor_13;
            code = 0x21;
            if (primitive_work.flags) {
                code = 0x20;
            }
            for (primitive_index_13 = 0; primitive_index_13 < (int)(header & 0xFFFF); primitive_index_13++) {
                cursor_13 = group_data + 0x1B;
                cursor_13[-0x14] = code;
                *cursor_13 = code;
                group_data += 0x34;
            }
            break;
        }
        case 13: {
            int primitive_index_14;
            unsigned char *cursor_14;
            code = 0x29;
            if (primitive_work.flags) {
                code = 0x28;
            }
            for (primitive_index_14 = 0; primitive_index_14 < (int)(header & 0xFFFF); primitive_index_14++) {
                cursor_14 = group_data + 0x1F;
                cursor_14[-0x18] = code;
                *cursor_14 = code;
                group_data += 0x40;
            }
            break;
        }
        case 14: {
            int primitive_index_15;
            unsigned char *cursor_15;
            code = 0x31;
            if (primitive_work.flags) {
                code = 0x30;
            }
            for (primitive_index_15 = 0; primitive_index_15 < (int)(header & 0xFFFF); primitive_index_15++) {
                cursor_15 = group_data + 0x23;
                cursor_15[-0x1C] = code;
                *cursor_15 = code;
                group_data += 0x44;
            }
            break;
        }
        case 15: {
            int primitive_index_16;
            unsigned char *cursor_16;
            code = 0x39;
            if (primitive_work.flags) {
                code = 0x38;
            }
            for (primitive_index_16 = 0; primitive_index_16 < (int)(header & 0xFFFF); primitive_index_16++) {
                cursor_16 = group_data + 0x2B;
                cursor_16[-0x24] = code;
                *cursor_16 = code;
                group_data += 0x58;
            }
            break;
        }
        }
    }
}

// FUNCTION: OMT.BIN:0x80090874
void OmtAppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    *(SPRT *)gPacketCursor = *sprite;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(SPRT);
}

// FUNCTION: OMT.BIN:0x800908F8
void OmtAppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    *(DR_MODE *)gPacketCursor = *draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: OMT.BIN:0x80090B28
void func_80090B28(BpSetupState *setup, GsDOBJ3 *objects,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                   int object_count, unsigned long pmd_base)
{
    BpAnimationState *state = (BpAnimationState *)setup;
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
    GsLinkObject3(pmd_base, objects);
    for (i = 0; i < object_count; i++) {
        if (objects[i].pmd != 0) {
            OmtPrepareObjectGroups(&objects[i]);
        }
    }
}

// FUNCTION: OMT.BIN:0x80090BF4
void func_80090BF4(int *first_words, int *second_words, int *third_words)
{
    GsF_LIGHT *first = (GsF_LIGHT *)first_words;
    GsF_LIGHT *second = (GsF_LIGHT *)second_words;
    GsF_LIGHT *third = (GsF_LIGHT *)third_words;

    if (first != 0) {
        gOmtAnimationLights[0] = *first;
    }
    if (second != 0) {
        gOmtAnimationLights[1] = *second;
    }
    if (third != 0) {
        gOmtAnimationLights[2] = *third;
    }
}

// FUNCTION: OMT.BIN:0x80090C9C
BpAnimationFrame *OmtApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = OmtExecuteAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: OMT.BIN:0x80090D40
void *OmtExecuteAnimationCommand(void *command, BpAnimationState *animation_state,
                      const int *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int word = *cursor++;
    unsigned int id = word & 0xffff;
    unsigned int operation = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found = OmtFindActiveObject(animation_state, id);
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
    switch (operation) {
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
                if (!(flags & 2)) RotMatrix(&parameters->rotate, matrix);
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
            if (cursor[0] == 0 || cursor[0] == 0xffff)
                model_object->coord2->super = 0;
            else
                model_object->coord2->super = OmtFindActiveObject(animation_state, cursor[0])->coord2;
        }
        break;
    case 2:
        OmtSwapAnimationObjects(animation_state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) OmtActivateAnimationObject(animation_state, id);
            break;
        case 1:
            if (found != 0) OmtRemoveAnimationObject(animation_state, id);
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                gOmtAnimationLights[id].vx += cursor[0];
                gOmtAnimationLights[id].vy += cursor[1];
                gOmtAnimationLights[id].vz += cursor[2];
            } else {
                gOmtAnimationLights[id].vx = cursor[0];
                gOmtAnimationLights[id].vy = cursor[1];
                gOmtAnimationLights[id].vz = cursor[2];
            }
            cursor += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                gOmtAnimationLights[id].r += ((unsigned char *)cursor)[0];
                gOmtAnimationLights[id].g += ((unsigned char *)cursor)[1];
                gOmtAnimationLights[id].b += ((unsigned char *)cursor)[2];
            } else {
                gOmtAnimationLights[id].r = ((unsigned char *)cursor)[0];
                gOmtAnimationLights[id].g = ((unsigned char *)cursor)[1];
                gOmtAnimationLights[id].b = ((unsigned char *)cursor)[2];
            }
        }
        GsSetFlatLight(id, &gOmtAnimationLights[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: OMT.BIN:0x80091328
GsDOBJ3 *OmtFindActiveObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: OMT.BIN:0x80091380
GsDOBJ3 *OmtLinkAnimationObject(BpAnimationState *animation_state, unsigned long object_id, const unsigned long *ids)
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

// FUNCTION: OMT.BIN:0x80091430
GsDOBJ3 *OmtActivateAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: OMT.BIN:0x800914FC
GsDOBJ3 *OmtRemoveAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: OMT.BIN:0x80091598
void OmtSwapAnimationObjects(BpAnimationState *animation_state, const int *indices,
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

// FUNCTION: OMT.BIN:0x800916C4
int OmtRelocatePointerTable(unsigned int *entry)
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

// FUNCTION: OMT.BIN:0x80091718
BpAnimationFrame *OmtApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = OmtExecuteAlternateAnimationCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: OMT.BIN:0x800917BC
void *OmtExecuteAlternateAnimationCommand(void *command, BpAnimationState *animation_state,
                      const int *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *cursor = command;
    unsigned int word = *cursor++;
    unsigned int id = word & 0xffff;
    unsigned int operation = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found = OmtFindActiveObject(animation_state, id);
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
                if (!(flags & 2)) RotMatrix(&parameters->rotate, matrix);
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
            if (cursor[0] == 0 || cursor[0] == 0xffff)
                model_object->coord2->super = 0;
            else
                model_object->coord2->super = OmtFindActiveObject(animation_state, cursor[0])->coord2;
        }
        break;
    case 2:
        OmtSwapAnimationObjects(animation_state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) OmtActivateAnimationObject(animation_state, id);
            break;
        case 1:
            if (found != 0) OmtRemoveAnimationObject(animation_state, id);
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: OMT.BIN:0x80069DCC
int OmtDrawRotatingPlayerPreview(GsOT *ordering_table, int *timer, int paused, BpSurfacePlayer *surface_player,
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
    render_entry = &gOmtRenderEntries[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &gOmtRenderEntries[render_entry_index];
    for (related_index = 0; related_index < 3; related_index++) {
        render_entry_index = render_entry_index < render_entry->related[related_index] ? render_entry->related[related_index] : render_entry_index;
    }
    render_entry = &gOmtRenderEntries[render_entry_index];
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
    GsSortObject4(model_object, ordering_table, depth_shift, (u_long *)(gOmtScratchOffset * 4 + 0x1F800000));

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

// FUNCTION: OMT.BIN:0x8006A1B0
void OmtDrawScoreEntry(GsOT *ordering_table, BpRunScore *entry, int *animation_counter, int direction, int animation_paused, int extra)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int value = entry->score.total;

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*animation_counter >= 0) {
        gPacketCursor = OmtAppendRating(ordering_tag, gPacketCursor, value, animation_counter, animation_paused);
    }
    if (gOmtHudPolygonFrame != 0) {
        OmtDrawScoreDetails(ordering_table, entry);
    }
}

// FUNCTION: OMT.BIN:0x8006A250
void OmtDrawScoreDetails(GsOT *ordering_table, BpRunScore *entry)
{
    OmtScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = &entry->score;
    int line_index;
    int screen_x;
    int screen_y;

    labels = gOmtScoreLabels;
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
        sprintf(lines[line_index], gOmtScoreLineFormat, labels.text[line_index], values[line_index]);
    }
    for (line_index = 0; line_index < 12; line_index++) {
        OmtDrawTextAt(ordering_table->org + 3, gOmtDigitFont, lines[line_index], screen_x, screen_y, 0);
        screen_y += 8;
    }
}

// FUNCTION: OMT.BIN:0x8006AB34
int OmtTestPlayerVisibility(int unused_argument, BpPlayerReset *player_reset, int depth_shift, int limit)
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

// FUNCTION: OMT.BIN:0x80077170
void OmtHudNoOp(void)
{
    return;
}

// FUNCTION: OMT.BIN:0x80077178
void OmtDrawQuadText(GsOT *ordering_table, char *text, int column, int row, int wrap)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprite = &gOmtFonts[gOmtHudFont].sprite;
    DR_MODE *draw_mode = &gOmtFonts[gOmtHudFont].mode;
    int width = gOmtFonts[gOmtHudFont].width;
    int height = gOmtFonts[gOmtHudFont].height;
    int x, y;

    if (column < 0) {
        x = -(int)strlen(text) * sprite->w;
    } else {
        x = column * sprite->w - (gScreenWidth >> 1);
    }
    y = 0;
    if (row >= 0) {
        y = row * sprite->h - (gScreenHeight >> 1);
    }

    OmtAppendQuadGlyphs(ordering_tag, sprite, (unsigned char *)text, x, y, width, height, wrap);
    OmtAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: OMT.BIN:0x800772D0
int OmtAppendQuadGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
        OmtAppendSpriteAsQuad(ordering_tag, sprite);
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

// FUNCTION: OMT.BIN:0x80077450
void OmtAppendSpriteAsQuad(GsOT_TAG *ordering_tag, SPRT *sprite)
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

// FUNCTION: OMT.BIN:0x80079BFC
PACKET *OmtAppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    BackgroundTextures textures = gOmtBackgroundTextures;
    BackgroundTextures other_textures = gOmtAlternateBackgroundTextures;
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

// FUNCTION: OMT.BIN:0x80079E14
PACKET *OmtAppendRating(GsOT_TAG *ordering_tag, PACKET *packet, int score, int *animation_counter, int paused)
{
    OmtRatingTextures textures = gOmtRatingTextures;
    OmtRatingTimings timings = gOmtRatingTimings;
    int frame = *animation_counter;
    int offset;
    int last_frame;

    if (frame < 0) {
        return packet;
    }

    if (frame == 0) {
        gOmtRatingScore = score;
        if (score < 0) {
            gOmtRatingPhase = 6;
        } else if (score == 0) {
            gOmtRatingPhase = 0;
        } else if (score < 600) {
            gOmtRatingPhase = 1;
        } else if (score < 700) {
            gOmtRatingPhase = 2;
        } else if (score < 800) {
            gOmtRatingPhase = 3;
        } else if (score < 900) {
            gOmtRatingPhase = 4;
        } else {
            gOmtRatingPhase = 5;
        }
    }

    if (frame < timings.entries[gOmtRatingPhase].enter) {
        switch (gOmtRatingPhase) {
        case 0:
            if (frame < 5) {
                packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -40,
                                       &textures.entries[gOmtRatingPhase], frame * 2048, 0);
            } else {
                packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -40,
                                       &textures.entries[gOmtRatingPhase], (8 - frame) * 8192 / 3 + 4096, 0);
            }
            break;
        case 1:
        case 2:
            offset = timings.entries[gOmtRatingPhase].enter - frame;
            packet = OmtAppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, gOmtRatingScore, -104);
            offset = timings.entries[gOmtRatingPhase].enter - frame - 4;
            packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 24,
                                   &textures.entries[gOmtRatingPhase],
                                   frame * 4096 / timings.entries[gOmtRatingPhase].enter, 0);
            break;
        case 3:
        case 4:
            packet = OmtAppendRatingPulse(ordering_tag, packet, gOmtRatingScore, frame);
            packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -40, &textures.entries[gOmtRatingPhase],
                                   frame * 4096 / timings.entries[gOmtRatingPhase].enter,
                                   (timings.entries[gOmtRatingPhase].enter - frame) * 386);
            break;
        case 5:
            packet = (void *)func_8007B13C((void *)ordering_tag, (void *)packet, gOmtRatingScore, frame);
            offset = timings.entries[gOmtRatingPhase].enter - frame - 2;
            packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -offset * offset - 36,
                                   &textures.entries[gOmtRatingPhase],
                                   (timings.entries[gOmtRatingPhase].enter - frame) * 368 + 4096, 0);
            break;
        case 6:
            offset = timings.entries[gOmtRatingPhase].enter - frame;
            packet = OmtAppendClippedRatingDigits(ordering_tag, packet, offset * offset, -32, -gOmtRatingScore, -104);
            last_frame = timings.entries[gOmtRatingPhase].enter - 1;
            offset = frame * frame - last_frame * last_frame;
            packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40,
                                   &textures.entries[gOmtRatingPhase], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[gOmtRatingPhase].enter;
        switch (gOmtRatingPhase) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[gOmtRatingPhase].hold) {
                packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -40,
                                       &textures.entries[gOmtRatingPhase], 4096, 0);
                packet = OmtAppendClippedRatingDigits(ordering_tag, packet, 0, -32, gOmtRatingScore, -104);
            } else {
                frame -= timings.entries[gOmtRatingPhase].hold;
                if (frame < timings.entries[gOmtRatingPhase].exit) {
                    offset = frame * frame;
                    packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, offset, -40,
                                           &textures.entries[gOmtRatingPhase], 4096, 0);
                    packet = OmtAppendClippedRatingDigits(ordering_tag, packet, -offset, -32, gOmtRatingScore, -104);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[gOmtRatingPhase].hold) {
                packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -40,
                                       &textures.entries[gOmtRatingPhase], 4096, 0);
            } else {
                frame -= timings.entries[gOmtRatingPhase].hold;
                if (frame < timings.entries[gOmtRatingPhase].exit) {
                    packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, frame * frame, -40,
                                           &textures.entries[gOmtRatingPhase], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        case 6:
            if (frame < timings.entries[gOmtRatingPhase].hold) {
                if (frame < 8) {
                    packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                                           &textures.entries[gOmtRatingPhase], 4096, 0);
                } else {
                    packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, -40,
                                           &textures.entries[gOmtRatingPhase], 4096, 0);
                }
                packet = OmtAppendClippedRatingDigits(ordering_tag, packet, 0, -32, -gOmtRatingScore, -104);
            } else {
                frame -= timings.entries[gOmtRatingPhase].hold;
                if (frame < timings.entries[gOmtRatingPhase].exit) {
                    packet = OmtAppendClippedRatingDigits(ordering_tag, packet, -frame * frame, -32, -gOmtRatingScore, -104);
                }
                if (frame < 30) {
                    offset = frame * frame;
                    packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, offset - 40,
                                           &textures.entries[gOmtRatingPhase], 4096, 0);
                } else {
                    *animation_counter = -1;
                }
            }
            break;
        }
    }

    if (*animation_counter >= 0 && !paused) {
        ++*animation_counter;
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x8007A778
PACKET *OmtAppendScaledRotatedQuad(GsOT_TAG *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      SpriteTexture *texture, int scale, int angle)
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
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: OMT.BIN:0x8007AB50
PACKET *OmtAppendClippedRatingDigits(GsOT_TAG *ordering_tag, PACKET *packet,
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
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
            ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;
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
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
        ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_tag)->address;
        ((PrimitiveTag *)ordering_tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x8007ADA4
PACKET *OmtAppendRatingPulse(GsOT_TAG *ordering_tag, PACKET *packet, int number, int frame)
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
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_tag)->address;
        ((PrimitiveTag *)ordering_tag)->address = (unsigned long)polygon;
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
            ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_tag)->address;
            ((PrimitiveTag *)ordering_tag)->address = (unsigned long)polygon;
        }
        number /= 10;
        screen_x -= 12;
    } while (number > 0);
    return packet;
}

// FUNCTION: OMT.BIN:0x8007B570
PACKET *OmtAppendAnimatedMessage(GsOT_TAG *ordering_tag, PACKET *packet, int message_id, int *counter, int paused)
{
    BpMessageTextures textures = gOmtMessageTextures;
    DisplayTextureSet3 variants = gOmtMessageVariants;
    BpBounceTiming bounce = gOmtMessageBounceTiming;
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
        gOmtMessageBounceIndex = 3;
        gOmtMessageBounceTimer = bounce.frames[3];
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
                                       gOmtBannerSpacing[frame], -63, -47,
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
                    packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, screen_y - 5,
                                            &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = OmtAppendScaledRotatedQuad(ordering_tag, packet, 0, screen_y - 5,
                                            &variants.entries[gOmtMessageVariant], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (message_id != 13) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   0, -variants.entries[gOmtMessageVariant].w / 2,
                                                   -44, &variants.entries[gOmtMessageVariant]);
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

                    packet = (PACKET *)OmtAppendStretchedQuad((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible : -31);
                }
            } else if ((frame -= 11) < 34) {
                time = frame - gOmtMessageBounceTimer + 1;
                offset = time * time - bounce.frames[gOmtMessageBounceIndex] * bounce.frames[gOmtMessageBounceIndex];
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                               0, -63, offset - 44, &textures.entries[3]);
                if (group < 2) {
                    int visible_2 = offset;

                    packet = (PACKET *)OmtAppendStretchedQuad((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                                                   -32, &textures.entries[index],
                                                   offset >= -31 ? visible_2 : -31);
                }
                if (offset >= 0) {
                    gOmtMessageBounceIndex--;
                    gOmtMessageBounceTimer = bounce.frames[gOmtMessageBounceIndex] + frame;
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
                                               gOmtBannerSpacing[frame], -63, -44,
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

// FUNCTION: OMT.BIN:0x8007BEB0
POLY_FT4 *OmtAppendStretchedQuad(unsigned long *tag, POLY_FT4 *polygon, int screen_y,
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

// FUNCTION: OMT.BIN:0x8007BFD4
POLY_FT4 *OmtAppendFlagBanner(unsigned long *tag, POLY_FT4 *packet, unsigned int flags,
                        int *frame, int paused, int banner_number)
{
    SpriteTexture texture = gOmtFlagBannerTexture;
    int time = *frame;

    if (time < 0) {
        return packet;
    }
    if (flags & 1) {
        if (time < 5) {
            packet = AppendShearedSprite(tag, packet, 6, (5 - time) * 223 / 5 - 63, -64, &texture);
        } else if ((time -= 5) < 11) {
            packet = AppendShearedSprite(tag, packet, gOmtBannerSpacing[time], -63, -64, &texture);
        } else if ((time -= 11) < 20) {
            packet = AppendShearedSprite(tag, packet, 0, -63, -64, &texture);
        } else if ((time -= 20) < 5) {
            packet = AppendShearedSprite(tag, packet, 6, -time * 223 / 5 - 63, -64, &texture);
        } else {
            *frame = -1;
        }
    } else if (time >= 41) {
        *frame = -1;
    }
    if (flags & 2) {
        if (*frame < 0) {
            return packet;
        }
        packet = OmtAppendBannerNumber(tag, packet, 0, -76, banner_number);
    }
    if (*frame >= 0 && !paused) {
        ++*frame;
    }
    return packet;
}

// FUNCTION: OMT.BIN:0x8007C1C0
POLY_FT4 *OmtAppendBannerNumber(unsigned long *tag, POLY_FT4 *buffer,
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

    __builtin_memcpy(suffix, gOmtBannerSuffix, 4);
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

// FUNCTION: OMT.BIN:0x8007CF28
void OmtStartSampleFade(int sample, int fade_in_duration, short volume)
{
    gOmtFadeInDuration = fade_in_duration;
    gOmtFadeOutDuration = -1;
    gOmtFadeTargetVolume = volume;
    gOmtFadeElapsed = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: OMT.BIN:0x8007CF7C
int OmtUpdateSampleFade(int fade_out_duration, int single_step)
{
    int volume;

    if (fade_out_duration > 0) {
        gOmtFadeOutDuration = fade_out_duration;
        gOmtFadeInDuration = -1;
        gOmtFadeElapsed = 0;
    }

    if ((gOmtFadeInDuration > 0 && gOmtFadeElapsed < gOmtFadeInDuration) ||
        (gOmtFadeOutDuration > 0 && gOmtFadeElapsed < gOmtFadeOutDuration)) {
        gOmtFadeElapsed++;
    } else {
        gOmtFadeElapsed = 0;
    }

    if (gOmtFadeInDuration > 0) {
        if (gOmtFadeElapsed < gOmtFadeInDuration) {
            if (!single_step) {
                gOmtFadeElapsed++;
            }
            volume = gOmtFadeTargetVolume * gOmtFadeElapsed / gOmtFadeInDuration;
        } else {
            volume = gOmtFadeTargetVolume;
            gOmtFadeInDuration = -1;
        }
    } else if (fade_out_duration > 0) {
        if (gOmtFadeElapsed < gOmtFadeOutDuration) {
            if (!single_step) {
                gOmtFadeElapsed++;
            }
            volume = gOmtFadeTargetVolume * (gOmtFadeOutDuration - gOmtFadeElapsed) / gOmtFadeOutDuration;
        } else {
            gOmtFadeOutDuration = -1;
            volume = 0;
        }
    } else {
        volume = gOmtFadeTargetVolume;
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: OMT.BIN:0x8007D16C
void OmtStopFadingSample(void)
{
    gOmtFadeInDuration = -1;
    gOmtFadeOutDuration = -1;
    gOmtFadeTargetVolume = 0;
    gOmtFadeElapsed = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: OMT.BIN:0x8007D1B4
void OmtSelectPathLayout(unsigned int layout)
{
    if (layout >= 5) {
        layout = 0;
    }

    gOmtUpMask = 0x1000;
    gOmtDownMask = 0x4000;
    gOmtLeftMask = 0x8000;
    gOmtRightMask = 0x2000;
    gOmtBit9Mask = 0x200;
    gOmtBit10Mask = 0x400;
    gOmtSelectMask = 0x100;
    gOmtL1Mask = 4;
    gOmtL2Mask = 1;
    gOmtStartMask = 0x800;

    gOmtCircleMask = gOmtPathLayouts[layout][0];
    gOmtCrossMask = gOmtPathLayouts[layout][1];
    gOmtTriangleMask = gOmtPathLayouts[layout][2];
    gOmtSquareMask = gOmtPathLayouts[layout][3];
    gOmtR1Mask = gOmtPathLayouts[layout][4];
    gOmtR2Mask = gOmtPathLayouts[layout][5];
}

// FUNCTION: OMT.BIN:0x8007D2C4
void OmtInitializePathRows(BpPathRow *rows)
{
    short path_index;

    for (path_index = 0; path_index < 8; path_index++) {
        gOmtPreviousPathX[path_index] = 0;
        gOmtPreviousPathZ[path_index] = 0;
    }
    gOmtPathRows = rows;
}

// FUNCTION: OMT.BIN:0x8007D31C
int OmtComputePathControls(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = gOmtTurnChances;
    int buttons = 0;
    int turn;
    int delta_x, delta_z, distance;
    short next;

    if (reverse) {
        movement = OmtCalculateHeading(gOmtPreviousPathX[side], gOmtPreviousPathZ[side], x, z);
    } else {
        movement = OmtCalculateHeading(gOmtPreviousPathX[side], gOmtPreviousPathZ[side], x, z);
    }
    gOmtPreviousPathX[side] = x;
    gOmtPreviousPathZ[side] = z;
    if (disabled)
        return 0;

    if (gOmtPathDirections[side] == direction) {
        if (gOmtPathFlags[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        gOmtPathDirections[side] = direction;
        if (rand() % 100 < chances.percent[side])
            gOmtPathFlags[side] = 1;
        else
            gOmtPathFlags[side] = 0;
    }

    if (OMT_PATH_CONTROLS(row)->offset_x[side] || OMT_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            delta_x = x - (-gOmtPathRows[row].x[side] - OMT_PATH_CONTROLS(row)->offset_x[side]);
        else
            delta_x = x - (gOmtPathRows[row].x[side] + OMT_PATH_CONTROLS(row)->offset_x[side]);
        delta_z = z - (gOmtPathRows[row].z[side] + OMT_PATH_CONTROLS(row)->offset_z[side]);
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

    if (OMT_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (OMT_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = OmtCalculateHeading(x, z, -gOmtPathRows[row].x[side], gOmtPathRows[row].z[side]);
        next = OMT_PATH_CONTROLS(row)->next[side];
        angles[1] = OmtCalculateHeading(x, z, -gOmtPathRows[next].x[side], gOmtPathRows[next].z[side]);
    } else {
        angles[0] = OmtCalculateHeading(x, z, gOmtPathRows[row].x[side], gOmtPathRows[row].z[side]);
        next = OMT_PATH_CONTROLS(row)->next[side];
        angles[1] = OmtCalculateHeading(x, z, gOmtPathRows[next].x[side], gOmtPathRows[next].z[side]);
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
    if (OMT_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * OMT_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: OMT.BIN:0x80088654
void OmtBuildRankings(int ranking_mode, int *ranks, OmtRankingRecord *records)
{
    int values[8];
    OmtRankingWork ranking_work;
    int inner_index;
    int best;
    int subtotal;
    int candidate;
    int *scan;
    int selected;
    int *value;
    int *output;
    OmtRankingRecord *ranking_record;
    OmtRankingRecord *entry;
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
                    entry = (OmtRankingRecord *)((char *)entry + 2);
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

// FUNCTION: OMT.BIN:0x80088948
int OmtRunRankingScreen(int ranking_mode, OmtRankingRecord *records, int *values, int player_index)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_tables[2][3];
    OmtRankingState ranking_state;
    int buffer_index;
    unsigned int buttons;
    RenderBuffer *render_buffer;
    int score;
    OmtRankingRecord *ranking_record;

    InitializeRenderBuffers(render_buffers, 0x4000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_tables[1];
    ResetSoundQueue();
    ResetVoiceQueue();

    ranking_state.position = 4096;
    ranking_state.records = records;
    ranking_state.player = player_index;
    ranking_state.mode = ranking_mode;
    ranking_state.value = values[player_index + 8];
    switch (ranking_mode) {
    case 0:
        ranking_state.duration = ranking_state.timer = 0;
        ranking_state.position = ranking_state.target = 0;
        ranking_state.delay = ranking_state.initial_delay = -1;
        ranking_state.initial_timeout = ranking_state.timeout = -1;
        break;
    case 4:
    case 6:
        ranking_state.duration = ranking_state.timer = 30;
        ranking_state.target = 4096;
        ranking_state.delay = ranking_state.initial_delay = -1;
        ranking_state.initial_timeout = ranking_state.timeout = -1;
        ranking_record = records + player_index;
        score = (&ranking_record->score)[*(int *)records->unknown_04];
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
        ranking_state.duration = ranking_state.timer = 90;
        ranking_state.position = ranking_state.target = -200;
        ranking_state.delay = ranking_state.initial_delay = -1;
        ranking_state.initial_timeout = ranking_state.timeout = 180;
        break;
    case 2:
    case 3:
    case 5:
    default:
        ranking_state.mode = 2;
        ranking_state.duration = ranking_state.timer = 30;
        ranking_state.target = -200;
        ranking_state.delay = ranking_state.initial_delay = 60;
        ranking_state.initial_timeout = ranking_state.timeout = -1;
        break;
    }

    buffer_index = gDisplayBuffer;
    while (ranking_state.mode >= 0) {
        buttons = ReadController(0, 0);
        render_buffer = &render_buffers[buffer_index];
        *(unsigned char **)render_buffer->unknown_78 = render_buffer->allocation;
        ClearOTag(*(unsigned long **)render_buffer->unknown_70, 3);
        *(unsigned char **)render_buffer->unknown_78 = OmtDrawRankingScreen(
            *(unsigned long **)render_buffer->unknown_70, *(unsigned char **)render_buffer->unknown_78,
            buttons, &ranking_state, values, 0, 0);
        ProcessVoiceQueue();
        FlushSoundQueue();
        DrawSync(0);
        VSync(0);
        PutDispEnv(&render_buffer->disp);
        PutDrawEnv(&render_buffer->draw);
        DrawOTag(*(unsigned long **)render_buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        gMenuPulsePhase++;
    }
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return 0;
}

// FUNCTION: OMT.BIN:0x80088C3C
PACKET *OmtDrawRankingScreen(unsigned long *table, PACKET *packet, unsigned int buttons,
                     OmtRankingState *screen, int *ranks, int screen_x, int screen_y)
{
    SPRT *(*draw_sprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char) =
        (SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite;
    int rank_index;
    int offset;
    int last;
    int scroll;
    int transition_intensity;
    int next_mode;
    int timer = -1;
    int delay = -1;
    int destination = 0;
    int shade = 128;
    int slide = 0;
    int spacing;
    int slide_offset = 0;
    int prompt = 0;
    int positions[8];
    CVECTOR color;
    POLY_FT4 *banner;
    OmtStatusTextures textures = gOmtRankingStatusTextures;
    BackgroundTextures banners = gOmtRankingBanners;
    RECT digits = gOmtRankingDigits;
    CVECTOR border = gOmtRankingBorder;
    OmtRankingColumns columns = gOmtRankingColumns;

    switch (screen->mode) {
    case 8:
        spacing = (gOmtRankingTextRect.h * 2 + 6) * screen->timer / screen->duration;
        break;
    case 9:
    case 10:
    case 11:
        spacing = 0;
        break;
    default:
        spacing = gOmtRankingTextRect.h * 2 + 6;
        break;
    }

    offset = 0;
    for (rank_index = 0; rank_index < 8; rank_index++) {
        positions[rank_index] = offset;
        offset += 16;
        if (OMT_RANK_TEXT(screen, ranks[rank_index]).first[0]) {
            offset += spacing;
        }
    }
    offset -= 144;
    last = -1;
    for (rank_index = 7; rank_index >= 0; rank_index--) {
        if (positions[rank_index] > offset) last = rank_index;
    }
    if (screen->position > 1024) {
        if (positions[screen->value] < 128) {
            screen->position = positions[0];
            screen->value = 0;
        } else {
            for (rank_index = 0; rank_index < 8; rank_index++) {
                if (positions[screen->value] - positions[rank_index] < 112) break;
            }
            screen->position = positions[rank_index];
            screen->value = rank_index;
        }
        if (screen->mode == 0) screen->target = screen->position;
    }

    next_mode = screen->mode;
    switch (screen->mode) {
    case 0:
    case 7:
        if (buttons & 0x840) {
            PlaySample(5, 128);
            if (screen->mode == 0) {
                next_mode = 5;
                timer = 30;
            } else {
                next_mode = 8;
                timer = 15;
                destination = positions[0];
                delay = 15;
            }
        } else if (screen->initial_delay < 3) {
            if ((buttons & 0x1000) && screen->value > 0) {
                PlaySample(1, 128);
                screen->value--;
                delay = 12;
                destination = positions[screen->value];
            } else if ((buttons & 0x4000) && screen->value < last) {
                PlaySample(1, 128);
                screen->value++;
                delay = 12;
                destination = positions[screen->value];
            }
        }
        break;
    case 10:
        if (buttons & 0x840) {
            PlaySample(5, 128);
            next_mode = 11;
            timer = 30;
        }
        break;
    case 2:
    case 3:
        if (screen->timer == 0) {
            next_mode = 0;
            timer = 0;
        }
        break;
    case 4:
        if (screen->timer == 0) {
            next_mode = 0;
            timer = 0;
            ((int (*)(int))QueueVoiceCommand)(ranks[screen->player + 8] + 17);
        }
        break;
    case 6:
        if (screen->timer == 0) {
            next_mode = 7;
            timer = 0;
            ((int (*)(int))QueueVoiceCommand)(ranks[screen->player + 8] + 17);
        }
        break;
    case 5:
    case 11:
        if (screen->timer == 0) {
            next_mode = -1;
            timer = 0;
        }
        break;
    case 8:
        if (screen->timer == 0) {
            next_mode = 9;
            timer = 20;
        }
        break;
    case 9:
        if (screen->timer == 0) {
            next_mode = 10;
            timer = 0;
            if (ranks[screen->player + 8] == 0) QueueVoiceCommand(25);
            else if (ranks[screen->player + 8] == 7) QueueVoiceCommand(31);
            QueueVoiceCommand(32);
        }
        break;
    case 1:
        if (screen->timer == 0 || (screen->timer < 60 && (buttons & 0x840))) {
            next_mode = 3;
            timer = 30;
            destination = 4096;
            delay = 60;
            screen->timeout = 91;
        }
        break;
    }

    switch (screen->mode) {
    case 1:
        shade = 0;
        break;
    case 3:
        shade = (screen->duration - screen->timer) * 128 / screen->duration;
        break;
    case 2:
        shade = (screen->duration - screen->timer) * 128 / screen->duration;
        break;
    case 0:
    case 7:
        prompt = 128;
        break;
    case 9:
        slide_offset = 100 - screen->timer * screen->timer * 100 / (screen->duration * screen->duration);
        break;
    case 10:
        slide_offset = 100;
        prompt = 128;
        break;
    case 4:
        slide = screen->timer * screen->timer * 320 / (screen->duration * screen->duration);
        break;
    case 6:
        slide = screen->timer * screen->timer * 320 / (screen->duration * screen->duration);
        break;
    case 5:
        slide = (screen->duration - screen->timer + 1) * (screen->duration - screen->timer + 1) * 320 / (screen->duration * screen->duration);
        break;
    case 11:
        slide_offset = 100;
        slide = (screen->duration - screen->timer + 1) * (screen->duration - screen->timer + 1) * 320 / (screen->duration * screen->duration);
        break;
    }

    if (screen->timeout > 0) {
        if (screen->initial_timeout - screen->timeout < 30) {
            transition_intensity = (screen->initial_timeout - screen->timeout) * 128 / 30;
        } else if (screen->timeout < 30) {
            transition_intensity = screen->timeout * 128 / 30;
        } else {
            transition_intensity = 128;
        }
        banner = (POLY_FT4 *)packet;
        packet += sizeof(*banner);
        ((PrimitiveTag *)banner)->length = 9;
        banner->code = 0x2C;
        banner->x0 = screen_x + (short)(160 - OMT_RANK_BANNER(screen).w / 2);
        banner->y0 = screen_y + 80;
        banner->x1 = screen_x + (short)(160 - OMT_RANK_BANNER(screen).w / 2) + OMT_RANK_BANNER(screen).w;
        banner->y1 = screen_y + 80;
        banner->x2 = screen_x + (short)(160 - OMT_RANK_BANNER(screen).w / 2);
        banner->y2 = screen_y + (short)(80 + OMT_RANK_BANNER(screen).h);
        banner->x3 = screen_x + (short)(160 - OMT_RANK_BANNER(screen).w / 2) + OMT_RANK_BANNER(screen).w;
        banner->y3 = screen_y + (short)(80 + OMT_RANK_BANNER(screen).h);
        banner->u0 = OMT_RANK_BANNER(screen).u;
        banner->v0 = OMT_RANK_BANNER(screen).v;
        banner->u1 = OMT_RANK_BANNER(screen).u + (OMT_RANK_BANNER(screen).w - 1);
        banner->v1 = OMT_RANK_BANNER(screen).v;
        banner->u2 = OMT_RANK_BANNER(screen).u;
        banner->v2 = OMT_RANK_BANNER(screen).v + (OMT_RANK_BANNER(screen).h - 1);
        banner->u3 = OMT_RANK_BANNER(screen).u + (OMT_RANK_BANNER(screen).w - 1);
        banner->v3 = OMT_RANK_BANNER(screen).v + (OMT_RANK_BANNER(screen).h - 1);
        banner->clut = OMT_RANK_BANNER(screen).clut;
        banner->tpage = OMT_RANK_BANNER(screen).tpage;
        banner->r0 = banner->g0 = banner->b0 = transition_intensity;
        banner->code |= 2;
        ((PrimitiveTag *)banner)->address = ((PrimitiveTag *)table)->address;
        ((PrimitiveTag *)table)->address = (unsigned long)banner;
    }

    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + slide + screen_x, screen_y + 16,
                                    &textures.entries[0], shade);
    packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[0].tpage);
    packet = DrawBeveledPanel(table, packet, 16 + slide + screen_x, screen_y + 16, textures.entries[0].w,
                           textures.entries[0].h, 2, &border, shade, 0);
    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 - slide + screen_x, screen_y + 39,
                                    &textures.entries[OMT_RANK_BOARD(screen)->group + 1], shade);
    packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[OMT_RANK_BOARD(screen)->group + 1].tpage);
    packet = DrawBeveledPanel(table, packet, 16 - slide + screen_x, screen_y + 39, textures.entries[1].w,
                           textures.entries[1].h, 2, &border, shade, 0);
    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 176 + slide + screen_x, screen_y + 16,
                                    &textures.entries[10], shade);
    packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[10].tpage);
    color.r = color.g = color.b = shade;
    packet = DrawNumber(table, packet, &digits, 0x7472, 228 + slide + screen_x, screen_y + 16,
                           screen->records->count + 1, &color);
    rank_index = 16;
    if (screen->records->count < 9) rank_index = 8;
    packet = DrawBeveledPanel(table, packet, 176 + slide + screen_x, screen_y + 16,
                           textures.entries[10].w + rank_index + 4, textures.entries[10].h, 2, &border, shade, 0);
    if (prompt) {
        transition_intensity = __builtin_abs((gMenuPulsePhase & 31) - 16);
        prompt = transition_intensity * 9 + 48;
        packet = (PACKET *)draw_sprite(table, (SPRT *)packet, screen_x + 208, screen_y + 43,
                                        &textures.entries[11], prompt);
        packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[11].tpage);
    }
    for (rank_index = 0; rank_index < 5; rank_index++) {
        if (rank_index < 3 || !slide_offset) {
            packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + columns.x[rank_index] + slide + screen_x, screen_y + 62,
                                            &textures.entries[rank_index + 3], shade);
            packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[rank_index + 3].tpage);
        }
    }
    packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + columns.x[5] + slide + screen_x - slide_offset, screen_y + 62,
                                    &textures.entries[8], shade);
    packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[8].tpage);
    packet = DrawBeveledPanel(table, packet, 16 + slide + screen_x, screen_y + 62,
                           288 - slide_offset, 12, 2, &border, shade, 0);
    if (slide_offset) {
        packet = (PACKET *)draw_sprite(table, (SPRT *)packet, 16 + columns.x[6] + slide + screen_x - slide_offset, screen_y + 62,
                                        &textures.entries[9], 128);
        packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[9].tpage);
        packet = DrawBeveledPanel(table, packet, 328 + slide + screen_x - slide_offset, screen_y + 62,
                               64, 12, 2, &border, shade, 0);
    }

    if (screen->initial_delay >= 0) {
        if (screen->mode == 8) {
            scroll = screen->position - (screen->position - screen->target) * screen->initial_delay /
                     screen->delay;
        } else if (screen->mode != 5 && screen->mode != 11) {
            scroll = screen->position - (screen->position - screen->target) *
                     (screen->initial_delay * screen->initial_delay) / (screen->delay * screen->delay);
        } else {
            scroll = screen->position;
        }
    } else {
        scroll = screen->position;
    }

    for (rank_index = 0; rank_index < 8; rank_index++) {
        if (78 - scroll > 240) break;
        if (scroll < 16) {
            slide = -slide;
            packet = OmtDrawRankingRow(table, packet, screen_x + slide, 78 - scroll + screen_y, rank_index,
                                   &OMT_RANK_BOARD(screen)->rows[ranks[rank_index]], ranks[rank_index], slide_offset);
            color.r = rank_index * 64 / 7 + 64;
            color.g = (7 - rank_index) * 128 / 7 + 32;
            color.b = 24;
            if (ranks[rank_index] == screen->player) {
                transition_intensity = 31 - (gMenuPulsePhase & 31);
                color.r += (192 - color.r) * transition_intensity / 32;
                color.g += (192 - color.g) * transition_intensity / 32;
                color.b += (192 - color.b) * transition_intensity / 32;
            }
            packet = DrawBeveledPanel(table, packet, 16 + slide + screen_x, 78 - scroll + screen_y,
                                   288 - slide_offset, 12, 2, &color, 128, 0);
            if (slide_offset > 0) {
                packet = DrawBeveledPanel(table, packet, 328 + slide + screen_x - slide_offset, 78 - scroll + screen_y,
                                       64, 12, 2, &color, 128, 0);
            }
        }
        scroll -= 16;
        offset = scroll - spacing + gOmtRankingTextRect.h * 2 + 6;
        if (OMT_RANK_TEXT(screen, ranks[rank_index]).first[0]) {
            if (offset < 16 && spacing > gOmtRankingTextRect.h) {
                packet = DrawString(table, packet, &gOmtRankingTextRect, 0x733E,
                                       16 + slide + screen_x, 78 - offset + screen_y,
                                       OMT_RANK_TEXT(screen, ranks[rank_index]).first, &gOmtRankingTextColor, 0);
            }
            offset -= gOmtRankingTextRect.h;
            if (offset < 16 && OMT_RANK_TEXT(screen, ranks[rank_index]).second && spacing > 0) {
                packet = DrawString(table, packet, &gOmtRankingTextRect, 0x733E,
                                       16 + slide + screen_x, 78 - offset + screen_y,
                                       OMT_RANK_TEXT(screen, ranks[rank_index]).second, &gOmtRankingTextColor, 0);
            }
            scroll -= spacing;
        }
    }
    if (screen->initial_delay > 0) screen->initial_delay--;
    if (screen->timer > 0) screen->timer--;
    if (screen->timeout > 0) screen->timeout--;
    if (timer >= 0) {
        screen->duration = screen->timer = timer;
    }
    if (delay >= 0) {
        screen->delay = screen->initial_delay = delay;
        screen->target = screen->position;
        screen->position = destination;
    }
    screen->mode = next_mode;
    return packet;
}

// FUNCTION: OMT.BIN:0x8008AD08
long OmtVectorToAngles(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: OMT.BIN:0x8008ADA0
void OmtEncodeKidBlocks(unsigned char *source, OmtKidHeader *destination, unsigned int source_size,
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

// FUNCTION: OMT.BIN:0x8008B000
int OmtDecodeKidBlocks(OmtKidHeader *source_kid_header, unsigned char *output)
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

// FUNCTION: OMT.BIN:0x8008FBF0
void OmtResetFonts(void)
{
    int font_index;

    gOmtFontCount = 0;
    for (font_index = 0; font_index < 8; font_index++) {
        gOmtFonts[font_index].width = 0;
        gOmtFonts[font_index].height = 0;
        gOmtFonts[font_index].texture_x = -1;
        gOmtFonts[font_index].texture_y = -1;
        gOmtFonts[font_index].clut_x = -1;
        gOmtFonts[font_index].clut_y = -1;
    }
}

// FUNCTION: OMT.BIN:0x8008FC64
int OmtRegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int blend_mode)
{
    OmtHudFontInit *font;
    int font_index;
    int y;

    if (gOmtFontCount < 8) {
        font = &gOmtFonts[gOmtFontCount];
        OmtLoadTimSprite(tim, &font->sprite, &font->mode, blend_mode);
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
        *((int *)((unsigned char *)font + 0x24)) = ((unsigned short *)tim)[2];
        font_index = gOmtFontCount++;
        y = ((unsigned short *)tim)[3];
        font->width = advance_x;
        font->height = advance_y;
        (*(long *)&font->texture_y) = y;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: OMT.BIN:0x80090968
void OmtLoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *draw_mode, int blend_mode)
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

// FUNCTION: OMT.BIN:0x80072D70
static __inline__ void draw_choice_highlight(GsOT *ot, short x, int y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (gOmtOverlayPanelEnabled) {
        gOmtOverlayPanelPhase += 10;
        if (gOmtOverlayPanelPhase > 255) {
            gOmtOverlayPanelPhase = 255;
            gOmtOverlayPanelEnabled = 0;
        }
    } else {
        gOmtOverlayPanelPhase -= 10;
        if (gOmtOverlayPanelPhase < 0) {
            gOmtOverlayPanelPhase = 0;
            gOmtOverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gOmtOverlayPanelPhase;
    tile.g0 = gOmtOverlayPanelPhase;
    tile.b0 = gOmtOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    OmtAppendDrawModeCopy(ot->org, &mode);
}

int func_80072D70(GsOT *ot, char *prompt, int column, int row,
                  unsigned int buttons, unsigned int previous)
{
    char *choices;
    int width;
    int result;
    unsigned int pressed;
    short height;

    OmtSetFontStyle(gOmtHudFont, 0, 84, 84, 112);
    choices = D_80092D68;
    if (!*prompt) {
        D_800942FC = 0;
    }
    func_8008FAA4(&ot->org[3], gOmtHudFont, prompt, column, row, 0);
    width = strlen(choices) * gOmtFonts[gOmtHudFont].sprite.w / 2;
    row++;
    result = 1;
    func_8008FAA4(&ot->org[3], gOmtHudFont, choices, -1, row, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_800942FC ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_800942FC = -width;
        }
        if (pressed & 0x2000) {
            D_800942FC = 0;
        }
    }

    height = gOmtFonts[gOmtHudFont].sprite.h;
    draw_choice_highlight(ot, D_800942FC, row * height - (gScreenHeight >> 1), width, height);
    return result;
}

// FUNCTION: OMT.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    int result;
    short saved_record;
    FileLoadState *assets;
    unsigned char *base;

    ResetSerialConnection();
    base = (unsigned char *)&gGameState;
    D_8009BD40 = (CardGameSettings *)(base + 0x2C);
    gOmtAudioSettings = (short *)(base + 0x46);
    gOmtSelection = (short *)base;
    D_8009BF34 = (int *)(base + 0x50);
    gSavePending = 0;
    D_8009BD30 = omt_record_base(base) + gGameState.selection;
    SpuSetKey(0, 0x800000);
    /* The mode 0 path reads file pointers from addresses 0x0C and 0x10. */
    assets = 0;
    if (((BpSelectionView *)gOmtSelection)->mode == 0) {
        state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    D_8009BF6C = state->unknown_04;
    saved_record = ((BpSelectionView *)gOmtSelection)->record;
    switch (((BpSelectionView *)gOmtSelection)->mode) {
    case 0:
    case 5:
        ((BpSelectionView *)gOmtSelection)->record = 14;
        break;
    case 1:
        ((BpSelectionView *)gOmtSelection)->record =
            gCdTrackOrder[((BpSelectionView *)gOmtSelection)->course];
        break;
    case 2:
    case 3:
    case 4:
        ((BpSelectionView *)gOmtSelection)->record =
            saved_record == 10 ? 0 : gCdTrackOrder[saved_record];
        break;
    case 7:
        ((BpSelectionView *)gOmtSelection)->record = 15;
        break;
    case 8:
        ((BpSelectionView *)gOmtSelection)->record = 20;
        break;
    default:
        ((BpSelectionView *)gOmtSelection)->record = 0;
        break;
    }
    result = func_80062124(state, 0);
    ((BpSelectionView *)gOmtSelection)->record = saved_record;
    if (result < 5) {
        if (result >= 2) goto handle_mode;
        goto restart;
    } else {
        if (result == 5) goto finish;
        goto restart;
    }

handle_mode:
    switch (((BpSelectionView *)gOmtSelection)->mode) {
    case 0:
        ((BpSelectionView *)gOmtSelection)->mode = 1;
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        UploadTim(assets->file_13);
        DrawSync(0);
        UploadTim(assets->file_14);
        DrawSync(0);
        OmtReleaseLoadedFiles(state);
        return InitializeCourseSelection((unsigned int *)state, 2);
    case 1:
        PlayPitchedSample(0xDC9, 0x800000, 12, 192);
        ((BpSelectionView *)gOmtSelection)->mode = 0;
        ++*D_8009BF34;
        if (result == 2) {
            OmtReleaseLoadedFiles(state);
            result = InitializeCourseSelection((unsigned int *)state, 1);
            state->file_5c = 0;
            return result;
        }
        QueueModeAssets((ModeAssetLoadState *)state, result == 4);
        return 6;
    case 2: goto other_mode;
    case 3: goto other_mode;
    case 4: goto other_mode;
    case 5: goto other_mode;
    case 6: goto other_mode;
    case 7: goto other_mode;
    case 8: goto other_mode;
    }
other_mode:
    QueueModeAssets((ModeAssetLoadState *)state, 0);
    goto finish;

restart:
    ResetSerialConnection();
    QueueFileSet(state, 1);
finish:
    ShowCardMessage();
    return 3;
}

// FUNCTION: OMT.BIN:0x8005AF44
void func_8005AF44(int course, int enabled, int flag, int option, int extra)
{
    int i;
    int offset;
    int which;
    int character;
    int tuning;
    int rider_option;
    int player_enabled;
    BpInputEntry *entry;
    GsOT *ot;
    GsOT *other_ot;
    BpMenuEntry *choice;
    short scale;

    D_80099978 = 0;
    OmtUpdateRunAccumulator(0, 0);
    gOmtRunTimer = -1;
    OmtSetRunMode(2);

    i = 0;
    gOmtScratchOffset = 0;
    ot = gOmtOrderingTables;
    other_ot = ot + 1;
    offset = 0;
    do {
        OmtInitializeOrderingTable(ot + i * 2, *(GsOT_TAG **)((char *)&gOmtFirstOrderingTableTags + offset), 11);
        OmtInitializeOrderingTable(other_ot, *(GsOT_TAG **)((char *)&gOmtSecondOrderingTableTags + offset), 11);
        other_ot += 2;
        offset += 8;
        i++;
    } while (i < 1);
    OmtConfigureViewports(0);

    i = 0;
    do {
        which = 0;
        if (i != 0) {
            which = i != 2;
        }
        entry = (BpInputEntry *)gOmtSelection + which;
        character = entry->value;
        tuning = entry->mode;
        rider_option = -1;
        if (i != 0) {
            character = ~character;
        }
        OmtConfigureRider(&D_8009998C[i], i, character, tuning, rider_option,
                      (char *)&D_8009998C[i] + 0x80,
                      (char *)&D_8009998C[i] + 0x380,
                      (char *)&D_8009998C[i] + 0xD80);
        if (i == 0) {
            D_8009998C[i].unknown_5b = 0x80;
        }
        i++;
    } while (i < 1);

    i = 0;
    player_enabled = enabled;
    D_80099988 = gOmtPlayerCompanion;
    do {
        func_80063B94((&gOmtPlayers)[i], (&gOmtPlayerCompanion)[i], player_enabled, 6, 0, extra);
        func_8005F180((&gOmtPlayers)[i], &D_8009998C[i], 0, 0);
        i++;
    } while (i < 1);

    D_8009AC64 = D_800938C8 + course * 10;
    i = 0;
    choice = D_8009AC64;
    do {
        choice->enabled = ~choice->value >> 31;
        i++;
        choice++;
    } while (i < 10);

    D_8009AC68 = -1;
    D_8009BFB0 = 0;
    ((unsigned char *)&gOmtAdditiveFadeTile.tag)[3] = 3;
    gOmtAdditiveFadeTile.code = 0x60;
    gOmtAdditiveFadeTile.r0 = 0;
    gOmtAdditiveFadeTile.g0 = 0;
    gOmtAdditiveFadeTile.b0 = 0;
    gOmtAdditiveFadeTile.code = 0x62;
    gOmtAdditiveFadeTile.x0 = -gScreenWidth / 2;
    gOmtAdditiveFadeTile.y0 = -gScreenHeight / 2;
    gOmtAdditiveFadeTile.w = gScreenWidth;
    gOmtAdditiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gOmtAdditiveDrawMode, 0, 0, GetTPage(0, 1, 0, 0), 0);

    D_8009BF78 = 0;
    ((unsigned char *)&gOmtSubtractiveFadeTile.tag)[3] = 3;
    gOmtSubtractiveFadeTile.code = 0x60;
    gOmtSubtractiveFadeTile.r0 = 0;
    gOmtSubtractiveFadeTile.g0 = 0;
    gOmtSubtractiveFadeTile.b0 = 0;
    gOmtSubtractiveFadeTile.code = 0x62;
    gOmtSubtractiveFadeTile.x0 = -gScreenWidth / 2;
    gOmtSubtractiveFadeTile.y0 = -gScreenHeight / 2;
    gOmtSubtractiveFadeTile.w = gScreenWidth;
    gOmtSubtractiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gOmtSubtractiveDrawMode, 0, 0, GetTPage(0, 2, 0, 0), 0);

    for (i = 5; i >= 0; i--) {
        D_8009C100[i] = 0;
    }
    i = 0;
    D_8009C100[2] = D_80091C6C;
    D_8009C100[5] = D_80091C78;
    D_8009C100[3] = D_80091C80;
    D_8009C100[4] = D_80091C88;
    gOmtSceneDepthLimit = 18;

    gOmtScreenScale.vx = 0x1000;
    gOmtScreenScale.vy = 0x1000;
    gOmtScreenScale.vz = 0x1000;
    scale = 0x1000 >> gOmtObjectDepthShift;
    D_8009AC60 = flag;
    gOmtPlayerViewFlags = option;
    D_80099968.vx = scale;
    D_80099968.vy = scale;
    D_80099968.vz = scale;
    do {
        if (((BpPlayerInit *)(&gOmtPlayers)[i])->rider->character == 5) {
            (&gOmtObjectScales)[i] = 0xC00;
        } else {
            (&gOmtObjectScales)[i] = 0x1000;
        }
        i++;
    } while (i < 1);
    for (i = 4; i >= 0; i--) {
        D_8009ACAC[i] = 0;
    }
}

// FUNCTION: OMT.BIN:0x8005B478
int func_8005B478(void)
{
    int table_offset = 0;
    int i = table_offset;
    OmtPlayerResources **work = &gOmtPlayers;
    int allocation_offset = 0;
    unsigned char *base = (&D_8009998C[0].unknown_0080[0]);
    unsigned char *extra = base + 0xd00;
    unsigned char *data = base;
    int data_offset = 0;
    int first = gOmtSelection[0];
    int course = gOmtSelection[10];
    CVECTOR color = D_80091C90;
    void *allocation;
    CVECTOR *selected_color;
    int special;
    int selector;
    int size;
    int color_offset;
    int j;
    int offset;
    int player;
    unsigned char *middle;

    do {
        *work = AllocateFromHeapStart(sizeof(BpPlayer));
        allocation = AllocateFromHeapStart(0x1b8);
        *(void **)((unsigned char *)&gOmtPlayerCompanion + allocation_offset) = allocation;
        if (*work == 0) goto fail;
        if (allocation == 0) return 0;
        selected_color = 0;
        if (gOmtSelection[10] == 6) selected_color = &color;
        (*work)->allocation_490c = OmtAllocateTrail(8, selected_color);
        OmtResetTrail((*work)->allocation_490c);
        ((BpPlayer *)*work)->buffer_1f4 = data;
        middle = base + 0x300;
        ((BpPlayer *)*work)->buffer_1f8 = (void *)(data_offset + (unsigned int)middle);
        ((BpPlayer *)*work)->buffer_1fc = extra;
        player = i != 0;
        if (i == 0) {
            special = first == 6;
        } else {
            selector = gOmtSelection[5];
            special = selector == 6;
        }
        OmtSetupRiderAnimation((BpSetupState *)((*work)->unknown_0000 + 0x1e4),
                      (*work)->unknown_0000 + 0xc58, player, -special);
        work++;
        allocation_offset += 4;
        extra += 0x1288;
        data += 0x1288;
        data_offset += 0x1288;
        i++;
    } while (i < 1);
    j = 0;
    size = 0x20c0;
    offset = 0;
    do {
        GsOT_TAG *block;
        block = AllocateFromHeapStart(size);
        *(GsOT_TAG **)((unsigned char *)&gOmtFirstOrderingTableTags + offset) = block;
        if (block == 0) return 0;
        block = AllocateFromHeapStart(size);
        *(GsOT_TAG **)((unsigned char *)&gOmtSecondOrderingTableTags + offset) = block;
        j++;
        if (block == 0) goto fail;
        offset += 8;
    } while (j < 1);
    gOmtRunWorkspace = AllocateFromHeapStart(0x50);
    if (gOmtRunWorkspace == 0) goto fail;
    table_offset = course;
    color_offset = table_offset * 8;
    table_offset *= 4;
    gOmtCourseColorIndex = course;
    selector = *(short *)((unsigned char *)&gOmtPlayerSetupModes[0].heading + table_offset);
    OmtCreateSkyRings((&gOmtCourseColors[0].sky.r)[color_offset], (&gOmtCourseColors[0].sky.g)[color_offset],
                  (&gOmtCourseColors[0].sky.b)[color_offset], selector,
                  *(short *)((unsigned char *)(&gOmtPlayerSetupModes[0].pitch) + table_offset));
    return -1;
fail:
    return 0;
}

// FUNCTION: OMT.BIN:0x8005F5E4
unsigned int func_8005F5E4(unsigned int time_limit, int elapsed)
{
    int index = 0;
    BpCheckpointView *player;
    int checkpoint;
    int previous;

    for (; index < 1; index++) {
        player = (BpCheckpointView *)(&gOmtPlayers)[index];
        checkpoint = player->checkpoint;
        previous = player->previous_checkpoint;
        if (checkpoint < 4) {
            player->checkpoint_times[previous] = elapsed;
            if (player->mode == 1) {
                D_8009ACAC[previous] = elapsed;
            }
        }
        if (checkpoint >= 2 && previous < checkpoint) {
            previous = checkpoint < 4;
            if (previous) {
                player->timer = 0;
                player->state = 0;
                player->difference = elapsed
                    - player->checkpoint_times[checkpoint - 2]
                    - D_8009BD30->words[checkpoint - 2];
            }
            if (index == 0) {
                if (previous) {
                    player->checkpoint_times[checkpoint] = elapsed;
                    time_limit += gOmtCourseValues[checkpoint - 1];
                } else {
                    D_80099978 = 5;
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

// FUNCTION: OMT.BIN:0x80060FCC
int func_80060FCC(OmtPlayerResources *player, int changed)
{
    BpCameraMotionState *state = (BpCameraMotionState *)((OmtFramePlayer *)player)->motion;
    int upper = ((BpPlayerReset *)player)->value_0742;
    int lower = ((BpPlayerReset *)player)->value_0740;
    int mode = state->mode;
    int result = 0;
    BpCameraWork scratch;
    int steering;
    long speed;
    int pitch;
    long roll;
    int animation;

    if (((BpPosePlayer *)player)->pose->amount >= 0) {
        roll = 0;
        OmtResetPlayerPose((BpPosePlayer *)player);
        goto apply_view;
    }

    scratch.value = state->transition_timer;
    if (scratch.value >= 0) {
        scratch.value++;
        if (scratch.value < 4) {
            roll = 100;
            if (mode == 0) {
                state->height = scratch.value * roll / 4 + 250;
                state->view.vpz = scratch.value * 128;
                state->view.vrz = 0;
            } else {
                int remaining = 4 - scratch.value;

                state->height = remaining * roll / 4 + 250;
                state->view.vpz = remaining * 128;
                state->view.vrz = 0;
            }
            state->previous_height = state->height;
            mode = 1;
        } else {
            OmtSetCameraState(player, mode);
            scratch.value = -1;
        }
        state->transition_timer = scratch.value;
    }

    animation = ((OmtFramePlayer *)player)->animation;
    if (animation >= 44) animation -= 42;
    result = -1;
    switch (mode) {
    case 5:
        result = func_8007FB38((BpPosePlayer *)player);
        state->progress = 0;
        break;
    case 2:
        /* Scope the matrix setup so the compiler keeps scratch in s0. */
        do {
            scratch.pose = (BpCameraMotionState *)((OmtFramePlayer *)player)->motion;
            scratch.pose->coordinate.coord = gIdentityMatrix;
            RotMatrixX(1024, &scratch.pose->coordinate.coord);
            scratch.pose->coordinate.coord.t[1] = -1000;
            scratch.pose->coordinate.super = 0;
            scratch.pose->coordinate.flg = 0;
            scratch.pose->saved_height = ((OmtBoardPlayer *)player)->height;
        } while (0);
        state->progress = 0;
        break;
    case 1:
        if (animation == 7) {
            pitch = ((OmtBoardPlayer *)player)->unknown_caa;
            if (((OmtBoardPlayer *)player)->reverse != 0)
                ((OmtBoardPlayer *)player)->unknown_caa = pitch - 170;
            else
                ((OmtBoardPlayer *)player)->unknown_caa = pitch + 170;
        } else if (animation == 8) {
            ((OmtBoardPlayer *)player)->unknown_caa =
                ((OmtBoardPlayer *)player)->secondary_pitch + ((OmtBoardPlayer *)player)->unknown_caa -
                ((((OmtBoardPlayer *)player)->secondary_pitch +
                  ((OmtBoardPlayer *)player)->unknown_caa) >> 2);
        } else {
            ((OmtBoardPlayer *)player)->unknown_caa = ((OmtBoardPlayer *)player)->secondary_pitch;
        }

        /* Use the signed 12-bit pitch for this camera update only. */
        scratch.value = ((OmtBoardPlayer *)player)->secondary_pitch;
        ((OmtBoardPlayer *)player)->unknown_caa =
            (int)((unsigned int)((OmtBoardPlayer *)player)->unknown_caa << 20) >> 20;
        ((OmtBoardPlayer *)player)->secondary_pitch = ((OmtBoardPlayer *)player)->unknown_caa;
        state->progress = OmtUpdateMotionTransform((OmtBoardPlayer *)player, state->progress, changed);
        ((OmtBoardPlayer *)player)->secondary_pitch = scratch.value;
        break;
    case 0:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        scratch.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(scratch.value + roll * roll);
        OmtUpdateTrackingPose((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, changed);
        state->progress = 0;
        break;
    case 6:
        roll = ((OmtFramePlayer *)player)->velocity.vx >> 6;
        scratch.value = roll * roll;
        roll = ((OmtFramePlayer *)player)->velocity.vz >> 6;
        speed = SquareRoot12(scratch.value + roll * roll);
        OmtUpdateTrackingPose((BpMotionPlayer *)player, ((speed * 36 / 10) * 17) / 11, changed);
        state->progress = 0;
        state->coordinate.coord.t[1] += 50;
        break;
    }

    if (changed == 0) {
        if (state->mode == 1) {
            if (((OmtBoardPlayer *)player)->reverse != 0)
                steering = ((BpPlayerReset *)player)->word_0024;
            else
                steering = -((BpPlayerReset *)player)->word_0024;
            roll = steering * 360;
            if (lower != 0) {
                scratch.value = (upper - lower) * (90 - roll / 4096) * 128;
                roll += scratch.value;
            }
            state->view.rz = roll;
            goto apply_view;
        }
        roll = 0;
        if (state->mode != 5) {
            state->view.rz = 0;
            goto apply_view;
        }
    }
    roll = state->view.rz;

apply_view:
    state->view.super->flg = 0;
    GsSetRefView2L(&state->view);
    state->view.rz = roll;
    return result;
}

// FUNCTION: OMT.BIN:0x80062124
int func_80062124(FileLoadState *state, int mode)
{
    short ready;
    short special;
    short saved_record;
    short course;
    int first_enabled, second_enabled;
    CardAudioSettings *audio;
    short *settings;
    int frame_limit;
    int initial_mode;
    int index;
    OmtPlayerResources **players;
    OmtPlayerResources **player_base;

    SetDispMask(1);
    frame_limit = 440;
    if (mode < 0)
        D_8009AD54 = ((int *)&gCourseScoreLimits[28])[-mode];
    settings = gOmtSelection;
    first_enabled = settings[18] != 0;
    second_enabled = settings[19] != 0;
    audio = (CardAudioSettings *)gOmtAudioSettings;
    audio->cd_volume = 0;
    audio->effect_volume = 0;
    gOmtRiderCourseIndex = first_enabled;
    gOmtCourseEffectIndex = -second_enabled;

    ready = func_80062828(state, settings);
    ready &= func_8005B478();
    ready &= OmtAllocateHudSprites();
    ready &= OmtAllocateDigitSprites();
    OmtSaveCoursePalette();
    OmtLoadCourseSoundBanks();
    OmtInitializeHudSprites();
    OmtInitializeDigitSprites();
    if (ready) {
        func_800631BC(gOmtSceneModel, gOmtRenderEntries, gOmtSceneCoordinates->coordinate_count);
        if (mode == 0) mode = 4;
        else if (mode > 0) {
            if (mode == 2) mode = 9;
            else mode = 7;
        } else mode = 8;
    } else mode = 0;
    initial_mode = mode;

    if ((unsigned int)mode < 2 || (unsigned int)(mode - 10) < 2) goto cleanup;
    player_base = &gOmtPlayers;
    do {
        if ((unsigned int)(mode - 12) < 2) goto cleanup;
        course = ((BpSelectionView *)gOmtSelection)->course;
        special = -(course == 1);
        if (course == 6) special = -1;
        if (course == 15) special = -1;
        OmtInitializeCourseSession(gOmtSelection, mode, 0, special);
        OmtInitializeClipping(gOmtCameraClipParameter, 400);
        OmtInitializeRandomPoints(300);

        if (mode < 6) {
            if (mode >= 2) mode = func_8005BCB4(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (special = -1, mode == 9))) {
            OmtInitializeCourseSession(gOmtSelection, mode, -1, special);
            saved_record = ((BpSelectionView *)gOmtSelection)->record;
            switch (mode) {
            case 6:
            case 7:
                frame_limit = ((BpRunPlayer *)gOmtPlayers)->record.value_10;
                ((BpSelectionView *)gOmtSelection)->record = 16;
                break;
            case 8:
                frame_limit = 1800;
                index = rand();
                OmtSetCameraState(gOmtPlayers, -((index & 1) == 0) & 5);
                break;
            case 9:
                frame_limit = ((BpRunPlayer *)gOmtPlayers)->record.value_10;
                break;
            }

            index = 0;
            players = player_base;
            do {
                ((BpRunPlayer *)players[index])->word_0cb4 = 0;
                index++;
            } while (index < 1);
            *(signed char *)&((BpPlayerInit *)gOmtPlayers)->alternate = -1;
            mode = func_8005BCB4(mode, frame_limit);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((BpRunPlayer *)gOmtPlayers)->word_0cb4 < frame_limit) & 13;
                break;
            }
            ((BpSelectionView *)gOmtSelection)->record = saved_record;
        }
        OmtFreeRandomPoints();
    } while ((unsigned int)mode >= 2 && (unsigned int)(mode - 10) >= 2);

cleanup:
    VSync(0);
    SpuSetKey(0, 0x7f80ff);
    OmtFreePlayerResources();
    OmtFreeSceneObjects();
    OmtFreeDigitSprites();
    OmtFreeHudSprites();
    switch (mode) {
    case 1: frame_limit = 2; break;
    case 10: frame_limit = 3; break;
    case 11: frame_limit = 4; break;
    case 12: frame_limit = 5; break;
    case 13: frame_limit = 0; break;
    default: frame_limit = 1; break;
    }
    return frame_limit;
}

// FUNCTION: OMT.BIN:0x80062828
int func_80062828(FileLoadState *state, short *settings)
{
    SelectionSettings *riders = (SelectionSettings *)settings;
    int i, count;

    /* The two five-halfword rider records precede the course. */
    int course = ((BpSelectionView *)settings)->course;
    int first = riders[0].values[0];
    int first_texture = riders[0].values[4] + 4;
    int second = riders[1].values[0];
    int second_texture = riders[1].values[4] + 4;

    DVECTOR image_position = { 0x240, 0 };
    DVECTOR image_clut = { 0x300, 0x1ed };
    DVECTOR first_position = { 0x200, 0 };
    DVECTOR second_position = { 0x200, 0x40 };
    DVECTOR first_clut = { 0x300, 0x1ef };
    DVECTOR second_clut = { 0x300, 0x1f6 };
    int first_icon = (short)(riders[0].values[1] / 3) + 1;
    int second_icon = (short)(riders[1].values[1] / 3) + 1;
    DVECTOR first_icon_position = { 0x200, 0x80 };
    DVECTOR second_icon_position = { 0x220, 0x80 };
    DVECTOR first_icon_clut = { 0x300, 0x1f0 };
    DVECTOR second_icon_clut = { 0x300, 0x1f7 };
    RECT rect;
    int flip_first = -(gCourseFileVariants[first] != 0);
    int flip_second = -(gCourseFileVariants[riders[1].values[0]] != 0);
    void *textures;

    textures = ((AssetLoadState *)state)->assets[6];
    do {
        UploadPackedTextureAt(textures, image_clut.vx, image_clut.vy,
                      image_position.vx, image_position.vy);
    } while (0);
    DrawSync(0);
    FreeHeapBlock(((AssetLoadState *)state)->assets[6]);

    textures = ((AssetLoadState *)state)->assets[5];
    ((AssetLoadState *)state)->assets[6] = 0;
    OmtRelocateRelativeTable(textures);
    if (first != 5) {
        UploadTimAt(((void **)textures)[first_texture],
                      first_clut.vx, first_clut.vy,
                      first_position.vx, first_position.vy);
        DrawSync(0);
        if (first_icon < 4) {
            UploadTimAt(((void **)textures)[first_icon],
                          first_icon_clut.vx, first_icon_clut.vy,
                          first_icon_position.vx, first_icon_position.vy);
            DrawSync(0);
        }
    }
    if (second != 5) {
        UploadTimAt(((void **)textures)[second_texture],
                      second_clut.vx, second_clut.vy,
                      second_position.vx, second_position.vy);
        DrawSync(0);
        if (second_icon < 4) {
            UploadTimAt(((void **)textures)[second_icon],
                          second_icon_clut.vx, second_icon_clut.vy,
                          second_icon_position.vx, second_icon_position.vy);
            DrawSync(0);
        }
    }
    FreeHeapBlock(((AssetLoadState *)state)->assets[5]);
    ((AssetLoadState *)state)->assets[5] = 0;

    /* Texture 23 uses the palette and pixels kept in high RAM. */
    do {
        first = riders[0].values[4];
    } while (0);
    if ((short)first == 23) {
        rect.w = 256;
        rect.h = 1;
        rect.x = first_clut.vx;
        rect.y = first_clut.vy;
        LoadImage(&rect, (u_long *)0x801F1E00);
        rect.w = 64;
        rect.h = 64;
        rect.x = first_position.vx;
        rect.y = first_position.vy;
        LoadImage(&rect, (u_long *)0x801F2000);
    }
    OmtFlipRiderTextures(flip_first, flip_second);

    gOmtPrimaryAnimationData = (unsigned int)((AssetLoadState *)state)->assets[2];
    OmtRelocateRelativeTable((OmtRelativeTableHeader *)gOmtPrimaryAnimationData);
    D_8009ACE4 = (OmtSetupRecord **)((AssetLoadState *)state)->assets[3];
    if (D_8009ACE4) {
        OmtRelocateRelativeTable((OmtRelativeTableHeader *)D_8009ACE4);
    }
    gOmtSetupRecords = (OmtSetupRecord **)((AssetLoadState *)state)->assets[4];
    if (gOmtSetupRecords) {
        OmtRelocateRelativeTable((OmtRelativeTableHeader *)gOmtSetupRecords);
    }

    /* The relocation header occupies slot zero of each animation table. */
    gOmtAnimationSource = D_8009ACE4;
    if (gOmtAnimationSource) {
        count = ((OmtRelativeTableHeader *)gOmtAnimationSource)->count;
        for (i = 1; i <= count; i++) {
            OmtRelocatePointerTable(&gOmtAnimationSource[i]->word_00);
        }
    }
    if (gOmtSetupRecords) {
        count = ((OmtRelativeTableHeader *)gOmtSetupRecords)->count;
        for (i = 1; i <= count; i++) {
            OmtRelocatePointerTable(&gOmtSetupRecords[i]->word_00);
        }
    }

    D_8009ACD0 = (BpModelResources *)((AssetLoadState *)state)->assets[1];
    OmtRelocateRelativeTable((OmtRelativeTableHeader *)D_8009ACD0);
    gOmtSceneModel = D_8009ACD0->model;
    gOmtSceneCoordinates = D_8009ACD0->coordinates;
    D_8009ACDC = D_8009ACD0->data;
    OmtBindCourseGeometry((unsigned char *)gOmtSceneCoordinates, D_8009ACDC);

    /* More model pointers follow the BpModelResources prefix. */
    D_8009ACEC = ((void **)D_8009ACD0)[6];
    GsMapModelingData((u_long *)&D_8009ACEC->unknown_04);
    GsLinkObject4((unsigned long)(D_8009ACEC + 1), &D_8009ACF0, 0);
    D_8009ACF0.coord2 = &D_8009AD00;
    D_8009ACF0.attribute = 0;
    D_8009C0D4 = ((void **)D_8009ACD0)[5];
    GsMapModelingData((u_long *)&D_8009C0D4->unknown_04);

    do {
        switch (course) {
        case 3: case 4:
            gOmtCourseEffectModel = ((void **)D_8009ACD0)[4];
            gOmtCourseTextureData = 0;
            break;
        case 9:
            gOmtCourseTextureData = ((void **)D_8009ACD0)[4];
            gOmtCourseEffectModel = 0;
            break;
        case 13:
            gOmtCourseTextureData = ((void **)D_8009ACD0)[27];
            gOmtCourseEffectModel = 0;
            break;
        default:
            gOmtCourseEffectModel = 0;
            gOmtCourseTextureData = 0;
            break;
        }
    } while (0);
    if (gOmtCourseEffectModel) {
        GsMapModelingData((u_long *)&gOmtCourseEffectModel->unknown_04);
    }
    return OmtAllocateSceneObjects();
}

// FUNCTION: OMT.BIN:0x8005BCB4
int func_8005BCB4(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short checkpoint;
    short result;
    unsigned int buttons;
    /* The OT index, input sample, saved active flag and nearby slot have disjoint lifetimes. */
    unsigned int input_work;
    unsigned int previous_buttons;
    unsigned int pressed;
    BpViewState *control;
    int phase;
    BpMenuEntry *event;
    int index;
    OmtRacePlayer *player;
    OmtPlayerResources **players;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short lap_count;
    short lap;
    /* Menu X, the lap timer base and the course ID have disjoint lifetimes. */
    int scratch;
    int frame_or_time;
    short section;
    int state;
    unsigned int buttons2;
    OmtRacePlayer *primary;
    int allow_pause;
    int running_state;
    int pause_choice;
    int pause_controller;
    int previous_time;
    int warning_delay;
    unsigned short engine_volume;
    short finished_fade;
    int fade_step;
    int fade_start;

    buttons = 0;
    pause_choice = -1;
    buttons2 = 0;
    pause_controller = -1;
    previous_time = 0;
    warning_delay = 150;
    {
        OmtFinishDelays delays = { 150, 150 };

        fade_step = 5;
        engine_volume = 0;
        finished_fade = 0;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (OmtRacePlayer *)gOmtPlayers;
        if (fade_start == end_frame) {
            fade_start = end_frame - 1;
        }
        gOmtGameplayMode = mode;
        PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
        func_8007C89C(4, 0);
        gOmtRunAccumulator = primary->lap_times[0] + *gOmtCourseValues;
        PlayCdAudioTrack(14, 2);
        gOmtPacketBuffers[0] = AllocateFromHeapStart(120000);
        if (gOmtPacketBuffers[0] != 0) {
            gOmtPacketBuffers[1] = AllocateFromHeapStart(120000);
        }
        ExchangeSerialByte(-1, 2);
        if (end_frame == 0) {
            gOmtGameplayMode = 2;
        }
        if (gOmtGameplayMode == 2) {
            state = 0;
            OmtRunPlayerSequence((OmtPlayerResources *)primary, 0, 4);
            index = 0;
            do {
                player = (OmtRacePlayer *)(&gOmtPlayers)[index];
                checkpoint = player->lap + 1;
                player->lap = checkpoint;
                player->lap_times[(short)checkpoint] = 0;
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time) {
                    ((OmtFramePlayer *)player)->surfaces[frame_or_time].kind = 0;
                }
                ++index;
            } while (index < 1);
        } else {
            state = 3;
            if (gOmtGameplayMode != 8) {
                OmtSetCameraState((OmtPlayerResources *)primary, 5);
            }
            OmtRunPlayerSequence((OmtPlayerResources *)primary, 0, 3);
            index = 0;
            do {
                player = (OmtRacePlayer *)(&gOmtPlayers)[index];
                for (frame_or_time = 0; frame_or_time < 3; ++frame_or_time) {
                    ((OmtFramePlayer *)player)->surfaces[frame_or_time].kind = 0;
                }
                ++index;
            } while (index < 1);
            fade_step = 255 / (phase - fade_start);
        }
        D_80099988->unknown_02 = D_80099988->state;
        allow_pause = -(unsigned int)(state != 3);
        running_state = state;
        while (D_80099978 == 0) {
            {
                GsOT *ot;
                int buffer;
                input_work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gOmtPacketBuffers[buffer]);
                ot = &gOmtOrderingTables[buffer];
                do {
                    (&gOmtActiveOrderingTable)[input_work] = &ot[input_work * 2];
                    ClearOTagR((u_long *)ot[input_work * 2].org, 0x800);
                    ++input_work;
                } while ((int)input_work < 1);
            }
            {
                unsigned int sample = OmtReadBothControllers();
                previous_buttons = buttons;
                buttons = sample;
            }
            input_work = OmtIgnoreButtons(buttons);
            previous_buttons2 = buttons2;
            buttons2 = input_work;

            /* Modes 6 through 8 use recorded input. */
            if (gOmtGameplayMode < 9) {
                index = 0;
                if (gOmtGameplayMode <= 5)
                    goto use_controller;
                do {
                    player = (OmtRacePlayer *)(&gOmtPlayers)[index];
                    frame_or_time = player->frame;
                    ++index;
                    player->buttons = player->input_history[frame_or_time];
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = &gOmtPlayers;
                do {
                    player = (OmtRacePlayer *)*players;
                    if (index == 0 || player->playback == 0) {
                        player->buttons = buttons;
                    } else {
                        frame_or_time = player->frame;
                        player->buttons = player->input_history[frame_or_time];
                    }
                    ++players;
                    ++index;
                } while (index < 1);
            }

            draw_ot = gOmtActiveOrderingTable;
            if (D_8009BFB0 != 0) {
                gOmtAdditiveFadeTile.r0 = D_8009BFB0;
                gOmtAdditiveFadeTile.g0 = D_8009BFB0;
                gOmtAdditiveFadeTile.b0 = D_8009BFB0;
                *(TILE *)gPacketCursor = gOmtAdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                OmtAppendDrawModeCopy(&draw_ot->org[3], &gOmtAdditiveDrawMode);
            }
            draw_ot = gOmtActiveOrderingTable;
            shade = primary->fade;
            if (shade != 0) {
                gOmtAdditiveFadeTile.r0 = shade;
                gOmtAdditiveFadeTile.g0 = shade;
                gOmtAdditiveFadeTile.b0 = shade;
                *(TILE *)gPacketCursor = gOmtAdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                OmtAppendDrawModeCopy(&draw_ot->org[3], &gOmtAdditiveDrawMode);
            }
            if (gOmtGameplayMode == 2) {
                if ((buttons & 0x20) != 0) {
                    if ((gOmtAudioSettings[1] != 0) && (((buttons ^ previous_buttons) & buttons & 1) != 0)) {
                        gOmtHudPolygonFrame = -(unsigned int)(gOmtHudPolygonFrame == 0);
                    }
                    if ((*gOmtAudioSettings != 0) && (((buttons ^ previous_buttons) & buttons & 2) != 0)) {
                        D_8009AC60 = -(unsigned short)(D_8009AC60 != -1);
                    }
                }
            } else {
                index = 0;
                if (D_8009BFB0 == 0) {
                    if (gOmtGameplayMode == 8) {
                        index = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if (((buttons ^ previous_buttons) & buttons & 0x800) ||
                               ((buttons2 ^ previous_buttons2) & buttons2 & 0x800)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = primary->frame;
                    phase = fade_start + 255 / fade_step;
                    if (primary->finish_frame < phase) {
                        fade_step = 255 / (primary->finish_frame - fade_start);
                    }
                }
                if (fade_start <= primary->frame) {
                    if (primary->frame == fade_start) {
                        FadeCdAudio(4);
                    }
                    limit = D_8009BFB0 + fade_step;
                    limit = limit > 255 ? 255 : limit;
                    D_8009BFB0 = limit;
                    if (limit == 255) {
                        D_80099978 = 3;
                    }
                }
            }
            if (gOmtFirstControllerState != 0 && state == 0 && D_80099988->state != 3) {
                state = 2;
                running_state = 0;
                pause_choice = -1;
                pause_controller = -1;
                OmtPauseGameplayAudio();
            }
            switch (state) {
            case 0:
            case 3:
                if (allow_pause && D_80099988->state != 3) {
                    if ((buttons ^ previous_buttons) & buttons & 0x800) {
                        running_state = state;
                        state = 2;
                        pause_choice = -1;
                        pause_controller = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        QueueSample(0x16, 0x80);
                        OmtPauseGameplayAudio();
                    }
                }
                for (index = 0; index < 1; ++index) {
                    player = (OmtRacePlayer *)(&gOmtPlayers)[index];
                    control = player->view;
                    if (index != 0) {
                        frame_or_time = gOmtRunFrameOrTime;
                        gOmtRunFrameOrTime = 0;
                    }
                    input_work = (unsigned short)player->active;
                    switch (control->state) {
                    case 3:
                        player->active = 0;
                        OmtRespawnPlayerFunction((OmtRespawnPlayer *)player, 0);
                        control->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->status > 0)
                            goto normal_motion;
                        player->active = 0;
                        OmtUpdateRespawnState((OmtRespawnPlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (control->unknown_06) {
                            OmtSetCameraState((OmtPlayerResources *)player, control->unknown_02);
                            control->unknown_06 = 0;
                        }
                        control->unknown_02 = control->state;
                        func_80064FF8((OmtImpactPlayer *)player, 0, 0);
                        if (player->value_48b8) {
                            OmtUpdateImpactCamera((OmtImpactPlayer *)player, 60, &player->position);
                        }
                    }
                    if (index != 0) {
                        gOmtRunFrameOrTime = frame_or_time;
                    }
                    player->active = input_work;
                    /* Sign-extend the two 12-bit angles. */
                    player->heading = (player->heading << 20) >> 20;
                    player->secondary_pitch = (player->secondary_pitch << 20) >> 20;
                }
                break;
            case 1:
                if (((buttons ^ previous_buttons) & buttons & 0x800) ||
                    ((buttons2 ^ previous_buttons2) & buttons2 & 0x800)) {
                    state = running_state;
                    OmtResumeGameplayAudio();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if (pressed || ((buttons2 ^ previous_buttons2) & buttons2 & 0x100)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                OmtSetFontStyle(gOmtHudFont, 0, 0x80, 0x80, 0x80);
                func_8008FAA4(gOmtActiveOrderingTable->org + 3, gOmtHudFont, D_80091C94, -1, 13, 0);
                if (pause_controller == -1) {
                    scratch = (unsigned short)gOmtPauseMenuX;
                    pause_choice = func_800730D0(*(GsOT *const *)&gOmtActiveOrderingTable, D_8009C100,
                                                 6, (short)scratch, gOmtPauseMenuY, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)gOmtPauseMenuX;
                    pause_choice = func_800730D0(0, D_8009C100, 6, (short)scratch,
                                                 gOmtPauseMenuY, buttons2, previous_buttons2);
                }
                switch (pause_choice) {
                case 3:
                    D_80099978 = 1;
                    break;
                case 5:
                    D_80099978 = 3;
                    break;
                case 4:
                    D_80099978 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    OmtResetTransitionCounter();
                    state = running_state;
                    pause_choice = -1;
                    pause_controller = -1;
                    OmtResumeGameplayAudio();
                    break;
                case -1:
                    break;
                }
                break;
            }

            OmtInitializePlayerHud(gOmtGameplayMode, 0);
            index = 0;
            OmtUpdatePlayerSound((OmtPlayerResources *)primary, primary->distance);
            func_8005EA4C();

            /* The per-player list leaves out the player's own slot. */
            do {
                player = (OmtRacePlayer *)(&gOmtPlayers)[index];
                frame_or_time = 0;
                do {
                    limit = 30;
                    if (index != frame_or_time) {
                        input_work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)input_work * sizeof(*nearby)));
                        value = player->section;
                        if (value == ((OmtRacePlayer *)(&gOmtPlayers)[frame_or_time])->section) {
                            limit = 3;
                            nearby->player = frame_or_time;
                        } else if (value == ((OmtRacePlayer *)(&gOmtPlayers)[frame_or_time])->section + 1) {
                            limit = 7;
                            nearby->player = frame_or_time;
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

            switch (gOmtGameplayMode) {
            case 2:
                limit = ((primary->speed * 36 / 10) * 17) / 11;
                if (limit < (primary->value_06fc >> 1)) {
                    if (state == running_state && primary->rider->option < 1) {
                        --warning_delay;
                    }
                } else {
                    warning_delay = 150;
                }
                if (warning_delay == 0) {
                    OmtQueueAvailableVoice(-1);
                    warning_delay = 150;
                }
                if (gOmtRunTimer >= 0) {
                    gOmtRunAccumulator = func_8005F5E4(gOmtRunAccumulator, gOmtRunTimer * 33);
                }
                limit = 1;
                for (index = 0; index < limit; ++index) {
                    player = (OmtRacePlayer *)(&gOmtPlayers)[index];
                    lap_count = player->lap;
                    if (lap_count > 0) {
                        lap = lap_count;
                        scratch = gOmtRunAccumulator;
                        if (lap_count > 3)
                            lap = 3;
                        frame_or_time = scratch - player->lap_times[lap];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if (frame_or_time / 1000 == 10 && previous_time / 1000 != 10) {
                                OmtQueueAvailableVoice(-1);
                            }
                            (&delays.primary)[index] = 30;
                        } else {
                            if (state == running_state) {
                                control = player->view;
                                if ((unsigned int)((unsigned short)control->state - 3) > 1U) {
                                    if ((&delays.primary)[index] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        /* The original writes 4 before overriding it below. */
                                        D_80099978 = 4;
                                    }
                                    D_80099978 = 5;
                                }
                                --(&delays.primary)[index];
                            }
                            player->remaining = 0;
                        }
                        if (index == limit - 1) {
                            previous_time = frame_or_time;
                        }
                    }
                }
                index = 0;
                do {
                    event = (BpMenuEntry *)(index * sizeof(*event) + (unsigned int)D_8009AC64);
                    if (event->enabled) {
                        section = primary->section;
                        if (section == event->value && primary->previous_section != section) {
                            previous_buttons = (unsigned short)event->unknown;
                            event->enabled = 0;
                            if ((short)previous_buttons == -1)
                                primary->value_07d4 = 0;
                            OmtQueueAvailableVoice((short)previous_buttons);
                        }
                    }
                    ++index;
                } while (index < 10);
                scratch = gOmtSelection[10];
                index = primary->surface;
                if (scratch == 2 || scratch == 9) {
                    if (index >= gOmtMenuRanges[scratch].first &&
                        index <= gOmtMenuRanges[scratch].last) {
                        engine_volume++;
                    } else {
                        engine_volume -= 5;
                    }
                }
                if ((short)engine_volume > 0x80)
                    engine_volume = 0x80;
                if ((short)engine_volume < 0)
                    engine_volume = 0;
                if (state == running_state) {
                    SetVoiceVolume(0x100000, (short)engine_volume);
                } else {
                    SetVoiceVolume(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (end_frame <= primary->frame) {
                    D_80099978 = 3;
                    goto mode_done;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    D_80099978 = 3;
                }
                OmtSetFontStyle(gOmtHudFont, 0, 0x40, 0x40, 0x80);
                OmtSetFontStyle(gOmtHudFont, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    OmtSetFontStyle(gOmtHudFont, 0, 0x40, 0x40, 0x80);
                    OmtDrawFinalHudIcon(gOmtActiveOrderingTable);
                    func_8008FAA4(gOmtActiveOrderingTable->org + 3, gOmtHudFont, D_80091C9C, -1, 0xe, 0);
                    OmtSetFontStyle(gOmtHudFont, 0, 0x80, 0x80, 0x80);
                }
            default:
            mode_done:
                break;
            }
            /* Group the frame submission so state stays live in a saved register. */
            do {
                OmtRenderGameplayFrame(state, running_state, -1);
            } while (0);
            if (running_state == 0 && primary->value_07d8 >= 0) {
                D_80099978 = 5;
            }
            if (finished_fade == 0 && running_state == 0 && primary->record_pending == -1) {
                FadeCdAudio(0x20);
                finished_fade = -1;
            }
            if (primary->rider->unknown_66 == 0) {
                D_80099978 = 5;
            }
            if (gSerialLinkState == -1) {
                D_80099978 = 3;
                ResetCounters();
            }
        }

        if (gOmtGameplayMode == 6) {
            D_80099978 = 8;
        }
        FadeCdAudio(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_80099978) {
        case 5:
            primary->finish_frame = primary->frame;
            result = func_800724F0((OmtPlayerResources *)primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            OmtStopNoiseVoices(0);
            func_80072A10((OmtPlayerResources *)primary, 0, 0);
            do {
                GsOT *ot;
                int buffer;
                previous_buttons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gOmtPacketBuffers[buffer]);
                ot = &gOmtOrderingTables[buffer];
                do {
                    (&gOmtActiveOrderingTable)[previous_buttons] = &ot[previous_buttons * 2];
                    ClearOTagR((u_long *)ot[previous_buttons * 2].org, 0x800);
                    ++previous_buttons;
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
        if (gOmtGameplayMode == 2) {
            OmtResetRunScore(primary->records + primary->record_index);
        }
        DrawSync(0);
        FreeHeapBlock(gOmtPacketBuffers[0]);
        FreeHeapBlock(gOmtPacketBuffers[1]);
        StopCdAudio();
        SpuSetKey(0, 0x7f0000);
        if (D_80099978 == 5) {
            index = 0;
            do {
                OmtRacePlayer *finished = (OmtRacePlayer *)(&gOmtPlayers)[index];
                ++index;
                finished->result_frame = finished->frame;
            } while (index < 1);
        }
        if (result == -1) {
            result = OmtProcessTrickResult((BpRunPlayer *)primary);
        }
        StopCdAudio();
        ReleaseSoundFlag();
        SpuSetKey(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: OMT.BIN:0x8005F180
void func_8005F180(OmtPlayerResources *player, BpRider *rider, int reset, int placement)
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
        table = gOmtRenderEntries;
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
        state->tuning_mode = OmtApplyRiderTuning(tuning, 0);
    }

    OmtInitializePlayerCamera(player);
    OmtInitializeMotionState(&motion->state.motion, 0, 0, 0, 0, 0);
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

        OmtCopySetupValues(&state->setup, (BpSetupSource *)rider, &state->progress);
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

        angle = (short)OmtGetPathPosition(rider->character, index,
                                     (short)maximum, &position, (short)gOmtCourseEffectIndex);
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

        OmtResetTrail(player->allocation_490c);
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

            OmtPlacePlayerOnSurface(start, rider->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            start->initial_surface = start->surface;
        } else {
            int direction = 1;
            int mode = ((BpPlayerInit *)player)->rider->variant;
            short remainder = mode % 2;

            if (remainder != 0)
                direction = -1;
            OmtSetStartPosition((BpStartPlayer *)player, gOmtSelection[10], direction);
        }
    }

    {
        BpPlayerInit *state = (BpPlayerInit *)player;

        OmtResetPlayerState((BpPlayer *)player, state->reverse);
        state->heading = angle;
        state->speed = speed;
        state->velocity = velocity;
    }
}

// FUNCTION: OMT.BIN:0x8006A408
void func_8006A408(GsOT *ot, BpScore *score, void *work, int paused, int duration)
{
    char text[2][256];
    int widths[2];
    TILE tile;
    DR_MODE mode;
    GsOT_TAG *tag = &ot->org[3];
    OmtHudFontInit *font = &gOmtFonts[gOmtHudFont];
    int height = gOmtFonts[gOmtHudFont].height;
    unsigned char r = font->sprite.r0;
    unsigned char g = font->sprite.g0;
    unsigned char b = font->sprite.b0;
    short intensity;
    int i;
    int lines;
    int x, y;

    if (*(int *)work >= 0) {
        if (*(int *)work < duration / 2) {
            intensity = *(int *)work * 10;
        } else {
            intensity = (duration - *(int *)work) * 10;
        }
        if (intensity > 128) intensity = 128;
        if (intensity < 0) intensity = 0;
        OmtSetFontStyle(gOmtHudFont, -1, 128, 128, 128);
        for (i = 0; i < 2; i++) {
            widths[i] = OmtFormatTrickName((BpRunScore *)score, text[i], i);
        }
        if (widths[0] + widths[1] >= 34) {
            lines = 2;
        } else {
            lines = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(text[0], D_80092628);
                    widths[0]++;
                }
                widths[0] += widths[1];
                strcat(text[0], text[1]);
            }
        }
        for (i = 0; i < lines; i++) {
            widths[i] *= 8;
            x = -widths[i] / 2;
            y = 72;
            if (i != 0) y += height;
            font->sprite.r0 = intensity;
            font->sprite.g0 = intensity;
            font->sprite.b0 = intensity;
            OmtDrawTextAt(&ot->org[3], gOmtHudFont, text[i], x, y, 0);
            SetTile(&tile);
            tile.code |= 2;
            SetDrawMode(&mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
            tile.x0 = x;
            tile.y0 = y;
            tile.w = widths[i];
            tile.h = height;
            tile.r0 = intensity;
            tile.g0 = intensity;
            tile.b0 = intensity;
            *(TILE *)gPacketCursor = tile;
            ((GsOT_TAG *)gPacketCursor)->p = tag->p;
            tag->p = (unsigned long)gPacketCursor;
            gPacketCursor += sizeof(TILE);
            OmtAppendDrawModeCopy(tag, &mode);
        }
        OmtSetFontStyle(gOmtHudFont, 0, r, g, b);
        if (paused == 0) {
            if (*(int *)work < duration) (*(int *)work)++;
            else *(int *)work = -1;
        }
    }
}

// FUNCTION: OMT.BIN:0x8006ACF4
void func_8006ACF4(GsOT *ot, void *work, int count, BpRunScore *scores,
                   int score_count, int x, int y, int mode, int penalty)
{
    int limit = count;
    GsOT *dest = ot;
    int kind = mode;
    int value = penalty;
    int *times = work;
    int left;
    int top;
    int total;
    int i;
    int base;
    int offset;

    if (limit > 3) {
        limit = 3;
    }
    top = -0x54;
    total = 0;
    left = -0x76;
    offset = -0x98;
    switch (kind) {
    case 2:
    case 3:
    case 4:
        switch (kind) {
        case 2:
            total = value;
            break;
        case 3:
            do {
                for (i = 0; i < score_count; i++) {
                    total += scores[i].score.total;
                }
            } while (0);
            break;
        case 4:
            for (i = 0; i < score_count; i++) {
                total += scores[i].score.total;
            }
            total = OmtCalculateRunScore(gOmtSelection[10], total, times[limit] - times[0], value);
            break;
        }
        base = offset + x;
        OmtDrawScoreDigits(dest, base - 8, y - 0x1f, total, -1);
        OmtDrawSplitIcon(dest, base, y - 0x2c, kind);
        break;
    default:
        OmtDrawTimeSprites(dest, left + x, top + y, times[limit] - times[0]);
        left = offset + 0x1c;
        top += 0xd;
        for (i = 0; i < 3; i++) {
            do {
                if (i < limit - 1 || count > 3 || i < limit) {
                    do {
                        OmtDrawTimeText(dest, left, top, times[i + 1] - times[i]);
                    } while (0);
                } else {
                    OmtDrawTextAt(&dest->org[3], gOmtDigitFont, gOmtHudTimeText, left, top, 0);
                }
            } while (0);
            top += 9;
        }
        do {
            for (i = 0; i < score_count; i++) {
                total += scores[i].score.total;
            }
            OmtDrawScoreDigits(dest, -0x98, -0x1f, total, 0);
            OmtDrawSplitIcon(dest, -0x98, -0x1f, kind);
        } while (0);
        break;
    case -1:
    case 1:
    case 5:
        break;
    }
    limit--;
    if (kind != -1) {
        if (limit < 0) {
            limit = 0;
        }
        OmtDrawTimeComparison(dest, 0x4c, -0x53, D_8009BD30->words[3], D_8009BD30->words[limit],
                      D_8009BD30->words[12]);
        OmtDrawModeIcon(dest, count);
    }
}

// FUNCTION: OMT.BIN:0x8006B42C
void func_8006B42C(BpPlayer *base)
{
    OmtCoursePlayer *player = (OmtCoursePlayer *)base;
    BpSurfaceState *old_surface;
    int speed;
    int course_heading;
    int state = player->course_state;
    int motion_active;
    unsigned int pressed;
    int index;
    int motion_angle;
    int heading;
    unsigned int buttons;
    VECTOR *first;
    unsigned int previous_buttons;
    VECTOR *second;
    BpSurfaceState *surface;
    BpSurfaceState *alternate;
    int delta;
    int value;

    motion_active = player->motion_active;
    motion_angle = player->motion_angle;
    speed = player->speed;
    heading = ratan2(player->velocity.vx, player->velocity.vz);
    /* These two surface records carry the current and previous buttons on entry. */
    buttons = player->surface.kind;
    first = 0;
    previous_buttons = player->previous_surface.kind;
    second = 0;

    func_80070A64();
    old_surface = &player->previous_surface;
    surface = &player->surface;
    alternate = &player->alternate_surface;
    player->turn = 0;
    if (state == 0) {
        if (old_surface->word_50 != -2 || old_surface->mode != 0 ||
            motion_active != 0 || motion_angle != 0) {
            goto update;
        }

        delta = old_surface->surface;
        for (index = 0; index < gOmtCoursePointListCount; index++) {
            if (gOmtCoursePointLists[index]->index <= delta &&
                delta <= gOmtCoursePointLists[index][gOmtCoursePointCounts[index] - 1].index) {
                int found = OmtFindCourseSegment((BpPlayer *)player, gOmtCoursePointLists[index],
                                          (VECTOR *)&old_surface->x, index, delta);
                if (found >= 0) {
                    player->course = index;
                    player->point = found;
                    break;
                }
            }
        }
        if (index >= gOmtCoursePointListCount) goto update;

        first = &gOmtCoursePointLists[player->course][player->point].position;
        second = &gOmtCoursePointLists[player->course][player->point + 1].position;
        course_heading = ratan2(second->vx - first->vx, second->vz - first->vz);

        /* Wrap the difference to a signed 12-bit angle. */
        delta = (course_heading - heading) << 20 >> 20;
        index = 1;
        if (delta > 0) index = -1;
        delta = delta < 0 ? -delta : delta;
        if (delta > 0x155) goto update;

        delta = (course_heading - player->heading) << 20 >> 20;
        delta = delta < 0 ? -delta : delta;
        if (delta <= 0x400) value = delta;
        else value = 0x800 - delta;
        if (value >= 0x155) {
            state = OmtProjectOntoSegment(first, second, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x);
        } else if (player->input_mode == 0) {
            pressed = (buttons ^ previous_buttons) & buttons;
            if ((pressed & gOmtL1Mask) || (pressed & gOmtR1Mask)) {
                state = OmtProjectOntoSegment(first, second, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x);
                if (state == 3) {
                    state = 1;
                    if (pressed & gOmtL1Mask) {
                        player->input_mode = 1;
                    } else {
                        state = 2;
                        player->input_mode = 2;
                    }
                }
            }
        }
        if (state != 0) {
            player->course_timer = 0;
            player->steering = index;
        }
    } else {
        first = &gOmtCoursePointLists[player->course][player->point].position;
        second = &gOmtCoursePointLists[player->course][player->point + 1].position;
        course_heading = ratan2(second->vx - first->vx, second->vz - first->vz);
    }

update:
    if (state != 0) {
        surface->word_50 = 0;
        alternate->y = 0x800;
        alternate->surface = -1;
        alternate->mode = 2;
        alternate->kind = 0;
        alternate->x = 0;
        alternate->z = 0;
        alternate->height = 0;
        alternate->word_18 = 0;
        alternate->word_54 = 0;
        alternate->word_50 = 0;

        if (state == 3) {
            index = player->steering;
            delta = index / 32;
            if (index != 0) {
                if (index < 0) delta -= 2;
                else delta += 2;
            }
            if (buttons & gOmtLeftMask) {
                if (index < 0) delta--;
                else delta = -1;
            } else if (buttons & gOmtRightMask) {
                if (index > 0) delta++;
                else delta = 1;
            } else {
                if (delta == 0) {
                    if (previous_buttons & gOmtLeftMask) delta = -1;
                    else if (previous_buttons & gOmtRightMask) delta = 1;
                }
            }
            index += delta;
            player->steering = index;
        }

        player->course_heading = course_heading;
        delta = OmtComputeProjectedHeading(first, second, (VECTOR *)&surface->x, (VECTOR *)&surface->x, speed);
        player->speed = speed;
        value = rsin(delta);
        player->velocity.vx = (speed >> 6) * (value >> 6);
        value = rcos(delta);
        player->velocity.vz = (speed >> 6) * (value >> 6);

        OmtFindConnectedSurface((VECTOR *)&surface->x, surface->surface, surface, 0);
        if (surface->surface >= 0) {
            delta = OmtFindConnectedSurface((VECTOR *)&surface->x, surface->surface, alternate, 1);
            if (alternate->surface >= 0) {
                if (surface->mode != 0) {
                    index = player->acceleration.vy;
                    player->velocity.vy += index / 30;
                    surface->y += (player->velocity.vy >> 4) / 30;
                    if (surface->y >= delta) surface->mode = 0;
                }
                if (surface->mode == 0) {
                    surface->y = delta;
                    player->velocity.vy = 0;
                }
                surface->word_50 = -2;
                alternate->word_18 = -1;
            } else {
                int limit;
                do {
                    limit = surface->height;
                    index = limit - surface->y;
                } while (0);
                limit = 100;
                if ((unsigned int)(surface->mode - 1) < 2) {
                    if (index <= 0) surface->mode = 0;
                } else if (limit >= index) {
                    surface->mode = 0;
                    if (index > 0) surface->y = surface->height - (index >> 1);
                } else surface->mode = 2;
                surface->word_50 = 0;
                player->velocity.vy = 0;
            }

            alternate->y = surface->y;
            alternate->mode = surface->mode;
            OmtCheckBarrierImpact((BpPlayer *)player, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x, surface->height);
            func_8006FC68((BpPlayer *)player, (VECTOR *)&old_surface->x, (VECTOR *)&surface->x);
        } else {
            alternate->word_18 = 0;
            *surface = *old_surface;
        }

        if (surface->x == second->vx && surface->z == second->vz) {
            if (surface->mode == 0 && player->point < gOmtCoursePointCounts[player->course] - 2)
                player->point++;
            else state = 0;
        } else if (surface->mode == 0) {
            if (state == 3) state = 0;
            delta = (course_heading - player->heading) << 20 >> 20;
            if (delta < 0) {
                delta = -delta;
                player->turn_side = 0;
            } else player->turn_side = -1;
            if (delta <= 0x400) value = delta;
            else value = 0x800 - delta;
            if (value >= 0x155) {
                index = -0x400;
                if (player->turn_side == 0) index = 0x400;
                state = 3;
                player->heading = (course_heading + index) << 20 >> 20;
            }
        }
        player->acceleration.vx = 0;
        player->acceleration.vy = 0;
        player->acceleration.vz = 0;
    } else {
        func_8006BE30((BpPlayer *)player, player->fallback_mode);
    }

    player->previous_turn = player->turn;
    player->surface.surface = surface->surface;
    player->location.entry = gOmtRenderEntries + surface->surface;
    player->location.related[0] = player->location.entry->related[0];
    player->location.related[1] = player->location.entry->related[1];
    player->location.related[2] = player->location.entry->related[2];
    player->location.x = ((BpSceneModelView *)player->location.entry)->position[0];
    player->location.y = ((BpSceneModelView *)player->location.entry)->position[1];
    player->location.z = ((BpSceneModelView *)player->location.entry)->position[2];

    if (surface->word_50 == 0) {
        state = 0;
        player->course_heading = 0;
        player->steering = 0;
    }
    player->course_state = state;
    surface->kind = buttons;
}

// FUNCTION: OMT.BIN:0x8006BE30
int func_8006BE30(BpPlayer *base, int high_clearance)
{
    OmtCoursePlayer *player = (OmtCoursePlayer *)base;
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
    previous = &player->previous_surface;
    current = &player->surface;
    alternate = &player->alternate_surface;
    origin = *(VECTOR *)&player->previous_surface.x;
    result = 0;
    contact = 0;
    original_height = previous->height;
    original_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    original_mode = player->surface.mode;
    if (player->previous_surface.word_18 == 0) {
        original_height = func_8006CB50(&origin, player->previous_surface.surface, previous, 0);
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
    ground_height = OmtFindConnectedSurface(&destination, player->previous_surface.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        OmtCheckEntryCollision((BpPlayer *)player, &origin, &destination, player->previous_surface.surface, 0);
        *current = player->previous_surface;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (ground_height < destination.vy) {
        contact = -1;
        current->y += (ground_height - destination.vy) / 4;
        OmtGetSurfacePosition(current, &destination);
        ground_height = OmtFindConnectedSurface(&destination, current->surface, current, 0);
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
                func_800711EC((BpPlayer *)player, &proposed_step, &normal, 2);
                if (((BpPlayerDefaults *)player)->word_48b0 == -1) {
                    ((BpPlayerDefaults *)player)->value_48b8 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = OmtCheckSurfaceTransition((BpPlayer *)player, previous, current);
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
    /* Probe both surface entries, restoring the player's entry after each test.
       The caller tests the full return word of func_8006F730, which returns
       zero or a zero-extended surface ID. */
    {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int surface = previous->surface;
        int probe_result = 0;

        if (from->vx != to->vx || from->vz != to->vz) {
            int index = 0;
            short *offset_z = &D_800940C4[1];
            short *offset_x = D_800940C4;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &gOmtRenderEntries[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(BpPlayer *, VECTOR *, VECTOR *, int))OmtCheckBarrierImpact)(
                    (BpPlayer *)player, &probe_origin, &probe_destination, ground_height);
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
            short *offset_z = &D_800940C4[1];
            short *offset_x = D_800940C4;
            BpRenderEntry *saved_entry = player->location.entry;

            player->location.entry = &gOmtRenderEntries[surface];
            do {
                probe_origin = *from;
                probe_origin.vx += *offset_x;
                probe_origin.vz += *offset_z;
                probe_destination = *to;
                probe_destination.vx += *offset_x;
                probe_destination.vz += *offset_z;
                probe_result = ((int (*)(BpPlayer *, VECTOR *, VECTOR *, int))OmtCheckBarrierImpact)(
                    (BpPlayer *)player, &probe_origin, &probe_destination, ground_height);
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
    func_8006FC68((BpPlayer *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &gOmtRenderEntries[current->surface];
        player->location.related[0] = player->location.entry->related[0];
        player->location.related[1] = player->location.entry->related[1];
        player->location.related[2] = player->location.entry->related[2];
        player->location.x = ((BpSceneModelView *)player->location.entry)->position[0];
        player->location.y = ((BpSceneModelView *)player->location.entry)->position[1];
        player->location.z = ((BpSceneModelView *)player->location.entry)->position[2];
        func_8006FC68((BpPlayer *)player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = original_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: OMT.BIN:0x8006CB50
int func_8006CB50(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)gOmtRenderEntries + surface_index;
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
            hit = func_8006CE54(geometry, &local, surface);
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

// FUNCTION: OMT.BIN:0x8006CE54
unsigned int func_8006CE54(BpModelObject *object, SVECTOR *point, BpSurfaceState *surface)
{
    unsigned int *primitive = object->primitives;
    SVECTOR *vertices = object->vertices;
    unsigned int count = object->primitive_count;
    VECTOR *output = (VECTOR *)surface->normal;
    /* The triangle and closing vertex occupy surface offsets 0x1C to 0x3B. */
    SVECTOR *triangle = &surface->offset;
    VECTOR normal, edge, delta;
    unsigned int index;
    int i, nonzero;
    int a, b, c, minimum, maximum;
    int height, found;

    PushMatrix();
    for (index = 0; index < count; index++) {
        /* Each TMD mode has its own vertex index offsets and record size. */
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
        case 0x2c:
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
        case 0x3c:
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
        case 0x2d:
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
        case 0x3d:
            triangle[0] = vertices[((unsigned short *)primitive)[18]];
            triangle[1] = vertices[((unsigned short *)primitive)[19]];
            triangle[2] = vertices[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }

        a = triangle[0].vx;
        b = triangle[1].vx;
        c = triangle[2].vx;
        minimum = b;
        if (a <= minimum)
            minimum = a;
        maximum = c;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = a;
        if (maximum < b)
            maximum = b;
        if (maximum < c)
            maximum = c;
        a = point->vx;
        if (a < minimum || a > maximum)
            continue;

        a = triangle[0].vz;
        b = triangle[1].vz;
        c = triangle[2].vz;
        minimum = b;
        if (a <= minimum)
            minimum = a;
        maximum = c;
        if (minimum <= maximum)
            maximum = minimum;
        minimum = maximum;
        maximum = a;
        if (maximum < b)
            maximum = b;
        if (maximum < c)
            maximum = c;
        i = point->vz;
        if (i < minimum || i > maximum)
            continue;

        /* Close the loop for the three projected edge tests. */
        triangle[3] = triangle[0];
        edge.vy = 0;
        delta.vy = 0;
        i = 0;
        nonzero = 3;
        for (; i < 3; i++) {
            edge.vx = triangle[i + 1].vx - triangle[i].vx;
            edge.vz = triangle[i + 1].vz - triangle[i].vz;
            delta.vx = point->vx - triangle[i].vx;
            delta.vz = point->vz - triangle[i].vz;
            SBC_OUTER_PRODUCT(&edge, &delta, &normal);
            if (normal.vy < 0)
                break;
            if (normal.vy == 0 && --nonzero == 0)
                break;
        }
        if (i >= 3)
            break;
    }

    if (index < count) {
        edge.vx = triangle[1].vx - triangle[0].vx;
        edge.vy = triangle[1].vy - triangle[0].vy;
        edge.vz = triangle[1].vz - triangle[0].vz;
        delta.vx = triangle[2].vx - triangle[1].vx;
        delta.vy = triangle[2].vy - triangle[1].vy;
        delta.vz = triangle[2].vz - triangle[1].vz;
        SBC_OUTER_PRODUCT(&edge, &delta, &normal);

        a = normal.vx;
        a = a < 0 ? -a : a;
        b = normal.vy;
        b = b < 0 ? -b : b;
        c = normal.vz;
        c = c < 0 ? -c : c;
        maximum = a;
        if (maximum < b)
            maximum = b;
        maximum = c > maximum ? c : maximum;

        /* Scale the cross product to fit before normalization. */
        if (maximum > 0x3fff) {
            maximum >>= 14;
            for (a = 0; a < 16; a++) {
                if (maximum == 0) {
                    normal.vx >>= a;
                    normal.vy >>= a;
                    normal.vz >>= a;
                    break;
                }
                maximum >>= 1;
            }
        }
        VectorNormal(&normal, &normal);
        a = normal.vx;
        b = normal.vy;
        c = normal.vz;
        output->vx = a;
        output->vy = b;
        output->vz = c;
        b = b ? b : 1;
        height = (a * (triangle[0].vx - point->vx) + b * triangle[0].vy +
                  c * (triangle[0].vz - point->vz)) / b;
        found = index;
    } else {
        height = 0;
        found = -1;
        output->vx = 0;
        output->vy = 0;
        output->vz = 0;
        output->pad = 0;
    }
    if (height > 0x7fff)
        height = 0x7fff;
    else if (height < -0x8000)
        height = -0x8000;
    PopMatrix();
    return ((unsigned int)height << 16) | (found & 0xffff);
}

// FUNCTION: OMT.BIN:0x8006FC68
void func_8006FC68(BpPlayer *base, VECTOR *start, VECTOR *end)
{
    OmtTriggerPlayer *player = (OmtTriggerPlayer *)base;
    OmtTriggerSounds sounds;
    VECTOR first;
    VECTOR second;
    VECTOR intersection;
    unsigned short count;
    BpImpactMotion *motion;
    short player_index;
    unsigned short volume;
    OmtTriggerHistory *history;
    unsigned short *indices;
    OmtCourseEdge *edge;
    OmtEdgePoint *a;
    OmtEdgePoint *b;
    OmtCourseRecord *record;
    int i;
    int result;
    int surface;
    short score_index;
    int index;

    player_index = player->player_index;
    indices = player->course->edges;
    count = player->course->edge_count;
    i = 0;
    volume = player->volume;
    sounds = D_80092A78;
    motion = &player->motion;
    history = &player->history;
    for (; i < count; i++) {
        edge = &gOmtCourseEdges[indices[i]];
        if (gOmtCourseEffectIndex != -1) {
            a = &gOmtCourseVertices[edge->first];
            b = &gOmtCourseVertices[edge->second];
        } else {
            a = &gOmtCourseVertices[edge->second];
            b = &gOmtCourseVertices[edge->first];
        }
        surface = edge->surface;
        switch (surface) {
        case 0x19: case 0x1A: case 0x1B: case 0x1C:
        case 0x1D: case 0x1E: case 0x1F:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2A: case 0x2B:
        case 0x31: case 0x32: case 0x33: case 0x34:
        case 0x35: case 0x36: case 0x37:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            result = OmtIntersectWorldEdges(&first, &second, start, end, &intersection);
            if (result == -1) {
                switch (surface) {
                case 0x34:
                    if (player->state == 3) player->state++;
                    if (player->player_index >= 0) player->rider->unknown_66 = 0;
                    break;
                case 0x33:
                    if (player_index > 0) break;
                    result = indices[i];
                    for (index = 0; index < history->count; index++) {
                        if (history->edges[index] == result) break;
                    }
                    if (index != history->count) break;
                    if (player->score_blocked == 0 && player->score_count < player->score_capacity) {
                        if (player->airborne != 0 && motion->active == 0) {
                            player->score_blocked = -1;
                        } else {
                            score_index = player->score_count++;
                            OmtResetRunScore(&player->scores[score_index]);
                            player->scores[score_index].score.origin_x = start->vx;
                            player->scores[score_index].score.origin_z = start->vz;
                            player->scores[score_index].score.unknown_26 = 0;
                            player->word_7d8 = 0;
                            player->word_7dc = 0;
                        }
                    }
                    index = history->count;
                    history->edges[index] = result;
                    if (index < 11) {
                        index++;
                        history->count = index;
                    }
                    break;
                case 0x29:
                    player->trigger_mode = 2;
                    break;
                case 0x2A:
                    player->trigger_mode = 1;
                    break;
                case 0x2B:
                    player->trigger_mode = 3;
                    break;
                case 0x37:
                    if (player_index > 0) break;
                    switch (((BpSelectionView *)gOmtSelection)->course) {
                    case 2:
                        if (history->sound_count < 5) {
                            result = indices[i];
                            for (index = 0; index < history->sound_count; index++) {
                                if (history->sound_edges[index] == result) break;
                            }
                            if (index == history->sound_count) {
                                history->sound_edges[index] = result;
                                history->sound_count++;
                            }
                            if (player_index == 0 && volume != 0) {
                                if (history->sound_count == 5) {
                                    OmtQueueAvailableVoice(0x21);
                                }
                                index = 0x20;
                                break;
                            }
                        }
                        index = 0x20;
                        break;
                    case 8:
                        index = sounds.samples[rand() % 3];
                        break;
                    case 6:
                        index = 0x20;
                        break;
                    default:
                        index = 0x20;
                        break;
                    }
                    if (index >= 0) QueueSample(index, player->volume);
                    break;
                case 0x35:
                    if (player_index > 0) break;
                    gOmtLastCollisionIndex = -1;
                    gOmtCollisionState = 0x1000;
                    break;
                case 0x36:
                    if (player_index != 0 || volume == 0) break;
                    record = (OmtCourseRecord *)(gOmtCollisionFlags * sizeof(*record) +
                                                 (unsigned int)gOmtCourseStatus);
                    if (record->value < gOmtCollisionState && gOmtLastCollisionIndex != 0 && record->active != 0) {
                        OmtQueueAvailableVoice(record->unknown_02);
                    }
                    gOmtCourseStatus[gOmtCollisionFlags].active = 0;
                    gOmtCollisionFlags++;
                    if (gOmtCollisionFlags > 1) gOmtCollisionFlags = 1;
                    break;
                case 0x19: case 0x1A: case 0x1B: case 0x1C:
                case 0x1D: case 0x1E: case 0x1F:
                    player->surface = surface;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    player->alternate_surface = surface;
                    break;
                }
            } else if (result == -2) {
                switch (surface) {
                case 0x29: case 0x2A: case 0x2B:
                    player->trigger_mode = 0;
                    break;
                case 0x36:
                    if (player_index > 0) break;
                    gOmtCollisionFlags--;
                    if (gOmtCollisionFlags < 0) gOmtCollisionFlags = 0;
                    break;
                case 0x19: case 0x1A: case 0x1B: case 0x1C:
                case 0x1D: case 0x1E: case 0x1F:
                    player->surface = gOmtFirstCourseTrigger;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    player->alternate_surface = gOmtSecondCourseTrigger;
                    break;
                }
            }
            break;
        }
    }
    if (player->airborne == 0) {
        player->tuning_value = OmtApplyRiderTuning(&player->tuning, player->trigger_mode);
    }
    if (gOmtCollisionCooldown != 0 && player_index <= 0) gOmtCollisionCooldown--;
}

// FUNCTION: OMT.BIN:0x80070338
int func_80070338(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *position,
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
        if (gOmtSelection[10] == 9) {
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
        if (gOmtSelection[10] == 9) {
            surface = 1;
        }
        break;
    case 0x3B:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (gOmtSelection[10] == 9) {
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
                    gOmtPlayerHeading = scalar;
                    func_800711EC(player, &movement, &edge, surface);
                    gOmtPlayerHeading = 0;
                }
            } else if (start_distance > limit && gOmtSelection[10] != 8) {
                sound = 0x1F;
            }
            if (sound >= 0 && secondary == 0) {
                QueueSample(sound, ((BpBarrierPlayer *)player)->volume);
            }
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x80070A64
void func_80070A64(void)
{
    unsigned int *entry;
    int i;
    int empty;

    gOmtCollisionCacheCount = 0;
    empty = -1;
    i = 63;
    entry = &gOmtBarrierLimits[63];
    do {
        *entry = empty;
        i--;
        entry--;
    } while (i >= 0);
}

// FUNCTION: OMT.BIN:0x800711EC
void func_800711EC(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    BpImpactPlayer *state = (BpImpactPlayer *)player;
    BpImpactMotion *impact;
    BpImpactTable damping;
    BpImpactTable thresholds;
    short mode = state->view->state;
    unsigned int volume = state->volume;
    int control = state->control;
    unsigned int character = state->rider->character;
    int reversed;
    long reflected;
    long edge_angle, movement_angle;
    long length, speed;
    int difference;
    int degrees;
    int profile, sample;
    int score, level;
    unsigned int reaction;
    int kmh, heading_mode;
    long work;
    int severity_angle;
    int x, z;

    damping = D_80092BF8;
    thresholds = D_80092C18;
    impact = &state->impact;

    if (state->reverse == 0) {
        work = ratan2(-movement->vx, -movement->vz);
    } else {
        work = ratan2(movement->vx, movement->vz);
    }

    /* Keep the angle and length calculations scoped for register reuse. */
    do {
        do {
            x = work - state->heading;
            work = (x << 20) >> 20;
            reversed = -(((unsigned int)(work + 0x400) < 0x801) ^ 1);

            work = movement->vx;
            length = work * work;
            work = movement->vz;
            length = SquareRoot0(length + work * work) * 480;
        } while (0);
    } while (0);

    do {
        edge_angle = ratan2(edge->vx, edge->vz);
        movement_angle = ratan2(movement->vx, movement->vz);
        work = state->velocity.vx >> 6;
        speed = work * work;
        work = state->velocity.vz >> 6;
        speed = SquareRoot12(speed + work * work);

        /* Reflect the movement direction about the edge in 12-bit angle units. */
        do {
            do {
                movement_angle -= edge_angle;
                work = (movement_angle << 20) >> 20;
                edge_angle -= work;
            } while (0);
        } while (0);
        difference = (short)work;
        if (work < 0) difference = -difference;
        reflected = edge_angle;
    } while (0);
    if (difference > 0x400) work = 0x800 - difference;
    else work = difference;

    do {
        switch (surface) {
        case 5: case 7: case 0x1D: case 0x22: case 0x23:
            profile = 1;
            if (gOmtSelection[10] != 5) goto normal_surface_sound;
            sample = 30;
            break;
        case 3: case 9: case 10: case 0x1B: case 0x1E:
            profile = 1;
normal_surface_sound:
            sample = 11;
            break;
        case 4: profile = 2; sample = 30; break;
        case 11: case 12: case 0x1C: case 0x1F: case 0x21:
        case 0x39: case 0x3A: case 0x3B:
            profile = 3; sample = 30; break;
        case 0x46: profile = 4; sample = 12; break;
        case 1: case 2: default: profile = 0; sample = 10; break;
        }
        if (sample >= 0 && gOmtCollisionCooldown == 0) {
            if (control == 0 && mode != 3) {
                QueueSample(sample, state->volume);
                gOmtCollisionCooldown = 15;
            }
            sample = -1;
        }
        kmh = ((length * 36 / 10) * 17) / 0xB000;
        degrees = work * 90 / 1024;
    } while (0);

    severity_angle = gOmtPlayerHeading;
    if (severity_angle == 0) severity_angle = degrees;
    score = (kmh - 40) * 75 + (severity_angle - 15) * 100;
    for (level = 0; level < 3; level++) {
        if (score < thresholds.values[profile][level]) break;
    }

    do {
        switch (level) {
        case 0: reaction = 0; break;
        case 1: reaction = 1; break;
        case 2: reaction = 3; sample = 8; break;
        default:
            reaction = 4;
            if (surface == 0x46) {
                reaction = 3;
                sample = 8;
            } else {
                sample = 7;
            }
            break;
        }
        if (kmh > 40 && degrees > 75 && surface != 0x46) {
            sample = 9;
            reaction = 5;
        }
        if (severity_angle < 16 || kmh < 40) reaction = 0;

        level = kmh / 40;
        if (level > 2) level = 2;
    } while (0);

    /* The profile index now holds retained speed in ten-thousandths. */
    work = degrees / 5;
    profile = 9000 - work * damping.values[profile][level];
    if (profile < 100) profile = 100;

    if (level != 2) {
        if (degrees < 60) {
            heading_mode = 2;
            if (level == 0) heading_mode = 1;
        } else heading_mode = 3;
    } else {
        heading_mode = 3;
        if (degrees < 45) heading_mode = 2;
    }

    switch (heading_mode) {
    case 1:
        work = state->heading;
        break;
    case 2: case 3:
        work = reflected;
        if (heading_mode == 3) {
            impact->timer = 90;
            work -= 0x800;
        }
        if (state->reverse == 0) work -= 0x800;
        if (reversed) work -= 0x800;
        break;
    }
    if (impact->locked == 0) state->heading = (work << 20) >> 20;

    /* Reuse the heading scratch for the optional rider sound. */
    work = -1;
    switch (reaction) {
    case 0: default: break;
    case 1:
        impact->target_turn = difference > 0x400 ? -30 : 30;
        goto set_turn;
    case 2:
        impact->target_turn = difference > 0x400 ? -15 : 15;
set_turn:
        work = 43;
        impact->turn = impact->target_turn;
        break;
    case 3:
        if (state->impact.active == 0) {
            state->impact.active = 1;
            if (difference <= 0x400) state->impact.kind = 2;
            else state->impact.kind = 1;
            state->saved_speed = state->speed;
            if (state->active != 0 && state->view->state != 3) {
                state->collision_count++;
            }
        }
        if (state->volume) QueueSample(7, state->volume);
        work = 43;
        break;
    case 4:
        if (state->impact.active == 0) {
            state->impact.active = 2;
            state->impact.kind = 3;
            state->saved_speed = state->speed;
            if (state->active != 0 && state->view->state != 3) {
                state->collision_count++;
            }
        }
        goto heavy_sound;
    case 5:
        if (state->impact.active == 0) {
            state->impact.active = 2;
            state->impact.kind = 4;
            state->saved_speed = state->speed;
            if (state->active != 0 && state->view->state != 3) {
                state->collision_count++;
            }
        }
heavy_sound:
        if (state->volume != 0)
            QueueSample(8, state->volume);
        break;
    }
    if (control == 0 && volume != 0 && mode != 3 && work >= 0) {
        OmtQueuePlayerVoice(work, character);
    }

    do {
        do {
            impact->rotation_step = 0;
            impact->rotation = 0;
            if (impact->locked == 0) impact->word_20 = 0;
        } while (0);

        speed = speed * profile / 10000;
        if (speed < 0x3984) speed = 0x3983;
        x = rsin(reflected);
        state->velocity.vx = (speed >> 6) * (x >> 6);
        z = rcos(reflected);
        z = (speed >> 6) * (z >> 6);
        work = state->velocity.vx >> 6;
        length = work * work;
        work = z >> 6;
        state->velocity.vz = z;
        state->speed = SquareRoot12(length + work * work);
    } while (0);

    if (sample >= 0 && gOmtCollisionCooldown == 0 && control == 0 && mode != 3) {
        QueueSample(sample, state->volume);
        gOmtCollisionCooldown = 15;
    }
    if (control < 1) gOmtLastCollisionIndex = 0;
    impact->contact = -1;
}

// FUNCTION: OMT.BIN:0x80072A10
void func_80072A10(OmtPlayerResources *player, int second_addr, int unused)
{
    OmtRacePlayer *second = (OmtRacePlayer *)second_addr;
    BpAnimationWait sequence[1];
    int i;
    int init;
    BpAnimationWait *current;
    unsigned int buttons;
    unsigned int secondary;

    ((OmtRacePlayer *)player)->secondary_pitch = 0;
    ((OmtRacePlayer *)player)->active = 0;
    if (second != 0) {
        second->secondary_pitch = 0;
        second->active = 0;
    }
    init = 0;
    do {
        sequence[init].animations[0] = 94;
        sequence[init].animations[1] = 95;
        sequence[init].offset = 0;
        sequence[init].selected = 0;
        sequence[init].mode = 1;
        init++;
    } while (init < 1);
    ((BpPlayerDefaults *)player)->word_07ec = 0;
    D_8009BF78 = 0;
    OmtQueueAvailableVoice(-1);
    do {
        OmtBeginRenderFrame();
        buttons = OmtReadBothControllers();
        secondary = OmtIgnoreButtons(buttons);
        ((OmtRacePlayer *)player)->buttons = buttons;
        if (second != 0) {
            second->buttons = secondary;
        }
        OmtDrawSubtractiveFade(gOmtActiveOrderingTable, D_8009BF78);
        i = 0;
        do {
            current = &sequence[i];
            if (((BpSamplePlayer *)(&gOmtPlayers)[i])->playback.animation.word_4e0 ==
                    current->animations[0] + current->offset &&
                ((BpSamplePlayer *)(&gOmtPlayers)[i])->playback.animation.word_4dc == -1) {
                current->selected = 1;
                current->mode = 2;
            }
            OmtStepPlayerSequence((&gOmtPlayers)[i], current->animations[current->selected] + sequence[0].offset,
                          current->mode, 0);
            i++;
        } while (i < 1);
        OmtInitializePlayerHud(2, 0);
        OmtUpdatePlayerSound(player, ((OmtRacePlayer *)player)->distance);
        OmtRenderGameplayFrame(5, 5, -1);
    } while (((BpPlayerDefaults *)player)->word_07ec != -2);
}

// FUNCTION: OMT.BIN:0x800730D0
static __inline__ void draw_menu_highlight(GsOT *ot, short x, int y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (gOmtOverlayPanelEnabled != 0) {
        gOmtOverlayPanelPhase += 10;
        if (gOmtOverlayPanelPhase > 255) {
            gOmtOverlayPanelPhase = 255;
            gOmtOverlayPanelEnabled = 0;
        }
    } else {
        gOmtOverlayPanelPhase -= 10;
        if (gOmtOverlayPanelPhase < 0) {
            gOmtOverlayPanelPhase = 0;
            gOmtOverlayPanelEnabled = -1;
        }
    }
    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gOmtOverlayPanelPhase;
    tile.g0 = gOmtOverlayPanelPhase;
    tile.b0 = gOmtOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);
    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    OmtAppendDrawModeCopy(ot->org, &mode);
}

int func_800730D0(GsOT *ot, char **options, unsigned short count, short x, short y,
                  unsigned int buttons, unsigned int previous)
{
    short height;
    short row_y;
    short width;
    int result;
    int i;
    short draw_x;
    int draw_y;

    width = gOmtFonts[gOmtHudFont].sprite.w * 32;
    row_y = y;
    height = gOmtFonts[gOmtHudFont].sprite.h;
    if (options[gOmtTransitionCounter] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (options[i] != 0) break;
        }
        gOmtTransitionCounter = i;
    }
    if (((buttons ^ previous) & buttons) & 0x40) {
        result = gOmtTransitionCounter;
        if (ot != 0) QueueSample(0x12, 0x80);
    } else if (((buttons ^ previous) & buttons) & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if (((buttons ^ previous) & buttons) & 0x1000) {
            if (ot != 0) QueueSample(0x11, 0x80);
            do {
                gOmtTransitionCounter--;
                if (gOmtTransitionCounter < 0) gOmtTransitionCounter = (short)count - 1;
            } while (options[gOmtTransitionCounter] == 0);
        }
        if (((buttons ^ previous) & buttons) & 0x4000) {
            if (ot != 0) QueueSample(0x11, 0x80);
            do {
                gOmtTransitionCounter++;
                if (gOmtTransitionCounter == (short)count) gOmtTransitionCounter = 0;
            } while (options[gOmtTransitionCounter] == 0);
        }
    }
    if (options[gOmtTransitionCounter] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (options[i] != 0) break;
        }
        gOmtTransitionCounter = i;
    }
    if (ot != 0) {
        OmtSetFontStyle(gOmtHudFont, 0, 0x80, 0x80, 0x80);
        i = 0;
        if (i < (short)count) {
            draw_x = x;
            draw_y = 0;
            do {
                if (options[i] != 0) {
                    if (i == gOmtTransitionCounter) {
                        OmtSetFontStyle(gOmtHudFont, 0, 0, 0xFF, 0);
                        func_8008FAA4(&ot->org[3], gOmtHudFont, options[i], draw_x, row_y + draw_y, 0);
                        if (draw_x < 0) {
                            draw_menu_highlight(ot, -width / 2,
                                                (row_y + draw_y) * height - (gScreenHeight >> 1), width, height);
                        } else {
                            func_8008FAA4(&ot->org[3], gOmtHudFont, D_80092D74, draw_x - 2, row_y + draw_y, 0);
                        }
                        OmtSetFontStyle(gOmtHudFont, 0, 0x80, 0x80, 0x80);
                    } else {
                        func_8008FAA4(&ot->org[3], gOmtHudFont, options[i], draw_x, row_y + draw_y, 0);
                    }
                    draw_y++;
                }
                i++;
            } while (i < (short)count);
        }
    }
    return result;
}

// FUNCTION: OMT.BIN:0x80079950
PACKET *func_80079950(GsOT_TAG *tag, PACKET *cursor, int frame)
{
    int row, column;
    int x, y;
    int u, v;
    int velocity_offset;
    int gravity;
    unsigned char color, code, length;
    unsigned short clut;
    SPRT_8 *sprite;
    DR_TPAGE *page;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_8009BFC8[row][column].vx = rand() % 48 - 24;
                D_8009BFC8[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    gravity = frame * frame / 2;
    row = 0;
    length = 3;
    code = 0x74;
    color = 128;
    do {
        y = row * 8 - 47;
        v = row * 8;
        column = 0;
        u = -128;
        velocity_offset = row * 64;
        x = -63;
        do {
            sprite = (SPRT_8 *)cursor;
            cursor += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = x;
            sprite->x0 = x + ((DVECTOR *)((char *)D_8009BFC8 + velocity_offset))->vx * frame;
            sprite->y0 = y;
            sprite->y0 = y + (((DVECTOR *)((char *)D_8009BFC8 + velocity_offset))->vy * frame + gravity);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->r0 = sprite->g0 = sprite->b0 = color;
            velocity_offset += sizeof(DVECTOR);
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            x += 8;
            column++;
        } while (column < 16);
        row++;
    } while (row < 4);
    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ? 0xe1000815 : 0xe1000215;
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    return cursor;
}

// FUNCTION: OMT.BIN:0x8007C89C
void func_8007C89C(int unused, int kind)
{
    SpuVoiceAttr voice;
    int pitch;
    int value;

    if (kind != 2) {
        pitch = D_80092ECC[kind];
        value = 0xFF9F;
        voice.mask = value;
        voice.voice = 0x200000;
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.sl = 15;
        value = D_80092EE0[kind];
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
    D_8009AF9C = 50;
    SpuSetNoiseClock(50);
    D_8009AFA0 = 0;
    SpuSetKey(1, 0x400000);
    D_8009AF90 = 1486;
    D_8009AF94 = 0;
    D_8009AF98 = kind;
}

// FUNCTION: OMT.BIN:0x8007C9EC
int func_8007C9EC(int distance, short angle, int enabled, int mode, int boost)
{
    SpuVoiceAttr voice;
    OmtAudioTable clock_scale;
    OmtAudioTable clock_base;
    OmtAudioTable noise_volume;
    OmtAudioTable sample_volume;
    int volume;
    int result;
    int component;
    int modulation;
    int music_volume;
    int absolute_angle;

    clock_scale = D_80092EF4;
    clock_base = D_80092F08;
    noise_volume = D_80092F1C;
    sample_volume = D_80092F30;

    if (distance > 224) {
        distance = 224;
    }
    absolute_angle = abs(angle);
    angle = absolute_angle;
    music_volume = (unsigned char)gCardAudioSettings.music_volume;

    result = 0;
    if (enabled) {
        modulation = (rsin((short)absolute_angle) >> 5) + 32;
        if (mode == 1) {
            short folded;

            if ((short)absolute_angle < 1024) {
                folded = angle;
            } else {
                folded = 2048 - absolute_angle;
            }
            angle = folded;
            if (angle < 768) {
                volume = angle * 3 / 4;
            } else if (angle < 819) {
                volume = (angle - 819) * 5 / 3 + 614;
            } else {
                volume = angle * 2 - 1024;
            }
            component = (volume * distance) >> 5;
            modulation = distance * 2;
        } else {
            component = distance * 6;
            modulation = (modulation * distance) >> 4;
        }
        volume = component + modulation;
        if (boost) {
            volume = volume * 7 / 4;
        }
        result = volume;
        D_8009AF94 = (D_8009AF94 + result) / 2;
    } else {
        D_8009AF94 -= D_8009AF94 / 4;
        if (D_8009AF94 < 0) {
            D_8009AF94 = 0;
        }
    }

    voice.pitch = D_80092ECC[mode];
    voice.voice = 0x200000;
    if (gSoundLock == 0) {
        volume = (music_volume * (D_8009AF94 * sample_volume.values[mode])) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    if (mode == D_8009AF98) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = gSoundTransferBanks[0].transfer_start +
                gSoundTransferBanks[0].offsets[D_80092EE0[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8009AF98 = mode;
    }

    if (enabled) {
        modulation = (rsin(angle) >> 5) + 16;
        volume = distance * 4 + ((modulation * distance) >> 4);
        if (boost) {
            volume = volume * 7 / 4;
        }
        D_8009AFA0 = (D_8009AFA0 * 3 + volume) / 4;
    } else {
        D_8009AFA0 -= D_8009AFA0 / 4;
    }

    volume = clock_base.values[mode] + distance * clock_scale.values[mode] / 224;
    voice.mask = 3;
    voice.voice = 0x400000;
    D_8009AF9C = (D_8009AF9C + volume) / 2;
    if (gSoundLock == 0) {
        volume = (music_volume * (D_8009AFA0 * noise_volume.values[mode])) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3FFF) {
        volume = 0x3FFF;
    }
    voice.volume.right = voice.volume.left = volume;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(D_8009AF9C);
    return result;
}

// FUNCTION: OMT.BIN:0x8007F5CC
void func_8007F5CC(GsOT *ot, int kind, short flags, int index,
                   int *position, int shift, u_long *scratch)
{
    short slot = kind;
    MATRIX local_screen;
    MATRIX transform = gIdentityMatrix;
    VECTOR translation;

    if (flags) {
        if (++gOmtCourseModelFrames[slot] > gOmtCourseModelScales[slot]) {
            gOmtCourseModelFrames[slot] = gOmtCourseModelScales[slot];
        }
    } else {
        gOmtCourseModelFrames[slot] = 0;
    }
    RotMatrix(&gOmtCourseModelRotation + slot, &transform);
    translation.vx = gOmtCoursePositionX[slot] + gOmtCourseRotationX[slot] * gOmtCourseModelFrames[slot] - position[0];
    translation.vy = gOmtCoursePositionY[slot] + gOmtCourseRotationY[slot] * gOmtCourseModelFrames[slot] - position[1];
    translation.vz = gOmtCoursePositionZ[slot] + gOmtCourseRotationZ[slot] * gOmtCourseModelFrames[slot] - position[2];
    TransMatrix(&transform, &translation);
    gOmtCourseModelCoordinate.coord = transform;
    gOmtCourseModelCoordinate.flg = 0;
    GsGetLs(&gOmtCourseModelCoordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    GsSortObject4(&gOmtCourseModelObject, ot, shift, scratch);
}

// FUNCTION: OMT.BIN:0x8007FB38
int func_8007FB38(BpPosePlayer *pose)
{
    BpCameraPlayer *player = (BpCameraPlayer *)pose;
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

    for (index = 0; index < gOmtCameraRecordCount; index++) {
        if (gOmtCameraRecords[index].first <= section && section <= gOmtCameraRecords[index].last)
            break;
    }
    if (index >= gOmtCameraRecordCount)
        goto done;

    record = &gOmtCameraRecords[index];
    if (record->section == -1) {
        state->motion.motion.timer = section;
        state->motion.saved_height = section;
    } else {
        state->motion.motion.timer = record->section;
        state->motion.saved_height = record->section;
    }

    switch (record->mode) {
    case 0:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 1:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        gOmtCameraFrame = 0;
        break;
    case 2:
        view->vpx = gOmtCameraMode * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        gOmtCameraFrame = 0;
        break;
    case 3:
        view->vpx = gOmtCameraMode * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 4:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z;
        gOmtCameraFrame = 0;
        break;
    case 5:
        view->vpx = gOmtCameraMode * record->x;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 6:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - 150;
        view->vpz = record->z - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 7:
        view->vpx = gOmtCameraMode * record->x;
        view->vpy = record->y - 150;
        view->vpz = record->z;
        gOmtCameraFrame = 0;
        break;
    case 8:
        if (section < 9) {
            view->vpx = (pos->vx - gOmtCameraMode * record->target_x) * record->x;
            view->vpy = (pos->vy - record->target_y) * record->y;
            view->vpz = (pos->vz - record->target_z) * record->z;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            gOmtCameraFrame = 0;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy - gOmtCameraFrame * 40;
            view->vpz = D_8009B9E8 - pos->vz;
            if (gOmtCameraFrame < 60)
                gOmtCameraFrame++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B9F0 = 0;
        break;
    case 9:
        view->vpx = (gOmtCameraMode * record->target_x - pos->vx) / record->x;
        view->vpy = (record->target_y - pos->vy) / record->y;
        view->vpz = (record->target_z - pos->vz) / record->z;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        gOmtCameraFrame = 0;
        break;
    case 10:
        view->vpx = gOmtCameraFrame * (gOmtCameraMode * record->x);
        view->vpy = gOmtCameraFrame * record->y - 550;
        view->vpz = gOmtCameraFrame * record->z;
        gOmtCameraFrame++;
        break;
    case 18:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy - gOmtCameraFrame * 10;
        view->vpz = record->z - pos->vz;
        gOmtCameraFrame++;
        break;
    case 25:
        view->vpx = gOmtCameraMode * record->x - pos->vx + rcos(gOmtCameraRecordIndex * 18) * 4000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rsin(gOmtCameraRecordIndex * 32) * 4000 / 4096;
        gOmtCameraFrame = 0;
        break;
    case 26:
        view->vpx = gOmtCameraMode * record->x * rcos(gOmtCameraRecordIndex * 36) / 4096;
        view->vpy = record->y;
        view->vpz = record->z * rsin(gOmtCameraRecordIndex * 12) / 4096;
        gOmtCameraFrame = 0;
        break;
    case 27:
        view->vpx = gOmtCameraMode * record->x + rcos(gOmtCameraRecordIndex) * 3000 / 4096;
        view->vpy = record->y;
        view->vpz = record->z - rsin(gOmtCameraRecordIndex) * 3000 / 4096;
        gOmtCameraFrame = 0;
        break;
    case 30:
        view->vpx = gOmtCameraMode * record->x - pos->vx + gOmtCameraMode * record->target_x * gOmtCameraFrame;
        view->vpy = record->y - pos->vy + record->target_y * gOmtCameraFrame;
        view->vpz = record->z - pos->vz + record->target_z * gOmtCameraFrame;
        if (gOmtCameraFrame < 121)
            gOmtCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 41:
        if (section == 1) {
            D_8009B9F4 = score % 4;
            gOmtCameraFrame = 0;
        }
        if (previous->vx <= -3000 && pos->vx > -3000) {
            D_8009B9F0 = 1;
            D_8009B9F4 = gOmtCameraRecordIndex % 5;
            gOmtCameraFrame = 0;
        }
        if (previous->vx >= 3000 && pos->vx < 3000) {
            D_8009B9F0 = -1;
            D_8009B9F4 = gOmtCameraRecordIndex % 5;
            gOmtCameraFrame = 0;
        }
        if (D_8009B9F4 == 0) {
            view->vpx = D_8009B9F0 * record->x - pos->vx;
            D_8009B9E0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (gOmtCameraFrame <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    gOmtCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 2;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        gOmtCameraFrame = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 2;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                gOmtCameraFrame++;
            }
        }
        else if (D_8009B9F4 == 2) {
            view->vpx = D_8009B9F0 * 6000 - pos->vx;
            D_8009B9E0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (gOmtCameraFrame <= 0) {
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = record->z;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    gOmtCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        gOmtCameraFrame = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                gOmtCameraFrame++;
            }
        }
        else if (D_8009B9F4 == 1) {
            view->vpx = D_8009B9F0 * 3000 - pos->vx;
            D_8009B9E0 = view->vpx + pos->vx;
            if (ground - pos->vy <= 1000) {
                if (gOmtCameraFrame <= 0) {
                    view->vpy = ground - pos->vy + record->y;
                    view->vpz = record->z;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    gOmtCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        gOmtCameraFrame = 0;
                        state->motion.motion.timer = section;
                        state->motion.saved_height = section;
                    }
                }
            } else {
                view->vpy = D_8009B9E4 - pos->vy + (pos->vy - ground) / 3;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                gOmtCameraFrame++;
            }
        }
        else if (D_8009B9F4 == 3) {
            if (ground - pos->vy <= 1000) {
                if (gOmtCameraFrame <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = ground - pos->vy - 3000;
                    view->vpz = -2000;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                    gOmtCameraFrame = 0;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                } else {
                    int offset;
                    view->vpx = D_8009B9E0 - (D_8009B9E0 - pos->vx) / 80 * gOmtCameraFrame - pos->vx;
                    offset = D_8009B9E4 + (pos->vy - ground) / 2;
                    view->vpy = offset - (offset - pos->vy) / 100 * gOmtCameraFrame - pos->vy - gOmtCameraFrame * 20;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC + 1;
                    state->motion.saved_height = D_8009B9EC + 1;
                    if (section - D_8009B9EC > 5) {
                        gOmtCameraFrame = 0;
                        state->motion.motion.timer = section + 1;
                        state->motion.saved_height = section + 1;
                    }
                }
            } else {
                int offset;
                view->vpx = D_8009B9E0 - (D_8009B9E0 - pos->vx) / 80 * gOmtCameraFrame - pos->vx;
                offset = D_8009B9E4 + (pos->vy - ground) / 2;
                view->vpy = offset - (offset - pos->vy) / 100 * gOmtCameraFrame - pos->vy - gOmtCameraFrame * 25;
                view->vpz = D_8009B9E8 - pos->vz;
                state->motion.motion.timer = D_8009B9EC + 1;
                state->motion.saved_height = D_8009B9EC + 1;
                if (gOmtCameraFrame < 70)
                    gOmtCameraFrame++;
            }
        }
        else {
            if (ground - pos->vy <= 1000) {
                if (gOmtCameraFrame <= 0) {
                    view->vpx = -pos->vx;
                    view->vpy = 1000;
                    view->vpz = -6000;
                    state->motion.motion.timer = section + 3;
                    state->motion.saved_height = section + 3;
                    D_8009B9EC = section;
                    gOmtCameraFrame = 0;
                } else {
                    view->vpx = D_8009B9E0 - pos->vx;
                    view->vpy = D_8009B9E4 - pos->vy;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC;
                    state->motion.saved_height = D_8009B9EC;
                    if (section - D_8009B9EC > 4) {
                        gOmtCameraFrame = 0;
                        state->motion.motion.timer = D_8009B9EC;
                        state->motion.saved_height = D_8009B9EC;
                    }
                }
            } else {
                if (pos->vy < previous->vy) {
                    int offset = gOmtCameraFrame * 100;
                    view->vpx = D_8009B9F0 * offset - pos->vx;
                    view->vpy = gOmtCameraFrame * 40 + 1000;
                    view->vpz = gOmtCameraFrame * 200 - 6000;
                    if (gOmtCameraFrame < 41)
                        gOmtCameraFrame++;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    D_8009B9EC = section;
                } else {
                    view->vpx = D_8009B9E0 - pos->vx;
                    view->vpy = D_8009B9E4 - pos->vy;
                    view->vpz = D_8009B9E8 - pos->vz;
                    state->motion.motion.timer = D_8009B9EC;
                    state->motion.saved_height = D_8009B9EC;
                }
            }
        }
        if (section < 5) {
            view->vpx = -1086 - pos->vx;
            view->vpy = 540 - pos->vy;
            view->vpz = -4639 - pos->vz;
            gOmtCameraFrame = 0;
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
            D_8009B9F0++;
            break;
        }
        if (ground - pos->vy < 1500) {
            if (D_8009B9F0 == 0)
                goto restore_camera;
            goto select_camera;
        } else {
            switch (D_8009B9F4) {
            case 0: {
                int x = -8398 - pos->vx;
                int y;
                view->vpx = x + gOmtCameraFrame * 90;
                y = 18068 - pos->vy;
                view->vpy = y - gOmtCameraFrame * 49;
                view->vpz = -31966 - pos->vz;
                if (gOmtCameraFrame < 70)
                    gOmtCameraFrame++;
                break;
            }
            case 1: {
                int x = -1212 - pos->vx;
                int z;
                view->vpx = x - gOmtCameraFrame * 87;
                view->vpy = 15748 - pos->vy;
                z = -34081 - pos->vz;
                view->vpz = z + gOmtCameraFrame * 29;
                if (gOmtCameraFrame < 70)
                    gOmtCameraFrame++;
                break;
            }
            }
            D_8009B9F0 = 0;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        }
        goto camera_section;
restore_camera:
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;

camera_section:
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            break;
select_camera: {
            switch ((short)((short)((short)gOmtCameraInitCount / 2) % 2)) {
            case 0:
                D_8009B9F4 = 0;
                view->vpx = -8398 - pos->vx;
                view->vpy = 18068 - pos->vy;
                view->vpz = -31272 - pos->vz;
                state->motion.motion.timer = 10;
                state->motion.saved_height = 10;
                break;
            case 1:
                D_8009B9F4 = 1;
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
        switch ((short)((short)gOmtCameraInitCount % 7)) {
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
                gOmtCameraFrame = 4;
                state->motion.motion.timer = 2;
                state->motion.saved_height = 2;
            }
            else if (section < 4) {
                if (gOmtCameraFrame < 60) {
                    view->vpx = 0 - (0 - pos->vx) / 60 * (60 - gOmtCameraFrame) - pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpy -= view->vpy / 60 * (60 - gOmtCameraFrame);
                    view->vpz = -48000 - pos->vz;
                    view->vpz -= view->vpz / 60 * (60 - gOmtCameraFrame);
                    state->motion.motion.timer = gOmtCameraFrame / 5;
                    state->motion.saved_height = gOmtCameraFrame / 5;
                    gOmtCameraFrame++;
                } else {
                    view->vpx = -pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpz = -48000 - pos->vz;
                    state->motion.motion.timer = 11;
                    state->motion.saved_height = 11;
                }
            } else {
                view->vpx = 0 - (0 - pos->vx) / 70 * (gOmtCameraFrame - 60) - pos->vx;
                view->vpy = 7000 - pos->vy;
                view->vpy -= view->vpy / 70 * (gOmtCameraFrame - 60);
                view->vpz = -48000 - pos->vz;
                view->vpz -= view->vpz / 70 * (gOmtCameraFrame - 60);
                state->motion.motion.timer = section;
                state->motion.saved_height = section;
                if (gOmtCameraFrame < 125)
                    gOmtCameraFrame++;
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
                    view->vpx = 0 - (0 - pos->vx) / 80 * gOmtCameraFrame - pos->vx;
                    view->vpy = -5563 - pos->vy;
                    view->vpy -= view->vpy / 80 * gOmtCameraFrame;
                    view->vpz = -1822 - pos->vz;
                    view->vpz -= view->vpz / 80 * gOmtCameraFrame;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (gOmtCameraFrame < 75)
                        gOmtCameraFrame++;
                }
            } else {
                view->vpx = D_8009B9E0 - (D_8009B9E0 - 2026) / 40 * (gOmtCameraFrame - 75) - pos->vx;
                view->vpy = D_8009B9E4 - (D_8009B9E4 - 10070) / 40 * (gOmtCameraFrame - 75) - pos->vy;
                view->vpz = D_8009B9E8 - (D_8009B9E8 + 30529) / 40 * (gOmtCameraFrame - 75) - pos->vz;
                if (gOmtCameraFrame < 115)
                    gOmtCameraFrame++;
            }
            break;
        }
        break;
    case 51:
        switch ((short)((short)gOmtCameraInitCount % 7)) {
        case 1:
            view->vpx = -2000 - pos->vx;
            view->vpy = 0;
            if (section >= 9) {
                int offset = -65050 - pos->vz;
                view->vpz = offset - offset / 100 * (80 + gOmtCameraFrame / 2);
                if (gOmtCameraFrame < 31)
                    gOmtCameraFrame++;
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
                view->vpy = offset - offset / 50 * 30 + gOmtCameraFrame * 80;
                view->vpz = -39457 - pos->vz;
                view->vpz -= view->vpz / 50 * (gOmtCameraFrame + 30);
                if (gOmtCameraFrame < 41)
                    gOmtCameraFrame++;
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
                    view->vpx = 0 - (0 - pos->vx) / 80 * gOmtCameraFrame - pos->vx;
                    view->vpy = -5499 - pos->vy;
                    view->vpy -= view->vpy / 80 * gOmtCameraFrame;
                    view->vpz = -1174 - pos->vz;
                    view->vpz -= view->vpz / 80 * gOmtCameraFrame;
                    D_8009B9E0 = view->vpx + pos->vx;
                    D_8009B9E4 = view->vpy + pos->vy;
                    D_8009B9E8 = view->vpz + pos->vz;
                    state->motion.motion.timer = section;
                    state->motion.saved_height = section;
                    if (gOmtCameraFrame < 75)
                        gOmtCameraFrame++;
                }
            } else {
                view->vpx = D_8009B9E0 - (D_8009B9E0 + 2000) / 30 * (gOmtCameraFrame - 75) - pos->vx;
                view->vpy = D_8009B9E4 - (D_8009B9E4 - 23379) / 30 * (gOmtCameraFrame - 75) - pos->vy;
                view->vpz = D_8009B9E8 - (D_8009B9E8 + 44527) / 30 * (gOmtCameraFrame - 75) - pos->vz;
                if (gOmtCameraFrame < 105)
                    gOmtCameraFrame++;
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
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = gOmtCameraMode * record->target_x;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z;
        if (gOmtCameraFrame < 101)
            gOmtCameraFrame++;
        break;
    case 168:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / 50 * 20 - pos->vx;
        view->vpy = record->y;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 20 - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 169:
        if (section < 170) {
            view->vpx = gOmtCameraMode * record->x * rcos(gOmtCameraRecordIndex * 36) / 4096;
            view->vpy = record->y;
            view->vpz = record->z * rsin(gOmtCameraRecordIndex * 12) / 4096;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
            gOmtCameraFrame = 0;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy - gOmtCameraFrame * 30;
            view->vpz = D_8009B9E8 - pos->vz;
            if (gOmtCameraFrame < 51)
                gOmtCameraFrame++;
            state->motion.motion.timer = 170;
            state->motion.saved_height = 170;
        }
        break;
    case 171:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - rsin(gOmtCameraRecordIndex * 48) * 4000 / 4096;
        gOmtCameraFrame = 0;
        break;
    case 172:
        if (section < 10) {
            view->vpx = gOmtCameraMode * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        gOmtCameraFrame = 0;
        break;
    case 173:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy - 1000;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 174:
        if (section < 37) {
            view->vpx = gOmtCameraMode * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        gOmtCameraFrame = 0;
        break;
    case 175:
        if (section <= 77) {
            view->vpx = gOmtCameraFrame * (gOmtCameraMode * record->x) + 300;
            view->vpy = gOmtCameraFrame * record->y - 750;
            view->vpz = gOmtCameraFrame * record->z - 300;
            if (gOmtCameraFrame < 151)
                gOmtCameraFrame++;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        break;
    case 176:
        if (section < 14) {
            view->vpx = gOmtCameraMode * record->x;
            view->vpy = record->y - 150;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
            state->motion.motion.timer = 13;
            state->motion.saved_height = 13;
        }
        gOmtCameraFrame = 0;
        break;
    case 177:
        if (section < 19) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - 150;
            view->vpz = record->z;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
            state->motion.motion.timer = 19;
            state->motion.saved_height = 19;
        }
        gOmtCameraFrame = 0;
        break;
    case 180:
        if (ground - pos->vy > 800) {
            view->vpx = record->target_x * rsin(record->target_z) / 4096;
            view->vpz = record->target_x * rcos(record->target_z) / 4096;
            view->vpy = record->target_y - 150;
        } else {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 5 * scale / 4096 * rcos(gOmtCameraRecordIndex * 48) / 4096;
        view->vry = 5 * scale / 4096 * rsin(gOmtCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = 5 * scale / 4096 * rsin(gOmtCameraRecordIndex * 32) / 4096;
        gOmtCameraFrame = 0;
        break;
    case 181:
        if (pos->vy <= record->y) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        view->vrx = 0;
        view->vry = gOmtCameraFrame * 120 - 7350;
        view->vrz = (720 - gOmtCameraFrame * 12) * scale / 4096 * rcos(gOmtCameraRecordIndex * 30) / 4096;
        if (gOmtCameraFrame < 60)
            gOmtCameraFrame++;
        break;
    case 182:
        if (section < record->section) {
            view->vpx = gOmtCameraMode * record->x;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = view->vpx + pos->vx;
            D_8009B9E4 = view->vpy + pos->vy;
            D_8009B9E8 = view->vpz + pos->vz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        gOmtCameraFrame = 0;
        break;
    case 183:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = gOmtCameraMode * record->target_x * gOmtCameraFrame;
        view->vry = record->target_y * gOmtCameraFrame - 150;
        view->vrz = record->target_z * gOmtCameraFrame;
        if (section < 20 && gOmtCameraFrame < 150)
            gOmtCameraFrame++;
        if (section == 146 && gOmtCameraFrame < 50)
            gOmtCameraFrame++;
        if (section > 170 && gOmtCameraFrame < 150)
            gOmtCameraFrame++;
        break;
    case 185:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / 100 * 70 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * 70 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * 70 - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 186:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / 100 * gOmtCameraFrame - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * gOmtCameraFrame - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * gOmtCameraFrame - pos->vz;
        if (gOmtCameraFrame < 80)
            gOmtCameraFrame++;
        break;
    case 187:
        if (pos->vz <= -76000) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = 58;
            state->motion.saved_height = 58;
        } else {
            view->vpx = gOmtCameraMode * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
            state->motion.motion.timer = 54;
            state->motion.saved_height = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gOmtCameraFrame = 0;
        break;
    case 188:
        if (pos->vy <= record->y) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = 1000;
            view->vpz = record->z - pos->vz;
        } else {
            int offset;
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            offset = pos->vy - 1000;
            view->vpy = record->y - offset;
            view->vpz = record->z - pos->vz;
        }
        gOmtCameraFrame = 0;
        break;
    case 189:
        view->vpx = gOmtCameraMode * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (section) {
        case 35:
            if (pos->vx > gOmtCameraMode * 15000) {
                view->vpx = gOmtCameraMode * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (pos->vx > gOmtCameraMode * 18650) {
                view->vry = -450;
                view->vpx = gOmtCameraMode * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (pos->vx <= gOmtCameraMode * 20690) {
                view->vry = -450;
            } else {
                view->vpx = gOmtCameraMode * 13253 - pos->vx;
                view->vpy = 62651 - pos->vy;
                view->vpz = -161907 - pos->vz;
                state->motion.motion.timer = 36;
                state->motion.saved_height = 36;
            }
            break;
        }
        gOmtCameraFrame = 0;
        break;
    case 190:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / 70 * (70 - gOmtCameraFrame) - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 70 * (70 - gOmtCameraFrame) - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 70 * (70 - gOmtCameraFrame) - pos->vz;
        view->vrx = gOmtCameraMode * record->target_x;
        view->vry = record->target_y + gOmtCameraFrame * 20 - 150;
        view->vrz = record->target_z;
        if (gOmtCameraFrame < 70)
            gOmtCameraFrame++;
        break;
    case 191:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->vrx = gOmtCameraMode * record->target_x;
        view->vry = gOmtCameraFrame * record->target_y - 150;
        view->vrz = record->target_z;
        if (gOmtCameraFrame < 80)
            gOmtCameraFrame++;
        break;
    case 192:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / 50 * 30 - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 50 * 30 - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 50 * 30 - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 193:
        if (section < 154) {
            if (reverse == 0) {
                view->vpx = gOmtCameraMode * 3000 + record->x * rsin(heading * rcos(gOmtCameraRecordIndex * 12) / 4096) / 4096;
                view->vpz = record->x * rcos(heading * rcos(gOmtCameraRecordIndex * 12) / 4096) / 4096 + 100;
                view->vpy = record->y - 150;
            } else {
                view->vpx = gOmtCameraMode * 3000 + record->x * rsin(heading * rcos(gOmtCameraRecordIndex * 12) / 4096 + 2047) / 4096;
                view->vpz = record->x * rcos(heading * rcos(gOmtCameraRecordIndex * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = record->y - 150;
            }
            view->vrx = record->target_x * scale / 4096 * rcos(gOmtCameraRecordIndex * 48) / 4096;
            view->vry = record->target_x * scale / 4096 * rsin(gOmtCameraRecordIndex * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(gOmtCameraRecordIndex * 32) / 4096;
            D_8009B9E0 = pos->vx + view->vpx;
            D_8009B9E4 = pos->vy + view->vpy;
            D_8009B9E8 = pos->vz + view->vpz;
            gOmtCameraFrame = 0;
        } else {
            view->vpx = D_8009B9E0 - (D_8009B9E0 + gOmtCameraMode * 234724) / 50 * gOmtCameraFrame - pos->vx;
            view->vpy = D_8009B9E4 - (D_8009B9E4 - 267511) / 50 * gOmtCameraFrame - pos->vy;
            view->vpz = D_8009B9E8 - (D_8009B9E8 + 226176) / 50 * gOmtCameraFrame - pos->vz;
            if (gOmtCameraFrame < 50)
                gOmtCameraFrame++;
            view->vrx = record->target_x * scale / 4096 * rcos(gOmtCameraRecordIndex * 48) / 4096;
            view->vry = (record->target_x - gOmtCameraFrame / 2) * scale / 4096 * rsin(gOmtCameraRecordIndex * 36) / 4096 - 150;
            view->vrz = record->target_z * scale / 4096 * rsin(gOmtCameraRecordIndex * 32) / 4096;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        }
        break;
    case 194:
        if (pos->vy <= record->y) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = 0;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        }
        gOmtCameraFrame = 0;
        break;
    case 195:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / record->target_x * gOmtCameraFrame - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / record->target_x * gOmtCameraFrame - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / record->target_x * gOmtCameraFrame - pos->vz;
        if (gOmtCameraFrame < record->target_y) {
            gOmtCameraFrame++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    case 196:
        if (gOmtCameraFrame < 90 || gOmtCameraFrame > 135)
            gOmtCameraFrame = 90;
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - gOmtCameraMode * record->target_x) / 45 * (gOmtCameraFrame % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (gOmtCameraFrame % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (gOmtCameraFrame % 45) - pos->vz;
        if (gOmtCameraFrame < 134)
            gOmtCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (gOmtCameraFrame < 45 || gOmtCameraFrame > 90)
            gOmtCameraFrame = 45;
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - gOmtCameraMode * record->target_x) / 45 * (gOmtCameraFrame % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (gOmtCameraFrame % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (gOmtCameraFrame % 45) - pos->vz;
        if (gOmtCameraFrame < 89)
            gOmtCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (gOmtCameraFrame < 0 || gOmtCameraFrame > 45)
            gOmtCameraFrame = 0;
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - gOmtCameraMode * record->target_x) / 45 * (gOmtCameraFrame % 45) - pos->vx;
        view->vpy = record->y - (record->y - record->target_y) / 45 * (gOmtCameraFrame % 45) - pos->vy;
        view->vpz = record->z - (record->z - record->target_z) / 45 * (gOmtCameraFrame % 45) - pos->vz;
        if (gOmtCameraFrame < 44)
            gOmtCameraFrame++;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (pos->vy <= record->y) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = 2000;
            view->vpz = record->z - pos->vz;
            gOmtCameraFrame = 0;
        } else {
            view->vpx = gOmtCameraMode * record->x - pos->vx + gOmtCameraMode * record->target_x * gOmtCameraFrame;
            view->vpy = record->y - pos->vy + record->target_y * gOmtCameraFrame + 2000;
            view->vpz = record->z - pos->vz + record->target_z * gOmtCameraFrame;
            if (gOmtCameraFrame < 80)
                gOmtCameraFrame++;
        }
        view->rz = rsin(gOmtCameraRecordIndex * 30) * 30 / 4096 * 4096;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (section <= 80) {
            view->vpx = gOmtCameraMode * record->x;
            view->vpy = record->y;
            view->vpz = record->z - pos->vz;
            gOmtCameraFrame = 0;
        } else {
            view->vpx = gOmtCameraMode * record->x;
            view->vpy = record->y - gOmtCameraFrame * 100;
            view->vpz = record->z - pos->vz - gOmtCameraFrame * 80;
            if (gOmtCameraFrame < 120)
                gOmtCameraFrame++;
        }
        break;
    case 202:
        view->vpx = record->x - pos->vx;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz;
        view->rz = rcos(gOmtCameraFrame * 48) * 30 / 4096 * 4096;
        gOmtCameraFrame = 1;
        break;
    case 203:
        if (pos->vy < record->y) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->target_y;
            view->vpz = record->z;
            D_8009B9E8 = pos->vz;
        } else {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy + record->target_y;
            view->vpz = D_8009B9E8 - pos->vz + record->z;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gOmtCameraFrame = 0;
        break;
    case 204:
        if (pos->vx < -400) {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
        } else {
            view->vpx = gOmtCameraMode * record->target_x - pos->vx;
            view->vpy = record->target_y - pos->vy;
            view->vpz = record->target_z - pos->vz;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gOmtCameraFrame = 0;
        break;
    case 205:
        view->vpx = (record->x - gOmtCameraFrame * 10) * gOmtCameraMode - (gOmtCameraMode * 3000 - gOmtCameraFrame * 6) * rcos(gOmtCameraFrame * 30) / 4096;
        view->vpy = record->y;
        view->vpz = record->z + 300;
        if (gOmtCameraFrame < 400)
            gOmtCameraFrame++;
        break;
    case 206:
        if (pos->vy <= record->y) {
            view->vpy = -150;
        } else {
            view->vpy = record->y - pos->vy - 150;
        }
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpz = record->z - pos->vz;
        gOmtCameraFrame = 0;
        break;
    case 207:
        if (pos->vy - ground < -400) {
            view->vpx = gOmtCameraMode * record->target_x;
            view->vpy = record->target_y;
            view->vpz = record->target_z;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            view->vpx = gOmtCameraMode * record->x - pos->vx;
            view->vpy = record->y - pos->vy;
            view->vpz = record->z - pos->vz;
            state->motion.motion.timer = record->section;
            state->motion.saved_height = record->section;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gOmtCameraFrame = 0;
        break;
    case 208:
        view->vpx = gOmtCameraMode * record->x;
        view->vpy = record->y - pos->vy + gOmtCameraFrame * 60;
        view->vpz = record->z - pos->vz - gOmtCameraFrame * 100;
        if (gOmtCameraFrame < 100)
            gOmtCameraFrame++;
        break;
    case 209:
        view->vpx = gOmtCameraMode * record->x - (gOmtCameraMode * record->x - pos->vx) / 100 * gOmtCameraFrame - pos->vx;
        view->vpy = record->y - (record->y - pos->vy) / 100 * gOmtCameraFrame - pos->vy;
        view->vpz = record->z - (record->z - pos->vz) / 100 * gOmtCameraFrame - pos->vz;
        if (gOmtCameraFrame < 80)
            gOmtCameraFrame++;
        break;
    case 210:
        view->vpx = (gOmtCameraMode * 300 + rsin(gOmtCameraFrame * 40) * 2000 / 4096 * rsin(record->z * gOmtCameraFrame + gOmtCameraRecordIndex)) / 4096;
        view->vpz = (rcos(gOmtCameraFrame * 40) * 2000 / 4096 * rcos(record->z * gOmtCameraFrame + gOmtCameraRecordIndex) + 300) / 4096 + 4000;
        view->vpy = record->y - 150;
        gOmtCameraFrame++;
        break;
    case 211:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy + gOmtCameraFrame * 40;
        view->vpz = record->z - pos->vz;
        if (gOmtCameraFrame < 151)
            gOmtCameraFrame++;
        break;
    case 213:
        if (section <= 22) {
            view->vpx = gOmtCameraMode * record->x;
            view->vpy = record->y * gOmtCameraFrame - 300;
            view->vpz = record->z - pos->vz;
            D_8009B9E0 = pos->vx + view->vpx;
            D_8009B9E4 = pos->vy + view->vpy;
            D_8009B9E8 = pos->vz + view->vpz;
            if (gOmtCameraFrame < 100)
                gOmtCameraFrame++;
            state->motion.motion.timer = section;
            state->motion.saved_height = section;
        } else {
            int offset = (gOmtCameraFrame - 100) * 40;
            view->vpx = D_8009B9E0 - pos->vx - gOmtCameraMode * offset;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz - (gOmtCameraFrame - 100) * 60;
            if (gOmtCameraFrame < 200)
                gOmtCameraFrame++;
            state->motion.motion.timer = 23;
            state->motion.saved_height = 23;
        }
        break;
    case 214: {
        int offset = rcos(gOmtCameraRecordIndex * 20) * 3000;
        view->vpx = gOmtCameraMode * record->x - gOmtCameraMode * offset / 4096;
        view->vpy = record->y;
        view->vpz = record->z;
        gOmtCameraFrame++;
        break;
    }
    case 215:
        view->vpx = gOmtCameraMode * record->x - pos->vx + rcos(gOmtCameraRecordIndex * 8) * 1500 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(gOmtCameraRecordIndex * 12) * 1500 / 4096;
        gOmtCameraFrame = 0;
        break;
    case 216:
        view->vpx = gOmtCameraMode * record->x - pos->vx + rsin(gOmtCameraRecordIndex * 28) * 6000 / 4096;
        view->vpy = record->y - pos->vy;
        view->vpz = record->z - pos->vz - rcos(gOmtCameraRecordIndex * 18) * 2500 / 4096;
        gOmtCameraFrame = 0;
        break;
    case 217:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy + gOmtCameraFrame;
        view->vpz = record->z * gOmtCameraFrame;
        if (gOmtCameraFrame <= 200 && section != 20)
            gOmtCameraFrame++;
        break;
    case 218:
        view->vpx = gOmtCameraFrame * (gOmtCameraMode * record->x) + 300;
        view->vpy = gOmtCameraFrame * record->y - 750;
        view->vpz = gOmtCameraFrame * record->z - 300;
        if (gOmtCameraFrame < 151)
            gOmtCameraFrame++;
        break;
    case 219:
        if (gOmtCameraFrame <= 120) {
            view->vpx = gOmtCameraFrame * gOmtCameraFrame * gOmtCameraMode * record->x;
            view->vpy = gOmtCameraFrame * gOmtCameraFrame * record->y - 150;
            view->vpz = gOmtCameraFrame * gOmtCameraFrame * record->z - 300;
            gOmtCameraFrame++;
            D_8009B9E0 = pos->vx + view->vpx;
            D_8009B9E4 = pos->vy + view->vpy;
            D_8009B9E8 = pos->vz + view->vpz;
        } else {
            view->vpx = D_8009B9E0 - pos->vx;
            view->vpy = D_8009B9E4 - pos->vy;
            view->vpz = D_8009B9E8 - pos->vz;
        }
        break;
    case 220:
        view->vpx = gOmtCameraMode * record->x - pos->vx - gOmtCameraFrame * 50;
        view->vpy = record->y - pos->vy + gOmtCameraFrame * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * gOmtCameraFrame - pos->vz;
        gOmtCameraFrame++;
        break;
    case 221:
        view->vpx = gOmtCameraMode * record->x - pos->vx;
        view->vpy = record->y - pos->vy + gOmtCameraFrame * 100;
        view->vpz = record->z - (record->z - pos->vz) / 50 * gOmtCameraFrame - pos->vz;
        if (gOmtCameraFrame < 101)
            gOmtCameraFrame++;
        break;
    case 222:
        view->vpx = gOmtCameraMode * -3000 + gOmtCameraFrame * 5;
        view->vpy = record->y - (record->y - pos->vy) / 200 * gOmtCameraFrame - pos->vy - 200;
        view->vpz = record->z - (record->z - pos->vz) / 60 * gOmtCameraFrame - pos->vz;
        gOmtCameraFrame++;
        break;
    }

    switch (record->aim) {
    case 0:
        view->vrx = gOmtCameraMode * record->target_x - pos->vx;
        view->vry = record->target_y - pos->vy;
        view->vrz = record->target_z - pos->vz;
        break;
    case 7:
        view->vrx = gOmtCameraMode * record->target_x;
        view->vry = record->target_y - 150;
        view->vrz = record->target_z;
        break;
    case 12:
        view->vrx = record->target_x * scale / 4096 * rcos(gOmtCameraRecordIndex * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(gOmtCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = record->target_z * scale / 4096 * rsin(gOmtCameraRecordIndex * 32) / 4096;
        break;
    case 13: {
        int offset;
        view->vrx = record->target_x * scale / 4096 * rcos(gOmtCameraRecordIndex * 48) / 4096;
        offset = record->target_x * scale / 4096 * rsin(gOmtCameraRecordIndex * 36) / 4096 - 150;
        view->vry = record->target_y + offset;
        view->vrz = record->target_z * scale / 4096 * rsin(gOmtCameraRecordIndex * 32) / 4096;
        break;
    }
    case 14:
        view->vrx = record->target_x * scale / 4096 * rcos(gOmtCameraRecordIndex * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(gOmtCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = record->target_z + record->target_x * scale / 4096 * rsin(gOmtCameraRecordIndex * 32) / 4096;
        break;
    case 15:
        view->vrx = record->target_x * scale / 4096 * rcos(gOmtCameraRecordIndex * 48) / 4096;
        view->vry = record->target_y * scale / 4096 * rsin(gOmtCameraRecordIndex * 36) / 4096 - 450;
        view->vrz = record->target_z * scale / 4096 * rsin(gOmtCameraRecordIndex * 32) / 4096;
        break;
    }

    state->camera.position[0] = pos->vx + view->vpx;
    state->camera.position[1] = pos->vy + view->vpy;
    state->camera.position[2] = pos->vz + view->vpz;
    state->camera.view.super = 0;
    index++;
done:
    gOmtCameraRecordIndex++;
    return index;
}

// FUNCTION: OMT.BIN:0x80085878
PACKET *func_80085878(GsOT_TAG *tag, PACKET *cursor, int *values, int offset, int frame)
{
    OmtScoreTextures textures = D_800933B4;
    OmtResultColors colors = D_800933F0;
    int i;
    int phase;
    int x;
    int *value;

    i = 5;
    phase = frame - 15;
    value = values + 5;
    x = offset + 95;
    do {
        cursor = func_80085AB4(tag, cursor, x, -24, *value, phase);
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
    return DrawBeveledPanel((unsigned long *)tag, cursor,
                    offset - 145, -48, 290, 34, 2, &colors.entries[0], 128, 128);
}

// FUNCTION: OMT.BIN:0x80085AB4
PACKET *func_80085AB4(GsOT_TAG *tag, PACKET *cursor, int x, int y,
                     int value, int frame)
{
    int digits[4];
    SpriteTexture digit_texture = D_800933F8;
    SpriteTexture suffix_texture = D_80093404;
    OmtResultColors colors = D_80093410;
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

// FUNCTION: OMT.BIN:0x80085F24
int func_80085F24(int course, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    int state[6];
    unsigned int previous;
    unsigned int buttons;
    OmtButtonWork pressed;
    RenderBuffer *buffer;
    int buffer_index;

    InitializeRenderBuffers(buffers, 0x4000);
    previous = -1;
    *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
    buffer_index = gDisplayBuffer;
    state[2] = 1;
    state[4] = 0;
    state[0] = course - 10;
    state[1] = state[0];
    state[3] = rank;
    state[5] = 0;
    do {
        buttons = ReadController(0, 0);
        pressed.value = previous;
        previous = buttons;
        buffer = &buffers[buffer_index];
        *(unsigned char **)buffer->unknown_78 = buffer->allocation;
        pressed.mask &= previous;
        pressed.value = previous ^ pressed.mask;
        ClearOTag(*(unsigned long **)buffer->unknown_70, 3);
        *(unsigned char **)buffer->unknown_78 = OmtDrawRecordMenu(
            *(unsigned long **)buffer->unknown_70, *(unsigned char **)buffer->unknown_78,
            pressed.value, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(unsigned long **)buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        gMenuPulsePhase++;
    } while (state[2] >= 0);
    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return state[0];
}

// FUNCTION: OMT.BIN:0x80087288
int func_80087288(SelectionRecord *data, unsigned int *entry, int course, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    CVECTOR color;
    unsigned char characters[4];
    int timers[4];
    SpriteTexture texture;
    RECT text_texture;
    CVECTOR text_color;
    int finish;
    int column;
    int movement;
    int buffer_index;
    unsigned char selected;
    unsigned char previous;
    int flash;
    int repeat;
    unsigned int pressed;
    unsigned int buttons;
    RenderBuffer *env;
    int i;
    int x;
    int y;
    int scale;
    unsigned char *saved_name;

    repeat = 0;
    texture = gOmtTrickResultSprite;
    text_texture = gOmtTrickResultTexture;
    text_color = gOmtTrickResultColor;
    InitializeRenderBuffers(buffers, 0x2000);
    /* Set up the ordering tables and the saved name together. */
    do {
        *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
        *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
        column = 0;
        saved_name = (unsigned char *)gGameState.settings.values;
    } while (0);
    /* A saved name starts with the cursor on the finish option. */
    if (saved_name[0]) {
        selected = 47;
        *entry = *(unsigned int *)saved_name;
    } else {
        *entry = 0x40404040;
        selected = 0;
    }

    movement = 0;
    previous = 0;
    characters[0] = characters[1] = characters[2] = characters[3] = 0;
    timers[0] = timers[1] = timers[2] = timers[3] = -1;
    finish = -1;
    flash = 0;
    buttons = -1;
    buffer_index = gDisplayBuffer;

    do {
        unsigned int old_buttons = buttons;

        buttons = ReadController(0, 0);
        pressed = buttons ^ (old_buttons & buttons);
        if (!(buttons & 0xA000)) repeat = 0;
        if (finish < 0) {
            if (((buttons & 0x2000) && repeat < 2) || (pressed & 0x2000)) {
                PlaySample(19, 128);
                movement = 16;
                previous = selected;
                selected = (selected + 1) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (((buttons & 0x8000) && repeat < 2) || (pressed & 0x8000)) {
                PlaySample(19, 128);
                movement = -16;
                previous = selected;
                selected = (selected + 47) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (pressed & 0x40) {
                characters[column] = selected;
                timers[column] = 16;
                if (column == 3 || selected == 47) {
                    finish = 90;
                } else {
                    for (i = column; i < 4; i++) {
                        ((unsigned char *)entry)[i] = 0x40;
                    }
                }
                if (selected == 47) {
                    PlaySample(22, 128);
                    flash = 32;
                } else {
                    PlaySample(20, 128);
                }
                column++;
            }
        } else if (pressed & 0x800) {
            finish = 1;
        }
        if ((pressed & 0x30) && column > 0 && finish < 0 && column < 4) {
            PlaySample(21, 128);
            column--;
            timers[column] = -1;
            finish = -1;
            ((unsigned char *)entry)[column] = 0x40;
        }

        env = &buffers[buffer_index];
        *(unsigned char **)env->unknown_78 = env->allocation;
        ClearOTag(*(unsigned long **)env->unknown_70, 3);
        *(SPRT **)env->unknown_78 = AppendShadedSprite(
            *(unsigned long **)env->unknown_70 + 1, *(SPRT **)env->unknown_78,
            16, 16, &texture, 128);
        *(DR_TPAGE **)env->unknown_78 = AppendTexturePage(
            *(unsigned long **)env->unknown_70 + 1, *(DR_TPAGE **)env->unknown_78,
            texture.tpage);
        *(unsigned char **)env->unknown_78 = DrawString(
            *(unsigned long **)env->unknown_70 + 1, *(unsigned char **)env->unknown_78,
            &text_texture, 0x733E, 128, 24,
            (*(unsigned char * (*)[1])&gEventMenuLabels)[course], &text_color, 0);
        *(unsigned char **)env->unknown_78 = func_800862C4(
            *(unsigned long **)env->unknown_70 + 1, *(unsigned char **)env->unknown_78,
            course - 10, 0, 0, rank, flash * 255 / 32);

        if (finish < 0) {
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
            *(unsigned char **)env->unknown_78 = AppendGridTile(
                *(unsigned long **)env->unknown_70 + 2, *(TILE_16 **)env->unknown_78,
                rank ? rank + 2 : 0, column, &color);
        }

        /* Fade the old glyph while its replacement slides into view. */
        i = 0;
        if (movement) {
            unsigned char old_tint;
            i = __builtin_abs(movement);
            if (i >= 8) color.b = (i - 8) * 12;
            else color.b = 0;
            old_tint = color.b;
            color.r = i * 6;
            color.g = color.b = old_tint;
            *(unsigned char **)env->unknown_78 = DrawTriangleImage(
                *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                (TriangleImage *)data, 160, 120, previous, 4096, &color);
            if (movement > 0) {
                unsigned char tint;
                if (i < 9) color.g = (8 - i) * 12;
                else color.g = 0;
                movement--;
                tint = color.g;
                color.b = (16 - i) * 6;
                color.r = color.g = tint;
                i = movement * movement;
            } else {
                unsigned char tint;
                if (i < 9) color.b = (8 - i) * 12;
                else color.b = 0;
                movement++;
                tint = color.b;
                color.g = (16 - i) * 6;
                color.r = color.b = tint;
                i = -movement * movement;
            }
        } else {
            color.r = color.g = color.b = 96;
        }
        if (finish < 0) {
            *(unsigned char **)env->unknown_78 = DrawTriangleImage(
                *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                (TriangleImage *)data, i + 160, 120, selected, 4096, &color);
        }

        /* Commit each character when it reaches its place in the ranking. */
        for (i = 0; i < 4; i++) {
            if (timers[i] >= 0) {
                if (characters[i] < 47) {
                    if (i < 3) {
                        color.r = color.g = color.b = (16 - timers[i]) * 255 / 16;
                    } else {
                        color.r = color.g = color.b = (16 - timers[i]) * 159 / 16 + 96;
                    }
                    x = (i * 16 - 32) * (16 - timers[i]) / 16 + 160;
                    if (rank) {
                        y = ((rank + 3) * 22 - 52) * (16 - timers[i]) / 16 + 120;
                    } else {
                        y = (16 - timers[i]) * -30 / 16 + 120;
                    }
                    scale = timers[i] * 224 + 512;
                    *(unsigned char **)env->unknown_78 = DrawTriangleImage(
                        *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                        (TriangleImage *)data, x, y, characters[i], scale, &color);
                    if (--timers[i] == -1) {
                        if (characters[i] < 47) {
                            ((unsigned char *)entry)[i] = gNameAlphabet[characters[i]];
                        }
                        if (i == 3) {
                            flash = 32;
                            PlaySample(22, 128);
                        } else {
                            flash = 16;
                        }
                    }
                } else {
                    color.r = color.g = color.b = timers[i] * 6;
                    scale = (16 - timers[i]) * 320 + 4096;
                    *(unsigned char **)env->unknown_78 = DrawTriangleImage(
                        *(unsigned long **)env->unknown_70 + 2, *(unsigned char **)env->unknown_78,
                        (TriangleImage *)data, 160, 120, characters[i], scale, &color);
                    timers[i]--;
                }
            }
        }

        DrawSync(0);
        VSync(0);
        PutDispEnv(&env->disp);
        PutDrawEnv(&env->draw);
        DrawOTag(*(unsigned long **)env->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        gMenuPulsePhase++;
        if (finish > 0) finish--;
        if (flash > 0) flash--;
        if (repeat > 0) repeat--;
    } while (finish);

    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return 0;
}

// FUNCTION: OMT.BIN:0x8008B130
void func_8008B130(GsDOBJ2 *model, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long projection;
    long flags;
    long depth;
    long facing;
    long gte_scratch;
    long long flag_word;
    BpModelObject *object;
    SVECTOR *vertices;
    SVECTOR *normals;
    BpPrimitiveHeader *primitive;
    unsigned short batch;
    unsigned int remaining;
    short semitrans;
    unsigned int command;
    SVECTOR *v0;
    SVECTOR *v1;
    SVECTOR *v2;
    SVECTOR *normal;
    int status;
    short c0, c1, c2;
    long count;
    int i;
    POLY_F3 *packet;

    PushMatrix();
    object = (BpModelObject *)model->tmd;
    gModelBlendMode = (model->attribute >> 3) & 3;
    primitive = (BpPrimitiveHeader *)object->primitives;
    remaining = object->primitive_count;
    gModelAttributeBit5 = (model->attribute >> 5) & 1;
    vertices = object->vertices;
    gModelAttributeBit6 = (model->attribute >> 6) & 1;
    gModelAttributeBit8 = (model->attribute >> 8) & 1;
    gTriangleSubdivisionEnabled = (model->attribute >> 9) & 7;
    normals = object->normals;
    gModelAttributeBit30 = (model->attribute >> 30) & 1;
    if (remaining != 0) {
        do {
            command = primitive->mode;
            semitrans = command & 2;
            command &= 0xfd;
            switch (command) {
            case 0x20: {
                BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

                v0 = vertices + triangle->v0;
                v1 = vertices + triangle->v1;
                v2 = vertices + triangle->v2;
                normal = normals + triangle->normal;
                color.r = triangle->color.r;
                color.g = triangle->color.g;
                color.b = triangle->color.b;
                color.cd = command;

                /* Project the vertices and capture FLAG before averaging their depth. */
                __asm__ volatile (
                    "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                    "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                    "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                    "nop\n\tnop\n\tcop2 0x280030"
                    : : "r" (v0), "r" (v1), "r" (v2) : "memory");
                __asm__ volatile (
                    "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                    : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
                /* The extra outputs and clobbers reserve registers across
                 * the GTE transfers. Only the low word of the pair holds FLAG. */
                __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&projection)
                                  : "$12", "$13", "$14", "$15", "$24", "$25", "memory");
                {
                    volatile long *destination = &flags;

                    __asm__ volatile ("cfc2 %L0, $31"
                                      : "=&r" (flag_word), "=r" (destination), "=&r" (gte_scratch)
                                      : "1" (destination)
                                      : "$3", "$4", "$5", "$6", "$7", "$11", "memory");
                    __asm__ volatile ("nop" : : "r" (gte_scratch) : "memory");
                    *destination = (long)flag_word;
                }
                __asm__ volatile ("nop\n\tnop\n\tcop2 0x158002D" : : : "memory");
                __asm__ volatile ("swc2 $7, 0(%0)" : : "r" (&depth) : "memory");
                if (depth < gOmtClipNearLimit) goto triangle_done;
                if (semitrans != 0) {
                    status = rand() % 60;
                    SetDrawMode(&D_8009BA10, 0, 0, GetTPage(0, status == 0, 0, 0), 0);
                }
                if (flags < 0) goto clip_triangle;
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    status = OmtTestTriangleBounds(&screen[0], &screen[1], &screen[2]);
                }
                if (flags < 0) goto clip_triangle;
                if (status != -1) goto needs_clip;

                /* NCLIP tests facing, then NCCS shades the visible triangle. */
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
                __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&facing) : "memory");
                if (facing <= 0) goto triangle_done;
                packet = (POLY_F3 *)gPacketCursor;
                SetPolyF3(packet);
                __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B" : : "r" (&color) : "memory");
                __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (flag_word) : "r" (&packet->r0) : "memory");
                /* Each projected XY pair occupies one aligned packet word. */
                *(u_long *)&packet->x0 = scratch[0];
                *(u_long *)&packet->x1 = scratch[1];
                *(u_long *)&packet->x2 = scratch[2];
                packet->code = 0x20;
                depth >>= shift;
                if (semitrans != 0) packet->code |= 2;
                ((GsOT_TAG *)packet)->p = ot->org[depth].p;
                gPacketCursor += sizeof(POLY_F3);
                ot->org[depth].p = (u_long)packet;
                if (semitrans != 0) OmtAppendDrawModeCopy(&ot->org[depth], &D_8009BA10);
                goto triangle_done;

            clip_triangle:
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    c0 = OmtGetClipCode(screen[0].vx, screen[0].vy);
                    c1 = OmtGetClipCode(screen[1].vx, screen[1].vy);
                    c2 = OmtGetClipCode(screen[2].vx, screen[2].vy);
                }
                /* Check each edge for a change in both outcode axes. */
                if (!c0 || !c1 || !c2 ||
                    ((c0 & 3) != (c1 & 3) && (c0 & 12) != (c1 & 12)) ||
                    ((c1 & 3) != (c2 & 3) && (c1 & 12) != (c2 & 12)) ||
                    ((c2 & 3) != (c0 & 3) && (c2 & 12) != (c0 & 12))) {
                needs_clip:
                    status = -1;
                } else {
                    status = 0;
                }
                if (status != -1) goto triangle_done;
                count = Clip3FP(v0, v1, v2, clipped);
                if (count < 3) goto triangle_done;
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                    "nop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                        "r" (*(u_long *)&clipped[2]->sxy) : "memory");
                __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&facing) : "memory");
                if (facing <= 0) goto triangle_done;
                __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B\n\tswc2 $22, 0(%0)" : : "r" (&color) : "memory");
                depth >>= shift;

                /* Triangulate the clipped polygon as a fan about vertex zero. */
                for (i = 1; i < count - 1; i++) {
                    packet = (POLY_F3 *)gPacketCursor;
                    SetPolyF3(packet);
                    *(u_long *)&packet->x0 = *(u_long *)&clipped[i]->sxy;
                    *(u_long *)&packet->x1 = *(u_long *)&clipped[i + 1]->sxy;
                    *(u_long *)&packet->x2 = *(u_long *)&clipped[0]->sxy;
                    *(u_long *)&packet->r0 = *(u_long *)&color;
                    packet->code = 0x20;
                    gPacketCursor += sizeof(POLY_F3);
                    if (semitrans != 0) packet->code |= 2;
                    ((GsOT_TAG *)packet)->p = ot->org[depth].p;
                    ot->org[depth].p = (u_long)packet;
                    if (semitrans != 0) OmtAppendDrawModeCopy(&ot->org[depth], &D_8009BA10);
                }
            triangle_done:
                remaining--;
                primitive += 4;
                break;
            }

            /* Strides count four-byte primitive headers. Reload the leading
             * halfword after each handler updates the packet cursor. */
            case 0x24:
                gPacketCursor = func_8008E5B0((BpTexturedTriangle *)primitive, vertices, normals,
                                           gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 6;
                break;
            case 0x34:
                gPacketCursor = func_8008DAA0((BpGT3Primitive *)primitive, vertices, normals,
                                           gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 7;
                break;
            case 0x30:
                gPacketCursor = (PACKET *)func_8008D414(
                    (BpG3Primitive *)primitive, vertices, normals, (POLY_G3 *)gPacketCursor,
                    primitive->count, shift, ot, (BpG3Scratch *)scratch);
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
                gPacketCursor = func_8008BE28((TMD_P_TNF3 *)primitive, vertices,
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
                gPacketCursor = func_8008C94C((TMD_P_TNG3 *)primitive, vertices,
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
        } while (remaining != 0);
    }
    PopMatrix();
}

// FUNCTION: OMT.BIN:0x8008BE28
PACKET *func_8008BE28(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < gOmtClipNearLimit)
            continue;

        if (flag >= 0)
            result = OmtTestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: OMT.BIN:0x8008C94C
PACKET *func_8008C94C(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < gOmtClipNearLimit) continue;
        if (flags >= 0) {
            result = OmtTestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: OMT.BIN:0x8008D414
POLY_G3 *func_8008D414(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gOmtClipNearLimit) {
            if (flag >= 0) {
                visible = OmtTestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: OMT.BIN:0x8008DAA0
PACKET *func_8008DAA0(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gOmtClipNearLimit) {
            if (flag >= 0) {
                visible = OmtTestTriangleBounds(&screen[0], &screen[1], &screen[2]);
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

// FUNCTION: OMT.BIN:0x8008E5B0
PACKET *func_8008E5B0(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gOmtClipNearLimit) {
            if (flag >= 0) {
                result = OmtTestTriangleBounds(screen, &screen[1], third);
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

// FUNCTION: OMT.BIN:0x8008FAA4
void func_8008FAA4(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    int width = gOmtFonts[font].width;
    int height = gOmtFonts[font].height;
    SPRT *sprite = &gOmtFonts[font].sprite;
    DR_MODE *mode = &gOmtFonts[font].mode;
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
    OmtAppendSpriteGlyphs(tag, sprite, (unsigned char *)text, x, y, width, height, wrap);
    OmtAppendDrawModeCopy(tag, mode);
}

// FUNCTION: OMT.BIN:0x800724F0
int func_800724F0(OmtPlayerResources *player, int second)
{
    BpAnimationWait sequence[1];
    int bonuses[6];
    int progress;
    int countdown = 30;
    int sample = -1;
    int volume = 128;
    int sound = 13;
    int index;
    BpScore *score;
    short *airborne = &((BpMotionPlayer *)player)->airborne;
    unsigned int previous;
    int delay = 0;
    BpScore *saved_score;
    int total;
    int frame;
    unsigned int buttons;
    unsigned int second_buttons;
    BpAnimationWait *animation;
    OmtPlayerResources *current;
    int fade;

    progress = sample;
    score = &((OmtRacePlayer *)player)->records->score;
    saved_score = score;
    total = score->total;
    /* Both course branches leave the index unset in this single-player path. */
    index = -1;
    switch (gOmtSelection[10]) {
    case 10:
    case 11:
        if (total == -1) {
            index = total;
        }
        break;
    default:
        index = -1;
        break;
    }
    ((OmtImpactPlayer *)player)->active = 0;
    ((BpPlayerDefaults *)player)->word_07cc = 0;
    ((BpPlayerDefaults *)player)->word_07d0 = 0;
    if (saved_score->unknown_26 == -1 && ((OmtRacePlayer *)player)->record_index != 0) {
        sequence[0].animations[0] = 90;
        sequence[0].animations[1] = 91;
        sequence[0].offset = 0;
        sequence[0].selected = 0;
        sequence[0].mode = 1;
        sample = (rand() & 1) ? 33 : 34;
    } else {
        sound = 14;
        sequence[0].animations[0] = 94;
        sequence[0].animations[1] = 95;
        sequence[0].offset = 0;
        sequence[0].selected = 0;
        sequence[0].mode = 1;
        sample = (rand() & 1) ? 35 : 36;
    }
    if (total != 0) {
        bonuses[0] = score->height_bonus;
        bonuses[1] = score->rotation_bonus[0] + score->rotation_bonus[1]
                   + score->reverse_bonus + score->combined_bonus;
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
    if (index == -1) {
        ((OmtFramePlayer *)player)->velocity.vx /= 2;
        ((OmtFramePlayer *)player)->velocity.vz /= 2;
    }
    PlayPitchedSample(0x5ce, 0x100000, sound, volume);
    ((BpPlayerReset *)player)->word_0754 = 0;
    ((BpPlayerReset *)player)->value_001a = 0;
    if (gOmtSelection[10] == 12 && ((OmtRacePlayer *)player)->record_index != 0) {
        delay = 30;
    }
    frame = 0;
    buttons = 0;
    D_8009BFB0 = 0;
    for (;;) {
        OmtBeginRenderFrame();
        previous = buttons;
        buttons = OmtReadBothControllers();
        OmtIgnoreButtons(buttons);
        OmtDrawAdditiveFade(gOmtActiveOrderingTable, D_8009BFB0);
        if (countdown != 0) {
            if (delay != 0) {
                delay--;
                second_buttons = buttons = 0;
            } else {
                if (*airborne == 0) {
                    countdown--;
                    buttons = gOmtLeftMask | gOmtSquareMask;
                } else {
                    buttons = gOmtSquareMask;
                }
                second_buttons = buttons;
            }
            ((OmtRacePlayer *)player)->buttons = buttons;
            if (second != 0) {
                ((OmtRacePlayer *)second)->buttons = second_buttons;
            }
            func_80064FF8((OmtImpactPlayer *)player, 0, 0);
            if (second != 0) {
                func_80064FF8((OmtImpactPlayer *)second, 0, 0);
            }
            do {
                if (countdown == 0) {
                    OmtQueuePlayerVoice(sample, *gOmtSelection);
                    progress = 0;
                }
            } while (0);
        } else {
            for (index = 0; index < 1; index++) {
                animation = &sequence[index];
                current = (&gOmtPlayers)[index];
                if (((OmtFramePlayer *)current)->animation == animation->animations[0] &&
                    ((BpSamplePlayer *)current)->playback.animation.word_4dc == -1) {
                    animation->selected = 1;
                    animation->mode = 2;
                }
                OmtStepPlayerSequence((&gOmtPlayers)[index], animation->animations[animation->selected],
                              animation->mode, 0);
            }
        }
        gPacketCursor = OmtAppendAnimatedValues(gOmtActiveOrderingTable->org + 3, gPacketCursor, bonuses, &progress);
        OmtInitializePlayerHud(2, 0);
        OmtUpdatePlayerSound(player, ((OmtRacePlayer *)player)->distance);
        OmtRenderGameplayFrame(5, 5, -1);
        if (((buttons ^ previous) & buttons & gOmtStartMask) != 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (D_8009BFB0 == 255) {
            break;
        }
        if (frame >= 180) {
            fade = D_8009BFB0 + 5;
            if (fade > 255) {
                fade = 255;
            }
            D_8009BFB0 = fade;
        }
        if (D_8009BFB0 != 0 && volume != 0) {
            SetVoiceVolume(0x100000, volume);
            volume -= 3;
            if (volume < 0) {
                volume = 0;
            }
        }
        frame++;
    }
    SpuSetKey(0, 0x100000);
    if (total == 0) {
        OmtCombineTrickBonuses(saved_score);
        score->total = 0;
    }
    return 6;
}

// FUNCTION: OMT.BIN:0x8006DDB4
int func_8006DDB4(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    SVECTOR intersection;
    SVECTOR *edges[4];
    unsigned char *primitive;
    unsigned short *cursor;
    SVECTOR *base;
    unsigned int count;
    unsigned int polygon;
    int best = -1;
    int i;
    int distance;
    int dx;
    int dz;

    primitive = (unsigned char *)((BpModelObject *)geometry)->primitives;
    count = ((BpModelObject *)geometry)->primitive_count;
    base = ((BpModelObject *)geometry)->vertices;
    cursor = (unsigned short *)primitive + 2;
    for (polygon = 0; polygon < count; polygon++) {
        switch (primitive[3]) {
        case 0x20:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[4]];
            edges[2] = &base[cursor[5]];
            primitive += 16;
            cursor += 8;
            break;
        case 0x24:
            edges[0] = &base[cursor[7]];
            edges[1] = &base[cursor[8]];
            edges[2] = &base[cursor[9]];
            primitive += 24;
            cursor += 12;
            break;
        case 0x30:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[5]];
            edges[2] = &base[cursor[7]];
            primitive += 20;
            cursor += 10;
            break;
        case 0x34:
            edges[0] = &base[cursor[7]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[11]];
            primitive += 28;
            cursor += 14;
            break;
        case 0x28:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[4]];
            edges[2] = &base[cursor[5]];
            primitive += 20;
            cursor += 10;
            break;
        case 0x2c:
            edges[0] = &base[cursor[9]];
            edges[1] = &base[cursor[10]];
            edges[2] = &base[cursor[11]];
            primitive += 32;
            cursor += 16;
            break;
        case 0x38:
            edges[0] = &base[cursor[3]];
            edges[1] = &base[cursor[5]];
            edges[2] = &base[cursor[7]];
            primitive += 24;
            cursor += 12;
            break;
        case 0x3c:
            edges[0] = &base[cursor[7]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[11]];
            primitive += 36;
            cursor += 18;
            break;
        case 0x21:
            edges[0] = &base[cursor[2]];
            edges[1] = &base[cursor[3]];
            edges[2] = &base[cursor[4]];
            primitive += 16;
            cursor += 8;
            break;
        case 0x25:
            edges[0] = &base[cursor[8]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[10]];
            primitive += 28;
            cursor += 14;
            break;
        case 0x31:
            edges[0] = &base[cursor[6]];
            edges[1] = &base[cursor[7]];
            edges[2] = &base[cursor[8]];
            primitive += 24;
            cursor += 12;
            break;
        case 0x35:
            edges[0] = &base[cursor[12]];
            edges[1] = &base[cursor[13]];
            edges[2] = &base[cursor[14]];
            primitive += 36;
            cursor += 18;
            break;
        case 0x29:
            edges[0] = &base[cursor[2]];
            edges[1] = &base[cursor[3]];
            edges[2] = &base[cursor[4]];
            primitive += 16;
            cursor += 8;
            break;
        case 0x2d:
            edges[0] = &base[cursor[10]];
            edges[1] = &base[cursor[11]];
            edges[2] = &base[cursor[12]];
            primitive += 32;
            cursor += 16;
            break;
        case 0x39:
            edges[0] = &base[cursor[8]];
            edges[1] = &base[cursor[9]];
            edges[2] = &base[cursor[10]];
            primitive += 28;
            cursor += 14;
            break;
        case 0x3d:
            edges[0] = &base[cursor[16]];
            edges[1] = &base[cursor[17]];
            edges[2] = &base[cursor[18]];
            primitive += 44;
            cursor += 22;
            break;
        }
        edges[3] = edges[0];
        if (mode == 1) {
            for (i = 0; i < 3; i++) {
                if (OmtIntersectShortEdges(edges[i], edges[i + 1], start, end, &intersection) == -1) {
                    dx = edges[i]->vx - edges[i + 1]->vx;
                    dz = edges[i]->vz - edges[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (best < distance || best < 0) {
                        *hit_start = *edges[i];
                        *hit_end = *edges[i + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (i = 0; i < 3; i++) {
                if (OmtIntersectShortEdges(edges[i + 1], edges[i], start, end, &intersection) == -1) {
                    dx = edges[i]->vx - edges[i + 1]->vx;
                    dz = edges[i]->vz - edges[i + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *edges[i + 1];
                        *hit_end = *edges[i];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: OMT.BIN:0x80073950
int func_80073950(OmtPlayerResources *player)
{
    *(BpPlayerDataBlock *)D_8009BF6C = *(BpPlayerDataBlock *)&player->unknown_0000[0xCBC];
    return sizeof(BpPlayerDataBlock);
}


// FUNCTION: OMT.BIN:0x800739A0
int func_800739A0(OmtPlayerResources *player)
{
    BpPlayerDataBlock *snapshot = (BpPlayerDataBlock *)((unsigned char *)player + 0xCBC);

    *snapshot = *(BpPlayerDataBlock *)D_8009BF6C;
    return sizeof(*snapshot);
}


// FUNCTION: OMT.BIN:0x8007B13C
POLY_FT4 *func_8007B13C(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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


// FUNCTION: OMT.BIN:0x800887DC
void func_800887DC(CombRankingRecord *records, int *ranks)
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


// FUNCTION: OMT.BIN:0x8008F27C
int func_8008F27C(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
