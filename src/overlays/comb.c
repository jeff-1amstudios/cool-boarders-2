#include "comb.h"
#include "bp.h"

extern PACKET *CombAppendValueTransition(GsOT_TAG *tag, PACKET *packet, int *value,
                           int *state, int shift, int active);

extern PACKET *CombAppendMenuTransition(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern PACKET *CombAppendNumberBanner(GsOT_TAG *tag, PACKET *packet, int mode,
                           int *state, int shift, int value);

extern int FreeHeapBlock(void *allocation);

extern void *AllocateFromHeapStart(unsigned int size);
extern CombEffects *CombAllocateTrail(int count, CVECTOR *color);
extern void CombResetTrail(CombEffects *effects);
extern void CombSetupRiderAnimation(void *first, void *second, int player, int mode);
extern void CombCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int first, int second);
extern CombSettings *gCombSelection;
extern CVECTOR gCombTrailColor;
extern CombPlayer *gCombPlayers[2];
extern void *gCombPlayerBuffers[2];
extern void *gCombSecondOrderingTableTags[];
extern int *gCombRunWorkspace;
extern short gCombCourseColorIndex;
extern int gCombResourceState;
extern int gCombResourceCounter;
extern void CombFreeTrail(void *effects);
extern void CombFreeSkyRings(void);

extern PACKET *gCombPacketBuffers[2];
extern GsOT gCombOrderingTables[1][2];
extern GsOT *gCombActiveOrderingTable[1];

extern unsigned int gCombRunAccumulator;
extern int gCombRunVSyncInterval;

extern PACKET *gPacketCursor;
extern TILE gCombSubtractiveFadeTile;
extern DR_MODE gCombSubtractiveDrawMode;
extern void CombAppendDrawModeCopy(GsOT_TAG *ot, DR_MODE *mode);

extern int gScreenWidth;
extern int gScreenHeight;
extern int gCombViewCenter;
extern short gCombFirstClipX;
extern short gCombFirstClipY;
extern short gCombViewWidth;
extern short gCombViewHeight;

extern void CombDrawPlayerHud(GsOT *ot, CombPlayer *player, int first, int second);
extern int CombRenderPlayerView(GsOT *ot, int view, int first, int second, int mode);
extern void CombScrollCourseTexture(void);
extern void CombAppendViewportTile(GsOT *ot, int player, RECT *clip,
                          unsigned char red, unsigned char green, unsigned char blue);
extern void ProcessVoiceQueue(void);
extern void FlushSoundQueue(void);

extern int gCombSceneDrawCount;
extern int gCombHighlightedSceneIndex;
extern MATRIX gIdentityMatrix;
extern CombSceneEntry *gCombRenderEntries;
extern int gCombSceneDepthLimit;
extern void CombTraverseSceneModels(GsOT *ot, void *view, void *position, int entry,
                          int previous, int first, int last, int mode, int pass);

extern int gCombObjectDepthShift;
extern void CombUpdateObjectAttributes(CombPlayer *player);
extern void CombDrawSurfaceMarker(GsOT *ot, CombPlayer *player, unsigned int shift);

extern short gCombCourseQuadIndex[2];
extern void *gCombCourseTextureData;
extern PACKET *CombDrawCourseQuad(GsOT *ot, int mode, PACKET *packet, int shift);
extern void CombScrollUpperTexture(void);
extern void CombScrollLowerTexture(void);
extern void CombCycleTextureFrames(void *texture);

extern int gCombScratchOffset;
extern void func_80080D78(GsOT *ot, int effect, int update, int mode,
                          VECTOR *position, int shift, u_long *scratch);

extern int func_8007E198(int value, short angle, int active, int mode, int extra);

extern short gCombViewMode;
extern int gCombRunHudValue;
extern int CombSlideHudIcon(GsOT *ot, int side, int position, int mode, int extra);
extern void CombDrawAnnouncement(GsOT *ot, int mode, int *state, int shift, int value);
extern void CombDrawPlayerMessage(GsOT *ot, int value, int *state, int shift, int extra);
extern void CombDrawAnimatedValue(GsOT *ot, int *state, int shift, int value);
extern void CombDrawAnimatedBackground(GsOT *ot, int *state, int shift);
extern void CombDrawScoreBreakdown(GsOT *ot, CombHudEntry *entry, int *state, int shift, int value);
extern void CombDrawSlidingCounter(GsOT *ot, int *state, int shift, int value, int extra);
extern int func_8006AEEC(GsOT *ot, int *state, int shift, CombPlayerHudView *player,
                        GsDOBJ2 *object, int second, int active, int mode);
extern void func_8006BEF8(GsOT *ot, void *state, int value, CombHudEntry *entries,
                         int count, int first, int second, int mode, int speed);
extern void CombDrawHudGauge(GsOT *ot, int value, int mode, int first, int second);

extern int gCombGameplayMode;
extern void CombDrawAnimatedBanner(GsOT *ot, int *state, int shift);
extern void CombDrawValueTransition(GsOT *ot, int *state, int shift, int *value);
extern void CombDrawMenuTransition(GsOT *ot, int *state, int shift);
extern void CombDrawHudDigits(GsOT *ot, unsigned int value, int first, int second);
extern void CombDrawCourseProgress(GsOT *ot, int first, int second, int value);
extern void CombDrawConditionalHudIcon(GsOT *ot, int shift);

extern int CombDrawDistanceIndicator(GsOT *ot, CombPlayerRenderStateView *player,
                         unsigned int mask, int first, int second);

extern int gCombCourseTargetTimes[10];

extern int *gCombCourseValues;
extern int gCombCheckpointTimes[4];
extern int gCombHudAlternatingFrame;

extern int CombRunCourseMenu(int course, int *option, int active);

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);

extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();

extern long gCombGeomOffsetX;
extern long gCombGeomOffsetY;

extern VECTOR gCombDefaultPoseRotation;

extern int gCombSurfaceForceY;
extern int gCombSlowSurfaceForceY;
extern int gCombAlternateSurfaceForceY;
extern void func_8006FC8C(CombSurfaceState *surface, VECTOR *position);

extern void CombSetRotationAngles(SVECTOR *rotation);
extern int CombUpdateMotionTransform(CombCameraPlayerView *player, int value, int update);
extern void CombUpdateTrackingPose(CombCameraPlayerView *player, int speed, int update);

extern void IncrementCategoryCounter(int bank, int category, int row);

extern void func_800962A0(int *input, int *output);
extern long CombGetPlanarLength(short x, short z);

extern int CombCalculateSlopeAlongHeading(CombSurfaceState *surface, int heading);

extern int gCombBaseAcceleration;
extern int gCombAlternateAcceleration;

extern void CombRotateShortVector(SVECTOR *source, SVECTOR *destination);

extern int gCombFrameLimit;
extern short *gCombAudioSettings;
extern int gCombRiderCourseIndex;
extern BpModelHeader *gCombSceneModel;
extern CombSceneCountView *gCombSceneCounts;
extern GsRVIEW2 *gCombCameraClipParameter;
extern int gSerialLinkState;
extern int CombPrepareCourseResources(FileLoadState *files, CombSettings *settings);
extern int CombAllocateHudSprites(void);
extern int CombAllocateDigitSprites(void);
extern void CombSaveCoursePalette(void);
extern void CombLoadCourseSoundBanks(void);
extern void CombInitializeHudSprites(void);
extern void CombInitializeDigitSprites(void);
extern void CombLinkSceneObjects(void *data, CombSceneEntry *entries, int count);
extern void CombInitializeCourseSession(CombSettings *settings, int state, int update, int alternate);
extern void CombInitializeClipping(GsRVIEW2 *view, int projection);
extern void CombInitializeRandomPoints(int frames);
extern int CombRunGameplayLoop(int state, int duration);
extern void CombFreeRandomPoints(void);
extern void CombFreeSceneObjects(void);
extern void CombFreeDigitSprites(void);
extern void CombFreeHudSprites(void);

extern GsF_LIGHT gCombCourseLights[3];
extern short gCombCoursePaletteIndex;
extern unsigned long *gCombCourseEffectModel;
extern int gCombCourseModelInitialized;
extern void CombSelectRecordPath(int course);
extern void CombConfigureCourseLighting(int course);
extern void CombSetSceneLights(GsF_LIGHT *first, GsF_LIGHT *second, GsF_LIGHT *third);
extern void CombResetRunScore(CombResultEntry *entry);
extern void CombResetCourseCollision(void);
extern void CombInitializeRun(int course, int character_flag, int motion_flag,
                          int alternate, int active);
extern void CombAnimationNoOp(int update);
extern void CombInitializeHudPolygon(int flag);
extern void CombResetTransitionCounter(void);
extern void CombSelectCourseTables(int course);
extern void CombResetInputState(void);
extern void CombLoadCoursePalette(short mode);
extern void func_80080AB0(void *model, short course, short initialized, short reverse);
extern void CombOrientCourseMesh(short reverse);

extern GsDOBJ2 *gCombSceneObjects;
extern GsCOORDINATE2 *gCombSceneCoordinateArray;

extern unsigned int gCombAnimationFlags;
extern unsigned int gCombRecordFrame;
extern unsigned int gCombRecordIndex;
extern unsigned int gCombRecordCounter;
extern unsigned int gCombRecordOffset;
extern unsigned int gCombRunFrameOrTime;
extern char *gCombActiveRecordPath;
extern char gCombRecordPath[30];

extern BpLightingTable gCombCourseLighting;
extern int gCombSpecialAttributesEnabled;

extern CombStartOffsets gCombStartOffsetsX;
extern CombStartOffsets gCombStartOffsetsZ;
extern int CombPlacePlayerOnSurface(CombStartPlayer *player, int start, short x, short y, short z);

extern CombObjectCourseValues gCombRiderCourseValues;
extern CombObjectSpeeds gCombRiderSpeeds;
extern CombObjectLimits gCombRiderLimits;
extern CombObjectPercentages gCombRiderPercentages;

extern BpAnimationFrame *CombApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *CombBuildAnimationHierarchy(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern RECT gCombFirstRiderImage;
extern RECT gCombSecondRiderImage;
extern RECT gCombFirstRiderDetail;
extern RECT gCombSecondRiderDetail;
extern void ReverseByteBlocks(unsigned char *buffer);
extern void ReverseNibbleBlocks(unsigned char *data);

extern CombCharacterBanks gCombCharacterSoundBanks;
extern CombCourseBanks gCombCourseSoundBanks;
extern void CombLoadSoundBanks(int course_bank, int character_bank);

extern void ResetSoundPlayback(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *CombApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern void func_80065F5C(CombPlaybackPlayerView *player, int first, int second);
extern void CombUpdateTrail(CombEffects *effects, int x, int y, int z, int active);

extern int CombFindConnectedSurface(VECTOR *position, int start, CombSurfaceState *surface, int mode);

extern int QueueVoiceSample(unsigned long voice_bit, int sample_index);

extern void CombCombineTrickBonuses(BpScore *score);
extern int CombSumTrickBonuses(BpScore *score);
extern int gCombTrickScoreTable[13];
extern unsigned short gCombHeightBonuses[16];
extern unsigned short gCombHeadingBonuses[8];

extern short gCombMoveAliasIds[10];

extern int CombAdjustInputOffset(CombResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

extern POLY_FT4 gCombHudPolygon;
extern char gCombHudTimeTemplate[9];
extern char gCombHudTimeText[9];
extern int gCombHudPolygonState;
extern int gCombHudPolygonFrame;

extern int CombGetFixedPlanarLength(short x, short z);
extern int CombDrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);
extern void CombDrawDistanceIcon(GsOT_TAG *tag, int x, int y);

extern int func_80076FA0(GsOT_TAG *ot, int value, int x, int y, int digits);

extern int gCombHudIconVisible;
extern int gCombHudIconTimer;
extern void CombDrawStatusIcon(GsOT *ot);

extern void CombDrawPositionedIcon(GsOT *ot, int x, int y);

extern SVECTOR gCombMarkerVertex;
extern MATRIX gViewMatrix;

extern PACKET *CombAppendScoreEntry(GsOT_TAG *ot, PACKET *packet, int value, int *state, int shift);
extern void CombDrawScoreDetails(GsOT *ot, CombHudEntry *entry);

extern CombScoreLabels gCombScoreLabels;
extern char gCombScoreLineFormat[7];
extern int gCombDigitFont;
extern int sprintf(char *buffer, char *format, ...);
extern void CombDrawTextAt(GsOT_TAG *ot, int font, char *text, int x, int y, int mode);

extern int gCombHudFont;
extern char gCombScoreSeparator[2];
extern void CombSetFontStyle(int font, int mode, unsigned char red, unsigned char green, unsigned char blue);
extern int CombFormatScoreLine(CombHudEntry *entry, char *text, int line);
extern char *strcat(char *destination, char *source);

extern char gCombFakiePrefix[10];
extern char gCombBacksidePrefix[10];
extern char gCombDegreesFormat[4];
extern char gCombTrickConnector[5];
extern char *gCombTrickNames[13];
extern char *gCombTrickSuffixes[6];
extern int strlen(char *text);

extern PACKET *CombAppendTransitionBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern int gCombMessageVariant;
extern PACKET *CombAppendAnnouncement(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);

extern PACKET *CombAppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void CombDrawGaugeQuads(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void CombDrawGaugeIcons(GsOT *ot, int first, int second);

extern void CombDrawOffsetIcon(GsOT *ot, int offset);

extern void CombDrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);

extern char gCombCounterFormat[6];

extern CVECTOR gCombProgressColors[2];
extern char gCombStartLabel[2];
extern char gCombFinishLabel[2];
extern int CombScaleCourseProgress(int course, int value);
extern void CombSetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue);

extern int gCombCoursePointTolerance;
extern int gCombCoursePointListCount;
extern BpCoursePoint *gCombCoursePointLists[2];
extern int gCombCoursePointCounts[2];
extern BpCoursePoint gCombCoursePointsA[2];
extern BpCoursePoint gCombCoursePointsB[5];
extern BpCoursePoint gCombCoursePointsC[6];
extern BpCoursePoint gCombCoursePointsD[3];
extern BpCoursePoint gCombCoursePointsE[4];
extern BpCoursePoint gCombCoursePointsF[2];

extern int CombProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006F494(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void CombDeflectPlayerVelocity(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_800728EC(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006E230(VECTOR *position, int entry, CombSurfaceState *surface, int mode);

extern CombCollisionPoint *gCombCourseVertices;
extern CombCollisionEdge *gCombCourseEdges;
extern unsigned short gCombCourseVertexCount;
extern unsigned short gCombCourseEdgeCount;

extern CombCourseRecord gCombCourseStatusTable[][2];
extern int gCombCollisionCooldown;
extern int gCombCollisionState;
extern int gCombLastCollisionIndex;
extern int gCombCollisionFlags;
extern CombCourseRecord *gCombCourseStatus;
extern int gCombPlayerHeading;
extern int gCombFirstCourseTrigger;
extern int gCombSecondCourseTrigger;
extern void CombClearCollisionCache(void);

extern int gCombCollisionCacheCount;
extern int gCombCollisionCache[64];

extern int CombQueueAvailableVoice(int mode);
extern unsigned int CombReadBothControllers(void);
extern unsigned int CombExchangeControllerInput(unsigned int buttons);
extern void func_8007379C(CombPlayer *player, int animation, int update, int mode);
extern void CombUpdateCoursePalette(short mode);

extern int gCombTransitionCounter;

extern int gCombCourseValueTables[16][3];
extern BpCourseStartSelection gCombCourseStartSelection;

extern void CombUpdateRecoveryPose();

extern unsigned int gCombControllerState;
extern int gCombFirstControllerState;
extern int gCombSecondControllerState;

extern unsigned int ReadController(int port, unsigned char *state);

extern unsigned char ExchangeSerialBlock(unsigned char length, unsigned char *data,
                                     unsigned char status);

extern SPRT *gCombHudSprites;
extern void CombConfigureHudSprite(int index, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int x, int y, int blend);

extern DR_MODE *gCombHudDrawModes;
extern void CombAppendSpriteCopy(GsOT_TAG *ot, SPRT *sprite);

extern void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y);
extern void SetTextureMode(int value);
extern int CombRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void CombConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void CombConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 gCombGaugeQuad;

extern SPRT *gCombDigitSprites;
extern DR_MODE *gCombDigitDrawModes;
extern DVECTOR *gCombDigitSizes;

extern int gCombFontCount;

#include "comb_digits.h"
#include "comb_variable_digits.h"

extern SVECTOR *gCombSkyVertices;
extern unsigned char gCombSkyRed;
extern unsigned char gCombSkyGreen;
extern unsigned char gCombSkyBlue;

extern int gCombRandomPointCount;
extern BpRandomPoint *gCombRandomPoints;

extern CVECTOR gCombTrailDefaultColor;

extern SpriteTexture gCombTransitionBannerTexture;
extern POLY_FT4 *AppendShearedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                             int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *func_8007AF20(GsOT_TAG *tag, PACKET *packet, int x, int scale);
extern PACKET *CombAppendTransitionParticles(GsOT_TAG *tag, PACKET *packet, int frame);

extern DVECTOR gCombBannerParticleOffsets[4][16];

extern BackgroundTextures gCombBackgroundTextures;
extern BackgroundTextures gCombAlternateBackgroundTextures;
extern SPRT *AppendShadedSprite(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern CombScoreTextures gCombScoreTextures;
extern CombScoreTimings gCombScoreTimings;
extern int gCombScorePhase;
extern int gCombDisplayedScore;
extern PACKET *func_8007BF24(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            SpriteTexture *texture, int scale, int angle);
extern PACKET *CombAppendClippedRatingDigits(GsOT_TAG *tag, PACKET *packet, int x, int y, int value, int extra);
extern PACKET *CombAppendRatingPulse(GsOT_TAG *tag, PACKET *packet, int value, int frame);
extern PACKET *func_8007C8E8(GsOT_TAG *tag, PACKET *packet, int value, int frame);

extern CombAnnouncementTextures gCombAnnouncementTextures;
extern CombAnnouncementVariants gCombAnnouncementVariants;
extern CombBounceTiming gCombAnnouncementBounceTiming;
extern short gCombAnnouncementBounceIndex;
extern short gCombAnnouncementBounceTimer;
extern PACKET *CombAppendStretchedQuad(GsOT_TAG *tag, PACKET *packet, int y,
                            SpriteTexture *texture, int height);

extern SpriteTexture gCombNumberBannerTexture;
extern PACKET *CombAppendBannerNumber(GsOT_TAG *tag, PACKET *packet, int x, int y, int value);

extern char gCombBannerSuffix[4];

extern int gCombCourseProgressRanges[10][2];
extern int CombScaleCourseFiveProgress(int value, int divisor);
extern int CombScaleCourseSixProgress(int value, int divisor);
extern int CombScaleCourseEightProgress(int value, int divisor);
extern int CombScaleCourseNineProgress(int value, int divisor);

extern BpPathRow *gCombPathRows;
extern int CombCalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gCombScrollingQuads[4];
extern DR_TWIN gCombSecondaryTextureWindows[2];
extern DR_TWIN gCombTextureWindows[2];

extern BpQuadTemplate gCombQuadVertices;
extern BpQuadTemplate gCombQuadNormals;

extern void CombPrepareModelObjects(BpModelHeader *model);
extern void CombPrepareModelCoordinates(BpCoordinateHeader *coordinates);
extern void CombPrepareRelativeVectors(CombRelativeVectorHeader *data);

extern short gCombCourseScrollTimer;
extern u_long gCombCourseScrollBuffer[];

extern u_long gCombSavedCoursePalette[];

extern short gCombUpperScrollTimer;
extern u_long gCombUpperScrollBuffer[];

extern short gCombLowerScrollTimer;
extern u_long gCombLowerScrollBuffer[];

extern unsigned int gCombTextureCycleTimer;
extern short gCombTextureFrame;

extern CombMarkerTextures gCombMarkerTextures;
extern SPRT_16 *AppendSprite16(unsigned long *ordering_table, SPRT_16 *sprite,
                            int x, int y, Sprite16Texture *texture,
                            unsigned char shade);

extern int PlaySample(int sample, int volume);
extern unsigned short gMenuPulsePhase;
extern PACKET *func_8008DECC(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int first, int last,
                            int *value, int active, int phase);
extern PACKET *DrawSpriteGrid(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y);

extern short gMenuBuffer;
extern short gDisplayBuffer;
extern CombMenuResults gCombCourseMenuResults;
extern void PlayCdAudioTrack(int track, int mode);
extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern void StopCdAudio(void);

extern SpriteTexture gCombTransitionTexture;
extern PACKET *func_8008EE7C(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int mode, int phase);

extern int gCombClipLeft;
extern int gCombClipTop;
extern int gCombClipRight;
extern int gCombClipBottom;

extern GsRVIEW2 *gCombCurrentView;
extern int gCombClipDistance;
extern EVECTOR gCombClipWorkspace[];


extern SVECTOR gCombCachedRotation;
extern SVECTOR gCombRotation;
extern MATRIX gCombRotationMatrix;
extern MATRIX gCombInverseRotationMatrix;

extern void func_800968B4(GsDOBJ3 *object);

extern GsF_LIGHT gCombSceneLights[3];

extern void *func_800971C0(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *CombExecuteModelCommand(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);


extern GsDOBJ3 *CombFindActiveObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *CombActivateAnimationObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *CombRemoveAnimationObject(BpAnimationState *state, unsigned long id);
extern void CombSwapAnimationObjects(BpAnimationState *state, const int *indices,
                         unsigned long source_id, int target_index);

extern BpModelResources *gCombSceneResources;
extern void CombPrepareModelResources(BpModelResources *resources);

extern int gCombRunTimer;

extern TILE gCombAdditiveFadeTile;
extern DR_MODE gCombAdditiveDrawMode;

extern int func_800956FC(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern short gCombOverlayPanelEnabled;
extern short gCombOverlayPanelPhase;
extern CombPlaybackRecord *gCombSavedPlayback;
extern void CombAppendFontDrawMode(GsOT_TAG *tag, int font);
extern void func_80077EE4(GsOT *ot, int x, int y, unsigned int time);
extern char gCombPointsSuffix[4];
extern int CombAppendQuadGlyphs(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int width, int height, int wrap);
extern void CombAppendSpriteAsQuad(GsOT_TAG *tag, SPRT *sprite);
extern int D_8009A90C;
extern char D_800991E8[9];
extern void CombDrawTextGrid(GsOT_TAG *tag, int index, char *text, int x, int y, int wrap);

extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern short gCombFadeTargetVolume;
extern int gCombFadeElapsed;
/* Fade durations overlap the final row of D_8009C52C. */
extern void SetVoiceVolume(unsigned long voices, int volume);

extern int gCombPreviousPathX[8];
extern int gCombPreviousPathZ[8];

extern BpTurnChances gCombTurnChances;
extern short gCombPathDirections[8];
extern short gCombPathFlags[8];

extern short gCombCameraInitCount;
extern int gCombCameraRecordCount;
extern CombCameraCue *gCombCameraRecords;
extern int gCombCameraFrame;
extern int gCombCameraRecordIndex;
extern short gCombCameraMode;
extern int D_800A57B0;
extern int D_800A57B4;
extern int D_800A57B8;
extern short D_800A57BC;
extern short D_800A57C0;
extern short D_800A57C4;


extern void ResetSoundQueue(void);
extern void ResetVoiceQueue(void);
extern int QueueVoiceCommand(unsigned char command);
extern PACKET *CombDrawRankingScreen(unsigned long *table, PACKET *packet, unsigned int buttons,
                             CombRankingScreen *screen, int *ranks, int arg5, int arg6);

extern CombRankingTextures gCombRankingScreenTextures;
extern BackgroundTextures gCombRankingBanners;
extern RECT gCombRankingDigits;
extern CVECTOR gCombRankingBorder;
extern CombRankingColumns gCombRankingColumns;
extern RECT gCombRankingTextRect;
extern CVECTOR gCombRankingTextColor;
extern PACKET *DrawBeveledPanel(unsigned long *table, PACKET *packet, int x, int y,
                             int width, int height, int border, CVECTOR *color,
                             unsigned int shade, unsigned int flags);
extern PACKET *DrawNumber(unsigned long *table, PACKET *packet, RECT *texture,
                             unsigned short clut, int x, int y, unsigned int number, CVECTOR *color);
extern PACKET *DrawString(unsigned long *table, PACKET *packet, RECT *texture,
                             unsigned short clut, int x, int y, unsigned char *string,
                             CVECTOR *color, unsigned short mode);
extern PACKET *CombDrawRankingRow(unsigned long *table, PACKET *packet, int x, int y, int rank,
                             CombRankingRow *row, int player, int shift);

extern CombResultTextures gCombRankingRowTextures;
extern SpriteTexture gCombRankingRowSuffix;
extern DisplayTextureSet3 gCombRankingBadges;
extern CombResultLabels gCombRankingLabels;
extern unsigned char gCombMissingRankText[4];
extern CombResultColors gCombRankingColors;
extern RECT gCombRankingValueRect;
extern PACKET *CombDrawRankingValue(unsigned long *ot, PACKET *packet, int x, int y, int value);
extern unsigned char gCombTypeOneLabel[4];
extern unsigned char gCombTypeTwoLabel[4];
extern unsigned char gCombTypeThreeLabel[4];
extern unsigned char gCombSpecialLabel[3];
extern SpriteTexture gCombRankingValueSuffix;
extern CVECTOR gCombRankingValueColor;
extern unsigned char gCombDecimalPoint[2];
extern void *CombDrawEventMenu(u_long *ot, void *cursor, unsigned int pressed,
                           BpMenuState *state, int fifth, int sixth);
extern unsigned char *CombDrawMenuValue(u_long *ot, unsigned char *packet, int value, int selection,
    int delay, int mode, int x, int y);
extern unsigned char *func_80089EB0(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8008A50C(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8008AB98(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern SpriteTexture gCombEventMenuTexture;
extern RECT gCombEventMenuFont;
extern CVECTOR gCombEventMenuColor;

extern CombAnnouncementVariants gCombRecordLabels;
extern CombStatusIcons gCombStatusIcons;
extern CombStatusPages gCombStatusPages;
extern CombRankingTextures gCombRankingTextures;
extern SpriteTexture gCombNumberTexture;
extern BpResultTextures gCombResultTextures;
extern BpResultPositions gCombResultPositions;

extern DR_OFFSET *func_80090094(u_long *ordering_table, void *cursor,
                                int value, int mode, unsigned int frame);
extern void CombLoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

#include "ending.h"

extern void ResetSerialConnection(void);
extern void ConfigureDisplay(int width, int height);
extern int UploadTim(void *data);
extern void InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern short gCdTrackOrder[10];
extern CardGameSettings *gCombGameSettings;
extern int *gCombRunSettings;
extern CardGameRecord *gCombCurrentGameRecord;

extern unsigned int CombUpdateRunAccumulator(unsigned int value, int mode);
extern void CombSetRunMode(int value);
extern void CombConfigureViewports(int mode);
extern void CombInitializePlayerMotion(CombPlayer *, void *, int, int, int, int);
extern void CombInitializeRiderState(CombPlayer *, CombObjectState *, int, int);
extern int gCombRunState;
extern CombObjectState gCombRiders[4];
extern BpViewState *gCombActivePlayerData;
extern CombCourseRecord gCombCourseRecords[][10];
extern CombCourseRecord *gCombCurrentCourseRecord;
extern int gCombRunStatus;
extern unsigned char gCombAdditiveIntensity;
extern unsigned char gCombSubtractiveIntensity;
extern char *gCombPauseOptions[6];
extern char gCombContinueText[9];
extern char gCombRetireText[7];
extern int gCombPlayerViewFlags;
extern short gCombScreenScale;
extern short gCombScreenScaleY;
extern short gCombScreenScaleZ;
extern short gCombProjectionScale;
extern short gCombScaleY;
extern short gCombScaleZ;
extern int gCombRunStateData;
extern int gCombPlayerBoost;
extern int gCombRunOptionEnabled;

extern void func_80078FAC(GsOT *ot, void *scratch, int limit);
extern void func_80079C84(GsOT *ot, int x, int y, int z, int mode, void *scratch, int different);
extern void func_8007A648(GsOT *ot, CombEffects *effects, GsCOORDINATE2 *transform);
extern int func_8006BD38(GsOT *ot, CombPlayer *player, int depth, int offset);

extern void func_800915B0(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);

extern char gCombPauseText[7];
extern char gCombResumePrompt[31];
extern int QueueSample(int sample_index, unsigned char volume);
extern int CombCalculatePlayerResult(CombRacePlayer *player);
extern void CombInitializeCourseHeading(void);
extern void CombUpdatePlayerHeading(void);
extern short func_80073AFC(CombRacePlayer *first, CombRacePlayer *second);
extern void func_80073F68(CombRacePlayer *first, CombRacePlayer *second, int mode);
extern int func_80074750(GsOT *ot, char **items, int count, int x, int y,
                         unsigned int buttons, unsigned int previous);
extern void func_800751B0(CombRacePlayer *player, int mode);
extern void func_8007E048(int mode, int value);
extern void CombStopNoiseVoices(int value);
extern void CombDrawTextGrid(GsOT_TAG *tag, int index, char *text, int x, int y, int wrap);

extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern unsigned int func_80091424(CombResourceArchive *archive);
extern int CombAllocateSceneObjects(void);
extern char *gCombCourseData;
extern CombResourceArchive *gCombRiderArchive;
extern int gCombResourceMode;
extern CombResourceArchive *gCombAnimationTable;
extern CombResourceArchive *gCombCourseArchive;
extern CombGeometryHeader *gCombCourseGeometry;
extern unsigned long *gCombCourseModelData;
extern GsDOBJ2 gCombPlayerModelObject;
extern GsCOORDINATE2 gCombPlayerModelCoordinate;
extern unsigned long *gCombAlternateCourseModel;

extern void CombInitializeAnimationObjects(BpAnimationState *state, GsDOBJ3 *objects,
                          GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                          int object_count, unsigned long *pmd);
extern void CombInitializeAnimationPose(BpAnimationState *state, void *parent, int animation,
                          int offset, int extent);

extern void func_80077764(GsOT *ot, int x, int y, unsigned int time);
extern void func_80077EE4(GsOT *ot, int x, int y, unsigned int time);
extern void CombDrawScoreDigits(GsOT *ot, int x, int y, int value, int mode);
extern void CombDrawSplitIcon(GsOT *ot, int x, int y, int mode);

extern void func_80071348(CombCoursePlayer *player, VECTOR *previous, VECTOR *position);

extern short D_8009A6D4;
extern short D_8009A6D6;

#include "sbc1.h"

extern unsigned int func_8006E534(BpModelObject *object, SVECTOR *position, CombSurfaceState *surface);

extern CombTriggerSounds D_80098EF8;

extern CombCollisionTable D_80099078;
extern CombCollisionTable D_80099098;

extern char D_800991F4[2];

extern int D_80098938;
extern int D_8009893C;
extern short D_8009A5EC[3];

#include "comb_time_digits.h"

extern int D_800A4D60;
extern int D_800A4D64;
extern int D_800A4D68;
extern int D_800A4D6C;
extern int D_800A4D70;

extern BpSoundTable D_80099374;
extern BpSoundTable D_80099388;
extern BpSoundTable D_8009939C;
extern BpSoundTable D_800993B0;
extern unsigned short gSoundLock;

extern long D_800A5108[2];
extern long D_800A5110[2];
extern long D_800A5118[2];
extern long D_800A5120[2];
extern long D_800A5128[2];
extern long D_800A5130[2];
extern short D_800A5198[2];
extern short D_800A51AC[2];
extern GsCOORDINATE2 D_800A5138;
extern GsDOBJ2 D_800A5188;

extern SVECTOR D_800A519C;
/* Halfword alias of D_800A519C.vy, retained for matching store scheduling. */
extern short D_800A51A4;
extern short D_800A51A6;
extern short D_800A51A8;

extern CombMenuTextures D_80099C50;
extern CombMenuTextures D_80099C78;
extern CombAnnouncementTextures D_80099CA0;
extern CombMenuPositions D_80099CDC;
extern CombMenuTextures D_80099D0C;
extern CombMenuPairPositions D_80099D34;
extern int gCategoryCounters[2][4];
extern int gSessionCategoryCounters[2][4];
extern PACKET *func_8008E988(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int scale, CVECTOR *color, int value);

extern BpMenuTextures D_80099D50;

extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit30;
extern DR_MODE D_800A57E0;

extern PACKET *func_80094A30(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_80093F20(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_80093894(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_800922A8(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_80092DCC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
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
#include "comb_clip.h"
#include "bp_tnf3.h"

extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern int CombSavePlaybackRecord(CombPlaybackResetView *player);

extern BpRecordColors D_80099A38;
extern BackgroundTextures D_80099A40;
extern unsigned char D_80099A54[3];
extern PACKET *CombDrawRecordLabel(unsigned long *ordering_table, PACKET *packet,
    int x, int y, int index, unsigned int *record, int selected);
extern DR_TPAGE *CombDrawHighlightedTime(unsigned long *ordering_table, SPRT *sprite,
    int x, int y, int time, int highlighted);
extern unsigned char *CombDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
    int x, int y, unsigned char *text);

extern BpRecordColors D_80099A58;
extern BackgroundTextures D_80099A60;
extern DR_TPAGE *CombDrawHighlightedNumber(unsigned long *ordering_table, SPRT *sprite, int start_x, int y,
    unsigned int value, int highlighted, int mode);

extern CVECTOR D_80099A74;
extern SpriteTexture D_80099A78;

extern int gSavePending;
extern int FindAscendingRank(unsigned int *records, unsigned int value);
extern int FindDescendingRank(unsigned int *records, unsigned int value);
extern int AllocateAndReadDiscFile(char *filename, SelectionRecord **destination, int allocator);
extern unsigned int D_800A5B08;
extern char D_80099B5C[18];
extern char D_80099B70[17];
extern void PlaySampleOnVoices(unsigned long voices, int sample);
extern int CombCountSetBits(unsigned short bits);
extern int CombRunEventMenu(int event, int selection, int value, int mode);
extern unsigned int CombRunModelPreview(int mode, int value);
extern int func_8008C29C(SelectionRecord *data, unsigned int *name, int category,
                        int course, unsigned int *results);
extern int func_8008CEDC(int kind, SelectionRecord *model, unsigned int value, int course,
                        unsigned int *results);

extern SpriteTexture D_80099B84;
extern RECT D_80099B90;
extern CVECTOR D_80099B98;
/* Both resident routines leave the next packet from func_80012B6C in v0. */
extern unsigned char *DrawTriangleImage(u_long *ot, unsigned char *packet, TriangleImage *font,
    int x, int y, int letter, int scale, CVECTOR *color);
extern unsigned char *AppendGridTile(u_long *ot, TILE_16 *tile, int row,
    int column, CVECTOR *color);

extern BpResultMenuChoices D_80099B9C;
extern SPRT *CombDrawResultValues(unsigned long *ordering_table, SPRT *sprite, int x, int y,
                          int selection, int *values, int show_second);

extern DisplayTextureSet4 D_80099D70;
extern SpriteTexture D_80099D98;

extern BpResultBarLimits D_80099DA4;
extern POLY_FT4 *CombDrawPreviewModel(u_long *ordering_table, POLY_FT4 *cursor,
                              u_long *model, SVECTOR *rotation, short variant);
extern SPRT *CombAppendPreviewSprite(u_long *ordering_table, SPRT *cursor);
extern SPRT *CombAppendPreviewSelection(u_long *ordering_table, SPRT *cursor, int selection);
extern SPRT *CombAppendPreviewIcons(u_long *ordering_table, SPRT *cursor);
extern void *func_80090920(u_long *ordering_table, void *cursor, short x, short y,
                          short width, CVECTOR *colors);

extern BpBarHeights D_80099DB8;

extern char text_800989B0[];
extern char text_800989BC[];
extern char text_800989C8[];
extern char text_800989D4[];
extern char text_800989E0[];
extern char text_800989EC[];
extern char text_800989F8[];
extern char text_80098A04[];
extern char text_80098A10[];
extern char text_80098A1C[];
extern char text_80098A28[];
extern char text_80098A34[];
extern char text_80098A40[];
extern char text_80098A4C[];
extern char text_80098B20[];
extern char text_80098B18[];
extern char text_80098B0C[];
extern char text_80098B00[];
extern char text_80098AF4[];
extern char text_80098AE8[];
extern char text_80098AE0[];
extern char text_80098AD8[];
extern char text_80098AC8[];
extern char text_80098AC0[];
extern char text_80098AB4[];
extern char text_80098AA8[];
extern char text_80098A9C[];
extern char text_80098B48[];
extern char text_80098B3C[];
extern char text_80098B34[];
extern char text_80098B28[];

// DATA: COMB.BIN:0x800980D4 size=0x4
// REUSE: BP.BIN:0x800958C8 as gCombPauseOptionCount

// DATA: COMB.BIN:0x800980D8 size=0x2
volatile short gCombPauseMenuX = 16;

// DATA: COMB.BIN:0x800980DA size=0x2
short gCombPauseMenuY = 6;

// DATA: COMB.BIN:0x800980DC size=0x10
// REUSE: BP.BIN:0x800958D0 as gCombEffectCourseIds

// DATA: COMB.BIN:0x800980EC size=0x9
char gCombContinueText[9] = "Continue";

// DATA: COMB.BIN:0x800980F8 size=0x7
char gCombRetireText[7] = "Retire";

// DATA: COMB.BIN:0x80098100 size=0x4
CVECTOR gCombTrailColor = {
112, 112, 116, 0
};

// DATA: COMB.BIN:0x80098104 size=0x7
char gCombPauseText[7] = "pause!";

// DATA: COMB.BIN:0x8009810C size=0x1F
char gCombResumePrompt[31] = "Press X Button or Start Button";

// DATA: COMB.BIN:0x800981C8 size=0x10
VECTOR gCombDefaultPoseRotation = {
1024, 0, 0, 0
};

// DATA: COMB.BIN:0x800981F8 size=0x4
int gCombSurfaceForceY = 94208;

// DATA: COMB.BIN:0x800981FC size=0x4
int gCombSlowSurfaceForceY = 94208;

// DATA: COMB.BIN:0x80098200 size=0x4
int gCombAlternateSurfaceForceY = 122880;

// DATA: COMB.BIN:0x80098204 size=0x4
int gCombBaseAcceleration = 1474560;

// DATA: COMB.BIN:0x80098208 size=0x4
int gCombAlternateAcceleration = 614400;

// DATA: COMB.BIN:0x8009827C size=0x1E
char gCombRecordPath[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: COMB.BIN:0x8009829C size=0xC0
BpLightingTable gCombCourseLighting = {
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

// DATA: COMB.BIN:0x80098374 size=0xC0
CombStartOffsets gCombStartOffsetsX = {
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

// DATA: COMB.BIN:0x80098434 size=0xC0
CombStartOffsets gCombStartOffsetsZ = {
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

// DATA: COMB.BIN:0x800984F4 size=0x20
CombObjectCourseValues gCombRiderCourseValues = {
{ 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 }
};

// DATA: COMB.BIN:0x80098514 size=0x280
CombObjectSpeeds gCombRiderSpeeds = {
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

// DATA: COMB.BIN:0x80098794 size=0x140
CombObjectLimits gCombRiderLimits = {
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

// DATA: COMB.BIN:0x800988D4 size=0x14
CombObjectPercentages gCombRiderPercentages = {
{ 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 }
};

// DATA: COMB.BIN:0x800988E8 size=0x8
RECT gCombFirstRiderImage = {
512, 0, 64, 64
};

// DATA: COMB.BIN:0x800988F0 size=0x8
RECT gCombSecondRiderImage = {
512, 64, 64, 64
};

// DATA: COMB.BIN:0x800988F8 size=0x8
RECT gCombFirstRiderDetail = {
512, 128, 32, 32
};

// DATA: COMB.BIN:0x80098900 size=0x8
RECT gCombSecondRiderDetail = {
544, 128, 32, 32
};

// DATA: COMB.BIN:0x80098908 size=0xE
CombCharacterBanks gCombCharacterSoundBanks = {
{ 20, 21, 22, 23, 24, 25, 26 }
};

// DATA: COMB.BIN:0x80098918 size=0x20
CombCourseBanks gCombCourseSoundBanks = {
{ 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 }
};

// DATA: COMB.BIN:0x80098938 size=0x4
int D_80098938 = 1;

// DATA: COMB.BIN:0x8009893C size=0x4
int D_8009893C = 5;

// DATA: COMB.BIN:0x8009899C size=0x9
char gCombHudTimeTemplate[9] = "-'-- ---";

// DATA: COMB.BIN:0x800989A8 size=0x8
SVECTOR gCombMarkerVertex = {
-96, 0, -96, 0
};

// DATA: COMB.BIN:0x800989B0 size=0x9
char text_800989B0[] = "TOTAL   ";

// DATA: COMB.BIN:0x800989BC size=0x9
char text_800989BC[] = "SPEED   ";

// DATA: COMB.BIN:0x800989C8 size=0x9
char text_800989C8[] = "FAKIE   ";

// DATA: COMB.BIN:0x800989D4 size=0x9
char text_800989D4[] = "BACKSIDE";

// DATA: COMB.BIN:0x800989E0 size=0x9
char text_800989E0[] = "TRICK1  ";

// DATA: COMB.BIN:0x800989EC size=0x9
char text_800989EC[] = "TRICK2  ";

// DATA: COMB.BIN:0x800989F8 size=0x9
char text_800989F8[] = "HOLD    ";

// DATA: COMB.BIN:0x80098A04 size=0x9
char text_80098A04[] = "LANDING ";

// DATA: COMB.BIN:0x80098A10 size=0x9
char text_80098A10[] = "SPIN    ";

// DATA: COMB.BIN:0x80098A1C size=0x9
char text_80098A1C[] = "FLIP    ";

// DATA: COMB.BIN:0x80098A28 size=0x9
char text_80098A28[] = "3D      ";

// DATA: COMB.BIN:0x80098A34 size=0x9
char text_80098A34[] = "LENGTH  ";

// DATA: COMB.BIN:0x80098A40 size=0x9
char text_80098A40[] = "ALLEYOOP";

// DATA: COMB.BIN:0x80098A4C size=0x9
char text_80098A4C[] = "To Fakie";

// DATA: COMB.BIN:0x80098A58 size=0x38
CombScoreLabels gCombScoreLabels = {
    {
        text_800989B0, text_800989BC, text_800989C8, text_800989D4, text_800989E0, text_800989EC,
        text_800989F8, text_80098A04, text_80098A10, text_80098A1C, text_80098A28, text_80098A34,
        text_80098A40, text_80098A4C
    }
};

// DATA: COMB.BIN:0x80098A90 size=0x7
char gCombScoreLineFormat[7] = "%s=%4d";

// DATA: COMB.BIN:0x80098A98 size=0x2
char gCombScoreSeparator[2] = " ";

// DATA: COMB.BIN:0x80098A9C size=0xA
char text_80098A9C[] = "Tail Grab";

// DATA: COMB.BIN:0x80098AA8 size=0xA
char text_80098AA8[] = "Nose Grab";

// DATA: COMB.BIN:0x80098AB4 size=0xB
char text_80098AB4[] = "Melancholy";

// DATA: COMB.BIN:0x80098AC0 size=0x6
char text_80098AC0[] = "Tweak";

// DATA: COMB.BIN:0x80098AC8 size=0xE
char text_80098AC8[] = "Indy Nosebone";

// DATA: COMB.BIN:0x80098AD8 size=0x8
char text_80098AD8[] = "Stiffie";

// DATA: COMB.BIN:0x80098AE0 size=0x7
char text_80098AE0[] = "Method";

// DATA: COMB.BIN:0x80098AE8 size=0xA
char text_80098AE8[] = "Stalefish";

// DATA: COMB.BIN:0x80098AF4 size=0x9
char text_80098AF4[] = "Lien Air";

// DATA: COMB.BIN:0x80098B00 size=0xA
char text_80098B00[] = "Indy Grab";

// DATA: COMB.BIN:0x80098B0C size=0xA
char text_80098B0C[] = "Mute Grab";

// DATA: COMB.BIN:0x80098B18 size=0x8
char text_80098B18[] = "Shuffle";

// DATA: COMB.BIN:0x80098B20 size=0x7
char text_80098B20[] = "Shifty";

// DATA: COMB.BIN:0x80098B28 size=0xB
char text_80098B28[] = "Corkscrew ";

// DATA: COMB.BIN:0x80098B34 size=0x7
char text_80098B34[] = "Misty ";

// DATA: COMB.BIN:0x80098B3C size=0xA
char text_80098B3C[] = "BackFlip ";

// DATA: COMB.BIN:0x80098B48 size=0x6
char text_80098B48[] = "Flip ";

// DATA: COMB.BIN:0x80098B50 size=0xA
char gCombFakiePrefix[10] = "Fakie to ";

// DATA: COMB.BIN:0x80098B5C size=0xA
char gCombBacksidePrefix[10] = "BackSide ";

// DATA: COMB.BIN:0x80098B68 size=0x4
char gCombDegreesFormat[4] = "%d ";

// DATA: COMB.BIN:0x80098B6C size=0x5
char gCombTrickConnector[5] = " to ";

// DATA: COMB.BIN:0x80098B90 size=0x6
char gCombCounterFormat[6] = {
37, 52, 100, 127, 32, 0
};

// DATA: COMB.BIN:0x80098B98 size=0x8
CVECTOR gCombProgressColors[2] = {
{ 255, 0, 0, 0 }, { 0, 0, 255, 0 }
};

// DATA: COMB.BIN:0x80098BA0 size=0x2
char gCombStartLabel[2] = "S";

// DATA: COMB.BIN:0x80098BA4 size=0x2
char gCombFinishLabel[2] = "F";

// DATA: COMB.BIN:0x80098EF8 size=0x6
CombTriggerSounds D_80098EF8 = {
{ 31, 32, 33 }
};

// DATA: COMB.BIN:0x80099078 size=0x1E
CombCollisionTable D_80099078 = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: COMB.BIN:0x80099098 size=0x1E
CombCollisionTable D_80099098 = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: COMB.BIN:0x800991E8 size=0x9
char D_800991E8[9] = "Yes  No ";

// DATA: COMB.BIN:0x800991F4 size=0x2
char D_800991F4[2] = ">";

// DATA: COMB.BIN:0x80099210 size=0x4
char gCombPointsSuffix[4] = "pts";

// DATA: COMB.BIN:0x80099214 size=0xA
SpriteTexture gCombTransitionBannerTexture = {
128, 0, 127, 31, 29503, 21
};

// DATA: COMB.BIN:0x80099220 size=0x14
BackgroundTextures gCombBackgroundTextures = {
{ { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } }
};

// DATA: COMB.BIN:0x80099234 size=0x14
BackgroundTextures gCombAlternateBackgroundTextures = {
{ { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } }
};

// DATA: COMB.BIN:0x80099248 size=0x46
CombScoreTextures gCombScoreTextures = {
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

// DATA: COMB.BIN:0x80099290 size=0x2A
CombScoreTimings gCombScoreTimings = {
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

// DATA: COMB.BIN:0x800992D8 size=0x3C
CombAnnouncementTextures gCombAnnouncementTextures = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: COMB.BIN:0x80099314 size=0x1E
CombAnnouncementVariants gCombAnnouncementVariants = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: COMB.BIN:0x80099334 size=0x8
CombBounceTiming gCombAnnouncementBounceTiming = {
{ 0, 4, 6, 8 }
};

// DATA: COMB.BIN:0x8009933C size=0xA
SpriteTexture gCombNumberBannerTexture = {
128, 128, 127, 16, 29554, 21
};

// DATA: COMB.BIN:0x80099348 size=0x4
char gCombBannerSuffix[4] = "ces";

// DATA: COMB.BIN:0x8009934C size=0x14
const int gCombSoundPitch[5] = {
1486, 2000, 1486, 1486, 1486
};

// DATA: COMB.BIN:0x80099360 size=0x14
const int gCombSoundSample[5] = {
4, 5, 6, 37, 35
};

// DATA: COMB.BIN:0x80099374 size=0x14
BpSoundTable D_80099374 = {
{ 7, 8, 8, 7, 7 }
};

// DATA: COMB.BIN:0x80099388 size=0x14
BpSoundTable D_80099388 = {
{ 50, 56, 56, 50, 50 }
};

// DATA: COMB.BIN:0x8009939C size=0x14
BpSoundTable D_8009939C = {
{ 18, 5, 32, 18, 18 }
};

// DATA: COMB.BIN:0x800993B0 size=0x14
BpSoundTable D_800993B0 = {
{ 32, 64, 32, 32, 32 }
};

// DATA: COMB.BIN:0x800993C4 size=0x10
BpTurnChances gCombTurnChances = {
{ 50, 60, 50, 30, 30, 40, 20, 70 }
};

// DATA: COMB.BIN:0x800993D4 size=0x30
BpQuadTemplate gCombQuadVertices = {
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

// DATA: COMB.BIN:0x80099404 size=0x30
BpQuadTemplate gCombQuadNormals = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: COMB.BIN:0x80099850 size=0x78
CombRankingTextures gCombRankingScreenTextures = {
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

// DATA: COMB.BIN:0x800998C8 size=0x14
BackgroundTextures gCombRankingBanners = {
{ { 168, 24, 64, 24, 29879, 37 }, { 160, 48, 72, 24, 29879, 37 } }
};

// DATA: COMB.BIN:0x800998DC size=0x8
RECT gCombRankingDigits = {
320, 448, 8, 16
};

// DATA: COMB.BIN:0x800998E4 size=0x4
CVECTOR gCombRankingBorder = {
64, 64, 64, 0
};

// DATA: COMB.BIN:0x800998E8 size=0x1C
CombRankingColumns gCombRankingColumns = {
{ 0, 40, 90, 144, 194, 246, 324 }
};

// DATA: COMB.BIN:0x80099964 size=0x50
CombResultTextures gCombRankingRowTextures = {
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

// DATA: COMB.BIN:0x800999B4 size=0xA
SpriteTexture gCombRankingRowSuffix = {
240, 144, 16, 12, 29821, 21
};

// DATA: COMB.BIN:0x800999C0 size=0x1E
DisplayTextureSet3 gCombRankingBadges = {
    {
        { 192, 124, 48, 12, 29822, 22 },
        { 192, 136, 48, 12, 29822, 22 },
        { 192, 148, 48, 12, 29822, 22 }
    }
};

// DATA: COMB.BIN:0x800999E0 size=0x4
unsigned char gCombTypeOneLabel[4] = "T_1";

// DATA: COMB.BIN:0x800999E4 size=0x4
unsigned char gCombTypeTwoLabel[4] = "T_2";

// DATA: COMB.BIN:0x800999E8 size=0x4
unsigned char gCombTypeThreeLabel[4] = "T_3";

// DATA: COMB.BIN:0x800999EC size=0x3
unsigned char gCombSpecialLabel[3] = "SP";

// DATA: COMB.BIN:0x800999F0 size=0x10
CombResultLabels gCombRankingLabels = {
{ gCombTypeOneLabel, gCombTypeTwoLabel, gCombTypeThreeLabel, gCombSpecialLabel }
};

// DATA: COMB.BIN:0x80099A00 size=0x4
unsigned char gCombMissingRankText[4] = "___";

// DATA: COMB.BIN:0x80099A04 size=0x8
CombResultColors gCombRankingColors = {
{ { 128, 128, 0, 0 }, { 64, 128, 128, 0 } }
};

// DATA: COMB.BIN:0x80099A0C size=0xA
SpriteTexture gCombRankingValueSuffix = {
216, 100, 24, 12, 29816, 22
};

// DATA: COMB.BIN:0x80099A18 size=0x4
CVECTOR gCombRankingValueColor = {
128, 128, 0, 0
};

// DATA: COMB.BIN:0x80099A1C size=0x2
unsigned char gCombDecimalPoint[2] = ".";

// DATA: COMB.BIN:0x80099A20 size=0xA
SpriteTexture gCombEventMenuTexture = {
176, 192, 80, 24, 29683, 23
};

// DATA: COMB.BIN:0x80099A2C size=0x8
RECT gCombEventMenuFont = {
320, 256, 8, 12
};

// DATA: COMB.BIN:0x80099A34 size=0x4
CVECTOR gCombEventMenuColor = {
128, 128, 128, 32
};

// DATA: COMB.BIN:0x80099A38 size=0x8
BpRecordColors D_80099A38 = {
{ { 0, 64, 128, 0 }, { 64, 64, 64, 0 } }
};

// DATA: COMB.BIN:0x80099A40 size=0x14
BackgroundTextures D_80099A40 = {
{ { 192, 112, 64, 16, 29684, 23 }, { 80, 208, 96, 16, 29685, 23 } }
};

// DATA: COMB.BIN:0x80099A54 size=0x3
unsigned char D_80099A54[3] = "S1";

// DATA: COMB.BIN:0x80099A58 size=0x8
BpRecordColors D_80099A58 = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: COMB.BIN:0x80099A60 size=0x14
BackgroundTextures D_80099A60 = {
{ { 192, 128, 64, 16, 29684, 23 }, { 0, 192, 96, 16, 29685, 23 } }
};

// DATA: COMB.BIN:0x80099A74 size=0x4
CVECTOR D_80099A74 = {
96, 48, 0, 0
};

// DATA: COMB.BIN:0x80099A78 size=0xA
SpriteTexture D_80099A78 = {
192, 144, 64, 16, 29684, 23
};

// DATA: COMB.BIN:0x80099A84 size=0x1E
CombAnnouncementVariants gCombRecordLabels = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: COMB.BIN:0x80099AA4 size=0x1C
CombStatusIcons gCombStatusIcons = {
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

// DATA: COMB.BIN:0x80099AC0 size=0xE
CombStatusPages gCombStatusPages = {
{ 23, 23, 23, 23, 23, 23, 23 }
};

// DATA: COMB.BIN:0x80099AD0 size=0x78
CombRankingTextures gCombRankingTextures = {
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

// DATA: COMB.BIN:0x80099B48 size=0xA
SpriteTexture gCombNumberTexture = {
216, 96, 24, 16, 29750, 23
};

// DATA: COMB.BIN:0x80099B54 size=0x8
CombMarkerTextures gCombMarkerTextures = {
{ { 240, 64, 29629 }, { 192, 80, 29630 } }
};

// DATA: COMB.BIN:0x80099B5C size=0x12
char D_80099B5C[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: COMB.BIN:0x80099B70 size=0x11
char D_80099B70[17] = "\\ETC\\SPBRD.TMD;1";

// DATA: COMB.BIN:0x80099B84 size=0xA
SpriteTexture D_80099B84 = {
176, 192, 80, 24, 29683, 23
};

// DATA: COMB.BIN:0x80099B90 size=0x8
RECT D_80099B90 = {
320, 256, 8, 12
};

// DATA: COMB.BIN:0x80099B98 size=0x4
CVECTOR D_80099B98 = {
128, 128, 128, 32
};

// DATA: COMB.BIN:0x80099B9C size=0x20
BpResultMenuChoices D_80099B9C = {
{ { 0 }, { 2, 1 }, { 3, 2 }, { 3, 3 } }
};

// DATA: COMB.BIN:0x80099BBC size=0x5A
BpResultTextures gCombResultTextures = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 64, 212, 56, 40, 29624, 22 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 },
        { 0, 224, 104, 24, 29566, 23 },
        { 192, 160, 64, 12, 29567, 23 },
        { 192, 112, 64, 16, 29684, 23 },
        { 192, 128, 64, 16, 29684, 23 },
        { 192, 144, 64, 16, 29684, 23 }
    }
};

// DATA: COMB.BIN:0x80099C18 size=0x28
BpResultPositions gCombResultPositions = {
{ { 60, 24 }, { 80, 52 }, { 40, 96 }, { 40, 128 }, { 40, 160 } }
};

// DATA: COMB.BIN:0x80099C40 size=0x10
CombMenuResults gCombCourseMenuResults = {
{ 0, -1, 1, 2 }
};

// DATA: COMB.BIN:0x80099C50 size=0x28
CombMenuTextures D_80099C50 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 56, 204, 56, 24, 29944, 5 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: COMB.BIN:0x80099C78 size=0x28
CombMenuTextures D_80099C78 = {
    {
        { 0, 204, 56, 24, 29944, 5 },
        { 112, 204, 56, 24, 29944, 5 },
        { 168, 204, 56, 24, 29944, 5 },
        { 160, 164, 56, 24, 29944, 5 }
    }
};

// DATA: COMB.BIN:0x80099CA0 size=0x3C
CombAnnouncementTextures D_80099CA0 = {
    {
        { 224, 0, 32, 24, 29625, 22 },
        { 0, 224, 104, 24, 29566, 23 },
        { 0, 188, 72, 16, 29942, 5 },
        { 72, 188, 80, 16, 29943, 5 },
        { 192, 128, 64, 16, 29684, 23 },
        { 192, 144, 64, 16, 29684, 23 }
    }
};

// DATA: COMB.BIN:0x80099CDC size=0x30
CombMenuPositions D_80099CDC = {
    { { 36, 24 }, { 84, 24 }, { 24, 88 }, { 24, 114 }, { 32, 140 }, { 32, 168 } }
};

// DATA: COMB.BIN:0x80099D0C size=0x28
CombMenuTextures D_80099D0C = {
    {
        { 120, 240, 48, 12, 29627, 22 },
        { 168, 240, 48, 12, 29628, 22 },
        { 144, 24, 48, 12, 29756, 22 },
        { 144, 12, 48, 12, 29757, 22 }
    }
};

// DATA: COMB.BIN:0x80099D34 size=0x10
CombMenuPairPositions D_80099D34 = {
{ { 102, 64 }, { 158, 64 } }
};

// DATA: COMB.BIN:0x80099D44 size=0xA
SpriteTexture gCombTransitionTexture = {
128, 64, 127, 31, 29561, 21
};

// DATA: COMB.BIN:0x80099D50 size=0x1E
BpMenuTextures D_80099D50 = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: COMB.BIN:0x80099D70 size=0x28
DisplayTextureSet4 D_80099D70 = {
    {
        { 128, 64, 127, 31, 29561, 85 },
        { 0, 144, 32, 32, 29751, 87 },
        { 32, 144, 32, 32, 29752, 87 },
        { 64, 144, 32, 32, 29753, 87 }
    }
};

// DATA: COMB.BIN:0x80099D98 size=0xA
SpriteTexture D_80099D98 = {
0, 224, 104, 24, 29566, 23
};

// DATA: COMB.BIN:0x80099DA4 size=0x12
BpResultBarLimits D_80099DA4 = {
{ { 4, 10, 10 }, { 7, 6, 5 }, { 9, 3, 2 } }
};

// DATA: COMB.BIN:0x80099DB8 size=0x14
BpBarHeights D_80099DB8 = {
{ 15, 16, 17, 18, 20, 22, 26, 30, 36, 42 }
};

// DATA: COMB.BIN:0x80099ED0 size=0x4
int gCombObjectDepthShift = 1;

// DATA: COMB.BIN:0x80099ED4 size=0x4
int gCombScratchOffset = 0;

// DATA: COMB.BIN:0x80099ED8 size=0x3C0
CombCourseRecord gCombCourseRecords[16][10] = {
    {
        { 2, 4, -1 },
        { 90, 5, -1 },
        { 134, 5, -1 },
        { 39, 14, -1 },
        { 64, 14, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 4, 5, -1 },
        { 53, 5, -1 },
        { 116, 5, -1 },
        { 26, 14, -1 },
        { 61, 14, -1 },
        { 97, 12, -1 },
        { 122, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 4, 5, -1 },
        { 18, 5, -1 },
        { 124, 5, -1 },
        { 49, 14, -1 },
        { 95, 14, -1 },
        { 40, 12, -1 },
        { 129, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 9, 5, -1 },
        { 70, 5, -1 },
        { 140, 5, -1 },
        { 35, 14, -1 },
        { 103, 14, -1 },
        { 118, 12, -1 },
        { 147, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 4, 5, -1 },
        { 40, 5, -1 },
        { 76, 5, -1 },
        { 16, 14, -1 },
        { 62, 14, -1 },
        { 80, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 17, 5, -1 },
        { 84, 5, -1 },
        { 130, 5, -1 },
        { 44, 14, -1 },
        { 102, 14, -1 },
        { 80, 12, -1 },
        { 140, 12, -1 },
        { 168, 19, -1 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 20, 5, -1 },
        { 103, 5, -1 },
        { 166, 5, -1 },
        { 57, 14, -1 },
        { 147, 14, -1 },
        { 44, 12, -1 },
        { 178, 12, -1 },
        { 199, 19, -1 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 64, 5, -1 },
        { 122, 5, -1 },
        { 130, 5, -1 },
        { 53, 14, -1 },
        { 89, 14, -1 },
        { 151, 19, -1 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, -1 },
        { 22, 5, -1 },
        { 70, 5, -1 },
        { 200, 5, -1 },
        { 53, 14, -1 },
        { 192, 14, -1 },
        { 29, 12, -1 },
        { 63, 12, -1 },
        { 171, 12, -1 },
        { 208, 19, -1 }
    },
    {
        { 2, 4, -1 },
        { 16, 5, -1 },
        { 40, 5, -1 },
        { 90, 5, -1 },
        { 107, 5, -1 },
        { 142, 5, -1 },
        { 51, 14, -1 },
        { 170, 14, -1 },
        { 74, 12, -1 },
        { 124, 12, -1 }
    },
    {
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { 2, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    },
    {
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 },
        { -1, 4, 0 }
    }
};

// DATA: COMB.BIN:0x8009A298 size=0x40
// REUSE: BP.BIN:0x80097940 as gCombMenuRanges

// DATA: COMB.BIN:0x8009A2D8 size=0x80
// REUSE: BP.BIN:0x80097980 as gCombCourseColors

// DATA: COMB.BIN:0x8009A358 size=0x40
// REUSE: BP.BIN:0x80097A00 as gCombPlayerSetupModes

// DATA: COMB.BIN:0x8009A398 size=0x4
unsigned int gCombRunAccumulator = 0;

// DATA: COMB.BIN:0x8009A39C size=0x28
int gCombCourseTargetTimes[10] = {
    115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: COMB.BIN:0x8009A3C4 size=0x30
// REUSE: BP.BIN:0x80097A6C as gCombPrimaryCoordinateIndices

// DATA: COMB.BIN:0x8009A3F4 size=0x1C
// REUSE: BP.BIN:0x80097A9C as gCombAlternateCoordinateIndices

// DATA: COMB.BIN:0x8009A410 size=0x80
// REUSE: BP.BIN:0x80097AB8 as gCombRiderProfiles

// DATA: COMB.BIN:0x8009A490 size=0x4
int gCombCourseModelInitialized = 0;

// DATA: COMB.BIN:0x8009A494 size=0x65
// REUSE: BP.BIN:0x80097B3C as gCombAnimationIndices

// DATA: COMB.BIN:0x8009A4FC size=0x4
short gCombCourseQuadIndex[2] = {
0
};

// DATA: COMB.BIN:0x8009A500 size=0x4
int gCombRiderCourseIndex = 0;

// DATA: COMB.BIN:0x8009A504 size=0x34
int gCombTrickScoreTable[13] = {
50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125
};

// DATA: COMB.BIN:0x8009A538 size=0x20
unsigned short gCombHeightBonuses[16] = {
0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25
};

// DATA: COMB.BIN:0x8009A558 size=0x10
unsigned short gCombHeadingBonuses[8] = {
150, 100, 80, 40, 30, 20, 10, 0
};

// DATA: COMB.BIN:0x8009A568 size=0x14
short gCombMoveAliasIds[10] = {
23, 24, 25, 30, 26, 31, 28, 32, 28, 33
};

// DATA: COMB.BIN:0x8009A57C size=0x4
RaceMovePair move_alias_end = {
0, 0
};

// DATA: COMB.BIN:0x8009A580 size=0x6C
RaceMovePair move_values[27] = {
    { 20, 13 },
    { -1, 13 },
    { 2, 12 },
    { 28, 11 },
    { 18, 10 },
    { 19, 9 },
    { 3, 8 },
    { 4, 8 },
    { 14, 7 },
    { 5, 6 },
    { 6, 5 },
    { 7, 5 },
    { 8, 5 },
    { 9, 5 },
    { 10, 5 },
    { 11, 5 },
    { 12, 3 },
    { 13, 2 },
    { 34, 2 },
    { 35, 2 },
    { 36, 2 },
    { 67, 2 },
    { 16, 1 },
    { 17, 0 },
    { 29, 0 },
    { 30, 0 },
    { 31, 0 }
};

// DATA: COMB.BIN:0x8009A5EC size=0x6
short D_8009A5EC[3] = {
29, 30, 31
};

// DATA: COMB.BIN:0x8009A5F4 size=0x8C
// REUSE: BP.BIN:0x80097C9C as gCombRiderTuning

// DATA: COMB.BIN:0x8009A680 size=0x4
int gCombHudIconVisible = 0;

// DATA: COMB.BIN:0x8009A684 size=0x4
int gCombHudIconTimer = 10;

// DATA: COMB.BIN:0x8009A688 size=0x34
char *gCombTrickNames[13] = {
    text_80098B20, text_80098B18, text_80098B0C, text_80098B00, text_80098AF4, text_80098AE8,
    text_80098AE0, text_80098AD8, text_80098AC8, text_80098AC0, text_80098AB4, text_80098AA8,
    text_80098A9C
};

// DATA: COMB.BIN:0x8009A6BC size=0x18
char *gCombTrickSuffixes[6] = {
    text_80098B48, text_80098B3C, text_80098B34, text_80098B34, text_80098B28, text_80098B28
};

// DATA: COMB.BIN:0x8009A6D4 size=0x2
short D_8009A6D4 = 0;

// DATA: COMB.BIN:0x8009A6D8 size=0x28
BpCoursePoint gCombCoursePointsA[2] = {
{ 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } }
};

// DATA: COMB.BIN:0x8009A700 size=0x64
BpCoursePoint gCombCoursePointsB[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: COMB.BIN:0x8009A764 size=0x78
BpCoursePoint gCombCoursePointsC[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: COMB.BIN:0x8009A7DC size=0x3C
BpCoursePoint gCombCoursePointsD[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: COMB.BIN:0x8009A818 size=0x50
BpCoursePoint gCombCoursePointsE[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: COMB.BIN:0x8009A868 size=0x28
BpCoursePoint gCombCoursePointsF[2] = {
{ 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } }
};

// DATA: COMB.BIN:0x8009A890 size=0x78
CombCourseRecord gCombCourseStatusTable[10][2] = {
    { { -1, 13, 0 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { -1, 13, 0 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { 50, 13, -1 } },
    { { 50, 13, -1 }, { 50, 13, -1 } },
    { { -1, 13, 0 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { -1, 13, 0 } },
    { { 50, 13, -1 }, { 50, 13, -1 } }
};

// DATA: COMB.BIN:0x8009A908 size=0x2
short gCombOverlayPanelEnabled = -1;

// DATA: COMB.BIN:0x8009A90C size=0x4
int D_8009A90C = 0;

// DATA: COMB.BIN:0x8009A910 size=0x1B30
// REUSE: BP.BIN:0x80097FC0 as gCombCourseStartTables

// DATA: COMB.BIN:0x8009C440 size=0xC0
int gCombCourseValueTables[16][3] = {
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

// DATA: COMB.BIN:0x8009C500 size=0xC
int gCombControllerPacketLengths[3] = {
2, 6, 6
};

// DATA: COMB.BIN:0x8009C50C size=0x18
short gCombBannerSpacing[12] = {
1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0
};

// DATA: COMB.BIN:0x8009C524 size=0x4
int gCombScorePhase = 0;

// DATA: COMB.BIN:0x8009C528 size=0x4
int gCombDisplayedScore = 0;

// DATA: COMB.BIN:0x8009C52C size=0x50
int gCombCourseProgressRanges[10][2] = {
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

// DATA: COMB.BIN:0x8009C57C size=0x4
int gCombFadeInDuration = -1;

// DATA: COMB.BIN:0x8009C580 size=0x4
int gCombFadeOutDuration = -1;

// DATA: COMB.BIN:0x8009C584 size=0x2
short gCombFadeTargetVolume = 0;

// DATA: COMB.BIN:0x8009C588 size=0x3C
// REUSE: BP.BIN:0x80099C2C as gCombPathLayouts

// DATA: COMB.BIN:0x8009C5C4 size=0x2
short gCombCourseScrollTimer = 0;

// DATA: COMB.BIN:0x8009C5C8 size=0x2
short gCombLowerScrollTimer = 0;

// DATA: COMB.BIN:0x8009C5CC size=0x38F4
// REUSE: BP.BIN:0x80099C70 as gCombCourseCameraRecords

// DATA: COMB.BIN:0x8009FEC0 size=0x80
// REUSE: BP.BIN:0x8009D564 as gCombCameraRecordLists

// DATA: COMB.BIN:0x8009FF40 size=0x2
short gCombCameraInitCount = 0;

// DATA: COMB.BIN:0x8009FF44 size=0x8
RECT gCombRankingTextRect = {
320, 256, 8, 12
};

// DATA: COMB.BIN:0x8009FF4C size=0x8
RECT gCombRankingValueRect = {
320, 268, 8, 12
};

// DATA: COMB.BIN:0x8009FF54 size=0x4
CVECTOR gCombRankingTextColor = {
128, 128, 128, 32
};

// DATA: COMB.BIN:0x8009FF58 size=0x2
unsigned short gCombUpMask = 0x1000;

// DATA: COMB.BIN:0x8009FF5A size=0x2
unsigned short gCombDownMask = 0x4000;

// DATA: COMB.BIN:0x8009FF5C size=0x2
unsigned short gCombLeftMask = 0x8000;

// DATA: COMB.BIN:0x8009FF5E size=0x2
unsigned short gCombRightMask = 0x2000;

// DATA: COMB.BIN:0x8009FF60 size=0x2
unsigned short gCombTriangleMask = 0x0010;

// DATA: COMB.BIN:0x8009FF62 size=0x2
unsigned short gCombCrossMask = 0x0040;

// DATA: COMB.BIN:0x8009FF64 size=0x2
unsigned short gCombSquareMask = 0x0080;

// DATA: COMB.BIN:0x8009FF66 size=0x2
unsigned short gCombCircleMask = 0x0020;

// DATA: COMB.BIN:0x8009FF68 size=0x2
unsigned short gCombBit9Mask = 0x0200;

// DATA: COMB.BIN:0x8009FF6A size=0x2
unsigned short gCombBit10Mask = 0x0400;

// DATA: COMB.BIN:0x8009FF6C size=0x2
unsigned short gCombSelectMask = 0x0100;

// DATA: COMB.BIN:0x8009FF6E size=0x2
unsigned short gCombR1Mask = 0x0008;

// DATA: COMB.BIN:0x8009FF70 size=0x2
unsigned short gCombR2Mask = 0x0002;

// DATA: COMB.BIN:0x8009FF72 size=0x2
unsigned short gCombL1Mask = 0x0004;

// DATA: COMB.BIN:0x8009FF74 size=0x2
unsigned short gCombL2Mask = 0x0001;

// DATA: COMB.BIN:0x8009FF76 size=0x2
unsigned short gCombStartMask = 0x0800;

// DATA: COMB.BIN:0x8009FF78 size=0x2
short gCombScreenScale = 0;

// DATA: COMB.BIN:0x8009FF7C size=0x2
short gCombScreenScaleZ = 0;

// DATA: COMB.BIN:0x8009FF80 size=0x2
short gCombProjectionScale = 0;

// DATA: COMB.BIN:0x8009FF84 size=0x2
short gCombScaleZ = 0;

// DATA: COMB.BIN:0x8009FF88 size=0x8
long gCombObjectScales[2] = {
0
};

// DATA: COMB.BIN:0x8009FF90 size=0x4
int gCombResourceState = 0;

// DATA: COMB.BIN:0x8009FF94 size=0x4
int gCombResourceCounter = 0;

// DATA: COMB.BIN:0x8009FF98 size=0x4
int gCombRunHudValue = 0;

// DATA: COMB.BIN:0x8009FF9C size=0x4
int gCombRunOptionEnabled = 0;

// DATA: COMB.BIN:0x8009FFA0 size=0x4
int gCombPlayerBoost = 0;

// DATA: COMB.BIN:0x8009FFA4 size=0x4
int gCombHudAlternatingFrame = 0;

// DATA: COMB.BIN:0x8009FFA8 size=0x4
int gCombGameplayMode = 0;

// DATA: COMB.BIN:0x8009FFAC size=0x4
int gCombRunState = 0;

// DATA: COMB.BIN:0x8009FFB0 size=0x4
int gCombRunTimer = 0;

// DATA: COMB.BIN:0x8009FFB4 size=0x4
int gCombRunVSyncInterval = 0;

// DATA: COMB.BIN:0x8009FFB8 size=0x8
void *gCombPlayerBuffers[2] = {
0
};

// DATA: COMB.BIN:0x8009FFC0 size=0x4
BpViewState *gCombActivePlayerData = 0;

// DATA: COMB.BIN:0x8009FFC4 size=0x4A20
CombObjectState gCombRiders[4] = {
0
};

// DATA: COMB.BIN:0x800A49E4 size=0x28
GsOT gCombOrderingTables[1][2] = {
0
};

// DATA: COMB.BIN:0x800A4A0C size=0x4
void * gCombFirstOrderingTableTags[1] = {
0
};

// DATA: COMB.BIN:0x800A4A14 size=0x4
int gCombViewCenter = 0;

// DATA: COMB.BIN:0x800A4A18 size=0x2
short gCombFirstClipX = 0;

// DATA: COMB.BIN:0x800A4A1C size=0x2
short gCombViewWidth = 0;

// DATA: COMB.BIN:0x800A4A20 size=0x8
PACKET *gCombPacketBuffers[2] = {
0
};

// DATA: COMB.BIN:0x800A4A28 size=0x4
int gCombSceneDrawCount = 0;

// DATA: COMB.BIN:0x800A4A2C size=0x4
int *gCombRunWorkspace = 0;

// DATA: COMB.BIN:0x800A4A30 size=0x2
short gCombViewMode = 0;

// DATA: COMB.BIN:0x800A4A34 size=0x4
CombCourseRecord *gCombCurrentCourseRecord = 0;

// DATA: COMB.BIN:0x800A4A38 size=0x4
int gCombRunStatus = 0;

// DATA: COMB.BIN:0x800A4A3C size=0x2
short gCombCourseColorIndex = 0;

// DATA: COMB.BIN:0x800A4A40 size=0x10
TILE gCombAdditiveFadeTile = {
0
};

// DATA: COMB.BIN:0x800A4A50 size=0x10
TILE gCombSubtractiveFadeTile = {
0
};

// DATA: COMB.BIN:0x800A4A60 size=0xC
DR_MODE gCombAdditiveDrawMode = {
0
};

// DATA: COMB.BIN:0x800A4A6C size=0xC
DR_MODE gCombSubtractiveDrawMode = {
0
};

// DATA: COMB.BIN:0x800A4A78 size=0x4
int gCombPlayerViewFlags = 0;

// DATA: COMB.BIN:0x800A4A7C size=0x10
int gCombCheckpointTimes[4] = {
0
};

// DATA: COMB.BIN:0x800A4A8C size=0x4
int gCombRunStateData = 0;

// DATA: COMB.BIN:0x800A4A90 size=0x4
int gCombHighlightedSceneIndex = 0;

// DATA: COMB.BIN:0x800A4A98 size=0x4
CombResourceArchive *gCombAnimationTable = 0;

// DATA: COMB.BIN:0x800A4A9C size=0x4
CombResourceArchive *gCombCourseArchive = 0;

// DATA: COMB.BIN:0x800A4AA0 size=0x4
BpModelResources *gCombSceneResources = 0;

// DATA: COMB.BIN:0x800A4AA4 size=0x4
BpModelHeader *gCombSceneModel = 0;

// DATA: COMB.BIN:0x800A4AA8 size=0x4
CombSceneCountView *gCombSceneCounts = 0;

// DATA: COMB.BIN:0x800A4AAC size=0x4
CombGeometryHeader *gCombCourseGeometry = 0;

// DATA: COMB.BIN:0x800A4AB0 size=0x4
char *gCombCourseData = 0;

// DATA: COMB.BIN:0x800A4AB4 size=0x4
CombResourceArchive *gCombRiderArchive = 0;

// DATA: COMB.BIN:0x800A4AB8 size=0x4
int gCombResourceMode = 0;

// DATA: COMB.BIN:0x800A4ABC size=0x4
unsigned long *gCombCourseModelData = 0;

// DATA: COMB.BIN:0x800A4AC0 size=0x10
GsDOBJ2 gCombPlayerModelObject = {
0
};

// DATA: COMB.BIN:0x800A4AD0 size=0x50
GsCOORDINATE2 gCombPlayerModelCoordinate = {
0
};

// DATA: COMB.BIN:0x800A4B20 size=0x4
unsigned long *gCombCourseEffectModel = 0;

// DATA: COMB.BIN:0x800A4B24 size=0x4
int gCombFrameLimit = 0;

// DATA: COMB.BIN:0x800A4B28 size=0x28
POLY_FT4 gCombHudPolygon = {
0
};

// DATA: COMB.BIN:0x800A4B50 size=0x9
char gCombHudTimeText[9] = {
0
};

// DATA: COMB.BIN:0x800A4B60 size=0x4
int gCombHudPolygonState = 0;

// DATA: COMB.BIN:0x800A4B68 size=0x4
int gCombCoursePointTolerance = 0;

// DATA: COMB.BIN:0x800A4B6C size=0x4
int gCombCoursePointListCount = 0;

// DATA: COMB.BIN:0x800A4B70 size=0x8
BpCoursePoint *gCombCoursePointLists[2] = {
0
};

// DATA: COMB.BIN:0x800A4B78 size=0x8
int gCombCoursePointCounts[2] = {
0
};

// DATA: COMB.BIN:0x800A4B80 size=0x4
CombCollisionPoint *gCombCourseVertices = 0;

// DATA: COMB.BIN:0x800A4B84 size=0x4
CombCollisionEdge *gCombCourseEdges = 0;

// DATA: COMB.BIN:0x800A4B88 size=0x2
unsigned short gCombCourseVertexCount = 0;

// DATA: COMB.BIN:0x800A4B8C size=0x2
unsigned short gCombCourseEdgeCount = 0;

// DATA: COMB.BIN:0x800A4B90 size=0x4
int gCombCollisionCooldown = 0;

// DATA: COMB.BIN:0x800A4B94 size=0x4
int gCombCollisionState = 0;

// DATA: COMB.BIN:0x800A4B98 size=0x4
int gCombLastCollisionIndex = 0;

// DATA: COMB.BIN:0x800A4B9C size=0x4
int gCombCollisionFlags = 0;

// DATA: COMB.BIN:0x800A4BA0 size=0x4
CombCourseRecord *gCombCourseStatus = 0;

// DATA: COMB.BIN:0x800A4BA4 size=0x4
int gCombCollisionCacheCount = 0;

// DATA: COMB.BIN:0x800A4BA8 size=0x100
int gCombCollisionCache[64] = {
0
};

// DATA: COMB.BIN:0x800A4CA8 size=0x4
int gCombTransitionCounter = 0;

// DATA: COMB.BIN:0x800A4CB0 size=0x8
BpCourseStartSelection gCombCourseStartSelection = {
0, 270636196
};

// DATA: COMB.BIN:0x800A4CB8 size=0x4
unsigned int gCombControllerState = 0;

// DATA: COMB.BIN:0x800A4CBC size=0x48
RacePadState gCombControllerBuffers[2] = {
0
};

// DATA: COMB.BIN:0x800A4D08 size=0x4
SPRT *gCombHudSprites = 0;

// DATA: COMB.BIN:0x800A4D0C size=0x4
DR_MODE *gCombHudDrawModes = 0;

// DATA: COMB.BIN:0x800A4D10 size=0x4
SPRT *gCombDigitSprites = 0;

// DATA: COMB.BIN:0x800A4D14 size=0x4
DR_MODE *gCombDigitDrawModes = 0;

// DATA: COMB.BIN:0x800A4D18 size=0x4
DVECTOR *gCombDigitSizes = 0;

// DATA: COMB.BIN:0x800A4D1C size=0x34
POLY_GT4 gCombGaugeQuad = {
0
};

// DATA: COMB.BIN:0x800A4D50 size=0x4
SVECTOR *gCombSkyVertices = 0;

// DATA: COMB.BIN:0x800A4D54 size=0x1
unsigned char gCombSkyRed = 0;

// DATA: COMB.BIN:0x800A4D58 size=0x2
short gCombAnnouncementBounceIndex = 0;

// DATA: COMB.BIN:0x800A4D5C size=0x2
short gCombAnnouncementBounceTimer = 0;

// DATA: COMB.BIN:0x800A4D60 size=0x4
int D_800A4D60 = 0;

// DATA: COMB.BIN:0x800A4D64 size=0x4
int D_800A4D64 = 0;

// DATA: COMB.BIN:0x800A4D68 size=0x4
int D_800A4D68 = 0;

// DATA: COMB.BIN:0x800A4D6C size=0x4
int D_800A4D6C = 0;

// DATA: COMB.BIN:0x800A4D70 size=0x4
int D_800A4D70 = 0;

// DATA: COMB.BIN:0x800A4D78 size=0x4
int gCombFadeElapsed = 0;

// DATA: COMB.BIN:0x800A4D80 size=0x4
BpPathRow *gCombPathRows = 0;

// DATA: COMB.BIN:0x800A4D84 size=0x20
int gCombPreviousPathX[8] = {
0
};

// DATA: COMB.BIN:0x800A4DA4 size=0x20
int gCombPreviousPathZ[8] = {
0
};

// DATA: COMB.BIN:0x800A4DC4 size=0x10
short gCombPathDirections[8] = {
0
};

// DATA: COMB.BIN:0x800A4DD4 size=0x10
short gCombPathFlags[8] = {
0
};

// DATA: COMB.BIN:0x800A4DE8 size=0x4
unsigned int gCombTextureCycleTimer = 0;

// DATA: COMB.BIN:0x800A4DEC size=0x2
short gCombTextureFrame = 0;

// DATA: COMB.BIN:0x800A4DF0 size=0x120
BpScrollingQuad gCombScrollingQuads[4] = {
0
};

// DATA: COMB.BIN:0x800A4F10 size=0x18
DR_TWIN gCombSecondaryTextureWindows[2] = {
0
};

// DATA: COMB.BIN:0x800A4F28 size=0x18
DR_TWIN gCombTextureWindows[2] = {
0
};

// DATA: COMB.BIN:0x800A4F40 size=0x148
u_long gCombCourseScrollBuffer[82] = {
0
};

// DATA: COMB.BIN:0x800A5088 size=0x80
u_long gCombSavedCoursePalette[32] = {
0
};

// DATA: COMB.BIN:0x800A5108 size=0x8
long D_800A5108[2] = {
0
};

// DATA: COMB.BIN:0x800A5110 size=0x8
long D_800A5110[2] = {
0
};

// DATA: COMB.BIN:0x800A5118 size=0x8
long D_800A5118[2] = {
0
};

// DATA: COMB.BIN:0x800A5120 size=0x8
long D_800A5120[2] = {
0
};

// DATA: COMB.BIN:0x800A5128 size=0x8
long D_800A5128[2] = {
0
};

// DATA: COMB.BIN:0x800A5130 size=0x8
long D_800A5130[2] = {
0
};

// DATA: COMB.BIN:0x800A5138 size=0x50
GsCOORDINATE2 D_800A5138 = {
0
};

// DATA: COMB.BIN:0x800A5188 size=0x10
GsDOBJ2 D_800A5188 = {
0
};

// DATA: COMB.BIN:0x800A5198 size=0x4
short D_800A5198[2] = {
0
};

// DATA: COMB.BIN:0x800A519C size=0x8
SVECTOR D_800A519C = {
0
};

// DATA: COMB.BIN:0x800A51A4 size=0x2
short D_800A51A4 = 0;

// DATA: COMB.BIN:0x800A51A8 size=0x2
short D_800A51A8 = 0;

// DATA: COMB.BIN:0x800A51AC size=0x4
short D_800A51AC[2] = {
0
};

// DATA: COMB.BIN:0x800A51B0 size=0x300
u_long gCombUpperScrollBuffer[192] = {
0
};

// DATA: COMB.BIN:0x800A54B0 size=0x300
u_long gCombLowerScrollBuffer[192] = {
0
};

// DATA: COMB.BIN:0x800A57B0 size=0x4
int D_800A57B0 = 0;

// DATA: COMB.BIN:0x800A57B4 size=0x4
int D_800A57B4 = 0;

// DATA: COMB.BIN:0x800A57B8 size=0x4
int D_800A57B8 = 0;

// DATA: COMB.BIN:0x800A57BC size=0x2
short D_800A57BC = 0;

// DATA: COMB.BIN:0x800A57C0 size=0x2
short D_800A57C0 = 0;

// DATA: COMB.BIN:0x800A57C4 size=0x2
short D_800A57C4 = 0;

// DATA: COMB.BIN:0x800A57C8 size=0x4
int gCombCameraRecordCount = 0;

// DATA: COMB.BIN:0x800A57CC size=0x4
CombCameraCue *gCombCameraRecords = 0;

// DATA: COMB.BIN:0x800A57D0 size=0x4
int gCombCameraFrame = 0;

// DATA: COMB.BIN:0x800A57D4 size=0x4
int gCombCameraRecordIndex = 0;

// DATA: COMB.BIN:0x800A57D8 size=0x2
short gCombCameraMode = 0;

// DATA: COMB.BIN:0x800A57E0 size=0xC
DR_MODE D_800A57E0 = {
0
};

// DATA: COMB.BIN:0x800A57F0 size=0x2C0
EVECTOR gCombClipWorkspace[16] = {
0
};

// DATA: COMB.BIN:0x800A5AB0 size=0x30
GsF_LIGHT gCombSceneLights[3] = {
0
};

// DATA: COMB.BIN:0x800A5AE0 size=0x4
int *gCombCourseValues = 0;

// DATA: COMB.BIN:0x800A5AE4 size=0x4
unsigned int gCombAnimationFlags = 0;

// DATA: COMB.BIN:0x800A5AE8 size=0x4
CombSceneEntry *gCombRenderEntries = 0;

// DATA: COMB.BIN:0x800A5AEC size=0x4
GsRVIEW2 *gCombCurrentView = 0;

// DATA: COMB.BIN:0x800A5AF0 size=0x4
int gCombRandomPointCount = 0;

// DATA: COMB.BIN:0x800A5AF8 size=0x8
SVECTOR gCombCachedRotation = {
0
};

// DATA: COMB.BIN:0x800A5B00 size=0x4
CardGameRecord *gCombCurrentGameRecord = 0;

// DATA: COMB.BIN:0x800A5B04 size=0x4
GsDOBJ2 *gCombSceneObjects = 0;

// DATA: COMB.BIN:0x800A5B08 size=0x4
unsigned int D_800A5B08 = 0;

// DATA: COMB.BIN:0x800A5B10 size=0x8
CombPlayer *gCombPlayers[2] = {
0
};

// DATA: COMB.BIN:0x800A5B18 size=0x2
short gCombCoursePaletteIndex = 0;

// DATA: COMB.BIN:0x800A5B1C size=0x4
CardGameSettings *gCombGameSettings = 0;

// DATA: COMB.BIN:0x800A5B20 size=0x4
int gCombClipLeft = 0;

// DATA: COMB.BIN:0x800A5B24 size=0x4
int gCombClipTop = 0;

// DATA: COMB.BIN:0x800A5B28 size=0x4
int gCombClipRight = 0;

// DATA: COMB.BIN:0x800A5B2C size=0x4
int gCombClipBottom = 0;

// DATA: COMB.BIN:0x800A5B30 size=0x4
int gCombFontCount = 0;

// DATA: COMB.BIN:0x800A5B38 size=0x1A0
RaceHudFont gCombFonts[8] = {
0
};

// DATA: COMB.BIN:0x800A5CD8 size=0x30
GsF_LIGHT gCombCourseLights[3] = {
0
};

// DATA: COMB.BIN:0x800A5D08 size=0x4
BpRandomPoint *gCombRandomPoints = 0;

// DATA: COMB.BIN:0x800A5D0C size=0x4
GsOT *gCombActiveOrderingTable[1] = {
0
};

// DATA: COMB.BIN:0x800A5D10 size=0x4
int gCombPlayerHeading = 0;

// DATA: COMB.BIN:0x800A5D14 size=0x4
int *gCombRunSettings = 0;

// DATA: COMB.BIN:0x800A5D18 size=0x4
GsCOORDINATE2 *gCombSceneCoordinateArray = 0;

// DATA: COMB.BIN:0x800A5D1C size=0x4
char *gCombActiveRecordPath = 0;

// DATA: COMB.BIN:0x800A5D20 size=0x4
int gCombFirstCourseTrigger = 0;

// DATA: COMB.BIN:0x800A5D24 size=0x4
int gCombHudPolygonFrame = 0;

// DATA: COMB.BIN:0x800A5D28 size=0x4
int gCombDigitFont = 0;

// DATA: COMB.BIN:0x800A5D2C size=0x4
void *gCombCourseTextureData = 0;

// DATA: COMB.BIN:0x800A5D30 size=0x4
int gCombSecondCourseTrigger = 0;

// DATA: COMB.BIN:0x800A5D34 size=0x4
int gCombHudFont = 0;

// DATA: COMB.BIN:0x800A5D38 size=0x4
unsigned int gCombRecordOffset = 0;

// DATA: COMB.BIN:0x800A5D3C size=0x4
unsigned int gCombRunFrameOrTime = 0;

// DATA: COMB.BIN:0x800A5D40 size=0x4
unsigned int gCombRecordFrame = 0;

// DATA: COMB.BIN:0x800A5D48 size=0x4
unsigned int gCombRecordIndex = 0;

// DATA: COMB.BIN:0x800A5D4C size=0x4
CombPlaybackRecord *gCombSavedPlayback = 0;

// DATA: COMB.BIN:0x800A5D50 size=0x4
short *gCombAudioSettings = 0;

// DATA: COMB.BIN:0x800A5D54 size=0x4
CVECTOR gCombTrailDefaultColor = {
0
};

// DATA: COMB.BIN:0x800A5D58 size=0x1
unsigned char gCombSubtractiveIntensity = 0;

// DATA: COMB.BIN:0x800A5D5C size=0x4
CombSettings *gCombSelection = 0;

// DATA: COMB.BIN:0x800A5D60 size=0x4
long gCombGeomOffsetX = 0;

// DATA: COMB.BIN:0x800A5D64 size=0x4
int gCombSceneDepthLimit = 0;

// DATA: COMB.BIN:0x800A5D68 size=0x4
long gCombGeomOffsetY = 0;

// DATA: COMB.BIN:0x800A5D70 size=0x20
MATRIX gCombRotationMatrix = {
0
};

// DATA: COMB.BIN:0x800A5D90 size=0x1
unsigned char gCombAdditiveIntensity = 0;

// DATA: COMB.BIN:0x800A5D98 size=0x8
SVECTOR gCombRotation = {
0
};

// DATA: COMB.BIN:0x800A5DA0 size=0x4
unsigned int gCombRecordCounter = 0;

// DATA: COMB.BIN:0x800A5DA8 size=0x100
DVECTOR gCombBannerParticleOffsets[4][16] = {
0
};

// DATA: COMB.BIN:0x800A5EA8 size=0x4
int gCombMessageVariant = 0;

// DATA: COMB.BIN:0x800A5EAC size=0x4
int gCombFirstControllerState = 0;

// DATA: COMB.BIN:0x800A5EB0 size=0x4
int gCombSecondControllerState = 0;

// DATA: COMB.BIN:0x800A5EB4 size=0x4
unsigned long *gCombAlternateCourseModel = 0;

// DATA: COMB.BIN:0x800A5EB8 size=0x20
MATRIX gCombInverseRotationMatrix = {
0
};

// DATA: COMB.BIN:0x800A5ED8 size=0x4
int gCombClipDistance = 0;

// DATA: COMB.BIN:0x800A5EE0 size=0x18
char *gCombPauseOptions[6] = {
0
};

// DATA: COMB.BIN:0x800A5EF8 size=0x4
GsRVIEW2 *gCombCameraClipParameter = 0;

// DATA: COMB.BIN:0x800A5F00 size=0x4
int gCombSpecialAttributesEnabled = 0;

// FUNCTION: COMB.BIN:0x8005AEA4
void CombReleaseLoadedFiles(FileLoadState *file_load_state)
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

// FUNCTION: COMB.BIN:0x8005B568
int CombAllocatePlayerResources(void)
{
    int player_index;
    int mode;
    int color_offset;
    int view_offset;
    int mask;
    int last;
    int course_index;
    int player_index_2;
    int offset;
    unsigned int size;
    int character = gCombSelection->character;
    int course = gCombSelection->course;
    CVECTOR color = gCombTrailColor;

    for (player_index = 0; player_index < 2; player_index++) {
        gCombPlayers[player_index] = AllocateFromHeapStart(0x4924);
        gCombPlayerBuffers[player_index] = AllocateFromHeapStart(0x1B8);
        if (gCombPlayers[player_index] == 0) return 0;
        if (gCombPlayerBuffers[player_index] == 0) return 0;
        course_index = gCombSelection->course;
        gCombPlayers[player_index]->effects = CombAllocateTrail(8, course_index == 6 ? &color : 0);
        CombResetTrail(gCombPlayers[player_index]->effects);
        gCombPlayers[player_index]->buffer_1f4 = (&gCombRiders[0].unknown_0080[0]) + player_index * 0x1288;
        gCombPlayers[player_index]->buffer_1f8 = (&gCombRiders[0].unknown_0080[0]) + player_index * 0x1288 + 0x300;
        gCombPlayers[player_index]->buffer_1fc = (&gCombRiders[0].unknown_0080[0]) + player_index * 0x1288 + 0xD00;
        player_index_2 = player_index != 0;
        if (player_index == 0) mask = -(character == 6);
        else {
            mode = gCombSelection->second_character;
            mask = -(mode == 6);
        }
        CombSetupRiderAnimation((unsigned char *)gCombPlayers[player_index] + 0x1E4,
                      (unsigned char *)gCombPlayers[player_index] + 0xC60, player_index_2, mask);
    }
    for (player_index = 0, size = 0x20C0, offset = 0; player_index < 1; player_index++, offset += 8) {
        *(void **)((unsigned char *)gCombFirstOrderingTableTags + offset) = AllocateFromHeapStart(size);
        if (*(void **)((unsigned char *)gCombFirstOrderingTableTags + offset) == 0) return 0;
        *(void **)((unsigned char *)gCombSecondOrderingTableTags + offset) = AllocateFromHeapStart(size);
        if (*(void **)((unsigned char *)gCombSecondOrderingTableTags + offset) == 0) return 0;
    }
    gCombRunWorkspace = AllocateFromHeapStart(0x50);
    if (gCombRunWorkspace == 0) return 0;
    course_index = course;
    color_offset = course_index * 8;
    course_index *= 4;
    view_offset = course_index;
    gCombCourseColorIndex = course;
    last = *(short *)((unsigned char *)(&gCombPlayerSetupModes[0].pitch) + view_offset);
    mode = *(short *)((unsigned char *)gCombPlayerSetupModes + view_offset);
    CombCreateSkyRings((&gCombCourseColors[0].sky.r)[color_offset], (&gCombCourseColors[0].sky.g)[color_offset],
                  (&gCombCourseColors[0].sky.b)[color_offset], mode, last);
    /* The halfword view preserves the load before the independent zero store. */
    course_index = *(short *)((unsigned char *)gCombSelection + 0x1C);
    gCombResourceCounter = 0;
    gCombResourceState = course_index;
    return -1;
}

// FUNCTION: COMB.BIN:0x8005B808
void CombFreePlayerResources(void)
{
    int player_index;
    int offset;

    for (player_index = 0; player_index < 2; player_index++) {
        CombFreeTrail(gCombPlayers[player_index]->effects);
        FreeHeapBlock(gCombPlayerBuffers[player_index]);
        FreeHeapBlock(gCombPlayers[player_index]);
    }
    for (offset = 0; offset < 1; offset += 8) {
        FreeHeapBlock(*(void **)((unsigned char *)gCombFirstOrderingTableTags + offset));
        FreeHeapBlock(*(void **)((unsigned char *)gCombSecondOrderingTableTags + offset));
    }
    FreeHeapBlock(gCombRunWorkspace);
    CombFreeSkyRings();
}

// FUNCTION: COMB.BIN:0x8005B8D0
void CombBeginRenderFrame(void)
{
    int active;
    GsOT *ordering_table;
    GsOT **current_ordering_table;
    int buffer_index;

    active = GsGetActiveBuff();
    GsSetWorkBase(gCombPacketBuffers[active]);
    buffer_index = 0;
    current_ordering_table = gCombActiveOrderingTable;
    ordering_table = &gCombOrderingTables[0][active];
    do {
        *current_ordering_table++ = ordering_table;
        ClearOTagR((u_long *)ordering_table->org, 0x800);
        ordering_table += 2;
        buffer_index++;
    } while (buffer_index < 1);
}

// FUNCTION: COMB.BIN:0x8005B968
unsigned int CombUpdateRunAccumulator(unsigned int amount, int update_mode)
{
    switch (update_mode) {
    case 0:
        gCombRunAccumulator = amount;
        break;
    case 1:
        if (gCombRunAccumulator < ~amount) {
            gCombRunAccumulator += amount;
        }
        break;
    }
    return gCombRunAccumulator;
}

// FUNCTION: COMB.BIN:0x8005B9C0
void CombStartRunTimer(void)
{
    if (gCombRunTimer < 0) {
        gCombRunTimer = 0;
    }
}

// FUNCTION: COMB.BIN:0x8005B9E4
void CombAdvanceRunTimer(void)
{
    if (gCombRunTimer >= 0) {
        gCombRunTimer++;
    }
}

// FUNCTION: COMB.BIN:0x8005BA08
void CombSetRunMode(int vsync_interval)
{
    if (vsync_interval >= 0 && vsync_interval != 1) {
        gCombRunVSyncInterval = vsync_interval;
    }
}

// FUNCTION: COMB.BIN:0x8005BA28
void CombDrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gCombAdditiveFadeTile.r0 = intensity;
        gCombAdditiveFadeTile.g0 = intensity;
        gCombAdditiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gCombAdditiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        CombAppendDrawModeCopy(&ordering_table->org[3], &gCombAdditiveDrawMode);
    }
}

// FUNCTION: COMB.BIN:0x8005BB00
void CombDrawSubtractiveFade(GsOT *ordering_table, unsigned char shade)
{
    if (shade != 0) {
        gCombSubtractiveFadeTile.r0 = shade;
        gCombSubtractiveFadeTile.g0 = shade;
        gCombSubtractiveFadeTile.b0 = shade;
        *(TILE *)gPacketCursor = gCombSubtractiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        CombAppendDrawModeCopy(&ordering_table->org[3], &gCombSubtractiveDrawMode);
    }
}

// FUNCTION: COMB.BIN:0x8005BBD8
void CombConfigureViewports(int split_mode)
{
    switch (split_mode) {
    case 1:
        ((short *)&gCombViewCenter)[0] = gScreenWidth / 4;
        ((short *)&gCombViewCenter)[1] = gScreenHeight / 2;
        gCombFirstClipX = gScreenWidth * 3 / 4;
        gCombFirstClipY = gScreenHeight / 2;
        gCombFirstClipX = 0;
        gCombFirstClipY = 0;
        gCombViewWidth = gScreenWidth / 2;
        gCombViewHeight = gScreenHeight;
        ((short *)gCombPacketBuffers)[0] = gScreenWidth / 2;
        ((short *)gCombPacketBuffers)[1] = 0;
        ((short *)gCombPacketBuffers)[2] = gScreenWidth / 2;
        ((short *)gCombPacketBuffers)[3] = gScreenHeight;
        break;
    case 2:
        ((short *)&gCombViewCenter)[0] = gScreenWidth / 2;
        ((short *)&gCombViewCenter)[1] = gScreenHeight / 4;
        gCombFirstClipX = gScreenWidth / 2;
        gCombFirstClipY = gScreenHeight * 3 / 4;
        gCombFirstClipX = 0;
        gCombFirstClipY = 0;
        gCombViewWidth = gScreenWidth;
        gCombViewHeight = gScreenHeight / 2;
        ((short *)gCombPacketBuffers)[0] = 0;
        ((short *)gCombPacketBuffers)[1] = gScreenHeight / 2;
        ((short *)gCombPacketBuffers)[2] = gScreenWidth;
        ((short *)gCombPacketBuffers)[3] = gScreenHeight / 2;
        break;
    default:
        gCombFirstClipX = 0;
        gCombFirstClipY = 0;
        ((short *)&gCombViewCenter)[0] = gScreenWidth / 2;
        ((short *)&gCombViewCenter)[1] = gScreenHeight / 2;
        gCombViewWidth = gScreenWidth;
        gCombViewHeight = gScreenHeight;
        break;
    }
}

// FUNCTION: COMB.BIN:0x8005D774
void CombRenderGameplayFrame(int current_mode, int next_mode, int render_mode)
{
    int result[2];
    int view;
    int offset;
    int color_offset;
    int sync_mode;
    RECT *clip;
    GsOT **current_ordering_table;
    GsOT *ordering_table;

    view = 0;
    CombDrawPlayerHud(gCombActiveOrderingTable[0], gCombPlayers[0], current_mode, next_mode);
    result[0] = CombRenderPlayerView(gCombActiveOrderingTable[0], 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        CombScrollCourseTexture();
    }
    sync_mode = gCombRunVSyncInterval;
    VSync(sync_mode);
    current_ordering_table = gCombActiveOrderingTable;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&gCombViewCenter + offset),
                    *(short *)((unsigned char *)&gCombViewCenter + offset + 2));
        clip = (RECT *)(&gCombFirstClipX + view * 4);
        GsSetClip(clip);
        if (*(int *)((unsigned char *)result + offset) == -1) {
            color_offset = gCombCourseColorIndex * 8;
            GsSortClear((&gCombCourseColors[0].clear.r)[color_offset], (&gCombCourseColors[0].clear.g)[color_offset],
                        (&gCombCourseColors[0].clear.b)[color_offset], gCombActiveOrderingTable[0]);
        } else {
            CombAppendViewportTile(*current_ordering_table, view, clip, 0, 0, 0);
        }
        ordering_table = *current_ordering_table++;
        offset += 4;
        view++;
        DrawOTag((u_long *)(ordering_table->org + 0x7FF));
    } while (view < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: COMB.BIN:0x8005DE24
void CombAppendViewportTile(GsOT *ordering_table, int player_index, RECT *clip,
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

// FUNCTION: COMB.BIN:0x8005DEE4
int CombResolvePlayerMode(int course_id, int player_mode)
{
    int resolved_mode = -1;

    switch (course_id) {
    case 0:
        if ((unsigned int)player_mode - 0x71 < 0x11) {
            resolved_mode = 0;
        }
        break;
    case 7:
        if ((unsigned int)player_mode - 0x30 < 5) {
            resolved_mode = 0;
        }
        break;
    case 8:
        if ((unsigned int)player_mode - 100 < 6) {
            resolved_mode = 0;
        }
        break;
    case 9:
        if ((unsigned int)player_mode - 4 < 0x30 ||
            (unsigned int)player_mode - 0x39 < 0x10 ||
            (unsigned int)player_mode - 0x50 < 0x73) {
            resolved_mode = 0;
        }
        break;
    }
    return resolved_mode;
}

// FUNCTION: COMB.BIN:0x8005DF88
void CombDrawScene(GsOT *ordering_table, void *view, void *position, int near_depth, int entry)
{
    int linked_entry_index;
    int linked;
    int fill = -1;

    gCombSceneDrawCount = 0;
    for (linked_entry_index = 19; linked_entry_index >= 0; linked_entry_index--) {
        ((int *)gCombRunWorkspace)[linked_entry_index] = fill;
    }
    linked_entry_index = 0;
    GsSetLightMatrix(&gIdentityMatrix);
    gCombHighlightedSceneIndex = -1;
    do {
        linked = gCombRenderEntries[entry].linked_entries[linked_entry_index];
        if (linked >= 0) {
            CombTraverseSceneModels(ordering_table, view, position, linked, -1, 0, 1, 0, 0);
        }
        linked_entry_index++;
    } while (linked_entry_index < 3);
    gCombHighlightedSceneIndex = entry;
    CombTraverseSceneModels(ordering_table, view, position, entry, -1, 0, gCombSceneDepthLimit, near_depth, 2);
}

// FUNCTION: COMB.BIN:0x8005E0D8
void CombTraverseSceneModels(GsOT *ordering_table, void *view_state, void *position,
                   int entry_index, int previous_entry_index, int depth, int depth_limit,
                   int near_depth, int attribute_depth)
{
    CombSceneModelView *entry = (CombSceneModelView *)gCombRenderEntries + entry_index;
    int visit;
    int depth_shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int course = gCombSelection->course;
    unsigned int attributes, special_attributes;
    GsDOBJ2 *model_object;
    u_long *scratch;
    int related;

    for (found = 0; found < gCombSceneDrawCount; found++) {
        if (gCombRunWorkspace[found] == entry_index) break;
    }

    visit = found == gCombSceneDrawCount;
    if (visit && depth < depth_limit) {
        entry->objects[0].object->coord2->coord.t[0] -= ((VECTOR *)position)->vx;
        entry->objects[0].object->coord2->coord.t[1] -= ((VECTOR *)position)->vy;
        entry->objects[0].object->coord2->coord.t[2] -= ((VECTOR *)position)->vz;
        entry->objects[0].object->coord2->flg = 0;
        near_object = found;
        if (near_depth < depth) {
            CombCameraModeView *camera = view_state;

            direction.vx = camera->view.vrx - camera->view.vpx;
            direction.vy = camera->view.vry - camera->view.vpy;
            direction.vz = camera->view.vrz - camera->view.vpz;
            if (camera->view.super) {
                PushMatrix();
                ApplyMatrixLV(&camera->camera_coordinate.workm, &direction, &direction);
                PopMatrix();
            }
            near_object = CombTestViewPlane(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = gCombSceneDrawCount;
            gCombSceneDrawCount++;
            gCombRunWorkspace[visit] = entry_index;
            if (depth < 2) {
                GsScaleScreen((SVECTOR *)&gCombScreenScale);
                depth_shift += gCombObjectDepthShift;
            } else {
                GsScaleScreen((SVECTOR *)&gCombProjectionScale);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (gCombSpecialAttributesEnabled != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (entry_index == gCombHighlightedSceneIndex) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + gCombScratchOffset;
            do {
                model_object = entry->objects[1].object;
            } while (0);
            if (model_object) {
                model_object->attribute = attributes;
                ordering_table->org += 8;
                GsSortObject4(model_object, ordering_table, depth_shift, scratch);
                ordering_table->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gCombScratchOffset;
            model_object = entry->objects[2].object;
            if (model_object) {
                model_object->attribute = attributes;
                ordering_table->org += 48;
                switch (near_object) {
                case 1: func_800915B0(model_object, ordering_table, depth_shift, scratch); break;
                case 0: GsSortObject4(model_object, ordering_table, depth_shift, scratch); break;
                }
                ordering_table->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + gCombScratchOffset;
            model_object = entry->objects[3].object;
            if (model_object) {
                model_object->attribute = attributes;
                ordering_table->org += 8;
                switch (near_object) {
                case 1: func_800915B0(model_object, ordering_table, depth_shift, scratch); break;
                case 0: GsSortObject4(model_object, ordering_table, depth_shift, scratch); break;
                }
                ordering_table->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gCombScratchOffset;
            model_object = entry->objects[4].object;
            if (model_object) {
                model_object->attribute = special_attributes;
                ordering_table->org += 32;
                switch (near_object) {
                case 1: func_800915B0(model_object, ordering_table, depth_shift, scratch); break;
                case 0: GsSortObject4(model_object, ordering_table, depth_shift, scratch); break;
                }
                ordering_table->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + gCombScratchOffset;
            model_object = entry->objects[5].object;
            if (model_object) {
                model_object->attribute = attributes;
                ordering_table->org += 8;
                switch (secondary_mode) {
                case 1: func_800915B0(model_object, ordering_table, depth_shift, scratch); break;
                case 0: GsSortObject4(model_object, ordering_table, depth_shift, scratch); break;
                }
                ordering_table->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gCombScratchOffset;
            model_object = entry->objects[0].object;
            if (model_object) {
                model_object->attribute = special_attributes;
                ordering_table->org += 24;
                switch (near_object) {
                case 1: func_800915B0(model_object, ordering_table, depth_shift, scratch); break;
                case 0: GsSortObject4(model_object, ordering_table, depth_shift, scratch); break;
                }
                ordering_table->org -= 24;
            }

            CombDrawCourseEffects(ordering_table, depth_shift, course, entry_index);
        }
        entry->objects[0].object->coord2->coord.t[0] += ((VECTOR *)position)->vx;
        entry->objects[0].object->coord2->coord.t[1] += ((VECTOR *)position)->vy;
        entry->objects[0].object->coord2->coord.t[2] += ((VECTOR *)position)->vz;
    }

    if (depth < depth_limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous_entry_index && related != -1 && gCombSceneDrawCount < 20) {
                if (entry->linked_entries[2] == -1)
                    CombTraverseSceneModels(ordering_table, view_state, position, related, entry_index, depth + 1,
                                  depth_limit, near_depth, attribute_depth);
                else
                    CombTraverseSceneModels(ordering_table, view_state, position, related, entry_index, depth + 1,
                                  depth_limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x8005E7A4
void CombDrawPlayerObjects(GsOT *ordering_table, CombPlayer *player, int scale_index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved_matrix;
    VECTOR scale;
    VECTOR object_scale;
    int object_count = ((CombRenderView *)player)->object_count;
    GsDOBJ3 *objects = ((CombRenderView *)player)->objects;
    int forward = ((CombRenderView *)player)->forward_order;
    int depth_shift;
    int object_index;
    int offset;
    GsDOBJ3 *model_object;
    SVECTOR rotation;
    int reverse_index;
    int invalid;

    saved_matrix = ((CombRenderView *)player)->coordinate.coord;
    depth_shift = gCombObjectDepthShift + 3;
    memset_800449E8((unsigned char *)&object_scale, 0, sizeof(object_scale));
    object_scale.vx = (gCombObjectScales)[scale_index];
    object_scale.vy = (gCombObjectScales)[scale_index];
    object_scale.vz = (gCombObjectScales)[scale_index];
    object_index = 0;
    scale = object_scale;
    ScaleMatrix(&((CombRenderView *)player)->coordinate.coord, &scale);
    CombUpdateObjectAttributes(player);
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
    GsGetLs(&((CombRenderView *)player)->coordinate, &local_screen);
    GsSetLsMatrix(&local_screen);
    ordering_table->org += 4;
    CombDrawSurfaceMarker(ordering_table, player, depth_shift);
    ordering_table->org -= 4;
    ((CombRenderView *)player)->coordinate.coord = saved_matrix;
}

// FUNCTION: COMB.BIN:0x8005E9E0
void CombDrawCourseEffects(GsOT *ordering_table, int depth_shift, int kind, int entry)
{
    int offset = 0;

    do {
        if (kind == *(short *)((unsigned char *)&gCombEffectCourseIds + offset) &&
            entry == *(short *)((unsigned char *)(&gCombEffectCourseIds[0].value) + offset)) {
            switch (kind) {
            case 2:
                gPacketCursor = CombDrawCourseQuad(ordering_table, gCombCourseQuadIndex[0], gPacketCursor, depth_shift);
                break;
            case 7:
                CombScrollUpperTexture();
                break;
            case 9:
                CombScrollLowerTexture();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);
    if (kind == 9 && ((unsigned int)(entry - 142) < 3 ||
                      (unsigned int)(entry - 180) < 5)) {
        CombCycleTextureFrames(gCombCourseTextureData);
    }
}

// FUNCTION: COMB.BIN:0x8005EB18
void CombDrawPlayerEffects(GsOT *ordering_table, CombPlayer *player)
{
    int offset = 0;
    int effect = -1;
    int update = 0;
    int depth_shift = gCombObjectDepthShift + 3;
    int course = gCombSelection->course;
    int entry = ((CombPlayerEffectView *)player)->entry;
    VECTOR *position = &((CombPlayerEffectView *)player)->position;

    switch (course) {
    case 3:
        if ((unsigned int)(entry - 99) < 12) {
            effect = 0;
        } else {
            offset = 8;
            if (entry < 148) goto render;
            effect = 1;
        }
        update = -1;
        offset = 8;
        break;
    case 4:
        if (entry == 83) {
            effect = 0;
            update = -1;
            offset = 48;
        }
        break;
    }
render:
    if ((unsigned int)(*(int *)(gCombSelection->unknown_16 + 2) - 1) < 2 && effect >= 0) {
        GsOT_TAG *org = ordering_table->org;
        int scratch_offset = gCombScratchOffset * 4;
        int effect_mode = gCombCourseQuadIndex[0];
        ordering_table->org = org + offset;
        func_80080D78(ordering_table, effect, (update << 16) >> 31, effect_mode,
                      position, depth_shift, (void *)(0x1F800000 + scratch_offset));
        ordering_table->org -= offset;
    }
}

// FUNCTION: COMB.BIN:0x8005EC58
int CombTestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: COMB.BIN:0x8005ED84
void CombUpdateObjectAttributes(CombPlayer *player)
{
    int scratch[2];
    GsDOBJ3 *model_object = ((CombResetView *)player)->render.objects;
    int object_count = ((CombResetView *)player)->render.object_count;
    int object_index = 0;
    GsCOORDINATE2 *coordinate;

    ((CombResetView *)player)->render.coordinate.flg = 0;
    ((CombResetView *)player)->reset_c60 = 0;
    if (object_count > 0) {
        do {
            coordinate = (model_object++)->coord2;
            coordinate->flg = 0;
        } while (++object_index < object_count);
    }
}

// FUNCTION: COMB.BIN:0x8005EDC4
void CombUpdatePlayerSound(CombPlayerHeadingView *player_heading_view, int sound_distance)
{
    int mode = player_heading_view->mode;
    int extra = player_heading_view->value_724;
    int active = -(unsigned int)(player_heading_view->state_96 == 0);
    int angle;

    angle = ratan2(-player_heading_view->motion_x, -player_heading_view->motion_z) - player_heading_view->heading;
    angle = (angle << 20) >> 20;
    switch (gCombSelection->course) {
    case 3:
    case 5:
    case 9:
        if (player_heading_view->state_148 == -1 && active == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(*player_heading_view->surface - 3) < 2) {
        active = 0;
    }
    func_8007E198(sound_distance, (short)angle, active, mode, extra);
}

// FUNCTION: COMB.BIN:0x8005EEE0
void CombDrawRunHud(GsOT *ordering_table, CombPlayerHudView *player_hud_view, int current_mode, int next_mode)
{
    CombHudState *hud;
    CombMovementHudView *movement;
    int entry = player_hud_view->entry_count - 1;
    int animation_paused = -(unsigned int)(current_mode != next_mode);
    int surface;
    int value;
    int speed;
    unsigned char before;
    int angular_speed;

    hud = &player_hud_view->hud;
    movement = &player_hud_view->movement;
    if (entry < 0) entry = 0;
    surface = *player_hud_view->surface;
    if (surface == 1 || *(int *)(gCombSelection->unknown_16 + 2) == 6) {
        player_hud_view->display_position = CombSlideHudIcon(ordering_table, player_hud_view->display_side,
                                                player_hud_view->display_position, 0, 0);
    } else {
        player_hud_view->display_position = 200;
    }
    CombDrawAnnouncement(ordering_table, 2, &hud->value_1c, animation_paused, hud->value_20);
    CombDrawPlayerMessage(ordering_table, hud->value_08, &hud->value_04, animation_paused, player_hud_view->value_491c);
    CombDrawAnimatedValue(ordering_table, &hud->value_3c, animation_paused, player_hud_view->value_cd6);
    CombDrawAnimatedBackground(ordering_table, &hud->value_0c, animation_paused);
    value = 120;
    if (gCombViewMode != 0) {
        CombDrawScoreBreakdown(ordering_table, (CombHudEntry *)((int)player_hud_view->entries + entry * 0x34), &hud->value_4c, animation_paused, value);
    }
    if (next_mode != 3) {
        angular_speed = movement->angular_speed;
        if (angular_speed != 0) {
            value = angular_speed * 180;
            if (value < 0) value = -value;
            CombDrawSlidingCounter(ordering_table, &hud->value_44, animation_paused, value, hud->value_48);
        }
        if (next_mode != 4) {
            value = 0;
            if (surface != 3 && surface != 5 && current_mode != 5 && player_hud_view->state >= 5) {
                before = player_hud_view->previous_progress < player_hud_view->progress;
                if (before || hud->countdown != 0) {
                    value = -1;
                    if (!before && animation_paused == 0 && hud->countdown != 0) {
                        hud->countdown--;
                    }
                }
            }
            hud->value_58 = func_8006AEEC(ordering_table, &hud->value_50, animation_paused, player_hud_view,
                                          (void *)hud->value_5c, hud->value_58, value, 3);
        }
        value = gCombRunHudValue;
        if (value == 4) speed = player_hud_view->value_cd6;
        else speed = movement->speed;
        func_8006BEF8(ordering_table, player_hud_view->display_e10, player_hud_view->value_cb6, player_hud_view->entries,
                      player_hud_view->entry_count, 0, 0, value, speed);
        if (gCombRunHudValue == 1 && hud->value_10 >= 0) hud->value_10 = -1;
        CombDrawScoreEntry(ordering_table, (CombHudEntry *)((int)player_hud_view->entries + entry * 0x34), &hud->value_10, hud->value_14, animation_paused, 0);
        CombDrawHudGauge(ordering_table, player_hud_view->value_491c, 1, 0, 0);
    }
}

// FUNCTION: COMB.BIN:0x8005F23C
void CombDrawPlayerHud(GsOT *ordering_table, CombPlayer *player, int current_mode, int next_mode)
{
    CombPlayerHudView *player_hud_view = (CombPlayerHudView *)player;
    int animation_paused = -(unsigned int)(current_mode != next_mode);
    int first_state = ((CombPlayerHudView *)gCombPlayers[0])->state;
    int second_state = ((CombPlayerHudView *)gCombPlayers[1])->state;
    int first_value = ((CombPlayerHudView *)gCombPlayers[0])->hud.unknown_40;
    int second_value = ((CombPlayerHudView *)gCombPlayers[1])->hud.unknown_40;

    CombDrawAnimatedBanner(ordering_table, &player_hud_view->hud.unknown_00, animation_paused);
    CombDrawValueTransition(ordering_table, (int *)(player_hud_view->hud.unknown_24 + 4), animation_paused, &gCombResourceState);
    CombDrawAnnouncement(ordering_table, 1, &player_hud_view->hud.unknown_18, animation_paused, 0);
    CombDrawMenuTransition(ordering_table, (int *)player_hud_view->hud.unknown_24, animation_paused);
    if (next_mode != 3) {
        if (player_hud_view->hud.unknown_40 >= 0) {
            int value = first_value;
            if (second_value < value) value = second_value;
            CombDrawHudDigits(ordering_table, value, 0, 0);
        }
        CombDrawCourseProgress(ordering_table, first_state, second_state,
                      ((CombPlayerRaceHudView *)player)->race->value_5c);
    } else {
        int mode = gCombGameplayMode;
        if (mode < 8) {
            if (mode > 5) CombDrawConditionalHudIcon(ordering_table, animation_paused);
        }
    }
}

// FUNCTION: COMB.BIN:0x8005FB48
void CombInitializePlayerHud(int hud_mode, unsigned int mask)
{
    CombPlayerRenderStateView *player_render_state_view;
    unsigned int active_mask;
    int player_index = 0;
    int zero = 0;
    GsOT **current_ordering_table = gCombActiveOrderingTable;

    do {
        player_render_state_view = (CombPlayerRenderStateView *)gCombPlayers[player_index];
        active_mask = 0;
        if (player_index == 0 && hud_mode == 2) {
            active_mask = mask & -(unsigned int)(*player_render_state_view->surface != 3);
        }
        player_render_state_view->result = CombDrawDistanceIndicator(*current_ordering_table, player_render_state_view, active_mask, zero, zero);
        player_index++;
    } while (player_index < 2);
}

// FUNCTION: COMB.BIN:0x8005FC1C
int CombCalculateRunScore(int course, int base_score, int difference, int penalty)
{
    int run_score;

    base_score += 2500;
    base_score += (gCombCourseTargetTimes[course] - difference) / 20;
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

// FUNCTION: COMB.BIN:0x8005FC84
void CombInitializeRiderState(CombPlayer *base_player, CombObjectState *spawn, int reset_motion, int reset_position)
{
    CombSpawnPlayerView *spawn_player_view = (CombSpawnPlayerView *)base_player;
    VECTOR position;
    VECTOR velocity;
    int entry;
    CombSceneEntry *render;
    CombSceneEntry *table;
    CombSpawnMotion *motion;
    CombObjectParameters *parameters;
    int heading;
    int speed;
    int linked_entry_index;
    int kind;

    entry = spawn->active;
    spawn_player_view->spawn = spawn;
    table = gCombRenderEntries;
    motion = spawn_player_view->motion;
    parameters = &spawn_player_view->parameters;
    spawn_player_view->entry = spawn->entry;
    spawn_player_view->spawn_count = spawn->count;
    spawn_player_view->reverse = spawn->reverse;
    heading = (spawn_player_view->forward_order != 0) << 11;
    spawn_player_view->spawn_flags = spawn->flag_5b;
    render = &table[entry];
    kind = spawn->parameters.kind;
    spawn_player_view->parameters.value_44 = 0;
    spawn_player_view->parameters.value_48 = 0;
    spawn_player_view->value_72c = 0;
    spawn_player_view->parameters.kind = kind;
    spawn_player_view->mode = CombApplyRiderTuning(parameters, 0);
    CombInitializePlayerCamera((CombPlayerCameraView *)base_player);
    CombInitializeMotionState((CombMotionState *)motion, 0, 0, 0, 0, 0);
    motion->camera.unknown_06 = 0;
    motion->camera.flag = -1;
    motion->camera.unknown_02 = 0;
    motion->camera.previous_state = 0;
    motion->camera.draw_parameter = entry;
    motion->value_1a8 = 0;
    motion->value_1ac = 0;
    motion->value_1b0 = 0;
    CombCopySetupValues(&((CombSpawnPlayerView *)base_player)->setup.state, (CombSetupSource *)spawn,
                  &((CombSpawnPlayerView *)base_player)->reset_c60);
    ((CombSpawnPlayerView *)base_player)->setup.flags.active = 1;
    if (reset_position == -1) {
        int largest = -1;
        long x, z;
        long base_x;
        speed = 0;
        for (linked_entry_index = 0; linked_entry_index < 3; linked_entry_index++) {
            int value = render->linked_entries[linked_entry_index];
            if (value < largest) value = largest;
            largest = value;
        }
        linked_entry_index = spawn->index;
        heading = (short)CombGetPathPosition(linked_entry_index, entry, largest, &position, gCombCourseQuadIndex[0]);
        x = position.vx;
        base_x = ((CombSceneModelView *)render)->position[0];
        z = position.vz;
        position.vy = 0;
        position.vx = x - base_x;
        position.vz = z - ((CombSceneModelView *)render)->position[2];
        speed = ((CombTuningParameters *)parameters)->speed;
        velocity.vx = -(speed >> 6) * (rsin(heading) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(heading) >> 6);
        if (((CombSpawnPlayerView *)base_player)->surfaces[0].mode == 0)
            velocity.vy = ((CombSpawnPlayerView *)base_player)->velocity.vy;
        if (((CombSpawnPlayerView *)base_player)->forward_order != 0) heading = (heading + 0x800) << 20 >> 20;
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }
    if (reset_motion == -1) {
        CombSpawnPlayerView *spawn_player_view_cursor;
        CombSurfaceState *alternate;
        int inner_index;
        CombResetTrail(((CombSpawnPlayerView *)base_player)->effects);
        alternate = &((CombSpawnPlayerView *)base_player)->surfaces[3];
        alternate->y = 0x800;
        alternate->surface = -1;
        alternate->kind = 0;
        alternate->x = 0;
        alternate->z = 0;
        alternate->mode = 2;
        alternate->height = 0;
        alternate->word_18 = 0;
        alternate->word_54 = 0;
        alternate->word_50 = 0;
        inner_index = 0;
        do {
            spawn_player_view_cursor = (CombSpawnPlayerView *)((unsigned char *)base_player + inner_index * 0x58);
            spawn_player_view_cursor->surfaces[0].kind = 0;
            spawn_player_view_cursor->surfaces[0].x = 0;
            spawn_player_view_cursor->surfaces[0].y = 0x800;
            spawn_player_view_cursor->surfaces[0].z = 0;
            spawn_player_view_cursor->surfaces[0].surface = -1;
            spawn_player_view_cursor->surfaces[0].mode = 2;
            spawn_player_view_cursor->surfaces[0].height = 0;
            spawn_player_view_cursor->surfaces[0].word_18 = 0;
            spawn_player_view_cursor->surfaces[0].word_54 = 0;
            spawn_player_view_cursor->surfaces[0].word_50 = 0;
            inner_index++;
        } while (inner_index < 3);
        if (spawn->value_64 < 0) {
            CombPlacePlayerOnSurface((CombStartPlayer *)base_player, spawn->active, (short)position.vx,
                          (short)position.vy, (short)position.vz);
            ((CombStartPlayer *)base_player)->initial_surface = ((CombStartPlayer *)base_player)->surface;
        } else {
            int direction = 1;
            short remainder = ((CombSpawnPlayerView *)base_player)->spawn->count;
            remainder %= 2;
            if (remainder != 0) direction = -1;
            CombSetStartPosition((CombStartPlayer *)base_player, gCombSelection->course, direction);
        }
    }
    CombResetPlayerState((CombPlayerReset *)base_player, ((CombSpawnPlayerView *)base_player)->forward_order);
    ((CombSpawnPlayerView *)base_player)->heading = heading;
    ((CombSpawnPlayerView *)base_player)->saved_speed = speed;
    ((CombSpawnPlayerView *)base_player)->velocity = velocity;
}

// FUNCTION: COMB.BIN:0x8006009C
void CombCopySetupValues(CombSetupState *setup_state, CombSetupSource *setup_source, int *progress)
{
    setup_state->values = setup_source->values;
    setup_state->word_0c = setup_source->word_0c;
    setup_state->value = setup_source->value;
    setup_state->link = setup_source->link;
    setup_state->link->value = setup_state->value;
    setup_state->link->progress = progress;
}

// FUNCTION: COMB.BIN:0x800600E8
unsigned int CombAdjustPlayerTime(unsigned int remaining_time, int time)
{
    int *bonuses;
    CombPlayer **players = gCombPlayers;
    CombPlayer **player_cursor;
    int second_side = 0;
    int first_side = 0;
    unsigned int player_index;
    int other;
    int checkpoint;
    int previous;
    int last_checkpoint;
    int last_time;
    CombPlayerCheckpointView *player_checkpoint_view;
    player_index = 0;
    bonuses = gCombCourseValues;

    player_cursor = players;
    for (; (int)player_index < 2; player_index++, player_cursor++) {
        player_checkpoint_view = (CombPlayerCheckpointView *)*player_cursor;
        checkpoint = player_checkpoint_view->checkpoint;
        previous = player_checkpoint_view->previous_checkpoint;
        if (checkpoint < 4) {
            player_checkpoint_view->checkpoint_times[checkpoint] = time;
            if (player_checkpoint_view->side == 1) gCombCheckpointTimes[checkpoint] = time;
        }
        if (checkpoint >= 2 && checkpoint > previous) {
            if (checkpoint <= gCombHudAlternatingFrame && checkpoint < 4) {
                player_checkpoint_view->comparison_state = 0;
            }
            if (checkpoint > gCombHudAlternatingFrame && checkpoint < 4) {
                remaining_time += bonuses[checkpoint - 1];
                gCombHudAlternatingFrame = checkpoint;
                for (other = 0; other < 2; other++) {
                    ((CombPlayerCheckpointView *)players[other])->checkpoint_reset = 0;
                }
            }
            if (player_index < 2 && checkpoint >= 4) {
                player_checkpoint_view->finished_value = player_checkpoint_view->checkpoint_value;
            }
        } else if (player_checkpoint_view->comparison_state == 0) {
            player_checkpoint_view->comparison_state = -1;
        }
    }
    last_checkpoint = 0;
    last_time = 0;
    for (player_index = 0; (int)player_index < 2; player_index++) {
        player_checkpoint_view = (CombPlayerCheckpointView *)gCombPlayers[player_index];
        if (player_checkpoint_view->side == 1) first_side = player_index;
        if (player_checkpoint_view->comparison_state == 0) {
            other = player_checkpoint_view->checkpoint - 1;
            player_checkpoint_view->time_difference = player_checkpoint_view->checkpoint_times[other] - gCombCheckpointTimes[other];
            if (player_checkpoint_view->side == 2) {
                last_checkpoint = other;
                last_time = player_checkpoint_view->checkpoint_times[other];
                second_side = player_index;
            }
        }
    }
    if (last_checkpoint != 0) {
        CombPlayerCheckpointView *player_checkpoint_view_2;
        player_checkpoint_view_2 = (CombPlayerCheckpointView *)gCombPlayers[first_side];
        player_checkpoint_view_2->time_difference = gCombCheckpointTimes[last_checkpoint] - last_time;
        player_checkpoint_view_2->comparison_state = 0;
        if (player_checkpoint_view_2->time_difference == 0) {
            CombPlayerCheckpointView *second_player = (CombPlayerCheckpointView *)gCombPlayers[second_side];
            second_player->time_difference = 0;
            second_player->comparison_state = 0;
        }
    }
    return remaining_time;
}

// FUNCTION: COMB.BIN:0x80060328
static __inline__ int comb_result_score(int course, int value, int difference, int penalty)
{
    int result;
    value += 2500;
    value += (gCombCourseTargetTimes[course] - difference) / 20;
    if (penalty != 0) result = value - penalty * 10;
    else result = value + 500;
    if (result < 0) result = 0;
    return result;
}

void CombAssignPlayerRanks(CombPlayerResultView *first_player, CombPlayerResultView *second_player, int result)
{
    int first_total = 0;
    int second_total = 0;
    int index = 0;
    int bank = *(int *)(gCombSelection->unknown_16 + 2) != 3;
    int first_time = first_player->finish_time - first_player->start_time;
    int second_time = second_player->finish_time - second_player->start_time;
    int first_finished = first_player->finished;
    int second_finished = second_player->finished;
    int count = first_player->entry_count;
    int course = gCombSelection->course;
    CombResultWork result_work;
    CombResultEntry *second_entry;
    int first_score;
    int second_score;
    int tied;
    int first_rank;
    int second_rank;

    if (count > 0) {
        second_entry = second_player->entries;
        result_work.entry = first_player->entries;
        do {
            second_total += second_entry->score;
            first_total += result_work.entry->score;
            second_entry++;
            result_work.entry++;
            index++;
        } while (index < count);
    }
    {
        int score;
        int penalty;
        result_work.value = first_total + 2500;
        result_work.value += (gCombCourseTargetTimes[course] - first_time) / 20;
        penalty = first_player->penalty;
        if (penalty != 0) score = result_work.value - penalty * 10;
        else score = result_work.value + 500;
        if (score < 0) score = 0;
        first_score = score;
    }
    second_score = comb_result_score(course, second_total, second_time, second_player->penalty);

    first_rank = 1;
    second_rank = 1;
    if (result == 0) {
        switch (gCombResourceState) {
        case 0:
        case 1:
            if (first_finished == 0) first_rank = 2;
            else if (second_finished == 0) second_rank = 2;
            break;
        case 2:
            if (first_finished == 0) first_rank = 2;
            else if (second_finished == 0) second_rank = 2;
            else if (first_total != second_total) {
                if (first_total > second_total) second_rank = 2;
                else first_rank = 2;
            }
            break;
        case 3:
        default:
            do {
                tied = first_score == second_score;
            } while (0);
            if (!tied) {
                if (first_score > second_score) {
                    first_rank = 1;
                    second_rank = 2;
                } else {
                    first_rank = 2;
                    second_rank = 1;
                }
            }
            break;
        }
    } else if (result == 1) first_rank = 2;
    else if (result == 2) second_rank = 2;
    first_player->rank = first_rank;
    first_player->result->rank = first_rank;
    second_player->rank = second_rank;
    second_player->result->rank = second_rank;
    if (first_rank != second_rank) {
        if (first_rank == 1) gCombResourceCounter = 0;
        else gCombResourceCounter = 1;
    } else gCombResourceCounter = -1;
    IncrementCategoryCounter(bank, gCombResourceState, gCombResourceCounter);
}

// FUNCTION: COMB.BIN:0x800605A8
int CombOpenCourseMenu(void)
{
    int active = *(int *)(gCombSelection->unknown_16 + 2) != 3;
    int result;
    int *option;

    if (((CombPlayerCheckpointView *)gCombPlayers[0])->side ==
        ((CombPlayerCheckpointView *)gCombPlayers[1])->side) {
        *(long *)&gCombResourceCounter = -1;
    }
    option = &gCombResourceState;
    result = CombRunCourseMenu(gCombSelection->course, option, active);
    gCombSelection->option = *option;
    if (result != 1) {
        if (result < 2) {
            if (result == 0) {
                result = 2;
            } else {
                result = 0;
            }
        } else {
            result = 0;
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80060660
int CombOpenCheckpointMenu(CombPlayerCheckpointView *player_checkpoint_view)
{
    CombSettings *settings = gCombSelection;
    int active = *(int *)(settings->unknown_16 + 2) != 3;
    int result;
    int *option;

    player_checkpoint_view->finished_value = player_checkpoint_view->checkpoint_value;
    option = &gCombResourceState;
    result = CombRunCourseMenu(settings->course, option, active);
    gCombSelection->option = *option;
    if (result != 1) {
        if (result < 2) {
            if (result == 0) {
                result = 2;
            } else {
                result = 0;
            }
        } else {
            result = 0;
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x800606F0
void CombPauseGameplayAudio(void)
{
    AcquireSoundFlag();
    PauseCdAudio();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: COMB.BIN:0x80060728
void CombResumeGameplayAudio(void)
{
    int selected;

    ReleaseSoundFlag();
    selected = *(short *)gCombSelection->unknown_16;
    if (selected >= 0) {
        ResumeCdAudio(selected, 2);
    }
}

// FUNCTION: COMB.BIN:0x8006076C
void func_8006076C(const unsigned char *name)
{
    int i = 0;
    CombPlaybackResetView *player = (CombPlaybackResetView *)gCombPlayers[0];

    do {
        ((CombPlayerNameView *)player)->name[i] = name[i];
        i++;
    } while (i < 4);
    CombSavePlaybackRecord(player);
}

// FUNCTION: COMB.BIN:0x800607B4
void CombInitializeMotionState(CombMotionState *motion_state, short motion_mode, int heading, int x, int y, int z)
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
    ReadGeomOffset(&gCombGeomOffsetX, &gCombGeomOffsetY);
}

// FUNCTION: COMB.BIN:0x80060BD8
void CombPushPositionSample(CombMotionState *motion_state, int *position)
{
    unsigned int selected;

    selected = motion_state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    motion_state->selected = selected;
    motion_state->samples[selected].x = position[0];
    motion_state->samples[selected].y = position[1];
    motion_state->samples[selected].z = position[2];
}

// FUNCTION: COMB.BIN:0x80060C24
int CombSmoothMotionAngle(CombMotionState *motion_state, int sample, int target)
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

// FUNCTION: COMB.BIN:0x80061440
void CombUpdateTrackingPose(CombCameraPlayerView *camera_player, int progress, int frozen)
{
    CombPlayerMotionView *player_motion_view = (CombPlayerMotionView *)camera_player;
    VECTOR delta;
    short saved_state;
    short airborne;
    CombMotionState *motion_state;
    CombMotionSample *current_motion_sample;
    CombMotionSample *next_motion_sample;
    VECTOR *position;
    long slope;
    int heading;
    int height;
    int angle;
    int sample_index;
    int bounded;
    int difference;
    int mode;

    motion_state = player_motion_view->motion;
    saved_state = player_motion_view->state;
    mode = (unsigned short)motion_state->mode;
    heading = motion_state->value;
    height = motion_state->negative_height;
    airborne = player_motion_view->airborne;
    position = &player_motion_view->position;
    if (!frozen) {
        sample_index = motion_state->selected - 3;
        if (sample_index < 0) sample_index = motion_state->selected + 1;
        current_motion_sample = &motion_state->samples[motion_state->selected];
        next_motion_sample = &motion_state->samples[sample_index];
        difference = current_motion_sample->x - next_motion_sample->x;
        angle = difference * difference;
        difference = current_motion_sample->z - next_motion_sample->z;
        angle = SquareRoot0(angle + difference * difference);
        if (angle >= 11) angle = ratan2(current_motion_sample->y - next_motion_sample->y, angle);
        else angle = 0;
        slope = angle * 3600 >> 12;
        if (slope > 0) {
            slope = slope > 800 ? 800 : slope;
        } else {
            slope = slope < -800 ? -800 : slope;
        }
        mode = CombSmoothMotionAngle(motion_state, slope, (short)mode);
        sample_index = motion_state->selected + 1;
        current_motion_sample = motion_state->samples;
        if (sample_index < 4) current_motion_sample += sample_index;
        delta.vx = current_motion_sample->x - position->vx;
        delta.vy = current_motion_sample->y - position->vy;
        delta.vz = current_motion_sample->z - position->vz;
        if (player_motion_view->progress < progress) {
            slope = ratan2(delta.vx, delta.vz);
        } else if (player_motion_view->reverse == 0) {
            slope = player_motion_view->heading;
        } else {
            slope = player_motion_view->heading - 2048;
        }
        difference = slope - heading;
        difference = difference << 20 >> 20;
        if ((unsigned int)(difference + 91) > 182) {
            if (difference > 0) heading += 91;
            else heading -= 91;
        } else heading = slope;
        heading = heading << 20 >> 20;
        if (player_motion_view->vertical_motion < 0 && airborne != 0) {
            height += 10;
            difference = -motion_state->unknown_086;
            bounded = difference < height;
        } else {
            height -= 5;
            difference = -motion_state->height;
            bounded = height < difference;
        }
        if (bounded) height = difference;
    }
    ((CombMotionTransformView *)motion_state)->matrix = gIdentityMatrix;
    slope = ((short)mode << 12) / 3600;
    RotMatrixX(slope, &((CombMotionTransformView *)motion_state)->matrix);
    RotMatrixY(heading, &((CombMotionTransformView *)motion_state)->matrix);
    ((CombMotionTransformView *)motion_state)->matrix.t[1] = height;
    ((CombMotionTransformView *)motion_state)->word_7c = 0;
    ((CombMotionTransformView *)motion_state)->word_34 = 0;
    ((CombMotionTransformView *)motion_state)->rotation.vx = slope;
    ((CombMotionTransformView *)motion_state)->rotation.vy = heading;
    ((CombMotionTransformView *)motion_state)->rotation.vz = 0;
    motion_state->mode = mode;
    motion_state->value = heading;
    motion_state->negative_height = height;
    *(int *)(motion_state + 1) = saved_state;
}

// FUNCTION: COMB.BIN:0x80060E14
int CombUpdateMotionTransform(CombCameraPlayerView *camera_player, int active, int frozen)
{
    CombPitchMotionPlayer *pitch_motion_player = (CombPitchMotionPlayer *)camera_player;
    CombPitchMotionState *pitch_motion_state = &pitch_motion_player->motion->motion;
    unsigned int pitch = (unsigned short)pitch_motion_state->mode;
    int heading = pitch_motion_state->value;
    short *history = pitch_motion_state->angle_buffer;
    int position[3];
    int sample_index, history_index, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    CombPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = pitch_motion_state->selected + 1;
        point = &pitch_motion_state->samples[0].x;
        if (selected < 4) {
            point += selected * 6;
        }
        position[0] = pitch_motion_player->position[0] - point[0];
        position[1] = pitch_motion_player->position[1] - point[1];
        position[2] = pitch_motion_player->position[2] - point[2];
        func_800962A0(position, position);
        denominator = CombGetPlanarLength((short)position[0], (short)position[2]);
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
        if (pitch_motion_player->reverse != 0) {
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
        if (pitch_motion_state->word_1a0 != 0 && active != 0 && pitch_motion_state->word_19c <= 8) {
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
            if (pitch_motion_state->word_1a0 == -2) {
                pitch_motion_state->word_1a0 = 0;
            }
            if (angle.value - (short)pitch > sample_index) {
                pitch += history_index;
            } else {
                pitch = angle.value;
            }
        } else {
            if (pitch_motion_state->word_1a0 == -1) {
                pitch_motion_state->word_1a0 = -2;
            }
            if ((short)pitch - angle.value > sample_index) {
                pitch -= history_index;
            } else {
                pitch = angle.value;
            }
        }
        if (active > 0) {
            if (pitch_motion_state->word_194 == 0) {
                pitch_motion_state->word_198 = 100;
                pitch_motion_state->word_19c = 10;
                pitch_motion_state->word_1a0 = -1;
                pitch_motion_state->word_194 = ~pitch_motion_state->word_194;
            } else if (pitch_motion_state->word_19c != 0) {
                pitch_motion_state->word_19c--;
            } else {
                decay = pitch_motion_state->word_198;
                if (decay > 10) {
                    decay = 10;
                }
                pitch_motion_state->word_198 -= decay;
            }
            if ((unsigned int)(pitch_motion_state->word_19c - 7) < 2) {
                pitch += 60;
            }
            if (pitch_motion_state->word_19c == 0) {
                active--;
            }
        } else {
            active = 0;
            pitch_motion_state->word_194 = 0;
            pitch_motion_state->word_198 = 0;
            pitch_motion_state->word_19c = 0;
            pitch_motion_state->word_1a0 = 0;
        }
        if ((short)pitch > 800) {
            pitch = 800;
        }
        if ((short)pitch < -800) {
            pitch = -800;
        }
        if (pitch_motion_player->reverse == 0) {
            angle.value = pitch_motion_player->heading;
            sample_index = angle.value - heading;
        } else {
            angle.value = pitch_motion_player->heading - 2048;
            sample_index = angle.value - heading;
        }
        sample_index = (sample_index << 20) >> 20;
        if ((pitch_motion_player->airborne != 0 && pitch_motion_player->movement != 0) ||
            (unsigned int)(sample_index + 169) < 339) {
            heading = angle.value;
        } else if (sample_index > 0) {
            heading += 170;
        } else {
            heading -= 170;
        }
        heading = (heading << 20) >> 20;
    }
    pitch_motion_state->matrix = gIdentityMatrix;
    sample = ((short)pitch << 12) / 3600;
    if (pitch_motion_player->reverse == 0) {
        sample_index = pitch_motion_player->rotation_x;
    } else {
        sample_index = -pitch_motion_player->rotation_x;
    }
    matrix = &pitch_motion_state->matrix;
    pitch_motion_state->rotation.vx = sample + sample_index;
    pitch_motion_state->rotation.vy = 0;
    pitch_motion_state->rotation.vz = 0;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading - pitch_motion_player->rotation_y, matrix);
    RotMatrixX(pitch_motion_player->rotation_x, matrix);
    RotMatrixY(pitch_motion_player->rotation_y, matrix);
    pitch_motion_state->word_07c = 0;
    pitch_motion_state->word_034 = 0;
    pitch_motion_state->mode = pitch;
    pitch_motion_state->value = heading;
    pitch_motion_state->matrix.t[1] = -pitch_motion_state->height - pitch_motion_state->translation_y;
    ((CombMotionExtended *)pitch_motion_state)->saved_height = pitch_motion_player->height;
    return active;
}

// FUNCTION: COMB.BIN:0x800617CC
void CombUpdatePitchedPose(CombPlayerMotionView *player_motion_view, int pitch, int progress)
{
    VECTOR delta;
    CombMotionState *motion_state = player_motion_view->motion;
    short *saved_state = &player_motion_view->state;
    int mode = (unsigned short)motion_state->mode;
    int heading = motion_state->value;
    int height = motion_state->negative_height;
    CombMotionSample *next_motion_sample;
    int index;
    long target;
    int difference;
    int bounded;

    if (player_motion_view->reverse) pitch = -pitch;
    mode = CombSmoothMotionAngle(motion_state, pitch * 3600 >> 12, (short)mode);
    index = motion_state->selected + 1;
    next_motion_sample = motion_state->samples;
    if (index < 4) next_motion_sample += index;
    delta.vx = next_motion_sample->x - player_motion_view->position.vx;
    delta.vy = next_motion_sample->y - player_motion_view->position.vy;
    delta.vz = next_motion_sample->z - player_motion_view->position.vz;
    if (player_motion_view->progress < progress) {
        target = ratan2(delta.vx, delta.vz);
    } else if (player_motion_view->reverse == 0) {
        target = player_motion_view->heading;
    } else {
        target = player_motion_view->heading - 2048;
    }
    difference = target - heading;
    difference = difference << 20 >> 20;
    if ((unsigned int)(difference + 91) > 182) {
        if (difference > 0) heading += 91;
        else heading -= 91;
    } else {
        heading = target;
    }
    heading = heading << 20 >> 20;
    ((CombMotionTransform *)motion_state)->coordinate.coord = gIdentityMatrix;
    target = (short)mode;
    target = (target << 12) / 3600;
    if (player_motion_view->vertical_motion < 0 && player_motion_view->airborne != 0) {
        height += 10;
        difference = -motion_state->unknown_086;
        bounded = difference < height;
    } else {
        height -= 5;
        difference = -motion_state->height;
        bounded = height < difference;
    }
    if (bounded) height = difference;
    RotMatrixX(target, &((CombMotionTransform *)motion_state)->coordinate.coord);
    RotMatrixY(heading, &((CombMotionTransform *)motion_state)->coordinate.coord);
    ((CombMotionTransform *)motion_state)->coordinate.coord.t[1] = height;
    ((CombMotionTransform *)motion_state)->coordinate.super = 0;
    ((CombMotionTransform *)motion_state)->coordinate.flg = 0;
    ((CombMotionTransform *)motion_state)->rotation.vx = target;
    ((CombMotionTransform *)motion_state)->rotation.vy = heading;
    ((CombMotionTransform *)motion_state)->rotation.vz = 0;
    motion_state->mode = mode;
    motion_state->value = heading;
    motion_state->negative_height = height;
    ((CombMotionExtended *)motion_state)->saved_height = *saved_state;
}

// FUNCTION: COMB.BIN:0x80061A64
void CombSetPlayerRelativeTranslation(CombMotionPlayer *motion_player, int *position)
{
    CombMotionTransform *transform = (CombMotionTransform *)motion_player->motion;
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

// FUNCTION: COMB.BIN:0x80061AB0
void CombSetAlternatePlayerRelativeTranslation(CombMotionPlayer *motion_player, int *position)
{
    CombMotionTransform *transform = (CombMotionTransform *)motion_player->motion;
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

// FUNCTION: COMB.BIN:0x80061AFC
void CombSetPlayerRelativeView(CombMotionPlayer *motion_player, int *position)
{
    CombCameraState *camera = (CombCameraState *)motion_player->motion;

    camera->view.vpx = camera->position[0] - motion_player->position[0];
    camera->view.vpy = camera->position[1] - motion_player->position[1];
    camera->view.vpz = camera->position[2] - motion_player->position[2];
    camera->view.vrx = position[0] - motion_player->position[0];
    camera->view.vry = position[1] - motion_player->position[1] - 150;
    camera->view.vrz = position[2] - motion_player->position[2];
}

// FUNCTION: COMB.BIN:0x80061B80
void CombApplyPosePitch(CombMotionPlayer *motion_player)
{
    CombPoseState *pose_state = (CombPoseState *)motion_player->motion;
    GsCOORDINATE2 *coordinate = &pose_state->transform.coordinate;

    coordinate->coord = gIdentityMatrix;
    RotMatrixX(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    pose_state->saved_height = motion_player->height;
}

// FUNCTION: COMB.BIN:0x80061C20
void CombResetPlayerPose(CombPosePlayer *pose_player)
{
    VECTOR position;
    VECTOR rotation;
    CombPoseState *pose_state = (CombPoseState *)pose_player->player.motion;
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
    rotation = gCombDefaultPoseRotation;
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

// FUNCTION: COMB.BIN:0x800622D8
void CombApplySurfaceDisplacement(CombSurfaceMotionPlayer *surface_motion_player)
{
    VECTOR projected;
    CombSurfaceState original;
    CombSurfaceState moved;
    VECTOR delta;
    int slow = surface_motion_player->slow;
    int surface_mode = surface_motion_player->surface.mode;
    int alternate = surface_motion_player->alternate_surface.word_18;

    switch (surface_mode) {
    case 1:
    case 2:
        delta.vx = 0;
        delta.vy = gCombAlternateSurfaceForceY;
        delta.vz = 0;
        break;
    case 0:
    default:
        delta.vx = 0;
        if (surface_motion_player->vertical_speed > 0xA000)
            delta.vy = gCombSurfaceForceY;
        else
            delta.vy = gCombSlowSurfaceForceY;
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
            original = surface_motion_player->surface;
        else
            original = surface_motion_player->alternate_surface;
        moved = original;
        moved.x += delta.vx;
        moved.y += delta.vy;
        moved.z += delta.vz;
        if (original.height - moved.y < 0) {
            func_8006FC8C(&moved, &projected);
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
    surface_motion_player->motion_x += delta.vx;
    surface_motion_player->motion_y += delta.vy;
    surface_motion_player->motion_z += delta.vz;
}

// FUNCTION: COMB.BIN:0x800608D4
void CombResetSurfaceMotion(CombPlayerSurfaceMotionView *player_surface_motion_view)
{
    CombSurfaceMotionView *motion = player_surface_motion_view->motion;
    int state = motion->state;
    int heading;

    switch (state) {
    case 0:
        state = 1;
        break;
    case 2:
        state = 6;
        break;
    case 1:
    case 5:
    case 6:
        state = 0;
        break;
    }
    motion->state = state;
    heading = player_surface_motion_view->heading;
    if (player_surface_motion_view->reverse != 0) {
        heading += 0x800;
    }
    motion->heading = heading;
    motion->reset = 0;
}

// FUNCTION: COMB.BIN:0x80060940
void CombSetCameraState(CombPlayerCameraView *player_camera_view, int camera_mode)
{
    CombCameraModeView *camera_mode_view = player_camera_view->camera;
    int primary = -(player_camera_view->secondary_view < 1);

    switch (camera_mode) {
    case 5:
        camera_mode_view = player_camera_view->camera;
        camera_mode_view->camera_mode = 5;
        camera_mode_view->projection = 600;
        camera_mode_view->height = 350;
        camera_mode_view->unknown_086 = 200;
        camera_mode_view->view.vpx = player_camera_view->x;
        camera_mode_view->view.vpy = (player_camera_view->y + player_camera_view->target_y) >> 1;
        camera_mode_view->view.vpz = player_camera_view->z;
        camera_mode_view->view.vrx = 0;
        camera_mode_view->view.vry = 0;
        camera_mode_view->view.vrz = 0;
        camera_mode_view->view.rz = 0;
        camera_mode_view->view.super = 0;
        if (primary == -1) {
            GsSetProjection(camera_mode_view->projection);
        }
        camera_mode_view->rotation.vx = 0;
        camera_mode_view->rotation.vy = 0;
        camera_mode_view->rotation.vz = 0;
        break;
    case 2:
        camera_mode_view->camera_mode = 2;
        camera_mode_view->projection = 150;
        camera_mode_view->height = 350;
        camera_mode_view->unknown_086 = 200;
        camera_mode_view->view.vpz = 512;
        camera_mode_view->view.super = &camera_mode_view->camera_coordinate;
        camera_mode_view->view.vpx = 0;
        camera_mode_view->view.vpy = 0;
        camera_mode_view->view.vrx = 0;
        camera_mode_view->view.vry = 0;
        camera_mode_view->view.vrz = 0;
        camera_mode_view->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(camera_mode_view->projection);
        }
        camera_mode_view->rotation.vx = 0;
        camera_mode_view->rotation.vy = 0;
        camera_mode_view->rotation.vz = 0;
        break;
    case 1:
        camera_mode_view->camera_mode = 1;
        camera_mode_view->projection = 150;
        camera_mode_view->height = 250;
        camera_mode_view->unknown_086 = 250;
        camera_mode_view->view.vrz = -512;
        camera_mode_view->view.super = &camera_mode_view->camera_coordinate;
        camera_mode_view->view.vpx = 0;
        camera_mode_view->view.vpy = 0;
        camera_mode_view->view.vpz = 0;
        camera_mode_view->view.vrx = 0;
        camera_mode_view->view.vry = 0;
        camera_mode_view->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(camera_mode_view->projection);
        }
        break;
    case 0:
        camera_mode_view->projection = 150;
        camera_mode_view->height = 350;
        camera_mode_view->unknown_086 = 200;
        camera_mode_view->view.vpz = 512;
        camera_mode_view->view.super = &camera_mode_view->camera_coordinate;
        camera_mode_view->camera_mode = 0;
        camera_mode_view->view.vpx = 0;
        camera_mode_view->view.vpy = 0;
        camera_mode_view->view.vrx = 0;
        camera_mode_view->view.vry = 0;
        camera_mode_view->view.vrz = 0;
        camera_mode_view->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(camera_mode_view->projection);
        }
        break;
    case 6:
        camera_mode_view->camera_mode = 6;
        camera_mode_view->projection = 250;
        camera_mode_view->height = 350;
        camera_mode_view->unknown_086 = 200;
        camera_mode_view->view.vpz = 1024;
        camera_mode_view->view.super = &camera_mode_view->camera_coordinate;
        camera_mode_view->view.vpx = 0;
        camera_mode_view->view.vpy = 0;
        camera_mode_view->view.vrx = 0;
        camera_mode_view->view.vry = 0;
        camera_mode_view->view.vrz = 0;
        camera_mode_view->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(camera_mode_view->projection);
        }
        break;
    case 3:
        camera_mode_view->camera_mode = 3;
        camera_mode_view->projection = 150;
        camera_mode_view->height = 350;
        camera_mode_view->unknown_086 = 200;
        camera_mode_view->view.vpz = 512;
        camera_mode_view->view.super = &camera_mode_view->camera_coordinate;
        camera_mode_view->view.vpx = 0;
        camera_mode_view->view.vpy = 0;
        camera_mode_view->view.vrx = 0;
        camera_mode_view->view.vry = 0;
        camera_mode_view->view.vrz = 0;
        camera_mode_view->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(camera_mode_view->projection);
        }
        break;
    case 4:
        camera_mode_view->projection = 150;
        camera_mode_view->height = 350;
        camera_mode_view->unknown_086 = 200;
        camera_mode_view->view.vpz = 512;
        camera_mode_view->view.super = &camera_mode_view->camera_coordinate;
        camera_mode_view->camera_mode = 0;
        camera_mode_view->view.vpx = 0;
        camera_mode_view->view.vpy = 0;
        camera_mode_view->view.vrx = 0;
        camera_mode_view->view.vry = 0;
        camera_mode_view->view.vrz = 0;
        camera_mode_view->view.rz = 0;
        if (primary == -1) {
            GsSetProjection(camera_mode_view->projection);
        }
        camera_mode_view->camera_mode = 4;
        break;
    }
}

// FUNCTION: COMB.BIN:0x80061E48
int CombUpdatePlayerCamera(CombCameraPlayerView *camera_player_view, int update)
{
    CombCameraControl *camera = (CombCameraControl *)camera_player_view->motion;
    int angle_b = camera_player_view->angle_b;
    int angle_a = camera_player_view->angle_a;
    int mode = camera->mode;
    int result = 0;
    int roll;
    int step;
    int adjusted_yaw;
    int yaw;
    int speed;
    int lean;
    int state;
    int saved_z;
    int saved_x;
    CombCameraControl *transform;

    if (camera_player_view->pose->amount >= 0) {
        roll = 0;
        CombResetPlayerPose((CombPosePlayer *)camera_player_view);
        goto apply_view;
    }
    step = camera->transition;
    if (step >= 0) {
        step++;
        if (step < 4) {
            roll = 100;
            if (mode == 0) {
                camera->height = 250 + step * roll / 4;
                camera->view.vpz = step << 7;
                camera->view.vrz = 0;
            } else {
                state = 4 - step;
                camera->height = 250 + state * roll / 4;
                camera->view.vpz = state << 7;
                camera->view.vrz = 0;
            }
            camera->previous_height = camera->height;
            mode = 1;
        } else {
            CombSetCameraState((CombPlayerCameraView *)camera_player_view, mode);
            step = -1;
        }
        camera->transition = step;
    }
    state = camera_player_view->state;
    if (state >= 44) state -= 42;
    result = -1;
    switch (mode) {
    case 2:
        transform = (CombCameraControl *)camera_player_view->motion;
        transform->coordinate.coord = gIdentityMatrix;
        RotMatrixX(1024, &transform->coordinate.coord);
        transform->coordinate.coord.t[1] = -1000;
        transform->coordinate.super = 0;
        transform->coordinate.flg = 0;
        transform->saved_height = camera_player_view->height;
        camera->word_190 = 0;
        break;
    case 5:
        camera->word_190 = 0;
        break;
    case 1:
        if (state == 7) {
            yaw = camera_player_view->camera_yaw;
            if (camera_player_view->direction == 0) adjusted_yaw = yaw + 170;
            else adjusted_yaw = yaw - 170;
            camera_player_view->camera_yaw = adjusted_yaw;
        } else if (state == 8) {
            camera_player_view->camera_yaw = camera_player_view->yaw + camera_player_view->camera_yaw - ((camera_player_view->yaw + camera_player_view->camera_yaw) >> 2);
        } else {
            camera_player_view->camera_yaw = camera_player_view->yaw;
        }
        step = camera_player_view->yaw;
        adjusted_yaw = camera_player_view->camera_yaw;
        saved_x = (unsigned short)camera_player_view->rotation.vx;
        saved_z = (unsigned short)camera_player_view->rotation.vz;
        camera_player_view->rotation.vx = 0;
        camera_player_view->rotation.vz = 0;
        adjusted_yaw = (adjusted_yaw << 20) >> 20;
        camera_player_view->camera_yaw = adjusted_yaw;
        camera_player_view->yaw = adjusted_yaw;
        CombSetRotationAngles(&camera_player_view->rotation);
        camera_player_view->rotation.vx = saved_x;
        camera_player_view->rotation.vz = saved_z;
        camera->word_190 = CombUpdateMotionTransform(camera_player_view, camera->word_190, update);
        camera_player_view->yaw = step;
        break;
    case 0:
        roll = camera_player_view->velocity.vx >> 6;
        step = roll * roll;
        roll = camera_player_view->velocity.vz >> 6;
        speed = SquareRoot12(step + roll * roll);
        CombUpdateTrackingPose(camera_player_view, ((speed * 36 / 10) * 17) / 11, update);
        camera->word_190 = 0;
        break;
    case 6:
        roll = camera_player_view->velocity.vx >> 6;
        step = roll * roll;
        roll = camera_player_view->velocity.vz >> 6;
        speed = SquareRoot12(step + roll * roll);
        CombUpdateTrackingPose(camera_player_view, ((speed * 36 / 10) * 17) / 11, update);
        speed = camera->coordinate.coord.t[1];
        camera->word_190 = 0;
        camera->coordinate.coord.t[1] = speed + 50;
        break;
    }
camera_ready:
    if (update == 0) {
        if (camera->mode == 1) {
            if (camera_player_view->direction != 0) lean = camera_player_view->lean;
            else lean = -camera_player_view->lean;
            roll = lean * 360;
            if (angle_a != 0) {
                step = (angle_b - angle_a) * (90 - roll / 4096) * 128;
                roll += step;
            }
            camera->view.rz = roll;
            goto apply_view;
        }
        roll = 0;
        if (camera->mode != 5) {
            camera->view.rz = 0;
            goto apply_view;
        }
    }
    roll = camera->view.rz;
apply_view:
    camera->view.super->flg = 0;
    GsSetRefView2L(&camera->view);
    camera->view.rz = roll;
    return result;
}

// FUNCTION: COMB.BIN:0x80062694
void CombLimitPlayerSpeed(CombSpeedPlayer *speed_player, int braking, int half_speed,
                   int strong, int timer_mode, int scale)
{
    int limit = speed_player->speed_limit;
    int slow = speed_player->slow;
    int percent = speed_player->parameters->percent;
    int active = speed_player->active;
    int mode = speed_player->mode;
    int decrement = 98;
    int x, z, speed;
    int remaining_ticks;
    int new_x, new_z;

    if (timer_mode == -1 && (remaining_ticks = speed_player->timer) > 0) {
        remaining_ticks -= 3;
        remaining_ticks = remaining_ticks < 0 ? 0 : remaining_ticks;
        speed_player->timer = remaining_ticks;
        remaining_ticks = 0x2E035;
        if (remaining_ticks < limit)
            speed = limit;
        else
            speed = 0x2E035;
        limit = speed;
    }
    if (scale != 0)
        limit = (limit * scale) / 4096;
    if (half_speed != 0) {
        limit >>= 1;
    } else if (slow < 0 && braking == 0) {
        limit = (limit * percent) / 100;
    }
    remaining_ticks = speed_player->velocity_x >> 6;
    x = remaining_ticks * remaining_ticks;
    remaining_ticks = speed_player->velocity_z >> 6;
    z = remaining_ticks * remaining_ticks;
    speed = SquareRoot12(x + z);
    if (active != 0) {
        switch (mode) {
        case 3:
        case 4:
            limit = 0;
            remaining_ticks = !strong;
            if (remaining_ticks == 0) remaining_ticks = 4;
            else remaining_ticks = 1;
            decrement = (speed_player->deceleration * remaining_ticks) / 100;
            break;
        case 0:
        default:
            if (speed < 0x3983)
                break;
        case 1:
        case 2:
            limit = 0;
            decrement = speed_player->deceleration / 100;
            break;
        }
    }
    if (limit <= speed || braking != 0) {
        if (speed - limit >= 0x5C1) {
            speed_player->acceleration_x = 0;
            speed_player->acceleration_z = 0;
            if (half_speed != 0)
                limit = speed + decrement * -8;
            else
                limit = speed - decrement;
        } else if (braking != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            new_x = speed_player->velocity_x * limit / speed;
            new_z = speed_player->velocity_z * limit / speed;
            speed_player->velocity_x = new_x;
            speed_player->velocity_z = new_z;
        }
    }
}

// FUNCTION: COMB.BIN:0x80062978
int CombAdjustVelocityHeading(CombPlayerHeadingView *player_heading_view, int turn_step, int divisor)
{
    long motion_x = player_heading_view->motion_x;
    int difference = motion_x >> 6;
    int speed = difference * difference;
    long motion_z = player_heading_view->motion_z;
    short heading = player_heading_view->heading;
    int magnitude;
    int folded;
    int signed_heading;

    difference = motion_z >> 6;
    speed += difference * difference;
    speed = SquareRoot12(speed);
    motion_z = ratan2(-motion_x, -motion_z);
    signed_heading = (unsigned short)heading;
    signed_heading <<= 16;
    signed_heading >>= 16;
    signed_heading = motion_z - signed_heading;
    signed_heading <<= 20;
    difference = signed_heading >> 20;
    magnitude = __builtin_abs(difference);
    folded = magnitude;
    if (magnitude > 0x400)
        folded = 0x800 - magnitude;
    speed = speed * (0x400 - folded / divisor) >> 10;
    if (turn_step < folded) {
        difference = difference < 0 ? -turn_step : turn_step;
        if (magnitude >= 0x400)
            motion_z += difference;
        else
            motion_z -= difference;
    } else {
        if (magnitude < 0x400)
            motion_z = (short)heading;
        else {
            motion_z = ((heading - 0x800) << 20) >> 20;
        }
    }
    motion_x = -(speed * rsin(motion_z));
    motion_z = -(speed * rcos(motion_z));
    player_heading_view->motion_x = motion_x >> 12;
    player_heading_view->motion_z = motion_z >> 12;
    return -(magnitude < 0x400);
}

// FUNCTION: COMB.BIN:0x80062B2C
unsigned int CombGetPlayerSlope(CombPlayerSlopeView *player_slope_view)
{
    int history_index;
    CombSurfaceState *surface;
    int heading;
    int *history_a;
    int *history_b;
    int first_slope;
    int second_slope;
    int sample_index;
    int value_a;
    int value_b;
    int *cursor_a;
    int *cursor_b;

    history_index = player_slope_view->history_index % 16;
    if (player_slope_view->alternate_surface.word_18 == 0)
        surface = &player_slope_view->surface;
    else
        surface = &player_slope_view->alternate_surface;
    heading = (player_slope_view->heading << 20) >> 20;
    history_a = player_slope_view->motion->history_a;
    history_b = player_slope_view->motion->history_b;
    first_slope = (short)CombCalculateSlopeAlongHeading(surface, heading);
    second_slope = (short)CombCalculateSlopeAlongHeading(surface, ((heading - 1024) << 20) >> 20);
    if (surface->mode == 0) {
        history_a[history_index] = first_slope;
        history_b[history_index] = second_slope;
    } else {
        history_b[history_index] = 0;
    }
    first_slope = 0;
    second_slope = 0;
    sample_index = 0;
    cursor_b = history_b;
    cursor_a = history_a;
    do {
        value_b = *cursor_b++;
        value_a = *cursor_a++;
        sample_index++;
        first_slope += value_a;
        second_slope += value_b;
    } while (sample_index < 16);
    first_slope /= 16;
    second_slope /= 16;
    second_slope = (second_slope << 20) >> 20;
    first_slope = (first_slope << 20) >> 20;
    return (first_slope << 16) | (second_slope & 0xFFFF);
}

// FUNCTION: COMB.BIN:0x80062C94
void CombApplyAcceleration(CombPlayerImpulseView *player_impulse_view, int alternate)
{
    int impulse;

    if (alternate != 0)
        impulse = -gCombAlternateAcceleration;
    else
        impulse = -gCombBaseAcceleration;
    player_impulse_view->acceleration_y += (impulse * (player_impulse_view->parameters->scale >> 6)) / 64;
}

// FUNCTION: COMB.BIN:0x80062CF8
void CombApplyDirectionalForce(CombPlayerDirectionalImpulseView *player_directional_impulse_view, int force_direction)
{
    int impulse;
    int x;
    int z;
    SVECTOR vector_offset;

    impulse = 0x64000;
    if (player_directional_impulse_view->direction == 0)
        impulse = -0x64000;
    x = 0;
    z = 0;
    switch (force_direction) {
    case 0:
        z = (impulse >> 4) / 900;
        break;
    case 1:
        z = (-impulse >> 4) / 900;
        break;
    case 2:
        x = (-impulse >> 4) / 900;
        break;
    case 3:
        x = (impulse >> 4) / 900;
        break;
    }
    vector_offset.vx = x;
    vector_offset.vy = 0;
    vector_offset.vz = z;
    CombRotateShortVector(&vector_offset, &vector_offset);
    player_directional_impulse_view->acceleration_x += vector_offset.vx * 0x3840;
    player_directional_impulse_view->acceleration_y += vector_offset.vy * 0x3840;
    player_directional_impulse_view->acceleration_z += vector_offset.vz * 0x3840;
}

// FUNCTION: COMB.BIN:0x80062E8C
void CombApplyAlternateDirectionalForce(CombPlayerDirectionalImpulseView *player_directional_impulse_view, int force_direction)
{
    int impulse;
    int x;
    int z;
    SVECTOR vector_offset;

    impulse = 0x64000;
    if (player_directional_impulse_view->direction == 0)
        impulse = -0x64000;
    x = 0;
    z = 0;
    switch (force_direction) {
    case 0:
        z = (impulse >> 4) / 900;
        break;
    case 1:
        z = (-impulse >> 4) / 900;
        break;
    case 2:
        x = (-impulse >> 4) / 900;
        break;
    case 3:
        x = (impulse >> 4) / 900;
        break;
    }
    vector_offset.vx = x;
    vector_offset.vy = 0;
    vector_offset.vz = z;
    CombRotateShortVector(&vector_offset, &vector_offset);
    player_directional_impulse_view->acceleration_x += vector_offset.vx * 0x3840;
    player_directional_impulse_view->acceleration_y += vector_offset.vy * 0x3840;
    player_directional_impulse_view->acceleration_z += vector_offset.vz * 0x3840;
}

// FUNCTION: COMB.BIN:0x80063020
int CombRunCourseSession(FileLoadState *files, int session_mode)
{
    int duration;
    short success;
    int initial_state;
    short alternate;
    unsigned short saved_option;
    int first_flag;
    int second_flag;
    int player_index;
    CombPlayer **players;
    CombPlayer **player_base;
    CombSessionPlayerView *session_player_view;
    CombSettings *settings;
    short *flags;

    SetDispMask(1);
    duration = 0x1B8;
    if (session_mode < 0)
        gCombFrameLimit = ((int *)&gCourseScoreLimits[28])[-session_mode];
    settings = gCombSelection;
    flags = gCombAudioSettings;
    first_flag = ((CombSessionSettingsView *)settings)->first_flag;
    second_flag = ((CombSessionSettingsView *)settings)->second_flag;
    flags[0] = 0;
    flags[1] = 0;
    first_flag = first_flag != 0;
    second_flag = -(second_flag != 0);
    gCombRiderCourseIndex = first_flag;
    *(int *)gCombCourseQuadIndex = second_flag;
    success = CombPrepareCourseResources(files, settings);
    success &= CombAllocatePlayerResources();
    success &= CombAllocateHudSprites();
    success &= CombAllocateDigitSprites();
    CombSaveCoursePalette();
    CombLoadCourseSoundBanks();
    CombInitializeHudSprites();
    CombInitializeDigitSprites();
    if (success != 0) {
        CombLinkSceneObjects(gCombSceneModel, gCombRenderEntries, gCombSceneCounts->count);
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
    player_base = gCombPlayers;
    for (;;) {
        if ((unsigned int)(session_mode - 12) < 2) goto cleanup;
        alternate = -(gCombSelection->course == 1);
        if (gCombSelection->course == 6) alternate = -1;
        if (gCombSelection->course == 15) alternate = -1;
        CombInitializeCourseSession(gCombSelection, session_mode, 0, alternate);
        CombInitializeClipping(gCombCameraClipParameter, 400);
        CombInitializeRandomPoints(300);
        if (session_mode < 6) {
            if (session_mode >= 2) session_mode = CombRunGameplayLoop(2, 0);
        }
        if (session_mode >= 6 && (session_mode < 9 || (alternate = -1, session_mode == 9))) {
            CombInitializeCourseSession(gCombSelection, session_mode, -1, alternate);
            saved_option = *(unsigned short *)gCombSelection->unknown_16;
            switch (session_mode) {
            case 6:
            case 7:
                duration = ((CombSessionPlayerView *)gCombPlayers[0])->duration;
                *(unsigned short *)gCombSelection->unknown_16 = 16;
                break;
            case 8:
                duration = 1800;
                player_index = rand();
                CombSetCameraState((CombPlayerCameraView *)gCombPlayers[0], -((player_index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((CombSessionPlayerView *)gCombPlayers[0])->duration;
                break;
            }
            player_index = 0;
            players = player_base;
            do {
                ((CombSessionPlayerView *)players[player_index])->progress = 0;
                player_index++;
            } while (player_index < 2);
            ((CombSessionPlayerView *)gCombPlayers[0])->secondary_view = -1;
            session_mode = CombRunGameplayLoop(session_mode, duration);
            switch (initial_state) {
            case 7:
                session_mode = 1;
                break;
            case 8:
            case 9:
                session_mode = -(((CombSessionPlayerView *)gCombPlayers[0])->progress < duration) & 13;
                break;
            }
            *(unsigned short *)gCombSelection->unknown_16 = saved_option;
        }
        CombFreeRandomPoints();
        if (gSerialLinkState == -1) session_mode = 0;
        if ((unsigned int)session_mode < 2) goto cleanup;
        if ((unsigned int)(session_mode - 10) < 2) break;
    }
cleanup:
    VSync(0);
    SpuSetKey(0, 0x7F80FF);
    CombFreePlayerResources();
    CombFreeSceneObjects();
    CombFreeDigitSprites();
    CombFreeHudSprites();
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

// FUNCTION: COMB.BIN:0x80063460
void CombInitializeCourseSession(CombSettings *settings, int session_state, int update, int alternate)
{
    int character_flag;
    int course;
    short motion_flag;
    short second_flag;
    int active;
    int player_index;
    CombPlayer **players;

    character_flag = -(gCourseFileVariants[settings->character] != 0);
    course = settings->course;
    active = -1;
    if (update == 0)
        motion_flag = -(gCombAudioSettings[0] != 0);
    else
        motion_flag = -1;
    second_flag = -(gCombAudioSettings[1] != 0);
    CombSelectRecordPath(course);
    CombConfigureCourseLighting(course);
    CombSetSceneLights(&gCombCourseLights[0], &gCombCourseLights[1], &gCombCourseLights[2]);
    switch (session_state) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        player_index = 0;
        players = gCombPlayers;
        do {
            if (player_index == 0) {
                CombInitializeRunRecord(players[0], &settings->character, 0);
                ((CombPlayerNameView *)players[0])->name[0] = 'U';
                ((CombPlayerNameView *)players[0])->name[1] = 'S';
                ((CombPlayerNameView *)players[0])->name[2] = 'E';
                ((CombPlayerNameView *)players[0])->name[3] = 'R';
            } else {
                CombInitializeRunRecord(players[player_index], &settings->second_character, 0);
                ((CombPlayerNameView *)players[player_index])->name[0] = 'C';
                ((CombPlayerNameView *)players[player_index])->name[1] = 'P';
                ((CombPlayerNameView *)players[player_index])->name[2] = 'U';
                ((CombPlayerNameView *)players[player_index])->name[3] = ' ';
            }
            player_index++;
        } while (player_index < 2);
        break;
    case 6:
        active = 0;
        break;
    }
    CombResetCourseCollision();
    CombInitializeRun(course, character_flag, motion_flag, alternate, active);
    CombAnimationNoOp(update);
    CombInitializeHudPolygon(second_flag);
    CombResetTransitionCounter();
    CombSelectCourseTables(course);
    CombResetInputState();
    gCombCoursePaletteIndex = 0;
    CombLoadCoursePalette(0);
    if (course < 5) {
        if (course >= 3 && gCombCourseEffectModel != 0) {
            func_80080AB0(gCombCourseEffectModel, course, (short)gCombCourseModelInitialized, gCombCourseQuadIndex[0]);
            gCombCourseModelInitialized = 1;
        }
    }
    CombOrientCourseMesh(gCombCourseQuadIndex[0]);
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: COMB.BIN:0x80063DA4
void CombFreeSceneObjects(void)
{
    FreeHeapBlock(gCombSceneObjects);
    FreeHeapBlock(gCombSceneCoordinateArray);
}

// FUNCTION: COMB.BIN:0x80063DDC
void CombSelectRecordPath(int course)
{
    char *record_path = gCombRecordPath;

    gCombAnimationFlags = 0;
    gCombRecordFrame = 0;
    gCombRecordIndex = 0;
    gCombRecordCounter = 0;
    gCombRecordOffset = 0;
    gCombRunFrameOrTime = 0;
    gCombActiveRecordPath = record_path;
}

// FUNCTION: COMB.BIN:0x80063E24
void CombConfigureCourseLighting(int course)
{
    GsFOGPARAM fog;
    BpLightingTable lighting_table;
    BpLightColor *colors;
    int offset;

    lighting_table = gCombCourseLighting;

    gCombCourseLights[0].vx = 0;
    gCombCourseLights[0].vy = 1;
    gCombCourseLights[0].vz = -1;
    offset = course * sizeof(lighting_table.colors[0]);
    colors = (BpLightColor *)((unsigned char *)&lighting_table + offset);
    gCombCourseLights[0].r = colors[0].r;
    gCombCourseLights[0].g = colors[0].g;
    gCombCourseLights[0].b = colors[0].b;
    GsSetFlatLight(0, &gCombCourseLights[0]);

    gCombCourseLights[1].vx = -2;
    gCombCourseLights[1].vy = 1;
    gCombCourseLights[1].vz = 1;
    gCombCourseLights[1].r = colors[1].r;
    gCombCourseLights[1].g = colors[1].g;
    gCombCourseLights[1].b = colors[1].b;
    GsSetFlatLight(1, &gCombCourseLights[1]);

    gCombCourseLights[2].vx = 1;
    gCombCourseLights[2].vy = 1;
    gCombCourseLights[2].vz = 1;
    gCombCourseLights[2].r = colors[2].r;
    gCombCourseLights[2].g = colors[2].g;
    gCombCourseLights[2].b = colors[2].b;
    GsSetFlatLight(2, &gCombCourseLights[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        gCombSpecialAttributesEnabled = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        gCombSpecialAttributesEnabled = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: COMB.BIN:0x8006406C
void CombInitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, unsigned long length)
{
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: COMB.BIN:0x80064094
void CombInitializePlayerCamera(CombPlayerCameraView *player_camera_view)
{
    CombCameraModeView *camera = player_camera_view->camera;

    gCombCameraClipParameter = 0;
    GsInitCoordinate2(0, &camera->camera_coordinate);
    CombSetCameraState(player_camera_view, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: COMB.BIN:0x800640EC
void CombLinkSceneObjects(void *model_data, CombSceneEntry *entries, int count)
{
    GsDOBJ2 *model_object = 0;
    CombSceneModelScratch scratch = {0};
    CombSceneModelView *entry = (CombSceneModelView *)entries;
    unsigned int model_count;
    unsigned int model;
    unsigned long *tmd;
    unsigned long *mapping;
    GsCOORDINATE2 *coordinate;
    int scene_coordinate_array_index;

    for (scene_coordinate_array_index = 0; scene_coordinate_array_index < count; entry++, scene_coordinate_array_index++) {
        GsInitCoordinate2(0, &gCombSceneCoordinateArray[scene_coordinate_array_index]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(scene_coordinate_array_index * 80 + (int)gCombSceneCoordinateArray);
        coordinate->coord.t[0] = scratch.entry->position[0];
        coordinate->coord.t[1] = entry->position[1];
        coordinate->coord.t[2] = entry->position[2];
        coordinate->flg = 0;
        entry->data_18 += (unsigned int)entry;
        entry->data_1c += (unsigned int)entry;
    }
    do { mapping = (unsigned long *)model_data + 1; } while (0);
    GsMapModelingData(mapping);
    model = 0;
    model_count = ((unsigned int *)model_data)[2];
    tmd = (unsigned long *)model_data + 3;
    for (; model < model_count; model++) {
        GsLinkObject4((unsigned long)(tmd + model * 7), &gCombSceneObjects[model], 0);
    }
    entry = (CombSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (scene_coordinate_array_index = 0; scene_coordinate_array_index < 6; scene_coordinate_array_index++) {
            switch (scene_coordinate_array_index) {
            case 0:
                scratch.index = entry->objects[0].index;
                model_object = &gCombSceneObjects[scratch.index - 1];
                entry->objects[0].object = model_object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                model_object = &gCombSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = model_object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                model_object = &gCombSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = model_object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                model_object = &gCombSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = model_object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                model_object = &gCombSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = model_object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                model_object = &gCombSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = model_object;
                break;
            }
            if (scratch.index) {
                model_object->coord2 = &gCombSceneCoordinateArray[model];
                model_object->attribute = 0;
            }
        }
    }
    if (*(int *)gCombCourseQuadIndex == -1) {
        CombOrientCourseVectors(gCombSelection->course, -1);
        entry = (CombSceneModelView *)entries;
        scene_coordinate_array_index = 0;
        CombInitializeCourseTables();
        CombPrepareModelResources(gCombSceneResources);
        for (; scene_coordinate_array_index < count; entry++, scene_coordinate_array_index++) {
            coordinate = &gCombSceneCoordinateArray[scene_coordinate_array_index];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        CombOrientCourseVectors(gCombSelection->course, 0);
    }
}

// FUNCTION: COMB.BIN:0x80064418
void CombSetStartPosition(CombStartPlayer *start_player, int course, int side)
{
    CombStartOffsets x_offsets;
    CombStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = gCombStartOffsetsX;
    z_offsets = gCombStartOffsetsZ;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if ((*(int *)gCombCourseQuadIndex) == -1)
        x = -x;

    CombPlacePlayerOnSurface(start_player, 1, x, 0, z);
    start_player->initial_surface = start_player->surface;
}

// FUNCTION: COMB.BIN:0x8006457C
void CombConfigureRider(CombObjectState *object_state, int player_index, int rider_index, int kind,
                   int rider_option, int x, int y, int z)
{
    CombObjectTables tables;
    int course;
    CombSetupState *setup_state;
    CombObjectParameters *parameters;
    int reverse;
    int limit;
    int speed;
    unsigned short course_value;
    int percent;

    tables.course = gCombRiderCourseValues;
    tables.speeds = gCombRiderSpeeds;
    tables.limits = gCombRiderLimits;
    tables.percentages = gCombRiderPercentages;
    course = gCombSelection->course;
    parameters = &object_state->parameters;
    setup_state = AllocateFromHeapStart(0x4F4);
    if (rider_index >= 0) {
        reverse = 0;
    } else {
        reverse = -rider_index;
        rider_index = ~rider_index;
    }
    limit = tables.limits.values[gCombRiderCourseIndex][course][rider_index];
    speed = tables.speeds.values[gCombRiderCourseIndex][course][rider_index];
    object_state->value_66 = -1;
    object_state->active = 1;
    object_state->flag = 0xFF;
    object_state->entry = (CombObjectEntry *)&gCombRiderProfiles[rider_index];
    object_state->count = reverse + 1;
    object_state->index = rider_index;
    object_state->reverse = reverse;
    *(unsigned char *)&object_state->flag_5b = 0;
    if (rider_index == 5) kind = 12;
    if (rider_index == 6) kind = 13;
    parameters->kind = kind;
    parameters->value_44 = 0;
    parameters->value_48 = 0;
    CombApplyRiderTuning(parameters, 0);
    course_value = tables.course.course[course];
    object_state->limit = limit;
    object_state->course_value = course_value;
    percent = tables.percentages.course[course];
    object_state->value_6c = 0;
    object_state->value_62 = 0;
    object_state->timer = 30;
    object_state->speed = speed * percent / 100;
    if (rider_option != 0) object_state->value_64 = rider_option;
    else object_state->value_64 = 0xFFFF;
    *(int *)((char *)setup_state + 0x10) = x;
    *(int *)((char *)setup_state + 0x14) = y;
    *(int *)((char *)setup_state + 0x18) = z;
    CombSetupRiderAnimation(setup_state, 0, player_index, -(rider_index == 6));
    object_state->values = setup_state->values;
    object_state->word_0c = setup_state->word_0c;
    object_state->value = setup_state->value;
    object_state->link = setup_state->link;
    FreeHeapBlock(setup_state);
}

// FUNCTION: COMB.BIN:0x80064984
void CombResetPlayerState(CombPlayerReset *player_reset, int reverse)
{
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

    player_reset->word_4900 = initial_angle;
    player_reset->value_0760 = 15;
    player_reset->rotation.vz = 0;
    player_reset->value_0cb0 = 0;
    player_reset->value_0cb2 = 0;
    player_reset->value_0cb4 = 0;
    player_reset->vector_48d8.vx = 0;
    player_reset->vector_48d8.vy = 0;
    player_reset->vector_48d8.vz = 0;
    player_reset->vector_48e8.vx = 0;
    player_reset->vector_48e8.vy = 0;
    player_reset->vector_48e8.vz = 0;
    player_reset->word_48f8 = 0;
    player_reset->word_48fc = 0;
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
            CombResetEntry *reset_entry = (CombResetEntry *)((unsigned char *)player_reset + entry_offset + 0x774);

            reset_entry->word_00 = 0;
            reset_entry->word_04 = 0;
            reset_entry->value_08 = 0;
            reset_entry->value_0a = 0;
            entry_offset += sizeof(CombResetEntry);
        } while (++column < 2);
        row++;
        row_offset += sizeof(player_reset->entries[0]);
    } while (row < 2);

    player_reset->value_001a = 0;
    player_reset->value_001c = -1;
    player_reset->word_0020 = 0;
    player_reset->word_0024 = 0;
    player_reset->value_4906 = 0;
    player_reset->value_4908 = 0;
    player_reset->value_490a = 0;
    player_reset->value_490c = 0;
    player_reset->value_490e = 0;
    player_reset->value_4910 = 0;
    player_reset->byte_4912 = 0;
    player_reset->byte_4913 = 0;
    player_reset->value_4904 = 0;
}

// FUNCTION: COMB.BIN:0x80065428
void CombInitializeAnimationPose(BpAnimationState *animation_state, void *parent, int animation,
                   int offset, int extent)
{
    int object_index = 0;
    BpAnimationFrame *frame = *(animation + animation_state->animations)->frames;
    int count = *(animation + animation_state->frame_counts);
    unsigned int start = *(animation + animation_state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (object_index < count) {
        do {
            frame = CombApplyAnimationFrame(object_index + start, frame, animation_state, animation_state->coordinate_indices,
                                  animation_state->pmd, 0);
            object_index++;
        } while (object_index < count);
    }

    coordinate = CombBuildAnimationHierarchy(animation_state, parent, offset, extent);
    ((BpAnimationPlayback *)animation_state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)animation_state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: COMB.BIN:0x800654F0
GsCOORDINATE2 *CombBuildAnimationHierarchy(BpAnimationState *animation_state, GsCOORDINATE2 *parent,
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
            previous_flags = gCombAnimationFlags;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            gCombAnimationFlags = flags;
            goto done;
        }
    }

    flags = gCombAnimationFlags;
    root = 0;
    flags |= 2;
    gCombAnimationFlags = flags;
done:
    return root;
}

// FUNCTION: COMB.BIN:0x80065604
void CombFlipRiderTextures(int flip_first, int flip_second)
{
    RECT first_image = gCombFirstRiderImage;
    RECT second_image = gCombSecondRiderImage;
    RECT first_detail = gCombFirstRiderDetail;
    RECT second_detail = gCombSecondRiderDetail;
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

// FUNCTION: COMB.BIN:0x800657DC
void CombLoadCourseSoundBanks(void)
{
    CombCharacterBanks characters = gCombCharacterSoundBanks;
    CombCourseBanks courses = gCombCourseSoundBanks;

    CombLoadSoundBanks(courses.values[gCombSelection->course],
                  characters.values[gCombSelection->character]);
    ResetSoundQueue();
}

// FUNCTION: COMB.BIN:0x800658FC
void CombLoadSoundBanks(int first_bank, int second_bank)
{
    ResetSoundPlayback();
    VSync(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        VSync(0);
    }
}

// FUNCTION: COMB.BIN:0x80065968
void CombStartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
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
                        frame = CombApplyAnimationFrame(frame_index + start, frame, &playback->animation,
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
                CombApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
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

// FUNCTION: COMB.BIN:0x80065BA0
void CombAnimationNoOp(int update)
{
    return;
}

// FUNCTION: COMB.BIN:0x80065BA8
int CombApplyRiderTuning(CombObjectParameters *parameters, int tuning_mode)
{
    int kind = parameters->kind;
    int response;
    int speed;
    int selected;
    int tuning_coefficient_a = 0xC94E;
    int tuning_coefficient_b = 0x7308;

    switch (tuning_mode) {
    case 1:
        response = gCombRiderTuning[kind].scale[2];
        ((CombTuningParameters *)parameters)->turn = gCombRiderTuning[kind].angle[2] * 0x1000 / 360;
        speed = (gCombRiderTuning[kind].speed[2] * 0xA000 / 36) * 11 / 17;
        selected = 1;
        break;
    case 2:
    case 3:
        response = gCombRiderTuning[kind].scale[1];
        ((CombTuningParameters *)parameters)->turn = gCombRiderTuning[kind].angle[1] * 0x1000 / 360;
        speed = (gCombRiderTuning[kind].speed[1] * 0xA000 / 36) * 11 / 17;
        selected = 2;
        break;
    case 0:
    default:
        response = gCombRiderTuning[kind].scale[0];
        ((CombTuningParameters *)parameters)->turn = gCombRiderTuning[kind].angle[0] * 0x1000 / 360;
        speed = (gCombRiderTuning[kind].speed[0] * 0xA000 / 36) * 11 / 17;
        selected = 0;
    }
    ((CombTuningParameters *)parameters)->value_24 = tuning_coefficient_a;
    ((CombTuningParameters *)parameters)->value_28 = tuning_coefficient_b;
    ((CombTuningParameters *)parameters)->value_30 = 0x10000;
    ((CombTuningParameters *)parameters)->value_38 = 4;
    ((CombTuningParameters *)parameters)->response = (response + 4) * 0xF000 / 0x4F1A0;
    speed = speed * 110 / 100;
    ((CombTuningParameters *)parameters)->speed = speed;
    ((CombTuningParameters *)parameters)->response_scale = response * 0x19000 / 0x4F1A0;
    ((CombTuningParameters *)parameters)->speed_steps[3] = speed / 2;
    ((CombTuningParameters *)parameters)->speed_steps[0] = speed / 12;
    ((CombTuningParameters *)parameters)->speed_steps[1] = speed / 6;
    ((CombTuningParameters *)parameters)->speed_steps[2] = speed / 3;
    ((CombTuningParameters *)parameters)->speed_steps[4] = speed * 2 / 3;
    ((CombTuningParameters *)parameters)->speed_steps[5] = speed * 5 / 6;
    ((CombTuningParameters *)parameters)->speed_steps[6] = speed * 11 / 12;
    ((CombTuningParameters *)parameters)->weight = gCombRiderTuning[kind].adjustment;
    ((CombTuningParameters *)parameters)->unknown_4c = selected;
    return tuning_mode;
}

// FUNCTION: COMB.BIN:0x8006963C
int CombUpdatePlaybackFrame(CombPlaybackPlayerView *playback_player_view, int frame)
{
    int animation;
    int *position = &playback_player_view->surfaces[0].x;
    int *previous_position = &playback_player_view->surfaces[1].x;
    int previous_mode = playback_player_view->surfaces[1].mode;
    unsigned int buttons = gCombLeftMask | gCombSquareMask;
    BpAnimationPlayback *playback = &playback_player_view->playback;
    int active;
    int input_history_index;
    int surface_index;

    animation = playback_player_view->direction + 0x24;
    playback_player_view->surfaces[0].kind = buttons;
    if (frame < 30) {
        if (frame == 0) {
            frame = 1;
            playback_player_view->velocity_x /= 2;
            playback_player_view->velocity_z /= 2;
        }
        func_80065F5C(playback_player_view, 0, 0);
        if (previous_mode == 0) {
            frame++;
        }
    } else {
        CombStartAnimation(playback, animation, 2, 0);
        playback_player_view->playback.animation.word_4e0 = animation;
    }
    if (playback_player_view->surfaces[0].mode == 0) {
        active = 1;
    } else {
        active = 1;
        if (playback_player_view->surfaces[0].mode >= 0) {
            active = playback_player_view->surfaces[0].mode > 2;
        }
    }
    CombUpdateTrail(playback_player_view->effects,
                 position[0] - previous_position[0],
                 position[1] - previous_position[1],
                 position[2] - previous_position[2], active);
    playback_player_view->frame_count++;
    input_history_index = playback_player_view->history_count;
    if (input_history_index < 7500) {
        playback_player_view->history_count = input_history_index + 1;
        playback_player_view->input_history[input_history_index] = buttons;
    }
    for (surface_index = 2; surface_index != 0; surface_index--) {
        playback_player_view->surfaces[surface_index] = playback_player_view->surfaces[surface_index - 1];
    }
    return frame;
}

// FUNCTION: COMB.BIN:0x80069814
void CombCapturePlayerSample(CombSamplePlayer *sample_player, BpPlayerSample *sample)
{
    sample->dx = sample_player->surfaces[0].x - sample_player->surfaces[1].x;
    sample->dy = sample_player->surfaces[0].y - sample_player->surfaces[1].y;
    sample->dz = sample_player->surfaces[0].z - sample_player->surfaces[1].z;
    sample->pitch = sample_player->body_rotation.vx;
    sample->heading = sample_player->body_rotation.vy;
    sample->secondary_pitch = sample_player->secondary_pitch;
    sample->animation = sample_player->playback.animation.word_4e0;
    sample->mode = sample_player->surfaces[0].mode;
}

// FUNCTION: COMB.BIN:0x8006988C
int CombApplyPlayerSample(CombSamplePlayer *sample_player, BpPlayerSample *sample)
{
    if ((unsigned short)sample->animation < 2) {
        return 0;
    }

    if (sample->mode != 0x80) {
        sample_player->surfaces[0].x += sample->dx;
        sample_player->surfaces[0].y += sample->dy;
        sample_player->surfaces[0].z += sample->dz;
        sample_player->body_rotation.vx = sample->pitch;
        sample_player->body_rotation.vy = sample->heading;
        sample_player->body_rotation.vz = 0;
        sample_player->secondary_pitch = sample->secondary_pitch;
        sample_player->playback.animation.word_4e0 = sample->animation;
        sample_player->surfaces[0].mode = sample->mode;
    } else {
        CombPlacePlayerOnSurface((CombStartPlayer *)sample_player, sample->secondary_pitch, sample->dx, 0, sample->dz);
        sample_player->body_rotation.vx = sample->pitch;
        sample_player->body_rotation.vy = sample->heading;
        sample_player->body_rotation.vz = 0;
        sample_player->secondary_pitch = 0;
        sample_player->playback.animation.word_4e0 = sample->animation;
        sample_player->surfaces[0].mode = 0;
    }
    return -1;
}

// FUNCTION: COMB.BIN:0x800699A0
void CombUpdatePlayerCoordinates(CombPlayerCoordinates *player_coordinates)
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

// FUNCTION: COMB.BIN:0x80069ACC
int CombPlacePlayerOnSurface(CombStartPlayer *start_player, int start, short x, short y, short z)
{
    CombSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    CombSurfaceState *surface;
    CombStartLocation *location;
    CombSceneEntry *scene_entry;
    int surface_status;
    int height;

    scene_entry = &gCombRenderEntries[start];
    memset_800449E8((unsigned char *)&offset_position, 0, sizeof(offset_position));
    surface_status = 0;
    offset_position.vx = ((int *)scene_entry->unknown_00)[0] + x;
    offset_position.vy = ((int *)scene_entry->unknown_00)[1] + y;
    offset_position.vz = ((int *)scene_entry->unknown_00)[2] + z;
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
    height = CombFindConnectedSurface(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        start_player->surface.surface = surface->surface;
        location = (CombStartLocation *)start_player->unknown_00;
        location->entry = &gCombRenderEntries[surface->surface];
        location->related[0] = location->entry->linked_entries[0];
        location->related[1] = location->entry->linked_entries[1];
        location->related[2] = location->entry->linked_entries[2];
        location->x = ((int *)location->entry->unknown_00)[0];
        location->y = ((int *)location->entry->unknown_00)[1];
        surface_status = -1;
        location->z = ((int *)location->entry->unknown_00)[2];
        surface->y = height;
        surface->mode = 0;
    }
    return surface_status;
}

// FUNCTION: COMB.BIN:0x80069CE0
int CombIsVoiceActive(unsigned long voice_bit)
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

// FUNCTION: COMB.BIN:0x80069D40
int CombQueueAvailableVoice(int sample_index)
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

// FUNCTION: COMB.BIN:0x80069D84
void CombQueuePlayerVoice(int sample, int voice_mode)
{
    int lower;

    if (sample < 0) {
        return;
    }
    if (voice_mode == 5) {
        if (sample < 34) {
            lower = sample < 29;
            sample = 28;
            if (lower) {
                sample = 29;
            }
            goto play;
        }
    } else {
        if (voice_mode != 6) {
            goto play;
        }
        if (sample < 34) {
            lower = sample < 29;
            sample = 29;
            if (!lower) {
                sample = 28;
            }
            goto play;
        }
    }
    sample = 29;
play:
    QueueVoiceSample(0x10000, sample);
}

// FUNCTION: COMB.BIN:0x80069E00
int CombCalculateTrickScore(CombScorePlayer *score_player, BpScore *score)
{
    BpScoreLimit *limit = &score_player->limit;
    BpScoreMotion *motion = &score_player->motion;
    int *position = score_player->position;
    int value, angle, absolute_angle, slot, x, z;
    int result;
    CombScorePlayer *move_player;

    if (score_player->motion.heading_active) {
        angle = ratan2(score_player->velocity.vx, score_player->velocity.vz);
        value = (int)((unsigned int)(score_player->rotation.vy - angle) << 20) >> 20;
        absolute_angle = value < 0 ? -value : value;
        value = absolute_angle;
        angle = value > 0x400 ? 0x800 - value : value;
        value = angle >> 7;
        /* Index 8 reads the first halfword of the following table. */
        score->heading_bonus = *(unsigned short *)((unsigned long)gCombHeadingBonuses +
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
                move_player = (CombScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed ID reads the first word at the next table address. */
            value = *(int *)((unsigned long)gCombTrickScoreTable + result * sizeof(int));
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
    score->height_bonus = gCombHeightBonuses[value];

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
        CombCombineTrickBonuses(score);
    }
    return CombSumTrickBonuses(score);
}

// FUNCTION: COMB.BIN:0x8006A1A0
void CombCombineTrickBonuses(BpScore *score)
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

// FUNCTION: COMB.BIN:0x8006A230
int CombSumTrickBonuses(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: COMB.BIN:0x8006A288
int CombDetectMoveInput(CombMovePlayer *move_player)
{
    int detected_move_id = 0;
    int clear = -(move_player->airborne == 0);
    unsigned int buttons = move_player->buttons;
    unsigned int previous = move_player->previous_buttons;
    int keep[4];
    int move_index, offset;
    int cleanup_offset;
    int cleanup_count;
    int *fill_cursor;
    int *cleanup_cursor;
    int *cursor;
    CombMoveState *move;
    CombMoveWork move_work;
    unsigned int pressed_buttons;
    int invalid = -1;
    int sentinel;
    unsigned int directions;
    unsigned char step;
    int table_offset;

    for (move_index = 3; move_index >= 0; move_index--) keep[move_index] = invalid;
    if (!clear) {
        pressed_buttons = (buttons ^ previous) & buttons;
        sentinel = -1;
        for (move_index = 0, offset = 0x890; move_index < 13; move_index++, offset += 0x48) {
            move = (CombMoveState *)((unsigned char *)move_player + offset);
        check_step:
            move_work.mask = move->masks[move->step];
            if (move->step < move->step_count && (pressed_buttons & move_work.mask)) {
                move->timer = 0;
                if (move->step == move->step_count - 1) {
                    clear = -1;
                    move_work.count = 1;
                    table_offset = 0;
                    detected_move_id = move->id;
                    cursor = keep + 1;
                    move->complete = sentinel;
                    keep[0] = detected_move_id;
                    do {
                        if (detected_move_id == *(short *)((unsigned char *)gCombMoveAliasIds + table_offset)) {
                            *cursor = *(short *)((unsigned char *)(&gCombMoveAliasIds[1]) + table_offset);
                            move_work.count++;
                            cursor++;
                        }
                        table_offset += 4;
                    } while (table_offset < 20);
                    if (move_work.count < 4) {
                        fill_cursor = (int *)(move_work.count * 4 + (unsigned int)keep);
                        do {
                            *fill_cursor = sentinel;
                            move_work.count++;
                            fill_cursor++;
                        } while (move_work.count < 4);
                    }
                } else {
                    step = move->step + 1;
                    move->step = step;
                    directions = gCombL1Mask | gCombL2Mask | gCombR1Mask | gCombR2Mask;
                    if (!(move_work.mask & directions) && (move->masks[step] & directions)) goto check_step;
                }
            } else {
                if (move->complete == sentinel) {
                    if ((move_work.mask & buttons) == move_work.mask) {
                        detected_move_id = move->id;
                        move->timer = 0;
                        goto timeout;
                    }
                    move->timer = move->timeout + 1;
                } else {
                    move->timer++;
                }
            }
        timeout:
            if (move->timer > move->timeout) {
                move->timer = 0;
                move->step = 0;
                move->complete = 0;
            }
        }
    }
    if (clear) {
        for (move_index = 0, cleanup_offset = 0x890; move_index < 13; move_index++, cleanup_offset += 0x48) {
            move = (CombMoveState *)((unsigned char *)move_player + cleanup_offset);
            move_work.id = move->id;
            for (cleanup_count = 0, cleanup_cursor = keep; cleanup_count < 4; cleanup_count++, cleanup_cursor++) {
                if (move_work.id == *cleanup_cursor) break;
            }
            if (cleanup_count >= 4) {
                move->timer = 0;
                move->step = 0;
                move->complete = 0;
            }
        }
    }
    return detected_move_id;
}

// FUNCTION: COMB.BIN:0x8006A4F8
void CombUpdateInputOffsets(CombInputPlayer *input_player, unsigned int side)
{
    CombResetEntry *first_y = &input_player->entries[0][0];
    CombResetEntry *second_y = &input_player->entries[0][1];
    CombResetEntry *first_x = &input_player->entries[1][0];
    CombResetEntry *second_x = &input_player->entries[1][1];
    CombInputMotion *motion = &input_player->motion;
    unsigned int buttons = input_player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (input_player->airborne == 0) {
        held = buttons & ((unsigned int)gCombCrossMask << (side << 4));
    } else {
        held = 0;
    }
    {
        CombInputResults result_y = {0, 0};
        CombInputResults result_x = {0, 0};
        result_y.first = CombAdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)gCombRightMask << (side << 4)),
            buttons & ((unsigned int)gCombLeftMask << (side << 4)), held);
        result_x.first = CombAdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)gCombUpMask << (side << 4)),
            buttons & ((unsigned int)gCombDownMask << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = CombAdjustInputOffset(second_y, y,
            buttons & ((unsigned int)gCombRightMask << (side << 4)),
            buttons & ((unsigned int)gCombLeftMask << (side << 4)), held);
        result_x.second = CombAdjustInputOffset(second_x, x,
            buttons & ((unsigned int)gCombUpMask << (side << 4)),
            buttons & ((unsigned int)gCombDownMask << (side << 4)), held);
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

// FUNCTION: COMB.BIN:0x8006A740
int CombAdjustInputOffset(CombResetEntry *reset_entry, int amount, unsigned int positive_input,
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

// FUNCTION: COMB.BIN:0x8006A874
void CombResetMotionHistory(CombMotionPlayer *motion_player)
{
    int sample_index = 0;
    CombMotionState *motion = motion_player->motion;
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

// FUNCTION: COMB.BIN:0x8006A8A8
void CombInitializeHudPolygon(int hud_mode)
{
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        gCombHudPolygonState = -1;
    } else {
        gCombHudPolygonState = 0;
    }

    __builtin_memcpy(gCombHudTimeText, gCombHudTimeTemplate, sizeof(gCombHudTimeTemplate));
    gCombHudPolygonFrame = 0;
    gCombHudTimeText[4] = '"';

    SetPolyFT4(&gCombHudPolygon);
    gCombHudPolygon.r0 = 128;
    gCombHudPolygon.g0 = 128;
    gCombHudPolygon.b0 = 128;
    gCombHudPolygon.clut = GetClut(816, 464);
    gCombHudPolygon.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    gCombHudPolygon.v0 = 0;
    gCombHudPolygon.v1 = 0;
    gCombHudPolygon.v2 = 47;
    gCombHudPolygon.v3 = 47;
    texture_u = texture_index * texture_stride;
    gCombHudPolygon.u0 = texture_u;
    gCombHudPolygon.u1 = texture_u + 47;
    gCombHudPolygon.u2 = texture_u;
    gCombHudPolygon.u3 = texture_u + 47;
}

// FUNCTION: COMB.BIN:0x8006A9EC
int CombDrawDistanceIndicator(GsOT *ordering_table, CombPlayerRenderStateView *player_render_state_view, unsigned int draw, int screen_x, int screen_y)
{
    BpDistancePlayer *distance_player = (BpDistancePlayer *)player_render_state_view;
    GsOT_TAG *ordering_tag = &ordering_table->org[4];
    int distance;
    int display_distance;
    int number_x = screen_x + 88;
    int number_y = screen_y + 80;

    distance = CombGetFixedPlanarLength((short)(distance_player->x - distance_player->previous_x),
                             (short)(distance_player->z - distance_player->previous_z));
    display_distance = (distance * 108000) / 170500;
    display_distance = (display_distance * 100) / 110;
    display_distance = (display_distance * 100) / 160;
    if (draw != 0) {
        CombDrawDistanceDigits(ordering_tag, display_distance, number_x, number_y);
        CombDrawDistanceIcon(ordering_tag, screen_x + 112, number_y);
    }
    return distance;
}

// FUNCTION: COMB.BIN:0x8006AB40
void CombDrawHudDigits(GsOT *ordering_table, unsigned int number, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    number /= 1000;
    y_offset -= 104;
    if (number > 99) {
        number = 99;
    }
    func_80076FA0(ordering_tag, number, x_offset, y_offset, 2);
}

// FUNCTION: COMB.BIN:0x8006AB94
void CombDrawConditionalHudIcon(GsOT *ordering_table, int mode_changed)
{
    if (gCombHudIconVisible != 0) {
        CombDrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --gCombHudIconTimer == 0) {
        gCombHudIconTimer = 10;
        gCombHudIconVisible = -(gCombHudIconVisible == 0);
    }
}

// FUNCTION: COMB.BIN:0x8006AC14
int CombSlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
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
    CombDrawPositionedIcon(ordering_table, position + x, y - 52);
    return position;
}

// FUNCTION: COMB.BIN:0x8006AC7C
void CombDrawSurfaceMarker(GsOT *ordering_table, CombPlayer *player, unsigned int depth_shift)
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
    vertex_3 = gCombMarkerVertex;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    quad = (POLY_FT4 *)gPacketCursor;
    *quad = gCombHudPolygon;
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

// FUNCTION: COMB.BIN:0x8006B2D0
void CombDrawScoreEntry(GsOT *ordering_table, CombHudEntry *hud_entry, int *animation_counter, int direction, int animation_paused, int extra)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int value = *(int *)(hud_entry->unknown + 0x14);

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*animation_counter >= 0) {
        gPacketCursor = CombAppendScoreEntry(ordering_tag, gPacketCursor, value, animation_counter, animation_paused);
    }
    if (gCombHudPolygonFrame != 0) {
        CombDrawScoreDetails(ordering_table, hud_entry);
    }
}

// FUNCTION: COMB.BIN:0x8006B370
void CombDrawScoreDetails(GsOT *ordering_table, CombHudEntry *hud_entry)
{
    CombScoreLabels labels;
    char lines[14][32];
    int values[14];
    BpScore *score = (BpScore *)hud_entry;
    int line_index;
    int screen_x;
    int screen_y;

    labels = gCombScoreLabels;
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
        sprintf(lines[line_index], gCombScoreLineFormat, labels.text[line_index], values[line_index]);
    }
    for (line_index = 0; line_index < 12; line_index++) {
        CombDrawTextAt(ordering_table->org + 3, gCombDigitFont, lines[line_index], screen_x, screen_y, 0);
        screen_y += 8;
    }
}

// FUNCTION: COMB.BIN:0x8006B528
void CombDrawScoreBreakdown(GsOT *ordering_table, CombHudEntry *hud_entry, int *animation_counter, int frozen, int duration)
{
    char lines[2][256];
    int widths[2];
    TILE tile;
    DR_MODE draw_mode;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int font_index = gCombHudFont;
    CombHudFont *font = (CombHudFont *)&gCombFonts[font_index];
    int height = gCombFonts[font_index].height;
    unsigned char red = font->red;
    unsigned char green = font->green;
    unsigned char blue = font->blue;
    int time;
    int shade;
    int line_index;
    int count;
    int screen_x, screen_y;

    time = *animation_counter;
    if (time >= 0) {
        if (time < duration / 2) shade = time * 10;
        else shade = (duration - time) * 10;
        if ((short)shade > 128) shade = 128;
        if ((short)shade < 0) shade = 0;
        CombSetFontStyle(gCombHudFont, -1, 128, 128, 128);
        for (line_index = 0; line_index < 2; line_index++) {
            widths[line_index] = CombFormatScoreLine(hud_entry, lines[line_index], line_index);
        }
        if (widths[0] + widths[1] >= 34) {
            count = 2;
        } else {
            count = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(lines[0], gCombScoreSeparator);
                    widths[0]++;
                }
                widths[0] += widths[1];
                strcat(lines[0], lines[1]);
            }
        }
        for (line_index = 0; line_index < count; line_index++) {
            widths[line_index] *= 8;
            screen_x = -widths[line_index] / 2;
            screen_y = 72;
            if (line_index != 0) screen_y = height + 72;
            font->red = shade;
            font->green = shade;
            font->blue = shade;
            CombDrawTextAt(ordering_table->org + 3, gCombHudFont, lines[line_index], screen_x, screen_y, 0);
            SetTile(&tile);
            tile.code |= 2;
            SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
            tile.x0 = screen_x;
            tile.y0 = screen_y;
            tile.w = widths[line_index];
            tile.r0 = shade;
            tile.g0 = shade;
            tile.b0 = shade;
            tile.h = height;
            *(TILE *)gPacketCursor = tile;
            ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
            ordering_tag->p = (unsigned long)gPacketCursor;
            gPacketCursor += sizeof(TILE);
            CombAppendDrawModeCopy(ordering_tag, &draw_mode);
        }
        CombSetFontStyle(gCombHudFont, 0, red, green, blue);
        if (frozen == 0) {
            if (*animation_counter < duration) (*animation_counter)++;
            else *animation_counter = -1;
        }
    }
}

// FUNCTION: COMB.BIN:0x8006B920
int CombFormatScoreLine(CombHudEntry *hud_entry, char *text, int line)
{
    int value;
    char number[16];

    text[0] = 0;
    if (line == 0) {
        if (((CombTrickLabelView *)hud_entry)->fakie != 0 &&
            (((CombTrickLabelView *)hud_entry)->rotation.combined != 0 || ((CombTrickLabelView *)hud_entry)->first_trick >= 0)) {
            __builtin_memcpy(text, gCombFakiePrefix, sizeof(gCombFakiePrefix));
        }
        if (((CombTrickLabelView *)hud_entry)->backside != 0) {
            strcat(text, gCombBacksidePrefix);
        }
        if (((CombTrickLabelView *)hud_entry)->rotation.parts.flip != 0) {
            value = (unsigned int)(int)((CombTrickLabelView *)hud_entry)->rotation.parts.flip >> 31;
            if (((CombTrickLabelView *)hud_entry)->rotation.parts.spin != 0) {
                value += 2;
                if (((CombTrickLabelView *)hud_entry)->twist != 0) value += 2;
            }
            strcat(text, gCombTrickSuffixes[value]);
        }
        value = ((CombTrickLabelView *)hud_entry)->rotation.parts.spin;
        if (value != 0) {
            if (value < 0) value = -value;
            sprintf(number, gCombDegreesFormat, value * 180);
            strcat(text, number);
        }
    } else {
        value = ((CombTrickLabelView *)hud_entry)->first_trick;
        if (value >= 0) strcpy(text, gCombTrickNames[value]);
        value = ((CombTrickLabelView *)hud_entry)->second_trick;
        if (value >= 0) {
            strcat(text, gCombTrickConnector);
            strcat(text, gCombTrickNames[value]);
        }
    }
    value = strlen(text);
    while (value != 0) {
        if (text[value - 1] != ' ') break;
        text[value - 1] = 0;
        value--;
    }
    return value;
}

// FUNCTION: COMB.BIN:0x8006BB20
void CombDrawAnimatedBanner(GsOT *ordering_table, int *animation_counter, int mode_changed)
{
    gPacketCursor = CombAppendTransitionBanner(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: COMB.BIN:0x8006BB5C
void CombDrawPlayerMessage(GsOT *ordering_table, int message_id, int *animation_counter, int animation_paused, int extra)
{
    gCombMessageVariant = extra - 1;
    gPacketCursor = CombAppendAnnouncement(&ordering_table->org[3], gPacketCursor, message_id, animation_counter, animation_paused);
}

// FUNCTION: COMB.BIN:0x8006BBB4
void CombDrawAnnouncement(GsOT *ordering_table, int announcement_mode, int *animation_counter, int animation_paused, int announcement_value)
{
    gPacketCursor = CombAppendNumberBanner(&ordering_table->org[3], gPacketCursor, announcement_mode, animation_counter, animation_paused, announcement_value);
}

// FUNCTION: COMB.BIN:0x8006BC04
void CombDrawMenuTransition(GsOT *ordering_table, int *animation_counter, int animation_paused)
{
    gPacketCursor = CombAppendMenuTransition(ordering_table->org, gPacketCursor, animation_counter, animation_paused);
}

// FUNCTION: COMB.BIN:0x8006BC40
void CombDrawValueTransition(GsOT *ordering_table, int *animation_counter, int animation_paused, int *announcement_value)
{
    CombSettings *settings = gCombSelection;
    GsOT_TAG *ordering_tag = ordering_table->org;
    PACKET *packet = gPacketCursor;
    int active = *(int *)(settings->unknown_16 + 2) != 3;

    gPacketCursor = CombAppendValueTransition(ordering_tag, packet, announcement_value, animation_counter, animation_paused, active);
}

// FUNCTION: COMB.BIN:0x8006BC98
void CombDrawAnimatedBackground(GsOT *ordering_table, int *animation_counter, int mode_changed)
{
    gPacketCursor = CombAppendAnimatedBackground(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: COMB.BIN:0x8006BCD4
void CombDrawHudGauge(GsOT *ordering_table, int gauge_value, int gauge_mode, int x_offset, int y_offset)
{
    CombDrawGaugeQuads(&ordering_table->org[3], gauge_value, gauge_mode, x_offset - 0x84, y_offset + 0x50);
    CombDrawGaugeIcons(ordering_table, x_offset, y_offset);
}

// FUNCTION: COMB.BIN:0x8006BE3C
void CombDrawAngleIndicator(GsOT *ordering_table, int *animation_counter, int frozen, int duration, int angle)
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
            CombDrawOffsetIcon(ordering_table, scale / 1024);
        }
        if (frozen == 0) {
            ++*animation_counter;
            if (*animation_counter >= (duration << 1)) {
                *animation_counter = 0;
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x8006C2C8
void CombDrawAnimatedValue(GsOT *ordering_table, int *animation_counter, int frozen, int number)
{
    int frame = *animation_counter;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    CombDrawAnimatedDigits(ordering_table, -152, 88, number, frame / 6);
    *animation_counter = frame;
}

// FUNCTION: COMB.BIN:0x8006C358
void CombDrawSlidingCounter(GsOT *ordering_table, int *counter, int mode_changed, int counter_value, int direction)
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
        sprintf(text, gCombCounterFormat, counter_value);
        CombSetFontStyle(gCombHudFont, 0, 96, 96, 0);
        CombDrawTextAt(&ordering_table->org[3], gCombHudFont, text, screen_x, screen_y, 0);
        CombSetFontStyle(gCombHudFont, 0, 128, 128, 128);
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

// FUNCTION: COMB.BIN:0x8006C4AC
void CombDrawCourseProgress(GsOT *ordering_table, int first_progress, int second_progress, int unused_argument)
{
    DVECTOR position;
    DVECTOR size;
    DVECTOR marker_size;
    CVECTOR colors[2];
    int values[2];
    DR_MODE draw_mode;
    int course = gCombSelection->course;
    TILE *tile = (TILE *)gPacketCursor;
    int width;
    int flash;
    int depth;
    int player_index;
    int progress;
    int side;

    position.vx = -144;
    position.vy = -104;
    size.vx = 112;
    size.vy = 13;
    marker_size.vx = 4;
    marker_size.vy = 4;
    __builtin_memcpy(colors, gCombProgressColors, sizeof(colors));
    values[0] = first_progress;
    values[1] = second_progress;
    width = size.vx - marker_size.vx;
    player_index = VSync(-1) % 30 - 15;
    flash = -(player_index > 0);
    depth = 3;
    for (player_index = 0; player_index < 2; ++player_index) {
        if (player_index != 0 || flash != 0) {
            progress = width * CombScaleCourseProgress(course, values[player_index]) / 255;
            side = gSerialLinkState == 1 ? player_index : 1 - player_index;
            ((GsOT_TAG *)tile)->num = 3;
            tile->code = 0x60;
            tile->w = marker_size.vx;
            tile->h = marker_size.vy;
            tile->r0 = colors[side].r;
            tile->g0 = colors[side].g;
            tile->b0 = colors[side].b;
            tile->x0 = position.vx + progress;
            tile->y0 = position.vy + (marker_size.vy + 1) * side + 2;
            ((GsOT_TAG *)tile)->p = ordering_table->org[depth].p;
            ordering_table->org[depth].p = (unsigned long)tile;
            ++depth;
            ++tile;
        }
    }
    ((GsOT_TAG *)tile)->num = 3;
    tile->code = 0x60;
    tile->x0 = position.vx;
    tile->y0 = position.vy;
    tile->w = size.vx;
    tile->h = size.vy;
    tile->r0 = 128;
    tile->g0 = 128;
    tile->b0 = 128;
    tile->code |= 2;
    ((GsOT_TAG *)tile)->p = ordering_table->org[depth].p;
    ordering_table->org[depth].p = (unsigned long)tile;
    ++tile;
    gPacketCursor = (PACKET *)tile;
    SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    CombAppendDrawModeCopy(&ordering_table->org[depth], &draw_mode);
    player_index = position.vx - 8;
    progress = position.vy + (size.vy - 8) / 2;
    CombSetFontColor(gCombDigitFont, 32, 255, 32);
    CombDrawTextAt(&ordering_table->org[3], gCombDigitFont, gCombStartLabel, player_index, progress, 0);
    player_index = position.vx + size.vx;
    CombSetFontColor(gCombDigitFont, 32, 32, 255);
    CombDrawTextAt(&ordering_table->org[3], gCombDigitFont, gCombFinishLabel, player_index, progress, 0);
    CombSetFontColor(gCombDigitFont, 128, 128, 128);
}

// FUNCTION: COMB.BIN:0x8006C8F8
void CombOrientCourseVectors(int course, int direction)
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
    gCombCoursePointTolerance = limit;

    switch (course) {
    case 3:
        gCombCoursePointLists[0] = gCombCoursePointsA;
        gCombCoursePointCounts[0] = 2;
        gCombCoursePointCounts[1] = 0;
        gCombCoursePointListCount = 1;
        break;
    case 5:
        gCombCoursePointLists[0] = gCombCoursePointsB;
        gCombCoursePointLists[1] = gCombCoursePointsC;
        gCombCoursePointCounts[1] = 6;
        gCombCoursePointCounts[0] = course;
        gCombCoursePointListCount = 2;
        break;
    case 9:
        gCombCoursePointLists[0] = gCombCoursePointsD;
        gCombCoursePointCounts[0] = 3;
        gCombCoursePointCounts[1] = 0;
        gCombCoursePointListCount = 1;
        break;
    case 15:
        gCombCoursePointLists[0] = gCombCoursePointsE;
        gCombCoursePointLists[1] = gCombCoursePointsF;
        gCombCoursePointCounts[0] = 4;
        gCombCoursePointCounts[1] = 2;
        gCombCoursePointListCount = 2;
        break;
    default:
        gCombCoursePointCounts[0] = 0;
        gCombCoursePointCounts[1] = 0;
        gCombCoursePointListCount = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < gCombCoursePointListCount; list++) {
            for (point = 0; point < gCombCoursePointCounts[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)gCombCoursePointLists[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x8006D400
int CombFindCourseSegment(CombPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int course_index)
{
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (gCombCoursePointCounts[list] - 1 > 0) {
        do {
            if (points[segment].index <= course_index && course_index <= points[segment + 1].index) {
                matched = CombProjectOntoSegment(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < gCombCoursePointCounts[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: COMB.BIN:0x8006F13C
int CombCheckEntryCollision(CombPlayer *player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    CombSceneEntry *scene_entry = &gCombRenderEntries[entry_index];
    BpCollisionEntries entries = {entry_index, scene_entry->linked_entries[0], scene_entry->linked_entries[1],
                                 scene_entry->linked_entries[2]};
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
            scene_entry = &gCombRenderEntries[candidate_index];
            local_start.vx = start_vector->vx - ((int *)scene_entry->unknown_00)[0];
            local_start.vy = start_vector->vy - ((int *)scene_entry->unknown_00)[1];
            local_start.vz = start_vector->vz - ((int *)scene_entry->unknown_00)[2];
            local_end.vx = end_vector->vx - ((int *)scene_entry->unknown_00)[0];
            local_end.vy = end_vector->vy - ((int *)scene_entry->unknown_00)[1];
            local_end.vz = end_vector->vz - ((int *)scene_entry->unknown_00)[2];
            switch (collision_mode) {
            case 0: {
                SVECTOR *segment_start = &local_start;

                geometry = (*(BpCollisionModel **)(scene_entry->unknown_12 + 0xE))->geometry;
                distance = func_8006F494(geometry, segment_start, &local_end,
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
                model = *(BpCollisionModel **)(scene_entry->unknown_12 + 0x1A);
                if (model != 0) {
                    geometry = model->geometry;
                }
                if (geometry != 0) {
                    distance = func_8006F494(geometry, &local_start, &local_end,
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
            CombDeflectPlayerVelocity(player, &movement, &edge, surface);
            break;
        default:
            func_800728EC(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: COMB.BIN:0x8006FAAC
int CombRefreshPlayerSurface(CombSurfacePlayer *surface_player)
{
    CombSurfaceState query;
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
    CombFindConnectedSurface(&surface_player->position, surface_player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = &gCombRenderEntries[surface];
        surface_player->location.related[0] = surface_player->location.entry->linked_entries[0];
        surface_player->location.related[1] = surface_player->location.entry->linked_entries[1];
        surface_player->location.related[2] = surface_player->location.entry->linked_entries[2];
        surface_player->location.x = ((int *)surface_player->location.entry->unknown_00)[0];
        surface_player->location.y = ((int *)surface_player->location.entry->unknown_00)[1];
        surface_status = -1;
        surface_player->location.z = ((int *)surface_player->location.entry->unknown_00)[2];
    } else {
        surface_status = 0;
    }
    return surface_status;
}

// FUNCTION: COMB.BIN:0x8006FB98
int CombFindConnectedSurface(VECTOR *position, int start, CombSurfaceState *surface, int collision_mode)
{
    VECTOR local_position;
    CombSceneEntry *scene_entry;
    int surface_result;
    int neighbor_index;

    scene_entry = &gCombRenderEntries[start];
    local_position = *position;
    surface_result = func_8006E230(&local_position, start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (scene_entry->linked_entries[2 - neighbor_index] >= 0) {
                surface_result = func_8006E230(&local_position, scene_entry->linked_entries[2 - neighbor_index], surface, collision_mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return surface_result;
}

// FUNCTION: COMB.BIN:0x8007007C
unsigned int CombCalculateSurfaceAngles(CombSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int normal_x, normal_y, normal_z;
    CombSceneEntry *scene_entry = &gCombRenderEntries[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    normal_x = surface->normal[0];
    normal_y = surface->normal[1];
    normal_z = surface->normal[2];
    memset(&origin, 0, sizeof(origin));
    origin.vx = surface->x - ((int *)scene_entry->unknown_00)[0];
    origin.vy = 0;
    origin.vz = surface->z - ((int *)scene_entry->unknown_00)[2];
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

// FUNCTION: COMB.BIN:0x800702F4
int CombCalculateSlopeAlongHeading(CombSurfaceState *surface, int heading)
{
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    CombSceneEntry *scene_entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    scene_entry = &gCombRenderEntries[surface->surface];
    memset(&relative, 0, sizeof(relative));
    relative.vx = surface->x - ((int *)scene_entry->unknown_00)[0];
    relative.vy = 0;
    relative.vz = surface->z - ((int *)scene_entry->unknown_00)[2];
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

// FUNCTION: COMB.BIN:0x80070514
int CombCheckSurfaceTransition(CombPlayer *player, CombSurfaceState *previous_surface_state, CombSurfaceState *next_surface_state)
{
    int surface_result = 0;
    VECTOR *end_vector = (VECTOR *)&next_surface_state->x;
    CombSurfaceState *surface = &((CombSurfaceMotionPlayer *)player)->alternate_surface;
    int entry_index = previous_surface_state->surface;
    VECTOR *start_vector;
    int previous_state = previous_surface_state->word_50;
    CombSceneEntry *scene_entry = &gCombRenderEntries[entry_index];
    int clearance = ((CombPlayerReset *)player)->word_4900;
    int tolerance;
    int height;
    int neighbor_index;
    int low;

    next_surface_state->word_50 = 0;
    surface->y = 0x800;
    surface->surface = -1;
    surface->mode = 2;
    tolerance = gCombCoursePointTolerance;
    surface->kind = 0;
    surface->x = 0;
    surface->z = 0;
    surface->height = 0;
    surface->word_18 = 0;
    surface->word_54 = 0;
    surface->word_50 = 0;
    height = func_8006E230(end_vector, entry_index, surface, 1);
    start_vector = (VECTOR *)&previous_surface_state->x;
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (scene_entry->linked_entries[neighbor_index] >= 0) {
                height = func_8006E230(end_vector, scene_entry->linked_entries[neighbor_index], surface, 1);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
        if (surface->surface < 0) {
            return surface_result;
        }
    }
    if (surface->height < next_surface_state->height) {
        low = end_vector->vy;
        if (next_surface_state->height < low) {
            low = next_surface_state->height;
        }
        if (previous_state == -2 || start_vector->vy < height) {
            surface->word_18 = -1;
            next_surface_state->word_50 = -2;
        } else if (low - clearance > height + tolerance) {
            next_surface_state->word_50 = -1;
        } else if (previous_surface_state->word_50 == 0) {
            surface_result = CombCheckEntryCollision(player, start_vector, end_vector, entry_index, 1);
        } else {
            if (height + tolerance < start_vector->vy - clearance) {
                surface_result = -1;
                ((CombPlayerReset *)player)->vector_48e8.vx = 0;
                ((CombPlayerReset *)player)->vector_48e8.vy = 0;
                ((CombPlayerReset *)player)->vector_48e8.vz = 0;
            }
            next_surface_state->word_50 = -1;
        }
    } else {
        next_surface_state->word_50 = -2;
    }
    return surface_result;
}

// FUNCTION: COMB.BIN:0x80070760
int CombProjectOntoSegment(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection)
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

    memset(&vector_offset, 0, sizeof(VECTOR));
    vector_offset.vx = end_vector->vx - start_vector->vx;
    vector_offset.vy = end_vector->vy - start_vector->vy;
    vector_offset.vz = end_vector->vz - start_vector->vz;
    segment = vector_offset;
    memset(&squares, 0, sizeof(VECTOR));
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

// FUNCTION: COMB.BIN:0x800709BC
int CombComputeProjectedHeading(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection, int speed)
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

    memset(offset_ptr, 0, sizeof(VECTOR));
    vector_offset.vx = end_vector->vx - start_vector->vx;
    vector_offset.vy = end_vector->vy - start_vector->vy;
    vector_offset.vz = end_vector->vz - start_vector->vz;
    segment = vector_offset;
    memset(&squares, 0, sizeof(VECTOR));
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

// FUNCTION: COMB.BIN:0x80070C78
void CombBindCourseGeometry(unsigned char *scene, CombGeometryHeader *geometry)
{
    gCombRenderEntries = (CombSceneEntry *)(scene + 8);
    gCombCourseVertices = (CombCollisionPoint *)((unsigned char *)geometry + geometry->offset_08);
    gCombCourseEdges = (CombCollisionEdge *)((unsigned char *)geometry + geometry->offset_0c);
    gCombCourseVertexCount = geometry->count_04;
    gCombCourseEdgeCount = geometry->count_06;
}

// FUNCTION: COMB.BIN:0x80070CC4
void CombResetCourseCollision(void)
{
    int side_index;
    CombCourseRecord *course_record;

    side_index = 0;
    gCombCollisionCooldown = 0;
    gCombCourseStatus = gCombCourseStatusTable[gCombSelection->course];
    course_record = gCombCourseStatus;
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    gCombCollisionState = 0;
    gCombLastCollisionIndex = -1;
    gCombCollisionFlags = 0;
    gCombPlayerHeading = 0;
    switch (gCombSelection->course) {
    case 0:
        gCombFirstCourseTrigger = 1;
        gCombSecondCourseTrigger = 1;
        break;
    case 1:
        gCombFirstCourseTrigger = 1;
        gCombSecondCourseTrigger = 4;
        break;
    case 10:
        gCombFirstCourseTrigger = 3;
        gCombSecondCourseTrigger = 3;
        break;
    case 14:
        gCombFirstCourseTrigger = 76;
        gCombSecondCourseTrigger = 76;
        break;
    default:
        gCombFirstCourseTrigger = 1;
        gCombSecondCourseTrigger = 4;
        break;
    }
    CombClearCollisionCache();
}

// FUNCTION: COMB.BIN:0x80071A38
int CombMeasureSegmentOffset(CombPlayer *player, VECTOR *start_vector, VECTOR *end_vector,
                   VECTOR *position, unsigned int surface)
{
    VECTOR from_start;
    VECTOR from_end;
    SVECTOR segment;
    SVECTOR response;
    VECTOR squares;
    VECTOR normal;
    int sign;
    int result;
    int limit;
    int radius;
    int height;
    int distance;
    int length;
    int second_dot;
    int initial_distance;
    int muted;
    int sample;
    int max_height;
    int start_distance;
    int angle_scale;

    memset(&response, 0, sizeof(response));
    response.vx = end_vector->vx - start_vector->vx;
    response.vy = 0;
    response.vz = end_vector->vz - start_vector->vz;
    segment = response;
    memset(&normal, 0, sizeof(normal));
    sign = -1;
    sample = -1;
    normal.vx = segment.vz;
    normal.vy = 0;
    normal.vz = -segment.vx;
    squares = normal;
    result = 0;
    height = position->vy;
    muted = *(signed char *)&player->unknown_4918[6];
    switch (surface) {
    case 0x39:
        limit = 0x300;
        if (gCombSelection->course == 9) {
            limit = 0x200;
            radius = 0x200;
            surface = 1;
        } else {
            radius = 0x100;
        }
        height -= 0xd00;
        break;
    case 0x3a:
        limit = 0x100;
        radius = 0x100;
        height -= 0xd00;
        if (gCombSelection->course == 9) surface = 1;
        break;
    case 0x3b:
        limit = 0x600;
        radius = 0x300;
        height -= 0x2800;
        if (gCombSelection->course == 9) surface = 1;
        break;
    case 0x3c:
        limit = 0x80;
        radius = 0x80;
        height -= 0xd00;
        break;
    default:
        goto done;
    }
    max_height = start_vector->vy;
    if (max_height < end_vector->vy) max_height = end_vector->vy;
    length = 0;
    if (max_height < height) {
        distance = limit + 1;
    } else {
        distance = squares.vx * (position->vx - start_vector->vx) +
                   squares.vz * (position->vz - start_vector->vz);
        if (distance < 0) {
            sign = 1;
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
        length = SquareRoot0(squares.vx + squares.vz);
        if (length != 0) distance /= length;
    }
    if (distance > limit || length == 0) goto done;
    from_start.vx = position->vx - start_vector->vx;
    from_start.vy = 0;
    from_start.vz = position->vz - start_vector->vz;
    from_end.vx = position->vx - end_vector->vx;
    from_end.vy = 0;
    from_end.vz = position->vz - end_vector->vz;
    length = segment.vx * from_start.vx + segment.vz * from_start.vz;
    second_dot = segment.vx * from_end.vx + segment.vz * from_end.vz;
    initial_distance = distance;
    if ((length > 0 && second_dot > 0) ||
        (length < 0 && second_dot < 0)) {
        squares.vx = position->vx - end_vector->vx;
        squares.vz = position->vz - end_vector->vz;
        distance = squares.vx * (position->vx - end_vector->vx) +
                   squares.vz * (position->vz - end_vector->vz);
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
        length = SquareRoot0(squares.vx + squares.vz);
        if (length != 0) distance /= length;
    }
    if (distance > limit) goto done;
    squares.vx = position->vx - start_vector->vx;
    squares.vz = position->vz - start_vector->vz;
    start_distance = squares.vx * (position->vx - start_vector->vx) +
                squares.vz * (position->vz - start_vector->vz);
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
    length = SquareRoot0(squares.vx + squares.vz);
    if (length != 0) start_distance /= length;
    if (start_distance > radius && distance <= radius) {
        if (initial_distance < radius / 4) {
            result = -2;
            response.vx = segment.vz;
            response.vy = 0;
            response.vz = -segment.vx;
            length = 0;
        } else {
            result = -1;
            length = (short)(segment.vz / 3);
            second_dot = -segment.vx / 3;
            response.vy = 0;
            response.vx = segment.vx + length * sign;
            response.vz = segment.vz + second_dot * sign;
            if (sign < 0) {
                response.vx = -response.vx;
                response.vz = -response.vz;
            }
            length = ratan2(radius - initial_distance, radius);
            length = length < 0 ? -length : length;
            angle_scale = length <= 0x400 ? length * 90 : (0x800 - length) * 90;
            length = angle_scale / 1024 + 15;
        }
        if (surface != 0x3c) {
            gCombPlayerHeading = length;
            func_800728EC(player, &segment, &response, surface);
            gCombPlayerHeading = 0;
        }
    } else if (start_distance > limit && gCombSelection->course != 8) {
        sample = 31;
    }
    if (sample >= 0 && muted == 0) {
        QueueSample(sample, player->unknown_4918[7]);
    }
done:
    return result;
}

// FUNCTION: COMB.BIN:0x80072164
void CombClearCollisionCache(void)
{
    int *entry;
    int cache_index;
    int empty;

    gCombCollisionCacheCount = 0;
    empty = -1;
    cache_index = 63;
    entry = &gCombCollisionCache[63];
    do {
        *entry = empty;
        cache_index--;
        entry--;
    } while (cache_index >= 0);
}

// FUNCTION: COMB.BIN:0x80072194
int CombIntersectBoundedEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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
    return func_800956FC(start_vector, end_vector, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: COMB.BIN:0x800722F8
int CombIntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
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

// FUNCTION: COMB.BIN:0x800725EC
int CombIntersectShortEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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

// FUNCTION: COMB.BIN:0x80073254
void CombDeflectPlayerVelocity(CombPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short secondary_view;
    int edge_heading;
    int movement_heading;
    int heading;
    int difference;
    int speed;
    int component;
    int trig;

    secondary_view = ((CombEdgeMotionView *)player)->secondary_view;
    edge_heading = ratan2(edge->vx, edge->vz);
    movement_heading = ratan2(movement->vx, movement->vz);
    difference = (movement_heading - edge_heading) << 20 >> 20;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        heading = edge_heading - 0x800;
        if (edge_heading < 1) {
            heading = edge_heading + 0x800;
        }
        edge_heading = heading;
        difference = (movement_heading - edge_heading) << 20 >> 20;
    }
    speed = ((CombEdgeMotionView *)player)->speed;
    trig = rcos(difference);
    speed = (speed >> 6) * (trig >> 6);
    trig = rsin(edge_heading);
    component = speed >> 6;
    ((CombEdgeMotionView *)player)->velocity.vx = component * (trig >> 6);
    trig = rcos(edge_heading);
    component = component * (trig >> 6);
    difference = ((CombEdgeMotionView *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = component >> 6;
    ((CombEdgeMotionView *)player)->velocity.vz = component;
    ((CombEdgeMotionView *)player)->speed = SquareRoot12(speed + difference * difference);
    if (((CombEdgeMotionView *)player)->collision == -1) {
        ((CombEdgeMotionView *)player)->speed = 0;
        ((CombEdgeMotionView *)player)->velocity.vx = 0;
        ((CombEdgeMotionView *)player)->velocity.vz = 0;
    }
    ((CombEdgeMotionView *)player)->collision = -1;
    if (secondary_view <= 0) {
        gCombLastCollisionIndex = 0;
    }
}

// FUNCTION: COMB.BIN:0x800733B4
void CombRunPlayerSequence(CombPlayer *player, CombPlayer *second_player, int sequence_mode)
{
    unsigned int buttons = 0;
    unsigned int previous;
    int frame;
    int animation;
    int x;
    int z;

    CombResetTrail(player->effects);
    if (second_player != 0) {
        CombResetTrail(second_player->effects);
    }
    if (sequence_mode == 4) {
        QueueSample(16, 128);
        CombQueueAvailableVoice(2);
        ((CombPlayerTransitionView *)player)->state_7c8 = 0;
        frame = 0;
        do {
            previous = buttons;
            CombBeginRenderFrame();
            buttons = CombReadBothControllers();
            CombExchangeControllerInput(buttons);
            ((CombPlayerTransitionView *)player)->buttons = buttons;
            if (((buttons ^ previous) & buttons & ((unsigned int)gCombR1Mask << 16)) != 0) {
                gCombRunFrameOrTime = ~gCombRunFrameOrTime;
            }
            animation = 99;
            if (((CombPlayerTransitionView *)player)->alternate_animation == 0) {
                animation = 97;
            }
            if (*(int *)(gCombSelection->unknown_16 + 2) != 3) {
                animation = 97;
            }
            func_8007379C(player, animation, 1, 0);
            if (second_player != 0) {
                animation = 99;
                if (((CombPlayerTransitionView *)second_player)->alternate_animation == 0) {
                    animation = 97;
                }
                if (*(int *)(gCombSelection->unknown_16 + 2) != 3) {
                    animation = 97;
                }
                func_8007379C(second_player, animation, 1, 0);
            }
            CombRenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            frame++;
            CombBeginRenderFrame();
            CombRenderGameplayFrame(sequence_mode, sequence_mode, 0);
        } while (frame < 8);
        QueueSample(25, 128);
        CombQueueAvailableVoice(3);
    }
    CombUpdateCoursePalette(gCombCoursePaletteIndex);
    CombSetRotationAngles(&((CombPlayerTransitionView *)player)->rotation);
    CombApplyDirectionalForce((CombPlayerDirectionalImpulseView *)player, 0);
    if (second_player != 0) {
        CombApplyDirectionalForce((CombPlayerDirectionalImpulseView *)second_player, 0);
    }
    frame = 0;
    do {
        previous = buttons;
        CombBeginRenderFrame();
        buttons = CombReadBothControllers();
        CombExchangeControllerInput(buttons);
        ((CombPlayerTransitionView *)player)->buttons = buttons;
        if (((buttons ^ previous) & buttons & ((unsigned int)gCombR1Mask << 16)) != 0) {
            gCombRunFrameOrTime = ~gCombRunFrameOrTime;
        }
        if (frame < 20) {
            animation = 100;
            if (((CombPlayerTransitionView *)player)->alternate_animation == 0) {
                animation = 98;
            }
            if (*(int *)(gCombSelection->unknown_16 + 2) != 3) {
                animation = 98;
            }
            func_8007379C(player, animation, 1, -1);
            if (second_player != 0) {
                animation = 100;
                if (((CombPlayerTransitionView *)second_player)->alternate_animation == 0) {
                    animation = 98;
                }
                if (*(int *)(gCombSelection->unknown_16 + 2) != 3) {
                    animation = 98;
                }
                func_8007379C(second_player, animation, 1, -1);
            }
        } else {
            func_8007379C(player, ((CombPlayerTransitionView *)player)->direction + 36, 1, -1);
            if (second_player != 0) {
                func_8007379C(second_player, ((CombPlayerTransitionView *)second_player)->direction + 36, 1, -1);
            }
        }
        x = (((CombPlayerTransitionView *)player)->motion.vx >> 4) / 30 >> 6;
        z = x * x;
        x = (((CombPlayerTransitionView *)player)->motion.vz >> 4) / 30 >> 6;
        z = SquareRoot12(z + x * x);
        frame++;
        CombUpdatePlayerSound((CombPlayerHeadingView *)player, z >> 12);
        CombRenderGameplayFrame(sequence_mode, sequence_mode, 0);
    } while (frame < 30);
    CombResetInputState();
}

// FUNCTION: COMB.BIN:0x8007379C
void func_8007379C(CombPlayer *player, int animation, int update, int mode)
{
    CombSurfaceState query;
    CombMotionState *motion = ((CombPlayerSlopeView *)player)->motion;
    VECTOR *position;
    int *surface_position;
    int alternate_height;
    int z;
    long value;

    ((CombCoursePlayer *)player)->acceleration.vx = 0;
    ((CombCoursePlayer *)player)->acceleration.vy = 0;
    ((CombCoursePlayer *)player)->acceleration.vz = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    CombSetRotationAngles(&((CombSamplePlayer *)player)->body_rotation);
    CombRefreshPlayerSurface((CombSurfacePlayer *)player);
    position = (VECTOR *)&((CombSamplePlayer *)player)->surfaces[0].x;
    surface_position = &((CombSamplePlayer *)player)->surfaces[1].x;
    if (mode == -1) {
        alternate_height = (((CombCoursePlayer *)player)->velocity.vx >> 4) / 30 >> 6;
        z = (((CombCoursePlayer *)player)->velocity.vz >> 4) / 30 >> 6;
        value = alternate_height * alternate_height;
        alternate_height = z;
        ((CombCoursePlayer *)player)->speed =
            SquareRoot12(value + alternate_height * alternate_height);
        CombApplySurfaceDisplacement((CombSurfaceMotionPlayer *)player);
        func_8006CB0C((CombCoursePlayer *)player);
    } else {
        value = func_8006E230(position, ((CombSamplePlayer *)player)->surfaces[0].surface,
                               &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        alternate_height = func_8006E230(position,
                                         ((CombSamplePlayer *)player)->surfaces[0].surface,
                                         &query, 1);
        if (query.surface >= 0 && alternate_height < value && position->vy <= alternate_height)
            value = alternate_height;
        position->vy = value;
    }
    CombPushPositionSample(motion, (int *)position);
    CombStartAnimation(&((CombSamplePlayer *)player)->playback, animation, update, 0);
    value = ((CombSamplePlayer *)player)->secondary_coordinate.coord.t[1];
    ((CombSamplePlayer *)player)->playback.animation.word_4e0 = animation;
    ((CombSamplePlayer *)player)->body_coordinate.coord = gIdentityMatrix;
    ((CombSamplePlayer *)player)->secondary_coordinate.coord = gIdentityMatrix;
    RotMatrixY(((CombSamplePlayer *)player)->body_rotation.vy,
               &((CombSamplePlayer *)player)->body_coordinate.coord);
    RotMatrixX(((CombSamplePlayer *)player)->secondary_pitch,
               &((CombSamplePlayer *)player)->secondary_coordinate.coord);
    ((CombSamplePlayer *)player)->secondary_coordinate.coord.t[1] = value;
    ((CombSamplePlayer *)player)->body_coordinate.flg = 0;
    ((CombSamplePlayer *)player)->secondary_coordinate.flg = 0;
    if (((CombSamplePlayer *)player)->surfaces[0].mode == 0) {
        value = 1;
    } else {
        value = 1;
        if (((CombSamplePlayer *)player)->surfaces[0].mode >= 0)
            value = ((CombSamplePlayer *)player)->surfaces[0].mode > 2;
    }
    CombUpdateTrail(((CombSpawnPlayerView *)player)->effects,
                  position->vx - surface_position[0],
                  position->vy - surface_position[1],
                  position->vz - surface_position[2], value);
    for (value = 2; value != 0; value--)
        ((CombSamplePlayer *)player)->surfaces[value] =
            ((CombSamplePlayer *)player)->surfaces[value - 1];
}

// FUNCTION: COMB.BIN:0x80074230
void CombResetTransitionCounter(void)
{
    gCombTransitionCounter = 0;
}

// FUNCTION: COMB.BIN:0x80074240
void CombDrawOverlayPanel(GsOT *ordering_table, short screen_x, short screen_y, short width, short height)
{
    TILE tile;
    DR_MODE draw_mode;

    if (gCombOverlayPanelEnabled) {
        gCombOverlayPanelPhase += 10;
        if (gCombOverlayPanelPhase > 255) {
            gCombOverlayPanelPhase = 255;
            gCombOverlayPanelEnabled = 0;
        }
    } else {
        gCombOverlayPanelPhase -= 10;
        if (gCombOverlayPanelPhase < 0) {
            gCombOverlayPanelPhase = 0;
            gCombOverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = screen_x;
    tile.y0 = screen_y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gCombOverlayPanelPhase;
    tile.g0 = gCombOverlayPanelPhase;
    tile.b0 = gCombOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org->p;
    ordering_table->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    CombAppendDrawModeCopy(ordering_table->org, &draw_mode);
}

// FUNCTION: COMB.BIN:0x80074D0C
void CombSelectCourseTables(int course)
{
    gCombCourseStartSelection.entries = (short *)gCombCourseStartTables[course];
    gCombCourseValues = gCombCourseValueTables[course];
}

// FUNCTION: COMB.BIN:0x80074D58
void CombInitializeCourseTables(void)
{
    int course = 0;
    short *base = (short *)gCombCourseStartTables[0];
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

// FUNCTION: COMB.BIN:0x80074DB4
void CombInitializeRunRecord(CombPlayer *player, short *settings, CombPlaybackRecord *saved_playback_record)
{
    CombPlaybackRecord *playback_record = &((CombPlaybackResetView *)player)->record;
    int course = gCombSelection->course;
    short workspace[2];
    int record_index;
    int offset;
    int previous_index;
    int *bonuses;
    int *cursor;
    CombPlaybackRecord *row;

    ((CombPlaybackResetView *)player)->frame_count = 0;
    ((CombPlaybackResetView *)player)->history_count = 0;
    bzero((unsigned char *)playback_record, sizeof(*playback_record));
    *(int *)((unsigned char *)player + 0xCC4) = 0;
    ((CombPlaybackResetView *)player)->record.mode = *(int *)gCombCourseQuadIndex;
    ((CombPlaybackResetView *)player)->record.course = course;
    ((CombPlaybackResetView *)player)->record.character = settings[0];
    ((CombPlaybackResetView *)player)->record.option = settings[1];
    ((CombPlaybackResetView *)player)->record.finished = 0;
    ((CombPlaybackResetView *)player)->record.value_10 = 0;
    ((CombPlaybackResetView *)player)->record.penalty = 0;
    ((CombPlaybackResetView *)player)->record.word_04 = 0;
    record_index = 0;
    offset = 0x14;
    do {
        CombResetRunScore((CombResultEntry *)((unsigned char *)playback_record + offset));
        record_index++;
        offset += 0x34;
    } while (record_index < 6);
    CombResetRunScore(&((CombPlaybackResetView *)player)->current_entry);
    bonuses = gCombCourseValues;
    ((CombPlaybackResetView *)player)->entries = &playback_record->entries[0];
    record_index = 0;
    do {
        playback_record->cumulative[record_index] = 0;
        previous_index = 0;
        if (record_index > 0) {
            row = (CombPlaybackRecord *)((unsigned char *)playback_record + record_index * 4);
            cursor = bonuses;
            do {
                row->cumulative[0] += *cursor++;
                previous_index++;
            } while (previous_index < record_index);
        }
        record_index++;
    } while (record_index < 4);
    if (saved_playback_record != 0 && saved_playback_record->valid != 0 &&
        saved_playback_record->course == gCombSelection->course &&
        saved_playback_record->mode == *(int *)gCombCourseQuadIndex) {
        *playback_record = *saved_playback_record;
    }
}

// FUNCTION: COMB.BIN:0x80074F6C
void CombResetRunScore(CombResultEntry *result_entry)
{
    BpRunScore *run = (BpRunScore *)result_entry;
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

// FUNCTION: COMB.BIN:0x80074FD0
int CombSavePlaybackRecord(CombPlaybackResetView *player)
{
    *gCombSavedPlayback = player->record;
    return sizeof(CombPlaybackRecord);
}

// FUNCTION: COMB.BIN:0x80075020
int CombRestorePlaybackRecord(CombPlaybackResetView *player)
{
    player->record = *gCombSavedPlayback;
    return sizeof(CombPlaybackRecord);
}

// FUNCTION: COMB.BIN:0x80075070
void CombUpdateTimedView(CombCameraTransitionPlayer *camera_transition_player, int view_timer, VECTOR *saved_vector)
{
    CombCameraModeView *camera = camera_transition_player->camera;
    unsigned char sound_enabled = camera_transition_player->sound_enabled;
    int secondary = camera_transition_player->secondary_view;
    unsigned char sound_mode = camera_transition_player->settings->sound_mode;
    short *surface = &camera_transition_player->surface;

    if (camera->camera_mode != 3) {
        if (*(short *)camera->unknown_002 == 1 ||
            *(short *)camera->unknown_002 == 5) {
            camera->camera_mode = 3;
        } else {
            CombSetCameraState((CombPlayerCameraView *)camera_transition_player, 3);
            *(int *)((unsigned char *)camera + 0x1A4) = camera_transition_player->surface;
        }
        camera_transition_player->saved_surface = *surface;
        camera_transition_player->saved_value = *saved_vector;
        camera_transition_player->motion.vx >>= 1;
        camera_transition_player->reset_cb0 = 0;
        camera_transition_player->value_48bc = view_timer;
        camera_transition_player->reset_7c2 = 0;
        camera_transition_player->motion.vz >>= 1;
        if (camera_transition_player->active_4918 != 0) {
            camera_transition_player->count_cd6++;
        }
        if (secondary == 0 && sound_enabled != 0) {
            CombQueuePlayerVoice(28, sound_mode);
        }
    }
}

// FUNCTION: COMB.BIN:0x800756DC
void CombUpdateRespawnState(CombPlayerHistoryView *player_history_view, int unused_argument, int entry)
{
    short secondary = player_history_view->secondary_view;
    unsigned char sound_enabled = player_history_view->sound_enabled;
    int frame;
    int count;
    unsigned char *history_cursor;

    if (entry >= 0 && gCombCourseStartSelection.entries[entry * 6] >= 0) {
        CombSetCameraState((CombPlayerCameraView *)player_history_view, 0);
        player_history_view->rotation.vx = 0;
        player_history_view->rotation.vz = 0;
        CombSetRotationAngles(&player_history_view->rotation);
        if (*((signed char *)gCombCourseStartSelection.entries + entry * 12 + 5) != 0) {
            CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)player_history_view, 0);
            CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)player_history_view, 0);
            CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)player_history_view, 0);
            CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)player_history_view, 0);
        }
        if (secondary == 0 && sound_enabled != 0) {
            CombQueueAvailableVoice(16);
        }
    } else {
        CombUpdateRecoveryPose(player_history_view);
    }
    player_history_view->reset_48b8 = 0;
    if (secondary <= 0) {
        player_history_view->reset_7ac = 0;
    }
    CombUpdateTrail(player_history_view->effects, 0, 0, 0, 1);
    frame = player_history_view->frame_count;
    if (frame < 7500) {
        player_history_view->frame_count = frame + 1;
        player_history_view->input_history[frame] = ((CombMovePlayer *)player_history_view)->buttons;
    }
    count = 2;
    history_cursor = (unsigned char *)&player_history_view->surfaces[1] + 0x30;
    do {
        *(CombSurfaceState *)(history_cursor + 0x28) =
            *(CombSurfaceState *)(history_cursor - 0x30);
        count--;
        history_cursor -= sizeof(CombSurfaceState);
    } while (count != 0);
}

// FUNCTION: COMB.BIN:0x80075894
void CombUpdateRecoveryPose(CombManualControlPlayer *manual_control_player, int side)
{
    CombManualControlMotion *motion = manual_control_player->motion;
    unsigned int buttons = manual_control_player->buttons;
    unsigned int previous_buttons = manual_control_player->previous_buttons;
    int button_shift;
    int animation;

    manual_control_player->rotation.vx = 0;
    manual_control_player->rotation.vz = 0;
    CombSetRotationAngles(&manual_control_player->rotation);
    button_shift = side << 4;
    if (buttons & ((unsigned int)gCombRightMask << button_shift)) {
        manual_control_player->rotation.vy += 40;
    }
    if (buttons & ((unsigned int)gCombLeftMask << button_shift)) {
        manual_control_player->rotation.vy -= 40;
    }
    manual_control_player->matrix = gIdentityMatrix;
    RotMatrixY(manual_control_player->rotation.vy, &manual_control_player->matrix);
    animation = manual_control_player->direction + 7;
    manual_control_player->reset_188 = 0;
    manual_control_player->playback.animation.word_4e0 = animation;
    CombGetPlayerSlope((CombPlayerSlopeView *)manual_control_player);
    CombStartAnimation(&manual_control_player->playback, animation, 2, 0);
    CombUpdateTrackingPose((CombCameraPlayerView *)manual_control_player, 0, 0);
    *motion->reset_value = 0;
    if ((buttons ^ previous_buttons) & buttons & ((unsigned int)gCombCrossMask << button_shift)) {
        CombSetCameraState((CombPlayerCameraView *)manual_control_player, 0);
        CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)manual_control_player, 0);
        CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)manual_control_player, 0);
        CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)manual_control_player, 0);
        CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)manual_control_player, 0);
    }
}

// FUNCTION: COMB.BIN:0x80075A48
void CombResetInputState(void)
{
    gCombControllerState = 0;
    gCombFirstControllerState = 0;
    gCombSecondControllerState = 0;
}

// FUNCTION: COMB.BIN:0x80075A68
unsigned int CombReadBothControllers(void)
{
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)gCombControllerBuffers));
    second_controller = ReadController(1, ((unsigned char *)gCombControllerBuffers) + 0x24);
    if (first_controller.value & 0xffff0000) {
        gCombFirstControllerState = -1;
    } else {
        gCombFirstControllerState = 0;
    }
    gCombSecondControllerState = 0;
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return gCombControllerState = first_controller.buttons | second_controller;
}

// FUNCTION: COMB.BIN:0x80075AFC
unsigned int CombExchangeControllerInput(unsigned int buttons)
{
    unsigned char packet[8];
    unsigned int result;
    unsigned char *destination;
    unsigned char *source;
    unsigned char *end;
    unsigned int kind;
    unsigned int status;

    destination = packet + 1;
    source = (unsigned char *)&buttons;
    packet[7] = 0xaa;
    kind = -(unsigned int)(gCombFirstControllerState != 0) & 0xfe;
    packet[0] = kind;
    result = 0;
    end = (unsigned char *)(gCombControllerPacketLengths[kind] + (int)destination);
    do {
        if ((int)destination < (int)end)
            *destination = *source;
        else
            *destination = 0;
        destination++;
        source++;
    } while ((int)destination < (int)(packet + 7));

    status = ExchangeSerialBlock(8, packet, 0xaa);
    switch (gSerialLinkState) {
    case 0:
        break;
    case 1:
    case 2:
        if (status == 0xaa) {
            switch ((int)packet[0]) {
            case 0:
            case 1:
            case 2:
                {
                    unsigned char *output = (unsigned char *)&result;
                    unsigned char *input;
                    unsigned char *limit;
                    if (gCombControllerPacketLengths[packet[0]] > 0) {
                        input = packet + 1;
                        limit = (unsigned char *)(gCombControllerPacketLengths[packet[0]] + (int)output);
                        do {
                            *output = *input;
                            output++;
                            input++;
                        } while ((int)output < (int)limit);
                    }
                }
                break;
            case 0xfe:
                gCombSecondControllerState = -1;
                break;
            default:
                gSerialLinkState = -1;
                break;
            }
            break;
        }
    default:
        gSerialLinkState = -1;
        break;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80075C54
void CombInitializeHudSprites(void)

{
  CombConfigureHudSprite(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  gCombHudSprites->r0 = 0x2c;
  gCombHudSprites->g0 = 100;
  gCombHudSprites->b0 = 0x3c;
  CombConfigureHudSprite(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  CombConfigureHudSprite(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  CombConfigureHudSprite(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  CombConfigureHudSprite(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  CombConfigureHudSprite(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  CombConfigureHudSprite(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  CombConfigureHudSprite(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  CombConfigureHudSprite(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  CombConfigureHudSprite(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  CombConfigureHudSprite(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  CombConfigureHudSprite(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  CombConfigureHudSprite(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  CombConfigureHudSprite(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  CombConfigureHudSprite(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  CombConfigureHudSprite(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  CombConfigureHudSprite(0x10,0x14a,0x70,0x3b0,0x1d2,0x58,0x18,0x38,-104,0);
  CombConfigureHudSprite(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: COMB.BIN:0x80076088
void CombConfigureHudSprite(int sprite_index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = gCombHudSprites + sprite_index;
    DR_MODE *draw_mode = gCombHudDrawModes + sprite_index;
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

// FUNCTION: COMB.BIN:0x800761BC
int CombAllocateHudSprites(void)
{
    gCombHudSprites = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (gCombHudSprites == 0) {
        return 0;
    }
    gCombHudDrawModes = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(gCombHudDrawModes != 0);
}

// FUNCTION: COMB.BIN:0x80076204
void CombFreeHudSprites(void)
{
    FreeHeapBlock(gCombHudSprites);
    FreeHeapBlock(gCombHudDrawModes);
}

// FUNCTION: COMB.BIN:0x8007623C
void CombDrawGaugeIcons(GsOT *ordering_table, int x_offset, int y_offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gCombHudSprites;
    int screen_x = sprites[1].x0;
    int screen_y = sprites[1].y0;

    sprites[1].x0 = screen_x + x_offset;
    sprites[1].y0 = screen_y + y_offset;
    CombAppendSpriteCopy(ordering_tag, &sprites[1]);
    CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[1]);
    sprites[1].x0 = screen_x;
    sprites[1].y0 = screen_y;
}

// FUNCTION: COMB.BIN:0x800762C4
void CombDrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    SPRT *sprite = gCombHudSprites;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    CombAppendSpriteCopy(ordering_tag, sprite);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes);
}

// FUNCTION: COMB.BIN:0x80076310
void CombDrawOffsetIcon(GsOT *ordering_table, int offset)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    SPRT *sprites = gCombHudSprites;

    sprites[2].x0 = offset - sprites[2].w / 2;
    CombAppendSpriteCopy(ordering_tag, &sprites[2]);
    CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[2]);
}

// FUNCTION: COMB.BIN:0x80076380
void CombDrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int selection)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];

    CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[9]);
    CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[9]);
    CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[5]);
    CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[5]);
    CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[6]);
    CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[6]);
    CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[7]);
    CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[7]);

    switch (selection) {
    case 0:
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[10]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[10]);
        break;
    case 5:
        gCombHudSprites[9].x0 = screen_x;
        gCombHudSprites[9].y0 = screen_y;
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[9]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[9]);
        screen_y += 16;
        gCombHudSprites[14].x0 = screen_x;
        gCombHudSprites[14].y0 = screen_y;
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[14]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[14]);
        screen_y += 16;
        gCombHudSprites[15].x0 = screen_x;
        gCombHudSprites[15].y0 = screen_y;
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[15]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[15]);
        break;
    case 3:
        gCombHudSprites[10].x0 = screen_x;
        gCombHudSprites[10].y0 = screen_y;
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[10]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[10]);
        break;
    case 4:
        gCombHudSprites[12].x0 = screen_x;
        gCombHudSprites[12].y0 = screen_y;
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[12]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[12]);
        break;
    case 2:
        gCombHudSprites[11].x0 = screen_x;
        gCombHudSprites[11].y0 = screen_y;
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[11]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[11]);
        break;
    default:
        gCombHudSprites[9].x0 = screen_x;
        gCombHudSprites[9].y0 = screen_y;
        CombAppendSpriteCopy(ordering_tag, &gCombHudSprites[9]);
        CombAppendDrawModeCopy(ordering_tag, &gCombHudDrawModes[9]);
        break;
    }
}

// FUNCTION: COMB.BIN:0x80076614
void CombDrawModeIcon(GsOT *ordering_table, int icon_mode)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int index;
    SPRT *sprite;
    int screen_x, screen_y;

    CombAppendSpriteCopy(ordering_tag, gCombHudSprites + 3);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes + 3);
    CombAppendSpriteCopy(ordering_tag, gCombHudSprites + 4);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes + 4);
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
    sprite = gCombHudSprites + index;
    screen_x = sprite->x0;
    screen_y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    CombAppendSpriteCopy(ordering_tag, sprite);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes + index);
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    CombAppendSpriteCopy(ordering_tag, gCombHudSprites + 8);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes + 8);
}

// FUNCTION: COMB.BIN:0x8007676C
void CombDrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprites = gCombHudSprites;

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    CombAppendSpriteCopy(ordering_tag, sprites + 13);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes + 13);
}

// FUNCTION: COMB.BIN:0x800767C4
void CombDrawStatusIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    CombAppendSpriteCopy(ordering_tag, gCombHudSprites + 16);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes + 16);
}

// FUNCTION: COMB.BIN:0x80076814
void CombDrawFinalHudIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    CombAppendSpriteCopy(ordering_tag, gCombHudSprites + 17);
    CombAppendDrawModeCopy(ordering_tag, gCombHudDrawModes + 17);
}

// FUNCTION: COMB.BIN:0x80076864
void CombInitializeDigitSprites(void)
{
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    gCombDigitFont = CombRegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    gCombHudFont = CombRegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    CombSetFontStyle(gCombHudFont, 0, 128, 128, 128);
    CombConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    CombConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    CombConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    CombConfigureTexturedQuad(&gCombGaugeQuad, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    CombConfigureDigitSprite(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    CombConfigureDigitSprite(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    CombConfigureDigitSprite(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    CombConfigureDigitSprite(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    CombConfigureDigitSprite(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: COMB.BIN:0x80076AEC
void CombConfigureDigitSprite(int sprite_index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = gCombDigitSprites + sprite_index;
    DR_MODE *draw_mode = gCombDigitDrawModes + sprite_index;
    DVECTOR *size = gCombDigitSizes + sprite_index;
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

// FUNCTION: COMB.BIN:0x80076C2C
void CombConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: COMB.BIN:0x80076D68
int CombRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    CombHudFontInit *font = (CombHudFontInit *)&gCombFonts[gCombFontCount];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (gCombFontCount < 8) {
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
        font_index = gCombFontCount++;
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

// FUNCTION: COMB.BIN:0x80076EF8
int CombAllocateDigitSprites(void)
{
    gCombDigitSprites = AllocateFromHeapStart(0xB4);
    if (gCombDigitSprites == 0) {
        return 0;
    }
    gCombDigitDrawModes = AllocateFromHeapStart(0x6C);
    if (gCombDigitDrawModes == 0) {
        return 0;
    }
    gCombDigitSizes = AllocateFromHeapStart(0x24);
    return -(gCombDigitSizes != 0);
}

// FUNCTION: COMB.BIN:0x80076F58
void CombFreeDigitSprites(void)
{
    FreeHeapBlock(gCombDigitSprites);
    FreeHeapBlock(gCombDigitDrawModes);
    FreeHeapBlock(gCombDigitSizes);
}

// FUNCTION: COMB.BIN:0x80076FA0
int func_80076FA0(GsOT_TAG *ot, int value, int x, int y, int digits)
{
    short buffer[16];
    SPRT *base;
    SPRT *sprite;
    int spacing;
    int padding;
    int fixed;
    int i;
    int count;
    unsigned char saved_u;

    padding = -1;
    base = gCombDigitSprites;
    spacing = gCombDigitSizes[1].vx;
    x -= 24;
    sprite = base + 1;
    if (value < 0) {
        value = -value;
    }
    if (digits < 0) {
        fixed = -1;
        digits = 16;
        padding = -1;
    } else {
        fixed = digits;
    }
    i = 0;
    while (value > 0) {
        if (i >= digits) {
            break;
        }
        buffer[i++] = value % 10;
        value /= 10;
    }
    if (i == 0) {
        i = 1;
        buffer[0] = 0;
    }
    while (i < digits) {
        buffer[i++] = padding;
    }
    count = 0;
    sprite->x0 = x;
    sprite->y0 = y;
    for (i = digits - 1; i >= 0; i--) {
        if (buffer[i] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 = saved_u + sprite->w * buffer[i];
            CombAppendSpriteCopy(ot, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            count++;
            sprite->x0 += spacing;
        }
    }
    CombAppendDrawModeCopy(ot, gCombDigitDrawModes + 1);
    return count;
}

// FUNCTION: COMB.BIN:0x8007715C
int CombDrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = gCombDigitSizes->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    gCombDigitSprites->r0 = 0x80;
    gCombDigitSprites->g0 = 0x40;
    gCombDigitSprites->b0 = 0x40;
    sprite = gCombDigitSprites;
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
            CombAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    CombAppendDrawModeCopy(ordering_tag, gCombDigitDrawModes);
    gCombDigitSprites->r0 = 0x80;
    gCombDigitSprites->g0 = 0x80;
    gCombDigitSprites->b0 = 0x80;
    return digit_count;
}

// FUNCTION: COMB.BIN:0x80077548
void CombDrawGaugeQuads(GsOT_TAG *ordering_tag, int gauge_value, int gauge_mode, int screen_x, int screen_y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)gPacketCursor;
    int texture_delta_u = gCombGaugeQuad.u1 - gCombGaugeQuad.u0;
    int texture_delta_v = gCombGaugeQuad.v2 - gCombGaugeQuad.sdk_unnamed_2;
    unsigned char texture_u = gCombGaugeQuad.u0;
    unsigned char texture_v = gCombGaugeQuad.sdk_unnamed_2;
    int width = gCombDigitSizes[3].vx;
    int height = gCombDigitSizes[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = gCombGaugeQuad;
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

// FUNCTION: COMB.BIN:0x80078054
void CombDrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprite = gCombDigitSprites + 5;
    int width = gCombDigitSizes[5].vx;
    SPRT *suffix = gCombDigitSprites + 6;

    CombDrawDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1);
    screen_x += width * 6;
    CombDrawDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0);
    CombDrawDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        CombAppendDrawModeCopy(ordering_tag, gCombDigitDrawModes + 5);
    }
}

// FUNCTION: COMB.BIN:0x80078560
void CombDrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int first_width = gCombDigitSizes[7].vx;
    int first_height = gCombDigitSizes[7].vy;
    SPRT *first_sprite = gCombDigitSprites + 7;
    int second_width = gCombDigitSizes[8].vx;
    SPRT *second_sprite = gCombDigitSprites + 8;
    int second_height = gCombDigitSizes[8].vy;

    CombDrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    CombDrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    CombAppendDrawModeCopy(ordering_tag, gCombDigitDrawModes + 8);
}

// FUNCTION: COMB.BIN:0x80078D80
void CombCreateSkyRings(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    gCombSkyVertices = AllocateFromHeapStart(0x500);
    ring = 0;
    gCombSkyRed = red;
    gCombSkyGreen = green;
    gCombSkyBlue = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            gCombSkyVertices[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            gCombSkyVertices[ring * 16 + column].vy = rsin(latitude);
            gCombSkyVertices[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            gCombSkyVertices[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            gCombSkyVertices[ring * 16 + column + 48].vy = rsin(second_latitude);
            gCombSkyVertices[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: COMB.BIN:0x80078FAC
void func_80078FAC(GsOT *ot, void *buffer, int distance)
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
        vertex = gCombSkyVertices + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gCombSkyRed;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&gCombSkyRed;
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
            vertex = gCombSkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gCombSkyRed;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&gCombSkyRed;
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
            vertex = gCombSkyVertices + state->vertex;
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

// FUNCTION: COMB.BIN:0x80079B90
void CombFreeSkyRings(void)
{
    FreeHeapBlock(gCombSkyVertices);
}

// FUNCTION: COMB.BIN:0x80079BB8
void CombInitializeRandomPoints(int point_count)
{
    int point_index;

    gCombRandomPointCount = point_count;
    gCombRandomPoints = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        gCombRandomPoints[point_index].position.vx = rand() << 1;
        gCombRandomPoints[point_index].position.vy = rand() << 1;
        gCombRandomPoints[point_index].position.vz = rand() << 1;
        gCombRandomPoints[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: COMB.BIN:0x80079C84
void func_80079C84(GsOT *ot, int x, int y, int z, int one, void *scratch, int different)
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

    point = gCombRandomPoints;
    for (work->index = 0; work->index < gCombRandomPointCount; work->index++, point++) {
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

// FUNCTION: COMB.BIN:0x8007A0DC
void CombFreeRandomPoints(void)
{
    FreeHeapBlock(gCombRandomPoints);
}

// FUNCTION: COMB.BIN:0x8007A104
CombEffects *CombAllocateTrail(int trail_length, CVECTOR *color)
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
        gCombTrailDefaultColor.b = 0x7F;
        gCombTrailDefaultColor.g = 0x7F;
        gCombTrailDefaultColor.r = 0x7F;
    } else {
        gCombTrailDefaultColor = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        effects->entries[trail_index].position.vx = effects->entries[trail_index].position.vy =
            effects->entries[trail_index].position.vz = 0;
        effects->entries[trail_index].value_08 = effects->entries[trail_index].value_0c = 0;
        effects->entries[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: COMB.BIN:0x8007A218
void CombUpdateTrail(CombEffects *trail_state, int x, int y, int z, int active)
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

// FUNCTION: COMB.BIN:0x8007ABC8
void CombResetTrail(CombEffects *effects)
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

// FUNCTION: COMB.BIN:0x8007AC50
void CombFreeTrail(void *effects)
{
    FreeHeapBlock(effects);
}

// FUNCTION: COMB.BIN:0x8007AC70
PACKET *CombAppendTransitionBanner(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    SpriteTexture texture = gCombTransitionBannerTexture;
    int frame = *animation_counter;

    if (frame < 0) return packet;
    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                         6, (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                         gCombBannerSpacing[frame], -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                         0, -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                         0, -63, -47, &texture);
        packet = func_8007AF20(ordering_tag, packet, (frame - 10) * 768, frame * 1024);
    } else if ((frame -= 10) < 4) {
        packet = CombAppendTransitionParticles(ordering_tag, packet, frame);
        packet = func_8007AF20(ordering_tag, packet, 0, (4 - frame) * 1024 + 6144);
    } else if ((frame -= 4) < 20) {
        packet = CombAppendTransitionParticles(ordering_tag, packet, frame + 4);
        packet = func_8007AF20(ordering_tag, packet, 0, 6144);
    } else if ((frame -= 20) < 10) {
        packet = CombAppendTransitionParticles(ordering_tag, packet, frame + 24);
        packet = func_8007AF20(ordering_tag, packet, -frame * 768, (10 - frame) * 6144 / 10);
    } else if (frame < 5) {
        packet = CombAppendTransitionParticles(ordering_tag, packet, frame + 24);
    } else {
        *animation_counter = -1;
    }
    if (*animation_counter >= 0 && paused == 0) {
        ++*animation_counter;
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8007AF20
PACKET *func_8007AF20(GsOT_TAG *tag, PACKET *packets, int angle, int scale)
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
    ((PrimitiveTag *)packet)->address = tag->p;
    tag->p = (unsigned long)packet;
    return (PACKET *)(packet + 1);
}

// FUNCTION: COMB.BIN:0x8007B0FC
PACKET *CombAppendTransitionParticles(GsOT_TAG *ordering_tag, PACKET *packet, int frame)
{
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
                gCombBannerParticleOffsets[row][column].vx = rand() % 48 - 24;
                gCombBannerParticleOffsets[row][column].vy = rand() % 48 - 32;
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
            sprite = (SPRT_8 *)packet;
            packet += sizeof(SPRT_8);
            ((PrimitiveTag *)sprite)->length = length;
            sprite->code = code;
            sprite->x0 = screen_x;
            sprite->x0 = screen_x + ((DVECTOR *)((char *)gCombBannerParticleOffsets + offset))->vx * frame;
            sprite->y0 = screen_y;
            sprite->y0 = screen_y + (((DVECTOR *)((char *)gCombBannerParticleOffsets + offset))->vy * frame + fall);
            sprite->u0 = texture_u;
            texture_u += 8;
            sprite->sdk_unnamed_2 = texture_v;
            sprite->clut = clut;
            sprite->b0 = color;
            sprite->g0 = color;
            sprite->r0 = color;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_tag)->address;
            ((PrimitiveTag *)ordering_tag)->address = (unsigned long)sprite;
            offset += 4;
            screen_x += 8;
        } while (++column < 16);
    } while (++row < 4);
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = 0xe1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x815 : 0x215);
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)page;
    return packet;
}

// FUNCTION: COMB.BIN:0x8007B3A8
PACKET *CombAppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    BackgroundTextures textures = gCombBackgroundTextures;
    BackgroundTextures other_textures = gCombAlternateBackgroundTextures;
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

// FUNCTION: COMB.BIN:0x8007B5C0
PACKET *CombAppendScoreEntry(GsOT_TAG *ordering_tag, PACKET *packet, int score_value, int *animation_counter, int paused)
{
    CombScoreTextures textures = gCombScoreTextures;
    CombScoreTimings timings = gCombScoreTimings;
    int frame = *animation_counter;
    int work;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        gCombDisplayedScore = score_value;
        if (score_value < 0) gCombScorePhase = 6;
        else if (score_value == 0) gCombScorePhase = 0;
        else if (score_value < 600) gCombScorePhase = 1;
        else if (score_value < 700) gCombScorePhase = 2;
        else if (score_value < 800) gCombScorePhase = 3;
        else if (score_value < 900) gCombScorePhase = 4;
        else gCombScorePhase = 5;
    }
    if (frame < timings.entries[gCombScorePhase].entrance) {
        switch (gCombScorePhase) {
        case 0:
            if (frame < 5) {
                packet = func_8007BF24(ordering_tag, packet, 0, -40,
                         &textures.entries[gCombScorePhase], frame << 11, 0);
            } else {
                packet = func_8007BF24(ordering_tag, packet, 0, -40,
                         &textures.entries[gCombScorePhase], ((8 - frame) * 8192) / 3 + 4096, 0);
            }
            break;
        case 1:
        case 2:
            work = timings.entries[gCombScorePhase].entrance - frame;
            packet = CombAppendClippedRatingDigits(ordering_tag, packet, work * work, -32, gCombDisplayedScore, -104);
            work = timings.entries[gCombScorePhase].entrance - frame - 4;
            packet = func_8007BF24(ordering_tag, packet, 0, -work * work - 24,
                     &textures.entries[gCombScorePhase],
                     (frame << 12) / timings.entries[gCombScorePhase].entrance, 0);
            break;
        case 3:
        case 4:
            packet = CombAppendRatingPulse(ordering_tag, packet, gCombDisplayedScore, frame);
            packet = func_8007BF24(ordering_tag, packet, 0, -40,
                     &textures.entries[gCombScorePhase],
                     (frame << 12) / timings.entries[gCombScorePhase].entrance,
                     (timings.entries[gCombScorePhase].entrance - frame) * 386);
            break;
        case 5:
            packet = func_8007C8E8(ordering_tag, packet, gCombDisplayedScore, frame);
            work = timings.entries[gCombScorePhase].entrance - frame - 2;
            packet = func_8007BF24(ordering_tag, packet, 0, -work * work - 36,
                     &textures.entries[gCombScorePhase],
                     (timings.entries[gCombScorePhase].entrance - frame) * 368 + 4096, 0);
            break;
        case 6:
            work = timings.entries[gCombScorePhase].entrance - frame;
            packet = CombAppendClippedRatingDigits(ordering_tag, packet, work * work, -32, -gCombDisplayedScore, -104);
            work = frame * frame -
                   (timings.entries[gCombScorePhase].entrance - 1) *
                   (timings.entries[gCombScorePhase].entrance - 1);
            packet = func_8007BF24(ordering_tag, packet, 0, work - 40,
                     &textures.entries[gCombScorePhase], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[gCombScorePhase].entrance;
        switch (gCombScorePhase) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[gCombScorePhase].hold) {
                packet = func_8007BF24(ordering_tag, packet, 0, -40,
                         &textures.entries[gCombScorePhase], 4096, 0);
                packet = CombAppendClippedRatingDigits(ordering_tag, packet, 0, -32, gCombDisplayedScore, -104);
            } else {
                frame -= timings.entries[gCombScorePhase].hold;
                if (frame < timings.entries[gCombScorePhase].exit) {
                    work = frame * frame;
                    packet = func_8007BF24(ordering_tag, packet, work, -40,
                             &textures.entries[gCombScorePhase], 4096, 0);
                    packet = CombAppendClippedRatingDigits(ordering_tag, packet, -work, -32, gCombDisplayedScore, -104);
                } else *animation_counter = -1;
            }
            break;
        case 0:
            if (frame < timings.entries[0].hold) {
                packet = func_8007BF24(ordering_tag, packet, 0, -40, &textures.entries[0], 4096, 0);
            } else {
                frame -= timings.entries[0].hold;
                if (frame < timings.entries[0].exit) {
                    packet = func_8007BF24(ordering_tag, packet, frame * frame, -40,
                             &textures.entries[0], 4096, 0);
                } else *animation_counter = -1;
            }
            break;
        case 6:
            if (frame < timings.entries[6].hold) {
                if (frame < 8) {
                    packet = func_8007BF24(ordering_tag, packet, 0, (frame - 3) * (frame - 3) - 56,
                             &textures.entries[6], 4096, 0);
                } else {
                    packet = func_8007BF24(ordering_tag, packet, 0, -40, &textures.entries[6], 4096, 0);
                }
                packet = CombAppendClippedRatingDigits(ordering_tag, packet, 0, -32, -gCombDisplayedScore, -104);
            } else {
                frame -= timings.entries[6].hold;
                if (frame < timings.entries[6].exit) {
                    packet = CombAppendClippedRatingDigits(ordering_tag, packet, -frame * frame, -32, -gCombDisplayedScore, -104);
                }
                if (frame < 30) {
                    work = frame * frame;
                    packet = func_8007BF24(ordering_tag, packet, 0, work - 40,
                             &textures.entries[gCombScorePhase], 4096, 0);
                } else *animation_counter = -1;
            }
            break;
        }
    }
    if (*animation_counter >= 0 && paused == 0) ++*animation_counter;
    return packet;
}

// FUNCTION: COMB.BIN:0x8007BF24
PACKET *func_8007BF24(GsOT_TAG *ordering_table, PACKET *packet,
                      int x, int y, SpriteTexture *texture, int scale, int angle)
{
    POLY_FT4 *primitive = (POLY_FT4 *)packet;
    int sine, cosine;
    int left, top, right, bottom;
    int width, height;
    int x0, y0, x1, y1, x2, y2, x3, y3;
    unsigned char u, v;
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
        primitive->x0 = primitive->x2 = ((-texture->w / 2) * scale >> 12) + x;
        primitive->x1 = primitive->x3 = (((texture->w + 1) / 2) * scale >> 12) + x;
        primitive->y0 = primitive->y1 = ((-texture->h / 2) * scale >> 12) + y;
        primitive->y2 = primitive->y3 = (((texture->h + 1) / 2) * scale >> 12) + y;
    }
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

// FUNCTION: COMB.BIN:0x8007C2FC
PACKET *CombAppendClippedRatingDigits(GsOT_TAG *ordering_tag, PACKET *packet, int screen_x, int screen_y, int number, int left)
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

// FUNCTION: COMB.BIN:0x8007C550
PACKET *CombAppendRatingPulse(GsOT_TAG *ordering_tag, PACKET *packet, int number, int frame)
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

// FUNCTION: COMB.BIN:0x8007CD1C
PACKET *CombAppendAnnouncement(GsOT_TAG *ordering_tag, PACKET *packet, int announcement_id, int *animation_counter, int paused)
{
    CombAnnouncementTextures textures = gCombAnnouncementTextures;
    CombAnnouncementVariants variants = gCombAnnouncementVariants;
    CombBounceTiming timing = gCombAnnouncementBounceTiming;
    int frame = *animation_counter;
    int group;
    int mode;
    int alternate;
    int work;
    int height;

    if (frame < 0) return packet;
    if (frame == 0) {
        gCombAnnouncementBounceIndex = 3;
        gCombAnnouncementBounceTimer = timing.values[3];
    }
    mode = announcement_id % 4;
    group = announcement_id / 4;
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
                gCombBannerSpacing[frame], -63, -47, &textures.entries[alternate]);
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
                if (announcement_id != 13) {
                    packet = func_8007BF24(ordering_tag, packet, 0, height - 5,
                            &textures.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = func_8007BF24(ordering_tag, packet, 0, height - 5,
                            &variants.entries[gCombMessageVariant], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (announcement_id != 13) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                            0, -63, -44, &textures.entries[2]);
                } else {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                            0, -variants.entries[gCombMessageVariant].w / 2, -44,
                            &variants.entries[gCombMessageVariant]);
                }
            } else *animation_counter = -1;
            break;
        case 2:
            if (frame < 11) {
                work = frame * frame - 100;
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, frame * frame - 144, &textures.entries[3]);
                if (group != 2) {
                    packet = CombAppendStretchedQuad(ordering_tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
            } else if ((frame -= 11) < 34) {
                work = (frame - gCombAnnouncementBounceTimer + 1) * (frame - gCombAnnouncementBounceTimer + 1) -
                       timing.values[gCombAnnouncementBounceIndex] * timing.values[gCombAnnouncementBounceIndex];
                packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                        0, -63, work - 44, &textures.entries[3]);
                if (group < 2) {
                    packet = CombAppendStretchedQuad(ordering_tag, packet, -32,
                            &textures.entries[alternate], work < -31 ? -31 : work);
                }
                if (work >= 0) {
                    gCombAnnouncementBounceIndex--;
                    gCombAnnouncementBounceTimer = timing.values[gCombAnnouncementBounceIndex] + frame;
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
                        gCombBannerSpacing[frame], -63, -44, &textures.entries[4]);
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


// FUNCTION: COMB.BIN:0x8007D65C
PACKET *CombAppendStretchedQuad(GsOT_TAG *ordering_tag, PACKET *packet, int screen_y,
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
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)ordering_tag)->address;
    ((PrimitiveTag *)ordering_tag)->address = (unsigned long)polygon;
    return (PACKET *)(polygon + 1);
}

// FUNCTION: COMB.BIN:0x8007D780
PACKET *CombAppendNumberBanner(GsOT_TAG *ordering_tag, PACKET *packet, int banner_flags,
                      int *animation_counter, int paused, int banner_number)
{
    SpriteTexture texture = gCombNumberBannerTexture;
    int frame = *animation_counter;

    if (frame < 0) return packet;
    if (banner_flags & 1) {
        if (frame < 5) {
            packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    gCombBannerSpacing[frame], -63, -64, &texture);
        } else if ((frame -= 11) < 20) {
            packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    0, -63, -64, &texture);
        } else if ((frame -= 20) < 5) {
            packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    6, -frame * 223 / 5 - 63, -64, &texture);
        } else {
            *animation_counter = -1;
        }
    } else if (frame >= 41) {
        *animation_counter = -1;
    }
    if (banner_flags & 2) {
        if (*animation_counter < 0) return packet;
        packet = CombAppendBannerNumber(ordering_tag, packet, 0, -76, banner_number);
    }
    if (*animation_counter >= 0 && paused == 0) ++*animation_counter;
    return packet;
}

// FUNCTION: COMB.BIN:0x8007D96C
PACKET *CombAppendBannerNumber(GsOT_TAG *ordering_tag, PACKET *packet, int screen_x, int screen_y, int number)
{
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int suffix_index, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, gCombBannerSuffix, 4);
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
    return packet;
}

// FUNCTION: COMB.BIN:0x8007DBB8
int CombScaleCourseProgress(int course, int course_node)
{
    int scaled_progress;
    int scaled;

    if (course_node < 0) {
        scaled_progress = 0;
    } else {
        scaled_progress = 255;
        if (course_node <= gCombCourseProgressRanges[course][0]) {
            switch (course) {
            case 5:
                scaled_progress = CombScaleCourseFiveProgress(course_node, gCombCourseProgressRanges[5][1]);
                break;
            case 6:
                scaled_progress = CombScaleCourseSixProgress(course_node, gCombCourseProgressRanges[6][1]);
                break;
            case 8:
                scaled_progress = CombScaleCourseEightProgress(course_node, gCombCourseProgressRanges[8][1]);
                break;
            case 9:
                scaled_progress = CombScaleCourseNineProgress(course_node, gCombCourseProgressRanges[9][1]);
                break;
            default:
                do {
                    scaled = course_node << 8;
                } while (0);
                scaled_progress = course * 8;
                scaled_progress = *(int *)((char *)&gCombCourseProgressRanges[0][1] + scaled_progress);
                scaled_progress = (scaled - course_node) / scaled_progress;
                break;
            }
        }
    }
    return scaled_progress;
}

// FUNCTION: COMB.BIN:0x8007DCE0
int CombScaleCourseFiveProgress(int course_node, int divisor)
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

// FUNCTION: COMB.BIN:0x8007DD6C
int CombScaleCourseSixProgress(int course_node, int divisor)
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

// FUNCTION: COMB.BIN:0x8007DE04
int CombScaleCourseEightProgress(int course_node, int divisor)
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

// FUNCTION: COMB.BIN:0x8007DE98
int CombScaleCourseNineProgress(int course_node, int divisor)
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

// FUNCTION: COMB.BIN:0x8007E174
void CombStopNoiseVoices(int unused_value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: COMB.BIN:0x8007EA70
void CombInitializePathRows(BpPathRow *rows)
{
    short path_index;

    for (path_index = 0; path_index < 8; path_index++) {
        gCombPreviousPathX[path_index] = 0;
        gCombPreviousPathZ[path_index] = 0;
    }
    gCombPathRows = rows;
}

// FUNCTION: COMB.BIN:0x8007EAC8
int CombComputePathControls(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = gCombTurnChances;
    int buttons = 0;
    int turn;
    int delta_x, delta_z, distance;
    short next;

    if (reverse) {
        movement = CombCalculateHeading(gCombPreviousPathX[side], gCombPreviousPathZ[side], x, z);
    } else {
        movement = CombCalculateHeading(gCombPreviousPathX[side], gCombPreviousPathZ[side], x, z);
    }
    gCombPreviousPathX[side] = x;
    gCombPreviousPathZ[side] = z;
    if (disabled)
        return 0;

    if (gCombPathDirections[side] == direction) {
        if (gCombPathFlags[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        gCombPathDirections[side] = direction;
        if (rand() % 100 < chances.percent[side])
            gCombPathFlags[side] = 1;
        else
            gCombPathFlags[side] = 0;
    }

    if (COMB_PATH_CONTROLS(row)->offset_x[side] || COMB_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            delta_x = x - (-gCombPathRows[row].x[side] - COMB_PATH_CONTROLS(row)->offset_x[side]);
        else
            delta_x = x - (gCombPathRows[row].x[side] + COMB_PATH_CONTROLS(row)->offset_x[side]);
        delta_z = z - (gCombPathRows[row].z[side] + COMB_PATH_CONTROLS(row)->offset_z[side]);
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

    if (COMB_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (COMB_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = CombCalculateHeading(x, z, -gCombPathRows[row].x[side], gCombPathRows[row].z[side]);
        next = COMB_PATH_CONTROLS(row)->next[side];
        angles[1] = CombCalculateHeading(x, z, -gCombPathRows[next].x[side], gCombPathRows[next].z[side]);
    } else {
        angles[0] = CombCalculateHeading(x, z, gCombPathRows[row].x[side], gCombPathRows[row].z[side]);
        next = COMB_PATH_CONTROLS(row)->next[side];
        angles[1] = CombCalculateHeading(x, z, gCombPathRows[next].x[side], gCombPathRows[next].z[side]);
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
    if (COMB_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * COMB_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: COMB.BIN:0x8007F134
int CombGetPathPosition(short side, short start_row, short end_row, VECTOR *position, short reverse)
{
    int path_heading;

    if (reverse) {
        position->vx = -gCombPathRows[start_row].x[side];
    } else {
        position->vx = gCombPathRows[start_row].x[side];
    }
    position->vz = gCombPathRows[start_row].z[side];
    if (reverse) {
        path_heading = CombCalculateHeading(-gCombPathRows[start_row].x[side],
                                  gCombPathRows[start_row].z[side],
                                  -gCombPathRows[end_row].x[side],
                                  gCombPathRows[end_row].z[side]);
    } else {
        path_heading = CombCalculateHeading(gCombPathRows[start_row].x[side],
                                  gCombPathRows[start_row].z[side],
                                  gCombPathRows[end_row].x[side],
                                  gCombPathRows[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: COMB.BIN:0x8007F280
int CombCalculateHeading(int x1, int z1, int x2, int z2)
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

// FUNCTION: COMB.BIN:0x8007F2D4
PACKET *CombDrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, int depth_shift)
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
        gCombScrollingQuads[quad_index].texture_v -= gCombScrollingQuads[quad_index].scroll_step;
        if (gCombScrollingQuads[quad_index].texture_v == 0) {
            gCombScrollingQuads[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gCombScrollingQuads[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)gCombScrollingQuads[quad_index].packet)->length = 12;
        gCombScrollingQuads[quad_index].packet->code = 0x3C;
        gCombScrollingQuads[quad_index].packet->code |= 2;
        gCombScrollingQuads[quad_index].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        gCombScrollingQuads[quad_index].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gCombScrollingQuads[quad_index].packet->u0 = 0;
        gCombScrollingQuads[quad_index].packet->sdk_unnamed_2 = gCombScrollingQuads[quad_index].texture_v;
        gCombScrollingQuads[quad_index].packet->u1 = 95;
        gCombScrollingQuads[quad_index].packet->sdk_unnamed_3 = gCombScrollingQuads[quad_index].texture_v;
        gCombScrollingQuads[quad_index].packet->u2 = 0;
        gCombScrollingQuads[quad_index].packet->v2 = (unsigned char)gCombScrollingQuads[quad_index].texture_v + 127;
        gCombScrollingQuads[quad_index].packet->u3 = 95;
        gCombScrollingQuads[quad_index].packet->v3 = (unsigned char)gCombScrollingQuads[quad_index].texture_v + 127;
        depth += RotAverage4(&gCombScrollingQuads[quad_index].vertices[0], &gCombScrollingQuads[quad_index].vertices[1],
                             &gCombScrollingQuads[quad_index].vertices[2], &gCombScrollingQuads[quad_index].vertices[3],
                             (long *)&gCombScrollingQuads[quad_index].packet->x0,
                             (long *)&gCombScrollingQuads[quad_index].packet->x1,
                             (long *)&gCombScrollingQuads[quad_index].packet->x2,
                             (long *)&gCombScrollingQuads[quad_index].packet->x3, &depth_cue, &gte_flags);
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                NormalColor(&gCombScrollingQuads[quad_index].normals[vertex_index], &colors[vertex_index]);
            }
            gCombScrollingQuads[quad_index].packet->r0 = colors[0].r * 80 / 100;
            gCombScrollingQuads[quad_index].packet->g0 = colors[0].g * 80 / 100;
            gCombScrollingQuads[quad_index].packet->b0 = colors[0].b * 80 / 100;
            gCombScrollingQuads[quad_index].packet->r1 = colors[1].r * 80 / 100;
            gCombScrollingQuads[quad_index].packet->g1 = colors[1].g * 80 / 100;
            gCombScrollingQuads[quad_index].packet->b1 = colors[1].b * 80 / 100;
            gCombScrollingQuads[quad_index].packet->r2 = colors[2].r * 80 / 100;
            gCombScrollingQuads[quad_index].packet->g2 = colors[2].g * 80 / 100;
            gCombScrollingQuads[quad_index].packet->b2 = colors[2].b * 80 / 100;
            gCombScrollingQuads[quad_index].packet->r3 = colors[3].r * 80 / 100;
            gCombScrollingQuads[quad_index].packet->g3 = colors[3].g * 80 / 100;
            gCombScrollingQuads[quad_index].packet->b3 = colors[3].b * 80 / 100;
        }
        texture_window = &gCombTextureWindows[(short)buffer_index];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(texture_window, &window);
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
        ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)gCombScrollingQuads[quad_index].packet)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
            ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)gCombScrollingQuads[quad_index].packet;
        }
        second_texture_window = &gCombSecondaryTextureWindows[(short)buffer_index];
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

// FUNCTION: COMB.BIN:0x8007FAB8
void CombOrientCourseMesh(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    SVECTOR saved_vector;
    short quad_index, vertex_index, side;

    vertices = gCombQuadVertices;
    normals = gCombQuadNormals;
    gCombScrollingQuads[0].scroll_step = 4;
    gCombScrollingQuads[1].scroll_step = 4;
    gCombScrollingQuads[2].scroll_step = 2;
    gCombScrollingQuads[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gCombScrollingQuads[quad_index].texture_v = 128;
        side = quad_index % 2;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            gCombScrollingQuads[quad_index].vertices[vertex_index].vx = vertices.vectors[side][vertex_index].vx;
            gCombScrollingQuads[quad_index].vertices[vertex_index].vy = vertices.vectors[side][vertex_index].vy;
            gCombScrollingQuads[quad_index].vertices[vertex_index].vz = vertices.vectors[side][vertex_index].vz;
            gCombScrollingQuads[quad_index].normals[vertex_index].vx = normals.vectors[side][vertex_index].vx;
            gCombScrollingQuads[quad_index].normals[vertex_index].vy = normals.vectors[side][vertex_index].vy;
            gCombScrollingQuads[quad_index].normals[vertex_index].vz = normals.vectors[side][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vector.vx = -gCombScrollingQuads[quad_index].vertices[0].vx;
            saved_vector.vy = gCombScrollingQuads[quad_index].vertices[0].vy;
            saved_vector.vz = gCombScrollingQuads[quad_index].vertices[0].vz;
            gCombScrollingQuads[quad_index].vertices[0].vx = -gCombScrollingQuads[quad_index].vertices[1].vx;
            gCombScrollingQuads[quad_index].vertices[0].vy = gCombScrollingQuads[quad_index].vertices[1].vy;
            gCombScrollingQuads[quad_index].vertices[0].vz = gCombScrollingQuads[quad_index].vertices[1].vz;
            gCombScrollingQuads[quad_index].vertices[1].vx = saved_vector.vx;
            gCombScrollingQuads[quad_index].vertices[1].vy = saved_vector.vy;
            gCombScrollingQuads[quad_index].vertices[1].vz = saved_vector.vz;
            saved_vector.vx = -gCombScrollingQuads[quad_index].vertices[2].vx;
            saved_vector.vy = gCombScrollingQuads[quad_index].vertices[2].vy;
            saved_vector.vz = gCombScrollingQuads[quad_index].vertices[2].vz;
            gCombScrollingQuads[quad_index].vertices[2].vx = -gCombScrollingQuads[quad_index].vertices[3].vx;
            gCombScrollingQuads[quad_index].vertices[2].vy = gCombScrollingQuads[quad_index].vertices[3].vy;
            gCombScrollingQuads[quad_index].vertices[2].vz = gCombScrollingQuads[quad_index].vertices[3].vz;
            gCombScrollingQuads[quad_index].vertices[3].vx = saved_vector.vx;
            gCombScrollingQuads[quad_index].vertices[3].vy = saved_vector.vy;
            gCombScrollingQuads[quad_index].vertices[3].vz = saved_vector.vz;
            saved_vector.vx = -gCombScrollingQuads[quad_index].normals[0].vx;
            saved_vector.vy = gCombScrollingQuads[quad_index].normals[0].vy;
            saved_vector.vz = gCombScrollingQuads[quad_index].normals[0].vz;
            gCombScrollingQuads[quad_index].normals[0].vx = -gCombScrollingQuads[quad_index].normals[1].vx;
            gCombScrollingQuads[quad_index].normals[0].vy = gCombScrollingQuads[quad_index].normals[1].vy;
            gCombScrollingQuads[quad_index].normals[0].vz = gCombScrollingQuads[quad_index].normals[1].vz;
            gCombScrollingQuads[quad_index].normals[1].vx = saved_vector.vx;
            gCombScrollingQuads[quad_index].normals[1].vy = saved_vector.vy;
            gCombScrollingQuads[quad_index].normals[1].vz = saved_vector.vz;
            saved_vector.vx = -gCombScrollingQuads[quad_index].normals[2].vx;
            saved_vector.vy = gCombScrollingQuads[quad_index].normals[2].vy;
            saved_vector.vz = gCombScrollingQuads[quad_index].normals[2].vz;
            gCombScrollingQuads[quad_index].normals[2].vx = -gCombScrollingQuads[quad_index].normals[3].vx;
            gCombScrollingQuads[quad_index].normals[2].vy = gCombScrollingQuads[quad_index].normals[3].vy;
            gCombScrollingQuads[quad_index].normals[2].vz = gCombScrollingQuads[quad_index].normals[3].vz;
            gCombScrollingQuads[quad_index].normals[3].vx = saved_vector.vx;
            gCombScrollingQuads[quad_index].normals[3].vy = saved_vector.vy;
            gCombScrollingQuads[quad_index].normals[3].vz = saved_vector.vz;
        }
    }
}

// FUNCTION: COMB.BIN:0x80080068
void CombPrepareModelResources(BpModelResources *resources)
{
    BpCoordinateHeader *coordinates = resources->coordinates;
    void *relative_vector_data = resources->data;

    CombPrepareModelObjects(resources->model);
    CombPrepareModelCoordinates(coordinates);
    CombPrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: COMB.BIN:0x800800B8
void CombPrepareModelObjects(BpModelHeader *model)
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

// FUNCTION: COMB.BIN:0x80080770
void CombPrepareModelCoordinates(BpCoordinateHeader *coordinates)
{
    unsigned short coordinate_count = coordinates->coordinate_count;
    short coordinate_index;

    coordinates++;
    for (coordinate_index = 0; coordinate_index < coordinate_count; coordinate_index++, coordinates = (BpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: COMB.BIN:0x800807B4
void CombPrepareRelativeVectors(CombRelativeVectorHeader *relative_vector_data)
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

// FUNCTION: COMB.BIN:0x80080808
void CombScrollCourseTexture(void)
{
    RECT rectangle;

    gCombCourseScrollTimer++;
    if (gCombCourseScrollTimer > 1) {
        rectangle.x = 0x3F2;
        rectangle.y = 0x10B;
        rectangle.w = 2;
        rectangle.h = 0x29;
        StoreImage(&rectangle, gCombCourseScrollBuffer);
        rectangle.x = 0x3F4;
        rectangle.w = 10;
        MoveImage(&rectangle, 0x3F2, 0x10B);
        rectangle.x = 0x3FC;
        rectangle.w = 2;
        LoadImage(&rectangle, gCombCourseScrollBuffer);
        gCombCourseScrollTimer = 0;
    }
}

// FUNCTION: COMB.BIN:0x800808C8
void CombSaveCoursePalette(void)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    StoreImage(&rectangle, gCombSavedCoursePalette);
    rectangle.x = 0x310;
    StoreImage(&rectangle, gCombSavedCoursePalette + 16);
    DrawSync(0);
}

// FUNCTION: COMB.BIN:0x80080938
void CombLoadCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gCombSavedCoursePalette + 16;
    } else if (palette_mode == 2) {
        pixels = gCombSavedCoursePalette;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels + 16);
        return;
    } else {
        pixels = gCombSavedCoursePalette;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gCombSavedCoursePalette);
}

// FUNCTION: COMB.BIN:0x800809F4
void CombUpdateCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gCombSavedCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gCombSavedCoursePalette + 16;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels - 16);
        return;
    } else {
        pixels = gCombSavedCoursePalette + 16;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gCombSavedCoursePalette + 16);
}

// FUNCTION: COMB.BIN:0x80080AB0
void func_80080AB0(void *model, short course, short initialized, short reverse)
{
    switch (course) {
    case 3:
        D_800A5108[0] = -199;
        D_800A5110[0] = 0;
        D_800A5118[0] = -231;
        D_800A5120[0] = 0x31413;
        D_800A5128[0] = 0x303B5;
        D_800A5130[0] = -0x3A152;
        D_800A5198[0] = 150;
        D_800A519C.vx = 0;
        D_800A519C.vy = 454;
        D_800A519C.vz = 0;
        D_800A5108[1] = -19;
        D_800A5110[1] = 14;
        D_800A5118[1] = -56;
        D_800A5120[1] = 0x381A8;
        D_800A5128[1] = 0x48A31;
        D_800A5130[1] = -0x60434;
        D_800A5198[1] = 360;
        D_800A51A4 = 139;
        D_800A51A6 = 212;
        D_800A51A8 = -160;
        D_800A51AC[0] = 0;
        D_800A51AC[1] = 0;
        if (reverse) {
            D_800A5108[0] = 199;
            D_800A5108[1] = 19;
            D_800A5120[0] = -0x31413;
            D_800A5120[1] = -0x381A8;
            D_800A519C.vy = -454;
            D_800A51A6 = -212;
        }
        break;
    case 4:
        D_800A5108[0] = 121;
        D_800A5110[0] = 47;
        D_800A5118[0] = -135;
        D_800A5120[0] = -0x449D7;
        D_800A5128[0] = 0x309E4;
        D_800A5130[0] = -0x1E0AA;
        D_800A5198[0] = 120;
        D_800A519C.vx = 0;
        D_800A519C.vy = 0;
        D_800A519C.vz = 0;
        D_800A51AC[0] = 0;
        if (reverse) {
            D_800A5108[0] = -121;
            D_800A5120[0] = 0x449D7;
            D_800A519C.vy = 0;
        }
        break;
    }
    if (!initialized) {
        if (reverse) {
            CombPrepareModelObjects(model);
        }
        model = (BpModelHeader *)model + 1;
        GsInitCoordinate2(0, &D_800A5138);
        GsLinkObject4((u_long)model, &D_800A5188, 0);
        D_800A5188.coord2 = &D_800A5138;
        D_800A5188.attribute = 0;
    }
}

// FUNCTION: COMB.BIN:0x80080FD8
void CombScrollUpperTexture(void)
{
    RECT rectangle;
    short index;
    int row;
    int count;

    gCombUpperScrollTimer++;
    if (gCombUpperScrollTimer > 1) {
        rectangle.x = 0x2E8;
        rectangle.y = 0x178;
        rectangle.w = 0x18;
        rectangle.h = 8;
        StoreImage(&rectangle, gCombUpperScrollBuffer);
        index = 0;
        count = 15;
        do {
            row = count - index;
            rectangle.y = row * 8 + 0xF8;
            MoveImage(&rectangle, 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        rectangle.y = 0x100;
        LoadImage(&rectangle, gCombUpperScrollBuffer);
        gCombUpperScrollTimer = 0;
    }
}

// FUNCTION: COMB.BIN:0x800810C4
void CombScrollLowerTexture(void)
{
    RECT rectangle;

    gCombLowerScrollTimer++;
    if (gCombLowerScrollTimer > 1) {
        rectangle.x = 0x360;
        rectangle.y = 0x100;
        rectangle.w = 2;
        rectangle.h = 0x60;
        StoreImage(&rectangle, gCombLowerScrollBuffer);
        rectangle.x = 0x362;
        rectangle.w = 0x1E;
        MoveImage(&rectangle, 0x360, 0x100);
        rectangle.x = 0x37E;
        rectangle.w = 2;
        LoadImage(&rectangle, gCombLowerScrollBuffer);
        gCombLowerScrollTimer = 0;
    }
}

// FUNCTION: COMB.BIN:0x80081184
void CombCycleTextureFrames(void *texture_frames)
{
    RECT rectangle;
    u_long *frame;
    u_long *words = texture_frames;

    gCombTextureCycleTimer++;
    if (gCombTextureCycleTimer > 3) {
        gCombTextureCycleTimer = 0;
        frame = words + words[gCombTextureFrame + 1];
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
        gCombTextureFrame = (gCombTextureFrame + 1) % 2;
    }
}

// FUNCTION: COMB.BIN:0x80081270
void CombInitializeCourseCamera(short camera_mode)
{
    gCombCameraFrame = 0;
    gCombCameraRecordIndex = 0;
    gCombCameraMode = camera_mode;
    gCombCameraRecords = gCombCameraRecordLists[gCombSelection->course].records;
    gCombCameraRecordCount = gCombCameraRecordLists[gCombSelection->course].count;
    gCombCameraInitCount++;
}

// FUNCTION: COMB.BIN:0x80086EF8
void CombBuildRankings(int ranking_mode, int *ranks, CombRankingRecord *records)
{
    int values[8];
    CombRankingWork ranking_work;
    int inner_index;
    int best;
    int subtotal;
    int candidate;
    int *scan;
    int selected;
    int *value;
    int *output;
    CombRankingRecord *ranking_record;
    CombRankingRecord *entry;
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
                    entry = (CombRankingRecord *)((char *)entry + 2);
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

// FUNCTION: COMB.BIN:0x80087080
void func_80087080(CombRankingRecord *records, int *ranks)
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

// FUNCTION: COMB.BIN:0x800871EC
int CombRunRankingScreen(int ranking_mode, CombRankingRecord *records, int *ranks, int player_index)
{
    RenderBuffer render_buffers[2];
    unsigned long tables[2][3];
    CombRankingScreen screen;
    RenderBuffer *current_render_buffer;
    int buffer_index;
    unsigned int buttons;
    short score;
    CombRankingRecord *ranking_record;

    InitializeRenderBuffers(render_buffers, 0x4000);
    *(unsigned long **)render_buffers[0].unknown_70 = tables[0];
    *(unsigned long **)render_buffers[1].unknown_70 = tables[1];
    ResetSoundQueue();
    ResetVoiceQueue();
    screen.scale = 0x1000;
    screen.records = records;
    screen.player = player_index;
    screen.mode = ranking_mode;
    screen.rank = ranks[player_index + 8];
    switch (ranking_mode) {
    case 0:
        screen.duration = screen.timer = 0;
        screen.scale = screen.target_scale = 0;
        screen.delay = screen.initial_delay = -1;
        screen.end_duration = screen.end_timer = -1;
        break;
    case 4:
    case 6:
        screen.duration = screen.timer = 30;
        screen.target_scale = 0x1000;
        screen.delay = screen.initial_delay = -1;
        screen.end_duration = screen.end_timer = -1;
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
        screen.duration = screen.timer = 90;
        screen.scale = screen.target_scale = -200;
        screen.delay = screen.initial_delay = -1;
        screen.end_duration = screen.end_timer = 180;
        break;
    case 2:
    case 3:
    case 5:
    default:
        screen.mode = 2;
        screen.duration = screen.timer = 30;
        screen.target_scale = -200;
        screen.delay = screen.initial_delay = 60;
        screen.end_duration = screen.end_timer = -1;
        break;
    }

    buffer_index = gDisplayBuffer;
    while (screen.mode >= 0) {
        buttons = ReadController(0, 0);
        current_render_buffer = &render_buffers[buffer_index];
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        *(PACKET **)current_render_buffer->unknown_78 = CombDrawRankingScreen(
            *(unsigned long **)current_render_buffer->unknown_70, *(PACKET **)current_render_buffer->unknown_78,
            buttons, &screen, ranks, 0, 0);
        ProcessVoiceQueue();
        FlushSoundQueue();
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current_render_buffer->disp);
        PutDrawEnv(&current_render_buffer->draw);
        DrawOTag(*(unsigned long **)current_render_buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        gMenuPulsePhase++;
    }
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return 0;
}

// FUNCTION: COMB.BIN:0x800874E0
PACKET *CombDrawRankingScreen(unsigned long *table, PACKET *packet, unsigned int buttons,
                     CombRankingScreen *screen, int *ranks, int screen_x, int screen_y)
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
    CombRankingTextures textures = gCombRankingScreenTextures;
    BackgroundTextures banners = gCombRankingBanners;
    RECT digits = gCombRankingDigits;
    CVECTOR border = gCombRankingBorder;
    CombRankingColumns columns = gCombRankingColumns;

    switch (screen->mode) {
    case 8:
        spacing = (gCombRankingTextRect.h * 2 + 6) * screen->timer / screen->duration;
        break;
    case 9:
    case 10:
    case 11:
        spacing = 0;
        break;
    default:
        spacing = gCombRankingTextRect.h * 2 + 6;
        break;
    }

    offset = 0;
    for (rank_index = 0; rank_index < 8; rank_index++) {
        positions[rank_index] = offset;
        offset += 16;
        if (COMB_RANK_TEXT(screen, ranks[rank_index]).first[0]) {
            offset += spacing;
        }
    }
    offset -= 144;
    last = -1;
    for (rank_index = 7; rank_index >= 0; rank_index--) {
        if (positions[rank_index] > offset) last = rank_index;
    }
    if (screen->scale > 1024) {
        if (positions[screen->rank] < 128) {
            screen->scale = positions[0];
            screen->rank = 0;
        } else {
            for (rank_index = 0; rank_index < 8; rank_index++) {
                if (positions[screen->rank] - positions[rank_index] < 112) break;
            }
            screen->scale = positions[rank_index];
            screen->rank = rank_index;
        }
        if (screen->mode == 0) screen->target_scale = screen->scale;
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
            if ((buttons & 0x1000) && screen->rank > 0) {
                PlaySample(1, 128);
                screen->rank--;
                delay = 12;
                destination = positions[screen->rank];
            } else if ((buttons & 0x4000) && screen->rank < last) {
                PlaySample(1, 128);
                screen->rank++;
                delay = 12;
                destination = positions[screen->rank];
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
            screen->end_timer = 91;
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

    if (screen->end_timer > 0) {
        if (screen->end_duration - screen->end_timer < 30) {
            transition_intensity = (screen->end_duration - screen->end_timer) * 128 / 30;
        } else if (screen->end_timer < 30) {
            transition_intensity = screen->end_timer * 128 / 30;
        } else {
            transition_intensity = 128;
        }
        banner = (POLY_FT4 *)packet;
        packet += sizeof(*banner);
        ((PrimitiveTag *)banner)->length = 9;
        banner->code = 0x2C;
        banner->x0 = screen_x + (short)(160 - COMB_RANK_BANNER(screen).w / 2);
        banner->y0 = screen_y + 80;
        banner->x1 = screen_x + (short)(160 - COMB_RANK_BANNER(screen).w / 2) + COMB_RANK_BANNER(screen).w;
        banner->y1 = screen_y + 80;
        banner->x2 = screen_x + (short)(160 - COMB_RANK_BANNER(screen).w / 2);
        banner->y2 = screen_y + (short)(80 + COMB_RANK_BANNER(screen).h);
        banner->x3 = screen_x + (short)(160 - COMB_RANK_BANNER(screen).w / 2) + COMB_RANK_BANNER(screen).w;
        banner->y3 = screen_y + (short)(80 + COMB_RANK_BANNER(screen).h);
        banner->u0 = COMB_RANK_BANNER(screen).u;
        banner->v0 = COMB_RANK_BANNER(screen).v;
        banner->u1 = COMB_RANK_BANNER(screen).u + (COMB_RANK_BANNER(screen).w - 1);
        banner->v1 = COMB_RANK_BANNER(screen).v;
        banner->u2 = COMB_RANK_BANNER(screen).u;
        banner->v2 = COMB_RANK_BANNER(screen).v + (COMB_RANK_BANNER(screen).h - 1);
        banner->u3 = COMB_RANK_BANNER(screen).u + (COMB_RANK_BANNER(screen).w - 1);
        banner->v3 = COMB_RANK_BANNER(screen).v + (COMB_RANK_BANNER(screen).h - 1);
        banner->clut = COMB_RANK_BANNER(screen).clut;
        banner->tpage = COMB_RANK_BANNER(screen).tpage;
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
                                    &textures.entries[COMB_RANK_BOARD(screen)->group + 1], shade);
    packet = (PACKET *)AppendTexturePage(table, (DR_TPAGE *)packet, textures.entries[COMB_RANK_BOARD(screen)->group + 1].tpage);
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
        scroll = screen->scale - (screen->scale - screen->target_scale) * screen->initial_delay /
                 screen->delay;
    } else if (screen->mode != 5 && screen->mode != 11) {
        scroll = screen->scale - (screen->scale - screen->target_scale) *
                 (screen->initial_delay * screen->initial_delay) / (screen->delay * screen->delay);
        } else scroll = screen->scale;
    } else scroll = screen->scale;

    for (rank_index = 0; rank_index < 8; rank_index++) {
        if (78 - scroll > 240) break;
        if (scroll < 16) {
            slide = -slide;
            packet = CombDrawRankingRow(table, packet, screen_x + slide, 78 - scroll + screen_y, rank_index,
                                   &COMB_RANK_BOARD(screen)->rows[ranks[rank_index]], ranks[rank_index], slide_offset);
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
        offset = scroll - spacing + gCombRankingTextRect.h * 2 + 6;
        if (COMB_RANK_TEXT(screen, ranks[rank_index]).first[0]) {
            if (offset < 16 && spacing > gCombRankingTextRect.h) {
                packet = DrawString(table, packet, &gCombRankingTextRect, 0x733E,
                                       16 + slide + screen_x, 78 - offset + screen_y,
                                       COMB_RANK_TEXT(screen, ranks[rank_index]).first, &gCombRankingTextColor, 0);
            }
            offset -= gCombRankingTextRect.h;
            if (offset < 16 && COMB_RANK_TEXT(screen, ranks[rank_index]).second && spacing > 0) {
                packet = DrawString(table, packet, &gCombRankingTextRect, 0x733E,
                                       16 + slide + screen_x, 78 - offset + screen_y,
                                       COMB_RANK_TEXT(screen, ranks[rank_index]).second, &gCombRankingTextColor, 0);
            }
            scroll -= spacing;
        }
    }
    if (screen->initial_delay > 0) screen->initial_delay--;
    if (screen->timer > 0) screen->timer--;
    if (screen->end_timer > 0) screen->end_timer--;
    if (timer >= 0) {
        screen->duration = screen->timer = timer;
    }
    if (delay >= 0) {
        screen->delay = screen->initial_delay = delay;
        screen->target_scale = screen->scale;
        screen->scale = destination;
    }
    screen->mode = next_mode;
    return packet;
}

// FUNCTION: COMB.BIN:0x80088C78
PACKET *CombDrawRankingRow(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
    int rank, CombRankingRow *row, int row_index, int slide_offset)
{
    CombResultTextures textures;
    SpriteTexture suffix;
    DisplayTextureSet3 badges;
    CombResultLabels labels;
    CombResultColors colors;
    SpriteTexture *texture;
    unsigned int offset;
    unsigned char *missing;

    textures = gCombRankingRowTextures;
    suffix = gCombRankingRowSuffix;
    badges = gCombRankingBadges;
    labels = gCombRankingLabels;
    colors = gCombRankingColors;
    packet = DrawNumber(ordering_table, packet, &gCombRankingValueRect, 0x733e,
        screen_x + 28, screen_y, rank + 1, &colors.entries[1]);
    texture = &textures.entries[row_index];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x - comb_result_center_offset(texture->w, 72), screen_y, texture, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
    missing = gCombMissingRankText;
    if ((short)(row->unknown_00 % 4) == 3)
        offset = gCombRankingTextRect.w / 2;
    else
        offset = 0;
    packet = DrawString(ordering_table, packet, &gCombRankingTextRect, 0x733e,
        offset + comb_result_label_position(screen_x), screen_y, labels.entries[(short)(row->unknown_00 % 4)], &gCombRankingTextColor, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
        ordering_table, (SPRT *)packet, screen_x + 100, screen_y, &badges.entries[row->unknown_00 / 4], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, badges.entries[row->unknown_00 / 4].tpage);
    if (slide_offset == 0) {
        if (row->score >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &gCombRankingValueRect, 0x733e, screen_x + 153, screen_y, row->score, 4, 0);
        else
            packet = DrawString(ordering_table, packet, &gCombRankingTextRect, 0x733e, screen_x + 161, screen_y, missing, &gCombRankingTextColor, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 185, screen_y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
        if (row->second_score >= 0)
            packet = DrawRightAlignedNumber(ordering_table, packet, &gCombRankingValueRect, 0x733e, screen_x + 204, screen_y, row->second_score, 4, 0);
        else
            packet = DrawString(ordering_table, packet, &gCombRankingTextRect, 0x733e, screen_x + 212, screen_y, missing, &gCombRankingTextColor, 0);
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x + 236, screen_y, &suffix, &colors.entries[0], 0);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
    }
    if (row->score >= 0 && row->second_score >= 0)
        packet = DrawRightAlignedNumber(ordering_table, packet, &gCombRankingValueRect, 0x733e,
            screen_x - comb_result_shift_offset(slide_offset, 255), screen_y, row->score + row->second_score, 4, 0);
    else
        packet = DrawString(ordering_table, packet, &gCombRankingTextRect, 0x733e,
            screen_x - comb_result_shift_offset(slide_offset, 263), screen_y, missing, &gCombRankingTextColor, 0);
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
        ordering_table, (SPRT *)packet, screen_x - comb_result_shift_offset(slide_offset, 287), screen_y, &suffix, &colors.entries[0], 0);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
    if (slide_offset > 0)
        packet = CombDrawRankingValue(ordering_table, packet, screen_x - comb_result_shift_offset(slide_offset, 336), screen_y, *(short *)row->unknown_8e);
    return packet;
}

// FUNCTION: COMB.BIN:0x80089310
PACKET *CombDrawRankingValue(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y, int ranking_value)
{
    SpriteTexture suffix;
    CVECTOR color;
    int tenths;
    PACKET *result_packet;

    suffix = gCombRankingValueSuffix;
    color = gCombRankingValueColor;
    if (ranking_value >= 0) {
        tenths = ranking_value / 10;
        screen_x += gCombRankingTextRect.w * 4;
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, CVECTOR *, int))AppendColoredSprite)(
            ordering_table, (SPRT *)packet, screen_x, screen_y, &suffix, &color, 0);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, suffix.tpage);
        screen_x -= gCombRankingTextRect.w;
        packet = DrawNumber(ordering_table, packet, &gCombRankingValueRect, 0x733e, screen_x, screen_y, tenths % 10, 0);
        screen_x -= gCombRankingTextRect.w;
        packet = DrawString(ordering_table, packet, &gCombRankingTextRect, 0x733e, screen_x, screen_y, gCombDecimalPoint, &gCombRankingTextColor, 0);
        screen_x -= gCombRankingTextRect.w * 2;
        result_packet = DrawRightAlignedNumber(ordering_table, packet, &gCombRankingValueRect, 0x733e, screen_x, screen_y, tenths / 10, 2, 0);
    } else {
        result_packet = packet;
    }
    return result_packet;
}

// FUNCTION: COMB.BIN:0x8008B68C
DR_TPAGE *CombDrawHighlightedNumber(unsigned long *ordering_table, SPRT *sprite, int start_x, int screen_y,
                        unsigned int number, int highlighted, int number_format)
{
    SpriteTexture texture = gCombNumberTexture;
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

// FUNCTION: COMB.BIN:0x8008B9DC
DR_TPAGE *CombDrawSpacedIcons(unsigned long *ordering_table, SPRT_16 *sprite,
                        int screen_x, int screen_y, int spacing)
{
    CombMarkerTextures textures;
    int index;
    int shade;

    textures = gCombMarkerTextures;
    index = 0;
    shade = 0x80;
    screen_x = screen_x - spacing / 2 - 8;
    do {
        sprite = AppendSprite16(ordering_table, sprite, screen_x, screen_y, &textures.entries[index], shade);
        screen_x += spacing;
        index++;
    } while (index < 2);
    return AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x17);
}

// FUNCTION: COMB.BIN:0x8008C264
int CombCountSetBits(unsigned short bits)
{
    int count = 0;
    int bit = 0;

    do {
        if ((bits >> bit) & 1) {
            count++;
        }
        bit++;
    } while (bit < 16);
    return count;
}

// FUNCTION: COMB.BIN:0x8008D91C
PACKET *CombAppendValueTransition(GsOT_TAG *ordering_tag, PACKET *packet, int *announcement_value,
                      int *animation_counter, int paused, int active)
{
    int frame;
    int bounce;
    int screen_x = 0;
    int screen_y = 0;

    frame = *animation_counter;
    if (frame == 0) {
        PlaySample(15, 200);
    }
    if (frame < 0) {
        return packet;
    }
    if (frame < 9) {
        screen_x = ((9 - frame) * -256) / 10;
        screen_y = ((9 - frame) * -240) / 10;
    } else {
        frame -= 9;
        if (frame < 3) {
            bounce = 1 - frame;
            bounce = bounce * bounce - 4;
            screen_y = bounce << 1;
            screen_x = screen_y;
        } else {
            frame -= 3;
            if (frame <= 0) {
                bounce = -frame;
                bounce = bounce * bounce - 1;
                screen_y = bounce << 1;
                screen_x = screen_y;
            } else {
                *animation_counter = -2;
                paused = 1;
            }
        }
    }
    if (*animation_counter >= 0) {
        packet = func_8008DECC(ordering_tag, packet, screen_x, screen_y, -160, -120, 0, -1,
                               announcement_value, active, gMenuPulsePhase);
        packet = DrawSpriteGrid(ordering_tag, packet, screen_x, screen_y, -160, -120);
    }
    if (paused == 0) {
        *animation_counter += 1;
        gMenuPulsePhase += 2;
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8008DB08
int CombRunCourseMenu(int course, int *option, int active)
{
    RenderBuffer render_buffers[2];
    unsigned long tables[2][3];
    unsigned int pressed_buttons[2];
    unsigned int buttons[2];
    unsigned int previous[2];
    CombMenuResults results;
    int selection = 0;
    int submenu = 0;
    int menu_result = -1;
    int selected_option;
    int buffer_index;
    RenderBuffer *current_render_buffer;

    results = gCombCourseMenuResults;
    PlayCdAudioTrack(18, 2);
    InitializeRenderBuffers(render_buffers, 0x2000);
    *(unsigned long **)render_buffers[0].unknown_70 = tables[0];
    *(unsigned long **)render_buffers[1].unknown_70 = tables[1];
    previous[0] = 0;
    pressed_buttons[0] = 0;
    buttons[0] = -1;
    previous[1] = 0;
    pressed_buttons[1] = 0;
    buttons[1] = -1;
    selected_option = *option;
    buffer_index = (gMenuBuffer + 1) % 2;
    do {
        previous[0] = buttons[0];
        previous[1] = buttons[1];
        buttons[0] = CombReadBothControllers();
        buttons[1] = CombExchangeControllerInput(buttons[0]);
        pressed_buttons[0] = buttons[0] ^ (previous[0] & buttons[0]);
        pressed_buttons[1] = buttons[1] ^ (previous[1] & buttons[1]);
        if (submenu == 0) {
            if ((pressed_buttons[0] & 0x40) || (pressed_buttons[1] & 0x40)) {
                PlaySample(18, 128);
                if (selection != 1) {
                    menu_result = selection;
                } else {
                    submenu = 1;
                }
            } else if (((pressed_buttons[0] & 0x1000) || (pressed_buttons[1] & 0x1000)) && selection > 0) {
                PlaySample(17, 128);
                selection--;
            } else if (((pressed_buttons[0] & 0x4000) || (pressed_buttons[1] & 0x4000)) && selection < 3) {
                PlaySample(17, 128);
                selection++;
            }
        } else {
            if ((pressed_buttons[0] & 0x40) || (pressed_buttons[1] & 0x40)) {
                PlaySample(18, 128);
                submenu = 0;
            } else if (((pressed_buttons[0] & 0x1000) || (pressed_buttons[1] & 0x1000)) && selected_option > 0) {
                PlaySample(17, 128);
                selected_option--;
            } else if (((pressed_buttons[0] & 0x4000) || (pressed_buttons[1] & 0x4000)) && selected_option < 3) {
                PlaySample(17, 128);
                selected_option++;
            }
        }
        current_render_buffer = &render_buffers[buffer_index];
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        *(PACKET **)current_render_buffer->unknown_78 = func_8008DECC(
            (GsOT_TAG *)(*(unsigned long **)current_render_buffer->unknown_70 + 2),
            *(PACKET **)current_render_buffer->unknown_78, 0, 0, 0, 0, submenu,
            submenu ? selected_option : selection, option, active, gMenuPulsePhase);
        *(PACKET **)current_render_buffer->unknown_78 = DrawSpriteGrid(
            (GsOT_TAG *)(*(unsigned long **)current_render_buffer->unknown_70 + 1),
            *(PACKET **)current_render_buffer->unknown_78, 0, 0, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current_render_buffer->disp);
        PutDrawEnv(&current_render_buffer->draw);
        DrawOTag(*(unsigned long **)current_render_buffer->unknown_70);
        gMenuPulsePhase++;
        buffer_index = (buffer_index + 1) % 2;
    } while (menu_result < 0);
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    StopCdAudio();
    if (*option != selected_option) {
        *option = selected_option;
    }
    return results.values[menu_result];
}

// FUNCTION: COMB.BIN:0x8008EBB0
PACKET *CombAppendMenuTransition(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    int screen_x = 0;
    int screen_y = 0;
    SpriteTexture texture = gCombTransitionTexture;
    int frame = *animation_counter;
    int finished = 0;

    if (frame == 0) {
        PlayCdAudioTrack(17, 1);
    }
    if (frame < 0) {
        return packet;
    }
    frame -= 210;
    if (frame == 0) {
        PlaySample(15, 200);
    }
    if (frame >= 0) {
        if (frame < 9) {
            screen_x = (9 - frame) * -256 / 10;
            screen_y = (9 - frame) * -240 / 10;
        } else {
            frame -= 9;
            if (frame < 3) {
                screen_y = ((1 - frame) * (1 - frame) - 4) * 2;
                screen_x = screen_y;
            } else {
                frame -= 3;
                if (frame <= 0) {
                    screen_y = ((-frame) * (-frame) - 1) * 2;
                    screen_x = screen_y;
                } else {
                    finished = 1;
                    paused = 1;
                }
            }
        }
        if (frame >= 0 && *animation_counter >= 0) {
            packet = func_8008EE7C(ordering_tag, packet, screen_x, screen_y, -160, -120, -1, gMenuPulsePhase);
            packet = DrawSpriteGrid(ordering_tag, packet, screen_x, screen_y, -160, -120);
        }
    }
    if (*animation_counter < 15) {
        int bounce;
        packet = func_8007BF24(ordering_tag, packet, 0,
                              (bounce = 13 - *animation_counter, -bounce * bounce - 28),
                              &texture, (15 - *animation_counter) * 368 + 4096, 0);
    } else {
        packet = func_8007BF24(ordering_tag, packet, 0, -32, &texture, 4096, 0);
    }
    if (finished) {
        *animation_counter = -2;
    } else if (paused == 0) {
        ++*animation_counter;
        gMenuPulsePhase += 2;
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8008EE7C
PACKET *func_8008EE7C(GsOT_TAG *tag, PACKET *packet, int x, int y,
                     int offset_x, int offset_y, int mode, int phase)
{
    int vertical_offset = offset_y;
    int selection = mode;
    int animation_phase = phase;
    BpMenuTextures textures = D_80099D50;
    int draw_y = 48;
    SpriteTexture *texture = textures.entries;

    SpriteTexture *start = texture;
    int draw_x = offset_x + 240;

draw_texture:
    {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                   AppendShadedSprite)((unsigned long *)tag, (SPRT *)packet,
                   draw_x, y + draw_y + vertical_offset, texture, 128);
        packet = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet,
                                       texture->tpage);
        if ((int)texture == selection * 10 + (int)start) {
            int pulse;
            int y_offset;
            packet = (PACKET *)CombDrawSpacedIcons((unsigned long *)tag, (SPRT_16 *)packet,
                                             texture->w / 2 + draw_x,
                                             draw_y + texture->h / 2 + (y_offset = vertical_offset - 8),
                                             texture->w - (pulse = (animation_phase % 16) / 2 - 22));
        }
        {
            int next_y = draw_y + 16;
            int height = texture->h;
            ++texture;
            draw_y = next_y + height;
        }
    }
    if ((int)texture < (int)(start + 3)) {
        goto draw_texture;
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8008F078
int func_8008F078(int mode)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    BpMenuParticle positions[160];
    BpMenuParticle speeds[160];
    CVECTOR particles[160];
    int current_buffer;
    int i;
    int dx;
    int state = 0;
    int next_state;
    int frame;
    int selection = 0;
    int highlight = 0;
    int result = -1;
    int y = 0;
    int logo_y;
    int scale = 0;
    int shake = 0;
    int shadow = 0;
    int age = 0;
    unsigned int input;
    unsigned int previous_input;
    unsigned int pressed;
    DisplayTextureSet4 logos = D_80099D70;
    SpriteTexture border = D_80099D98;
    int offsets[2];
    int offset;
    RenderBuffer *current;

    offsets[0] = -32;
    offsets[1] = 0;
    offset = *(mode ? &offsets[1] : &offsets[0]);
    InitializeRenderBuffers(buffers, 0x8000);
    *(unsigned long **)buffers[0].unknown_70 = tables[0];
    *(unsigned long **)buffers[1].unknown_70 = tables[1];

    for (i = 0; i < 160; i++) {
        int x = rand() % logos.entries[mode].w + 112;
        int top;
        int r;

        positions[i].x = (x - logos.entries[mode].w / 2) * 256;
        r = rand();
        top = logos.entries[mode].h / 2 - 120;
        positions[i].y = (offset - top + r % logos.entries[mode].h) * 256;
        positions[i].size = 0x300;
        speeds[i].x = rand() % 0x1400 - 0xA00;
        speeds[i].y = rand() % 0x1000 - 0xC00;
        speeds[i].size = rand() % 16 + 4;
        particles[i].r = rand() % 0x60 - 0x80;
        particles[i].g = rand() % 0x60 + 0x20;
        particles[i].b = rand() % 0x60 + 0x20;
        particles[i].cd = 1;
    }

    frame = 0;
    input = -1;
    current_buffer = (gMenuBuffer + 1) % 2;
    while (result < 0) {
        next_state = state;
        previous_input = input;
        input = CombReadBothControllers();
        input |= CombExchangeControllerInput(input);
        pressed = input ^ (previous_input & input);
        switch (state) {
        case 0: {
            int elapsed = frame - 15;
            if (elapsed >= 0) {
                shadow = 1;
                if (elapsed == 0) {
                    PlaySample(0x17, 0x80);
                    shake = 10;
                }
                if (elapsed < 0x1E) {
                    scale = 4096 - ((frame - 30) * (frame - 30) - 225) * 48;
                }
                if (frame > 0x2C) {
                    PlaySample(0x18, 0x80);
                    next_state = 1;
                    shake = 0xE;
                    PlayCdAudioTrack(0x12, 2);
                }
            } else {
                scale = -1;
                age = -1;
            }
            y = 0;
            highlight = -1;
            break;
        }
        case 1:
            if ((pressed & 0x40) != 0) {
                PlaySample(0x12, 0x80);
                result = selection;
            } else if ((pressed & 0x1000) != 0 && selection > 0) {
                PlaySample(0x11, 0x80);
                selection--;
            } else if ((pressed & 0x4000) != 0 && selection < 2) {
                PlaySample(0x11, 0x80);
                selection++;
            }
            y = 0;
            scale = 0x1000;
            highlight = selection;
            break;
        }
        if (shake > 0) {
            if ((frame & 1) == 0) {
                y -= shake;
            } else {
                y += shake;
            }
            shake--;
        }
        logo_y = state == 0 ? 0 : y;
        current = &buffers[current_buffer];
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);

        if (age >= 0) {
            int fall = age * age / 12;

            for (i = 0; i < 160; i++) {
                if (particles[i].cd) {
                    BpMenuParticle *p = &positions[i];
                    int radius, dy, size;
                    int angle = p->x + p->y + p->size;
                    int sine = rsin(angle);
                    int cosine = rcos(angle);
                    POLY_F3 *triangle = *(POLY_F3 **)current->unknown_78;

                    *(POLY_F3 **)current->unknown_78 = triangle + 1;
                    ((PrimitiveTag *)triangle)->length = 4;
                    triangle->code = 0x20;
                    dx = -sine;
                    size = p->size;
                    radius = -3 * size;
                    triangle->x0 = (p->x >> 8) + (dx * radius >> 21);
                    dy = cosine;
                    size = p->size;
                    radius = -3 * size;
                    triangle->y0 = (p->y >> 8) + (dy * radius >> 21) + fall;
                    dy = cosine - sine;
                    radius = 2 * p->size;
                    triangle->x1 = (p->x >> 8) + (dy * radius >> 21);
                    dy = sine + cosine;
                    radius = 2 * p->size;
                    triangle->y1 = (p->y >> 8) + (dy * radius >> 21) + fall;
                    cosine *= 2;
                    sine *= 2;
                    triangle->x2 = (p->x >> 8) + ((-cosine - sine) * p->size >> 21);
                    triangle->y2 = (p->y >> 8) + ((cosine - sine) * p->size >> 21) + fall;
                    triangle->r0 = particles[i].r;
                    triangle->g0 = particles[i].g;
                    triangle->b0 = particles[i].b;
                    ((PrimitiveTag *)triangle)->address = (*(PrimitiveTag **)current->unknown_70)[2].address;
                    (*(PrimitiveTag **)current->unknown_70)[2].address = (unsigned long)triangle;
                    p->x += speeds[i].x;
                    if ((unsigned int)p->x > 0x14000 ||
                        (((p->y += speeds[i].y) >> 8) + fall > 240)) {
                        particles[i].cd = 0;
                    } else {
                        p->size += speeds[i].size;
                    }
                }
            }
        }
        if (scale > 0) {
            int draw_y;
            *(POLY_FT4 **)current->unknown_78 = (POLY_FT4 *)func_8007BF24(
                (GsOT_TAG *)(*(unsigned long **)current->unknown_70 + 2), (PACKET *)*(POLY_FT4 **)current->unknown_78,
                112, offset + (draw_y = logo_y + 120), &logos.entries[mode], scale, 0);
        }
        if (shadow) {
            SPRT *sprite = *(SPRT **)current->unknown_78;
            DR_TPAGE *page;
            int top;

            *(SPRT **)current->unknown_78 = sprite + 1;
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            sprite->w = logos.entries[mode].w;
            sprite->h = logos.entries[mode].h;
            sprite->x0 = 112 - logos.entries[mode].w / 2;
            top = logos.entries[mode].h / 2 - 120;
            sprite->y0 = offset - top + y;
            sprite->u0 = logos.entries[mode].u;
            sprite->v0 = logos.entries[mode].v;
            sprite->clut = logos.entries[mode].clut;
            sprite->r0 = sprite->g0 = sprite->b0 = 0;
            ((PrimitiveTag *)sprite)->address = (*(PrimitiveTag **)current->unknown_70)[1].address;
            (*(PrimitiveTag **)current->unknown_70)[1].address = (unsigned long)sprite;

            page = (*(DR_TPAGE **)current->unknown_78)++;
            ((PrimitiveTag *)page)->length = 1;
            page->code[0] = 0xE1000000 | ((GetGraphType() == 1 || GetGraphType() == 2) ?
                (logos.entries[mode].tpage & 0x27FF) : (logos.entries[mode].tpage & 0x9FF));
            ((PrimitiveTag *)page)->address = (*(PrimitiveTag **)current->unknown_70)[1].address;
            (*(PrimitiveTag **)current->unknown_70)[1].address = (unsigned long)page;
        }
        if (mode) {
            *(SPRT **)current->unknown_78 =
                ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))AppendShadedSprite)(
                *(unsigned long **)current->unknown_70 + 2, *(SPRT **)current->unknown_78,
                60, y + 48, &border, 128);
            *(DR_TPAGE **)current->unknown_78 = AppendTexturePage(
                *(unsigned long **)current->unknown_70 + 2, *(DR_TPAGE **)current->unknown_78,
                border.tpage);
        }
        {
            SPRT *sprite = *(SPRT **)current->unknown_78;
            unsigned long *ot = *(unsigned long **)current->unknown_70 + 2;
            int phase = gMenuPulsePhase;
            BpMenuTextures panels;
            SpriteTexture *start = panels.entries;
            SpriteTexture *texture;
            int row_y;

            panels = D_80099D50;
            row_y = 48;
            texture = start;

draw_panel:
            {
                sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, sprite, 240, row_y + y, texture, 128);
                sprite = (SPRT *)AppendTexturePage(ot, (DR_TPAGE *)sprite, texture->tpage);
                if ((int)texture == highlight * 10 + (int)start) {
                    int pulse;
                    int y_offset;
                    sprite = (SPRT *)CombDrawSpacedIcons(ot, (SPRT_16 *)sprite,
                        (dx = texture->w / 2 + 240),
                        row_y + texture->h / 2 + (y_offset = y - 8),
                        texture->w - (pulse = (phase % 16) / 2 - 22));
                }
                {
                    int next_y = row_y + 16;
                    int height = texture->h;
                    ++texture;
                    row_y = next_y + height;
                }
            }
            if ((int)texture < (int)(start + 3)) {
                goto draw_panel;
            }
            *(SPRT **)current->unknown_78 = sprite;
        }
        *(PACKET **)current->unknown_78 = DrawSpriteGrid(
            (GsOT_TAG *)(*(unsigned long **)current->unknown_70 + 1),
            *(PACKET **)current->unknown_78, 0, 0, 0, y);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        current_buffer = (current_buffer + 1) % 2;
        gMenuPulsePhase++;
        state = next_state;
        frame++;
        age++;
    }
    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = current_buffer;
    StopCdAudio();
    return result;
}


// FUNCTION: COMB.BIN:0x8008FE70
unsigned int CombRunModelPreview(int preview_mode, int preview_selection)
{
    RenderBuffer render_buffers[2];
    u_long ordering_tables[2][3];
    unsigned short offset[2];
    int saved_value = preview_selection;
    int finished = 0;
    unsigned int frame;
    unsigned int buttons;
    unsigned int previous;
    unsigned int pressed_buttons;
    unsigned int address_mask;
    unsigned int length_mask;
    int buffer_index;
    RenderBuffer *render_buffer;
    DR_OFFSET *packet;
    void *packet_cursor;

    PlaySample(0x12, 0x80);
    InitializeRenderBuffers(render_buffers, 0x2000);
    *(u_long **)render_buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)render_buffers[1].unknown_70 = ordering_tables[1];
    GsSetProjection(0x200);
    frame = 0;
    buffer_index = gDisplayBuffer;
    buttons = -1;
    address_mask = 0xffffff;
    length_mask = 0xff000000;
    do {
        previous = buttons;
        buttons = ReadController(0, 0);
        pressed_buttons = buttons ^ (previous & buttons);
        if ((pressed_buttons & 0x70) != 0 || frame > 300) {
            finished = -1;
        }
        render_buffer = &render_buffers[buffer_index];
        *(void **)render_buffer->unknown_78 = render_buffer->allocation;
        ClearOTag(*(u_long **)render_buffer->unknown_70, 3);
        packet_cursor = func_80090094(*(u_long **)render_buffer->unknown_70 + 2,
                               *(void **)render_buffer->unknown_78, saved_value, preview_mode, frame);
        *(void **)render_buffer->unknown_78 = (unsigned char *)packet_cursor + sizeof(DR_OFFSET);
        packet = packet_cursor;
        offset[0] = 160;
        if (buffer_index != 0) {
            offset[1] = 120;
        } else {
            offset[1] = 376;
        }
        SetDrawOffset(packet, offset);
        packet->tag = (packet->tag & length_mask) |
            (**(u_long **)render_buffer->unknown_70 & address_mask);
        **(u_long **)render_buffer->unknown_70 =
            (**(u_long **)render_buffer->unknown_70 & length_mask) |
            ((unsigned int)packet & address_mask);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&render_buffer->disp);
        PutDrawEnv(&render_buffer->draw);
        frame++;
        DrawOTag(*(u_long **)render_buffer->unknown_70);
        gMenuPulsePhase++;
        buffer_index = (buffer_index + 1) % 2;
    } while (finished >= 0);
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return frame;
}

// FUNCTION: COMB.BIN:0x80090094
DR_OFFSET *func_80090094(u_long *ordering_table, void *cursor,
                        int value, int mode, unsigned int frame)
{
    BpResultBarLimits limits = D_80099DA4;
    CVECTOR colors[6];
    SVECTOR rotation;
    SPRT *sprite;
    DR_TPAGE *page;
    unsigned short index;
    unsigned short width;
    u_long command;
    u_long tag;

    rotation.vx = 0;
    rotation.vz = 0;

    colors[0].r = 0x40;
    colors[1].r = 0;
    colors[0].g = 0x7f;
    colors[1].g = 0;
    colors[0].b = 0x7f;
    colors[1].b = 0x7f;

    colors[2].r = 0x60;
    colors[3].r = 0;
    colors[2].g = 0x7f;
    colors[3].g = 0x7f;
    colors[2].b = 0x60;
    colors[3].b = 0;

    colors[4].r = 0xc0;
    colors[5].r = 0x7f;
    colors[4].g = 0x40;
    colors[5].g = 0;
    colors[4].b = 0x40;
    colors[5].b = 0;

    rotation.vy = frame * 48;
    sprite = (SPRT *)CombDrawPreviewModel(ordering_table, cursor, (u_long *)value,
                                  &rotation, (short)mode);
    sprite = CombAppendPreviewSprite(ordering_table, sprite);
    sprite = CombAppendPreviewSelection(ordering_table, sprite, mode);
    cursor = CombAppendPreviewIcons(ordering_table, sprite);

    for (index = 0; index < 3; index++) {
        width = (unsigned short)frame * 3 / 2;
        if (width > limits.entries[mode][index] * 9) {
            width = limits.entries[mode][index] * 9;
        }
        cursor = func_80090920(ordering_table, cursor, 220,
                              (short)(index * 46 + 112), (short)width, &colors[index * 2]);
    }

    page = cursor;
    cursor = page + 1;
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xe1001000 | (GetTPage(0, 1, 320, 0) & 0x27ff);
    } else {
        command = 0xe1000400 | (GetTPage(0, 1, 320, 0) & 0x9ff);
    }
    tag = page->tag;
    page->code[0] = command;
    page->tag = (tag & 0xff000000) | (*ordering_table & 0xffffff);
    *ordering_table = (*ordering_table & 0xff000000) | ((unsigned int)page & 0xffffff);
    return cursor;
}

// FUNCTION: COMB.BIN:0x80090354
SPRT *CombAppendPreviewSprite(u_long *ordering_table, SPRT *sprite_cursor)
{
    SPRT *sprite = sprite_cursor++;

    ((u_char *)&sprite->tag)[3] = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(0x3A0, 0x1D2);
    sprite->v0 = 0x48;
    sprite->x0 = -0x60;
    sprite->y0 = -0x68;
    sprite->w = 0xC0;
    sprite->u0 = 0;
    sprite->h = 0x18;
    sprite->tag = (sprite->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) |
                      ((u_long)sprite & 0xFFFFFF);
    return sprite_cursor;
}

// FUNCTION: COMB.BIN:0x8009042C
SPRT *CombAppendPreviewSelection(u_long *ordering_table, SPRT *sprite_cursor, int selection)
{
    short clut_x[8];
    short clut_y[8];
    short texture_u[8];
    short texture_v[8];
    short x[8];
    short y[8];
    short width[8];
    short height[8];
    short texture_index;
    SPRT *sprite;

    texture_u[0] = 0;
    texture_v[0] = 136;
    clut_x[0] = 960;
    clut_y[0] = 466;
    x[0] = -128;
    y[0] = -72;
    width[0] = 72;
    height[0] = 16;
    texture_u[1] = 72;
    texture_v[1] = 136;
    clut_x[1] = 960;
    clut_y[1] = 466;
    x[1] = 72;
    y[1] = -72;
    width[1] = 56;
    height[1] = 16;
    texture_u[2] = 128;
    texture_v[2] = 96;
    clut_x[2] = 976;
    clut_y[2] = 466;
    x[2] = -56;
    y[2] = -72;
    width[2] = 128;
    height[2] = 16;
    texture_u[3] = 128;
    texture_v[3] = 112;
    clut_x[3] = 992;
    clut_y[3] = 466;
    x[3] = -52;
    y[3] = -72;
    width[3] = 120;
    height[3] = 16;
    texture_u[4] = 128;
    texture_v[4] = 128;
    clut_x[4] = 1008;
    clut_y[4] = 466;
    x[4] = -44;
    y[4] = -72;
    width[4] = 104;
    height[4] = 16;

    for (texture_index = 0; texture_index < 2;) {
        sprite = sprite_cursor++;
        ((u_char *)&sprite->tag)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        sprite->u0 = texture_u[texture_index];
        sprite->v0 = texture_v[texture_index];
        sprite->x0 = x[texture_index];
        sprite->y0 = y[texture_index];
        sprite->w = width[texture_index];
        sprite->h = height[texture_index];
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)sprite;
        texture_index++;
    }
    sprite = sprite_cursor++;
    ((u_char *)&sprite->tag)[3] = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x[selection + 2], clut_y[selection + 2]);
    sprite->u0 = texture_u[selection + 2];
    sprite->v0 = texture_v[selection + 2];
    sprite->x0 = x[selection + 2];
    sprite->y0 = y[selection + 2];
    sprite->w = width[selection + 2];
    sprite->h = height[selection + 2];
    sprite->tag = (sprite->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) |
                      ((u_long)sprite & 0xFFFFFF);
    return sprite_cursor;
}

// FUNCTION: COMB.BIN:0x80090750
SPRT *CombAppendPreviewIcons(u_long *ordering_table, SPRT *sprite_cursor)
{
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    short texture_index;
    SPRT *sprite;

    texture_u[0] = 0;
    texture_v[0] = 164;
    clut_x[0] = 800;
    clut_y[0] = 467;
    x[0] = 60;
    y[0] = -8;
    width[0] = 80;
    height[0] = 12;
    texture_u[1] = 40;
    texture_v[1] = 152;
    clut_x[1] = 800;
    clut_y[1] = 467;
    x[1] = 60;
    y[1] = 38;
    width[1] = 80;
    height[1] = 12;
    texture_u[2] = 80;
    texture_v[2] = 164;
    clut_x[2] = 800;
    clut_y[2] = 467;
    x[2] = 60;
    y[2] = 84;
    width[2] = 80;
    height[2] = 12;

    for (texture_index = 0; texture_index < 3;) {
        sprite = sprite_cursor++;
        ((u_char *)&sprite->tag)[3] = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x80;
        sprite->g0 = 0x80;
        sprite->b0 = 0x80;
        sprite->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        sprite->u0 = texture_u[texture_index];
        sprite->v0 = texture_v[texture_index];
        sprite->x0 = x[texture_index];
        sprite->y0 = y[texture_index];
        sprite->w = width[texture_index];
        sprite->h = height[texture_index];
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)sprite;
        texture_index++;
    }
    return sprite_cursor;
}

// FUNCTION: COMB.BIN:0x800915B0
void func_800915B0(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    BpModelObject *model;
    BpPrimitiveHeader *primitive;
    unsigned int remaining;
    SVECTOR *vertices, *normals;
    short semi;
    SVECTOR *v0, *v1, *v2, *normal;
    EVECTOR *clipped[20];
    CVECTOR color;
    long cue, flags, depth, area;
    long gte_scratch;
    long long status;
    int mode;
    POLY_F3 *poly;
    int result;
    short a, b, c;
    int i;
    long count;
    unsigned short batch;

    PushMatrix();
    model = (BpModelObject *)object->tmd;
    gModelBlendMode = (object->attribute >> 3) & 3;
    primitive = (BpPrimitiveHeader *)model->primitives;
    remaining = model->primitive_count;
    gModelAttributeBit5 = (object->attribute >> 5) & 1;
    vertices = model->vertices;
    gModelAttributeBit6 = (object->attribute >> 6) & 1;
    gModelAttributeBit8 = (object->attribute >> 8) & 1;
    gTriangleSubdivisionEnabled = (object->attribute >> 9) & 7;
    normals = model->normals;
    gModelAttributeBit30 = (object->attribute >> 30) & 1;

    while (remaining) {
        mode = primitive->mode;
        semi = mode & 2;
        mode &= 0xFD;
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
            __asm__ volatile ("swc2 $8, 0(%0)" : : "r" (&cue)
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
            /* The renderer compares the stored word as a signed near limit. */
            if (depth < (long)gCombCurrentView) {
                goto next_triangle;
            }
            if (semi) {
                result = rand() % 60;
                SetDrawMode(&D_800A57E0, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
            }

            if (flags < 0) {
                goto check_bounds;
            }
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                result = CombTestTriangleBounds(&screen[0], &screen[1], &screen[2]);
            }
            if (flags < 0) {
                goto check_bounds;
            }
            if (result != -1) {
                goto needs_clip;
            }

            /* NCLIP rejects back faces. NCCS shades the triangle using its single normal. */
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) {
                goto next_triangle;
            }
            poly = (POLY_F3 *)gPacketCursor;
            SetPolyF3(poly);
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&poly->r0) : "memory");
            /* Copy each aligned XY pair as one packet word. */
            *(u_long *)&poly->x0 = scratch[0];
            *(u_long *)&poly->x1 = scratch[1];
            *(u_long *)&poly->x2 = scratch[2];
            poly->code = 0x20;
            depth >>= shift;
            if (semi) {
                poly->code |= 2;
            }
            ((GsOT_TAG *)poly)->p = ot->org[depth].p;
            ot->org[depth].p = (u_long)poly;
            gPacketCursor += sizeof(POLY_F3);
            if (semi) {
                CombAppendDrawModeCopy(&ot->org[depth], &D_800A57E0);
            }
            goto next_triangle;

        check_bounds:
            {
                DVECTOR *screen = (DVECTOR *)scratch;

                a = CombGetClipCode(screen[0].vx, screen[0].vy);
                b = CombGetClipCode(screen[1].vx, screen[1].vy);
                c = CombGetClipCode(screen[2].vx, screen[2].vy);
            }

            /* An inside vertex or an edge crossing both outcode fields needs clipping. */
            if (!a || !b || !c ||
                ((a & 3) != (b & 3) && (a & 12) != (b & 12)) ||
                ((b & 3) != (c & 3) && (b & 12) != (c & 12)) ||
                ((c & 3) != (a & 3) && (c & 12) != (a & 12))) {
            needs_clip:
                result = -1;
            } else {
                result = 0;
            }
            if (result != -1) {
                goto next_triangle;
            }

            count = Clip3FP(v0, v1, v2, clipped);
            if (count < 3) {
                goto next_triangle;
            }
            __asm__ volatile (
                "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\t"
                "nop\n\tnop\n\tcop2 0x1400006"
                : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy),
                    "r" (*(u_long *)&clipped[2]->sxy) : "memory");
            __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
            if (area <= 0) {
                goto next_triangle;
            }
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : : "r" (normal) : "memory");
            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B"
                              : : "r" (&color) : "memory");
            __asm__ volatile ("swc2 $22, 0(%0)" : : "r" (&color) : "memory");
            depth >>= shift;

            /* The clipped polygon is a fan anchored at vertex zero. */
            for (i = 1; i < count - 1; i++) {
                poly = (POLY_F3 *)gPacketCursor;
                SetPolyF3(poly);
                *(u_long *)&poly->x0 = *(u_long *)&clipped[i]->sxy;
                *(u_long *)&poly->x1 = *(u_long *)&clipped[i + 1]->sxy;
                *(u_long *)&poly->x2 = *(u_long *)&clipped[0]->sxy;
                *(u_long *)&poly->r0 = *(u_long *)&color;
                poly->code = 0x20;
                gPacketCursor += sizeof(POLY_F3);
                if (semi) {
                    poly->code |= 2;
                }
                ((GsOT_TAG *)poly)->p = ot->org[depth].p;
                ot->org[depth].p = (u_long)poly;
                if (semi) {
                    CombAppendDrawModeCopy(&ot->org[depth], &D_800A57E0);
                }
            }
        next_triangle:
            remaining--;
            primitive += 4;
            break;
        }
        /* Primitive strides below are in four-byte header units. */
        case 0x24:
            gPacketCursor = func_80094A30((BpTexturedTriangle *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 6;
            break;
        case 0x34:
            gPacketCursor = func_80093F20((BpGT3Primitive *)primitive, vertices, normals,
                                       gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
            batch = *(unsigned short *)primitive;
            remaining -= batch;
            primitive += batch * 7;
            break;
        case 0x30:
            gPacketCursor = (PACKET *)func_80093894((BpG3Primitive *)primitive, vertices, normals,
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
        case 0x2C:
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
        case 0x3C:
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
            gPacketCursor = func_800922A8((TMD_P_TNF3 *)primitive, vertices,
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
            gPacketCursor = func_80092DCC((TMD_P_TNG3 *)primitive, vertices,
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
        case 0x2D:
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
        case 0x3D:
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

// FUNCTION: COMB.BIN:0x80092084
short CombGetClipCode(short x, short y)
{
    short clip_code = x < gCombClipLeft;

    if (gCombClipRight < x) {
        clip_code |= 2;
    }
    if (y < gCombClipTop) {
        clip_code |= 4;
    }
    if (gCombClipBottom < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: COMB.BIN:0x800920FC
int CombTestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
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

// FUNCTION: COMB.BIN:0x800922A8
PACKET *func_800922A8(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < (long)gCombCurrentView)
            continue;

        if (flag >= 0)
            result = CombTestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: COMB.BIN:0x80092DCC
PACKET *func_80092DCC(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < (long)gCombCurrentView) continue;
        if (flags >= 0) {
            result = CombTestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: COMB.BIN:0x80093894
POLY_G3 *func_80093894(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (long)gCombCurrentView) {
            if (flag >= 0) {
                visible = CombTestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: COMB.BIN:0x80093F20
PACKET *func_80093F20(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (long)gCombCurrentView) {
            if (flag >= 0) {
                visible = CombTestTriangleBounds(&screen[0], &screen[1], &screen[2]);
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

// FUNCTION: COMB.BIN:0x80094A30
PACKET *func_80094A30(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= (long)gCombCurrentView) {
            if (flag >= 0) {
                result = CombTestTriangleBounds(screen, &screen[1], third);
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

// FUNCTION: COMB.BIN:0x80095448
void CombInitializeClipping(GsRVIEW2 *camera_view, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    gCombCurrentView = camera_view;
    gCombClipDistance = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    gCombClipLeft = offset_x - gScreenWidth / 2;
    gCombClipRight = offset_x + gScreenWidth / 2;
    gCombClipTop = offset_y - gScreenHeight / 2;
    gCombClipBottom = offset_y + gScreenHeight / 2;
    projection = ReadGeomScreen();
    InitClip(gCombClipWorkspace, gScreenWidth, gScreenHeight, projection, 0, 0x7FFF);
}

// FUNCTION: COMB.BIN:0x80095510
void CombSetNearLimit(GsRVIEW2 *camera_view)
{
    gCombCurrentView = camera_view;
}

// FUNCTION: COMB.BIN:0x80095520
void CombSetClipDistance(int distance)
{
    gCombClipDistance = distance;
}

// FUNCTION: COMB.BIN:0x80095530
long CombGetPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: COMB.BIN:0x80095588
int CombGetFixedPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: COMB.BIN:0x800955F0
void CombInterpolateVector(VECTOR *start_vector, VECTOR *end_vector, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start_vector->vx + (end_vector->vx - start_vector->vx) * distance_start / total;
    out->vy = start_vector->vy + (end_vector->vy - start_vector->vy) * distance_start / total;
    out->vz = start_vector->vz + (end_vector->vz - start_vector->vz) * distance_start / total;
}

// FUNCTION: COMB.BIN:0x800956FC
int func_800956FC(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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

// FUNCTION: COMB.BIN:0x80095AEC
int CombFormatPaddedInteger(int number, char *buffer, int width, char pad)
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

// FUNCTION: COMB.BIN:0x80095C84
void CombAppendFontDrawMode(GsOT_TAG *ordering_tag, int font)
{
    CombHudFontInit *fonts = (CombHudFontInit *)gCombFonts;

    *(DR_MODE *)gPacketCursor = fonts[font].mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: COMB.BIN:0x80095D20
int CombAppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
            CombAppendSpriteCopy(ordering_tag, sprite);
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

// FUNCTION: COMB.BIN:0x80095E90
void CombDrawTextAt(GsOT_TAG *ordering_tag, int font_index, char *text, int screen_x, int screen_y, int wrap)
{
    SPRT *sprite;
    DR_MODE *draw_mode;
    int width;
    int height;

    font_index *= sizeof(CombHudFontInit);
    sprite = (SPRT *)((char *)gCombFonts + font_index);
    width = *(short *)((char *)&gCombFonts[0].width + font_index);
    height = *(short *)((char *)&gCombFonts[0].height + font_index);
    draw_mode = (DR_MODE *)((char *)&((CombHudFontInit *)gCombFonts)->mode + font_index);
    CombAppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y, width, height, wrap);
    CombAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: COMB.BIN:0x80096070
void CombResetFonts(void)
{
    int font_index;
    int offset;

    gCombFontCount = 0;
    for (font_index = 0; font_index < 8; font_index++) {
        offset = font_index * sizeof(CombHudFontInit);
        *(short *)((char *)&gCombFonts[0].width + offset) = 0;
        *(short *)((char *)&gCombFonts[0].height + offset) = 0;
        *(int *)((char *)&gCombFonts[0].texture_x + offset) = -1;
        *(int *)((char *)&gCombFonts[0].texture_y + offset) = -1;
        *(int *)((char *)&gCombFonts[0].clut_x + offset) = -1;
        *(int *)((char *)&gCombFonts[0].clut_y + offset) = -1;
    }
}

// FUNCTION: COMB.BIN:0x800960E4
int CombRegisterTimFont(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int blend_mode)
{
    CombHudFontInit *font;
    int font_index;
    int y;

    if (gCombFontCount < 8) {
        font = (CombHudFontInit *)&gCombFonts[gCombFontCount];
        CombLoadTimSprite(tim, &font->sprite, &font->mode, blend_mode);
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
        ((int *)((CombHudFont *)font)->unknown_24)[0] = ((unsigned short *)tim)[2];
        font_index = gCombFontCount++;
        y = ((unsigned short *)tim)[3];
        font->width = advance_x;
        font->height = advance_y;
        (*(long *)&font->texture_y) = y;
    } else {
        font_index = -1;
    }
    return font_index;
}

// FUNCTION: COMB.BIN:0x8009621C
void CombSetFontColor(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    CombHudFont *base_hud_font = (CombHudFont *)gCombFonts;
    CombHudFont *entry;

    entry = &base_hud_font[font];
    entry->red = red;
    entry->green = green;
    entry->blue = blue;
}

// FUNCTION: COMB.BIN:0x80095F24
void CombDrawTextGrid(GsOT_TAG *ordering_tag, int font_index, char *text, int column, int row, int wrap)
{
    SPRT *sprite;
    DR_MODE *draw_mode;
    int width;
    int height;
    int screen_x;
    int screen_y;
    int offset;


    offset = font_index * sizeof(CombHudFontInit);
    sprite = (SPRT *)((char *)gCombFonts + offset);
    draw_mode = (DR_MODE *)((char *)&((CombHudFontInit *)gCombFonts)->mode + offset);
    width = *(short *)((char *)&gCombFonts[0].width + offset);
    height = *(short *)((char *)&gCombFonts[0].height + offset);
    if (column < 0) {
        screen_x = strlen(text);
        screen_x = -(screen_x >> 1) * sprite->w;
    } else {
        screen_x = column * sprite->w - (gScreenWidth >> 1);
    }
    screen_y = 0;
    do {
        if (row >= 0) {
            screen_y = row * sprite->h - (gScreenHeight >> 1);
        }
    } while (0);
    CombAppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y, width, height, wrap);
    CombAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: COMB.BIN:0x8009624C
void CombSetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    CombHudFontInit *fonts = (CombHudFontInit *)gCombFonts;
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

// FUNCTION: COMB.BIN:0x800962A0
void func_800962A0(int *input, int *output)
{
    if (gCombCachedRotation.vx != gCombRotation.vx ||
        gCombCachedRotation.vy != gCombRotation.vy ||
        gCombCachedRotation.vz != gCombRotation.vz) {
        gCombInverseRotationMatrix = gIdentityMatrix;
        gCombCachedRotation.vx = -gCombRotation.vx;
        gCombCachedRotation.vy = -gCombRotation.vy;
        gCombCachedRotation.vz = -gCombRotation.vz;
        RotMatrix(&gCombCachedRotation, &gCombInverseRotationMatrix);
        gCombCachedRotation = gCombRotation;
    }
    PushMatrix();
    /* The caller supplies three int components in a single in-place buffer. */
    ApplyMatrixLV(&gCombInverseRotationMatrix, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: COMB.BIN:0x80096410
void CombInverseRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gCombCachedRotation.vx != gCombRotation.vx ||
        gCombCachedRotation.vy != gCombRotation.vy ||
        gCombCachedRotation.vz != gCombRotation.vz) {
        gCombInverseRotationMatrix = gIdentityMatrix;
        gCombCachedRotation.vx = -gCombRotation.vx;
        gCombCachedRotation.vy = -gCombRotation.vy;
        gCombCachedRotation.vz = -gCombRotation.vz;
        RotMatrix(&gCombCachedRotation, &gCombInverseRotationMatrix);
        gCombCachedRotation = gCombRotation;
    }
    PushMatrix();
    ApplyMatrixSV(&gCombInverseRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: COMB.BIN:0x80096580
void CombRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gCombCachedRotation.vx != gCombRotation.vx ||
        gCombCachedRotation.vy != gCombRotation.vy ||
        gCombCachedRotation.vz != gCombRotation.vz) {
        gCombCachedRotation = gCombRotation;
        gCombRotationMatrix = gIdentityMatrix;
        RotMatrix(&gCombRotation, &gCombRotationMatrix);
    }
    PushMatrix();
    ApplyMatrixSV(&gCombRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: COMB.BIN:0x800966A8
void CombSetRotationAngles(SVECTOR *rotation)
{
    gCombRotation.vx = 0;
    gCombRotation.vy = 0;
    gCombRotation.vz = 0;
    gCombCachedRotation = gCombRotation;
    gCombRotationMatrix = gIdentityMatrix;
    gCombInverseRotationMatrix = gIdentityMatrix;
    gCombRotation = *rotation;
    gCombRotation.vx = (gCombRotation.vx << 20) >> 20;
    gCombRotation.vy = (gCombRotation.vy << 20) >> 20;
    gCombRotation.vz = (gCombRotation.vz << 20) >> 20;
}

// FUNCTION: COMB.BIN:0x800967EC
void CombResetLightParameters(void)
{
    gCombUpMask = 0x1000;
    gCombDownMask = 0x4000;
    gCombLeftMask = 0x8000;
    gCombRightMask = 0x2000;
    gCombTriangleMask = 0x10;
    gCombCrossMask = 0x40;
    gCombSquareMask = 0x80;
    gCombCircleMask = 0x20;
    gCombBit9Mask = 0x200;
    gCombBit10Mask = 0x400;
    gCombSelectMask = 0x100;
    gCombR1Mask = 8;
    gCombR2Mask = 2;
    gCombL1Mask = 4;
    gCombL2Mask = 1;
    gCombStartMask = 0x800;
}

// FUNCTION: COMB.BIN:0x80096CF4
void CombAppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    *(SPRT *)gPacketCursor = *sprite;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(SPRT);
}

// FUNCTION: COMB.BIN:0x80096D78
void CombAppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    *(DR_MODE *)gPacketCursor = *draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: COMB.BIN:0x80096DE8
void CombLoadTimSprite(u_long *tim, SPRT *sprite, DR_MODE *draw_mode, int blend_mode)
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

// FUNCTION: COMB.BIN:0x80096FA8
void CombInitializeAnimationObjects(BpAnimationState *animation_state, GsDOBJ3 *objects,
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
            func_800968B4(&objects[object_index]);
        }
    }
}

// FUNCTION: COMB.BIN:0x80097074
void CombSetSceneLights(GsF_LIGHT *first_light, GsF_LIGHT *second_light, GsF_LIGHT *third_light)
{
    if (first_light != 0) {
        gCombSceneLights[0] = *first_light;
    }
    if (second_light != 0) {
        gCombSceneLights[1] = *second_light;
    }
    if (third_light != 0) {
        gCombSceneLights[2] = *third_light;
    }
}

// FUNCTION: COMB.BIN:0x8009711C
BpAnimationFrame *CombApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = func_800971C0(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: COMB.BIN:0x800977A8
GsDOBJ3 *CombFindActiveObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: COMB.BIN:0x80097800
GsDOBJ3 *CombLinkAnimationObject(BpAnimationState *animation_state, unsigned long object_id, const unsigned long *ids)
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

// FUNCTION: COMB.BIN:0x800978B0
GsDOBJ3 *CombActivateAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: COMB.BIN:0x8009797C
GsDOBJ3 *CombRemoveAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: COMB.BIN:0x80097A18
void CombSwapAnimationObjects(BpAnimationState *animation_state, const int *indices,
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

// FUNCTION: COMB.BIN:0x80097B44
int CombRelocatePointerTable(unsigned int *entry)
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

// FUNCTION: COMB.BIN:0x80097B98
BpAnimationFrame *CombApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = CombExecuteModelCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: COMB.BIN:0x80097C3C
void *CombExecuteModelCommand(void *command, BpAnimationState *animation_state,
                    const int *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    unsigned int word = *(unsigned int *)command;
    unsigned int *cursor = (unsigned int *)command + 1;
    unsigned int id = word & 0xffff;
    unsigned int opcode = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found;
    GsDOBJ3 *model_object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;
    GsDOBJ3 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;

    found = CombFindActiveObject(animation_state, id);
    model_object = found;
    if (found == 0) {
        model_object = &temporary_object;
        matrix = &temporary_matrix;
        parameters = &temporary_parameters;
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
            unsigned int parent = *cursor;
            if (parent == 0 || parent == 0xffff) {
                model_object->coord2->super = 0;
            } else {
                model_object->coord2->super = CombFindActiveObject(animation_state, parent)->coord2;
            }
        }
        break;
    case 2:
        CombSwapAnimationObjects(animation_state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                CombActivateAnimationObject(animation_state, id);
            }
            break;
        case 1:
            if (found != 0) {
                CombRemoveAnimationObject(animation_state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: COMB.BIN:0x8006FEE8
void CombTransformSurfaceDelta(CombSurfaceState *surface, SVECTOR *delta, SVECTOR *transformed_delta)
{
    CombSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    CombSceneEntry *scene_entry = &gCombRenderEntries[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)scene_entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)scene_entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)scene_entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006FC8C(&moved, &projected);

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

// FUNCTION: COMB.BIN:0x8007735C
int CombDrawPaddedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int field_width, int fill)
{
    int offset = gCombDigitFont * sizeof(CombHudFontInit);
    SPRT *sprite = (SPRT *)((char *)gCombFonts + offset);
    unsigned char saved_v = sprite->v0;
    short digits[16];
    int width;
    int padding;
    int requested;
    int digit_index;
    int digit_count;
    int advance;

    advance = *(short *)((char *)&gCombFonts[0].width + offset);
    sprite->v0 += sprite->h;
    width = field_width;
    padding = fill;
    if (number < 0) {
        number = -number;
    }
    if (width < 0) {
        requested = -1;
        width = 16;
        padding = -1;
    } else {
        requested = width;
    }

    digit_index = 0;
    while (number > 0 && digit_index < width) {
        digits[digit_index++] = number % 10;
        number /= 10;
    }
    if (digit_index == 0) {
        digit_index = 1;
        digits[0] = 0;
    }
    while (digit_index < width) {
        digits[digit_index++] = padding;
    }

    digit_count = 0;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    for (digit_index = width - 1; digit_index >= 0; digit_index--) {
        if (digits[digit_index] >= 0) {
            unsigned char saved_u = sprite->u0;

            sprite->u0 += sprite->w * digits[digit_index];
            CombAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            sprite->x0 += advance;
            digit_count++;
        } else if (requested >= 0) {
            sprite->x0 += advance;
            digit_count++;
        }
    }
    CombAppendFontDrawMode(ordering_tag, gCombDigitFont);
    sprite->v0 = saved_v;
    return digit_count;
}

// FUNCTION: COMB.BIN:0x80078470
void CombDrawTimeComparison(GsOT *ordering_table, int screen_x, int screen_y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    *(CombPointsSuffix *)suffix = *(CombPointsSuffix *)gCombPointsSuffix;
    func_80077EE4(ordering_table, screen_x, screen_y, first_time);
    screen_y += 9;
    func_80077EE4(ordering_table, screen_x, screen_y, second_time);
    screen_y += 9;
    CombDrawPaddedDigits(ordering_tag, score, screen_x, screen_y, 5, -1);
    screen_x += 40;
    CombDrawTextAt(ordering_table->org + 3, gCombDigitFont, suffix, screen_x, screen_y, 0);
}

// FUNCTION: COMB.BIN:0x8007891C
void CombHudNoOp(void)
{
    return;
}

// FUNCTION: COMB.BIN:0x80078924
void CombDrawQuadText(GsOT *ordering_table, char *text, int column, int row, int wrap)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];
    int offset = gCombHudFont * sizeof(CombHudFontInit);
    SPRT *sprite = (SPRT *)((char *)gCombFonts + offset);
    DR_MODE *draw_mode = (DR_MODE *)((char *)&((CombHudFontInit *)gCombFonts)->mode + offset);
    int width = *(short *)((char *)&gCombFonts[0].width + offset);
    int height = *(short *)((char *)&gCombFonts[0].height + offset);
    int screen_x;
    int screen_y;

    if (column < 0) {
        screen_x = -strlen(text) * sprite->w;
    } else {
        screen_x = column * sprite->w - (gScreenWidth >> 1);
    }
    screen_y = 0;
    if (row >= 0) {
        screen_y = row * sprite->h - (gScreenHeight >> 1);
    }
    CombAppendQuadGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y, width, height, wrap);
    CombAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: COMB.BIN:0x80078A7C
int CombAppendQuadGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
        CombAppendSpriteAsQuad(ordering_tag, sprite);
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

// FUNCTION: COMB.BIN:0x80078BFC
void CombAppendSpriteAsQuad(GsOT_TAG *ordering_tag, SPRT *sprite)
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

// FUNCTION: COMB.BIN:0x8007E6D4
void CombStartSampleFade(int sample, int fade_in_duration, short volume)
{
    gCombFadeInDuration = fade_in_duration;
    gCombFadeOutDuration = -1;
    gCombFadeTargetVolume = volume;
    gCombFadeElapsed = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: COMB.BIN:0x8007E728
int CombUpdateSampleFade(int fade_out_duration, int single_step)
{
    int volume;

    if (fade_out_duration > 0) {
        gCombFadeOutDuration = fade_out_duration;
        gCombFadeInDuration = -1;
        gCombFadeElapsed = 0;
    }

    if ((gCombFadeInDuration > 0 && gCombFadeElapsed < gCombFadeInDuration) ||
        (gCombFadeOutDuration > 0 && gCombFadeElapsed < gCombFadeOutDuration)) {
        gCombFadeElapsed++;
    } else {
        gCombFadeElapsed = 0;
    }

    if (gCombFadeInDuration > 0) {
        if (gCombFadeElapsed < gCombFadeInDuration) {
            if (!single_step) {
                gCombFadeElapsed++;
            }
            volume = gCombFadeTargetVolume * gCombFadeElapsed / gCombFadeInDuration;
        } else {
            volume = gCombFadeTargetVolume;
            gCombFadeInDuration = -1;
        }
    } else if (fade_out_duration > 0) {
        if (gCombFadeElapsed < gCombFadeOutDuration) {
            if (!single_step) {
                gCombFadeElapsed++;
            }
            volume = gCombFadeTargetVolume * (gCombFadeOutDuration - gCombFadeElapsed) / gCombFadeOutDuration;
        } else {
            gCombFadeOutDuration = -1;
            volume = 0;
        }
    } else {
        volume = gCombFadeTargetVolume;
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: COMB.BIN:0x8007E918
void CombStopFadingSample(void)
{
    gCombFadeInDuration = -1;
    gCombFadeOutDuration = -1;
    gCombFadeTargetVolume = 0;
    gCombFadeElapsed = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: COMB.BIN:0x8007E960
void CombSelectPathLayout(unsigned int layout)
{
    if (layout >= 5) {
        layout = 0;
    }

    gCombUpMask = 0x1000;
    gCombDownMask = 0x4000;
    gCombLeftMask = 0x8000;
    gCombRightMask = 0x2000;
    gCombBit9Mask = 0x0200;
    gCombBit10Mask = 0x0400;
    gCombSelectMask = 0x0100;
    gCombL1Mask = 0x0004;
    gCombL2Mask = 0x0001;
    gCombStartMask = 0x0800;

    gCombCircleMask = gCombPathLayouts[layout][0];
    gCombCrossMask = gCombPathLayouts[layout][1];
    gCombTriangleMask = gCombPathLayouts[layout][2];
    gCombSquareMask = gCombPathLayouts[layout][3];
    gCombR1Mask = gCombPathLayouts[layout][4];
    gCombR2Mask = gCombPathLayouts[layout][5];
}

// FUNCTION: COMB.BIN:0x80089504
int CombRunEventMenu(int event, int selection, int menu_value, int menu_mode)
{
    RenderBuffer render_buffers[2];
    u_long ordering_tables[2][3];
    BpMenuState menu_state;
    int buffer_index;
    unsigned int buttons;
    unsigned int pressed_buttons;
    unsigned int current;
    RenderBuffer *render_buffer;

    InitializeRenderBuffers(render_buffers, 0x4000);
    *(u_long **)render_buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)render_buffers[1].unknown_70 = ordering_tables[1];
    if (event == 1) {
        PlaySample(0x12, 0x80);
        menu_state.active = 1;
        menu_state.delay = 20;
    } else {
        menu_state.active = 0;
        menu_state.delay = 0;
    }
    buffer_index = gDisplayBuffer;
    menu_state.value = menu_value;
    menu_state.selection = selection;
    menu_state.initial_selection = selection;
    menu_state.mode = menu_mode;
    menu_state.timer = 0;
    buttons = -1;
    while (menu_state.active >= 0) {
        current = ReadController(0, 0);
        pressed_buttons = buttons;
        buttons = current;
        render_buffer = &render_buffers[buffer_index];
        pressed_buttons = bp_menu_prepare_buffer(render_buffer, pressed_buttons, buttons);
        ClearOTag(*(u_long **)render_buffer->unknown_70, 3);
        *(void **)render_buffer->unknown_78 = CombDrawEventMenu(
            *(u_long **)render_buffer->unknown_70, *(void **)render_buffer->unknown_78,
            pressed_buttons, &menu_state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&render_buffer->disp);
        PutDrawEnv(&render_buffer->draw);
        DrawOTag(*(u_long **)render_buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        gMenuPulsePhase++;
    }
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return menu_state.selection;
}

// FUNCTION: COMB.BIN:0x800896C0
void *CombDrawEventMenu(u_long *ordering_table, void *cursor, unsigned int pressed_buttons,
                    BpMenuState *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gCombEventMenuTexture;
    RECT font = gCombEventMenuFont;
    CVECTOR color = gCombEventMenuColor;
    int next_timer = -1;
    int active = menu_state->active;
    int next_delay = -1;
    int selection = -1;

    switch (active) {
    case 0:
        if (pressed_buttons != -1) {
            if (pressed_buttons & 0x830) {
                active = -1;
            } else if (pressed_buttons & 0x40) {
                PlaySample(0x12, 0x80);
                active = 2;
                next_delay = 20;
            } else if ((pressed_buttons & 0x1000) && menu_state->value > 0) {
                PlaySample(0x11, 0x80);
                menu_state->timer = 0;
                menu_state->value--;
            } else if ((pressed_buttons & 0x4000) && menu_state->value < 2) {
                PlaySample(0x11, 0x80);
                menu_state->timer = 0;
                menu_state->value++;
            }
        }
        break;
    case 1:
        if (menu_state->delay == 0) active = 0;
        break;
    case 2:
        if (menu_state->delay == 0) active = 3;
        break;
    case 3:
        if (pressed_buttons & 0x70) {
            PlaySample(0x12, 0x80);
            active = 1;
            next_delay = 20;
            next_timer = 0;
        }
        break;
    }
    cursor = ((SPRT *(*)(u_long *, SPRT *, int, int, SpriteTexture *, unsigned char))
              AppendShadedSprite)(ordering_table, cursor, screen_x + 16, screen_y + 16, &texture, 0x80);
    cursor = AppendTexturePage(ordering_table, cursor, texture.tpage);
    color.r = color.g = color.b = 0x80;
    cursor = DrawString(ordering_table, cursor, &font, 0x733e, screen_x + 128, screen_y + 24,
                          (*(unsigned char * (*)[1])&gEventMenuLabels)[menu_state->selection], &color, 0x81);
    switch (menu_state->active) {
    case 0:
        cursor = func_80089EB0(ordering_table, cursor, menu_state->selection, screen_x, screen_y, 0, menu_state->mode, 0);
        cursor = func_8008A50C(ordering_table, cursor, menu_state->selection, screen_x, screen_y + 48, 0, menu_state->mode, 0);
        cursor = func_8008AB98(ordering_table, cursor, menu_state->selection, screen_x, screen_y + 96, 0, menu_state->mode, 0);
        if (pressed_buttons != -1 && menu_state->timer == 0) {
            cursor = CombDrawSpacedIcons(ordering_table, cursor, screen_x + 56,
                                  bp_menu_cursor_y(menu_state->value * 48, screen_y + 60),
                                  100 - ((gMenuPulsePhase & 15) >> 1));
        }
        break;
    case 1:
        cursor = CombDrawMenuValue(ordering_table, cursor, menu_state->value, menu_state->selection,
                              menu_state->delay, menu_state->mode, screen_x, screen_y);
        break;
    case 2:
        cursor = CombDrawMenuValue(ordering_table, cursor, menu_state->value, menu_state->selection,
                              20 - menu_state->delay, menu_state->mode, screen_x, screen_y);
        break;
    case 3:
        switch (menu_state->value) {
        case 0:
            cursor = func_80089EB0(ordering_table, cursor, menu_state->selection, screen_x, screen_y, 256, menu_state->mode, 0);
            break;
        case 1:
            cursor = func_8008A50C(ordering_table, cursor, menu_state->selection, screen_x, screen_y, 256, menu_state->mode, 0);
            break;
        case 2:
            cursor = func_8008AB98(ordering_table, cursor, menu_state->selection, screen_x, screen_y, 256, menu_state->mode, 0);
            break;
        }
        break;
    }
    if (selection >= 0) {
        menu_state->initial_selection = menu_state->selection;
        menu_state->selection = selection;
    }
    if (next_delay >= 0) menu_state->delay = next_delay;
    if (next_timer >= 0) menu_state->timer = next_timer;
    if (menu_state->delay > 0) menu_state->delay--;
    if (menu_state->timer > 0) menu_state->timer--;
    menu_state->active = active;
    return cursor;
}

// FUNCTION: COMB.BIN:0x80089C40
unsigned char *CombDrawMenuValue(u_long *ordering_table, unsigned char *packet, int menu_value, int selection,
                             int time, int menu_mode, int screen_x, int screen_y)
{
    int offset_x;
    int offset_y;
    int progress;

    if (menu_value != 0) {
        offset_x = (time * 320) * time / 400;
        offset_y = 0;
        progress = 0;
    } else {
        offset_x = 0;
        offset_y = 0;
        progress = (time << 8) / 20;
    }
    packet = func_80089EB0(ordering_table + 1, packet, selection, offset_x + screen_x,
                           offset_y + screen_y, progress, menu_mode, 0);
    if (menu_value != 1) {
        offset_x = (time * 320) * time / 400;
        offset_y = 48;
        progress = 0;
    } else {
        offset_x = 0;
        offset_y = (20 - time) * 48 / 20;
        progress = (time << 8) / 20;
    }
    packet = func_8008A50C(ordering_table + 1, packet, selection, offset_x + screen_x,
                           offset_y + screen_y, progress, menu_mode, 0);
    if (menu_value != 2) {
        offset_x = (time * 320) * time / 400;
        offset_y = 96;
        progress = 0;
    } else {
        offset_x = 0;
        offset_y = (20 - time) * 96 / 20;
        progress = (time << 8) / 20;
    }
    return func_8008AB98(ordering_table + 1, packet, selection, offset_x + screen_x,
                         offset_y + screen_y, progress, menu_mode, 0);
}

// FUNCTION: COMB.BIN:0x80089EB0
unsigned char *func_80089EB0(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_80099A38;
    CVECTOR color;
    BackgroundTextures textures = D_80099A40;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_80099A54;

    pulse = 32 - (gMenuPulsePhase & 31);
    remaining = scale * 92 / 256;
    draw_y = y + 60;

    packet = (unsigned char *)((BpRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    color = colors.entries[0];
    if (mode) {
        BpRecordHighlight *highlight = (BpRecordHighlight *)mode;
        if (highlight->selected >= 0 || highlight->flags[0] ||
            highlight->flags[1] || highlight->flags[2]) {
            color.r += (200 - color.r) * pulse / 32;
            color.g += (200 - color.g) * pulse / 32;
            color.b += (200 - color.b) * pulse / 32;
        }
    }
    packet = DrawBeveledPanel(
        ot, packet, x + 24, draw_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    draw_y += 22;
    row = 0;
    do {
        /* D_80057670 addresses the first 12-byte row after the three split times. */
        packet = CombDrawRecordLabel(ot, packet, x + 24, draw_y, row,
                    (unsigned int *)((unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[3] + row * 12),
                    mode && row == ((BpRecordHighlight *)mode)->selected);
        packet = (unsigned char *)CombDrawHighlightedTime(ot, (SPRT *)packet, x + 52, draw_y,
                    gGameState.records[selection].time[row].value,
                    mode && row == ((BpRecordHighlight *)mode)->selected);
        color = colors.entries[0];
        if (mode && row == ((BpRecordHighlight *)mode)->selected) {
            color.r += (255 - color.r) * fade / 255;
            color.g += (255 - color.g) * fade / 255;
            color.b += (255 - color.b) * fade / 255;
        }
        packet = DrawBeveledPanel(
            ot, packet, x + 24, draw_y, 272, 16, 3, &color, 128, 0);
        if (remaining == 0) {
            return packet;
        }
        if (remaining < 22) {
            draw_y += remaining;
            remaining = 0;
        } else {
            draw_y += 22;
            remaining -= 22;
        }
        row++;
    } while (row < 3);

    if (remaining < 4) {
        draw_y += remaining;
        remaining = 0;
    } else {
        draw_y += 4;
        remaining -= 4;
    }
    packet = (unsigned char *)((BpRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = DrawBeveledPanel(
        ot, packet, x + 24, draw_y, textures.entries[1].w, textures.entries[1].h,
        3, &colors.entries[1], 128, 0);

    if (remaining < 22) {
        draw_y += remaining;
    } else {
        draw_y += 22;
    }
    column_x = x + 24;
    row = 0;
    do {
        /* The second character of the label is the split number. */
        D_80099A54[1] = row + '1';
        packet = CombDrawMenuText(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = (unsigned char *)CombDrawHighlightedTime(ot, (SPRT *)packet, column_x, draw_y,
                    ((struct CardGameRecord *)gGameState.records)[selection].words[row],
                    mode && ((BpRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return DrawBeveledPanel(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}

// FUNCTION: COMB.BIN:0x8008A50C
unsigned char *func_8008A50C(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    BpRecordColors colors = D_80099A58;
    CVECTOR color;
    BackgroundTextures textures = D_80099A60;
    int extra;
    int pulse;
    int row;
    int remaining;
    int current_y;

    extra = gGameState.records[selection].extra_name[0] != 0;
    pulse = 32 - (gMenuPulsePhase & 31);
    remaining = ((extra + 4) * 22 + 4) * scale / 256;
    current_y = y + 60;
    packet = (unsigned char *)((BpRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    color = colors.entries[0];
    if (mode) {
        BpScoreHighlight *highlight = (BpScoreHighlight *)mode;
        if (highlight->row >= 0 || highlight->total) {
            color.r += (200 - color.r) * pulse / 32;
            color.g += (200 - color.g) * pulse / 32;
            color.b += (200 - color.b) * pulse / 32;
        }
    }
    packet = DrawBeveledPanel(
        ot, packet, x + 24, current_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    current_y += 22;
    row = 0;
    do {
        /* D_80057694 points at the first 12-byte score row. */
        packet = CombDrawRecordLabel(ot, packet, x + 24, current_y, row,
                    (unsigned int *)((unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[12] + row * 12),
                    mode && row == ((BpScoreHighlight *)mode)->row);
        packet = (unsigned char *)CombDrawHighlightedNumber(ot, (SPRT *)packet, x + 60, current_y,
                    gGameState.records[selection].score[row].value,
                    mode && row == ((BpScoreHighlight *)mode)->row, 2);
        color = colors.entries[0];
        if (mode && row == ((BpScoreHighlight *)mode)->row) {
            color.r += ((255 - color.r) * fade) / 255;
            color.g += ((255 - color.g) * fade) / 255;
            color.b += ((255 - color.b) * fade) / 255;
        }
        packet = DrawBeveledPanel(
            ot, packet, x + 24, current_y, 272, 16, 3, &color, 128, 0);
        if (remaining == 0) {
            return packet;
        }
        if (remaining < 22) {
            current_y += remaining;
            remaining = 0;
        } else {
            current_y += 22;
            remaining -= 22;
        }
        row++;
    } while (row < 3);
    if (remaining < 4) {
        current_y += remaining;
        remaining = 0;
    } else {
        current_y += 4;
        remaining -= 4;
    }
    packet = (unsigned char *)((BpRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = (unsigned char *)CombDrawHighlightedNumber(ot, (SPRT *)packet, x + 120, current_y,
                gGameState.records[selection].value,
                mode && ((BpScoreHighlight *)mode)->total != 0, 2);
    packet = DrawBeveledPanel(
        ot, packet, x + 24, current_y, textures.entries[1].w + 56, textures.entries[1].h,
        3, &colors.entries[1], 128, 0);
    for (row = 0; row < extra + 1; row++) {
        if (remaining < 22) {
            current_y += remaining;
            remaining = 0;
        } else {
            current_y += 22;
            remaining -= 22;
        }
        packet = CombDrawMenuText(ot, packet, x + 24, current_y,
                    (unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[31] + row * 34);
        packet = DrawBeveledPanel(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: COMB.BIN:0x8008AFF8
PACKET *CombDrawRecordLabel(unsigned long *ordering_table, PACKET *packet,
                     int screen_x, int screen_y, int label_index, unsigned int *record, int selected)
{
    CombAnnouncementVariants labels = gCombRecordLabels;
    CombStatusIcons icons = gCombStatusIcons;
    CombStatusPages pages = gCombStatusPages;
    CombRankingTextures textures = gCombRankingTextures;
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

// FUNCTION: COMB.BIN:0x8008B418
DR_TPAGE *CombDrawHighlightedTime(unsigned long *ordering_table, SPRT *sprite, int screen_x, int screen_y,
                   int time, int highlighted)
{
    int phase = (gMenuPulsePhase + 18) % 32;
    int digit_index;
    int digit;
    SPRT *packet;

    for (digit_index = 7; digit_index >= 0; digit_index--) {
        switch (digit_index) {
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
        packet = sprite++;
        packet->code = 0x64;
        packet->w = 8;
        packet->h = 16;
        packet->u0 = digit * 8 + 80;
        packet->v0 = 60;
        ((PrimitiveTag *)packet)->length = 4;
        packet->x0 = screen_x + digit_index * 8;
        packet->y0 = screen_y;
        packet->clut = 0x7376;
        if (highlighted) {
            packet->r0 = 192;
            packet->g0 = packet->b0 = 192 - phase * 144 / 32;
            phase = (phase + 2) % 32;
        } else {
            packet->r0 = packet->g0 = packet->b0 = 128;
        }
        ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
    }
    return AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x16);
}

// FUNCTION: COMB.BIN:0x8008B604
unsigned char *CombDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *text)
{
    RECT texture = gCombEventMenuFont;
    CVECTOR color = gCombEventMenuColor;

    return DrawString(ordering_table, packet, &texture, 0x733e,
                         screen_x, screen_y + 2, text, &color, 0);
}

// FUNCTION: COMB.BIN:0x8008D5B0
SPRT *CombDrawResultValues(unsigned long *ordering_table, SPRT *sprite, int screen_x, int screen_y,
                    int selection, int *values, int show_second)
{
    BpResultTextures textures = gCombResultTextures;
    BpResultPositions positions = gCombResultPositions;
    int index;
    int row_y;
    int phase;

    for (index = 0; index < 5; index++) {
        sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                  AppendShadedSprite)(ordering_table, sprite, positions.entries[index][0] + screen_x,
                                  positions.entries[index][1], &textures.entries[index + 4], 0x80);
        sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite,
                                     textures.entries[5].tpage);
    }
    sprite = (SPRT *)CombDrawHighlightedTime(ordering_table, sprite, screen_x + 0x80, 0x60,
                                  values[0], values[3] == 0);
    sprite = (SPRT *)CombDrawHighlightedNumber(ordering_table, sprite, screen_x + 0x88, 0x80,
                                  values[1], values[4] == 0, 2);
    sprite = (SPRT *)CombDrawHighlightedNumber(ordering_table, sprite, screen_x + 0x88, 0xa0,
                                  values[2], values[5] == 0, 1);
    row_y = 0x30;
    index = 0;
    do {
        if (index != 1 || show_second != 0) {
            sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))
                      AppendShadedSprite)(ordering_table, sprite, 0xf0, screen_y + row_y,
                                      &textures.entries[index], 0x80);
            sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite,
                                         textures.entries[index].tpage);
            if (index == selection) {
                phase = ((gMenuPulsePhase & 0xf) >> 1) - 0x16;
                sprite = (SPRT *)CombDrawSpacedIcons(ordering_table, (SPRT_16 *)sprite,
                    textures.entries[index].w / 2 + 0xf0,
                    row_y + textures.entries[index].h / 2 - 8,
                    textures.entries[index].w - phase);
            }
            row_y += 0x10 + textures.entries[index].h;
        }
        index++;
    } while (index < 4);
    return sprite;
}

// FUNCTION: COMB.BIN:0x80090920
void *func_80090920(u_long *ordering_table, void *cursor, short x, short y,
                    short width, CVECTOR *colors)
{
    BpBarHeights heights = D_80099DB8;
    short remaining;
    short red_step, green_step, blue_step;
    short i;
    short stride = 1, right = 1, left = 0;
    POLY_F4 *quad;

    red_step = (colors[1].r - colors[0].r) / 10;
    green_step = (colors[1].g - colors[0].g) / 10;
    blue_step = (colors[1].b - colors[0].b) / 10;
    for (i = 0; i < (short)(width / 9); i++) {
        quad = cursor;
        cursor = quad + 1;
        ((u_char *)&quad->tag)[3] = 5;
        quad->code = 0x2a;
        quad->r0 = colors[0].r + i * red_step;
        quad->g0 = colors[0].g + i * green_step;
        quad->b0 = colors[0].b + i * blue_step;
        quad->x0 = x + (left * 8 - 160) + i * stride * 9;
        quad->y0 = y - (heights.values[i] + 120);
        quad->x1 = x + (short)(right * 8 - 160) + i * stride * 9;
        quad->y1 = y - (heights.values[i] + 120);
        quad->x2 = x + (left * 8 - 160) + i * stride * 9;
        quad->y2 = y - 120;
        quad->x3 = x + (short)(right * 8 - 160) + i * stride * 9;
        quad->y3 = y - 120;
        ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)quad;
    }
    remaining = width % 9;
    i = width / 9;
    if (remaining != 0) {
        quad = cursor;
        cursor = quad + 1;
        ((u_char *)&quad->tag)[3] = 5;
        quad->code = 0x2a;
        quad->r0 = colors[0].r + i * red_step;
        quad->g0 = colors[0].g + i * green_step;
        quad->b0 = colors[0].b + i * blue_step;
        quad->x0 = x + (short)(left * remaining - 160) + i * stride * 9;
        quad->y0 = y - (heights.values[i] + 120);
        quad->x1 = x + (short)(right * remaining - 160) + i * stride * 9;
        quad->y1 = y - (heights.values[i] + 120);
        quad->x2 = x + (short)(left * remaining - 160) + i * stride * 9;
        quad->y2 = y - 120;
        quad->x3 = x + (short)(right * remaining - 160) + i * stride * 9;
        quad->y3 = y - 120;
        ((PrimitiveTag *)quad)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (u_long)quad;
    }
    return cursor;
}

// FUNCTION: COMB.BIN:0x80090DA4
POLY_FT4 *CombDrawPreviewModel(u_long *ordering_table, POLY_FT4 *textured_quad_cursor,
                       u_long *model, SVECTOR *rotation, short variant)
{
    TMD_PRIM primitive;
    MATRIX matrix;
    VECTOR translation;
    SVECTOR view_rotation;
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    long gte_flags;
    long depth_cue;
    long depth;
    short index;
    short count;
    POLY_FT4 *packet;

    view_rotation.vx = 0;
    view_rotation.vy = 0;
    view_rotation.vz = 0x100;
    count = OpenTMD(model, 0);
    if (count > 20) count = 20;
    for (index = 0; index < count; index++) {
        if (ReadTMD(&primitive) == 0) break;
        packet = textured_quad_cursor++;
        ((u_char *)&packet->tag)[3] = 9;
        packet->code = 0x2c;
        packet->r0 = 0x80;
        packet->g0 = 0x80;
        packet->b0 = 0x80;
        packet->tpage = GetTPage(1, 0, 0x180, 0);
        packet->clut = GetClut(0x300, variant + 0x1d6);
        packet->u0 = primitive.u0;
        packet->v0 = primitive.sdk_unnamed_2 + variant * 64;
        packet->u1 = primitive.u1;
        packet->v1 = primitive.sdk_unnamed_3 + variant * 64;
        packet->u2 = primitive.u2;
        packet->v2 = primitive.v2 + variant * 64;
        packet->u3 = primitive.u3;
        packet->v3 = primitive.v3 + variant * 64;
        translation.vx = 0;
        translation.vy = 0;
        translation.vz = 0;
        RotMatrix(rotation, &matrix);
        TransMatrix(&matrix, &translation);
        GsSetLsMatrix(&matrix);
        GsSetLightMatrix(&matrix);
        RotTransSV(&primitive.x0, &vertex_0, &gte_flags);
        RotTransSV(&primitive.x1, &vertex_1, &gte_flags);
        RotTransSV(&primitive.x2, &vertex_2, &gte_flags);
        RotTransSV(&primitive.x3, &vertex_3, &gte_flags);
        translation.vx = -0x280;
        translation.vy = 0x1e0;
        translation.vz = 0x1e00;
        RotMatrix(&view_rotation, &matrix);
        TransMatrix(&matrix, &translation);
        SetRotMatrix(&matrix);
        SetTransMatrix(&matrix);
        if (RotAverageNclip4(&vertex_0, &vertex_1, &vertex_2, &vertex_3,
                            (long *)&packet->x0, (long *)&packet->x1,
                            (long *)&packet->x2, (long *)&packet->x3,
                            &depth_cue, &depth, &gte_flags) > 0 && depth > 0) {
            packet->tag = (packet->tag & 0xff000000) | (*ordering_table & 0xffffff);
            *ordering_table = (*ordering_table & 0xff000000) | ((u_long)packet & 0xffffff);
        }
    }
    return textured_quad_cursor;
}

// FUNCTION: COMB.BIN:0x800910E0
void CombSphericalToVector(int radius, SVECTOR *rotation, SVECTOR *result_vector)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result_vector->vx = horizontal * rsin(rotation->vy) >> 12;
    result_vector->vy = radius * rsin(rotation->vx) >> 12;
    result_vector->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: COMB.BIN:0x80091188
long CombVectorToAngles(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: COMB.BIN:0x80091220
void CombEncodeKidBlocks(unsigned char *source, BpKidHeader *destination, unsigned int source_size,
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

// FUNCTION: COMB.BIN:0x80091480
int CombDecodeKidBlocks(BpKidHeader *source_kid_header, unsigned char *output)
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

// FUNCTION: COMB.BIN:0x8005AB6C
int CombRunCombOverlay(FileLoadState *file_load_state)
{
    short saved_record;
    int result;
    BpSelectionView *selection;
    FileLoadState *assets;

    gCombSelection = (CombSettings *)&gGameState;
    gCombGameSettings = (CardGameSettings *)((unsigned char *)&gGameState + 0x2c);
    gCombAudioSettings = (short *)((unsigned char *)&gGameState + 0x46);
    gCombRunSettings = (int *)((unsigned char *)&gGameState + 0x50);
    gCombCurrentGameRecord = (CardGameRecord *)((unsigned char *)&gGameState + 0x59c) + gGameState.selection;
    SpuSetKey(0, 0x800000);
    /* The two asset loads below use a zero base in the original code. */
    assets = 0;
    if (((BpSelectionView *)gCombSelection)->mode == 0) {
        file_load_state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    gCombSavedPlayback = (CombPlaybackRecord *)file_load_state->unknown_04;
    saved_record = ((BpSelectionView *)gCombSelection)->record;
    switch (((BpSelectionView *)gCombSelection)->mode) {
    case 0:
    case 5:
        ((BpSelectionView *)gCombSelection)->record = 14;
        break;
    case 1:
        ((BpSelectionView *)gCombSelection)->record = gCdTrackOrder[gCombSelection->course];
        break;
    case 2:
    case 3:
    case 4:
        selection = (BpSelectionView *)gCombSelection;
        if (saved_record != 10) {
            selection->record = gCdTrackOrder[saved_record];
        } else {
            selection->record = 0;
        }
        break;
    case 7:
        ((BpSelectionView *)gCombSelection)->record = 15;
        break;
    case 8:
        ((BpSelectionView *)gCombSelection)->record = 20;
        break;
    default:
        ((BpSelectionView *)gCombSelection)->record = 0;
        break;
    }
    result = CombRunCourseSession(file_load_state, 0);
    ((BpSelectionView *)gCombSelection)->record = saved_record;
    if (result < 5) {
        if (result > 1) goto process;
    } else if (result == 5) {
        return 3;
    }
    goto fallback;

process:
    switch (((BpSelectionView *)gCombSelection)->mode) {
    case 0:
        ((BpSelectionView *)gCombSelection)->mode = 1;
        PlayPitchedSample(0xdc9, 0x800000, 12, 192);
        UploadTim(assets->file_13);
        DrawSync(0);
        UploadTim(assets->file_14);
        DrawSync(0);
        CombReleaseLoadedFiles(file_load_state);
        /* Both transitions through func_8001C67C leave v0 untouched on return. */
        InitializeCourseSelection((unsigned int *)file_load_state, 2);
        return;
    case 1:
        PlayPitchedSample(0xdc9, 0x800000, 12, 192);
        ((BpSelectionView *)gCombSelection)->mode = 0;
        ++*gCombRunSettings;
        if (result == 2) {
            CombReleaseLoadedFiles(file_load_state);
            InitializeCourseSelection((unsigned int *)file_load_state, 1);
            file_load_state->file_5c = 0;
            return;
        }
        QueueModeAssets((ModeAssetLoadState *)file_load_state, result == 4);
        return 6;
    case 2: goto load_next;
    case 3: goto load_next;
    case 4: goto load_next;
    case 5: goto load_next;
    case 6: goto load_next;
    case 7: goto load_next;
    case 8: goto load_next;
    }

load_next:
    QueueModeAssets((ModeAssetLoadState *)file_load_state, 0);
    return 3;

fallback:
    ResetSerialConnection();
    QueueFileSet(file_load_state, 1);
    return 3;
}

// FUNCTION: COMB.BIN:0x8005AF30
void CombInitializeRun(int course, int character_flag, int motion_flag, int alternate, int active)
{
    int player_index;
    int index;
    int direction;
    int choice;
    int second_ordering_table;
    int initial_motion_value;
    BpInputEntry *settings;
    CombCourseRecord *entry;
    int offset;
    GsOT *table0, *table1, *ordering_tables;

    gCombRunState = 0;
    CombUpdateRunAccumulator(0, 0);
    gCombRunTimer = 0;
    CombSetRunMode(2);
    player_index = 0;
    ordering_tables = gCombOrderingTables[0];
    table1 = ordering_tables + 1;
    offset = 0;
    table0 = ordering_tables;
    gCombScratchOffset = 0;
    do {
        CombInitializeOrderingTable(table0, *(GsOT_TAG **)((char *)gCombFirstOrderingTableTags + offset), 11);
        table0 += 2;
        player_index++;
        CombInitializeOrderingTable(table1, *(GsOT_TAG **)((char *)gCombSecondOrderingTableTags + offset), 11);
        table1 += 2;
        offset += 8;
    } while (player_index < 1);
    CombConfigureViewports(0);
    for (player_index = 0; player_index < 4; player_index++) {
        index = 0;
        if (player_index != 0) index = player_index != 2;
        settings = (BpInputEntry *)gCombSelection + index;
        choice = settings->value;
        second_ordering_table = settings->mode;
        initial_motion_value = -1;
        if ((unsigned int)player_index >= 2) choice = ~choice;
        CombConfigureRider(&gCombRiders[player_index], player_index, choice, second_ordering_table, initial_motion_value,
                     (int)((char *)gCombRiders + 0x80 + player_index * 0x1288),
                     (int)((char *)gCombRiders + 0x380 + player_index * 0x1288),
                     (int)((char *)gCombRiders + 0xd80 + player_index * 0x1288));
        if (player_index == 0) gCombRiders[0].flag_5b = 0x80;
    }
    gCombActivePlayerData = gCombPlayerBuffers[0];
    for (player_index = 0; player_index < 2; player_index++) {
        index = gSerialLinkState == 2;
        if (player_index != 0) {
            index++;
            index &= 1;
        }
        direction = 1;
        if (!index) direction = -1;
        choice = character_flag;
        if (player_index == 1) choice = -(gCourseFileVariants[gCombSelection->second_character] != 0);
        CombInitializePlayerMotion(gCombPlayers[player_index], gCombPlayerBuffers[player_index], choice, 6, direction, active);
        CombInitializeRiderState(gCombPlayers[player_index], &gCombRiders[player_index], 0, 0);
    }
    gCombCurrentCourseRecord = gCombCourseRecords[course];
    player_index = 0;
    entry = gCombCurrentCourseRecord;
    do {
        player_index++;
        entry->active = ~entry->value >> 31;
        entry++;
    } while (player_index < 10);
    gCombRunStatus = -1;
    gCombAdditiveIntensity = 0;
    ((unsigned char *)&gCombAdditiveFadeTile.tag)[3] = 3;
    gCombAdditiveFadeTile.code = 0x60;
    gCombAdditiveFadeTile.r0 = 0;
    gCombAdditiveFadeTile.g0 = 0;
    gCombAdditiveFadeTile.b0 = 0;
    gCombAdditiveFadeTile.code |= 2;
    gCombAdditiveFadeTile.x0 = -gScreenWidth / 2;
    gCombAdditiveFadeTile.y0 = -gScreenHeight / 2;
    gCombAdditiveFadeTile.w = gScreenWidth;
    gCombAdditiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gCombAdditiveDrawMode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    gCombSubtractiveIntensity = 0;
    ((unsigned char *)&gCombSubtractiveFadeTile.tag)[3] = 3;
    gCombSubtractiveFadeTile.code = 0x60;
    gCombSubtractiveFadeTile.r0 = 0;
    gCombSubtractiveFadeTile.g0 = 0;
    gCombSubtractiveFadeTile.b0 = 0;
    gCombSubtractiveFadeTile.code |= 2;
    gCombSubtractiveFadeTile.x0 = -gScreenWidth / 2;
    gCombSubtractiveFadeTile.y0 = -gScreenHeight / 2;
    gCombSubtractiveFadeTile.w = gScreenWidth;
    gCombSubtractiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gCombSubtractiveDrawMode, 0, 0, GetTPage(0, 2, 0, 0), 0);
    {
        char **menu = &gCombPauseOptions[5];
        for (player_index = 5; player_index >= 0; player_index--) *menu-- = 0;
    }
    gCombPauseOptions[2] = gCombContinueText;
    gCombPauseOptions[3] = gCombRetireText;
    gCombViewMode = motion_flag;
    gCombPlayerViewFlags = alternate;
    player_index = 6;
    switch (course) {
    case 2: gCombSceneDepthLimit = player_index; break;
    case 8: gCombSceneDepthLimit = 10; break;
    default: gCombSceneDepthLimit = 12; break;
    }
    player_index = 0;
    gCombScreenScale = 0x1000;
    gCombScreenScaleY = 0x1000;
    gCombScreenScaleZ = 0x1000;
    gCombProjectionScale = 0x1000 >> gCombObjectDepthShift;
    gCombScaleY = gCombProjectionScale;
    gCombScaleZ = gCombProjectionScale;
    do {
        if (((CombPlayerObjectView *)gCombPlayers[player_index])->object->index == 5)
            (gCombObjectScales)[player_index] = 0xc00;
        else
            (gCombObjectScales)[player_index] = 0x1000;
        player_index++;
    } while (player_index < 2);
    {
        int *view_flags;
        player_index = 4;
        view_flags = &gCombRunStateData;
        do { *view_flags-- = 0; player_index--; } while (player_index >= 0);
    }
    gCombHudAlternatingFrame = 0;
    switch (gCombSelection->option) {
    case 0: gCombRunHudValue = 2; break;
    case 1: gCombRunHudValue = 1; break;
    case 2: gCombRunHudValue = 3; break;
    default: gCombRunHudValue = 4; break;
    }
    gCombPlayerBoost = 0;
    gCombRunOptionEnabled = ((CombOptionView *)gCombSelection)->flag != 0;
}

// FUNCTION: COMB.BIN:0x8005D910
int CombRenderPlayerView(GsOT *ordering_table, int view, int current_mode, int next_mode, int render_mode)
{
    CombRenderPlayer *render_player;
    CombCamera *camera;
    CombPlayerView *position;
    CombRenderPlayer *other_render_player;
    int state;
    int depth;
    int mode_changed;
    int motion;
    int resolved_mode;
    CombMarker *markers;
    int player_index;
    CombMarker *marker;
    int limit;
    int slot;
    long angle;

    render_player = (CombRenderPlayer *)gCombPlayers[view];
    camera = render_player->camera;
    state = camera->state;
    depth = gCombObjectDepthShift + 3;
    mode_changed = -(current_mode != next_mode);
    motion = render_player->motion;
    position = &render_player->view;
    CombDrawRunHud(ordering_table, (CombPlayerHudView *)render_player, current_mode, next_mode);
    if (current_mode == next_mode && next_mode != 3) {
        player_index = 0;
        if (render_player->state == 0) {
            if (((position->buttons ^ position->previous_buttons) & position->buttons & gCombTriangleMask) != 0) {
                if (next_mode == 0 && (unsigned int)(state - 3) >= 2) {
                    player_index = -(motion == 0);
                }
            } else if (next_mode == 5) {
                if (state == 1) player_index = -1;
            } else if (render_player->previous_state != 0) {
                if (camera->previous_state != state && motion == 0) player_index = -1;
            } else if (motion != 0) {
                if (render_player->previous_motion == 0) {
                    camera->previous_state = state;
                    if (state == 1) player_index = -1;
                }
            } else if (render_player->previous_motion != 0 && camera->previous_state != state) {
                player_index = -1;
            }
        } else if (render_player->previous_state == 0) {
            camera->previous_state = state;
            if (state == 1) player_index = -1;
        }
        if (player_index == -1 && render_player->pose->amount < 0) {
            CombResetSurfaceMotion((CombPlayerSurfaceMotionView *)render_player);
            state = camera->state;
            CombSetCameraState((CombPlayerCameraView *)render_player, state);
        }
    }
    CombUpdatePlayerCamera((CombCameraPlayerView *)render_player, mode_changed);
    CombDrawScene(ordering_table, camera, &position->position, 1, camera->draw_parameter);
    GsScaleScreen((SVECTOR *)&gCombScreenScale);
    resolved_mode = CombResolvePlayerMode(gCombSelection->course, position->region);
    if (resolved_mode == -1) {
        limit = 150;
        if (next_mode != 3) limit = -1;
        func_80078FAC(ordering_table, (void *)(gCombScratchOffset * 4 + 0x1F800000), limit);
    }
    if (gCombPlayerViewFlags != 0) {
        if (state != 3 && state != 5) {
            func_80079C84(ordering_table, position->current.vx - position->previous.vx,
                         position->current.vy - position->previous.vy,
                         position->current.vz - position->previous.vz,
                         1, (void *)(gCombScratchOffset * 4 + 0x1F800000), current_mode != next_mode);
        } else {
            func_80079C84(ordering_table, 0, 0, 0, 1, (void *)(gCombScratchOffset * 4 + 0x1F800000), 0);
        }
    }
    player_index = 0;
    markers = &render_player->marker;
    do {
        other_render_player = (CombRenderPlayer *)gCombPlayers[player_index];
        if (other_render_player->active != 0) {
            if (player_index == view) {
                if (state == 1 && camera->flag < 0 && motion == 0 && render_player->state != 3) goto next_player;
                other_render_player->render_transform.coord.t[0] = 0;
                other_render_player->render_transform.coord.t[1] = 0;
                other_render_player->render_transform.coord.t[2] = 0;
            } else {
                if (render_mode == 0) goto next_player;
                other_render_player->render_transform.coord.t[0] = other_render_player->view.position.vx - position->position.vx;
                other_render_player->render_transform.coord.t[1] = other_render_player->view.position.vy - position->position.vy;
                other_render_player->render_transform.coord.t[2] = other_render_player->view.position.vz - position->position.vz;
            }
            func_8007A648(ordering_table, other_render_player->effects, &other_render_player->render_transform);
            CombDrawPlayerObjects(ordering_table, (CombPlayer *)other_render_player, player_index);
            if (next_mode == 0 && player_index != view && func_8006BD38(ordering_table, (CombPlayer *)other_render_player, depth, -32) == 0) {
                if (view >= player_index) marker = &markers[player_index];
                else {
                    slot = player_index - 1;
                    marker = &markers[slot];
                }
                angle = ratan2(other_render_player->view.current.vx - position->current.vx,
                               other_render_player->view.current.vz - position->current.vz);
                limit = (camera->heading - angle) << 20 >> 20;
                /* This call also passes the player's display parameter in the sixth slot. */
                ((void (*)(GsOT *, int *, int, int, int, int))CombDrawAngleIndicator)(
                    ordering_table, &marker->state, mode_changed, marker->duration,
                    limit, other_render_player->marker_parameter);
            }
            other_render_player->render_transform.coord.t[0] = 0;
            other_render_player->render_transform.coord.t[1] = 0;
            other_render_player->render_transform.coord.t[2] = 0;
        }
next_player:
        player_index++;
    } while (player_index < 2);
    CombDrawPlayerEffects(ordering_table, (CombPlayer *)render_player);
    return resolved_mode;
}

// FUNCTION: COMB.BIN:0x8005BDCC
int CombRunGameplayLoop(int session_mode, int duration)
{
    int limit;
    unsigned int previous_input2;
    unsigned short checkpoint;
    short result;
    unsigned int input1;
    unsigned int input_scratch;
    unsigned int previous_input1;
    unsigned int pressed_buttons;
    BpViewState *view_state;
    int phase;
    CombCourseRecord *event;
    int player_index;
    CombRacePlayer *current_race_player;
    GsOT *current_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int boost;
    int value;
    int condition;
    short lap_count;
    short lap;
    int scratch;
    int elapsed;
    /* Shared by the history loop, saved control flags and remaining time. */
    int work;
    short section_id;
    short timeout[2];
    int replay_cursor[2];
    unsigned int input2;
    CombRacePlayer *race_player;
    CombRacePlayer *opponent;
    /* Reuse the table address for the timer base to avoid hoisting D_800A5B10. */
    void *table;
    int pause_enabled;
    int previous_state;
    int gameplay_state;
    int menu_choice;
    int menu_player;
    int previous_remaining;
    int warning_delay;
    unsigned short volume;
    int fade_step;
    int fade_start;

    menu_choice = -1;
    input2 = 0;
    menu_player = -1;
    previous_remaining = 0;
    warning_delay = 0x96;
    do {
        timeout[0] = 150;
        volume = 0;
    } while (0);
    timeout[1] = 150;
    fade_step = 5;
    fade_start = duration - 255 / fade_step;
    phase = duration;
    input1 = 0;
    replay_cursor[0] = 0;
    replay_cursor[1] = 0;
    table = gCombPlayers;
    race_player = *(CombRacePlayer **)table;
    opponent = (CombRacePlayer *)gCombPlayers[1];
    if (fade_start == duration) {
        fade_start = duration - 1;
    }
    gCombGameplayMode = session_mode;

    PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
    func_8007E048(4, 0);
    table = gCombCourseValues;
    gCombRunAccumulator = race_player->lap_times[0] + *(int *)table;
    gCombPacketBuffers[0] = (PACKET *)AllocateFromHeapStart(72000);
    if (gCombPacketBuffers[0] != (PACKET *)0x0) {
        gCombPacketBuffers[1] = (PACKET *)AllocateFromHeapStart(72000);
    }
    work = ExchangeSerialByte(-1, 2);
    if (work != 2) {
        gCombRunState = 3;
    }
    if (duration == 0) {
        gCombGameplayMode = 2;
    }
    if (gCombGameplayMode == 2) {
        gameplay_state = 0;
        CombRunPlayerSequence((CombPlayer *)race_player, (CombPlayer *)opponent, 4);
        player_index = 0;
        do {
            current_race_player = (CombRacePlayer *)gCombPlayers[player_index];
            checkpoint = current_race_player->lap + 1;
            current_race_player->lap = checkpoint;
            current_race_player->lap_times[(short)checkpoint] = 0;
            for (work = 0; work < 3; ++work) {
                ((CombPlaybackPlayerView *)current_race_player)->surfaces[work].kind = 0;
            }
            ++player_index;
        } while (player_index < 2);
    } else {
        gameplay_state = 3;
        if (gCombGameplayMode != 8) {
            CombSetCameraState((CombPlayerCameraView *)race_player, 5);
        }
        CombRunPlayerSequence((CombPlayer *)race_player, (CombPlayer *)opponent, 3);
        player_index = 0;
        do {
            current_race_player = (CombRacePlayer *)gCombPlayers[player_index];
            for (work = 0; work < 3; ++work) {
                ((CombPlaybackPlayerView *)current_race_player)->surfaces[work].kind = 0;
            }
            ++player_index;
        } while (player_index < 2);
        fade_step = 0xff / (phase - fade_start);
    }
    gCombActivePlayerData->unknown_02 = gCombActivePlayerData->state;
    pause_enabled = -(unsigned int)(gameplay_state != 3);
    previous_state = gameplay_state;
    if (-1 < *(short *)gCombSelection->unknown_16) {
        PlayCdAudioTrack((int)*(short *)gCombSelection->unknown_16, 2);
    }

    while (gCombRunState == 0) {
        {
            GsOT *ordering_table;
            int buffer_index;
            limit = 0;
            buffer_index = GsGetActiveBuff();
            GsSetWorkBase(gCombPacketBuffers[buffer_index]);
            ordering_table = &gCombOrderingTables[0][buffer_index];
            do {
                gCombActiveOrderingTable[limit] = &ordering_table[limit * 2];
                ClearOTagR((u_long *)ordering_table[limit * 2].org, 0x800);
                limit++;
            } while (limit < 1);
        }
        previous_input1 = input1;
        input1 = CombReadBothControllers();
        input_scratch = CombExchangeControllerInput(input1);
        previous_input2 = input2;
        input2 = input_scratch;

        /* Modes 6 through 8 play back the recorded input stream. */
        if (gCombGameplayMode < 9) {
            if (gCombGameplayMode <= 5)
                goto use_controller;
            player_index = 0;
            do {
                current_race_player = (CombRacePlayer *)gCombPlayers[player_index];
                work = current_race_player->frame;
                ++player_index;
                current_race_player->input = current_race_player->input_history[work];
            } while (player_index < 2);
        } else {
use_controller:
            player_index = 0;
            do {
                if (player_index == 0) {
                    ((CombRacePlayer *)gCombPlayers[0])->input = input1;
                } else if (player_index == 1) {
                    ((CombRacePlayer *)gCombPlayers[1])->input = input2;
                } else {
                    ((CombRacePlayer *)gCombPlayers[player_index])->input = 0;
                }
                ++player_index;
            } while (player_index < 2);
        }
        current_ot = gCombActiveOrderingTable[0];
        if (gCombAdditiveIntensity != 0) {
            gCombAdditiveFadeTile.r0 = gCombAdditiveIntensity;
            gCombAdditiveFadeTile.g0 = gCombAdditiveIntensity;
            gCombAdditiveFadeTile.b0 = gCombAdditiveIntensity;
            *(TILE *)gPacketCursor = gCombAdditiveFadeTile;
            ((GsOT_TAG *)gPacketCursor)->p = current_ot->org[3].p;
            current_ot->org[3].p = (unsigned long)gPacketCursor;
            gPacketCursor += sizeof(TILE);
            CombAppendDrawModeCopy(current_ot->org + 3, &gCombAdditiveDrawMode);
        }
        current_ot = gCombActiveOrderingTable[0];
        shade = race_player->shade;
        if (shade != 0) {
            gCombAdditiveFadeTile.r0 = shade;
            gCombAdditiveFadeTile.g0 = shade;
            gCombAdditiveFadeTile.b0 = shade;
            *(TILE *)gPacketCursor = gCombAdditiveFadeTile;
            ((GsOT_TAG *)gPacketCursor)->p = current_ot->org[3].p;
            current_ot->org[3].p = (unsigned long)gPacketCursor;
            gPacketCursor += sizeof(TILE);
            CombAppendDrawModeCopy(current_ot->org + 3, &gCombAdditiveDrawMode);
        }
        if (gCombGameplayMode == 2) {
            if ((input1 & 0x20) != 0) {
                if ((gCombAudioSettings[1] != 0) && (((input1 ^ previous_input1) & input1 & 1) != 0)) {
                    gCombHudPolygonFrame = -(unsigned int)(gCombHudPolygonFrame == 0);
                }
                if ((*gCombAudioSettings != 0) && (((input1 ^ previous_input1) & input1 & 2) != 0)) {
                    gCombViewMode = -(unsigned short)(gCombViewMode != -1);
                }
            }
        } else {
            player_index = 0;
            if (gCombAdditiveIntensity == 0) {
                if (gCombGameplayMode == 8) {
                    player_index = -(unsigned int)(((input1 ^ previous_input1) & input1 & 0x8f0) != 0);
                } else if ((((input1 ^ previous_input1) & input1 & 0x800) != 0) ||
                                (((input2 ^ previous_input2) & input2 & 0x800) != 0)) {
                    player_index = -1;
                }
            }
            if (player_index == -1) {
                fade_start = race_player->frame;
                phase = fade_start + 255 / fade_step;
                if (race_player->finish_frame < phase) {
                    fade_step = 255 / (race_player->finish_frame - fade_start);
                }
            }
            if (fade_start <= race_player->frame) {
                if (race_player->frame == fade_start) {
                    FadeCdAudio(4);
                }
                limit = gCombAdditiveIntensity + fade_step;
                limit = limit > 255 ? 255 : limit;
                gCombAdditiveIntensity = limit;
                if (limit == 255) {
                    gCombRunState = 3;
                }
            }
        }
        if ((((gCombFirstControllerState != 0) || (gCombSecondControllerState != 0)) && (gameplay_state == 0)) &&
              ((race_player->view->state != 3 && (opponent->view->state != 3)))) {
            previous_state = 0;
            gameplay_state = 2;
            menu_choice = -1;
            if ((gCombFirstControllerState == 0) || (gCombSecondControllerState == 0)) {
                condition = gCombSecondControllerState != 0;
            } else {
                condition = gSerialLinkState != 2;
            }
            menu_player = -(unsigned int)condition;
            CombPauseGameplayAudio();
        }
        switch (gameplay_state) {
        case 0:
        case 3:
            if ((pause_enabled != 0) && (gCombActivePlayerData->state != 3)) {
                if (opponent->view->state != 3 &&
                        ((pressed_buttons = (input1 ^ previous_input1) & input1 & 0x800) != 0 ||
                          ((input2 ^ previous_input2) & input2 & 0x800) != 0)) {
                    previous_state = gameplay_state;
                    gameplay_state = 2;
                    menu_choice = -1;
                    if (pressed_buttons != 0) {
                        if (((input2 ^ previous_input2) & input2 & 0x800) != 0) {
                            menu_player = -(gSerialLinkState == 1);
                        } else {
                            menu_player = -1;
                        }
                    } else {
                        menu_player = 0;
                    }
                }
                if (gameplay_state - 1U < 2) {
                    QueueSample(0x16, 0x80);
                    CombPauseGameplayAudio();
                }
            }
            CombUpdatePlayerHeading();
            if (gCombRunOptionEnabled != 0) {
                player_index = CombScaleCourseProgress(gCombSelection->course, race_player->section);
                work = CombScaleCourseProgress(gCombSelection->course, opponent->section);
                limit = player_index - work;
                if (limit < 0) {
                    gCombRunOptionEnabled = -1;
                    limit = -limit;
                } else {
                    gCombRunOptionEnabled = -2;
                }
                if (limit < 3) {
                    gCombRunOptionEnabled = 1;
                    gCombPlayerBoost = 0;
                } else if (limit < 5) {
                    gCombPlayerBoost = 0x1199;
                } else {
                    gCombPlayerBoost = 0x1266;
                }
            } else {
                gCombPlayerBoost = 0;
            }

            /* Temporarily disable the shared controls during the second update. */
            for (player_index = 0; player_index < 2; ++player_index) {
                current_race_player = (CombRacePlayer *)gCombPlayers[player_index];
                view_state = current_race_player->view;
                if (player_index != 0) {
                    work = gCombRunFrameOrTime;
                    gCombRunFrameOrTime = 0;
                }
                input_scratch = current_race_player->flags;
                switch (view_state->state) {
                case 3:
                    current_race_player->flags = 0;
                    func_800751B0(current_race_player, 0);
                    view_state->unknown_06 = -1;
                    break;
                case 4:
                    if (current_race_player->secondary_view <= 0) {
                        current_race_player->flags = 0;
                        CombUpdateRespawnState((CombPlayerHistoryView *)current_race_player, 0, -1);
                        break;
                    }
                default:
                    if (view_state->unknown_06 != 0) {
                        CombSetCameraState((CombPlayerCameraView *)current_race_player, view_state->unknown_02);
                        view_state->unknown_06 = 0;
                    }
                    view_state->unknown_02 = view_state->state;
                    if (current_race_player->finish_frame == 0) {
                        limit = -(gCombRunHudValue == 2);
                        switch (gCombRunOptionEnabled) {
                        case -1:
                            boost = player_index == 0 ? gCombPlayerBoost : 0;
                            break;
                        case -2:
                            boost = player_index != 0 ? gCombPlayerBoost : 0;
                            break;
                        default:
                            boost = 0;
                            break;
                        }
                        func_80065F5C((CombPlaybackPlayerView *)current_race_player, limit, boost);
                    } else {
                        replay_cursor[player_index] = CombUpdatePlaybackFrame((CombPlaybackPlayerView *)current_race_player,
                                                            replay_cursor[player_index]);
                    }
                    if (current_race_player->field_48c0 != 0) {
                        CombUpdateTimedView((CombCameraTransitionPlayer *)current_race_player, 60, &current_race_player->position);
                    }
                }
                if (player_index != 0) {
                    gCombRunFrameOrTime = work;
                }
                current_race_player->flags = input_scratch;
                current_race_player->heading = (short)(((int)current_race_player->heading << 20) >> 20);
                current_race_player->secondary_pitch = (short)(((int)current_race_player->secondary_pitch << 20) >> 20);
            }
            if (gCombRunTimer >= 0)
                ++gCombRunTimer;
            break;
        case 1:
            if (((input1 ^ previous_input1) & input1 & 0x800) != 0 ||
                    ((input2 ^ previous_input2) & input2 & 0x800) != 0) {
                gameplay_state = previous_state;
                CombResumeGameplayAudio();
                menu_player = -1;
            }
            pressed_buttons = (input1 ^ previous_input1) & input1 & 0x100;
            if (pressed_buttons != 0 || ((input2 ^ previous_input2) & input2 & 0x100) != 0) {
                gameplay_state = 2;
                menu_player = -(pressed_buttons != 0);
            }
            break;
        case 2:
            CombSetFontStyle(gCombHudFont, 0, 0x80, 0x80, 0x80);
            CombDrawTextGrid(gCombActiveOrderingTable[0]->org + 3, gCombHudFont, gCombPauseText, -1, 0xd, 0);
            if (menu_player == -1) {
                scratch = (unsigned short)gCombPauseMenuX;
                menu_choice = func_80074750(gCombActiveOrderingTable[0], gCombPauseOptions, 6, (short)scratch,
                                            gCombPauseMenuY, input1, previous_input1);
            } else if (menu_player == 0) {
                scratch = (unsigned short)gCombPauseMenuX;
                menu_choice = func_80074750(0, gCombPauseOptions, 6, (short)scratch,
                                            gCombPauseMenuY, input2, previous_input2);
            }
            if ((((gCombFirstControllerState != 0) || (gCombSecondControllerState != 0)) && (menu_choice != 3)) &&
                  (menu_choice != 5)) {
                menu_choice = -1;
            }
            switch (menu_choice) {
            case 3:
                if (((input1 ^ previous_input1) & input1 & 0x40) != 0) {
                    gCombRunState = 6;
                } else {
                    gCombRunState = 7;
                }
                break;
            case 5:
                gCombRunState = 3;
                break;
            case 4:
                gCombRunState = 2;
                break;
            case -2:
            case 0:
            case 1:
            case 2:
            default:
                CombResetTransitionCounter();
                menu_choice = -1;
                menu_player = -1;
                gameplay_state = previous_state;
                CombResumeGameplayAudio();
                break;
            case -1:
                break;
            }
            break;
        }

        CombInitializePlayerHud(gCombGameplayMode, -1);
        player_index = 0;
        CombUpdatePlayerSound((CombPlayerHeadingView *)race_player, race_player->distance);
        CombInitializeCourseHeading();

        /* Each nearby-player list omits its owner. */
        do {
            current_race_player = (CombRacePlayer *)gCombPlayers[player_index];
            work = 0;
            do {
                limit = 30;
                if (player_index != work) {
                    input_scratch = player_index < work ? work - 1 : work;
                    nearby = (BpNearbyPlayer *)((unsigned char *)current_race_player + (0x7fc + (short)input_scratch * 8));
                    value = current_race_player->section;
                    if (value == ((CombRacePlayer *)gCombPlayers[work])->section) {
                        limit = 3;
                        nearby->player = work;
                    } else if (value == ((CombRacePlayer *)gCombPlayers[work])->section + 1) {
                        limit = 7;
                        nearby->player = work;
                    }
                    nearby->range = limit;
                    if (limit < 30) {
                        if (nearby->time < 0)
                            nearby->time = 0;
                    } else {
                        nearby->time = -1;
                    }
                }
                ++work;
            } while (work < 2);
            ++player_index;
        } while (player_index < 2);
        switch (gCombGameplayMode) {
        case 2:
            limit = (((race_player->field_48f8 * 36) / 10) * 17) / 11;
            if (limit < race_player->field_06fc >> 1) {
                if ((gameplay_state == previous_state) && (race_player->object->value_64 < 1)) {
                    --warning_delay;
                }
            } else {
                warning_delay = 0x96;
            }
            if (warning_delay == 0) {
                CombQueueAvailableVoice(0x11);
                warning_delay = 0x96;
            }
            if (gCombRunTimer >= 0) {
                gCombRunAccumulator = CombAdjustPlayerTime(gCombRunAccumulator, gCombRunTimer * 0x21);
                if (race_player->finish_frame > 0 && opponent->finish_frame > 0)
                    gCombRunState = 5;
            }
            CombCalculatePlayerResult(race_player);
            CombCalculatePlayerResult(opponent);
            limit = 2;
            for (player_index = 0; player_index < limit; ++player_index) {
                current_race_player = (CombRacePlayer *)gCombPlayers[player_index];
                lap_count = current_race_player->lap;
                if (lap_count > 0) {
                    /* Keep the clock read and checkpoint copy in the same scheduling block. */
                    do {
                        elapsed = gCombRunAccumulator;
                        lap = lap_count;
                    } while (0);
                    if (lap_count > 3)
                        lap = 3;
                    work = elapsed - current_race_player->lap_times[lap];
                    if (work >= 0) {
                        current_race_player->remaining = work;
                        if (work / 1000 == 10 && previous_remaining / 1000 != 10)
                            CombQueueAvailableVoice(0x12);
                        timeout[player_index] = 30;
                    } else {
                        if (gameplay_state == previous_state) {
                            view_state = current_race_player->view;
                            if ((unsigned int)((unsigned short)view_state->state - 3) > 1U) {
                                if (timeout[player_index] > 0) {
                                    current_race_player->motion.vx /= 2;
                                    current_race_player->motion.vz /= 2;
                                } else if (player_index == 0) {
                                    if (race_player->finish_frame == 0) {
                                        gCombRunState = 6;
                                    }
                                } else if (opponent->finish_frame == 0) {
                                    if (gCombRunState == 6)
                                        gCombRunState = 4;
                                    else
                                        gCombRunState = 7;
                                }
                            }
                            --timeout[player_index];
                        }
                        current_race_player->remaining = 0;
                    }
                    if (player_index == limit - 1)
                        previous_remaining = work;
                }
            }
            player_index = 0;
            do {
                event = (CombCourseRecord *)(player_index * sizeof(*event) + (unsigned int)gCombCurrentCourseRecord);
                if (event->active) {
                    section_id = race_player->section;
                    if (section_id == event->value && race_player->previous_section != section_id) {
                        previous_input1 = (unsigned short)event->unknown_02;
                        event->active = 0;
                        if ((short)previous_input1 == 5 || (short)previous_input1 == 14)
                            race_player->field_07d4 = 0;
                        CombQueueAvailableVoice((short)previous_input1);
                    }
                }
                ++player_index;
            } while (player_index < 10);
            scratch = gCombSelection->course;
            player_index = race_player->surface;
            if (scratch == 2 || scratch == 9) {
                if (player_index >= gCombMenuRanges[scratch].first && player_index <= gCombMenuRanges[scratch].last) {
                    ++volume;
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
            if (gameplay_state == previous_state) {
                SetVoiceVolume(0x100000, (int)(short)volume);
            } else {
                SetVoiceVolume(0x100000, 0);
            }
            break;
        case 6:
        case 7:
        case 9:
            if (duration <= race_player->frame) {
                gCombRunState = 3;
                goto mode_done;
            }
            break;
        case 8:
            if (duration <= race_player->frame) {
                gCombRunState = 3;
            }
            CombSetFontStyle(gCombHudFont, 0, 0x40, 0x40, 0x80);
            CombSetFontStyle(gCombHudFont, 0, 0x80, 0x80, 0x80);
            if ((race_player->frame & 0x30) != 0) {
                CombSetFontStyle(gCombHudFont, 0, 0x40, 0x40, 0x80);
                CombDrawFinalHudIcon(gCombActiveOrderingTable[0]);
                CombDrawTextGrid(gCombActiveOrderingTable[0]->org + 3, gCombHudFont, gCombResumePrompt, -1, 0xe, 0);
                CombSetFontStyle(gCombHudFont, 0, 0x80, 0x80, 0x80);
            }
        default:
mode_done:
            break;
        }
        CombRenderGameplayFrame(gameplay_state, previous_state, -1);
        if (gCombRunHudValue > 0) {
            if (gCombRunHudValue >= 3) {
                if (gCombRunHudValue == 3) {
                    player_index = 0;
                    do {
                        current_race_player = (CombRacePlayer *)gCombPlayers[player_index];
                        if (current_race_player->entry_index == current_race_player->entry_count - 1 && current_race_player->finish_frame == 0)
                            current_race_player->finish_frame = current_race_player->frame;
                        ++player_index;
                    } while (player_index < 2);
                }
            } else if (race_player->finish_frame != 0 || opponent->finish_frame != 0) {
                gCombRunState = 5;
            }
        }
        if (gSerialLinkState == -1) {
            gCombRunState = 3;
            ResetCounters();
        }
    }

    if (gCombGameplayMode == 6) {
        gCombRunState = 8;
    }
    FadeCdAudio(4);
    SpuSetKey(0, 0x1880ff);
    switch (gCombRunState) {
    case 5:
        CombAssignPlayerRanks((CombPlayerResultView *)race_player, (CombPlayerResultView *)opponent, 0);
        result = func_80073AFC(race_player, opponent);
        break;
    case 4:
    case 6:
    case 7:
        CombStopNoiseVoices(0);
        switch (gCombRunState) {
        case 4:
            work = -1;
            break;
        case 6:
            work = 1;
            break;
        case 7:
            work = 2;
            break;
        }
        CombAssignPlayerRanks((CombPlayerResultView *)race_player, (CombPlayerResultView *)opponent, work);
        if (gCombResourceCounter < 0)
            player_index = 0;
        else if (gCombResourceCounter == 0)
            player_index = -2;
        else
            player_index = -1;
        func_80073F68(race_player, opponent, player_index);
        {
            GsOT *ordering_table_2;
            int buffer_index_2;
            buffer_index_2 = GsGetActiveBuff();
            GsSetWorkBase(gCombPacketBuffers[buffer_index_2]);
            ordering_table_2 = &gCombOrderingTables[0][buffer_index_2];
            for (limit = 0; limit < 1; ++limit) {
                gCombActiveOrderingTable[limit] = &ordering_table_2[limit * 2];
                ClearOTagR((u_long *)ordering_table_2[limit * 2].org, 0x800);
            }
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
        break;
    }
    if (gCombGameplayMode == 2) {
        CombResetRunScore(&race_player->entries[race_player->entry_index]);
    }
    DrawSync(0);
    FreeHeapBlock(gCombPacketBuffers[0]);
    FreeHeapBlock(gCombPacketBuffers[1]);
    StopCdAudio();
    SpuSetKey(0, 0x7f0000);
    if (gCombRunState == 5) {
        player_index = 0;
        do {
            ((CombRacePlayer *)gCombPlayers[player_index])->result_frame = ((CombRacePlayer *)gCombPlayers[player_index])->frame;
            ++player_index;
        } while (player_index < 2);
    }
    if (result == -1) {
        /* This caller passes the player in a0 even though the callee ignores it. */
        result = ((int (*)())CombOpenCourseMenu)(race_player);
    } else if (result == -2) {
        result = CombOpenCheckpointMenu((CombPlayerCheckpointView *)race_player);
    }
    StopCdAudio();
    ReleaseSoundFlag();
    SpuSetKey(0, 0x7f80ff);
    if (gSerialLinkState == -1) {
        result = 0;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8005F398
int CombCalculatePlayerResult(CombRacePlayer *race_player)
{
    int scores[4]; /* Two entry totals followed by the two scores used for ranking. */
    int *score;
    int *base;
    int index;
    int first_rank;
    int result;
    CombRacePlayer *other_race_player;
    short lap;
    int penalty;
    int *times;
    int count;
    int lap_index;
    int adjusted;
    int *sum;
    int split_index; /* Entry index, then the second player's rank. */
    int course = gCombSelection->course;

    if (gCombRunHudValue < 5 && (base = scores, gCombRunHudValue > 2)) {
        score = base;
        index = 0;
        do {
            other_race_player = (CombRacePlayer *)*(CombPlayer **)((char *)gCombPlayers + index);
            lap = other_race_player->lap;
            penalty = ((CombPlayerResultView *)other_race_player)->penalty;
            times = other_race_player->lap_times;

            if (lap > 3) lap = 3;
            split_index = 0;
            count = other_race_player->entry_index;
            lap_index = lap;
            *score = 0;
            if (split_index < count) {
                sum = score;
                do {
                    *sum += other_race_player->entries[split_index].score;
                    split_index++;
                } while (split_index < count);
            }
            if (gCombRunHudValue == 4) {
                adjusted = CombCalculateRunScore(course, *score, times[lap_index] - times[0], penalty);
            } else {
                adjusted = *score;
            }
            score[2] = adjusted;
            score++;
            index += 4;
        } while ((int)score < (int)base + 8);

        first_rank = 2;
        if (scores[2] == scores[3]) {
            first_rank = 1;
        } else if (scores[2] < scores[3]) {
            split_index = 1;
            goto select_rank;
        } else {
            first_rank = 1;
            split_index = 2;
            goto select_rank;
        }
        split_index = 1;
    select_rank:
        if ((CombPlayer *)race_player == gCombPlayers[0]) result = first_rank;
        else result = split_index;
        ((CombPlayerResultView *)race_player)->rank = result;
        ((CombPlayerResultView *)race_player)->result->rank = result;
    } else {
        result = ((CombPlayerResultView *)race_player)->rank;
    }
    return result;
}

// FUNCTION: COMB.BIN:0x8005F544
void CombInitializeCourseHeading(void)
{
    int entries[2];
    int ranks[2];
    int progress[2];
    int player_index, other_player_index;
    int course = gCombSelection->course;

    player_index = 0;
    do {
        entries[player_index] = ((CombPlayerRankingView *)gCombPlayers[player_index])->entry;
        ranks[player_index] = player_index + 1;
        progress[player_index] = CombScaleCourseProgress(course, ((CombPlayerRankingView *)gCombPlayers[player_index])->entry);
        player_index++;
    } while (player_index < 2);

    player_index = 0;
    do {
        other_player_index = 0;
        do {
            if (player_index != other_player_index) {
                int saved_rank;

                if (progress[player_index] < progress[other_player_index]) {
                    if (ranks[player_index] < ranks[other_player_index]) {
                        saved_rank = ranks[player_index];
                        ranks[player_index] = ranks[other_player_index];
                        ranks[other_player_index] = saved_rank;
                    }
                } else {
                    int entry = entries[player_index];
                    int linked_entry_index = 0;

                    if (entry == entries[other_player_index]) {
                        CombSceneModelView *start_scene_model_view = (CombSceneModelView *)gCombRenderEntries + entry;
                        CombSceneModelView *end_scene_model_view;
                        long angle;
                        long direction;

                        /* Use the highest linked entry to find the course direction. */
                        do {
                            if (entry < start_scene_model_view->linked_entries[linked_entry_index]) {
                                entry = start_scene_model_view->linked_entries[linked_entry_index];
                            }
                            linked_entry_index++;
                        } while (linked_entry_index < 3);
                        end_scene_model_view = (CombSceneModelView *)gCombRenderEntries + entry;

                        angle = ratan2(
                            ((CombPlayerRankingView *)gCombPlayers[other_player_index])->x -
                            ((CombPlayerRankingView *)gCombPlayers[player_index])->x,
                            ((CombPlayerRankingView *)gCombPlayers[other_player_index])->z -
                            ((CombPlayerRankingView *)gCombPlayers[player_index])->z);
                        direction = ratan2(end_scene_model_view->position[0] - start_scene_model_view->position[0],
                                           end_scene_model_view->position[2] - start_scene_model_view->position[2]);

                        /* Reuse the entry index for the signed 12-bit bearing difference. */
                        entry = (angle - direction) << 20 >> 20;
                        if (entry < -0x400 || entry > 0x400) {
                            if (ranks[player_index] > ranks[other_player_index]) {
                                saved_rank = ranks[player_index];
                                ranks[player_index] = ranks[other_player_index];
                                ranks[other_player_index] = saved_rank;
                            }
                        } else {
                            if (ranks[player_index] < ranks[other_player_index]) {
                                saved_rank = ranks[player_index];
                                ranks[player_index] = ranks[other_player_index];
                                ranks[other_player_index] = saved_rank;
                            }
                        }
                    }
                }
            }
            other_player_index++;
        } while (other_player_index < 2);
        player_index++;
    } while (player_index < 2);

    player_index = 0;
    do {
        ((CombPlayerHudView *)gCombPlayers[player_index])->value_491c = ranks[player_index];
        player_index++;
    } while (player_index < 2);
}

// FUNCTION: COMB.BIN:0x8005F7EC
void CombUpdatePlayerHeading(void)
{
    SVECTOR motion;
    SVECTOR other_motion;
    int partners[2];
    int distance;
    int initial_distance;
    int unpaired;
    int partner_index, partner_index_2;
    VECTOR *position;
    VECTOR *previous_vector;
    int angle;
    int heading; /* Also holds vertical separation during the pair scan. */
    int magnitude;
    int scaled;
    int limit;
    CombPlayerCollisionView *candidate;
    CombPlayerCollisionView *player_collision_view;
    CombPlayerCollisionView *other_player_collision_view;

    /* Keep the threshold read separate from the copy used by the pair scan. */
    initial_distance = ((volatile CombPlayerCollisionView *)gCombPlayers[0])->collision_distance;
    unpaired = -1;
    partner_index = 1;
    distance = initial_distance;
    do {
        partners[partner_index] = unpaired;
        partner_index--;
    } while (partner_index >= 0);

    for (partner_index = 0; partner_index < 2; partner_index++) {
        player_collision_view = (CombPlayerCollisionView *)gCombPlayers[partner_index];
        position = &player_collision_view->position;
        previous_vector = &player_collision_view->previous_position;
        for (partner_index_2 = 0; partner_index_2 < 2; partner_index_2++) {
            if (partner_index != partner_index_2 && partners[partner_index_2] < 0) {
                other_player_collision_view = (CombPlayerCollisionView *)gCombPlayers[partner_index_2];
                heading = position->vy - other_player_collision_view->position.vy;
                if (heading < 0) heading = -heading;
                if (heading < distance &&
                    CombMeasureSegmentOffset((CombPlayer *)player_collision_view, previous_vector, position,
                                  &other_player_collision_view->position, 60)) {
                    partners[partner_index] = partner_index_2;
                    partners[partner_index_2] = partner_index;
                    break;
                }
            }
        }
    }

    for (partner_index = 0; partner_index < 2; partner_index++) {
        partner_index_2 = partners[partner_index];
        if (partner_index_2 >= 0) {
            candidate = (CombPlayerCollisionView *)gCombPlayers[partner_index];
            if (candidate->object->value_64 < 0) {
                player_collision_view = candidate;
                other_player_collision_view = (CombPlayerCollisionView *)gCombPlayers[partner_index_2];
                motion.vx = player_collision_view->position.vx - player_collision_view->previous_position.vx;
                motion.vy = player_collision_view->position.vy - player_collision_view->previous_position.vy;
                motion.vz = player_collision_view->position.vz - player_collision_view->previous_position.vz;
                other_motion.vx = other_player_collision_view->position.vx - other_player_collision_view->previous_position.vx;
                other_motion.vy = other_player_collision_view->position.vy - other_player_collision_view->previous_position.vy;
                other_motion.vz = other_player_collision_view->position.vz - other_player_collision_view->previous_position.vz;

                heading = ratan2(motion.vx, motion.vz);
                angle = ratan2(other_motion.vx, other_motion.vz);
                angle = (heading - angle) << 20 >> 20;
                if (angle > 0) {
                    other_motion.vx = -other_motion.vx;
                    other_motion.vy = -other_motion.vy;
                    other_motion.vz = -other_motion.vz;
                }
                if (angle < 0) angle = -angle;
                magnitude = angle <= 1024 ? angle * 90 : (2048 - angle) * 90;
                scaled = magnitude >= 0 ? magnitude >> 10 : (magnitude + 1023) >> 10;
                angle = scaled + player_collision_view->surface->angle;
                angle = angle < 0 ? 0 : angle;
                limit = 90;
                if (angle < 91) limit = angle;
                gCombPlayerHeading = limit;
                func_800728EC((CombPlayer *)player_collision_view, &motion, &other_motion, 70);
                gCombPlayerHeading = 0;

                angle = ratan2(player_collision_view->motion.vx, player_collision_view->motion.vz);
                if (player_collision_view->forward_order == 0) angle = (angle - 2048) << 20 >> 20;
                player_collision_view->heading = angle;
            }
        }
    }
}

// FUNCTION: COMB.BIN:0x80063714
int CombPrepareCourseResources(FileLoadState *files, CombSettings *settings)
{
    CombTextureSettingsView *choices = (CombTextureSettingsView *)settings;
    int course;
    int index;
    int count;

    /* The single-pass scopes preserve register lifetimes during texture setup. */
    do {
        course = choices->course;
    } while (0);

    {
        CombTextureScratch first_texture_scratch = {choices->character};
        int first_texture_index = choices->texture + 4;
        DVECTOR second_image = {0x260, 0};
        DVECTOR second_clut = {0x300, 0x1F4};
        CombTextureScratch second_texture_scratch = {choices->second_character};
        int second_texture_index = choices->second_texture + 4;
        DVECTOR first_image = {0x240, 0};
        DVECTOR first_clut = {0x300, 0x1ED};
        DVECTOR first_texture = {0x200, 0};
        DVECTOR second_texture = {0x200, 0x40};
        DVECTOR first_texture_clut = {0x300, 0x1EF};
        DVECTOR second_texture_clut = {0x300, 0x1F6};
        int variation = (short)(choices->variation / 3);
        int variation2 = (short)(choices->second_variation / 3);
        DVECTOR first_variation = {0x200, 0x80};
        DVECTOR second_variation = {0x220, 0x80};
        DVECTOR first_variation_clut = {0x300, 0x1F0};
        int first_variation_index = variation + 1;
        DVECTOR second_variation_clut = {0x300, 0x1F7};
        RECT rectangle;
        int first_flag = -(gCourseFileVariants[first_texture_scratch.character] != 0);
        int second_flag = -(gCourseFileVariants[choices->second_character] != 0);
        int second_variation_index = variation2 + 1;
        CombAssetScratch asset;

        asset.image = (void *)files->unknown_20[1];
        do {
            UploadPackedTextureAt(asset.image, first_clut.vx, first_clut.vy, first_image.vx, first_image.vy);
            DrawSync(0);
            asset.image = (void *)files->unknown_20[2];
            UploadPackedTextureAt(asset.image, second_clut.vx, second_clut.vy, second_image.vx, second_image.vy);
            DrawSync(0);
            FreeHeapBlock((void *)files->unknown_20[1]);
            FreeHeapBlock((void *)files->unknown_20[2]);
            asset.archive = (void **)files->unknown_20[0];
            files->unknown_20[1] = 0;
            files->unknown_20[2] = 0;
            func_80091424((CombResourceArchive *)asset.archive);
        } while (0);

        if (first_texture_scratch.character != 5) {
            UploadTimAt(asset.archive[first_texture_index], first_texture_clut.vx,
                         first_texture_clut.vy, first_texture.vx, first_texture.vy);
            DrawSync(0);
            if (first_variation_index < 4) {
                UploadTimAt(asset.archive[first_variation_index], first_variation_clut.vx,
                             first_variation_clut.vy, first_variation.vx, first_variation.vy);
                DrawSync(0);
            }
        }

        if (second_texture_scratch.character != 5) {
            UploadTimAt(asset.archive[second_texture_index], second_texture_clut.vx,
                         second_texture_clut.vy, second_texture.vx, second_texture.vy);
            DrawSync(0);
            if (second_variation_index < 4) {
                UploadTimAt(asset.archive[second_variation_index], second_variation_clut.vx,
                             second_variation_clut.vy, second_variation.vx, second_variation.vy);
                DrawSync(0);
            }
        }

        FreeHeapBlock((void *)files->unknown_20[0]);
        files->unknown_20[0] = 0;
        if (choices->texture == 0x17) {
            rectangle.w = 0x100;
            rectangle.h = 1;
            rectangle.x = first_texture_clut.vx;
            rectangle.y = first_texture_clut.vy;
            LoadImage(&rectangle, (unsigned long *)0x801F1E00);
            rectangle.w = 0x40;
            rectangle.h = 0x40;
            rectangle.x = first_texture.vx;
            rectangle.y = first_texture.vy;
            LoadImage(&rectangle, (unsigned long *)0x801F2000);
        }
        CombFlipRiderTextures(first_flag, second_flag);
    }

    gCombCourseData = files->file_14;
    gCombResourceMode = files->mode;
    gCombRiderArchive = (CombResourceArchive *)files->file_17;
    func_80091424(gCombRiderArchive);
    gCombCourseArchive = (CombResourceArchive *)files->file_18;
    func_80091424(gCombCourseArchive);

    /* Archive word zero is the header. The relocated pointers start at word one. */
    gCombAnimationTable = gCombRiderArchive;
    if (gCombAnimationTable != 0) {
        count = gCombAnimationTable->count;
        for (index = 1; index <= count; index++)
            CombRelocatePointerTable(*(unsigned int **)(index * sizeof(unsigned int *) + (unsigned int)gCombAnimationTable));
    }
    if (gCombCourseArchive != 0) {
        count = gCombCourseArchive->count;
        for (index = 1; index <= count; index++)
            CombRelocatePointerTable(*(unsigned int **)(index * sizeof(unsigned int *) + (unsigned int)gCombCourseArchive));
    }

    gCombSceneResources = (BpModelResources *)files->file_13;
    func_80091424((CombResourceArchive *)gCombSceneResources);
    gCombSceneModel = gCombSceneResources->model;
    gCombSceneCounts = (CombSceneCountView *)gCombSceneResources->coordinates;
    gCombCourseGeometry = gCombSceneResources->data;
    CombBindCourseGeometry((unsigned char *)gCombSceneCounts, gCombCourseGeometry);

    /* Later archive entries follow the common BpModelResources prefix. */
    gCombCourseModelData = ((CombResourceArchive *)gCombSceneResources)->entries[5];
    GsMapModelingData(gCombCourseModelData + 1);
    GsLinkObject4((unsigned long)(gCombCourseModelData + 3), &gCombPlayerModelObject, 0);
    gCombPlayerModelObject.coord2 = &gCombPlayerModelCoordinate;
    gCombPlayerModelObject.attribute = 0;
    gCombAlternateCourseModel = ((CombResourceArchive *)gCombSceneResources)->entries[4];
    GsMapModelingData(gCombAlternateCourseModel + 1);

    switch (course) {
    case 3:
    case 4:
        gCombCourseEffectModel = ((CombResourceArchive *)gCombSceneResources)->entries[3];
        gCombCourseTextureData = 0;
        break;
    case 9:
        gCombCourseTextureData = ((CombResourceArchive *)gCombSceneResources)->entries[3];
        gCombCourseEffectModel = 0;
        break;
    case 13:
        gCombCourseTextureData = ((CombResourceArchive *)gCombSceneResources)->entries[26];
        gCombCourseEffectModel = 0;
        break;
    default:
        gCombCourseEffectModel = 0;
        gCombCourseTextureData = 0;
        break;
    }

    if (gCombCourseEffectModel != 0)
        GsMapModelingData(gCombCourseEffectModel + 1);

    return CombAllocateSceneObjects();
}

// FUNCTION: COMB.BIN:0x80063D2C
int CombAllocateSceneObjects(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = gCombSceneModel->object_count;
    coordinate_count = gCombSceneCounts->count;
    gCombSceneObjects = AllocateFromHeapStart(object_count * sizeof(GsDOBJ2));
    if (gCombSceneObjects == 0)
        return 0;
    gCombSceneCoordinateArray = AllocateFromHeapStart(coordinate_count * sizeof(GsCOORDINATE2));
    return -(gCombSceneCoordinateArray != 0);
}

// FUNCTION: COMB.BIN:0x80064AC0
void CombInitializePlayerMotion(CombPlayer *base_player, void *camera, int reverse,
                   int entry_count, int side, int active)
{
    CombPlayerInit *player_init;
    CombSpawnMotion *motion;
    CombStartOffsets x_offsets;
    CombStartOffsets z_offsets;
    int course;
    int column;
    int x;
    short z;
    int surface_index;
    int empty;

    GsInitCoordinate2(0, &((CombPlayerInit *)base_player)->coordinate);
    player_init = (CombPlayerInit *)base_player;
    GsInitCoordinate2(&player_init->coordinate, &player_init->secondary_coordinate);
    player_init->secondary_coordinate.coord.t[1] = -120;
    player_init->extra_surface.y = 2048;
    player_init->extra_surface.surface = -1;
    player_init->secondary_coordinate.flg = 0;
    player_init->extra_surface.kind = 0;
    player_init->extra_surface.x = 0;
    player_init->extra_surface.z = 0;
    player_init->extra_surface.mode = 2;
    player_init->extra_surface.height = 0;
    player_init->extra_surface.word_18 = 0;
    player_init->extra_surface.word_54 = 0;
    player_init->extra_surface.word_50 = 0;
    for (surface_index = 0; surface_index < 3; surface_index++) {
        player_init->surfaces[surface_index].kind = 0;
        player_init->surfaces[surface_index].x = 0;
        player_init->surfaces[surface_index].y = 2048;
        player_init->surfaces[surface_index].z = 0;
        player_init->surfaces[surface_index].surface = -1;
        player_init->surfaces[surface_index].mode = 2;
        player_init->surfaces[surface_index].height = 0;
        player_init->surfaces[surface_index].word_18 = 0;
        player_init->surfaces[surface_index].word_54 = 0;
        player_init->surfaces[surface_index].word_50 = 0;
    }

    course = gCombSelection->course;
    x_offsets = gCombStartOffsetsX;
    z_offsets = gCombStartOffsetsZ;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;
    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (*(int *)gCombCourseQuadIndex == -1)
        x = -x;
    CombPlacePlayerOnSurface((CombStartPlayer *)player_init, 1, x, 0, z);
    player_init->surfaces[1] = player_init->surfaces[0];

    player_init->coordinate.coord.t[0] = 0;
    player_init->coordinate.coord.t[1] = 0;
    player_init->coordinate.coord.t[2] = 0;
    player_init->coordinate.flg = 0;
    player_init->motion = camera;
    gCombCameraClipParameter = 0;
    GsInitCoordinate2(0, &((CombCameraModeView *)camera)->camera_coordinate);
    CombSetCameraState((CombPlayerCameraView *)player_init, 0);
    GsSetRefView2(&((CombCameraModeView *)camera)->view);
    CombInitializeMotionState((CombMotionState *)camera, 0, 0, 0, 0, 0);
    motion = camera;
    motion->camera.unknown_06 = 0;
    motion->camera.flag = -1;
    motion->camera.unknown_02 = motion->camera.state;
    motion->camera.previous_state = motion->camera.state;
    motion->camera.draw_parameter = player_init->surfaces[0].surface;
    motion->value_1a8 = 0;
    motion->value_1ac = 0;
    motion->value_1b0 = 0;

    player_init->value_072c = 0;
    player_init->mode = 0;
    player_init->value_0730 = gCombFirstCourseTrigger;
    player_init->value_0732 = gCombSecondCourseTrigger;
    player_init->parameters.kind = 0;
    player_init->parameters.value_44 = 0;
    player_init->parameters.value_48 = 0;
    player_init->mode = CombApplyRiderTuning(&player_init->parameters, player_init->value_072c);

    player_init->byte_07ac = 0;
    player_init->value_07b6 = 0;
    player_init->word_07b0 = -1;
    player_init->value_07b8 = 1024;
    player_init->value_07b4 = -1024;
    player_init->value_07ba = 1024;
    player_init->value_07bc = 1024;
    player_init->value_07be = 0;
    player_init->value_07c0 = 0;
    player_init->value_07c2 = 0;
    player_init->value_07c4 = 0;
    player_init->value_07c6 = 0;
    player_init->word_07c8 = -1;
    player_init->word_07cc = -1;
    player_init->word_07d0 = 0;
    player_init->word_07d4 = -1;
    player_init->word_07d8 = -1;
    player_init->word_07e0 = -1;
    player_init->word_07e4 = -1;
    player_init->word_07e8 = 0;
    player_init->word_07ec = -1;
    player_init->word_07f0 = -1;
    player_init->word_07f4 = -1;
    player_init->word_07f8 = 0;
    for (surface_index = 0; surface_index < 1; surface_index++) {
        player_init->slots[surface_index].value = -1;
        player_init->slots[surface_index].duration = 30;
        player_init->slots[surface_index].timer = 0;
    }
    player_init->word_0808 = -1;
    player_init->word_0814 = -1;
    player_init->word_0804 = 0;
    player_init->word_080c = 0;
    player_init->word_0810 = 0;
    player_init->word_0818 = 0;
    player_init->word_081c = 0;
    player_init->word_0820 = 0;
    player_init->auxiliary = &gCombPlayerModelObject;
    GsInitCoordinate2(0, &gCombPlayerModelCoordinate);

    player_init->value_0840 = 0;
    empty = -1;
    for (surface_index = 11; surface_index >= 0; surface_index--)
        player_init->values_0828[surface_index] = empty;
    player_init->value_084c = 0;
    empty = -1;
    for (surface_index = 4; surface_index >= 0; surface_index--)
        player_init->values_0842[surface_index] = empty;

    player_init->byte_0858 = 0;
    player_init->byte_0859 = 0;
    player_init->byte_0857 = 0;
    player_init->byte_085a = 0;
    player_init->byte_0856 = 0;
    player_init->byte_085b = 0;
    player_init->byte_085c = 0;
    player_init->value_085e = 0;
    player_init->value_0860 = 0;
    player_init->value_0862 = 0;
    player_init->value_0864 = 0;
    player_init->word_0868 = 0;
    player_init->word_086c = 0;
    player_init->value_0870 = -1;
    player_init->value_0872 = -1;
    player_init->value_0874 = 0;
    player_init->value_0876 = 0;
    player_init->value_0884 = 0;
    player_init->value_0878 = 0;
    player_init->value_087a = -1;
    player_init->word_087c = 0;
    player_init->word_0880 = 0;
    player_init->byte_0855 = 0;
    player_init->entry_count = entry_count;
    player_init->entry_index = 0;
    player_init->word_088c = 0;

    for (surface_index = 0; surface_index < 13; surface_index++) {
        player_init->moves[surface_index].timer = 0;
        player_init->moves[surface_index].step = 0;
        player_init->moves[surface_index].complete = 0;
    }
    player_init->moves[0].timeout = 15;
    player_init->moves[0].step_count = 1;
    player_init->moves[0].id = 23;
    player_init->moves[0].masks[0] = gCombL1Mask;
    player_init->moves[1].timeout = 15;
    player_init->moves[1].step_count = 2;
    player_init->moves[1].id = 24;
    player_init->moves[1].masks[0] = gCombL1Mask;
    player_init->moves[1].masks[1] = gCombL2Mask;
    player_init->moves[2].timeout = 15;
    player_init->moves[2].step_count = 2;
    player_init->moves[2].id = 25;
    player_init->moves[2].masks[0] = gCombUpMask;
    player_init->moves[2].masks[1] = gCombR1Mask;
    player_init->moves[3].timeout = 15;
    player_init->moves[3].step_count = 2;
    player_init->moves[3].id = 26;
    player_init->moves[3].masks[0] = gCombUpMask;
    player_init->moves[3].masks[1] = gCombR2Mask;
    player_init->moves[4].timeout = 15;
    player_init->moves[4].step_count = 2;
    player_init->moves[4].id = 28;
    player_init->moves[4].masks[0] = gCombDownMask;
    player_init->moves[4].masks[1] = gCombR1Mask;
    player_init->moves[5].timeout = 15;
    player_init->moves[5].step_count = 2;
    player_init->moves[5].id = 29;
    player_init->moves[5].masks[0] = gCombDownMask;
    player_init->moves[5].masks[1] = gCombR2Mask;
    player_init->moves[6].timeout = 15;
    player_init->moves[6].step_count = 2;
    player_init->moves[6].id = 27;
    player_init->moves[6].masks[0] = gCombDownMask;
    player_init->moves[6].masks[1] = gCombL2Mask;
    player_init->moves[7].timeout = 15;
    player_init->moves[7].step_count = 3;
    player_init->moves[7].id = 30;
    player_init->moves[7].masks[0] = gCombUpMask;
    player_init->moves[7].masks[1] = gCombR1Mask;
    player_init->moves[7].masks[2] = gCombL2Mask;
    player_init->moves[8].timeout = 15;
    player_init->moves[8].step_count = 3;
    player_init->moves[8].id = 31;
    player_init->moves[8].masks[0] = gCombUpMask;
    player_init->moves[8].masks[1] = gCombR2Mask;
    player_init->moves[8].masks[2] = gCombL2Mask;
    player_init->moves[9].timeout = 15;
    player_init->moves[9].step_count = 3;
    player_init->moves[9].id = 32;
    player_init->moves[9].masks[0] = gCombDownMask;
    player_init->moves[9].masks[1] = gCombR1Mask;
    player_init->moves[9].masks[2] = gCombL1Mask;
    player_init->moves[10].timeout = 15;
    player_init->moves[10].step_count = 3;
    player_init->moves[10].id = 33;
    player_init->moves[10].masks[0] = gCombDownMask;
    player_init->moves[10].masks[1] = gCombR1Mask;
    player_init->moves[10].masks[2] = gCombL2Mask;
    player_init->moves[11].timeout = 15;
    player_init->moves[11].step_count = 3;
    player_init->moves[11].id = 34;
    player_init->moves[11].masks[0] = gCombUpMask;
    player_init->moves[11].masks[1] = gCombUpMask;
    player_init->moves[11].masks[2] = gCombR1Mask;
    player_init->moves[12].timeout = 15;
    player_init->moves[12].step_count = 3;
    player_init->moves[12].id = 35;
    player_init->moves[12].masks[0] = gCombDownMask;
    player_init->moves[12].masks[1] = gCombDownMask;
    player_init->moves[12].masks[2] = gCombR2Mask;

    player_init->entry = (CombObjectEntry *)gCombRiderProfiles;
    player_init->value_0c3c = 0;
    player_init->value_0c3e = 0;
    player_init->value_0c40 = -1;
    player_init->value_0c42 = 0;
    player_init->value_0c44 = 0;
    player_init->value_0c46 = 0;
    player_init->value_0c48 = 0;
    player_init->value_0c4a = 0;
    player_init->value_0c4c = 0;
    player_init->value_0c4e = 0;
    player_init->value_0c50 = 0;
    player_init->value_0c52 = -1;
    player_init->word_0c5c = 0;
    if (reverse != 0)
        player_init->forward_order = 42;
    else
        player_init->forward_order = 0;

    player_init->spawn_count = 1;
    player_init->word_48b8 = 0;
    player_init->word_48bc = 0;
    player_init->value_48c0 = 0;
    player_init->word_48c4 = 0;
    player_init->word_48c8 = 0;
    player_init->word_48cc = 0;
    player_init->word_48d4 = 0;
    player_init->flags = active;
    player_init->value_491a = 0;
    player_init->entries = player_init->record.entries;
    player_init->secondary_view = 0;
    player_init->spawn_flags = 0;
    player_init->lap = 0;
    player_init->value_0cb8 = 0;
    player_init->spawn = 0;
    player_init->word_0c58 = player_init->forward_order;
    CombResetPlayerState((CombPlayerReset *)player_init, reverse);
}

// FUNCTION: COMB.BIN:0x80065278
void CombSetupRiderAnimation(void *setup, void *parent, int player_index, int animation_mode)
{
    unsigned long *pmd = 0;
    const int *coordinate_indices;
    int offset;
    int extent;
    int animation_index;

    switch (player_index) {
    case 0:
        pmd = (unsigned long *)gCombCourseData;
        break;
    case 1:
        pmd = (unsigned long *)gCombResourceMode;
        break;
    }

    offset = 0;
    if (animation_mode == 0) {
        coordinate_indices = gCombPrimaryCoordinateIndices;
        offset = -120;
        extent = 120;
        for (animation_index = 1; animation_index < 101; animation_index++)
            ((BpAnimationState *)setup)->animations[animation_index].header = gCombAnimationTable->entries[animation_index - 1];
    } else {
        coordinate_indices = gCombAlternateCoordinateIndices;
        extent = 100;
        for (animation_index = 1; animation_index < 101; animation_index++)
            ((BpAnimationState *)setup)->animations[animation_index].header =
                *(gCombAnimationIndices[animation_index] - 1 + gCombCourseArchive->entries);
    }

    {
        BpAnimationState *animation_state = setup;

        animation_state->word_4dc = -1;
        animation_state->word_4e0 = -1;
        animation_state->word_4e8 = 1;
        animation_state->pmd = pmd;
        animation_state->coordinate_indices = coordinate_indices;
        animation_state->word_4e4 = 0;
        CombInitializeAnimationObjects(animation_state, animation_state->object_buffer, animation_state->coordinates, animation_state->parameters,
                      32, animation_state->pmd);
    }

    /* Save the header values before switching each slot to its frame list. */
    for (animation_index = 1; animation_index < 101; animation_index++) {
        BpAnimationState *animation_state_2 = setup;

        animation_state_2->frame_counts[animation_index] = animation_state_2->animations[animation_index].header->frame_count;
        animation_state_2->first_frame_starts[animation_index] = animation_state_2->animations[animation_index].header->first_frame->start;
        animation_state_2->animations[animation_index].frames = &animation_state_2->animations[animation_index].header->first_frame;
    }
    CombInitializeAnimationPose(setup, parent, 1, offset, extent);
}

// FUNCTION: COMB.BIN:0x8006BD38
int func_8006BD38(GsOT *ot, CombPlayer *player, int shift, int limit)
{
    SVECTOR vertex;
    SVECTOR projected;
    long p, flag;
    long depth;
    int visible;

    memset_800449E8((unsigned char *)&projected, 0, sizeof(projected));
    projected.vx = 0;
    projected.vy = -((CombPlayerReset *)player)->word_4900;
    projected.vz = 0;
    vertex = projected;
    visible = 0;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    depth = RotTransPers(&vertex, (long *)&projected, &p, &flag);
    depth >>= shift;
    if (flag >= 0) {
        if (depth > limit) {
            depth = limit;
        }
        p = projected.vx;
        flag = projected.vy;
        if (p > -180 && p < 180 && flag > -120 && flag < 150) {
            visible = -1;
        }
    }
    PopMatrix();
    return visible;
}

// FUNCTION: COMB.BIN:0x8006BEF8
void func_8006BEF8(GsOT *ot, void *times, int checkpoint, CombHudEntry *entries,
                   int count, int x, int y, int mode, int speed)
{
    int i;
    int *cursor;
    int row;
    int column;
    int total;
    int left;
    int end_x;
    int limit = checkpoint;

    if (limit > 3) limit = 3;
    left = -0x98;
    row = -0x54;
    total = 0;
    column = -0x76;
    switch (mode) {
    case -1:
    case 1:
    case 5:
        break;
    case 2:
    case 3:
    case 4:
        func_80077764(ot, column + x, row + y, ((int *)times)[limit] - ((int *)times)[0]);
        column = left + 0x1c;
        row += 13;
        for (i = 0, cursor = times; i < 3; i++, cursor++) {
            if (i < limit - 1 || checkpoint > 3 || i < limit)
                do {
                    func_80077EE4(ot, column, row, cursor[1] - cursor[0]);
                } while (0);
            else
                CombDrawTextAt(ot->org + 3, gCombDigitFont, gCombHudTimeText, column, row, 0);
            row += 9;
        }
        switch (mode) {
        case 2:
            total = speed;
            break;
        case 3:
            for (i = 0; i < count; i++)
                total += *(int *)(entries[i].unknown + 0x14);
            break;
        case 4:
            for (i = 0; i < count; i++)
                total += *(int *)(entries[i].unknown + 0x14);
            total = CombCalculateRunScore(gCombSelection->course, total, ((int *)times)[limit] - ((int *)times)[0], speed);
            break;
        }
        end_x = left + x;
        CombDrawScoreDigits(ot, end_x - 8, y - 0x1f, total, -1);
        CombDrawSplitIcon(ot, end_x, y - 0x2c, mode);
        break;
    default:
        func_80077764(ot, column + x, row + y, ((int *)times)[limit] - ((int *)times)[0]);
        column = left + 0x1c;
        row += 13;
        for (i = 0, cursor = times; i < 3; i++, cursor++) {
            if (i < limit - 1 || checkpoint > 3 || i < limit)
                do {
                    func_80077EE4(ot, column, row, cursor[1] - cursor[0]);
                } while (0);
            else
                CombDrawTextAt(ot->org + 3, gCombDigitFont, gCombHudTimeText, column, row, 0);
            row += 9;
        }
        for (i = 0; i < count; i++)
            total += *(int *)(entries[i].unknown + 0x14);
        CombDrawScoreDigits(ot, -0x98, -0x1f, total, 0);
        CombDrawSplitIcon(ot, -0x98, -0x1f, mode);
        break;
    }
}

// FUNCTION: COMB.BIN:0x8006CB0C
void func_8006CB0C(CombCoursePlayer *player)
{
    CombSurfaceState *previous;
    int speed;
    long heading;
    long velocity_heading;
    unsigned int input;
    unsigned int previous_input;
    VECTOR *start;
    VECTOR *end;
    int state;
    CombSurfaceState *surface;
    CombSurfaceState *probe;
    int offset;
    int index;
    unsigned int pressed;
    int reduced_score;
    int blocked;
    int found_segment;
    int magnitude;

    state = player->course_state;
    reduced_score = player->motion.reduced_score;
    blocked = player->value_0740;
    speed = player->speed;
    velocity_heading = ratan2(player->velocity.vx, player->velocity.vz);
    input = player->surface.kind;
    start = 0;
    previous_input = player->previous_surface.kind;
    end = 0;
    CombClearCollisionCache();

    previous = &player->previous_surface;
    surface = &player->surface;
    probe = &player->alternate_surface;
    player->contact = 0;

    if (state == 0) {
        if (previous->word_50 != -2 || previous->mode != 0 || reduced_score != 0 || blocked != 0) {
            goto update_course;
        }

        /* Search only lists whose endpoints bracket the previous surface. */
        index = previous->surface;
        for (offset = 0; offset < gCombCoursePointListCount; offset++) {
            if (index >= gCombCoursePointLists[offset]->index &&
                index <= gCombCoursePointLists[offset][gCombCoursePointCounts[offset] - 1].index) {
                found_segment = CombFindCourseSegment((CombPlayer *)player, gCombCoursePointLists[offset],
                                              (VECTOR *)&previous->x, offset, index);
                if (found_segment >= 0) {
                    player->course_list = offset;
                    player->course_point = found_segment;
                    break;
                }
            }
        }
        if (offset >= gCombCoursePointListCount) {
            goto update_course;
        }

        start = &gCombCoursePointLists[player->course_list][player->course_point].position;
        end = &gCombCoursePointLists[player->course_list][player->course_point + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);

        /* Wrap the heading difference to a signed 12-bit angle. */
        index = (int)((unsigned int)(heading - velocity_heading) << 20) >> 20;
        offset = 1;
        if (index > 0) {
            offset = -1;
        }
        index = index < 0 ? -index : index;
        if (index > 0x155) {
            goto update_course;
        }
        index = (int)((unsigned int)(heading - player->rotation.vy) << 20) >> 20;
        index = index < 0 ? -index : index;
        magnitude = index > 0x400 ? 0x800 - index : index;
        if (magnitude >= 0x155) {
            state = CombProjectOntoSegment(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else if (player->course_button == 0) {
            pressed = (input ^ previous_input) & input;
            if ((pressed & gCombL1Mask) || (pressed & gCombR1Mask)) {
                state = CombProjectOntoSegment(start, end, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
                if (state == 3) {
                    if (pressed & gCombL1Mask) {
                        state = 1;
                        player->course_button = 1;
                    } else {
                        state = 2;
                        player->course_button = 2;
                    }
                }
            }
        }
        if (state == 0) {
            goto free_motion;
        }
        player->course_timer = 0;
        player->steering = offset;
    } else {
        start = &gCombCoursePointLists[player->course_list][player->course_point].position;
        end = &gCombCoursePointLists[player->course_list][player->course_point + 1].position;
        heading = ratan2(end->vx - start->vx, end->vz - start->vz);
    }

update_course:
    if (state != 0) {
        surface->word_50 = 0;
        probe->y = 0x800;
        probe->surface = -1;
        probe->mode = 2;
        probe->kind = 0;
        probe->x = 0;
        probe->z = 0;
        probe->height = 0;
        probe->word_18 = 0;
        probe->word_54 = 0;
        probe->word_50 = 0;

        if (state == 3) {
            /* Directional input changes the step applied to the course offset. */
            offset = player->steering;
            index = offset / 32;
            if (offset != 0) {
                if (offset < 0) {
                    index -= 2;
                } else {
                    index += 2;
                }
            }
            if (input & gCombLeftMask) {
                index--;
                if (offset >= 0) {
                    goto step_negative;
                }
                offset += index;
                goto save_offset;
            } else if (input & gCombRightMask) {
                index++;
                if (offset <= 0) {
                    goto step_positive;
                }
                offset += index;
                goto save_offset;
            } else if (index == 0) {
                if (previous_input & gCombLeftMask) {
step_negative:
                    index = -1;
                } else if (previous_input & gCombRightMask) {
step_positive:
                    index = 1;
                }
            }
            offset += index;
save_offset:
            player->steering = offset;
        }

        player->course_heading = heading;
        index = CombComputeProjectedHeading(start, end, (VECTOR *)&surface->x, (VECTOR *)&surface->x, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(index) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(index) >> 6);

        CombFindConnectedSurface((VECTOR *)&surface->x, surface->surface, surface, 0);
        if (surface->surface >= 0) {
            index = CombFindConnectedSurface((VECTOR *)&surface->x, surface->surface, probe, 1);
            if (probe->surface >= 0) {
                if (surface->mode == 0) {
                    goto set_height;
                }
                offset = player->acceleration.vy;
                player->velocity.vy += offset / 30;
                surface->y += (player->velocity.vy >> 4) / 30;
                if (surface->y >= index) {
                    surface->mode = 0;
                }
                if (surface->mode == 0) {
set_height:
                    surface->y = index;
                    player->velocity.vy = 0;
                }
                surface->word_50 = -2;
                probe->word_18 = -1;
            } else {
                int max_step = 100;
                offset = surface->height - surface->y;
                if ((unsigned int)(surface->mode - 1) < 2) {
                    if (offset <= 0) {
                        surface->mode = 0;
                    }
                    goto reset_height_velocity;
                }
                if (offset <= max_step) {
                    surface->mode = 0;
                    if (offset > 0) {
                        surface->y = surface->height - (offset >> 1);
                    }
                } else {
                    surface->mode = 2;
                }
reset_height_velocity:
                surface->word_50 = 0;
                player->velocity.vy = 0;
            }
            probe->y = surface->y;
            probe->mode = surface->mode;
            func_80070E10(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x, surface->height);
            func_80071348(player, (VECTOR *)&previous->x, (VECTOR *)&surface->x);
        } else {
            probe->word_18 = 0;
            *surface = *previous;
        }

        /* Advance at the endpoint or align the rider across the segment. */
        if (surface->x == end->vx && surface->z == end->vz) {
            if (surface->mode == 0 && player->course_point < gCombCoursePointCounts[player->course_list] - 2) {
                player->course_point++;
            } else {
                state = 0;
            }
        } else if (surface->mode == 0) {
            if (state == 3) {
                state = 0;
            }
            index = (int)((unsigned int)(heading - player->rotation.vy) << 20) >> 20;
            if (index < 0) {
                index = -index;
                player->side = 0;
            } else {
                player->side = -1;
            }
            magnitude = index > 0x400 ? 0x800 - index : index;
            if (magnitude >= 0x155) {
                offset = -0x400;
                if (player->side == 0) {
                    offset = 0x400;
                }
                state = 3;
                player->rotation.vy = (int)((unsigned int)(heading + offset) << 20) >> 20;
            }
        }
        player->acceleration.vx = 0;
        player->acceleration.vy = 0;
        player->acceleration.vz = 0;
    } else {
free_motion:
        func_8006D510(player, player->slow);
    }

    player->previous_contact = player->contact;
    player->surface.surface = surface->surface;
    player->location.entry = &gCombRenderEntries[surface->surface];
    player->location.related[0] = player->location.entry->linked_entries[0];
    player->location.related[1] = player->location.entry->linked_entries[1];
    player->location.related[2] = player->location.entry->linked_entries[2];
    player->location.x = ((int *)player->location.entry->unknown_00)[0];
    player->location.y = ((int *)player->location.entry->unknown_00)[1];
    player->location.z = ((int *)player->location.entry->unknown_00)[2];
    if (surface->word_50 == 0) {
        state = 0;
        player->course_heading = 0;
        player->steering = 0;
    }
    player->course_state = state;
    surface->kind = input;
}

// FUNCTION: COMB.BIN:0x8006D510
int func_8006D510(CombCoursePlayer *player, int high_clearance)
{
    VECTOR acceleration;
    VECTOR velocity;
    VECTOR adjusted;
    VECTOR scaled;
    VECTOR old_position;
    VECTOR new_position;
    SVECTOR step;
    SVECTOR actual;
    SVECTOR original;
    SVECTOR normal;
    VECTOR from;
    VECTOR to;
    CombSurfaceState *previous;
    CombSurfaceState *current;
    CombSurfaceState *alternate;
    int previous_height;
    int saved_kind;
    int saved_mode;
    int result;
    int height;
    int scratch;
    int sum;
    short contact;
    int threshold;
    int delta;
    long value;
    long speed;
    long magnitude;

    acceleration = player->acceleration;
    velocity = player->velocity;
    previous = &player->previous_surface;
    current = &player->surface;
    alternate = &player->alternate_surface;
    old_position = *(VECTOR *)&player->previous_surface.x;
    result = 0;
    contact = 0;
    previous_height = previous->height;
    saved_kind = current->kind;
    player->acceleration.vx = 0;
    player->acceleration.vy = 0;
    player->acceleration.vz = 0;
    saved_mode = player->surface.mode;
    if (player->previous_surface.word_18 == 0) {
        previous_height = func_8006E230(&old_position, player->previous_surface.surface, previous, 0);
    }

    velocity.vx += acceleration.vx / 30;
    velocity.vy += acceleration.vy / 30;
    velocity.vz += acceleration.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    original = step;
    /* Keep the fixed-point copy alongside the two short displacements. */
    scaled.vx = step.vx * 16;
    scaled.vy = step.vy * 16;
    scaled.vz = step.vz * 16;
    new_position.vx = old_position.vx + original.vx;
    new_position.vy = old_position.vy + original.vy;
    new_position.vz = old_position.vz + original.vz;
    height = CombFindConnectedSurface(&new_position, player->previous_surface.surface, current, 0);
    value = -1;
    if (player->surface.surface < 0) {
        CombCheckEntryCollision((CombPlayer *)player, &old_position, &new_position, player->previous_surface.surface, 0);
        *current = player->previous_surface;
        value = 0;
    }
    if (value != -1) {
        goto done;
    }

    if (height < new_position.vy) {
        contact = -1;
        current->y += (height - new_position.vy) / 4;
        func_8006FC8C(current, &new_position);
        height = CombFindConnectedSurface(&new_position, current->surface, current, 0);
        if (current->surface < 0) {
            height = previous_height;
            if (new_position.vy <= height) {
                height = new_position.vy;
            }
            new_position = old_position;
            *current = *previous;
        }
        new_position.vy = height;
        current->y = height;
        if (height < old_position.vy) {
            long distance;
            int angle;

            value = original.vx * (new_position.vx - old_position.vx);
            value += original.vy * (new_position.vy - old_position.vy);
            value += original.vz * (new_position.vz - old_position.vz);
            sum = original.vx * original.vx;
            sum += original.vy * original.vy;
            sum += original.vz * original.vz;
            magnitude = SquareRoot0(sum);
            scratch = new_position.vx - old_position.vx;
            sum = scratch * scratch;
            scratch = new_position.vy - old_position.vy;
            sum += scratch * scratch;
            scratch = new_position.vz - old_position.vz;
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
                func_800728EC((CombPlayer *)player, &original, &normal, 2);
                if (((CombPlayerInit *)player)->word_48b8 == -1) {
                    ((CombPlayerInit *)player)->value_48c0 = -1;
                }
            }
        }
    }
    if (contact != -2) {
        value = CombCheckSurfaceTransition((CombPlayer *)player, previous, current);
    } else {
        value = 0;
    }
    if (value != 0 || contact == -2) {
        *current = *previous;
        goto done;
    }

    if (alternate->word_18 == -1) {
        height = alternate->height;
    }

    /* Test the previous entry, then the current one. Both probes use the
       return value that the course update ignores in its void declaration. */
    {
        VECTOR *source = (VECTOR *)&previous->x;
        VECTOR *destination = (VECTOR *)&current->x;
        int entry_index = previous->surface;
        int hit = 0;

        if (source->vx != destination->vx || source->vz != destination->vz) {
            int i = 0;
            short *z = &D_8009A6D6;
            short *x = (short *)((unsigned long)z - sizeof(short));
            CombSceneEntry *saved = player->location.entry;

            player->location.entry = &gCombRenderEntries[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(CombCoursePlayer *, VECTOR *, VECTOR *, int))func_80070E10)(
                    player, &from, &to, height);
                if (hit != 0) {
                    break;
                }
                z = (short *)((unsigned long)z + 2 * sizeof(short));
                x = (short *)((unsigned long)x + 2 * sizeof(short));
                i++;
            } while (i < 1);
            player->location.entry = saved;
        }
        scratch = hit;
    }
    if (scratch == 0) {
        VECTOR *source = (VECTOR *)&previous->x;
        VECTOR *destination = (VECTOR *)&current->x;
        int entry_index = current->surface;
        int hit = 0;

        if (source->vx != destination->vx || source->vz != destination->vz) {
            int i = 0;
            short *z = &D_8009A6D6;
            short *x = (short *)((unsigned long)z - sizeof(short));
            CombSceneEntry *saved = player->location.entry;

            player->location.entry = &gCombRenderEntries[entry_index];
            do {
                from = *source;
                from.vx += *x;
                from.vz += *z;
                to = *destination;
                to.vx += *x;
                to.vz += *z;
                hit = ((int (*)(CombCoursePlayer *, VECTOR *, VECTOR *, int))func_80070E10)(
                    player, &from, &to, height);
                if (hit != 0) {
                    break;
                }
                z = (short *)((unsigned long)z + 2 * sizeof(short));
                x = (short *)((unsigned long)x + 2 * sizeof(short));
                i++;
            } while (i < 1);
            player->location.entry = saved;
        }
        scratch = hit;
    }
    if (scratch != 0) {
        *current = *previous;
    }
    if (scratch != 0) {
        goto done;
    }

    threshold = 100;
    if (alternate->word_18 == -1) {
        delta = height - new_position.vy;
        if (high_clearance > 0) {
            threshold = 250;
        }
        if ((unsigned int)(saved_mode - 1) < 2) {
            if (delta <= 0) {
                alternate->mode = 0;
            }
        } else if (delta <= threshold) {
            alternate->mode = 0;
            if (delta > 0) {
                alternate->y = alternate->height - (delta >> 1);
            }
        } else {
            alternate->mode = 2;
        }
        current->mode = alternate->mode;
        new_position.vy = alternate->y;
        if (height < new_position.vy) {
            new_position.vy = height;
        }
    } else {
        delta = height - new_position.vy;
        if (high_clearance > 0) {
            threshold = 250;
        }
        if ((unsigned int)(saved_mode - 1) < 2) {
            if (delta <= 0) {
                current->mode = 0;
            }
        } else if (delta <= threshold) {
            current->mode = 0;
            if (delta > 0) {
                current->y = current->height - (delta >> 1);
            }
        } else {
            current->mode = 2;
        }
        new_position.vy = current->y;
    }

    actual.vx = new_position.vx - old_position.vx;
    scratch = old_position.vy;
    actual.vy = new_position.vy - scratch;
    actual.vz = new_position.vz - old_position.vz;
    adjusted.vx = actual.vx == step.vx ? velocity.vx : actual.vx * 480;
    adjusted.vy = actual.vy == step.vy ? velocity.vy : actual.vy * 480;
    adjusted.vz = actual.vz == step.vz ? velocity.vz : actual.vz * 480;

    /* Rescale the resolved velocity to preserve the original horizontal speed. */
    scratch = velocity.vx >> 6;
    sum = scratch * scratch;
    scratch = velocity.vz >> 6;
    sum += scratch * scratch;
    value = SquareRoot12(sum);
    scratch = adjusted.vx >> 6;
    sum = scratch * scratch;
    scratch = adjusted.vz >> 6;
    sum += scratch * scratch;
    speed = SquareRoot12(sum);
    magnitude = speed;
    if (speed >> 6) {
        value >>= 6;
        magnitude = speed >> 6;
    }
    if (magnitude != 0) {
        adjusted.vx = adjusted.vx * value / magnitude;
        adjusted.vy = adjusted.vy * value / magnitude;
        adjusted.vz = adjusted.vz * value / magnitude;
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
    current->y = new_position.vy;
    func_80071348(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->surface.surface = current->surface;
        player->location.entry = &gCombRenderEntries[current->surface];
        player->location.related[0] = player->location.entry->linked_entries[0];
        player->location.related[1] = player->location.entry->linked_entries[1];
        player->location.related[2] = player->location.entry->linked_entries[2];
        player->location.x = ((int *)player->location.entry->unknown_00)[0];
        player->location.y = ((int *)player->location.entry->unknown_00)[1];
        player->location.z = ((int *)player->location.entry->unknown_00)[2];
        func_80071348(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }

done:
    current->kind = saved_kind;
    current->word_18 = -1;
    return result;
}

// FUNCTION: COMB.BIN:0x8006E230
int func_8006E230(VECTOR *position, int surface_index, CombSurfaceState *surface, int alternate)
{
    VECTOR edge;
    VECTOR to_position;
    VECTOR cross;
    VECTOR world;
    SVECTOR local;
    int *normal;
    SVECTOR *vertices;
    CombSceneModelView *entry;
    GsDOBJ2 *mesh;
    BpModelObject *geometry;
    int edge_index;
    int collinear;
    int height;
    int hit;

    world = *position;
    entry = (CombSceneModelView *)gCombRenderEntries + surface_index;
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
            hit = func_8006E534(geometry, &local, surface);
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

// FUNCTION: COMB.BIN:0x8006E534
unsigned int func_8006E534(BpModelObject *object, SVECTOR *point, CombSurfaceState *surface)
{
    unsigned int *primitive = object->primitives;
    SVECTOR *vertices = object->vertices;
    unsigned int count = object->primitive_count;
    VECTOR *result = (VECTOR *)surface->normal;
    /* The triangle and its closing vertex occupy surface offsets 0x1C through 0x3B. */
    SVECTOR *triangle = &surface->offset;
    VECTOR normal, edge, delta;
    unsigned int index;
    int i, remaining;
    int x, y, z, minimum, maximum;
    int height, found;

    PushMatrix();
    for (index = 0; index < count; index++) {
        /* Each primitive mode has its own vertex index layout and record length. */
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
        i = point->vz;
        if (i < minimum || i > maximum)
            continue;

        /* Check all three edges in XZ, rejecting a fully collinear triangle. */
        triangle[3] = triangle[0];
        edge.vy = 0;
        delta.vy = 0;
        i = 0;
        remaining = 3;
        for (; i < 3; i++) {
            edge.vx = triangle[i + 1].vx - triangle[i].vx;
            edge.vz = triangle[i + 1].vz - triangle[i].vz;
            delta.vx = point->vx - triangle[i].vx;
            delta.vz = point->vz - triangle[i].vz;
            SBC_OUTER_PRODUCT(&edge, &delta, &normal);
            if (normal.vy < 0)
                break;
            if (normal.vy == 0 && --remaining == 0)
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

        x = normal.vx;
        x = x < 0 ? -x : x;
        y = normal.vy;
        y = y < 0 ? -y : y;
        z = normal.vz;
        z = z < 0 ? -z : z;
        maximum = x;
        if (maximum < y)
            maximum = y;
        maximum = z > maximum ? z : maximum;

        /* Reduce large components by a common shift before normalization. */
        if (maximum > 0x3fff) {
            maximum >>= 14;
            for (x = 0; x < 16; x++) {
                if (maximum == 0) {
                    normal.vx >>= x;
                    normal.vy >>= x;
                    normal.vz >>= x;
                    break;
                }
                maximum >>= 1;
            }
        }
        VectorNormal(&normal, &normal);
        x = normal.vx;
        y = normal.vy;
        z = normal.vz;
        result->vx = x;
        result->vy = y;
        result->vz = z;
        y = y ? y : 1;
        height = (x * (triangle[0].vx - point->vx) + y * triangle[0].vy +
                  z * (triangle[0].vz - point->vz)) / y;
        found = index;
    } else {
        height = 0;
        found = -1;
        result->vx = 0;
        result->vy = 0;
        result->vz = 0;
        result->pad = 0;
    }
    if (height > 0x7fff)
        height = 0x7fff;
    else if (height < -0x8000)
        height = -0x8000;
    PopMatrix();
    return ((unsigned int)height << 16) | (found & 0xffff);
}

// FUNCTION: COMB.BIN:0x8006F494
int func_8006F494(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    SVECTOR intersection;
    SVECTOR *edge[4];
    int best = -1;
    unsigned char *primitive;
    SVECTOR *vertices;
    unsigned int i;
    unsigned short *indices;
    int side;
    int dx, dz, distance;
    unsigned int count;
    BpModelObject *object = (BpModelObject *)geometry;

    primitive = (unsigned char *)object->primitives;
    count = object->primitive_count;
    vertices = object->vertices;

    /* Each primitive has a four-byte header followed by a mode-specific payload. */
    indices = (unsigned short *)(primitive + 4);
    for (i = 0; i < count; i++) {
        switch (primitive[3]) {
        case 0x20:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[4];
            edge[2] = vertices + indices[5];
            primitive += 0x10;
            indices += 8;
            break;
        case 0x24:
            edge[0] = vertices + indices[7];
            edge[1] = vertices + indices[8];
            edge[2] = vertices + indices[9];
            primitive += 0x18;
            indices += 12;
            break;
        case 0x30:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[5];
            edge[2] = vertices + indices[7];
            primitive += 0x14;
            indices += 10;
            break;
        case 0x34:
            edge[0] = vertices + indices[7];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[11];
            primitive += 0x1C;
            indices += 14;
            break;
        case 0x28:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[4];
            edge[2] = vertices + indices[5];
            primitive += 0x14;
            indices += 10;
            break;
        case 0x2C:
            edge[0] = vertices + indices[9];
            edge[1] = vertices + indices[10];
            edge[2] = vertices + indices[11];
            primitive += 0x20;
            indices += 16;
            break;
        case 0x38:
            edge[0] = vertices + indices[3];
            edge[1] = vertices + indices[5];
            edge[2] = vertices + indices[7];
            primitive += 0x18;
            indices += 12;
            break;
        case 0x3C:
            edge[0] = vertices + indices[7];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[11];
            primitive += 0x24;
            indices += 18;
            break;
        case 0x21:
            edge[0] = vertices + indices[2];
            edge[1] = vertices + indices[3];
            edge[2] = vertices + indices[4];
            primitive += 0x10;
            indices += 8;
            break;
        case 0x25:
            edge[0] = vertices + indices[8];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[10];
            primitive += 0x1C;
            indices += 14;
            break;
        case 0x31:
            edge[0] = vertices + indices[6];
            edge[1] = vertices + indices[7];
            edge[2] = vertices + indices[8];
            primitive += 0x18;
            indices += 12;
            break;
        case 0x35:
            edge[0] = vertices + indices[12];
            edge[1] = vertices + indices[13];
            edge[2] = vertices + indices[14];
            primitive += 0x24;
            indices += 18;
            break;
        case 0x29:
            edge[0] = vertices + indices[2];
            edge[1] = vertices + indices[3];
            edge[2] = vertices + indices[4];
            primitive += 0x10;
            indices += 8;
            break;
        case 0x2D:
            edge[0] = vertices + indices[10];
            edge[1] = vertices + indices[11];
            edge[2] = vertices + indices[12];
            primitive += 0x20;
            indices += 16;
            break;
        case 0x39:
            edge[0] = vertices + indices[8];
            edge[1] = vertices + indices[9];
            edge[2] = vertices + indices[10];
            primitive += 0x1C;
            indices += 14;
            break;
        case 0x3D:
            edge[0] = vertices + indices[16];
            edge[1] = vertices + indices[17];
            edge[2] = vertices + indices[18];
            primitive += 0x2C;
            indices += 22;
            break;
        }
        /* Close the triangle formed by the first three vertices, even for quads. */
        edge[3] = edge[0];
        if (mode == 1) {
            for (side = 0; side < 3; side++) {
                if (CombIntersectShortEdges(edge[side], edge[side + 1], start, end, &intersection) == -1) {
                    dx = edge[side]->vx - edge[side + 1]->vx;
                    dz = edge[side]->vz - edge[side + 1]->vz;
                    distance = dx * dx + dz * dz;

                    if (best < distance || best < 0) {
                        *hit_start = *edge[side];
                        *hit_end = *edge[side + 1];
                        best = distance;
                    }
                }
            }
        } else {
            for (side = 0; side < 3; side++) {
                if (CombIntersectShortEdges(edge[side + 1], edge[side], start, end, &intersection) == -1) {
                    dx = edge[side]->vx - edge[side + 1]->vx;
                    dz = edge[side]->vz - edge[side + 1]->vz;
                    distance = dx * dx + dz * dz;

                    if (distance < best || best < 0) {
                        *hit_start = *edge[side + 1];
                        *hit_end = *edge[side];
                        best = distance;
                    }
                }
            }
        }
    }
    return best;
}

// FUNCTION: COMB.BIN:0x8006FC8C
void func_8006FC8C(CombSurfaceState *surface, VECTOR *position)
{
    CombSceneEntry *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &gCombRenderEntries[surface->surface];
    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset_800449E8((unsigned char *)&squared, 0, sizeof(squared));
    squared.vx = nx;
    squared.vy = ny;
    squared.vz = nz;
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
    dot = nx * (surface->offset.vx - (surface->x - ((int *)entry->unknown_00)[0]))
        + ny * (surface->offset.vy - (surface->y - ((int *)entry->unknown_00)[1]))
        + nz * (surface->offset.vz - (surface->z - ((int *)entry->unknown_00)[2]));
    /* Preserve the arithmetic scheduling across this scope. */
    do {
        length = squared.vx + squared.vy + square_z;
        magnitude = dot;
        if (dot < 0)
            magnitude = -dot;
    } while (0);

    if (length >= 16) {
        shift = 4;
        if (magnitude > 4096 && length > 4096)
            shift = 8;
    } else {
        shift = 0;
    }
    dot >>= shift;
    denominator = length >> shift;
    dx = nx * dot / denominator;
    dy = ny * dot / denominator;
    dz = nz * dot / denominator;
    position->vx = surface->x + dx;
    position->vy = surface->y + dy;
    position->vz = surface->z + dz;
}

// FUNCTION: COMB.BIN:0x80070E10
int func_80070E10(CombCoursePlayer *player, VECTOR *start, VECTOR *end, int height)
{
    VECTOR first, second, hit;
    SVECTOR movement, edge_vector;
    CombCollisionPlayer *view = (CombCollisionPlayer *)player;
    unsigned short count, secondary_view;
    int collision = 0;
    int crossing;
    unsigned short *edges;
    CombCollisionMotion *motion;
    CombCollisionEdge *edge;
    CombCollisionPoint *a, *b;
    unsigned int result, surface;
    int status;
    int i, j;
    int distance, edge_value, limit;

    crossing = view->crossing;
    edges = view->scene->edges;
    count = view->scene->edge_count;
    result = 0;
    secondary_view = view->secondary_view;
    movement.vx = end->vx - start->vx;
    movement.vy = 0;
    movement.vz = end->vz - start->vz;
    motion = &view->motion;

    if (view->direction == 0) {
        ratan2(-movement.vx, -movement.vz);
    } else {
        ratan2(movement.vx, movement.vz);
    }
    distance = CombGetFixedPlanarLength(movement.vx, movement.vz) * 0x1A5E0 / 0x29A04;
    if (distance < gCombCollisionState && (short)secondary_view <= 0) {
        gCombCollisionState = distance;
    }

    for (i = 0; i < count; i++) {
        j = edges[i];
        edge = &gCombCourseEdges[j];
        edge_value = *(int *)gCombCourseQuadIndex;
        if (edge_value != -1) {
            a = &gCombCourseVertices[edge->first];
            b = &gCombCourseVertices[edge->second];
        } else {
            a = &gCombCourseVertices[edge->second];
            b = &gCombCourseVertices[edge->first];
        }
        surface = edge->kind;

        /* A repeated endpoint represents a single collision point. */
        if (result == 0 && (edge_value = edge->first) == edge->second) {
            status = edge_value;
            if (motion->timer == 0 || motion->previous_edge != edges[i]) {
                for (j = 0; j < gCombCollisionCacheCount; j++) {
                    if (status == gCombCollisionCache[j]) {
                        break;
                    }
                }
                if (j < gCombCollisionCacheCount) {
                    continue;
                }

                first.vx = a->x;
                first.vy = height;
                first.vz = a->z;
                status = CombMeasureSegmentOffset((CombPlayer *)view, start, end, &first, surface);
                gCombCollisionCache[gCombCollisionCacheCount++] = edge->first;
                if (status != 0) {
                    motion->timer = 300;
                    motion->previous_edge = edges[i];
                    result = surface;
                }
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0) {
                break;
            }
            /* fall through */
        case 18: case 19:
            first.vx = a->x;
            first.vy = 0;
            first.vz = a->z;
            second.vx = b->x;
            second.vy = 0;
            second.vz = b->z;
            status = CombIntersectWorldEdges(&first, &second, start, end, &hit);
            if (status != -1 && (status != -2 || surface != 17)) {
                break;
            }

            limit = 0;
            switch (surface) {
            /* Keep the first height limit set by these fall-through cases. */
            case 9:
                limit = 0x100;
            case 10:
                limit = limit ? limit : 0x200;
            case 11:
                limit = limit ? limit : 0x200;
            case 12:
                limit = limit ? limit : 0x400;
                j = view->height - start->vy;
                if (j > limit) {
                    break;
                }
                status = 0;
                /* fall through */
            case 17:
                if (status == -1) {
                    collision = -1;
                    break;
                }
                /* fall through */
            case 1: case 2: case 3: case 4: case 5: case 7:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                edge_vector.vx = first.vx;
                edge_vector.vy = 0;
                edge_vector.vz = first.vz;
                func_800728EC((CombPlayer *)view, &movement, &edge_vector, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vx = second.vx - first.vx;
                first.vy = 0;
                first.vz = second.vz - first.vz;
                edge_vector.vx = first.vx;
                edge_vector.vy = 0;
                edge_vector.vz = first.vz;
                CombDeflectPlayerVelocity((CombPlayer *)view, &movement, &edge_vector, surface);
                result = surface;
                break;
            case 18:
                crossing = -1;
                break;
            case 19:
                crossing = 0;
                break;
            }
            break;
        }
    }

    if (result == 0) {
        view->collision = collision;
        view->crossing = crossing;
        if (gCombCollisionCooldown != 0 && (short)secondary_view <= 0) {
            gCombCollisionCooldown--;
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80071348
void func_80071348(CombCoursePlayer *player, VECTOR *previous, VECTOR *position)
{
    CombTriggerPlayer *view = (CombTriggerPlayer *)player;
    CombTriggerSounds sounds;
    VECTOR first, second, hit;
    unsigned short count;
    CombTriggerFlags *flags;
    short secondary_view;
    short volume;
    unsigned short *edges;
    CombTriggerList *list;
    CombCollisionEdge *edge;
    CombCollisionPoint *a, *b;
    unsigned short kind;
    int result, i, j;
    short entry_count;

    secondary_view = view->secondary_view;
    edges = view->surface->edges;
    count = view->surface->edge_count;
    volume = view->volume;
    sounds = D_80098EF8;
    list = &view->triggers;
    flags = &view->flags;

    for (i = 0; i < count; i++) {
        edge = &gCombCourseEdges[edges[i]];
        if (*(int *)gCombCourseQuadIndex != -1) {
            a = &gCombCourseVertices[edge->first];
            b = &gCombCourseVertices[edge->second];
        } else {
            a = &gCombCourseVertices[edge->second];
            b = &gCombCourseVertices[edge->first];
        }

        kind = edge->kind;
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
            result = CombIntersectWorldEdges(&first, &second, previous, position, &hit);

            if (result == -1) {
                switch (kind) {
                case 0x31:
                    if (view->checkpoint == 1) {
                        view->checkpoint++;
                    }
                    break;
                case 0x32:
                    if (view->checkpoint == 2) {
                        view->checkpoint++;
                    }
                    break;
                case 0x34:
                    if (view->checkpoint == 3) {
                        view->checkpoint++;
                    }
                    break;
                case 0x33:
                    /* Skip edges already in the score history. */
                    if (secondary_view > 0) {
                        break;
                    }
                    result = edges[i];
                    for (j = 0; j < list->count; j++) {
                        if (list->entries[j] == result) {
                            break;
                        }
                    }
                    if (j != list->count) {
                        break;
                    }

                    if (view->blocked == 0 && view->entry_count < view->capacity) {
                        if (view->state != 0 && flags->flag == 0) {
                            view->blocked = -1;
                        } else {
                            entry_count = view->entry_count++;
                            CombResetRunScore((CombResultEntry *)&view->entries[entry_count]);
                            view->entries[entry_count].score.origin_x = previous->vx;
                            view->entries[entry_count].score.origin_z = previous->vz;
                            view->entries[entry_count].score.unknown_26 = 0;
                            view->reset_7d8 = 0;
                            view->reset_7dc = 0;
                            if (secondary_view == 0 && volume != 0 && flags->flag == 0) {
                                CombQueueAvailableVoice(11);
                            }
                        }
                    }

                    j = list->count;
                    list->entries[j] = result;
                    if (j < 11) {
                        list->count = ++j;
                    }
                    break;
                case 0x29:
                    view->mode = 2;
                    break;
                case 0x2a:
                    view->mode = 1;
                    break;
                case 0x2b:
                    view->mode = 3;
                    break;
                case 0x37:
                    if (secondary_view > 0) {
                        break;
                    }
                    switch (gCombSelection->course) {
                    case 2:
                        /* Track five distinct edges on this course. */
                        if (list->special_count < 5) {
                            result = edges[i];
                            for (j = 0; j < list->special_count; j++) {
                                if (list->special_entries[j] == result) {
                                    break;
                                }
                            }
                            if (j == list->special_count) {
                                list->special_entries[j] = result;
                                list->special_count++;
                            }
                            if (secondary_view == 0 && volume != 0 && list->special_count == 5) {
                                CombQueueAvailableVoice(21);
                            }
                        }
                        j = 32;
                        break;
                    case 8:
                        j = sounds.samples[rand() % 3];
                        break;
                    case 6:
                    default:
                        j = 32;
                        break;
                    }
                    if (j >= 0) {
                        QueueSample(j, view->volume);
                    }
                    break;
                case 0x35:
                    if (secondary_view > 0) {
                        break;
                    }
                    gCombLastCollisionIndex = -1;
                    gCombCollisionState = 0x1000;
                    break;
                case 0x36:
                    if (secondary_view != 0 || volume == 0) {
                        break;
                    }
                    if (gCombCourseStatus[gCombCollisionFlags].value < gCombCollisionState &&
                        gCombLastCollisionIndex != 0 && gCombCourseStatus[gCombCollisionFlags].active != 0) {
                        CombQueueAvailableVoice(gCombCourseStatus[gCombCollisionFlags].unknown_02);
                    }
                    gCombCourseStatus[gCombCollisionFlags].active = 0;
                    gCombCollisionFlags++;
                    if (gCombCollisionFlags > 1) {
                        gCombCollisionFlags = 1;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    view->surface_kind = kind;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    view->other_kind = kind;
                    break;
                }
            } else if (result == -2) {
                switch (kind) {
                case 0x29: case 0x2a: case 0x2b:
                    view->mode = 0;
                    break;
                case 0x36:
                    if (secondary_view > 0) {
                        break;
                    }
                    gCombCollisionFlags--;
                    if (gCombCollisionFlags < 0) {
                        gCombCollisionFlags = 0;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    view->surface_kind = gCombFirstCourseTrigger;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    view->other_kind = gCombSecondCourseTrigger;
                    break;
                }
            }
            break;
        }
    }

    if (view->state == 0) {
        view->result = CombApplyRiderTuning(&view->parameters, view->mode);
    }
    if (gCombCollisionCooldown != 0 && secondary_view <= 0) {
        gCombCollisionCooldown--;
    }
}

// FUNCTION: COMB.BIN:0x800728EC
void func_800728EC(CombPlayer *base, SVECTOR *movement, SVECTOR *edge, int surface)
{
    CombImpactPlayerView *player = (CombImpactPlayerView *)base;
    CombCollisionResponse *response = &player->response;
    CombCollisionTable loss;
    CombCollisionTable thresholds;
    short camera_mode = player->camera->camera_mode;
    unsigned int volume = player->volume;
    int secondary = player->secondary_view;
    unsigned int object_index = player->object->index;
    int backwards;
    int reflected;
    int component;
    int effective_angle;
    int incoming;
    int edge_angle;
    int magnitude;
    int group;
    int speed;
    int heading_mode;
    int band;
    int impact_speed;
    unsigned int reaction;
    int speed_scale;
    int sample;
    int angle;
    int degrees;
    int scratch;

    loss = D_80099078;
    thresholds = D_80099098;
    if (player->forward == 0) {
        scratch = ratan2(-movement->vx, -movement->vz);
    } else {
        scratch = ratan2(movement->vx, movement->vz);
    }

    /* The single-pass scopes keep the angle and magnitude calculations together. */
    do {
        scratch = (scratch - player->heading) << 20 >> 20;
        backwards = -((unsigned int)(scratch + 0x400) > 0x800);
        scratch = movement->vx;
        magnitude = scratch * scratch;
        scratch = movement->vz;
        magnitude += scratch * scratch;
        magnitude = SquareRoot0(magnitude);
        magnitude *= 480;
    } while (0);

    edge_angle = ratan2(edge->vx, edge->vz);
    incoming = ratan2(movement->vx, movement->vz);
    scratch = player->velocity.vx >> 6;
    speed = scratch * scratch;
    scratch = player->velocity.vz >> 6;
    speed = SquareRoot12(speed + scratch * scratch);

    /* Reflect the incoming direction about the edge, wrapping the difference to 12 bits. */
    do {
        incoming -= edge_angle;
        incoming <<= 20;
        scratch = incoming >> 20;
        edge_angle -= scratch;
    } while (0);
    reflected = edge_angle;
    angle = __builtin_abs(scratch);
    if (angle > 0x400) {
        scratch = 0x800 - angle;
    } else {
        scratch = angle;
    }

    switch (surface) {
    case 5: case 7: case 29: case 34: case 35:
        group = 1;
        if (gCombSelection->course == 5) {
            sample = 30;
            break;
        }
        goto normal_impact;
    case 3: case 9: case 10: case 27: case 30:
        group = 1;
normal_impact:
        sample = 11;
        break;
    case 4:
        group = 2;
        sample = 30;
        break;
    case 11: case 12: case 28: case 31: case 33:
    case 57: case 58: case 59:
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

    if (sample >= 0 && gCombCollisionCooldown == 0) {
        if (secondary == 0 && camera_mode != 3) {
            QueueSample(sample, player->volume);
            gCombCollisionCooldown = 15;
        }
        sample = -1;
    }

    impact_speed = (magnitude * 36 / 10) * 17 / 0xB000;
    degrees = scratch * 90 / 1024;
    effective_angle = gCombPlayerHeading;
    if (effective_angle == 0) {
        effective_angle = degrees;
    }
    {
        int score = (impact_speed - 40) * 75 + (effective_angle - 15) * 100;

        for (band = 0; band < 3; band++) {
            if (score < thresholds.values[group][band]) {
                break;
            }
        }
    }
    switch (band) {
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
        reaction = 4;
        if (surface == 70) {
            reaction = 3;
            sample = 8;
        } else {
            sample = 7;
        }
        break;
    }
    if (impact_speed > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        reaction = 5;
    }
    if (effective_angle < 16 || impact_speed < 40) {
        reaction = 0;
    }

    band = impact_speed / 40;
    if (band > 2) {
        band = 2;
    }
    scratch = degrees / 5;
    speed_scale = 9000 - scratch * loss.values[group][band];
    if (speed_scale < 100) {
        speed_scale = 100;
    }

    if (band != 2) {
        if (degrees < 60) {
            if (band == 0) {
                heading_mode = 1;
            } else {
                heading_mode = 2;
            }
        } else {
            heading_mode = 3;
        }
    } else {
        if (degrees < 45) {
            heading_mode = 2;
        } else {
            heading_mode = 3;
        }
    }

    if (heading_mode == 1) {
        scratch = player->heading;
    } else if (heading_mode != 0 && heading_mode < 4) {
        scratch = reflected;
        if (heading_mode == 3) {
            response->reverse_timer = 90;
            scratch -= 0x800;
        }
        if (player->forward == 0) {
            scratch -= 0x800;
        }
        if (backwards) {
            scratch -= 0x800;
        }
    }
    if (response->heading_lock == 0) {
        player->heading = scratch << 20 >> 20;
    }

    scratch = -1;
    switch (reaction) {
    case 1:
        response->target_turn = angle > 0x400 ? -30 : 30;
        response->turn = response->target_turn;
        scratch = 35;
        break;
    case 2:
        response->target_turn = angle > 0x400 ? -15 : 15;
        response->turn = response->target_turn;
        scratch = 35;
        break;
    case 3:
        if (player->response.active == 0) {
            player->response.active = 1;
            player->response.kind = angle <= 0x400 ? 2 : 1;
            player->impact_speed = player->speed;
            if (player->flags != 0 && player->camera->camera_mode != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) {
            QueueSample(7, player->volume);
        }
        scratch = 35;
        break;
    case 4:
        if (player->response.active == 0) {
            player->response.active = 2;
            player->response.kind = 3;
            player->impact_speed = player->speed;
            if (player->flags != 0 && player->camera->camera_mode != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) {
            QueueSample(8, player->volume);
        }
        break;
    case 5:
        if (player->response.active == 0) {
            player->response.active = 2;
            player->response.kind = 4;
            player->impact_speed = player->speed;
            if (player->flags != 0 && player->camera->camera_mode != 3) {
                player->collision_count++;
            }
        }
        if (player->volume != 0) {
            QueueSample(8, player->volume);
        }
        break;
    case 0:
    default:
        break;
    }
    if (secondary == 0 && volume != 0 && camera_mode != 3 && scratch >= 0) {
        CombQueuePlayerVoice(scratch, object_index);
    }

    response->angular = 0;
    response->lateral = 0;
    if (response->heading_lock == 0) {
        response->vertical = 0;
    }

    speed = speed * speed_scale / 10000;
    if (speed < 0x3984) {
        speed = 0x3983;
    }
    component = speed >> 6;
    player->velocity.vx = component * (rsin(reflected) >> 6);
    component *= rcos(reflected) >> 6;
    scratch = player->velocity.vx >> 6;
    do {
        magnitude = scratch * scratch;
        scratch = component >> 6;
        player->velocity.vz = component;
        magnitude += scratch * scratch;
        magnitude = SquareRoot12(magnitude);
        player->speed = magnitude;
    } while (0);

    if (sample >= 0 && gCombCollisionCooldown == 0 && secondary == 0 && camera_mode != 3) {
        QueueSample(sample, player->volume);
        gCombCollisionCooldown = 15;
    }
    if (secondary <= 0) {
        gCombLastCollisionIndex = 0;
    }
    response->last_surface = -1;
}

// FUNCTION: COMB.BIN:0x80073AFC
short func_80073AFC(CombRacePlayer *first_player, CombRacePlayer *second_player)
{
    CombResultPlayerView *first = (CombResultPlayerView *)first_player;
    CombResultPlayerView *second = (CombResultPlayerView *)second_player;
    short *airborne[2];
    int countdown[2];
    /* Two animation IDs, active index, update mode, and a cleared word. */
    int entries[2][5];
    unsigned int old_buttons;
    unsigned int old_second;
    int volume = 128;
    int sample = 13;
    int i;
    int mode;
    int index;
    int selection = -1; /* The velocity gate compares -1 with itself. */
    int frame;
    unsigned int buttons;
    unsigned int second_buttons;
    CombResultPlayerView *player;
    int *animation;

    for (i = 0; i < 2; i++) {
        index = ((CombResultPlayerView *)gCombPlayers[i])->result_state->rank;
        player = (CombResultPlayerView *)gCombPlayers[i];
        player->state_4918 = 0;
        player->state_7cc = 0;
        /* Keep the mode readbacks. They affect loop hoisting even though
           the sound choice below overwrites mode before it is used. */
        switch (index) {
        case 1:
            entries[i][0] = 90;
            entries[i][1] = 91;
            entries[i][4] = 0;
            mode = entries[i][4];
            player->result = 9;
            if (i == 0) {
                rand();
            }
            break;
        case 2:
            entries[i][0] = 94;
            entries[i][1] = 95;
            entries[i][4] = 0;
            mode = entries[i][4];
            player->result = 10;
            if (i == 0) {
                rand();
            }
            break;
        default:
            entries[i][0] = 94;
            entries[i][1] = 95;
            entries[i][4] = 0;
            mode = entries[i][4];
            player->result = 10;
            if (i == 0) {
                sample = rand() % 1 + 14;
            }
            break;
        }
        entries[i][2] = 0;
        entries[i][3] = 1;
        if (selection == -1) {
            player->velocity_x /= 2;
            player->velocity_z /= 2;
        }
        countdown[i] = 30;
        airborne[i] = &player->airborne;
    }

    /* The random calls advance the generator even for a single choice. */
    mode = rand() % 1 + 21;
    if (first->place > second->place) {
        mode = rand() % 1 + 23;
    }
    if (first->place == second->place) {
        mode = 22;
        first->result = 11;
        second->result = 11;
    }
    PlayPitchedSample(1486, 0x100000, sample, volume);
    if (mode >= 0) CombQueueAvailableVoice(mode);

    frame = 0;
    second_buttons = 0;
    buttons = 0;
    first->state_754 = 0;
    first->state_1a = 0;
    for (;;) {
        CombBeginRenderFrame();
        old_buttons = buttons;
        buttons = CombReadBothControllers();
        old_second = second_buttons;
        second_buttons = CombExchangeControllerInput(buttons);
        for (index = 0; index < 2; index++) {
            if (countdown[index] != 0) {
                if (*airborne[index] == 0) {
                    countdown[index]--;
                    buttons = gCombLeftMask | gCombSquareMask;
                } else {
                    buttons = gCombSquareMask;
                }
                ((CombResultPlayerView *)gCombPlayers[index])->buttons = buttons;
                if (index == 1) second_buttons = buttons;
                func_80065F5C((CombPlaybackPlayerView *)gCombPlayers[index], 0, 0);
                if (countdown[index] == 0) CombQueuePlayerVoice(-1, gCombSelection->character);
            } else {
                animation = entries[index];
                if (((CombResultPlayerView *)gCombPlayers[index])->animation == animation[0] &&
                    ((CombResultPlayerView *)gCombPlayers[index])->animation_complete == -1) {
                    animation[2] = 1;
                    animation[3] = 2;
                }
                func_8007379C(gCombPlayers[index], animation[animation[2]], animation[3], 0);
            }
        }
        CombInitializePlayerHud(2, -1);
        CombUpdatePlayerSound((CombPlayerHeadingView *)first, first->speed);
        CombRenderGameplayFrame(5, 5, -1);
        if ((((buttons ^ old_buttons) & buttons & gCombStartMask) ||
             ((second_buttons ^ old_second) & second_buttons & gCombStartMask)) &&
            countdown[0] == 0 && countdown[1] == 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame == 180) first->transition = 0;
        if (first->transition == -2) break;
        volume--;
        if (volume > 0) SetVoiceVolume(0x100000, volume);
        else SetVoiceVolume(0x100000, 0);
        frame++;
    }
    SpuSetKey(0, 0x100000);
    return -1;
}

// FUNCTION: COMB.BIN:0x80073F68
void func_80073F68(CombRacePlayer *first, CombRacePlayer *second, int result)
{
    CombResultAnimation states[2];
    int frame;
    CombPlayer **players;
    int offset;
    volatile CombResultAnimation *state;
    CombResultPlayerView *current;
    unsigned int buttons;
    unsigned int second_buttons;
    unsigned int previous;
    unsigned int second_previous;
    int sound;
    int animation;
    int update;

    first->secondary_pitch = 0;
    first->flags = 0;
    if (second != 0) {
        second->secondary_pitch = 0;
        second->flags = 0;
    }

    for (frame = 0; frame < 2; frame++) {
        states[frame].animations[0] = 94;
        states[frame].animations[1] = 95;
        states[frame].offset = 0;
        states[frame].index = 0;
        states[frame].update = 1;
    }
    ((CombResultPlayerView *)first)->state_7cc = 0;
    ((CombResultPlayerView *)second)->state_7cc = 0;
    switch (result) {
    case -1:
        ((CombResultPlayerView *)first)->result = 10;
        ((CombResultPlayerView *)second)->result = 9;
        rand();
        sound = 23;
        states[1].animations[0] = 90;
        states[1].animations[1] = 91;
        states[1].offset = 0;
        break;
    case -2:
        ((CombResultPlayerView *)first)->result = 9;
        ((CombResultPlayerView *)second)->result = 10;
        rand();
        sound = 21;
        states[0].animations[0] = 90;
        states[0].animations[1] = 91;
        states[0].offset = 0;
        break;
    case 0:
    default:
        sound = 22;
        ((CombResultPlayerView *)first)->result = 11;
        ((CombResultPlayerView *)second)->result = 11;
        break;
    }

    frame = 0;
    second_buttons = 0;
    buttons = 0;
    gCombSubtractiveIntensity = 0;
    CombQueueAvailableVoice(sound);
    do {
        previous = buttons;
        second_previous = second_buttons;
        CombBeginRenderFrame();
        buttons = CombReadBothControllers();
        second_buttons = CombExchangeControllerInput(buttons);
        first->input = buttons;
        if (second != 0) {
            second->input = second_buttons;
        }

        players = gCombPlayers;
        CombDrawSubtractiveFade(gCombActiveOrderingTable[0], gCombSubtractiveIntensity);
        offset = 0;
        do {
            state = (volatile CombResultAnimation *)((unsigned char *)&states + offset);
            current = (CombResultPlayerView *)*players;
            if (current->animation == state->animations[0] + state->offset &&
                current->animation_complete == -1) {
                state->index = 1;
                state->update = 2;
            }
            /* Both players use the first offset when applying the animation. */
            animation = state->animations[state->index] + states[0].offset;
            update = state->update;
            func_8007379C(*players++, animation, update, 0);
            offset += (int)sizeof(*state);
        } while (offset < (int)sizeof(states));
        CombInitializePlayerHud(2, -1);
        CombUpdatePlayerSound((CombPlayerHeadingView *)first, first->distance);
        CombRenderGameplayFrame(5, 5, -1);

        if (((buttons ^ previous) & buttons & gCombStartMask) != 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (((second_buttons ^ second_previous) & second_buttons & gCombStartMask) != 0) {
            frame = frame < 180 ? 180 : frame;
        }
        if (frame == 180) {
            ((CombResultPlayerView *)first)->transition = 0;
        }
        frame++;
    } while (((CombResultPlayerView *)first)->transition != -2);
}

// FUNCTION: COMB.BIN:0x800743F0
static __inline__ void comb_draw_choice_highlight(GsOT *ot, short x, short y,
                                                 short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (gCombOverlayPanelEnabled) {
        gCombOverlayPanelPhase += 10;
        if (gCombOverlayPanelPhase > 255) {
            gCombOverlayPanelPhase = 255;
            gCombOverlayPanelEnabled = 0;
        }
    } else {
        gCombOverlayPanelPhase -= 10;
        if (gCombOverlayPanelPhase < 0) {
            gCombOverlayPanelPhase = 0;
            gCombOverlayPanelEnabled = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = gCombOverlayPanelPhase;
    tile.g0 = gCombOverlayPanelPhase;
    tile.b0 = gCombOverlayPanelPhase;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    CombAppendDrawModeCopy(ot->org, &mode);
}

int func_800743F0(GsOT *ot, char *text, int column, int row,
                  unsigned int buttons, unsigned int previous_buttons)
{
    char *choices = D_800991E8;
    unsigned int pressed;
    int result;
    int half_width;
    short x, y, width, height;

    CombSetFontStyle(gCombHudFont, 0, 84, 84, 112);
    if (!*text) {
        D_8009A90C = 0;
    }
    CombDrawTextGrid(ot->org + 3, gCombHudFont, text, column, row, 0);
    half_width = strlen(choices) * ((CombHudFontInit *)gCombFonts)[gCombHudFont].sprite.w / 2;
    row++;
    result = 1;
    CombDrawTextGrid(ot->org + 3, gCombHudFont, choices, -1, row, 0);

    pressed = (buttons ^ previous_buttons) & buttons;
    if (pressed & 0x840) {
        result = D_8009A90C ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_8009A90C = -half_width;
        }
        if (pressed & 0x2000) {
            D_8009A90C = 0;
        }
    }

    x = D_8009A90C;
    height = ((CombHudFontInit *)gCombFonts)[gCombHudFont].sprite.h;
    width = half_width;
    y = row * height - (gScreenHeight >> 1);

    comb_draw_choice_highlight(ot, x, y, width, height);
    return result;
}

// FUNCTION: COMB.BIN:0x80074750
int func_80074750(GsOT *ot, char **items, int count, int x, int y,
                  unsigned int buttons, unsigned int previous_buttons)
{
    TILE tile;
    GsOT_TAG *tag;
    DR_MODE mode;
    short item_count = count;
    short draw_x = x;
    short first_line = y;
    /* The two labels refer to sprite.w and sprite.h in the first font. */
    int offset = gCombHudFont * sizeof(CombHudFontInit);
    int glyph_width = *(short *)((char *)&gCombFonts[0].sprite.w + offset);
    short width = glyph_width * 32;
    short height = *(short *)((char *)&gCombFonts[0].sprite.h + offset);
    int result;
    int i;
    int row;
    unsigned int pressed;

    if (items[gCombTransitionCounter] == 0) {
        for (i = 0; i < item_count; i++) {
            if (items[i] != 0) break;
        }
        gCombTransitionCounter = i;
    }

    pressed = (buttons ^ previous_buttons) & buttons;
    if (pressed & 0x40) {
        result = gCombTransitionCounter;
        if (ot != 0) QueueSample(0x12, 0x80);
    } else if (pressed & 0x8B0) {
        result = -2;
    } else {
        result = -1;
        if (pressed & 0x1000) {
            if (ot != 0) QueueSample(0x11, 0x80);
            do {
                gCombTransitionCounter--;
                if (gCombTransitionCounter < 0) gCombTransitionCounter = item_count - 1;
            } while (items[gCombTransitionCounter] == 0);
        }
        if (((buttons ^ previous_buttons) & buttons) & 0x4000) {
            if (ot != 0) QueueSample(0x11, 0x80);
            do {
                gCombTransitionCounter++;
                if (gCombTransitionCounter == item_count) gCombTransitionCounter = 0;
            } while (items[gCombTransitionCounter] == 0);
        }
    }

    if (items[gCombTransitionCounter] == 0) {
        for (i = 0; i < item_count; i++) {
            if (items[i] != 0) break;
        }
        gCombTransitionCounter = i;
    }

    if (ot != 0) {
        CombSetFontStyle(gCombHudFont, 0, 128, 128, 128);
        row = 0;
        for (i = 0; i < item_count; i++) {
            if (items[i] != 0) {
                if (i == gCombTransitionCounter) {
                    CombSetFontStyle(gCombHudFont, 0, 0, 255, 0);
                    CombDrawTextGrid(ot->org + 3, gCombHudFont, items[i],
                                  draw_x, row + first_line, 0);
                    if (draw_x < 0) {
                        short tile_x = -width / 2;
                        short tile_y = (row + first_line) * height - (gScreenHeight >> 1);

                        if (gCombOverlayPanelEnabled != 0) {
                            gCombOverlayPanelPhase += 10;
                            if (gCombOverlayPanelPhase > 255) {
                                gCombOverlayPanelPhase = 255;
                                gCombOverlayPanelEnabled = 0;
                            }
                        } else {
                            gCombOverlayPanelPhase -= 10;
                            if (gCombOverlayPanelPhase < 0) {
                                gCombOverlayPanelPhase = 0;
                                gCombOverlayPanelEnabled = -1;
                            }
                        }

                        ((GsOT_TAG *)&tile)->num = 3;
                        tile.code = 0x60;
                        tile.x0 = tile_x;
                        tile.y0 = tile_y;
                        tile.w = width;
                        tile.h = height;
                        tile.code |= 2;
                        tile.r0 = gCombOverlayPanelPhase;
                        tile.g0 = gCombOverlayPanelPhase;
                        tile.b0 = gCombOverlayPanelPhase;
                        *(TILE *)gPacketCursor = tile;
                        ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
                        ot->org->p = (unsigned long)gPacketCursor;
                        gPacketCursor += sizeof(TILE);

                        SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
                        /* Keep the mode address calculation local to each call. */
                        do {
                            tag = ot->org;
                        } while (0);
                        CombAppendDrawModeCopy(tag, &mode);
                    } else {
                        CombDrawTextGrid(ot->org + 3, gCombHudFont, D_800991F4,
                                      draw_x - 2, row + first_line, 0);
                    }
                    CombSetFontStyle(gCombHudFont, 0, 128, 128, 128);
                } else {
                    CombDrawTextGrid(ot->org + 3, gCombHudFont, items[i],
                                  draw_x, row + first_line, 0);
                }
                row++;
            }
        }
    }
    return result;
}

// FUNCTION: COMB.BIN:0x80065F5C
void func_80065F5C(CombPlaybackPlayerView *player, int timer_mode, int scale)
{
    CombPlayerUpdateView *rider = (CombPlayerUpdateView *)player;
    CombMotionState *terrain;
    BpAnimationPlayback *playback;
    CombTuningParameters *tuning;
    CombPlayerUpdateFeedback *feedback;
    CombHudState *hud;
    CombSpeedParameters *parameters;
    int *position;
    int *previous_position;
    short volume;
    short secondary_view;
    short voice;
    int last_animation;
    int animation_part;
    int animation_group;
    short pitch;
    int speed;
    int trick_group;
    int move_id;
    int crashed;
    int steer_frames;
    int brake_frames;
    short *airborne;
    short *was_airborne;
    unsigned int previous_buttons;
    int playback_mode;
    int end_frame;
    int animation;
    CombPlayerUpdateMotion *motion;
    BpScore *score;
    int slope;
    int aux;
    int pitch_delta;
    int heading;
    int angle;
    int direction, steering_limit;
    int work;
    int i;
    int offset;
    short previous_lap;
    short previous_rail_state;
    int previous_active;
    int old_mode;
    unsigned int slopes;
    CombResultEntry *result;
    int divisor, step, turn;
    int active;
    int rail_heading;
    int value;
    int surface_mode;
    unsigned int buttons;

    /* Snapshot the previous frame before updating motion. */
    crashed = 0;
    pitch = rider->rotation.vx;
    trick_group = rider->trick_group;
    steer_frames = rider->tuning.value_44;
    brake_frames = rider->tuning.value_48;
    old_mode = rider->mode_730;
    secondary_view = rider->secondary_view;
    pitch_delta = 0;
    voice = rider->spawn->index;
    previous_lap = rider->lap;
    previous_rail_state = rider->rail_state;
    previous_active = rider->motion.active;
    heading = 0;
    rider->surfaces[0].word_18 = 0;
    rider->reset_48c0 = 0;
    terrain = rider->terrain;
    rider->rotation.vx = 0;
    rider->rotation.vz = 0;
    rider->previous_lap = previous_lap;
    rider->previous_rail_state = previous_rail_state;
    rider->motion.previous_active = previous_active;
    parameters = rider->parameters;
    volume = rider->volume;
    speed = rider->speed;
    aux = -(old_mode == 0x1e);
    buttons = rider->surfaces[0].kind;
    previous_buttons = rider->surfaces[1].kind;
    CombSetRotationAngles(&rider->rotation);
    playback_mode = 1;
    end_frame = 0;
    animation = 0x24;
    playback = &rider->playback;
    last_animation = playback->animation.word_4e0;
    motion = &rider->motion;
    tuning = &rider->tuning;
    feedback = &rider->feedback;
    hud = &rider->hud;
    score = &rider->score;
    position = &rider->surfaces[0].x;
    previous_position = &rider->surfaces[1].x;
    airborne = &rider->surfaces[0].mode;
    was_airborne = &rider->surfaces[1].mode;
    if (0x2b < last_animation) {
        last_animation = last_animation - 0x2a;
    }
    work = last_animation - 0x26;
    animation_part = work / 2;
    {
        int group = animation_part;
        work -= group * 2;
        animation_part = work;
        animation_group = group;
    }

    /* The original call also passes the current move in a1. */
    move_id = ((int (*)(CombMovePlayer *, int))CombDetectMoveInput)(
        (CombMovePlayer *)rider, rider->selections[trick_group].fallback);
    feedback->side =
    -(unsigned short)((int)rider->direction !=
        rider->initial_direction);
    if (((buttons & gCombSquareMask) == 0) && (1U < (unsigned short)rider->jump_state - 1U)) {
        if (rider->surfaces[0].mode == 0) {
            if ((buttons & gCombUpMask) != 0) {
                if (rider->slow >= 0) {
                    rider->slow = rider->slow + 1;
                } else {
                    rider->slow = 1;
                }
            } else if ((buttons & gCombDownMask) != 0) {
                if (rider->slow <= 0) {
                    rider->slow = rider->slow - 1;
                } else {
                    rider->slow = -1;
                }
            } else {
                goto clear_slow;
            }
        }
    } else {
clear_slow:
        rider->slow = 0;
    }

    /* Crouching and release impulses. */
    if (((rider->jump_state == 2) && (motion->crouch_timer != 0)) &&
        ((buttons & gCombCrossMask) == 0)) {
        rider->jump_state = 3;
        rider->impulse_applied = 0;
    }
    switch (rider->jump_state) {
    case 2:
        if (motion->crouch_timer != 0) {
            if (buttons & gCombCrossMask) {
                motion->crouch_timer++;
            } else {
                rider->jump_state = 3;
                rider->impulse_applied = 0;
            }
        } else {
            rider->jump_state = 0;
        }
        break;
    case 3:
        if (*was_airborne == 0) {
            if (((short)aux == 0) && (speed < 0x8fc9)) {
                CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)rider, 0);
                CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)rider, 0);
            }
            if (rider->impulse_applied == 0) {
                CombApplyAcceleration((CombPlayerImpulseView *)rider, 0);
                rider->impulse_applied = -1;
                if (secondary_view < 1) {
                    QueueSample(3, volume);
                }
            }
            *airborne = 2;
            if ((motion->turn_motion != 0) || (motion->pitch_motion != 0)
                ) {
                work = D_8009A5EC[rand() % 3];
                if ((secondary_view == 0) && (volume != 0)) {
                    CombQueuePlayerVoice(work, voice);
                }
            }
        }
        break;
    case 4:
        if (((short)aux == 0) && (speed < 0x8fc9)) {
            CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)rider, 0);
            CombApplyAlternateDirectionalForce((CombPlayerDirectionalImpulseView *)rider, 0);
        }
        CombApplyAcceleration((CombPlayerImpulseView *)rider, 1);
        *airborne = 1;
        rider->jump_state = 0;
        if (secondary_view < 1) {
            QueueSample(3, volume);
        }
        break;
    }
    CombApplySurfaceDisplacement((CombSurfaceMotionPlayer *)rider);
    /* Either sign of the weight enables the reverse-stance check. */
    work = 0;
    if ((unsigned int)tuning->weight > work) {
        work = -(unsigned int)(feedback->side != 0);
    }
    CombLimitPlayerSpeed((CombSpeedPlayer *)rider, (int)*airborne, work, (buttons ^ previous_buttons) & (unsigned int)gCombCrossMask, timer_mode,
        scale);
    if ((*airborne == 0) && ((aux = rider->rail_state) == 3)) {
        work = rider->rail_angle;
        work = work * 4096 / 360;
        turn = work < 0 ? -work : work;
        if (turn > 0x355) {
            CombApplyDirectionalForce((CombPlayerDirectionalImpulseView *)rider, 0);
            rider->rail_state = 0;
            if (rider->motion.active == 0) {
                rider->motion.active = 3;
                rider->motion.mode = 0;
                rider->deceleration = rider->speed;
                if (rider->flags && *(short *)rider->terrain != 3) {
                    rider->falls = rider->falls + 1;
                }
            }
            if (rider->volume != 0) {
                QueueSample(7, rider->volume);
            }
        }
    }

    /* Accumulate the steering and rotation inputs. */
    func_8006CB0C((CombCoursePlayer *)rider);
    CombUpdateInputOffsets((CombInputPlayer *)rider, 0);
    if ((rider->jump_state == 2) && ((buttons & gCombCrossMask) != 0)) {
        if ((buttons & gCombRightMask) && (previous_buttons & gCombRightMask)) {
            if (tuning->value_28 < speed) {
                motion->turn_motion++;
            }
        } else if (motion->turn_motion > 0) {
            motion->turn_motion = 0;
        }
        if ((buttons & gCombLeftMask) && (previous_buttons & gCombLeftMask)) {
            if (tuning->value_28 < speed) {
                motion->turn_motion--;
            }
        } else if (motion->turn_motion < 0) {
            motion->turn_motion = 0;
        }
        if ((buttons & gCombUpMask) && (previous_buttons & gCombUpMask)) {
            if (tuning->value_28 < speed) {
                motion->pitch_motion++;
            }
        } else if (motion->pitch_motion > 0) {
            motion->pitch_motion = 0;
        }
        if ((buttons & gCombDownMask) && (previous_buttons & gCombDownMask)) {
            if (tuning->value_28 < speed) {
                motion->pitch_motion--;
            }
        } else if (motion->pitch_motion < 0) {
            motion->pitch_motion = 0;
        }
    }
    if (!(((motion->active == 0) &&
        ((((rider->short_jump != 0 || (last_animation != 2)) &&
        (rider->jump_state != 2)) &&
        (rider->transition == 0)))))) {
        steer_frames = 0;
        brake_frames = 0;
        if (*airborne == 0) {
            if ((buttons & gCombSquareMask) != 0) {
                work = CombAdjustVelocityHeading((CombPlayerHeadingView *)rider,
                    tuning->response_scale,
                    tuning->value_38);
                if (rider->direction) {
                    if (work) goto decrease_timer;
                    goto reset_timer;
                }
            } else {
                work = CombAdjustVelocityHeading((CombPlayerHeadingView *)rider, tuning->response, tuning->value_30);
            }
            if (rider->direction == 0 ? !work : work) {
decrease_timer:
                motion->heading_timer--;
            } else {
reset_timer:
                motion->heading_timer = 15;
            }
        }
    } else {
        if ((buttons & gCombSquareMask) != 0) {
            if (steer_frames > 0) {
                if (buttons & gCombRightMask) {
                    end_frame = 6;
                }
            } else if (steer_frames < 0) {
                if (buttons & gCombLeftMask) {
                    end_frame = 6;
                }
            }
            steer_frames = 0;
            if (rider->steering >= 0 && (buttons & gCombRightMask) &&
                !(previous_buttons & gCombLeftMask)) {
                if (0 < brake_frames) {
                    heading = brake_frames * D_8009893C;
                    heading = heading > 0x71 ? 0x71 : heading;
                }
                brake_frames = brake_frames + 1;
            } else if (brake_frames > 0) {
                brake_frames = 0;
            }
            if (((rider->steering < 1) && ((buttons & gCombLeftMask) != 0)) &&
                ((previous_buttons & gCombRightMask) == 0)) {
                if (brake_frames < 0) {
                    heading = brake_frames * D_8009893C;
                    heading = heading < -0x71 ? -0x71 : heading;
                }
                brake_frames = brake_frames - 1;
            }
            else if (brake_frames < 0) {
                brake_frames = 0;
            }
        } else {
            if (brake_frames > 0) {
                if (buttons & gCombRightMask) {
                    end_frame = 6;
                }
            } else if (brake_frames < 0) {
                if (buttons & gCombLeftMask) {
                    end_frame = 6;
                }
            }
            brake_frames = 0;
            if (rider->steering >= 0 && (buttons & gCombRightMask) &&
                !(previous_buttons & gCombLeftMask)) {
                if (0 < steer_frames) {
                    value = tuning->value_28;
                    heading = steer_frames * D_80098938;
                    if (speed < value) {
                        work = 0x71;
                    } else {
                        int limit = tuning->value_24;
                        if (speed < limit) {
                            aux = 0x71 - tuning->response;
                            if (aux < 0) aux = 0;
                            aux = aux * ((limit - speed) >> 6);
                            work = limit - value;
                            work = aux / (work >> 6) + tuning->response;
                        } else {
                            work = tuning->response;
                        }
                    }
                    heading = heading > work ? work : heading;
                }
                steer_frames = steer_frames + 1;
            } else if (steer_frames > 0) {
                steer_frames = 0;
            }
            if (((rider->steering < 1) && ((buttons & gCombLeftMask) != 0)) &&
                ((previous_buttons & gCombRightMask) == 0)) {
                if (steer_frames < 0) {
                    value = tuning->value_28;
                    heading = steer_frames * D_80098938;
                    if (speed < value) {
                        work = 0x71;
                    } else {
                        int limit = tuning->value_24;
                        if (speed < limit) {
                            aux = 0x71 - tuning->response;
                            if (aux < 0) aux = 0;
                            aux = aux * ((limit - speed) >> 6);
                            work = limit - value;
                            work = aux / (work >> 6) + tuning->response;
                        } else {
                            work = tuning->response;
                        }
                    }
                    heading = heading < -work ? -work : heading;
                }
                steer_frames = steer_frames - 1;
            }
            else if (steer_frames < 0) {
                steer_frames = 0;
            }
        }
        if (*airborne == 0) {
            aux = rider->slope_z;
            if (rider->direction == 0) {
                aux = -aux;
            }
            if (((aux < 0) && (heading < 0)) || ((0 < aux && (0 < heading)))) {
                if (aux < 0) {
                    aux = -aux;
                }
                if (aux > 512) aux = 512;
                heading += (heading * aux) >> 9;
            }
            if (rider->slow < 0) {
                heading = heading >> 2;
            }
        } else {
            if (motion->turn_motion != 0) {
                aux = motion->turn_motion;
                if (aux > 100 || aux < -100) {
                    if (aux >= 0) aux = SquareRoot0(aux);
                    else aux = -SquareRoot0(-aux);
                } else {
                    aux /= 10;
                }
                aux = aux * *(int *)(parameters->unknown_00 + 4) / 4096;
                if (rider->secondary_pitch != 0) {
                    heading += aux * 12;
                } else {
                    heading += aux * 28;
                }
                if (motion->turn_motion > 0 ? heading < 0 : heading > 0) {
                    heading = motion->turn_motion > 0 ? 1 : -1;
                }
                rider->turn_total += heading;
                motion->turn_steps = (rider->turn_total + 512) >> 11;
            }
        }
        if (rider->rail_state == 0) {
            rider->rotation.vy =
            rider->rotation.vy + (short)heading;
        }
        if (*airborne != 0) {
            int pitch_motion = motion->pitch_motion;
            if (pitch_motion != 0) {
                pitch_delta = pitch_motion;
                if (pitch_delta >= 0) pitch_delta = SquareRoot0(pitch_delta);
                else pitch_delta = -SquareRoot0(-pitch_delta);
                direction = rider->direction;
                if (direction != 0) pitch_delta = -pitch_delta;
                pitch_delta = pitch_delta * 0xc;
                pitch_delta = pitch_delta * *(int *)(parameters->unknown_00 + 4) / 4096;
                turn = rider->pitch_total + (direction ? -pitch_delta : pitch_delta);
                rider->pitch_total = turn;
                if (turn >= 0) {
                    motion->pitch_steps = (turn + 1024) >> 12;
                } else {
                    work = turn - 1024;
                    motion->pitch_steps = -(-work >> 12);
                }
            }
            rider->secondary_pitch =
            rider->secondary_pitch + (short)pitch_delta;
        }
        rider->secondary_pitch =
        (short)(((int)rider->secondary_pitch << 0x14) >> 0x14);
        if ((*airborne == 0) && (rider->rail_state == 0)) {
            if ((buttons & gCombSquareMask) != 0) {
                step = tuning->response_scale;
                divisor = tuning->value_38;
            } else {
                step = tuning->response;
                divisor = tuning->value_30;
            }
            CombAdjustVelocityHeading((CombPlayerHeadingView *)rider, step, divisor);
        }
    }
    work = rider->steering;
    if ((buttons & gCombLeftMask) && work <= 0) {
        work--;
    } else if ((buttons & gCombRightMask) && work >= 0) {
        work++;
    } else if (work != 0) {
        work = work > 0 ? work - 1 : work + 1;
    }
    steering_limit = *(short *)(parameters->unknown_00 + 0xc);
    if (work > steering_limit || (steering_limit = -steering_limit, work < steering_limit)) {
        work = steering_limit;
    }
    rider->steering = work;
    work = rider->velocity.vx;
    aux = rider->velocity.vz;
    if (rider->direction == 0) {
        angle = ratan2(-work, -aux);
    } else {
        angle = ratan2(work, aux);
    }
    pitch_delta = (int)((unsigned int)(angle - rider->rotation.vy) << 20) >> 20;
    if (*airborne == 0) {
        if ((rider->transition == 0) &&
            (((buttons ^ previous_buttons) & buttons & gCombCrossMask) != 0)) {
            rider->jump_state = 1;
        }
        if (pitch_delta + 0x400U >= 0x801) {
            if (*was_airborne != 0) {
                if (motion->mode != 4) {
                    rider->direction = rider->direction ? 0 : 42;
                    angle -= 0x800;
                    feedback->side = ~feedback->side;
                }
            } else {
                motion->heading_timer--;
            }
        } else {
            motion->heading_timer = 15;
        }
        if (((motion->heading_timer < 1) &&
            (tuning->value_28 / 2 < speed)) &&
            (playback->animation.word_4e8 != 3)) {
            rider->direction =
            -(unsigned short)(rider->direction == 0) & 0x2a;
            playback->animation.word_4e8 = 1;
        }

        /* Resolve the landing and record any completed trick. */
        if ((*was_airborne != 0) && (*airborne == 0)) {
            if ((playback->animation.word_4e8 != 3) && (last_animation - 0x17U < 0xd)) {
                rider->rotation.vy = angle;
                hud->countdown = 0x3c;
                if (crashed == 0) {
                    if (rider->motion.active == 0) {
                        rider->motion.active = 3;
                        rider->motion.mode = 0;
                        rider->deceleration = rider->speed;
                        if (rider->flags && *(short *)rider->terrain != 3) {
                            rider->falls = rider->falls + 1;
                        }
                    }
                    if (rider->volume != 0) {
                        QueueSample(7, rider->volume);
                    }
                    crashed = -1;
                }
            }
            work = rider->speed;
            if (rider->air_time >= 31 && work > tuning->value_28) {
                work = __builtin_abs(pitch_delta);
                if (0x400 < work) {
                    work = 0x800 - work;
                }
                work += *(short *)(parameters->unknown_00 + 8);
                if (tuning->turn <= work)
                    {
                    hud->countdown = 0x3c;
                    if (crashed == 0) {
                        if (rider->motion.active == 0) {
                            rider->motion.active = 3;
                            rider->motion.mode = 0;
                            rider->deceleration = rider->speed;
                            if (rider->flags && *(short *)rider->terrain != 3) {
                                rider->falls =
                                rider->falls + 1;
                            }
                        }
                        if (rider->volume != 0) {
                            QueueSample(7, rider->volume);
                        }
                        crashed = -1;
                    }
                    rider->rotation.vy = angle;
                    rider->velocity.vx = rider->velocity.vx * 35 / 100;
                    rider->velocity.vy = rider->velocity.vy * 35 / 100;
                    rider->velocity.vz = rider->velocity.vz * 35 / 100;
                    rider->speed = rider->speed * 35 / 100;
                }
                rider->short_jump = 0;
            } else {
                rider->short_jump = -1;
            }
            if ((motion->lean != 0) ||
                (0x800 < (unsigned short)(rider->secondary_pitch + 0x400U))) {
                hud->countdown = 0x3c;
                if (crashed == 0) {
                    if (motion->lean != 0) {
                        if (rider->motion.active == 0) {
                            int state;
                            rider->motion.active = 1;
                            state = 1;
                            if (motion->lean > 0) {
                                state = 2;
                            }
                            rider->motion.mode = state;
                            rider->deceleration = rider->speed;
                            if (rider->flags && *(short *)rider->terrain != 3) {
                                rider->falls++;
                            }
                        }
                    } else if (rider->motion.active == 0) {
                        rider->motion.active = 3;
                        rider->motion.mode = 0;
                        rider->deceleration = rider->speed;
                        if (rider->flags && *(short *)rider->terrain != 3) {
                            rider->falls++;
                        }
                    }
                    if (rider->volume != 0) {
                        QueueSample(7, rider->volume);
                    }
                    crashed = -1;
                }
                rider->rotation.vy = angle;
                rider->velocity.vx = rider->velocity.vx * 35 / 100;
                rider->velocity.vy = rider->velocity.vy * 35 / 100;
                rider->velocity.vz = rider->velocity.vz * 35 / 100;
                rider->speed = rider->speed * 35 / 100;
            }
            score->total = CombCalculateTrickScore((CombScorePlayer *)rider, score);
            if (rider->score_pending != 0) {
                aux = -1;
                if (motion->active != 0) {
                    hud->value_14 = -1;
                } else {
                    if (score->move_bonus[0] || score->rotation_bonus[0] ||
                        (aux = 11, score->rotation_bonus[1])) {
                        work = score->total;
                        aux = 6;
                        if ((599 < work) && (aux = 7, 699 < work)) {
                            if (work < 800) {
                                aux = 8;
                            } else {
                                aux = 10;
                                if (work < 900) {
                                    aux = 9;
                                }
                            }
                        }
                        hud->value_14 = 1;
                    } else {
                        hud->value_14 = 0;
                        score->total = 0;
                        score->unknown_26 = 0;
                    }
                }
                if (((-1 < aux) && (secondary_view == 0)) && (volume != 0)) {
                    CombQueueAvailableVoice(aux);
                }
                feedback->timer = 0x5a;
                feedback->angle = 0xfc00;
                if (((int)rider->entry_index <
                    (int)rider->entry_count) &&
                    (rider->entries != 0)) {
                    if (-1 < secondary_view) {
                        result = (CombResultEntry *)(rider->entry_index * sizeof(CombResultEntry) + (unsigned int)rider->entries);
                        *result = *(CombResultEntry *)score;
                        motion->cumulative_score = motion->cumulative_score + (short)score->total;
                    }
                    rider->entry_index = rider->entry_index + 1;
                    hud->value_10 = 0;
                    hud->value_4c = 0;
                }
                rider->score_pending = 0;
            }
            feedback->reset = 0;
            motion->crouch_timer = 0;
            motion->turn_motion = 0;
            motion->pitch_motion = 0;
            rider->secondary_pitch = 0;
            rider->turn_total = 0;
            rider->pitch_total = 0;
            rider->jump_state = 0;
            motion->turn_timer = -1;
            motion->pitch_timer = -1;
            for (i = 0; i < 2; i++) {
                for (work = 0; work < 2; work++) {
                    rider->inputs[i][work].value_0a = 0;
                }
            }
            rider->value_4904 = 0;
            if (*was_airborne == 2) {
                terrain->word_190 = 30;
            }
            turn = CombApplyRiderTuning((CombObjectParameters *)tuning,
                (int)rider->tuning_mode);
            value = rider->air_time;
            rider->tuning_result = (short)turn;
            value *= 4;
            work = value + 48;
            work = work > 255 ? 255 : work;
            if ((secondary_view < 1) && (volume != 0)) {
                /* This call passes the full clamped volume in a1. */
                ((int (*)(int, int))QueueSample)(tuning->unknown_4c, work);
            }
        }
        if ((rider->reset_48b8 != 0) &&
            (rider->state_148 == 0)) {
            rider->reset_48c0 = -1;
        }
        trick_group = 0;
        hud->value_48 = 0;
        rider->air_time = 0;
        rider->trick_phase = 0;
        for (i = 0; i < 2; i++) {
            rider->selections[i].fallback = 0;
            rider->selections[i].override = 0;
            rider->move_slot[i] = 0;
        }
        rider->last_heading = rider->rotation.vy;
    } else {
        if (*was_airborne == 0) {
            feedback->launch_timer = 0x3c;
            feedback->launch_angle = 0x400;
            feedback->unknown_18 = 0;
            motion->turn_steps = 0;
            motion->pitch_steps = 0;
            motion->trick_timer = 0;
            /* A held input can be -1. Compare against the cleared combined flag. */
            i = 0;
            if (((unsigned int)rider->inputs[0][0].value_0a > i) ||
                (rider->inputs[0][1].value_0a != 0)) {
                work = motion->turn_motion;
                if (work > 0) {
                    if (work < 30) {
                        work = 30;
                    }
                } else if (work > -30) {
                    work = -30;
                }
                motion->turn_motion = work;
                work = __builtin_abs(work);
                motion->turn_timer = work ? work / 10 + 1 : -1;
                i = -1;
            }
            if ((rider->inputs[1][0].value_0a != 0) ||
                (rider->inputs[1][1].value_0a != 0)) {
                work = motion->pitch_motion;
                if (work > 0) {
                    if (work < 30) {
                        work = 30;
                    }
                } else if (work > -30) {
                    work = -30;
                }
                motion->pitch_motion = work;
                work = __builtin_abs(work);
                motion->pitch_timer = work ? work / 10 + 1 : -1;
                i = -1;
            }
            playback->animation.word_4e8 = 1;
            if (rider->transition == 0) {
                rider->jump_state = 3;
                rider->impulse_applied = -1;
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
            /* The result entry extends past the shared score. */
            *(short *)(score + 1) = 0;
            score->combined_flag = i;
            score->unknown_26 = -1;
            score->origin_x = position[0];
            score->origin_z = position[2];
            score->reverse =
            -((int)rider->direction != rider->initial_direction
                ) & 0x28;
        }
        if ((secondary_view < 0) && (rider->score_pending != 0)) {
            if ((rider->entry_index < rider->entry_count) &&
                (rider->entries != 0)) {
                rider->entry_index = rider->entry_index + 1;
                hud->value_10 = 0;
                hud->value_4c = 0;
            }
            rider->score_pending = 0;
        }
        if (rider->jump_state != 3) {
            rider->jump_state = 0;
        }
        if (last_animation == 6) {
            motion->turn_timer = -1;
            motion->pitch_timer = -1;
        }
        hud->value_48 = -1;
        if (rider->rail_state == 0) {
            rider->air_time = rider->air_time + 1;
        }
    }
    if ((motion->active != 0) || (motion->lean != 0)) {
        rider->jump_state = 0;
        motion->crouch_timer = 0;
        rider->turn_total = 0;
        rider->pitch_total = 0;
    }

    /* Select the animation for the current jump or crash state. */
    if (rider->jump_state == 3 && *airborne != 0 &&
        move_id != 0 && motion->active == 0 && motion->lean == 0) {
        rider->jump_state = *airborne == 1 ? 4 : 5;
    }
    switch (rider->jump_state) {
    case 1:
        animation = 4;
        break;
    case 2:
        animation = -1;
        break;
    case 3:
        animation = 5;
        work = motion->turn_motion;
        if (((work != 0) &&
            (-1 < motion->turn_timer)) &&
            (animation = 0x10, 0 < work)) {
            animation = 0x11;
        }
        work = motion->pitch_motion;
        if (((work != 0) && (-1 < motion->pitch_timer)) &&
            (animation = 0x13, 0 < work)) {
            animation = 0x12;
        }
        playback_mode = playback->animation.word_4e8;
        break;
    case 0:
    case 4:
    case 5:
        if (motion->active != 0) {
            switch (motion->mode) {
            case 1:
                animation = 10;
                if (secondary_view == 0 && volume != 0 && last_animation == 10 && playback->animation.word_4e4 == 20) {
                    CombQueuePlayerVoice(0x22, voice);
                }
                break;
            case 2:
                animation = 11;
                if (secondary_view == 0 && volume != 0 && last_animation == 11 && playback->animation.word_4e4 == 20) {
                    CombQueuePlayerVoice(0x22, voice);
                }
                break;
            case 3:
            case 4:
                if (*airborne == 0 && motion->active == 1) {
                    animation = 15;
                    if (secondary_view == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
                        CombQueuePlayerVoice(0x43, voice);
                    }
                } else {
                    animation = motion->mode == 3 ? 9 : 14;
                }
                break;
            case 0:
            default:
                animation = 7;
                if (*airborne == 0 && motion->active == 1) {
                    animation = 8;
                } else {
                    playback_mode = 2;
                }
                break;
            }
            motion->crouch_timer = 0;
            motion->turn_motion = 0;
            motion->pitch_motion = 0;
            motion->lean = 0;
            motion->pitch = 0;
            break;
        } else {
            int lean = motion->lean;
            if (lean != 0) {
                if (lean > 0) {
                    if (((buttons ^ previous_buttons) & buttons & gCombLeftMask) != 0) {
                        motion->lean = 0;
                        motion->pitch = 0;
                        if (*airborne != 0 && rider->selections[trick_group].fallback != 0) {
                            rider->move_started = 0;
                            rider->trick_phase = 1;
                            animation = 6;
                        }
                    } else if (--motion->lean != 0) {
                        animation = 13;
                    } else {
                        hud->countdown = 60;
                        animation = 11;
                        if (crashed == 0) {
                            if (rider->motion.active == 0) {
                                rider->motion.active = 1;
                                rider->motion.mode = 2;
                                rider->deceleration = rider->speed;
                                if (rider->flags && *(short *)rider->terrain != 3) {
                                    rider->falls =
                                    rider->falls + 1;
                                }
                            }
                            if (rider->volume != 0) {
                                QueueSample(7, rider->volume);
                            }
                        }
                    }
                } else {
                    if (((buttons ^ previous_buttons) & buttons & gCombRightMask) != 0) {
                        motion->lean = 0;
                        motion->pitch = 0;
                        if (*airborne != 0 && rider->selections[trick_group].fallback != 0) {
                            rider->move_started = 0;
                            rider->trick_phase = 1;
                            animation = 6;
                        }
                    } else if (++motion->lean != 0) {
                        animation = 12;
                    } else {
                        hud->countdown = 60;
                        animation = 10;
                        if (crashed == 0) {
                            if (rider->motion.active == 0) {
                                rider->motion.active = 1;
                                rider->motion.mode = 1;
                                rider->deceleration = rider->speed;
                                if (rider->flags && *(short *)rider->terrain != 3) {
                                    rider->falls =
                                    rider->falls + 1;
                                }
                            }
                            if (rider->volume != 0) {
                                QueueSample(7, rider->volume);
                            }
                        }
                    }
                }
                break;
            }
            if (*airborne != 0) {
                int current_move = rider->selections[trick_group].fallback;
                if (current_move == 0) {
                    if (move_id != 0) {
                        animation = move_id;
                        rider->selections[trick_group].fallback = animation;
                        rider->move_started = -1;
                        if ((secondary_view == 0) && (volume != 0)) {
                            work = rand() % 3 + 0x1d;
                            CombQueuePlayerVoice(work, voice);
                        }
                    } else {
                        animation = 6;
                        work = motion->turn_motion;
                        if ((work != 0) &&
                            (-1 < motion->turn_timer)) {
                            animation = 0x10;
                            if (0 < work) {
                                animation = 0x11;
                            }
                            playback_mode = playback->animation.word_4e8;
                            if (playback_mode == 0 || playback_mode == 2) {
                                playback_mode = 1;
                            }
                        }
                        work = motion->pitch_motion;
                        if ((work != 0) && (-1 < motion->pitch_timer)) {
                            animation = 0x13;
                            if (0 < work) {
                                animation = 0x12;
                            }
                            playback_mode = playback->animation.word_4e8;
                            if (playback_mode == 0 || playback_mode == 2) {
                                playback_mode = 1;
                            }
                        }
                    }
                }
                else if (rider->move_started != 0) {
                    if (move_id != current_move) {
                        rider->move_started = 0;
                    }
                    animation = playback->animation.word_4dc;
                    if ((int)animation < 0) {
                        motion->trick_timer = motion->trick_timer + 1;
                    }
                } else {
                    if ((move_id != 0) && (rider->trick_phase == 0)) {
                        aux = 0;
                        if (!rider->selections[trick_group].override) {
                            work = current_move;
                            for (offset = 0; *(short *)((unsigned int)gCombMoveAliasIds + (offset << 2)); offset++) {
                                if (*(short *)((unsigned int)(&gCombMoveAliasIds[1]) + (offset << 2)) == move_id) {
                                    if ((int)*(short *)((unsigned int)gCombMoveAliasIds + (offset << 2)) == work) {
                                        rider->selections[trick_group].override = move_id;
                                        aux = -1;
                                        if ((secondary_view == 0) && (volume != 0)) {
                                            CombQueuePlayerVoice(rand() % 2 + 0x20, voice);
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                        if ((((aux == 0) && (trick_group == 0)) &&
                            (move_id != (int)rider->selections[0].fallback)) &&
                            (move_id != (int)rider->selections[0].override)) {
                            if (rider->selections[1].fallback == 0) {
                                rider->selections[1].fallback = move_id;
                                if ((secondary_view == 0) && (volume != 0)) {
                                    CombQueuePlayerVoice(rand() % 3 + 0x1d, voice);
                                }
                            }
                            else if ((rider->selections[1].override == 0)) {
                                work = rider->selections[1].fallback;
                                for (offset = 0; *(short *)((unsigned int)gCombMoveAliasIds + (offset << 2)); offset++) {
                                    if (*(short *)((unsigned int)(&gCombMoveAliasIds[1]) + (offset << 2)) == move_id) {
                                        if ((( *(short *)((unsigned int)gCombMoveAliasIds + (offset << 2)) == work) &&
                                            (rider->selections[1].override = move_id, secondary_view == 0)) &&
                                            (volume != 0)) {
                                            CombQueuePlayerVoice(rand() % 2 + 0x20, voice);
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    work = rider->move_slot[trick_group];
                    if ((last_animation != *(short *)(((CombPlaybackPlayerView *)rider)->unknown_06d8 + trick_group * 4 + 0x56a + work * 2))
                        || (playback->animation.word_4dc != -1)) goto update_trick;
                    if (rider->trick_phase == 0 && work == 0 &&
                        rider->selections[trick_group].override != 0) {
                        rider->move_slot[trick_group] = 1;
                        motion->trick_timer = 0;
                    } else if (rider->trick_phase == 0 && trick_group == 0 &&
                               rider->selections[1].fallback != 0) {
                        trick_group = 1;
                        rider->move_slot[0] = 0;
                        motion->trick_timer = 0;
                    } else if (rider->trick_phase == 0) {
                        if (move_id != *(short *)(((CombPlaybackPlayerView *)rider)->unknown_06d8 + trick_group * 4 + 0x56a + work * 2)) {
                            rider->trick_phase++;
                        }
                    } else if (work != 0) {
                        rider->move_slot[trick_group] = 0;
                    } else {
                        rider->trick_phase++;
                    }
update_trick:
                    if ((rider->trick_phase == 0) &&
                        (playback->animation.word_4dc < 0)) {
                        motion->trick_timer = motion->trick_timer + 1;
                    }
                    if (((playback->animation.word_4e8 == 3) && (last_animation == 0x18)) &&
                        (playback->animation.word_4e4 == 4)) {
                        rider->trick_phase = 2;
                    }
                    if (rider->trick_phase != 0) {
                        if (rider->trick_phase != 1) {
                            animation = 6;
                            goto reset_feedback;
                        }
                        playback_mode = 3;
                    }
                    work = rider->move_slot[trick_group];
                    animation = *(short *)(((CombPlaybackPlayerView *)rider)->unknown_06d8 + trick_group * 4 + 0x56a + work * 2);
                    break;
reset_feedback:
                    feedback->reset = 0;
                }
            } else if (*was_airborne != 0) {
                animation = 2;
            } else {
                if (last_animation == 2 && rider->short_jump == 0) {
                    int finished = playback->animation.word_4dc == -1;
                    animation = 2 + finished;
                } else if (steer_frames != 0) {
                    animation = 0x28 + ((unsigned int)~steer_frames >> 31);
                } else if (brake_frames != 0) {
                    animation = 0x26 + ((unsigned int)~brake_frames >> 31);
                } else if (last_animation == 2) {
                    int finished = playback->animation.word_4dc == -1;
                    animation = 2 + finished;
                } else {
                    if ((last_animation == 3) && (playback->animation.word_4dc != -1)) {
                        animation = 3;
                        break;
                    }
                    if (rider->slow != 0) {
                        animation = 0x2b;
                        if (0 < rider->slow) {
                            animation = 0x2a;
                        }
                        playback_mode = 1;
                        break;
                    }
                    if (animation_part >= 0 && animation_group >= 0) {
                        if ((playback->animation.word_4dc != -1) ||
                            ((playback->animation.word_4e8 != 3 && (last_animation != 3)))) {
                            playback_mode = 3;
                            animation = last_animation;
                        }
                    } else {
                        if (1U < (unsigned short)rider->rail_state - 1U) {
                            switch ((int)rider->transition) {
                            case 0:
                            case 3:
                            case 4:
                                if ((((buttons ^ previous_buttons) & buttons & gCombL1Mask) != 0) &&
                                    (rider->transition != 4)) {
                                    rider->transition = 1;
                                }
                                if ((((buttons ^ previous_buttons) & buttons & gCombR1Mask) != 0) &&
                                    (rider->transition != 3)) {
                                    rider->transition = 2;
                                }
                                break;
                            case 1:
                                if (((buttons ^ previous_buttons) & buttons & gCombR1Mask) != 0) {
                                    rider->transition = 3;
                                }
                                break;
                            case 2:
                            default:
                                if (((buttons ^ previous_buttons) & buttons & gCombL1Mask) != 0) {
                                    rider->transition = 4;
                                }
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    if ((((motion->previous_active == 0) && (motion->active != 0)) && (secondary_view == 0)) &&
        (volume != 0)) {
        switch (motion->mode) {
        case 0:
            work = 0x22;
            aux = 0x1a;
            break;
        case 1:
        case 2:
            work = 0;
            aux = 0x1b;
            break;
        case 3:
        case 4:
            work = 0x24;
            aux = 0xf;
        }
        if (work != 0) {
            CombQueuePlayerVoice(work, voice);
        }
        CombQueueAvailableVoice(aux);
    }
    if ((unsigned int)animation < 2) animation = 2;

    /* Rail transitions can override the animation and slope. */
    slopes = CombGetPlayerSlope((CombPlayerSlopeView *)rider);
    slope = (int)slopes >> 0x10;
    aux = (int)(short)slopes;
    if ((*airborne == 0) && (rider->rail_state == 3)) {
        work = 0;
        if (((buttons ^ previous_buttons) & buttons & gCombL1Mask) != 0) {
            int state;
            playback->animation.word_4e0 = 1;
            work = 0x58;
            if (rider->rail_side == 0) {
                work = 0x56;
                animation = 0x14;
                end_frame = 8;
                playback_mode = 1;
                rider->direction = 0;
                state = 1;
            } else {
                animation = 0x16;
                end_frame = 0;
                rider->direction = 0x2a;
                CombStartAnimation(playback, animation, 1, playback->animation.frame_counts[0x16]);
                playback_mode = 3;
                playback->animation.word_4e0 = 0x16;
                state = 4;
            }
            rider->transition = state;
            rider->rail_state = 1;
        }
        if (((buttons ^ previous_buttons) & buttons & gCombR1Mask) != 0) {
            int state;
            playback->animation.word_4e0 = 1;
            work = 0x59;
            if (rider->rail_side == 0) {
                work = 0x57;
                animation = 0x3f;
                end_frame = 8;
                playback_mode = 1;
                rider->direction = 0x2a;
                state = 2;
            } else {
                animation = 0x40;
                end_frame = 0;
                rider->direction = 0;
                CombStartAnimation(playback, animation, 1, playback->animation.frame_counts[0x40]);
                playback_mode = 3;
                playback->animation.word_4e0 = 0x40;
                state = 3;
            }
            rider->transition = state;
            rider->rail_state = 2;
        }
        if (work != 0) {
            if (rider->rail_side == 0 ?
                rider->direction == 0 : rider->direction != 0) {
                i = rider->rail_heading + 0x800;
            } else {
                i = rider->rail_heading;
            }
            rider->rotation.vy = (int)((unsigned int)i << 20) >> 20;
        }
    }
    if (rider->transition != 0) {
        switch (rider->transition) {
        case 1:
            if (rider->rail_state == 0 || (animation = 0x40, rider->direction == 0)) {
                animation = 0x14;
            }
            playback_mode = 1;
            break;
        case 2:
            if (rider->rail_state == 0) {
                animation = 0x15;
            } else {
                animation = 0x15;
                if (rider->direction == 0) {
                    animation = 0x16;
                }
            }
            playback_mode = 1;
            break;
        default:
            animation = playback->animation.word_4e0;
            playback_mode = 3;
            break;
        }
        slope = 0;
        CombResetMotionHistory((CombMotionPlayer *)rider);
    }
    switch (animation) {
    case 0x24:
        work = tuning->value_24 < speed;
        animation = work + 0x24;
        playback_mode = 2;
        break;
    case 6:
        playback_mode = 2;
        break;
    }
    if ((3 < animation - 0x26U) && (1U < (unsigned short)rider->rail_state - 1U)) {
        end_frame = 0;
    }
    if ((animation - 2U < 0x2a) && ((playback_mode != 3 || ((animation != 0x16 && (animation != 0x40)))))) {
        animation = animation + rider->direction;
    }
    if ((((rider->jump_state == 0) && (*airborne == 0)) &&
        (rider->rail_state == 3)) &&
        ((motion->active == 0 && (motion->lean == 0)))) {
        if (rider->rail_side == 0) {
            if (rider->rail_angle < 0) {
                rider->direction = 0;
                animation = 0x57;
            } else {
                rider->direction = 0x2a;
                animation = 0x56;
            }
        } else {
            animation = 0x58;
            if (rider->rail_angle < 0) {
                rider->direction = 0x2a;
                animation = 0x59;
            } else {
                rider->direction = 0;
            }
        }
        if ((buttons & (rider->rail_angle < 0 ? gCombRightMask : gCombLeftMask)) != 0 ||
            rider->rail_hold == 0) {
            if (((playback->animation.word_4e8 == 3) &&
                (0 < playback->animation.word_4dc)) ||
                ((playback->animation.word_4e8 == 1 &&
                (playback->animation.word_4dc < 0)))) {
                playback_mode = 3;
            } else {
                playback_mode = 1;
                rider->rail_hold = -1;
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
    CombStartAnimation(playback, animation, playback_mode, end_frame);
    if ((animation != -1) && (playback_mode != 0)) {
        playback->animation.word_4e0 = animation;
    }
    heading = 0;
    if (*airborne == 0) {
        if (rider->rail_state != 0 && rider->rail_state == 3) {
            work = rider->rail_angle;
            work = work * 4096 / 360;
            pitch = work;
            if (rider->rail_side == 0) {
                work = -work;
                pitch = work;
            }
        } else {
            pitch = slope;
        }
        heading = aux;
    }
    rider->rotation.vx = (short)pitch / 2;
    rider->rotation.vz = (short)heading / 2;
    CombUpdatePlayerCoordinates((CombPlayerCoordinates *)rider);
    work = (int)rider->transition;
    rider->rotation.vx = pitch;
    rider->rotation.vz = (short)heading;
    if ((work == 0) ||
        ((((1 < animation - 0x14U && (1 < animation - 0x3eU)) && (animation != 0x16)) && (animation != 0x40)))) {
        goto clear_transition;
    }
    if (playback->animation.word_4dc == -1) {
        if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
            rider->direction =
            -(unsigned short)(rider->direction == 0) & 0x2a;
            if (work - 1U < 2) {
                rider->rotation.vy =
                (short)((rider->rotation.vy + 0x800) * 0x10) >> 4;
            }
            if (*airborne != 0) {
                rider->last_heading =
                rider->rotation.vy;
            }
        }
        rider->transition = 0;
        rider->rail_state = 0;
        goto finish_animation;
    }
    if (((1U < (unsigned short)rider->rail_state - 1U) ||
        (playback->animation.word_4e8 != 1)) ||
        (playback->animation.word_4e4 != 7)) goto finish_animation;
    switch (animation) {
    case 0x14:
    case 0x3f:
        work = 0x400;
        break;
    case 0x16:
    case 0x40:
        work = -0x400;
        break;
    }
    rail_heading = rider->rail_heading;
    rider->rail_state = 3;
    rider->transition = 0;
    rider->rail_hold = 0;
    rider->rotation.vy = (short)((rail_heading + work) * 0x100000 >> 0x14);
    goto finish_animation;
clear_transition:
    rider->transition = 0;
finish_animation:
    if (((*airborne == 0) && (playback->animation.word_4dc == -1)) &&
        (active = motion->active, active != 0)) {
        if ((motion->mode == 3) && (1 < active)) {
            if (rider->speed < 0x3983) {
                motion->active = active - 1;
            }
        } else {
            motion->active = motion->active - 1;
        }
    }
    switch (rider->jump_state) {
    case 1:
        if (playback->animation.word_4dc == -1) {
            rider->jump_state = 2;
            motion->crouch_timer = 1;
        }
        else if (((previous_buttons ^ buttons) & previous_buttons & (unsigned int)gCombCrossMask) != 0) {
            rider->jump_state = 0x4;
        }
        break;
    case 3:
        if (playback->animation.word_4dc == -1 &&
            rider->transition == 0) {
            if ((playback->animation.word_4e8 == 1) && (last_animation != 5)) {
                if (0 < motion->turn_timer) {
                    motion->turn_timer = motion->turn_timer - 1;
                }
                if (0 < motion->pitch_timer) {
                    motion->pitch_timer = motion->pitch_timer - 1;
                }
                if ((motion->turn_timer < 1) &&
                    (motion->pitch_timer < 1)) {
                    playback->animation.word_4e8 = 3;
                }
            } else {
                rider->jump_state = 0x5;
            }
        }
        break;
    }
    if (((buttons & gCombSelectMask) != 0) && ((buttons & gCombStartMask) != 0)) {
        gCombAnimationFlags = 0;
        gCombRecordFrame = 0;
        gCombRecordCounter = 0;
    }

    /* Update effects, input history and the previous surface samples. */
    CombPushPositionSample(rider->terrain, position);
    rider->slope_x = slope;
    rider->slope_z = aux;
    rider->trick_group = trick_group;
    tuning->value_44 = steer_frames;
    tuning->value_48 = brake_frames;
    if (motion->cooldown != 0) {
        motion->cooldown = motion->cooldown - 1;
    }
    surface_mode = rider->surfaces[0].mode;
    if (surface_mode == 0) {
        work = 1;
    } else {
        work = 1;
        if (-1 < surface_mode) {
            work = (surface_mode < 3) ^ 1;
        }
    }
    CombUpdateTrail(rider->effects,
        position[0] - previous_position[0],
        position[1] - previous_position[1],
        position[2] - previous_position[2],
        work);
    value = rider->history_count;
    rider->frame_count = rider->frame_count + 1;
    if (value < 0x1d4c) {
        rider->history_count = value + 1;
        rider->input_history[value] = (short)buttons;
    }
    for (i = 2; i != 0; --i) {
        rider->surfaces[i] =
        rider->surfaces[i - 1];
    }
}

// FUNCTION: COMB.BIN:0x800751B0
void func_800751B0(CombRacePlayer *racer, int side)
{
    CombRecoveryPlayer *player = (CombRecoveryPlayer *)racer;
    int x = player->velocity.vx >> 6;
    int value;
    int z = player->velocity.vz >> 6;
    short secondary = player->secondary_view;
    unsigned int changed = player->surfaces[0].kind ^ player->surfaces[1].kind;
    CombMotionState *motion = player->motion;
    short *braking;
    int *position;
    int *previous_position;
    int countdown;
    int history;
    int selected;
    short *entry;
    int active;
    int angle;
    int start;
    int heading;

    value = x * x;
    player->speed = SquareRoot12(value + z * z);
    CombApplySurfaceDisplacement((CombSurfaceMotionPlayer *)player);
    CombLimitPlayerSpeed((CombSpeedPlayer *)player, player->surfaces[1].mode, -1,
                 changed & ((unsigned int)gCombCrossMask << (side << 4)), 0, 0);
    func_8006CB0C((CombCoursePlayer *)player);
    value = player->direction + 7;
    player->playback.animation.word_4e0 = value;
    CombStartAnimation(&player->playback, value, 2, 0);

    braking = &player->surfaces[1].mode;
    position = &player->surfaces[0].x;
    previous_position = &player->surfaces[1].x;
    switch (((BpViewState *)motion)->unknown_02) {
    case 1:
        CombSetAlternatePlayerRelativeTranslation((CombMotionPlayer *)player, (int *)&player->saved_position);
        break;
    case 5:
        CombSetPlayerRelativeView((CombMotionPlayer *)player, (int *)&player->saved_position);
        break;
    default:
        CombSetPlayerRelativeTranslation((CombMotionPlayer *)player, (int *)&player->saved_position);
        break;
    }
    ((CombCameraModeView *)motion)->view.super->flg = 0;
    countdown = player->countdown - 1;
    player->countdown = countdown;
    if (countdown < 30 && (secondary << 16) <= 0 && player->secondary_view <= 0) {
        value = ((40 - countdown) * 256) / 40;
        if (value < 256) player->opacity = value;
        else player->opacity = 255;
    }

    if (player->countdown == 0) {
        CombResetPlayerState((CombPlayerReset *)player, player->direction);
        CombSetCameraState((CombPlayerCameraView *)player, 4);

        /* Each course start occupies six halfwords, with a negative surface as sentinel. */
        for (value = 0; gCombCourseStartSelection.entries[value * 6] >= 0; value++) {
            if (player->saved_surface == gCombCourseStartSelection.entries[value * 6]) {
                break;
            }
        }
        entry = (short *)(value * 12 + (int)gCombCourseStartSelection.entries);
        selected = value;
        if (entry[0] >= 0) {
            start = entry[1];
            if (start < 0) start = player->saved_surface;
            CombPlacePlayerOnSurface((CombStartPlayer *)player, start, entry[4], 0, entry[5]);
            heading = *(short *)(value * 12 + (int)gCombCourseStartSelection.entries + 6);
            if (player->direction != 0) {
                player->rotation.vy = heading + 0x800;
            } else {
                player->rotation.vy = heading;
            }
            player->start_mode = *(signed char *)(value * 12 + (int)gCombCourseStartSelection.entries + 4);
        } else {
            start = player->saved_surface;
            CombPlacePlayerOnSurface((CombStartPlayer *)player, start, 0, 0, 0);
        }

        player->playback.animation.word_4e4 = -1;
        player->playback.animation.word_4e0 = player->direction + 0x24;
        angle = catan(0x800) * 3600 >> 12;
        active = player->rotation.vy;
        if (player->direction != 0) active += 0x800;
        /* This call passes the full angle word. The callee stores its low half. */
        ((void (*)(CombMotionState *, int, int, int, int, int))CombInitializeMotionState)(
            motion, angle, active, position[0], position[1], position[2]);
        for (value = 0; value < 4; value++) {
            CombUpdateTrackingPose((CombCameraPlayerView *)player, 0, 0);
        }

        *braking = 0;
        if (player->pending_entry != 0) {
            player->pending_entry = 0;
            if (player->entry_index < player->entry_count && player->entries != 0) {
                player->entries[player->entry_index].score.origin_x = player->score.origin_x;
                player->entries[player->entry_index].score.origin_z = player->score.origin_z;
                player->entry_index++;
            }
        }
        CombUpdateRespawnState((CombPlayerHistoryView *)player, side, selected);
        CombResetTrail(player->effects);
    } else {
        if (player->surfaces[0].mode == 0) {
            value = 1;
        } else {
            value = 1;
            if (player->surfaces[0].mode >= 0) value = player->surfaces[0].mode > 2;
        }
        CombUpdateTrail(player->effects, position[0] - previous_position[0],
                     position[1] - previous_position[1], position[2] - previous_position[2], value);
        history = player->history_count;
        if (history < 7500) {
            player->history_count = history + 1;
            player->input_history[history] = player->surfaces[0].kind;
        }
        for (value = 2; value != 0; value--) {
            player->surfaces[value] = player->surfaces[value - 1];
        }
    }
}

// FUNCTION: COMB.BIN:0x80077764
void func_80077764(GsOT *ot, int x, int y, unsigned int time)
{
    int separator_zero = 0;
    int separator_one = 1;
    int width;
    DVECTOR *size;
    GsOT_TAG *tag;
    SPRT *sprite;
    unsigned char digit_u;
    unsigned char separator_u;
    int value;

    y -= 4;
    tag = ot->org + 3;
    size = gCombDigitSizes;
    sprite = gCombDigitSprites;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    gCombDigitSprites->r0 = 0x60;
    gCombDigitSprites->g0 = 0x80;
    gCombDigitSprites->b0 = 0x60;
    value = (time / 60000) % 10;
    CombDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    CombDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    CombDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    CombDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    CombDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    CombAppendDrawModeCopy(tag, gCombDigitDrawModes);
    gCombDigitSprites->r0 = 0x80;
    gCombDigitSprites->g0 = 0x80;
    gCombDigitSprites->b0 = 0x80;
}

// FUNCTION: COMB.BIN:0x80077EE4
void func_80077EE4(GsOT *ot, int x, int y, unsigned int time)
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
    CombDrawTextAt(ot->org + 3, gCombDigitFont, text, x, y, 0);
}

// FUNCTION: COMB.BIN:0x8007A648
void func_8007A648(GsOT *ot, CombEffects *effects, GsCOORDINATE2 *transform)
{
    CombEffects *trail = effects;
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

// FUNCTION: COMB.BIN:0x8007C8E8
PACKET *func_8007C8E8(GsOT_TAG *tag, PACKET *packet, int value, int frame)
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
        packet += sizeof(POLY_FT4);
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
            packet += sizeof(POLY_FT4);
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

// FUNCTION: COMB.BIN:0x8007E048
void func_8007E048(int unused, int mode)
{
    SpuVoiceAttr attr;

    if (mode != 2) {
        attr.mask = 0xFF9F;
        attr.voice = 0x200000;
        attr.volume.left = 0;
        attr.volume.right = 0;
        attr.volmode.left = 0;
        attr.volmode.right = 0;
        attr.pitch = gCombSoundPitch[mode];
        attr.a_mode = 1;
        attr.s_mode = 1;
        attr.r_mode = 3;
        attr.ar = 0;
        attr.dr = 0;
        attr.sr = 0;
        attr.rr = 0;
        attr.sl = 15;
        attr.addr = gSoundTransferBanks[0].transfer_start +
                    gSoundTransferBanks[0].offsets[gCombSoundSample[mode]];
        SpuSetKeyOnWithAttr(&attr);
    }

    attr.mask = 0xFF0F;
    attr.voice = 0x400000;
    SpuSetVoiceAttr(&attr);
    SpuSetNoiseVoice(1, 0x400000);
    D_800A4D6C = 50;
    SpuSetNoiseClock(D_800A4D6C);
    D_800A4D70 = 0;
    SpuSetKey(1, 0x400000);
    D_800A4D60 = 1486;
    D_800A4D64 = 0;
    D_800A4D68 = mode;
}

// FUNCTION: COMB.BIN:0x8007E198
int func_8007E198(int speed, short angle, int active, int mode, int extra)
{
    SpuVoiceAttr voice;
    BpSoundTable noise_range = D_80099374;
    BpSoundTable noise_base = D_80099388;
    BpSoundTable noise_volume = D_8009939C;
    BpSoundTable sample_volume = D_800993B0;
    int result;
    int volume;
    int modulation;
    int base_volume;
    int absolute_angle;
    unsigned int music_volume;

    if (speed > 224) speed = 224;
    absolute_angle = __builtin_abs(angle);
    angle = absolute_angle;
    music_volume = (unsigned char)gCardAudioSettings.music_volume;

    /* The sample voice uses the current speed and the turn angle. */
    result = 0;
    if (active) {
        /* Keep the two assignments to result in separate scopes for register allocation. */
        do {
            result = (short)absolute_angle;
            modulation = (rsin(result) >> 5) + 32;
        } while (0);
        if (mode == 1) {
            short folded;

            if (result < 1024) {
                folded = angle;
            } else {
                folded = 2048 - absolute_angle;
            }
            angle = folded;

            if (angle < 768) {
                volume = (angle * 3) / 4;
            } else if (angle < 819) {
                volume = ((angle - 819) * 5) / 3 + 614;
            } else {
                volume = angle * 2 - 1024;
            }
            base_volume = volume * speed >> 5;
            modulation = speed << 1;
        } else {
            base_volume = speed * 6;
            modulation = modulation * speed >> 4;
        }
        volume = base_volume + modulation;
        if (extra) volume = volume * 7 / 4;
        do {
            result = volume;
            D_800A4D64 = (D_800A4D64 + result) / 2;
        } while (0);
    } else {
        D_800A4D64 -= D_800A4D64 / 4;
        if (D_800A4D64 < 0) D_800A4D64 = 0;
    }

    voice.pitch = gCombSoundPitch[mode];
    voice.voice = 0x200000;
    if (gSoundLock == 0) {
        volume = (int)(music_volume * (D_800A4D64 * sample_volume.values[mode])) >> 12;
    } else {
        volume = 0;
    }
    if (volume > 0x3fff) volume = 0x3fff;
    {
        short output = volume;
        voice.volume.left = output;
        voice.volume.right = output;
    }

    if (mode == D_800A4D68) {
        voice.mask = 0x13;
        SpuSetVoiceAttr(&voice);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            voice.mask = 0x93;
            voice.addr = gSoundTransferBanks[0].transfer_start +
                gSoundTransferBanks[0].offsets[gCombSoundSample[mode]];
            SpuSetKeyOnWithAttr(&voice);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_800A4D68 = mode;
    }

    /* The noise voice has its own volume envelope and clock. */
    if (active) {
        modulation = (rsin(angle) >> 5) + 16;
        volume = speed * 4 + (modulation * speed >> 4);
        if (extra) volume = volume * 7 / 4;
        D_800A4D70 = (D_800A4D70 * 3 + volume) / 4;
    } else {
        D_800A4D70 -= D_800A4D70 / 4;
    }

    volume = noise_base.values[mode] + speed * noise_range.values[mode] / 224;
    voice.mask = 3;
    voice.voice = 0x400000;
    D_800A4D6C = (D_800A4D6C + volume) / 2;
    if (gSoundLock == 0) {
        volume = (int)(music_volume * (D_800A4D70 * noise_volume.values[mode])) >> 13;
    } else {
        volume = 0;
    }
    if (volume > 0x3fff) volume = 0x3fff;
    {
        short output = volume;
        voice.volume.left = output;
        voice.volume.right = output;
    }
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseClock(D_800A4D6C);
    return result;
}

// FUNCTION: COMB.BIN:0x80080D78
void func_80080D78(GsOT *ot, int effect, int update, int mode,
                   VECTOR *position, int shift, u_long *scratch)
{
    short index = effect;
    MATRIX screen;
    MATRIX matrix = gIdentityMatrix;
    VECTOR translation;
    short limit;
    short current;

    if ((short)update != 0) {
        current = ++D_800A51AC[index];
        limit = D_800A5198[index];
        if (current > limit) {
            D_800A51AC[index] = limit;
        }
    } else {
        D_800A51AC[index] = 0;
    }
    /* The second rotation's components are D_800A51A4, D_800A51A6 and D_800A51A8. */
    RotMatrix(&D_800A519C + index, &matrix);
    translation.vx = D_800A5120[index] +
        D_800A5108[index] * D_800A51AC[index] - position->vx;
    translation.vy = D_800A5128[index] +
        D_800A5110[index] * D_800A51AC[index] - position->vy;
    translation.vz = D_800A5130[index] +
        D_800A5118[index] * D_800A51AC[index] - position->vz;
    TransMatrix(&matrix, &translation);
    D_800A5138.coord = matrix;
    D_800A5138.flg = 0;
    GsGetLs(&D_800A5138, &screen);
    GsSetLsMatrix(&screen);
    GsSortObject4(&D_800A5188, ot, shift, scratch);
}

// FUNCTION: COMB.BIN:0x800812E4
int func_800812E4(CombCourseCameraPlayer *player)
{
    int i;
    CombCourseCamera *camera;
    VECTOR *pos;
    VECTOR *prev;
    short yaw;
    short point;
    int surface;
    int reverse;
    int scale;
    int score;
    GsRVIEW2 *view;
    CombCameraCue *cue;
    short variant;

    camera = player->camera;
    pos = &player->position;
    prev = &player->previous;
    yaw = player->rotation.vy;
    point = player->point;
    surface = player->surface_y;
    reverse = player->reverse;
    scale = player->scale;
    score = player->entries->score;
    view = &camera->base.view;

    for (i = 0; i < gCombCameraRecordCount; i++) {
        if (point >= gCombCameraRecords[i].first && point <= gCombCameraRecords[i].last)
            break;
    }

    if (i < gCombCameraRecordCount) {
        cue = &gCombCameraRecords[i];
        if (cue->point == -1) {
            camera->point = point;
            camera->saved_point = point;
        } else {
            camera->point = cue->point;
            camera->saved_point = cue->point;
        }

        switch (cue->mode) {
        case 0:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 1:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - 150;
            view->vpz = cue->z;
            gCombCameraFrame = 0;
            break;
        case 2:
            view->vpx = gCombCameraMode * cue->x;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z;
            gCombCameraFrame = 0;
            break;
        case 3:
            view->vpx = gCombCameraMode * cue->x;
            view->vpy = cue->y - 150;
            view->vpz = cue->z - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 4:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z;
            gCombCameraFrame = 0;
            break;
        case 5:
            view->vpx = gCombCameraMode * cue->x;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 6:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - 150;
            view->vpz = cue->z - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 7:
            view->vpx = gCombCameraMode * cue->x;
            view->vpy = cue->y - 150;
            view->vpz = cue->z;
            gCombCameraFrame = 0;
            break;
        case 8:
            if (point < 9) {
                view->vpx = (pos->vx - gCombCameraMode * cue->target_x) * cue->x;
                view->vpy = (pos->vy - cue->target_y) * cue->y;
                view->vpz = (pos->vz - cue->target_z) * cue->z;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                gCombCameraFrame = 0;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy - gCombCameraFrame * 40;
                view->vpz = D_800A57B8 - pos->vz;
                if (gCombCameraFrame < 60)
                    gCombCameraFrame++;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            D_800A57C0 = 0;
            break;
        case 9:
            view->vpx = (gCombCameraMode * cue->target_x - pos->vx) / cue->x;
            view->vpy = (cue->target_y - pos->vy) / cue->y;
            view->vpz = (cue->target_z - pos->vz) / cue->z;
            view->vrx = 0;
            view->vry = 0;
            view->vrz = 0;
            gCombCameraFrame = 0;
            break;
        case 10:
            view->vpx = gCombCameraFrame * (gCombCameraMode * cue->x);
            view->vpy = gCombCameraFrame * cue->y - 550;
            view->vpz = gCombCameraFrame * cue->z;
            gCombCameraFrame++;
            break;
        case 18:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy - gCombCameraFrame * 10;
            view->vpz = cue->z - pos->vz;
            gCombCameraFrame++;
            break;
        case 25:
            view->vpx = gCombCameraMode * cue->x - pos->vx + rcos(gCombCameraRecordIndex * 18) * 4000 / 4096;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz - rsin(gCombCameraRecordIndex * 32) * 4000 / 4096;
            gCombCameraFrame = 0;
            break;
        case 26:
            view->vpx = gCombCameraMode * cue->x * rcos(gCombCameraRecordIndex * 36) / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z * rsin(gCombCameraRecordIndex * 12) / 4096;
            gCombCameraFrame = 0;
            break;
        case 27:
            view->vpx = gCombCameraMode * cue->x + rcos(gCombCameraRecordIndex) * 3000 / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z - rsin(gCombCameraRecordIndex) * 3000 / 4096;
            gCombCameraFrame = 0;
            break;
        case 30:
            view->vpx = gCombCameraMode * cue->x - pos->vx + gCombCameraMode * cue->target_x * gCombCameraFrame;
            view->vpy = cue->y - pos->vy + cue->target_y * gCombCameraFrame;
            view->vpz = cue->z - pos->vz + cue->target_z * gCombCameraFrame;
            if (gCombCameraFrame < 121)
                gCombCameraFrame++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 41:
            if (point == 1) {
                D_800A57C4 = score % 4;
                gCombCameraFrame = 0;
            }
            if (prev->vx <= -3000 && pos->vx > -3000) {
                gCombCameraFrame = 0;
                D_800A57C0 = 1;
                D_800A57C4 = gCombCameraRecordIndex % 5;
            }
            if (prev->vx >= 3000 && pos->vx < 3000) {
                gCombCameraFrame = 0;
                D_800A57C0 = -1;
                D_800A57C4 = gCombCameraRecordIndex % 5;
            }
            if (D_800A57C4 == 0) {
                view->vpx = D_800A57C0 * cue->x - pos->vx;
                D_800A57B0 = view->vpx + pos->vx;
                if (surface - pos->vy <= 1000) {
                    if (gCombCameraFrame <= 0) {
                        view->vpy = surface - pos->vy + cue->y;
                        view->vpz = cue->z;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        gCombCameraFrame = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 2;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            gCombCameraFrame = 0;
                            camera->point = point;
                            camera->saved_point = point;
                        }
                    }
                } else {
                    view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 2;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    gCombCameraFrame++;
                }
            } else if (D_800A57C4 == 2) {
                view->vpx = D_800A57C0 * 6000 - pos->vx;
                D_800A57B0 = view->vpx + pos->vx;
                if (surface - pos->vy <= 1000) {
                    if (gCombCameraFrame <= 0) {
                        view->vpy = surface - pos->vy - 3000;
                        view->vpz = cue->z;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        gCombCameraFrame = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            gCombCameraFrame = 0;
                            camera->point = point;
                            camera->saved_point = point;
                        }
                    }
                } else {
                    view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    gCombCameraFrame++;
                }
            } else if (D_800A57C4 == 1) {
                view->vpx = D_800A57C0 * 3000 - pos->vx;
                D_800A57B0 = view->vpx + pos->vx;
                if (surface - pos->vy <= 1000) {
                    if (gCombCameraFrame <= 0) {
                        view->vpy = surface - pos->vy + cue->y;
                        view->vpz = cue->z;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        gCombCameraFrame = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            gCombCameraFrame = 0;
                            camera->point = point;
                            camera->saved_point = point;
                        }
                    }
                } else {
                    view->vpy = D_800A57B4 - pos->vy + (pos->vy - surface) / 3;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    gCombCameraFrame++;
                }
            } else if (D_800A57C4 == 3) {
                if (surface - pos->vy <= 1000) {
                    if (gCombCameraFrame <= 0) {
                        view->vpx = -pos->vx;
                        view->vpy = surface - pos->vy - 3000;
                        view->vpz = -2000;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                        gCombCameraFrame = 0;
                        camera->point = point;
                        camera->saved_point = point;
                    } else {
                        view->vpx = D_800A57B0 - (D_800A57B0 - pos->vx) / 80 * gCombCameraFrame - pos->vx;
                        view->vpy = D_800A57B4 + (pos->vy - surface) / 2 - (D_800A57B4 + (pos->vy - surface) / 2 - pos->vy) / 100 * gCombCameraFrame - pos->vy - gCombCameraFrame * 20;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC + 1;
                        camera->saved_point = D_800A57BC + 1;
                        if (point - D_800A57BC > 5) {
                            gCombCameraFrame = 0;
                            camera->point = point + 1;
                            camera->saved_point = point + 1;
                        }
                    }
                } else {
                    view->vpx = D_800A57B0 - (D_800A57B0 - pos->vx) / 80 * gCombCameraFrame - pos->vx;
                    view->vpy = D_800A57B4 + (pos->vy - surface) / 2 - (D_800A57B4 + (pos->vy - surface) / 2 - pos->vy) / 100 * gCombCameraFrame - pos->vy - gCombCameraFrame * 25;
                    view->vpz = D_800A57B8 - pos->vz;
                    camera->point = D_800A57BC + 1;
                    camera->saved_point = D_800A57BC + 1;
                    if (gCombCameraFrame < 70)
                        gCombCameraFrame++;
                }
            } else {
                if (surface - pos->vy <= 1000) {
                    if (gCombCameraFrame <= 0) {
                        view->vpx = -pos->vx;
                        view->vpy = 1000;
                        view->vpz = -6000;
                        D_800A57BC = point;
                        gCombCameraFrame = 0;
                        camera->point = point + 3;
                        camera->saved_point = point + 3;
                    } else {
                        view->vpx = D_800A57B0 - pos->vx;
                        view->vpy = D_800A57B4 - pos->vy;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC;
                        camera->saved_point = D_800A57BC;
                        if (point - D_800A57BC > 4) {
                            gCombCameraFrame = 0;
                            camera->point = D_800A57BC;
                            camera->saved_point = D_800A57BC;
                        }
                    }
                } else {
                    if (prev->vy > pos->vy) {
                        int offset = gCombCameraFrame * 100;
                        view->vpx = D_800A57C0 * offset - pos->vx;
                        view->vpy = gCombCameraFrame * 40 + 1000;
                        view->vpz = gCombCameraFrame * 200 - 6000;
                        if (gCombCameraFrame < 41)
                            gCombCameraFrame++;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        D_800A57BC = point;
                    } else {
                        view->vpx = D_800A57B0 - pos->vx;
                        view->vpy = D_800A57B4 - pos->vy;
                        view->vpz = D_800A57B8 - pos->vz;
                        camera->point = D_800A57BC;
                        camera->saved_point = D_800A57BC;
                    }
                }
            }
            if (point < 5) {
                gCombCameraFrame = 0;
                view->vpx = -1086 - pos->vx;
                view->vpy = 540 - pos->vy;
                view->vpz = -4639 - pos->vz;
                camera->point = 2;
                camera->saved_point = 2;
            }
            break;
        case 49:
            if (point < 7) {
                if (score % 2 == 0) {
                    view->vpx = -6719 - pos->vx;
                    view->vpy = -5782 - pos->vy;
                    view->vpz = -11911 - pos->vz;
                } else {
                    view->vpx = 1822 - pos->vx;
                    view->vpy = 2928 - pos->vy;
                    view->vpz = -11011 - pos->vz;
                }
                camera->point = 3;
                camera->saved_point = 3;
                D_800A57C0++;
            } else {
                if (surface - pos->vy >= 1500 || D_800A57C0 == 0) {
                    if (surface - pos->vy >= 1500) {
                        switch (D_800A57C4) {
                        case 0: {
                            int x = -8398 - pos->vx;
                            int y;

                            view->vpx = x + gCombCameraFrame * 90;
                            y = 18068 - pos->vy;
                            view->vpy = y - gCombCameraFrame * 49;
                            view->vpz = -31966 - pos->vz;
                            if (gCombCameraFrame < 70)
                                gCombCameraFrame++;
                            break;
                        }
                        case 1: {
                            int x = -1212 - pos->vx;
                            int z;

                            view->vpx = x - gCombCameraFrame * 87;
                            view->vpy = 15748 - pos->vy;
                            z = -34081 - pos->vz;
                            view->vpz = z + gCombCameraFrame * 29;
                            if (gCombCameraFrame < 70)
                                gCombCameraFrame++;
                            break;
                        }
                        }
                        D_800A57C0 = 0;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                    } else {
                        view->vpx = D_800A57B0 - pos->vx;
                        view->vpy = D_800A57B4 - pos->vy;
                        view->vpz = D_800A57B8 - pos->vz;
                    }
                    camera->point = point;
                    camera->saved_point = point;
                } else {
                    variant = gCombCameraInitCount / 2;
                    variant %= 2;
                    switch (variant) {
                    case 0:
                        D_800A57C4 = 0;
                        view->vpx = -8398 - pos->vx;
                        view->vpy = 18068 - pos->vy;
                        view->vpz = -31272 - pos->vz;
                        camera->point = 10;
                        camera->saved_point = 10;
                        break;
                    case 1:
                        D_800A57C4 = 1;
                        view->vpx = -1212 - pos->vx;
                        view->vpy = 15748 - pos->vy;
                        view->vpz = -34081 - pos->vz;
                        camera->point = 9;
                        camera->saved_point = 9;
                        break;
                    }
                }
            }
            break;
        case 50:
            variant = gCombCameraInitCount % 7;
            switch (variant) {
            case 0:
                if (point < 4) {
                    view->vpx = -1022 - pos->vx;
                    view->vpy = -2012 - pos->vy;
                    view->vpz = -3725 - pos->vz;
                    camera->point = 1;
                    camera->saved_point = 1;
                } else {
                    view->vpx = -912 - pos->vx;
                    view->vpy = 7139 - pos->vy;
                    view->vpz = -24509 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                }
                break;
            case 1:
                if (point < 5) {
                    view->vpx = -1554 - pos->vx;
                    view->vpx -= view->vpx / 50 * 25;
                    view->vpy = -399 - pos->vy;
                    view->vpy -= view->vpy / 50 * 25;
                    view->vpz = -10371 - pos->vz;
                    view->vpz -= view->vpz / 50 * 25;
                    camera->point = point;
                    camera->saved_point = point;
                } else {
                    view->vpx = 654 - pos->vx;
                    view->vpy = 9649 - pos->vy;
                    view->vpz = -25615 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                }
                break;
            case 2:
                if (point < 6) {
                    view->vpx = 1301 - pos->vx;
                    view->vpy = 2041 - pos->vy;
                    view->vpz = -13478 - pos->vz;
                    camera->point = 3;
                    camera->saved_point = 3;
                } else {
                    view->vpx = -702 - pos->vx;
                    view->vpx -= view->vpx / 50 * 20;
                    view->vpy = 9467 - pos->vy;
                    view->vpy -= view->vpy / 50 * 20;
                    view->vpz = -24960 - pos->vz;
                    view->vpz -= view->vpz / 50 * 20;
                    camera->point = point;
                    camera->saved_point = point;
                }
                break;
            case 3:
                if (point < 4) {
                    view->vpx = 1779 - pos->vx;
                    view->vpy = 69 - pos->vy;
                    view->vpz = -7458 - pos->vz;
                    camera->point = 2;
                    camera->saved_point = 2;
                } else {
                    view->vpx = 1734 - pos->vx;
                    view->vpx -= view->vpx / 50 * 35;
                    view->vpy = 7216 - pos->vy;
                    view->vpy -= view->vpy / 50 * 35;
                    view->vpz = -30119 - pos->vz;
                    view->vpz -= view->vpz / 50 * 35;
                    camera->point = point;
                    camera->saved_point = point;
                }
                break;
            case 4:
                if (pos->vy < 6011) {
                    view->vpx = 170 - pos->vx;
                    view->vpy = 1500;
                    view->vpz = -25011 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                } else {
                    view->vpx = 170 - pos->vx;
                    view->vpy = 7510 - pos->vy;
                    view->vpz = -25011 - pos->vz;
                    camera->point = 7;
                    camera->saved_point = 7;
                }
                break;
            case 5:
                if (point == 1) {
                    gCombCameraFrame = 4;
                    view->vpx = -(-pos->vx / 60 * 56) - pos->vx;
                    view->vpy = 7000 - pos->vy;
                    view->vpy -= view->vpy / 60 * 56;
                    view->vpz = -48000 - pos->vz;
                    view->vpz -= view->vpz / 60 * 56;
                    camera->point = 2;
                    camera->saved_point = 2;
                } else {
                    if (point < 4) {
                        if (gCombCameraFrame < 60) {
                            view->vpx = -(-pos->vx / 60 * (60 - gCombCameraFrame)) - pos->vx;
                            view->vpy = 7000 - pos->vy;
                            view->vpy -= view->vpy / 60 * (60 - gCombCameraFrame);
                            view->vpz = -48000 - pos->vz;
                            view->vpz -= view->vpz / 60 * (60 - gCombCameraFrame);
                            camera->point = gCombCameraFrame / 5;
                            camera->saved_point = gCombCameraFrame / 5;
                            gCombCameraFrame++;
                        } else {
                            view->vpx = -pos->vx;
                            view->vpy = 7000 - pos->vy;
                            view->vpz = -48000 - pos->vz;
                            camera->point = 11;
                            camera->saved_point = 11;
                        }
                    } else {
                        view->vpx = -(-pos->vx / 70 * (gCombCameraFrame - 60)) - pos->vx;
                        view->vpy = 7000 - pos->vy;
                        view->vpy -= view->vpy / 70 * (gCombCameraFrame - 60);
                        view->vpz = -48000 - pos->vz;
                        view->vpz -= view->vpz / 70 * (gCombCameraFrame - 60);
                        camera->point = point;
                        camera->saved_point = point;
                        if (gCombCameraFrame < 125)
                            gCombCameraFrame++;
                    }
                }
                break;
            case 6:
                if (point < 6) {
                    if (point < 3) {
                        view->vpx = -pos->vx;
                        view->vpy = -5563 - pos->vy;
                        view->vpz = -1822 - pos->vz;
                        camera->point = 0;
                        camera->saved_point = 0;
                    } else {
                        view->vpx = -(-pos->vx / 80 * gCombCameraFrame) - pos->vx;
                        view->vpy = -5563 - pos->vy;
                        view->vpy -= view->vpy / 80 * gCombCameraFrame;
                        view->vpz = -1822 - pos->vz;
                        view->vpz -= view->vpz / 80 * gCombCameraFrame;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        camera->point = point;
                        camera->saved_point = point;
                        if (gCombCameraFrame < 75)
                            gCombCameraFrame++;
                    }
                } else {
                    view->vpx = D_800A57B0 - (D_800A57B0 - 2026) / 40 * (gCombCameraFrame - 75) - pos->vx;
                    view->vpy = D_800A57B4 - (D_800A57B4 - 10070) / 40 * (gCombCameraFrame - 75) - pos->vy;
                    view->vpz = D_800A57B8 - (D_800A57B8 - (-30529)) / 40 * (gCombCameraFrame - 75) - pos->vz;
                    if (gCombCameraFrame < 115)
                        gCombCameraFrame++;
                }
                break;
            }
            break;
        case 51:
            variant = gCombCameraInitCount % 7;
            switch (variant) {
            case 1:
                view->vpx = -2000 - pos->vx;
                view->vpy = 0;
                if (point >= 9) {
                    int z = -65050 - pos->vz;
                    view->vpz = z - z / 100 * (gCombCameraFrame / 2 + 80);
                    if (gCombCameraFrame < 31)
                        gCombCameraFrame++;
                } else {
                    view->vpz = -65050 - pos->vz;
                    view->vpz -= view->vpz / 100 * 80;
                }
                camera->point = point;
                camera->saved_point = point;
                break;
            case 0:
                if (point < 6) {
                    view->vpx = -931 - pos->vx;
                    view->vpy = 4071 - pos->vy;
                    view->vpz = -12023 - pos->vz;
                    camera->point = 3;
                    camera->saved_point = 3;
                } else {
                    view->vpx = 1407 - pos->vx;
                    view->vpy = 20895 - pos->vy;
                    view->vpz = -40584 - pos->vz;
                    camera->point = 11;
                    camera->saved_point = 11;
                }
                break;
            case 2:
                if (point < 9) {
                    view->vpx = 2732 - pos->vx;
                    view->vpx -= view->vpx / 50 * 35;
                    view->vpy = 3433 - pos->vy;
                    view->vpy -= view->vpy / 50 * 35;
                    view->vpz = -15918 - pos->vz;
                    view->vpz -= view->vpz / 50 * 35;
                    camera->point = point;
                    camera->saved_point = point;
                } else {
                    view->vpx = -2415 - pos->vx;
                    view->vpy = 23185 - pos->vy;
                    view->vpz = -41941 - pos->vz;
                    camera->point = 11;
                    camera->saved_point = 11;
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
                camera->point = 11;
                camera->saved_point = 11;
                break;
            case 4:
                if (point < 10) {
                    view->vpx = 2135 - pos->vx;
                    view->vpx -= view->vpx / 50 * 30;
                    view->vpy = 13375 - pos->vy;
                    view->vpy -= view->vpy / 50 * 30;
                    view->vpz = -39457 - pos->vz;
                    view->vpz -= view->vpz / 50 * 30;
                } else {
                    int y;

                    view->vpx = 2135 - pos->vx;
                    view->vpx -= view->vpx / 50 * 30;
                    y = 13375 - pos->vy;
                    view->vpy = y - y / 50 * 30 + gCombCameraFrame * 80;
                    view->vpz = -39457 - pos->vz;
                    view->vpz -= view->vpz / 50 * (gCombCameraFrame + 30);
                    if (gCombCameraFrame < 41)
                        gCombCameraFrame++;
                }
                camera->point = point;
                camera->saved_point = point;
                break;
            case 5:
                if (point < 10) {
                    if (point < 5) {
                        view->vpx = -pos->vx;
                        view->vpy = -5499 - pos->vy;
                        view->vpz = -1174 - pos->vz;
                        camera->point = 0;
                        camera->saved_point = 0;
                    } else {
                        view->vpx = -(-pos->vx / 80 * gCombCameraFrame) - pos->vx;
                        view->vpy = -5499 - pos->vy;
                        view->vpy -= view->vpy / 80 * gCombCameraFrame;
                        view->vpz = -1174 - pos->vz;
                        view->vpz -= view->vpz / 80 * gCombCameraFrame;
                        D_800A57B0 = view->vpx + pos->vx;
                        D_800A57B4 = view->vpy + pos->vy;
                        D_800A57B8 = view->vpz + pos->vz;
                        camera->point = point;
                        camera->saved_point = point;
                        if (gCombCameraFrame < 75)
                            gCombCameraFrame++;
                    }
                } else {
                    view->vpx = D_800A57B0 - (D_800A57B0 - (-2000)) / 30 * (gCombCameraFrame - 75) - pos->vx;
                    view->vpy = D_800A57B4 - (D_800A57B4 - 23379) / 30 * (gCombCameraFrame - 75) - pos->vy;
                    view->vpz = D_800A57B8 - (D_800A57B8 - (-44527)) / 30 * (gCombCameraFrame - 75) - pos->vz;
                    if (gCombCameraFrame < 105)
                        gCombCameraFrame++;
                }
                break;
            case 6:
                if (point < 9) {
                    view->vpx = -3420 - pos->vx;
                    view->vpy = 3338 - pos->vy;
                    view->vpz = -16114 - pos->vz;
                    camera->point = 4;
                    camera->saved_point = 4;
                } else {
                    view->vpx = -630 - pos->vx;
                    view->vpx -= view->vpx / 50 * 10;
                    view->vpy = 23613 - pos->vy;
                    view->vpy -= view->vpy / 50 * 10;
                    view->vpz = -39998 - pos->vz;
                    view->vpz -= view->vpz / 50 * 10;
                    camera->point = 11;
                    camera->saved_point = 11;
                }
                break;
            }
            break;
        case 167:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = gCombCameraMode * cue->target_x;
            view->vry = cue->target_y - pos->vy;
            view->vrz = cue->target_z;
            if (gCombCameraFrame < 101)
                gCombCameraFrame++;
            break;
        case 168:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / 50 * 20 - pos->vx;
            view->vpy = cue->y;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * 20 - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 169:
            if (point < 170) {
                view->vpx = gCombCameraMode * cue->x * rcos(gCombCameraRecordIndex * 36) / 4096;
                view->vpy = cue->y;
                view->vpz = cue->z * rsin(gCombCameraRecordIndex * 12) / 4096;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                camera->point = point;
                camera->saved_point = point;
                gCombCameraFrame = 0;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy - gCombCameraFrame * 30;
                view->vpz = D_800A57B8 - pos->vz;
                if (gCombCameraFrame < 51)
                    gCombCameraFrame++;
                camera->point = 170;
                camera->saved_point = 170;
            }
            break;
        case 171:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = 0;
            view->vry = 0;
            view->vrz = 4000 - rsin(gCombCameraRecordIndex * 48) * 4000 / 4096;
            gCombCameraFrame = 0;
            break;
        case 172:
            if (point < 10) {
                view->vpx = gCombCameraMode * cue->x;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            gCombCameraFrame = 0;
            break;
        case 173:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / 50 * 30 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 50 * 30 - pos->vy - 1000;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * 30 - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 174:
            if (point < 37) {
                view->vpx = gCombCameraMode * cue->x;
                view->vpy = cue->y - 150;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            gCombCameraFrame = 0;
            break;
        case 175:
            if (point < 78) {
                view->vpx = gCombCameraFrame * (gCombCameraMode * cue->x) + 300;
                view->vpy = gCombCameraFrame * cue->y - 750;
                view->vpz = gCombCameraFrame * cue->z - 300;
                if (gCombCameraFrame < 151)
                    gCombCameraFrame++;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            break;
        case 176:
            if (point < 14) {
                view->vpx = gCombCameraMode * cue->x;
                view->vpy = cue->y - 150;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                camera->point = point;
                camera->saved_point = point;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
                camera->point = 13;
                camera->saved_point = 13;
            }
            gCombCameraFrame = 0;
            break;
        case 177:
            if (point < 19) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - 150;
                view->vpz = cue->z;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
                camera->point = point;
                camera->saved_point = point;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
                camera->point = 19;
                camera->saved_point = 19;
            }
            gCombCameraFrame = 0;
            break;
        case 180:
            if (surface - pos->vy > 800) {
                view->vpx = cue->target_x * rsin(cue->target_z) / 4096;
                view->vpz = cue->target_x * rcos(cue->target_z) / 4096;
                view->vpy = cue->target_y - 150;
            } else {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            }
            view->vrx = 5 * scale / 4096 * rcos(gCombCameraRecordIndex * 48) / 4096;
            view->vry = 5 * scale / 4096 * rsin(gCombCameraRecordIndex * 36) / 4096 - 150;
            view->vrz = 5 * scale / 4096 * rsin(gCombCameraRecordIndex * 32) / 4096;
            gCombCameraFrame = 0;
            break;
        case 181:
            if (pos->vy <= cue->y) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = 0;
                view->vpz = cue->z - pos->vz;
            } else {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            }
            view->vrx = 0;
            view->vry = gCombCameraFrame * 120 - 7350;
            view->vrz = (720 - gCombCameraFrame * 12) * scale / 4096 * rcos(gCombCameraRecordIndex * 30) / 4096;
            if (gCombCameraFrame < 60)
                gCombCameraFrame++;
            break;
        case 182:
            if (point < cue->point) {
                view->vpx = gCombCameraMode * cue->x;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = view->vpx + pos->vx;
                D_800A57B4 = view->vpy + pos->vy;
                D_800A57B8 = view->vpz + pos->vz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            gCombCameraFrame = 0;
            break;
        case 183:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = gCombCameraMode * cue->target_x * gCombCameraFrame;
            view->vry = cue->target_y * gCombCameraFrame - 150;
            view->vrz = cue->target_z * gCombCameraFrame;
            if (point < 20 && gCombCameraFrame < 150)
                gCombCameraFrame++;
            if (point == 146 && gCombCameraFrame < 50)
                gCombCameraFrame++;
            if (point > 170 && gCombCameraFrame < 150)
                gCombCameraFrame++;
            break;
        case 185:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / 100 * 70 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 100 * 70 - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 100 * 70 - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 186:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / 100 * gCombCameraFrame - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 100 * gCombCameraFrame - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 100 * gCombCameraFrame - pos->vz;
            if (gCombCameraFrame < 80)
                gCombCameraFrame++;
            break;
        case 187:
            if (pos->vz <= -76000) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                camera->point = 58;
                camera->saved_point = 58;
            } else {
                view->vpx = gCombCameraMode * cue->target_x - pos->vx;
                view->vpy = cue->target_y - pos->vy;
                view->vpz = cue->target_z - pos->vz;
                camera->point = 54;
                camera->saved_point = 54;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            gCombCameraFrame = 0;
            break;
        case 188:
            if (pos->vy <= cue->y) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = 1000;
                view->vpz = cue->z - pos->vz;
            } else {
                int offset;

                view->vpx = gCombCameraMode * cue->x - pos->vx;
                offset = pos->vy - 1000;
                view->vpy = cue->y - offset;
                view->vpz = cue->z - pos->vz;
            }
            gCombCameraFrame = 0;
            break;
        case 189:
            view->vpx = gCombCameraMode * 3000;
            view->vpy = 0;
            view->vpz = 0;
            switch (point) {
            case 35:
                if (pos->vx > gCombCameraMode * 15000) {
                    view->vpx = gCombCameraMode * 13253 - pos->vx;
                    view->vpy = 62651 - pos->vy;
                    view->vpz = -161907 - pos->vz;
                    camera->point = 36;
                    camera->saved_point = 36;
                } else {
                    view->vry = -450;
                }
                break;
            case 36:
                if (pos->vx > gCombCameraMode * 18650) {
                    view->vry = -450;
                    view->vpx = gCombCameraMode * 13253 - pos->vx;
                    view->vpy = 62651 - pos->vy;
                    view->vpz = -161907 - pos->vz;
                    camera->point = 36;
                    camera->saved_point = 36;
                } else {
                    view->vry = -450;
                }
                break;
            case 37:
                if (pos->vx <= gCombCameraMode * 20690) {
                    view->vry = -450;
                } else {
                    view->vpx = gCombCameraMode * 13253 - pos->vx;
                    view->vpy = 62651 - pos->vy;
                    view->vpz = -161907 - pos->vz;
                    camera->point = 36;
                    camera->saved_point = 36;
                }
                break;
            }
            gCombCameraFrame = 0;
            break;
        case 190:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / 70 * (70 - gCombCameraFrame) - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 70 * (70 - gCombCameraFrame) - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 70 * (70 - gCombCameraFrame) - pos->vz;
            view->vrx = gCombCameraMode * cue->target_x;
            view->vry = cue->target_y + gCombCameraFrame * 20 - 150;
            view->vrz = cue->target_z;
            if (gCombCameraFrame < 70)
                gCombCameraFrame++;
            break;
        case 191:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->vrx = gCombCameraMode * cue->target_x;
            view->vry = gCombCameraFrame * cue->target_y - 150;
            view->vrz = cue->target_z;
            if (gCombCameraFrame < 80)
                gCombCameraFrame++;
            break;
        case 192:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / 50 * 30 - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 50 * 30 - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * 30 - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 193:
            if (point < 154) {
                if (reverse == 0) {
                    view->vpx = gCombCameraMode * 3000 + cue->x * rsin(yaw * rcos(gCombCameraRecordIndex * 12) / 4096) / 4096;
                    view->vpz = cue->x * rcos(yaw * rcos(gCombCameraRecordIndex * 12) / 4096) / 4096 + 100;
                    view->vpy = cue->y - 150;
                } else {
                    view->vpx = gCombCameraMode * 3000 + cue->x * rsin(yaw * rcos(gCombCameraRecordIndex * 12) / 4096 + 2047) / 4096;
                    view->vpz = cue->x * rcos(yaw * rcos(gCombCameraRecordIndex * 12) / 4096 + 2047) / 4096 + 100;
                    view->vpy = cue->y - 150;
                }
                view->vrx = cue->target_x * scale / 4096 * rcos(gCombCameraRecordIndex * 48) / 4096;
                view->vry = cue->target_x * scale / 4096 * rsin(gCombCameraRecordIndex * 36) / 4096 - 150;
                view->vrz = cue->target_z * scale / 4096 * rsin(gCombCameraRecordIndex * 32) / 4096;
                D_800A57B0 = pos->vx + view->vpx;
                D_800A57B4 = pos->vy + view->vpy;
                D_800A57B8 = pos->vz + view->vpz;
                gCombCameraFrame = 0;
            } else {
                view->vpx = D_800A57B0 - (D_800A57B0 + gCombCameraMode * 234724) / 50 * gCombCameraFrame - pos->vx;
                view->vpy = D_800A57B4 - (D_800A57B4 - 267511) / 50 * gCombCameraFrame - pos->vy;
                view->vpz = D_800A57B8 - (D_800A57B8 - (-226176)) / 50 * gCombCameraFrame - pos->vz;
                if (gCombCameraFrame < 50)
                    gCombCameraFrame++;
                view->vrx = cue->target_x * scale / 4096 * rcos(gCombCameraRecordIndex * 48) / 4096;
                view->vry = (cue->target_x - gCombCameraFrame / 2) * scale / 4096 * rsin(gCombCameraRecordIndex * 36) / 4096 - 150;
                view->vrz = cue->target_z * scale / 4096 * rsin(gCombCameraRecordIndex * 32) / 4096;
                camera->point = point;
                camera->saved_point = point;
            }
            break;
        case 194:
            if (pos->vy <= cue->y) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = 0;
                view->vpz = cue->z - pos->vz;
            } else {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            }
            gCombCameraFrame = 0;
            break;
        case 195:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / cue->target_x * gCombCameraFrame - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / cue->target_x * gCombCameraFrame - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / cue->target_x * gCombCameraFrame - pos->vz;
            if (gCombCameraFrame < cue->target_y) {
                gCombCameraFrame++;
            } else {
                view->vrx = 0;
            }
            view->vry = -150;
            view->vrz = 0;
            break;
        case 196:
            if (gCombCameraFrame < 90 || gCombCameraFrame > 135)
                gCombCameraFrame = 90;
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - gCombCameraMode * cue->target_x) / 45 * (gCombCameraFrame % 45) - pos->vx;
            view->vpy = cue->y - (cue->y - cue->target_y) / 45 * (gCombCameraFrame % 45) - pos->vy;
            view->vpz = cue->z - (cue->z - cue->target_z) / 45 * (gCombCameraFrame % 45) - pos->vz;
            if (gCombCameraFrame < 134)
                gCombCameraFrame++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 197:
            if (gCombCameraFrame < 45 || gCombCameraFrame > 90)
                gCombCameraFrame = 45;
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - gCombCameraMode * cue->target_x) / 45 * (gCombCameraFrame % 45) - pos->vx;
            view->vpy = cue->y - (cue->y - cue->target_y) / 45 * (gCombCameraFrame % 45) - pos->vy;
            view->vpz = cue->z - (cue->z - cue->target_z) / 45 * (gCombCameraFrame % 45) - pos->vz;
            if (gCombCameraFrame < 89)
                gCombCameraFrame++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 198:
            if (gCombCameraFrame < 0 || gCombCameraFrame > 45)
                gCombCameraFrame = 0;
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - gCombCameraMode * cue->target_x) / 45 * (gCombCameraFrame % 45) - pos->vx;
            view->vpy = cue->y - (cue->y - cue->target_y) / 45 * (gCombCameraFrame % 45) - pos->vy;
            view->vpz = cue->z - (cue->z - cue->target_z) / 45 * (gCombCameraFrame % 45) - pos->vz;
            if (gCombCameraFrame < 44)
                gCombCameraFrame++;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 199:
            if (pos->vy <= cue->y) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = 2000;
                view->vpz = cue->z - pos->vz;
                gCombCameraFrame = 0;
            } else {
                view->vpx = gCombCameraMode * cue->x - pos->vx + gCombCameraMode * cue->target_x * gCombCameraFrame;
                view->vpy = cue->y - pos->vy + cue->target_y * gCombCameraFrame + 2000;
                view->vpz = cue->z - pos->vz + cue->target_z * gCombCameraFrame;
                if (gCombCameraFrame < 80)
                    gCombCameraFrame++;
            }
            view->rz = rsin(gCombCameraRecordIndex * 30) * 30 / 4096 * 4096;
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            break;
        case 201:
            if (point < 81) {
                view->vpx = gCombCameraMode * cue->x;
                view->vpy = cue->y;
                view->vpz = cue->z - pos->vz;
                gCombCameraFrame = 0;
            } else {
                view->vpx = gCombCameraMode * cue->x;
                view->vpy = cue->y - gCombCameraFrame * 100;
                view->vpz = cue->z - pos->vz - gCombCameraFrame * 80;
                if (gCombCameraFrame < 120)
                    gCombCameraFrame++;
            }
            break;
        case 202:
            view->vpx = cue->x - pos->vx;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz;
            view->rz = rcos(gCombCameraFrame * 48) * 30 / 4096 * 4096;
            gCombCameraFrame = 1;
            break;
        case 203:
            if (pos->vy < cue->y) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->target_y;
                view->vpz = cue->z;
                D_800A57B8 = pos->vz;
            } else {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy + cue->target_y;
                view->vpz = D_800A57B8 - pos->vz + cue->z;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            gCombCameraFrame = 0;
            break;
        case 204:
            if (pos->vx < -400) {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
            } else {
                view->vpx = gCombCameraMode * cue->target_x - pos->vx;
                view->vpy = cue->target_y - pos->vy;
                view->vpz = cue->target_z - pos->vz;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            gCombCameraFrame = 0;
            break;
        case 205:
            view->vpx = (cue->x - gCombCameraFrame * 10) * gCombCameraMode - (gCombCameraMode * 3000 - gCombCameraFrame * 6) * rcos(gCombCameraFrame * 30) / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z + 300;
            if (gCombCameraFrame < 400)
                gCombCameraFrame++;
            break;
        case 206:
            if (pos->vy <= cue->y) {
                view->vpy = -150;
            } else {
                view->vpy = cue->y - pos->vy - 150;
            }
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpz = cue->z - pos->vz;
            gCombCameraFrame = 0;
            break;
        case 207:
            if (pos->vy - surface < -400) {
                view->vpx = gCombCameraMode * cue->target_x;
                view->vpy = cue->target_y;
                view->vpz = cue->target_z;
                camera->point = point;
                camera->saved_point = point;
            } else {
                view->vpx = gCombCameraMode * cue->x - pos->vx;
                view->vpy = cue->y - pos->vy;
                view->vpz = cue->z - pos->vz;
                camera->point = cue->point;
                camera->saved_point = cue->point;
            }
            view->vrx = 0;
            view->vry = -150;
            view->vrz = 0;
            gCombCameraFrame = 0;
            break;
        case 208:
            view->vpx = gCombCameraMode * cue->x;
            view->vpy = cue->y - pos->vy + gCombCameraFrame * 60;
            view->vpz = cue->z - pos->vz - gCombCameraFrame * 100;
            if (gCombCameraFrame < 100)
                gCombCameraFrame++;
            break;
        case 209:
            view->vpx = gCombCameraMode * cue->x - (gCombCameraMode * cue->x - pos->vx) / 100 * gCombCameraFrame - pos->vx;
            view->vpy = cue->y - (cue->y - pos->vy) / 100 * gCombCameraFrame - pos->vy;
            view->vpz = cue->z - (cue->z - pos->vz) / 100 * gCombCameraFrame - pos->vz;
            if (gCombCameraFrame < 80)
                gCombCameraFrame++;
            break;
        case 210:
            view->vpx = (gCombCameraMode * 300 + rsin(gCombCameraFrame * 40) * 2000 / 4096 * rsin(cue->z * gCombCameraFrame + gCombCameraRecordIndex)) / 4096;
            view->vpz = (300 + rcos(gCombCameraFrame * 40) * 2000 / 4096 * rcos(cue->z * gCombCameraFrame + gCombCameraRecordIndex)) / 4096 + 4000;
            view->vpy = cue->y - 150;
            gCombCameraFrame++;
            break;
        case 211:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy + gCombCameraFrame * 40;
            view->vpz = cue->z - pos->vz;
            if (gCombCameraFrame < 151)
                gCombCameraFrame++;
            break;
        case 213:
            if (point < 23) {
                view->vpx = gCombCameraMode * cue->x;
                view->vpy = cue->y * gCombCameraFrame - 300;
                view->vpz = cue->z - pos->vz;
                D_800A57B0 = pos->vx + view->vpx;
                D_800A57B4 = pos->vy + view->vpy;
                D_800A57B8 = pos->vz + view->vpz;
                if (gCombCameraFrame < 100)
                    gCombCameraFrame++;
                camera->point = point;
                camera->saved_point = point;
            } else {
                int offset = (gCombCameraFrame - 100) * 40;
                view->vpx = D_800A57B0 - pos->vx - gCombCameraMode * offset;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz - (gCombCameraFrame - 100) * 60;
                if (gCombCameraFrame < 200)
                    gCombCameraFrame++;
                camera->point = 23;
                camera->saved_point = 23;
            }
            break;
        case 214: {
            int offset = rcos(gCombCameraRecordIndex * 20) * 3000;
            view->vpx = gCombCameraMode * cue->x - gCombCameraMode * offset / 4096;
            view->vpy = cue->y;
            view->vpz = cue->z;
            gCombCameraFrame++;
            break;
        }
        case 215:
            view->vpx = gCombCameraMode * cue->x - pos->vx + rcos(gCombCameraRecordIndex * 8) * 1500 / 4096;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz - rcos(gCombCameraRecordIndex * 12) * 1500 / 4096;
            gCombCameraFrame = 0;
            break;
        case 216:
            view->vpx = gCombCameraMode * cue->x - pos->vx + rsin(gCombCameraRecordIndex * 28) * 6000 / 4096;
            view->vpy = cue->y - pos->vy;
            view->vpz = cue->z - pos->vz - rcos(gCombCameraRecordIndex * 18) * 2500 / 4096;
            gCombCameraFrame = 0;
            break;
        case 217:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy + gCombCameraFrame;
            view->vpz = cue->z * gCombCameraFrame;
            if (gCombCameraFrame < 201 && point != 20)
                gCombCameraFrame++;
            break;
        case 218:
            view->vpx = gCombCameraFrame * (gCombCameraMode * cue->x) + 300;
            view->vpy = gCombCameraFrame * cue->y - 750;
            view->vpz = gCombCameraFrame * cue->z - 300;
            if (gCombCameraFrame < 151)
                gCombCameraFrame++;
            break;
        case 219:
            if (gCombCameraFrame < 121) {
                view->vpx = gCombCameraFrame * gCombCameraFrame * gCombCameraMode * cue->x;
                view->vpy = gCombCameraFrame * gCombCameraFrame * cue->y - 150;
                view->vpz = gCombCameraFrame * gCombCameraFrame * cue->z - 300;
                gCombCameraFrame++;
                D_800A57B0 = pos->vx + view->vpx;
                D_800A57B4 = pos->vy + view->vpy;
                D_800A57B8 = pos->vz + view->vpz;
            } else {
                view->vpx = D_800A57B0 - pos->vx;
                view->vpy = D_800A57B4 - pos->vy;
                view->vpz = D_800A57B8 - pos->vz;
            }
            break;
        case 220:
            view->vpx = gCombCameraMode * cue->x - pos->vx - gCombCameraFrame * 50;
            view->vpy = cue->y - pos->vy + gCombCameraFrame * 100;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * gCombCameraFrame - pos->vz;
            gCombCameraFrame++;
            break;
        case 221:
            view->vpx = gCombCameraMode * cue->x - pos->vx;
            view->vpy = cue->y - pos->vy + gCombCameraFrame * 100;
            view->vpz = cue->z - (cue->z - pos->vz) / 50 * gCombCameraFrame - pos->vz;
            if (gCombCameraFrame < 101)
                gCombCameraFrame++;
            break;
        case 222:
            view->vpx = gCombCameraMode * -3000 + gCombCameraFrame * 5;
            view->vpy = cue->y - (cue->y - pos->vy) / 200 * gCombCameraFrame - pos->vy - 200;
            view->vpz = cue->z - (cue->z - pos->vz) / 60 * gCombCameraFrame - pos->vz;
            gCombCameraFrame++;
            break;
        }

        switch (cue->target_mode) {
        case 0:
            view->vrx = gCombCameraMode * cue->target_x - pos->vx;
            view->vry = cue->target_y - pos->vy;
            view->vrz = cue->target_z - pos->vz;
            break;
        case 7:
            view->vrx = gCombCameraMode * cue->target_x;
            view->vry = cue->target_y - 150;
            view->vrz = cue->target_z;
            break;
        case 12:
            view->vrx = cue->target_x * scale / 4096 * rcos(gCombCameraRecordIndex * 48) / 4096;
            view->vry = cue->target_y * scale / 4096 * rsin(gCombCameraRecordIndex * 36) / 4096 - 150;
            view->vrz = cue->target_z * scale / 4096 * rsin(gCombCameraRecordIndex * 32) / 4096;
            break;
        case 13: {
            int offset;

            view->vrx = cue->target_x * scale / 4096 * rcos(gCombCameraRecordIndex * 48) / 4096;
            offset = cue->target_x * scale / 4096 * rsin(gCombCameraRecordIndex * 36) / 4096 - 150;
            view->vry = cue->target_y + offset;
            view->vrz = cue->target_z * scale / 4096 * rsin(gCombCameraRecordIndex * 32) / 4096;
            break;
        }
        case 14:
            view->vrx = cue->target_x * scale / 4096 * rcos(gCombCameraRecordIndex * 48) / 4096;
            view->vry = cue->target_y * scale / 4096 * rsin(gCombCameraRecordIndex * 36) / 4096 - 150;
            view->vrz = cue->target_z + cue->target_x * scale / 4096 * rsin(gCombCameraRecordIndex * 32) / 4096;
            break;
        case 15:
            view->vrx = cue->target_x * scale / 4096 * rcos(gCombCameraRecordIndex * 48) / 4096;
            view->vry = cue->target_y * scale / 4096 * rsin(gCombCameraRecordIndex * 36) / 4096 - 450;
            view->vrz = cue->target_z * scale / 4096 * rsin(gCombCameraRecordIndex * 32) / 4096;
            break;
        }

        camera->world_x = pos->vx + view->vpx;
        camera->world_y = pos->vy + view->vpy;
        camera->world_z = pos->vz + view->vpz;
        camera->base.view.super = 0;
        i++;
    }
    gCombCameraRecordIndex++;
    return i;
}

// FUNCTION: COMB.BIN:0x8008DECC
PACKET *func_8008DECC(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int offset_x, int offset_y, int submenu, int selection,
                      int *value, int active, int phase)
{
    /* This caller passes both coordinates as full words. */
    SPRT *(*draw_sprite)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char) =
        (SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite;
    CVECTOR color;
    int scores[2][4];
    CombMenuTextures main_textures;
    CombMenuTextures sub_textures;
    CombAnnouncementTextures labels;
    CombMenuPositions positions;
    CombMenuTextures headings;
    CombMenuPairPositions heading_positions;
    int i, j;
    int pulse, scale;
    int (*source)[4];
    int row_y;
    CVECTOR *highlight;
    int draw_scale;
    TILE *tile;

    main_textures = D_80099C50;
    sub_textures = D_80099C78;
    labels = D_80099CA0;
    positions = D_80099CDC;
    headings = D_80099D0C;
    heading_positions = D_80099D34;

    pulse = __builtin_abs(phase % 32 - 16);
    scale = (pulse - 4) * 192 + 4096;
    color.r = 128;
    color.g = color.b = 128 - pulse * 4;

    for (i = 0; i < 6; i++) {
        packet = (PACKET *)draw_sprite(
            (unsigned long *)tag, (SPRT *)packet,
            positions.entries[i][0] + x + offset_x,
            positions.entries[i][1] + offset_y, &labels.entries[i], 128);
        packet = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet,
            labels.entries[i].tpage);
    }
    for (i = 0; i < 2; i++) {
        packet = (PACKET *)draw_sprite(
            (unsigned long *)tag, (SPRT *)packet,
            heading_positions.entries[i][0] + x + offset_x,
            heading_positions.entries[i][1] + offset_y,
            &headings.entries[active > 0 ? i + 2 : i], 128);
        packet = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet,
            headings.entries[active > 0 ? i + 2 : i].tpage);
    }

    row_y = 48;
    if (submenu == 0) {
        for (i = 0; i < 4; i++) {
            packet = (PACKET *)draw_sprite(
                (unsigned long *)tag, (SPRT *)packet, offset_x + 240,
                y + row_y + offset_y, &main_textures.entries[i], 128);
            packet = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet,
                main_textures.entries[i].tpage);
            if (i == selection) {
                int marker_x = main_textures.entries[i].w / 2 + 240;
                int marker_y = row_y + main_textures.entries[i].h / 2 - 8;
                int spacing = phase % 16 / 2 - 22;

                packet = (PACKET *)CombDrawSpacedIcons((unsigned long *)tag, (SPRT_16 *)packet,
                    marker_x, marker_y, main_textures.entries[i].w - spacing);
            }
            row_y += 16 + main_textures.entries[i].h;
        }
    } else {
        for (i = 0; i < 4; i++) {
            packet = (PACKET *)draw_sprite(
                (unsigned long *)tag, (SPRT *)packet, offset_x + 240,
                y + row_y + offset_y, &sub_textures.entries[i], 128);
            packet = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet,
                sub_textures.entries[i].tpage);
            if (i == selection) {
                int marker_x = sub_textures.entries[i].w / 2 + 240;
                int marker_y = row_y + sub_textures.entries[i].h / 2 - 8;
                int spacing = phase % 16 / 2 - 22;

                packet = (PACKET *)CombDrawSpacedIcons((unsigned long *)tag, (SPRT_16 *)packet,
                    marker_x, marker_y, sub_textures.entries[i].w - spacing);
            }
            row_y += 16 + sub_textures.entries[i].h;
        }
    }

    source = gSessionCategoryCounters;
    if (active == 0) {
        /* One four-byte counter separates D_80057FE0 from D_80058004. */
        source = (int (*)[4])((unsigned long)source - sizeof(gCategoryCounters) - sizeof(int));
    }
    for (i = 0; i < 2; i++) {
        scores[i][0] = source[i][0];
        scores[i][1] = source[i][1];
        scores[i][2] = source[i][2];
        scores[i][3] = source[i][3];
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (value[0] == j && value[1] == i) {
                draw_scale = scale;
                highlight = &color;
            } else {
                draw_scale = 4096;
                highlight = 0;
            }
            packet = func_8008E988(tag, packet, x + (116 + i * 56) + offset_x,
                96 + j * 26 + offset_y, draw_scale, highlight, scores[i][j]);
        }
    }

    /* Highlight only the higher of the two column totals. */
    i = scores[0][0] + scores[0][1] + scores[0][2] + scores[0][3];
    j = scores[1][0] + scores[1][1] + scores[1][2] + scores[1][3];
    packet = func_8008E988(tag, packet, x + 116 + offset_x, offset_y + 200,
        i > j ? scale : 4096, i > j ? &color : 0, i);
    packet = func_8008E988(tag, packet, x + 172 + offset_x, offset_y + 200,
        j > i ? scale : 4096, j > i ? &color : 0, j);

    for (i = 0; i < 4; i++) {
        tile = (TILE *)packet;
        packet += sizeof(TILE);
        ((PrimitiveTag *)tile)->length = 3;
        tile->code = 0x60;
        tile->w = 12;
        tile->h = 3;
        tile->x0 = x + 148 + offset_x;
        tile->y0 = i * 26 + 95 + offset_y;
        tile->r0 = tile->g0 = tile->b0 = 240;
        ((PrimitiveTag *)tile)->address = tag->p;
        tag->p = (unsigned long)tile;
    }

    tile = (TILE *)packet;
    packet += sizeof(TILE);
    ((PrimitiveTag *)tile)->length = 3;
    tile->code = 0x60;
    tile->w = 180;
    tile->h = 2;
    tile->x0 = x + 20 + offset_x;
    tile->y0 = offset_y + 187;
    tile->r0 = tile->g0 = tile->b0 = 240;
    ((PrimitiveTag *)tile)->address = tag->p;
    tag->p = (unsigned long)tile;
    return packet;
}

// FUNCTION: COMB.BIN:0x8008E988
PACKET *func_8008E988(GsOT_TAG *tag, PACKET *packet, int x, int y,
                      int scale, CVECTOR *color, int value)
{
    short offset;
    int width, height;
    POLY_FT4 *polygon;
    PACKET *current;
    int digit;

    if (value < 10) {
        offset = 8;
    } else if (value < 100) {
        offset = 12;
    } else {
        offset = 16;
        if (value > 999) {
            value = 999;
        }
    }
    offset += x;
    width = (scale * 8) >> 12;
    height = (scale * 16) >> 12;

    do {
        digit = value % 10;
        value /= 10;
        polygon = (POLY_FT4 *)packet;
        current = packet;
        packet += sizeof(POLY_FT4);

        ((PrimitiveTag *)polygon)->length = 9;
        polygon->code = 0x2C;
        polygon->x0 = polygon->x2 = offset - width / 2;
        polygon->x1 = polygon->x3 = polygon->x0 + width;
        polygon->y0 = polygon->y1 = y - height / 2;
        polygon->y2 = polygon->y3 = polygon->y0 + height;

        polygon->u0 = polygon->u2 = digit * 8 + 80;
        polygon->u1 = polygon->u3 = polygon->u0 + 8 - (scale > 4096 ? 1 : 0);
        polygon->v0 = polygon->v1 = 60;
        polygon->v2 = polygon->v3 = polygon->v0 + 16 - (scale > 4096 ? 1 : 0);
        polygon->clut = 0x7376;
        polygon->tpage = 0x16;

        if (color == 0) {
            polygon->r0 = polygon->g0 = polygon->b0 = 128;
        } else {
            polygon->r0 = color->r;
            polygon->g0 = color->g;
            polygon->b0 = color->b;
        }

        offset -= 8;
        ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)current;
    } while (value > 0);
    return packet;
}

// FUNCTION: COMB.BIN:0x80091424
unsigned int func_80091424(CombResourceArchive *table)
{
    unsigned int *base = (unsigned int *)table;
    unsigned int count = table->count;
    unsigned int offset;
    unsigned int *source;
    unsigned int **destination;
    int i;

    if (table->relocated != 0 && table->relocated < 255) {
        i = 1;
        if (count != 0) {
            source = (unsigned int *)table->entries;
            destination = (unsigned int **)table;
            do {
                offset = *source++;
                destination[i] = base + offset;
                i++;
            } while (i <= (int)count);
        }
        table->relocated = 0;
    }
    return count;
}

// FUNCTION: COMB.BIN:0x800968B4
void func_800968B4(GsDOBJ3 *object)
{
    unsigned long *groups = object->base;
    unsigned char *pmd = (unsigned char *)object->pmd;
    int remaining = *groups++;
    unsigned long *group;

    while (--remaining != -1) {
        int header;
        int flags;
        int type;

        group = (unsigned long *)(pmd + *groups++);
        header = *group++;
        flags = ((unsigned int)header >> 16) & 0x10;
        type = ((unsigned int)header >> 16) & 0xF;
        switch (type) {
        case 0: {
            /* Reuse the selector as the FT3 command and the flag as the loop index. */
            type = 0x25;
            if (flags)
                type = 0x24;
            for (flags = 0; flags < (header & 0xFFFF); flags++) {
                ((CombPmdFormat0 *)group)->packets[0].code = type;
                ((CombPmdFormat0 *)group)->packets[1].code = type;
                group += sizeof(CombPmdFormat0) / sizeof(*group);
            }
            break;
        }
        case 1: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat1 *)group)->packets[0].code = command;
                ((CombPmdFormat1 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat1) / sizeof(*group);
            }
            break;
        }
        case 2: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat2 *)group)->packets[0].code = command;
                ((CombPmdFormat2 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat2) / sizeof(*group);
            }
            break;
        }
        case 3: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat3 *)group)->packets[0].code = command;
                ((CombPmdFormat3 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat3) / sizeof(*group);
            }
            break;
        }
        case 4: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat4 *)group)->packets[0].code = command;
                ((CombPmdFormat4 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat4) / sizeof(*group);
            }
            break;
        }
        case 5: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat5 *)group)->packets[0].code = command;
                ((CombPmdFormat5 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat5) / sizeof(*group);
            }
            break;
        }
        case 6: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat6 *)group)->packets[0].code = command;
                ((CombPmdFormat6 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat6) / sizeof(*group);
            }
            break;
        }
        case 7: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat7 *)group)->packets[0].code = command;
                ((CombPmdFormat7 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat7) / sizeof(*group);
            }
            break;
        }
        case 8: {
            int i;
            int command = 0x25;
            if (flags)
                command = 0x24;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat8 *)group)->packets[0].code = command;
                ((CombPmdFormat8 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat8) / sizeof(*group);
            }
            break;
        }
        case 9: {
            int i;
            int command = 0x2D;
            if (flags)
                command = 0x2C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat9 *)group)->packets[0].code = command;
                ((CombPmdFormat9 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat9) / sizeof(*group);
            }
            break;
        }
        case 10: {
            int i;
            int command = 0x35;
            if (flags)
                command = 0x34;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat10 *)group)->packets[0].code = command;
                ((CombPmdFormat10 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat10) / sizeof(*group);
            }
            break;
        }
        case 11: {
            int i;
            int command = 0x3D;
            if (flags)
                command = 0x3C;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat11 *)group)->packets[0].code = command;
                ((CombPmdFormat11 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat11) / sizeof(*group);
            }
            break;
        }
        case 12: {
            int i;
            int command = 0x21;
            if (flags)
                command = 0x20;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat12 *)group)->packets[0].code = command;
                ((CombPmdFormat12 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat12) / sizeof(*group);
            }
            break;
        }
        case 13: {
            int i;
            int command = 0x29;
            if (flags)
                command = 0x28;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat13 *)group)->packets[0].code = command;
                ((CombPmdFormat13 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat13) / sizeof(*group);
            }
            break;
        }
        case 14: {
            int i;
            int command = 0x31;
            if (flags)
                command = 0x30;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat14 *)group)->packets[0].code = command;
                ((CombPmdFormat14 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat14) / sizeof(*group);
            }
            break;
        }
        case 15: {
            int i;
            int command = 0x39;
            if (flags)
                command = 0x38;
            for (i = 0; i < (header & 0xFFFF); i++) {
                ((CombPmdFormat15 *)group)->packets[0].code = command;
                ((CombPmdFormat15 *)group)->packets[1].code = command;
                group += sizeof(CombPmdFormat15) / sizeof(*group);
            }
            break;
        }
        }
    }
}

// FUNCTION: COMB.BIN:0x800971C0
void *func_800971C0(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;
    unsigned int header = *(unsigned int *)command;
    unsigned int *data = (unsigned int *)command + 1;
    unsigned int id = header & 0xffff;
    unsigned int opcode = (header >> 16) & 15;
    unsigned int flags = (header >> 20) & 15;
    unsigned int length = header >> 24;
    GsDOBJ3 *found;
    GsDOBJ3 *object;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    found = CombFindActiveObject(state, id);
    object = found;
    if (found == 0) {
        object = &temporary_object;
        matrix = &temporary_matrix;
        parameters = &temporary_parameters;
    } else {
        GsCOORDINATE2 *coordinate = found->coord2;
        parameters = coordinate->param;
        matrix = &coordinate->coord;
        coordinate->flg = 0;
    }
    switch (opcode) {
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
            if (data[0] == 0 || data[0] == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = CombFindActiveObject(state, data[0])->coord2;
            }
        }
        break;
    case 2:
        CombSwapAnimationObjects(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                CombActivateAnimationObject(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                CombRemoveAnimationObject(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                gCombSceneLights[id].vx += data[0];
                gCombSceneLights[id].vy += data[1];
                gCombSceneLights[id].vz += data[2];
            } else {
                gCombSceneLights[id].vx = data[0];
                gCombSceneLights[id].vy = data[1];
                gCombSceneLights[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                gCombSceneLights[id].r += ((unsigned char *)data)[0];
                gCombSceneLights[id].g += ((unsigned char *)data)[1];
                gCombSceneLights[id].b += ((unsigned char *)data)[2];
            } else {
                gCombSceneLights[id].r = ((unsigned char *)data)[0];
                gCombSceneLights[id].g = ((unsigned char *)data)[1];
                gCombSceneLights[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &gCombSceneLights[id]);
        break;
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: COMB.BIN:0x8006AEEC
int func_8006AEEC(GsOT *ot, int *state, int frozen, CombPlayerHudView *hud_player,
                  GsDOBJ2 *object, int previous_angle, int active, int shift)
{
    CombPreviewPlayerView *player = (CombPreviewPlayerView *)hud_player;
    int *position = player->position;
    int saturated = 0;
    short *surface = player->surface;
    int kind = surface[0];
    int previous_kind = surface[1];
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    int i, entry, angle, difference, value, adjusted;
    CombPreviewPlayerView *player_cursor;
    CombSceneEntry *entry_cursor;
    GsCOORDINATE2 *coordinate;

    view.vpx = 0;
    view.vpy = 0;
    view.vpz = 0x200;
    view.vrx = 0;
    view.vry = 0;
    view.vrz = 0;
    view.rz = 0;
    view.super = 0;
    *(int *)0 = 0;
    GsSetProjection(400);
    GsSetRefView2(&view);
    entry = player->entry;
    i = 0;
    player_cursor = player;
    do {
        entry = entry < player_cursor->linked_entries[i] ? player_cursor->linked_entries[i] : entry;
        i++;
    } while (i < 3);
    i = 0;
    entry_cursor = &gCombRenderEntries[entry];
    do {
        entry = entry < entry_cursor->linked_entries[i] ? entry_cursor->linked_entries[i] : entry;
        i++;
    } while (i < 3);
    i = 0;
    entry_cursor = &gCombRenderEntries[entry];
    do {
        entry = entry < entry_cursor->linked_entries[i] ? entry_cursor->linked_entries[i] : entry;
        i++;
    } while (i < 3);
    entry_cursor = &gCombRenderEntries[entry];
    angle = ratan2(position[0] - *(int *)entry_cursor->unknown_00,
                   position[2] - *(int *)(entry_cursor->unknown_00 + 8));
    angle -= surface[0x17];
    if (kind == 1 || kind == 5) {
        if (player->direction == 0) {
            angle -= player->heading;
        } else {
            adjusted = angle + 0x800;
            angle = adjusted - player->heading;
        }
    }
    angle = -angle << 20 >> 20;
    if (kind != previous_kind) previous_angle = angle;
    entry = 91;
    i = (angle - previous_angle) << 20 >> 20;
    if (i > entry) angle = previous_angle + entry;
    else if (i < -91) angle = previous_angle - 91;
    angle = angle << 20 >> 20;
    coordinate = object->coord2;
    coordinate->coord = gIdentityMatrix;
    RotMatrixZ(angle, &coordinate->coord);
    RotMatrixX(0x288, &coordinate->coord);
    coordinate->flg = 0;
    GsGetLw(coordinate, &matrix);
    GsSetLightMatrix(&matrix);
    if (*state > 0) {
        value = *state * 0x160;
        if (value > 0x1000) {
            value = 0x1000;
            saturated = -1;
        }
    } else {
        *state = 0;
        value = 0;
    }
    scale.vx = value;
    scale.vy = value;
    scale.vz = value;
    ScaleMatrix(&coordinate->coord, &scale);
    coordinate->coord.t[0] = 3;
    coordinate->coord.t[1] = -80;
    coordinate->flg = 0;
    GsGetLs(coordinate, &matrix);
    GsSetLsMatrix(&matrix);
    GsSortObject4(object, ot, shift, (u_long *)(0x1F800000 + gCombScratchOffset * 4));
    if (frozen == 0) {
        if (active == -1) {
            if (saturated != -1) {
                if (*state < 30) ++*state;
            } else {
                *state = 30;
            }
        } else {
            --*state;
        }
    }
    GsSetProjection((unsigned short)surface[5]);
    return angle;
}

// FUNCTION: COMB.BIN:0x8008AB98
unsigned char *func_8008AB98(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_80099A74;
    CVECTOR color;
    SpriteTexture texture = D_80099A78;
    int remaining;
    int row_y;
    int pulse;
    int row;

    pulse = 32 - (gMenuPulsePhase & 31);
    remaining = 44 * scale / 256;
    row_y = y + 60;
    packet = (unsigned char *)((BpRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, row_y, &texture, 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, texture.tpage);
    color = base;
    if (mode && ((BpRecordSelection *)mode)->row >= 0) {
        color.r += (200 - color.r) * pulse / 32;
        color.g += (200 - color.g) * pulse / 32;
        color.b += (200 - color.b) * pulse / 32;
    }
    packet = ((BpRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, row_y, texture.w, texture.h, 3, &color, 128, 0);

    row_y += 22;
    row = 0;
    do {
        /* D_800576B8 points at the first 12-byte row at record offset 0x54. */
        packet = CombDrawRecordLabel(ot, packet, x + 24, row_y, row,
                    (unsigned int *)((unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[21] + row * 12),
                    mode && row == ((BpRecordSelection *)mode)->row);
        packet = (unsigned char *)CombDrawHighlightedNumber(ot, (SPRT *)packet, x + 60, row_y,
                    gGameState.records[selection].trick[row].value,
                    mode && row == ((BpRecordSelection *)mode)->row, 1);
        color = base;
        if (mode && row == ((BpRecordSelection *)mode)->row) {
            color.r += (255 - color.r) * shade / 255;
            color.g += (255 - color.g) * shade / 255;
            color.b += (255 - color.b) * shade / 255;
        }
        packet = ((BpRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, row_y, 272, 16, 3, &color, 128, 0);
        if (remaining == 0) {
            return packet;
        }
        if (remaining < 22) {
            row_y += remaining;
            remaining = 0;
        } else {
            row_y += 22;
            remaining -= 22;
        }
        row++;
    } while (row < 3);
    return packet;
}

// FUNCTION: COMB.BIN:0x8008BAC8
int func_8008BAC8(int event, int first, int second, int time,
                  int total, int score, int *splits, unsigned int best,
                  char *text_a, char *text_b)
{
    BpRecordResults results;
    SelectionRecord *entry_data;
    SelectionRecord *model;
    BpGameRecord *record;
    int category;
    int unlock;
    unsigned int unlock_value;
    int i, j;
    int copying;
    int result;

    unlock = -1;
    unlock_value = 0;
    ((unsigned char *)&D_800A5B08)[0] =
    ((unsigned char *)&D_800A5B08)[1] =
    ((unsigned char *)&D_800A5B08)[2] =
    ((unsigned char *)&D_800A5B08)[3] = 0x20;
    record = (BpGameRecord *)&((struct CardGameRecord *)gGameState.records)[event];
    model = 0;
    results.values[0] = time;
    results.values[1] = total;
    results.values[2] = score;
    if (*(short *)&(*(volatile unsigned short *)&gGameState.options[5]) == 0 && gGameState.options[6] == 0) {
        results.tables[0] = record->tables[0];
        results.tables[1] = record->tables[1];
        results.tables[2] = record->tables[2];
        results.descriptions[0] = text_a;
        results.descriptions[1] = text_b;
        results.before[0] = CombCountSetBits(gGameState.settings.values[10]);
        results.before[1] = CombCountSetBits(gGameState.settings.values[11]);
        results.before[2] = CombCountSetBits(gGameState.settings.values[12]);
        results.ranks[0] = FindAscendingRank(&results.tables[0]->value, time);
        results.ranks[1] = FindDescendingRank(&results.tables[1]->value, total);
        results.ranks[2] = FindDescendingRank(&results.tables[2]->value, score);
        if (results.ranks[0] < 0) {
            if (results.ranks[1] < 0) {
                category = -1;
                if (results.ranks[2] >= 0) category = 2;
            } else category = 1;
        } else category = 0;
        if (results.ranks[0] == 0)
            gGameState.settings.values[10] |= 1 << event;
        if (results.ranks[1] == 0)
            gGameState.settings.values[11] |= 1 << event;
        if (results.ranks[2] == 0)
            gGameState.settings.values[12] |= 1 << event;
        for (i = 0; i < 3; i++) {
            if ((unsigned int)splits[i] < record->splits[i]) {
                record->splits[i] = splits[i];
                results.improved[i] = 1;
                gSavePending = 1;
            } else {
                results.improved[i] = 0;
            }
        }
        if (record->best < best) {
            gSavePending = 1;
            record->best = best;
            for (i = 0; i < 2; i++) {
                copying = 1;
                for (j = 0; j < 34; j++) {
                    if (copying) {
                        record->descriptions[i][j] = results.descriptions[i][j];
                        if (record->descriptions[i][j] == 0) {
                            copying = 0;
                        }
                    } else {
                        record->descriptions[i][j] = 0;
                    }
                }
            }
            results.improved[3] = 1;
        } else {
            results.improved[3] = 0;
        }
    } else {
        results.ranks[0] = results.ranks[1] = results.ranks[2] = -1;
        category = -1;
        results.improved[0] = results.improved[1] = results.improved[2] = 0;
        results.improved[3] = 0;
    }
    if (category >= 0) {
        gSavePending = 1;
        for (i = 0; i < 3; i++) {
            if (results.ranks[i] >= 0) {
                for (j = 2; j > results.ranks[i]; j--) {
                    results.tables[i][j] = results.tables[i][j - 1];
                }
                results.tables[i][results.ranks[i]].value = results.values[i];
                results.tables[i][results.ranks[i]].name = 0x40404040;
                results.tables[i][results.ranks[i]].character = first;
                results.tables[i][results.ranks[i]].option = second;
            }
        }
        AllocateAndReadDiscFile(D_80099B5C, &entry_data, 0);
        AllocateAndReadDiscFile(D_80099B70, &model, 0);
        PlayCdAudioTrack(18, 2);
        PlaySampleOnVoices(0x20000, 23);
        func_8008C29C(entry_data, &results.tables[category][results.ranks[category]].name,
                      category, event, results.values);
        D_800A5B08 = results.tables[category][results.ranks[category]].name;
        FreeHeapBlock(entry_data);
        for (i = category + 1; i < 3; i++) {
            if (results.ranks[i] >= 0) {
                results.tables[i][results.ranks[i]].name = results.tables[category][results.ranks[category]].name;
            }
        }
        CombRunEventMenu(1, event, category, (int)results.values);
        results.after[0] = CombCountSetBits(gGameState.settings.values[10]);
        results.after[1] = CombCountSetBits(gGameState.settings.values[11]);
        results.after[2] = CombCountSetBits(gGameState.settings.values[12]);
        if ((gGameState.settings.values[7] & 1) == 0 && results.before[1] == 4 && results.after[1] == 5) {
            gGameState.settings.values[7] |= 1;
            unlock_value = CombRunModelPreview(0, (int)model);
            unlock = 0;
            gSavePending = 1;
        }
        if ((gGameState.settings.values[7] & 2) == 0 && results.before[2] == 4 && results.after[2] == 5) {
            gGameState.settings.values[7] |= 2;
            unlock_value = CombRunModelPreview(1, (int)model);
            unlock = 1;
            gSavePending = 1;
        }
        if ((gGameState.settings.values[7] & 4) == 0 && results.before[0] == 4 && results.after[0] == 5) {
            gGameState.settings.values[7] |= 4;
            unlock_value = CombRunModelPreview(2, (int)model);
            unlock = 2;
            gSavePending = 1;
        }
        if ((gGameState.settings.values[6] & 64) == 0 && results.after[0] == 10 && results.after[1] == 10 && results.after[2] == 10) {
            gGameState.settings.values[6] |= 64;
            gSavePending = 1;
        }
    } else {
        PlayCdAudioTrack(18, 2);
        CombRunEventMenu(0, event, 0, (int)results.values);
    }
    result = func_8008CEDC(unlock, model, unlock_value, event, results.values);
    if (model) FreeHeapBlock(model);
    StopCdAudio();
    return result;
}

// FUNCTION: COMB.BIN:0x8008C29C
int func_8008C29C(SelectionRecord *data, unsigned int *name, int category,
                  int course, unsigned int *results)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    CVECTOR color;
    unsigned char letters[4];
    int animation[4];
    SpriteTexture texture;
    RECT text_texture;
    CVECTOR text_color;
    int scroll;
    int flash;
    int index;
    int count;
    unsigned char selected;
    unsigned char previous_letter;
    int finish;
    int repeat = 0;
    unsigned int buttons;
    RenderBuffer *buffer;
    unsigned int pressed;
    int i;
    int x, y, scale;
    unsigned char *saved_name;

    texture = D_80099B84;
    text_texture = D_80099B90;
    text_color = D_80099B98;
    InitializeRenderBuffers(buffers, 0x2000);
    /* Group the two ordering-table stores with the initial name setup. */
    do {
        *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
        *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
        count = 0;
        saved_name = (unsigned char *)gGameState.settings.values;
    } while (0);
    /* The saved name occupies the first four bytes of the settings. */
    if (saved_name[0]) {
        selected = 47;
        *name = *(unsigned int *)saved_name;
    } else {
        *name = 0x40404040;
        selected = 0;
    }

    scroll = 0;
    previous_letter = 0;
    letters[0] = letters[1] = letters[2] = letters[3] = 0;
    animation[0] = animation[1] = animation[2] = animation[3] = -1;
    finish = -1;
    flash = 0;
    buttons = -1;
    index = gDisplayBuffer;

    do {
        unsigned int previous = buttons;
        buttons = ReadController(0, 0);
        pressed = buttons ^ (previous & buttons);
        if (!(buttons & 0xa000)) {
            repeat = 0;
        }
        if (finish < 0) {
            if (((buttons & 0x2000) && repeat < 2) || (pressed & 0x2000)) {
                PlaySample(19, 128);
                scroll = 16;
                previous_letter = selected;
                selected = (selected + 1) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (((buttons & 0x8000) && repeat < 2) || (pressed & 0x8000)) {
                PlaySample(19, 128);
                scroll = -16;
                previous_letter = selected;
                selected = (selected + 47) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (pressed & 0x40) {
                letters[count] = selected;
                animation[count] = 16;
                if (count == 3 || selected == 47) {
                    finish = 17;
                } else {
                    for (i = count; i < 4; i++) {
                        ((unsigned char *)name)[i] = 0x40;
                    }
                }
                if (selected == 47) {
                    PlaySample(22, 128);
                    flash = 32;
                } else {
                    PlaySample(20, 128);
                }
                count++;
            }
        } else if (pressed & 0x800) {
            finish = 1;
        }
        if ((pressed & 0x30) && count > 0 && finish < 0 && count < 4) {
            PlaySample(21, 128);
            count--;
            animation[count] = -1;
            finish = -1;
            ((unsigned char *)name)[count] = 0x40;
        }

        buffer = &buffers[index];
        *(void **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(void **)buffer->unknown_78 = AppendShadedSprite(*(u_long **)buffer->unknown_70 + 1,
            *(SPRT **)buffer->unknown_78, 16, 16, &texture, 128);
        *(void **)buffer->unknown_78 = AppendTexturePage(*(u_long **)buffer->unknown_70 + 1,
            *(DR_TPAGE **)buffer->unknown_78, texture.tpage);
        *(void **)buffer->unknown_78 = DrawString(*(u_long **)buffer->unknown_70 + 1,
            *(unsigned char **)buffer->unknown_78, &text_texture, 0x733e,
            128, 24, (*(unsigned char * (*)[1])&gEventMenuLabels)[course], &text_color, 0);

        /* results points to BpRecordResults.values, followed by the three ranks. */
        switch (category) {
        case 0:
            *(void **)buffer->unknown_78 = func_80089EB0(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 1:
            *(void **)buffer->unknown_78 = func_8008A50C(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        case 2:
            *(void **)buffer->unknown_78 = func_8008AB98(*(u_long **)buffer->unknown_70 + 1,
                *(unsigned char **)buffer->unknown_78, course, 0, 0, 256, (int)results, flash * 255 / 32);
            break;
        }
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
            *(void **)buffer->unknown_78 = AppendGridTile(*(u_long **)buffer->unknown_70 + 2,
                *(TILE_16 **)buffer->unknown_78, ((int *)results)[category + 3], count, &color);
        }

        i = 0;
        if (scroll) {
            unsigned char old_tint;
            i = __builtin_abs(scroll);
            if (i >= 8) color.b = (i - 8) * 12;
            else color.b = 0;
            old_tint = color.b;
            color.r = i * 6;
            color.g = color.b = old_tint;
            *(void **)buffer->unknown_78 = DrawTriangleImage(*(u_long **)buffer->unknown_70 + 2,
                *(unsigned char **)buffer->unknown_78, (TriangleImage *)data, 160, 120, previous_letter, 4096, &color);
            if (scroll > 0) {
                unsigned char tint;
                if (i <= 8) color.g = (8 - i) * 12;
                else color.g = 0;
                scroll--;
                tint = color.g;
                color.b = (16 - i) * 6;
                color.r = color.g = tint;
                i = scroll * scroll;
            } else {
                unsigned char tint;
                if (i <= 8) color.b = (8 - i) * 12;
                else color.b = 0;
                scroll++;
                tint = color.b;
                color.g = (16 - i) * 6;
                color.r = color.b = tint;
                i = -scroll * scroll;
            }
        } else {
            color.r = color.g = color.b = 96;
        }
        if (finish < 0) {
            *(void **)buffer->unknown_78 = DrawTriangleImage(*(u_long **)buffer->unknown_70 + 2,
                *(unsigned char **)buffer->unknown_78, (TriangleImage *)data, i + 160, 120, selected, 4096, &color);
        }

        /* Move each confirmed glyph from the center to its position in the record. */
        for (i = 0; i < 4; i++) {
            if (animation[i] >= 0) {
                if (letters[i] < 47) {
                    if (i < 3) {
                        color.r = color.g = color.b =
                            (16 - animation[i]) * 255 / 16;
                    } else {
                        color.r = color.g = color.b =
                            96 + (16 - animation[i]) * 159 / 16;
                    }
                    x = (i * 16 - 32) * (16 - animation[i]) / 16 + 160;
                    y = ((((int *)results)[category + 3] + 1) * 22 - 52) * (16 - animation[i]) / 16 + 120;
                    scale = animation[i] * 224 + 512;
                    *(void **)buffer->unknown_78 = DrawTriangleImage(*(u_long **)buffer->unknown_70 + 2,
                        *(unsigned char **)buffer->unknown_78, (TriangleImage *)data,
                        x, y, letters[i], scale, &color);
                    if (--animation[i] == -1) {
                        if (letters[i] < 47) {
                            ((unsigned char *)name)[i] = gNameAlphabet[letters[i]];
                        }
                        flash = 16;
                        if (i == 3) {
                            flash = 32;
                            PlaySample(22, 128);
                        }
                    }
                } else {
                    color.r = color.g = color.b = animation[i] * 6;
                    scale = (16 - animation[i]) * 320 + 4096;
                    *(void **)buffer->unknown_78 = DrawTriangleImage(*(u_long **)buffer->unknown_70 + 2,
                        *(unsigned char **)buffer->unknown_78, (TriangleImage *)data, 160, 120, letters[i],
                        scale, &color);
                    --animation[i];
                }
            }
        }

        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(u_long **)buffer->unknown_70);
        index = (index + 1) % 2;
        gMenuPulsePhase++;
        if (finish > 0) finish--;
        if (flash > 0) flash--;
        if (repeat > 0) repeat--;
    } while (finish != 0);

    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = index;
    return 0;
}

// FUNCTION: COMB.BIN:0x8008CEDC
int func_8008CEDC(int kind, SelectionRecord *model, unsigned int frame, int course,
                  unsigned int *results)
{
    int x = 0, y = 0;
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    RECT font;
    SpriteTexture texture;
    CVECTOR color;
    BpResultMenuChoices choices;
    unsigned short offset[2];
    int next_state;
    int next_delay;
    int alternate;
    unsigned int previous;
    int delay, selection, state, index;
    unsigned int buttons, pressed;
    int phase;
    RenderBuffer *buffer;
    DR_OFFSET *packet;

    font = D_80099B90;
    texture = D_80099B84;
    color = D_80099B98;
    choices = D_80099B9C;
    InitializeRenderBuffers(buffers, 0x2000);
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    PlaySample(15, 200);
    state = 0;
    delay = 28;
    selection = 0;
    index = gDisplayBuffer;
    buttons = -1;
    alternate = gGameState.options[6] == 0;
    do {
        next_state = state;
        next_delay = -1;
        previous = buttons;
        buttons = ReadController(0, 0);
        pressed = buttons ^ (previous & buttons);
        switch (state) {
        case 0:
            if (delay < 3) {
                x = (delay - 2) * (delay - 2) - 4;
                y = -x;
            } else if ((phase = delay - 3) < 7) {
                x = (delay - 7) * (delay - 7) - 16;
                y = -x;
            } else {
                phase = delay - 10;
                x = phase * -256 / 19;
                y = phase * 240 / 19;
            }
            if (delay == 0) {
                next_state = 1;
                next_delay = -1;
            }
            break;
        case 1:
            y = 0;
            x = 0;
            if (pressed & 0x40) {
                PlaySample(18, 128);
                if (choices.entries[selection][alternate] == state) {
                    selection = 0;
                    func_8006076C((const unsigned char *)&D_800A5B08);
                    alternate = 0;
                    gGameState.options[2] = 1;
                } else {
                    next_state = -1;
                }
            } else if ((pressed & 0x1000) && selection > 0) {
                PlaySample(17, 128);
                selection--;
            } else if ((pressed & 0x4000) && selection < alternate + 2) {
                PlaySample(17, 128);
                selection++;
            }
            break;
        }
        buffer = &buffers[index];
        *(void **)buffer->unknown_78 = buffer->allocation;
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        if (state == 0) {
            if (kind >= 0) {
                packet = (*(DR_OFFSET **)buffer->unknown_78)++;
                offset[0] = 0;
                if (index == 0) offset[1] = 256;
                else offset[1] = 0;
                SetDrawOffset(packet, offset);
                ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address;
                ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address = (u_long)packet;
                packet = func_80090094(*(u_long **)buffer->unknown_70,
                    *(void **)buffer->unknown_78, (int)model, kind, frame);
                *(DR_OFFSET **)buffer->unknown_78 = packet + 1;
                offset[0] = 160;
                if (index != 0) offset[1] = 120;
                else offset[1] = 376;
                SetDrawOffset(packet, offset);
                ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address;
                ((PrimitiveTag *)*(u_long **)buffer->unknown_70)->address = (u_long)packet;
            } else {
                *(SPRT **)buffer->unknown_78 = AppendShadedSprite(*(u_long **)buffer->unknown_70,
                    *(SPRT **)buffer->unknown_78, 16, 16, &texture, 128);
                *(DR_TPAGE **)buffer->unknown_78 = AppendTexturePage(*(u_long **)buffer->unknown_70,
                    *(DR_TPAGE **)buffer->unknown_78, texture.tpage);
                *(unsigned char **)buffer->unknown_78 = DrawString(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, &font, 0x733e, 128, 24,
                    (*(unsigned char * (*)[1])&gEventMenuLabels)[course], &color, 0);
                *(unsigned char **)buffer->unknown_78 = func_80089EB0(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 0, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_8008A50C(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 48, 0, (int)results, 0);
                *(unsigned char **)buffer->unknown_78 = func_8008AB98(*(u_long **)buffer->unknown_70,
                    *(unsigned char **)buffer->unknown_78, course, 0, 96, 0, (int)results, 0);
            }
        }
        *(PACKET **)buffer->unknown_78 = DrawSpriteGrid(
            (GsOT_TAG *)(*(u_long **)buffer->unknown_70 + 1),
            *(PACKET **)buffer->unknown_78, x, y, 0, 0);
        *(SPRT **)buffer->unknown_78 = CombDrawResultValues(*(u_long **)buffer->unknown_70 + 2,
            *(SPRT **)buffer->unknown_78, x, y,
            state == 0 ? -1 : choices.entries[selection][alternate], (int *)results, alternate);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(u_long **)buffer->unknown_70);
        index = (index + 1) % 2;
        if (delay >= 0) delay--;
        state = next_state;
        if (next_delay >= 0) delay = next_delay;
        frame++;
        gMenuPulsePhase++;
    } while (state >= 0);
    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = index;
    return choices.entries[selection][alternate];
}
