#include "hp.h"
#include "bp.h"

extern int FreeHeapBlock(void *allocation);

extern void HpFreeTrail(void *allocation);
extern void HpFreeSkyRings(void);
extern HpCleanupResource *gHpPlayers;
extern void *gHpPlayerCompanion;
extern GsOT_TAG *gHpFirstOrderingTableTags;
extern GsOT_TAG *gHpSecondOrderingTableTags;
extern int *gHpRunWorkspace;

extern PACKET *gHpPacketBuffers[2];
extern GsOT gHpOrderingTables[2];
extern GsOT *gHpActiveOrderingTable;

extern unsigned int gHpRunAccumulator;

extern int gHpRunVSyncInterval;

extern PACKET *gPacketCursor;
extern TILE gHpAdditiveFadeTile;
extern DR_MODE gHpAdditiveDrawMode;
extern void HpAppendDrawModeCopy(GsOT_TAG *tag, DR_MODE *mode);

extern TILE gHpSubtractiveFadeTile;
extern DR_MODE gHpSubtractiveDrawMode;

extern int gScreenWidth;
extern int gScreenHeight;
extern DVECTOR gHpViewCenter;
extern short gHpFirstClipX;
extern short gHpFirstClipY;
extern short gHpViewWidth;
extern short gHpViewHeight;

extern void HpDrawPlayerHud(GsOT *ot, HpCleanupResource *resource, int from, int to);
extern int HpRenderPlayerView(GsOT *ot, int index, int from, int to, int mode);
extern void HpScrollCourseTexture(void);
extern void HpAppendViewportTile(GsOT *ot, int index, RECT *clip, unsigned char r, unsigned char g, unsigned char b);
extern void ProcessVoiceQueue(void);
extern void FlushSoundQueue(void);
extern short gHpCourseColorIndex;

extern void func_8005E808();
extern void HpResetViewTimer(HpCleanupResource *resource);
extern void HpSetCameraState(HpCleanupResource *resource, int state);
extern int func_80061080(HpCleanupResource *resource, int different);
extern void HpDrawScene(GsOT *ot, short *state, void *position, int mode, int value);
extern int HpResolvePlayerMode(int mode, int value);
extern void func_80078778(GsOT *ot, void *scratch, int distance);
extern void func_80079450(GsOT *ot, int x, int y, int z, int mode, void *scratch, int different);
extern void HpDrawPlayerObjects(GsOT *ot, HpCleanupResource *resource, int index);
extern void HpDrawPlayerEffects(GsOT *ot, HpCleanupResource *resource);
extern SVECTOR gHpScreenScale;
extern short *gHpSelection;
extern int gHpScratchOffset;
extern int gHpPlayerViewFlags;

extern int gHpSceneDrawCount;
extern int gHpHighlightedSceneIndex;
extern MATRIX gIdentityMatrix;
extern HpRenderEntry *gHpRenderEntries;
extern int gHpSceneDepthLimit;
extern void func_8005DA00(GsOT *ot, short *state, void *position,
                          int index, int fifth, int sixth, int seventh,
                          int mode, int ninth);

extern void *memset(unsigned char *destination, unsigned char value, int size);
extern int gHpObjectDepthShift;
extern long gHpObjectScales[];
extern void HpUpdateObjectAttributes(HpCleanupResource *resource);
extern void HpDrawSurfaceMarker(GsOT *ot, HpCleanupResource *resource, unsigned int shift);

extern PACKET *HpDrawCourseQuad(GsOT *ot, int mode, PACKET *packet, void *position);
extern void HpScrollUpperTexture(void);
extern void HpScrollLowerTexture(void);
extern void HpCycleTextureFrames(void *resource);
extern int gHpCourseEffectIndex;
extern void *gHpCourseTextureData;

extern void HpDrawEffectObject(GsOT *ot, short kind, short flags, int index,
                          int *position, int shift, u_long *scratch);

extern int func_8007D964(int speed, short angle, int active, int mode, int boost);

extern void HpDrawAnimatedBanner(GsOT *ot, void *position, int different);
extern void func_8006B9E4(GsOT *ot, int kind, void *position, int different, int mode);
extern void HpDrawMenuTransition(GsOT *ot, void *position, int different);
extern void HpDrawThreeDigits(GsOT *ot, unsigned int value, int mode, int flags);
extern void HpDrawConditionalHudIcon(GsOT *ot, int different);
extern int gHpGameplayMode;

extern int HpScaleCourseProgress(int mode, int index);

extern int HpDrawDistanceIndicator(GsOT *ot, HpCleanupResource *resource, unsigned int flags, int fourth, int fifth);


extern int func_80064D50();
extern void HpInitializePlayerCamera(void *resource);
extern void func_8005FA78(void *data, short mode, int value, int x, int y, int z);
extern void func_8005F618(void *destination, void *record, void *extra);
extern int HpGetPathPosition(short side, short first, short second, VECTOR *position, short reverse);
extern void HpResetTrail(HpEffects *effects);
extern int HpPlacePlayerOnSurface(void *resource, int index, short x, short y, short z);
extern void func_8006359C(void *resource, int mode, int direction);
extern void HpResetPlayerState(void *resource, int reverse);

extern int func_800876F0(void);

extern int AcquireSoundFlag(void);
extern void PauseCdAudio(void);

extern int ReleaseSoundFlag(void);
extern void ResumeCdAudio();


extern void func_8008FA24(int *destination, int *source);
extern long HpGetPlanarLength(short x, short z);
extern MATRIX *RotMatrixX(long angle, MATRIX *matrix);
extern MATRIX *RotMatrixY(long angle, MATRIX *matrix);

extern MATRIX *RotMatrixZ(long angle, MATRIX *matrix);
extern VECTOR gHpDefaultPoseRotation;

extern int gHpSurfaceForceY;
extern int gHpSlowSurfaceForceY;
extern int gHpAlternateSurfaceForceY;
extern void func_8006F538(HpPoseState *pose, VECTOR *position);

extern long SquareRoot12(long value);
extern int abs(int value);

extern int HpCalculateSlopeAlongHeading(HpPoseState *pose, int angle);

extern int gHpBaseAcceleration;
extern int gHpAlternateAcceleration;

extern void HpRotateShortVector(SVECTOR *destination, SVECTOR *source);

extern short *gHpAudioSettings;
extern int gHpSessionLights[12];
extern int gHpSessionState;
extern HpModelHeader *gHpCourseEffectModel;
extern int gHpCourseModelInitialized;
extern void HpSelectRecordPath(int mode);
extern void HpConfigureCourseLighting(int mode);
extern void func_800907F8(int *first, int *second, int *third);
extern void func_80074748(HpCleanupResource *resource, short *settings, HpReplayState *saved);
extern void HpResetCourseCollision(void);
extern void func_8005AF44(int mode, int enabled, int flag, int fourth, int fifth);
extern void HpResetHalfpipeScores(int mode);
extern void HpInitializeHudPolygon(int flag);
extern void HpResetTransitionCounter(void);
extern void HpSelectCourseTables(int mode);
extern void HpResetInputState(void);
extern void HpLoadCoursePalette(short mode);
extern void func_8008027C(HpModelHeader *model, short course, short initialized, short reverse);
extern void HpOrientCourseMesh(short reverse);
extern void HpInitializeCourseCamera(int mode);

extern void *AllocateFromHeapStart(unsigned int size);
extern HpModelHeader *gHpSceneModel;
extern HpCoordinateHeader *gHpSceneCoordinates;
extern GsDOBJ2 *gHpSceneObjects;
extern GsCOORDINATE2 *gHpSceneCoordinateArray;

extern unsigned int gHpAnimationFlags;
extern unsigned int gHpRecordFrame;
extern unsigned int gHpRecordIndex;
extern unsigned int gHpRecordCounter;
extern unsigned int gHpRecordOffset;
extern unsigned int gHpRunFrameOrTime;
extern char *gHpActiveRecordPath;
extern char gHpRecordPath[30];

extern HpLightingTable gHpCourseLighting;
extern int gHpSpecialAttributesEnabled;

extern int gHpCameraClipParameter;

extern BpStartOffsets D_80091B08;
extern BpStartOffsets D_80091BC8;

extern void HpSetupRiderAnimation(void *first, void *second, int player, int special);
extern HpRiderCourseValues gHpRiderCourseValues;
extern HpRiderBaseValues gHpRiderBaseValues;
extern HpRiderCourseFlags gHpRiderCourseFlags;
extern HpRiderCourseScales gHpRiderCourseScales;
extern HpRiderProfile gHpRiderProfiles[8];
extern int gHpRiderCourseIndex;

extern unsigned long *gHpRiderModel;
extern unsigned long *gHpAlternateRiderModel;
extern BpAnimationHeader **gHpAnimationTable;
extern BpAnimationHeader **gHpAnimationSource;
extern void HpInitializeAnimationObjects(BpAnimationState *state, GsDOBJ3 *objects,
                         GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters,
                         int object_count, unsigned long *pmd);
extern void HpInitializeAnimationPose(BpAnimationState *state, void *parent, int animation,
                         int offset, int extent);

extern BpAnimationFrame *HpApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);
extern GsCOORDINATE2 *HpBuildAnimationHierarchy(BpAnimationState *state, GsCOORDINATE2 *parent,
                                 int offset, int extent);

extern void ReverseByteBlocks(unsigned char *buffer);
extern void ReverseNibbleBlocks(unsigned char *data);
extern RECT gHpFirstRiderImage;
extern RECT gHpSecondRiderImage;
extern RECT gHpFirstRiderDetail;
extern RECT gHpSecondRiderDetail;

extern HpCharacterBanks gHpCharacterSoundBanks;
extern HpCourseBanks gHpCourseSoundBanks;
extern void HpLoadSoundBanks(int course_bank, int character_bank);

extern void ResetSoundPlayback(void);
/* The resident routine stores mode as an unsigned byte. This call passes -1
   in the full argument register. */
extern void BeginSoundBankLoad();
extern int PollSoundBankLoad(void);

extern BpAnimationFrame *HpApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                       BpAnimationState *state, const int *coordinate_indices,
                                       unsigned long *pmd, int mode);

extern void HpClearScoreRecord(HpClearRecord *record);
extern short gHpScoreRecordCount;
extern short gHpScoreState;
extern HpClearRecord gHpFirstScoreRecord;
extern short gHpSecondTimeMetric;
extern short gHpSecondScoreMetric;
extern short gHpSecondBonusMetric;
extern short gHpSecondStyleMetric;
extern short gHpSecondPenaltyMetric;
extern unsigned char gHpSecondScoreFlag0;
extern unsigned char gHpSecondScoreFlag1;
extern unsigned char gHpSecondScoreFlag2;
extern unsigned char gHpSecondScoreFlag3;
extern unsigned char gHpSecondScoreFlag4;
extern unsigned char gHpSecondScoreFlag5;

extern int HpFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int mode);

extern int QueueVoiceSample(unsigned long voice_bit, int sample_index);

extern BpMoveAlias gHpMoveAliases[5];

extern int HpAdjustInputOffset(BpResetEntry *entry, int amount,
                        unsigned int positive, unsigned int negative, unsigned int held);

/* The resident queue routine consumes a byte, but these calls pass signed
   table entries in the full argument register. */
extern int QueueVoiceCommand();
extern int rand(void);

extern HpAngleRatingTable gHpAngleRatings;
extern HpBonusRatingTable gHpBonusRatings;

extern POLY_FT4 gHpHudPolygon;
extern char gHpHudTimeTemplate[9];
extern char gHpHudTimeText[9];
extern int gHpHudPolygonState;
extern int gHpHudPolygonFrame;

extern int HpGetFixedPlanarLength(short x, short z);
extern int HpDrawDistanceDigits(GsOT_TAG *tag, int value, int x, int y);
extern void HpDrawDistanceIcon(GsOT_TAG *tag, int x, int y);
extern int HpDrawFixedDigits(GsOT_TAG *tag, int value, int x, int y, int digits);

extern int gHpHudIconVisible;
extern int gHpHudIconTimer;
extern void HpDrawStatusIcon(GsOT *ot);

extern void HpDrawPositionedIcon(GsOT *ot, int x, int y);

extern SVECTOR gHpMarkerVertex;
extern MATRIX gViewMatrix;

extern char gHpFakiePrefix[10];
extern char gHpAlleyOopPrefix[11];
extern char gHpDegreesFormat[4];
extern char gHpTrickConnector[5];
extern char gHpToFakieSuffix[10];
extern char *gHpTrickPrefixes[2];
extern char *gHpTrickNames[2][13];
extern char *gHpTrickSuffixes[6];

extern PACKET *HpAppendAnimatedBanner(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern PACKET *HpAppendMenuTransition(GsOT_TAG *tag, PACKET *packet, int *state, int shift);

extern PACKET *HpAppendAnimatedBackground(GsOT_TAG *tag, PACKET *packets, int *data, int different);

extern void HpDrawScoreDigits(GsOT *ot, int x, int y, int value, int mode);
extern void func_80076F30(GsOT *ot, int x, int y, unsigned int time);
extern void HpDrawTimeText(GsOT *ot, int x, int y, unsigned int time);
extern void HpDrawTextAt(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern void HpDrawSplitIcon(GsOT *ot, int x, int y, int mode);
extern int gHpDigitFont;

extern void HpDrawAnimatedDigits(GsOT *ot, int x, int y, int value, int frame);

extern char gHpCounterFormat[6];
extern int gHpHudFont;
extern void HpSetFontStyle(int font, int translucent, unsigned char red,
                          unsigned char green, unsigned char blue);

extern int gHpCoursePointTolerance;
extern int gHpCoursePointListCount;
extern BpCoursePoint *gHpCoursePointLists[2];
extern int gHpCoursePointCounts[2];
extern BpCoursePoint gHpCoursePointsA[2];
extern BpCoursePoint gHpCoursePointsB[5];
extern BpCoursePoint gHpCoursePointsC[6];
extern BpCoursePoint gHpCoursePointsD[3];
extern BpCoursePoint gHpCoursePointsE[4];
extern BpCoursePoint gHpCoursePointsF[2];

extern int HpProjectOntoSegment(VECTOR *start, VECTOR *end, VECTOR *position, VECTOR *projection);

extern int func_8006ED40(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                         SVECTOR *hit_start, SVECTOR *hit_end, int mode);
extern void HpDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);
extern void func_80072198(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface);

extern int func_8006DADC(VECTOR *position, int entry, BpSurfaceState *surface, int mode);

extern HpBoundaryPoint *gHpCourseVertices;
extern HpBoundarySegment *gHpCourseEdges;
extern unsigned short gHpCourseVertexCount;
extern unsigned short gHpCourseEdgeCount;

extern HpCourseRecord gHpCourseStatusTable[][2];
extern int gHpCollisionCooldown;
extern int gHpCollisionState;
extern int gHpLastCollisionIndex;
extern int gHpCollisionFlags;
extern HpCourseRecord *gHpCourseStatus;
extern int gHpPlayerHeading;
extern int gHpFirstCourseTrigger;
extern int gHpSecondCourseTrigger;
extern void HpClearCollisionCache(void);

extern int gHpCollisionCacheCount;
extern int gHpCollisionCache[64];

extern HpCollisionSounds gHpCollisionSounds;

extern unsigned int HpReadBothControllers(void);
extern unsigned int HpIgnoreButtons(unsigned int buttons);
extern void HpStepPlayerSequence(HpTransitionPlayer *player, int animation, int mode, int value);
extern void HpUpdateCoursePalette(short mode);
extern void HpSetRotationAngles(SVECTOR *rotation);
extern void func_8006C3B4(HpForceOwner *owner);

extern unsigned char gHpSubtractiveIntensity;

extern int gHpTransitionCounter;

extern HpCourseStartSelection gHpCourseStartSelection;
extern int *gHpCourseValues;

extern void HpUpdateRecoveryPose(HpFramePlayer *player, int mode, int index);

extern void func_80060704(HpControlPlayer *player, int mode, int direction);

extern unsigned int gHpControllerState;
extern int gHpFirstControllerState;
extern int gHpSecondControllerState;

extern unsigned int ReadController(int port, unsigned char *state);

extern SPRT *gHpHudSprites;
extern DR_MODE *gHpHudDrawModes;
extern void HpConfigureHudSprite(int index, int u, int v, int clut_x, int clut_y,
                          int width, int height, int x, int y, int blend);

extern void func_8008F408(GsOT_TAG *tag, int font);
extern void HpAppendSpriteCopy(GsOT_TAG *tag, SPRT *sprite);

extern void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y);
extern void SetTextureMode(int value);
extern int HpRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                         unsigned short width, unsigned short height,
                         unsigned short display_width, unsigned short display_height, int mode);
extern void HpConfigureDigitSprite(int index, int texture_x, int texture_y, int clut_x,
                          int clut_y, int width, int height,
                          int display_width, int display_height, int mode);
extern void HpConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
                          int clut_x, int clut_y, int width, int height,
                          int display_width, int display_height);
extern POLY_GT4 gHpGaugeQuad;

extern SPRT *gHpDigitSprites;
extern DR_MODE *gHpDigitDrawModes;
extern DVECTOR *gHpDigitSizes;

extern int gHpFontCount;
extern HpHudFontInit gHpFonts[8];

#include "hp_digits.h"
#include "hp_variable_digits.h"

extern SVECTOR *gHpSkyVertices;

extern int gHpRandomPointCount;
extern BpRandomPoint *gHpRandomPoints;

extern CVECTOR gHpTrailDefaultColor;

extern SpriteTexture gHpBannerTexture;
extern POLY_FT4 *AppendShearedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                              int spacing, int x, int y, SpriteTexture *texture);
extern PACKET *HpAppendSpinningQuad(GsOT_TAG *tag, PACKET *packet, int x, int scale);
extern PACKET *func_8007A8C8(GsOT_TAG *tag, PACKET *packet, int frame);

extern BackgroundTextures gHpBackgroundTextures;
extern BackgroundTextures gHpAlternateBackgroundTextures;
extern SPRT *AppendShadedSprite(unsigned long *ordering_table, SPRT *sprite,
                         short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ordering_table, DR_TPAGE *packet,
                            unsigned int tpage);

extern SpriteTexture gHpFlagBannerTexture;
extern POLY_FT4 *HpAppendBannerNumber(unsigned long *ordering_table, POLY_FT4 *packet,
                             int x, int y, int value);

extern char gHpBannerSuffix[4];

extern int HpScaleCourseFiveProgress(int value, int scale);
extern int HpScaleCourseSixProgress(int value, int scale);
extern int HpScaleCourseEightProgress(int value, int scale);
extern int HpScaleCourseNineProgress(int value, int scale);

extern BpPathRow *gHpPathRows;
extern BpTurnChances D_80092C20;
extern short D_8009AB2C[8];
extern short D_8009AB3C[8];
extern int HpCalculateHeading(int x1, int z1, int x2, int z2);

extern BpScrollingQuad gHpScrollingQuads[4];
extern DR_TWIN gHpSecondaryTextureWindows[2];
extern DR_TWIN gHpTextureWindows[2];

extern BpQuadTemplate gHpQuadVertices;
extern BpQuadTemplate gHpQuadNormals;

extern void HpPrepareModelObjects(HpModelHeader *model);
extern void HpPrepareModelCoordinates(HpCoordinateHeader *coordinates);
extern void HpPrepareRelativeVectors(HpRelativeVectorHeader *data);

extern short gHpCourseScrollTimer;
extern u_long gHpCourseScrollBuffer[];

extern u_long gHpSavedCoursePalette[];

extern short gHpCourseModelFrames[2];
extern short gHpCourseModelScales[2];
extern SVECTOR gHpEffectRotations[2];
extern int gHpCourseRotationX[2];
extern int gHpCourseRotationY[2];
extern int gHpCourseRotationZ[2];
extern int gHpCoursePositionX[2];
extern int gHpCoursePositionY[2];
extern int gHpCoursePositionZ[2];
extern GsCOORDINATE2 gHpCourseModelCoordinate;
extern GsDOBJ2 gHpCourseModelObject;

extern short gHpUpperScrollTimer;
extern u_long gHpUpperScrollBuffer[];

extern short gHpLowerScrollTimer;
extern u_long gHpLowerScrollBuffer[];

extern unsigned int gHpTextureCycleTimer;
extern short gHpTextureFrame;

extern int gHpCameraFrame;
extern int gHpCameraRecordIndex;
extern short gHpCameraMode;
extern unsigned short gHpCameraInitCount;
extern HpCameraScript *gHpCameraRecords;
extern int gHpCameraRecordCount;

extern unsigned short gHpScoreAnimationFrame;
extern short gHpPreviousScoreRow;
extern PACKET *HpAppendScoreRow(unsigned long *tag, PACKET *packet, short index,
                              short value, short x, short y);
extern PACKET *HpAppendScoreTotal(unsigned long *tag, PACKET *packet, short value, short x, short y);

extern PACKET *HpAppendScoreGlyph(unsigned long *tag, PACKET *packet, int glyph, int x, int y, int mode);

extern void PlayCdAudioTrack(int track, int mode);
extern int PlaySample(int sample, int volume);
extern unsigned short gMenuPulsePhase;
extern SpriteTexture gHpTransitionTexture;
extern PACKET *HpAppendTransitionTiles(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y, int mode, int phase);
extern PACKET *DrawSpriteGrid(GsOT_TAG *tag, PACKET *packet, int x, int y,
                            int offset_x, int offset_y);

extern HpMenuTextures gHpTransitionTiles;
extern PACKET *HpDrawSpacedIcons(GsOT_TAG *tag, PACKET *packet, int x, int y, int width);

extern SpriteTexture gHpHalfpipeMenuTexture;
extern PACKET *HpDrawRecordPanel(unsigned long *ordering_table, PACKET *packet,
                              int x, int y, int selection, int mode);

extern HpMenuColors gHpRecordMenuColors;
extern HpProgressTextures gHpRecordProgressTextures;
extern PACKET *HpDrawRecordLabel(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int index, unsigned int *record, int selected);
extern PACKET *HpDrawRecordValue(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *HpDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *DrawBeveledPanel(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern HpMenuTextures gHpRecordLabels;
extern HpStatusIcons gHpStatusIcons;
extern HpStatusPages gHpStatusPages;
extern HpStatusTextures gHpRecordStatusTextures;
extern SPRT_16 *AppendSprite16(unsigned long *ordering_table, SPRT_16 *sprite,
                            short x, short y, Sprite16Texture *texture, unsigned char shade);

extern RECT gHpRecordTextTexture;
extern CVECTOR gHpRecordTextColor;
extern unsigned char *DrawString(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned char *string, CVECTOR *color, unsigned short mode);

extern SpriteTexture gHpRecordValueSuffix;
extern SpriteTexture gHpRecordValueSeparator;

extern int FindDescendingRank(unsigned int *records, unsigned int value);
extern int AllocateAndReadDiscFile(char *filename, SelectionRecord **destination, int allocator);
extern void PlaySampleOnVoices(unsigned long voices, int sample);
extern void StopCdAudio(void);
extern int func_800895BC(SelectionRecord *resource, unsigned int *name, int rank);
extern void func_8008836C(int selection, int mode);
extern int HpRunHalfpipeResults(int rank, unsigned int score, char *first, char *second);
extern int gSavePending;
extern char gHpNameEntryPath[18];

extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern short gDisplayBuffer;
extern SpriteTexture gHpHalfpipeResultTexture;
extern HpMenuResults gHpHalfpipeMenuResults;
extern PACKET *HpDrawHalfpipeResults(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int selected, int rank, unsigned int score,
                            char *first, char *second);

extern HpMenuTextures gHpHalfpipeOptions;
extern HpMenuTextures gHpHalfpipeResultLabels;

extern HpMarkerTextures gHpMarkerTextures;

extern int gHpClipLeft;
extern int gHpClipTop;
extern int gHpClipRight;
extern int gHpClipBottom;

extern int gHpClipNearLimit;
extern int gHpClipDistance;
extern EVECTOR gHpClipWorkspace[];

extern SVECTOR gHpCachedRotation;
extern SVECTOR gHpRotation;
extern MATRIX gHpRotationMatrix;
extern MATRIX gHpInverseRotationMatrix;

extern void func_80090038(GsDOBJ3 *object);

extern void *func_80090944(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern void *func_800913C0(void *command, BpAnimationState *state,
                            const int *coordinate_indices, unsigned long *pmd, int mode);

extern unsigned int HpUpdateRunAccumulator(unsigned int value, int mode);
extern void HpSetRunMode(int value);
extern void HpInitializeOrderingTable(GsOT *ot, GsOT_TAG *tags, unsigned long length);
extern void HpConfigureViewports(int mode);
extern void HpConfigureRider(HpRider *rider, int player, int character, int tuning, int option,
                          void *first, void *second, void *third);
extern void func_80063C48(HpRideResource *data, void *companion, int enabled, int mode,
                          int option, int flags);
extern void HpInitializeRiderState(HpRideResource *data, HpStartRecord *record, int keep_pose, int keep_motion);
extern int D_80099488;
extern int D_8009948C;
extern HpRider D_8009949C[1];
extern HpImpactCamera *D_80099498;
extern BpMenuEntry D_80093370[160];
extern BpMenuEntry *D_8009A774;
extern int D_8009A778;
extern unsigned char D_8009BAF0;
extern char *D_8009BC48[6];
extern SVECTOR D_80099478;
extern short D_8009A770;
extern int D_8009A7BC[5];
extern char D_80091870[9];
extern char D_8009187C[5];
extern char D_80091884[8];
extern char D_8009188C[7];

extern int HpMeasureSegmentOffset(BpPlayer *player, VECTOR *start, VECTOR *end, VECTOR *position, unsigned int surface);

extern int HpFormatTrickName(HpTrickNameState *state, char *name, int mode);
extern int func_8006A41C(void);
extern int HpUpdateHalfpipeRecords(int character, int board, unsigned int score, unsigned int best,
                          char *first, char *second);

extern int func_80074958(HpCleanupResource *resource);

extern PACKET *func_8007AD8C(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern void func_8006B0A8(GsOT *ot, HpScoreRecord *entry);

extern HpTrickLabels D_8009225C;
extern char D_80092294[7];
extern char D_8009229C[7];
extern char D_800922A4[5];
extern char D_800922AC[6];

extern int D_8009BC08;
extern PACKET *func_8007C4E8(GsOT_TAG *tag, PACKET *packet, int value, int *state, int shift);
extern void func_80076D14(GsOT_TAG *tag, int value, int mode, int first, int second);
extern void func_80075A04(GsOT *ot, int first, int second);
extern void func_80075AD8(GsOT *ot, int offset);

extern int func_8008EE80(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
                         SVECTOR *maximum, SVECTOR *minimum, SVECTOR *intersection);

extern short D_80093E18;
extern short D_80093E1A;

extern void func_8008F6A8(GsOT_TAG *tag, int font, char *text, int x, int y, int mode);
extern char D_80092A44[9];
extern int D_80093E1C;

extern HpResourceSnapshot *D_8009BAAC;

extern char D_80092A6C[4];

extern int func_80078248(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                         int x, int y, int advance_x, int advance_y, int wrap);
extern void func_800783C8(GsOT_TAG *tag, SPRT *sprite);

extern CVECTOR D_8009AABC;

extern HpRatingTextures D_80092AA4;
extern HpRatingTimings D_80092AEC;
extern int D_80095A28;
extern int D_80095A2C;
extern POLY_FT4 *HpAppendScaledRotatedQuad(unsigned long *ordering_table, POLY_FT4 *packet,
                              int x, int y, SpriteTexture *texture, int scale, int angle);
extern POLY_FT4 *func_8007BAC8(unsigned long *ordering_table, POLY_FT4 *packet,
                              int x, int y, int value, int offset);
extern POLY_FT4 *func_8007BD1C(unsigned long *ordering_table, POLY_FT4 *packet, int value, int frame);
extern POLY_FT4 *func_8007C0B4(unsigned long *ordering_table, POLY_FT4 *packet, int value, int frame);

extern HpBannerTextures D_80092B34;
extern HpMenuTextures D_80092B70;
extern HpBounceTimes D_80092B90;
extern short D_8009AAC0;
extern short D_8009AAC4;
extern POLY_FT4 *func_8007CE28(unsigned long *ordering_table, POLY_FT4 *packet,
                              int y, SpriteTexture *texture, int offset);

extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern int D_80095A80;
extern int D_80095A84;
extern short D_80095A88;
extern int D_8009AAE0;
extern void SetVoiceVolume(unsigned long voices, int volume);

extern int D_8009AAEC[8];
extern int D_8009AB0C[8];
extern void func_8009056C(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr);

#include "ending.h"

extern void ResetSerialConnection(void);
extern void ConfigureDisplay(int width, int height);
extern int func_800621D8(FileLoadState *state, int mode);
extern int UploadTim(void *data);
extern void HpReleaseLoadedFiles(FileLoadState *state);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern int QueueFileSet(FileLoadState *state, short mode);
extern void ShowCardMessage(void);
extern short gCdTrackOrder[10];
extern CardGameSettings *D_8009B880;
extern int *D_8009BA74;
extern CardGameRecord *D_8009B870;

extern void func_8007854C(unsigned char red, unsigned char green, unsigned char blue,
                          int heading, int pitch);
extern CVECTOR D_80091894;

extern int gSerialLinkState;
extern char D_80091898[7];
extern char D_800918A0[31];
extern int QueueSample(int sample_index, unsigned char volume);
extern void HpRenderGameplayFrame(int from, int to, int mode);
extern void HpUpdatePlayerSound(HpCleanupResource *resource, int index);
extern void HpInitializeCourseHeading(void);
extern void HpInitializePlayerHud(int mode, unsigned int flags);
extern unsigned int func_8005F664(unsigned int time, int elapsed);
extern int func_8005F768(HpResultState *state);
extern int HpOpenPlayerMenu(HpRideResource *data);
extern void HpPauseGameplayAudio(void);
extern void HpResumeGameplayAudio(void);
extern void func_80065104(HpRunPlayer *player, int mode, int flags);
extern int HpQueueAvailableVoice(int sample_index);
extern void HpRunPlayerSequence(HpTransitionPlayer *player, HpTransitionPlayer *second, int mode);
extern int func_80073500(HpRunPlayer *player, HpRunPlayer *second);
extern void HpRunPlayerTransition(HpFinishPlayer *player, HpFinishPlayer *second);
extern int func_800740E4(GsOT *ot, char **entries, unsigned short count, short x, short y,
                         unsigned int buttons, unsigned int previous);
extern void HpResetRunScore(BpRunScore *run);
extern void HpUpdateImpactCamera(HpImpactPlayer *player, int impact, VECTOR *position);
extern void func_80074B20(HpRunPlayer *player, int index);
extern void HpUpdateRespawnState(HpFramePlayer *player, int mode, int index);
extern void HpDrawFinalHudIcon(GsOT *ot);
extern void func_8007D814(int mode, int flags);
extern void HpStopNoiseVoices(int value);

extern int HpTestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal);
extern void func_8008AD34(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch);
extern void HpDrawCourseEffects(GsOT *ot, void *position, int kind, int value);

extern int HpSlideHudIcon(GsOT *ot, int move_left, int position, int x, int y);
extern void HpDrawAnimatedValue(GsOT *ot, int *state, int frozen, int value);
extern void HpDrawAnimatedBackground(GsOT *ot, void *data, int different);
extern void func_8006B2BC(GsOT *ot, HpScoreRecord *record, void *position, int different, int value);
extern void HpDrawSlidingCounter(GsOT *ot, int *counter, int different, int value, int direction);
extern void HpDrawRunSplits(GsOT *ot, int *times, int count, HpScoreRecord *records,
                          int record_count, int x, int y, int mode, int penalty);

extern long D_8009BAC0;
extern long D_8009BAC8;

extern void HpResetPlayerPose(HpRampOwner *player);
extern int func_80080AB0(HpViewOwner *player);
extern int HpUpdateMotionTransform(HpSlopeOwner *player, int active, int frozen);

extern int D_8009A864;
extern int func_800628DC(FileLoadState *state, short *settings);
extern int func_8005B474(void);
extern int HpAllocateHudSprites(void);
extern int HpAllocateDigitSprites(void);
extern void HpSaveCoursePalette(void);
extern void HpLoadCourseSoundBanks(void);
extern void HpInitializeHudSprites(void);
extern void HpInitializeDigitSprites(void);
extern void func_80063270(HpModelHeader *model, HpRenderEntry *entries, int count);
extern void HpInitializeCourseSession(short *settings, int kind, int mode, int fourth);
extern void HpInitializeClipping(int near_limit, int distance);
extern void HpInitializeRandomPoints(int count);
extern int func_8005BCB0(int mode, int end_frame);
extern void HpFreeRandomPoints(void);
extern void HpFreePlayerResources(void);
extern void HpFreeSceneObjects(void);
extern void HpFreeDigitSprites(void);
extern void HpFreeHudSprites(void);

extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern int UploadTimAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern void HpFlipRiderTextures(int flip_first, int flip_second);
extern int HpAllocateSceneObjects(void);
extern BpAnimationHeader **D_8009A7F4;
extern HpModelResources *D_8009A7E0;
extern HpGeometryHeader *D_8009A7EC;
extern HpModelHeader *D_8009A7FC;
extern GsDOBJ2 D_8009A800;
extern GsCOORDINATE2 D_8009A810;
extern HpModelHeader *D_8009BC18;


extern int D_8009399C[13];
extern unsigned short D_800939D0[16];
extern unsigned short D_800939F0[8];
extern void HpCalculateHalfpipeScore(HpScoreInput *score, HpClearRecord *record, HpScoreInput *entry);
extern void HpCalculateTrickBonuses(BpScore *score, HpClearRecord *record, int mode);
extern void HpCombineTrickBonuses(BpScore *score);
extern int HpSumTrickBonuses(BpScore *score);

extern PACKET *HpAppendScorePanel(unsigned long *tag, PACKET *packet,
                            short first, short second, short third, short fourth,
                            short fifth, short extra, short x, short y, short active);

/* Scalar views of the existing 16-byte clear record. */

extern char D_800922B4[2];
extern char *strcat(char *destination, char *source);

extern POLY_FT4 *HpAppendFlagBanner(unsigned long *ordering_table, POLY_FT4 *packet,
                              unsigned int flags, int *state, int paused, int value);

extern int HpFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position, int list, int index);
extern int HpComputeProjectedHeading(VECTOR *first, VECTOR *second, VECTOR *position, VECTOR *destination, int speed);
extern unsigned int func_800706BC(HpCoursePlayer *player, VECTOR *previous, VECTOR *position, int height);
extern void func_80070BF4(HpCoursePlayer *player, VECTOR *previous, VECTOR *position);
extern int func_8006CDB8(HpCoursePlayer *player, int damping);

#include "sbc1.h"

extern unsigned int func_8006DDE0(BpModelObject *object, SVECTOR *position, BpSurfaceState *surface);

extern int HpIntersectWorldEdges(VECTOR *first, VECTOR *second, VECTOR *start, VECTOR *end, VECTOR *intersection);

extern HpTriggerSounds D_8009274C;

extern HpCollisionTable D_800928CC;
extern HpCollisionTable D_800928EC;

extern char D_80092A50[2];

extern void HpLimitPlayerSpeed(HpSpeedOwner *owner, int adjust, int half_limit, int strong_brake);

#include "hp_time_digits.h"

extern DVECTOR D_8009BB08[4][16];

extern int D_8009AAC8;
extern int D_8009AACC;
extern int D_8009AAD0;
extern int D_8009AAD4;
extern int D_8009AAD8;

extern int HpIntersectShortEdges(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                         SVECTOR *edge_end, SVECTOR *intersection);

extern int HpCheckEntryCollision(BpPlayer *player, VECTOR *start, VECTOR *end, int entry_index, int mode);
extern int HpCheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start, BpSurfaceState *end);
extern short D_80093BE4;
extern short D_80093BE6;

extern unsigned short gSoundLock;

extern SpriteTexture D_800930BC;
extern short gMenuBuffer;

extern PACKET *HpDrawHalfpipeMenu(unsigned long *ordering_table, SPRT *sprite,
                             unsigned int buttons, int *state, int x, int y);

extern PACKET *DrawTriangleImage(unsigned long *ot, PACKET *packet, TriangleImage *image,
                           int x, int y, int glyph, int scale, CVECTOR *color);
extern PACKET *AppendGridTile(unsigned long *ot, TILE_16 *tile, int row, int column, CVECTOR *color);

extern int gModelBlendMode;
extern int gModelAttributeBit5;
extern int gTriangleSubdivisionEnabled;
extern int gModelAttributeBit6;
extern int gModelAttributeBit8;
extern int gModelAttributeBit30;
extern DR_MODE D_8009B550;
extern short HpGetClipCode(short x, short y);
extern int HpTestTriangleBounds(DVECTOR *first, DVECTOR *second, DVECTOR *third);
extern PACKET *func_8008E1B4(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern PACKET *func_8008D6A4(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
                             PACKET *packet, int count, int shift, GsOT *ot, BpGT3Scratch *scratch);
extern POLY_G3 *func_8008D018(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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
extern PACKET *func_8008BA2C(TMD_P_TNF3 *primitive, SVECTOR *vertices, PACKET *packet,
                             int count, int shift, GsOT *ot, u_long *scratch);
extern PACKET *GsTMDfastNG3(TMD_P_NG3 *primitive, VERT *vertices, PACKET *packet,
                            int count, int shift, GsOT *ot);
extern PACKET *func_8008C550(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *packet,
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
#include "hp_clip.h"
#include "bp_tnf3.h"
extern u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp);
extern PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                            int n, int shift, GsOT *ot, DIVPOLYGON3 *divp);

extern GsF_LIGHT D_8009B820[3];

extern GsDOBJ3 *HpFindActiveObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *HpActivateAnimationObject(BpAnimationState *state, unsigned long id);
extern GsDOBJ3 *HpRemoveAnimationObject(BpAnimationState *state, unsigned long id);
extern void HpSwapAnimationObjects(BpAnimationState *state, const int *indices,
                          unsigned long source_id, int target_index);


extern int D_8009B518;
extern int D_8009B51C;
extern int D_8009B520;
extern short D_8009B524;
extern short D_8009B528;
extern short D_8009B52C;

extern void HpInitializeCourseTables(void);

extern int D_800920CC;
extern int D_800920D0;
extern short D_80093A84[3];

extern void HpPushPositionSample(HpMotionState *state, int *position);
extern void HpApplySurfaceDisplacement(HpForceOwner *owner);
extern unsigned int HpGetPlayerSlope(HpSlopeHistoryOwner *owner);
extern void HpApplyAcceleration(HpVerticalForceOwner *owner, int alternate);
extern void HpApplyDirectionalForce(HpDirectionalForceOwner *owner, int direction);
extern void HpApplyAlternateDirectionalForce(HpDirectionalForceOwner *owner, int direction);
extern void HpStartAnimation(BpAnimationPlayback *playback, int animation, int mode, int end_frame);
extern void HpUpdatePlayerCoordinates(HpRotationOwner *owner);
extern void HpQueuePlayerVoice(int sample_index, int mode);
extern int HpDetectMoveInput(HpMovePlayer *player);
extern void HpUpdateInputOffsets(HpInputPlayer *player, unsigned int side);
extern void HpResetMotionHistory(HpMotionPlayer *player);
extern void HpQueueTrickSound(HpSoundState *state);
extern void HpCopyScoreRecord(HpClearRecord *source, HpClearRecord *destination);
extern int func_80061B30(HpRideResource *owner, int turn_limit, int damping);
extern void func_80068F20(HpScorePlayer *player, HpScore *output);

extern char text_800922C4[];
extern char text_800922B8[];
extern char text_80092360[];
extern char text_80092358[];
extern char text_8009234C[];
extern char text_80092340[];
extern char text_80092334[];
extern char text_80092328[];
extern char text_80092320[];
extern char text_80092318[];
extern char text_80092308[];
extern char text_80092300[];
extern char text_800922F4[];
extern char text_800922E8[];
extern char text_800922DC[];
extern char text_800922D0[];
extern char text_80092398[];
extern char text_8009238C[];
extern char text_80092380[];
extern char text_80092374[];
extern char text_80092368[];
extern char text_800921B4[];
extern char text_800921C0[];
extern char text_800921CC[];
extern char text_800921D8[];
extern char text_800921E4[];
extern char text_800921F0[];
extern char text_800921FC[];
extern char text_80092208[];
extern char text_80092214[];
extern char text_80092220[];
extern char text_8009222C[];
extern char text_80092238[];
extern char text_80092244[];
extern char text_80092250[];

// DATA: HP.BIN:0x80091858 size=0x4
// REUSE: BP.BIN:0x800958C8 as gHpPauseOptionCount

// DATA: HP.BIN:0x8009185C size=0x2
volatile short gHpPauseMenuX = 16;

// DATA: HP.BIN:0x8009185E size=0x2
short gHpPauseMenuY = 6;

// DATA: HP.BIN:0x80091860 size=0x10
// REUSE: BP.BIN:0x800958D0 as gHpEffectCourseIds

// DATA: HP.BIN:0x80091870 size=0x9
char D_80091870[9] = "Continue";

// DATA: HP.BIN:0x8009187C size=0x5
char D_8009187C[5] = "Exit";

// DATA: HP.BIN:0x80091884 size=0x8
char D_80091884[8] = "Restart";

// DATA: HP.BIN:0x8009188C size=0x7
char D_8009188C[7] = "Select";

// DATA: HP.BIN:0x80091894 size=0x4
CVECTOR D_80091894 = {
112, 112, 116, 0
};

// DATA: HP.BIN:0x80091898 size=0x7
char D_80091898[7] = "pause!";

// DATA: HP.BIN:0x800918A0 size=0x1F
char D_800918A0[31] = "Press X Button or Start Button";

// DATA: HP.BIN:0x8009195C size=0x10
VECTOR gHpDefaultPoseRotation = {
1024, 0, 0, 0
};

// DATA: HP.BIN:0x8009198C size=0x4
int gHpSurfaceForceY = 94208;

// DATA: HP.BIN:0x80091990 size=0x4
int gHpSlowSurfaceForceY = 94208;

// DATA: HP.BIN:0x80091994 size=0x4
int gHpAlternateSurfaceForceY = 122880;

// DATA: HP.BIN:0x80091998 size=0x4
int gHpBaseAcceleration = 1474560;

// DATA: HP.BIN:0x8009199C size=0x4
int gHpAlternateAcceleration = 614400;

// DATA: HP.BIN:0x80091A10 size=0x1E
char gHpRecordPath[30] = "d:\\cb2data\\record\\rec_cb2.uep";

// DATA: HP.BIN:0x80091A30 size=0xC0
HpLightingTable gHpCourseLighting = {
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

// DATA: HP.BIN:0x80091B08 size=0xC0
BpStartOffsets D_80091B08 = {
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

// DATA: HP.BIN:0x80091BC8 size=0xC0
BpStartOffsets D_80091BC8 = {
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

// DATA: HP.BIN:0x80091C88 size=0x20
HpRiderCourseValues gHpRiderCourseValues = {
{ 145, 130, 134, 155, 83, 176, 207, 157, 217, 185, 0, 0, 0, 0, 0, 0 }
};

// DATA: HP.BIN:0x80091CA8 size=0x280
HpRiderBaseValues gHpRiderBaseValues = {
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

// DATA: HP.BIN:0x80091F28 size=0x140
HpRiderCourseFlags gHpRiderCourseFlags = {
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

// DATA: HP.BIN:0x80092068 size=0x14
HpRiderCourseScales gHpRiderCourseScales = {
{ 120, 120, 125, 120, 100, 100, 100, 100, 100, 100 }
};

// DATA: HP.BIN:0x8009207C size=0x8
RECT gHpFirstRiderImage = {
512, 0, 64, 64
};

// DATA: HP.BIN:0x80092084 size=0x8
RECT gHpSecondRiderImage = {
512, 64, 64, 64
};

// DATA: HP.BIN:0x8009208C size=0x8
RECT gHpFirstRiderDetail = {
512, 128, 32, 32
};

// DATA: HP.BIN:0x80092094 size=0x8
RECT gHpSecondRiderDetail = {
544, 128, 32, 32
};

// DATA: HP.BIN:0x8009209C size=0xE
HpCharacterBanks gHpCharacterSoundBanks = {
{ 44, 45, 46, 47, 48, 49, 50 }
};

// DATA: HP.BIN:0x800920AC size=0x20
HpCourseBanks gHpCourseSoundBanks = {
{ 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 27, 27, 27, 64, 63, 62 }
};

// DATA: HP.BIN:0x800920CC size=0x4
int D_800920CC = 1;

// DATA: HP.BIN:0x800920D0 size=0x4
int D_800920D0 = 5;

// DATA: HP.BIN:0x80092130 size=0x50
HpAngleRatingTable gHpAngleRatings = {
    {
        { 128, 0, 0, 0 },
        { 384, 0, 0, 0 },
        { 640, 2, 0, 0 },
        { 896, 4, 0, 0 },
        { 1024, 6, 0, 0 }
    }
};

// DATA: HP.BIN:0x80092180 size=0x20
HpBonusRatingTable gHpBonusRatings = {
    { { 300, 10, 0, 0 }, { 500, 9, 0, 0 }, { 750, 8, 0, 0 }, { 1000, 7, 0, 0 } }
};

// DATA: HP.BIN:0x800921A0 size=0x9
char gHpHudTimeTemplate[9] = "-'-- ---";

// DATA: HP.BIN:0x800921AC size=0x8
SVECTOR gHpMarkerVertex = {
-96, 0, -96, 0
};

// DATA: HP.BIN:0x800921B4 size=0x9
char text_800921B4[] = "TOTAL   ";

// DATA: HP.BIN:0x800921C0 size=0x9
char text_800921C0[] = "SPEED   ";

// DATA: HP.BIN:0x800921CC size=0x9
char text_800921CC[] = "FAKIE   ";

// DATA: HP.BIN:0x800921D8 size=0x9
char text_800921D8[] = "BACKSIDE";

// DATA: HP.BIN:0x800921E4 size=0x9
char text_800921E4[] = "TRICK1  ";

// DATA: HP.BIN:0x800921F0 size=0x9
char text_800921F0[] = "TRICK2  ";

// DATA: HP.BIN:0x800921FC size=0x9
char text_800921FC[] = "HOLD    ";

// DATA: HP.BIN:0x80092208 size=0x9
char text_80092208[] = "LANDING ";

// DATA: HP.BIN:0x80092214 size=0x9
char text_80092214[] = "SPIN    ";

// DATA: HP.BIN:0x80092220 size=0x9
char text_80092220[] = "FLIP    ";

// DATA: HP.BIN:0x8009222C size=0x9
char text_8009222C[] = "3D      ";

// DATA: HP.BIN:0x80092238 size=0x9
char text_80092238[] = "LENGTH  ";

// DATA: HP.BIN:0x80092244 size=0x9
char text_80092244[] = "ALLEYOOP";

// DATA: HP.BIN:0x80092250 size=0x9
char text_80092250[] = "To Fakie";

// DATA: HP.BIN:0x8009225C size=0x38
HpTrickLabels D_8009225C = {
    {
        text_800921B4, text_800921C0, text_800921CC, text_800921D8, text_800921E4, text_800921F0,
        text_800921FC, text_80092208, text_80092214, text_80092220, text_8009222C, text_80092238,
        text_80092244, text_80092250
    }
};

// DATA: HP.BIN:0x80092294 size=0x7
char D_80092294[7] = "%s=%4d";

// DATA: HP.BIN:0x8009229C size=0x7
char D_8009229C[7] = "Lip=%s";

// DATA: HP.BIN:0x800922A4 size=0x5
char D_800922A4[5] = "LEFT";

// DATA: HP.BIN:0x800922AC size=0x6
char D_800922AC[6] = "RIGHT";

// DATA: HP.BIN:0x800922B4 size=0x2
char D_800922B4[2] = " ";

// DATA: HP.BIN:0x800922B8 size=0xA
char text_800922B8[] = "BackSide ";

// DATA: HP.BIN:0x800922C4 size=0xB
char text_800922C4[] = "FrontSide ";

// DATA: HP.BIN:0x800922D0 size=0xA
char text_800922D0[] = "Freshfish";

// DATA: HP.BIN:0x800922DC size=0xA
char text_800922DC[] = "Tail Grab";

// DATA: HP.BIN:0x800922E8 size=0xA
char text_800922E8[] = "Nose Grab";

// DATA: HP.BIN:0x800922F4 size=0xB
char text_800922F4[] = "Melancholy";

// DATA: HP.BIN:0x80092300 size=0x6
char text_80092300[] = "Tweak";

// DATA: HP.BIN:0x80092308 size=0xE
char text_80092308[] = "Indy Nosebone";

// DATA: HP.BIN:0x80092318 size=0x8
char text_80092318[] = "Stiffie";

// DATA: HP.BIN:0x80092320 size=0x7
char text_80092320[] = "Method";

// DATA: HP.BIN:0x80092328 size=0xA
char text_80092328[] = "Stalefish";

// DATA: HP.BIN:0x80092334 size=0x9
char text_80092334[] = "Lien Air";

// DATA: HP.BIN:0x80092340 size=0xA
char text_80092340[] = "Indy Grab";

// DATA: HP.BIN:0x8009234C size=0xA
char text_8009234C[] = "Mute Grab";

// DATA: HP.BIN:0x80092358 size=0x8
char text_80092358[] = "Shuffle";

// DATA: HP.BIN:0x80092360 size=0x7
char text_80092360[] = "Shifty";

// DATA: HP.BIN:0x80092368 size=0xA
char text_80092368[] = "Crippler ";

// DATA: HP.BIN:0x80092374 size=0x9
char text_80092374[] = "McTwist ";

// DATA: HP.BIN:0x80092380 size=0xC
char text_80092380[] = "JohanTwist ";

// DATA: HP.BIN:0x8009238C size=0xA
char text_8009238C[] = "BackFlip ";

// DATA: HP.BIN:0x80092398 size=0xB
char text_80092398[] = "JohanFlip ";

// DATA: HP.BIN:0x800923A4 size=0xA
char gHpFakiePrefix[10] = "Fakie to ";

// DATA: HP.BIN:0x800923B0 size=0xB
char gHpAlleyOopPrefix[11] = "Alley_Oop ";

// DATA: HP.BIN:0x800923BC size=0x4
char gHpDegreesFormat[4] = "%d ";

// DATA: HP.BIN:0x800923C0 size=0x5
char gHpTrickConnector[5] = " to ";

// DATA: HP.BIN:0x800923C8 size=0xA
char gHpToFakieSuffix[10] = " to Fakie";

// DATA: HP.BIN:0x800923F4 size=0x6
char gHpCounterFormat[6] = {
37, 52, 100, 127, 32, 0
};

// DATA: HP.BIN:0x8009274C size=0x6
HpTriggerSounds D_8009274C = {
{ 31, 32, 33 }
};

// DATA: HP.BIN:0x800928CC size=0x1E
HpCollisionTable D_800928CC = {
    {
        { 175, 325, 525 },
        { 150, 300, 500 },
        { 125, 275, 475 },
        { 125, 275, 475 },
        { 60, 125, 250 }
    }
};

// DATA: HP.BIN:0x800928EC size=0x1E
HpCollisionTable D_800928EC = {
    {
        { 6500, 8500, 10101 },
        { 6850, 8900, 10475 },
        { 7225, 9275, 10850 },
        { 7225, 10850, 20000 },
        { 7000, 9000, 10500 }
    }
};

// DATA: HP.BIN:0x80092A3C size=0x6
HpCollisionSounds gHpCollisionSounds = {
{ 1, 5, 6 }
};

// DATA: HP.BIN:0x80092A44 size=0x9
char D_80092A44[9] = "Yes  No ";

// DATA: HP.BIN:0x80092A50 size=0x2
char D_80092A50[2] = ">";

// DATA: HP.BIN:0x80092A6C size=0x4
char D_80092A6C[4] = "pts";

// DATA: HP.BIN:0x80092A70 size=0xA
SpriteTexture gHpBannerTexture = {
128, 0, 127, 31, 29503, 21
};

// DATA: HP.BIN:0x80092A7C size=0x14
BackgroundTextures gHpBackgroundTextures = {
{ { 176, 48, 48, 16, 29872, 5 }, { 128, 48, 48, 16, 29872, 5 } }
};

// DATA: HP.BIN:0x80092A90 size=0x14
BackgroundTextures gHpAlternateBackgroundTextures = {
{ { 0, 112, 39, 23, 29881, 5 }, { 192, 72, 39, 23, 29873, 5 } }
};

// DATA: HP.BIN:0x80092AA4 size=0x46
HpRatingTextures D_80092AA4 = {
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

// DATA: HP.BIN:0x80092AEC size=0x2A
HpRatingTimings D_80092AEC = {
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

// DATA: HP.BIN:0x80092B34 size=0x3C
HpBannerTextures D_80092B34 = {
    {
        { 128, 32, 127, 31, 29553, 21 },
        { 128, 64, 127, 31, 29561, 21 },
        { 0, 0, 127, 24, 29877, 5 },
        { 0, 24, 127, 24, 29878, 5 },
        { 0, 48, 127, 24, 29879, 5 },
        { 128, 128, 127, 16, 29554, 21 }
    }
};

// DATA: HP.BIN:0x80092B70 size=0x1E
HpMenuTextures D_80092B70 = {
    {
        { 0, 144, 32, 32, 29751, 23 },
        { 32, 144, 32, 32, 29752, 23 },
        { 64, 144, 32, 32, 29753, 23 }
    }
};

// DATA: HP.BIN:0x80092B90 size=0x8
HpBounceTimes D_80092B90 = {
{ 0, 4, 6, 8 }
};

// DATA: HP.BIN:0x80092B98 size=0xA
SpriteTexture gHpFlagBannerTexture = {
128, 128, 127, 16, 29554, 21
};

// DATA: HP.BIN:0x80092BA4 size=0x4
char gHpBannerSuffix[4] = "ces";

// DATA: HP.BIN:0x80092BA8 size=0x14
const int gHpSoundPitch[5] = {
1486, 2000, 1486, 1486, 1486
};

// DATA: HP.BIN:0x80092BBC size=0x14
const int gHpSoundSample[5] = {
4, 5, 6, 37, 35
};

// DATA: HP.BIN:0x80092BD0 size=0x14
const int gHpNoiseScale[5] = {
7, 8, 8, 7, 7
};

// DATA: HP.BIN:0x80092BE4 size=0x14
const int gHpNoiseBase[5] = {
50, 56, 56, 50, 50
};

// DATA: HP.BIN:0x80092BF8 size=0x14
const int gHpNoiseVolume[5] = {
18, 5, 32, 18, 18
};

// DATA: HP.BIN:0x80092C0C size=0x14
const int gHpVoiceVolume[5] = {
32, 64, 32, 32, 32
};

// DATA: HP.BIN:0x80092C20 size=0x10
BpTurnChances D_80092C20 = {
{ 50, 60, 50, 30, 30, 40, 20, 70 }
};

// DATA: HP.BIN:0x80092C30 size=0x30
BpQuadTemplate gHpQuadVertices = {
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

// DATA: HP.BIN:0x80092C60 size=0x30
BpQuadTemplate gHpQuadNormals = {
    {
        { { -14, 114, -229 }, { -7, 108, -232 }, { -4, 76, -244 }, { 0, 73, -245 } },
        { { -4, 76, -244 }, { 0, 73, -245 }, { -1, 42, -252 }, { -1, 43, -252 } }
    }
};

// DATA: HP.BIN:0x80093090 size=0xA
SpriteTexture gHpTransitionTexture = {
128, 64, 127, 31, 29561, 21
};

// DATA: HP.BIN:0x8009309C size=0x1E
HpMenuTextures gHpTransitionTiles = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: HP.BIN:0x800930BC size=0xA
SpriteTexture D_800930BC = {
128, 64, 127, 31, 29561, 85
};

// DATA: HP.BIN:0x800930C8 size=0xA
SpriteTexture gHpHalfpipeMenuTexture = {
176, 192, 80, 24, 29683, 23
};

// DATA: HP.BIN:0x800930D4 size=0x8
HpMenuColors gHpRecordMenuColors = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: HP.BIN:0x800930DC size=0x14
HpProgressTextures gHpRecordProgressTextures = {
{ { 0, 208, 80, 16, 29684, 23 }, { 0, 192, 88, 16, 29685, 23 } }
};

// DATA: HP.BIN:0x800930F0 size=0x1E
HpMenuTextures gHpRecordLabels = {
    {
        { 208, 80, 24, 16, 29686, 55 },
        { 232, 80, 24, 16, 29686, 55 },
        { 192, 96, 24, 16, 29686, 55 }
    }
};

// DATA: HP.BIN:0x80093110 size=0x1C
HpStatusIcons gHpStatusIcons = {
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

// DATA: HP.BIN:0x8009312C size=0xE
HpStatusPages gHpStatusPages = {
{ 23, 23, 23, 23, 23, 23, 23 }
};

// DATA: HP.BIN:0x8009313C size=0x78
HpStatusTextures gHpRecordStatusTextures = {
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

// DATA: HP.BIN:0x800931B4 size=0x8
RECT gHpRecordTextTexture = {
320, 256, 8, 12
};

// DATA: HP.BIN:0x800931BC size=0x4
CVECTOR gHpRecordTextColor = {
128, 128, 128, 32
};

// DATA: HP.BIN:0x800931C0 size=0xA
SpriteTexture gHpRecordValueSuffix = {
216, 96, 24, 16, 29750, 23
};

// DATA: HP.BIN:0x800931CC size=0xA
SpriteTexture gHpRecordValueSeparator = {
112, 0, 8, 12, 29502, 21
};

// DATA: HP.BIN:0x800931D8 size=0x12
char gHpNameEntryPath[18] = "\\ETC\\NENTRY.NEP;1";

// DATA: HP.BIN:0x800931EC size=0xA
SpriteTexture gHpHalfpipeResultTexture = {
176, 192, 80, 24, 29683, 23
};

// DATA: HP.BIN:0x800931F8 size=0xC
HpMenuResults gHpHalfpipeMenuResults = {
{ 0, 2, 3 }
};

// DATA: HP.BIN:0x80093204 size=0x1E
HpMenuTextures gHpHalfpipeOptions = {
    {
        { 196, 232, 56, 24, 29621, 21 },
        { 104, 224, 56, 24, 29622, 23 },
        { 64, 188, 56, 24, 29623, 22 }
    }
};

// DATA: HP.BIN:0x80093224 size=0x1E
HpMenuTextures gHpHalfpipeResultLabels = {
    {
        { 0, 224, 104, 24, 29566, 23 },
        { 192, 144, 64, 16, 29684, 23 },
        { 128, 132, 64, 12, 29616, 22 }
    }
};

// DATA: HP.BIN:0x80093244 size=0x18
HpScoreLabelPositions gHpScoreLabelPositions = {
{
    { 60, 48 },
    { 40, 128 },
    { 80, 80 }
}
};

// DATA: HP.BIN:0x8009325C size=0x8
HpMarkerTextures gHpMarkerTextures = {
{ { 240, 64, 29629 }, { 192, 80, 29630 } }
};

// DATA: HP.BIN:0x80093368 size=0x4
int gHpObjectDepthShift = 1;

// DATA: HP.BIN:0x8009336C size=0x4
int gHpScratchOffset = 0;

// DATA: HP.BIN:0x80093370 size=0x3C0
BpMenuEntry D_80093370[160] = {
    { 2, 4, -1 },
    { 90, -1, -1 },
    { 134, -1, -1 },
    { 39, -1, -1 },
    { 64, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 4, -1, -1 },
    { 53, -1, -1 },
    { 116, -1, -1 },
    { 26, -1, -1 },
    { 61, -1, -1 },
    { 97, -1, -1 },
    { 122, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 4, -1, -1 },
    { 18, -1, -1 },
    { 124, -1, -1 },
    { 49, -1, -1 },
    { 95, -1, -1 },
    { 40, -1, -1 },
    { 129, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 9, -1, -1 },
    { 70, -1, -1 },
    { 140, -1, -1 },
    { 35, -1, -1 },
    { 103, -1, -1 },
    { 118, -1, -1 },
    { 147, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 4, -1, -1 },
    { 40, -1, -1 },
    { 76, -1, -1 },
    { 16, -1, -1 },
    { 62, -1, -1 },
    { 80, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 17, -1, -1 },
    { 84, -1, -1 },
    { 130, -1, -1 },
    { 44, -1, -1 },
    { 102, -1, -1 },
    { 80, -1, -1 },
    { 140, -1, -1 },
    { 168, -1, -1 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 20, -1, -1 },
    { 103, -1, -1 },
    { 166, -1, -1 },
    { 57, -1, -1 },
    { 147, -1, -1 },
    { 44, -1, -1 },
    { 178, -1, -1 },
    { 199, -1, -1 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 64, -1, -1 },
    { 122, -1, -1 },
    { 130, -1, -1 },
    { 53, -1, -1 },
    { 89, -1, -1 },
    { 151, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, -1 },
    { 22, -1, -1 },
    { 70, -1, -1 },
    { 200, -1, -1 },
    { 53, -1, -1 },
    { 192, -1, -1 },
    { 29, -1, -1 },
    { 63, -1, -1 },
    { 171, -1, -1 },
    { 208, -1, -1 },
    { 2, 4, -1 },
    { 16, -1, -1 },
    { 40, -1, -1 },
    { 90, -1, -1 },
    { 107, -1, -1 },
    { 142, -1, -1 },
    { 51, -1, -1 },
    { 170, -1, -1 },
    { 74, -1, -1 },
    { 124, -1, -1 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { 2, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
    { -1, 4, 0 },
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
};

// DATA: HP.BIN:0x80093730 size=0x40
// REUSE: BP.BIN:0x80097940 as gHpMenuRanges

// DATA: HP.BIN:0x80093770 size=0x80
// REUSE: BP.BIN:0x80097980 as gHpCourseColors

// DATA: HP.BIN:0x800937F0 size=0x40
// REUSE: BP.BIN:0x80097A00 as gHpPlayerSetupModes

// DATA: HP.BIN:0x80093830 size=0x4
unsigned int gHpRunAccumulator = 0;

// DATA: HP.BIN:0x80093834 size=0x28
int gHpCourseTargetTimes[10] = {
115000, 120000, 113000, 134000, 71000, 150000, 128000, 115000, 126000, 65000
};

// DATA: HP.BIN:0x8009385C size=0x30
// REUSE: BP.BIN:0x80097A6C as gHpPrimaryCoordinateIndices

// DATA: HP.BIN:0x8009388C size=0x1C
// REUSE: BP.BIN:0x80097A9C as gHpAlternateCoordinateIndices

// DATA: HP.BIN:0x800938A8 size=0x80
HpRiderProfile gHpRiderProfiles[8] = {
    { { 0, 16, 0, 0, 0, 20, 0, 0, 200, 255, 23, 0, 6, 0, 105, 0 } },
    { { 0, 12, 0, 0, 0, 12, 0, 0, 0, 0, 11, 0, 12, 0, 113, 0 } },
    { { 0, 12, 0, 0, 0, 16, 0, 0, 234, 255, 23, 0, 6, 0, 109, 0 } },
    { { 0, 14, 0, 0, 0, 16, 0, 0, 120, 255, 29, 0, 0, 0, 105, 0 } },
    { { 0, 20, 0, 0, 0, 20, 0, 0, 165, 255, 11, 0, 0, 0, 111, 0 } },
    { { 0, 20, 0, 0, 0, 34, 0, 0, 120, 255, 29, 0, 0, 0, 104, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } },
    { { 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 5, 0, 0, 0, 118, 0 } }
};

// DATA: HP.BIN:0x80093928 size=0x4
int gHpCourseModelInitialized = 0;

// DATA: HP.BIN:0x8009392C size=0x65
// REUSE: BP.BIN:0x80097B3C as gHpAnimationIndices

// DATA: HP.BIN:0x80093994 size=0x4
int gHpCourseEffectIndex = 0;

// DATA: HP.BIN:0x80093998 size=0x4
int gHpRiderCourseIndex = 0;

// DATA: HP.BIN:0x8009399C size=0x34
int D_8009399C[13] = {
50, 100, 100, 100, 80, 100, 80, 130, 140, 150, 135, 130, 125
};

// DATA: HP.BIN:0x800939D0 size=0x20
unsigned short D_800939D0[16] = {
0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 14, 16, 20, 25
};

// DATA: HP.BIN:0x800939F0 size=0x10
unsigned short D_800939F0[8] = {
150, 100, 80, 40, 30, 20, 10, 0
};

// DATA: HP.BIN:0x80093A00 size=0x14
BpMoveAlias gHpMoveAliases[5] = {
{ 23, 24 }, { 25, 30 }, { 26, 31 }, { 28, 32 }, { 28, 33 }
};

// DATA: HP.BIN:0x80093A14 size=0x4
RaceMovePair move_alias_end = {
0, 0
};

// DATA: HP.BIN:0x80093A18 size=0x6C
RaceMovePair move_values[27] = {
    { 42, 13 },
    { -1, 13 },
    { 2, 12 },
    { -9, 11 },
    { 56, 10 },
    { -1, 9 },
    { 3, 8 },
    { 4, 8 },
    { -1, 7 },
    { -1, 6 },
    { 35, 5 },
    { 36, 5 },
    { -1, 5 },
    { 37, 5 },
    { 40, 5 },
    { -1, 5 },
    { -1, 3 },
    { -1, 2 },
    { 54, 2 },
    { -10, 2 },
    { -11, 2 },
    { -12, 2 },
    { -1, 1 },
    { -1, 0 },
    { 49, 0 },
    { 50, 0 },
    { 51, 0 }
};

// DATA: HP.BIN:0x80093A84 size=0x6
short D_80093A84[3] = {
49, 50, 51
};

// DATA: HP.BIN:0x80093A8C size=0x8C
// REUSE: BP.BIN:0x80097C9C as gHpRiderTuning

// DATA: HP.BIN:0x80093B18 size=0xC
short gHpTrickSoundTable[6] = {
33, 33, 34, 34, 32, 32
};

// DATA: HP.BIN:0x80093B24 size=0x10
short gHpAlternateTrickSounds[8] = {
20, 21, 22, 23, 24, 25, 26, 27
};

// DATA: HP.BIN:0x80093B34 size=0x1C
short gHpTrickSoundIndices[14] = {
14, 15, 11, 8, 13, 16, 10, 17, 8, 19, 9, 12, 18, 0
};

// DATA: HP.BIN:0x80093B50 size=0x4
short gHpTrickVoiceTable[2] = {
28, 29
};

// DATA: HP.BIN:0x80093B54 size=0x4
int gHpHudIconVisible = 0;

// DATA: HP.BIN:0x80093B58 size=0x4
int gHpHudIconTimer = 10;

// DATA: HP.BIN:0x80093B5C size=0x8
char *gHpTrickPrefixes[2] = {
text_800922C4, text_800922B8
};

// DATA: HP.BIN:0x80093B64 size=0x68
char *gHpTrickNames[2][13] = {
    {
        text_80092360, text_80092358, text_8009234C, text_80092340, text_80092334, text_80092328,
        text_80092320, text_80092318, text_80092308, text_80092300, text_800922F4, text_800922E8,
        text_800922DC
    },
    {
        text_80092360, text_80092358, text_8009234C, text_80092340, text_80092334, text_800922D0,
        text_80092320, text_80092318, text_80092308, text_80092300, text_800922F4, text_800922E8,
        text_800922DC
    }
};

// DATA: HP.BIN:0x80093BCC size=0x18
char *gHpTrickSuffixes[6] = {
    text_80092398, text_8009238C, text_80092380, text_80092374, text_80092380, text_80092368
};

// DATA: HP.BIN:0x80093BE4 size=0x2
short D_80093BE4 = 0;

// DATA: HP.BIN:0x80093BE8 size=0x28
BpCoursePoint gHpCoursePointsA[2] = {
{ 54, { 89060, 0, -172740, 0 } }, { 59, { 108806, 0, -154820, 0 } }
};

// DATA: HP.BIN:0x80093C10 size=0x64
BpCoursePoint gHpCoursePointsB[5] = {
    { 57, { 5740, 0, -204160, 0 } },
    { 60, { -3680, 0, -211020, 0 } },
    { 61, { -8480, 0, -212460, 0 } },
    { 62, { -13240, 0, -214160, 0 } },
    { 64, { -21600, 0, -222460, 0 } }
};

// DATA: HP.BIN:0x80093C74 size=0x78
BpCoursePoint gHpCoursePointsC[6] = {
    { 123, { -20120, 0, -390820, 0 } },
    { 125, { -14760, 0, -384320, 0 } },
    { 126, { -9300, 0, -382980, 0 } },
    { 126, { -3340, 0, -383820, 0 } },
    { 127, { 520, 0, -387260, 0 } },
    { 130, { 3460, 0, -400580, 0 } }
};

// DATA: HP.BIN:0x80093CEC size=0x3C
BpCoursePoint gHpCoursePointsD[3] = {
    { 102, { 31840, 0, -134260, 0 } },
    { 103, { 33060, 0, -139500, 0 } },
    { 104, { 37980, 0, -141500, 0 } }
};

// DATA: HP.BIN:0x80093D28 size=0x50
BpCoursePoint gHpCoursePointsE[4] = {
    { 51, { -83740, 0, -86300, 0 } },
    { 52, { -88800, 0, -91160, 0 } },
    { 53, { -91020, 0, -94080, 0 } },
    { 54, { -93680, 0, -99580, 0 } }
};

// DATA: HP.BIN:0x80093D78 size=0x28
BpCoursePoint gHpCoursePointsF[2] = {
{ 129, { -140660, 0, -223940, 0 } }, { 138, { -140660, 0, -248640, 0 } }
};

// DATA: HP.BIN:0x80093DA0 size=0x78
HpCourseRecord gHpCourseStatusTable[10][2] = {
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

// DATA: HP.BIN:0x80093E18 size=0x2
short D_80093E18 = -1;

// DATA: HP.BIN:0x80093E1C size=0x4
int D_80093E1C = 0;

// DATA: HP.BIN:0x80093E20 size=0x1B30
// REUSE: BP.BIN:0x80097FC0 as gHpCourseStartTables

// DATA: HP.BIN:0x80095950 size=0xC0
int gHpCourseValueTables[16][3] = {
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

// DATA: HP.BIN:0x80095A10 size=0x18
short gHpBannerSpacing[12] = {
1, -6, -2, 2, 4, 2, -1, -2, 0, 1, 0, 0
};

// DATA: HP.BIN:0x80095A28 size=0x4
int D_80095A28 = 0;

// DATA: HP.BIN:0x80095A2C size=0x4
int D_80095A2C = 0;

// DATA: HP.BIN:0x80095A30 size=0x50
// REUSE: BP.BIN:0x80099BD0 as gHpCourseProgressLimits

// DATA: HP.BIN:0x80095A80 size=0x4
int D_80095A80 = -1;

// DATA: HP.BIN:0x80095A84 size=0x4
int D_80095A84 = -1;

// DATA: HP.BIN:0x80095A88 size=0x2
short D_80095A88 = 0;

// DATA: HP.BIN:0x80095A8C size=0x3C
// REUSE: BP.BIN:0x80099C2C as gHpPathLayouts

// DATA: HP.BIN:0x80095AC8 size=0x2
short gHpCourseScrollTimer = 0;

// DATA: HP.BIN:0x80095ACC size=0x2
short gHpLowerScrollTimer = 0;

// DATA: HP.BIN:0x80095AD0 size=0x38F4
// REUSE: BP.BIN:0x80099C70 as gHpCourseCameraRecords

// DATA: HP.BIN:0x800993C4 size=0x80
// REUSE: BP.BIN:0x8009D564 as gHpCameraRecordLists

// DATA: HP.BIN:0x80099444 size=0x2
unsigned short gHpCameraInitCount = 0;

// DATA: HP.BIN:0x80099448 size=0x2
short gHpPreviousScoreRow = 1;

// DATA: HP.BIN:0x8009944C size=0x2
unsigned short gHpUpMask = 0x1000;

// DATA: HP.BIN:0x8009944E size=0x2
unsigned short gHpDownMask = 0x4000;

// DATA: HP.BIN:0x80099450 size=0x2
unsigned short gHpLeftMask = 0x8000;

// DATA: HP.BIN:0x80099452 size=0x2
unsigned short gHpRightMask = 0x2000;

// DATA: HP.BIN:0x80099454 size=0x2
unsigned short gHpTriangleMask = 0x0010;

// DATA: HP.BIN:0x80099456 size=0x2
unsigned short gHpCrossMask = 0x0040;

// DATA: HP.BIN:0x80099458 size=0x2
unsigned short gHpSquareMask = 0x0080;

// DATA: HP.BIN:0x8009945A size=0x2
unsigned short gHpCircleMask = 0x0020;

// DATA: HP.BIN:0x8009945C size=0x2
unsigned short gHpBit9Mask = 0x0200;

// DATA: HP.BIN:0x8009945E size=0x2
unsigned short gHpBit10Mask = 0x0400;

// DATA: HP.BIN:0x80099460 size=0x2
unsigned short gHpSelectMask = 0x0100;

// DATA: HP.BIN:0x80099462 size=0x2
unsigned short gHpR1Mask = 0x0008;

// DATA: HP.BIN:0x80099464 size=0x2
unsigned short gHpR2Mask = 0x0002;

// DATA: HP.BIN:0x80099466 size=0x2
unsigned short gHpL1Mask = 0x0004;

// DATA: HP.BIN:0x80099468 size=0x2
unsigned short gHpL2Mask = 0x0001;

// DATA: HP.BIN:0x8009946A size=0x2
unsigned short gHpStartMask = 0x0800;

// DATA: HP.BIN:0x80099470 size=0x8
SVECTOR gHpScreenScale = {
0
};

// DATA: HP.BIN:0x80099478 size=0x8
SVECTOR D_80099478 = {
0
};

// DATA: HP.BIN:0x80099484 size=0x4
int gHpGameplayMode = 0;

// DATA: HP.BIN:0x80099488 size=0x4
int D_80099488 = 0;

// DATA: HP.BIN:0x8009948C size=0x4
int D_8009948C = 0;

// DATA: HP.BIN:0x80099490 size=0x4
int gHpRunVSyncInterval = 0;

// DATA: HP.BIN:0x80099494 size=0x4
void *gHpPlayerCompanion = 0;

// DATA: HP.BIN:0x80099498 size=0x4
HpImpactCamera *D_80099498 = 0;

// DATA: HP.BIN:0x8009949C size=0x1288
HpRider D_8009949C[1] = {
0
};

// DATA: HP.BIN:0x8009A724 size=0x28
GsOT gHpOrderingTables[2] = {
0
};

// DATA: HP.BIN:0x8009A74C size=0x4
GsOT_TAG *gHpFirstOrderingTableTags = 0;

// DATA: HP.BIN:0x8009A750 size=0x4
GsOT_TAG *gHpSecondOrderingTableTags = 0;

// DATA: HP.BIN:0x8009A754 size=0x4
DVECTOR gHpViewCenter = {
0
};

// DATA: HP.BIN:0x8009A758 size=0x2
short gHpFirstClipX = 0;

// DATA: HP.BIN:0x8009A75C size=0x2
short gHpViewWidth = 0;

// DATA: HP.BIN:0x8009A760 size=0x8
PACKET *gHpPacketBuffers[2] = {
0
};

// DATA: HP.BIN:0x8009A768 size=0x4
int gHpSceneDrawCount = 0;

// DATA: HP.BIN:0x8009A76C size=0x4
int *gHpRunWorkspace = 0;

// DATA: HP.BIN:0x8009A770 size=0x2
short D_8009A770 = 0;

// DATA: HP.BIN:0x8009A774 size=0x4
BpMenuEntry *D_8009A774 = 0;

// DATA: HP.BIN:0x8009A778 size=0x4
int D_8009A778 = 0;

// DATA: HP.BIN:0x8009A77C size=0x2
short gHpCourseColorIndex = 0;

// DATA: HP.BIN:0x8009A780 size=0x10
TILE gHpAdditiveFadeTile = {
0
};

// DATA: HP.BIN:0x8009A790 size=0x10
TILE gHpSubtractiveFadeTile = {
0
};

// DATA: HP.BIN:0x8009A7A0 size=0xC
DR_MODE gHpAdditiveDrawMode = {
0
};

// DATA: HP.BIN:0x8009A7AC size=0xC
DR_MODE gHpSubtractiveDrawMode = {
0
};

// DATA: HP.BIN:0x8009A7B8 size=0x4
int gHpPlayerViewFlags = 0;

// DATA: HP.BIN:0x8009A7BC size=0x14
int D_8009A7BC[5] = {
0
};

// DATA: HP.BIN:0x8009A7D0 size=0x4
int gHpHighlightedSceneIndex = 0;

// DATA: HP.BIN:0x8009A7D8 size=0x4
BpAnimationHeader **gHpAnimationTable = 0;

// DATA: HP.BIN:0x8009A7DC size=0x4
BpAnimationHeader **gHpAnimationSource = 0;

// DATA: HP.BIN:0x8009A7E0 size=0x4
HpModelResources *D_8009A7E0 = 0;

// DATA: HP.BIN:0x8009A7E4 size=0x4
HpModelHeader *gHpSceneModel = 0;

// DATA: HP.BIN:0x8009A7E8 size=0x4
HpCoordinateHeader *gHpSceneCoordinates = 0;

// DATA: HP.BIN:0x8009A7EC size=0x4
HpGeometryHeader *D_8009A7EC = 0;

// DATA: HP.BIN:0x8009A7F0 size=0x4
unsigned long *gHpRiderModel = 0;

// DATA: HP.BIN:0x8009A7F4 size=0x4
BpAnimationHeader **D_8009A7F4 = 0;

// DATA: HP.BIN:0x8009A7F8 size=0x4
unsigned long *gHpAlternateRiderModel = 0;

// DATA: HP.BIN:0x8009A7FC size=0x4
HpModelHeader *D_8009A7FC = 0;

// DATA: HP.BIN:0x8009A800 size=0x10
GsDOBJ2 D_8009A800 = {
0
};

// DATA: HP.BIN:0x8009A810 size=0x50
GsCOORDINATE2 D_8009A810 = {
0
};

// DATA: HP.BIN:0x8009A860 size=0x4
HpModelHeader *gHpCourseEffectModel = 0;

// DATA: HP.BIN:0x8009A864 size=0x4
int D_8009A864 = 0;

// DATA: HP.BIN:0x8009A868 size=0x2
short gHpScoreState = 0;

// DATA: HP.BIN:0x8009A86C size=0x10
HpClearRecord gHpFirstScoreRecord = {
0
};

// DATA: HP.BIN:0x8009A87C size=0x2
short gHpSecondTimeMetric = 0;

// DATA: HP.BIN:0x8009A87E size=0x2
short gHpSecondScoreMetric = 0;

// DATA: HP.BIN:0x8009A880 size=0x2
short gHpSecondBonusMetric = 0;

// DATA: HP.BIN:0x8009A882 size=0x2
short gHpSecondStyleMetric = 0;

// DATA: HP.BIN:0x8009A884 size=0x2
short gHpSecondPenaltyMetric = 0;

// DATA: HP.BIN:0x8009A886 size=0x1
unsigned char gHpSecondScoreFlag0 = 0;

// DATA: HP.BIN:0x8009A887 size=0x1
unsigned char gHpSecondScoreFlag1 = 0;

// DATA: HP.BIN:0x8009A888 size=0x1
unsigned char gHpSecondScoreFlag2 = 0;

// DATA: HP.BIN:0x8009A889 size=0x1
unsigned char gHpSecondScoreFlag3 = 0;

// DATA: HP.BIN:0x8009A88A size=0x1
unsigned char gHpSecondScoreFlag4 = 0;

// DATA: HP.BIN:0x8009A88B size=0x1
unsigned char gHpSecondScoreFlag5 = 0;

// DATA: HP.BIN:0x8009A890 size=0x28
POLY_FT4 gHpHudPolygon = {
0
};

// DATA: HP.BIN:0x8009A8B8 size=0x9
char gHpHudTimeText[9] = {
0
};

// DATA: HP.BIN:0x8009A8C8 size=0x4
int gHpHudPolygonState = 0;

// DATA: HP.BIN:0x8009A8D0 size=0x4
int gHpCoursePointTolerance = 0;

// DATA: HP.BIN:0x8009A8D4 size=0x4
int gHpCoursePointListCount = 0;

// DATA: HP.BIN:0x8009A8D8 size=0x8
BpCoursePoint *gHpCoursePointLists[2] = {
0
};

// DATA: HP.BIN:0x8009A8E0 size=0x8
int gHpCoursePointCounts[2] = {
0
};

// DATA: HP.BIN:0x8009A8E8 size=0x4
HpBoundaryPoint *gHpCourseVertices = 0;

// DATA: HP.BIN:0x8009A8EC size=0x4
HpBoundarySegment *gHpCourseEdges = 0;

// DATA: HP.BIN:0x8009A8F0 size=0x2
unsigned short gHpCourseVertexCount = 0;

// DATA: HP.BIN:0x8009A8F4 size=0x2
unsigned short gHpCourseEdgeCount = 0;

// DATA: HP.BIN:0x8009A8F8 size=0x4
int gHpCollisionCooldown = 0;

// DATA: HP.BIN:0x8009A8FC size=0x4
int gHpCollisionState = 0;

// DATA: HP.BIN:0x8009A900 size=0x4
int gHpLastCollisionIndex = 0;

// DATA: HP.BIN:0x8009A904 size=0x4
int gHpCollisionFlags = 0;

// DATA: HP.BIN:0x8009A908 size=0x4
HpCourseRecord *gHpCourseStatus = 0;

// DATA: HP.BIN:0x8009A90C size=0x4
int gHpCollisionCacheCount = 0;

// DATA: HP.BIN:0x8009A910 size=0x100
int gHpCollisionCache[64] = {
0
};

// DATA: HP.BIN:0x8009AA10 size=0x4
int gHpTransitionCounter = 0;

// DATA: HP.BIN:0x8009AA18 size=0x4
HpCourseStartSelection gHpCourseStartSelection = {
0
};

// DATA: HP.BIN:0x8009AA20 size=0x4
unsigned int gHpControllerState = 0;

// DATA: HP.BIN:0x8009AA24 size=0x48
RacePadState gHpControllerBuffers[2] = {
0
};

// DATA: HP.BIN:0x8009AA70 size=0x4
SPRT *gHpHudSprites = 0;

// DATA: HP.BIN:0x8009AA74 size=0x4
DR_MODE *gHpHudDrawModes = 0;

// DATA: HP.BIN:0x8009AA78 size=0x4
SPRT *gHpDigitSprites = 0;

// DATA: HP.BIN:0x8009AA7C size=0x4
DR_MODE *gHpDigitDrawModes = 0;

// DATA: HP.BIN:0x8009AA80 size=0x4
DVECTOR *gHpDigitSizes = 0;

// DATA: HP.BIN:0x8009AA84 size=0x34
POLY_GT4 gHpGaugeQuad = {
0
};

// DATA: HP.BIN:0x8009AAB8 size=0x4
SVECTOR *gHpSkyVertices = 0;

// DATA: HP.BIN:0x8009AABC size=0x4
CVECTOR D_8009AABC = {
0
};

// DATA: HP.BIN:0x8009AAC0 size=0x2
short D_8009AAC0 = 0;

// DATA: HP.BIN:0x8009AAC4 size=0x2
short D_8009AAC4 = 0;

// DATA: HP.BIN:0x8009AAC8 size=0x4
int D_8009AAC8 = 0;

// DATA: HP.BIN:0x8009AACC size=0x4
int D_8009AACC = 0;

// DATA: HP.BIN:0x8009AAD0 size=0x4
int D_8009AAD0 = 0;

// DATA: HP.BIN:0x8009AAD4 size=0x4
int D_8009AAD4 = 0;

// DATA: HP.BIN:0x8009AAD8 size=0x4
int D_8009AAD8 = 0;

// DATA: HP.BIN:0x8009AAE0 size=0x4
int D_8009AAE0 = 0;

// DATA: HP.BIN:0x8009AAE8 size=0x4
BpPathRow *gHpPathRows = 0;

// DATA: HP.BIN:0x8009AAEC size=0x20
int D_8009AAEC[8] = {
0
};

// DATA: HP.BIN:0x8009AB0C size=0x20
int D_8009AB0C[8] = {
0
};

// DATA: HP.BIN:0x8009AB2C size=0x10
short D_8009AB2C[8] = {
0
};

// DATA: HP.BIN:0x8009AB3C size=0x10
short D_8009AB3C[8] = {
0
};

// DATA: HP.BIN:0x8009AB50 size=0x4
unsigned int gHpTextureCycleTimer = 0;

// DATA: HP.BIN:0x8009AB54 size=0x2
short gHpTextureFrame = 0;

// DATA: HP.BIN:0x8009AB58 size=0x120
BpScrollingQuad gHpScrollingQuads[4] = {
0
};

// DATA: HP.BIN:0x8009AC78 size=0x18
DR_TWIN gHpSecondaryTextureWindows[2] = {
0
};

// DATA: HP.BIN:0x8009AC90 size=0x18
DR_TWIN gHpTextureWindows[2] = {
0
};

// DATA: HP.BIN:0x8009ACA8 size=0x148
u_long gHpCourseScrollBuffer[82] = {
0
};

// DATA: HP.BIN:0x8009ADF0 size=0x80
u_long gHpSavedCoursePalette[32] = {
0
};

// DATA: HP.BIN:0x8009AE70 size=0x8
int gHpCourseRotationX[2] = {
0
};

// DATA: HP.BIN:0x8009AE78 size=0x8
int gHpCourseRotationY[2] = {
0
};

// DATA: HP.BIN:0x8009AE80 size=0x8
int gHpCourseRotationZ[2] = {
0
};

// DATA: HP.BIN:0x8009AE88 size=0x8
int gHpCoursePositionX[2] = {
0
};

// DATA: HP.BIN:0x8009AE90 size=0x8
int gHpCoursePositionY[2] = {
0
};

// DATA: HP.BIN:0x8009AE98 size=0x8
int gHpCoursePositionZ[2] = {
0
};

// DATA: HP.BIN:0x8009AEA0 size=0x50
GsCOORDINATE2 gHpCourseModelCoordinate = {
0
};

// DATA: HP.BIN:0x8009AEF0 size=0x10
GsDOBJ2 gHpCourseModelObject = {
0
};

// DATA: HP.BIN:0x8009AF00 size=0x4
short gHpCourseModelScales[2] = {
0
};

// DATA: HP.BIN:0x8009AF04 size=0x10
SVECTOR gHpEffectRotations[2] = {
0
};

// DATA: HP.BIN:0x8009AF14 size=0x4
short gHpCourseModelFrames[2] = {
0
};

// DATA: HP.BIN:0x8009AF18 size=0x300
u_long gHpUpperScrollBuffer[192] = {
0
};

// DATA: HP.BIN:0x8009B218 size=0x300
u_long gHpLowerScrollBuffer[192] = {
0
};

// DATA: HP.BIN:0x8009B518 size=0x4
int D_8009B518 = 0;

// DATA: HP.BIN:0x8009B51C size=0x4
int D_8009B51C = 0;

// DATA: HP.BIN:0x8009B520 size=0x4
int D_8009B520 = 0;

// DATA: HP.BIN:0x8009B524 size=0x2
short D_8009B524 = 0;

// DATA: HP.BIN:0x8009B528 size=0x2
short D_8009B528 = 0;

// DATA: HP.BIN:0x8009B52C size=0x2
short D_8009B52C = 0;

// DATA: HP.BIN:0x8009B530 size=0x4
int gHpCameraRecordCount = 0;

// DATA: HP.BIN:0x8009B534 size=0x4
HpCameraScript *gHpCameraRecords = 0;

// DATA: HP.BIN:0x8009B538 size=0x4
int gHpCameraFrame = 0;

// DATA: HP.BIN:0x8009B53C size=0x4
int gHpCameraRecordIndex = 0;

// DATA: HP.BIN:0x8009B540 size=0x2
short gHpCameraMode = 0;

// DATA: HP.BIN:0x8009B548 size=0x2
unsigned short gHpScoreAnimationFrame = 0;

// DATA: HP.BIN:0x8009B550 size=0xC
DR_MODE D_8009B550 = {
0
};

// DATA: HP.BIN:0x8009B560 size=0x2C0
EVECTOR gHpClipWorkspace[16] = {
0
};

// DATA: HP.BIN:0x8009B820 size=0x30
GsF_LIGHT D_8009B820[3] = {
0
};

// DATA: HP.BIN:0x8009B850 size=0x4
int *gHpCourseValues = 0;

// DATA: HP.BIN:0x8009B854 size=0x4
unsigned int gHpAnimationFlags = 0;

// DATA: HP.BIN:0x8009B858 size=0x4
HpRenderEntry *gHpRenderEntries = 0;

// DATA: HP.BIN:0x8009B85C size=0x4
int gHpClipNearLimit = 0;

// DATA: HP.BIN:0x8009B860 size=0x4
int gHpRandomPointCount = 0;

// DATA: HP.BIN:0x8009B868 size=0x8
SVECTOR gHpCachedRotation = {
0
};

// DATA: HP.BIN:0x8009B870 size=0x4
CardGameRecord *D_8009B870 = 0;

// DATA: HP.BIN:0x8009B874 size=0x4
GsDOBJ2 *gHpSceneObjects = 0;

// DATA: HP.BIN:0x8009B878 size=0x4
HpCleanupResource *gHpPlayers = 0;

// DATA: HP.BIN:0x8009B87C size=0x4
int gHpSessionState = 0;

// DATA: HP.BIN:0x8009B880 size=0x4
CardGameSettings *D_8009B880 = 0;

// DATA: HP.BIN:0x8009B884 size=0x4
int gHpClipLeft = 0;

// DATA: HP.BIN:0x8009B888 size=0x4
int gHpClipTop = 0;

// DATA: HP.BIN:0x8009B88C size=0x4
int gHpClipRight = 0;

// DATA: HP.BIN:0x8009B890 size=0x4
int gHpClipBottom = 0;

// DATA: HP.BIN:0x8009B894 size=0x4
int gHpFontCount = 0;

// DATA: HP.BIN:0x8009B898 size=0x1A0
HpHudFontInit gHpFonts[8] = {
0
};

// DATA: HP.BIN:0x8009BA38 size=0x30
int gHpSessionLights[12] = {
0
};

// DATA: HP.BIN:0x8009BA68 size=0x4
BpRandomPoint *gHpRandomPoints = 0;

// DATA: HP.BIN:0x8009BA6C size=0x4
GsOT *gHpActiveOrderingTable = 0;

// DATA: HP.BIN:0x8009BA70 size=0x4
int gHpPlayerHeading = 0;

// DATA: HP.BIN:0x8009BA74 size=0x4
int *D_8009BA74 = 0;

// DATA: HP.BIN:0x8009BA78 size=0x4
GsCOORDINATE2 *gHpSceneCoordinateArray = 0;

// DATA: HP.BIN:0x8009BA7C size=0x4
char *gHpActiveRecordPath = 0;

// DATA: HP.BIN:0x8009BA80 size=0x4
int gHpFirstCourseTrigger = 0;

// DATA: HP.BIN:0x8009BA84 size=0x4
int gHpHudPolygonFrame = 0;

// DATA: HP.BIN:0x8009BA88 size=0x4
int gHpDigitFont = 0;

// DATA: HP.BIN:0x8009BA8C size=0x4
void *gHpCourseTextureData = 0;

// DATA: HP.BIN:0x8009BA90 size=0x4
int gHpSecondCourseTrigger = 0;

// DATA: HP.BIN:0x8009BA94 size=0x4
int gHpHudFont = 0;

// DATA: HP.BIN:0x8009BA98 size=0x4
unsigned int gHpRecordOffset = 0;

// DATA: HP.BIN:0x8009BA9C size=0x4
unsigned int gHpRunFrameOrTime = 0;

// DATA: HP.BIN:0x8009BAA0 size=0x4
unsigned int gHpRecordFrame = 0;

// DATA: HP.BIN:0x8009BAA8 size=0x4
unsigned int gHpRecordIndex = 0;

// DATA: HP.BIN:0x8009BAAC size=0x4
HpResourceSnapshot *D_8009BAAC = 0;

// DATA: HP.BIN:0x8009BAB0 size=0x4
short *gHpAudioSettings = 0;

// DATA: HP.BIN:0x8009BAB4 size=0x4
CVECTOR gHpTrailDefaultColor = {
0
};

// DATA: HP.BIN:0x8009BAB8 size=0x1
unsigned char gHpSubtractiveIntensity = 0;

// DATA: HP.BIN:0x8009BABC size=0x4
short *gHpSelection = 0;

// DATA: HP.BIN:0x8009BAC0 size=0x4
long D_8009BAC0 = 0;

// DATA: HP.BIN:0x8009BAC4 size=0x4
int gHpSceneDepthLimit = 0;

// DATA: HP.BIN:0x8009BAC8 size=0x4
long D_8009BAC8 = 0;

// DATA: HP.BIN:0x8009BAD0 size=0x20
MATRIX gHpRotationMatrix = {
0
};

// DATA: HP.BIN:0x8009BAF0 size=0x1
unsigned char D_8009BAF0 = 0;

// DATA: HP.BIN:0x8009BAF8 size=0x8
SVECTOR gHpRotation = {
0
};

// DATA: HP.BIN:0x8009BB00 size=0x4
unsigned int gHpRecordCounter = 0;

// DATA: HP.BIN:0x8009BB08 size=0x100
DVECTOR D_8009BB08[4][16] = {
0
};

// DATA: HP.BIN:0x8009BC08 size=0x4
int D_8009BC08 = 0;

// DATA: HP.BIN:0x8009BC0C size=0x2
short gHpScoreRecordCount = 0;

// DATA: HP.BIN:0x8009BC10 size=0x4
int gHpFirstControllerState = 0;

// DATA: HP.BIN:0x8009BC14 size=0x4
int gHpSecondControllerState = 0;

// DATA: HP.BIN:0x8009BC18 size=0x4
HpModelHeader *D_8009BC18 = 0;

// DATA: HP.BIN:0x8009BC20 size=0x20
MATRIX gHpInverseRotationMatrix = {
0
};

// DATA: HP.BIN:0x8009BC40 size=0x4
int gHpClipDistance = 0;

// DATA: HP.BIN:0x8009BC48 size=0x18
char *D_8009BC48[6] = {
0
};

// DATA: HP.BIN:0x8009BC60 size=0x4
int gHpCameraClipParameter = 0;

// DATA: HP.BIN:0x8009BC68 size=0x4
int gHpSpecialAttributesEnabled = 0;

// FUNCTION: HP.BIN:0x8005AEB8
void HpReleaseLoadedFiles(FileLoadState *file_load_state)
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

// FUNCTION: HP.BIN:0x8005B6F0
void HpFreePlayerResources(void)
{
    HpCleanupResource **cleanup_resource;
    void **companion;
    int index;
    int offset;

    index = 0;
    cleanup_resource = &gHpPlayers;
    companion = &gHpPlayerCompanion;
    do {
        index++;
        HpFreeTrail((*cleanup_resource)->allocation);
        FreeHeapBlock(*companion++);
        FreeHeapBlock(*cleanup_resource++);
    } while (index < 1);

    offset = 0;
    do {
        FreeHeapBlock(*(void **)((unsigned char *)&gHpFirstOrderingTableTags + offset));
        FreeHeapBlock(*(void **)((unsigned char *)&gHpSecondOrderingTableTags + offset));
        offset += 8;
    } while (offset < 1);

    FreeHeapBlock(gHpRunWorkspace);
    HpFreeSkyRings();
}

// FUNCTION: HP.BIN:0x8005B7B4
void HpBeginRenderFrame(void)
{
    GsOT *ordering_table;
    int buffer_index;
    GsOT **current_ordering_table;
    int index;

    buffer_index = GsGetActiveBuff();
    GsSetWorkBase(gHpPacketBuffers[buffer_index]);
    index = 0;
    current_ordering_table = &gHpActiveOrderingTable;
    ordering_table = &gHpOrderingTables[buffer_index];
    do {
        *current_ordering_table++ = ordering_table;
        ClearOTagR((u_long *)ordering_table->org, 0x800);
        ordering_table += 2;
        index++;
    } while (index < 1);
}

// FUNCTION: HP.BIN:0x8005B84C
unsigned int HpUpdateRunAccumulator(unsigned int amount, int update_mode)
{
    switch (update_mode) {
    case 0:
        gHpRunAccumulator = amount;
        break;
    case 1:
        if (gHpRunAccumulator < ~amount)
            gHpRunAccumulator += amount;
        break;
    }
    return gHpRunAccumulator;
}

// FUNCTION: HP.BIN:0x8005B8A4
void func_8005B8A4(void)
{
    if (D_8009948C < 0) {
        D_8009948C = 0;
    }
}

// FUNCTION: HP.BIN:0x8005B8C8
void func_8005B8C8(void)
{
    if (D_8009948C >= 0) {
        D_8009948C++;
    }
}

// FUNCTION: HP.BIN:0x8005B8EC
void HpSetRunMode(int vsync_interval)
{
    if (vsync_interval >= 0 && vsync_interval != 1) {
        gHpRunVSyncInterval = vsync_interval;
    }
}

// FUNCTION: HP.BIN:0x8005B90C
void HpDrawAdditiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gHpAdditiveFadeTile.r0 = intensity;
        gHpAdditiveFadeTile.g0 = intensity;
        gHpAdditiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gHpAdditiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        HpAppendDrawModeCopy(&ordering_table->org[3], &gHpAdditiveDrawMode);
    }
}

// FUNCTION: HP.BIN:0x8005B9E4
void HpDrawSubtractiveFade(GsOT *ordering_table, unsigned char intensity)
{
    if (intensity != 0) {
        gHpSubtractiveFadeTile.r0 = intensity;
        gHpSubtractiveFadeTile.g0 = intensity;
        gHpSubtractiveFadeTile.b0 = intensity;
        *(TILE *)gPacketCursor = gHpSubtractiveFadeTile;
        ((GsOT_TAG *)gPacketCursor)->p = ordering_table->org[3].p;
        ordering_table->org[3].p = (unsigned long)gPacketCursor;
        gPacketCursor += sizeof(TILE);
        HpAppendDrawModeCopy(&ordering_table->org[3], &gHpSubtractiveDrawMode);
    }
}

// FUNCTION: HP.BIN:0x8005BABC
void HpConfigureViewports(int split_mode)
{
    switch (split_mode) {
    case 1:
        gHpViewCenter.vx = gScreenWidth / 4;
        gHpViewCenter.vy = gScreenHeight / 2;
        gHpFirstClipX = gScreenWidth * 3 / 4;
        gHpFirstClipY = gScreenHeight / 2;
        gHpFirstClipX = 0;
        gHpFirstClipY = 0;
        gHpViewWidth = gScreenWidth / 2;
        gHpViewHeight = gScreenHeight;
        (*(unsigned short *)&gHpPacketBuffers[0]) = gScreenWidth / 2;
        ((short *)&gHpPacketBuffers[0])[1] = 0;
        (*(DVECTOR *)&gHpPacketBuffers[1]).vx = gScreenWidth / 2;
        (*(DVECTOR *)&gHpPacketBuffers[1]).vy = gScreenHeight;
        break;
    case 2:
        gHpViewCenter.vx = gScreenWidth / 2;
        gHpViewCenter.vy = gScreenHeight / 4;
        gHpFirstClipX = gScreenWidth / 2;
        gHpFirstClipY = gScreenHeight * 3 / 4;
        gHpFirstClipX = 0;
        gHpFirstClipY = 0;
        gHpViewWidth = gScreenWidth;
        gHpViewHeight = gScreenHeight / 2;
        (*(unsigned short *)&gHpPacketBuffers[0]) = 0;
        ((short *)&gHpPacketBuffers[0])[1] = gScreenHeight / 2;
        (*(DVECTOR *)&gHpPacketBuffers[1]).vx = gScreenWidth;
        (*(DVECTOR *)&gHpPacketBuffers[1]).vy = gScreenHeight / 2;
        break;
    default:
        gHpFirstClipX = 0;
        gHpFirstClipY = 0;
        gHpViewCenter.vx = gScreenWidth / 2;
        gHpViewCenter.vy = gScreenHeight / 2;
        gHpViewWidth = gScreenWidth;
        gHpViewHeight = gScreenHeight;
        break;
    }
}

// FUNCTION: HP.BIN:0x8005D170
void HpRenderGameplayFrame(int current_mode, int next_mode, int render_mode)
{
    int results[2];
    int index;
    int offset;
    GsOT **current_ordering_table;
    GsOT **initial;
    RECT *clip;
    int color_offset;

    initial = &gHpActiveOrderingTable;
    HpDrawPlayerHud(*initial, gHpPlayers, current_mode, next_mode);
    results[0] = HpRenderPlayerView(*initial, 0, current_mode, next_mode, render_mode);
    if (current_mode == next_mode) {
        HpScrollCourseTexture();
    }
    if (next_mode == 3 && *(short *)(gHpPlayers->unknown_0000 + 0x96) == 0) {
        gHpRunVSyncInterval = 2;
    }
    VSync(gHpRunVSyncInterval);
    index = 0;
    current_ordering_table = &gHpActiveOrderingTable;
    offset = 0;
    ResetGraph(1);
    GsSwapDispBuff();
    do {
        GsSetOffset(*(short *)((unsigned char *)&gHpViewCenter.vx + offset),
                    *(short *)((unsigned char *)&gHpViewCenter.vy + offset));
        clip = (RECT *)&gHpFirstClipX + index;
        GsSetClip(clip);
        if (*(int *)((unsigned char *)results + offset) == -1) {
            color_offset = gHpCourseColorIndex * 8;
            GsSortClear((&gHpCourseColors[0].clear.r)[color_offset],
                        (&gHpCourseColors[0].clear.g)[color_offset],
                        (&gHpCourseColors[0].clear.b)[color_offset], gHpActiveOrderingTable);
        } else {
            HpAppendViewportTile(*current_ordering_table, index, clip, 0, 0, 0);
        }
        DrawOTag((u_long *)(*current_ordering_table++)->org + 0x7ff);
        offset += 4;
        index++;
    } while (index < 1);
    ProcessVoiceQueue();
    FlushSoundQueue();
}

// FUNCTION: HP.BIN:0x8005D338
int HpRenderPlayerView(GsOT *ordering_table, int view_index, int current_mode, int next_mode, int render_mode)
{
    HpCleanupResource *cleanup_resource;
    short *state;
    unsigned char *view;
    int current;
    int active;
    int mode_changed;
    int resolved_mode;
    int distance;
    int loop_index;
    HpCleanupResource **entry;
    HpCleanupResource *other_cleanup_resource;

    cleanup_resource = (&gHpPlayers)[view_index];
    state = *(short **)(cleanup_resource->unknown_0000 + 0x6d8);
    current = state[0];
    active = *(int *)(cleanup_resource->unknown_0000 + 0x738);
    mode_changed = -(current_mode != next_mode);
    view = cleanup_resource->unknown_0000 + 0x28;
    func_8005E808(ordering_table, cleanup_resource);
    if (current_mode == next_mode && current_mode != 3) {
        loop_index = 0;
        if (*(short *)(cleanup_resource->unknown_0000 + 0x5266) == 0) {
            if (((*(unsigned int *)(cleanup_resource->unknown_0000 + 0x80) ^
                  *(unsigned int *)(cleanup_resource->unknown_0000 + 0xd8)) &
                 *(unsigned int *)(cleanup_resource->unknown_0000 + 0x80) & gHpTriangleMask) != 0) {
                if (current_mode == 0 && (unsigned int)(current - 3) >= 2) {
                    loop_index = -(active == 0);
                }
            } else if (current_mode == 5) {
                if (current == 1) loop_index = -1;
            } else if (*(short *)(cleanup_resource->unknown_0000 + 0x5268) != 0) {
                if (state[2] != current && active == 0) loop_index = -1;
            } else if (active != 0) {
                if (*(int *)(cleanup_resource->unknown_0000 + 0x73c) == 0) {
                    state[2] = current;
                    if (current == 1) loop_index = -1;
                }
            } else if (*(int *)(cleanup_resource->unknown_0000 + 0x73c) != 0 && state[2] != current) {
                loop_index = -1;
            }
        } else if (*(short *)(cleanup_resource->unknown_0000 + 0x5268) == 0) {
            state[2] = current;
            if (current == 1) loop_index = -1;
        }
        if (loop_index == -1 && *(short *)(*(unsigned char **)((unsigned char *)cleanup_resource + 0x5280) + 0x64) < 0) {
            HpResetViewTimer(cleanup_resource);
            current = state[0];
            HpSetCameraState(cleanup_resource, current);
        }
    }
    func_80061080(cleanup_resource, mode_changed);
    HpDrawScene(ordering_table, state, view + 4, 3, *(int *)(state + 0xd2));
    GsScaleScreen(&gHpScreenScale);
    resolved_mode = HpResolvePlayerMode(*(short *)((unsigned char *)gHpSelection + 0x14), *(short *)(view + 0x14));
    if (resolved_mode == -1) {
        distance = 150;
        if (next_mode != 3) distance = -1;
        func_80078778(ordering_table, (void *)(gHpScratchOffset * 4 + 0x1f800000), distance);
    }
    if (gHpPlayerViewFlags != 0) {
        if (current != 3 && current != 5) {
            func_80079450(ordering_table,
                *(int *)(view + 0x5c) - *(int *)(view + 0xb4),
                *(int *)(view + 0x60) - *(int *)(view + 0xb8),
                *(int *)(view + 0x64) - *(int *)(view + 0xbc),
                1, (void *)(gHpScratchOffset * 4 + 0x1f800000), current_mode != next_mode);
        } else {
            func_80079450(ordering_table, 0, 0, 0, 1, (void *)(gHpScratchOffset * 4 + 0x1f800000), 0);
        }
    }
    loop_index = 0;
    entry = &gHpPlayers;
    do {
        other_cleanup_resource = *entry;
        if (*(int *)(other_cleanup_resource->unknown_0000 + 0xd68) != 0) {
            if (loop_index == view_index) {
                if (current != 1 || state[4] >= 0 || active != 0 ||
                    *(short *)(cleanup_resource->unknown_0000 + 0x5266) == 3) {
                    *(int *)(other_cleanup_resource->unknown_0000 + 0x1a0) = 0;
                    *(int *)(other_cleanup_resource->unknown_0000 + 0x1a4) = 0;
                    *(int *)(other_cleanup_resource->unknown_0000 + 0x1a8) = 0;
                } else goto next;
            } else if (render_mode != 0) {
                *(int *)(other_cleanup_resource->unknown_0000 + 0x1a0) = *(int *)(other_cleanup_resource->unknown_0000 + 0x2c) - *(int *)(view + 4);
                *(int *)(other_cleanup_resource->unknown_0000 + 0x1a4) = *(int *)(other_cleanup_resource->unknown_0000 + 0x30) - *(int *)(view + 8);
                *(int *)(other_cleanup_resource->unknown_0000 + 0x1a8) = *(int *)(other_cleanup_resource->unknown_0000 + 0x34) - *(int *)(view + 12);
            } else goto next;
            HpDrawPlayerObjects(ordering_table, other_cleanup_resource, loop_index);
            *(int *)(other_cleanup_resource->unknown_0000 + 0x1a0) = 0;
            *(int *)(other_cleanup_resource->unknown_0000 + 0x1a4) = 0;
            *(int *)(other_cleanup_resource->unknown_0000 + 0x1a8) = 0;
        }
next:
        loop_index++;
        entry++;
    } while (loop_index < 1);
    HpDrawPlayerEffects(ordering_table, cleanup_resource);
    return resolved_mode;
}

// FUNCTION: HP.BIN:0x8005D74C
void HpAppendViewportTile(GsOT *ordering_table, int player_index, RECT *clip,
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

// FUNCTION: HP.BIN:0x8005D80C
int HpResolvePlayerMode(int course_id, int player_mode)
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

// FUNCTION: HP.BIN:0x8005D8B0
void HpDrawScene(GsOT *ordering_table, short *view_state, void *position, int near_depth, int scene_entry_index)
{
    int related;
    int related_index;
    int empty = -1;

    gHpSceneDrawCount = 0;
    for (related_index = 19; related_index >= 0; related_index--) {
        ((int *)gHpRunWorkspace)[related_index] = empty;
    }
    related_index = 0;
    GsSetLightMatrix(&gIdentityMatrix);
    gHpHighlightedSceneIndex = -1;
    do {
        related = gHpRenderEntries[(int)scene_entry_index].related[related_index];
        if (related >= 0) {
            func_8005DA00(ordering_table, view_state, position, related, -1, 0, 1, 0, 0);
        }
        related_index++;
    } while (related_index < 3);
    gHpHighlightedSceneIndex = (int)scene_entry_index;
    func_8005DA00(ordering_table, view_state, position, (int)scene_entry_index, -1, 0, gHpSceneDepthLimit, near_depth, 2);
}

// FUNCTION: HP.BIN:0x8005DA00
void func_8005DA00(GsOT *ot, short *state, void *position,
                   int index, int previous, int depth, int limit,
                   int near_depth, int attribute_depth)
{
    BpSceneModelView *entry = (BpSceneModelView *)gHpRenderEntries + index;
    int visit;
    int shift = 3;
    int found;
    MATRIX matrix;
    VECTOR direction;
    unsigned int secondary_mode;
    int near_object;
    int mode = gHpSelection[10];
    unsigned int attributes, special_attributes;
    GsDOBJ2 *object;
    u_long *scratch;
    int related;

    for (found = 0; found < gHpSceneDrawCount; found++) {
        if (gHpRunWorkspace[found] == index) break;
    }

    visit = found == gHpSceneDrawCount;
    if (visit && depth < limit) {
        entry->objects[0].object->coord2->coord.t[0] -= ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] -= ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] -= ((int *)position)[2];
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
            near_object = HpTestViewPlane(0, &entry->objects[0].object->coord2->coord, &direction);
        }
        if (near_object != 0 || depth <= near_depth) {
            visit = gHpSceneDrawCount;
            gHpSceneDrawCount++;
            gHpRunWorkspace[visit] = index;
            if (depth < 2) {
                GsScaleScreen(&gHpScreenScale);
                shift += gHpObjectDepthShift;
            } else {
                GsScaleScreen(&D_80099478);
            }
            GsGetLs(entry->objects[0].object->coord2, &matrix);
            GsSetLsMatrix(&matrix);
            special_attributes = (gHpSpecialAttributesEnabled != 0) << 3;
            attributes = special_attributes;
            if (depth <= attribute_depth) {
                if (index == gHpHighlightedSceneIndex) special_attributes |= 0x400;
                else special_attributes |= 0x200;
                attributes |= 0x200;
            }

            near_object = depth < 2;
            secondary_mode = near_object;

            scratch = (u_long *)0x1F800000 + gHpScratchOffset;
            do {
                object = entry->objects[1].object;
            } while (0);
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                GsSortObject4(object, ot, shift, scratch);
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gHpScratchOffset;
            object = entry->objects[2].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 48;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 48;
            }

            scratch = (u_long *)0x1F800000 + gHpScratchOffset;
            object = entry->objects[3].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gHpScratchOffset;
            object = entry->objects[4].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 32;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 32;
            }

            scratch = (u_long *)0x1F800000 + gHpScratchOffset;
            object = entry->objects[5].object;
            if (object) {
                object->attribute = attributes;
                ot->org += 8;
                switch (secondary_mode) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 8;
            }

            scratch = (u_long *)0x1F800000 + gHpScratchOffset;
            object = entry->objects[0].object;
            if (object) {
                object->attribute = special_attributes;
                ot->org += 24;
                switch (near_object) {
                case 1: func_8008AD34(object, ot, shift, scratch); break;
                case 0: GsSortObject4(object, ot, shift, scratch); break;
                }
                ot->org -= 24;
            }

            HpDrawCourseEffects(ot, (void *)shift, mode, index);
        }
        entry->objects[0].object->coord2->coord.t[0] += ((int *)position)[0];
        entry->objects[0].object->coord2->coord.t[1] += ((int *)position)[1];
        entry->objects[0].object->coord2->coord.t[2] += ((int *)position)[2];
    }

    if (depth < limit - 1) {
        for (found = 0; found < 3; found++) {
            related = entry->linked_entries[found];
            if (related != previous && related != -1 && gHpSceneDrawCount < 20) {
                if (entry->linked_entries[2] == -1)
                    func_8005DA00(ot, state, position, related, index, depth + 1,
                                  limit, near_depth, attribute_depth);
                else
                    func_8005DA00(ot, state, position, related, index, depth + 1,
                                  limit - 1, near_depth, attribute_depth);
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8005E0CC
void HpDrawPlayerObjects(GsOT *ordering_table, HpCleanupResource *cleanup_resource, int scale_index)
{
    MATRIX local_screen;
    MATRIX local_world;
    MATRIX saved_matrix;
    VECTOR scale;
    VECTOR scale_temp;
    SVECTOR unused_rotation;
    int object_count;
    GsDOBJ3 *objects;
    int forward;
    int depth_shift;
    int object_index;
    int offset;
    GsDOBJ3 *model_object;
    int reverse_index;
    int value;

    object_count = *(int *)(cleanup_resource->unknown_0000 + 0x1e8);
    objects = *(GsDOBJ3 **)(cleanup_resource->unknown_0000 + 0x1e4);
    forward = *(short *)(cleanup_resource->unknown_0000 + 0xcf8);
    saved_matrix = *(MATRIX *)(cleanup_resource->unknown_0000 + 0x18c);
    depth_shift = gHpObjectDepthShift + 3;
    memset((unsigned char *)&scale_temp, 0, sizeof(scale_temp));
    scale_temp.vx = gHpObjectScales[scale_index];
    object_index = 0;
    scale_temp.vy = gHpObjectScales[scale_index];
    scale_temp.vz = gHpObjectScales[scale_index];
    scale = scale_temp;
    ScaleMatrix((MATRIX *)(cleanup_resource->unknown_0000 + 0x18c), &scale);
    HpUpdateObjectAttributes(cleanup_resource);
    if (object_count > 0) {
        offset = 0;
        do {
            model_object = (GsDOBJ3 *)((unsigned char *)objects + offset);
            if (forward == 0) {
                reverse_index = object_count - 1;
                reverse_index -= object_index;
                value = reverse_index * 24;
                model_object = (GsDOBJ3 *)((unsigned char *)objects + value);
            }
            reverse_index = model_object->id;
            value = -1;
            if (reverse_index != value && model_object->pmd != 0) {
                model_object->attribute = 0;
                GsGetLws(model_object->coord2, &local_world, &local_screen);
                GsSetLsMatrix(&local_screen);
                GsSortObject3(model_object, ordering_table, depth_shift);
            }
            object_index++;
            offset += sizeof(GsDOBJ3);
        } while (object_index < object_count);
    }
    GsGetLs((GsCOORDINATE2 *)(cleanup_resource->unknown_0000 + 0x188), &local_screen);
    GsSetLsMatrix(&local_screen);
    ordering_table->org += 4;
    HpDrawSurfaceMarker(ordering_table, cleanup_resource, depth_shift);
    ordering_table->org -= 4;
    *(MATRIX *)(cleanup_resource->unknown_0000 + 0x18c) = saved_matrix;
}

// FUNCTION: HP.BIN:0x8005E308
void HpDrawCourseEffects(GsOT *ordering_table, void *position, int kind, int effect_variant)
{
    int offset = 0;

    do {
        if (kind == *(short *)((char *)gHpEffectCourseIds + offset) &&
            effect_variant == *(short *)((char *)(&gHpEffectCourseIds[0].value) + offset)) {
            switch (kind) {
            case 2:
                gPacketCursor = HpDrawCourseQuad(ordering_table, (short)gHpCourseEffectIndex,
                                          gPacketCursor, position);
                break;
            case 7:
                HpScrollUpperTexture();
                break;
            case 9:
                HpScrollLowerTexture();
                break;
            }
        }
        offset += 4;
    } while (offset < 16);

    if (kind == 9 && ((unsigned int)(effect_variant - 142) < 3 ||
                      (unsigned int)(effect_variant - 180) < 5)) {
        HpCycleTextureFrames(gHpCourseTextureData);
    }
}

// FUNCTION: HP.BIN:0x8005E440
void HpDrawPlayerEffects(GsOT *ordering_table, HpCleanupResource *player)
{
    int offset = 0;
    int kind = -1;
    int flags = 0;
    int depth_shift = gHpObjectDepthShift + 3;
    HpMotion *motion = (HpMotion *)((unsigned char *)player + 0x28);
    int effect_mode = motion->mode;
    int *position = &motion->x;

    switch (gHpSelection[10]) {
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
    if ((unsigned int)(*(int *)(gHpSelection + 12) - 1) < 2 && kind >= 0) {
        ordering_table->org += offset;
        HpDrawEffectObject(ordering_table, kind, (short)flags >> 15, (short)gHpCourseEffectIndex,
                      position, depth_shift, (void *)(gHpScratchOffset * 4 + 0x1F800000));
        ordering_table->org -= offset;
    }
}

// FUNCTION: HP.BIN:0x8005E580
int HpTestViewPlane(VECTOR *origin, MATRIX *matrix, VECTOR *normal)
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

// FUNCTION: HP.BIN:0x8005E6AC
void HpUpdateObjectAttributes(HpCleanupResource *cleanup_resource)
{
    GsDOBJ3 *model_object;
    int object_count;
    int object_index;
    int unused_storage[2];
    GsCOORDINATE2 *coordinate;

    model_object = *(GsDOBJ3 **)(cleanup_resource->unknown_0000 + 0x1e4);
    object_count = *(int *)(cleanup_resource->unknown_0000 + 0x1e8);
    object_index = 0;
    *(int *)(cleanup_resource->unknown_0000 + 0x188) = 0;
    *(int *)(cleanup_resource->unknown_0000 + 0xd04) = 0;
    if (object_count > 0) {
        do {
            coordinate = model_object->coord2;
            coordinate->flg = 0;
            model_object++;
            object_index++;
        } while (object_index < object_count);
    }
}

// FUNCTION: HP.BIN:0x8005E6EC
void HpUpdatePlayerSound(HpCleanupResource *cleanup_resource, int sound_distance)
{
    int flags;
    int mode;
    int boost_enabled;
    int direction;
    short angle;

    mode = *(short *)(cleanup_resource->unknown_0000 + 0x72e);
    boost_enabled = *(int *)(cleanup_resource->unknown_0000 + 0x724);
    flags = -(unsigned int)(*(short *)(cleanup_resource->unknown_0000 + 0x96) == 0);
    direction = ratan2(-*(int *)(cleanup_resource->unknown_0000 + 0x5248),
                       -*(int *)(cleanup_resource->unknown_0000 + 0x5250));
    direction -= *(short *)(cleanup_resource->unknown_0000 + 0x1da);
    direction = direction << 20 >> 20;
    switch (gHpSelection[10]) {
    case 3:
    case 5:
    case 9:
        if (*(int *)(cleanup_resource->unknown_0000 + 0x148) == -1 && flags == -1) {
            mode = 4;
        }
        break;
    }
    if ((unsigned int)(**(unsigned short **)(cleanup_resource->unknown_0000 + 0x6d8) - 3) < 2) {
        flags = 0;
    }
    angle = direction;
    func_8007D964(sound_distance, angle, flags, mode, boost_enabled);
}

// FUNCTION: HP.BIN:0x8005E9F0
void HpDrawPlayerHud(GsOT *ordering_table, HpCleanupResource *cleanup_resource, int current_mode, int next_mode)
{
    int mode_changed = -(current_mode != next_mode);

    HpDrawAnimatedBanner(ordering_table, cleanup_resource->unknown_0000 + 0x7c8, mode_changed);
    func_8006B9E4(ordering_table, 1, cleanup_resource->unknown_0000 + 0x7e0, mode_changed, 0);
    HpDrawMenuTransition(ordering_table, cleanup_resource->unknown_0000 + 0x7ec, mode_changed);
    if (next_mode != 3) {
        if (*(int *)(cleanup_resource->unknown_0000 + 0x800) >= 0) {
            HpDrawThreeDigits(ordering_table, *(int *)(cleanup_resource->unknown_0000 + 0x800), 0, 0);
        }
    } else if (gHpGameplayMode < 8) {
        if (gHpGameplayMode >= 6) {
            HpDrawConditionalHudIcon(ordering_table, mode_changed);
        }
    }
}

// FUNCTION: HP.BIN:0x8005EACC
void HpInitializeCourseHeading(void)
{
    int order[3][1];
    int player_index, other_player_index, related_index;
    int mode;
    HpOrderScratch scratch;
    int node;
    int direction;
    HpRenderEntry *start_render_entry;

    mode = gHpSelection[10];
    for (player_index = 0; player_index < 1; player_index++) {
        order[0][player_index] = *(short *)((&gHpPlayers)[player_index]->unknown_0000 + 0x94);
        order[1][player_index] = player_index + 1;
        order[2][player_index] = HpScaleCourseProgress(mode, *(short *)((&gHpPlayers)[player_index]->unknown_0000 + 0x94));
    }

    for (player_index = 0; player_index < 1; player_index++) {
        for (other_player_index = 0; other_player_index < 1; other_player_index++) {
            if (player_index != other_player_index) {
                if (order[2][player_index] < order[2][other_player_index]) {
                    int temporary = order[1][player_index];
                    if (temporary < order[1][other_player_index]) {
                        order[1][player_index] = order[1][other_player_index];
                        order[1][other_player_index] = temporary;
                    }
                } else {
                    node = order[0][player_index];
                    if (node == order[0][other_player_index]) {
                        start_render_entry = gHpRenderEntries + node;
                        for (related_index = 0; related_index < 3; related_index++) {
                            if (node < start_render_entry->related[related_index]) {
                                node = start_render_entry->related[related_index];
                            }
                        }
                        scratch.entry = gHpRenderEntries + node;
                        direction = ratan2(*(int *)(((&gHpPlayers)[other_player_index])->unknown_0000 + 0x84) -
                                      *(int *)(((&gHpPlayers)[player_index])->unknown_0000 + 0x84),
                                      *(int *)(((&gHpPlayers)[other_player_index])->unknown_0000 + 0x8c) -
                                      *(int *)(((&gHpPlayers)[player_index])->unknown_0000 + 0x8c));
                        {
                            int y = *(int *)(scratch.entry->unknown_00) - *(int *)(start_render_entry->unknown_00);
                            int z = *(int *)(scratch.entry->unknown_00 + 8) - *(int *)(start_render_entry->unknown_00 + 8);
                            scratch.value = direction;
                            node = scratch.value - ratan2(y, z);
                        }
                        node <<= 20;
                        node >>= 20;
                        if ((unsigned int)(node + 0x400) >= 0x801) {
                            if (order[1][player_index] > order[1][other_player_index]) {
                                int temp = order[1][player_index];
                                order[1][player_index] = order[1][other_player_index];
                                order[1][other_player_index] = temp;
                            }
                        } else {
                            if (order[1][player_index] < order[1][other_player_index]) {
                                int temp_2 = order[1][player_index];
                                order[1][player_index] = order[1][other_player_index];
                                order[1][other_player_index] = temp_2;
                            }
                        }
                    }
                }
            }
        }
    }
    for (player_index = 0; player_index < 1; player_index++) {
        *(short *)((unsigned char *)(&gHpPlayers)[player_index] + 0x527c) = order[1][player_index];
    }
}

// FUNCTION: HP.BIN:0x8005F0CC
void HpInitializePlayerHud(int hud_mode, unsigned int flags)
{
    HpCleanupResource *cleanup_resource;
    HpCleanupResource **current_cleanup_resource;
    int index;
    int zero;
    int result;
    unsigned int selected;
    GsOT **ordering_tables;

    index = 0;
    zero = 0;
    ordering_tables = &gHpActiveOrderingTable;
    current_cleanup_resource = &gHpPlayers;
    do {
        cleanup_resource = *current_cleanup_resource;
        selected = 0;
        if (index == 0) {
            result = 2;
            if (hud_mode == result) {
                selected = flags & -(**(short **)(cleanup_resource->unknown_0000 + 0x6d8) != 3);
            }
        }
        current_cleanup_resource++;
        index++;
        result = HpDrawDistanceIndicator(*ordering_tables, cleanup_resource, selected, zero, zero);
        *(int *)(cleanup_resource->unknown_0000 + 0x1e0) = result;
    } while (index < 1);
}

// FUNCTION: HP.BIN:0x8005F198
int HpCalculateRunScore(int course_index, int base_score, int distance, int penalty)
{
    int run_score;

    base_score += 2500;
    base_score += (gHpCourseTargetTimes[course_index] - distance) / 20;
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

// FUNCTION: HP.BIN:0x8005F200
void HpInitializeRiderState(HpRideResource *ride_resource, HpStartRecord *start_record, int keep_pose, int keep_motion)
{
    VECTOR position;
    VECTOR velocity;
    unsigned char *state;
    int speed;
    int initial_motion;
    int index;
    HpRenderEntry *render_entry;
    HpRenderEntry *entries;
    int angle;
    HpRuntimeMotion *motion;
    int loop_index;
    register int inner_index;
    int related;
    int next;
    HpRenderEntry *render_entry_cursor;
    unsigned char *pose;

    index = start_record->index;
    ride_resource->record = start_record;
    entries = gHpRenderEntries;
    state = ride_resource->state;
    motion = &ride_resource->motion;
    ride_resource->value_0cdc = start_record->value_54;
    ride_resource->order = start_record->order;
    ride_resource->value_527e = start_record->value_5a;
    angle = (unsigned short)(ride_resource->reverse != 0) << 11;
    ride_resource->value_527f = start_record->value_5b;
    initial_motion = start_record->motion;
    render_entry = entries + index;
    ride_resource->motion.value_44 = 0;
    ride_resource->motion.value_48 = 0;
    ride_resource->motion.value_50 = 0;
    ride_resource->motion.value = initial_motion;
    ride_resource->motion.angle = func_80064D50(motion, 0);
    HpInitializePlayerCamera(ride_resource);
    func_8005FA78(state, 0, 0, 0, 0, 0);
    *(short *)(state + 6) = 0;
    *(short *)(state + 8) = -1;
    *(short *)(state + 2) = 0;
    *(short *)(state + 4) = 0;
    *(int *)(state + 0x1a4) = index;
    *(int *)(state + 0x1a8) = 0;
    *(int *)(state + 0x1ac) = 0;
    *(int *)(state + 0x1b0) = 0;
    func_8005F618((unsigned char *)ride_resource + 0x1e4, start_record, (unsigned char *)ride_resource + 0xd04);
    ride_resource->active = 1;
    if (keep_motion == -1) {
        speed = 0;
        related = -1;
        inner_index = 0;
        do {
            render_entry_cursor = (HpRenderEntry *)((unsigned char *)render_entry + inner_index * 2);
            next = render_entry_cursor->related[0];
            if (next < related) {
                next = related;
            }
            related = next;
            inner_index++;
        } while (inner_index < 3);
        inner_index = start_record->kind;
        angle = (short)HpGetPathPosition(inner_index, index, (short)related,
                             &position, (short)gHpCourseEffectIndex);
        position.vx -= *(int *)render_entry->unknown_00;
        position.vy = 0;
        position.vz -= *(int *)(render_entry->unknown_00 + 8);
        speed = motion->speed;
        velocity.vx = -(speed >> 6) * (rsin(angle) >> 6);
        velocity.vy = 0;
        velocity.vz = -(speed >> 6) * (rcos(angle) >> 6);
        if (*(short *)((unsigned char *)ride_resource + 0x3e) == 0) {
            velocity.vy = *(int *)((unsigned char *)ride_resource + 0x524c);
        }
        if (ride_resource->reverse != 0) {
            angle = ((angle + 0x800) << 20) >> 20;
        }
    } else {
        speed = 0;
        position.vx = 0;
        position.vy = 0;
        position.vz = 0;
        velocity = position;
    }
    if (keep_pose == -1) {
        HpResetTrail(ride_resource->allocation);
        loop_index = 0;
        *(int *)((unsigned char *)ride_resource + 0x138) = 0x800;
        *(short *)((unsigned char *)ride_resource + 0x144) = -1;
        *(int *)((unsigned char *)ride_resource + 0x130) = 0;
        *(int *)((unsigned char *)ride_resource + 0x134) = 0;
        *(int *)((unsigned char *)ride_resource + 0x13c) = 0;
        *(short *)((unsigned char *)ride_resource + 0x146) = 2;
        *(int *)((unsigned char *)ride_resource + 0x17c) = 0;
        *(int *)((unsigned char *)ride_resource + 0x148) = 0;
        *(int *)((unsigned char *)ride_resource + 0x184) = 0;
        *(int *)((unsigned char *)ride_resource + 0x180) = 0;
        do {
            pose = (unsigned char *)ride_resource + loop_index * 0x58;
            *(int *)(pose + 0x28) = 0;
            *(int *)(pose + 0x2c) = 0;
            *(int *)(pose + 0x30) = 0x800;
            *(int *)(pose + 0x34) = 0;
            *(short *)(pose + 0x3c) = -1;
            *(short *)(pose + 0x3e) = 2;
            *(int *)(pose + 0x74) = 0;
            *(int *)(pose + 0x40) = 0;
            *(int *)(pose + 0x7c) = 0;
            *(int *)(pose + 0x78) = 0;
            loop_index++;
        } while (loop_index < 3);
        if (start_record->pose < 0) {
            HpPlacePlayerOnSurface(ride_resource, start_record->index, (short)position.vx, (short)position.vy, (short)position.vz);
            *(HpPoseState *)((unsigned char *)ride_resource + 0x80) = *(HpPoseState *)((unsigned char *)ride_resource + 0x28);
        } else {
            int direction = 1;
            short parity;
            parity = (*(unsigned short **)((unsigned char *)ride_resource + 0x5280))[0x2c];
            parity = (short)parity % 2;
            if (parity != 0) {
                direction = -1;
            }
            func_8006359C(ride_resource, gHpSelection[10], direction);
        }
    }
    HpResetPlayerState(ride_resource, ride_resource->reverse);
    ride_resource->angle = angle;
    ride_resource->speed = speed;
    ride_resource->velocity = velocity;
}

// FUNCTION: HP.BIN:0x8005F618
void func_8005F618(void *destination, void *record, void *extra)
{
    HpSetupState *state = destination;
    HpRider *source = record;
    int *progress = extra;

    state->values = source->values;
    state->word_0c = source->word_7c;
    state->value = source->value;
    state->link = source->link;
    state->link->value = state->value;
    state->link->progress = progress;
}

// FUNCTION: HP.BIN:0x8005F960
int HpOpenPlayerMenu(HpRideResource *ride_resource)
{
    int result;

    *(short *)((unsigned char *)ride_resource + 0xd76) =
        *(int *)((unsigned char *)ride_resource + 0xd60);
    result = func_800876F0();
    switch (result) {
    case 0:
        result = 2;
        break;
    case 1:
        result = 1;
        break;
    case 2:
        result = 0;
        break;
    default:
        result = 0;
        break;
    }
    return result;
}

// FUNCTION: HP.BIN:0x8005F9B4
void HpPauseGameplayAudio(void)
{
    AcquireSoundFlag();
    PauseCdAudio();
    SpuSetKey(0, 0x780FF);
}

// FUNCTION: HP.BIN:0x8005F9EC
void HpResumeGameplayAudio(void)
{
    int selected;

    ReleaseSoundFlag();
    selected = gHpSelection[11];
    if (selected >= 0) {
        ResumeCdAudio(selected, 2);
    }
}

// FUNCTION: HP.BIN:0x8005FA78
void func_8005FA78(void *data, short mode, int value, int x, int y, int z)
{
    int i;

    for (i = 0; i < 16; i++) {
        HP_MOTION(data)->history_a[i] = 0;
        HP_MOTION(data)->history_b[i] = 0;
    }
    HP_MOTION(data)->angle_buffer = HP_MOTION(data)->angles;
    for (i = 3; i >= 0; i--) {
        HP_MOTION(data)->angles[i] = 0;
    }
    HP_MOTION(data)->mode = mode;
    HP_MOTION(data)->value = value;
    HP_MOTION(data)->samples[0].x = x;
    HP_MOTION(data)->samples[0].y = y;
    HP_MOTION(data)->samples[0].z = z;
    HP_MOTION(data)->samples[0].rotation.vx = 0;
    HP_MOTION(data)->samples[0].rotation.vy = 0;
    HP_MOTION(data)->samples[0].rotation.vz = 0;
    HP_MOTION(data)->samples[0].active = 1;
    HP_MOTION(data)->negative_height = -HP_MOTION(data)->height;
    for (i = 1; i < 4; i++) {
        HP_MOTION(data)->samples[i] = HP_MOTION(data)->samples[0];
    }
    HP_MOTION(data)->selected = -1;
    HP_MOTION(data)->timer = -10;
    HP_MOTION(data)->word_124 = 0;
    HP_MOTION(data)->word_128 = 0;
    HP_MOTION(data)->word_190 = 0;
    HP_MOTION(data)->word_194 = 0;
    HP_MOTION(data)->word_198 = 0;
    HP_MOTION(data)->word_19c = 0;
    HP_MOTION(data)->word_1a0 = 0;
    ReadGeomOffset(&D_8009BAC0, &D_8009BAC8);
}

// FUNCTION: HP.BIN:0x8005FB98
void HpResetViewTimer(HpCleanupResource *cleanup_resource)
{
    HpRideResource *ride_resource = (HpRideResource *)cleanup_resource;
    HpTransitionState *transition_state = (HpTransitionState *)ride_resource->state;
    int mode = transition_state->mode;
    int angle;

    switch (mode) {
    case 0:
        mode = 1;
        break;
    case 2:
        mode = 6;
        break;
    case 1:
    case 5:
    case 6:
        mode = 0;
        break;
    }
    transition_state->mode = mode;
    angle = ride_resource->angle;
    if (ride_resource->reverse != 0) {
        angle += 0x800;
    }
    transition_state->angle = angle;
    transition_state->timer = 0;
}

// FUNCTION: HP.BIN:0x8005FC04
void HpSetCameraState(HpCleanupResource *cleanup_resource, int camera_mode)
{
    HpCameraOwner *camera_owner = (HpCameraOwner *)cleanup_resource;
    HpCameraState *camera = camera_owner->camera;
    int update_projection = -(camera_owner->view < 1);

    switch (camera_mode) {
    case 5:
        camera = camera_owner->camera;
        camera->mode = 5;
        camera->projection = 600;
        camera->width = 350;
        camera->height = 200;
        camera->x = camera_owner->x;
        camera->y = (camera_owner->y + camera_owner->value_30) >> 1;
        camera->z = camera_owner->z;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        camera->target = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 2:
        camera->mode = 2;
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        camera->rotation.vx = 0;
        camera->rotation.vy = 0;
        camera->rotation.vz = 0;
        break;
    case 1:
        camera->mode = 1;
        camera->projection = 150;
        camera->width = 250;
        camera->height = 250;
        camera->rotation_z = -512;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->z = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 0:
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->mode = 0;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 6:
        camera->mode = 6;
        camera->projection = 250;
        camera->width = 350;
        camera->height = 200;
        camera->z = 1024;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 3:
        camera->mode = 3;
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        break;
    case 4:
        camera->projection = 150;
        camera->width = 350;
        camera->height = 200;
        camera->z = 512;
        camera->target = camera->unknown_34;
        camera->mode = 0;
        camera->x = 0;
        camera->y = 0;
        camera->rotation_x = 0;
        camera->rotation_y = 0;
        camera->rotation_z = 0;
        camera->value_24 = 0;
        if (update_projection == -1) GsSetProjection(camera->projection);
        camera->mode = 4;
        break;
    }
}

// FUNCTION: HP.BIN:0x8005FE9C
void HpPushPositionSample(HpMotionState *motion_state, int *position)
{
    unsigned int selected;

    selected = motion_state->selected + 1;
    selected &= -(unsigned int)((int)selected < 4);
    motion_state->selected = selected;
    motion_state->samples[selected].x = position[0];
    motion_state->samples[selected].y = position[1];
    motion_state->samples[selected].z = position[2];
}

// FUNCTION: HP.BIN:0x8005FEE8
int HpSmoothMotionAngle(HpMotionState *motion_state, int sample, int target)
{
    short *angles = motion_state->angles;
    int sample_index;
    int sample_delta;
    int difference;
    int distance;
    int adjusted;

    difference = angles[0] - target;
    for (sample_index = 1; sample_index < 4; sample_index++) {
        if (angles[sample_index] != target) {
            sample_delta = angles[sample_index] - target;
            if (difference == 0) {
                difference = sample_delta;
            } else if (difference * sample_delta < 0) {
                difference = 0;
                break;
            }
        }
    }
    if (difference != 0) {
        if (sample_index != 4) {
            for (sample_delta = 3; sample_delta >= 0; sample_delta--) angles[sample_delta] = target;
        } else if (difference > 0) {
            for (sample_index = 0; sample_index < 4; sample_index++) {
                if (sample < angles[sample_index]) {
                    for (sample_delta = sample_index; sample_delta < 4; sample_delta++) angles[sample_delta] = sample;
                    break;
                }
            }
        } else {
            for (sample_index = 0; sample_index < 4; sample_index++) {
                if (angles[sample_index] < sample) {
                    for (sample_delta = sample_index; sample_delta < 4; sample_delta++) angles[sample_delta] = sample;
                    break;
                }
            }
        }
    }
    difference = sample;
    sample_delta = angles[0];
    for (sample_index = 0; sample_index < 3; sample_index++) angles[sample_index] = angles[sample_index + 1];
    angles[sample_index] = difference;
    difference = sample_delta;
    distance = target - difference;
    if (difference >= target) {
        distance = difference - target;
        if (distance > 5) {
            difference = distance;
            difference /= 32;
            adjusted = target + 5;
            target = adjusted + difference;
        } else target = difference;
    } else {
        if (distance > 5) {
            difference = distance;
            difference /= 16;
            adjusted = target - 5;
            target = adjusted - difference;
        } else target = difference;
    }
    return target;
}

// FUNCTION: HP.BIN:0x800600D8
int HpUpdateMotionTransform(HpSlopeOwner *player, int active, int frozen)
{
    HpSlopeState *slope_state = &player->state->state;
    unsigned int pitch = (unsigned short)slope_state->motion.mode;
    int heading = slope_state->motion.value;
    short *history = slope_state->motion.angle_buffer;
    int position[3];
    int sample_index, history_index, sample, next_direction;
    int *point;

    int selected, denominator, decay;
    HpPitchWork angle;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = slope_state->motion.selected + 1;
        point = &slope_state->motion.samples[0].x;
        if (selected < 4) {
            point += selected * 6;
        }
        position[0] = player->x - point[0];
        position[1] = player->y - point[1];
        position[2] = player->z - point[2];
        func_8008FA24(position, position);
        denominator = HpGetPlanarLength((short)position[0], (short)position[2]);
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
        if (player->reverse != 0) {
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
        if (slope_state->motion.word_1a0 != 0 && active != 0 && slope_state->motion.word_19c <= 8) {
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
            if (slope_state->motion.word_1a0 == -2) {
                slope_state->motion.word_1a0 = 0;
            }
            if (angle.value - (short)pitch > sample_index) {
                pitch += history_index;
            } else {
                pitch = angle.value;
            }
        } else {
            if (slope_state->motion.word_1a0 == -1) {
                slope_state->motion.word_1a0 = -2;
            }
            if ((short)pitch - angle.value > sample_index) {
                pitch -= history_index;
            } else {
                pitch = angle.value;
            }
        }
        if (active > 0) {
            if (slope_state->motion.word_194 == 0) {
                slope_state->motion.word_198 = 100;
                slope_state->motion.word_19c = 10;
                slope_state->motion.word_1a0 = -1;
                slope_state->motion.word_194 = ~slope_state->motion.word_194;
            } else if (slope_state->motion.word_19c != 0) {
                slope_state->motion.word_19c--;
            } else {
                decay = slope_state->motion.word_198;
                if (decay > 10) {
                    decay = 10;
                }
                slope_state->motion.word_198 -= decay;
            }
            if ((unsigned int)(slope_state->motion.word_19c - 7) < 2) {
                pitch += 60;
            }
            if (slope_state->motion.word_19c == 0) {
                active--;
            }
        } else {
            active = 0;
            slope_state->motion.word_194 = 0;
            slope_state->motion.word_198 = 0;
            slope_state->motion.word_19c = 0;
            slope_state->motion.word_1a0 = 0;
        }
        if ((short)pitch > 800) {
            pitch = 800;
        }
        if ((short)pitch < -800) {
            pitch = -800;
        }
        if (player->reverse == 0) {
            angle.value = player->angle;
            sample_index = angle.value - heading;
        } else {
            angle.value = player->angle - 2048;
            sample_index = angle.value - heading;
        }
        sample_index = (sample_index << 20) >> 20;
        if ((player->moving != 0 && player->airborne != 0) ||
            (unsigned int)(sample_index + 169) < 339) {
            heading = angle.value;
        } else if (sample_index > 0) {
            heading += 170;
        } else {
            heading -= 170;
        }
        heading = (heading << 20) >> 20;
    }
    slope_state->transform.matrix = gIdentityMatrix;
    sample = ((short)pitch << 12) / 3600;
    if (player->reverse == 0) {
        sample_index = player->pitch;
    } else {
        sample_index = -player->pitch;
    }
    matrix = &slope_state->transform.matrix;
    slope_state->transform.rotation.vx = sample + sample_index;
    slope_state->transform.rotation.vy = 0;
    slope_state->transform.rotation.vz = 0;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading - player->yaw, matrix);
    RotMatrixX(player->pitch, matrix);
    RotMatrixY(player->yaw, matrix);
    slope_state->transform.value_7c = 0;
    slope_state->transform.value_34 = 0;
    slope_state->motion.mode = pitch;
    slope_state->motion.value = heading;
    slope_state->transform.matrix.t[1] = -slope_state->motion.height - slope_state->transform.height_offset;
    ((HpSlopeExtended *)slope_state)->saved_height = player->pose;
    return active;
}

// FUNCTION: HP.BIN:0x80060C9C
void HpSetPlayerRelativeTranslation(HpMotionPlayer *motion_player, int *position)
{
    HpMotionTransform *transform = (HpMotionTransform *)motion_player->motion;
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

// FUNCTION: HP.BIN:0x80060CE8
void HpSetAlternatePlayerRelativeTranslation(HpMotionPlayer *motion_player, int *position)
{
    HpMotionTransform *transform = (HpMotionTransform *)motion_player->motion;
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

// FUNCTION: HP.BIN:0x80060D34
void HpSetPlayerRelativeView(HpMotionPlayer *motion_player, int *position)
{
    HpMotionCamera *camera = (HpMotionCamera *)motion_player->motion;

    camera->view.vpx = camera->position[0] - motion_player->position[0];
    camera->view.vpy = camera->position[1] - motion_player->position[1];
    camera->view.vpz = camera->position[2] - motion_player->position[2];
    camera->view.vrx = position[0] - motion_player->position[0];
    camera->view.vry = position[1] - motion_player->position[1] - 150;
    camera->view.vrz = position[2] - motion_player->position[2];
}

// FUNCTION: HP.BIN:0x80060DB8
void func_80060DB8(HpRampOwner *player)
{
    HpRampState *state = player->state;
    GsCOORDINATE2 *coordinate = &state->coordinate;

    coordinate->coord = gIdentityMatrix;
    RotMatrixX(0x400, &coordinate->coord);
    coordinate->coord.t[1] = -1000;
    coordinate->super = 0;
    coordinate->flg = 0;
    state->saved_height = player->pose;
}

// FUNCTION: HP.BIN:0x80060E58
void HpResetPlayerPose(HpRampOwner *player)
{
    VECTOR translation;
    VECTOR rotation;
    int pitch = player->record->pose;
    HpRampState *ramp_state = player->state;
    short *pose = &player->pose;
    HpPitchWork limit;
    HpPitchWork factor;
    HpPitchWork amount;
    int capped;
    long z;
    GsCOORDINATE2 *coordinate;

    limit.value = 70;
    memset((unsigned char *)&rotation, 0, sizeof(rotation));
    rotation.vx = 0;
    rotation.vy = -ramp_state->height;
    rotation.vz = 0;
    translation = rotation;
    rotation = gHpDefaultPoseRotation;
    ramp_state->coordinate.coord = gIdentityMatrix;
    coordinate = &ramp_state->coordinate;
    if (pitch > limit.value) {
        factor.value = 100;
        amount.value = pitch - 70;
        factor.value = amount.value * factor.value;
        translation.vy -= factor.value;
        factor.value = 17;
        rotation.vz = amount.value * factor.value;
    } else {
        factor.value = 3072;
        factor.value = ((limit.value - pitch) * factor.value) / limit.value;
        capped = 1024;
        if (factor.value < 1025)
            capped = factor.value;
        rotation.vx -= capped;
    }
    factor.value = rotation.vz;
    RotMatrixZ(factor.value, &coordinate->coord);
    factor.value = rotation.vx;
    RotMatrixX(factor.value, &coordinate->coord);
    coordinate->coord.t[0] = translation.vx;
    coordinate->coord.t[1] = translation.vy;
    z = translation.vz;
    coordinate->super = 0;
    coordinate->flg = 0;
    coordinate->coord.t[2] = z;
    ramp_state->rotation.vx = rotation.vx;
    ramp_state->rotation.vy = rotation.vy;
    z = rotation.vz;
    ramp_state->value_24 = 0;
    ramp_state->rotation.vz = z;
    ramp_state->saved_height = *pose;
}

// FUNCTION: HP.BIN:0x80061504
void HpApplySurfaceDisplacement(HpForceOwner *force_owner)
{
    VECTOR position;
    HpPoseState original;
    HpPoseState projected;
    VECTOR force;
    int damping = force_owner->damping;
    int surface_mode = force_owner->pose.mode;
    int alternate = force_owner->alternate_pose.unknown_18;

    switch (surface_mode) {
    case 1:
    case 2:
        force.vx = 0;
        force.vy = gHpAlternateSurfaceForceY;
        force.vz = 0;
        break;
    case 0:
    default:
        force.vx = 0;
        if (force_owner->vertical_speed > 0xa000) {
            force.vy = gHpSurfaceForceY;
        } else {
            force.vy = gHpSlowSurfaceForceY;
        }
        force.vz = 0;
        break;
    }
    force.vx = ((force.vx << 4) >> 4) / 900;
    force.vy = ((force.vy << 4) >> 4) / 900;
    force.vz = ((force.vz << 4) >> 4) / 900;
    if (surface_mode == 0) {
        original.position.vx = 0;
        original.position.vy = 0;
        original.position.vz = 0x800;
        original.position.pad = 0;
        original.index = -1;
        original.mode = 2;
        original.unknown_4c = 0;
        original.unknown_18 = 0;
        original.unknown_54 = 0;
        original.unknown_50 = 0;
        projected.position.vx = 0;
        projected.position.vy = 0;
        projected.position.vz = 0x800;
        projected.position.pad = 0;
        projected.index = -1;
        projected.mode = 2;
        projected.unknown_4c = 0;
        projected.unknown_18 = 0;
        projected.unknown_54 = 0;
        projected.unknown_50 = 0;
        if (alternate == 0) {
            original = force_owner->pose;
        } else {
            original = force_owner->alternate_pose;
        }
        projected = original;
        projected.position.vy += force.vx;
        projected.position.vz += force.vy;
        projected.position.pad += force.vz;
        if (original.unknown_4c - projected.position.vz < 0) {
            func_8006F538(&projected, &position);
            force.vx = position.vx - original.position.vy;
            force.vy = position.vy - original.position.vz;
            force.vz = position.vz - original.position.pad;
        }
    }
    force.vx = (force.vx * 0x3840) >> 4;
    force.vy = (force.vy * 0x3840) >> 4;
    force.vz = (force.vz * 0x3840) >> 4;
    if (damping > 0) {
        force.vx = (force.vx * 3) / 10;
        force.vz = (force.vz * 3) / 10;
    }
    force_owner->velocity.vx += force.vx;
    force_owner->velocity.vy += force.vy;
    force_owner->velocity.vz += force.vz;
}

// FUNCTION: HP.BIN:0x800618C0
void HpLimitPlayerSpeed(HpSpeedOwner *speed_owner, int adjust, int half_limit, int strong_brake)
{
    int limit = speed_owner->speed_limit;
    HpSpeedTuning *tuning = speed_owner->tuning;
    int percent = tuning->limit_percent;
    int damping = speed_owner->damping;
    int braking = speed_owner->braking;
    int mode = speed_owner->braking_mode;
    int deceleration = 98;
    int speed;
    int new_x, new_z;
    int multiplier;

    if (half_limit != 0) {
        limit >>= 1;
    } else if (damping < 0 && adjust == 0) {
        limit = (limit * percent) / 100;
    }
    damping = speed_owner->velocity.vx >> 6;
    speed = damping * damping;
    damping = speed_owner->velocity.vz >> 6;
    speed = SquareRoot12(speed + damping * damping);
    if (braking != 0) {
        do {
            switch (mode) {
            case 3:
            case 4:
                limit = 0;
                multiplier = 1;
                if (strong_brake != 0) {
                    multiplier = 4;
                }
                deceleration = (speed_owner->deceleration * multiplier) / 100;
                break;
            case 0:
            default:
                if (speed < 0x3983) {
                    break;
                }
            case 1:
            case 2:
                deceleration = speed_owner->deceleration / 100;
                limit = 0;
                break;
            }
        } while (0);
    }
    if (speed >= limit || adjust != 0) {
        if (speed - limit >= 0x5c1) {
            speed_owner->force.vx = 0;
            speed_owner->force.vz = 0;
            if (half_limit != 0) {
                do {
                    limit = speed - (deceleration << 3);
                } while (0);
            } else {
                do {
                    limit = speed - deceleration;
                } while (0);
            }
        } else if (adjust != 0) {
            limit = speed - 0x170;
        }
        speed >>= 6;
        limit >>= 6;
        if (speed > 0 && limit > 0) {
            new_x = (speed_owner->velocity.vx * limit) / speed;
            new_z = (speed_owner->velocity.vz * limit) / speed;
            speed_owner->velocity.vx = new_x;
            speed_owner->velocity.vz = new_z;
        }
    }
}

// FUNCTION: HP.BIN:0x80061CE4
unsigned int HpGetPlayerSlope(HpSlopeHistoryOwner *slope_history_owner)
{
    int angle;
    int along;
    HpPoseState *pose;
    int history_index;
    int *history_b;
    int *history_a;
    int across;
    int sample_index;
    int sample_b;
    int sample_a;
    int adjusted;
    int *cursor_b;
    int *cursor_a;

    history_index = slope_history_owner->sample_index % 16;
    if (slope_history_owner->alternate_pose.unknown_18 == 0) {
        pose = &slope_history_owner->pose;
    } else {
        pose = &slope_history_owner->alternate_pose;
    }
    angle = (slope_history_owner->angle << 20) >> 20;
    history_a = slope_history_owner->motion->history_a;
    history_b = slope_history_owner->motion->history_b;
    along = (short)HpCalculateSlopeAlongHeading(pose, angle);
    across = (short)HpCalculateSlopeAlongHeading(pose, ((angle - 0x400) << 20) >> 20);
    if (pose->mode == 0) {
        history_a[history_index] = along;
        history_b[history_index] = across;
    } else {
        history_b[history_index] = 0;
    }
    along = 0;
    across = 0;
    sample_index = 0;
    cursor_b = history_b;
    cursor_a = history_a;
    do {
        sample_b = *cursor_b++;
        sample_a = *cursor_a++;
        sample_index++;
        along += sample_a;
        do {
            across += sample_b;
        } while (0);
    } while (sample_index < 16);
    along /= 16;
    adjusted = across;
    if (across < 0) {
        adjusted = across + 15;
    }
    across = (adjusted << 16) >> 20;
    return ((along << 20) >> 4) | (across & 0xffffU);
}

// FUNCTION: HP.BIN:0x80061E4C
void HpApplyAcceleration(HpVerticalForceOwner *vertical_force_owner, int alternate)
{
    int force;

    if (alternate != 0) {
        force = -gHpAlternateAcceleration;
    } else {
        force = -gHpBaseAcceleration;
    }
    force *= *vertical_force_owner->tuning >> 6;
    vertical_force_owner->force.vy += force / 64;
}

// FUNCTION: HP.BIN:0x80061EB0
void HpApplyDirectionalForce(HpDirectionalForceOwner *directional_force_owner, int direction)
{
    int magnitude = 0x64000;
    int x;
    int z;
    SVECTOR force;

    if (directional_force_owner->reverse == 0) {
        magnitude = -0x64000;
    }
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (magnitude >> 4) / 900;
        break;
    case 1:
        z = (-magnitude >> 4) / 900;
        break;
    case 2:
        x = (-magnitude >> 4) / 900;
        break;
    case 3:
        x = (magnitude >> 4) / 900;
        break;
    }
    force.vx = x;
    force.vy = 0;
    force.vz = z;
    HpRotateShortVector(&force, &force);
    directional_force_owner->force.vx += force.vx * 0x3840;
    directional_force_owner->force.vy += force.vy * 0x3840;
    directional_force_owner->force.vz += force.vz * 0x3840;
}

// FUNCTION: HP.BIN:0x80062044
void HpApplyAlternateDirectionalForce(HpDirectionalForceOwner *directional_force_owner, int direction)
{
    int magnitude = 0x64000;
    int x;
    int z;
    SVECTOR force;

    if (directional_force_owner->reverse == 0) {
        magnitude = -0x64000;
    }
    x = 0;
    z = 0;
    switch (direction) {
    case 0:
        z = (magnitude >> 4) / 900;
        break;
    case 1:
        z = (-magnitude >> 4) / 900;
        break;
    case 2:
        x = (-magnitude >> 4) / 900;
        break;
    case 3:
        x = (magnitude >> 4) / 900;
        break;
    }
    force.vx = x;
    force.vy = 0;
    force.vz = z;
    HpRotateShortVector(&force, &force);
    directional_force_owner->force.vx += force.vx * 0x3840;
    directional_force_owner->force.vy += force.vy * 0x3840;
    directional_force_owner->force.vz += force.vz * 0x3840;
}

// FUNCTION: HP.BIN:0x800625FC
void HpInitializeCourseSession(short *settings, int kind, int session_mode, int fourth)
{
    HpCleanupResource **base_cleanup_resource;
    HpCleanupResource **cleanup_resource;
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
        status_flag = -(gHpAudioSettings[0] != 0);
    } else {
        status_flag = -1;
    }
    second_flag = -(gHpAudioSettings[1] != 0);
    HpSelectRecordPath(course);
    HpConfigureCourseLighting(course);
    func_800907F8(gHpSessionLights, gHpSessionLights + 4, gHpSessionLights + 8);
    switch (kind) {
    case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        base_cleanup_resource = &gHpPlayers;
        index = 0;
        initial = 'U';
        cleanup_resource = base_cleanup_resource;
        for (; index < 1; index++, cleanup_resource++) {
            if (index == 0) {
                func_80074748(*base_cleanup_resource, settings, 0);
                (*base_cleanup_resource)->unknown_0000[0xd68] = initial;
                (*base_cleanup_resource)->unknown_0000[0xd69] = 'S';
                (*base_cleanup_resource)->unknown_0000[0xd6a] = 'E';
                (*base_cleanup_resource)->unknown_0000[0xd6b] = 'R';
            } else {
                func_80074748((*cleanup_resource), settings + 5, 0);
                (*cleanup_resource)->unknown_0000[0xd68] = 'C';
                (*cleanup_resource)->unknown_0000[0xd69] = 'P';
                (*cleanup_resource)->unknown_0000[0xd6a] = initial;
                (*cleanup_resource)->unknown_0000[0xd6b] = ' ';
            }
        }
        break;
    case 6:
        extra = 0;
        break;
    }
    HpResetCourseCollision();
    func_8005AF44(course, enabled, status_flag, fourth, extra);
    HpResetHalfpipeScores(session_mode);
    HpInitializeHudPolygon(second_flag);
    HpResetTransitionCounter();
    HpSelectCourseTables(course);
    HpResetInputState();
    *(short *)&gHpSessionState = 0;
    HpLoadCoursePalette(0);
    if (course < 5) {
      if (course > 2 && gHpCourseEffectModel != 0) {
        func_8008027C(gHpCourseEffectModel, course, (short)gHpCourseModelInitialized, (short)gHpCourseEffectIndex);
        gHpCourseModelInitialized = 1;
    }
    }
    HpOrientCourseMesh((short)gHpCourseEffectIndex);
    if (session_mode != 0) {
        index = 1;
        if (gHpCourseEffectIndex == -1) {
            index = -1;
        }
    } else {
        index = 0;
    }
    HpInitializeCourseCamera(index);
    ResetVoiceQueue();
    ResetSoundQueue();
}

// FUNCTION: HP.BIN:0x80062EB0
int HpAllocateSceneObjects(void)
{
    unsigned int object_count;
    unsigned short coordinate_count;

    object_count = gHpSceneModel->object_count;
    coordinate_count = gHpSceneCoordinates->coordinate_count;
    gHpSceneObjects = AllocateFromHeapStart(object_count * sizeof(GsDOBJ2));
    if (gHpSceneObjects == 0)
        return 0;
    gHpSceneCoordinateArray = AllocateFromHeapStart(coordinate_count * sizeof(GsCOORDINATE2));
    return -(gHpSceneCoordinateArray != 0);
}

// FUNCTION: HP.BIN:0x80062F28
void HpFreeSceneObjects(void)
{
    FreeHeapBlock(gHpSceneObjects);
    FreeHeapBlock(gHpSceneCoordinateArray);
}

// FUNCTION: HP.BIN:0x80062F60
void HpSelectRecordPath(int unused_mode)
{
    char *record_path = gHpRecordPath;

    gHpAnimationFlags = 0;
    gHpRecordFrame = 0;
    gHpRecordIndex = 0;
    gHpRecordCounter = 0;
    gHpRecordOffset = 0;
    gHpRunFrameOrTime = 0;
    gHpActiveRecordPath = record_path;
}

// FUNCTION: HP.BIN:0x80062FA8
void HpConfigureCourseLighting(int course)
{
    GsFOGPARAM fog;
    HpLightingTable lighting_table;
    HpLightColor *colors;
    int offset;

    lighting_table = gHpCourseLighting;

    ((GsF_LIGHT *)gHpSessionLights)[0].vx = 0;
    ((GsF_LIGHT *)gHpSessionLights)[0].vy = 1;
    ((GsF_LIGHT *)gHpSessionLights)[0].vz = -1;
    offset = course * sizeof(lighting_table.colors[0]);
    colors = (HpLightColor *)((unsigned char *)&lighting_table + offset);
    ((GsF_LIGHT *)gHpSessionLights)[0].r = colors[0].r;
    ((GsF_LIGHT *)gHpSessionLights)[0].g = colors[0].g;
    ((GsF_LIGHT *)gHpSessionLights)[0].b = colors[0].b;
    GsSetFlatLight(0, &((GsF_LIGHT *)gHpSessionLights)[0]);

    ((GsF_LIGHT *)gHpSessionLights)[1].vx = -2;
    ((GsF_LIGHT *)gHpSessionLights)[1].vy = 1;
    ((GsF_LIGHT *)gHpSessionLights)[1].vz = 1;
    ((GsF_LIGHT *)gHpSessionLights)[1].r = colors[1].r;
    ((GsF_LIGHT *)gHpSessionLights)[1].g = colors[1].g;
    ((GsF_LIGHT *)gHpSessionLights)[1].b = colors[1].b;
    GsSetFlatLight(1, &((GsF_LIGHT *)gHpSessionLights)[1]);

    ((GsF_LIGHT *)gHpSessionLights)[2].vx = 1;
    ((GsF_LIGHT *)gHpSessionLights)[2].vy = 1;
    ((GsF_LIGHT *)gHpSessionLights)[2].vz = 1;
    ((GsF_LIGHT *)gHpSessionLights)[2].r = colors[2].r;
    ((GsF_LIGHT *)gHpSessionLights)[2].g = colors[2].g;
    ((GsF_LIGHT *)gHpSessionLights)[2].b = colors[2].b;
    GsSetFlatLight(2, &((GsF_LIGHT *)gHpSessionLights)[2]);

    GsSetAmbient(colors[0].ambient | 0x400, colors[1].ambient | 0x400,
                 colors[2].ambient | 0x400);

    if (course == 6) {
        gHpSpecialAttributesEnabled = 1;
        GsSetLightMode(1);
        fog.dqa = -0x1C00;
        fog.dqb = 0x147AE14;
        fog.rfc = 0;
        fog.gfc = 0;
        fog.bfc = 0;
        GsSetFogParam(&fog);
    } else {
        gHpSpecialAttributesEnabled = 0;
        GsSetLightMode(0);
    }
}

// FUNCTION: HP.BIN:0x800631F0
void HpInitializeOrderingTable(GsOT *ordering_table, GsOT_TAG *tags, unsigned long length)
{
    ordering_table->org = tags;
    ordering_table->length = length;
    ordering_table->tag = tags + (1UL << length) - 1;
    ordering_table->offset = 0;
    ordering_table->point = 0;
}

// FUNCTION: HP.BIN:0x80063218
void HpInitializePlayerCamera(void *player)
{
    HpMotionCamera *camera = *(HpMotionCamera **)((unsigned char *)player + 0x6D8);

    gHpCameraClipParameter = 0;
    GsInitCoordinate2(0, &((HpMotionTransform *)camera)->coordinate);
    HpSetCameraState(player, 0);
    GsSetRefView2(&camera->view);
}

// FUNCTION: HP.BIN:0x8006359C
void func_8006359C(void *player, int course, int side)
{
    BpStartOffsets x_offsets;
    BpStartOffsets z_offsets;
    int column;
    int x;
    short z;

    x_offsets = D_80091B08;
    z_offsets = D_80091BC8;

    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = x_offsets.course[course][column];
    z = z_offsets.course[course][column];
    if (gHpCourseEffectIndex == -1)
        x = -x;

    HpPlacePlayerOnSurface(player, 1, x, 0, z);
    ((BpStartPlayer *)player)->initial_surface = ((BpStartPlayer *)player)->surface;
}

// FUNCTION: HP.BIN:0x80063700
void HpConfigureRider(HpRider *rider, int player_index, int character, int tuning, int option,
                   void *first_buffer, void *second_buffer, void *third_buffer)
{
    HpRiderCourseValues course_values;
    HpRiderBaseValues base_values;
    HpRiderCourseFlags course_flags;
    HpRiderCourseScales course_scales;
    HpRiderTuning *rider_tuning;
    HpSetupState *setup_state;
    HpSetupInputs *inputs;
    int course;
    int alternate;
    int course_flag;
    short course_value;
    int scaled_value;
    int base_value;

    course_values = gHpRiderCourseValues;
    base_values = gHpRiderBaseValues;
    course_flags = gHpRiderCourseFlags;
    course_scales = gHpRiderCourseScales;

    course = ((HpSelectionView *)gHpSelection)->course;
    rider_tuning = &rider->tuning;
    setup_state = AllocateFromHeapStart(sizeof(*setup_state));

    if (character >= 0) {
        alternate = 0;
    } else {
        alternate = -character;
        character = ~character;
    }

    course_flag = course_flags.values[gHpRiderCourseIndex][course][character];
    base_value = base_values.values[gHpRiderCourseIndex][course][character];

    rider->unknown_66 = -1;
    rider->active = 1;
    rider->flags = 0xFF;
    rider->profile = &gHpRiderProfiles[character];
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
    func_80064D50(rider_tuning, 0);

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

    inputs = (HpSetupInputs *)setup_state->unknown_0010;
    inputs->first = first_buffer;
    inputs->second = second_buffer;
    inputs->third = third_buffer;
    HpSetupRiderAnimation(setup_state, 0, alternate != 0, -(character == 6));

    rider->values = setup_state->values;
    rider->word_7c = setup_state->word_0c;
    rider->value = setup_state->value;
    rider->link = setup_state->link;
    FreeHeapBlock(setup_state);
}

// FUNCTION: HP.BIN:0x80063B0C
void HpResetPlayerState(void *resource, int reverse)
{
    HpResetState *reset_state = resource;
    int row, offset, column, record_offset;
    HpResetRecord *reset_record;
    int unset, initial;

    reset_state->rotation.vx = 0;
    if (reverse != 0) {
        reset_state->rotation.vy = 0x800;
        row = 0;
        offset = 0;
        initial = 0x1cc;
        unset = -1;
    } else {
        reset_state->rotation.vy = 0;
        row = 0;
        offset = 0;
        initial = 0x1cc;
        unset = -1;
    }
    reset_state->value_5260 = initial;
    reset_state->value_0760 = 15;
    reset_state->rotation.vz = 0;
    reset_state->slope_rotation.vx = 0;
    reset_state->slope_rotation.vy = 0;
    reset_state->slope_rotation.vz = 0;
    reset_state->force.vx = 0;
    reset_state->force.vy = 0;
    reset_state->force.vz = 0;
    reset_state->velocity.vx = 0;
    reset_state->velocity.vy = 0;
    reset_state->velocity.vz = 0;
    reset_state->speed = 0;
    reset_state->deceleration = 0;
    reset_state->value_01e0 = 0;
    reset_state->value_07a4 = 0;
    reset_state->value_07a8 = 0;
    reset_state->braking_mode = 0;
    reset_state->braking = 0;
    reset_state->value_073c = 0;
    reset_state->value_0744 = 0;
    reset_state->airborne = 0;
    reset_state->value_074c = 0;
    reset_state->value_0750 = 0;
    reset_state->value_0754 = 0;
    reset_state->value_0758 = 0;
    reset_state->value_0740 = 0;
    reset_state->value_0742 = 0;
    reset_state->value_075e = unset;
    reset_state->value_075c = unset;
    reset_state->value_0762 = 0;
    reset_state->value_0768 = 1;
    reset_state->value_076a = unset;
    reset_state->value_076c = 0;
    reset_state->value_076e = 0;
    reset_state->value_0770 = 0;
    reset_state->value_0772 = 0;
    do {
        column = 0;
        record_offset = offset;
        do {
            reset_record = (HpResetRecord *)((unsigned char *)reset_state + record_offset + 0x774);
            reset_record->value_00 = 0;
            reset_record->value_04 = 0;
            reset_record->value_08 = 0;
            reset_record->value_0a = 0;
            record_offset += 12;
        } while (++column < 2);
        row++;
        offset += 24;
    } while (row < 2);
    reset_state->value_001a = 0;
    reset_state->value_001c = -1;
    reset_state->value_0020 = 0;
    reset_state->value_0024 = 0;
    reset_state->value_5266 = 0;
    reset_state->value_5268 = 0;
    reset_state->value_526a = 0;
    reset_state->value_526c = 0;
    reset_state->value_526e = 0;
    reset_state->value_5270 = 0;
    reset_state->value_5272 = 0;
    reset_state->value_5273 = 0;
    reset_state->value_5264 = 0;
}

// FUNCTION: HP.BIN:0x800643D8
void HpSetupRiderAnimation(void *setup, void *animation_parent, int player_index, int special)
{
    unsigned long *pmd = 0;
    const int *coordinate_indices;
    int extent;
    int offset;
    int animation_index;
    BpAnimationHeader **source_animation_header;
    BpAnimationHeader **sequential;

    switch (player_index) {
    case 0:
        pmd = gHpRiderModel;
        break;
    case 1:
        pmd = gHpAlternateRiderModel;
        break;
    }

    offset = 0;
    if (special == 0) {
        coordinate_indices = gHpPrimaryCoordinateIndices;
        offset = -120;
        extent = 120;
        animation_index = 1;
        sequential = gHpAnimationTable + 1;
        do {
            ((BpAnimationState *)setup)->animations[animation_index].header = *sequential;
            sequential++;
            animation_index++;
        } while (animation_index < 101);
    } else {
        coordinate_indices = gHpAlternateCoordinateIndices;
        extent = 100;
        animation_index = 1;
        source_animation_header = gHpAnimationSource;
        do {
            ((BpAnimationState *)setup)->animations[animation_index].header = source_animation_header[gHpAnimationIndices[animation_index]];
            animation_index++;
        } while (animation_index < 101);
    }

    ((BpAnimationState *)setup)->word_4dc = -1;
    ((BpAnimationState *)setup)->word_4e0 = -1;
    ((BpAnimationState *)setup)->word_4e8 = 1;
    ((BpAnimationState *)setup)->pmd = pmd;
    ((BpAnimationState *)setup)->coordinate_indices = coordinate_indices;
    ((BpAnimationState *)setup)->word_4e4 = 0;
    HpInitializeAnimationObjects(setup, ((BpAnimationState *)setup)->object_buffer,
                  ((BpAnimationState *)setup)->coordinates,
                  ((BpAnimationState *)setup)->parameters, 32, ((BpAnimationState *)setup)->pmd);

    /* Cache the header values before repointing each slot to its frame list. */
    animation_index = 1;
    do {
        ((BpAnimationState *)setup)->frame_counts[animation_index] =
            ((BpAnimationState *)setup)->animations[animation_index].header->frame_count;
        ((BpAnimationState *)setup)->first_frame_starts[animation_index] =
            ((BpAnimationState *)setup)->animations[animation_index].header->first_frame->start;
        ((BpAnimationState *)setup)->animations[animation_index].frames =
            &((BpAnimationState *)setup)->animations[animation_index].header->first_frame;
        animation_index++;
    } while (animation_index < 101);

    HpInitializeAnimationPose(setup, animation_parent, 1, offset, extent);
}

// FUNCTION: HP.BIN:0x80064588
void HpInitializeAnimationPose(BpAnimationState *animation_state, void *parent, int animation,
                   int offset, int extent)
{
    int object_index = 0;
    BpAnimationFrame *frame = *(animation + animation_state->animations)->frames;
    int count = *(animation + animation_state->frame_counts);
    unsigned int start = *(animation + animation_state->first_frame_starts);
    GsCOORDINATE2 *coordinate;

    if (object_index < count) {
        do {
            frame = HpApplyAnimationFrame(object_index + start, frame, animation_state, animation_state->coordinate_indices,
                                  animation_state->pmd, 0);
            object_index++;
        } while (object_index < count);
    }

    coordinate = HpBuildAnimationHierarchy(animation_state, parent, offset, extent);
    ((BpAnimationPlayback *)animation_state)->root_coordinate = coordinate;
    ((BpAnimationPlayback *)animation_state)->saved_y = (short)coordinate->coord.t[1];
}

// FUNCTION: HP.BIN:0x80064650
GsCOORDINATE2 *HpBuildAnimationHierarchy(BpAnimationState *animation_state, GsCOORDINATE2 *parent,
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
            previous_flags = gHpAnimationFlags;
            previous_flags |= 0x10;
            flags = previous_flags | root_bits;
            gHpAnimationFlags = flags;
            goto done;
        }
    }

    flags = gHpAnimationFlags;
    root = 0;
    flags |= 2;
    gHpAnimationFlags = flags;
done:
    return root;
}

// FUNCTION: HP.BIN:0x80064764
void HpFlipRiderTextures(int flip_first, int flip_second)
{
    RECT first_image = gHpFirstRiderImage;
    RECT second_image = gHpSecondRiderImage;
    RECT first_detail = gHpFirstRiderDetail;
    RECT second_detail = gHpSecondRiderDetail;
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

// FUNCTION: HP.BIN:0x8006493C
void HpLoadCourseSoundBanks(void)
{
    HpCharacterBanks characters = gHpCharacterSoundBanks;
    HpCourseBanks courses = gHpCourseSoundBanks;

    HpLoadSoundBanks(courses.values[gHpSelection[10]],
                  characters.values[gHpSelection[0]]);
    ResetSoundQueue();
}

// FUNCTION: HP.BIN:0x80064A5C
void HpLoadSoundBanks(int first_bank, int second_bank)
{
    ResetSoundPlayback();
    VSync(3);
    BeginSoundBankLoad(first_bank, second_bank, -1);
    while (PollSoundBankLoad() != 0) {
        VSync(0);
    }
}

// FUNCTION: HP.BIN:0x80064AC8
void HpStartAnimation(BpAnimationPlayback *playback, int animation, int playback_mode, int end_frame)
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
                        frame = HpApplyAnimationFrame(frame_index + start, frame, &playback->animation,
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
                HpApplyAlternateAnimationFrame(frame_index + start, frame, &playback->animation,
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

// FUNCTION: HP.BIN:0x80064D00
void HpResetHalfpipeScores(int reset_mode)
{
    gHpScoreRecordCount = 0;
    if (reset_mode == 0) {
        gHpScoreState = 0;
        HpClearScoreRecord(&gHpFirstScoreRecord);
        HpClearScoreRecord((HpClearRecord *)&gHpSecondTimeMetric);
    }
}

// FUNCTION: HP.BIN:0x80068A54
void HpUpdatePlayerCoordinates(HpRotationOwner *rotation_owner)
{
    int moving = rotation_owner->moving;
    long saved_y = rotation_owner->slope_coordinate.coord.t[1];
    MATRIX *body;
    MATRIX *slope;
    int angle;

    rotation_owner->slope_coordinate.coord = gIdentityMatrix;
    rotation_owner->body_coordinate.coord = gIdentityMatrix;
    body = &rotation_owner->body_coordinate.coord;
    slope = &rotation_owner->slope_coordinate.coord;
    if (moving == 0) {
        RotMatrixX(rotation_owner->rotation.vx, body);
        RotMatrixZ(rotation_owner->rotation.vz, body);
        RotMatrixY(rotation_owner->rotation.vy, body);
    } else {
        RotMatrixY(rotation_owner->rotation.vy, body);
        if (rotation_owner->skip_pitch == 0) {
            angle = rotation_owner->rotation.vx;
            if (rotation_owner->reverse != 0) {
                angle = -angle;
            }
            RotMatrixX(angle, body);
        }
        angle = rotation_owner->rotation.vz;
        if (rotation_owner->reverse != 0) {
            angle = -angle;
        }
        RotMatrixZ(angle, body);
    }
    RotMatrixY(rotation_owner->rotation.vy - rotation_owner->slope_rotation.vz, slope);
    RotMatrixX(rotation_owner->slope_rotation.vx, slope);
    RotMatrixY(rotation_owner->slope_rotation.vz - rotation_owner->rotation.vy, slope);
    slope->t[1] = saved_y;
    rotation_owner->slope_coordinate.flg = 0;
    rotation_owner->body_coordinate.flg = 0;
}

// FUNCTION: HP.BIN:0x80068BEC
int HpPlacePlayerOnSurface(void *player, int start, short x, short y, short z)
{
    BpSurfaceState query;
    VECTOR position;
    VECTOR offset_position;
    BpSurfaceState *surface;
    HpStartLocation *location;
    HpRenderEntry *render_entry;
    int surface_status;
    int height;

    render_entry = &gHpRenderEntries[start];
    memset((unsigned char *)&offset_position, 0, sizeof(offset_position));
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
    surface = &((BpStartPlayer *)player)->surface;
    height = HpFindConnectedSurface(&position, start, &query, 0);
    if (query.surface >= 0) {
        *surface = query;
        ((BpStartPlayer *)player)->surface.surface = surface->surface;
        location = (HpStartLocation *)((BpStartPlayer *)player)->unknown_00;
        location->entry = &gHpRenderEntries[surface->surface];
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

// FUNCTION: HP.BIN:0x80068E00
int func_80068E00(unsigned long voice_bit)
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

// FUNCTION: HP.BIN:0x80068E60
int HpQueueAvailableVoice(int sample_index)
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

// FUNCTION: HP.BIN:0x80068EA4
void HpQueuePlayerVoice(int sample_index, int voice_mode)
{
    if (sample_index < 0) {
        return;
    }
    if (voice_mode == 5) {
        if (sample_index < 54) {
            if (sample_index < 49) {
                sample_index = 48;
            } else {
                sample_index = 47;
            }
        } else {
            sample_index = 48;
        }
    } else if (voice_mode == 6) {
        if (sample_index < 54) {
            if (sample_index > 48) {
                sample_index = 47;
            } else {
                sample_index = 48;
            }
        } else {
            sample_index = 48;
        }
    }
    QueueVoiceSample(0x10000, sample_index);
}

// FUNCTION: HP.BIN:0x80069338
void HpCombineTrickBonuses(BpScore *score)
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

// FUNCTION: HP.BIN:0x800693C8
int HpSumTrickBonuses(BpScore *score)
{
    return score->height_bonus + score->reverse + score->reverse_bonus
         + score->move_bonus[0] + score->move_bonus[1]
         + score->duration_bonus + score->heading_bonus + score->unknown_07
         + score->rotation_bonus[0] + score->rotation_bonus[1]
         + score->combined_bonus + score->distance_bonus;
}

// FUNCTION: HP.BIN:0x8006942C
int HpDetectMoveInput(HpMovePlayer *move_player)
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
                        if (detected_move_id == gHpMoveAliases[alias].id) {
                            allowed[value++] = gHpMoveAliases[alias].alias;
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
                    direction_mask = gHpL1Mask | gHpL2Mask | gHpR1Mask | gHpR2Mask;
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

// FUNCTION: HP.BIN:0x8006969C
void HpUpdateInputOffsets(HpInputPlayer *input_player, unsigned int side)
{
    BpResetEntry *first_y = &input_player->entries[0][0];
    BpResetEntry *second_y = &input_player->entries[0][1];
    BpResetEntry *first_x = &input_player->entries[1][0];
    BpResetEntry *second_x = &input_player->entries[1][1];
    HpInputMotion *motion = &input_player->motion;
    unsigned int buttons = input_player->buttons;
    unsigned int held;
    int x, y;
    int first, second;
    int original_first, original_second;

    if (input_player->airborne == 0) {
        held = buttons & ((unsigned int)gHpCrossMask << (side << 4));
    } else {
        held = 0;
    }
    {
        HpInputResults result_y = {0, 0};
        HpInputResults result_x = {0, 0};
        result_y.first = HpAdjustInputOffset(first_y, motion->y,
            buttons & ((unsigned int)gHpRightMask << (side << 4)),
            buttons & ((unsigned int)gHpLeftMask << (side << 4)), held);
        result_x.first = HpAdjustInputOffset(first_x, motion->x,
            buttons & ((unsigned int)gHpUpMask << (side << 4)),
            buttons & ((unsigned int)gHpDownMask << (side << 4)), held);
        if (held == 0) {
            y = motion->y;
            x = motion->x;
        } else {
            first = first_y->word_04 * motion->y;
            y = motion->y & (first >> 31);
            first = first_x->word_04 * motion->x;
            x = motion->x & (first >> 31);
        }
        result_y.second = HpAdjustInputOffset(second_y, y,
            buttons & ((unsigned int)gHpRightMask << (side << 4)),
            buttons & ((unsigned int)gHpLeftMask << (side << 4)), held);
        result_x.second = HpAdjustInputOffset(second_x, x,
            buttons & ((unsigned int)gHpUpMask << (side << 4)),
            buttons & ((unsigned int)gHpDownMask << (side << 4)), held);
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

// FUNCTION: HP.BIN:0x800698E4
int HpAdjustInputOffset(BpResetEntry *reset_entry, int amount, unsigned int positive_input,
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

// FUNCTION: HP.BIN:0x80069A18
void HpResetMotionHistory(HpMotionPlayer *motion_player)
{
    int sample_index = 0;
    HpMotionState *motion = motion_player->motion;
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

// FUNCTION: HP.BIN:0x80069A4C
void HpQueueTrickSound(HpSoundState *sound_state)
{
    int sound_index;
    int status_flag;
    int magnitude;

    status_flag = -(sound_state->direction > 0);
    sound_index = sound_state->rotation;
    magnitude = sound_index;
    if (sound_index < 0) magnitude = -sound_index;
    sound_index = magnitude - 1;
    if (sound_index >= 8) {
        status_flag = -1;
    }
    if (status_flag == -1) {
        sound_index = rand() % 2;
        QueueVoiceCommand(gHpTrickVoiceTable[sound_index]);
    } else {
        if (sound_state->prefix) {
            QueueVoiceCommand(0x1f);
        }
        if (sound_state->direction != 0) {
            sound_index = sound_state->direction < 0;
            if (sound_state->rotation != 0) {
                sound_index += 2;
                if (sound_state->rotation < 0) {
                    sound_index += 2;
                }
            }
            QueueVoiceCommand(gHpTrickSoundTable[sound_index]);
        }
        sound_index = sound_state->rotation;
        if (sound_index != 0) {
            magnitude = sound_index;
            if (sound_index < 0) magnitude = -sound_index;
            sound_index = magnitude - 1;
            status_flag = 7;
            if (sound_index < 8) status_flag = sound_index;
            sound_index = status_flag;
            if (sound_index > 0) {
                QueueVoiceCommand(gHpAlternateTrickSounds[sound_index]);
            }
        }
        sound_index = sound_state->first;
        if (sound_index >= 0) {
            if (sound_index == 5 && sound_state->alternate) {
                sound_index = 7;
            } else {
                sound_index = gHpTrickSoundIndices[sound_index];
            }
            QueueVoiceCommand(sound_index);
        }
        sound_index = sound_state->second;
        if (sound_index >= 0) {
            QueueVoiceCommand(0x37);
            if (sound_index == 5 && sound_state->alternate) {
                sound_index = 7;
            } else {
                sound_index = gHpTrickSoundIndices[sound_index];
            }
            QueueVoiceCommand(sound_index);
        }
    }
}

// FUNCTION: HP.BIN:0x80069C30
void HpCalculateHalfpipeScore(HpScoreInput *input_score_input, HpClearRecord *result_clear_record, HpScoreInput *previous_score_input)
{
    HpScoreInput *score;
    int total;

    score = input_score_input;
    HpClearScoreRecord(result_clear_record);
    if (input_score_input->first == 0 && input_score_input->second == 0) {
        total = input_score_input->bytes[4];
        total += input_score_input->bytes[5];
        total += input_score_input->bytes[3];
        total += input_score_input->bytes[1];
        total += input_score_input->bytes[8];
        result_clear_record->bytes[0] = 1;
        result_clear_record->values[0] = total;
        if (previous_score_input->first == 0 && previous_score_input->second == 0) {
            result_clear_record->bytes[2] = 1;
        }
    } else {
        total = score->first;
        total += score->bytes[7];
        total += score->bytes[1];
        total += score->bytes[2];
        total += score->bytes[4];
        total += score->bytes[5];
        total += score->bytes[3];
        result_clear_record->bytes[1] = 1;
        result_clear_record->values[1] = total;
        total = score->second;
        total += score->third;
        result_clear_record->bytes[1] = 1;
        result_clear_record->values[2] = total;
        if (input_score_input->first != 0) {
            if (input_score_input->second == 0) {
                if (previous_score_input->first != 0 && previous_score_input->second == 0) {
                    result_clear_record->bytes[3] = 1;
                }
                goto scale;
            }
        } else if (input_score_input->second != 0) {
            if (previous_score_input->first == 0 && previous_score_input->second != 0) {
                result_clear_record->bytes[4] = 1;
            }
            goto scale;
        }
        if (previous_score_input->first != 0 && previous_score_input->second != 0) {
            result_clear_record->bytes[5] = 1;
        }
    }
scale:
    if (*(short *)&input_score_input->identity >= 0 && input_score_input->identity == previous_score_input->identity) {
        result_clear_record->values[0] = result_clear_record->values[0] * 80 / 100;
        result_clear_record->values[1] = result_clear_record->values[1] * 80 / 100;
        result_clear_record->values[2] = result_clear_record->values[2] * 80 / 100;
    }
}

// FUNCTION: HP.BIN:0x80069E90
void HpCalculateTrickBonuses(BpScore *input_score, HpClearRecord *result_clear_record, int bonus_mode)
{
    HpAngleRatingTable angles;
    HpBonusRatingTable bonuses;
    BpScore *score;
    int angle;
    int rating;
    int multiplier;
    int total;
    int index;
    int *angle_row;
    short *bonus_row;

    angles = gHpAngleRatings;
    bonuses = gHpBonusRatings;
    score = input_score;
    if (bonus_mode == -1) {
        rating = score->distance_bonus;
        rating += score->height_bonus;
        result_clear_record->values[3] = rating;
    }
    angle = score->origin_z;
    angle = angle < 0 ? -(unsigned int)angle : angle;
    angle = angle > 0x400 ? 0x800 - angle : angle;
    rating = 10;
    for (index = 0, angle_row = angles.rows[0]; index < 5; index++, angle_row += 4) {
        if (angle <= angle_row[0]) {
            rating = angle_row[1];
            break;
        }
    }
    if (bonus_mode == 0) {
        rating = 10;
    }
    multiplier = 6;
    index = 0;
    total = score->move_bonus[0];
    total += score->move_bonus[1];
    total += score->duration_bonus;
    total += score->rotation_bonus[0];
    total += score->rotation_bonus[1];
    total += score->combined_bonus;
    bonus_row = bonuses.rows[0];
    for (; index < 4; index++, bonus_row += 4) {
        if (total <= bonus_row[0]) {
            multiplier = bonus_row[1];
            break;
        }
    }
    rating = rating * multiplier / 10;
    rating = rating < 0 ? 0 : rating;
    if (rating < 101) {
        result_clear_record->values[4] = rating;
    } else {
        result_clear_record->values[4] = 100;
    }
}

// FUNCTION: HP.BIN:0x8006A0B4
void HpCopyScoreRecord(HpClearRecord *source_clear_record, HpClearRecord *destination)
{
    destination->values[0] += source_clear_record->values[0];
    destination->values[1] += source_clear_record->values[1];
    destination->values[2] += source_clear_record->values[2];
    destination->values[3] += source_clear_record->values[3];
    destination->values[4] += source_clear_record->values[4];
    destination->bytes[0] += source_clear_record->bytes[0];
    destination->bytes[1] += source_clear_record->bytes[1];
    destination->bytes[2] += source_clear_record->bytes[2];
    destination->bytes[3] += source_clear_record->bytes[3];
    destination->bytes[4] += source_clear_record->bytes[4];
    destination->bytes[5] += source_clear_record->bytes[5];
}

// FUNCTION: HP.BIN:0x8006A194
void HpClearScoreRecord(HpClearRecord *clear_record)
{
    clear_record->values[0] = 0;
    clear_record->values[1] = 0;
    clear_record->values[2] = 0;
    clear_record->values[3] = 0;
    clear_record->values[4] = 0;
    clear_record->bytes[0] = 0;
    clear_record->bytes[1] = 0;
    clear_record->bytes[2] = 0;
    clear_record->bytes[3] = 0;
    clear_record->bytes[4] = 0;
    clear_record->bytes[5] = 0;
}

// FUNCTION: HP.BIN:0x8006A5DC
void HpInitializeHudPolygon(int hud_mode)
{
    int texture_index = 4;
    int texture_stride;
    int texture_u;

    if (hud_mode != 0) {
        gHpHudPolygonState = -1;
    } else {
        gHpHudPolygonState = 0;
    }

    __builtin_memcpy(gHpHudTimeText, gHpHudTimeTemplate, sizeof(gHpHudTimeTemplate));
    gHpHudPolygonFrame = 0;
    gHpHudTimeText[4] = '"';

    SetPolyFT4(&gHpHudPolygon);
    gHpHudPolygon.r0 = 128;
    gHpHudPolygon.g0 = 128;
    gHpHudPolygon.b0 = 128;
    gHpHudPolygon.clut = GetClut(816, 464);
    gHpHudPolygon.tpage = GetTPage(0, 2, 384, 256);

    texture_stride = 24;
    gHpHudPolygon.v0 = 0;
    gHpHudPolygon.v1 = 0;
    gHpHudPolygon.v2 = 47;
    gHpHudPolygon.v3 = 47;
    texture_u = texture_index * texture_stride;
    gHpHudPolygon.u0 = texture_u;
    gHpHudPolygon.u1 = texture_u + 47;
    gHpHudPolygon.u2 = texture_u;
    gHpHudPolygon.u3 = texture_u + 47;
}

// FUNCTION: HP.BIN:0x8006A720
int HpDrawDistanceIndicator(GsOT *ordering_table, HpCleanupResource *cleanup_resource, unsigned int draw, int screen_x, int screen_y)
{
    BpDistancePlayer *distance_player = (BpDistancePlayer *)cleanup_resource;
    GsOT_TAG *ordering_tag = &ordering_table->org[4];
    int distance;
    int display_distance;
    int number_x = screen_x + 88;
    int number_y = screen_y + 80;

    distance = HpGetFixedPlanarLength((short)(distance_player->x - distance_player->previous_x),
                             (short)(distance_player->z - distance_player->previous_z));
    display_distance = (distance * 108000) / 170500;
    display_distance = (display_distance * 100) / 110;
    display_distance = (display_distance * 100) / 160;
    if (draw != 0) {
        HpDrawDistanceDigits(ordering_tag, display_distance, number_x, number_y);
        HpDrawDistanceIcon(ordering_tag, screen_x + 112, number_y);
    }
    return distance;
}

// FUNCTION: HP.BIN:0x8006A874
void HpDrawThreeDigits(GsOT *ordering_table, unsigned int number, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];

    number /= 1000;
    screen_y -= 104;
    if (number > 999) {
        number = 999;
    }
    HpDrawFixedDigits(ordering_tag, number, screen_x - 10, screen_y, 3);
}

// FUNCTION: HP.BIN:0x8006A8CC
void HpDrawConditionalHudIcon(GsOT *ordering_table, int mode_changed)
{
    if (gHpHudIconVisible != 0) {
        HpDrawStatusIcon(ordering_table);
    }
    if (mode_changed == 0 && --gHpHudIconTimer == 0) {
        gHpHudIconTimer = 10;
        gHpHudIconVisible = -(gHpHudIconVisible == 0);
    }
}

// FUNCTION: HP.BIN:0x8006A94C
int HpSlideHudIcon(GsOT *ordering_table, int move_left, int position, int x, int y)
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
    HpDrawPositionedIcon(ordering_table, position + x, y - 52);
    return position;
}

// FUNCTION: HP.BIN:0x8006A9B4
void HpDrawSurfaceMarker(GsOT *ordering_table, HpCleanupResource *player, unsigned int depth_shift)
{
    SVECTOR vertex_0, vertex_1, vertex_2, vertex_3;
    long depth_cue, gte_flags;
    HpSurfaceState *surface = &((HpSurfaceMotionPlayer *)player)->surface;
    int *position = &surface->x;
    int selected = ((HpSurfaceMotionPlayer *)player)->alternate_surface.word_18;
    POLY_FT4 *quad;
    long depth;
    int height;

    memset((unsigned char *)&vertex_0, 0, sizeof(vertex_0));
    vertex_0.vx = 96;
    vertex_0.vy = 0;
    vertex_0.vz = 96;
    memset((unsigned char *)&vertex_1, 0, sizeof(vertex_1));
    vertex_1.vx = 96;
    vertex_1.vy = 0;
    vertex_1.vz = -96;
    memset((unsigned char *)&vertex_2, 0, sizeof(vertex_2));
    vertex_2.vx = -96;
    vertex_2.vy = 0;
    vertex_2.vz = 96;
    vertex_3 = gHpMarkerVertex;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    quad = (POLY_FT4 *)gPacketCursor;
    *quad = gHpHudPolygon;
    if (surface->mode == 0) {
        height = position[1];
    } else if (selected == -1) {
        height = ((HpSurfaceMotionPlayer *)player)->alternate_surface.height;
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

// FUNCTION: HP.BIN:0x8006B6B4
int HpFormatTrickName(HpTrickNameState *trick_name_state, char *name, int line_mode)
{
    int name_index;
    int alternate;
    int magnitude;
    char number[16];

    name[0] = 0;
    if (line_mode == 0) {
        if (trick_name_state->active != 0) {
            if (trick_name_state->fakie_start != 0) {
                __builtin_memcpy(name, gHpFakiePrefix, 10);
            }
            if (trick_name_state->value_0e == 0) {
                name_index = trick_name_state->alternate != 0;
                strcat(name, gHpTrickPrefixes[name_index]);
            }
        }
        if (trick_name_state->alley_oop != 0) {
            strcat(name, gHpAlleyOopPrefix);
        }
        if (trick_name_state->direction != 0) {
            name_index = trick_name_state->direction < 0;
            if (trick_name_state->rotation != 0) {
                name_index += 2;
                if (trick_name_state->rotation < 0) name_index += 2;
            }
            strcat(name, gHpTrickSuffixes[name_index]);
        }
        name_index = trick_name_state->rotation;
        if (name_index != 0) {
            magnitude = name_index;
            if (name_index < 0) magnitude = -name_index;
            name_index = magnitude;
            if (name_index >= 2) {
                sprintf(number, gHpDegreesFormat, name_index * 180);
                strcat(name, number);
            }
        }
    } else {
        alternate = trick_name_state->alternate != 0;
        name_index = trick_name_state->first;
        if (name_index >= 0) {
            strcpy(name, gHpTrickNames[alternate][name_index]);
        }
        name_index = trick_name_state->second;
        if (name_index >= 0) {
            strcat(name, gHpTrickConnector);
            strcat(name, gHpTrickNames[alternate][name_index]);
        }
        if (trick_name_state->active != 0 && trick_name_state->fakie_end != 0) {
            strcat(name, gHpToFakieSuffix);
        }
    }
    name_index = strlen(name);
    while (name_index != 0) {
        if (name[name_index - 1] != ' ') break;
        name[name_index - 1] = 0;
        name_index--;
    }
    return name_index;
}

// FUNCTION: HP.BIN:0x8006B950
void HpDrawAnimatedBanner(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = HpAppendAnimatedBanner(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: HP.BIN:0x8006B98C
void func_8006B98C(GsOT *ot, int value, int *state, int shift, int extra)
{
    D_8009BC08 = extra - 1;
    gPacketCursor = func_8007C4E8(&ot->org[3], gPacketCursor, value, state, shift);
}

// FUNCTION: HP.BIN:0x8006B9E4
void func_8006B9E4(GsOT *ot, int flags, void *state, int paused, int value)
{
    gPacketCursor = (PACKET *)HpAppendFlagBanner((unsigned long *)&ot->org[3],
                                        (POLY_FT4 *)gPacketCursor, flags,
                                        state, paused, value);
}

// FUNCTION: HP.BIN:0x8006BA34
void HpDrawMenuTransition(GsOT *ordering_table, void *animation_counter, int animation_paused)
{
    gPacketCursor = HpAppendMenuTransition(ordering_table->org, gPacketCursor, animation_counter, animation_paused);
}

// FUNCTION: HP.BIN:0x8006BA70
void HpDrawAnimatedBackground(GsOT *ordering_table, void *animation_counter, int mode_changed)
{
    gPacketCursor = HpAppendAnimatedBackground(&ordering_table->org[3], gPacketCursor, animation_counter, mode_changed);
}

// FUNCTION: HP.BIN:0x8006BAAC
void func_8006BAAC(GsOT *ot, int value, int mode, int first, int second)
{
    func_80076D14(&ot->org[3], value, mode, first - 0x84, second + 0x50);
    func_80075A04(ot, first, second);
}

// FUNCTION: HP.BIN:0x8006BCD0
void HpDrawRunSplits(GsOT *ordering_table, int *times, int count, HpScoreRecord *records,
                   int record_count, int screen_x, int screen_y, int display_mode, int penalty)
{
    int limit = count;
    int draw_y;
    int value;
    int draw_x;
    int record_index;
    int base_x = -152;
    int result_x;

    if (limit > 3) limit = 3;
    draw_y = -84;
    value = 0;
    draw_x = -118;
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
            value = penalty;
            break;
        case 3:
            for (record_index = 0; record_index < record_count; record_index++) {
                value += records[record_index].score;
            }
            break;
        case 4:
            for (record_index = 0; record_index < record_count; record_index++) {
                value += records[record_index].score;
            }
            value = HpCalculateRunScore(gHpSelection[10], value, times[limit] - times[0], penalty);
            break;
        }
        result_x = base_x + screen_x;
        HpDrawScoreDigits(ordering_table, result_x - 8, screen_y - 31, value, -1);
        HpDrawSplitIcon(ordering_table, result_x, screen_y - 44, display_mode);
        break;
    default:
        func_80076F30(ordering_table, draw_x + screen_x, draw_y + screen_y, times[limit] - times[0]);
        record_index = 0;
        draw_x = base_x + 28;
        draw_y += 13;
        do {
            if (record_index < limit - 1 || count > 3 || record_index < limit) {
                do {
                HpDrawTimeText(ordering_table, draw_x, draw_y, times[record_index + 1] - times[record_index]);
                } while (0);
            } else {
                HpDrawTextAt(ordering_table->org + 3, gHpDigitFont, gHpHudTimeText, draw_x, draw_y, 0);
            }
            draw_y += 9;
            record_index++;
        } while (record_index < 3);
        for (record_index = 0; record_index < record_count; record_index++) {
            value += records[record_index].score;
        }
        HpDrawScoreDigits(ordering_table, base_x, -31, value, 0);
        HpDrawSplitIcon(ordering_table, base_x, -31, display_mode);
        break;
    }
}

// FUNCTION: HP.BIN:0x8006BFBC
void HpDrawAnimatedValue(GsOT *ordering_table, int *animation_counter, int frozen, int number)
{
    int frame = *animation_counter;

    if (frozen == 0) {
        ++frame;
    }
    frame %= 48;
    HpDrawAnimatedDigits(ordering_table, -152, 88, number, frame / 6);
    *animation_counter = frame;
}

// FUNCTION: HP.BIN:0x8006C04C
void HpDrawSlidingCounter(GsOT *ordering_table, int *counter, int mode_changed, int counter_value, int direction)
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
        sprintf(text, gHpCounterFormat, counter_value);
        HpSetFontStyle(gHpHudFont, 0, 96, 96, 0);
        HpDrawTextAt(&ordering_table->org[3], gHpHudFont, text, screen_x, screen_y, 0);
        HpSetFontStyle(gHpHudFont, 0, 128, 128, 128);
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

// FUNCTION: HP.BIN:0x8006C1A0
void HpOrientCourseVectors(int course, int direction)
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
    gHpCoursePointTolerance = limit;

    switch (course) {
    case 3:
        gHpCoursePointLists[0] = gHpCoursePointsA;
        gHpCoursePointCounts[0] = 2;
        gHpCoursePointCounts[1] = 0;
        gHpCoursePointListCount = 1;
        break;
    case 5:
        gHpCoursePointLists[0] = gHpCoursePointsB;
        gHpCoursePointLists[1] = gHpCoursePointsC;
        gHpCoursePointCounts[1] = 6;
        gHpCoursePointCounts[0] = course;
        gHpCoursePointListCount = 2;
        break;
    case 9:
        gHpCoursePointLists[0] = gHpCoursePointsD;
        gHpCoursePointCounts[0] = 3;
        gHpCoursePointCounts[1] = 0;
        gHpCoursePointListCount = 1;
        break;
    case 15:
        gHpCoursePointLists[0] = gHpCoursePointsE;
        gHpCoursePointLists[1] = gHpCoursePointsF;
        gHpCoursePointCounts[0] = 4;
        gHpCoursePointCounts[1] = 2;
        gHpCoursePointListCount = 2;
        break;
    default:
        gHpCoursePointCounts[0] = 0;
        gHpCoursePointCounts[1] = 0;
        gHpCoursePointListCount = 0;
        break;
    }

    if (direction == -1) {
        for (list = 0; list < gHpCoursePointListCount; list++) {
            for (point = 0; point < gHpCoursePointCounts[list]; point++) {
                BpCoursePoint *entry = (BpCoursePoint *)(
                    (unsigned int)(point * sizeof(BpCoursePoint)) + (unsigned int)gHpCoursePointLists[list]);
                long *x = &entry->position.vx;
                *x = -*x;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8006CCA8
int HpFindCourseSegment(BpPlayer *player, BpCoursePoint *points, VECTOR *position,
                  int list, int course_index)
{
    int unused_storage[2]; /* Preserves the reference stack frame. */
    int matched = -1;
    int segment = 0;

    if (gHpCoursePointCounts[list] - 1 > 0) {
        do {
            if (points[segment].index <= course_index && course_index <= points[segment + 1].index) {
                matched = HpProjectOntoSegment(&points[segment].position,
                                      &points[segment + 1].position, position, 0);
                if (matched != 0) {
                    break;
                }
            } else {
                matched = 0;
            }
            segment++;
        } while (segment < gHpCoursePointCounts[list] - 1);
    }
    if (matched == 0) {
        segment = -1;
    }
    return segment;
}

// FUNCTION: HP.BIN:0x8006E9E8
int HpCheckEntryCollision(BpPlayer *player, VECTOR *start_vector, VECTOR *end_vector, int entry_index, int collision_mode)
{
    HpRenderEntry *render_entry = &gHpRenderEntries[entry_index];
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
            render_entry = &gHpRenderEntries[candidate_index];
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
                distance = func_8006ED40(geometry, segment_start, &local_end,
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
                    distance = func_8006ED40(geometry, &local_start, &local_end,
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
            HpDeflectPlayerVelocity(player, &movement, &edge, surface);
            break;
        default:
            func_80072198(player, &movement, &edge, surface);
            break;
        }
    } else {
        surface = 0;
    }
    return surface;
}

// FUNCTION: HP.BIN:0x8006F358
int HpRefreshPlayerSurface(HpSurfacePlayer *surface_player)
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
    HpFindConnectedSurface(&surface_player->position, surface_player->start, &query, 0);
    surface = query.surface;
    if (surface >= 0) {
        surface_player->surface = surface;
        surface_player->location.entry = &gHpRenderEntries[surface];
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

// FUNCTION: HP.BIN:0x8006F444
int HpFindConnectedSurface(VECTOR *position, int start, BpSurfaceState *surface, int collision_mode)
{
    VECTOR local_position;
    HpRenderEntry *render_entry;
    int surface_result;
    int neighbor_index;

    render_entry = &gHpRenderEntries[start];
    local_position = *position;
    surface_result = func_8006DADC(&local_position, start, surface, collision_mode);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[2 - neighbor_index] >= 0) {
                surface_result = func_8006DADC(&local_position, render_entry->related[2 - neighbor_index], surface, collision_mode);
                if (surface->surface >= 0) {
                    break;
                }
            }
        }
    }
    return surface_result;
}

// FUNCTION: HP.BIN:0x8006F538
void func_8006F538(HpPoseState *pose, VECTOR *out)
{
    HpSurfaceState *surface = (HpSurfaceState *)pose;
    VECTOR *position = out;
    HpRenderEntry *entry;
    int nx, ny, nz;
    VECTOR squared;
    unsigned int length;
    int magnitude, shift;
    int square_z;
    int dot;
    int dx, dy, dz;
    int denominator;

    entry = &gHpRenderEntries[surface->surface];
    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset((unsigned char *)&squared, 0, sizeof(squared));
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

// FUNCTION: HP.BIN:0x8006F794
void func_8006F794(HpSurfaceState *surface, SVECTOR *delta, SVECTOR *result)
{
    HpSurfaceState moved;
    VECTOR origin;
    VECTOR projected;
    SVECTOR displacement;
    SVECTOR correction;
    HpRenderEntry *entry = &gHpRenderEntries[surface->surface];

    moved = *surface;
    origin.vx = surface->offset.vx + ((int *)entry->unknown_00)[0];
    origin.vy = surface->offset.vy + ((int *)entry->unknown_00)[1];
    origin.vz = surface->offset.vz + ((int *)entry->unknown_00)[2];
    moved.x = origin.vx + delta->vx;
    moved.y = origin.vy + delta->vy;
    moved.z = origin.vz + delta->vz;
    func_8006F538((HpPoseState *)&moved, &projected);

    displacement.vx = projected.vx - origin.vx;
    displacement.vy = projected.vy - origin.vy;
    displacement.vz = projected.vz - origin.vz;
    correction.vx = displacement.vx - delta->vx;
    correction.vy = displacement.vy - delta->vy;
    correction.vz = displacement.vz - delta->vz;
    result->vx = displacement.vx + correction.vx;
    result->vy = displacement.vy + correction.vy;
    result->vz = displacement.vz + correction.vz;
}

// FUNCTION: HP.BIN:0x8006F928
unsigned int func_8006F928(HpSurfaceState *surface)
{
    SVECTOR sample;
    SVECTOR origin;
    int nx, ny, nz;
    HpRenderEntry *entry = &gHpRenderEntries[surface->surface];
    int height, height_x, height_z;
    int angle_x, angle_z;

    nx = surface->normal[0];
    ny = surface->normal[1];
    nz = surface->normal[2];
    memset((unsigned char *)&origin, 0, sizeof(origin));
    origin.vx = surface->x - ((int *)entry->unknown_00)[0];
    origin.vy = 0;
    origin.vz = surface->z - ((int *)entry->unknown_00)[2];
    sample = origin;
    ny = ny ? ny : 1;

    height = (nx * (surface->offset.vx - sample.vx) +
              ny * surface->offset.vy +
              nz * (surface->offset.vz - sample.vz)) / ny;

    sample.vx += 64;
    height_x = (nx * (surface->offset.vx - sample.vx) +
                ny * surface->offset.vy +
                nz * (surface->offset.vz - sample.vz)) / ny;

    sample.vx -= 64;
    sample.vz += 64;
    height_z = (nx * (surface->offset.vx - sample.vx) +
                ny * surface->offset.vy +
                nz * (surface->offset.vz - sample.vz)) / ny;

    angle_x = (ratan2(height_x - height, 64) << 20) >> 20;
    angle_z = ratan2(height_z - height, 64) << 20;
    return ((unsigned int)angle_x << 16) | ((angle_z >> 20) & 0xFFFF);
}

// FUNCTION: HP.BIN:0x8006FBA0
int HpCalculateSlopeAlongHeading(HpPoseState *pose, int heading)
{
    HpSurfaceState *surface = (HpSurfaceState *)pose;
    SVECTOR sample;
    SVECTOR relative;
    int normal_y;
    int normal_x;
    int normal_z;
    HpRenderEntry *render_entry;
    int first_height;
    int second_height;
    int angle;

    normal_y = surface->normal[1];
    normal_x = surface->normal[0];
    normal_z = surface->normal[2];
    render_entry = &gHpRenderEntries[surface->surface];
    memset((unsigned char *)&relative, 0, sizeof(relative));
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

// FUNCTION: HP.BIN:0x8006FDC0
int HpCheckSurfaceTransition(BpPlayer *player, BpSurfaceState *start_surface_state, BpSurfaceState *end_surface_state)
{
    int surface_result = 0;
    VECTOR *end_position = (VECTOR *)&end_surface_state->x;
    VECTOR *start_position = (VECTOR *)&start_surface_state->x;
    BpSurfaceState *surface = (BpSurfaceState *)((char *)player + 0x130);
    int entry_index = start_surface_state->surface;
    int previous = start_surface_state->word_50;
    HpRenderEntry *render_entry = &gHpRenderEntries[entry_index];
    int clearance = ((HpResetState *)player)->value_5260;
    int tolerance = gHpCoursePointTolerance;
    int height;
    int neighbor_index;
    int limit;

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
    height = func_8006DADC(end_position, entry_index, surface, 1);
    if (surface->surface < 0) {
        for (neighbor_index = 0; neighbor_index < 3; neighbor_index++) {
            if (render_entry->related[neighbor_index] >= 0) {
                height = func_8006DADC(end_position, render_entry->related[neighbor_index], surface, 1);
                if (surface->surface >= 0) {
                    goto found;
                }
            }
        }
        if (surface->surface < 0) {
            return surface_result;
        }
    }
found:
    if (surface->height < end_surface_state->height) {
        limit = end_position->vy;
        if (end_surface_state->height < limit) {
            limit = end_surface_state->height;
        }
        if (previous == -2 || start_position->vy < height) {
            surface->word_18 = -1;
            end_surface_state->word_50 = -2;
        } else if (limit - clearance <= height + tolerance) {
            if (start_surface_state->word_50 == 0) {
                surface_result = HpCheckEntryCollision(player, start_position, end_position, entry_index, 1);
            } else {
                if (height + tolerance < start_position->vy - clearance) {
                    surface_result = -1;
                    ((HpResetState *)player)->velocity.vx = 0;
                    ((HpResetState *)player)->velocity.vy = 0;
                    ((HpResetState *)player)->velocity.vz = 0;
                }
                end_surface_state->word_50 = -1;
            }
        } else {
            end_surface_state->word_50 = -1;
        }
    } else {
        end_surface_state->word_50 = -2;
    }
    return surface_result;
}

// FUNCTION: HP.BIN:0x8007000C
int HpProjectOntoSegment(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection)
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

    memset((unsigned char *)&vector_offset, 0, sizeof(VECTOR));
    vector_offset.vx = end_vector->vx - start_vector->vx;
    vector_offset.vy = end_vector->vy - start_vector->vy;
    vector_offset.vz = end_vector->vz - start_vector->vz;
    segment = vector_offset;
    memset((unsigned char *)&squares, 0, sizeof(VECTOR));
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

// FUNCTION: HP.BIN:0x80070268
int HpComputeProjectedHeading(VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, VECTOR *projection, int speed)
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

    memset((unsigned char *)offset_ptr, 0, sizeof(VECTOR));
    vector_offset.vx = end_vector->vx - start_vector->vx;
    vector_offset.vy = end_vector->vy - start_vector->vy;
    vector_offset.vz = end_vector->vz - start_vector->vz;
    segment = vector_offset;
    memset((unsigned char *)&squares, 0, sizeof(VECTOR));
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

// FUNCTION: HP.BIN:0x80070524
void HpBindCourseGeometry(unsigned char *scene, HpGeometryHeader *geometry)
{
    gHpRenderEntries = (HpRenderEntry *)(scene + 8);
    gHpCourseVertices = (HpBoundaryPoint *)((unsigned char *)geometry + geometry->offset_08);
    gHpCourseEdges = (HpBoundarySegment *)((unsigned char *)geometry + geometry->offset_0c);
    gHpCourseVertexCount = geometry->count_04;
    gHpCourseEdgeCount = geometry->count_06;
}

// FUNCTION: HP.BIN:0x80070570
void HpResetCourseCollision(void)
{
    int side_index;
    HpCourseRecord *course_record;

    side_index = 0;
    gHpCollisionCooldown = 0;
    gHpCourseStatus = gHpCourseStatusTable[gHpSelection[10]];
    course_record = gHpCourseStatus;
    do {
        side_index++;
        course_record->active = ~course_record->value >> 31;
        course_record++;
    } while (side_index < 2);
    gHpCollisionState = 0;
    gHpLastCollisionIndex = -1;
    gHpCollisionFlags = 0;
    gHpPlayerHeading = 0;
    switch (gHpSelection[10]) {
    case 0:
        gHpFirstCourseTrigger = 1;
        gHpSecondCourseTrigger = 1;
        break;
    case 1:
        gHpFirstCourseTrigger = 1;
        gHpSecondCourseTrigger = 4;
        break;
    case 10:
        gHpFirstCourseTrigger = 3;
        gHpSecondCourseTrigger = 3;
        break;
    case 14:
        gHpFirstCourseTrigger = 76;
        gHpSecondCourseTrigger = 76;
        break;
    default:
        gHpFirstCourseTrigger = 1;
        gHpSecondCourseTrigger = 4;
        break;
    }
    HpClearCollisionCache();
}

// FUNCTION: HP.BIN:0x800712E4
int HpMeasureSegmentOffset(BpPlayer *player, VECTOR *start_vector, VECTOR *end_vector, VECTOR *position, unsigned int surface)
{
    VECTOR from_start;
    VECTOR from_end;
    SVECTOR segment;
    SVECTOR response;
    VECTOR squares;
    VECTOR normal;
    int distance;
    int original_distance;
    int radius;
    int inner_radius;
    int side;
    int result;
    int height;
    int max_height;
    /* Shared arithmetic scratch: length, endpoint dot product, then response angle. */
    int length;
    int second_dot;
    int start_distance;
    int silent;
    int sample;

    memset((unsigned char *)&response, 0, sizeof(SVECTOR));
    response.vx = end_vector->vx - start_vector->vx;
    response.vy = 0;
    response.vz = end_vector->vz - start_vector->vz;
    segment = response;
    memset((unsigned char *)&normal, 0, sizeof(VECTOR));
    side = -1;
    sample = -1;
    normal.vx = segment.vz;
    normal.vy = 0;
    normal.vz = -segment.vx;
    squares = normal;
    result = 0;
    height = position->vy;
    silent = (signed char)((HpRideResource *)player)->value_527e;
    switch (surface) {
    case 0x39:
        radius = 0x300;
        if (gHpSelection[10] == 9) {
            radius = 0x200;
            inner_radius = 0x200;
            surface = 1;
        } else {
            inner_radius = 0x100;
        }
        height -= 0xd00;
        break;
    case 0x3a:
        radius = 0x100;
        inner_radius = 0x100;
        height -= 0xd00;
        if (gHpSelection[10] == 9) surface = 1;
        break;
    case 0x3b:
        radius = 0x600;
        inner_radius = 0x300;
        height -= 0x2800;
        if (gHpSelection[10] == 9) surface = 1;
        break;
    case 0x3c:
        radius = 0x80;
        inner_radius = 0x80;
        height -= 0xd00;
        break;
    default:
        return result;
    }
    max_height = start_vector->vy;
    if (start_vector->vy < end_vector->vy) max_height = end_vector->vy;
    length = 0;
    if (max_height < height) {
        distance = radius + 1;
    } else {
        distance = squares.vx * (position->vx - start_vector->vx) + squares.vz * (position->vz - start_vector->vz);
        if (distance < 0) {
            side = 1;
            distance = -distance;
        }
        __asm__ volatile (
            "lwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)\n\tlwc2 $11, 8(%0)\n\t"
            "nop\n\tnop\n\tcop2 0xA00428\n\t"
            "swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
            : : "r" (&squares) : "memory");
        length = SquareRoot0(squares.vx + squares.vz);
        if (length != 0) distance /= length;
    }
    if (distance <= radius && length != 0) {
        from_start.vx = position->vx - start_vector->vx;
        from_start.vy = 0;
        from_start.vz = position->vz - start_vector->vz;
        from_end.vx = position->vx - end_vector->vx;
        from_end.vy = 0;
        from_end.vz = position->vz - end_vector->vz;
        length = segment.vx * from_start.vx + segment.vz * from_start.vz;
        second_dot = segment.vx * from_end.vx + segment.vz * from_end.vz;
        original_distance = distance;
        if ((length > 0 && second_dot > 0) || (length < 0 && second_dot < 0)) {
            squares.vx = position->vx - end_vector->vx;
            squares.vz = position->vz - end_vector->vz;
            distance = squares.vx * (position->vx - end_vector->vx) + squares.vz * (position->vz - end_vector->vz);
            distance = distance < 0 ? -distance : distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)\n\tlwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\tcop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
                : : "r" (&squares) : "memory");
            length = SquareRoot0(squares.vx + squares.vz);
            if (length != 0) distance /= length;
        }
        if (distance <= radius) {
            squares.vx = position->vx - start_vector->vx;
            squares.vz = position->vz - start_vector->vz;
            start_distance = squares.vx * (position->vx - start_vector->vx) + squares.vz * (position->vz - start_vector->vz);
            start_distance = start_distance < 0 ? -start_distance : start_distance;
            __asm__ volatile (
                "lwc2 $9, 0(%0)\n\tlwc2 $10, 4(%0)\n\tlwc2 $11, 8(%0)\n\t"
                "nop\n\tnop\n\tcop2 0xA00428\n\t"
                "swc2 $25, 0(%0)\n\tswc2 $26, 4(%0)\n\tswc2 $27, 8(%0)"
                : : "r" (&squares) : "memory");
            length = SquareRoot0(squares.vx + squares.vz);
            if (length != 0) start_distance /= length;
            if (start_distance > inner_radius && distance <= inner_radius) {
                if (original_distance < inner_radius / 4) {
                    result = -2;
                    response.vx = segment.vz;
                    response.vy = 0;
                    response.vz = -segment.vx;
                    length = 0;
                } else {
                    result = -1;
                    length = (short)(segment.vz / 3);
                    second_dot = -segment.vx / 3;
                    response.vx = segment.vx + length * side;
                    response.vy = 0;
                    response.vz = segment.vz + second_dot * side;
                    if (side < 0) {
                        response.vx = -response.vx;
                        response.vz = -response.vz;
                    }
                    length = ratan2(inner_radius - original_distance, inner_radius);
                    length = length < 0 ? -length : length;
                    if (length <= 0x400) length = length * 90 / 1024 + 15;
                    else length = (0x800 - length) * 90 / 1024 + 15;
                }
                if (surface != 0x3c) {
                    gHpPlayerHeading = length;
                    func_80072198(player, &segment, &response, surface);
                    gHpPlayerHeading = 0;
                }
            } else if (start_distance > radius && gHpSelection[10] != 8) {
                sample = 31;
            }
            if (sample >= 0 && silent == 0) {
                QueueSample(sample, ((HpRideResource *)player)->value_527f);
            }
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x80071A10
void HpClearCollisionCache(void)
{
    int *entry;
    int cache_index;
    int empty;

    gHpCollisionCacheCount = 0;
    empty = -1;
    cache_index = 63;
    entry = &gHpCollisionCache[63];
    do {
        *entry = empty;
        cache_index--;
        entry--;
    } while (cache_index >= 0);
}

// FUNCTION: HP.BIN:0x80071A40
int func_80071A40(SVECTOR *start, SVECTOR *end, SVECTOR *edge_start,
                  SVECTOR *edge_end, SVECTOR *intersection)
{
    SVECTOR maximum, minimum;
    int dz, negative_dx, offset;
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

    dz = edge_end->vz - edge_start->vz;
    negative_dx = edge_start->vx - edge_end->vx;
    offset = -(dz * edge_start->vx + negative_dx * edge_start->vz);
    side_start = dz * start->vx + negative_dx * start->vz + offset;
    side_end = dz * end->vx + negative_dx * end->vz + offset;
    return func_8008EE80(start, end, side_start, side_end, &maximum, &minimum, intersection);
}

// FUNCTION: HP.BIN:0x80071BA4
int HpIntersectWorldEdges(VECTOR *start_vector, VECTOR *end_vector, VECTOR *edge_start,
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

// FUNCTION: HP.BIN:0x80071E98
int HpIntersectShortEdges(SVECTOR *start_vector, SVECTOR *end_vector, SVECTOR *edge_start,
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

// FUNCTION: HP.BIN:0x80072B00
void HpDeflectPlayerVelocity(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    short alternate = (signed char)((HpEdgeCollisionPlayer *)player)->alternate;
    HpCollisionSounds sounds = gHpCollisionSounds;
    int edge_angle;
    int movement_angle;
    int difference;
    int speed;
    int scale;
    int x;
    int command;

    edge_angle = ratan2(edge->vx, edge->vz);
    movement_angle = ratan2(movement->vx, movement->vz);
    difference = (movement_angle - edge_angle) << 20 >> 20;
    if ((unsigned int)(difference + 0x400) > 0x800) {
        edge_angle = edge_angle > 0 ? edge_angle - 0x800 : edge_angle + 0x800;
        difference = (movement_angle - edge_angle) << 20 >> 20;
    }
    speed = ((HpEdgeCollisionPlayer *)player)->speed;
    x = rcos(difference);
    speed = (speed >> 6) * (x >> 6);
    x = rsin(edge_angle);
    scale = speed >> 6;
    ((HpEdgeCollisionPlayer *)player)->velocity.vx = scale * (x >> 6);
    x = rcos(edge_angle);
    scale = scale * (x >> 6);
    difference = ((HpEdgeCollisionPlayer *)player)->velocity.vx >> 6;
    speed = difference * difference;
    difference = scale >> 6;
    ((HpEdgeCollisionPlayer *)player)->velocity.vz = scale;
    difference = speed + difference * difference;
    ((HpEdgeCollisionPlayer *)player)->speed = SquareRoot12(difference);
    if (((HpEdgeCollisionPlayer *)player)->collision == 0) {
        ((HpEdgeCollisionPlayer *)player)->collision_state = -1;
        ((HpEdgeCollisionPlayer *)player)->collision_timer = 15;
        if (((HpEdgeCollisionPlayer *)player)->collision == 0) {
            ResetVoiceQueue();
            SpuSetKey(0, 0x20000);
            command = sounds.commands[rand() % 3];
            if (alternate == 0) {
                QueueVoiceCommand(command);
            }
        }
    }
    if (((HpEdgeCollisionPlayer *)player)->collision == -1) {
        ((HpEdgeCollisionPlayer *)player)->speed = 0;
        ((HpEdgeCollisionPlayer *)player)->velocity.vx = 0;
        ((HpEdgeCollisionPlayer *)player)->velocity.vz = 0;
    }
    ((HpEdgeCollisionPlayer *)player)->collision = -1;
    gHpScoreRecordCount = surface != 76;
    if (alternate <= 0) {
        gHpLastCollisionIndex = 0;
    }
}

// FUNCTION: HP.BIN:0x80072D20
void HpRunPlayerSequence(HpTransitionPlayer *transition_player, HpTransitionPlayer *second_player, int sequence_mode)
{
    unsigned int buttons = 0;
    unsigned int other_buttons = 0;
    unsigned int previous;
    unsigned int other_previous;
    int frame;
    int animation;
    int x, z;
    int length;

    HpResetTrail(transition_player->allocation);
    if (second_player != 0) {
        HpResetTrail(second_player->allocation);
    }
    if (sequence_mode == 4) {
        animation = 0x60;
        frame = 0;
        do {
            previous = buttons;
            other_previous = other_buttons;
            HpBeginRenderFrame();
            buttons = HpReadBothControllers();
            other_buttons = HpIgnoreButtons(buttons);
            transition_player->buttons = buttons;
            if (((buttons ^ previous) & buttons & gHpStartMask) != 0 ||
                ((other_buttons ^ other_previous) & other_buttons & gHpStartMask) != 0) {
                break;
            }
            if (((buttons ^ previous) & buttons & ((unsigned int)gHpR1Mask << 16)) != 0) {
                gHpRunFrameOrTime = ~gHpRunFrameOrTime;
            }
            HpStepPlayerSequence(transition_player, animation, 1, 0);
            if (second_player != 0) {
                HpStepPlayerSequence(second_player, animation, 1, 0);
            }
            HpRenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 60);
        QueueSample(16, 128);
        HpQueueAvailableVoice(2);
        transition_player->transition = 0;
        frame = 0;
        do {
            previous = buttons;
            HpBeginRenderFrame();
            buttons = HpReadBothControllers();
            HpIgnoreButtons(buttons);
            transition_player->buttons = buttons;
            if (((buttons ^ previous) & buttons & ((unsigned int)gHpR1Mask << 16)) != 0) {
                gHpRunFrameOrTime = ~gHpRunFrameOrTime;
            }
            animation = 99;
            if (transition_player->alternate_animation == 0) animation = 97;
            if (((HpSelectionView *)gHpSelection)->mode != 3) animation = 97;
            HpStepPlayerSequence(transition_player, animation, 1, 0);
            if (second_player != 0) {
                animation = 99;
                if (second_player->alternate_animation == 0) animation = 97;
                if (((HpSelectionView *)gHpSelection)->mode != 3) animation = 97;
                HpStepPlayerSequence(second_player, animation, 1, 0);
            }
            HpRenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 30);
        frame = 0;
        do {
            HpBeginRenderFrame();
            HpRenderGameplayFrame(sequence_mode, sequence_mode, 0);
            frame++;
        } while (frame < 8);
        QueueSample(25, 128);
        HpQueueAvailableVoice(3);
    }
    HpUpdateCoursePalette(*(short *)&gHpSessionState);
    HpSetRotationAngles(&transition_player->rotation);
    HpApplyDirectionalForce((HpDirectionalForceOwner *)transition_player, 0);
    if (second_player != 0) {
        HpApplyDirectionalForce((HpDirectionalForceOwner *)second_player, 0);
    }
    frame = 0;
    do {
        previous = buttons;
        HpBeginRenderFrame();
        buttons = HpReadBothControllers();
        HpIgnoreButtons(buttons);
        transition_player->buttons = buttons;
        if (((buttons ^ previous) & buttons & ((unsigned int)gHpR1Mask << 16)) != 0) {
            gHpRunFrameOrTime = ~gHpRunFrameOrTime;
        }
        if (frame < 20) {
            animation = 100;
            if (transition_player->alternate_animation == 0) animation = 98;
            if (((HpSelectionView *)gHpSelection)->mode != 3) animation = 98;
            HpStepPlayerSequence(transition_player, animation, 1, -1);
            if (second_player != 0) {
                animation = 100;
                if (second_player->alternate_animation == 0) animation = 98;
                if (((HpSelectionView *)gHpSelection)->mode != 3) animation = 98;
                HpStepPlayerSequence(second_player, animation, 1, -1);
            }
        } else {
            HpStepPlayerSequence(transition_player, transition_player->reverse + 36, 1, -1);
            if (second_player != 0) {
                HpStepPlayerSequence(second_player, second_player->reverse + 36, 1, -1);
            }
        }
        x = ((transition_player->velocity.vx >> 4) / 30) >> 6;
        z = (transition_player->velocity.vz >> 4) / 30;
        length = x * x;
        x = z >> 6;
        x = x * x;
        HpUpdatePlayerSound((HpCleanupResource *)transition_player, SquareRoot12(length + x) >> 12);
        HpRenderGameplayFrame(sequence_mode, sequence_mode, 0);
        frame++;
    } while (frame < 30);
    HpResetInputState();
}

// FUNCTION: HP.BIN:0x800731F4
void HpStepPlayerSequence(HpTransitionPlayer *transition_player, int animation, int sequence_mode, int transition_option)
{
    BpSurfaceState query;
    HpMotionState *motion_state = ((HpMotionPlayer *)transition_player)->motion;
    VECTOR *position;
    int height, alternate;
    int x;

    ((HpForceOwner *)transition_player)->velocity.vx = 0;
    ((HpForceOwner *)transition_player)->velocity.vy = 0;
    ((HpForceOwner *)transition_player)->velocity.vz = 0;
    query.x = 0;
    query.y = 0x800;
    query.z = 0;
    query.surface = -1;
    query.mode = 2;
    query.height = 0;
    query.word_18 = 0;
    query.word_54 = 0;
    query.word_50 = 0;
    HpSetRotationAngles(&transition_player->rotation);
    HpRefreshPlayerSurface((HpSurfacePlayer *)transition_player);
    position = (VECTOR *)((unsigned char *)transition_player + 0x2c);
    if (transition_option == -1) {
        x = (((HpResetState *)transition_player)->velocity.vx >> 4) / 30 >> 6;
        height = x * x;
        x = (((HpResetState *)transition_player)->velocity.vz >> 4) / 30 >> 6;
        alternate = x * x;
        ((HpResetState *)transition_player)->speed = SquareRoot12(height + alternate);
        HpApplySurfaceDisplacement((HpForceOwner *)transition_player);
        func_8006C3B4((HpForceOwner *)transition_player);
    } else {
        height = func_8006DADC(position, ((HpSurfacePlayer *)transition_player)->surface, &query, 0);
        query.x = 0;
        query.y = 0x800;
        query.z = 0;
        query.surface = -1;
        query.mode = 2;
        query.height = 0;
        query.word_18 = 0;
        query.word_54 = 0;
        query.word_50 = 0;
        x = func_8006DADC(position, ((HpSurfacePlayer *)transition_player)->surface, &query, 1);
        if (query.surface >= 0 && x < height && position->vy <= x)
            height = x;
        position->vy = height;
    }
    HpPushPositionSample(motion_state, (int *)position);
    HpStartAnimation((BpAnimationPlayback *)((unsigned char *)transition_player + 0x1e4), animation, sequence_mode, 0);
    height = ((HpRotationOwner *)transition_player)->slope_coordinate.coord.t[1];
    *(int *)((unsigned char *)transition_player + 0x6c4) = animation;
    ((HpRotationOwner *)transition_player)->body_coordinate.coord = gIdentityMatrix;
    ((HpRotationOwner *)transition_player)->slope_coordinate.coord = gIdentityMatrix;
    RotMatrixY(transition_player->rotation.vy, &((HpRotationOwner *)transition_player)->body_coordinate.coord);
    RotMatrixX(((HpRotationOwner *)transition_player)->slope_rotation.vx, &((HpRotationOwner *)transition_player)->slope_coordinate.coord);
    ((HpRotationOwner *)transition_player)->slope_coordinate.coord.t[1] = height;
    ((HpRotationOwner *)transition_player)->body_coordinate.flg = 0;
    ((HpRotationOwner *)transition_player)->slope_coordinate.flg = 0;
    height = 2;
    do {
        ((HpPoseState *)((unsigned char *)transition_player + 0x28))[height] =
            ((HpPoseState *)((unsigned char *)transition_player + 0x28))[height - 1];
        height--;
    } while (height != 0);
}

// FUNCTION: HP.BIN:0x80073A24
void HpRunPlayerTransition(HpFinishPlayer *finish_player, HpFinishPlayer *second_player)
{
    HpFinishAnimation finish_animation[1];
    int player_index;
    int inner_index;
    HpFinishAnimation *row;
    unsigned int buttons, other_buttons;
    HpCleanupResource **players;
    HpCleanupResource **base_cleanup_resource;

    finish_player->pitch = 0;
    finish_player->finish_flag = 0;
    if (second_player) {
        second_player->pitch = 0;
        second_player->finish_flag = 0;
    }
    for (inner_index = 0; inner_index < 1; inner_index++) {
        finish_animation[inner_index].animations[0] = 94;
        finish_animation[inner_index].animations[1] = 95;
        finish_animation[inner_index].offset = 0;
        finish_animation[inner_index].selected = 0;
        finish_animation[inner_index].mode = 1;
    }
    finish_player->finish_state = 0;
    gHpSubtractiveIntensity = 0;
    HpQueueAvailableVoice(-1);
    base_cleanup_resource = &gHpPlayers;
    do {
        HpBeginRenderFrame();
        buttons = HpReadBothControllers();
        other_buttons = HpIgnoreButtons(buttons);
        finish_player->buttons = buttons;
        if (second_player)
            second_player->buttons = other_buttons;
        players = base_cleanup_resource;
        HpDrawSubtractiveFade(gHpActiveOrderingTable, gHpSubtractiveIntensity);
        for (player_index = 0; player_index < 1; player_index++) {
            row = &finish_animation[player_index];
            if (((HpFinishPlayer *)players[player_index])->animation == row->animations[0] + row->offset &&
                ((HpFinishPlayer *)players[player_index])->animation_state == -1) {
                row->selected = 1;
                row->mode = 2;
            }
            HpStepPlayerSequence((HpTransitionPlayer *)players[player_index],
                         row->animations[row->selected] + finish_animation[0].offset, row->mode, 0);
        }
        HpInitializePlayerHud(2, -1);
        HpUpdatePlayerSound((HpCleanupResource *)finish_player, finish_player->render_index);
        HpRenderGameplayFrame(5, 5, -1);
    } while (finish_player->finish_state != -2);
}

// FUNCTION: HP.BIN:0x80073BC4
void HpResetTransitionCounter(void)
{
    gHpTransitionCounter = 0;
}

// FUNCTION: HP.BIN:0x80073BD4
void func_80073BD4(GsOT *ot, short x, short y, short width, short height)
{
    TILE tile;
    DR_MODE mode;

    if (D_80093E18) {
        D_80093E1A += 10;
        if (D_80093E1A > 255) {
            D_80093E1A = 255;
            D_80093E18 = 0;
        }
    } else {
        D_80093E1A -= 10;
        if (D_80093E1A < 0) {
            D_80093E1A = 0;
            D_80093E18 = -1;
        }
    }

    ((GsOT_TAG *)&tile)->num = 3;
    tile.code = 0x60;
    tile.x0 = x;
    tile.y0 = y;
    tile.w = width;
    tile.h = height;
    tile.code |= 2;
    tile.r0 = D_80093E1A;
    tile.g0 = D_80093E1A;
    tile.b0 = D_80093E1A;
    *(TILE *)gPacketCursor = tile;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);

    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    HpAppendDrawModeCopy(ot->org, &mode);
}

// FUNCTION: HP.BIN:0x800746A0
void HpSelectCourseTables(int course)
{
    gHpCourseStartSelection.entries = (short *)gHpCourseStartTables[course];
    gHpCourseValues = gHpCourseValueTables[course];
}

// FUNCTION: HP.BIN:0x800746EC
void HpInitializeCourseTables(void)
{
    int course = 0;
    short *base = (short *)gHpCourseStartTables[0];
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

// FUNCTION: HP.BIN:0x800748F4
void HpResetRunScore(BpRunScore *run)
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

// FUNCTION: HP.BIN:0x800749E0
void HpUpdateImpactCamera(HpImpactPlayer *impact_player, int impact, VECTOR *position)
{
    HpImpactCamera *camera = impact_player->camera;
    unsigned char sound = impact_player->sound;
    int view = impact_player->view;
    unsigned char kind = impact_player->record->kind;
    short *pose = &impact_player->pose;

    if (camera->mode != 3) {
        if (camera->previous_mode == 1 || camera->previous_mode == 5) {
            camera->mode = 3;
        } else {
            HpSetCameraState((HpCleanupResource *)impact_player, 3);
            camera->saved_pose = impact_player->pose;
        }
        impact_player->saved_pose = *pose;
        impact_player->position = *position;
        impact_player->velocity.vx >>= 1;
        impact_player->pitch = 0;
        impact_player->impact = impact;
        impact_player->timer = 0;
        impact_player->velocity.vz >>= 1;
        if (impact_player->active != 0) {
            impact_player->count++;
        }
        if (view == 0 && sound != 0) {
            HpQueuePlayerVoice(-9, kind);
        }
    }
}

// FUNCTION: HP.BIN:0x80074FF0
void HpUpdateRespawnState(HpFramePlayer *frame_player, int player_side, int respawn_index)
{
    short view = (signed char)frame_player->view;
    unsigned char sound = frame_player->sound;
    int count;
    int loop_index;
    unsigned char *pose_cursor;

    if (respawn_index >= 0 && gHpCourseStartSelection.entries[respawn_index * 6] >= 0) {
        HpSetCameraState((HpCleanupResource *)frame_player, 0);
        frame_player->rotation.vx = 0;
        frame_player->rotation.vz = 0;
        HpSetRotationAngles(&frame_player->rotation);
        if (*((signed char *)gHpCourseStartSelection.entries + respawn_index * 12 + 5) != 0) {
            HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)frame_player, 0);
            HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)frame_player, 0);
            HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)frame_player, 0);
            HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)frame_player, 0);
        }
        if (view == 0 && sound != 0) {
            HpQueueAvailableVoice(-1);
        }
    } else {
        HpUpdateRecoveryPose(frame_player, player_side, respawn_index);
    }
    frame_player->impact = 0;
    if (view <= 0) {
        frame_player->active = 0;
    }
    count = frame_player->history_count;
    if (count < 7500) {
        frame_player->history_count = count + 1;
        frame_player->input_history[count] = frame_player->poses[0].position.vx;
    }
    loop_index = 2;
    /* Keep the cursor inside the source pose while shifting the history. */
    pose_cursor = (unsigned char *)&frame_player->poses[1] + 0x30;
    do {
        *(HpPoseState *)(pose_cursor + 0x28) =
            *(HpPoseState *)(pose_cursor - 0x30);
        loop_index--;
        pose_cursor -= sizeof(HpPoseState);
    } while (loop_index != 0);
}

// FUNCTION: HP.BIN:0x8007518C
void HpUpdateRecoveryPose(HpFramePlayer *frame_player, int player_side, int unused_index)
{
    HpControlPlayer *control = (HpControlPlayer *)frame_player;
    HpControlState *control_state = control->state;
    unsigned int buttons = control->buttons;
    unsigned int previous = control->previous_buttons;
    int button_shift;
    int animation;

    control->rotation.vx = 0;
    control->rotation.vz = 0;
    HpSetRotationAngles(&control->rotation);
    button_shift = player_side << 4;
    if (buttons & ((unsigned int)gHpRightMask << button_shift)) {
        control->rotation.vy += 40;
    }
    if (buttons & ((unsigned int)gHpLeftMask << button_shift)) {
        control->rotation.vy -= 40;
    }
    control->coordinate.coord = gIdentityMatrix;
    RotMatrixY(control->rotation.vy, &control->coordinate.coord);
    control->coordinate.flg = 0;
    animation = control->reverse + 7;
    control->playback.animation.word_4e0 = animation;
    HpGetPlayerSlope((HpSlopeHistoryOwner *)control);
    HpStartAnimation(&control->playback, animation, 2, 0);
    func_80060704(control, 0, 0);
    *control_state->value = 0;
    if ((buttons ^ previous) & buttons & ((unsigned int)gHpCrossMask << button_shift)) {
        HpSetCameraState((HpCleanupResource *)control, 0);
        HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)control, 0);
        HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)control, 0);
        HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)control, 0);
        HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)control, 0);
    }
}

// FUNCTION: HP.BIN:0x80075340
void HpResetInputState(void)
{
    gHpControllerState = 0;
    gHpFirstControllerState = 0;
    gHpSecondControllerState = 0;
}

// FUNCTION: HP.BIN:0x80075360
unsigned int HpReadBothControllers(void)
{
    BpControllerResult first_controller;
    unsigned int second_controller;

    first_controller.value = ReadController(0, ((unsigned char *)gHpControllerBuffers));
    second_controller = ReadController(1, ((unsigned char *)gHpControllerBuffers) + 0x24);
    if (first_controller.value & 0xFFFF0000) {
        gHpFirstControllerState = -1;
    } else {
        gHpFirstControllerState = 0;
    }
    if (second_controller & 0xFFFF0000) {
        gHpSecondControllerState = -1;
    } else {
        gHpSecondControllerState = 0;
    }
    second_controller <<= 16;
    first_controller.value = first_controller.buttons;
    return gHpControllerState = first_controller.buttons | second_controller;
}

// FUNCTION: HP.BIN:0x80075414
unsigned int HpIgnoreButtons(unsigned int buttons)
{
    return 0;
}

// FUNCTION: HP.BIN:0x8007541C
void HpInitializeHudSprites(void)

{
  HpConfigureHudSprite(0,0x16a,400,0x310,0x1cc,0x18,0x10,0x70,0x50,0);
  gHpHudSprites->r0 = 0x2c;
  gHpHudSprites->g0 = 100;
  gHpHudSprites->b0 = 0x3c;
  HpConfigureHudSprite(1,0x174,400,0x370,0x1cc,0x10,0x10,-120,0x40,0);
  HpConfigureHudSprite(2,0x1ac,400,0x3d0,0x1cc,0x10,0x10,-132,0x58,0);
  HpConfigureHudSprite(3,0x1a4,0x100,0x3b0,0x1cc,0x30,0xc,0x4c,-96,0);
  HpConfigureHudSprite(4,0x1aa,0x124,0x3c0,0x1cc,0x18,8,0x34,-83,0);
  HpConfigureHudSprite(5,0x1aa,300,0x3c0,0x1cc,0x18,8,-152,-71,0);
  HpConfigureHudSprite(6,0x1aa,0x134,0x3c0,0x1cc,0x18,8,-152,-62,0);
  HpConfigureHudSprite(7,0x19c,0x134,0x3c0,0x1cc,0x18,8,-152,-53,0);
  HpConfigureHudSprite(8,0x1a4,0x124,0x3c0,0x1cc,0x18,8,0x34,-65,0);
  HpConfigureHudSprite(9,0x194,0x130,0x350,0x1cc,0x20,0xc,-152,-84,0);
  HpConfigureHudSprite(10,400,0x184,0x390,0x1cc,0x40,0xc,-144,-44,0);
  HpConfigureHudSprite(0xb,0x140,0xb0,0x350,0x1d3,0x40,0xc,-152,-84,0);
  HpConfigureHudSprite(0xc,0x140,0xe4,0x390,0x1d3,0x40,0xc,-152,-84,0);
  HpConfigureHudSprite(0xd,0x160,400,0x340,0x1d0,0x28,0xc,0,0,0);
  HpConfigureHudSprite(0xe,0x140,0,0x300,0x1d2,0x28,0xc,-152,-71,0);
  HpConfigureHudSprite(0xf,0x14a,0,0x310,0x1d2,0x40,0xc,-152,-58,0);
  HpConfigureHudSprite(0x10,0x140,0x30,0x310,0x1d2,0x58,0x18,0x38,-104,0);
  HpConfigureHudSprite(0x11,0x150,0xe4,0x3a0,0x1d3,0x6c,0x14,-54,0x18,0);
  return;
}

// FUNCTION: HP.BIN:0x80075850
void HpConfigureHudSprite(int sprite_index, int texture_x, int texture_y,
                   int clut_x, int clut_y, int width, int height,
                   int x, int y, int blend)
{
    SPRT *sprite = gHpHudSprites + sprite_index;
    DR_MODE *draw_mode = gHpHudDrawModes + sprite_index;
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

// FUNCTION: HP.BIN:0x80075984
int HpAllocateHudSprites(void)
{
    gHpHudSprites = AllocateFromHeapStart(18 * sizeof(SPRT));
    if (gHpHudSprites == 0) {
        return 0;
    }
    gHpHudDrawModes = AllocateFromHeapStart(18 * sizeof(DR_MODE));
    return -(gHpHudDrawModes != 0);
}

// FUNCTION: HP.BIN:0x800759CC
void HpFreeHudSprites(void)
{
    FreeHeapBlock(gHpHudSprites);
    FreeHeapBlock(gHpHudDrawModes);
}

// FUNCTION: HP.BIN:0x80075A04
void func_80075A04(GsOT *ot, int first, int second)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = gHpHudSprites;
    int x = sprites[1].x0;
    int y = sprites[1].y0;

    sprites[1].x0 = x + first;
    sprites[1].y0 = y + second;
    HpAppendSpriteCopy(tag, &sprites[1]);
    HpAppendDrawModeCopy(tag, &gHpHudDrawModes[1]);
    sprites[1].x0 = x;
    sprites[1].y0 = y;
}

// FUNCTION: HP.BIN:0x80075A8C
void HpDrawDistanceIcon(GsOT_TAG *ordering_tag, int screen_x, int screen_y)
{
    SPRT *sprite = gHpHudSprites;

    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    HpAppendSpriteCopy(ordering_tag, sprite);
    HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes);
}

// FUNCTION: HP.BIN:0x80075AD8
void func_80075AD8(GsOT *ot, int offset)
{
    GsOT_TAG *tag = &ot->org[3];
    SPRT *sprites = gHpHudSprites;

    sprites[2].x0 = offset - sprites[2].w / 2;
    HpAppendSpriteCopy(tag, &sprites[2]);
    HpAppendDrawModeCopy(tag, &gHpHudDrawModes[2]);
}

// FUNCTION: HP.BIN:0x80075B48
void HpDrawSplitIcon(GsOT *ordering_table, int screen_x, int screen_y, int icon_mode)
{
    GsOT_TAG *ordering_tag = &ordering_table->org[3];

    if (icon_mode == 0) {
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 9);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 9);
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 5);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 5);
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 6);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 6);
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 7);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 7);
    }
    switch (icon_mode) {
    case 0:
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 10);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 10);
        break;
    case 5:
        gHpHudSprites[9].x0 = screen_x;
        gHpHudSprites[9].y0 = screen_y;
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 9);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 9);
        screen_y += 16;
        gHpHudSprites[14].x0 = screen_x;
        gHpHudSprites[14].y0 = screen_y;
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 14);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 14);
        screen_y += 16;
        gHpHudSprites[15].x0 = screen_x;
        gHpHudSprites[15].y0 = screen_y;
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 15);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 15);
        break;
    case 3:
        gHpHudSprites[10].x0 = screen_x;
        gHpHudSprites[10].y0 = screen_y;
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 10);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 10);
        break;
    case 4:
        gHpHudSprites[12].x0 = screen_x;
        gHpHudSprites[12].y0 = screen_y;
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 12);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 12);
        break;
    case 2:
        gHpHudSprites[11].x0 = screen_x;
        gHpHudSprites[11].y0 = screen_y;
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 11);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 11);
        break;
    default:
        gHpHudSprites[9].x0 = screen_x;
        gHpHudSprites[9].y0 = screen_y;
        HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 9);
        HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 9);
        break;
    }
}

// FUNCTION: HP.BIN:0x80075DE0
void func_80075DE0(GsOT *ot, int mode)
{
    GsOT_TAG *tag = ot->org + 3;
    int index;
    SPRT *sprite;
    int x, y;

    HpAppendSpriteCopy(tag, gHpHudSprites + 3);
    HpAppendDrawModeCopy(tag, gHpHudDrawModes + 3);
    HpAppendSpriteCopy(tag, gHpHudSprites + 4);
    HpAppendDrawModeCopy(tag, gHpHudDrawModes + 4);
    switch (mode) {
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
    sprite = gHpHudSprites + index;
    x = sprite->x0;
    y = sprite->y0;
    sprite->x0 = 0x34;
    sprite->y0 = -0x4A;
    HpAppendSpriteCopy(tag, sprite);
    HpAppendDrawModeCopy(tag, gHpHudDrawModes + index);
    sprite->x0 = x;
    sprite->y0 = y;
    HpAppendSpriteCopy(tag, gHpHudSprites + 8);
    HpAppendDrawModeCopy(tag, gHpHudDrawModes + 8);
}

// FUNCTION: HP.BIN:0x80075F38
void HpDrawPositionedIcon(GsOT *ordering_table, int screen_x, int screen_y)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprites = gHpHudSprites;

    sprites[13].x0 = screen_x;
    sprites[13].y0 = screen_y;
    HpAppendSpriteCopy(ordering_tag, sprites + 13);
    HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 13);
}

// FUNCTION: HP.BIN:0x80075F90
void HpDrawStatusIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 16);
    HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 16);
}

// FUNCTION: HP.BIN:0x80075FE0
void HpDrawFinalHudIcon(GsOT *ordering_table)
{
    GsOT_TAG *ordering_tag = ordering_table->org + 3;

    HpAppendSpriteCopy(ordering_tag, gHpHudSprites + 17);
    HpAppendDrawModeCopy(ordering_tag, gHpHudDrawModes + 17);
}

// FUNCTION: HP.BIN:0x80076030
void HpInitializeDigitSprites(void)
{
    InitializeTextureState(0x140, 0x150, 0x300, 0x1CC);
    SetTextureMode(0x20);
    gHpDigitFont = HpRegisterSpriteFont(0x140, 0x150, 0x300, 0x1CC, 8, 8, 8, 8, 0);
    gHpHudFont = HpRegisterSpriteFont(0x140, 0x100, 0x3E0, 0x1CC, 8, 12, 8, 12, 1);
    HpSetFontStyle(gHpHudFont, 0, 128, 128, 128);
    HpConfigureDigitSprite(0, 0x194, 0x13C, 0x360, 0x1CD, 8, 16, 8, 16, 0);
    HpConfigureDigitSprite(1, 0x140, 0x1D0, 0x330, 0x1CC, 24, 24, 20, 24, 0);
    HpConfigureDigitSprite(3, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24, 0);
    HpConfigureTexturedQuad(&gHpGaugeQuad, 0x140, 0x1E8, 0x360, 0x1CC, 24, 24, 24, 24);
    HpConfigureDigitSprite(4, 0x194, 0x14C, 0x340, 0x1CC, 8, 12, 8, 12, 0);
    HpConfigureDigitSprite(5, 0x180, 0x150, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    HpConfigureDigitSprite(6, 0x1AC, 0x14C, 0x3A0, 0x1CC, 8, 16, 8, 16, 0);
    HpConfigureDigitSprite(7, 0x140, 0x190, 0x3B0, 0x1D0, 16, 16, 16, 16, 0);
    HpConfigureDigitSprite(8, 0x168, 0x1A0, 0x3A0, 0x1D0, 8, 8, 8, 8, 0);
}

// FUNCTION: HP.BIN:0x800762B8
void HpConfigureDigitSprite(int sprite_index, int texture_x, int texture_y, int clut_x,
                   int clut_y, int width, int height,
                   int display_width, int display_height, int blend)
{
    SPRT *sprite = gHpDigitSprites + sprite_index;
    DR_MODE *draw_mode = gHpDigitDrawModes + sprite_index;
    DVECTOR *size = gHpDigitSizes + sprite_index;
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

// FUNCTION: HP.BIN:0x800763F8
void HpConfigureTexturedQuad(POLY_GT4 *polygon, int texture_x, int texture_y,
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

// FUNCTION: HP.BIN:0x80076534
int HpRegisterSpriteFont(short texture_x, short texture_y, short clut_x, short clut_y,
                  unsigned short width, unsigned short height,
                  unsigned short display_width, unsigned short display_height, int blend)
{
    HpHudFontInit *font = (HpHudFontInit *)&gHpFonts[gHpFontCount];
    DR_MODE *draw_mode = &font->mode;
    int page_x;
    int page_y;
    int font_index;

    if (gHpFontCount < 8) {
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
        font_index = gHpFontCount++;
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

// FUNCTION: HP.BIN:0x800766C4
int HpAllocateDigitSprites(void)
{
    gHpDigitSprites = AllocateFromHeapStart(0xB4);
    if (gHpDigitSprites == 0) {
        return 0;
    }
    gHpDigitDrawModes = AllocateFromHeapStart(0x6C);
    if (gHpDigitDrawModes == 0) {
        return 0;
    }
    gHpDigitSizes = AllocateFromHeapStart(0x24);
    return -(gHpDigitSizes != 0);
}

// FUNCTION: HP.BIN:0x80076724
void HpFreeDigitSprites(void)
{
    FreeHeapBlock(gHpDigitSprites);
    FreeHeapBlock(gHpDigitDrawModes);
    FreeHeapBlock(gHpDigitSizes);
}

// FUNCTION: HP.BIN:0x8007676C
int HpDrawFixedDigits(GsOT_TAG *ordering_tag, int number, int screen_x, int screen_y, int digits)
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
    base_sprite = gHpDigitSprites;
    spacing = gHpDigitSizes[1].vx;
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
            HpAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += spacing;
        } else if (fixed >= 0) {
            digit_count++;
            sprite->x0 += spacing;
        }
    }
    HpAppendDrawModeCopy(ordering_tag, gHpDigitDrawModes + 1);
    return digit_count;
}

// FUNCTION: HP.BIN:0x80076928
int HpDrawDistanceDigits(GsOT_TAG *ordering_tag, int display_distance, int screen_x, int screen_y)
{
    short digits[16];
    int places = 3;
    int empty = -1;
    int padding;
    int digit_index;
    int width = gHpDigitSizes->vx;
    SPRT *sprite;
    int digit_count;
    unsigned char saved_u;

    gHpDigitSprites->r0 = 0x80;
    gHpDigitSprites->g0 = 0x40;
    gHpDigitSprites->b0 = 0x40;
    sprite = gHpDigitSprites;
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
            HpAppendSpriteCopy(ordering_tag, sprite);
            sprite->u0 = saved_u;
            digit_count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            digit_count++;
            sprite->x0 += width;
        }
    }
    HpAppendDrawModeCopy(ordering_tag, gHpDigitDrawModes);
    gHpDigitSprites->r0 = 0x80;
    gHpDigitSprites->g0 = 0x80;
    gHpDigitSprites->b0 = 0x80;
    return digit_count;
}

// FUNCTION: HP.BIN:0x800776B0
void HpDrawTimeText(GsOT *ordering_table, int screen_x, int screen_y, unsigned int time)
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
    HpDrawTextAt(ordering_table->org + 3, gHpDigitFont, text, screen_x, screen_y, 0);
}

// FUNCTION: HP.BIN:0x80077820
void HpDrawScoreDigits(GsOT *ordering_table, int screen_x, int screen_y, int score_value, int draw_mode)
{
    int suffix_zero = 0;
    int suffix_one = 1;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    SPRT *sprite = gHpDigitSprites + 5;
    int width = gHpDigitSizes[5].vx;
    SPRT *suffix = gHpDigitSprites + 6;

    HpDrawDigits(ordering_tag, sprite, screen_x, screen_y, score_value, width, 6, 6, 1);
    screen_x += width * 6;
    HpDrawDigits(ordering_tag, suffix, screen_x, screen_y, suffix_zero, width, 1, 1, 0);
    HpDrawDigits(ordering_tag, suffix, screen_x + width, screen_y, suffix_one, width, 1, 1, 0);
    if (draw_mode) {
        HpAppendDrawModeCopy(ordering_tag, gHpDigitDrawModes + 5);
    }
}

// FUNCTION: HP.BIN:0x80077D2C
void HpDrawAnimatedDigits(GsOT *ordering_table, int screen_x, int screen_y, int number, int frame)
{
    int first_length = number / 10;
    GsOT_TAG *ordering_tag = ordering_table->org + 3;
    int first_width = gHpDigitSizes[7].vx;
    int first_height = gHpDigitSizes[7].vy;
    SPRT *first_sprite = gHpDigitSprites + 7;
    int second_width = gHpDigitSizes[8].vx;
    SPRT *second_sprite = gHpDigitSprites + 8;
    int second_height = gHpDigitSizes[8].vy;

    HpDrawVariableDigits(ordering_tag, first_sprite, screen_x, screen_y, frame, first_width, first_length);
    screen_x += first_length * first_width;
    screen_y += first_height - second_height;
    first_length = number % 10;
    HpDrawVariableDigits(ordering_tag, second_sprite, screen_x, screen_y, frame, second_width, first_length);
    HpAppendDrawModeCopy(ordering_tag, gHpDigitDrawModes + 8);
}

// FUNCTION: HP.BIN:0x800780E8
void func_800780E8(void)
{
    return;
}

// FUNCTION: HP.BIN:0x8007935C
void HpFreeSkyRings(void)
{
    FreeHeapBlock(gHpSkyVertices);
}

// FUNCTION: HP.BIN:0x80079384
void HpInitializeRandomPoints(int point_count)
{
    int point_index;

    gHpRandomPointCount = point_count;
    gHpRandomPoints = AllocateFromHeapStart(point_count * sizeof(BpRandomPoint));
    for (point_index = 0; point_index < point_count; point_index++) {
        gHpRandomPoints[point_index].position.vx = rand() << 1;
        gHpRandomPoints[point_index].position.vy = rand() << 1;
        gHpRandomPoints[point_index].position.vz = rand() << 1;
        gHpRandomPoints[point_index].previous_screen.packed = 0x7FFF7FFF;
    }
}

// FUNCTION: HP.BIN:0x80079450
void func_80079450(GsOT *ot, int x, int y, int z, int mode, void *scratch, int different)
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

    point = gHpRandomPoints;
    for (work->index = 0; work->index < gHpRandomPointCount; work->index++, point++) {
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

// FUNCTION: HP.BIN:0x800798A8
void HpFreeRandomPoints(void)
{
    FreeHeapBlock(gHpRandomPoints);
}

// FUNCTION: HP.BIN:0x800798D0
HpEffects *HpAllocateTrail(int trail_length, CVECTOR *color)
{
    HpEffects *effects;
    int trail_index;

    effects = AllocateFromHeapStart(trail_length * sizeof(HpEffectEntry) + sizeof(HpEffects));
    effects->entries = (HpEffectEntry *)(effects + 1);
    effects->count = trail_length;
    effects->value_08 = 0;
    effects->value_10 = 0;
    effects->value_0e = 0;
    effects->value_12 = 1;
    if (color == 0) {
        gHpTrailDefaultColor.b = 0x7F;
        gHpTrailDefaultColor.g = 0x7F;
        gHpTrailDefaultColor.r = 0x7F;
    } else {
        gHpTrailDefaultColor = *color;
    }
    for (trail_index = 0; trail_index < effects->count; trail_index++) {
        effects->entries[trail_index].position.vx = effects->entries[trail_index].position.vy =
            effects->entries[trail_index].position.vz = 0;
        effects->entries[trail_index].value_08 = effects->entries[trail_index].value_0c = 0;
        effects->entries[trail_index].value_10 = 0;
    }
    return effects;
}

// FUNCTION: HP.BIN:0x800799E4
void func_800799E4(HpEffects *state, int x, int y, int z, int active)
{
    HpEffects *effects = state;
    int dx, dz;
    int previous;
    int i;
    int strength;
    long length;

    if (effects->value_12 == 0 && active != 0) {
        dx = x;
        dz = z;
    } else {
        dx = x - effects->value_0e;
        dz = z - effects->value_10;
    }
    previous = effects->value_08;
    effects->value_08 = (previous + 1) % effects->count;
    for (i = 0; i < effects->count; i++) {
        if ((effects->value_08 + i) % effects->count == 0) {
            effects->entries[effects->value_08].position.vx = dx;
            effects->entries[effects->value_08].position.vy = 0;
            effects->entries[effects->value_08].position.vz = dz;
            switch (active) {
            case 0:
                effects->entries[effects->value_08].value_08 = 0;
                effects->entries[effects->value_08].value_0c = 0;
                strength = effects->entries[previous].value_10 >> 1;
                break;
            case 1:
                effects->entries[effects->value_08].value_08 = dx;
                effects->entries[effects->value_08].value_0c = dz;
                strength = SquareRoot0(x * x + y * y + z * z);
                strength += SquareRoot0(dx * dx + dz * dz) * 8;
                break;
            case 2:
                effects->entries[effects->value_08].value_08 = dx;
                effects->entries[effects->value_08].value_0c = dz;
                length = SquareRoot0(x * x + y * y + z * z);
                strength = length * 2 + SquareRoot0(dx * dx + dz * dz) * 8;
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
            effects->entries[i].position.vx -= x + effects->entries[i].value_08 * 8;
            effects->entries[i].position.vy -= y;
            effects->entries[i].position.vz -= z + effects->entries[i].value_0c * 8;
        }
    }
    effects->value_0e = x;
    effects->value_10 = z;
    effects->value_12 = active;
}

// FUNCTION: HP.BIN:0x80079E14
void func_80079E14(GsOT *ot, HpEffects *effects, GsCOORDINATE2 *transform)
{
    HpEffects *trail = effects;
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


// FUNCTION: HP.BIN:0x8007A394
void HpResetTrail(HpEffects *effects)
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

// FUNCTION: HP.BIN:0x8007A41C
void HpFreeTrail(void *effects)
{
    FreeHeapBlock(effects);
}

// FUNCTION: HP.BIN:0x8007A43C
PACKET *HpAppendAnimatedBanner(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    SpriteTexture texture = gHpBannerTexture;
    int frame = *animation_counter;

    if (frame < 0) {
        return packet;
    }
    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * 223 / 5 - 63, -47, &texture);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    gHpBannerSpacing[frame], -63, -47, &texture);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
    } else if ((frame -= 20) < 10) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)ordering_tag, (POLY_FT4 *)packet,
                    0, -63, -47, &texture);
        packet = HpAppendSpinningQuad(ordering_tag, packet, (frame - 10) * 768, frame * 1024);
    } else if ((frame -= 10) < 4) {
        packet = func_8007A8C8(ordering_tag, packet, frame);
        packet = HpAppendSpinningQuad(ordering_tag, packet, 0, (4 - frame) * 1024 + 6144);
    } else if ((frame -= 4) < 20) {
        packet = func_8007A8C8(ordering_tag, packet, frame + 4);
        packet = HpAppendSpinningQuad(ordering_tag, packet, 0, 6144);
    } else if ((frame -= 20) < 10) {
        packet = func_8007A8C8(ordering_tag, packet, frame + 24);
        packet = HpAppendSpinningQuad(ordering_tag, packet, -frame * 768, (10 - frame) * 6144 / 10);
    } else if (frame < 5) {
        packet = func_8007A8C8(ordering_tag, packet, frame + 24);
    } else {
        *animation_counter = -1;
    }
    if (*animation_counter >= 0 && paused == 0) {
        ++*animation_counter;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007A6EC
PACKET *HpAppendSpinningQuad(GsOT_TAG *ordering_tag, PACKET *buffer, int angle, int scale)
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

// FUNCTION: HP.BIN:0x8007AB74
PACKET *HpAppendAnimatedBackground(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    BackgroundTextures textures = gHpBackgroundTextures;
    BackgroundTextures other_textures = gHpAlternateBackgroundTextures;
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

// FUNCTION: HP.BIN:0x8007B6F0
POLY_FT4 *HpAppendScaledRotatedQuad(unsigned long *ordering_table, POLY_FT4 *packet,
                       int screen_x, int screen_y, SpriteTexture *texture, int scale, int angle)
{
    POLY_FT4 *primitive = packet++;
    int sine, cosine;
    int left, top, right, bottom;
    int width, height;
    int x0, y0, x1, y1, x2, y2, x3, y3;
    unsigned char texture_u, texture_v;
    int cos_left, sin_top, sin_left, cos_top;
    int cos_right, sin_right, sin_bottom, cos_bottom;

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

// FUNCTION: HP.BIN:0x8007CF4C
POLY_FT4 *HpAppendFlagBanner(unsigned long *ordering_table, POLY_FT4 *packet,
                       unsigned int flags, int *animation_counter, int paused, int banner_number)
{
    SpriteTexture texture = gHpFlagBannerTexture;
    int frame = *animation_counter;

    if (frame < 0) {
        return packet;
    }
    if (flags & 1) {
        if (frame < 5) {
            packet = AppendShearedSprite(ordering_table, packet, 6,
                                  (5 - frame) * 223 / 5 - 63, -64, &texture);
        } else if ((frame -= 5) < 11) {
            packet = AppendShearedSprite(ordering_table, packet, gHpBannerSpacing[frame],
                                  -63, -64, &texture);
        } else if ((frame -= 11) < 20) {
            packet = AppendShearedSprite(ordering_table, packet, 0, -63, -64, &texture);
        } else if ((frame -= 20) < 5) {
            packet = AppendShearedSprite(ordering_table, packet, 6,
                                  -frame * 223 / 5 - 63, -64, &texture);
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
        packet = HpAppendBannerNumber(ordering_table, packet, 0, -76, banner_number);
    }
    if (*animation_counter >= 0 && paused == 0) {
        ++*animation_counter;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007D138
POLY_FT4 *HpAppendBannerNumber(unsigned long *tag, POLY_FT4 *packets, int screen_x, int screen_y, int number)
{
    PACKET *packet = (PACKET *)packets;
    unsigned char suffix[4];
    int state = 0;
    int sign;
    unsigned char red, blue;
    int suffix_index, glyph;
    SPRT *sprite;
    DR_TPAGE *page;

    __builtin_memcpy(suffix, gHpBannerSuffix, 4);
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

// FUNCTION: HP.BIN:0x8007D384
int HpScaleCourseProgress(int course_id, int course_node)
{
    int scaled_progress;

    if (course_node < 0) {
        scaled_progress = 0;
    } else if (course_node > gHpCourseProgressLimits[course_id][0]) {
        scaled_progress = 255;
    } else {
        switch (course_id) {
        case 5:
            scaled_progress = HpScaleCourseFiveProgress(course_node, gHpCourseProgressLimits[5][1]);
            break;
        case 6:
            scaled_progress = HpScaleCourseSixProgress(course_node, gHpCourseProgressLimits[6][1]);
            break;
        case 8:
            scaled_progress = HpScaleCourseEightProgress(course_node, gHpCourseProgressLimits[8][1]);
            break;
        case 9:
            scaled_progress = HpScaleCourseNineProgress(course_node, gHpCourseProgressLimits[9][1]);
            break;
        default:
            scaled_progress = course_node * 255 / gHpCourseProgressLimits[course_id][1];
            break;
        }
    }
    return scaled_progress;
}

// FUNCTION: HP.BIN:0x8007D4AC
int HpScaleCourseFiveProgress(int course_node, int divisor)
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

// FUNCTION: HP.BIN:0x8007D538
int HpScaleCourseSixProgress(int course_node, int divisor)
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

// FUNCTION: HP.BIN:0x8007D5D0
int HpScaleCourseEightProgress(int course_node, int divisor)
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

// FUNCTION: HP.BIN:0x8007D664
int HpScaleCourseNineProgress(int course_node, int divisor)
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

// FUNCTION: HP.BIN:0x8007D940
void HpStopNoiseVoices(int unused_value)
{
    SpuSetKey(0, 0x600000);
}

// FUNCTION: HP.BIN:0x8007DEA0
void func_8007DEA0(int sample, int fadeInDuration, short volume)
{
    D_80095A80 = fadeInDuration;
    D_80095A84 = -1;
    D_80095A88 = volume;
    D_8009AAE0 = 0;
    PlayPitchedSample(0x5CE, 0x100000, sample, 0);
}

// FUNCTION: HP.BIN:0x8007DEF4
int func_8007DEF4(int fadeOutDuration, int singleStep)
{
    int volume;

    if (fadeOutDuration > 0) {
        D_80095A84 = fadeOutDuration;
        D_80095A80 = -1;
        D_8009AAE0 = 0;
    }

    if ((D_80095A80 > 0 && D_8009AAE0 < D_80095A80) ||
        (D_80095A84 > 0 && D_8009AAE0 < D_80095A84)) {
        D_8009AAE0++;
    } else {
        D_8009AAE0 = 0;
    }

    if (D_80095A80 > 0) {
        if (D_8009AAE0 < D_80095A80) {
            if (!singleStep) {
                D_8009AAE0++;
            }
            volume = D_80095A88 * D_8009AAE0 / D_80095A80;
        } else {
            volume = D_80095A88;
            D_80095A80 = -1;
        }
    } else if (fadeOutDuration > 0) {
        if (D_8009AAE0 < D_80095A84) {
            if (!singleStep) {
                D_8009AAE0++;
            }
            volume = D_80095A88 * (D_80095A84 - D_8009AAE0) / D_80095A84;
        } else {
            D_80095A84 = -1;
            volume = 0;
        }
    } else {
        volume = D_80095A88;
    }

    SetVoiceVolume(0x100000, volume);
    return volume;
}

// FUNCTION: HP.BIN:0x8007E0E4
void func_8007E0E4(void)
{
    D_80095A80 = -1;
    D_80095A84 = -1;
    D_80095A88 = 0;
    D_8009AAE0 = 0;
    SpuSetKey(0, 0x100000);
}

// FUNCTION: HP.BIN:0x8007E900
int HpGetPathPosition(short side, short start_row, short end_row, VECTOR *position, short reverse)
{
    int path_heading;

    if (reverse) {
        position->vx = -gHpPathRows[start_row].x[side];
    } else {
        position->vx = gHpPathRows[start_row].x[side];
    }
    position->vz = gHpPathRows[start_row].z[side];
    if (reverse) {
        path_heading = HpCalculateHeading(-gHpPathRows[start_row].x[side],
                                  gHpPathRows[start_row].z[side],
                                  -gHpPathRows[end_row].x[side],
                                  gHpPathRows[end_row].z[side]);
    } else {
        path_heading = HpCalculateHeading(gHpPathRows[start_row].x[side],
                                  gHpPathRows[start_row].z[side],
                                  gHpPathRows[end_row].x[side],
                                  gHpPathRows[end_row].z[side]);
    }
    return (short)path_heading;
}

// FUNCTION: HP.BIN:0x8007EA4C
int HpCalculateHeading(int x1, int z1, int x2, int z2)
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

// FUNCTION: HP.BIN:0x8007EAA0
PACKET *HpDrawCourseQuad(GsOT *ordering_table, int unused_index, PACKET *packets, void *position)
{
    int depth_shift = (int)position;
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
        gHpScrollingQuads[quad_index].texture_v -= gHpScrollingQuads[quad_index].scroll_step;
        if (gHpScrollingQuads[quad_index].texture_v == 0) {
            gHpScrollingQuads[quad_index].texture_v = 128;
        }
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gHpScrollingQuads[quad_index].packet = (POLY_GT4 *)packets;
        packets += sizeof(POLY_GT4);
        ((PrimitiveTag *)gHpScrollingQuads[quad_index].packet)->length = 12;
        gHpScrollingQuads[quad_index].packet->code = 0x3C;
        gHpScrollingQuads[quad_index].packet->code |= 2;
        gHpScrollingQuads[quad_index].packet->tpage = GetTPage(0, 1, 0x2C0, 0x100);
        gHpScrollingQuads[quad_index].packet->clut = GetClut(0x330, 0x1C2);
    }
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gHpScrollingQuads[quad_index].packet->u0 = 0;
        gHpScrollingQuads[quad_index].packet->sdk_unnamed_2 = gHpScrollingQuads[quad_index].texture_v;
        gHpScrollingQuads[quad_index].packet->u1 = 95;
        gHpScrollingQuads[quad_index].packet->sdk_unnamed_3 = gHpScrollingQuads[quad_index].texture_v;
        gHpScrollingQuads[quad_index].packet->u2 = 0;
        gHpScrollingQuads[quad_index].packet->v2 = (unsigned char)gHpScrollingQuads[quad_index].texture_v + 127;
        gHpScrollingQuads[quad_index].packet->u3 = 95;
        gHpScrollingQuads[quad_index].packet->v3 = (unsigned char)gHpScrollingQuads[quad_index].texture_v + 127;
        depth += RotAverage4(&gHpScrollingQuads[quad_index].vertices[0], &gHpScrollingQuads[quad_index].vertices[1],
                             &gHpScrollingQuads[quad_index].vertices[2], &gHpScrollingQuads[quad_index].vertices[3],
                             (long *)&gHpScrollingQuads[quad_index].packet->x0,
                             (long *)&gHpScrollingQuads[quad_index].packet->x1,
                             (long *)&gHpScrollingQuads[quad_index].packet->x2,
                             (long *)&gHpScrollingQuads[quad_index].packet->x3, &depth_cue, &gte_flags);
    }
    depth /= 4;
    if (depth > 0) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            for (vertex_index = 0; vertex_index < 4; vertex_index++) {
                NormalColor(&gHpScrollingQuads[quad_index].normals[vertex_index], &colors[vertex_index]);
            }
            gHpScrollingQuads[quad_index].packet->r0 = colors[0].r * 80 / 100;
            gHpScrollingQuads[quad_index].packet->g0 = colors[0].g * 80 / 100;
            gHpScrollingQuads[quad_index].packet->b0 = colors[0].b * 80 / 100;
            gHpScrollingQuads[quad_index].packet->r1 = colors[1].r * 80 / 100;
            gHpScrollingQuads[quad_index].packet->g1 = colors[1].g * 80 / 100;
            gHpScrollingQuads[quad_index].packet->b1 = colors[1].b * 80 / 100;
            gHpScrollingQuads[quad_index].packet->r2 = colors[2].r * 80 / 100;
            gHpScrollingQuads[quad_index].packet->g2 = colors[2].g * 80 / 100;
            gHpScrollingQuads[quad_index].packet->b2 = colors[2].b * 80 / 100;
            gHpScrollingQuads[quad_index].packet->r3 = colors[3].r * 80 / 100;
            gHpScrollingQuads[quad_index].packet->g3 = colors[3].g * 80 / 100;
            gHpScrollingQuads[quad_index].packet->b3 = colors[3].b * 80 / 100;
        }
        texture_window = &gHpTextureWindows[(short)buffer_index];
        window.w = 256;
        window.x = 0;
        window.h = 256;
        window.y = 0;
        SetTexWindow(texture_window, &window);
        ((PrimitiveTag *)texture_window)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
        ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)texture_window;
        for (quad_index = 0; quad_index < 4; quad_index++) {
            ((PrimitiveTag *)gHpScrollingQuads[quad_index].packet)->address = ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address;
            ((PrimitiveTag *)&ordering_table->org[depth >> depth_shift])->address = (unsigned long)gHpScrollingQuads[quad_index].packet;
        }
        second_texture_window = &gHpSecondaryTextureWindows[(short)buffer_index];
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

// FUNCTION: HP.BIN:0x8007F284
void HpOrientCourseMesh(short reverse)
{
    BpQuadTemplate vertices;
    BpQuadTemplate normals;
    short saved_vertex[3];
    short quad_index, vertex_index;

    vertices = gHpQuadVertices;
    normals = gHpQuadNormals;
    gHpScrollingQuads[0].scroll_step = 4;
    gHpScrollingQuads[1].scroll_step = 4;
    gHpScrollingQuads[2].scroll_step = 2;
    gHpScrollingQuads[3].scroll_step = 2;
    for (quad_index = 0; quad_index < 4; quad_index++) {
        gHpScrollingQuads[quad_index].texture_v = 128;
        for (vertex_index = 0; vertex_index < 4; vertex_index++) {
            gHpScrollingQuads[quad_index].vertices[vertex_index].vx = vertices.vectors[(short)(quad_index % 2)][vertex_index].vx;
            gHpScrollingQuads[quad_index].vertices[vertex_index].vy = vertices.vectors[(short)(quad_index % 2)][vertex_index].vy;
            gHpScrollingQuads[quad_index].vertices[vertex_index].vz = vertices.vectors[(short)(quad_index % 2)][vertex_index].vz;
            gHpScrollingQuads[quad_index].normals[vertex_index].vx = normals.vectors[(short)(quad_index % 2)][vertex_index].vx;
            gHpScrollingQuads[quad_index].normals[vertex_index].vy = normals.vectors[(short)(quad_index % 2)][vertex_index].vy;
            gHpScrollingQuads[quad_index].normals[vertex_index].vz = normals.vectors[(short)(quad_index % 2)][vertex_index].vz;
        }
    }
    if (reverse) {
        for (quad_index = 0; quad_index < 4; quad_index++) {
            saved_vertex[0] = -gHpScrollingQuads[quad_index].vertices[0].vx;
            saved_vertex[1] = gHpScrollingQuads[quad_index].vertices[0].vy;
            saved_vertex[2] = gHpScrollingQuads[quad_index].vertices[0].vz;
            gHpScrollingQuads[quad_index].vertices[0].vx = -gHpScrollingQuads[quad_index].vertices[1].vx;
            gHpScrollingQuads[quad_index].vertices[0].vy = gHpScrollingQuads[quad_index].vertices[1].vy;
            gHpScrollingQuads[quad_index].vertices[0].vz = gHpScrollingQuads[quad_index].vertices[1].vz;
            gHpScrollingQuads[quad_index].vertices[1].vx = saved_vertex[0];
            gHpScrollingQuads[quad_index].vertices[1].vy = saved_vertex[1];
            gHpScrollingQuads[quad_index].vertices[1].vz = saved_vertex[2];
            saved_vertex[0] = -gHpScrollingQuads[quad_index].vertices[2].vx;
            saved_vertex[1] = gHpScrollingQuads[quad_index].vertices[2].vy;
            saved_vertex[2] = gHpScrollingQuads[quad_index].vertices[2].vz;
            gHpScrollingQuads[quad_index].vertices[2].vx = -gHpScrollingQuads[quad_index].vertices[3].vx;
            gHpScrollingQuads[quad_index].vertices[2].vy = gHpScrollingQuads[quad_index].vertices[3].vy;
            gHpScrollingQuads[quad_index].vertices[2].vz = gHpScrollingQuads[quad_index].vertices[3].vz;
            gHpScrollingQuads[quad_index].vertices[3].vx = saved_vertex[0];
            gHpScrollingQuads[quad_index].vertices[3].vy = saved_vertex[1];
            gHpScrollingQuads[quad_index].vertices[3].vz = saved_vertex[2];
            saved_vertex[0] = -gHpScrollingQuads[quad_index].normals[0].vx;
            saved_vertex[1] = gHpScrollingQuads[quad_index].normals[0].vy;
            saved_vertex[2] = gHpScrollingQuads[quad_index].normals[0].vz;
            gHpScrollingQuads[quad_index].normals[0].vx = -gHpScrollingQuads[quad_index].normals[1].vx;
            gHpScrollingQuads[quad_index].normals[0].vy = gHpScrollingQuads[quad_index].normals[1].vy;
            gHpScrollingQuads[quad_index].normals[0].vz = gHpScrollingQuads[quad_index].normals[1].vz;
            gHpScrollingQuads[quad_index].normals[1].vx = saved_vertex[0];
            gHpScrollingQuads[quad_index].normals[1].vy = saved_vertex[1];
            gHpScrollingQuads[quad_index].normals[1].vz = saved_vertex[2];
            saved_vertex[0] = -gHpScrollingQuads[quad_index].normals[2].vx;
            saved_vertex[1] = gHpScrollingQuads[quad_index].normals[2].vy;
            saved_vertex[2] = gHpScrollingQuads[quad_index].normals[2].vz;
            gHpScrollingQuads[quad_index].normals[2].vx = -gHpScrollingQuads[quad_index].normals[3].vx;
            gHpScrollingQuads[quad_index].normals[2].vy = gHpScrollingQuads[quad_index].normals[3].vy;
            gHpScrollingQuads[quad_index].normals[2].vz = gHpScrollingQuads[quad_index].normals[3].vz;
            gHpScrollingQuads[quad_index].normals[3].vx = saved_vertex[0];
            gHpScrollingQuads[quad_index].normals[3].vy = saved_vertex[1];
            gHpScrollingQuads[quad_index].normals[3].vz = saved_vertex[2];
        }
    }
}

// FUNCTION: HP.BIN:0x8007F834
void HpPrepareModelResources(HpModelResources *resources)
{
    HpCoordinateHeader *coordinates = resources->coordinates;
    void *relative_vector_data = resources->data;

    HpPrepareModelObjects(resources->model);
    HpPrepareModelCoordinates(coordinates);
    HpPrepareRelativeVectors(relative_vector_data);
}

// FUNCTION: HP.BIN:0x8007F884
void HpPrepareModelObjects(HpModelHeader *model)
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
    for (object_index = 0; (unsigned int)(short)object_index < object_count; model = (HpModelHeader *)((BpModelObject *)model + 1), object_index++) {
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

// FUNCTION: HP.BIN:0x8007FF3C
void HpPrepareModelCoordinates(HpCoordinateHeader *coordinates)
{
    unsigned short coordinate_count = coordinates->coordinate_count;
    short coordinate_index;

    coordinates++;
    for (coordinate_index = 0; coordinate_index < coordinate_count; coordinate_index++, coordinates = (HpCoordinateHeader *)((BpCoordinateEntry *)coordinates + 1)) {
        ((BpCoordinateEntry *)coordinates)->word_00 = -((BpCoordinateEntry *)coordinates)->word_00;
    }
}

// FUNCTION: HP.BIN:0x8007FF80
void HpPrepareRelativeVectors(HpRelativeVectorHeader *relative_vector_data)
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

// FUNCTION: HP.BIN:0x8007FFD4
void HpScrollCourseTexture(void)
{
    RECT rectangle;

    gHpCourseScrollTimer++;
    if (gHpCourseScrollTimer > 1) {
        rectangle.x = 0x3F2;
        rectangle.y = 0x10B;
        rectangle.w = 2;
        rectangle.h = 0x29;
        StoreImage(&rectangle, gHpCourseScrollBuffer);
        rectangle.x = 0x3F4;
        rectangle.w = 10;
        MoveImage(&rectangle, 0x3F2, 0x10B);
        rectangle.x = 0x3FC;
        rectangle.w = 2;
        LoadImage(&rectangle, gHpCourseScrollBuffer);
        gHpCourseScrollTimer = 0;
    }
}

// FUNCTION: HP.BIN:0x80080094
void HpSaveCoursePalette(void)
{
    RECT rectangle;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    StoreImage(&rectangle, gHpSavedCoursePalette);
    rectangle.x = 0x310;
    StoreImage(&rectangle, gHpSavedCoursePalette + 16);
    DrawSync(0);
}

// FUNCTION: HP.BIN:0x80080104
void HpLoadCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = (gHpSavedCoursePalette + 16);
    } else if (palette_mode == 2) {
        pixels = gHpSavedCoursePalette;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels + 16);
        return;
    } else {
        pixels = gHpSavedCoursePalette;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gHpSavedCoursePalette);
}

// FUNCTION: HP.BIN:0x800801C0
void HpUpdateCoursePalette(short palette_mode)
{
    RECT rectangle;
    u_long *pixels;

    rectangle.x = 0x300;
    rectangle.y = 0x1C7;
    rectangle.w = 0x10;
    rectangle.h = 1;
    if (palette_mode == 1) {
        pixels = gHpSavedCoursePalette;
    } else if (palette_mode == 2) {
        pixels = gHpSavedCoursePalette + 16;
        LoadImage(&rectangle, pixels);
        rectangle.x = 0x310;
        LoadImage(&rectangle, pixels - 16);
        return;
    } else {
        pixels = gHpSavedCoursePalette + 16;
    }
    LoadImage(&rectangle, pixels);
    rectangle.x = 0x310;
    LoadImage(&rectangle, gHpSavedCoursePalette + 16);
}

// FUNCTION: HP.BIN:0x8008027C
void func_8008027C(HpModelHeader *model, short course, short initialized, short reverse)
{
    switch (course) {
    case 3:
        gHpCourseRotationX[0] = -199;
        gHpCourseRotationY[0] = 0;
        gHpCourseRotationZ[0] = -231;
        gHpCoursePositionX[0] = 0x31413;
        gHpCoursePositionY[0] = 0x303B5;
        gHpCoursePositionZ[0] = -0x3A152;
        gHpCourseModelScales[0] = 150;
        gHpEffectRotations[0].vx = 0;
        gHpEffectRotations[0].vy = 454;
        gHpEffectRotations[0].vz = 0;
        gHpCourseRotationX[1] = -19;
        gHpCourseRotationY[1] = 14;
        gHpCourseRotationZ[1] = -56;
        gHpCoursePositionX[1] = 0x381A8;
        gHpCoursePositionY[1] = 0x48A31;
        gHpCoursePositionZ[1] = -0x60434;
        gHpCourseModelScales[1] = 360;
        gHpEffectRotations[1].vx = 139;
        gHpEffectRotations[1].vy = 212;
        gHpEffectRotations[1].vz = -160;
        gHpCourseModelFrames[0] = 0;
        gHpCourseModelFrames[1] = 0;
        if (reverse) {
            gHpCourseRotationX[0] = 199;
            gHpCourseRotationX[1] = 19;
            gHpCoursePositionX[0] = -0x31413;
            gHpCoursePositionX[1] = -0x381A8;
            gHpEffectRotations[0].vy = -454;
            gHpEffectRotations[1].vy = -212;
        }
        break;
    case 4:
        gHpCourseRotationX[0] = 121;
        gHpCourseRotationY[0] = 47;
        gHpCourseRotationZ[0] = -135;
        gHpCoursePositionX[0] = -0x449D7;
        gHpCoursePositionY[0] = 0x309E4;
        gHpCoursePositionZ[0] = -0x1E0AA;
        gHpCourseModelScales[0] = 120;
        gHpEffectRotations[0].vx = 0;
        gHpEffectRotations[0].vy = 0;
        gHpEffectRotations[0].vz = 0;
        gHpCourseModelFrames[0] = 0;
        if (reverse) {
            gHpCourseRotationX[0] = -121;
            gHpCoursePositionX[0] = 0x449D7;
            gHpEffectRotations[0].vy = 0;
        }
        break;
    }
    if (!initialized) {
        if (reverse) {
            HpPrepareModelObjects(model);
        }
        model++;
        GsInitCoordinate2(0, &gHpCourseModelCoordinate);
        GsLinkObject4((u_long)model, &gHpCourseModelObject, 0);
        gHpCourseModelObject.coord2 = &gHpCourseModelCoordinate;
        gHpCourseModelObject.attribute = 0;
    }
}

// FUNCTION: HP.BIN:0x80080544
void HpDrawEffectObject(GsOT *ordering_table, short kind, short flags, int unused_index,
                   int *position, int depth_shift, u_long *scratch)
{
    MATRIX local_screen_matrix;
    MATRIX matrix;
    VECTOR translation;

    matrix = gIdentityMatrix;
    if (flags != 0) {
        gHpCourseModelFrames[kind]++;
        if (gHpCourseModelFrames[kind] > gHpCourseModelScales[kind]) {
            gHpCourseModelFrames[kind] = gHpCourseModelScales[kind];
        }
    } else {
        gHpCourseModelFrames[kind] = 0;
    }
    RotMatrix(&gHpEffectRotations[kind], &matrix);
    translation.vx = gHpCoursePositionX[kind] + gHpCourseRotationX[kind] * gHpCourseModelFrames[kind] - position[0];
    translation.vy = gHpCoursePositionY[kind] + gHpCourseRotationY[kind] * gHpCourseModelFrames[kind] - position[1];
    translation.vz = gHpCoursePositionZ[kind] + gHpCourseRotationZ[kind] * gHpCourseModelFrames[kind] - position[2];
    TransMatrix(&matrix, &translation);
    gHpCourseModelCoordinate.coord = matrix;
    gHpCourseModelCoordinate.flg = 0;
    GsGetLs(&gHpCourseModelCoordinate, &local_screen_matrix);
    GsSetLsMatrix(&local_screen_matrix);
    GsSortObject4(&gHpCourseModelObject, ordering_table, depth_shift, scratch);
}

// FUNCTION: HP.BIN:0x800807A4
void HpScrollUpperTexture(void)
{
    RECT rectangle;
    short index;
    int row;
    int count;

    gHpUpperScrollTimer++;
    if (gHpUpperScrollTimer > 1) {
        rectangle.x = 0x2E8;
        rectangle.y = 0x178;
        rectangle.w = 0x18;
        rectangle.h = 8;
        StoreImage(&rectangle, gHpUpperScrollBuffer);
        index = 0;
        count = 15;
        do {
            row = count - index;
            rectangle.y = row * 8 + 0xF8;
            MoveImage(&rectangle, 0x2E8, (row *= 2) * 4 + 0x100);
            index++;
        } while (index < count);
        rectangle.y = 0x100;
        LoadImage(&rectangle, gHpUpperScrollBuffer);
        gHpUpperScrollTimer = 0;
    }
}

// FUNCTION: HP.BIN:0x80080890
void HpScrollLowerTexture(void)
{
    RECT rectangle;

    gHpLowerScrollTimer++;
    if (gHpLowerScrollTimer > 1) {
        rectangle.x = 0x360;
        rectangle.y = 0x100;
        rectangle.w = 2;
        rectangle.h = 0x60;
        StoreImage(&rectangle, gHpLowerScrollBuffer);
        rectangle.x = 0x362;
        rectangle.w = 0x1E;
        MoveImage(&rectangle, 0x360, 0x100);
        rectangle.x = 0x37E;
        rectangle.w = 2;
        LoadImage(&rectangle, gHpLowerScrollBuffer);
        gHpLowerScrollTimer = 0;
    }
}

// FUNCTION: HP.BIN:0x80080950
void HpCycleTextureFrames(void *texture_frames)
{
    RECT rectangle;
    u_long *frame;
    u_long *words = texture_frames;

    gHpTextureCycleTimer++;
    if (gHpTextureCycleTimer > 3) {
        gHpTextureCycleTimer = 0;
        frame = words + words[gHpTextureFrame + 1];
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
        gHpTextureFrame = (gHpTextureFrame + 1) % 2;
    }
}

// FUNCTION: HP.BIN:0x80080A3C
void HpInitializeCourseCamera(int camera_mode)
{
    gHpCameraFrame = 0;
    gHpCameraRecordIndex = 0;
    gHpCameraMode = camera_mode;
    gHpCameraRecords = gHpCameraRecordLists[gHpSelection[10]].records;
    gHpCameraRecordCount = gHpCameraRecordLists[gHpSelection[10]].count;
    gHpCameraInitCount++;
}

// FUNCTION: HP.BIN:0x800866C4
PACKET *HpAppendScorePanel(unsigned long *tag, PACKET *packet,
                     short first_score, short second_score, short third_score, short fourth_score,
                     short fifth_score, short extra, short screen_x, short screen_y, short active)
{
    short values[15];
    short index;
    DR_TPAGE *page;

    unsigned int command;

    if (active == 0) {
        gHpScoreAnimationFrame = 0;
    }
    values[0] = first_score;
    values[1] = second_score;
    values[2] = third_score;
    values[3] = fourth_score;
    values[4] = fifth_score;
    for (index = 0; index < ((int)(gHpScoreAnimationFrame << 16) >> 16) / 18; index++) {
        if (index >= 5) break;
        packet = HpAppendScoreRow(tag, packet, index, values[index], (short)screen_x, (short)(screen_y + index * 16));
    }
    if ((short)gHpScoreAnimationFrame > 120) {
        packet = HpAppendScoreTotal(tag, packet, extra, (short)(screen_x + 16), (short)(screen_y + 92));
    }
    if (index != 0 && gHpPreviousScoreRow != index) {
        PlaySample(27, 128);
        gHpPreviousScoreRow = index;
    }
    if ((short)gHpScoreAnimationFrame == 120) {
        PlaySample(27, 128);
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xe1001000 | (GetTPage(0, 0, 320, 0) & 0x27ff);
    } else {
        command = 0xe1000400 | (GetTPage(0, 0, 320, 0) & 0x9ff);
    }
    page->code[0] = command;
    ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)page;
    gHpScoreAnimationFrame++;
    return packet;
}

// FUNCTION: HP.BIN:0x80086A78
PACKET *HpAppendScoreRow(unsigned long *tag, PACKET *packet, short row_index,
                     short score_value, short screen_x, short screen_y)
{
    short texture_u[5], texture_v[5], width[5], height[5];
    SPRT *sprite;
    short hundreds;

    texture_u[0] = 0; texture_v[0] = 0; width[0] = 128; height[0] = 12;
    texture_u[1] = 128; texture_v[1] = 0; width[1] = 64; height[1] = 12;
    texture_u[2] = 192; texture_v[2] = 0; width[2] = 56; height[2] = 12;
    texture_u[3] = 0; texture_v[3] = 12; width[3] = 64; height[3] = 12;
    texture_u[4] = 64; texture_v[4] = 12; width[4] = 104; height[4] = 12;
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = texture_u[(short)row_index];
    sprite->v0 = texture_v[(short)row_index];
    sprite->x0 = (short)screen_x - 160;
    sprite->y0 = (short)screen_y - 120;
    sprite->w = width[(short)row_index];
    sprite->h = height[(short)row_index];
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    hundreds = (short)score_value / 100;
    if (hundreds != 0) {
        packet = HpAppendScoreGlyph(tag, packet, hundreds, (short)(screen_x + 136), (short)screen_y, 0);
    }
    packet = HpAppendScoreGlyph(tag, packet, (short)((short)((short)score_value / 10) % 10), (short)(screen_x + 144), (short)screen_y, 0);
    packet = HpAppendScoreGlyph(tag, packet, 10, (short)(screen_x + 152), (short)screen_y, 0);
    packet = HpAppendScoreGlyph(tag, packet, (short)((short)score_value % 10), (short)(screen_x + 160), (short)screen_y, 0);
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = 176;
    sprite->v0 = 40;
    sprite->x0 = (short)screen_x + 8;
    sprite->y0 = (short)screen_y - 116;
    sprite->w = 24;
    sprite->h = 8;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    return packet;
}

// FUNCTION: HP.BIN:0x80086DD4
PACKET *HpAppendScoreTotal(unsigned long *tag, PACKET *packet, short score_value, short screen_x, short screen_y)
{
    SPRT *sprite;
    short hundreds;

    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = 208;
    sprite->v0 = 24;
    sprite->x0 = (short)screen_x - 160;
    sprite->y0 = (short)screen_y - 120;
    sprite->w = 40;
    sprite->h = 12;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    hundreds = (short)score_value / 100;
    if (hundreds != 0) {
        packet = HpAppendScoreGlyph(tag, packet, hundreds, (short)(screen_x + 64), (short)(screen_y - 12), 1);
    }
    packet = HpAppendScoreGlyph(tag, packet, (short)((short)((short)score_value / 10) % 10), (short)(screen_x + 80), (short)(screen_y - 12), 1);
    packet = HpAppendScoreGlyph(tag, packet, 10, (short)(screen_x + 96), (short)(screen_y - 12), 1);
    packet = HpAppendScoreGlyph(tag, packet, (short)((short)score_value % 10), (short)(screen_x + 112), (short)(screen_y - 12), 1);
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = 176;
    sprite->v0 = 24;
    sprite->x0 = (short)screen_x - 16;
    sprite->y0 = (short)screen_y - 124;
    sprite->w = 32;
    sprite->h = 16;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    return packet;
}

// FUNCTION: HP.BIN:0x800870C0
PACKET *HpAppendScoreGlyph(unsigned long *tag, PACKET *packet, int glyph, int screen_x, int screen_y, int glyph_style)
{
    short texture_u[2], texture_v[2], width[2], height[2];
    SPRT *sprite;

    texture_u[0] = 168; texture_v[0] = 12; width[0] = 8; height[0] = 12;
    texture_u[1] = 0; texture_v[1] = 24; width[1] = 16; height[1] = 24;
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = sprite->r0;
    sprite->b0 = sprite->g0;
    sprite->clut = GetClut(768, 466);
    sprite->u0 = texture_u[(short)glyph_style] + (short)glyph * width[(short)glyph_style];
    sprite->v0 = texture_v[(short)glyph_style];
    sprite->x0 = screen_x - 160;
    sprite->y0 = screen_y - 120;
    sprite->w = width[(short)glyph_style];
    sprite->h = height[(short)glyph_style];
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
    return packet;
}

// FUNCTION: HP.BIN:0x80087228
PACKET *HpAppendMenuTransition(GsOT_TAG *ordering_tag, PACKET *packet, int *animation_counter, int paused)
{
    int screen_x = 0;
    int screen_y = 0;
    SpriteTexture texture = gHpTransitionTexture;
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
            packet = HpAppendTransitionTiles(ordering_tag, packet, screen_x, screen_y, -160, -120, -1, gMenuPulsePhase);
            packet = DrawSpriteGrid(ordering_tag, packet, screen_x, screen_y, -160, -120);
        }
    }
    if (*animation_counter < 15) {
        int bounce;
        packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)ordering_tag, (POLY_FT4 *)packet, 0,
                              (bounce = 13 - *animation_counter, -bounce * bounce - 28),
                              &texture, (15 - *animation_counter) * 368 + 4096, 0);
    } else {
        packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)ordering_tag, (POLY_FT4 *)packet, 0, -32, &texture, 4096, 0);
    }
    if (finished) {
        *animation_counter = -2;
    } else if (paused == 0) {
        ++*animation_counter;
        gMenuPulsePhase += 2;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x800874F4
PACKET *HpAppendTransitionTiles(GsOT_TAG *ordering_tag, PACKET *packet, int screen_x, int screen_y,
                     int offset_x, int offset_y, int tile_mode, int phase)
{
    int vertical_offset = offset_y;
    int selection = tile_mode;
    int animation_phase = phase;
    HpMenuTextures textures = gHpTransitionTiles;
    int draw_y = 48;
    SpriteTexture *texture = textures.entries;

    SpriteTexture *start_sprite_texture = texture;
    int draw_x = offset_x + 240;

draw_texture:
    {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                   AppendShadedSprite)((unsigned long *)ordering_tag, (SPRT *)packet,
                   draw_x, screen_y + draw_y + vertical_offset, texture, 128);
        packet = (PACKET *)AppendTexturePage((unsigned long *)ordering_tag, (DR_TPAGE *)packet,
                                       texture->tpage);
        if ((int)texture == selection * 10 + (int)start_sprite_texture) {
            int pulse;
            int y_offset;
            packet = HpDrawSpacedIcons(ordering_tag, packet,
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
    if ((int)texture < (int)(start_sprite_texture + 3)) {
        goto draw_texture;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x800884D0
PACKET *HpDrawHalfpipeMenu(unsigned long *ordering_table, SPRT *sprite,
                       unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gHpHalfpipeMenuTexture;
    int selection = menu_state[0];
    PACKET *packet;

    if (buttons != -1 && (buttons & 0x870)) {
        PlaySample(18, 128);
        selection = -1;
    }
    sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, sprite, screen_x + 16, screen_y + 16, &texture, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, texture.tpage);
    packet = HpDrawRecordPanel(ordering_table, packet, screen_x, screen_y, menu_state[1], 0);
    menu_state[0] = selection;
    return packet;
}

// FUNCTION: HP.BIN:0x800885D8
PACKET *HpDrawRecordPanel(unsigned long *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    HpMenuColors colors = gHpRecordMenuColors;
    CVECTOR highlight;
    HpProgressTextures textures = gHpRecordProgressTextures;
    int row_y = screen_y + 60;
    int row;
    unsigned int record_offset;
    int draw_x;
    int extra = ((unsigned char *)&(*(struct CardGameProgress *)&gGameState.progress))[74] != 0;

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 24, row_y,
                             &textures.entries[0], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, textures.entries[0].tpage);
    packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
              (ordering_table, packet, screen_x + 24, row_y, textures.entries[0].w,
               textures.entries[0].h, 3, &colors.entries[0], 128, 0);
    row_y = screen_y + 82;
    row = 0;
    draw_x = screen_x + 24;
    do {
        record_offset = row * 12;
        packet = HpDrawRecordLabel(ordering_table, packet, draw_x, row_y, row,
                               (unsigned int *)((int)&(*(struct CardGameProgress *)&gGameState.progress) + record_offset), selection == row);
        packet = HpDrawRecordValue(ordering_table, packet, screen_x + 60, row_y,
                               *(unsigned int *)((unsigned char *)&(*(struct CardGameProgress *)&gGameState.progress) + record_offset), selection == row, 0);
        highlight = colors.entries[0];
        if (selection == row) {
            highlight.r += (255 - highlight.r) * phase / 255;
            highlight.g += (255 - highlight.g) * phase / 255;
            highlight.b += (255 - highlight.b) * phase / 255;
        }
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, draw_x, row_y, 272, 16, 3, &highlight, 128, 0);
        row_y += 22;
        ++row;
    } while (row < 3);
    row_y += 4;
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 24, row_y,
                             &textures.entries[1], 128);
    row = 0;
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
              (ordering_table, packet, screen_x + 24, row_y, textures.entries[1].w,
               textures.entries[1].h, 3, &colors.entries[1], 128, 0);
    while (row < extra + 1) {
        row_y += 22;
        packet = HpDrawRecordText(ordering_table, packet, screen_x + 24, row_y,
                               (unsigned char *)&(*(struct CardGameProgress *)&gGameState.progress) + 40 + row * 34);
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, screen_x + 24, row_y, 272, 16, 3, &colors.entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x80088A34
PACKET *HpDrawRecordLabel(unsigned long *ordering_table, PACKET *packet,
                     int screen_x, int screen_y, int label_index, unsigned int *record, int selected)
{
    HpMenuTextures labels = gHpRecordLabels;
    HpStatusIcons icons = gHpStatusIcons;
    HpStatusPages pages = gHpStatusPages;
    HpStatusTextures textures = gHpRecordStatusTextures;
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

// FUNCTION: HP.BIN:0x80088E54
PACKET *HpDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                     int screen_x, int screen_y, unsigned char *record)
{
    HpTextWork text_work;
    RECT texture;
    CVECTOR color;
    unsigned char text[40];
    int pointer_index;

    text_work.value = (unsigned int)record;
    texture = gHpRecordTextTexture;
    color = gHpRecordTextColor;
    for (pointer_index = 0; pointer_index < 34; ++pointer_index) {
        text[pointer_index] = text_work.pointer[pointer_index];
    }
    text[34] = 0;
    packet = DrawString(ordering_table, packet, &texture, 0x733e,
                           screen_x, screen_y + 2, text, &color, 0);
    return packet;
}

// FUNCTION: HP.BIN:0x80088F20
PACKET *HpDrawRecordValue(unsigned long *ordering_table, PACKET *packet,
                     int screen_x, int screen_y, unsigned int number, int selected, int number_format)
{
    SpriteTexture suffix = gHpRecordValueSuffix;
    SpriteTexture separator = gHpRecordValueSeparator;
    int phase = (gMenuPulsePhase + 20) % 32;
    int draw_x = screen_x + 56;
    int digit_index;
    SPRT *sprite;
    HpScoreTagWork tag;

    for (digit_index = 2; digit_index >= 0; --digit_index) {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = screen_y;
        sprite->u0 = suffix.u + digit_index * 8;
        sprite->v0 = suffix.v;
        if (selected) {
            if (number_format == 1) {
                sprite->g0 = 192;
                sprite->r0 = sprite->b0 = 192 - phase * 5;
            } else {
                sprite->b0 = 192;
                sprite->r0 = sprite->g0 = 192 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 128;
        }
        sprite->clut = suffix.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 23);
    digit_index = 0;
    draw_x -= 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        if (selected) {
            if (number_format == 1) {
                sprite->g0 = 192;
                sprite->r0 = sprite->b0 = 192 - phase * 5;
            } else {
                sprite->b0 = 192;
                sprite->r0 = sprite->g0 = 192 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 128;
        }
        if (digit_index != 1) {
            sprite->w = 8;
            sprite->h = 16;
            sprite->v0 = 60;
            sprite->x0 = draw_x;
            sprite->y0 = screen_y;
            sprite->clut = 0x733e;
            sprite->u0 = (unsigned char)(number % 10) * 8 + 80;
            tag.value = sprite->tag;
            tag.tag.address = ((PrimitiveTag *)ordering_table)->address;
            sprite->tag = tag.value;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            number /= 10;
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 22);

        } else {
            sprite->x0 = draw_x;
            sprite->y0 = screen_y + 3;
            sprite->w = separator.w;
            sprite->h = separator.h;
            sprite->u0 = separator.u;
            sprite->v0 = separator.v;
            sprite->clut = separator.clut;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, separator.tpage);
        }
        ++digit_index;
    } while (number != 0 || digit_index < 3);
    return packet;
}

// FUNCTION: HP.BIN:0x80089368
int HpUpdateHalfpipeRecords(int character, int board,
                  unsigned int score, unsigned int best, char *first_text, char *second_text)
{
    CardGameProgress *progress = &(*(struct CardGameProgress *)&gGameState.progress);
    char *strings[2];
    SelectionRecord *resource[2];
    int rank;
    int row;
    int index;
    int copying;
    unsigned int *name;
    unsigned short *flags;
    HpRankingRecord *ranking_record;
    int result;

    strings[0] = first_text;
    strings[1] = second_text;
    rank = FindDescendingRank(progress->words, score);
    if (gGameState.progress.value < best) {
        row = 0;
        do {
            copying = 1;
            index = 0;
            do {
                if (copying) {
                    ((HpRankingProgress *)progress)->strings[row][index] = strings[row][index];
                    if (((HpRankingProgress *)progress)->strings[row][index] == 0) copying = 0;
                } else {
                    ((HpRankingProgress *)progress)->strings[row][index] = 0;
                }
                ++index;
            } while (index < 34);
            ++row;
        } while (row < 2);
        gSavePending = 1;
    }
    if (rank >= 0) {
        gSavePending = 1;
        row = 2;
        if (rank < 2) {
            HpRankingRecord *ranking_cursor = (HpRankingRecord *)progress + 2;
            do {
                *ranking_cursor = ranking_cursor[-1];
                --row;
                --ranking_cursor;
            } while (rank < row);
        }
        ranking_record = (HpRankingRecord *)progress + rank;
        ranking_record->score = score;
        ranking_record->name = 0x40404040;
        ranking_record->character = character;
        ranking_record->board = board;
        name = &ranking_record->name;
        AllocateAndReadDiscFile(gHpNameEntryPath, resource, 0);
        PlayCdAudioTrack(18, 2);
        PlaySampleOnVoices(0x20000, 59);
        func_800895BC(resource[0], name, rank);
        FreeHeapBlock(resource[0]);
    } else {
        PlayCdAudioTrack(18, 2);
        func_8008836C(-1, 0);
    }
    if (score >= 376) {
        flags = &(*(unsigned short *)&gGameState.settings.values[6]);
        if (!(*flags & 0x20)) {
            *flags |= 0x20;
            gSavePending = 1;
        }
    }
    result = HpRunHalfpipeResults(rank, score, first_text, second_text);
    StopCdAudio();
    return result;
}

// FUNCTION: HP.BIN:0x8008A054
int HpRunHalfpipeResults(int rank, unsigned int score, char *first_text, char *second_text)
{
    int x = 0;
    int y = 0;
    RenderBuffer render_buffers[2];
    unsigned long ordering_tables[2][3];
    SpriteTexture texture = gHpHalfpipeResultTexture;
    HpMenuResults results = gHpHalfpipeMenuResults;
    int menu_state;
    int next_state;
    int timer;
    int next_timer;
    int selection;
    int delta;
    int buffer_index;
    unsigned int buttons;
    unsigned int previous;
    unsigned int pressed_buttons;
    unsigned int newly_pressed;
    RenderBuffer *current_render_buffer;

    InitializeRenderBuffers(render_buffers, 0x2000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_tables[1];
    PlaySample(15, 200);
    menu_state = 0;
    timer = 28;
    selection = 0;
    previous = -1;
    buffer_index = gDisplayBuffer;
    do {
        next_state = menu_state;
        next_timer = -1;
        buttons = ReadController(0, 0);
        pressed_buttons = previous;
        previous = buttons;
        pressed_buttons &= previous;
        newly_pressed = previous ^ pressed_buttons;
        switch (menu_state) {
        case 0:
            if (timer < 3) {
                x = (timer - 2) * (timer - 2) - 4;
                y = -x;
            } else if ((delta = timer - 3) < 7) {
                x = (timer - 7) * (timer - 7) - 16;
                y = -x;
            } else {
                delta = timer - 10;
                x = delta * -256 / 19;
                y = delta * 240 / 19;
            }
            if (timer == 0) {
                next_state = 1;
                next_timer = -1;
            }
            break;
        case 1:
            y = 0;
            x = 0;
            if (newly_pressed & 0x40) {
                PlaySample(18, 128);
                next_state = -1;
            } else if ((newly_pressed & 0x1000) && selection > 0) {
                PlaySample(17, 128);
                --selection;
            } else if ((newly_pressed & 0x4000) && selection < 2) {
                PlaySample(17, 128);
                ++selection;
            }
            break;
        }
        current_render_buffer = &render_buffers[buffer_index];
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        if (menu_state == 0) {
            *(PACKET **)current_render_buffer->unknown_78 = (PACKET *)AppendShadedSprite(
                *(unsigned long **)current_render_buffer->unknown_70, *(SPRT **)current_render_buffer->unknown_78,
                16, 16, &texture, 128);
            *(PACKET **)current_render_buffer->unknown_78 = (PACKET *)AppendTexturePage(
                *(unsigned long **)current_render_buffer->unknown_70, *(DR_TPAGE **)current_render_buffer->unknown_78, texture.tpage);
            *(PACKET **)current_render_buffer->unknown_78 = HpDrawRecordPanel(
                *(unsigned long **)current_render_buffer->unknown_70, *(PACKET **)current_render_buffer->unknown_78, 0, 0, rank, 0);
        }
        *(PACKET **)current_render_buffer->unknown_78 = DrawSpriteGrid(
            (GsOT_TAG *)(*(unsigned long **)current_render_buffer->unknown_70 + 1),
            *(PACKET **)current_render_buffer->unknown_78, x, y, 0, 0);
        *(PACKET **)current_render_buffer->unknown_78 = HpDrawHalfpipeResults(
            *(unsigned long **)current_render_buffer->unknown_70 + 2, *(PACKET **)current_render_buffer->unknown_78,
            x, y, menu_state ? selection : -1, rank, score, first_text, second_text);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current_render_buffer->disp);
        PutDrawEnv(&current_render_buffer->draw);
        DrawOTag(*(unsigned long **)current_render_buffer->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        if (timer >= 0) --timer;
        menu_state = next_state;
        if (next_timer >= 0) timer = next_timer;
        ++gMenuPulsePhase;
    } while (menu_state >= 0);
    DrawSync(0);
    FreeHeapBlock(render_buffers[0].allocation);
    FreeHeapBlock(render_buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return results.entries[selection];
}

// FUNCTION: HP.BIN:0x8008A470
PACKET *HpDrawHalfpipeResults(unsigned long *ordering_table, PACKET *packet,
                       int screen_x, int screen_y, int selected, int rank, unsigned int score,
                       char *first_text, char *second_text)
{
    HpMenuTextures options = gHpHalfpipeOptions;
    HpMenuTextures labels = gHpHalfpipeResultLabels;
    HpScoreLabelPositions positions = gHpScoreLabelPositions;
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
    packet = HpDrawRecordValue(ordering_table, packet, screen_x + 144, 128, score, rank == 0, 0);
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
            packet = HpDrawSpacedIcons((GsOT_TAG *)ordering_table, packet,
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

// FUNCTION: HP.BIN:0x8008A778
PACKET *HpDrawSpacedIcons(GsOT_TAG *ordering_table, PACKET *sprite,
                        int screen_x, int screen_y, int spacing)
{
    HpMarkerTextures textures;
    int index;
    int shade;

    textures = gHpMarkerTextures;
    index = 0;
    shade = 0x80;
    screen_x = screen_x - spacing / 2 - 8;
    do {
        sprite = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, unsigned char))
                  AppendSprite16)((unsigned long *)ordering_table, (SPRT_16 *)sprite, screen_x, screen_y, &textures.entries[index], shade);
        screen_x += spacing;
        index++;
    } while (index < 2);
    return (PACKET *)AppendTexturePage((unsigned long *)ordering_table, (DR_TPAGE *)sprite, 0x17);
}

// FUNCTION: HP.BIN:0x8008A864
void func_8008A864(int radius, SVECTOR *rotation, SVECTOR *result)
{
    int horizontal = radius * rcos(rotation->vx) >> 12;

    result->vx = horizontal * rsin(rotation->vy) >> 12;
    result->vy = radius * rsin(rotation->vx) >> 12;
    result->vz = horizontal * rcos(rotation->vy) >> 12;
}

// FUNCTION: HP.BIN:0x8008A90C
long func_8008A90C(long x, long y, long z, short *angles)
{
    long horizontal = SquareRoot0(x * x + z * z);

    angles[0] = (ratan2(y, horizontal) << 20) >> 20;
    angles[1] = (ratan2(x, z) << 20) >> 20;
    return horizontal;
}

// FUNCTION: HP.BIN:0x8008A9A4
void func_8008A9A4(unsigned char *source, BpKidHeader *dest, unsigned int sourceSize,
                   unsigned int capacity, unsigned char blockSize)
{
    unsigned char previous[256];
    unsigned char *input = source;
    unsigned char *output = (unsigned char *)(dest + 1);
    unsigned char *mask = output;
    unsigned char *end = (unsigned char *)dest + capacity;
    int maskSize = blockSize / 8 + (blockSize % 8 != 0);
    int i;
    int index;

    dest->magic[0] = 'K';
    dest->magic[1] = 'i';
    dest->magic[2] = 'd';
    dest->blockSize = blockSize;

    for (i = 0; i < maskSize; i++)
        mask[i] = 0;
    output += maskSize;
    for (i = 0; i < blockSize; i++) {
        output[i] = previous[i] = input[i];
        index = i / 8;
        mask[index] |= 1 << (i % 8);
    }
    input += blockSize;
    output += blockSize;

    while (input - source < sourceSize && output < end) {
        mask = output;
        for (i = 0; i < maskSize; i++)
            mask[i] = 0;
        output += maskSize;
        for (i = 0; i < blockSize && output < end; i++) {
            if (input - source + i < sourceSize && input[i] != previous[i]) {
                *output++ = previous[i] = input[i];
                index = i / 8;
                mask[index] |= 1 << (i % 8);
            }
        }
        input += blockSize;
    }
    dest->encodedSize = output - (unsigned char *)dest;
}

// FUNCTION: HP.BIN:0x8008ABA8
unsigned int HpRelocateRelativeTable(HpRelativeTableHeader *relative_table_header)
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

// FUNCTION: HP.BIN:0x8008AC04
int func_8008AC04(BpKidHeader *source, unsigned char *output)
{
    unsigned char previous[256];
    unsigned char *input = (unsigned char *)(source + 1);
    unsigned char *mask = input;
    unsigned char blockSize = source->blockSize;
    unsigned int encodedSize = source->encodedSize;
    int maskSize = blockSize / 8 + (blockSize % 8 != 0);
    int i;
    int index;

    /* The first block must provide every byte used by later blocks. */
    for (i = 0; i < blockSize; i++) {
        index = i / 8;
        if (!((mask[index] >> (i % 8)) & 1))
            break;
    }
    if (i < blockSize)
        return 0;

    while (input - (unsigned char *)source < encodedSize) {
        mask = input;
        input += maskSize;
        for (i = 0; i < blockSize; i++) {
            index = i / 8;
            if ((mask[index] >> (i % 8)) & 1)
                output[i] = previous[i] = *input++;
            else
                output[i] = previous[i];
        }
        output += blockSize;
    }
    return -1;
}

// FUNCTION: HP.BIN:0x8008AD34
void func_8008AD34(GsDOBJ2 *object, GsOT *ot, int shift, u_long *scratch)
{
    EVECTOR *clipped[20];
    CVECTOR color;
    long depth_cue, flags, depth, area;
    long gte_scratch;
    long long status;
    BpModelObject *geometry;
    SVECTOR *vertices, *normals;
    BpPrimitiveHeader *primitive;
    unsigned short batch;
    short semi;
    SVECTOR *v0, *v1, *v2, *normal;
    unsigned int remaining;
    int result, i;
    long count;
    int horizontal0;
    unsigned int code;
    short c0, c1, c2;
    POLY_F3 *polygon;

    PushMatrix();
    geometry = (BpModelObject *)object->tmd;
    gModelBlendMode = object->attribute >> 3 & 3;
    primitive = (BpPrimitiveHeader *)geometry->primitives;
    remaining = geometry->primitive_count;
    gModelAttributeBit5 = object->attribute >> 5 & 1;
    vertices = geometry->vertices;
    gModelAttributeBit6 = object->attribute >> 6 & 1;
    gModelAttributeBit8 = object->attribute >> 8 & 1;
    gTriangleSubdivisionEnabled = object->attribute >> 9 & 7;
    normals = geometry->normals;
    gModelAttributeBit30 = object->attribute >> 30 & 1;
    if (remaining != 0) {
        do {
            code = primitive->mode;
            semi = code & 2;
            code &= 0xfd;
            switch (code) {
            case 0x20: {
                BpFlatTriangle *triangle = (BpFlatTriangle *)primitive;

                v0 = &vertices[triangle->v0];
                v1 = &vertices[triangle->v1];
                v2 = &vertices[triangle->v2];
                normal = &normals[triangle->normal];
                color.r = triangle->color.r;
                color.g = triangle->color.g;
                color.b = triangle->color.b;
                color.cd = code;

                /* Project all three vertices, then save IR0 and FLAG before AVSZ3. */
                __asm__ volatile (
                    "lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)\n\t"
                    "lwc2 $2, 0(%1)\n\tlwc2 $3, 4(%1)\n\t"
                    "lwc2 $4, 0(%2)\n\tlwc2 $5, 4(%2)\n\t"
                    "nop\n\tnop\n\tcop2 0x280030"
                    : : "r" (v0), "r" (v1), "r" (v2) : "memory");
                __asm__ volatile (
                    "swc2 $12, 0(%0)\n\tswc2 $13, 0(%1)\n\tswc2 $14, 0(%2)"
                    : : "r" (scratch), "r" (scratch + 1), "r" (scratch + 2) : "memory");
                /* The pair aligns the FLAG output. Only its low word is used.
                 * The scratch outputs and clobbers constrain register allocation. */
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
                if (depth < gHpClipNearLimit) goto triangle_done;
                if (semi != 0) {
                    result = rand() % 60;
                    SetDrawMode(&D_8009B550, 0, 0, GetTPage(0, result == 0, 0, 0), 0);
                }

                if (flags < 0) goto check_bounds;
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    result = HpTestTriangleBounds(&screen[0], &screen[1], &screen[2]);
                }
                if (flags < 0) goto check_bounds;
                if (result != -1) goto needs_clip;

                /* Cull back faces with NCLIP and shade visible triangles with NCCS. */
                __asm__ volatile (
                    "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\tnop\n\tnop\n\tcop2 0x1400006"
                    : : "r" (scratch[0]), "r" (scratch[1]), "r" (scratch[2]) : "memory");
                __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
                if (area > 0) {
                    polygon = (POLY_F3 *)gPacketCursor;
                    SetPolyF3(polygon);
                    __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                    __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B" : : "r" (&color) : "memory");
                    __asm__ volatile ("swc2 $22, 0(%1)" : "=r" (status) : "r" (&polygon->r0) : "memory");
                    *(u_long *)&polygon->x0 = scratch[0];
                    *(u_long *)&polygon->x1 = scratch[1];
                    *(u_long *)&polygon->x2 = scratch[2];
                    polygon->code = 0x20;
                    depth >>= shift;
                    if (semi) polygon->code |= 2;
                    ((GsOT_TAG *)polygon)->p = ot->org[depth].p;
                    gPacketCursor += sizeof(POLY_F3);
                    ot->org[depth].p = (u_long)polygon;
                    if (semi) HpAppendDrawModeCopy(&ot->org[depth], &D_8009B550);
                }
                goto triangle_done;

            check_bounds:
                /* Compare horizontal and vertical outcodes for each edge. */
                {
                    DVECTOR *screen = (DVECTOR *)scratch;

                    c0 = HpGetClipCode(screen[0].vx, screen[0].vy);
                    c1 = HpGetClipCode(screen[1].vx, screen[1].vy);
                    c2 = HpGetClipCode(screen[2].vx, screen[2].vy);
                }
                if (c0 == 0 || c1 == 0) goto needs_clip;
                horizontal0 = c0 & 3;
                if (c2 == 0) goto needs_clip;
                if (horizontal0 != (result = c1 & 3) && (c0 & 12) != (c1 & 12)) goto needs_clip;
                if (result == (c2 & 3) || (result = -1, (c1 & 12) == (c2 & 12))) {
                    if ((c2 & 3) == horizontal0) goto outside;
                    result = 0;
                    if ((c2 & 12) != (c0 & 12)) goto needs_clip;
                }
                goto clip_decided;
            needs_clip:
                result = -1;
                goto clip_decided;
            outside:
                result = 0;
            clip_decided:
                if (result == -1) {
                    count = Clip3FP(v0, v1, v2, clipped);
                    if (count > 2) {
                        __asm__ volatile (
                            "mtc2 %0, $12\n\tmtc2 %2, $14\n\tmtc2 %1, $13\n\tnop\n\tnop\n\tcop2 0x1400006"
                            : : "r" (*(u_long *)&clipped[0]->sxy), "r" (*(u_long *)&clipped[1]->sxy), "r" (*(u_long *)&clipped[2]->sxy) : "memory");
                        __asm__ volatile ("swc2 $24, 0(%1)" : "=r" (gte_scratch) : "r" (&area) : "memory");
                        if (area > 0) {
                            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r" (normal) : "memory");
                            __asm__ volatile ("lwc2 $6, 0(%0)\n\tnop\n\tnop\n\tcop2 0x108041B\n\tswc2 $22, 0(%0)" : : "r" (&color) : "memory");
                            depth >>= shift;
                            /* Emit a fan anchored at the first clipped vertex. */
                            for (i = 1; i < count - 1; i++) {
                                polygon = (POLY_F3 *)gPacketCursor;
                                SetPolyF3(polygon);
                                *(u_long *)&polygon->x0 = *(u_long *)&clipped[i]->sxy;
                                *(u_long *)&polygon->x1 = *(u_long *)&clipped[i+1]->sxy;
                                *(u_long *)&polygon->x2 = *(u_long *)&clipped[0]->sxy;
                                *(u_long *)&polygon->r0 = *(u_long *)&color;
                                polygon->code = 0x20;
                                gPacketCursor += sizeof(POLY_F3);
                                if (semi) polygon->code |= 2;
                                ((GsOT_TAG *)polygon)->p = ot->org[depth].p;
                                ot->org[depth].p = (u_long)polygon;
                                if (semi) HpAppendDrawModeCopy(&ot->org[depth], &D_8009B550);
                            }
                        }
                    }
                }
            triangle_done:
                remaining--;
                primitive += 4;
                break;
            }

            /* Each handler consumes a batch. Strides are in four-byte headers. */
            case 0x24:
                gPacketCursor = func_8008E1B4((BpTexturedTriangle *)primitive, vertices, normals,
                                           gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 6;
                break;
            case 0x34:
                gPacketCursor = func_8008D6A4((BpGT3Primitive *)primitive, vertices, normals,
                                           gPacketCursor, primitive->count, shift, ot, (BpGT3Scratch *)scratch);
                batch = *(unsigned short *)primitive;
                remaining -= batch;
                primitive += batch * 7;
                break;
            case 0x30:
                gPacketCursor = (PACKET *)func_8008D018((BpG3Primitive *)primitive, vertices, normals,
                                           (POLY_G3 *)gPacketCursor, primitive->count, shift, ot, (BpG3Scratch *)scratch);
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
                gPacketCursor = func_8008BA2C((TMD_P_TNF3 *)primitive, vertices,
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
                gPacketCursor = func_8008C550((TMD_P_TNG3 *)primitive, vertices,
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

// FUNCTION: HP.BIN:0x8008B808
short HpGetClipCode(short x, short y)
{
    short clip_code = x < gHpClipLeft;

    if (gHpClipRight < x) {
        clip_code |= 2;
    }
    if (y < gHpClipTop) {
        clip_code |= 4;
    }
    if (gHpClipBottom < y) {
        clip_code |= 8;
    }
    return clip_code;
}

// FUNCTION: HP.BIN:0x8008B880
int HpTestTriangleBounds(DVECTOR *first_vertex, DVECTOR *second_vertex, DVECTOR *third_vertex)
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

// FUNCTION: HP.BIN:0x8008BA2C
PACKET *func_8008BA2C(TMD_P_TNF3 *faces, SVECTOR *vertices, PACKET *packet,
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

        if (depth < gHpClipNearLimit)
            continue;

        if (flag >= 0)
            result = HpTestTriangleBounds(&((BpGT3Scratch *)scratch)->screen[0],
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

// FUNCTION: HP.BIN:0x8008C550
PACKET *func_8008C550(TMD_P_TNG3 *primitive, SVECTOR *vertices, PACKET *cursor,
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

        if (otz < gHpClipNearLimit) continue;
        if (flags >= 0) {
            result = HpTestTriangleBounds(&scratch->screen[0], &scratch->screen[1], &scratch->screen[2]);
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

// FUNCTION: HP.BIN:0x8008D018
POLY_G3 *func_8008D018(BpG3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gHpClipNearLimit) {
            if (flag >= 0) {
                visible = HpTestTriangleBounds(&scratch->screen[0], &scratch->screen[1],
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

// FUNCTION: HP.BIN:0x8008D6A4
PACKET *func_8008D6A4(BpGT3Primitive *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gHpClipNearLimit) {
            if (flag >= 0) {
                visible = HpTestTriangleBounds(&screen[0], &screen[1], &screen[2]);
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

// FUNCTION: HP.BIN:0x8008E1B4
PACKET *func_8008E1B4(BpTexturedTriangle *primitive, SVECTOR *vertices, SVECTOR *normals,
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

        if (depth >= gHpClipNearLimit) {
            if (flag >= 0) {
                result = HpTestTriangleBounds(screen, &screen[1], third);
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

// FUNCTION: HP.BIN:0x8008EBCC
void HpInitializeClipping(int near_limit, int distance)
{
    long offset_x;
    long offset_y;
    long projection;

    gHpClipNearLimit = near_limit;
    gHpClipDistance = distance;
    ReadGeomOffset(&offset_x, &offset_y);
    gHpClipLeft = offset_x - gScreenWidth / 2;
    gHpClipRight = offset_x + gScreenWidth / 2;
    gHpClipTop = offset_y - gScreenHeight / 2;
    gHpClipBottom = offset_y + gScreenHeight / 2;
    projection = ReadGeomScreen();
    InitClip(gHpClipWorkspace, gScreenWidth, gScreenHeight, projection, 0, 0x7FFF);
}

// FUNCTION: HP.BIN:0x8008EC94
void func_8008EC94(int near_limit)
{
    gHpClipNearLimit = near_limit;
}

// FUNCTION: HP.BIN:0x8008ECA4
void func_8008ECA4(int distance)
{
    gHpClipDistance = distance;
}

// FUNCTION: HP.BIN:0x8008ECB4
long HpGetPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: HP.BIN:0x8008ED0C
int HpGetFixedPlanarLength(short delta_x, short delta_z)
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

// FUNCTION: HP.BIN:0x8008F4A4
int HpAppendSpriteGlyphs(GsOT_TAG *ordering_tag, SPRT *sprite, unsigned char *text,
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
            HpAppendSpriteCopy(ordering_tag, sprite);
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

// FUNCTION: HP.BIN:0x8008F614
void HpDrawTextAt(GsOT_TAG *ordering_tag, int font, char *text, int screen_x, int screen_y, int wrap)
{
    SPRT *sprite = &((HpHudFontInit *)gHpFonts)[font].sprite;
    DR_MODE *draw_mode = &((HpHudFontInit *)gHpFonts)[font].mode;
    int width = gHpFonts[font].width;
    int height = gHpFonts[font].height;

    HpAppendSpriteGlyphs(ordering_tag, sprite, (unsigned char *)text, screen_x, screen_y,
                  width, height, wrap);
    HpAppendDrawModeCopy(ordering_tag, draw_mode);
}

// FUNCTION: HP.BIN:0x8008F9A0
void func_8008F9A0(int font, unsigned char red, unsigned char green, unsigned char blue)
{
    HpHudFontInit *base = gHpFonts;
    HpHudFontInit *entry;

    entry = &base[font];
    entry->sprite.r0 = red;
    entry->sprite.g0 = green;
    entry->sprite.b0 = blue;
}

// FUNCTION: HP.BIN:0x8008F9D0
void HpSetFontStyle(int font, int translucent, unsigned char red,
                   unsigned char green, unsigned char blue)
{
    HpHudFontInit *fonts = (HpHudFontInit *)gHpFonts;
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

// FUNCTION: HP.BIN:0x8008FA24
void func_8008FA24(int *input, int *output)
{
    if (gHpCachedRotation.vx != gHpRotation.vx ||
        gHpCachedRotation.vy != gHpRotation.vy ||
        gHpCachedRotation.vz != gHpRotation.vz) {
        gHpInverseRotationMatrix = gIdentityMatrix;
        gHpCachedRotation.vx = -gHpRotation.vx;
        gHpCachedRotation.vy = -gHpRotation.vy;
        gHpCachedRotation.vz = -gHpRotation.vz;
        RotMatrix(&gHpCachedRotation, &gHpInverseRotationMatrix);
        gHpCachedRotation = gHpRotation;
    }
    PushMatrix();
    ApplyMatrixLV(&gHpInverseRotationMatrix, (VECTOR *)input, (VECTOR *)output);
    PopMatrix();
}

// FUNCTION: HP.BIN:0x8008FB94
void func_8008FB94(SVECTOR *input, SVECTOR *output)
{
    if (gHpCachedRotation.vx != gHpRotation.vx ||
        gHpCachedRotation.vy != gHpRotation.vy ||
        gHpCachedRotation.vz != gHpRotation.vz) {
        gHpInverseRotationMatrix = gIdentityMatrix;
        gHpCachedRotation.vx = -gHpRotation.vx;
        gHpCachedRotation.vy = -gHpRotation.vy;
        gHpCachedRotation.vz = -gHpRotation.vz;
        RotMatrix(&gHpCachedRotation, &gHpInverseRotationMatrix);
        gHpCachedRotation = gHpRotation;
    }
    PushMatrix();
    ApplyMatrixSV(&gHpInverseRotationMatrix, input, output);
    PopMatrix();
}

// FUNCTION: HP.BIN:0x8008FD04
void HpRotateShortVector(SVECTOR *input_vector, SVECTOR *output_vector)
{
    if (gHpCachedRotation.vx != gHpRotation.vx ||
        gHpCachedRotation.vy != gHpRotation.vy ||
        gHpCachedRotation.vz != gHpRotation.vz) {
        gHpCachedRotation = gHpRotation;
        gHpRotationMatrix = gIdentityMatrix;
        RotMatrix(&gHpRotation, &gHpRotationMatrix);
    }
    PushMatrix();
    ApplyMatrixSV(&gHpRotationMatrix, input_vector, output_vector);
    PopMatrix();
}

// FUNCTION: HP.BIN:0x8008FE2C
void HpSetRotationAngles(SVECTOR *rotation)
{
    gHpRotation.vx = 0;
    gHpRotation.vy = 0;
    gHpRotation.vz = 0;
    gHpCachedRotation = gHpRotation;
    gHpRotationMatrix = gIdentityMatrix;
    gHpInverseRotationMatrix = gIdentityMatrix;
    gHpRotation = *rotation;
    gHpRotation.vx = (gHpRotation.vx << 20) >> 20;
    gHpRotation.vy = (gHpRotation.vy << 20) >> 20;
    gHpRotation.vz = (gHpRotation.vz << 20) >> 20;
}

// FUNCTION: HP.BIN:0x80090478
void HpAppendSpriteCopy(GsOT_TAG *ordering_tag, SPRT *sprite)
{
    *(SPRT *)gPacketCursor = *sprite;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(SPRT);
}

// FUNCTION: HP.BIN:0x800904FC
void HpAppendDrawModeCopy(GsOT_TAG *ordering_tag, DR_MODE *draw_mode)
{
    *(DR_MODE *)gPacketCursor = *draw_mode;
    ((GsOT_TAG *)gPacketCursor)->p = ordering_tag->p;
    ordering_tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: HP.BIN:0x8009056C
void func_8009056C(u_long *tim, SPRT *sprite, DR_MODE *mode, int abr)
{
    RECT rect;
    int tp;
    int pixels_per_word;

    SetSprt(sprite);
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;

    tim++;
    tp = *tim & 3;
    if ((*tim >> 3) & 1) {
        tim++;
        rect.x = tim[1];
        rect.y = tim[1] >> 16;
        rect.w = tim[2];
        rect.h = tim[2] >> 16;
        sprite->clut = GetClut(rect.x, rect.y);
        LoadImage(&rect, tim + 3);
        tim += *tim / 4;
    } else {
        tim++;
    }

    switch (tp) {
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

    rect.x = tim[1];
    rect.y = tim[1] >> 16;
    rect.w = tim[2];
    rect.h = tim[2] >> 16;
    sprite->w = rect.w * pixels_per_word;
    sprite->h = rect.h;
    sprite->u0 = (rect.x - (rect.x & 0xFFC0)) * pixels_per_word;
    sprite->v0 = rect.y;
    SetDrawMode(mode, 0, 0, GetTPage(tp, abr, rect.x & 0xFFC0, rect.y & 0xFF00), 0);
    LoadImage(&rect, tim + 3);
}

// FUNCTION: HP.BIN:0x8009072C
void HpInitializeAnimationObjects(BpAnimationState *animation_state, GsDOBJ3 *objects,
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
            func_80090038(&objects[object_index]);
        }
    }
}

// FUNCTION: HP.BIN:0x800907F8
void func_800907F8(int *first_words, int *second_words, int *third_words)
{
    GsF_LIGHT *first = (GsF_LIGHT *)first_words;
    GsF_LIGHT *second = (GsF_LIGHT *)second_words;
    GsF_LIGHT *third = (GsF_LIGHT *)third_words;

    if (first != 0) {
        D_8009B820[0] = *first;
    }
    if (second != 0) {
        D_8009B820[1] = *second;
    }
    if (third != 0) {
        D_8009B820[2] = *third;
    }
}

// FUNCTION: HP.BIN:0x800908A0
BpAnimationFrame *HpApplyAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = func_80090944(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: HP.BIN:0x80090F2C
GsDOBJ3 *HpFindActiveObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: HP.BIN:0x80090F84
GsDOBJ3 *func_80090F84(BpAnimationState *state, unsigned long id, const unsigned long *ids)
{
    int count = (int)state->objects->pmd[3];
    int index;
    GsDOBJ3 *object;

    for (index = 0; index < count; index++, ids++) {
        if (id == *ids) {
            break;
        }
    }
    if (index < count) {
        object = &state->objects[index];
        if (object->id == -1) {
            object->id = id;
            object->attribute = 0;
            GsInitCoordinate2(0, object->coord2);
        }
    } else {
        object = 0;
    }
    return object;
}

// FUNCTION: HP.BIN:0x80091034
GsDOBJ3 *HpActivateAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: HP.BIN:0x80091100
GsDOBJ3 *HpRemoveAnimationObject(BpAnimationState *animation_state, unsigned long object_id)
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

// FUNCTION: HP.BIN:0x8009119C
void HpSwapAnimationObjects(BpAnimationState *animation_state, const int *indices,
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

// FUNCTION: HP.BIN:0x800912C8
int HpRelocatePointerTable(unsigned int *entry)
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

// FUNCTION: HP.BIN:0x8009131C
BpAnimationFrame *HpApplyAlternateAnimationFrame(unsigned int frame_index, BpAnimationFrame *frame,
                                BpAnimationState *animation_state, const int *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = func_800913C0(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return frame;
}

// FUNCTION: HP.BIN:0x8005AF44
void func_8005AF44(int course, int enabled, int flag, int state, int flags)
{
    int i;
    GsOT *ot;
    int offset;
    BpInputEntry *config;
    int selector;
    int option;
    int scale_value;
    int character;
    int loop_enabled;
    int tuning;
    BpMenuEntry *entry;

    D_80099488 = 0;
    HpUpdateRunAccumulator(0, 0);
    D_8009948C = 0;
    HpSetRunMode(2);
    i = 0;
    gHpScratchOffset = 0;
    do {
        ot = &gHpOrderingTables[i * 2];
        offset = i * 8;
        HpInitializeOrderingTable(ot, *(GsOT_TAG **)((unsigned char *)&gHpFirstOrderingTableTags + offset), 11);
        HpInitializeOrderingTable(&gHpOrderingTables[i * 2 + 1], *(GsOT_TAG **)((unsigned char *)&gHpSecondOrderingTableTags + offset), 11);
        i++;
    } while (i < 1);
    HpConfigureViewports(0);
    for (i = 0; i < 1; i++) {
        selector = 0;
        if (i != 0) {
            selector = i != 2;
        }
        config = (BpInputEntry *)gHpSelection + selector;
        character = config->value;
        tuning = config->mode;
        option = -1;
        if (i != 0) {
            character = ~character;
        }
        HpConfigureRider(&D_8009949C[i], i, character, tuning, option,
                      (unsigned char *)&D_8009949C[i] + 0x80,
                      (unsigned char *)&D_8009949C[i] + 0x380,
                      (unsigned char *)&D_8009949C[i] + 0xd80);
        if (i == 0) {
            D_8009949C[0].unknown_5b = 0x80;
        }
    }
    i = 0;
    loop_enabled = enabled;
    D_80099498 = gHpPlayerCompanion;
    do {
        func_80063C48((HpRideResource *)(&gHpPlayers)[i], (&gHpPlayerCompanion)[i],
                      loop_enabled, 0x31, 0, flags);
        HpInitializeRiderState((HpRideResource *)(&gHpPlayers)[i], (HpStartRecord *)&D_8009949C[i], 0, 0);
        i++;
    } while (i < 1);

    D_8009A774 = D_80093370 + course * 10;
    i = 0;
    entry = D_8009A774;
    do {
        entry->enabled = ~entry->value >> 31;
        i++;
        entry++;
    } while (i < 10);
    D_8009A778 = -1;
    D_8009BAF0 = 0;

    ((unsigned char *)&gHpAdditiveFadeTile.tag)[3] = 3;
    gHpAdditiveFadeTile.code = 0x60;
    gHpAdditiveFadeTile.r0 = 0;
    gHpAdditiveFadeTile.g0 = 0;
    gHpAdditiveFadeTile.b0 = 0;
    gHpAdditiveFadeTile.code |= 2;
    gHpAdditiveFadeTile.x0 = -gScreenWidth / 2;
    gHpAdditiveFadeTile.y0 = -gScreenHeight / 2;
    gHpAdditiveFadeTile.w = gScreenWidth;
    gHpAdditiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gHpAdditiveDrawMode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    gHpSubtractiveIntensity = 0;

    ((unsigned char *)&gHpSubtractiveFadeTile.tag)[3] = 3;
    gHpSubtractiveFadeTile.code = 0x60;
    gHpSubtractiveFadeTile.r0 = 0;
    gHpSubtractiveFadeTile.g0 = 0;
    gHpSubtractiveFadeTile.b0 = 0;
    gHpSubtractiveFadeTile.code |= 2;
    gHpSubtractiveFadeTile.x0 = -gScreenWidth / 2;
    gHpSubtractiveFadeTile.y0 = -gScreenHeight / 2;
    gHpSubtractiveFadeTile.w = gScreenWidth;
    gHpSubtractiveFadeTile.h = gScreenHeight;
    SetDrawMode(&gHpSubtractiveDrawMode, 0, 0, GetTPage(0, 2, 0, 0), 0);

    for (i = 5; i >= 0; i--) {
        D_8009BC48[i] = 0;
    }
    i = 0;
    D_8009BC48[2] = D_80091870;
    D_8009BC48[5] = D_8009187C;
    D_8009BC48[3] = D_80091884;
    D_8009BC48[4] = D_8009188C;
    gHpSceneDepthLimit = 0x12;

    gHpScreenScale.vx = 0x1000;
    gHpScreenScale.vy = 0x1000;
    gHpScreenScale.vz = 0x1000;
    scale_value = 0x1000 >> gHpObjectDepthShift;
    D_8009A770 = flag;
    gHpPlayerViewFlags = state;
    D_80099478.vx = scale_value;
    D_80099478.vy = scale_value;
    D_80099478.vz = scale_value;
    do {
        if (((HpRideResource *)(&gHpPlayers)[i])->record->kind == 5) {
            gHpObjectScales[i] = 0xc00;
        } else {
            gHpObjectScales[i] = 0x1000;
        }
        i++;
    } while (i < 1);
    for (i = 4; i >= 0; i--) {
        D_8009A7BC[i] = 0;
    }
}

// FUNCTION: HP.BIN:0x8005ED78
void func_8005ED78(void)
{
    int i, j;
    HpCollisionPlayer *player, *other;
    VECTOR *position, *previous;
    int distance, angle, degrees;
    SVECTOR movement, other_movement;
    int partner[1];
    int limit = ((HpResetState *)gHpPlayers)->value_5260;

    for (i = 0; i < 1; i++) {
        partner[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        player = (HpCollisionPlayer *)(&gHpPlayers)[i];
        position = &player->position;
        previous = &player->previous;
        for (j = 0; j < 1; j++) {
            if (i == j || partner[j] >= 0) continue;
            other = (HpCollisionPlayer *)(&gHpPlayers)[j];
            distance = position->vy - other->position.vy;
            if (distance < 0) distance = -distance;
            if (distance < limit &&
                HpMeasureSegmentOffset((BpPlayer *)player, previous, position,
                              &other->position, 60)) {
                partner[i] = j;
                partner[j] = i;
                break;
            }
        }
    }
    for (i = 0; i < 1; i++) {
        j = partner[i];
        if (j < 0) continue;
        if (((HpRideResource *)(&gHpPlayers)[i])->record->pose >= 0) continue;
        player = (HpCollisionPlayer *)(&gHpPlayers)[i];
        other = (HpCollisionPlayer *)(&gHpPlayers)[j];
        movement.vx = player->position.vx - player->previous.vx;
        movement.vy = player->position.vy - player->previous.vy;
        movement.vz = player->position.vz - player->previous.vz;
        other_movement.vx = other->position.vx - other->previous.vx;
        other_movement.vy = other->position.vy - other->previous.vy;
        other_movement.vz = other->position.vz - other->previous.vz;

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
        angle = degrees + player->parameters[5];
        angle = angle < 0 ? 0 : angle;
        angle = angle > 90 ? 90 : angle;
        gHpPlayerHeading = angle;
        func_80072198((BpPlayer *)player, &movement, &other_movement, 70);
        gHpPlayerHeading = 0;
        angle = ratan2(player->velocity.vx, player->velocity.vz);
        if (!player->reverse) {
            angle = (angle - 0x800) << 20 >> 20;
        }
        player->angle = angle;
    }
}

// FUNCTION: HP.BIN:0x8005F768
static __inline__ int hp_result_score(int course, int value, int difference, int penalty)
{
    int result;
    value += 2500;
    value += (gHpCourseTargetTimes[course] - difference) / 20;
    if (penalty != 0) value -= penalty * 10;
    else value += 500;
    if (value < 0) value = 0;
    return value;
}

int func_8005F768(HpResultState *state)
{
    int total = 0;
    unsigned int best = 0;
    int selected = 0;
    int i = 0;
    int distance = state->history3;
    int first = gHpSelection[0];
    int second = gHpSelection[1];
    HpScoreEntry *entry = state->entries;
    int differences[4];
    char text[2][64];
    char *out;
    int *delta;
    int score;
    int result;
    int offset;

    do {
        unsigned int value = entry->score;
        do { total += value; } while (0);
        if (best < value) {
            selected = i;
            best = value;
        }
        i++;
        entry++;
    } while (i < 49);
    i = 0;
    offset = selected * sizeof(HpScoreEntry);
    out = text[0];
    do {
        HpFormatTrickName((HpTrickNameState *)((unsigned char *)state->entries + offset), out, i);
        out += 64;
        i++;
    } while (i < 2);
    score = hp_result_score(gHpSelection[10], total, distance, state->penalty);
    i = 0;
    delta = differences;
    do {
        *delta = *(int *)((unsigned char *)state + i * 4 + 0x1774)
               - *(int *)((unsigned char *)state + i * 4 + 0x1770);
        i++;
        delta++;
    } while (i < 3);
    result = HpUpdateHalfpipeRecords(first, second, func_8006A41C(), best, text[0], text[1]);
    if (result < 3) {
        if (result < 1) {
            if (result == 0) result = 2;
            else result = 0;
        } else result = 1;
    } else result = 0;
    return result;
}

// FUNCTION: HP.BIN:0x8005FA30
void func_8005FA30(unsigned char *name)
{
    HpCleanupResource *resource = gHpPlayers;
    int i = 0;

    do {
        resource->unknown_0000[0xd68 + i] = name[i];
        i++;
    } while (i < 4);
    func_80074958(resource);
}

// FUNCTION: HP.BIN:0x80060A04
void func_80060A04(HpSlopeOwner *player, int angle, int threshold)
{
    HpSlopeExtended *state = player->state;
    short pitch = state->state.motion.mode;
    int heading = state->state.motion.value;
    int height = state->state.motion.negative_height;
    short *pose = &player->pose;
    HpMotionSample *point;
    VECTOR delta;
    int selected, difference, rotation, limit;
    MATRIX *matrix;

    if (player->reverse != 0) {
        angle = -angle;
    }
    pitch = HpSmoothMotionAngle(&state->state.motion, (angle * 3600) >> 12, pitch);
    selected = state->state.motion.selected + 1;
    point = state->state.motion.samples;
    if (selected < 4) {
        point += selected;
    }
    delta.vx = point->x - player->x;
    delta.vy = point->y - player->y;
    delta.vz = point->z - player->z;
    if (*(int *)(player->unknown_6dc + 0x28) < threshold) {
        rotation = ratan2(delta.vx, delta.vz);
    } else if (player->reverse == 0) {
        rotation = player->angle;
    } else {
        rotation = player->angle - 2048;
    }
    difference = rotation - heading;
    difference = (difference << 20) >> 20;
    if (difference < -91 || difference > 91) {
        if (difference > 0) {
            heading += 91;
        } else {
            heading -= 91;
        }
    } else {
        heading = rotation;
    }
    heading = (heading << 20) >> 20;
    state->state.transform.matrix = gIdentityMatrix;
    rotation = pitch;
    rotation = (rotation << 12) / 3600;
    if (((HpRideResource *)player)->velocity.vy < 0 && player->moving != 0) {
        height += 10;
        limit = -state->state.motion.unknown_086;
        if (height > limit) {
            height = limit;
        }
    } else {
        height -= 5;
        limit = -state->state.motion.height;
        if (height < limit) {
            height = limit;
        }
    }
    matrix = &state->state.transform.matrix;
    RotMatrixX(rotation, matrix);
    RotMatrixY(heading, matrix);
    matrix->t[1] = height;
    state->state.transform.value_7c = 0;
    state->state.transform.value_34 = 0;
    state->state.transform.rotation.vx = rotation;
    state->state.transform.rotation.vy = heading;
    state->state.transform.rotation.vz = 0;
    state->state.motion.mode = pitch;
    state->state.motion.value = heading;
    state->state.motion.negative_height = height;
    state->saved_height = *pose;
}

// FUNCTION: HP.BIN:0x800688C8
void func_800688C8(HpSamplePlayer *player, BpPlayerSample *sample)
{
    sample->dx = player->start.surface.x - player->start.initial_surface.x;
    sample->dy = player->start.surface.y - player->start.initial_surface.y;
    sample->dz = player->start.surface.z - player->start.initial_surface.z;
    sample->pitch = player->rotation.vx;
    sample->heading = player->rotation.vy;
    sample->secondary_pitch = player->slope_rotation.vx;
    sample->animation = player->playback.animation.word_4e0;
    sample->mode = player->start.surface.mode;
}

// FUNCTION: HP.BIN:0x80068940
int func_80068940(HpSamplePlayer *player, BpPlayerSample *sample)
{
    if ((unsigned short)sample->animation < 2) {
        return 0;
    }

    if (sample->mode != 0x80) {
        player->start.surface.x += sample->dx;
        player->start.surface.y += sample->dy;
        player->start.surface.z += sample->dz;
        player->rotation.vx = sample->pitch;
        player->rotation.vy = sample->heading;
        player->rotation.vz = 0;
        player->slope_rotation.vx = sample->secondary_pitch;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = sample->mode;
    } else {
        /* In start samples, secondary_pitch holds the start index. */
        HpPlacePlayerOnSurface(&player->start, sample->secondary_pitch, sample->dx, 0, sample->dz);
        player->rotation.vx = sample->pitch;
        player->rotation.vy = sample->heading;
        player->rotation.vz = 0;
        player->slope_rotation.vx = 0;
        player->playback.animation.word_4e0 = sample->animation;
        player->start.surface.mode = 0;
    }
    return -1;
}

// FUNCTION: HP.BIN:0x8006AC24
int func_8006AC24(GsOT *ot, int *timer, int paused, HpSurfacePlayer *player,
                  GsDOBJ2 *object, int previous_angle, int show, int shift)
{
    GsRVIEW2 view;
    MATRIX matrix;
    VECTOR scale;
    HpRideResource *rider = (HpRideResource *)player;
    HpCameraState *camera = (HpCameraState *)rider->state;
    VECTOR *position = &player->position;
    int full_size = 0;
    int state = camera->mode;
    int old_state = ((HpImpactCamera *)camera)->previous_mode;
    int index;
    int i;
    HpRenderEntry *entry;
    int angle;
    GsCOORDINATE2 *coord;
    int size;

    view.vpx = 0;
    view.vpy = 0;
    view.vpz = 0x200;
    view.vrx = 0;
    view.vry = 0;
    view.vrz = 0;
    view.rz = 0;
    view.super = 0;
    view.super->flg = 0; /* The original also clears the flag at address zero. */
    GsSetProjection(400);
    GsSetRefView2(&view);

    index = player->start;
    for (i = 0; i < 3; i++) {
        index = index < player->location.related[i] ? player->location.related[i] : index;
    }
    entry = &gHpRenderEntries[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &gHpRenderEntries[index];
    for (i = 0; i < 3; i++) {
        index = index < entry->related[i] ? entry->related[i] : index;
    }
    entry = &gHpRenderEntries[index];
    angle = ratan2(position->vx - ((int *)entry->unknown_00)[0],
                   position->vz - ((int *)entry->unknown_00)[2]);
    angle -= camera->rotation.vy;
    if (state == 1 || state == 5) {
        if (rider->reverse == 0) {
            angle -= rider->angle;
        } else {
            int reversed = angle + 0x800;
            angle = reversed - rider->angle;
        }
    }
    angle = (-angle << 20) >> 20;
    if (state != old_state) previous_angle = angle;
    index = 91;
    i = ((angle - previous_angle) << 20) >> 20;
    if (i > index) {
        angle = previous_angle + index;
    } else if (i < -index) {
        angle = previous_angle - index;
    }
    angle = (angle << 20) >> 20;

    coord = object->coord2;
    coord->coord = gIdentityMatrix;
    RotMatrixZ(angle, &coord->coord);
    RotMatrixX(0x288, &coord->coord);
    coord->flg = 0;
    GsGetLw(coord, &matrix);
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
    ScaleMatrix(&coord->coord, &scale);
    coord->coord.t[0] = 3;
    coord->coord.t[1] = -80;
    coord->flg = 0;
    GsGetLs(coord, &matrix);
    GsSetLsMatrix(&matrix);
    GsSortObject4(object, ot, shift, (u_long *)(gHpScratchOffset * 4 + 0x1F800000));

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
    GsSetProjection(camera->projection);
    return angle;
}

// FUNCTION: HP.BIN:0x8006B008
void func_8006B008(GsOT *ot, HpScoreRecord *entry, int *state, int direction, int shift, int extra)
{
    GsOT_TAG *tag = ot->org + 3;
    int value = entry->score;

    if (direction < 0) {
        value = -value;
    } else if (direction == 0) {
        value = 0;
    }
    if (*state >= 0) {
        gPacketCursor = func_8007AD8C(tag, gPacketCursor, value, state, shift);
    }
    if (gHpHudPolygonFrame != 0) {
        func_8006B0A8(ot, entry);
    }
}

// FUNCTION: HP.BIN:0x8006B0A8
void func_8006B0A8(GsOT *ot, HpScoreRecord *entry)
{
    HpTrickScore *trick = (HpTrickScore *)entry;
    HpTrickLabels labels = D_8009225C;
    char lines[14][32];
    int values[14];
    int i;
    int x;
    int y;

    values[0] = trick->score;
    values[1] = trick->speed;
    values[2] = trick->fakie_start;
    values[3] = trick->backside;
    values[4] = trick->trick1;
    values[5] = trick->trick2;
    values[6] = trick->hold;
    values[7] = trick->landing;
    values[8] = trick->spin;
    values[9] = trick->flip;
    values[10] = trick->rotation_3d;
    values[11] = trick->length;
    values[12] = trick->alley_oop;
    values[13] = trick->fakie_end;

    x = -152;
    y = -16;
    for (i = 0; i < 14; i++) {
        sprintf(lines[i], D_80092294, labels.names[i], values[i]);
    }
    for (i = 0; i < 14; i++) {
        HpDrawTextAt(&ot->org[3], gHpDigitFont, lines[i], x, y, 0);
        y += 8;
    }
    sprintf(lines[0], D_8009229C, trick->lip == 0 ? D_800922A4 : D_800922AC);
    HpDrawTextAt(&ot->org[3], gHpDigitFont, lines[0], x, y, 0);
}

// FUNCTION: HP.BIN:0x8006BB10
int func_8006BB10(int unused, HpResetState *player, int shift, int limit)
{
    SVECTOR point;
    SVECTOR screen;
    long p, flag;
    long depth;
    int visible;

    memset((unsigned char *)&screen, 0, sizeof(screen));
    screen.vx = 0;
    screen.vy = -player->value_5260;
    screen.vz = 0;
    point = screen;
    visible = 0;
    PushMatrix();
    SetRotMatrix(&gViewMatrix);
    depth = RotTransPers(&point, (long *)&screen, &p, &flag);
    depth >>= shift;
    if (flag >= 0) {
        if (depth > limit) {
            depth = limit;
        }
        p = screen.vx;
        flag = screen.vy;
        if (p > -180 && p < 180 && flag > -120 && flag < 150) {
            visible = -1;
        }
    }
    PopMatrix();
    return visible;
}

// FUNCTION: HP.BIN:0x8006BC14
void func_8006BC14(GsOT *ot, int *state, int frozen, int duration, int angle)
{
    int scale;

    if (*state >= 0) {
        if (*state < duration) {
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
            func_80075AD8(ot, scale / 1024);
        }
        if (frozen == 0) {
            ++*state;
            if (*state >= (duration << 1)) {
                *state = 0;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x80073D84
/* The same highlight routine appears separately as func_80073BD4. */
static __inline__ void draw_choice_highlight(GsOT *ot, short left, short top,
                                              short w, short h)
{
    TILE highlight;
    DR_MODE mode;

    if (D_80093E18) {
        D_80093E1A += 10;
        if (D_80093E1A > 255) {
            D_80093E1A = 255;
            D_80093E18 = 0;
        }
    } else {
        D_80093E1A -= 10;
        if (D_80093E1A < 0) {
            D_80093E1A = 0;
            D_80093E18 = -1;
        }
    }

    ((GsOT_TAG *)&highlight)->num = 3;
    highlight.code = 0x60;
    highlight.x0 = left;
    highlight.y0 = top;
    highlight.w = w;
    highlight.h = h;
    highlight.code |= 2;
    highlight.r0 = D_80093E1A;
    highlight.g0 = D_80093E1A;
    highlight.b0 = D_80093E1A;
    *(TILE *)gPacketCursor = highlight;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);
    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    HpAppendDrawModeCopy(ot->org, &mode);
}

int func_80073D84(GsOT *ot, char *prompt, int x, int y, unsigned int buttons,
                  unsigned int previous)
{
    short left, top, w, h;
    char *choices;
    int width;
    int result;
    unsigned int pressed;

    HpSetFontStyle(gHpHudFont, 0, 0x54, 0x54, 0x70);
    choices = D_80092A44;
    if (!*prompt) {
        D_80093E1C = 0;
    }
    func_8008F6A8(&ot->org[3], gHpHudFont, prompt, x, y, 0);
    width = strlen(choices) * ((HpHudFontInit *)gHpFonts)[gHpHudFont].sprite.w / 2;
    y++;
    result = 1;
    func_8008F6A8(&ot->org[3], gHpHudFont, choices, -1, y, 0);

    pressed = (buttons ^ previous) & buttons;
    if (pressed & 0x840) {
        result = D_80093E1C ? -1 : 0;
    }
    if (result == 1) {
        if (pressed & 0x8000) {
            D_80093E1C = -width;
        }
        if (pressed & 0x2000) {
            D_80093E1C = 0;
        }
    }

    left = D_80093E1C;
    top = y * ((HpHudFontInit *)gHpFonts)[gHpHudFont].sprite.h - (gScreenHeight >> 1);
    w = width;
    h = ((HpHudFontInit *)gHpFonts)[gHpHudFont].sprite.h;
    draw_choice_highlight(ot, left, top, w, h);
    return result;
}

// FUNCTION: HP.BIN:0x80074958
int func_80074958(HpCleanupResource *resource)
{
    *D_8009BAAC = *(HpResourceSnapshot *)(resource->unknown_0000 + 0xd68);
    return sizeof(HpResourceSnapshot);
}

// FUNCTION: HP.BIN:0x8007499C
int func_8007499C(HpCleanupResource *resource)
{
    *(HpResourceSnapshot *)(resource->unknown_0000 + 0xd68) = *D_8009BAAC;
    return sizeof(HpResourceSnapshot);
}

// FUNCTION: HP.BIN:0x80076B28
int func_80076B28(GsOT_TAG *tag, int value, int x, int y, int requested, int fill)
{
    short digits[16];
    int i;
    int width = gHpFonts[gHpDigitFont].width;
    SPRT *sprite = &((HpHudFontInit *)gHpFonts)[gHpDigitFont].sprite;
    int places;
    int empty;
    int padding;
    int count;
    unsigned char saved_u;
    unsigned char saved_v = sprite->v0;

    sprite->v0 += sprite->h;
    places = requested;
    empty = fill;
    if (value < 0) {
        value = -value;
    }
    if (places < 0) {
        padding = -1;
        places = 16;
        empty = -1;
    } else {
        padding = places;
    }
    i = 0;
    while (value > 0) {
        if (i >= places) {
            break;
        }
        digits[i++] = value % 10;
        value /= 10;
    }
    if (i == 0) {
        i = 1;
        digits[0] = 0;
    }
    while (i < places) {
        digits[i++] = empty;
    }
    count = 0;
    sprite->x0 = x;
    sprite->y0 = y;
    for (i = places - 1; i >= 0; i--) {
        if (digits[i] >= 0) {
            saved_u = sprite->u0;
            sprite->u0 += sprite->w * digits[i];
            HpAppendSpriteCopy(tag, sprite);
            sprite->u0 = saved_u;
            count++;
            sprite->x0 += width;
        } else if (padding >= 0) {
            count++;
            sprite->x0 += width;
        }
    }
    func_8008F408(tag, gHpDigitFont);
    sprite->v0 = saved_v;
    return count;
}

// FUNCTION: HP.BIN:0x80076D14
void func_80076D14(GsOT_TAG *tag, int value, int mode, int x, int y)
{
    POLY_GT4 *polygon = (POLY_GT4 *)gPacketCursor;
    int du = gHpGaugeQuad.u1 - gHpGaugeQuad.u0;
    int dv = gHpGaugeQuad.v2 - gHpGaugeQuad.sdk_unnamed_2;
    unsigned char u = gHpGaugeQuad.u0;
    unsigned char v = gHpGaugeQuad.sdk_unnamed_2;
    int width = gHpDigitSizes[3].vx;
    int height = gHpDigitSizes[3].vy;
    int right, bottom;
    unsigned char left_u, right_u;
    unsigned int address;
    unsigned long ot_word;

    *polygon = gHpGaugeQuad;
    x -= width / 2;
    y -= height;
    if (value < 1) value = 1;
    if (value > 8) value = 8;
    if (mode < 1 || mode >= value) {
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
    value--;
    right = x + width;
    bottom = y + height;
    polygon->v2 = v + dv;
    polygon->v3 = v + dv;
    polygon->sdk_unnamed_2 = v;
    polygon->sdk_unnamed_3 = v;
    polygon->x0 = x;
    polygon->y0 = y;
    polygon->x1 = right;
    polygon->y1 = y;
    polygon->x2 = x;
    polygon->y2 = bottom;
    polygon->x3 = right;
    polygon->y3 = bottom;
    left_u = u + value * du;
    right_u = left_u + du;
    polygon->u1 = right_u;
    polygon->u3 = right_u;
    polygon->u0 = left_u;
    polygon->u2 = left_u;
    address = (unsigned int)polygon & 0xFFFFFF;
    ((PrimitiveTag *)polygon)->address = tag->p;
    ot_word = *(unsigned long *)tag;
    polygon++;
    gPacketCursor = (PACKET *)polygon;
    *(unsigned long *)tag = (ot_word & 0xFF000000) | address;
}

// FUNCTION: HP.BIN:0x80077C3C
void func_80077C3C(GsOT *ot, int x, int y, unsigned int first_time,
                   unsigned int second_time, int score)
{
    char suffix[4];
    GsOT_TAG *tag = ot->org + 3;

    *(HpPointsSuffix *)suffix = *(HpPointsSuffix *)D_80092A6C;
    HpDrawTimeText(ot, x, y, first_time);
    y += 9;
    HpDrawTimeText(ot, x, y, second_time);
    y += 9;
    func_80076B28(tag, score, x, y, 5, -1);
    x += 40;
    HpDrawTextAt(ot->org + 3, gHpDigitFont, suffix, x, y, 0);
}

// FUNCTION: HP.BIN:0x800780F0
void func_800780F0(GsOT *ot, char *text, int column, int row, int wrap)
{
    GsOT_TAG *tag = &ot->org[3];
    int font = gHpHudFont;
    SPRT *sprite = &((HpHudFontInit *)gHpFonts)[font].sprite;
    DR_MODE *draw_mode = &((HpHudFontInit *)gHpFonts)[font].mode;
    int advance_x = gHpFonts[font].width;
    int advance_y = gHpFonts[font].height;
    int x;
    int y;

    if (column < 0)
        x = -strlen(text) * sprite->w;
    else
        x = column * sprite->w - (gScreenWidth >> 1);

    y = 0;
    if (row >= 0)
        y = row * sprite->h - (gScreenHeight >> 1);

    func_80078248(tag, sprite, (unsigned char *)text, x, y, advance_x, advance_y, wrap);
    HpAppendDrawModeCopy(tag, draw_mode);
}

// FUNCTION: HP.BIN:0x80078248
int func_80078248(GsOT_TAG *tag, SPRT *sprite, unsigned char *text,
                  int x, int y, int advance_x, int advance_y, int wrap)
{
    int count = 0;

    sprite->x0 = x;
    sprite->y0 = y;
    advance_x *= 2;
    advance_y *= 2;
    while (text[count]) {
        short column = text[count] & 0xF;
        short row = (text[count] >> 4) - 2;
        unsigned char u = sprite->u0;
        unsigned char v = sprite->v0;

        sprite->u0 += sprite->w * column;
        sprite->v0 += sprite->h * row;
        func_800783C8(tag, sprite);
        sprite->x0 += advance_x;
        sprite->u0 = u;
        sprite->v0 = v;

        if (wrap) {
            if (sprite->x0 >= (gScreenWidth >> 1)) {
                sprite->x0 = x;
                sprite->y0 += advance_y;
                if (sprite->y0 >= (gScreenHeight >> 1)) {
                    sprite->y0 = -(gScreenHeight >> 1);
                }
            }
        }
        count++;
    }
    return count;
}

// FUNCTION: HP.BIN:0x800783C8
void func_800783C8(GsOT_TAG *tag, SPRT *sprite)
{
    POLY_FT4 *primitive = (POLY_FT4 *)gPacketCursor;
    int x = sprite->x0;
    int y = sprite->y0;
    int u = sprite->u0;
    int v = sprite->v0;
    int w = sprite->w;
    int h = sprite->h;

    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    primitive->clut = GetClut(0x3E0, 0x1CC);
    primitive->tpage = GetTPage(0, 0, 0x140, 0x100);
    primitive->r0 = sprite->r0;
    primitive->g0 = sprite->g0;
    primitive->b0 = sprite->b0;

    primitive->u0 = u;
    primitive->v0 = v;
    primitive->u1 = u + (w - 1);
    primitive->v1 = v;
    primitive->u2 = u;
    primitive->v2 = v + (h - 1);
    primitive->u3 = u + (w - 1);
    primitive->v3 = v + (h - 1);

    primitive->x0 = x;
    primitive->y0 = y;
    primitive->x1 = x + w * 2;
    primitive->y1 = y;
    primitive->x2 = x;
    primitive->y2 = y + h * 2;
    primitive->x3 = x + w * 2;
    primitive->y3 = y + h * 2;

    ((PrimitiveTag *)primitive)->address = tag->p;
    tag->p = (unsigned long)primitive;
    gPacketCursor += sizeof(*primitive);
}

// FUNCTION: HP.BIN:0x8007854C
void func_8007854C(unsigned char red, unsigned char green, unsigned char blue, int heading, int pitch)
{
    int ring;
    int angle;
    int column;
    int latitude;
    int second_latitude;
    int step;
    int accumulated;
    int outer_latitude;

    gHpSkyVertices = AllocateFromHeapStart(0x500);
    ring = 0;
    D_8009AABC.r = red;
    D_8009AABC.g = green;
    D_8009AABC.b = blue;
    outer_latitude = pitch + 0xE80;
    step = pitch + 0x280;
    accumulated = step;
    do {
        latitude = accumulated / 4 + 0xC00;
        column = 0;
        do {
            angle = heading + column * 0x100;
            gHpSkyVertices[ring * 16 + column].vx = rsin(angle) * rcos(latitude) >> 12;
            gHpSkyVertices[ring * 16 + column].vy = rsin(latitude);
            gHpSkyVertices[ring * 16 + column].vz = rcos(angle) * rcos(latitude) >> 12;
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
            gHpSkyVertices[ring * 16 + column + 48].vx = rsin(angle) * rcos(second_latitude) >> 12;
            gHpSkyVertices[ring * 16 + column + 48].vy = rsin(second_latitude);
            gHpSkyVertices[ring * 16 + column + 48].vz = rcos(angle) * rcos(second_latitude) >> 12;
            column++;
        } while (column < 16);
        ring++;
        second_latitude += 0x80;
    } while (ring < 7);
}

// FUNCTION: HP.BIN:0x8007AD8C
PACKET *func_8007AD8C(GsOT_TAG *tag, PACKET *packet, int score, int *timer, int paused)
{
    HpRatingTextures textures = D_80092AA4;
    HpRatingTimings timings = D_80092AEC;
    int frame = *timer;
    int offset;

    if (frame < 0)
        return packet;

    if (frame == 0) {
        D_80095A2C = score;
        if (score < 0)
            D_80095A28 = 6;
        else if (score == 0)
            D_80095A28 = 0;
        else if (score < 600)
            D_80095A28 = 1;
        else if (score < 700)
            D_80095A28 = 2;
        else if (score < 800)
            D_80095A28 = 3;
        else if (score < 900)
            D_80095A28 = 4;
        else
            D_80095A28 = 5;
    }

    if (frame < timings.entries[D_80095A28].enter) {
        switch (D_80095A28) {
        case 0:
            if (frame < 5)
                packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], frame << 11, 0);
            else
                packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], ((8 - frame) << 13) / 3 + 4096, 0);
            break;
        case 1:
        case 2:
            offset = timings.entries[D_80095A28].enter - frame;
            packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                offset * offset, -32, D_80095A2C, -104);
            offset = timings.entries[D_80095A28].enter - frame - 4;
            packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -offset * offset - 24, &textures.entries[D_80095A28],
                (frame << 12) / timings.entries[D_80095A28].enter, 0);
            break;
        case 3:
        case 4:
            packet = (PACKET *)func_8007BD1C((unsigned long *)tag, (POLY_FT4 *)packet,
                D_80095A2C, frame);
            packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -40, &textures.entries[D_80095A28],
                (frame << 12) / timings.entries[D_80095A28].enter, (timings.entries[D_80095A28].enter - frame) * 386);
            break;
        case 5:
            packet = (PACKET *)func_8007C0B4((unsigned long *)tag, (POLY_FT4 *)packet,
                D_80095A2C, frame);
            offset = timings.entries[D_80095A28].enter - frame - 2;
            packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                0, -offset * offset - 36, &textures.entries[D_80095A28],
                (timings.entries[D_80095A28].enter - frame) * 368 + 4096, 0);
            break;
        case 6:
            offset = timings.entries[D_80095A28].enter - frame;
            packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                offset * offset, -32, -D_80095A2C, -104);
            offset = frame * frame - (timings.entries[D_80095A28].enter - 1) *
                                     (timings.entries[D_80095A28].enter - 1);
            packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                0, offset - 40, &textures.entries[D_80095A28], 4096, 0);
            break;
        }
    } else {
        frame -= timings.entries[D_80095A28].enter;
        switch (D_80095A28) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            if (frame < timings.entries[D_80095A28].hold) {
                packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], 4096, 0);
                packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -32, D_80095A2C, -104);
            } else {
                frame -= timings.entries[D_80095A28].hold;
                if (frame < timings.entries[D_80095A28].exit) {
                    offset = frame * frame;
                    packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                        offset, -40, &textures.entries[D_80095A28], 4096, 0);
                    packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                        -offset, -32, D_80095A2C, -104);
                } else {
                    *timer = -1;
                }
            }
            break;
        case 0:
            if (frame < timings.entries[D_80095A28].hold) {
                packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -40, &textures.entries[D_80095A28], 4096, 0);
            } else {
                frame -= timings.entries[D_80095A28].hold;
                if (frame < timings.entries[D_80095A28].exit)
                    packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                        frame * frame, -40, &textures.entries[D_80095A28], 4096, 0);
                else
                    *timer = -1;
            }
            break;
        case 6:
            if (frame < timings.entries[D_80095A28].hold) {
                if (frame < 8)
                    packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, (frame - 3) * (frame - 3) - 56, &textures.entries[D_80095A28], 4096, 0);
                else
                    packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -40, &textures.entries[D_80095A28], 4096, 0);
                packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -32, -D_80095A2C, -104);
            } else {
                frame -= timings.entries[D_80095A28].hold;
                if (frame < timings.entries[D_80095A28].exit)
                    packet = (PACKET *)func_8007BAC8((unsigned long *)tag, (POLY_FT4 *)packet,
                        -frame * frame, -32, -D_80095A2C, -104);
                if (frame < 30) {
                    offset = frame * frame;
                    packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, offset - 40, &textures.entries[D_80095A28], 4096, 0);
                } else {
                    *timer = -1;
                }
            }
            break;
        }
    }

    if (*timer >= 0 && !paused)
        (*timer)++;
    return packet;
}

// FUNCTION: HP.BIN:0x8007BAC8
POLY_FT4 *func_8007BAC8(unsigned long *tag, POLY_FT4 *packet,
                       int x, int y, int value, int left)
{
    int position;
    int quotient;
    SPRT *sprite;
    DR_TPAGE *page;

    if (x >= left) {
        for (position = 0; x - position >= left;) {
            sprite = (SPRT *)packet;
            packet = (POLY_FT4 *)((PACKET *)packet + sizeof(SPRT));
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            quotient = value / 10;
            sprite->x0 = x - position;
            position += 12;
            sprite->w = 12;
            sprite->h = 16;
            sprite->v0 = 0xb0;
            sprite->clut = 0x7332;
            sprite->y0 = y;
            sprite->b0 = 128;
            sprite->g0 = 128;
            sprite->r0 = 128;
            sprite->u0 = (value - quotient * 10) * 12 + 128;
            value = quotient;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
            if (value <= 0) break;
        }
    }
    x += 12;
    if (x >= left) {
        sprite = (SPRT *)packet;
        packet = (POLY_FT4 *)((PACKET *)packet + sizeof(SPRT));
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 24;
        sprite->h = 16;
        sprite->u0 = 0x90;
        sprite->v0 = 0x2c;
        sprite->clut = 0x7332;
        sprite->x0 = x;
        sprite->y0 = y;
        sprite->b0 = 128;
        sprite->g0 = 128;
        sprite->r0 = 128;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet = (POLY_FT4 *)((PACKET *)packet + sizeof(DR_TPAGE));
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = 0xe1000000 |
            ((GetGraphType() == 1 || GetGraphType() == 2) ? 0x816 : 0x216);
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007BD1C
POLY_FT4 *func_8007BD1C(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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
        polygon = packet++;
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
            polygon = packet++;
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

// FUNCTION: HP.BIN:0x8007C4E8
PACKET *func_8007C4E8(GsOT_TAG *tag, PACKET *packet, int mode, int *state, int paused)
{
    HpBannerTextures banners = D_80092B34;
    HpMenuTextures icons = D_80092B70;
    HpBounceTimes times = D_80092B90;
    int frame = *state;
    int group, effect, index;
    int offset, y;

    if (frame < 0) {
        return packet;
    }
    if (frame == 0) {
        D_8009AAC0 = 3;
        D_8009AAC4 = times.entries[3];
    }
    effect = mode % 4;
    group = mode / 4;
    index = group == 1;
    if (frame == 0 && group == 2) {
        *state = frame = 36;
    }

    if (frame < 5) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
            6, (5 - frame) * 223 / 5 - 63, -47, &banners.entries[index]);
    } else if ((frame -= 5) < 11) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
            gHpBannerSpacing[frame], -63, -47, &banners.entries[index]);
    } else if ((frame -= 11) < 20) {
        packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
            0, -63, -47, &banners.entries[index]);
    } else {
        frame -= 20;
        switch (effect) {
        case 0:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, -frame * 223 / 5 - 63, -47, &banners.entries[index]);
            } else {
                *state = -1;
            }
            break;
        case 1:
            if (frame < 17) {
                if (frame < 5 && group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -47, &banners.entries[index]);
                }
                offset = 12 - frame;
                y = -offset * offset * 3 / 4;
                if (mode != 13) {
                    packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, y - 5, &banners.entries[2], frame * 4096 / 17, 0);
                } else {
                    packet = (PACKET *)HpAppendScaledRotatedQuad((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, y - 5, &icons.entries[D_8009BC08], frame * 4096 / 17, 0);
                }
            } else if ((frame -= 17) < 193) {
                if (mode != 13) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -63, -44, &banners.entries[2]);
                } else {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                        0, -icons.entries[D_8009BC08].w / 2, -44, &icons.entries[D_8009BC08]);
                }
            } else {
                *state = -1;
            }
            break;
        case 2:
            if (frame < 11) {
                offset = frame * frame - 100;
                packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, offset - 44, &banners.entries[3]);
                if (group != 2) {
                    int top = -32;
                    packet = (PACKET *)func_8007CE28((unsigned long *)tag, (POLY_FT4 *)packet,
                        -32, &banners.entries[index], offset < -31 ? top + 1 : offset);
                }
            } else if ((frame -= 11) < 34) {
                offset = (frame - D_8009AAC4 + 1) * (frame - D_8009AAC4 + 1)
                       - times.entries[D_8009AAC0] * times.entries[D_8009AAC0];
                packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, offset - 44, &banners.entries[3]);
                if (group < 2) {
                    int top = -32;
                    packet = (PACKET *)func_8007CE28((unsigned long *)tag, (POLY_FT4 *)packet,
                        -32, &banners.entries[index], offset < -31 ? top + 1 : offset);
                }
                if (offset >= 0) {
                    --D_8009AAC0;
                    D_8009AAC4 = times.entries[D_8009AAC0] + frame;
                }
            } else if ((frame -= 34) < 165) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -44, &banners.entries[3]);
            } else {
                *state = -1;
            }
            break;
        case 3:
            if (frame < 5) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                    6, (5 - frame) * 223 / 5 - 63, -44, &banners.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -frame * 223 / 5 - 63, -47, &banners.entries[index]);
                }
            } else if ((frame -= 5) < 11) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                    gHpBannerSpacing[frame], -63, -44, &banners.entries[4]);
                if (group != 2) {
                    packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                        6, -(frame + 5) * 223 / 5 - 63, -47, &banners.entries[index]);
                }
            } else if ((frame -= 11) < 194) {
                packet = (PACKET *)AppendShearedSprite((unsigned long *)tag, (POLY_FT4 *)packet,
                    0, -63, -44, &banners.entries[4]);
            } else {
                *state = -1;
            }
            break;
        default:
            *state = -1;
            break;
        }
    }
    if (*state >= 0 && paused == 0) {
        ++*state;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007CE28
POLY_FT4 *func_8007CE28(unsigned long *tag, POLY_FT4 *polygon, int y,
                        SpriteTexture *texture, int height)
{
    unsigned char u, v;
    int bottom;

    ((PrimitiveTag *)polygon)->length = 9;
    polygon->code = 0x2C;
    polygon->x0 = polygon->x2 = -texture->w / 2;
    polygon->x1 = polygon->x3 = (texture->w + 1) / 2;
    bottom = (texture->h + 1) / 2 + y;
    polygon->y2 = polygon->y3 = bottom;
    polygon->y0 = polygon->y1 = bottom + height;
    u = texture->u;
    polygon->u0 = polygon->u2 = u;
    u += (unsigned char)texture->w;
    polygon->u1 = polygon->u3 = u;
    v = texture->v;
    polygon->v0 = polygon->v1 = v;
    v += (unsigned char)texture->h;
    polygon->v2 = polygon->v3 = v;
    polygon->clut = texture->clut;
    polygon->tpage = texture->tpage;
    polygon->r0 = polygon->g0 = polygon->b0 = 0x80;
    ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)tag)->address;
    ((PrimitiveTag *)tag)->address = (unsigned long)polygon;
    return polygon + 1;
}

// FUNCTION: HP.BIN:0x8007E12C
void func_8007E12C(unsigned int preset)
{
    if (preset >= 5) {
        preset = 0;
    }

    gHpUpMask = 0x1000;
    gHpDownMask = 0x4000;
    gHpLeftMask = 0x8000;
    gHpRightMask = 0x2000;
    gHpBit9Mask = 0x200;
    gHpBit10Mask = 0x400;
    gHpSelectMask = 0x100;
    gHpL1Mask = 4;
    gHpL2Mask = 1;
    gHpStartMask = 0x800;

    gHpCircleMask = gHpPathLayouts[preset][0];
    gHpCrossMask = gHpPathLayouts[preset][1];
    gHpTriangleMask = gHpPathLayouts[preset][2];
    gHpSquareMask = gHpPathLayouts[preset][3];
    gHpR1Mask = gHpPathLayouts[preset][4];
    gHpR2Mask = gHpPathLayouts[preset][5];
}

// FUNCTION: HP.BIN:0x8007E23C
void func_8007E23C(BpPathRow *rows)
{
    short i;

    for (i = 0; i < 8; i++) {
        D_8009AAEC[i] = 0;
        D_8009AB0C[i] = 0;
    }
    gHpPathRows = rows;
}

// FUNCTION: HP.BIN:0x8007E294
int func_8007E294(int side, short row, int x, int z, int unused_5, short heading,
                  int speed, int max_speed, short disabled, int unused_10,
                  int direction, short reverse)
{
    short angles[2];
    short movement;
    short error;
    BpTurnChances chances = D_80092C20;
    int buttons = 0;
    int turn;
    int dx, dz, distance;
    short next;

    /* Both paths use the stored coordinates unchanged, even on a reversed course. */
    if (reverse) {
        movement = HpCalculateHeading(D_8009AAEC[side], D_8009AB0C[side], x, z);
    } else {
        movement = HpCalculateHeading(D_8009AAEC[side], D_8009AB0C[side], x, z);
    }
    D_8009AAEC[side] = x;
    D_8009AB0C[side] = z;
    if (disabled)
        return 0;

    if (D_8009AB2C[side] == direction) {
        if (D_8009AB3C[side]) {
            if (direction < 0)
                return 0x2000;
            if (direction > 0)
                return 0x8000;
        }
    } else {
        D_8009AB2C[side] = direction;
        if (rand() % 100 < chances.percent[side])
            D_8009AB3C[side] = 1;
        else
            D_8009AB3C[side] = 0;
    }

    if (HP_PATH_CONTROLS(row)->offset_x[side] || HP_PATH_CONTROLS(row)->offset_z[side]) {
        if (reverse)
            dx = x - (-gHpPathRows[row].x[side] - HP_PATH_CONTROLS(row)->offset_x[side]);
        else
            dx = x - (gHpPathRows[row].x[side] + HP_PATH_CONTROLS(row)->offset_x[side]);
        dz = z - (gHpPathRows[row].z[side] + HP_PATH_CONTROLS(row)->offset_z[side]);
        dx *= dx;
        dz *= dz;
        distance = dx + dz;
        if (distance < 12000000) {
            buttons |= 0x40;
            if (distance < 800000)
                return 0;
            return buttons;
        }
    }

    if (HP_PATH_CONTROLS(row)->flags[side] & 1)
        buttons |= 0x1000;
    else if (HP_PATH_CONTROLS(row)->flags[side] & 2)
        buttons |= 0x4000;
    if (__builtin_abs(heading - movement) > 0x300)
        buttons |= 0x80;

    if (reverse) {
        angles[0] = HpCalculateHeading(x, z, -gHpPathRows[row].x[side], gHpPathRows[row].z[side]);
        next = HP_PATH_CONTROLS(row)->next[side];
        angles[1] = HpCalculateHeading(x, z, -gHpPathRows[next].x[side], gHpPathRows[next].z[side]);
    } else {
        angles[0] = HpCalculateHeading(x, z, gHpPathRows[row].x[side], gHpPathRows[row].z[side]);
        next = HP_PATH_CONTROLS(row)->next[side];
        angles[1] = HpCalculateHeading(x, z, gHpPathRows[next].x[side], gHpPathRows[next].z[side]);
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
    if (HP_PATH_CONTROLS(row)->speed_percent[side] != 100 &&
        max_speed / 100 * HP_PATH_CONTROLS(row)->speed_percent[side] < speed)
        buttons |= 0x80;
    if (buttons & 0x80) {
        if (!(buttons & 0xA000))
            buttons &= 0xFF7F;
    }
    return buttons;
}

// FUNCTION: HP.BIN:0x8008698C
void func_8008698C(short *values, short *indices)
{
    short i, j;
    short temp;

    for (i = 0; i < 5; i++) {
        indices[i] = i;
    }
    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 5; j++) {
            if (values[i] < values[j]) {
                temp = values[i];
                values[i] = values[j];
                values[j] = temp;
                temp = indices[i];
                indices[i] = indices[j];
                indices[j] = temp;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8008ED74
void func_8008ED74(VECTOR *start, VECTOR *end, int distance_start, int distance_end,
                   VECTOR *out)
{
    int total = distance_start + distance_end;

    out->vx = start->vx + (end->vx - start->vx) * distance_start / total;
    out->vy = start->vy + (end->vy - start->vy) * distance_start / total;
    out->vz = start->vz + (end->vz - start->vz) * distance_start / total;
}

// FUNCTION: HP.BIN:0x8008F270
int func_8008F270(int value, char *buffer, int width, char pad)
{
    int i;
    int j;
    int nonnegative;
    char temp;

    if (value < 0) {
        nonnegative = 0;
        value = -value;
    } else {
        nonnegative = -1;
    }

    for (i = 0; value > 0 && (width <= 0 || i < width); i++) {
        buffer[i] = value % 10 + '0';
        value /= 10;
    }
    if (width <= 0)
        width = i;
    if (i == 0)
        buffer[i++] = '0';
    for (; i < width; i++)
        buffer[i] = pad;

    for (i = 0; i < width / 2; i++) {
        temp = buffer[i];
        buffer[i] = buffer[width - i - 1];
        buffer[width - i - 1] = temp;
    }
    buffer[width] = '\0';

    if (pad == '\0') {
        i = 0;
        while (buffer[i] == '\0')
            i++;
        j = 0;
        while (buffer[i] != '\0')
            buffer[j++] = buffer[i++];
        buffer[j] = buffer[i];
    }
    return nonnegative;
}

// FUNCTION: HP.BIN:0x8008F408
void func_8008F408(GsOT_TAG *tag, int font)
{
    *(DR_MODE *)gPacketCursor = ((HpHudFontInit *)gHpFonts)[font].mode;
    ((GsOT_TAG *)gPacketCursor)->p = tag->p;
    tag->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(DR_MODE);
}

// FUNCTION: HP.BIN:0x8008F7F4
void func_8008F7F4(void)
{
    int i;

    gHpFontCount = 0;
    for (i = 0; i < 8; i++) {
        gHpFonts[i].width = 0;
        gHpFonts[i].height = 0;
        gHpFonts[i].texture_x = -1;
        gHpFonts[i].texture_y = -1;
        gHpFonts[i].clut_x = -1;
        gHpFonts[i].clut_y = -1;
    }
}

// FUNCTION: HP.BIN:0x8008F868
int func_8008F868(u_long *tim, short width, short height, short advance_x,
                  short advance_y, int abr)
{
    BpFont *font;
    int index;
    int y;

    if (gHpFontCount < 8) {
        font = (BpFont *)&gHpFonts[gHpFontCount];
        func_8009056C(tim, &font->sprite, &font->draw_mode, abr);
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
        index = gHpFontCount++;
        y = ((unsigned short *)tim)[3];
        font->advance_x = advance_x;
        font->advance_y = advance_y;
        (*(long *)&font->texture_y) = y;
    } else {
        index = -1;
    }
    return index;
}

// FUNCTION: HP.BIN:0x8008FF70
void func_8008FF70(void)
{
    gHpUpMask = 0x1000;
    gHpDownMask = 0x4000;
    gHpLeftMask = 0x8000;
    gHpRightMask = 0x2000;
    gHpTriangleMask = 0x10;
    gHpCrossMask = 0x40;
    gHpSquareMask = 0x80;
    gHpCircleMask = 0x20;
    gHpBit9Mask = 0x200;
    gHpBit10Mask = 0x400;
    gHpSelectMask = 0x100;
    gHpR1Mask = 8;
    gHpR2Mask = 2;
    gHpL1Mask = 4;
    gHpL2Mask = 1;
    gHpStartMask = 0x800;
}

// FUNCTION: HP.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short saved_record;
    int result;
    HpSelectionView *selection;
    CardAudioSettings *audio;
    FileLoadState *assets;

    ResetSerialConnection();
    gHpSelection = &gGameState.players[0].rider;
    D_8009B880 = (CardGameSettings *)((char *)&gGameState + 0x2c);
    audio = (CardAudioSettings *)((char *)&gGameState + 0x46);
    gHpAudioSettings = &audio->cd_volume;
    D_8009BA74 = (int *)((char *)&gGameState + 0x50);
    gSavePending = 0;
    D_8009B870 = (CardGameRecord *)((char *)&gGameState + 0x59c) + gGameState.selection;
    SpuSetKey(0, 0x800000);
    assets = 0;
    if (((HpSelectionView *)gHpSelection)->mode == 0) {
        state->file_5c = 0;
    }
    ConfigureDisplay(320, 240);
    D_8009BAAC = (HpResourceSnapshot *)state->unknown_04;
    saved_record = ((HpSelectionView *)gHpSelection)->record;
    switch (((HpSelectionView *)gHpSelection)->mode) {
    case 0:
    case 5:
        ((HpSelectionView *)gHpSelection)->record = 14;
        break;
    case 1:
        ((HpSelectionView *)gHpSelection)->record = gCdTrackOrder[((HpSelectionView *)gHpSelection)->course];
        break;
    case 2:
    case 3:
    case 4:
        selection = (HpSelectionView *)gHpSelection;
        if (saved_record != 10) {
            selection->record = gCdTrackOrder[saved_record];
        } else {
            selection->record = 0;
        }
        break;
    case 7:
        ((HpSelectionView *)gHpSelection)->record = 15;
        break;
    case 8:
        ((HpSelectionView *)gHpSelection)->record = 20;
        break;
    default:
        ((HpSelectionView *)gHpSelection)->record = 0;
        break;
    }
    result = func_800621D8(state, 0);
    ((HpSelectionView *)gHpSelection)->record = saved_record;
    if (result < 5) {
        if (result > 1) goto process;
    } else if (result == 5) {
        goto finish;
    }
    goto fallback;
process:
    switch (((HpSelectionView *)gHpSelection)->mode) {
    case 0:
        ((HpSelectionView *)gHpSelection)->mode = 1;
        PlayPitchedSample(0xdc9, 0x800000, 12, 192);
        UploadTim(assets->file_13);
        DrawSync(0);
        UploadTim(assets->file_14);
        DrawSync(0);
        HpReleaseLoadedFiles(state);
        return InitializeCourseSelection((unsigned int *)state, 2);
    case 1:
        PlayPitchedSample(0xdc9, 0x800000, 12, 192);
        ((HpSelectionView *)gHpSelection)->mode = 0;
        ++*D_8009BA74;
        if (result == 2) {
            HpReleaseLoadedFiles(state);
            result = InitializeCourseSelection((unsigned int *)state, 1);
            state->file_5c = 0;
            return result;
        }
        QueueModeAssets((ModeAssetLoadState *)state, result == 4);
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
    QueueModeAssets((ModeAssetLoadState *)state, 0);
    goto finish;
fallback:
    ResetSerialConnection();
    QueueFileSet(state, 1);
finish:
    ShowCardMessage();
    return 3;
}

// FUNCTION: HP.BIN:0x8005B474
int func_8005B474(void)
{
    int character = gHpSelection[0];
    int course = gHpSelection[10];
    CVECTOR color;
    int i;
    int allocation_offset;
    int allocation_size;
    int tag_offset;
    int value;
    int special;
    HpCleanupResource **player;

    color = D_80091894;
    i = 0;
    player = &gHpPlayers;
    allocation_offset = 0;
    do {
        void *companion;
        int side;

        *player = AllocateFromHeapStart(sizeof(HpRideResource));
        companion = AllocateFromHeapStart(0x1B8);
        *(void **)((unsigned char *)&gHpPlayerCompanion + allocation_offset) = companion;
        if (*player == 0) return 0;
        if (companion == 0) return 0;

        (*player)->allocation = HpAllocateTrail(1, gHpSelection[10] == 6 ? &color : 0);
        HpResetTrail((*player)->allocation);
        ((BpAnimationState *)((*player)->unknown_0000 + 0x1E4))->object_buffer =
            (GsDOBJ3 *)(D_8009949C->unknown_0080 + i * sizeof(HpRider));
        ((BpAnimationState *)((*player)->unknown_0000 + 0x1E4))->coordinates =
            (GsCOORDINATE2 *)(D_8009949C->unknown_0080 + 0x300 + i * sizeof(HpRider));
        ((BpAnimationState *)((*player)->unknown_0000 + 0x1E4))->parameters =
            (GsCOORD2PARAM *)(D_8009949C->unknown_0080 + 0xD00 + i * sizeof(HpRider));

        side = i != 0;
        if (i == 0) {
            special = character == 6;
        } else {
            value = gHpSelection[5];
            special = value == 6;
        }
        HpSetupRiderAnimation((*player)->unknown_0000 + 0x1E4,
                      &((HpRotationOwner *)*player)->slope_coordinate, side, -special);
        player++;
        allocation_offset += sizeof(void *);
        i++;
    } while (i < 1);

    i = 0;
    allocation_size = 0x20C0;
    tag_offset = 0;
    do {
        GsOT_TAG *tags;

        tags = AllocateFromHeapStart(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&gHpFirstOrderingTableTags + tag_offset) = tags;
        if (tags == 0) return 0;
        tags = AllocateFromHeapStart(allocation_size);
        *(GsOT_TAG **)((unsigned char *)&gHpSecondOrderingTableTags + tag_offset) = tags;
        if (tags == 0) return 0;
        i++;
        tag_offset += 2 * sizeof(GsOT_TAG *);
    } while (i < 1);

    gHpRunWorkspace = AllocateFromHeapStart(20 * sizeof(*gHpRunWorkspace));
    if (gHpRunWorkspace == 0) return 0;

    {
        int course_index = (short)course;
        int color_index = course_index * 2;

        gHpCourseColorIndex = course;
        func_8007854C(gHpCourseColors[course_index].sky.r, gHpCourseColors[course_index].sky.g,
                      gHpCourseColors[course_index].sky.b, value = gHpPlayerSetupModes[course_index].heading,
                      gHpPlayerSetupModes[course_index].pitch);
    }
    return -1;
}

// FUNCTION: HP.BIN:0x8005BCB0
int func_8005BCB0(int mode, int end_frame)
{
    int limit;
    unsigned int previous_buttons2;
    unsigned short run;
    short result;
    unsigned int buttons;
    /* The OT index, input sample, saved active flag and nearby slot do not overlap. */
    unsigned int work;
    unsigned int previous_buttons;
    unsigned int pressed;
    HpImpactCamera *camera;
    int phase;
    BpMenuEntry *event;
    int index;
    HpRunPlayer *player;
    HpCleanupResource **players;
    GsOT *draw_ot;
    unsigned char shade;
    BpNearbyPlayer *nearby;
    int value;
    short run_count;
    short current_run;
    int scratch;
    /* Reused for the history loop, saved flags and remaining run time. */
    int frame_or_time;
    short section;
    unsigned int buttons2;
    HpRunPlayer *primary;
    int can_pause;
    int resume_state;
    int state;
    int menu_result;
    int pause_controller;
    int previous_remaining;
    int idle_frames;
    unsigned short volume;
    int fade_step;
    int fade_start;

    buttons = 0;
    menu_result = -1;
    buttons2 = 0;
    pause_controller = -1;
    previous_remaining = 0;
    idle_frames = 150;
    {
        HpRunDelays delays = { 150, 150 };

        fade_step = 5;
        volume = 0;
        fade_start = end_frame - 255 / fade_step;
        phase = end_frame;
        primary = (HpRunPlayer *)gHpPlayers;
        if (fade_start == end_frame)
            fade_start = end_frame - 1;

        gHpGameplayMode = mode;
        PlayPitchedSample(0x5ce, 0x100000, 0x21, 0);
        func_8007D814(4, 0);
        gHpRunAccumulator = primary->times[0] + *gHpCourseValues;
        gHpPacketBuffers[0] = AllocateFromHeapStart(120000);
        if (gHpPacketBuffers[0])
            gHpPacketBuffers[1] = AllocateFromHeapStart(120000);
        ExchangeSerialByte(-1, 2);
        if (end_frame == 0)
            gHpGameplayMode = 2;

        /* The first word in each saved pose holds the controller bits. */
        if (gHpGameplayMode == 2) {
            state = 0;
            HpRunPlayerSequence((HpTransitionPlayer *)primary, 0, 4);
            index = 0;
            do {
                player = (HpRunPlayer *)(&gHpPlayers)[index];
                run = player->run + 1;
                player->run = run;
                player->times[(short)run] = 0;
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->poses[frame_or_time].position.vx = 0;
                index++;
            } while (index < 1);
        } else {
            state = 3;
            if (gHpGameplayMode != 8)
                HpSetCameraState((HpCleanupResource *)primary, 5);
            HpRunPlayerSequence((HpTransitionPlayer *)primary, 0, 3);
            index = 0;
            do {
                player = (HpRunPlayer *)(&gHpPlayers)[index];
                for (frame_or_time = 0; frame_or_time < 3; frame_or_time++)
                    player->poses[frame_or_time].position.vx = 0;
                index++;
            } while (index < 1);
            fade_step = 255 / (phase - fade_start);
        }
        D_80099498->previous_mode = D_80099498->mode;
        can_pause = -(unsigned int)(state != 3);
        resume_state = state;
        if (gHpSelection[11] >= 0)
            PlayCdAudioTrack(gHpSelection[11], 2);

        while (!D_80099488) {
            {
                GsOT *ot;
                int buffer;

                work = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gHpPacketBuffers[buffer]);
                ot = &gHpOrderingTables[buffer];
                do {
                    (&gHpActiveOrderingTable)[work] = &ot[work * 2];
                    ClearOTagR((u_long *)ot[work * 2].org, 0x800);
                    work++;
                } while ((int)work < 1);
            }

            previous_buttons = buttons;
            buttons = HpReadBothControllers();
            work = HpIgnoreButtons(buttons);
            previous_buttons2 = buttons2;
            buttons2 = work;

            /* Modes 6 through 8 replay the recorded inputs. */
            if (gHpGameplayMode < 9) {
                index = 0;
                if (gHpGameplayMode <= 5)
                    goto use_controller;
                do {
                    player = (HpRunPlayer *)(&gHpPlayers)[index];
                    frame_or_time = player->frame;
                    index++;
                    player->poses[0].position.vx = (unsigned short)player->input_history[frame_or_time];
                } while (index < 1);
            } else {
                index = 0;
            use_controller:
                players = &gHpPlayers;
                do {
                    player = (HpRunPlayer *)*players;
                    if (index == 0 || !player->playback) {
                        player->poses[0].position.vx = buttons;
                    } else {
                        frame_or_time = player->frame;
                        player->poses[0].position.vx = (unsigned short)player->input_history[frame_or_time];
                    }
                    players++;
                    index++;
                } while (index < 1);
            }

            draw_ot = gHpActiveOrderingTable;
            if (D_8009BAF0 != 0) {
                gHpAdditiveFadeTile.r0 = D_8009BAF0;
                gHpAdditiveFadeTile.g0 = D_8009BAF0;
                gHpAdditiveFadeTile.b0 = D_8009BAF0;
                *(TILE *)gPacketCursor = gHpAdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                HpAppendDrawModeCopy(&draw_ot->org[3], &gHpAdditiveDrawMode);
            }
            draw_ot = gHpActiveOrderingTable;
            shade = primary->shade;
            if (shade != 0) {
                gHpAdditiveFadeTile.r0 = shade;
                gHpAdditiveFadeTile.g0 = shade;
                gHpAdditiveFadeTile.b0 = shade;
                *(TILE *)gPacketCursor = gHpAdditiveFadeTile;
                ((GsOT_TAG *)gPacketCursor)->p = draw_ot->org[3].p;
                draw_ot->org[3].p = (unsigned long)gPacketCursor;
                gPacketCursor += sizeof(TILE);
                HpAppendDrawModeCopy(&draw_ot->org[3], &gHpAdditiveDrawMode);
            }
            if (gHpGameplayMode == 2) {
                if (buttons & 0x20) {
                    if (gHpAudioSettings[1] && ((buttons ^ previous_buttons) & buttons & 1)) {
                        gHpHudPolygonFrame = -(unsigned int)(gHpHudPolygonFrame == 0);
                    }
                    if (gHpAudioSettings[0] && ((buttons ^ previous_buttons) & buttons & 2)) {
                        D_8009A770 = -(unsigned short)(D_8009A770 != -1);
                    }
                }
            } else {
                index = 0;
                if (D_8009BAF0 == 0) {
                    if (gHpGameplayMode == 8) {
                        index = -(((buttons ^ previous_buttons) & buttons & 0x8f0) != 0);
                    } else if ((((buttons ^ previous_buttons) & buttons & 0x800) != 0) ||
                               (((buttons2 ^ previous_buttons2) & buttons2 & 0x800) != 0)) {
                        index = -1;
                    }
                }
                if (index == -1) {
                    fade_start = primary->frame;
                    phase = fade_start + 255 / fade_step;
                    if (primary->last_frame < phase) {
                        fade_step = 0xff / (primary->last_frame - fade_start);
                    }
                }
                if (fade_start <= primary->frame) {
                    if (primary->frame == fade_start) {
                        FadeCdAudio(4);
                    }
                    limit = D_8009BAF0 + fade_step;
                    limit = limit > 255 ? 255 : limit;
                    D_8009BAF0 = (unsigned char)limit;
                    if (limit == 255) {
                        D_80099488 = 3;
                    }
                }
            }
            if (gHpFirstControllerState && state == 0 && D_80099498->mode != 3) {
                state = 2;
                resume_state = 0;
                menu_result = -1;
                pause_controller = -1;
                HpPauseGameplayAudio();
            }
            switch (state) {
            case 0:
            case 3:
                if (can_pause && D_80099498->mode != 3) {
                    if (((buttons ^ previous_buttons) & buttons & 0x800) != 0) {
                        resume_state = state;
                        state = 2;
                        menu_result = -1;
                        pause_controller = -(unsigned int)(((buttons ^ previous_buttons) & buttons & 0x800) != 0);
                    }
                    if (state - 1U < 2) {
                        QueueSample(0x16, 0x80);
                        HpPauseGameplayAudio();
                    }
                }

                for (index = 0; index < 1; index++) {
                    player = (HpRunPlayer *)(&gHpPlayers)[index];
                    camera = player->camera;
                    if (index != 0) {
                        frame_or_time = gHpRunFrameOrTime;
                        gHpRunFrameOrTime = 0;
                    }
                    work = (unsigned short)player->active;
                    switch (camera->mode) {
                    case 3:
                        player->active = 0;
                        func_80074B20(player, 0);
                        ((BpViewState *)camera)->unknown_06 = -1;
                        break;
                    case 4:
                        if (player->view > 0)
                            goto normal_motion;
                        player->active = 0;
                        HpUpdateRespawnState((HpFramePlayer *)player, 0, -1);
                        break;
                    default:
                    normal_motion:
                        if (((BpViewState *)camera)->unknown_06 != 0) {
                            HpSetCameraState((HpCleanupResource *)player, camera->previous_mode);
                            ((BpViewState *)camera)->unknown_06 = 0;
                        }
                        camera->previous_mode = camera->mode;
                        func_80065104(player, 0, 0);
                        if (player->value_5220 != 0)
                            HpUpdateImpactCamera((HpImpactPlayer *)player, 60, (VECTOR *)&player->poses[0].position.vy);
                        break;
                    }
                    if (index != 0)
                        gHpRunFrameOrTime = frame_or_time;
                    player->active = work;
                    player->rotation.vy = (int)((unsigned int)player->rotation.vy << 20) >> 20;
                    player->pitch = (int)((unsigned int)player->pitch << 20) >> 20;
                }
                if (D_8009948C >= 0)
                    D_8009948C++;
                break;
            case 1:
                if (((buttons ^ previous_buttons) & buttons & 0x800) ||
                    ((buttons2 ^ previous_buttons2) & buttons2 & 0x800)) {
                    state = resume_state;
                    HpResumeGameplayAudio();
                    pause_controller = -1;
                }
                pressed = (buttons ^ previous_buttons) & buttons & 0x100;
                if (pressed || ((buttons2 ^ previous_buttons2) & buttons2 & 0x100)) {
                    state = 2;
                    pause_controller = -(unsigned int)(pressed != 0);
                }
                break;
            case 2:
                HpSetFontStyle(gHpHudFont, 0, 0x80, 0x80, 0x80);
                func_8008F6A8(gHpActiveOrderingTable->org + 3, gHpHudFont, D_80091898, -1, 13, 0);
                /* X is loaded as an unsigned halfword before the signed argument conversion. */
                if (pause_controller == -1) {
                    scratch = (unsigned short)gHpPauseMenuX;
                    menu_result = func_800740E4(gHpActiveOrderingTable, D_8009BC48, 6, (short)scratch,
                                               gHpPauseMenuY, buttons, previous_buttons);
                } else if (pause_controller == 0) {
                    scratch = (unsigned short)gHpPauseMenuX;
                    menu_result = func_800740E4(0, D_8009BC48, 6, (short)scratch,
                                               gHpPauseMenuY, buttons2, previous_buttons2);
                }
                switch (menu_result) {
                case 3:
                    D_80099488 = 1;
                    break;
                case 5:
                    D_80099488 = 3;
                    break;
                case 4:
                    D_80099488 = 2;
                    break;
                case -2:
                case 0:
                case 1:
                case 2:
                default:
                    HpResetTransitionCounter();
                    menu_result = -1;
                    pause_controller = -1;
                    state = resume_state;
                    HpResumeGameplayAudio();
                    break;
                case -1:
                    break;
                }
                break;
            }

            HpInitializePlayerHud(gHpGameplayMode, 0);
            index = 0;
            HpUpdatePlayerSound((HpCleanupResource *)primary, primary->render_index);
            HpInitializeCourseHeading();

            /* The nearby player list skips the current player. */
            do {
                player = (HpRunPlayer *)(&gHpPlayers)[index];
                frame_or_time = 0;
                do {
                    limit = 30;
                    if (index != frame_or_time) {
                        work = index < frame_or_time ? frame_or_time - 1 : frame_or_time;
                        nearby = (BpNearbyPlayer *)((unsigned char *)player +
                                                    (0x7fc + (short)work * sizeof(*nearby)));
                        value = player->poses[1].index;
                        if (value == ((HpRunPlayer *)(&gHpPlayers)[frame_or_time])->poses[1].index) {
                            limit = 3;
                            nearby->player = frame_or_time;
                        } else if (value == ((HpRunPlayer *)(&gHpPlayers)[frame_or_time])->poses[1].index + 1) {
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
                    frame_or_time++;
                } while (frame_or_time < 1);
                index++;
            } while (index < 1);

            switch (gHpGameplayMode) {
            case 2:
                limit = ((primary->speed * 36 / 10) * 17) / 11;
                if (limit < (primary->motion.speed >> 1)) {
                    if (state == resume_state && primary->record->pose <= 0)
                        idle_frames--;
                } else {
                    idle_frames = 150;
                }
                if (idle_frames == 0) {
                    HpQueueAvailableVoice(-1);
                    idle_frames = 150;
                }
                if (D_8009948C >= 0)
                    gHpRunAccumulator = func_8005F664(gHpRunAccumulator, D_8009948C * 33);

                /* Only the primary countdown advances in this single-player loop. */
                limit = 1;
                for (index = 0; index < limit; index++) {
                    player = (HpRunPlayer *)(&gHpPlayers)[index];
                    run_count = player->run;
                    if (run_count > 0) {
                        current_run = run_count;
                        scratch = gHpRunAccumulator;
                        if (run_count > 3)
                            current_run = 3;
                        frame_or_time = scratch - player->times[current_run];
                        if (frame_or_time >= 0) {
                            player->remaining = frame_or_time;
                            if (frame_or_time / 1000 == 10 && previous_remaining / 1000 != 10)
                                HpQueueAvailableVoice(0x38);
                            (&delays.primary)[index] = 30;
                        } else {
                            if (state == resume_state) {
                                camera = player->camera;
                                if ((unsigned int)((unsigned short)camera->mode - 3) > 1) {
                                    if ((&delays.primary)[index] > 0) {
                                        player->velocity.vx /= 2;
                                        player->velocity.vz /= 2;
                                    } else {
                                        D_80099488 = 4;
                                    }
                                }
                                (&delays.primary)[index]--;
                            }
                            player->remaining = 0;
                        }
                        if (index == limit - 1)
                            previous_remaining = frame_or_time;
                    }
                }

                /* Trigger each course sound once, on crossing into its section. */
                index = 0;
                do {
                    event = (BpMenuEntry *)(index * sizeof(*event) + (unsigned int)D_8009A774);
                    if (event->enabled) {
                        section = primary->poses[1].index;
                        if (section == event->value && primary->poses[2].index != section) {
                            /* The prior input is dead here. Reuse its slot for the sound ID. */
                            previous_buttons = (unsigned short)event->unknown;
                            event->enabled = 0;
                            if ((short)previous_buttons == -1)
                                primary->value_07d4 = 0;
                            HpQueueAvailableVoice((short)previous_buttons);
                        }
                    }
                    index++;
                } while (index < 10);

                scratch = gHpSelection[10];
                index = primary->poses[0].index;
                if (scratch == 2 || scratch == 9) {
                    if (index >= gHpMenuRanges[scratch].first && index <= gHpMenuRanges[scratch].last)
                        volume++;
                    else
                        volume -= 5;
                }
                if ((short)volume > 128) {
                    volume = 0x80;
                }
                if ((short)volume < 0) {
                    volume = 0;
                }
                if (state == resume_state) {
                    SetVoiceVolume(0x100000, (short)volume);
                } else {
                    SetVoiceVolume(0x100000, 0);
                }
                break;
            case 6:
            case 7:
            case 9:
                if (end_frame <= primary->frame) {
                    D_80099488 = 3;
                }
                break;
            case 8:
                if (end_frame <= primary->frame) {
                    D_80099488 = 3;
                }
                HpSetFontStyle(gHpHudFont, 0, 0x40, 0x40, 0x80);
                HpSetFontStyle(gHpHudFont, 0, 0x80, 0x80, 0x80);
                if ((primary->frame & 0x30) != 0) {
                    HpSetFontStyle(gHpHudFont, 0, 0x40, 0x40, 0x80);
                    HpDrawFinalHudIcon(gHpActiveOrderingTable);
                    func_8008F6A8(gHpActiveOrderingTable->org + 3, gHpHudFont, D_800918A0, -1, 14, 0);
                    HpSetFontStyle(gHpHudFont, 0, 0x80, 0x80, 0x80);
                }
            }
            HpRenderGameplayFrame(state, resume_state, -1);
            index = -1;
            if (*(short *)((unsigned char *)primary->record + 0x66) == 0)
                D_80099488 = 5;
            if (gSerialLinkState == index) {
                D_80099488 = 3;
                ResetCounters();
            }
        }

        if (gHpGameplayMode == 6)
            D_80099488 = 8;
        FadeCdAudio(4);
        SpuSetKey(0, 0x1880ff);
        switch (D_80099488) {
        case 5:
            primary->last_frame = primary->frame;
            result = func_80073500(primary, 0);
            break;
        case 4:
        case 6:
        case 7:
            HpStopNoiseVoices(0);
            /* This caller also clears a2. The two-player routine ignores it. */
            ((void (*)())HpRunPlayerTransition)((HpFinishPlayer *)primary, (HpFinishPlayer *)0, 0);
            do {
                GsOT *ot;
                int buffer;

                previous_buttons = 0;
                buffer = GsGetActiveBuff();
                GsSetWorkBase(gHpPacketBuffers[buffer]);
                ot = &gHpOrderingTables[buffer];
                do {
                    (&gHpActiveOrderingTable)[previous_buttons] = &ot[previous_buttons * 2];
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

        if (gHpGameplayMode == 2)
            HpResetRunScore(&primary->scores[primary->score_index]);
        DrawSync(0);
        FreeHeapBlock(gHpPacketBuffers[0]);
        FreeHeapBlock(gHpPacketBuffers[1]);
        StopCdAudio();
        SpuSetKey(0, 0x7f0000);
        if (D_80099488 == 5) {
            index = 0;
            do {
                HpRunPlayer *finished = (HpRunPlayer *)(&gHpPlayers)[index];
                index++;
                finished->finish_frame = finished->frame;
            } while (index < 1);
        }
        if (result == -1) {
            result = func_8005F768((HpResultState *)primary);
        } else if (result == -2) {
            result = HpOpenPlayerMenu((HpRideResource *)primary);
        }
        StopCdAudio();
        ReleaseSoundFlag();
        SpuSetKey(0, 0x7f80ff);
        return result;
    }
}

// FUNCTION: HP.BIN:0x8005E808
void func_8005E808(GsOT *ot, HpCleanupResource *resource, int from, int to)
{
    HpHudPlayer *player = (HpHudPlayer *)resource;
    int different = -(from != to);
    HpHudState *hud = &player->hud;
    int index = player->score_index - 1;
    HpHudMotion *motion = &player->motion;
    unsigned short penalty;
    int value;
    int half_turns;

    if (index < 0) {
        index = 0;
    }
    penalty = player->penalty;
    if (player->camera->mode == 1 || ((HpSelectionView *)gHpSelection)->mode == 6) {
        player->position = HpSlideHudIcon(ot, player->move_left, player->position, 0, 0);
    } else {
        player->position = 200;
    }

    func_8006B9E4(ot, 2, hud->unknown_1c, different, hud->mode);
    HpDrawAnimatedValue(ot, &hud->frame, different, player->count);
    HpDrawAnimatedBackground(ot, hud->unknown_0c, different);
    if (D_8009A770 != 0) {
        value = 120;
        func_8006B2BC(ot, &player->records[index], hud->unknown_44, different, value);
    }
    if (to != 3) {
        half_turns = motion->half_turns;
        if (half_turns != 0) {
            value = half_turns * 180;
            if (value < 0) {
                value = -value;
            }
            HpDrawSlidingCounter(ot, &hud->rotation_counter, different, value, hud->rotation_direction);
        }
        value = -1;
        HpDrawRunSplits(ot, player->times, player->run, player->records,
                      player->score_index, 0, 0, value, penalty);
    }
}

// FUNCTION: HP.BIN:0x8005F664
unsigned int func_8005F664(unsigned int time, int elapsed)
{
    int index = 0;
    HpCheckpointView *player;
    int run;
    int previous;

    for (; index < 1; index++) {
        player = (HpCheckpointView *)(&gHpPlayers)[index];
        run = player->run;
        previous = player->previous_run;
        if (run < 4) {
            player->times[previous] = elapsed;
            if (player->order == 1) {
                D_8009A7BC[previous] = elapsed;
            }
        }
        if (run >= 2 && previous < run) {
            previous = run < 4;
            if (previous) {
                player->timer = 0;
                player->state = 0;
                player->difference = elapsed - player->times[run - 2]
                    - D_8009B870->words[run - 2];
            }
            if (index == 0) {
                if (previous) {
                    player->times[run] = elapsed;
                    time += gHpCourseValues[run - 1];
                } else {
                    D_80099488 = 5;
                }
            }
        } else {
            if (player->state == 0) {
                player->state = -1;
            }
        }
    }
    return time;
}

// FUNCTION: HP.BIN:0x80060704
void func_80060704(HpControlPlayer *control, int unused, int frozen)
{
    HpPathOwner *player = (HpPathOwner *)control;
    int *position = player->position;
    HpSlopeState *state = &player->state->state;
    int height_difference = player->reference_height - player->position[1];
    short pose = player->pose;
    short pitch = state->motion.mode;
    int heading = state->motion.value;
    int height = state->motion.negative_height;
    short moving = player->moving;
    VECTOR offset;
    int selected, previous, sample, difference;
    long angle;
    HpMotionSample *current, *other;
    MATRIX *matrix;

    if (frozen == 0) {
        selected = state->motion.selected;
        previous = selected - 3;
        if (previous < 0) {
            previous = selected + 1;
        }
        current = &state->motion.samples[selected];
        other = &state->motion.samples[previous];

        difference = current->x - other->x;
        angle = difference * difference;
        difference = current->z - other->z;
        angle += difference * difference;
        angle = SquareRoot0(angle);
        difference = current->y - other->y;
        if (moving != 0) {
            difference += height_difference * 2;
        }
        angle = ratan2(difference, angle);
        sample = (angle * 3600) >> 12;
        if (sample > 0) {
            sample = sample > 800 ? 800 : sample;
        } else {
            sample = sample < -800 ? -800 : sample;
        }
        pitch = HpSmoothMotionAngle(&state->motion, sample, pitch);

        selected = state->motion.selected + 1;
        current = state->motion.samples;
        if (selected < 4) {
            current += selected;
        }
        offset.vx = current->x - position[0];
        offset.vy = current->y - position[1];
        offset.vz = current->z - position[2];
        sample = ratan2(offset.vx, offset.vz);
        difference = sample - heading;
        difference = (int)((unsigned int)difference << 20) >> 20;
        if (difference < -91 || difference > 91) {
            if (difference > 0) {
                heading += 91;
            } else {
                heading -= 91;
            }
        } else {
            heading = sample;
        }
        heading = (int)((unsigned int)heading << 20) >> 20;
        height = -state->motion.height;
    }

    state->transform.matrix = gIdentityMatrix;
    sample = (pitch * 4096) / 3600;
    matrix = &state->transform.matrix;
    RotMatrixX(sample, matrix);
    RotMatrixY(heading, matrix);
    state->transform.matrix.t[1] = height;
    state->transform.value_7c = 0;
    state->transform.value_34 = 0;
    state->transform.rotation.vx = sample;
    state->transform.rotation.vy = heading;
    state->transform.rotation.vz = 0;
    state->motion.mode = pitch;
    state->motion.value = heading;
    state->motion.negative_height = height;
    ((HpSlopeExtended *)state)->saved_height = pose;
}

// FUNCTION: HP.BIN:0x80061080
int func_80061080(HpCleanupResource *resource, int frozen)
{
    HpViewState *state = ((HpViewOwner *)resource)->state;
    int current = ((HpViewOwner *)resource)->input_current;
    int previous = ((HpViewOwner *)resource)->input_previous;
    int mode = state->mode;
    int result = 0;
    HpViewWork work;
    long angle;
    int action;
    long speed;
    int turn;

    if (((HpViewOwner *)resource)->record->pose >= 0) {
        angle = 0;
        HpResetPlayerPose((HpRampOwner *)resource);
        goto finish;
    }
    work.value = state->timer;
    if (work.value >= 0) {
        work.value++;
        if (work.value < 4) {
            angle = 100;
            if (mode == 0) {
                state->height = 250 + work.value * angle / 4;
                state->view.vpz = work.value * 128;
            } else {
                int remaining = 4 - work.value;
                state->height = 250 + remaining * angle / 4;
                state->view.vpz = remaining * 128;
            }
            /* Keep the zero store ahead of the height reload. */
            do {
                state->view.vrz = 0;
            } while (0);
            state->saved_height_086 = state->height;
            mode = 1;
        } else {
            HpSetCameraState(resource, mode);
            work.value = -1;
        }
        state->timer = work.value;
    }
    action = ((HpViewOwner *)resource)->action;
    if (action >= 44) action -= 42;
    result = -1;
    switch (mode) {
    case 5:
        result = func_80080AB0((HpViewOwner *)resource);
        state->active = 0;
        break;
    case 2:
        /* Scope the transform separately to preserve register allocation. */
        do {
            work.state = ((HpViewOwner *)resource)->state;
            work.state->coordinate.coord = gIdentityMatrix;
            RotMatrixX(1024, &work.state->coordinate.coord);
            work.state->coordinate.coord.t[1] = -1000;
            work.state->coordinate.super = 0;
            work.state->coordinate.flg = 0;
            work.state->saved_pose = ((HpViewOwner *)resource)->pose;
        } while (0);
        state->active = 0;
        break;
    case 1:
        if (action == 7) {
            int pitch = ((HpViewOwner *)resource)->target_pitch;
            if (((HpViewOwner *)resource)->reverse != 0) ((HpViewOwner *)resource)->target_pitch = pitch - 170;
            else ((HpViewOwner *)resource)->target_pitch = pitch + 170;
        } else if (action == 8) {
            ((HpViewOwner *)resource)->target_pitch = ((HpViewOwner *)resource)->pitch + ((HpViewOwner *)resource)->target_pitch -
                ((((HpViewOwner *)resource)->pitch + ((HpViewOwner *)resource)->target_pitch) >> 2);
        } else {
            ((HpViewOwner *)resource)->target_pitch = ((HpViewOwner *)resource)->pitch;
        }
        work.value = ((HpViewOwner *)resource)->pitch;
        ((HpViewOwner *)resource)->target_pitch = (int)((unsigned int)((HpViewOwner *)resource)->target_pitch << 20) >> 20;
        ((HpViewOwner *)resource)->pitch = ((HpViewOwner *)resource)->target_pitch;
        state->active = HpUpdateMotionTransform((HpSlopeOwner *)resource, state->active, frozen);
        ((HpViewOwner *)resource)->pitch = work.value;
        break;
    case 0:
        angle = ((HpViewOwner *)resource)->velocity.vx >> 6;
        work.value = angle * angle;
        angle = ((HpViewOwner *)resource)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + angle * angle);
        func_80060704((HpControlPlayer *)resource, ((speed * 36 / 10) * 17) / 11, frozen);
        state->active = 0;
        break;
    case 6:
        angle = ((HpViewOwner *)resource)->velocity.vx >> 6;
        work.value = angle * angle;
        angle = ((HpViewOwner *)resource)->velocity.vz >> 6;
        speed = SquareRoot12(work.value + angle * angle);
        func_80060704((HpControlPlayer *)resource, ((speed * 36 / 10) * 17) / 11, frozen);
        state->active = 0;
        state->coordinate.coord.t[1] += 50;
        break;
    case 3:
    case 4:
        break;
    }
    if (frozen == 0) {
        if (state->mode == 1) {
            if (((HpViewOwner *)resource)->reverse) turn = ((HpViewOwner *)resource)->turn;
            else turn = -((HpViewOwner *)resource)->turn;
            angle = turn * 360;
            if (previous != 0) {
                work.value = (current - previous) * (90 - angle / 4096) * 128;
                angle += work.value;
            }
            state->view.rz = angle;
            goto finish;
        }
        angle = 0;
        if (state->mode != 5) {
            state->view.rz = 0;
            goto finish;
        }
    }
    angle = state->view.rz;
finish:
    state->view.super->flg = 0;
    GsSetRefView2L(&state->view);
    state->view.rz = angle;
    return result;
}

// FUNCTION: HP.BIN:0x80061B30
int func_80061B30(HpRideResource *owner, int turn_limit, int damping)
{
    int x = owner->velocity.vx;
    int z = owner->velocity.vz;
    short heading = owner->angle;
    int signed_heading;
    int speed, angle, delta;
    int absolute_delta, folded_delta;

    delta = x >> 6;
    speed = delta * delta;
    delta = z >> 6;
    speed += delta * delta;
    speed = SquareRoot12(speed);
    angle = ratan2(-x, -z);
    signed_heading = (unsigned short)heading << 16;
    signed_heading >>= 16;
    delta = ((angle - signed_heading) << 20) >> 20;
    absolute_delta = abs(delta);
    folded_delta = absolute_delta;
    if (folded_delta > 0x400) {
        folded_delta = 0x800 - absolute_delta;
    }
    speed = (speed * (0x400 - folded_delta / damping)) >> 10;

    if (turn_limit < folded_delta) {
        int step = turn_limit;
        if (delta < 0) {
            step = -step;
        }
        delta = step;
        if (absolute_delta >= 0x400) {
            angle += delta;
        } else {
            angle -= delta;
        }
    } else if (absolute_delta < 0x400) {
        angle = heading;
    } else {
        angle = ((heading - 0x800) << 20) >> 20;
    }

    x = -(speed * rsin(angle));
    z = -(speed * rcos(angle));
    owner->velocity.vx = x >> 12;
    owner->velocity.vz = z >> 12;
    return -(absolute_delta < 0x400);
}

// FUNCTION: HP.BIN:0x800621D8
int func_800621D8(FileLoadState *state, int mode)
{
    int duration;
    short success;
    short special;
    int first, second;
    short *volume;
    short *settings;
    int initial_mode;
    short saved_record;
    HpCleanupResource **cursor;
    HpCleanupResource **resources;
    short course;
    int index;

    SetDispMask(1);
    duration = 0x1b8;
    if (mode < 0) {
        D_8009A864 = ((int *)&gCourseScoreLimits[28])[-mode];
    }
    settings = gHpSelection;
    volume = gHpAudioSettings;
    first = settings[0x12];
    second = settings[0x13];
    volume[0] = 0;
    volume[1] = 0;
    first = first != 0;
    second = -(second != 0);
    gHpRiderCourseIndex = first;
    gHpCourseEffectIndex = second;

    success = func_800628DC(state, settings);
    success &= func_8005B474();
    success &= HpAllocateHudSprites();
    success &= HpAllocateDigitSprites();
    HpSaveCoursePalette();
    HpLoadCourseSoundBanks();
    HpInitializeHudSprites();
    HpInitializeDigitSprites();

    if (success != 0) {
        func_80063270(gHpSceneModel, gHpRenderEntries, gHpSceneCoordinates->coordinate_count);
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

    if ((unsigned int)mode < 2) goto finished;
    if ((unsigned int)(mode - 10) < 2) goto finished;
    resources = &gHpPlayers;
    for (;;) {
        if ((unsigned int)(mode - 12) < 2) goto finished;
        course = ((HpSelectionView *)gHpSelection)->course;
        special = -(course == 1);
        if (course == 6) special = -1;
        if (course == 15) special = -1;
        HpInitializeCourseSession(gHpSelection, mode, 0, special);
        HpInitializeClipping(gHpCameraClipParameter, 400);
        HpInitializeRandomPoints(300);
        if (mode < 6) {
            if (mode >= 2) mode = func_8005BCB0(2, 0);
        }
        if (mode >= 6 && (mode < 9 || (special = -1, mode == 9))) {
            HpInitializeCourseSession(gHpSelection, mode, -1, special);
            saved_record = ((HpSelectionView *)gHpSelection)->record;
            switch (mode) {
            case 6:
            case 7:
                duration = ((HpRunPlayer *)gHpPlayers)->finish_frame;
                ((HpSelectionView *)gHpSelection)->record = 16;
                break;
            case 8:
                duration = 1800;
                index = rand();
                HpSetCameraState(gHpPlayers, -((index & 1) == 0) & 5);
                break;
            case 9:
                duration = ((HpRunPlayer *)gHpPlayers)->finish_frame;
                break;
            }

            index = 0;
            cursor = resources;
            do {
                ((HpRunPlayer *)cursor[index])->frame = 0;
                index++;
            } while (index < 1);
            ((HpRunPlayer *)gHpPlayers)->view = -1;
            mode = func_8005BCB0(mode, duration);
            switch (initial_mode) {
            case 7:
                mode = 1;
                break;
            case 8:
            case 9:
                mode = -(((HpRunPlayer *)gHpPlayers)->frame < duration) & 13;
                break;
            }
            ((HpSelectionView *)gHpSelection)->record = saved_record;
        }

        HpFreeRandomPoints();
        if ((unsigned int)mode < 2) goto finished;
        if ((unsigned int)(mode - 10) < 2) break;
    }

finished:
    VSync(0);
    SpuSetKey(0, 0x7f80ff);
    HpFreePlayerResources();
    HpFreeSceneObjects();
    HpFreeDigitSprites();
    HpFreeHudSprites();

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

// FUNCTION: HP.BIN:0x800628DC
int func_800628DC(FileLoadState *state, short *settings)
{
    SelectionSettings *riders = (SelectionSettings *)settings;
    int i, count;

    /* The two five-halfword rider records precede the course. */
    int course = ((HpSelectionView *)settings)->course;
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
    HpRelocateRelativeTable(textures);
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
    HpFlipRiderTextures(flip_first, flip_second);

    gHpRiderModel = (unsigned long *)((AssetLoadState *)state)->assets[2];
    HpRelocateRelativeTable((HpRelativeTableHeader *)gHpRiderModel);
    D_8009A7F4 = (BpAnimationHeader **)((AssetLoadState *)state)->assets[3];
    if (D_8009A7F4) {
        HpRelocateRelativeTable((HpRelativeTableHeader *)D_8009A7F4);
    }
    gHpAnimationSource = (BpAnimationHeader **)((AssetLoadState *)state)->assets[4];
    if (gHpAnimationSource) {
        HpRelocateRelativeTable((HpRelativeTableHeader *)gHpAnimationSource);
    }

    /* The relocation header occupies slot zero of each animation table. */
    gHpAnimationTable = D_8009A7F4;
    if (gHpAnimationTable) {
        count = ((HpRelativeTableHeader *)gHpAnimationTable)->count;
        for (i = 1; i <= count; i++) {
            HpRelocatePointerTable(&gHpAnimationTable[i]->flags);
        }
    }
    if (gHpAnimationSource) {
        count = ((HpRelativeTableHeader *)gHpAnimationSource)->count;
        for (i = 1; i <= count; i++) {
            HpRelocatePointerTable(&gHpAnimationSource[i]->flags);
        }
    }

    D_8009A7E0 = (HpModelResources *)((AssetLoadState *)state)->assets[1];
    HpRelocateRelativeTable((HpRelativeTableHeader *)D_8009A7E0);
    gHpSceneModel = D_8009A7E0->model;
    gHpSceneCoordinates = D_8009A7E0->coordinates;
    D_8009A7EC = D_8009A7E0->data;
    HpBindCourseGeometry((unsigned char *)gHpSceneCoordinates, D_8009A7EC);

    /* More model pointers follow the HpModelResources prefix. */
    D_8009A7FC = ((void **)D_8009A7E0)[6];
    GsMapModelingData((u_long *)&D_8009A7FC->unknown_04);
    GsLinkObject4((unsigned long)(D_8009A7FC + 1), &D_8009A800, 0);
    D_8009A800.coord2 = &D_8009A810;
    D_8009A800.attribute = 0;
    D_8009BC18 = ((void **)D_8009A7E0)[5];
    GsMapModelingData((u_long *)&D_8009BC18->unknown_04);

    do {
        switch (course) {
        case 3: case 4:
            gHpCourseEffectModel = ((void **)D_8009A7E0)[4];
            gHpCourseTextureData = 0;
            break;
        case 9:
            gHpCourseTextureData = ((void **)D_8009A7E0)[4];
            gHpCourseEffectModel = 0;
            break;
        case 13:
            gHpCourseTextureData = ((void **)D_8009A7E0)[27];
            gHpCourseEffectModel = 0;
            break;
        default:
            gHpCourseEffectModel = 0;
            gHpCourseTextureData = 0;
            break;
        }
    } while (0);
    if (gHpCourseEffectModel) {
        GsMapModelingData((u_long *)&gHpCourseEffectModel->unknown_04);
    }
    return HpAllocateSceneObjects();
}

// FUNCTION: HP.BIN:0x80063C48
void func_80063C48(HpRideResource *data, void *companion, int reverse, int score_limit,
                   int side, int flags)
{
    HpInitializationResource *r;
    BpMotionSetup *camera;
    BpStartOffsets table_x, table_z;
    GsCOORDINATE2 *coordinate;
    int i;
    int course, column;
    int x;
    short z;
    int surface_index;
    int initial_reverse;
    int empty;
    int value_0732, value_0730;

    coordinate = &((HpInitializationResource *)data)->coordinate;
    GsInitCoordinate2(0, coordinate);
    GsInitCoordinate2(coordinate, &((HpInitializationResource *)data)->secondary_coordinate);
    r = (HpInitializationResource *)data;
    r->secondary_coordinate.coord.t[1] = -120;
    r->surfaces[3].y = 0x800;
    r->surfaces[3].surface = -1;
    r->secondary_coordinate.flg = 0;
    r->surfaces[3].kind = 0;
    r->surfaces[3].x = 0;
    r->surfaces[3].z = 0;
    r->surfaces[3].mode = 2;
    r->surfaces[3].height = 0;
    r->surfaces[3].word_18 = 0;
    r->surfaces[3].word_54 = 0;
    r->surfaces[3].word_50 = 0;

    for (i = 0; i < 3; i++) {
        r->surfaces[i].kind = 0;
        r->surfaces[i].x = 0;
        r->surfaces[i].y = 0x800;
        r->surfaces[i].z = 0;
        r->surfaces[i].surface = -1;
        r->surfaces[i].mode = 2;
        r->surfaces[i].height = 0;
        r->surfaces[i].word_18 = 0;
        r->surfaces[i].word_54 = 0;
        r->surfaces[i].word_50 = 0;
    }

    course = gHpSelection[10];
    table_x = D_80091B08;
    table_z = D_80091BC8;
    if (side != 0)
        column = (side != -1) * 2;
    else
        column = 1;

    x = table_x.course[course][column];
    z = table_z.course[course][column];
    if (gHpCourseEffectIndex == -1)
        x = -x;
    HpPlacePlayerOnSurface(r, 1, x, 0, z);
    r->surfaces[1] = r->surfaces[0];

    r->coordinate.coord.t[0] = 0;
    r->coordinate.coord.t[1] = 0;
    r->coordinate.coord.t[2] = 0;
    r->coordinate.flg = 0;
    camera = companion;
    r->camera = camera;
    gHpCameraClipParameter = 0;
    GsInitCoordinate2(0, &camera->camera.coordinate);
    HpSetCameraState((HpCleanupResource *)r, 0);
    GsSetRefView2(&camera->camera.view);
    func_8005FA78(&camera->start.state.motion, 0, 0, 0, 0, 0);
    camera->view.unknown_06 = 0;
    camera->view.timer = -1;
    camera->view.unknown_02 = camera->view.state;
    camera->view.previous_state = camera->view.state;

    surface_index = r->surfaces[0].surface;
    value_0732 = gHpSecondCourseTrigger;
    do {
        camera->start.x = 0;
        camera->start.y = 0;
        camera->start.z = 0;
        camera->start.state.saved_height = surface_index;
    } while (0);
    r->motion.value_50 = 0;
    value_0730 = gHpFirstCourseTrigger;
    r->motion.angle = 0;
    r->value_0732 = value_0732;
    r->motion.value = 0;
    r->motion.value_44 = 0;
    r->motion.value_48 = 0;
    r->value_0730 = value_0730;
    r->motion.angle = func_80064D50(&r->motion, r->motion.value_50);

    i = -1;
    r->shade = 0;
    r->value_07b6 = 0;
    r->value_07b0 = i;
    r->value_07b8 = 0x400;
    r->value_07b4 = -0x400;
    r->value_07ba = 0x400;
    r->value_07bc = 0x400;
    r->value_07be = 0;
    r->value_07c0 = 0;
    r->value_07c2 = 0;
    r->value_07c4 = 0;
    r->value_07c6 = 0;
    r->value_07c8 = i;
    r->value_07cc = i;
    r->value_07d0 = 0;
    r->value_07d4 = i;
    r->value_07d8 = i;
    r->value_07e0 = i;
    r->value_07e4 = i;
    r->value_07e8 = 0;
    r->value_07ec = i;
    r->value_07f0 = i;
    r->value_07f4 = i;
    do {
        i = 0;
        r->value_07f8 = i;
        r->remaining = -1;
        r->value_080c = -1;
        r->value_07fc = 0;
        r->value_0804 = 0;
        r->value_0808 = 0;
        r->value_0810 = 0;
        r->value_0814 = 0;
        r->value_0818 = 0;
        r->model = &D_8009A800;
        GsInitCoordinate2(0, &D_8009A810);
    } while (0);

    empty = -1;
    r->value_08e4 = 0;
    for (i = 97; i >= 0; i--)
        r->indices[i] = empty;
    r->value_08f0 = 0;
    empty = -1;
    for (i = 4; i >= 0; i--)
        r->secondary_indices[i] = empty;

    r->current.score.move_bonus[0] = 0;
    r->current.score.move_bonus[1] = 0;
    r->current.score.duration_bonus = 0;
    r->current.score.heading_bonus = 0;
    r->current.score.reverse_bonus = 0;
    r->current.score.unknown_07 = 0;
    r->current.score.unknown_08[0] = 0;
    r->current.score.rotation_bonus[0] = 0;
    r->current.score.rotation_bonus[1] = 0;
    r->current.score.combined_bonus = 0;
    r->current.score.distance_bonus = 0;
    r->current.score.total = 0;
    r->current.score.height = 0;
    r->current.score.move_index[0] = -1;
    r->current.score.move_index[1] = -1;
    r->current.score.rotations[0] = 0;
    r->current.score.rotations[1] = 0;
    r->current.value_30 = 0;
    r->current.score.combined_flag = 0;
    r->current.score.unknown_26 = -1;
    r->current.score.origin_x = 0;
    r->current.score.origin_z = 0;
    r->current.score.reverse = 0;
    r->score_limit = score_limit;
    r->score_index = 0;
    r->value_0930 = 0;

    for (i = 0; i < 13; i++) {
        r->moves[i].timer = 0;
        r->moves[i].step = 0;
        r->moves[i].state = 0;
    }

    r->moves[0].timeout = 15;
    r->moves[0].step_count = 1;
    r->moves[0].id = 23;
    r->moves[0].masks[0] = gHpL1Mask;

    r->moves[1].timeout = 15;
    r->moves[1].step_count = 2;
    r->moves[1].id = 24;
    r->moves[1].masks[0] = gHpL1Mask;
    r->moves[1].masks[1] = gHpL2Mask;

    r->moves[2].timeout = 15;
    r->moves[2].step_count = 2;
    r->moves[2].id = 25;
    r->moves[2].masks[0] = gHpUpMask;
    r->moves[2].masks[1] = gHpR1Mask;

    r->moves[3].timeout = 15;
    r->moves[3].step_count = 2;
    r->moves[3].id = 26;
    r->moves[3].masks[0] = gHpUpMask;
    r->moves[3].masks[1] = gHpR2Mask;

    r->moves[4].timeout = 15;
    r->moves[4].step_count = 2;
    r->moves[4].id = 28;
    r->moves[4].masks[0] = gHpDownMask;
    r->moves[4].masks[1] = gHpR1Mask;

    r->moves[5].timeout = 15;
    r->moves[5].step_count = 2;
    r->moves[5].id = 29;
    r->moves[5].masks[0] = gHpDownMask;
    r->moves[5].masks[1] = gHpR2Mask;

    r->moves[6].timeout = 15;
    r->moves[6].step_count = 2;
    r->moves[6].id = 27;
    r->moves[6].masks[0] = gHpDownMask;
    r->moves[6].masks[1] = gHpL2Mask;

    r->moves[7].timeout = 15;
    r->moves[7].step_count = 3;
    r->moves[7].id = 30;
    r->moves[7].masks[0] = gHpUpMask;
    r->moves[7].masks[1] = gHpR1Mask;
    r->moves[7].masks[2] = gHpL2Mask;

    r->moves[8].timeout = 15;
    r->moves[8].step_count = 3;
    r->moves[8].id = 31;
    r->moves[8].masks[0] = gHpUpMask;
    r->moves[8].masks[1] = gHpR2Mask;
    r->moves[8].masks[2] = gHpL2Mask;

    r->moves[9].timeout = 15;
    r->moves[9].step_count = 3;
    r->moves[9].id = 32;
    r->moves[9].masks[0] = gHpDownMask;
    r->moves[9].masks[1] = gHpR1Mask;
    r->moves[9].masks[2] = gHpL1Mask;

    r->moves[10].timeout = 15;
    r->moves[10].step_count = 3;
    r->moves[10].id = 33;
    r->moves[10].masks[0] = gHpDownMask;
    r->moves[10].masks[1] = gHpR1Mask;
    r->moves[10].masks[2] = gHpL2Mask;

    r->moves[11].timeout = 15;
    r->moves[11].step_count = 3;
    r->moves[11].id = 34;
    r->moves[11].masks[0] = gHpUpMask;
    r->moves[11].masks[1] = gHpUpMask;
    r->moves[11].masks[2] = gHpR1Mask;

    r->moves[12].timeout = 15;
    r->moves[12].step_count = 3;
    r->moves[12].id = 35;
    r->moves[12].masks[0] = gHpDownMask;
    r->moves[12].masks[1] = gHpDownMask;
    r->moves[12].masks[2] = gHpR2Mask;

    r->profile = gHpRiderProfiles;
    r->value_0ce0 = 0;
    r->value_0ce2 = 0;
    r->value_0ce4 = -1;
    r->value_0ce6 = 0;
    r->value_0ce8 = 0;
    r->value_0cea = 0;
    r->value_0cec = 0;
    r->value_0cee = 0;
    r->value_0cf0 = 0;
    r->value_0cf2 = 0;
    r->value_0cf4 = 0;
    r->value_0cf6 = -1;
    r->value_0d00 = 0;
    if (reverse != 0)
        r->reverse = 42;
    else
        r->reverse = 0;
    initial_reverse = r->reverse;
    r->order = 1;
    r->impact = 0;
    r->value_521c = 0;
    r->value_5220 = 0;
    r->value_5224 = 0;
    r->value_5228 = 0;
    r->value_522c = 0;
    r->value_5234 = 0;
    r->active = flags;
    r->value_527a = 0;
    r->scores = r->score_storage;
    r->view = 0;
    r->sound = 0;
    r->run = 0;
    r->value_0d5c = 0;
    r->record = 0;
    r->initial_reverse = initial_reverse;
    HpResetPlayerState(r, reverse);
}

// FUNCTION: HP.BIN:0x80064D50
int func_80064D50(int *values, int mode)
{
    int index = values[0];
    register int acceleration = 0xc94e;
    register int friction = 0x7308;
    int speed;
    int handling;
    int kind;
    int handling_factor;

    if (mode == 1) {
        handling = gHpRiderTuning[index].scale[2];
        values[15] = gHpRiderTuning[index].angle[2] * 4096 / 360;
        speed = (gHpRiderTuning[index].speed[2] * 40960 / 36) * 11 / 17;
        kind = 1;
    } else if (mode < 2) {
        goto normal;
    } else if (mode < 4) {
        handling = gHpRiderTuning[index].scale[1];
        values[15] = gHpRiderTuning[index].angle[1] * 4096 / 360;
        speed = (gHpRiderTuning[index].speed[1] * 40960 / 36) * 11 / 17;
        kind = 2;
    } else {
normal:
        handling = gHpRiderTuning[index].scale[0];
        values[15] = gHpRiderTuning[index].angle[0] * 4096 / 360;
        speed = (gHpRiderTuning[index].speed[0] * 40960 / 36) * 11 / 17;
        kind = 0;
    }
    handling_factor = (handling + 4) * 0xf000 / 324000;
    speed = speed * 110 / 100;
    values[9] = acceleration;
    values[10] = friction;
    values[12] = 0x10000;
    values[14] = 4;
    values[11] = handling_factor;
    values[8] = speed;
    values[13] = handling * 0x19000 / 324000;
    values[4] = speed / 2;
    values[1] = speed / 12;
    values[2] = speed / 6;
    values[3] = speed / 3;
    values[5] = speed * 2 / 3;
    values[6] = speed * 5 / 6;
    values[7] = speed * 11 / 12;
    values[16] = gHpRiderTuning[index].adjustment;
    values[19] = kind;
    return mode;
}

// FUNCTION: HP.BIN:0x80068F20
void func_80068F20(HpScorePlayer *player, HpScore *output)
{
    BpScoreLimit *limit = &player->limit;
    BpScoreMotion *motion = &player->motion;
    int value, angle, slot, result;
    HpScorePlayer *move_player;

    value = output->score.origin_z;
    angle = value < 0 ? -value : value;
    value = angle;
    angle = value > 0x400 ? 0x800 - value : value;
    value = angle >> 7;
    /* Index 8 reads the first halfword of the following table. */
    output->score.heading_bonus = *(unsigned short *)((unsigned long)D_800939F0 + value * 2);
    slot = 0;
    do {
        angle = player->selections[slot].override;
        if (angle != 0) {
            value = angle;
            goto check_selection;
        }
        goto fallback_selection;
    found_move:
        output->score.move_index[slot] = result;
        goto score_move;
    fallback_selection:
        value = player->selections[slot].fallback;
    check_selection:
        output->score.move_index[slot] = -1;
        if (value >= 0) {
            result = 0;
            move_player = player;
            do {
                if (value == move_player->moves[0].id) goto found_move;
                result++;
                move_player = (HpScorePlayer *)((unsigned char *)move_player + sizeof(BpScoreMove));
            } while (result < 13);
    score_move:
            /* A missed move reads the first word of the height table. */
            value = *(int *)((unsigned long)D_8009399C + result * 4);
            if (slot != 0) output->score.move_bonus[slot] = value + value / 2;
            else output->score.move_bonus[0] = value;
        }
        slot++;
    } while (slot < 2);
    if (output->score.move_bonus[0] != 0) output->score.duration_bonus = motion->move_duration + 20;
    else output->score.duration_bonus = 0;
    output->score.distance_bonus = (unsigned int)output->score.origin_x >> 8;
    value = output->score.height * 100 / limit->maximum;
    if (value < 50) value = value / 10;
    else {
        if (value >= 99) value = 100;
        value = (value - 50) / 5 + 5;
    }
    output->score.height_bonus = D_800939D0[value];
    value = motion->first_rotation;
    output->score.rotations[0] = value;
    if (value != 0) value = value < 0 ? value + 1 : value - 1;
    slot = value < 0 ? -value : value;
    if (slot < 5) output->score.rotation_bonus[0] = slot * 100;
    else if (slot < 8) output->score.rotation_bonus[0] = (slot - 4) * 50 + 400;
    else output->score.rotation_bonus[0] = (slot - 7) * 30 + 550;
    if (output->direction == 0) {
        result = -(player->direction == 0) & 30;
        slot = (value >> 31) & 30;
    } else {
        result = -(player->direction != 0) & 30;
        slot = -(value > 0) & 30;
    }
    output->score.reverse_bonus = result;
    output->score.unknown_07 = slot;
    value = motion->second_rotation;
    output->score.rotations[1] = value;
    output->score.rotation_bonus[1] = (value >= 0 ? value * 25 : -value * 25) * 16;
    if (motion->first_rotation != 0 && motion->second_rotation != 0) {
        short bonus = 50;
        if (output->score.combined_flag != 0) bonus = 100;
        output->score.combined_bonus = bonus;
    }
    if (output->score.reverse == 0 && output->score.rotation_bonus[0] == 0 && player->reverse != 0)
        output->score.unknown_08[0] = 40;
    value = player->record_index - 1;
    HpCalculateHalfpipeScore((HpScoreInput *)output, &gHpFirstScoreRecord, (HpScoreInput *)(player->records + value * 0x34));
    HpCalculateTrickBonuses(&output->score, &gHpFirstScoreRecord, -(motion->reduced_score == 0));
    if (motion->reduced_score != 0) HpCombineTrickBonuses(&output->score);
    HpSumTrickBonuses(&output->score);
}

// FUNCTION: HP.BIN:0x8006A1C4
int func_8006A1C4(GsOT *unused, unsigned int flags)
{
    int first, second, third, fourth, fifth, total;
    int raw, value;
    value = gHpSecondTimeMetric;
    value /= 20;
    first = value > 100 ? 100 : value;
    raw = gHpSecondScoreMetric;
    raw = raw > 7000 ? 7000 : raw;
    raw += gHpSecondBonusMetric;
    fourth = raw / 95;
    fourth = fourth > 100 ? 100 : fourth;
    {
        short *score = &gHpSecondScoreMetric;
        *score = *score > 7000 ? 7000 : *score;
    }
    raw = gHpSecondStyleMetric;
    second = raw / 8;
    second = second > 100 ? 100 : second;
    third = gHpScoreState * 10;
    third = third > 100 ? 100 : third;
    third -= gHpSecondPenaltyMetric;
    third = third < 0 ? 0 : third;
    fifth = (first + fourth + second + third) / 4;
    fifth = fifth > 100 ? 100 : fifth;
    fifth -= (gHpSecondScoreFlag2 + gHpSecondScoreFlag3 + gHpSecondScoreFlag4 + gHpSecondScoreFlag5) * 3;
    fifth = fifth < 0 ? 0 : fifth;
    flags = ~flags;
    total = first + second + third + fourth + fifth;
    gPacketCursor = HpAppendScorePanel((unsigned long *)&gHpActiveOrderingTable->org[3], gPacketCursor,
                              (short)first, (short)second, (short)third,
                              (short)fourth, (short)fifth, (short)total,
                              60, 50, flags >> 31);
    return total;
}

// FUNCTION: HP.BIN:0x8006A41C
static __inline__ int hp_score_first(int value)
{
    value /= 20;
    return value > 100 ? 100 : value;
}

int func_8006A41C(void)
{
    int first, second, third, fourth, fifth;
    int raw;

    first = hp_score_first(gHpSecondTimeMetric);
    raw = gHpSecondScoreMetric;
    raw = raw > 7000 ? 7000 : raw;
    raw += gHpSecondBonusMetric;
    fourth = raw / 95;
    fourth = fourth > 100 ? 100 : fourth;
    {
        short *score = &gHpSecondScoreMetric;
        *score = *score > 7000 ? 7000 : *score;
    }
    raw = gHpSecondStyleMetric;
    second = raw / 8;
    second = second > 100 ? 100 : second;
    third = gHpScoreState * 10;
    third = third > 100 ? 100 : third;
    third -= gHpSecondPenaltyMetric;
    third = third < 0 ? 0 : third;
    fifth = (first + fourth + second + third) / 4;
    fifth = fifth > 100 ? 100 : fifth;
    fifth -= (gHpSecondScoreFlag2 + gHpSecondScoreFlag3 + gHpSecondScoreFlag4 + gHpSecondScoreFlag5) * 3;
    fifth = fifth < 0 ? 0 : fifth;
    return first + second + third + fourth + fifth;
}

// FUNCTION: HP.BIN:0x8006B2BC
void func_8006B2BC(GsOT *ot, HpScoreRecord *record, void *position, int paused, int duration)
{
    char text[2][256];
    int widths[2];
    TILE tile;
    DR_MODE draw_mode;
    GsOT_TAG *tag;
    SPRT *sprite;
    int height;
    unsigned char saved_r;
    unsigned char saved_g;
    unsigned char saved_b;
    short intensity;
    int lines;
    int i;
    int x, y;

    tag = &ot->org[3];
    sprite = &gHpFonts[gHpHudFont].sprite;
    height = gHpFonts[gHpHudFont].height;
    saved_r = sprite->r0;
    saved_g = sprite->g0;
    saved_b = sprite->b0;
    if (*(int *)position >= 0) {
        if (*(int *)position < duration / 2) {
            intensity = *(int *)position * 10;
        } else {
            intensity = (duration - *(int *)position) * 10;
        }
        if (intensity > 128) {
            intensity = 128;
        }
        if (intensity < 0) {
            intensity = 0;
        }

        HpSetFontStyle(gHpHudFont, -1, 128, 128, 128);
        for (i = 0; i < 2; i++) {
            widths[i] = HpFormatTrickName((HpTrickNameState *)record, text[i], i);
        }
        if (widths[0] + widths[1] >= 34) {
            lines = 2;
        } else {
            lines = 1;
            if (widths[1] != 0) {
                if (widths[0] != 0) {
                    strcat(text[0], D_800922B4);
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
            sprite->r0 = intensity;
            sprite->g0 = intensity;
            sprite->b0 = intensity;
            HpDrawTextAt(&ot->org[3], gHpHudFont, text[i], x, y, 0);

            SetTile(&tile);
            tile.code |= 2;
            SetDrawMode(&draw_mode, 0, 0, GetTPage(0, 2, 0, 0), 0);
            tile.x0 = x;
            tile.y0 = y;
            tile.w = widths[i];
            tile.r0 = intensity;
            tile.g0 = intensity;
            tile.b0 = intensity;
            tile.h = height;

            *(TILE *)gPacketCursor = tile;
            ((GsOT_TAG *)gPacketCursor)->p = tag->p;
            tag->p = (unsigned long)gPacketCursor;
            gPacketCursor += sizeof(TILE);
            HpAppendDrawModeCopy(tag, &draw_mode);
        }
        HpSetFontStyle(gHpHudFont, 0, saved_r, saved_g, saved_b);
        if (paused == 0) {
            if (*(int *)position < duration) {
                (*(int *)position)++;
            } else {
                *(int *)position = -1;
            }
        }
    }
}

// FUNCTION: HP.BIN:0x8006C3B4
void func_8006C3B4(HpForceOwner *owner)
{
    HpCoursePlayer *player = (HpCoursePlayer *)owner;
    BpSurfaceState *previous;
    int speed;
    int mode;
    unsigned int pressed;
    int offset;
    int braking;
    int action;
    long angle;
    long velocity_angle;
    unsigned int buttons;
    VECTOR *first;
    unsigned int previous_buttons;
    VECTOR *second;
    BpSurfaceState *current;
    BpSurfaceState *alternate;
    int value, segment;
    long vx, vz;

    mode = player->course_mode;
    vx = player->velocity.vx;
    vz = player->velocity.vz;
    braking = player->braking;
    action = player->action;
    speed = player->speed;
    velocity_angle = ratan2(vx, vz);
    buttons = player->current.kind;
    first = 0;
    previous_buttons = player->previous.kind;
    second = 0;
    HpClearCollisionCache();
    previous = &player->previous;
    current = &player->current;
    alternate = &player->alternate;
    player->state = 0;
    if (mode == 0) {
        if (previous->word_50 != -2 || previous->mode != 0 || braking != 0 || action != 0)
            goto update;

        /* Search lists whose endpoints bracket the previous surface. */
        value = previous->surface;
        for (offset = 0; offset < gHpCoursePointListCount; offset++) {
            if (gHpCoursePointLists[offset]->index <= value &&
                value <= gHpCoursePointLists[offset][gHpCoursePointCounts[offset] - 1].index) {
                segment = HpFindCourseSegment((BpPlayer *)player, gHpCoursePointLists[offset],
                                      (VECTOR *)&previous->x, offset, value);
                if (segment >= 0) {
                    player->course = offset;
                    player->segment = segment;
                    break;
                }
            }
        }
        if (offset >= gHpCoursePointListCount)
            goto update;

        first = &gHpCoursePointLists[player->course][player->segment].position;
        second = &gHpCoursePointLists[player->course][player->segment + 1].position;
        angle = ratan2(second->vx - first->vx, second->vz - first->vz);

        /* Wrap the heading difference to a signed 12-bit angle. */
        value = (int)((unsigned int)(angle - velocity_angle) << 20) >> 20;
        offset = 1;
        if (value > 0) offset = -1;
        value = value < 0 ? -value : value;
        if (value > 0x155) goto update;
        value = (int)((unsigned int)(angle - player->angle) << 20) >> 20;
        value = value < 0 ? -value : value;
        value = value > 0x400 ? 0x800 - value : value;
        if (value >= 0x155) {
            mode = HpProjectOntoSegment(first, second, (VECTOR *)&previous->x, (VECTOR *)&current->x);
        } else if (player->course_button == 0) {
            pressed = (buttons ^ previous_buttons) & buttons;
            if ((pressed & gHpL1Mask) || (pressed & gHpR1Mask)) {
                mode = HpProjectOntoSegment(first, second, (VECTOR *)&previous->x, (VECTOR *)&current->x);
                if (mode == 3) {
                    if (pressed & gHpL1Mask) {
                        mode = 1;
                        player->course_button = 1;
                    } else {
                        mode = 2;
                        player->course_button = 2;
                    }
                }
            }
        }
        if (mode == 0) goto normal;
        player->course_timer = 0;
        player->balance = offset;
    } else {
        first = &gHpCoursePointLists[player->course][player->segment].position;
        second = &gHpCoursePointLists[player->course][player->segment + 1].position;
        angle = ratan2(second->vx - first->vx, second->vz - first->vz);
    }
update:
    if (mode != 0) {
        current->word_50 = 0;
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

        /* Balance while riding across the course segment. */
        if (mode == 3) {
            offset = player->balance;
            value = offset / 32;
            if (offset != 0) {
                if (offset < 0) value -= 2;
                else value += 2;
            }
            if (buttons & gHpLeftMask) {
                value--;
                if (offset < 0) offset += value;
                else goto left;
            } else if (buttons & gHpRightMask) {
                value++;
                if (offset > 0) offset += value;
                else goto right;
            } else {
                if (value == 0) {
                    if (previous_buttons & gHpLeftMask) {
left:
                        value = -1;
                    } else if (previous_buttons & gHpRightMask) {
right:
                        value = 1;
                    }
                }
                offset += value;
            }
            player->balance = offset;
        }

        player->course_angle = angle;
        value = HpComputeProjectedHeading(first, second, (VECTOR *)&current->x, (VECTOR *)&current->x, speed);
        player->speed = speed;
        player->velocity.vx = (speed >> 6) * (rsin(value) >> 6);
        player->velocity.vz = (speed >> 6) * (rcos(value) >> 6);

        HpFindConnectedSurface((VECTOR *)&current->x, current->surface, current, 0);
        if (current->surface >= 0) {
            value = HpFindConnectedSurface((VECTOR *)&current->x, current->surface, alternate, 1);
            if (alternate->surface >= 0) {
                if (current->mode != 0) {
                    offset = player->force.vy;
                    player->velocity.vy += offset / 30;
                    current->y += (player->velocity.vy >> 4) / 30;
                    if (current->y >= value) current->mode = 0;
                    if (current->mode != 0) goto falling;
                }
                current->y = value;
                player->velocity.vy = 0;
falling:
                current->word_50 = -2;
                alternate->word_18 = -1;
            } else {
                int height_limit;
                offset = current->height - current->y;
                height_limit = 100;
                if ((unsigned int)(current->mode - 1) < 2) {
                    if (offset <= 0) current->mode = 0;
                } else if (offset <= height_limit) {
                    current->mode = 0;
                    if (offset > 0) current->y = current->height - (offset >> 1);
                } else current->mode = 2;
                current->word_50 = 0;
                player->velocity.vy = 0;
            }
            alternate->y = current->y;
            alternate->mode = current->mode;
            func_800706BC(player, (VECTOR *)&previous->x, (VECTOR *)&current->x, current->height);
            func_80070BF4(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
        } else {
            alternate->word_18 = 0;
            *current = *previous;
        }

        if (current->x == second->vx && current->z == second->vz) {
            if (current->mode == 0 && player->segment < gHpCoursePointCounts[player->course] - 2)
                player->segment++;
            else mode = 0;
        } else if (current->mode == 0) {
            if (mode == 3) mode = 0;
            value = (int)((unsigned int)(angle - player->angle) << 20) >> 20;
            if (value < 0) {
                value = -value;
                player->side = 0;
            } else player->side = -1;
            value = value > 0x400 ? 0x800 - value : value;
            if (value >= 0x155) {
                offset = -0x400;
                if (player->side == 0) offset = 0x400;
                mode = 3;
                player->angle = (int)((unsigned int)(angle + offset) << 20) >> 20;
            }
        }
        player->force.vx = 0;
        player->force.vy = 0;
        player->force.vz = 0;
    } else {
normal:
        func_8006CDB8(player, player->damping);
    }

    player->saved_state = player->state;
    player->current.surface = current->surface;
    player->entry = gHpRenderEntries + current->surface;
    player->related[0] = player->entry->related[0];
    player->related[1] = player->entry->related[1];
    player->related[2] = player->entry->related[2];
    player->render_x = ((int *)player->entry->unknown_00)[0];
    player->render_y = ((int *)player->entry->unknown_00)[1];
    player->render_z = ((int *)player->entry->unknown_00)[2];
    if (current->word_50 == 0) {
        mode = 0;
        player->course_angle = 0;
        player->balance = 0;
    }
    player->course_mode = mode;
    current->kind = buttons;
}

// FUNCTION: HP.BIN:0x8006DADC
int func_8006DADC(VECTOR *position, int surface_index, BpSurfaceState *surface, int alternate)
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
    entry = (BpSceneModelView *)gHpRenderEntries + surface_index;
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
            hit = func_8006DDE0(geometry, &local, surface);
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

// FUNCTION: HP.BIN:0x8006DDE0
unsigned int func_8006DDE0(BpModelObject *model, SVECTOR *point, BpSurfaceState *surface)
{
    unsigned int *primitive = model->primitives;
    SVECTOR *vertices = model->vertices;
    unsigned int count = model->primitive_count;
    VECTOR *result = (VECTOR *)surface->normal;
    /* The triangle and its closing vertex span surface offsets 0x1C through 0x3B. */
    SVECTOR *triangle = &surface->offset;
    VECTOR normal, edge, delta;
    unsigned int index;
    int i, nonzero;
    int a, b, c, minimum, maximum;
    int height, selected;

    PushMatrix();
    for (index = 0; index < count; index++) {
        /* The primitive mode determines both the index offsets and the record size. */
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

        /* Close the triangle and test its three edges in the XZ plane. */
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

        /* Scale all components equally before normalizing the surface normal. */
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
        result->vx = a;
        result->vy = b;
        result->vz = c;
        b = b ? b : 1;
        height = (a * (triangle[0].vx - point->vx) + b * triangle[0].vy +
                  c * (triangle[0].vz - point->vz)) / b;
        selected = index;
    } else {
        height = 0;
        selected = -1;
        result->vx = 0;
        result->vy = 0;
        result->vz = 0;
        result->pad = 0;
    }
    if (height > 32767)
        height = 32767;
    else if (height < -32768)
        height = -32768;
    PopMatrix();
    return ((unsigned int)height << 16) | (selected & 0xffff);
}

// FUNCTION: HP.BIN:0x800706BC
unsigned int func_800706BC(HpCoursePlayer *player, VECTOR *start, VECTOR *end, int height)
{
    VECTOR first;
    VECTOR second;
    VECTOR intersection;
    SVECTOR movement;
    SVECTOR edge;
    unsigned short count;
    short alternate;
    int blocked;
    int impact;
    unsigned short *segments;
    int result;
    HpBoundarySegment *segment;
    HpBoundaryPoint *point_a;
    HpBoundaryPoint *point_b;
    HpBoundaryContact *contact;
    int surface;
    int i;
    int hit; /* Point index during the history search, then the collision result. */
    int limit;
    int distance;
    int *seen;
    int index;
    HpBoundaryList *list;

    blocked = 0;
    impact = ((HpInitializationResource *)player)->impact;
    list = (HpBoundaryList *)player->entry;
    segments = list->segments;
    count = list->count;
    result = 0;
    alternate = ((HpInitializationResource *)player)->view;
    movement.vx = end->vx - start->vx;
    movement.vy = 0;
    movement.vz = end->vz - start->vz;
    contact = (HpBoundaryContact *)((HpInitializationResource *)player)->unknown_0734;

    if (((HpInitializationResource *)player)->reverse == 0) {
        ratan2(-movement.vx, -movement.vz);
    } else {
        ratan2(movement.vx, movement.vz);
    }
    distance = HpGetFixedPlanarLength(movement.vx, movement.vz) * 0x1a5e0 / 0x29a04;
    if (distance < gHpCollisionState && alternate <= 0) {
        gHpCollisionState = distance;
    }

    for (i = 0; i < count; i++) {
        unsigned short *cursor = &segments[i];

        segment = &((HpBoundarySegment *)gHpCourseEdges)[*cursor];
        if (gHpCourseEffectIndex != -1) {
            point_a = &((HpBoundaryPoint *)gHpCourseVertices)[segment->first];
            point_b = &((HpBoundaryPoint *)gHpCourseVertices)[segment->second];
        } else {
            point_a = &((HpBoundaryPoint *)gHpCourseVertices)[segment->second];
            point_b = &((HpBoundaryPoint *)gHpCourseVertices)[segment->first];
        }
        surface = segment->surface;

        /* A segment with coincident endpoints represents a single point. */
        if (result == 0 && segment->first == segment->second) {
            if (contact->timer == 0 || contact->segment != *cursor) {
                hit = segment->first;
                for (index = 0; index < gHpCollisionCacheCount; index++) {
                    if (hit == gHpCollisionCache[index]) {
                        break;
                    }
                }
                if (index < gHpCollisionCacheCount) {
                    continue;
                }

                first.vx = point_a->x;
                first.vy = height;
                first.vz = point_a->z;
                hit = HpMeasureSegmentOffset((BpPlayer *)player, start, end, &first, surface);
                seen = gHpCollisionCache + gHpCollisionCacheCount;
                gHpCollisionCacheCount++;
                *seen = segment->first;
                if (hit != 0) {
                    contact->timer = 300;
                    contact->segment = *cursor;
                    result = surface;
                }
            }
            continue;
        }

        switch (surface) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 17: case 76:
            if (result != 0) break;
            /* fall through */
        case 18: case 19:
            first.vx = point_a->x;
            first.vy = 0;
            first.vz = point_a->z;
            second.vx = point_b->x;
            second.vy = 0;
            second.vz = point_b->z;
            hit = HpIntersectWorldEdges(&first, &second, start, end, &intersection);
            if (hit != -1 && (hit != -2 || surface != 17)) break;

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
                /* Reuse the search index for the height difference. */
                index = player->previous.height - start->vy;
                if (index > limit) break;
                hit = 0;
                /* fall through */
            case 17:
                if (hit == -1) {
                    blocked = -1;
                    break;
                }
                /* fall through */
            case 1: case 2: case 3: case 4: case 5: case 7:
                first.vy = 0;
                edge.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge.vx = first.vx;
                edge.vz = first.vz;
                func_80072198((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 6: case 76:
                first.vy = 0;
                edge.vy = 0;
                first.vx = second.vx - first.vx;
                first.vz = second.vz - first.vz;
                edge.vx = first.vx;
                edge.vz = first.vz;
                HpDeflectPlayerVelocity((BpPlayer *)player, &movement, &edge, surface);
                result = surface;
                break;
            case 18:
                impact = -1;
                break;
            case 19:
                impact = 0;
                break;
            }
        }
    }

    if (result == 0) {
        int remaining = gHpCollisionCooldown;
        ((HpInitializationResource *)player)->value_5220 = blocked;
        ((HpInitializationResource *)player)->impact = impact;
        if (remaining != 0 && alternate <= 0) {
            gHpCollisionCooldown = remaining - 1;
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x80070BF4
void func_80070BF4(HpCoursePlayer *player, VECTOR *previous, VECTOR *position)
{
    HpTriggerSounds sounds;
    VECTOR start, end, hit;
    unsigned short count;
    BpScoreMotion *motion;
    short view;
    short volume;
    unsigned short *indices;
    HpTriggerHistory *history;
    HpBoundarySegment *edge;
    HpBoundaryPoint *a, *b;
    unsigned short kind;
    int crossing; /* Reused for the crossed segment index during each history search. */
    int i;
    int j; /* Search index, then the sample to play. */
    int score_index;
    HpInitializationResource *resource = (HpInitializationResource *)player;
    HpTriggerList *list = (HpTriggerList *)player->entry;

    view = resource->view;
    indices = list->indices;
    count = list->count;
    volume = resource->sound;
    sounds = D_8009274C;
    motion = (BpScoreMotion *)resource->unknown_0734;
    history = (HpTriggerHistory *)resource->indices;

    for (i = 0; i < count; i++) {
        edge = &gHpCourseEdges[indices[i]];
        if (gHpCourseEffectIndex != -1) {
            a = &gHpCourseVertices[edge->first];
            b = &gHpCourseVertices[edge->second];
        } else {
            a = &gHpCourseVertices[edge->second];
            b = &gHpCourseVertices[edge->first];
        }

        kind = edge->surface;
        switch (kind) {
        case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
        case 0x21: case 0x22: case 0x23: case 0x24:
        case 0x29: case 0x2a: case 0x2b:
        case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
            start.vx = a->x;
            start.vy = 0;
            start.vz = a->z;
            end.vx = b->x;
            end.vy = 0;
            end.vz = b->z;
            crossing = HpIntersectWorldEdges(&start, &end, previous, position, &hit);
            if (crossing == -1) {
                switch (kind) {
                case 0x34:
                    if (resource->run == 3) {
                        resource->run++;
                    }
                    if (resource->view >= 0) {
                        ((HpRider *)resource->record)->unknown_66 = 0;
                    }
                    break;
                case 0x33:
                    if (view > 0) {
                        break;
                    }
                    crossing = indices[i];
                    for (j = 0; j < history->count; j++) {
                        if (history->entries[j] == crossing) {
                            break;
                        }
                    }
                    if (j != history->count) {
                        break;
                    }
                    if (resource->value_0930 == 0 && resource->score_index < resource->score_limit) {
                        if (resource->surfaces[0].mode != 0 && motion->reduced_score == 0) {
                            resource->value_0930 = -1;
                        } else {
                            score_index = resource->score_index++;
                            HpResetRunScore(&resource->scores[score_index]);
                            resource->scores[score_index].score.origin_x = previous->vx;
                            resource->scores[score_index].score.origin_z = previous->vz;
                            resource->scores[score_index].score.unknown_26 = 0;
                            resource->value_07d8 = 0;
                            *(int *)resource->unknown_07dc = 0;
                            if (view == 0 && volume != 0 && motion->reduced_score == 0) {
                                HpQueueAvailableVoice(-1);
                            }
                        }
                    }
                    j = history->count;
                    history->entries[j] = crossing;
                    if (j < 0x61) {
                        history->count = ++j;
                    }
                    break;
                case 0x29:
                    resource->motion.value_50 = 2;
                    break;
                case 0x2a:
                    resource->motion.value_50 = 1;
                    break;
                case 0x2b:
                    resource->motion.value_50 = 3;
                    break;
                case 0x37:
                    if (view > 0) {
                        break;
                    }
                    switch (gHpSelection[10]) {
                    case 2:
                        if (history->collected_count < 5) {
                            crossing = indices[i];
                            for (j = 0; j < history->collected_count; j++) {
                                if (history->collected[j] == crossing) {
                                    break;
                                }
                            }
                            if (j == history->collected_count) {
                                history->collected[j] = crossing;
                                history->collected_count++;
                            }
                            if (view == 0 && volume != 0 && history->collected_count == 5) {
                                HpQueueAvailableVoice(0x2f);
                            }
                        }
                        j = 0x20;
                        break;
                    case 6:
                        j = 0x20;
                        break;
                    case 8:
                        j = sounds.values[rand() % 3];
                        break;
                    default:
                        j = 0x20;
                        break;
                    }
                    if (j >= 0) {
                        QueueSample(j, resource->sound);
                    }
                    break;
                case 0x35:
                    if (view > 0) {
                        break;
                    }
                    gHpLastCollisionIndex = -1;
                    gHpCollisionState = 0x1000;
                    break;
                case 0x36:
                    if (view != 0 || volume == 0) {
                        break;
                    }
                    if (gHpCourseStatus[gHpCollisionFlags].value < gHpCollisionState && gHpLastCollisionIndex != 0 &&
                        gHpCourseStatus[gHpCollisionFlags].active != 0) {
                        HpQueueAvailableVoice(gHpCourseStatus[gHpCollisionFlags].unknown_02);
                    }
                    gHpCourseStatus[gHpCollisionFlags].active = 0;
                    if (++gHpCollisionFlags >= 2) {
                        gHpCollisionFlags = 1;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    resource->value_0730 = kind;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    resource->value_0732 = kind;
                    break;
                }
            } else if (crossing == -2) {
                switch (kind) {
                case 0x29: case 0x2a: case 0x2b:
                    resource->motion.value_50 = 0;
                    break;
                case 0x36:
                    if (view > 0) {
                        break;
                    }
                    gHpCollisionFlags--;
                    if (gHpCollisionFlags < 0) {
                        gHpCollisionFlags = 0;
                    }
                    break;
                case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f:
                    resource->value_0730 = gHpFirstCourseTrigger;
                    break;
                case 0x21: case 0x22: case 0x23: case 0x24:
                    resource->value_0732 = gHpSecondCourseTrigger;
                    break;
                }
            }
            break;
        }
    }

    if (resource->surfaces[0].mode == 0) {
        resource->motion.angle = func_80064D50(&resource->motion.value, resource->motion.value_50);
    }
    if (gHpCollisionCooldown != 0 && view <= 0) {
        gHpCollisionCooldown--;
    }
}

// FUNCTION: HP.BIN:0x80072198
void func_80072198(BpPlayer *player, SVECTOR *movement, SVECTOR *edge, int surface)
{
    HpCollisionOwner *owner = (HpCollisionOwner *)player;
    HpCollisionResponse *response = &owner->response;
    HpCollisionTable loss;
    HpCollisionTable thresholds;
    short mode = owner->camera->mode;
    unsigned int volume = owner->volume;
    int secondary_view = owner->view;
    unsigned int kind = owner->record->kind;
    int backward;
    int reflected;
    int component;
    int effective_degrees;
    int move_angle;
    int edge_angle;
    int length;
    int category;
    int speed;
    int direction;
    int band;
    int scaled_speed;
    unsigned int effect;
    int retention;
    int sample;
    int absolute_delta;
    int degrees;
    int work;

    /* These halfword-aligned aggregates reproduce the original table copies. */
    loss = D_800928CC;
    thresholds = D_800928EC;
    if (owner->reverse == 0) {
        work = ratan2(-movement->vx, -movement->vz);
    } else {
        work = ratan2(movement->vx, movement->vz);
    }

    /* Single-pass scopes preserve the compiler's scratch register lifetimes. */
    do {
        work = (int)((unsigned int)(work - owner->angle) << 20) >> 20;
        backward = -((unsigned int)(work + 0x400) > 0x800);
        work = movement->vx;
        length = work * work;
        work = movement->vz;
        length += work * work;
        length = SquareRoot0(length);
        length *= 480;
    } while (0);

    edge_angle = ratan2(edge->vx, edge->vz);
    move_angle = ratan2(movement->vx, movement->vz);
    work = owner->velocity.vx >> 6;
    speed = work * work;
    work = owner->velocity.vz >> 6;
    speed = SquareRoot12(speed + work * work);

    /* Reflect the movement about the edge using a signed 12-bit angle. */
    do {
        move_angle -= edge_angle;
        move_angle = (unsigned int)move_angle << 20;
        work = move_angle >> 20;
        edge_angle -= work;
    } while (0);
    reflected = edge_angle;
    absolute_delta = __builtin_abs(work);
    if (absolute_delta > 0x400) {
        work = 0x800 - absolute_delta;
    } else {
        work = absolute_delta;
    }

    switch (surface) {
    case 5: case 7: case 29: case 34: case 35:
        category = 1;
        if (gHpSelection[10] == 5) {
            sample = 30;
            break;
        }
        goto normal_impact;
    case 3: case 9: case 10: case 27: case 30:
        category = 1;
    normal_impact:
        sample = 11;
        break;
    case 4:
        category = 2;
        sample = 30;
        break;
    case 11: case 12: case 28: case 31: case 33:
    case 57: case 58: case 59:
        category = 3;
        sample = 30;
        break;
    case 70:
        category = 4;
        sample = 12;
        break;
    case 1: case 2:
    default:
        category = 0;
        sample = 10;
        break;
    }

    if (sample >= 0 && gHpCollisionCooldown == 0) {
        if (secondary_view == 0 && mode != 3) {
            QueueSample(sample, owner->volume);
            gHpCollisionCooldown = 15;
        }
        sample = -1;
    }

    scaled_speed = ((length * 36 / 10) * 17) / 0xb000;
    degrees = work * 90 / 1024;
    effective_degrees = gHpPlayerHeading;
    if (effective_degrees == 0) effective_degrees = degrees;
    {
        int score = (scaled_speed - 40) * 75 + (effective_degrees - 15) * 100;

        for (band = 0; band < 3; band++) {
            if (score < thresholds.rows[category][band]) break;
        }
    }
    switch (band) {
    case 0:
        effect = 0;
        break;
    case 1:
        effect = 1;
        break;
    case 2:
        effect = 3;
        sample = 8;
        break;
    default:
        effect = 4;
        if (surface == 70) {
            effect = 3;
            sample = 8;
        } else {
            sample = 7;
        }
        break;
    }
    if (scaled_speed > 40 && degrees > 75 && surface != 70) {
        sample = 9;
        effect = 5;
    }
    if (effective_degrees < 16 || scaled_speed < 40) effect = 0;

    band = scaled_speed / 40;
    if (band > 2) band = 2;
    work = degrees / 5;
    retention = 9000 - work * loss.rows[category][band];
    if (retention < 100) retention = 100;

    if (band != 2) {
        if (degrees < 60) {
            if (band == 0) direction = 1;
            else direction = 2;
        } else direction = 3;
    } else {
        direction = 3;
        if (degrees < 45) direction = 2;
    }

    if (direction == 1) {
        work = owner->angle;
    } else if (direction != 0 && direction < 4) {
        work = reflected;
        if (direction == 3) {
            response->timer = 90;
            work -= 0x800;
        }
        if (owner->reverse == 0) work -= 0x800;
        if (backward != 0) work -= 0x800;
    }
    if (response->locked == 0) owner->angle = (int)((unsigned int)work << 20) >> 20;

    /* HP uses negative voice IDs for these impacts. */
    work = -1;
    switch (effect) {
    case 0:
        break;
    case 1:
        if (absolute_delta > 0x400) response->target_turn = -30;
        else response->target_turn = 30;
        response->turn = response->target_turn;
        work = -10;
        break;
    case 2:
        if (absolute_delta > 0x400) response->target_turn = -15;
        else response->target_turn = 15;
        response->turn = response->target_turn;
        work = -10;
        break;
    case 3:
        if (owner->response.braking == 0) {
            owner->response.braking = 1;
            if (absolute_delta < 0x401) owner->response.mode = 2;
            else owner->response.mode = 1;
            owner->saved_speed = owner->speed;
            if (owner->active != 0 && owner->camera->mode != 3) {
                owner->collisions++;
            }
        }
        if (owner->volume) QueueSample(7, owner->volume);
        work = -10;
        break;
    case 4:
        if (owner->response.braking == 0) {
            owner->response.braking = 2;
            owner->response.mode = 3;
            owner->saved_speed = owner->speed;
            if (owner->active != 0 && owner->camera->mode != 3) {
                owner->collisions++;
            }
        }
        goto impact_sound;
    case 5:
        if (owner->response.braking == 0) {
            owner->response.braking = 2;
            owner->response.mode = 4;
            owner->saved_speed = owner->speed;
            if (owner->active != 0 && owner->camera->mode != 3) {
                owner->collisions++;
            }
        }
    impact_sound:
        if (owner->volume) QueueSample(8, owner->volume);
        break;
    }
    if (secondary_view == 0 && volume != 0 && mode != 3 && work >= 0) {
        HpQueuePlayerVoice(work, kind);
    }

    response->y = 0;
    response->x = 0;
    if (response->locked == 0) response->z = 0;

    speed = speed * retention / 10000;
    if (speed < 0x3984) speed = 0x3983;
    component = speed >> 6;
    owner->velocity.vx = component * (rsin(reflected) >> 6);
    component *= rcos(reflected) >> 6;
    work = owner->velocity.vx >> 6;
    do {
        length = work * work;
        work = component >> 6;
        owner->velocity.vz = component;
        length += work * work;
        length = SquareRoot12(length);
        owner->speed = length;
    } while (0);

    if (sample >= 0 && gHpCollisionCooldown == 0 && secondary_view == 0 && mode != 3) {
        QueueSample(sample, owner->volume);
        gHpCollisionCooldown = 15;
    }
    if (secondary_view < 1) gHpLastCollisionIndex = 0;
    response->pending = -1;
}

// FUNCTION: HP.BIN:0x80073500
int func_80073500(HpRunPlayer *player, HpRunPlayer *second)
{
    HpFinishAnimation work[1];
    int frame;
    int value;
    int sample;
    unsigned int buttons;
    unsigned int other_buttons;
    short *airborne = &((HpInputPlayer *)player)->airborne;
    int cooldown = 0;
    int result;
    unsigned int previous;
    int volume = 128;
    unsigned int display_mode = -1;
    GsOT **ot, **final_ot;
    HpCleanupResource **players, **final_players;
    int sound;
    HpCleanupResource **entry;
    HpFinishAnimation *row;

    player->active = 0;
    ((HpInitializationResource *)player)->value_07cc = 0;
    ((HpInitializationResource *)player)->value_07d0 = 0;
    player->velocity.vx /= 2;
    player->velocity.vz /= 2;
    HpQueueAvailableVoice(42);
    frame = 30;
    ((HpResetState *)player)->value_0754 = 0;
    ((HpResetState *)player)->value_001a = 0;
    player->sound = 0;
    do {
        HpBeginRenderFrame();
        buttons = HpReadBothControllers();
        other_buttons = HpIgnoreButtons(buttons);
        if (cooldown != 0) {
            cooldown--;
            buttons = 0;
            other_buttons = 0;
        } else {
            if (*airborne == 0) {
                buttons = gHpLeftMask | gHpSquareMask;
                frame--;
            } else {
                buttons = gHpSquareMask;
            }
            other_buttons = buttons;
        }
        ((HpInputPlayer *)player)->buttons = buttons;
        if (second != 0) ((HpInputPlayer *)second)->buttons = other_buttons;
        func_80065104(player, 0, 0);
        if (second != 0) func_80065104(second, 0, 0);
        HpInitializePlayerHud(2, 0);
        HpUpdatePlayerSound((HpCleanupResource *)player, player->render_index);
        HpRenderGameplayFrame(5, 5, -1);
    } while (frame != 0);
    HpStopNoiseVoices(0);
    player->remaining = -1;
    result = -1;
    frame = 120;
    ot = &gHpActiveOrderingTable;
    players = &gHpPlayers;
    gHpSubtractiveIntensity = 0;
    do {
        HpBeginRenderFrame();
        buttons = HpReadBothControllers();
        HpIgnoreButtons(buttons);
        value = func_8006A1C4(*ot, display_mode);
        if (result < 0) result = value;
        HpDrawSubtractiveFade(*ot, gHpSubtractiveIntensity);
        for (value = 0; value < 1; value++) {
            HpStepPlayerSequence((HpTransitionPlayer *)players[value], 36, 2, 0);
        }
        HpInitializePlayerHud(2, 0);
        HpRenderGameplayFrame(5, 5, -1);
        value = gHpSubtractiveIntensity + 5;
        if (value >= 96) {
            value = 96;
            display_mode = 0;
            frame--;
        }
        gHpSubtractiveIntensity = value;
    } while (frame > 0);
    if (result >= 251) {
        sound = 13;
        if (rand() & 1) sample = 47;
        else sample = 48;
        work[0].animations[0] = 90;
        work[0].animations[1] = 91;
    } else if (result >= 151) {
        sound = 13;
        sample = -1;
        work[0].animations[0] = 92;
        work[0].animations[1] = 93;
    } else {
        sound = 14;
        if (rand() & 1) sample = 57;
        else sample = 58;
        work[0].animations[0] = 94;
        work[0].animations[1] = 95;
    }
    work[0].offset = 0;
    work[0].selected = 0;
    work[0].mode = 1;
    PlayPitchedSample(1486, 0x100000, sound, volume);
    HpQueuePlayerVoice(sample, *gHpSelection);
    final_players = &gHpPlayers;
    frame = -1;
    final_ot = &gHpActiveOrderingTable;
    D_8009BAF0 = 0;
    do {
        previous = buttons;
        entry = final_players;
        HpBeginRenderFrame();
        buttons = HpReadBothControllers();
        HpIgnoreButtons(buttons);
        HpDrawAdditiveFade(*final_ot, D_8009BAF0);
        func_8006A1C4(*final_ot, display_mode);
        HpDrawSubtractiveFade(*final_ot, gHpSubtractiveIntensity);
        for (value = 0; value < 1; value++) {
            row = &work[value];
            if (((HpFinishPlayer *)entry[value])->animation == row->animations[0] &&
                ((HpFinishPlayer *)entry[value])->animation_state == -1) {
                frame = 240;
                row->selected = 1;
                row->mode = 2;
            }
            HpStepPlayerSequence((HpTransitionPlayer *)entry[value],
                          row->animations[row->selected], row->mode, 0);
        }
        HpInitializePlayerHud(2, 0);
        HpRenderGameplayFrame(5, 5, -1);
        if (((buttons ^ previous) & buttons & gHpStartMask) != 0) {
            frame = frame > 0 ? 0 : frame;
        }
        if (frame == 0) {
            value = gHpSubtractiveIntensity - 5;
            if (gHpSubtractiveIntensity != 0) {
                if (value > 0) gHpSubtractiveIntensity = value;
                else gHpSubtractiveIntensity = 0;
            } else {
                value = D_8009BAF0 + 5;
                if (value < 256) D_8009BAF0 = value;
                else D_8009BAF0 = 255;
            }
        }
        if (D_8009BAF0 != 0 && volume != 0) {
            SetVoiceVolume(0x100000, volume);
            volume -= 3;
            if (volume < 0) volume = 0;
        }
        if (frame > 0) frame--;
    } while (D_8009BAF0 != 255);
    SpuSetKey(0, 0x100000);
    return 6;
}

// FUNCTION: HP.BIN:0x800740E4
static __inline__ void draw_menu_highlight(GsOT *ot, short left, short top,
                                              short w, short h)
{
    TILE highlight;
    DR_MODE mode;

    if (D_80093E18) {
        D_80093E1A += 10;
        if (D_80093E1A > 255) {
            D_80093E1A = 255;
            D_80093E18 = 0;
        }
    } else {
        D_80093E1A -= 10;
        if (D_80093E1A < 0) {
            D_80093E1A = 0;
            D_80093E18 = -1;
        }
    }

    ((GsOT_TAG *)&highlight)->num = 3;
    highlight.code = 0x60;
    highlight.x0 = left;
    highlight.y0 = top;
    highlight.w = w;
    highlight.h = h;
    highlight.code |= 2;
    highlight.r0 = D_80093E1A;
    highlight.g0 = D_80093E1A;
    highlight.b0 = D_80093E1A;
    *(TILE *)gPacketCursor = highlight;
    ((GsOT_TAG *)gPacketCursor)->p = ot->org->p;
    ot->org->p = (unsigned long)gPacketCursor;
    gPacketCursor += sizeof(TILE);
    SetDrawMode(&mode, 0, 0, GetTPage(0, 1, 0, 0), 0);
    HpAppendDrawModeCopy(ot->org, &mode);
}

int func_800740E4(GsOT *owner, char **items, unsigned short count,
                  short x, short y, unsigned int buttons, unsigned int previous)
{
    short row;
    short width;
    short height;
    int result;
    int i;
    int draw_y;

    width = gHpFonts[gHpHudFont].sprite.w * 32;
    row = y;
    height = gHpFonts[gHpHudFont].sprite.h;
    if (items[gHpTransitionCounter] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (items[i] != 0) break;
        }
        gHpTransitionCounter = i;
    }
    if (((buttons ^ previous) & buttons & 0x40) != 0) {
        result = gHpTransitionCounter;
        if (owner != 0) QueueSample(18, 128);
    } else if (((buttons ^ previous) & buttons & 0x8b0) != 0) {
        result = -2;
    } else {
        result = -1;
        if (((buttons ^ previous) & buttons & 0x1000) != 0) {
            if (owner != 0) QueueSample(17, 128);
            do {
                gHpTransitionCounter--;
                if (gHpTransitionCounter < 0) gHpTransitionCounter = (short)count - 1;
            } while (items[gHpTransitionCounter] == 0);
        }
        if (((buttons ^ previous) & buttons & 0x4000) != 0) {
            if (owner != 0) QueueSample(17, 128);
            do {
                gHpTransitionCounter++;
                if (gHpTransitionCounter == (short)count) gHpTransitionCounter = 0;
            } while (items[gHpTransitionCounter] == 0);
        }
    }
    if (items[gHpTransitionCounter] == 0) {
        for (i = 0; i < (short)count; i++) {
            if (items[i] != 0) break;
        }
        gHpTransitionCounter = i;
    }
    if (owner != 0) {
        HpSetFontStyle(gHpHudFont, 0, 128, 128, 128);
        i = 0;
        if (i < (short)count) {
            draw_y = 0;
            do {
                if (items[i] != 0) {
                    if (i == gHpTransitionCounter) {
                        HpSetFontStyle(gHpHudFont, 0, 0, 255, 0);
                        func_8008F6A8(owner->org + 3, gHpHudFont, items[i], x, row + draw_y, 0);
                        if (x < 0) {
                            short left = -width / 2;
                            short top = (row + draw_y) * height - (gScreenHeight >> 1);
                            draw_menu_highlight(owner, left, top, width, height);
                        } else {
                            func_8008F6A8(owner->org + 3, gHpHudFont, D_80092A50, x - 2, row + draw_y, 0);
                        }
                        HpSetFontStyle(gHpHudFont, 0, 128, 128, 128);
                    } else {
                        func_8008F6A8(owner->org + 3, gHpHudFont, items[i], x, row + draw_y, 0);
                    }
                    draw_y++;
                }
                i++;
            } while (i < (short)count);
        }
    }
    return result;
}

// FUNCTION: HP.BIN:0x80074748
void func_80074748(HpCleanupResource *resource, short *settings, HpReplayState *saved)
{
    HpReplayState *state = &((HpReplayPlayer *)resource)->replay;
    int course = gHpSelection[10];
    int i;
    int offset;
    int j;
    int *lengths;

    ((HpReplayPlayer *)resource)->value_0d64 = 0;
    ((HpReplayPlayer *)resource)->frame = 0;
    bzero((unsigned char *)state, sizeof(*state));
    *(int *)state = 0;
    state->character = gHpCourseEffectIndex;
    state->course = course;
    state->settings[0] = settings[0];
    state->settings[1] = settings[1];
    state->last_frame = 0;
    state->finish_frame = 0;
    state->count = 0;
    state->value_04 = 0;
    i = 0;
    offset = 0x14;
    do {
        HpResetRunScore((BpRunScore *)((unsigned char *)state + offset));
        i++;
        offset += sizeof(BpRunScore);
    } while (i < 49);
    HpResetRunScore(&((HpReplayPlayer *)resource)->current);
    lengths = gHpCourseValues;
    i = 0;
    ((HpReplayPlayer *)resource)->scores = state->scores;
    do {
        state->offsets[i] = 0;
        for (j = 0; j < i; j++) {
            state->offsets[i] += lengths[j];
        }
        i++;
    } while (i < 4);
    if (saved != 0 && saved->signature != 0 &&
        saved->course == gHpSelection[10] && saved->character == gHpCourseEffectIndex) {
        *state = *saved;
    }
}

// FUNCTION: HP.BIN:0x80074B20
void func_80074B20(HpRunPlayer *base, int side)
{
    HpRecoveryPlayer *player = (HpRecoveryPlayer *)base;
    int countdown;
    int work;
    unsigned int changed;
    short old_view;
    HpImpactCamera *camera;
    BpRespawnStart *entry;
    int *position;
    short *adjust;
    int component;
    int destination;
    int heading;
    int pitch;
    int history_count;
    int selected;
    int yaw;

    component = player->velocity.vx >> 6;
    work = component * component;
    component = player->velocity.vz >> 6;
    old_view = player->view;
    changed = (unsigned int)player->poses[0].position.vx ^ (unsigned int)player->poses[1].position.vx;
    camera = player->camera;
    player->speed = SquareRoot12(work + component * component);
    HpApplySurfaceDisplacement((HpForceOwner *)player);
    /* This call site passes two unused zero stack arguments. */
    ((void (*)())HpLimitPlayerSpeed)(
        (HpSpeedOwner *)player, player->poses[1].mode, -1,
        changed & ((unsigned int)gHpCrossMask << (side << 4)), 0, 0);
    func_8006C3B4((HpForceOwner *)player);
    work = player->reverse + 7;
    player->playback.animation.word_4e0 = work;
    HpStartAnimation(&player->playback, work, 2, 0);
    adjust = &player->poses[1].mode;
    position = ((HpMotionPlayer *)player)->position;
    switch (camera->previous_mode) {
    case 1:
        HpSetAlternatePlayerRelativeTranslation((HpMotionPlayer *)player, (int *)&player->impact_position.vx);
        break;
    case 5:
        HpSetPlayerRelativeView((HpMotionPlayer *)player, (int *)&player->impact_position.vx);
        break;
    default:
        HpSetPlayerRelativeTranslation((HpMotionPlayer *)player, (int *)&player->impact_position.vx);
        break;
    }
    ((HpViewState *)camera)->view.super->flg = 0;
    countdown = --player->timer;
    if (countdown < 30 && old_view <= 0 && player->view <= 0) {
        work = ((40 - countdown) * 256) / 40;
        if (work < 256) {
            player->fade = work;
        } else {
            player->fade = 255;
        }
    }
    if (player->timer == 0) {
        HpResetPlayerState(player, player->reverse);
        HpSetCameraState((HpCleanupResource *)player, 4);
        do {
            for (work = 0; gHpCourseStartSelection.entries[work * 6] >= 0; work++) {
                if (player->saved_pose == gHpCourseStartSelection.entries[work * 6]) {
                    break;
                }
            }
            entry = (BpRespawnStart *)(work * sizeof(*entry) + (unsigned int)gHpCourseStartSelection.entries);
            selected = work;
            if (entry->course >= 0) {
                destination = entry->start;
                if (destination < 0) {
                    destination = player->saved_pose;
                }
                HpPlacePlayerOnSurface(player, destination, entry->x, 0, entry->z);
                heading = ((BpRespawnStart *)gHpCourseStartSelection.entries)[work].heading;
                if (player->reverse != 0) {
                    player->rotation.vy = heading + 0x800;
                } else {
                    player->rotation.vy = heading;
                }
                player->direction = (signed char)((BpRespawnStart *)gHpCourseStartSelection.entries)[work].mode;
                break;
            }
            destination = player->saved_pose;
            HpPlacePlayerOnSurface(player, destination, 0, 0, 0);
        } while (0);
        player->playback.animation.word_4e4 = -1;
        player->playback.animation.word_4e0 = player->reverse + 0x24;
        pitch = catan(0x800) * 3600 >> 12;
        yaw = player->rotation.vy;
        if (player->reverse != 0) {
            yaw += 0x800;
        }
        /* The caller passes the full angle, which the callee stores as a short. */
        ((void (*)())func_8005FA78)(camera, pitch, yaw, position[0], position[1], position[2]);
        for (work = 0; work < 4; work++) {
            func_80060704((HpControlPlayer *)player, 0, 0);
        }
        *adjust = 0;
        if (player->recording != 0) {
            player->recording = 0;
            if (player->record_index < player->record_count && player->records != 0) {
                player->records[player->record_index].score.origin_x =
                    player->saved_score.score.origin_x;
                player->records[player->record_index].score.origin_z =
                    player->saved_score.score.origin_z;
                player->record_index++;
            }
        }
        HpUpdateRespawnState((HpFramePlayer *)player, side, selected);
        HpResetTrail(player->effects);
    } else {
        history_count = player->history_count;
        if (history_count < 7500) {
            player->history_count = history_count + 1;
            player->input_history[history_count] = player->poses[0].position.vx;
        }
        for (work = 2; work != 0; work--) {
            player->poses[work] = player->poses[work - 1];
        }
    }
}

// FUNCTION: HP.BIN:0x80076F30
void func_80076F30(GsOT *ot, int x, int y, unsigned int time)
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
    size = gHpDigitSizes;
    sprite = gHpDigitSprites;
    width = size->vx;
    digit_u = sprite->u0;
    separator_u = digit_u + sprite->w * 10;
    gHpDigitSprites->r0 = 0x60;
    gHpDigitSprites->g0 = 0x80;
    gHpDigitSprites->b0 = 0x60;
    value = (time / 60000) % 10;
    HpDrawTimeDigits(tag, sprite, x, y, value, width, 1, 1, 1, -1);
    x += width;
    sprite->u0 = separator_u;
    HpDrawTimeDigits(tag, sprite, x, y, separator_zero, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = (time / 1000) % 60;
    HpDrawTimeDigits(tag, sprite, x, y, value, width, 2, 2, 1, 0);
    x += width * 2;
    sprite->u0 = separator_u;
    HpDrawTimeDigits(tag, sprite, x, y, separator_one, width, 1, 1, 0, -1);
    x += width;
    sprite->u0 = digit_u;
    value = time % 1000;
    HpDrawTimeDigits(tag, sprite, x, y, value, width, 3, 3, 1, 0);
    HpAppendDrawModeCopy(tag, gHpDigitDrawModes);
    gHpDigitSprites->r0 = 0x80;
    gHpDigitSprites->g0 = 0x80;
    gHpDigitSprites->b0 = 0x80;
}

// FUNCTION: HP.BIN:0x80078778
void func_80078778(GsOT *ot, void *buffer, int distance)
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
        vertex = gHpSkyVertices + state->vertex;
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
            *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009AABC;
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
        *(unsigned long *)&state->triangle->r0 = *(unsigned long *)&D_8009AABC;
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
            vertex = gHpSkyVertices + state->vertex;
            __asm__ volatile ("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)"
                              : "=r" (transfer) : "0" (vertex), "m" (*vertex)
                              : "$2", "$14", "$15", "memory");
            state->current = INVALID_SXY;
            __asm__ volatile ("nop\n\tcop2 0x180001" : : "r" (transfer) : "memory");
            state->quad = (POLY_F4 *)state->next;
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009AABC;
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
            *(unsigned long *)&state->quad->r0 = *(unsigned long *)&D_8009AABC;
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
            vertex = gHpSkyVertices + state->vertex;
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

// FUNCTION: HP.BIN:0x8007A8C8
PACKET *func_8007A8C8(GsOT_TAG *tag, PACKET *packet, int frame)
{
    int row, column;
    int gravity;
    int u, x;
    int v;
    int y;
    int offset;
    unsigned short clut;

    if (frame == 0) {
        for (row = 0; row < 4; row++) {
            for (column = 0; column < 16; column++) {
                D_8009BB08[row][column].vx = rand() % 48 - 24;
                D_8009BB08[row][column].vy = rand() % 48 - 32;
            }
        }
    }
    clut = 0x733f;
    gravity = frame * frame / 2;
    row = 0;
    do {
        y = row * 8 - 47;
        for (v = row * 8, column = 0, u = -128, offset = row << 6, x = -63; column < 16; column++, x += 8) {
            SPRT_8 *sprite = (SPRT_8 *)packet;
            packet = (PACKET *)(sprite + 1);
            ((PrimitiveTag *)sprite)->length = 3;
            sprite->code = 0x74;
            sprite->x0 = x;
            sprite->x0 = x + *(short *)((unsigned char *)D_8009BB08 + offset) * frame;
            sprite->y0 = y;
            sprite->y0 = y + (*(short *)((unsigned char *)D_8009BB08 + offset + 2) * frame + gravity);
            sprite->u0 = u;
            u += 8;
            sprite->sdk_unnamed_2 = v;
            sprite->clut = clut;
            sprite->r0 = sprite->g0 = sprite->b0 = 128;
            offset += 4;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)tag)->address;
            ((PrimitiveTag *)tag)->address = (unsigned int)sprite;
        }
        row++;
    } while (row < 4);
    {
        DR_TPAGE *page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
                       0xE1000815 : 0xE1000215;
        ((PrimitiveTag *)page)->address = ((PrimitiveTag *)tag)->address;
        ((PrimitiveTag *)tag)->address = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: HP.BIN:0x8007D814
void func_8007D814(int unused, int mode)
{
    SpuVoiceAttr voice;

    if (mode != 2) {
        voice.mask = 0xff9f;
        voice.voice = 0x200000;
        voice.volume.left = 0;
        voice.volume.right = 0;
        voice.volmode.left = 0;
        voice.volmode.right = 0;
        voice.pitch = gHpSoundPitch[mode];
        voice.a_mode = 1;
        voice.s_mode = 1;
        voice.r_mode = 3;
        voice.ar = 0;
        voice.dr = 0;
        voice.sr = 0;
        voice.rr = 0;
        voice.sl = 15;
        voice.addr = gSoundTransferBanks[0].transfer_start +
            gSoundTransferBanks[0].offsets[gHpSoundSample[mode]];
        SpuSetKeyOnWithAttr(&voice);
    }

    voice.mask = 0xff0f;
    voice.voice = 0x400000;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(1, 0x400000);
    D_8009AAD4 = 50;
    SpuSetNoiseClock(D_8009AAD4);
    D_8009AAD8 = 0;
    SpuSetKey(1, 0x400000);
    D_8009AAC8 = 1486;
    D_8009AACC = 0;
    D_8009AAD0 = mode;
}

// FUNCTION: HP.BIN:0x8006ED40
int func_8006ED40(BpCollisionGeometry *geometry, SVECTOR *start, SVECTOR *end,
                  SVECTOR *hit_start, SVECTOR *hit_end, int mode)
{
    SVECTOR intersection;
    SVECTOR *vertices[4];
    unsigned int *primitive;
    SVECTOR *base;
    unsigned int count;
    unsigned int primitive_index;
    int best = -1;
    int edge;
    int dx, dz, distance;
    BpModelObject *object = (BpModelObject *)geometry;

    primitive = object->primitives;
    count = object->primitive_count;
    base = object->vertices;
    for (primitive_index = 0; primitive_index < count; primitive_index++) {
        /* The high byte selects the halfword indices and the record size in words. */
        switch (*primitive >> 24) {
        case 0x20:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[6]];
            vertices[2] = &base[((unsigned short *)primitive)[7]];
            primitive += 4;
            break;
        case 0x24:
            vertices[0] = &base[((unsigned short *)primitive)[9]];
            vertices[1] = &base[((unsigned short *)primitive)[10]];
            vertices[2] = &base[((unsigned short *)primitive)[11]];
            primitive += 6;
            break;
        case 0x30:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[7]];
            vertices[2] = &base[((unsigned short *)primitive)[9]];
            primitive += 5;
            break;
        case 0x34:
            vertices[0] = &base[((unsigned short *)primitive)[9]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[13]];
            primitive += 7;
            break;
        case 0x28:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[6]];
            vertices[2] = &base[((unsigned short *)primitive)[7]];
            primitive += 5;
            break;
        case 0x2c:
            vertices[0] = &base[((unsigned short *)primitive)[11]];
            vertices[1] = &base[((unsigned short *)primitive)[12]];
            vertices[2] = &base[((unsigned short *)primitive)[13]];
            primitive += 8;
            break;
        case 0x38:
            vertices[0] = &base[((unsigned short *)primitive)[5]];
            vertices[1] = &base[((unsigned short *)primitive)[7]];
            vertices[2] = &base[((unsigned short *)primitive)[9]];
            primitive += 6;
            break;
        case 0x3c:
            vertices[0] = &base[((unsigned short *)primitive)[9]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[13]];
            primitive += 9;
            break;
        case 0x21:
            vertices[0] = &base[((unsigned short *)primitive)[4]];
            vertices[1] = &base[((unsigned short *)primitive)[5]];
            vertices[2] = &base[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x25:
            vertices[0] = &base[((unsigned short *)primitive)[10]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x31:
            vertices[0] = &base[((unsigned short *)primitive)[8]];
            vertices[1] = &base[((unsigned short *)primitive)[9]];
            vertices[2] = &base[((unsigned short *)primitive)[10]];
            primitive += 6;
            break;
        case 0x35:
            vertices[0] = &base[((unsigned short *)primitive)[14]];
            vertices[1] = &base[((unsigned short *)primitive)[15]];
            vertices[2] = &base[((unsigned short *)primitive)[16]];
            primitive += 9;
            break;
        case 0x29:
            vertices[0] = &base[((unsigned short *)primitive)[4]];
            vertices[1] = &base[((unsigned short *)primitive)[5]];
            vertices[2] = &base[((unsigned short *)primitive)[6]];
            primitive += 4;
            break;
        case 0x2d:
            vertices[0] = &base[((unsigned short *)primitive)[12]];
            vertices[1] = &base[((unsigned short *)primitive)[13]];
            vertices[2] = &base[((unsigned short *)primitive)[14]];
            primitive += 8;
            break;
        case 0x39:
            vertices[0] = &base[((unsigned short *)primitive)[10]];
            vertices[1] = &base[((unsigned short *)primitive)[11]];
            vertices[2] = &base[((unsigned short *)primitive)[12]];
            primitive += 7;
            break;
        case 0x3d:
            vertices[0] = &base[((unsigned short *)primitive)[18]];
            vertices[1] = &base[((unsigned short *)primitive)[19]];
            vertices[2] = &base[((unsigned short *)primitive)[20]];
            primitive += 11;
            break;
        }
        /* Even for quads, only the first three vertices form the collision triangle. */
        vertices[3] = vertices[0];
        edge = 0;
        if (mode == 1) {
            do {
                if (HpIntersectShortEdges(vertices[edge], vertices[edge + 1], start, end, &intersection) == -1) {
                    dx = vertices[edge]->vx - vertices[edge + 1]->vx;
                    dz = vertices[edge]->vz - vertices[edge + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (best < distance || best < 0) {
                        *hit_start = *vertices[edge];
                        *hit_end = *vertices[edge + 1];
                        best = distance;
                    }
                }
                edge++;
            } while (edge < 3);
        } else {
            do {
                if (HpIntersectShortEdges(vertices[edge + 1], vertices[edge], start, end, &intersection) == -1) {
                    dx = vertices[edge]->vx - vertices[edge + 1]->vx;
                    dz = vertices[edge]->vz - vertices[edge + 1]->vz;
                    distance = dx * dx + dz * dz;
                    if (distance < best || best < 0) {
                        *hit_start = *vertices[edge + 1];
                        *hit_end = *vertices[edge];
                        best = distance;
                    }
                }
                edge++;
            } while (edge < 3);
        }
    }
    return best;
}

// FUNCTION: HP.BIN:0x8006CDB8
int func_8006CDB8(HpCoursePlayer *player, int damping)
{
    VECTOR force, velocity, adjusted, scaled;
    VECTOR old_position, position;
    SVECTOR step, actual, direction, normal;
    VECTOR first, second;
    int height, result, length, sweep, sum;
    short collision;
    BpSurfaceState *current, *previous, *alternate;
    int previous_height, saved_kind, old_mode, success;

    previous = &player->previous;
    current = &player->current;
    alternate = &player->alternate;
    force = player->force;
    velocity = player->velocity;
    old_position = *(VECTOR *)&player->previous.x;
    success = 0;
    collision = 0;
    previous_height = previous->height;
    player->force.vx = 0;
    player->force.vy = 0;
    player->force.vz = 0;
    saved_kind = current->kind;
    old_mode = current->mode;
    if (previous->word_18 == 0)
        previous_height = func_8006DADC(&old_position, previous->surface, previous, 0);
    velocity.vx += force.vx / 30;
    velocity.vy += force.vy / 30;
    velocity.vz += force.vz / 30;
    step.vx = (velocity.vx >> 4) / 30;
    step.vy = (velocity.vy >> 4) / 30;
    step.vz = (velocity.vz >> 4) / 30;
    actual = step;
    direction = step;
    scaled.vx = step.vx << 4;
    scaled.vy = step.vy << 4;
    scaled.vz = step.vz << 4;
    position.vx = old_position.vx + direction.vx;
    position.vy = old_position.vy + direction.vy;
    position.vz = old_position.vz + direction.vz;
    height = HpFindConnectedSurface(&position, previous->surface, current, 0);
    result = -1;
    if (current->surface < 0) {
        HpCheckEntryCollision((BpPlayer *)player, &old_position, &position, previous->surface, 0);
        *current = *previous;
        result = 0;
    }
    if (result != -1) goto done;
    if (height < position.vy) {
        collision = -1;
        current->y += (height - position.vy) / 2;
        func_8006F538((HpPoseState *)current, &position);
        height = HpFindConnectedSurface(&position, current->surface, current, 0);
        if (current->surface < 0) {
            height = previous_height;
            if (position.vy <= height) height = position.vy;
            position = old_position;
            *current = *previous;
        }
        position.vy = height;
        current->y = height;
        if (height < old_position.vy) {
            result = direction.vx * (position.vx - old_position.vx);
            result += direction.vy * (position.vy - old_position.vy);
            result += direction.vz * (position.vz - old_position.vz);
            sum = direction.vx * direction.vx;
            sum += direction.vy * direction.vy;
            sum += direction.vz * direction.vz;
            length = SquareRoot0(sum);
            {
                sweep = position.vx - old_position.vx;
                sum = sweep * sweep;
                sweep = position.vy - old_position.vy;
                sum += sweep * sweep;
                sweep = position.vz - old_position.vz;
                sum += sweep * sweep;
                length *= SquareRoot0(sum);
            }
            length = (length >> 6) * (rcos(0x2aa) >> 6);
            if (result < length) {
                collision = -2;
                normal.vx = -previous->normal[2];
                normal.vy = 0;
                normal.vz = previous->normal[0];
                func_80072198((BpPlayer *)player, &direction, &normal, 2);
                if (((HpInitializationResource *)player)->impact == -1)
                    ((HpInitializationResource *)player)->value_5220 = -1;
            }
        }
    }
    if (collision != -2) result = HpCheckSurfaceTransition((BpPlayer *)player, previous, current);
    else result = 0;
    if (result != 0 || collision == -2) {
        *current = *previous;
        goto done;
    }
    if (alternate->word_18 == -1) height = alternate->height;
    {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int hit = 0;
        int index = previous->surface;
        if (previous->x != current->x || previous->z != current->z) {
            int i = 0;
            short *z = &D_80093BE6;
            short *x = z - 1;
            HpRenderEntry *saved_entry = player->entry;
            player->entry = &gHpRenderEntries[index];
            do {
                first = *from;
                first.vx += *x;
                first.vz += *z;
                second = *to;
                second.vx += *x;
                second.vz += *z;
                hit = func_800706BC(player, &first, &second, height);
                if (hit) break;
                z += 2;
                i++;
                x += 2;
            } while (i < 1);
            player->entry = saved_entry;
        }
        sweep = hit;
    }
    if (sweep == 0) {
        VECTOR *from = (VECTOR *)&previous->x;
        VECTOR *to = (VECTOR *)&current->x;
        int hit = 0;
        int index = current->surface;
        if (previous->x != current->x || previous->z != current->z) {
            int i = 0;
            short *z = &D_80093BE6;
            short *x = z - 1;
            HpRenderEntry *saved_entry = player->entry;
            player->entry = &gHpRenderEntries[index];
            do {
                first = *from;
                first.vx += *x;
                first.vz += *z;
                second = *to;
                second.vx += *x;
                second.vz += *z;
                hit = func_800706BC(player, &first, &second, height);
                if (hit) break;
                z += 2;
                i++;
                x += 2;
            } while (i < 1);
            player->entry = saved_entry;
        }
        sweep = hit;
    }
    if (sweep != 0) {
        *current = *previous;
        if (sweep != 0) goto done;
    }
    if (alternate->word_18 == -1) {
        int limit = 100;
        int gap = height - position.vy;
        if (damping > 0) limit = 250;
        if ((unsigned int)(old_mode - 1) < 2) {
            if (gap <= 0) alternate->mode = 0;
        } else if (gap <= limit) {
            alternate->mode = 0;
            if (gap > 0) alternate->y = alternate->height - (gap >> 1);
        } else alternate->mode = 2;
        current->mode = alternate->mode;
        position.vy = alternate->y;
        if (height < position.vy) position.vy = height;
    } else {
        int limit = 100;
        sum = height - position.vy;
        if (damping > 0) limit = 250;
        if ((unsigned int)(old_mode - 1) < 2) {
            if (sum <= 0) current->mode = 0;
        } else if (sum <= limit) {
            current->mode = 0;
            if (sum > 0) {
                sum >>= 1;
                current->y = current->height - sum;
            }
        } else current->mode = 2;
        position.vy = current->y;
    }
    actual.vx = position.vx - old_position.vx;
    sweep = old_position.vy;
    actual.vy = position.vy - sweep;
    actual.vz = position.vz - old_position.vz;
    adjusted.vx = actual.vx == step.vx ? velocity.vx : actual.vx * 480;
    adjusted.vy = actual.vy == step.vy ? velocity.vy : actual.vy * 480;
    adjusted.vz = actual.vz == step.vz ? velocity.vz : actual.vz * 480;
    {
        sweep = velocity.vx >> 6;
        sum = sweep * sweep;
        sweep = velocity.vz >> 6;
        sum += sweep * sweep;
        result = SquareRoot12(sum);
        sweep = adjusted.vx >> 6;
        sum = sweep * sweep;
        sweep = adjusted.vz >> 6;
        sum += sweep * sweep;
        sweep = SquareRoot12(sum);
    }
    length = sweep;
    if (sweep >> 6) {
        result >>= 6;
        length = sweep >> 6;
    }
    if (length != 0) {
        adjusted.vx = adjusted.vx * result / length;
        adjusted.vy = adjusted.vy * result / length;
        adjusted.vz = adjusted.vz * result / length;
    } else {
        sweep = 0;
        adjusted.vx = 0;
        adjusted.vz = 0;
    }
    success = -1;
    player->velocity.vx = adjusted.vx;
    player->velocity.vy = adjusted.vy;
    player->velocity.vz = adjusted.vz;
    player->speed = sweep;
    current->y = position.vy;
    func_80070BF4(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    if (previous->surface != current->surface) {
        player->current.surface = current->surface;
        player->entry = &gHpRenderEntries[current->surface];
        player->related[0] = player->entry->related[0];
        player->related[1] = player->entry->related[1];
        player->related[2] = player->entry->related[2];
        player->render_x = ((int *)player->entry->unknown_00)[0];
        player->render_y = ((int *)player->entry->unknown_00)[1];
        player->render_z = ((int *)player->entry->unknown_00)[2];
        func_80070BF4(player, (VECTOR *)&previous->x, (VECTOR *)&current->x);
    }
done:
    current->kind = saved_kind;
    current->word_18 = -1;
    return success;
}

// FUNCTION: HP.BIN:0x8007D964
int func_8007D964(int speed, short angle, int active, int mode, int boost)
{
    SpuVoiceAttr attr;
    int noise_scale[5];
    int noise_base[5];
    int noise_volume[5];
    int voice_volume[5];
    int volume;
    int result;
    int sine;
    int previous_noise;
    int noise_step;
    int absolute_angle;
    short direction;
    int bend;
    unsigned int level;

    __builtin_memcpy(noise_scale, gHpNoiseScale, sizeof(noise_scale));
    __builtin_memcpy(noise_base, gHpNoiseBase, sizeof(noise_base));
    __builtin_memcpy(noise_volume, gHpNoiseVolume, sizeof(noise_volume));
    __builtin_memcpy(voice_volume, gHpVoiceVolume, sizeof(voice_volume));
    if (speed > 224) speed = 224;
    absolute_angle = __builtin_abs(angle);
    direction = absolute_angle;
    level = (unsigned char)gCardAudioSettings.music_volume;
    result = 0;
    if (active) {
        sine = (rsin(direction) >> 5) + 32;
        if (mode == 1) {
            direction = direction >= 1024 ? (short)(2048 - absolute_angle) : direction;
            if (direction < 768) volume = direction * 3 / 4;
            else if (direction < 819) volume = (direction - 819) * 5 / 3 + 614;
            else volume = direction * 2 - 1024;
            bend = volume * speed >> 5;
            sine = speed * 2;
        } else {
            bend = speed * 6;
            sine = sine * speed >> 4;
        }
        volume = bend + sine;
        if (boost) volume = volume * 7 / 4;
        result = volume;
        D_8009AACC = (D_8009AACC + result) / 2;
    } else {
        D_8009AACC -= D_8009AACC / 4;
        if (D_8009AACC < 0) D_8009AACC = 0;
    }
    attr.pitch = gHpSoundPitch[mode];
    attr.voice = 0x200000;
    if (gSoundLock == 0) volume = (int)(level * (D_8009AACC * voice_volume[mode])) >> 12;
    else volume = 0;
    if (volume > 0x3fff) volume = 0x3fff;
    attr.volume.right = attr.volume.left = volume;
    if (mode == D_8009AAD0) {
        attr.mask = 0x13;
        SpuSetVoiceAttr(&attr);
    } else {
        if (mode != 2) {
            SpuSetKey(0, 0x200000);
            attr.mask = 0x93;
            attr.addr = gSoundTransferBanks[0].transfer_start + gSoundTransferBanks[0].offsets[gHpSoundSample[mode]];
            SpuSetKeyOnWithAttr(&attr);
        } else {
            SpuSetKey(0, 0x200000);
        }
        D_8009AAD0 = mode;
    }
    if (active) {
        sine = (rsin(direction) >> 5) + 16;
        volume = speed * 4 + (sine * speed >> 4);
        if (boost) volume = volume * 7 / 4;
        D_8009AAD8 = (D_8009AAD8 * 3 + volume) / 4;
    } else {
        D_8009AAD8 -= D_8009AAD8 / 4;
    }
    noise_step = speed * noise_scale[mode] / 224;
    volume = noise_base[mode];
    attr.mask = 3;
    attr.voice = 0x400000;
    previous_noise = D_8009AAD4;
    volume += noise_step;
    D_8009AAD4 = (previous_noise + volume) / 2;
    volume = gSoundLock ? 0 : (int)(level * (D_8009AAD8 * noise_volume[mode])) >> 13;
    if (volume > 0x3fff) volume = 0x3fff;
    attr.volume.right = attr.volume.left = volume;
    SpuSetVoiceAttr(&attr);
    SpuSetNoiseClock(D_8009AAD4);
    return result;
}

// FUNCTION: HP.BIN:0x800876F0
int func_800876F0(void)
{
    RenderBuffer buffers[2];
    unsigned long tables[2][3];
    BpMenuParticle positions[160];
    BpMenuParticle velocities[160];
    CVECTOR colors[160];
    SpriteTexture title;
    HpMenuTextures textures;
    int buffer;
    int i;
    int dx;
    int state = 0;
    int next_state;
    int frame;
    int selection = 0;
    int highlighted = 0;
    int result = -1;
    int offset_y = 0;
    int title_y;
    int title_scale = 0;
    int shake = 0;
    int show_title = 0;
    int particle_frame = 0;
    unsigned int buttons, previous, pressed;
    int title_offset = -32;
    RenderBuffer *env;

    title = D_800930BC;
    InitializeRenderBuffers(buffers, 0x8000);
    *(unsigned long **)buffers[0].unknown_70 = tables[0];
    *(unsigned long **)buffers[1].unknown_70 = tables[1];

    for (i = 0; i < 160; i++) {
        int x = rand() % title.w + 112;
        int top;
        int r;

        positions[i].x = (x - title.w / 2) * 256;
        r = rand();
        top = title.h / 2 - 120;
        positions[i].y = (title_offset - top + r % title.h) * 256;
        positions[i].size = 0x300;
        velocities[i].x = rand() % 0x1400 - 0xA00;
        velocities[i].y = rand() % 0x1000 - 0xC00;
        velocities[i].size = rand() % 16 + 4;
        colors[i].r = rand() % 0x60 - 0x80;
        colors[i].g = rand() % 0x60 + 0x20;
        colors[i].b = rand() % 0x60 + 0x20;
        colors[i].cd = 1;
    }

    frame = 0;
    buttons = -1;
    buffer = (gMenuBuffer + 1) % 2;
    if (result < 0) {
        unsigned long address_mask = 0xFFFFFF;
        SpriteTexture *start = textures.entries;

        do {
            next_state = state;
            previous = buttons;
            buttons = HpReadBothControllers();
            buttons |= HpIgnoreButtons(buttons);
            pressed = buttons ^ (previous & buttons);

            switch (state) {
            case 0: {
                int elapsed = frame - 15;
                if (elapsed >= 0) {
                    show_title = 1;
                    if (elapsed == 0) {
                        PlaySample(23, 128);
                        shake = 10;
                    }
                    if (elapsed < 30) {
                        title_scale = 4096 - ((frame - 30) * (frame - 30) - 225) * 48;
                    }
                    if (frame >= 45) {
                        PlaySample(24, 128);
                        next_state = 1;
                        shake = 14;
                        PlayCdAudioTrack(18, 2);
                    }
                } else {
                    title_scale = -1;
                    particle_frame = -1;
                }
                offset_y = 0;
                highlighted = -1;
                break;
            }
            case 1:
                if (pressed & 0x40) {
                    PlaySample(18, 128);
                    result = selection;
                } else if ((pressed & 0x1000) && selection > 0) {
                    PlaySample(17, 128);
                    selection--;
                } else if ((pressed & 0x4000) && selection < 2) {
                    PlaySample(17, 128);
                    selection++;
                }
                offset_y = 0;
                title_scale = 4096;
                highlighted = selection;
                break;
            }
            if (shake > 0) {
                if ((frame & 1) == 0) {
                    offset_y -= shake;
                } else {
                    offset_y += shake;
                }
                shake--;
            }
            title_y = state == 0 ? 0 : offset_y;
            env = &buffers[buffer];
            *(PACKET **)env->unknown_78 = env->allocation;
            ClearOTag(*(unsigned long **)env->unknown_70, 3);

            if (particle_frame >= 0) {
                int fall = particle_frame * particle_frame / 12;
                for (i = 0; i < 160; i++) {
                    if (colors[i].cd) {
                        BpMenuParticle *p = &positions[i];
                        int radius, dy, size;
                        int angle = p->x + p->y + p->size;
                        int sine = rsin(angle);
                        int cosine = rcos(angle);
                        POLY_F3 *triangle = *(POLY_F3 **)env->unknown_78;

                        *(POLY_F3 **)env->unknown_78 = triangle + 1;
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

                        triangle->r0 = colors[i].r;
                        triangle->g0 = colors[i].g;
                        triangle->b0 = colors[i].b;
                        triangle->tag = (triangle->tag & 0xFF000000) |
                            ((*(unsigned long **)env->unknown_70)[2] & address_mask);
                        (*(unsigned long **)env->unknown_70)[2] =
                            ((*(unsigned long **)env->unknown_70)[2] & 0xFF000000) |
                            ((unsigned long)triangle & address_mask);

                        p->x += velocities[i].x;
                        if ((unsigned int)p->x > 0x14000 ||
                            (((p->y += velocities[i].y) >> 8) + fall > 240)) {
                            colors[i].cd = 0;
                        } else {
                            p->size += velocities[i].size;
                        }
                    }
                }
            }

            if (title_scale > 0) {
                int draw_y;
                *(POLY_FT4 **)env->unknown_78 = HpAppendScaledRotatedQuad(
                    *(unsigned long **)env->unknown_70 + 2, *(POLY_FT4 **)env->unknown_78,
                    112, title_offset + (draw_y = title_y + 120), &title, title_scale, 0);
            }

            if (show_title) {
                SPRT *sprite = *(SPRT **)env->unknown_78;
                DR_TPAGE *page;
                int top;

                do {
                    *(SPRT **)env->unknown_78 = sprite + 1;
                    ((PrimitiveTag *)sprite)->length = 4;
                    sprite->code = 0x64;

                    do {
                        sprite->w = title.w;
                        sprite->h = title.h;
                        sprite->x0 = 112 - title.w / 2;
                        top = title.h / 2 - 120;
                        sprite->y0 = title_offset - top + offset_y;

                        do {
                            sprite->u0 = title.u;
                            sprite->v0 = title.v;
                            sprite->clut = title.clut;
                            sprite->r0 = sprite->g0 = sprite->b0 = 0;
                            sprite->tag = (sprite->tag & 0xFF000000) |
                                ((*(unsigned long **)env->unknown_70)[1] & address_mask);
                            (*(unsigned long **)env->unknown_70)[1] =
                                ((*(unsigned long **)env->unknown_70)[1] & 0xFF000000) |
                                ((unsigned long)sprite & address_mask);
                        } while (0);
                    } while (0);
                } while (0);
                page = (*(DR_TPAGE **)env->unknown_78)++;
                ((PrimitiveTag *)page)->length = 1;
                page->code[0] = 0xe1000000 | ((GetGraphType() == 1 || GetGraphType() == 2) ?
                    (title.tpage & 0x27ff) : (title.tpage & 0x9ff));
                page->tag = (page->tag & 0xFF000000) |
                    ((*(unsigned long **)env->unknown_70)[1] & address_mask);
                (*(unsigned long **)env->unknown_70)[1] =
                    ((*(unsigned long **)env->unknown_70)[1] & 0xFF000000) |
                    ((unsigned long)page & address_mask);
            }

            {
                PACKET *packet = *(PACKET **)env->unknown_78;
                GsOT_TAG *tag = (GsOT_TAG *)(*(unsigned long **)env->unknown_70 + 2);
                int phase = gMenuPulsePhase;
                SpriteTexture *texture;
                int draw_y;

                textures = gHpTransitionTiles;
                draw_y = 48;
                texture = start;

draw_menu_texture:
                {
                    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                        AppendShadedSprite)((unsigned long *)tag, (SPRT *)packet,
                                       240, draw_y + offset_y, texture, 128);
                    packet = (PACKET *)AppendTexturePage((unsigned long *)tag, (DR_TPAGE *)packet, texture->tpage);
                    if ((int)texture == highlighted * 10 + (int)start) {
                        int pulse;
                        int y_offset;
                        packet = HpDrawSpacedIcons(tag, packet, (dx = texture->w / 2 + 240),
                            draw_y + texture->h / 2 + (y_offset = offset_y - 8),
                            texture->w - (pulse = (phase % 16) / 2 - 22));
                    }
                    {
                        int next_y = draw_y + 16;
                        int height = texture->h;
                        ++texture;
                        draw_y = next_y + height;
                    }
                }
                if ((int)texture < (int)(start + 3)) {
                    goto draw_menu_texture;
                }
                *(PACKET **)env->unknown_78 = packet;
            }
            *(PACKET **)env->unknown_78 = DrawSpriteGrid(
                (GsOT_TAG *)(*(unsigned long **)env->unknown_70 + 1),
                *(PACKET **)env->unknown_78, 0, 0, 0, offset_y);
            DrawSync(0);
            VSync(0);
            PutDispEnv(&env->disp);
            PutDrawEnv(&env->draw);
            DrawOTag(*(unsigned long **)env->unknown_70);
            buffer = (buffer + 1) % 2;
            gMenuPulsePhase++;
            state = next_state;
            frame++;
            particle_frame++;
        } while (result < 0);
    }

    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = buffer;
    StopCdAudio();
    return result;
}

// FUNCTION: HP.BIN:0x8008836C
void func_8008836C(int selection, int mode)
{
    RenderBuffer buffers[2];
    u_long ordering_tables[2][3];
    int state[4];
    int index;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int current;
    RenderBuffer *buffer;

    InitializeRenderBuffers(buffers, 0x4000);
    buttons = -1;
    index = gDisplayBuffer;
    *(u_long **)buffers[0].unknown_70 = ordering_tables[0];
    *(u_long **)buffers[1].unknown_70 = ordering_tables[1];
    state[0] = 1;
    state[3] = 0;
    state[1] = selection;
    do {
        current = ReadController(0, 0);
        pressed = buttons;
        buttons = current;
        buffer = &buffers[index];
        pressed = bp_menu_prepare_buffer(buffer, pressed, buttons);
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(PACKET **)buffer->unknown_78 = HpDrawHalfpipeMenu(
            *(u_long **)buffer->unknown_70, *(SPRT **)buffer->unknown_78,
            pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&buffer->disp);
        PutDrawEnv(&buffer->draw);
        DrawOTag(*(u_long **)buffer->unknown_70);
        index = (index + 1) % 2;
        gMenuPulsePhase++;
    } while (state[0] >= 0);
    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = index;
}

// FUNCTION: HP.BIN:0x800895BC
int func_800895BC(SelectionRecord *resource, unsigned int *name, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    CVECTOR color;
    unsigned char selected[4];
    int timers[4];
    SpriteTexture texture;
    int buffer_index;
    unsigned char glyph, previous_glyph;
    int finish, flash, repeat;
    unsigned int buttons, pressed;
    int column;
    int motion;
    RenderBuffer *env;
    int amount, draw_x, draw_y, scale;
    unsigned char *saved_name;

    repeat = 0;
    texture = gHpHalfpipeResultTexture;
    InitializeRenderBuffers(buffers, 0x2000);
    /* Keep the ordering tables and the saved name address in one setup block. */
    do {
        *(unsigned long **)buffers[0].unknown_70 = ordering_tables[0];
        *(unsigned long **)buffers[1].unknown_70 = ordering_tables[1];
        column = 0;
        saved_name = (unsigned char *)gGameState.settings.values;
    } while (0);
    /* A saved name starts with the cursor on the finish option. */
    if (saved_name[0]) {
        glyph = 47;
        *name = *(unsigned int *)saved_name;
    } else {
        *name = 0x40404040;
        glyph = 0;
    }

    motion = 0;
    previous_glyph = 0;
    selected[0] = selected[1] = selected[2] = selected[3] = 0;
    timers[0] = timers[1] = timers[2] = timers[3] = -1;
    finish = -1;
    flash = 0;
    buttons = -1;
    buffer_index = gDisplayBuffer;

    do {
        unsigned int previous = buttons;

        buttons = ReadController(0, 0);
        pressed = buttons ^ (previous & buttons);
        if (!(buttons & 0xa000)) repeat = 0;
        if (finish < 0) {
            if (((buttons & 0x2000) && repeat < 2) || (pressed & 0x2000)) {
                PlaySample(19, 128);
                motion = 16;
                previous_glyph = glyph;
                glyph = (glyph + 1) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (((buttons & 0x8000) && repeat < 2) || (pressed & 0x8000)) {
                PlaySample(19, 128);
                motion = -16;
                previous_glyph = glyph;
                glyph = (glyph + 47) % 48;
                repeat = repeat ? 12 : 24;
            }
            if (pressed & 0x40) {
                selected[column] = glyph;
                timers[column] = 16;
                if (column == 3 || glyph == 47) {
                    finish = 90;
                } else {
                    for (amount = column; amount < 4; ++amount) {
                        ((unsigned char *)name)[amount] = 0x40;
                    }
                }
                if (glyph == 47) {
                    PlaySample(22, 128);
                    flash = 32;
                } else {
                    PlaySample(20, 128);
                }
                ++column;
            }
        } else if (pressed & 0x800) {
            finish = 1;
        }
        if ((pressed & 0x30) && column > 0 && finish < 0 && column < 4) {
            PlaySample(21, 128);
            --column;
            timers[column] = -1;
            finish = -1;
            ((unsigned char *)name)[column] = 0x40;
        }

        env = &buffers[buffer_index];
        *(PACKET **)env->unknown_78 = env->allocation;
        ClearOTag(*(unsigned long **)env->unknown_70, 3);
        *(PACKET **)env->unknown_78 = (PACKET *)AppendShadedSprite(
            *(unsigned long **)env->unknown_70 + 1, *(SPRT **)env->unknown_78,
            16, 16, &texture, 128);
        *(PACKET **)env->unknown_78 = (PACKET *)AppendTexturePage(
            *(unsigned long **)env->unknown_70 + 1, *(DR_TPAGE **)env->unknown_78, texture.tpage);
        *(PACKET **)env->unknown_78 = HpDrawRecordPanel(
            *(unsigned long **)env->unknown_70 + 1, *(PACKET **)env->unknown_78,
            0, 0, rank, flash * 255 / 32);

        /* Pulse the cursor through red, green and blue. */
        if (finish < 0) {
            amount = __builtin_abs((gMenuPulsePhase + 16) % 32 - 16);
            switch ((unsigned short)((gMenuPulsePhase >> 5) % 3)) {
            case 0:
                color.r = amount * 12;
                color.g = amount * 4;
                color.b = amount * 4;
                break;
            case 1:
                color.r = amount * 4;
                color.g = amount * 12;
                color.b = amount * 4;
                break;
            case 2:
                color.r = amount * 4;
                color.g = amount * 4;
                color.b = amount * 12;
                break;
            }
            *(PACKET **)env->unknown_78 = AppendGridTile(
                *(unsigned long **)env->unknown_70 + 2, *(TILE_16 **)env->unknown_78,
                rank, column, &color);
        }

        /* Fade the old glyph while the new one slides to the center. */
        amount = 0;
        if (motion) {
            unsigned char old_tint;
            amount = __builtin_abs(motion);
            color.b = amount >= 8 ? (amount - 8) * 12 : 0;
            old_tint = color.b;
            color.r = amount * 6;
            color.g = color.b = old_tint;
            *(PACKET **)env->unknown_78 = DrawTriangleImage(
                *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                (TriangleImage *)resource, 160, 120, previous_glyph, 4096, &color);
            if (motion > 0) {
                unsigned char tint;
                color.g = amount <= 8 ? (8 - amount) * 12 : 0;
                --motion;
                tint = color.g;
                color.b = (16 - amount) * 6;
                color.r = color.g = tint;
                amount = motion * motion;
            } else {
                unsigned char tint;
                color.b = amount <= 8 ? (8 - amount) * 12 : 0;
                ++motion;
                tint = color.b;
                color.g = (16 - amount) * 6;
                color.r = color.b = tint;
                amount = -motion * motion;
            }
        } else {
            color.r = color.g = color.b = 96;
        }
        if (finish < 0) {
            *(PACKET **)env->unknown_78 = DrawTriangleImage(
                *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                (TriangleImage *)resource, 160 + amount, 120, glyph, 4096, &color);
        }

        /* Write each letter to the record when it reaches its column. */
        for (amount = 0; amount < 4; ++amount) {
            if (timers[amount] >= 0) {
                if (selected[amount] < 47) {
                    if (amount < 3) {
                        color.r = color.g = color.b = (16 - timers[amount]) * 255 / 16;
                    } else {
                        color.r = color.g = color.b = (16 - timers[amount]) * 159 / 16 + 96;
                    }
                    draw_x = (amount * 16 - 32) * (16 - timers[amount]) / 16 + 160;
                    draw_y = ((rank + 1) * 22 - 52) * (16 - timers[amount]) / 16 + 120;
                    scale = timers[amount] * 224 + 512;
                    *(PACKET **)env->unknown_78 = DrawTriangleImage(
                        *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                        (TriangleImage *)resource, draw_x, draw_y, selected[amount], scale, &color);
                    if (--timers[amount] == -1) {
                        if (selected[amount] < 47) {
                            ((unsigned char *)name)[amount] = gNameAlphabet[selected[amount]];
                        }
                        if (amount == 3) {
                            flash = 32;
                            PlaySample(22, 128);
                        } else {
                            flash = 16;
                        }
                    }
                } else {
                    color.r = color.g = color.b = timers[amount] * 6;
                    scale = (16 - timers[amount]) * 320 + 4096;
                    *(PACKET **)env->unknown_78 = DrawTriangleImage(
                        *(unsigned long **)env->unknown_70 + 2, *(PACKET **)env->unknown_78,
                        (TriangleImage *)resource, 160, 120, selected[amount], scale, &color);
                    --timers[amount];
                }
            }
        }

        DrawSync(0);
        VSync(0);
        PutDispEnv(&env->disp);
        PutDrawEnv(&env->draw);
        DrawOTag(*(unsigned long **)env->unknown_70);
        buffer_index = (buffer_index + 1) % 2;
        ++gMenuPulsePhase;
        if (finish > 0) --finish;
        if (flash > 0) --flash;
        if (repeat > 0) --repeat;
    } while (finish != 0);

    DrawSync(0);
    FreeHeapBlock(buffers[0].allocation);
    FreeHeapBlock(buffers[1].allocation);
    gDisplayBuffer = buffer_index;
    return 0;
}

// FUNCTION: HP.BIN:0x8008F6A8
void func_8008F6A8(GsOT_TAG *tag, int font, char *text, int x, int y, int wrap)
{
    SPRT *sprite = &gHpFonts[font].sprite;
    DR_MODE *draw_mode = &gHpFonts[font].mode;
    int width = gHpFonts[font].width;
    int height = gHpFonts[font].height;
    int screen_x;
    int screen_y;

    if (x < 0) {
        screen_x = strlen(text);
        screen_x = -(screen_x >> 1) * sprite->w;
    } else {
        screen_x = x * sprite->w - (gScreenWidth >> 1);
    }
    if (y < 0) {
        screen_y = 0;
    } else {
        screen_y = y * sprite->h - (gScreenHeight >> 1);
    }
    HpAppendSpriteGlyphs(tag, sprite, (unsigned char *)text, screen_x, screen_y,
                  width, height, wrap);
    HpAppendDrawModeCopy(tag, draw_mode);
}

// FUNCTION: HP.BIN:0x80090038
void func_80090038(GsDOBJ3 *object)
{
    unsigned long *offsets = object->base;
    unsigned char *base = (unsigned char *)object->pmd;
    int remaining = *offsets++;
    unsigned long *group;

    while (--remaining != -1) {
        int header;
        int flag;
        int kind;

        group = (unsigned long *)(base + *offsets++);
        header = *group++;
        flag = ((unsigned int)header >> 16) & 0x10;
        kind = ((unsigned int)header >> 16) & 0xf;
        switch (kind) {
        case 0: {
            /* Reuse the selector and flag for the FT3 command and loop index. */
            kind = 0x25;
            if (flag)
                kind = 0x24;
            for (flag = 0; flag < (header & 0xffff); flag++) {
                ((BpPmdFt3 *)group)->packets[0].code = kind;
                ((BpPmdFt3 *)group)->packets[1].code = kind;
                group += sizeof(BpPmdFt3) / sizeof(*group);
            }
            break;
        }
        case 1: {
            int i;
            int code = 0x2d;
            if (flag)
                code = 0x2c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdFt4 *)group)->packets[0].code = code;
                ((BpPmdFt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdFt4) / sizeof(*group);
            }
            break;
        }
        case 2: {
            int i;
            int code = 0x35;
            if (flag)
                code = 0x34;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdGt3 *)group)->packets[0].code = code;
                ((BpPmdGt3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdGt3) / sizeof(*group);
            }
            break;
        }
        case 3: {
            int i;
            int code = 0x3d;
            if (flag)
                code = 0x3c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdGt4 *)group)->packets[0].code = code;
                ((BpPmdGt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdGt4) / sizeof(*group);
            }
            break;
        }
        case 4: {
            int i;
            int code = 0x21;
            if (flag)
                code = 0x20;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdF3 *)group)->packets[0].code = code;
                ((BpPmdF3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdF3) / sizeof(*group);
            }
            break;
        }
        case 5: {
            int i;
            int code = 0x29;
            if (flag)
                code = 0x28;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdF4 *)group)->packets[0].code = code;
                ((BpPmdF4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdF4) / sizeof(*group);
            }
            break;
        }
        case 6: {
            int i;
            int code = 0x31;
            if (flag)
                code = 0x30;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdG3 *)group)->packets[0].code = code;
                ((BpPmdG3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdG3) / sizeof(*group);
            }
            break;
        }
        case 7: {
            int i;
            int code = 0x39;
            if (flag)
                code = 0x38;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdG4 *)group)->packets[0].code = code;
                ((BpPmdG4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdG4) / sizeof(*group);
            }
            break;
        }
        case 8: {
            int i;
            int code = 0x25;
            if (flag)
                code = 0x24;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvFt3 *)group)->packets[0].code = code;
                ((BpPmdSvFt3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvFt3) / sizeof(*group);
            }
            break;
        }
        case 9: {
            int i;
            int code = 0x2d;
            if (flag)
                code = 0x2c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvFt4 *)group)->packets[0].code = code;
                ((BpPmdSvFt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvFt4) / sizeof(*group);
            }
            break;
        }
        case 10: {
            int i;
            int code = 0x35;
            if (flag)
                code = 0x34;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvGt3 *)group)->packets[0].code = code;
                ((BpPmdSvGt3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvGt3) / sizeof(*group);
            }
            break;
        }
        case 11: {
            int i;
            int code = 0x3d;
            if (flag)
                code = 0x3c;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvGt4 *)group)->packets[0].code = code;
                ((BpPmdSvGt4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvGt4) / sizeof(*group);
            }
            break;
        }
        case 12: {
            int i;
            int code = 0x21;
            if (flag)
                code = 0x20;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvF3 *)group)->packets[0].code = code;
                ((BpPmdSvF3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvF3) / sizeof(*group);
            }
            break;
        }
        case 13: {
            int i;
            int code = 0x29;
            if (flag)
                code = 0x28;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvF4 *)group)->packets[0].code = code;
                ((BpPmdSvF4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvF4) / sizeof(*group);
            }
            break;
        }
        case 14: {
            int i;
            int code = 0x31;
            if (flag)
                code = 0x30;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvG3 *)group)->packets[0].code = code;
                ((BpPmdSvG3 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvG3) / sizeof(*group);
            }
            break;
        }
        case 15: {
            int i;
            int code = 0x39;
            if (flag)
                code = 0x38;
            for (i = 0; i < (header & 0xffff); i++) {
                ((BpPmdSvG4 *)group)->packets[0].code = code;
                ((BpPmdSvG4 *)group)->packets[1].code = code;
                group += sizeof(BpPmdSvG4) / sizeof(*group);
            }
            break;
        }
        }
    }
}

// FUNCTION: HP.BIN:0x80090944
void *func_80090944(void *command, BpAnimationState *state,
                    const int *coordinate_indices, unsigned long *pmd, int mode)
{
    GsDOBJ3 dummy_object;
    MATRIX dummy_matrix;
    GsCOORD2PARAM dummy_parameters;
    unsigned int *data = command;
    unsigned int word = *data++;
    unsigned long id = word & 0xffff;
    unsigned int opcode = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    GsDOBJ3 *found = HpFindActiveObject(state, id);
    GsDOBJ3 *object = found;
    GsCOORD2PARAM *parameters;
    MATRIX *matrix;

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
            unsigned long parent = *data;
            if (parent == 0 || parent == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = HpFindActiveObject(state, parent)->coord2;
            }
        }
        break;
    case 2:
        HpSwapAnimationObjects(state, coordinate_indices, id, *(unsigned short *)data);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                HpActivateAnimationObject(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                HpRemoveAnimationObject(state, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                D_8009B820[id].vx += data[0];
                D_8009B820[id].vy += data[1];
                D_8009B820[id].vz += data[2];
            } else {
                D_8009B820[id].vx = data[0];
                D_8009B820[id].vy = data[1];
                D_8009B820[id].vz = data[2];
            }
            data += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                D_8009B820[id].r += ((unsigned char *)data)[0];
                D_8009B820[id].g += ((unsigned char *)data)[1];
                D_8009B820[id].b += ((unsigned char *)data)[2];
            } else {
                D_8009B820[id].r = ((unsigned char *)data)[0];
                D_8009B820[id].g = ((unsigned char *)data)[1];
                D_8009B820[id].b = ((unsigned char *)data)[2];
            }
        }
        GsSetFlatLight(id, &D_8009B820[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: HP.BIN:0x800913C0
void *func_800913C0(void *command, BpAnimationState *state,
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
    GsDOBJ3 *found = HpFindActiveObject(state, id);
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
        if (mode != 2) {
            unsigned long parent_id = *cursor;
            if (parent_id == 0 || parent_id == 0xffff) {
                object->coord2->super = 0;
            } else {
                object->coord2->super = HpFindActiveObject(state, parent_id)->coord2;
            }
        }
        break;
    case 2:
        HpSwapAnimationObjects(state, coordinate_indices, id, *(unsigned short *)cursor);
        break;
    case 8:
        switch (flags) {
        case 0:
            if (found == 0) {
                HpActivateAnimationObject(state, id);
            }
            break;
        case 1:
            if (found != 0) {
                HpRemoveAnimationObject(state, id);
            }
            break;
        }
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: HP.BIN:0x80080AB0
int func_80080AB0(HpViewOwner *owner)
{
    HpScriptPlayer *player = (HpScriptPlayer *)owner;
    HpRunPlayer *rider = (HpRunPlayer *)owner;
    int reverse;
    short yaw;
    short frame;
    int score;
    int height;
    GsRVIEW2 *view;
    VECTOR *position;
    VECTOR *previous;
    HpCameraScript *entry;
    HpScriptCamera *camera;
    int speed;
    int index;
    int z_divisor;
    int z_delta;
    int orbit_z;

    index = 0;
    position = &player->position;
    previous = &player->previous_position;
    camera = (HpScriptCamera *)owner->state;
    yaw = rider->rotation.vy;
    frame = player->frame;
    height = player->height;
    reverse = owner->reverse;
    speed = rider->speed;
    score = rider->scores->score.total;
    view = &camera->camera.view;

    /* Script ranges include both endpoints. */
    for (; index < gHpCameraRecordCount; index++) {
        if (gHpCameraRecords[index].first_frame <= frame &&
                frame <= gHpCameraRecords[index].last_frame) {
            break;
        }
    }
    if (index >= gHpCameraRecordCount) {
        goto finish;
    }

    entry = &gHpCameraRecords[index];
    if (entry->frame == -1) {
        camera->motion.timer = frame;
        camera->state.saved_pose = frame;
    } else {
        camera->motion.timer = entry->frame;
        camera->state.saved_pose = entry->frame;
    }

    /* The viewpoint is relative to the rider. Held shots save world coordinates. */
    switch (entry->position_mode) {
    case 0:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        gHpCameraFrame = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 1:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - 150;
        gHpCameraFrame = 0;
        view->vpz = entry->z;
        break;
    case 2:
        view->vpx = gHpCameraMode * entry->x;
        view->vpy = entry->y - position->vy;
        gHpCameraFrame = 0;
        view->vpz = entry->z;
        break;
    case 3:
        view->vpx = gHpCameraMode * entry->x;
        view->vpy = entry->y - 150;
        gHpCameraFrame = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 4:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        gHpCameraFrame = 0;
        view->vpz = entry->z;
        break;
    case 5:
        view->vpx = gHpCameraMode * entry->x;
        view->vpy = entry->y - position->vy;
        gHpCameraFrame = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 6:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - 150;
        gHpCameraFrame = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 7:
        view->vpx = gHpCameraMode * entry->x;
        view->vpy = entry->y - 150;
        gHpCameraFrame = 0;
        view->vpz = entry->z;
        break;
    case 8:
        if (frame < 9) {
            view->vpx = (position->vx - gHpCameraMode * entry->target_x) * entry->x;
            view->vpy = (position->vy - entry->target_y) * entry->y;
            gHpCameraFrame = 0;
            view->vpz = (position->vz - entry->target_z) * entry->z;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = (D_8009B51C - position->vy) + gHpCameraFrame * -40;
            view->vpz = D_8009B520 - position->vz;
            if (gHpCameraFrame < 60) {
                gHpCameraFrame++;
            }
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        D_8009B528 = 0;
        break;
    case 9:
        view->vpx = (gHpCameraMode * entry->target_x - position->vx) / entry->x;
        view->vpy = (entry->target_y - position->vy) / entry->y;
        z_divisor = entry->z;
        z_delta = entry->target_z - position->vz;
        gHpCameraFrame = 0;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 0;
        view->vpz = z_delta / z_divisor;
        break;
    case 10:
        view->vpx = gHpCameraFrame * (gHpCameraMode * entry->x);
        view->vpy = gHpCameraFrame * entry->y - 550;
        view->vpz = gHpCameraFrame * entry->z;
        gHpCameraFrame++;
        break;
    case 18:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + gHpCameraFrame * -10;
        view->vpz = entry->z - position->vz;
        gHpCameraFrame++;
        break;
    case 25:
        view->vpx = (gHpCameraMode * entry->x - position->vx) + ((rcos(gHpCameraRecordIndex * 18) * 4000) / 4096);
        view->vpy = entry->y - position->vy;
        view->vpz = (entry->z - position->vz) - ((rsin(gHpCameraRecordIndex << 5) * 4000) / 4096);
        gHpCameraFrame = 0;
        break;
    case 26:
        view->vpx = (gHpCameraMode * entry->x * rcos(gHpCameraRecordIndex * 36)) / 4096;
        view->vpy = entry->y;
        view->vpz = (entry->z * rsin(gHpCameraRecordIndex * 12)) / 4096;
        gHpCameraFrame = 0;
        break;
    case 27:
        view->vpx = gHpCameraMode * entry->x + ((rcos(gHpCameraRecordIndex) * 3000) / 4096);
        view->vpy = entry->y;
        view->vpz = entry->z - ((rsin(gHpCameraRecordIndex) * 3000) / 4096);
        gHpCameraFrame = 0;
        break;
    case 30:
        view->vpx = (gHpCameraMode * entry->x - position->vx) + gHpCameraMode * entry->target_x * gHpCameraFrame;
        view->vpy = (entry->y - position->vy) + entry->target_y * gHpCameraFrame;
        view->vpz = (entry->z - position->vz) + entry->target_z * gHpCameraFrame;
        if (gHpCameraFrame < 121) {
            gHpCameraFrame++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 41:
        /* Pick a new shot when the rider crosses back from either wall. */
        if (frame == 1) {
            D_8009B52C = score % 4;
            gHpCameraFrame = 0;
        }
        if ((previous->vx < -2999) && (-3000 < position->vx)) {
            gHpCameraFrame = 0;
            D_8009B528 = 1;
            D_8009B52C = gHpCameraRecordIndex % 5;
        }
        if ((2999 < previous->vx) && (position->vx < 3000)) {
            gHpCameraFrame = 0;
            D_8009B528 = -1;
            D_8009B52C = gHpCameraRecordIndex % 5;
        }
        if (D_8009B52C == 0) {
            view->vpx = D_8009B528 * entry->x - position->vx;
            D_8009B518 = view->vpx + position->vx;
            if (height - position->vy <= 1000) {
                if (gHpCameraFrame <= 0) {
                    view->vpy = height - position->vy + entry->y;
                    view->vpz = entry->z;
                    D_8009B524 = frame;
                    gHpCameraFrame = 0;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    view->vpy = D_8009B51C - position->vy + (position->vy - height) / 2;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        gHpCameraFrame = 0;
                        camera->motion.timer = frame;
                        camera->state.saved_pose = frame;
                    }
                }
            } else {
                view->vpy = D_8009B51C - position->vy + (position->vy - height) / 2;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                gHpCameraFrame++;
            }
        } else if (D_8009B52C == 2) {
            view->vpx = D_8009B528 * 6000 - position->vx;
            D_8009B518 = view->vpx + position->vx;
            if (height - position->vy <= 1000) {
                if (gHpCameraFrame <= 0) {
                    view->vpy = height - position->vy - 3000;
                    view->vpz = entry->z;
                    D_8009B524 = frame;
                    gHpCameraFrame = 0;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        gHpCameraFrame = 0;
                        camera->motion.timer = frame;
                        camera->state.saved_pose = frame;
                    }
                }
            } else {
                view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                gHpCameraFrame++;
            }
        } else if (D_8009B52C == 1) {
            view->vpx = D_8009B528 * 3000 - position->vx;
            D_8009B518 = view->vpx + position->vx;
            if (height - position->vy <= 1000) {
                if (gHpCameraFrame <= 0) {
                    view->vpy = height - position->vy + entry->y;
                    view->vpz = entry->z;
                    D_8009B524 = frame;
                    gHpCameraFrame = 0;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        gHpCameraFrame = 0;
                        camera->motion.timer = frame;
                        camera->state.saved_pose = frame;
                    }
                }
            } else {
                view->vpy = D_8009B51C - position->vy + (position->vy - height) / 3;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                gHpCameraFrame++;
            }
        } else if (D_8009B52C == 3) {
            if (height - position->vy <= 1000) {
                if (gHpCameraFrame <= 0) {
                    view->vpx = -position->vx;
                    view->vpy = height - position->vy - 3000;
                    view->vpz = -2000;
                    D_8009B524 = frame;
                    gHpCameraFrame = 0;
                    D_8009B518 = view->vpx + position->vx;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                } else {
                    int camera_y;
                    view->vpx = D_8009B518 - (D_8009B518 - position->vx) / 80 * gHpCameraFrame - position->vx;
                    camera_y = D_8009B51C + (position->vy - height) / 2;
                    view->vpy = camera_y - (camera_y - position->vy) / 100 * gHpCameraFrame - position->vy - gHpCameraFrame * 20;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524 + 1;
                    camera->state.saved_pose = D_8009B524 + 1;
                    if (frame - D_8009B524 > 5) {
                        gHpCameraFrame = 0;
                        camera->motion.timer = frame + 1;
                        camera->state.saved_pose = frame + 1;
                    }
                }
            } else {
                int camera_y;
                view->vpx = D_8009B518 - (D_8009B518 - position->vx) / 80 * gHpCameraFrame - position->vx;
                camera_y = D_8009B51C + (position->vy - height) / 2;
                view->vpy = camera_y - (camera_y - position->vy) / 100 * gHpCameraFrame - position->vy - gHpCameraFrame * 25;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524 + 1;
                camera->state.saved_pose = D_8009B524 + 1;
                if (gHpCameraFrame < 70) gHpCameraFrame++;
            }
        } else {
            if (height - position->vy <= 1000) {
                if (gHpCameraFrame <= 0) {
                    view->vpx = -position->vx;
                    view->vpy = 1000;
                    view->vpz = -6000;
                    D_8009B524 = frame;
                    gHpCameraFrame = 0;
                    camera->motion.timer = frame + 3;
                    camera->state.saved_pose = frame + 3;
                } else {
                    view->vpx = D_8009B518 - position->vx;
                    view->vpy = D_8009B51C - position->vy;
                    view->vpz = D_8009B520 - position->vz;
                    camera->motion.timer = D_8009B524;
                    camera->state.saved_pose = D_8009B524;
                    if (frame - D_8009B524 > 4) {
                        gHpCameraFrame = 0;
                        camera->motion.timer = D_8009B524;
                        camera->state.saved_pose = D_8009B524;
                    }
                }
            } else if (position->vy < previous->vy) {
                int travel = gHpCameraFrame * 100;
                view->vpx = D_8009B528 * travel - position->vx;
                view->vpy = gHpCameraFrame * 40 + 1000;
                view->vpz = gHpCameraFrame * 200 - 6000;
                if (gHpCameraFrame < 41) gHpCameraFrame++;
                D_8009B518 = view->vpx + position->vx;
                D_8009B51C = view->vpy + position->vy;
                D_8009B520 = view->vpz + position->vz;
                D_8009B524 = frame;
            } else {
                view->vpx = D_8009B518 - position->vx;
                view->vpy = D_8009B51C - position->vy;
                view->vpz = D_8009B520 - position->vz;
                camera->motion.timer = D_8009B524;
                camera->state.saved_pose = D_8009B524;
            }
        }
        if (frame < 5) {
            gHpCameraFrame = 0;
            view->vpx = -1086 - position->vx;
            view->vpy = 540 - position->vy;
            view->vpz = -4639 - position->vz;
            camera->motion.timer = 2;
            camera->state.saved_pose = 2;
        }
        break;
    case 49:
        if (frame <= 6) {
            if ((score & 1) == 0) {
                view->vpx = -6719 - position->vx;
                view->vpy = -5782 - position->vy;
                view->vpz = -11911 - position->vz;
            } else {
                view->vpx = 1822 - position->vx;
                view->vpy = 2928 - position->vy;
                view->vpz = -11011 - position->vz;
            }
            camera->motion.timer = 3;
            camera->state.saved_pose = 3;
            D_8009B528++;
            break;
        }
        if (height - position->vy < 1500) {
            if (!D_8009B528) goto hold_camera;
            goto choose_camera;
        }
        switch (D_8009B52C) {
        case 0:
            {
                int offset = (-8398 - position->vx);
                view->vpx = offset + gHpCameraFrame * 90;
            }
            {
                int offset = 18068 - position->vy;
                view->vpy = offset - gHpCameraFrame * 49;
            }
            view->vpz = -31966 - position->vz;
            if (gHpCameraFrame < 70) gHpCameraFrame++;
            break;
        case 1:
            {
                int offset = -1212 - position->vx;
                view->vpx = offset - gHpCameraFrame * 87;
            }
            view->vpy = 15748 - position->vy;
            {
                int offset = -34081 - position->vz;
                view->vpz = offset + gHpCameraFrame * 29;
            }
            if (gHpCameraFrame < 70) gHpCameraFrame++;
            break;
        }
        D_8009B528 = 0;
        D_8009B518 = view->vpx + position->vx;
        D_8009B51C = view->vpy + position->vy;
        D_8009B520 = view->vpz + position->vz;
        goto follow_frame;
hold_camera:
        view->vpx = D_8009B518 - position->vx;
        view->vpy = D_8009B51C - position->vy;
        view->vpz = D_8009B520 - position->vz;
follow_frame:
        camera->motion.timer = frame;
        camera->state.saved_pose = frame;
        break;
choose_camera:
        switch ((short)((short)((short)gHpCameraInitCount / 2) % 2)) {
        case 0:
            D_8009B52C = 0;
            view->vpx = -8398 - position->vx;
            view->vpy = 18068 - position->vy;
            view->vpz = -31272 - position->vz;
            camera->motion.timer = 10;
            camera->state.saved_pose = 10;
            break;
        case 1:
            D_8009B52C = 1;
            view->vpx = -1212 - position->vx;
            view->vpy = 15748 - position->vy;
            view->vpz = -34081 - position->vz;
            camera->motion.timer = 9;
            camera->state.saved_pose = 9;
            break;
        }
        break;
    case 50:
        switch ((short)((short)gHpCameraInitCount % 7)) {
        case 0:
            if (frame < 4) {
                view->vpx = -1022 - position->vx;
                view->vpy = -2012 - position->vy;
                view->vpz = -3725 - position->vz;
                camera->motion.timer = 1;
                camera->state.saved_pose = 1;
            } else {
                view->vpx = -912 - position->vx;
                view->vpy = 7139 - position->vy;
                view->vpz = -24509 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            }
            break;
        case 1:
            if (frame < 5) {
                {
                    int delta = -1554 - position->vx;
                    view->vpx = delta - delta / 50 * 25;
                }
                {
                    int delta = -399 - position->vy;
                    view->vpy = delta - delta / 50 * 25;
                }
                {
                    int delta = -10371 - position->vz;
                    view->vpz = delta - delta / 50 * 25;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            } else {
                view->vpx = 654 - position->vx;
                view->vpy = 9649 - position->vy;
                view->vpz = -25615 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            }
            break;
        case 2:
            if (frame < 6) {
                view->vpx = 1301 - position->vx;
                view->vpy = 2041 - position->vy;
                view->vpz = -13478 - position->vz;
                camera->motion.timer = 3;
                camera->state.saved_pose = 3;
            } else {
                {
                    int delta = -702 - position->vx;
                    view->vpx = delta - delta / 50 * 20;
                }
                {
                    int delta = 9467 - position->vy;
                    view->vpy = delta - delta / 50 * 20;
                }
                {
                    int delta = -24960 - position->vz;
                    view->vpz = delta - delta / 50 * 20;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            }
            break;
        case 3:
            if (frame < 4) {
                view->vpx = 1779 - position->vx;
                view->vpy = 69 - position->vy;
                view->vpz = -7458 - position->vz;
                camera->motion.timer = 2;
                camera->state.saved_pose = 2;
            } else {
                {
                    int delta = 1734 - position->vx;
                    view->vpx = delta - delta / 50 * 35;
                }
                {
                    int delta = 7216 - position->vy;
                    view->vpy = delta - delta / 50 * 35;
                }
                {
                    int delta = -30119 - position->vz;
                    view->vpz = delta - delta / 50 * 35;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            }
            break;
        case 4:
            if (position->vy < 6011) {
                view->vpx = 170 - position->vx;
                view->vpy = 1500;
                view->vpz = -25011 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            } else {
                view->vpx = 170 - position->vx;
                view->vpy = 7510 - position->vy;
                view->vpz = -25011 - position->vz;
                camera->motion.timer = 7;
                camera->state.saved_pose = 7;
            }
            break;
        case 5:
            if (frame == 1) {
                view->vpx = -(-position->vx / 60 * 56) - position->vx;
                {
                    int delta = 7000 - position->vy;
                    view->vpy = delta - delta / 60 * 56;
                }
                {
                    int delta = -48000 - position->vz;
                    view->vpz = delta - delta / 60 * 56;
                }
                camera->motion.timer = 2;
                camera->state.saved_pose = 2;
                gHpCameraFrame = 4;
            } else if (frame < 4) {
                if (gHpCameraFrame < 60) {
                    view->vpx = -(-position->vx / 60 * (60 - gHpCameraFrame)) - position->vx;
                    {
                        int delta = 7000 - position->vy;
                        view->vpy = delta - delta / 60 * (60 - gHpCameraFrame);
                    }
                    {
                        int delta = -48000 - position->vz;
                        view->vpz = delta - delta / 60 * (60 - gHpCameraFrame);
                    }
                    camera->motion.timer = gHpCameraFrame / 5;
                    camera->state.saved_pose = gHpCameraFrame / 5;
                    gHpCameraFrame++;
                } else {
                    view->vpx = -position->vx;
                    view->vpy = 7000 - position->vy;
                    view->vpz = -48000 - position->vz;
                    camera->motion.timer = 11;
                    camera->state.saved_pose = 11;
                }
            } else {
                view->vpx = -(-position->vx / 70 * (gHpCameraFrame - 60)) - position->vx;
                {
                    int delta = 7000 - position->vy;
                    view->vpy = delta - delta / 70 * (gHpCameraFrame - 60);
                }
                {
                    int delta = -48000 - position->vz;
                    view->vpz = delta - delta / 70 * (gHpCameraFrame - 60);
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
                if (gHpCameraFrame < 125) gHpCameraFrame++;
            }
            break;
        case 6:
            if (frame < 6) {
                if (frame < 3) {
                    view->vpx = -position->vx;
                    view->vpy = -5563 - position->vy;
                    view->vpz = -1822 - position->vz;
                    camera->motion.timer = 0;
                    camera->state.saved_pose = 0;
                } else {
                    view->vpx = -(-position->vx / 80 * gHpCameraFrame) - position->vx;
                    {
                        int delta = -5563 - position->vy;
                        view->vpy = delta - delta / 80 * gHpCameraFrame;
                    }
                    {
                        int delta = -1822 - position->vz;
                        view->vpz = delta - delta / 80 * gHpCameraFrame;
                    }
                    D_8009B518 = view->vpx + position->vx;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                    if (gHpCameraFrame < 75) gHpCameraFrame++;
                }
            } else {
                view->vpx = D_8009B518 - (D_8009B518 - 2026) / 40 * (gHpCameraFrame - 75) - position->vx;
                view->vpy = D_8009B51C - (D_8009B51C - 10070) / 40 * (gHpCameraFrame - 75) - position->vy;
                view->vpz = D_8009B520 - (D_8009B520 + 30529) / 40 * (gHpCameraFrame - 75) - position->vz;
                if (gHpCameraFrame < 115) gHpCameraFrame++;
            }
            break;
        }
        break;
    case 51:
        switch ((short)((short)gHpCameraInitCount % 7)) {
        case 1:
            view->vpx = -2000 - position->vx;
            view->vpy = 0;
            if (frame >= 9) {
                {
                    int delta = -65050 - position->vz;
                    view->vpz = delta - delta / 100 * (gHpCameraFrame / 2 + 80);
                }
                if (gHpCameraFrame < 31) gHpCameraFrame++;
            } else {
                {
                    int delta = -65050 - position->vz;
                    view->vpz = delta - delta / 100 * 80;
                }
            }
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
            break;
        case 0:
            if (frame < 6) {
                view->vpx = -931 - position->vx;
                view->vpy = 4071 - position->vy;
                view->vpz = -12023 - position->vz;
                camera->motion.timer = 3;
                camera->state.saved_pose = 3;
            } else {
                view->vpx = 1407 - position->vx;
                view->vpy = 20895 - position->vy;
                view->vpz = -40584 - position->vz;
                camera->motion.timer = 11;
                camera->state.saved_pose = 11;
            }
            break;
        case 2:
            if (frame < 9) {
                {
                    int delta = 2732 - position->vx;
                    view->vpx = delta - delta / 50 * 35;
                }
                {
                    int delta = 3433 - position->vy;
                    view->vpy = delta - delta / 50 * 35;
                }
                {
                    int delta = -15918 - position->vz;
                    view->vpz = delta - delta / 50 * 35;
                }
                camera->motion.timer = frame;
                camera->state.saved_pose = frame;
            } else {
                view->vpx = -2415 - position->vx;
                view->vpy = 23185 - position->vy;
                view->vpz = -41941 - position->vz;
                camera->motion.timer = 11;
                camera->state.saved_pose = 11;
            }
            break;
        case 3:
            if (position->vy >= 22010) {
                view->vpx = -position->vx;
                view->vpy = 23510 - position->vy;
                view->vpz = -39500 - position->vz;
            } else {
                view->vpx = -position->vx;
                view->vpy = 1500;
                view->vpz = -39500 - position->vz;
            }
            camera->motion.timer = 11;
            camera->state.saved_pose = 11;
            break;
        case 4:
            if (frame < 10) {
                {
                    int delta = 2135 - position->vx;
                    view->vpx = delta - delta / 50 * 30;
                }
                {
                    int delta = 13375 - position->vy;
                    view->vpy = delta - delta / 50 * 30;
                }
                {
                    int delta = -39457 - position->vz;
                    view->vpz = delta - delta / 50 * 30;
                }
            } else {
                {
                    int delta = 2135 - position->vx;
                    view->vpx = delta - delta / 50 * 30;
                }
                {
                    int delta = 13375 - position->vy;
                    view->vpy = delta - delta / 50 * 30 + gHpCameraFrame * 80;
                }
                {
                    int delta = -39457 - position->vz;
                    view->vpz = delta - delta / 50 * (gHpCameraFrame + 30);
                }
                if (gHpCameraFrame < 41) gHpCameraFrame++;
            }
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
            break;
        case 5:
            if (frame < 10) {
                if (frame < 5) {
                    view->vpx = -position->vx;
                    view->vpy = -5499 - position->vy;
                    view->vpz = -1174 - position->vz;
                    camera->motion.timer = 0;
                    camera->state.saved_pose = 0;
                } else {
                    view->vpx = -(-position->vx / 80 * gHpCameraFrame) - position->vx;
                    {
                        int delta = -5499 - position->vy;
                        view->vpy = delta - delta / 80 * gHpCameraFrame;
                    }
                    {
                        int delta = -1174 - position->vz;
                        view->vpz = delta - delta / 80 * gHpCameraFrame;
                    }
                    D_8009B518 = view->vpx + position->vx;
                    D_8009B51C = view->vpy + position->vy;
                    D_8009B520 = view->vpz + position->vz;
                    camera->motion.timer = frame;
                    camera->state.saved_pose = frame;
                    if (gHpCameraFrame < 75) gHpCameraFrame++;
                }
            } else {
                view->vpx = D_8009B518 - (D_8009B518 + 2000) / 30 * (gHpCameraFrame - 75) - position->vx;
                view->vpy = D_8009B51C - (D_8009B51C - 23379) / 30 * (gHpCameraFrame - 75) - position->vy;
                view->vpz = D_8009B520 - (D_8009B520 + 44527) / 30 * (gHpCameraFrame - 75) - position->vz;
                if (gHpCameraFrame < 105) gHpCameraFrame++;
            }
            break;
        case 6:
            if (frame < 9) {
                view->vpx = -3420 - position->vx;
                view->vpy = 3338 - position->vy;
                view->vpz = -16114 - position->vz;
                camera->motion.timer = 4;
                camera->state.saved_pose = 4;
            } else {
                {
                    int delta = -630 - position->vx;
                    view->vpx = delta - delta / 50 * 10;
                }
                {
                    int delta = 23613 - position->vy;
                    view->vpy = delta - delta / 50 * 10;
                }
                {
                    int delta = -39998 - position->vz;
                    view->vpz = delta - delta / 50 * 10;
                }
                camera->motion.timer = 11;
                camera->state.saved_pose = 11;
            }
            break;
        }
        break;
    case 167:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = gHpCameraMode * entry->target_x;
        view->vry = entry->target_y - position->vy;
        view->vrz = entry->target_z;
        if (gHpCameraFrame < 101) {
            gHpCameraFrame++;
        }
        break;
    case 168:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 50) * -20) - position->vx;
        }
        view->vpy = entry->y;
        gHpCameraFrame = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 50) * -20) - position->vz;
        break;
    case 169:
        if (frame < 170) {
            view->vpx = (gHpCameraMode * entry->x * rcos(gHpCameraRecordIndex * 36)) / 4096;
            view->vpy = entry->y;
            view->vpz = (entry->z * rsin(gHpCameraRecordIndex * 12)) / 4096;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
            gHpCameraFrame = 0;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = (D_8009B51C - position->vy) + gHpCameraFrame * -30;
            view->vpz = D_8009B520 - position->vz;
            if (gHpCameraFrame < 51) {
                gHpCameraFrame++;
            }
            camera->motion.timer = 170;
            camera->state.saved_pose = 170;
        }
        break;
    case 171:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = 0;
        view->vry = 0;
        view->vrz = 4000 - ((rsin(gHpCameraRecordIndex * 48) * 4000) / 4096);
        gHpCameraFrame = 0;
        break;
    case 172:
        if (frame < 10) {
            view->vpx = gHpCameraMode * entry->x;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
        }
        gHpCameraFrame = 0;
        break;
    case 173:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 50) * -30) - position->vx;
        }
        view->vpy = ((entry->y + ((entry->y - position->vy) / 50) * -30) - position->vy ) - 1000;
        gHpCameraFrame = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 50) * -30) - position->vz;
        break;
    case 174:
        if (frame < 37) {
            view->vpx = gHpCameraMode * entry->x;
            view->vpy = entry->y - 150;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
        }
        gHpCameraFrame = 0;
        break;
    case 175:
        if (77 < frame) goto hold_position;
        view->vpx = gHpCameraFrame * (gHpCameraMode * entry->x) + 300;
        view->vpy = gHpCameraFrame * entry->y - 750;
        view->vpz = gHpCameraFrame * entry->z - 300;
        if (gHpCameraFrame < 151) {
            gHpCameraFrame++;
        }
        D_8009B518 = view->vpx + position->vx;
        D_8009B51C = view->vpy + position->vy;
        D_8009B520 = view->vpz + position->vz;
        break;
    case 176:
        if (frame < 14) {
            view->vpx = gHpCameraMode * entry->x;
            view->vpy = entry->y - 150;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
            camera->motion.timer = 13;
            camera->state.saved_pose = 13;
        }
        gHpCameraFrame = 0;
        break;
    case 177:
        if (frame < 19) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->y - 150;
            view->vpz = entry->z;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
            camera->motion.timer = 19;
            camera->state.saved_pose = 19;
        }
        gHpCameraFrame = 0;
        break;
    case 180:
        if (height - position->vy > 800) {
            view->vpx = (entry->target_x * rsin(entry->target_z)) / 4096;
            view->vpz = (entry->target_x * rcos(entry->target_z)) / 4096;
            view->vpy = entry->target_y - 150;
        } else {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        }
        view->vrx = ((speed * 5 / 4096) * rcos(gHpCameraRecordIndex * 48)) / 4096;
        view->vry = (((speed * 5 / 4096) * rsin(gHpCameraRecordIndex * 36)) / 4096) - 150;
        view->vrz = ((speed * 5 / 4096) * rsin(gHpCameraRecordIndex << 5)) / 4096;
        gHpCameraFrame = 0;
        break;
    case 181:
        if (position->vy <= entry->y) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = 0;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        }
        view->vrx = 0;
        view->vry = gHpCameraFrame * 120 - 7350;
        view->vrz = ((720 - gHpCameraFrame * 12) * speed / 4096) * rcos(gHpCameraRecordIndex * 30) / 4096;
        if (gHpCameraFrame < 60) {
            gHpCameraFrame++;
        }
        break;
    case 182:
        if (frame < entry->frame) {
            view->vpx = gHpCameraMode * entry->x;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            D_8009B518 = view->vpx + position->vx;
            D_8009B51C = view->vpy + position->vy;
            D_8009B520 = view->vpz + position->vz;
        } else {
            view->vpx = D_8009B518 - position->vx;
            view->vpy = D_8009B51C - position->vy;
            view->vpz = D_8009B520 - position->vz;
        }
        gHpCameraFrame = 0;
        break;
    case 183:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = gHpCameraMode * entry->target_x * gHpCameraFrame;
        view->vry = entry->target_y * gHpCameraFrame - 150;
        view->vrz = entry->target_z * gHpCameraFrame;
        if ((frame < 20) && (gHpCameraFrame < 150)) {
            gHpCameraFrame++;
        }
        if ((frame == 146) && (gHpCameraFrame < 50)) {
            gHpCameraFrame++;
        }
        if (170 < frame) {
            if (gHpCameraFrame < 150) {
                gHpCameraFrame++;
            }
            break;
        }
        break;
    case 185:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 100) * -70) - position->vx;
        }
        view->vpy = (entry->y + ((entry->y - position->vy) / 100) * -70) - position->vy;
        gHpCameraFrame = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 100) * -70) - position->vz;
        break;
    case 186:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / 100) * gHpCameraFrame) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / 100) * gHpCameraFrame) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / 100) * gHpCameraFrame) - position->vz;
        if (gHpCameraFrame < 80) {
            gHpCameraFrame++;
        }
        break;
    case 187:
        if (position->vz <= -76000) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            camera->motion.timer = 58;
            camera->state.saved_pose = 58;
        } else {
            view->vpx = gHpCameraMode * entry->target_x - position->vx;
            view->vpy = entry->target_y - position->vy;
            view->vpz = entry->target_z - position->vz;
            camera->motion.timer = 54;
            camera->state.saved_pose = 54;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gHpCameraFrame = 0;
        break;
    case 188:
        if (position->vy <= entry->y) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = 1000;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            {
                int height_offset = position->vy - 1000;
                view->vpy = entry->y - height_offset;
            }
            view->vpz = entry->z - position->vz;
        }
        gHpCameraFrame = 0;
        break;
    case 189:
        view->vpx = gHpCameraMode * 3000;
        view->vpy = 0;
        view->vpz = 0;
        switch (frame) {
        case 35:
            if (position->vx > gHpCameraMode * 15000) {
                view->vpx = gHpCameraMode * 13253 - position->vx;
                view->vpy = 62651 - position->vy;
                view->vpz = -161907 - position->vz;
                camera->motion.timer = 36;
                camera->state.saved_pose = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 36:
            if (position->vx > gHpCameraMode * 18650) {
                view->vry = -450;
                view->vpx = gHpCameraMode * 13253 - position->vx;
                view->vpy = 62651 - position->vy;
                view->vpz = -161907 - position->vz;
                camera->motion.timer = 36;
                camera->state.saved_pose = 36;
            } else {
                view->vry = -450;
            }
            break;
        case 37:
            if (position->vx <= gHpCameraMode * 20690) {
                view->vry = -450;
            } else {
                view->vpx = gHpCameraMode * 13253 - position->vx;
                view->vpy = 62651 - position->vy;
                view->vpz = -161907 - position->vz;
                camera->motion.timer = 36;
                camera->state.saved_pose = 36;
            }
            break;
        }
        gHpCameraFrame = 0;
        break;
    case 190:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / 70) * (70 - gHpCameraFrame)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / 70) * (70 - gHpCameraFrame)) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / 70) * (70 - gHpCameraFrame)) - position->vz;
        view->vrx = gHpCameraMode * entry->target_x;
        view->vry = entry->target_y + gHpCameraFrame * 20 - 150;
        view->vrz = entry->target_z;
        if (gHpCameraFrame < 70) {
            gHpCameraFrame++;
        }
        break;
    case 191:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->vrx = gHpCameraMode * entry->target_x;
        view->vry = gHpCameraFrame * entry->target_y - 150;
        view->vrz = entry->target_z;
        if (gHpCameraFrame < 80) {
            gHpCameraFrame++;
        }
        break;
    case 192:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x + ((world_x - position->vx) / 50) * -30) - position->vx;
        }
        view->vpy = (entry->y + ((entry->y - position->vy) / 50) * -30) - position->vy;
        gHpCameraFrame = 0;
        view->vpz = (entry->z + ((entry->z - position->vz) / 50) * -30) - position->vz;
        break;
    case 193:
        if (frame < 154) {
            if (reverse == 0) {
                view->vpx = gHpCameraMode * 3000 + ((entry->x * rsin((yaw * rcos(gHpCameraRecordIndex * 12)) / 4096)) / 4096);
                view->vpz = entry->x * rcos(yaw * rcos(gHpCameraRecordIndex * 12) / 4096) / 4096 + 100;
                view->vpy = entry->y - 150;
            } else {
                view->vpx = gHpCameraMode * 3000 + ((entry->x * rsin(((yaw * rcos(gHpCameraRecordIndex * 12)) / 4096) + 2047)) / 4096);
                view->vpz = entry->x * rcos(yaw * rcos(gHpCameraRecordIndex * 12) / 4096 + 2047) / 4096 + 100;
                view->vpy = entry->y - 150;
            }
            view->vrx = (((entry->target_x * speed) / 4096) * rcos(gHpCameraRecordIndex * 48)) / 4096;
            view->vry = ((((entry->target_x * speed) / 4096) * rsin(gHpCameraRecordIndex * 36)) / 4096) - 150;
            view->vrz = (((entry->target_z * speed) / 4096) * rsin(gHpCameraRecordIndex << 5)) / 4096;
            gHpCameraFrame = 0;
            D_8009B518 = position->vx + view->vpx;
            D_8009B51C = position->vy + view->vpy;
            D_8009B520 = position->vz + view->vpz;
            break;
        }
        view->vpx = (D_8009B518 - ((D_8009B518 + gHpCameraMode * 234724) / 50) * gHpCameraFrame) - position->vx;
        view->vpy = (D_8009B51C - (((D_8009B51C - 267511) / 50) * gHpCameraFrame)) - position->vy;
        view->vpz = (D_8009B520 - (((D_8009B520 + 226176) / 50) * gHpCameraFrame)) - position->vz;
        if (gHpCameraFrame < 50) {
            gHpCameraFrame++;
        }
        view->vrx = (((entry->target_x * speed) / 4096) * rcos(gHpCameraRecordIndex * 48)) / 4096;
        view->vry = (((((entry->target_x - gHpCameraFrame / 2) * speed) / 4096) * rsin(gHpCameraRecordIndex * 36)) / 4096) - 150;
        view->vrz = (((entry->target_z * speed) / 4096) * rsin(gHpCameraRecordIndex << 5)) / 4096;
        camera->motion.timer = frame;
        camera->state.saved_pose = frame;
        break;
    case 194:
        if (position->vy <= entry->y) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = 0;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        }
        gHpCameraFrame = 0;
        break;
    case 195:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / entry->target_x) * gHpCameraFrame) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / entry->target_x) * gHpCameraFrame) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / entry->target_x) * gHpCameraFrame) - position->vz;
        if (gHpCameraFrame < entry->target_y) {
            gHpCameraFrame++;
        } else {
            view->vrx = 0;
        }
        view->vry = -150;
        view->vrz = 0;
        break;
    /* Three consecutive 45-frame intervals share the interpolation clock. */
    case 196:
        if (45 < gHpCameraFrame - 90U) {
            gHpCameraFrame = 90;
        }
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x - ((world_x - gHpCameraMode * entry->target_x) / 45) * (gHpCameraFrame % 45)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - entry->target_y) / 45) * (gHpCameraFrame % 45)) - position->vy;
        view->vpz = (entry->z - ((entry->z - entry->target_z) / 45) * (gHpCameraFrame % 45)) - position->vz;
        if (gHpCameraFrame < 134) {
            gHpCameraFrame++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 197:
        if (45 < gHpCameraFrame - 45U) {
            gHpCameraFrame = 45;
        }
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x - ((world_x - gHpCameraMode * entry->target_x) / 45) * (gHpCameraFrame % 45)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - entry->target_y) / 45) * (gHpCameraFrame % 45)) - position->vy;
        view->vpz = (entry->z - ((entry->z - entry->target_z) / 45) * (gHpCameraFrame % 45)) - position->vz;
        if (gHpCameraFrame < 89) {
            gHpCameraFrame++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 198:
        if (45 < (unsigned int)gHpCameraFrame) {
            gHpCameraFrame = 0;
        }
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x - ((world_x - gHpCameraMode * entry->target_x) / 45) * (gHpCameraFrame % 45)) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - entry->target_y) / 45) * (gHpCameraFrame % 45)) - position->vy;
        view->vpz = (entry->z - ((entry->z - entry->target_z) / 45) * (gHpCameraFrame % 45)) - position->vz;
        if (gHpCameraFrame < 44) {
            gHpCameraFrame++;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 199:
        if (position->vy <= entry->y) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = 2000;
            gHpCameraFrame = 0;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = (gHpCameraMode * entry->x - position->vx) + gHpCameraMode * entry->target_x * gHpCameraFrame;
            view->vpy = (entry->y - position->vy) + entry->target_y * gHpCameraFrame + 2000;
            view->vpz = (entry->z - position->vz) + entry->target_z * gHpCameraFrame;
            if (gHpCameraFrame < 80) {
                gHpCameraFrame++;
            }
        }
        view->rz = ((rsin(gHpCameraRecordIndex * 30) * 30) / 4096) << 12;
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        break;
    case 201:
        if (frame < 81) {
            view->vpx = gHpCameraMode * entry->x;
            view->vpy = entry->y;
            gHpCameraFrame = 0;
            view->vpz = entry->z - position->vz;
            break;
        }
        view->vpx = gHpCameraMode * entry->x;
        view->vpy = entry->y + gHpCameraFrame * -100;
        view->vpz = (entry->z - position->vz) + gHpCameraFrame * -80;
        if (gHpCameraFrame < 120) {
            gHpCameraFrame++;
            break;
        }
        break;
    case 202:
        view->vpx = entry->x - position->vx;
        view->vpy = entry->y - position->vy;
        view->vpz = entry->z - position->vz;
        view->rz = ((rcos(gHpCameraFrame * 48) * 30) / 4096) << 12;
        gHpCameraFrame = 1;
        break;
    case 203:
        if (position->vy < entry->y) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->target_y;
            view->vpz = entry->z;
            D_8009B520 = position->vz;
        } else {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = (entry->y - position->vy) + entry->target_y;
            view->vpz = (D_8009B520 - position->vz) + entry->z;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gHpCameraFrame = 0;
        break;
    case 204:
        if (position->vx < -400) {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
        } else {
            view->vpx = gHpCameraMode * entry->target_x - position->vx;
            view->vpy = entry->target_y - position->vy;
            view->vpz = entry->target_z - position->vz;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gHpCameraFrame = 0;
        break;
    case 205:
        view->vpx = (entry->x + gHpCameraFrame * -10) * gHpCameraMode - (((gHpCameraMode * 3000 + gHpCameraFrame * -6) * rcos(gHpCameraFrame * 30)) / 4096);
        view->vpy = entry->y;
        view->vpz = entry->z + 300;
        if (gHpCameraFrame < 400) {
            gHpCameraFrame++;
        }
        break;
    case 206:
        if (position->vy <= entry->y) {
            view->vpy = -150;
        } else {
            view->vpy = entry->y - position->vy - 150;
        }
        view->vpx = gHpCameraMode * entry->x - position->vx;
        gHpCameraFrame = 0;
        view->vpz = entry->z - position->vz;
        break;
    case 207:
        if (position->vy - height < -400) {
            view->vpx = gHpCameraMode * entry->target_x;
            view->vpy = entry->target_y;
            view->vpz = entry->target_z;
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            view->vpx = gHpCameraMode * entry->x - position->vx;
            view->vpy = entry->y - position->vy;
            view->vpz = entry->z - position->vz;
            camera->motion.timer = (int)entry->frame;
            camera->state.saved_pose = entry->frame;
        }
        view->vrx = 0;
        view->vry = -150;
        view->vrz = 0;
        gHpCameraFrame = 0;
        break;
    case 208:
        view->vpx = gHpCameraMode * entry->x;
        view->vpy = (entry->y - position->vy) + gHpCameraFrame * 60;
        view->vpz = (entry->z - position->vz) + gHpCameraFrame * -100;
        if (gHpCameraFrame < 100) {
            gHpCameraFrame++;
        }
        break;
    case 209:
        {
            int world_x = gHpCameraMode * entry->x;
            view->vpx = (world_x - ((world_x - position->vx) / 100) * gHpCameraFrame) - position->vx;
        }
        view->vpy = (entry->y - ((entry->y - position->vy) / 100) * gHpCameraFrame) - position->vy;
        view->vpz = (entry->z - ((entry->z - position->vz) / 100) * gHpCameraFrame) - position->vz;
        if (gHpCameraFrame < 80) {
            gHpCameraFrame++;
        }
        break;
    case 210:
        view->vpx = (gHpCameraMode * 300 + ((rsin(gHpCameraFrame * 40) * 2000) / 4096) * rsin(entry->z * gHpCameraFrame + gHpCameraRecordIndex)) / 4096;
        orbit_z = ((rcos(gHpCameraFrame * 40) * 2000) / 4096) * rcos(entry->z * gHpCameraFrame + gHpCameraRecordIndex);
        view->vpz = (orbit_z + 300) / 4096 + 4000;
        view->vpy = entry->y - 150;
        gHpCameraFrame++;
        break;
    case 211:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + gHpCameraFrame * 40;
        view->vpz = entry->z - position->vz;
        if (gHpCameraFrame < 151) {
            gHpCameraFrame++;
        }
        break;
    case 213:
        if (frame < 23) {
            view->vpx = gHpCameraMode * entry->x;
            view->vpy = entry->y * gHpCameraFrame - 300;
            view->vpz = entry->z - position->vz;
            D_8009B518 = position->vx + view->vpx;
            D_8009B51C = position->vy + view->vpy;
            D_8009B520 = position->vz + view->vpz;
            if (gHpCameraFrame < 100) {
                gHpCameraFrame++;
            }
            camera->motion.timer = frame;
            camera->state.saved_pose = frame;
        } else {
            int elapsed = gHpCameraFrame - 100;
            {
                int movement = elapsed * 40;
                view->vpx = (D_8009B518 - position->vx) - gHpCameraMode * movement;
            }
            view->vpy = D_8009B51C - position->vy;
            view->vpz = (D_8009B520 - position->vz) + elapsed * -60;
            if (gHpCameraFrame < 200) {
                gHpCameraFrame++;
            }
            camera->motion.timer = 23;
            camera->state.saved_pose = 23;
        }
        break;
    case 214:
        {
            int swing = 3000 * rcos(gHpCameraRecordIndex * 20);
            view->vpx = gHpCameraMode * entry->x - gHpCameraMode * swing / 4096;
        }
        view->vpy = entry->y;
        gHpCameraFrame++;
        view->vpz = entry->z;
        break;
    case 215:
        view->vpx = (gHpCameraMode * entry->x - position->vx) + ((rcos(gHpCameraRecordIndex << 3) * 1500) / 4096);
        view->vpy = entry->y - position->vy;
        view->vpz = (entry->z - position->vz) - (((rcos(gHpCameraRecordIndex * 12) * 375) << 2) / 4096);
        gHpCameraFrame = 0;
        break;
    case 216:
        view->vpx = (gHpCameraMode * entry->x - position->vx) + ((rsin(gHpCameraRecordIndex * 28) * 6000) / 4096);
        view->vpy = entry->y - position->vy;
        view->vpz = (entry->z - position->vz) - (((rcos(gHpCameraRecordIndex * 18) * 625) << 2) / 4096);
        gHpCameraFrame = 0;
        break;
    case 217:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + gHpCameraFrame;
        view->vpz = entry->z * gHpCameraFrame;
        if (gHpCameraFrame < 201 && frame != 20) {
            gHpCameraFrame++;
        }
        break;
    case 218:
        view->vpx = gHpCameraFrame * (gHpCameraMode * entry->x) + 300;
        view->vpy = gHpCameraFrame * entry->y - 750;
        view->vpz = gHpCameraFrame * entry->z - 300;
        if (gHpCameraFrame < 151) {
            gHpCameraFrame++;
        }
        break;
    case 219:
        if (gHpCameraFrame < 121) {
            int time_squared = gHpCameraFrame * gHpCameraFrame;
            view->vpx = time_squared * gHpCameraMode * entry->x;
            view->vpy = time_squared * entry->y - 150;
            view->vpz = time_squared * entry->z - 300;
            gHpCameraFrame++;
            D_8009B518 = position->vx + view->vpx;
            D_8009B51C = position->vy + view->vpy;
            D_8009B520 = position->vz + view->vpz;
            break;
        }
hold_position:
        view->vpx = D_8009B518 - position->vx;
        view->vpy = D_8009B51C - position->vy;
        view->vpz = D_8009B520 - position->vz;
        break;
    case 220:
        view->vpx = (gHpCameraMode * entry->x - position->vx) + gHpCameraFrame * -50;
        view->vpy = (entry->y - position->vy) + gHpCameraFrame * 100;
        view->vpz = (entry->z - (((entry->z - position->vz) / 50) * gHpCameraFrame)) - position->vz;
        gHpCameraFrame++;
        break;
    case 221:
        view->vpx = gHpCameraMode * entry->x - position->vx;
        view->vpy = (entry->y - position->vy) + gHpCameraFrame * 100;
        view->vpz = (entry->z - ((entry->z - position->vz) / 50) * gHpCameraFrame) - position->vz;
        if (gHpCameraFrame < 101) {
            gHpCameraFrame++;
        }
        break;
    case 222:
        view->vpx = gHpCameraMode * -3000 + gHpCameraFrame * 5;
        view->vpy = ((entry->y - ((entry->y - position->vy) / 200) * gHpCameraFrame) - position->vy) - 200;
        view->vpz = (entry->z - (((entry->z - position->vz) / 60) * gHpCameraFrame)) - position->vz;
        gHpCameraFrame++;
    }

    /* Unhandled target modes keep the reference point set by the shot. */
    switch (entry->target_mode) {
    case 0:
        view->vrx = gHpCameraMode * entry->target_x - position->vx;
        view->vry = entry->target_y - position->vy;
        view->vrz = entry->target_z - position->vz;
        break;
    case 7:
        view->vrx = gHpCameraMode * entry->target_x;
        view->vry = entry->target_y - 150;
        view->vrz = entry->target_z;
        break;
    case 12:
        view->vrx = entry->target_x * speed / 4096 * rcos(gHpCameraRecordIndex * 48) / 4096;
        view->vry = entry->target_y * speed / 4096 * rsin(gHpCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = entry->target_z * speed / 4096 * rsin(gHpCameraRecordIndex * 32) / 4096;
        break;
    case 13:
        view->vrx = entry->target_x * speed / 4096 * rcos(gHpCameraRecordIndex * 48) / 4096;
        {
            int offset = entry->target_x * speed / 4096 * rsin(gHpCameraRecordIndex * 36) / 4096 - 150;
            view->vry = entry->target_y + offset;
        }
        view->vrz = entry->target_z * speed / 4096 * rsin(gHpCameraRecordIndex * 32) / 4096;
        break;
    case 14:
        view->vrx = entry->target_x * speed / 4096 * rcos(gHpCameraRecordIndex * 48) / 4096;
        view->vry = entry->target_y * speed / 4096 * rsin(gHpCameraRecordIndex * 36) / 4096 - 150;
        view->vrz = entry->target_z + entry->target_x * speed / 4096 * rsin(gHpCameraRecordIndex * 32) / 4096;
        break;
    case 15:
        view->vrx = entry->target_x * speed / 4096 * rcos(gHpCameraRecordIndex * 48) / 4096;
        view->vry = entry->target_y * speed / 4096 * rsin(gHpCameraRecordIndex * 36) / 4096 - 450;
        view->vrz = entry->target_z * speed / 4096 * rsin(gHpCameraRecordIndex * 32) / 4096;
        break;
    }

    camera->camera.position[0] = position->vx + view->vpx;
    camera->camera.position[1] = position->vy + view->vpy;
    camera->camera.position[2] = position->vz + view->vpz;
    camera->state.view.super = 0;
    index++;

finish:
    gHpCameraRecordIndex++;
    return index;
}

// FUNCTION: HP.BIN:0x80063270
void func_80063270(HpModelHeader *data, HpRenderEntry *entries, int count)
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
        GsInitCoordinate2(0, &gHpSceneCoordinateArray[i]);
        scratch.entry = entry;
        coordinate = (GsCOORDINATE2 *)(i * 80 + (int)gHpSceneCoordinateArray);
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
        GsLinkObject4((unsigned long)(tmd + model), &gHpSceneObjects[model], 0);
    }
    entry = (BpSceneModelView *)entries;
    for (model = 0; (int)model < count; entry++, model++) {
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                scratch.index = entry->objects[0].index;
                object = &gHpSceneObjects[scratch.index - 1];
                entry->objects[0].object = object;
                break;
            case 1:
                scratch.index = entry->objects[1].index;
                object = &gHpSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[1].object = object;
                break;
            case 2:
                scratch.index = entry->objects[2].index;
                object = &gHpSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[2].object = object;
                break;
            case 3:
                scratch.index = entry->objects[3].index;
                object = &gHpSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[3].object = object;
                break;
            case 4:
                scratch.index = entry->objects[4].index;
                object = &gHpSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[4].object = object;
                break;
            case 5:
                scratch.index = entry->objects[5].index;
                object = &gHpSceneObjects[scratch.index - 1];
                if (scratch.index) entry->objects[5].object = object;
                break;
            }
            if (scratch.index) {
                object->coord2 = &gHpSceneCoordinateArray[model];
                object->attribute = 0;
            }
        }
    }
    if (gHpCourseEffectIndex == -1) {
        HpOrientCourseVectors(gHpSelection[10], -1);
        entry = (BpSceneModelView *)entries;
        i = 0;
        HpInitializeCourseTables();
        HpPrepareModelResources(D_8009A7E0);
        for (; i < count; entry++, i++) {
            coordinate = &gHpSceneCoordinateArray[i];
            coordinate->coord.t[0] = entry->position[0];
            coordinate->coord.t[1] = entry->position[1];
            coordinate->coord.t[2] = entry->position[2];
            coordinate->flg = 0;
        }
    } else {
        HpOrientCourseVectors(gHpSelection[10], 0);
    }
}

// FUNCTION: HP.BIN:0x80065104
void func_80065104(HpRunPlayer *rider, int mode, int input_flags)
{
  HpRideUpdate *player;
  HpMotionState *motion;
  BpAnimationPlayback *playback;
  HpRuntimeMotion *tuning;
  BpControlFlags *flags;
  BpControlEffects *control_effects;
  HpRiderProfile *profile;
  int *position;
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
  HpScore *score;
  int body_pitch;
  unsigned int animation;
  int action_work;
  short jump_flag;
  int adjustment;
  int roll_step;
  int alias_index;
  int record_index;
  int turn;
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

  crashed = 0;
  pitch = rider->rotation.vx;
  roll = rider->rotation.vz;
  move_slot = ((HpRideUpdate *)rider)->move_slot;
  turn_frames = rider->motion.value_44;
  brake_frames = rider->motion.value_48;
  player_mode = (signed char)rider->view;
  motion = ((HpRideUpdate *)rider)->motion;
  profile = ((HpRideUpdate *)rider)->profile;
  volume = rider->sound;
  character = rider->record->kind;
  roll_step = 0;
  turn = 0;
  speed = rider->speed;
  input = ((HpRideUpdate *)rider)->surfaces[0].kind;
  previous_input = ((HpRideUpdate *)rider)->surfaces[1].kind;
  playback = &((HpRideUpdate *)rider)->playback;
  tuning = &rider->motion;
  control = &((HpRideUpdate *)rider)->control;
  flags = &((HpRideUpdate *)rider)->flags;
  control_effects = &((HpRideUpdate *)rider)->effects;
  score = &((HpRideUpdate *)rider)->score;
  position = &((HpRideUpdate *)rider)->surfaces[0].x;
  airborne = &((HpRideUpdate *)rider)->surfaces[0].mode;
  previous_airborne = &((HpRideUpdate *)rider)->surfaces[1].mode;
  playback_mode = 1;
  end_frame = 0;
  jump_flag = -1;
  if (((HpRideUpdate *)rider)->surfaces[0].mode == 0 && ((HpRideUpdate *)rider)->control.word_3e != 0 &&
      --((HpRideUpdate *)rider)->control.word_3e == 0) {
    ((HpRideUpdate *)rider)->recording = 0;
    ((HpRideUpdate *)rider)->value_5264 = 0;
  }
  ((HpRideUpdate *)rider)->surfaces[0].word_18 = 0;
  rider->value_5220 = 0;
  ((HpRideUpdate *)rider)->previous_run = ((HpRideUpdate *)rider)->slope_rotation.pad;
  ((HpRideUpdate *)rider)->previous_course_mode = ((HpRideUpdate *)rider)->course_mode;
  control->previous_action_time = control->action_time;
  rider->rotation.vx = 0;
  rider->rotation.vz = 0;
  HpSetRotationAngles(&rider->rotation);
  animation = 0x24;
  previous_animation = playback->animation.word_4e0;
  if (previous_animation > 43) previous_animation -= 42;
  work = previous_animation - 38;
  move_phase = work / 2;
  {
    int group = move_phase;
    work -= group * 2;
    move_phase = work;
    move_group = group;
  }
  /* The input reader receives the selected move in a1 as well. */
  move_id = ((int (*)(HpMovePlayer *, int))HpDetectMoveInput)(
      (HpMovePlayer *)rider, ((HpRideUpdate *)rider)->tricks.slots[move_slot].fallback);
  flags->reverse =
       -(unsigned short)((int)((HpRideUpdate *)rider)->reverse !=
                ((HpRideUpdate *)rider)->initial_reverse);
  if (((input & gHpSquareMask) == 0) && (1U < (unsigned short)((HpRideUpdate *)rider)->jump_state - 1U)) {
    if (*airborne == 0) {
      if (input & gHpUpMask) {
        if (((HpRideUpdate *)rider)->damping >= 0) {
          ((HpRideUpdate *)rider)->damping += 1;
        } else {
          ((HpRideUpdate *)rider)->damping = 1;
        }
      } else if (input & gHpDownMask) {
        if (((HpRideUpdate *)rider)->damping <= 0) {
          ((HpRideUpdate *)rider)->damping -= 1;
        } else {
          ((HpRideUpdate *)rider)->damping = -1;
        }
      } else {
        ((HpRideUpdate *)rider)->damping = 0;
      }
    }
  } else {
    ((HpRideUpdate *)rider)->damping = 0;
  }
  if (((((HpRideUpdate *)rider)->jump_state == 2) && (control->jump_time != 0)) &&
     ((input & gHpCrossMask) == 0)) {
    ((HpRideUpdate *)rider)->jump_state = 3;
    ((HpRideUpdate *)rider)->jump_started = 0;
  }
  switch (((HpRideUpdate *)rider)->jump_state) {
  case 2:
    if (control->jump_time != 0) {
      if (input & gHpCrossMask) {
        control->jump_time++;
      } else {
        ((HpRideUpdate *)rider)->jump_state = 3;
        ((HpRideUpdate *)rider)->jump_started = 0;
      }
    } else {
      ((HpRideUpdate *)rider)->jump_state = 0;
    }
    break;
  case 3:
    if (*previous_airborne == 0) {
      if (((short)jump_flag == 0) && (speed < 0x8fc9)) {
        HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)rider, 0);
        HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)rider, 0);
      }
      if (((HpRideUpdate *)rider)->jump_started == 0) {
        HpApplyAcceleration((HpVerticalForceOwner *)rider, 0);
        ((HpRideUpdate *)rider)->jump_started = -1;
        if (player_mode <= 0) {
          QueueSample(3, volume);
        }
      }
      *airborne = 2;
      if ((control->spin_input != 0) ||
         (control->roll_input != 0)) {
        work = D_80093A84[rand() % 3];
        if ((player_mode == 0) && (volume != 0)) {
          HpQueuePlayerVoice(work, (unsigned int)character);
        }
      }
    }
    break;
  case 4:
    if (((short)jump_flag == 0) && (speed < 0x8fc9)) {
      HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)rider, 0);
      HpApplyAlternateDirectionalForce((HpDirectionalForceOwner *)rider, 0);
    }
    HpApplyAcceleration((HpVerticalForceOwner *)rider, 1);
    *airborne = 1;
    ((HpRideUpdate *)rider)->jump_state = 0;
    if (player_mode <= 0) {
      QueueSample(3, volume);
    }
    break;
  }

  /* Update motion before accumulating held inputs for a jump. */
  HpApplySurfaceDisplacement((HpForceOwner *)rider);
  /* Start with reverse braking disabled. The unsigned comparison treats
     either sign of the rider adjustment as enabled. */
  work = 0;
  if ((unsigned int)((BpRiderTuningValues *)tuning)->word_40 > work) {
    work = -(unsigned int)(flags->reverse != 0);
  }
  /* The speed update also receives both forwarded stack arguments. */
  ((void (*)(HpSpeedOwner *, int, int, unsigned int, int, int))HpLimitPlayerSpeed)(
      (HpSpeedOwner *)rider, *airborne, work, (input ^ previous_input) & gHpCrossMask, mode, input_flags);
  if ((*airborne == 0) && ((action_work = ((HpRideUpdate *)rider)->course_mode) == 3)) {
    int course_angle;
    work = ((HpRideUpdate *)rider)->balance;
    work = work * 4096 / 360;
    course_angle = work;
    if (work < 0) {
      course_angle = -work;
    }
    if (course_angle > 0x355) {
      HpApplyDirectionalForce((HpDirectionalForceOwner *)rider, 0);
      ((HpRideUpdate *)rider)->course_mode = 0;
      if (((HpRideUpdate *)rider)->control.action_time == 0) {
        ((HpRideUpdate *)rider)->control.action_time = 3;
        ((HpRideUpdate *)rider)->control.action = 0;
        ((HpRideUpdate *)rider)->deceleration = rider->speed;
        if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
          ++((HpRideUpdate *)rider)->crash_count;
        }
      }
      if (rider->sound != '\0') {
        QueueSample(7, rider->sound);
      }
    }
  }
  func_8006C3B4((HpForceOwner *)rider);
  HpUpdateInputOffsets((HpInputPlayer *)rider, 0);
  if ((((HpRideUpdate *)rider)->jump_state == 2) && ((input & gHpCrossMask) != 0)) {
    if ((input & gHpRightMask) && (previous_input & gHpRightMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input++;
      }
    } else if (0 < control->spin_input) {
      control->spin_input = 0;
    }
    if ((input & gHpLeftMask) && (previous_input & gHpLeftMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->spin_input--;
      }
    } else if (control->spin_input < 0) {
      control->spin_input = 0;
    }
    if ((input & gHpUpMask) && (previous_input & gHpUpMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input++;
      }
    } else if (0 < control->roll_input) {
      control->roll_input = 0;
    }
    if ((input & gHpDownMask) && (previous_input & gHpDownMask)) {
      if (((BpRiderTuningValues *)tuning)->word_28 < speed) {
        control->roll_input--;
      }
    } else if (control->roll_input < 0) {
      control->roll_input = 0;
    }
  }

  /* Resolve ground steering and airborne rotation. */
  if (!((control->action_time == 0) &&
     ((((((HpRideUpdate *)rider)->short_landing != 0 || (previous_animation != 2)) &&
       (((HpRideUpdate *)rider)->jump_state != 2)) &&
      (((HpRideUpdate *)rider)->course_button == 0))))) {
    turn_frames = 0;
    brake_frames = 0;
    if (*airborne == 0) {
      if (input & gHpSquareMask) {
        work = func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_34,
                                ((BpRiderTuningValues *)tuning)->word_38);
        if (((HpRideUpdate *)rider)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      } else {
        work = func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_2c,
                                ((BpRiderTuningValues *)tuning)->word_30);
        if (((HpRideUpdate *)rider)->reverse ? work : !work) {
          control->reverse_timer--;
        } else {
          control->reverse_timer = 15;
        }
      }
    }
  } else {
    if (input & gHpSquareMask) {
      if (turn_frames > 0) {
        if (input & gHpRightMask) {
          end_frame = 6;
        }
      } else if (turn_frames < 0 && (input & gHpLeftMask)) {
        end_frame = 6;
      }
      turn_frames = 0;
      if (((HpRideUpdate *)rider)->lean >= 0 && (input & gHpRightMask) &&
          !(previous_input & gHpLeftMask)) {
        if (brake_frames > 0) {
          turn = brake_frames * D_800920D0;
          turn = turn > 0x71 ? 0x71 : turn;
        }
        brake_frames++;
      } else if (brake_frames > 0) {
        brake_frames = 0;
      }
      if (((HpRideUpdate *)rider)->lean <= 0 && (input & gHpLeftMask) &&
          !(previous_input & gHpRightMask)) {
        if (brake_frames < 0) {
          turn = brake_frames * D_800920D0;
          turn = turn < -0x71 ? -0x71 : turn;
        }
        brake_frames--;
      } else if (brake_frames < 0) {
        brake_frames = 0;
      }
    } else {
      if (brake_frames > 0) {
        if (input & gHpRightMask) {
          end_frame = 6;
        }
      } else if (brake_frames < 0 && (input & gHpLeftMask)) {
        end_frame = 6;
      }
      brake_frames = 0;
      if (((HpRideUpdate *)rider)->lean >= 0 && (input & gHpRightMask) &&
          !(previous_input & gHpLeftMask)) {
        if (turn_frames > 0) {
          turn = turn_frames * D_800920CC;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              adjustment = 0x71 - turn_limit;
              if (adjustment < 0) {
                adjustment = 0;
              }
              adjustment *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = adjustment / (work >> 6) + turn_limit;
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
      if (((HpRideUpdate *)rider)->lean <= 0 && (input & gHpLeftMask) &&
          !(previous_input & gHpRightMask)) {
        if (turn_frames < 0) {
          turn = turn_frames * D_800920CC;
          rider_limit = ((BpRiderTuningValues *)tuning)->word_28;
          if (speed < rider_limit) {
            work = 0x71;
          } else {
            high_speed = ((BpRiderTuningValues *)tuning)->word_24;
            if (speed < high_speed) {
              turn_limit = ((BpRiderTuningValues *)tuning)->word_2c;
              adjustment = 0x71 - turn_limit;
              if (adjustment < 0) {
                adjustment = 0;
              }
              adjustment *= (high_speed - speed) >> 6;
              work = high_speed - rider_limit;
              work = adjustment / (work >> 6) + turn_limit;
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
      action_work = ((HpRideUpdate *)rider)->body_roll;
      if (((HpRideUpdate *)rider)->reverse == 0) {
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
      if (((HpRideUpdate *)rider)->damping < 0) {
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
        if (((HpRideUpdate *)rider)->slope_rotation.vx != 0) {
          turn += action_work * 12;
        } else {
          turn += action_work * 28;
        }
        if (control->spin_input > 0 ? turn < 0 : turn > 0) {
          turn = control->spin_input > 0 ? 1 : -1;
        }
        ((HpRideUpdate *)rider)->control.spin_total += turn;
        control->spin_count = (((HpRideUpdate *)rider)->control.spin_total + 0x200) >> 11;
      }
    }
    if (((HpRideUpdate *)rider)->course_mode == 0) {
      rider->rotation.vy =
           rider->rotation.vy + (short)turn;
    }
    if (*airborne != 0) {
      if (control->roll_input != 0) {
        roll_step = control->roll_input;
        if (roll_step >= 0) {
          roll_step = SquareRoot0(roll_step);
        } else {
          roll_step = -SquareRoot0(-roll_step);
        }
        if (((HpRideUpdate *)rider)->reverse != 0) {
          roll_step = -roll_step;
        }
        roll_step *= 12;
        rider_limit = *(int *)(profile->bytes + 4);
        roll_step = roll_step * rider_limit / 4096;
        ((HpRideUpdate *)rider)->control.roll_total +=
            ((HpRideUpdate *)rider)->reverse ? -roll_step : roll_step;
        if (((HpRideUpdate *)rider)->control.roll_total >= 0) {
          control->roll_count = (((HpRideUpdate *)rider)->control.roll_total + 0x400) >> 12;
        } else {
          work = ((HpRideUpdate *)rider)->control.roll_total - 0x400;
          control->roll_count = -((-work) >> 12);
        }
      }
      ((HpRideUpdate *)rider)->slope_rotation.vx =
           ((HpRideUpdate *)rider)->slope_rotation.vx + (short)roll_step;
    }
    ((HpRideUpdate *)rider)->slope_rotation.vx =
         (short)(((int)((HpRideUpdate *)rider)->slope_rotation.vx << 0x14) >> 0x14);
    if ((*airborne == 0) && (((HpRideUpdate *)rider)->course_mode == 0)) {
      if (input & gHpSquareMask) {
        func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_34, ((BpRiderTuningValues *)tuning)->word_38);
      } else {
        func_80061B30((HpRideResource *)rider, ((BpRiderTuningValues *)tuning)->word_2c, ((BpRiderTuningValues *)tuning)->word_30);
      }
    }

  }
  work = ((HpRideUpdate *)rider)->lean;
  if ((input & gHpLeftMask) && work <= 0) {
    work--;
  } else if ((input & gHpRightMask) && work >= 0) {
    work++;
  } else if (work != 0) {
    work = work > 0 ? work - 1 : work + 1;
  }
  {
    rider_limit = *(short *)(profile->bytes + 0xc);
    if (work > rider_limit) work = rider_limit;
    else if (work < -rider_limit) work = -rider_limit;
  }
  ((HpRideUpdate *)rider)->lean = work;

  /* Compare the board heading to the horizontal velocity on landing. */
  work = rider->velocity.vx;
  action_work = rider->velocity.vz;
  if (((HpRideUpdate *)rider)->reverse == 0) {
    turn = ratan2(-work, -action_work);
  } else {
    turn = ratan2(work, action_work);
  }
  roll_step = (turn - rider->rotation.vy) * 0x100000 >> 0x14;
  if (*airborne == 0) {
    if ((((HpRideUpdate *)rider)->course_button == 0) &&
       (((input ^ previous_input) & input & (unsigned int)gHpCrossMask) != 0)) {
      ((HpRideUpdate *)rider)->jump_state = 1;
    }
    if (roll_step < -0x400 || roll_step > 0x400) {
      if (*previous_airborne != 0) {
        if (control->action != 4) {
          ((HpRideUpdate *)rider)->reverse =
              ((HpRideUpdate *)rider)->reverse == 0 ? 42 : 0;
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
      ((HpRideUpdate *)rider)->reverse =
           -(unsigned short)(((HpRideUpdate *)rider)->reverse == 0) & 0x2a;
      playback->animation.word_4e8 = 1;
    }
    if ((*previous_airborne != 0) && (*airborne == 0)) {
      /* Record the signed landing angle relative to the direction of travel. */
      work = rider->rotation.vy;
      if (gHpScoreRecordCount == 1) work = -work;
      work = work < 0 ? work + 0x800 : work;
      if (rider->velocity.vz != 0) {
        action_work = ratan2(rider->velocity.vy, -rider->velocity.vz);
      } else {
        action_work = 0x400;
      }
      score->score.origin_z = (work - action_work) * 0x100000 >> 20;
      if ((playback->animation.word_4e8 != 3) && (previous_animation - 0x17U < 0xd)) {
        rider->rotation.vy = turn;
        control_effects->timer = 60;
        if (crashed == 0) {
          if (((HpRideUpdate *)rider)->control.action_time == 0) {
            ((HpRideUpdate *)rider)->control.action_time = 3;
            ((HpRideUpdate *)rider)->control.action = 0;
            ((HpRideUpdate *)rider)->deceleration = rider->speed;
            if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
              ++((HpRideUpdate *)rider)->crash_count;
            }
          }
          if (rider->sound != 0) {
            QueueSample(7, rider->sound);
          }
          crashed = -1;
        }
      }
      work = rider->speed;
      if (((HpRideUpdate *)rider)->air_frames >= 31 &&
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
            if (((HpRideUpdate *)rider)->control.action_time == 0) {
              ((HpRideUpdate *)rider)->control.action_time = 3;
              ((HpRideUpdate *)rider)->control.action = 0;
              ((HpRideUpdate *)rider)->deceleration = rider->speed;
              if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
                ++((HpRideUpdate *)rider)->crash_count;
              }
            }
            if (rider->sound != '\0') {
              QueueSample(7, rider->sound);
            }
            crashed = -1;
          }
          rider->rotation.vy = turn;
          rider->velocity.vx = (rider->velocity.vx * 0x23) / 100;
          rider->velocity.vy = (rider->velocity.vy * 0x23) / 100;
          rider->velocity.vz = (rider->velocity.vz * 0x23) / 100;
          rider->speed =
               (rider->speed * 0x23) / 100;
        }
        ((HpRideUpdate *)rider)->short_landing = 0;
      } else {
        ((HpRideUpdate *)rider)->short_landing = -1;
      }
      if ((control->turn_timer != 0) ||
         (0x800 < (unsigned short)(((HpRideUpdate *)rider)->slope_rotation.vx + 0x400U))) {
        control_effects->timer = 60;
        if (crashed == 0) {
          if (control->turn_timer != 0) {
            if (((HpRideUpdate *)rider)->control.action_time == 0) {
              ((HpRideUpdate *)rider)->control.action_time = 1;
              ((HpRideUpdate *)rider)->control.action = control->turn_timer > 0 ? 2 : 1;
              ((HpRideUpdate *)rider)->deceleration = rider->speed;
              if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
                ++((HpRideUpdate *)rider)->crash_count;
              }
            }
          } else {
            if (((HpRideUpdate *)rider)->control.action_time == 0) {
              ((HpRideUpdate *)rider)->control.action_time = 3;
              ((HpRideUpdate *)rider)->control.action = 0;
              ((HpRideUpdate *)rider)->deceleration = rider->speed;
              if (rider->active != 0 && ((HpImpactCamera *)((HpRideUpdate *)rider)->motion)->mode != 3) {
                ++((HpRideUpdate *)rider)->crash_count;
              }
            }
          }
          if (rider->sound != 0) {
            QueueSample(7, rider->sound);
          }
          crashed = -1;
        }
        rider->rotation.vy = turn;
        rider->velocity.vx = (rider->velocity.vx * 0x23) / 100;
        rider->velocity.vy = (rider->velocity.vy * 0x23) / 100;
        rider->velocity.vz = (rider->velocity.vz * 0x23) / 100;
        rider->speed =
             (rider->speed * 0x23) / 100;
      }

      /* The scorer leaves the result of func_800693C8 in v0. */
      score->direction = gHpScoreRecordCount;
      score->score.total = ((int (*)(HpScorePlayer *, HpScore *))func_80068F20)(
          (HpScorePlayer *)rider, score);
      if (((HpRideUpdate *)rider)->recording != 0) {
        action_work = -1;
        if (control->action_time != 0) {
          control_effects->word_14 = -1;
        } else if (score->score.move_bonus[0] || score->score.rotation_bonus[0] ||
                   score->score.rotation_bonus[1]) {
          work = score->score.total;
          if (work < 500) {
            action_work = 35;
          } else if (work < 600) {
            action_work = 36;
          } else if (work < 700) {
            action_work = 37;
          } else if (work < 800) {
            action_work = 38;
          } else if (work < 900) {
            action_work = 39;
          } else {
            action_work = work < 1000 ? 40 : 41;
          }
          control_effects->word_14 = 1;
        } else {
          control_effects->word_14 = 0;
          score->score.total = 0;
          score->score.unknown_26 = 0;
        }
        if (score->score.unknown_26 == -1 && player_mode == 0 && (work = volume) != 0) {
          HpQueueTrickSound((HpSoundState *)score);
          if (score->score.total >= 900) PlaySample(26, work);
        }
        HpCopyScoreRecord(&gHpFirstScoreRecord, (HpClearRecord *)&gHpSecondTimeMetric);
        gHpScoreState++;
        if (action_work >= 0 && player_mode == 0) QueueVoiceCommand(action_work);
        flags->popup_timer = 90;
        flags->value_08 = 64512;
        if (((int)rider->score_index <
             (int)((HpRideUpdate *)rider)->score_limit) &&
           (((HpRideUpdate *)rider)->scores != 0)) {
          if (player_mode >= 0) {
            ((HpRideUpdate *)rider)->scores[rider->score_index] = *score;
            control->score_total =
                 control->score_total +
                 (short)score->score.total;
          }
          rider->score_index = rider->score_index + 1;
          control_effects->word_10 = 0;
          control_effects->word_44 = 0;
        }
        ((HpRideUpdate *)rider)->recording = 0;
      }
      flags->move_finished = 0;
      control->jump_time = 0;
      control->spin_input = 0;
      control->roll_input = 0;
      ((HpRideUpdate *)rider)->slope_rotation.vx = 0;
      ((HpRideUpdate *)rider)->control.spin_total = 0;
      ((HpRideUpdate *)rider)->control.roll_total = 0;
      ((HpRideUpdate *)rider)->jump_state = 0;
      control->spin_timer = -1;
      control->roll_timer = -1;
      for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
        for (work = 0; work < 2; work++) {
          ((HpRideUpdate *)rider)->control.entries[index_or_flag][work].value_0a = 0;
        }
      }
      ((HpRideUpdate *)rider)->value_5264 = 0;
      if (*previous_airborne == 2) {
        motion->word_190 = 30;
      }
      tuning_mode = func_80064D50(&tuning->value, rider->motion.value_50);
      rider->motion.angle = tuning_mode;
      rider_limit = ((HpRideUpdate *)rider)->air_frames * 4;
      work = rider_limit + 0x30;
      work = work > 255 ? 255 : work;
      if ((player_mode <= 0) && (volume != 0)) {
        /* The caller passes the full clamped value in a1. */
        ((int (*)(int, int))QueueSample)(((BpRiderTuningValues *)tuning)->mode_group, work);
      }
    }
    if ((((HpRideUpdate *)rider)->impact != 0) &&
       (((HpRideUpdate *)rider)->surfaces[3].word_18 == 0)) {
      rider->value_5220 = -1;
    }
    move_slot = 0;
    control_effects->word_40 = 0;
    ((HpRideUpdate *)rider)->air_frames = 0;
    ((HpRideUpdate *)rider)->finish_move = 0;
    for (index_or_flag = 0; index_or_flag < 2; index_or_flag++) {
      ((HpRideUpdate *)rider)->tricks.slots[index_or_flag].fallback = 0;
      ((HpRideUpdate *)rider)->tricks.slots[index_or_flag].override = 0;
      ((HpRideUpdate *)rider)->stage[index_or_flag] = 0;
    }
    ((HpRideUpdate *)rider)->slope_rotation.vz = rider->rotation.vy;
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
      if (((unsigned int)((HpRideUpdate *)rider)->control.entries[0][0].value_0a > index_or_flag) ||
         (((HpRideUpdate *)rider)->control.entries[0][1].value_0a != 0)) {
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
      if ((((HpRideUpdate *)rider)->control.entries[1][0].value_0a != 0) ||
         (((HpRideUpdate *)rider)->control.entries[1][1].value_0a != 0)) {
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
      if (((HpRideUpdate *)rider)->course_button == 0) {
        ((HpRideUpdate *)rider)->jump_state = 3;
        ((HpRideUpdate *)rider)->jump_started = -1;
      }
      work = speed >> 6;
      action_work = rider->velocity.vy >> 6;
      work = SquareRoot12(work * work + action_work * action_work);
      score->score.move_bonus[0] = 0;
      score->score.move_bonus[1] = 0;
      score->score.duration_bonus = '\0';
      score->score.heading_bonus = '\0';
      score->score.reverse_bonus = '\0';
      score->score.unknown_07 = 0;
      score->score.unknown_08[0] = 0;
      score->score.rotation_bonus[0] = 0;
      score->score.rotation_bonus[1] = 0;
      score->score.combined_bonus = 0;
      score->score.distance_bonus = 0;
      score->score.total = 0;
      score->score.height = work;
      score->score.move_index[0] = -1;
      score->score.move_index[1] = -1;
      score->score.rotations[0] = 0;
      score->score.rotations[1] = 0;
      score->direction = 0;
      score->score.combined_flag = index_or_flag;
      score->score.unknown_26 = -1;
      score->score.origin_x = 0;
      score->score.origin_z = 0;
      score->score.reverse =
           -((int)((HpRideUpdate *)rider)->reverse !=
            ((HpRideUpdate *)rider)->initial_reverse) & 0x28;
    }
    if (*previous_airborne != 0 && *airborne != 0) {
      work = ((HpRideUpdate *)rider)->surfaces[0].height - position[1];
      if (work > score->score.origin_x) score->score.origin_x = work;
    }
    if ((player_mode < 0) && (((HpRideUpdate *)rider)->recording != 0)) {
      if ((rider->score_index < ((HpRideUpdate *)rider)->score_limit) &&
         (((HpRideUpdate *)rider)->scores != 0)) {
        rider->score_index = rider->score_index + 1;
        control_effects->word_10 = 0;
        control_effects->word_44 = 0;
      }
      ((HpRideUpdate *)rider)->recording = 0;
    }
    if (((HpRideUpdate *)rider)->jump_state != 3) {
      ((HpRideUpdate *)rider)->jump_state = 0;
    }
    if (previous_animation == 6) {
      control->spin_timer = -1;
      control->roll_timer = -1;
    }
    control_effects->word_40 = -1;
    if (((HpRideUpdate *)rider)->course_mode == 0) {
      ((HpRideUpdate *)rider)->air_frames = ((HpRideUpdate *)rider)->air_frames + 1;
    }
  }
  if ((control->action_time != 0) ||
     (control->turn_timer != 0)) {
    ((HpRideUpdate *)rider)->jump_state = 0;
    control->jump_time = 0;
    ((HpRideUpdate *)rider)->control.spin_total = 0;
    ((HpRideUpdate *)rider)->control.roll_total = 0;
  }

  /* Choose the animation for the updated jump and action states. */
  if (((HpRideUpdate *)rider)->jump_state == 3 && *airborne != 0 &&
      move_id != 0 && control->action_time == 0 && control->turn_timer == 0) {
    ((HpRideUpdate *)rider)->jump_state = *airborne == 1 ? 4 : 5;
  }
  player = (HpRideUpdate *)rider;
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
          HpQueuePlayerVoice(54, character);
        }
        break;
      case 2:
        animation = 11;
        if (player_mode == 0 && volume != 0 && previous_animation == 11 && playback->animation.word_4e4 == 20) {
          HpQueuePlayerVoice(54, character);
        }
        break;
      case 3:
      case 4:
        if (*airborne == 0 && control->action_time == 1) {
          animation = 15;
          if (player_mode == 0 && volume != 0 && playback->animation.word_4e4 == 1) {
            HpQueuePlayerVoice(-12, character);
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
        if (((input ^ previous_input) & input & gHpLeftMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->tricks.slots[move_slot].fallback != 0) {
            player->holding_move = 0;
            player->finish_move = 1;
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
              player->deceleration = player->speed;
              if (player->active != 0 && ((HpImpactCamera *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->sound != 0) {
              QueueSample(7, player->sound);
            }
          }
        }
      } else {
        if (((input ^ previous_input) & input & gHpRightMask) != 0) {
          control->turn_timer = 0;
          control->turn_direction = 0;
          if (*airborne != 0 && player->tricks.slots[move_slot].fallback != 0) {
            player->holding_move = 0;
            player->finish_move = 1;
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
              player->deceleration = player->speed;
              if (player->active != 0 && ((HpImpactCamera *)player->motion)->mode != 3) {
                ++player->crash_count;
              }
            }
            if (player->sound != 0) {
              QueueSample(7, player->sound);
            }
          }
        }
      }
      break;
    }
    if (*airborne != 0) {
      int current_move = player->tricks.slots[move_slot].fallback;
      if (current_move == 0) {
        if (move_id != 0) {
          player->tricks.slots[move_slot].fallback = (short)move_id;
          player->holding_move = -1;
          animation = move_id;
          if ((player_mode == 0) && (volume != 0)) {
            work = rand() % 3 + 0x31;
            HpQueuePlayerVoice(work, (unsigned int)character);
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
      } else if (player->holding_move != 0) {
        if (move_id != current_move) {
          player->holding_move = 0;
        }
        animation = playback->animation.word_4dc;
        if ((int)animation < 0) {
          control->move_duration++;
        }

      } else {
        if (move_id != 0 && player->finish_move == 0) {
          action_work = 0;
          if (player->tricks.slots[move_slot].override == 0) {
            work = current_move;
            for (alias_index = 0; gHpMoveAliases[alias_index].id != 0; alias_index++) {
              if (gHpMoveAliases[alias_index].alias == move_id) {
                if (gHpMoveAliases[alias_index].id == work) {
                  player->tricks.slots[move_slot].override = move_id;
                  action_work = -1;
                  if (player_mode == 0 && volume != 0) {
                    HpQueuePlayerVoice(rand() % 2 + 52, character);
                  }
                }
                break;
              }
            }
          }
          if (action_work == 0 && move_slot == 0 &&
              move_id != player->tricks.slots[0].fallback &&
              move_id != player->tricks.slots[0].override) {
            if (player->tricks.slots[1].fallback == 0) {
              player->tricks.slots[1].fallback = move_id;
              if (player_mode == 0 && volume != 0) {
                HpQueuePlayerVoice(rand() % 3 + 49, character);
              }
            } else if (player->tricks.slots[1].override == 0) {
              work = player->tricks.slots[1].fallback;
              for (alias_index = 0; gHpMoveAliases[alias_index].id != 0; alias_index++) {
                if (gHpMoveAliases[alias_index].alias == move_id) {
                  if (gHpMoveAliases[alias_index].id == work) {
                    player->tricks.slots[1].override = move_id;
                    if (player_mode == 0 && volume != 0) {
                      HpQueuePlayerVoice(rand() % 2 + 52, character);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        work = player->stage[move_slot];
        if (previous_animation == player->tricks.by_stage[move_slot][work] &&
            playback->animation.word_4dc == -1) {
          if (player->finish_move == 0 && work == 0 &&
              player->tricks.slots[move_slot].override != 0) {
            player->stage[move_slot] = 1;
            control->move_duration = 0;
          } else if (player->finish_move == 0 && move_slot == 0 &&
                     player->tricks.slots[1].fallback != 0) {
            move_slot = 1;
            player->stage[0] = 0;
            control->move_duration = 0;
          } else if (player->finish_move == 0) {
            if (move_id != player->tricks.by_stage[move_slot][work]) {
              ++player->finish_move;
            }
          } else if (work != 0) {
            player->stage[move_slot] = 0;
          } else {
            ++player->finish_move;
          }
        }
        if ((player->finish_move == 0) &&
           (playback->animation.word_4dc < 0)) {
          control->move_duration++;
        }
        if (((playback->animation.word_4e8 == 3) && (previous_animation == 0x18)) &&
           (playback->animation.word_4e4 == 4)) {
          player->finish_move = 2;
        }
        if (player->finish_move != 0) {
          if (player->finish_move != 1) {
            animation = 6;
            goto finish_move;
          }
          playback_mode = 3;
        }
        work = player->stage[move_slot];
        animation = player->tricks.by_stage[move_slot][work];
        break;
finish_move:
        flags->move_finished = 0;
      }
    } else if (*previous_airborne != 0) {
      animation = 2;
    } else if (previous_animation == 2 && player->short_landing == 0) {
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
    } else if (player->damping != 0) {
      animation = player->damping > 0 ? 42 : 43;
      playback_mode = 1;
    } else if (move_phase >= 0 && move_group >= 0) {
      if (playback->animation.word_4dc != -1 || (playback->animation.word_4e8 != 3 && previous_animation != 3)) {
        playback_mode = 3;
        animation = previous_animation;
      }
    } else if ((unsigned short)player->course_mode - 1U > 1U) {
      switch (player->course_button) {
      case 0:
      case 3:
      case 4:
        if (((input ^ previous_input) & input & gHpL1Mask) && player->course_button != 4) {
          player->course_button = 1;
        }
        if (((input ^ previous_input) & input & gHpR1Mask) && player->course_button != 3) {
          player->course_button = 2;
        }
        break;
      case 1:
        if ((input ^ previous_input) & input & gHpR1Mask) {
          player->course_button = 3;
        }
        break;
      case 2:
      default:
        if ((input ^ previous_input) & input & gHpL1Mask) {
          player->course_button = 4;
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
      work = 0x36;
      action_work = 0x2d;
      break;
    case 1:
    case 2:
      work = 0;
      action_work = -1;
      break;
    case 3:
    case 4:
      work = -11;
      action_work = -1;
    }
    if (work != 0) {
      HpQueuePlayerVoice(work, (unsigned int)character);
    }
    HpQueueAvailableVoice(action_work);
  }
  if ((unsigned int)animation < 2) animation = 2;

  /* The high and low halfwords carry the two body angles. */
  angles = HpGetPlayerSlope((HpSlopeHistoryOwner *)player);
  body_pitch = (int)angles >> 0x10;
  adjustment = (int)(short)angles;
  if ((*airborne == 0) && (player->course_mode == 3)) {
    work = 0;
    if (((input ^ previous_input) & input & (unsigned int)gHpL1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x58;
      if (player->side == 0) {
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
        HpStartAnimation(playback, 0x16, 1, playback->animation.frame_counts[22]);
        playback_mode = 3;
        stance_state = 4;
        playback->animation.word_4e0 = 22;
      }
      player->course_button = stance_state;
      player->course_mode = 1;
    }
    if (((input ^ previous_input) & input & (unsigned int)gHpR1Mask) != 0) {
      playback->animation.word_4e0 = 1;
      work = 0x59;
      if (player->side == 0) {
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
        HpStartAnimation(playback, 0x40, 1, playback->animation.frame_counts[64]);
        playback_mode = 3;
        stance_state = 3;
        playback->animation.word_4e0 = 64;
      }
      player->course_button = stance_state;
      player->course_mode = 2;
    }
    if (work != 0) {
      if (player->side == 0) {
        if (player->reverse == 0) {
          index_or_flag = player->course_angle + 0x800;
        } else {
          index_or_flag = player->course_angle;
        }
      } else if (player->reverse != 0) {
        index_or_flag = player->course_angle + 0x800;
      } else {
        index_or_flag = player->course_angle;
      }
      player->rotation.vy = (index_or_flag << 20) >> 20;
    }
  }
  state = player->course_button;
  if (state != 0) {
    switch (state) {
    case 1:
      if (player->course_mode == 0 ||
          (animation = 64, player->reverse == 0)) {
        animation = 20;
      }
      playback_mode = 1;
      break;
    case 2:
      if (player->course_mode == 0) {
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
    HpResetMotionHistory((HpMotionPlayer *)player);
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
  if ((3 < animation - 0x26U) && (1U < (unsigned short)player->course_mode - 1U)) {
    end_frame = 0;
  }
  if ((animation - 2U < 0x2a) && ((playback_mode != 3 || ((animation != 0x16 && (animation != 0x40)))))) {
    animation = animation + player->reverse;
  }
  if ((((player->jump_state == 0) && (*airborne == 0)) &&
      (player->course_mode == 3)) &&
     ((control->action_time == 0 &&
      (control->turn_timer == 0)))) {
    if (player->side == 0) {
      if (player->balance < 0) {
        player->reverse = 0;
        animation = 0x57;
      } else {
        player->reverse = 42;
        animation = 0x56;
      }
    } else {
      animation = 0x58;
      if (player->balance < 0) {
        player->reverse = 42;
        animation = 0x59;
      } else {
        player->reverse = 0;
      }
    }
    if ((input & (player->balance < 0 ? gHpRightMask : gHpLeftMask)) ||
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
  HpStartAnimation(playback, animation, playback_mode, end_frame);
  if ((animation != -1) && (playback_mode != 0)) {
    playback->animation.word_4e0 = animation;
  }
  if (*airborne == 0) {
    pitch = body_pitch;
    roll = adjustment;
  } else {
    body_pitch = pitch;
    adjustment = roll;
  }
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  HpUpdatePlayerCoordinates((HpRotationOwner *)player);
  work = player->course_button;
  player->rotation.vx = pitch;
  player->rotation.vz = roll;
  if (work != 0 && (animation - 0x14U < 2 || animation - 0x3eU < 2 ||
                      animation == 0x16 || animation == 0x40)) {
    if (playback->animation.word_4dc == -1) {
      if (((work - 1U < 2) || (animation == 0x16)) || (animation == 0x40)) {
        player->reverse =
             -(unsigned short)(player->reverse == 0) & 0x2a;
        if (work - 1U < 2) {
          player->rotation.vy =
               (short)((player->rotation.vy + 0x800) * 0x10) >> 4;
        }
        if (*airborne != 0) {
          player->slope_rotation.vz =
               player->rotation.vy;
        }
      }
      player->course_button = 0;
      player->course_mode = 0;
      goto update_action;
    }
    if (((1U < (unsigned short)player->course_mode - 1U) ||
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
    player->course_mode = 3;
    player->course_button = 0;
    player->course_timer = 0;
    player->rotation.vy = (short)((player->course_angle + work) * 0x100000 >> 0x14);
  } else {
    player->course_button = 0;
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
    } else if (((previous_input ^ input) & previous_input & (unsigned int)gHpCrossMask) != 0) {
      player->jump_state = 4;
    }
    break;
  case 3:
    if ((playback->animation.word_4dc == -1) &&
          (player->course_button == 0)) {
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
  if (((input & gHpSelectMask) != 0) && ((input & gHpStartMask) != 0)) {
    gHpAnimationFlags = 0;
    gHpRecordFrame = 0;
    gHpRecordCounter = 0;
  }
  HpPushPositionSample(player->motion, position);
  player->body_pitch = body_pitch;
  player->body_roll = adjustment;
  player->move_slot = move_slot;
  tuning->value_44 = turn_frames;
  tuning->value_48 = brake_frames;
  if (control->cooldown != 0) {
    control->cooldown--;
  }

  /* Append the input sample and shift the surface history. */
  record_index = player->frame;
  player->sample_index = player->sample_index + 1;
  if (record_index < 0x1d4c) {
    player->frame = record_index + 1;
    player->input_history[record_index] = (short)input;
  }
  index_or_flag = 2;
  do {
    player->surfaces[index_or_flag] = player->surfaces[index_or_flag - 1];
    index_or_flag--;
  } while (index_or_flag != 0);
  return;
}

// FUNCTION: HP.BIN:0x8007C0B4
POLY_FT4 *func_8007C0B4(unsigned long *tag, POLY_FT4 *packet, int value, int frame)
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

// FUNCTION: HP.BIN:0x8008EE80
int func_8008EE80(SVECTOR *start, SVECTOR *end, int side_start, int side_end,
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
