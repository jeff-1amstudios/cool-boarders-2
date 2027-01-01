#include "main_sel.h"

extern unsigned short gMainSelFirstPressedButtons;
extern unsigned short gMainSelSecondPressedButtons;
extern unsigned short gMainSelFirstButtons;
extern unsigned short gMainSelSecondButtons;
extern short gMainSelPlayerSelectionState;
extern int PlaySample(int sample, int volume);

extern GsOT_TAG gMainSelSelectionTag;
extern short gMainSelShowFrameStats;
extern short gMainSelVSyncInterval;
extern PACKET *gMainSelPacketBuffers[2];
extern unsigned char gMainSelRemoteSelection;
extern unsigned char gMainSelLocalSelection;
extern int gSerialLinkState;
extern void MainSelReadSelectionInput(void);
extern int func_80079CD4(int index, EndingSelectionView *selection, short *settings, int fade);
extern int MainSelGetSelectionLinkState(void);
extern unsigned char gMainSelSelectionLinkState;
extern unsigned char gMainSelSelectionLinkCode;
extern void ResetSerialConnection(void);

extern unsigned int ReadController(int port, unsigned char *state);
extern short gMainSelButtonRepeatTimer;
extern unsigned int gMainSelPressedButtons;
extern unsigned int gMainSelRepeatedButtons;
extern unsigned int gMainSelPreviousButtons;
extern short gMainSelFirstRepeatedButtons;
extern short gMainSelSecondRepeatedButtons;

extern PACKET *MainSelDrawSelectionBackground(GsOT *tables, PACKET *cursor, short selection);
extern PACKET *func_800718B0(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelUpdateRiderSelection(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelUpdateBoardSelection(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_800698C8(GsOT *tables, PACKET *cursor, int selection);

extern POLY_FT4 *gMainSelSelectionQuad;

extern SelectionExpansion gMainSelSelectionExpansion;
extern short gMainSelExpansionFrame;
extern unsigned long gMainSelTextureScrollBuffer;

extern SelectionScreenOffsets gMainSelScreenOffsets;
extern short gMainSelSelectionOffsetFrame;
extern DISPENV gDisplayEnvironment;

extern short gMainSelQuadFrames[6];
extern short gMainSelQuadStartX[6];
extern short gMainSelQuadStartY[6];
extern short gMainSelQuadDeltaX[6];
extern short gMainSelQuadDeltaY[6];
extern short gMainSelQuadWidths[6];
extern short gMainSelQuadHeights[6];
extern short gMainSelQuadAngles[6];
extern SVECTOR gMainSelQuadRotations[6];

extern PACKET *MainSelDrawSelectionBackdrop(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelDrawSelectionColumns(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelDrawLowerPanels(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelDrawLowerLabels(GsOT *tables, PACKET *cursor, int selection);

extern POLY_FT4 *gMainSelColumnQuad;
extern short gMainSelLabelFrame;

extern short MainSelCycleAvailableRiders(short selection, int direction);
extern PACKET *func_8006299C(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawRiderIcon(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *MainSelDrawRiderItem(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *MainSelDrawRiderLabel(GsOT *tables, PACKET *cursor, short selection);

extern PACKET *MainSelDrawRiderHeading(GsOT *tables, PACKET *cursor);

extern PACKET *gPacketCursor;
extern SelectionCameraPosition gMainSelRiderCameraPosition;
extern short gMainSelRiderRotation[3];
extern short gMainSelRiderSelections[2];
extern SelectionRiderSettings gMainSelRiderSettings[2];
extern RECT gMainSelRiderPanelRect;
extern POLY_FT4 *gMainSelRiderQuad;
extern void MainSelSetRiderLights(void);
extern void MainSelInitializeRiderPreview(short selection);
extern void func_80063D18(short *settings, int selection);
extern short func_80060C8C(GsOT *tables, int player);
extern short func_800615F8(GsOT *tables, int player);

extern SelectionSetupTable gMainSelRiderSetupTable;
extern SelectionSetupPairs gMainSelRiderSetupPairs;
extern short gMainSelRiderModelCounts[6];
extern short gMainSelRiderModelTable[7][6];
extern short gMainSelRiderModelPairs[6][2];
extern GsCOORDINATE2 gMainSelRiderRoot;
extern short gMainSelRiderStartFrames[7][2];
extern short gMainSelRiderEndFrames[7][2];
extern unsigned long *gMainSelRiderVariants[7][2];
extern unsigned long *gMainSelRiderModels[12];
extern unsigned long *gMainSelRiderAnimations[12];
extern unsigned long *gMainSelRiderAccessoryModels[7];
extern unsigned long *gMainSelPrimaryRiderVariants[7];
extern unsigned long *gMainSelAlternateRiderVariants[7];
extern unsigned char gMainSelRiderTint3Red;
extern unsigned char gMainSelRiderTint3Blue;
extern unsigned char gMainSelRiderTint1Red;
extern unsigned char gMainSelRiderTint2Red;
extern unsigned char gMainSelRiderTint1Green;
extern unsigned char gMainSelRiderTint2Green;
extern unsigned char gMainSelRiderTint1Blue;
extern unsigned char gMainSelRiderTint2Blue;
extern unsigned char gMainSelRiderTint4Red;
extern unsigned char gMainSelRiderTint3Green;
extern unsigned char gMainSelRiderTint4Green;
extern unsigned char gMainSelRiderTint4Blue;
extern unsigned char gMainSelRiderTint5Red;
extern unsigned char gMainSelRiderTint6Red;
extern unsigned char gMainSelRiderTint5Green;
extern unsigned char gMainSelRiderTint6Green;
extern unsigned char gMainSelRiderTint5Blue;
extern unsigned char gMainSelRiderTint6Blue;

extern PACKET *func_8005C36C(GsOT *tables, PACKET *cursor, short x, short y, short value, short variant, unsigned char *colors);
extern int MainSelDrawRiderModel(GsOT *tables, short selection, short x, short mode, SelectionCameraPosition *position, short *rotation);

extern EndingCoordinateTable gMainSelRiderCoordinateTable;
extern EndingCoordinateEntry gMainSelRiderCoordinateEntries[30];
extern GsCOORDINATE2 gMainSelRiderCoordinates[30];
extern GsCOORD2PARAM gMainSelRiderParameters[30];
extern void MainSelInitializeCoordinateTable(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                         GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int capacity);
extern unsigned long *MainSelApplyAnimationFrame(unsigned int frame, unsigned long *model,
                                    EndingCoordinateTable *table, void *state,
                                    unsigned long *animation, int mode);
extern void MainSelSelectRiderVariant(short selection, short variant);
extern unsigned long *gMainSelActiveRiderVariant;
extern short gMainSelRiderFrame;

extern MATRIX gIdentityMatrix;

extern short gMainSelPreviousBoard;
extern short gMainSelBoardCount;
extern unsigned short gMainSelBoardOffset;
extern PACKET *func_80066B00(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawWideBoardHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawNarrowBoardHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);

extern SelectionModelColors gMainSelBoardModelColors;
extern GsDOBJ2 *gMainSelBoardObjects;
extern GsCOORDINATE2 *gMainSelBoardCoordinates;
extern void *AllocateFromHeapStart(unsigned int size);

extern short gMainSelSelectedBoard;
extern VECTOR gMainSelBoardPosition;
extern SVECTOR gMainSelBoardRotation;
extern PACKET *func_8005E3F0(GsOT *tables, PACKET *cursor, char *text, short x, short y, short style, short font);
extern PACKET *MainSelDrawBoardStats(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawStatBars(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawBoardResults(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawResultBars(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawBoardHeading(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawScaledBoardValue(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawBoardGauge(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawCappedBoardValue(GsOT *tables, PACKET *cursor, short y);
extern PACKET *MainSelDrawBoardPanelStrip(GsOT *tables, PACKET *cursor, short y);
extern void MainSelDrawBoardModel(GsOT *tables, VECTOR *position, SVECTOR *rotation);

extern POLY_FT4 *gMainSelBoardHeaderQuad;

extern SelectionStatTable gMainSelBoardScores;
extern SelectionStatTable gMainSelBoardSpeeds;
extern SelectionStatTable gMainSelBoardDistances;
extern SelectionTimeTable gMainSelBoardTimes;
extern unsigned int gMainSelBoardStatTotal;
extern char gMainSelScoreFormat[4];
extern char gMainSelSpeedFormat[8];
extern char gMainSelTimeFormat[14];
extern PACKET *MainSelDrawStatIcons(GsOT *tables, PACKET *cursor, short y);

extern SelectionResultTable gMainSelBoardResultScores;
extern SelectionResultTable gMainSelBoardResultSpeeds;
extern unsigned int gMainSelBoardResultTotal;
extern char gMainSelMissingResultText[5];

extern unsigned int gMainSelScaledBoardValue;
extern char gMainSelThreeDigitFormat[4];
extern char gMainSelTwoDigitFormat[4];
extern char gMainSelFractionFormat[6];

extern unsigned int gMainSelCappedBoardValue;
extern char gMainSelFourDigitFormat[4];

extern void MainSelSetModelLights(GsF_LIGHT *lights, short ambient_divisor);

extern short gMainSelBoardTexturePhase;
extern unsigned long gMainSelBoardTextureBackup[256];
extern unsigned long gMainSelBoardTextureBuffer[256];

extern RECT gMainSelMeshPanelRect;
extern POLY_FT4 *gMainSelBoardQuad;
extern short func_8006AF98(GsOT *tables, short player);
extern short MainSelRunMeshSelection(GsOT *tables, short player);

extern SelectionVertexTable gMainSelMeshVertices;
extern SelectionQuadTable gMainSelMeshQuads;
extern SelectionQuadPairs gMainSelMeshQuadPairs;
extern short gMainSelMeshVertexPositions[6][3];
extern short gMainSelMeshQuadVertices[3][4][3];
extern short gMainSelMeshPairs[3][2];
extern unsigned long *gMainSelMeshBuffers[21];
extern unsigned long *gMainSelFirstTriangleBuffer;
extern short gMainSelMeshTriangleCounts[22];
extern unsigned long *gMainSelSecondMeshBuffer;
extern unsigned long *gMainSelThirdMeshBuffer;
extern short gMainSelSecondMeshQuadCount;
extern short gMainSelThirdMeshQuadCount;
extern short func_800705F0(unsigned long *model, unsigned long *buffer, int index);
extern short MainSelReadModelTriangles(unsigned long *model, unsigned long *buffer, int index);
extern short MainSelReadModelQuads(unsigned long *model, unsigned long *buffer);

extern unsigned char gMainSelMeshTint3Red;
extern unsigned char gMainSelMeshTint3Blue;
extern unsigned char gMainSelMeshTint1Red;
extern unsigned char gMainSelMeshTint2Red;
extern unsigned char gMainSelMeshTint1Green;
extern unsigned char gMainSelMeshTint2Green;
extern unsigned char gMainSelMeshTint1Blue;
extern unsigned char gMainSelMeshTint2Blue;
extern unsigned char gMainSelMeshTint4Red;
extern unsigned char gMainSelMeshTint3Green;
extern unsigned char gMainSelMeshTint4Green;
extern unsigned char gMainSelMeshTint4Blue;
extern unsigned char gMainSelMeshTint5Red;
extern unsigned char gMainSelMeshTint6Red;
extern unsigned char gMainSelMeshTint5Green;
extern unsigned char gMainSelMeshTint6Green;
extern unsigned char gMainSelMeshTint5Blue;
extern unsigned char gMainSelMeshTint6Blue;

extern SelectionMotionWeights gMainSelMotionWeights;
extern SelectionMotionDeltas gMainSelMotionDeltas;
extern PACKET *MainSelDrawMeshSelection(GsOT *tables, PACKET *cursor, short selection);
extern PACKET *MainSelDrawMeshMarker(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawMeshItem(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *MainSelDrawMeshLabel(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *func_8006E9E0(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawMeshHeading(GsOT *tables, PACKET *cursor);
extern void func_8006EFE4(GsOT *tables, short brightness, short model, short player, VECTOR *position, SVECTOR *rotation, SVECTOR *scale);

extern void StopCdAudio(void);
extern void PlayCdAudioTrack(int track, int mode);

extern short gMainSelSelectionPage;
extern int *gMainSelSelectionMode;

extern SelectionCardMessages gMainSelGhostCardMessages;
extern char gMainSelConfirmCancelText[16];
extern char gMainSelAnyButtonText[36];
extern short gMainSelGhostDialogPhase;
extern short gMainSelGhostMessageTimer;
extern short gMainSelGhostRetryTimer;
extern short gMainSelGhostSlotMask;
extern SelectionCardSlotSummary gMainSelGhostSlotData[2];
extern unsigned short ScanGhostSlots(unsigned int *data);
extern int ReadGhostSave(int slot, unsigned char *destination);
extern int WriteGhostSave(unsigned int slot, CardGhostPayload *data, unsigned int length);
extern int FormatMemoryCard(void);
extern PACKET *func_8007438C(GsOT *tables, PACKET *cursor, short x, short y, short buttons);

extern GsF_LIGHT gMainSelSceneLights[3];

extern SpriteTexture gMainSelRecordMenuTexture;
extern RECT gMainSelEventMenuFont;
extern CVECTOR gMainSelEventMenuColor;
extern unsigned short gMenuPulsePhase;
extern SPRT *AppendShadedSprite(unsigned long *, SPRT *, short, short, SpriteTexture *, unsigned char);
extern DR_TPAGE *AppendTexturePage(unsigned long *, DR_TPAGE *, unsigned int);
extern unsigned char *DrawString(unsigned long *, unsigned char *, RECT *, unsigned short,
                                    int, int, unsigned char *, CVECTOR *, unsigned short);
extern unsigned char *MainSelDrawMenuValue(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *func_80075E78(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *func_800764D4(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *func_80076B60(unsigned long *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *MainSelDrawSpacedIcons(unsigned long *, unsigned char *, int, int, int);

extern SelectionLabelTextures gMainSelRecordLabels;
extern SelectionIconTextures gMainSelRecordIcons;
extern SelectionIconPages gMainSelRecordPages;
extern SelectionDetailTextures gMainSelRecordDetails;
extern SPRT_16 *AppendSprite16(unsigned long *, SPRT_16 *, short, short, Sprite16Texture *, unsigned char);

extern SpriteTexture gMainSelNumberTexture;
extern SelectionCursorTextures gMainSelCursorTextures;

extern SpriteTexture gMainSelRecordOptionsTexture;
extern RECT gMainSelRecordOptionsFont;
extern CVECTOR gMainSelRecordOptionsColor;
extern unsigned char *func_80077E1C(unsigned long *, unsigned char *, int, int, int, int, int);

extern SelectionLabelTextures gMainSelAlternateRecordLabels;
extern SelectionIconTextures gMainSelAlternateRecordIcons;
extern SelectionIconPages gMainSelAlternateRecordPages;
extern SelectionDetailTextures gMainSelAlternateRecordDetails;

extern SpriteTexture gMainSelRecordNumberTexture;

extern SpriteTexture gMainSelRecordSelectionTexture;
extern unsigned char *MainSelDrawRecordPanel(unsigned long *, unsigned char *, int, int, int, int);

extern SelectionMenuColors gMainSelRecordMenuColors;
extern SelectionProgressTextures gMainSelRecordProgressTextures;
extern PACKET *MainSelDrawHalfpipeRecordLabel(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int index, unsigned int *record, int selected);
extern PACKET *MainSelDrawRecordValue(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *MainSelDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *DrawBeveledPanel(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern SelectionLabelTextures gMainSelHalfpipeRecordLabels;
extern SelectionIconTextures gMainSelHalfpipeRecordIcons;
extern SelectionIconPages gMainSelHalfpipeRecordPages;
extern SelectionDetailTextures gMainSelHalfpipeRecordDetails;

extern RECT gMainSelRecordTextTexture;
extern CVECTOR gMainSelRecordTextColor;

extern SpriteTexture gMainSelRecordValueSuffix;
extern SpriteTexture gMainSelRecordValueSeparator;

extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern int FreeHeapBlock(void *allocation);
extern short gDisplayBuffer;

extern void ResetSoundPlayback(void);
extern void BeginSoundBankLoad(int first_bank, int second_bank, int mode);
extern int PollSoundBankLoad(void);
extern void PlaySampleOnVoices(unsigned long voices, int sample);
extern unsigned char ExchangeSerialByte(int countdown, unsigned char value);
extern void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume);
extern int QueueFileSet(FileLoadState *state, short mode);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern void func_8005BA2C(GsOT *tables);
extern PACKET *func_8005D33C(GsOT *tables, PACKET *cursor, short mode);
extern short func_80071110(GsOT *tables);
extern void func_80064D54(GsOT *tables);
extern char D_80079E48[15];

extern void ConfigureDisplay(int width, int height);
extern GsOT_TAG *D_8007AE14[2];
extern int D_8007AE38;

extern MainSelBarHeights D_80079EC0;
extern POLY_F4 *D_8007AE5C;

extern POLY_FT4 *D_8007AF20;

extern SelectionMovementTable D_80079F8C;
extern void func_80063F6C(GsOT *tables, short player);

/* Second setting of each pair in D_8007AF3C. */

extern SelectionHeadingExpansion D_80079FA0;
extern short D_8007AF2C;
extern short D_8007AF30;

extern void SetAudioMix(int volume, int effect_volume, int cd_volume);

extern SelectionSlideSteps D_8007A0A8;

extern SelectionPulseOffsets D_8007A164;
extern short D_8007C16C;
extern short D_8007C170;

extern SVECTOR D_8007CBC0;

extern SelectionMotionWeights D_8007A2AC;

extern SelectionPulseOffsets D_8007A31C;
extern short D_8007CBC8;
extern short D_8007CBCC;

extern SelectionCursorPositions D_8007A32C;
extern POLY_FT4 *D_8007CD34;
extern short D_8007CD38;
extern short D_8007CD3A;
extern short D_8007CD3C;
extern short D_8007CD3E;
extern PACKET *func_80072D00(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_80072368(GsOT *tables, PACKET *cursor, int selection, int x, int y);
extern void func_80073980(GsOT *tables, int selection);

extern PACKET *func_80071CEC(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *func_800727A0(GsOT *tables, PACKET *cursor, int selection);

extern SelectionSlideSteps D_8007A33C;
extern short D_8007CD10;
extern short D_8007CD14;

extern short D_8007CD18;
extern short D_8007CD1C;

extern char D_8007A34C[3];
extern char D_8007ACA8[14][26];
extern short D_8007CD20;
extern short D_8007CD24;

extern SelectionOptionHeadings D_8007A350;
extern SelectionOptionLabels D_8007A374;
extern SelectionOptionFooter D_8007A3D4;
extern SelectionOptionCounts D_8007A3E0;
extern SelectionOptionOrigins D_8007A3E8;
extern SelectionOptionOffsets D_8007A3F8;
extern SelectionOptionFooterOffsets D_8007A438;

extern SelectionMenuCoordinates D_8007A440;
extern PACKET *func_8007467C(GsOT *tables, PACKET *cursor, int selection);

#include "free.h"

extern FreeRecordColors D_8007A8E0;
extern BackgroundTextures D_8007A8E8;
extern unsigned char D_8007A8FC[3];

extern FreeRecordColors D_8007A900;
extern BackgroundTextures D_8007A908;

extern CVECTOR D_8007A91C;
extern SpriteTexture D_8007A920;

extern SelectionMenuColors D_8007AA1C;
extern BackgroundTextures D_8007AA24;

extern int UpdateSerialConnection(int countdown);
extern unsigned char ExchangeSerialBlock(unsigned char length, unsigned char *data, unsigned char status);

extern SelectionCourseNames D_8007A780;
extern SelectionPlayerNames D_8007A7DC;
extern SelectionBoardNames D_8007A838;
extern SelectionBoardTypes D_8007A86C;
extern char D_8007A87C[8];
extern char D_8007A884[7];
extern char D_8007A88C[7];
extern char D_8007A894[7];
extern char D_8007A89C[2];

extern char text_8007A448[];
extern char text_8007A46C[];
extern char text_8007A490[];
extern char text_8007A4B4[];
extern char text_8007A4D8[];
extern char text_8007A4FC[];
extern char text_8007A520[];
extern char text_8007A544[];
extern char text_8007A568[];
extern char text_8007A58C[];
extern char text_8007A5B0[];
extern char text_8007A5D4[];
extern char text_8007A6DC[];
extern char text_8007A6EC[];
extern char text_8007A6FC[];
extern char text_8007A710[];
extern char text_8007A720[];
extern char text_8007A730[];
extern char text_8007A740[];
extern char text_8007A750[];
extern char text_8007A760[];
extern char text_8007A76C[];
extern char text_8007A7A8[];
extern char text_8007A7B0[];
extern char text_8007A7B4[];
extern char text_8007A7BC[];
extern char text_8007A7C4[];
extern char text_8007A7CC[];
extern char text_8007A7D4[];
extern char text_8007A7FC[];
extern char text_8007A808[];
extern char text_8007A814[];
extern char text_8007A820[];
extern char text_8007A82C[];
extern char text_8007A84C[];
extern char text_8007A854[];
extern char text_8007A85C[];
extern char text_8007A864[];

extern char menu_course_79FB0[];
extern char menu_course_79FC0[];
extern char menu_course_79FCC[];
extern char menu_course_79FDC[];
extern char menu_course_79FE8[];
extern char menu_course_79FF4[];
extern char menu_course_7A004[];
extern char menu_course_7A018[];
extern char menu_course_7A024[];
extern char menu_course_7A034[];
extern char menu_course_7A044[];
extern char menu_course_7A054[];
extern char menu_course_7A064[];
extern char menu_course_7A074[];
extern char menu_course_7A088[];
extern char menu_course_7A098[];

// DATA: MAIN_SEL.BIN:0x80079E48 size=0xF
char D_80079E48[15] = "NOW LOADING...";

// DATA: MAIN_SEL.BIN:0x80079EC0 size=0x14
MainSelBarHeights D_80079EC0 = {
{ 15, 16, 17, 18, 20, 22, 26, 30, 36, 42 }
};

// DATA: MAIN_SEL.BIN:0x80079ED4 size=0x8
SelectionExpansion gMainSelSelectionExpansion = {
{ 0, 4, 4, 4 }
};

// DATA: MAIN_SEL.BIN:0x80079EDC size=0x20
SelectionScreenOffsets gMainSelScreenOffsets = {
{ 16, -16, 4, -4, 3, -3, 2, -2, 2, -2, 1, -1, 1, -1, 0, 0 }
};

// DATA: MAIN_SEL.BIN:0x80079F20 size=0x54
SelectionSetupTable gMainSelRiderSetupTable = {
    {
        { 6, 8, 4, 4, 6, 2 },
        { 4, 4, 8, 1, 2, 10 },
        { 4, 6, 4, 2, 6, 6 },
        { 5, 6, 2, 10, 10, 2 },
        { 8, 8, 8, 7, 10, 8 },
        { 8, 10, 2, 10, 10, 1 },
        { 4, 2, 10, 0, 10, 10 }
    }
};

// DATA: MAIN_SEL.BIN:0x80079F74 size=0x18
SelectionSetupPairs gMainSelRiderSetupPairs = {
    {
        { 20, 112 },
        { 20, 158 },
        { 20, 204 },
        { 220, 112 },
        { 220, 158 },
        { 220, 204 }
    }
};

// DATA: MAIN_SEL.BIN:0x80079F8C size=0x14
SelectionMovementTable D_80079F8C = {
{ 768, 1024, 1024, 1280, 1280, 1024, 768, 512, 256, 256 }
};

// DATA: MAIN_SEL.BIN:0x80079FA0 size=0xE
SelectionHeadingExpansion D_80079FA0 = {
{ 0, 20, 40, 20, 16, 12, 8 }
};

// DATA: MAIN_SEL.BIN:0x80079FB0 size=0xF
char menu_course_79FB0[] = "SNOWBOARD PARK";

// DATA: MAIN_SEL.BIN:0x80079FC0 size=0xA
char menu_course_79FC0[] = "HALF PIPE";

// DATA: MAIN_SEL.BIN:0x80079FCC size=0xD
char menu_course_79FCC[] = "TRICK MASTER";

// DATA: MAIN_SEL.BIN:0x80079FDC size=0xC
char menu_course_79FDC[] = "TITAN'S TOE";

// DATA: MAIN_SEL.BIN:0x80079FE8 size=0x9
char menu_course_79FE8[] = "ICE FANG";

// DATA: MAIN_SEL.BIN:0x80079FF4 size=0xF
char menu_course_79FF4[] = "STADIUM KICKER";

// DATA: MAIN_SEL.BIN:0x8007A004 size=0x13
char menu_course_7A004[] = "DIVE INTO THE CAVE";

// DATA: MAIN_SEL.BIN:0x8007A018 size=0xB
char menu_course_7A018[] = "SNOW RUINS";

// DATA: MAIN_SEL.BIN:0x8007A024 size=0xE
char menu_course_7A024[] = "WINDING RIVER";

// DATA: MAIN_SEL.BIN:0x8007A034 size=0xF
char menu_course_7A034[] = "FREEZING POINT";

// DATA: MAIN_SEL.BIN:0x8007A044 size=0x10
char menu_course_7A044[] = "PIPELINE CANYON";

// DATA: MAIN_SEL.BIN:0x8007A054 size=0xD
char menu_course_7A054[] = "TAKE IT EASY";

// DATA: MAIN_SEL.BIN:0x8007A064 size=0xE
char menu_course_7A064[] = "RAILROAD TRIP";

// DATA: MAIN_SEL.BIN:0x8007A074 size=0x13
char menu_course_7A074[] = "BEAR IN THE FOREST";

// DATA: MAIN_SEL.BIN:0x8007A088 size=0x10
char menu_course_7A088[] = "SUNSET DOWNHILL";

// DATA: MAIN_SEL.BIN:0x8007A098 size=0xD
char menu_course_7A098[] = "WHITE RESORT";

// DATA: MAIN_SEL.BIN:0x8007A0A8 size=0x10
SelectionSlideSteps D_8007A0A8 = {
{ 128, 256, 484, 788, 788, 484, 256, 128 }
};

// DATA: MAIN_SEL.BIN:0x8007A0B8 size=0x60
SelectionModelColors gMainSelBoardModelColors = {
    {
        { 96, 96, 96 },
        { 112, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 64, 64, 80 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 },
        { 96, 96, 96 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A164 size=0xE
SelectionPulseOffsets D_8007A164 = {
{ 0, 20, 40, 20, 16, 12, 8 }
};

// DATA: MAIN_SEL.BIN:0x8007A174 size=0x14
SelectionStatTable gMainSelBoardScores = {
{ 8869, 9863, 10400, 9233, 5580, 12833, 12246, 9833, 8880, 4316 }
};

// DATA: MAIN_SEL.BIN:0x8007A188 size=0x14
SelectionStatTable gMainSelBoardSpeeds = {
{ 284, 322, 496, 340, 349, 413, 498, 347, 627, 585 }
};

// DATA: MAIN_SEL.BIN:0x8007A19C size=0x14
SelectionStatTable gMainSelBoardDistances = {
{ 168, 231, 294, 235, 226, 308, 401, 296, 462, 302 }
};

// DATA: MAIN_SEL.BIN:0x8007A1B0 size=0x3C
SelectionTimeTable gMainSelBoardTimes = {
    {
        { 1, 55, 0 },
        { 2, 0, 0 },
        { 1, 53, 0 },
        { 2, 14, 0 },
        { 1, 11, 0 },
        { 2, 30, 0 },
        { 2, 8, 0 },
        { 1, 55, 0 },
        { 2, 6, 0 },
        { 1, 5, 0 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A1EC size=0x4
char gMainSelScoreFormat[4] = "%5d";

// DATA: MAIN_SEL.BIN:0x8007A1F0 size=0x8
char gMainSelSpeedFormat[8] = "%2d.%1d";

// DATA: MAIN_SEL.BIN:0x8007A1F8 size=0xE
char gMainSelTimeFormat[14] = "%1d'%02d'%03d";

// DATA: MAIN_SEL.BIN:0x8007A208 size=0x6
SelectionResultTable gMainSelBoardResultScores = {
{ 333, 666, 500 }
};

// DATA: MAIN_SEL.BIN:0x8007A210 size=0x6
SelectionResultTable gMainSelBoardResultSpeeds = {
{ 200, 370, 480 }
};

// DATA: MAIN_SEL.BIN:0x8007A218 size=0x5
char gMainSelMissingResultText[5] = "____";

// DATA: MAIN_SEL.BIN:0x8007A220 size=0x4
char gMainSelThreeDigitFormat[4] = "%3d";

// DATA: MAIN_SEL.BIN:0x8007A224 size=0x4
char gMainSelTwoDigitFormat[4] = "%2d";

// DATA: MAIN_SEL.BIN:0x8007A228 size=0x6
char gMainSelFractionFormat[6] = "0.%1d";

// DATA: MAIN_SEL.BIN:0x8007A230 size=0x4
char gMainSelFourDigitFormat[4] = "%4d";

// DATA: MAIN_SEL.BIN:0x8007A234 size=0x24
SelectionVertexTable gMainSelMeshVertices = {
    {
        { 0, 640, 10880 },
        { 2048, 320, 12160 },
        { 2048, 320, 13440 },
        { 0, 0, 14720 },
        { -2048, 320, 13440 },
        { -2048, 320, 12160 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A258 size=0x48
SelectionQuadTable gMainSelMeshQuads = {
    {
        { { 1, 10, 10 }, { 1, 9, 9 }, { 2, 8, 8 }, { 4, 10, 10 } },
        { { 3, 6, 5 }, { 4, 5, 4 }, { 5, 4, 4 }, { 7, 6, 5 } },
        { { 6, 3, 2 }, { 7, 2, 2 }, { 8, 1, 1 }, { 9, 3, 2 } }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A2A0 size=0xC
SelectionQuadPairs gMainSelMeshQuadPairs = {
{ { 220, 112 }, { 220, 158 }, { 220, 204 } }
};

// DATA: MAIN_SEL.BIN:0x8007A2AC size=0x14
SelectionMotionWeights D_8007A2AC = {
{ 40, 60, 60, 80, 80, 60, 40, 30, 20, 10 }
};

// DATA: MAIN_SEL.BIN:0x8007A2C0 size=0x14
SelectionMotionWeights gMainSelMotionWeights = {
{ 6, 8, 10, 10, 13, 6, 4, 4, 2, 1 }
};

// DATA: MAIN_SEL.BIN:0x8007A2D4 size=0x48
SelectionMotionDeltas gMainSelMotionDeltas = {
    {
        {
            { -1, -1, 1 },
            { -1, 1, -1 },
            { 0, 0, -1 },
            { 1, 1, -1 },
            { 1, -1, 1 },
            { 0, 0, 1 }
        },
        {
            { 1, -1, 1 },
            { 0, 0, 1 },
            { -1, -1, 1 },
            { -1, 1, -1 },
            { 0, 0, -1 },
            { 1, 1, -1 }
        }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A31C size=0xE
SelectionPulseOffsets D_8007A31C = {
{ 0, 20, 40, 20, 16, 12, 8 }
};

// DATA: MAIN_SEL.BIN:0x8007A32C size=0x10
SelectionCursorPositions D_8007A32C = {
{ { 8, 62 }, { 168, 62 }, { 8, 118 }, { 168, 118 } }
};

// DATA: MAIN_SEL.BIN:0x8007A33C size=0x10
SelectionSlideSteps D_8007A33C = {
{ 0, 15, 30, 20, 16, 12, 8, 0 }
};

// DATA: MAIN_SEL.BIN:0x8007A34C size=0x3
char D_8007A34C[3] = "%s";

// DATA: MAIN_SEL.BIN:0x8007A350 size=0x24
SelectionOptionHeadings D_8007A350 = {
{ "GHOST", "RULES", "GHOST", "HANDICAP" }
};

// DATA: MAIN_SEL.BIN:0x8007A374 size=0x60
SelectionOptionLabels D_8007A374 = {
    {
        { 79, 70, 70, 0, 0, 0, 79, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        {
            66, 79, 79, 83, 84, 0, 84, 73, 77, 69, 0, 0, 84, 82, 73, 67, 75, 0, 84, 79, 84, 65, 76, 0
        },
        {
            76, 79, 65, 68, 0, 0, 83, 65, 86, 69, 0, 0, 82, 69, 80, 76, 65, 89, 0, 0, 0, 0, 0, 0
        },
        { 79, 70, 70, 0, 0, 0, 79, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A3D4 size=0xC
SelectionOptionFooter D_8007A3D4 = {
{ "DATA1", "DATA2" }
};

// DATA: MAIN_SEL.BIN:0x8007A3E0 size=0x8
SelectionOptionCounts D_8007A3E0 = {
{ 2, 4, 3, 2 }
};

// DATA: MAIN_SEL.BIN:0x8007A3E8 size=0x10
SelectionOptionOrigins D_8007A3E8 = {
{ { 32, 64 }, { 192, 64 }, { 32, 120 }, { 192, 120 } }
};

// DATA: MAIN_SEL.BIN:0x8007A3F8 size=0x40
SelectionOptionOffsets D_8007A3F8 = {
    {
        { { 12, 16 }, { 76, 16 }, { 0 }, { 0 } },
        { { 12, 16 }, { 76, 16 }, { 12, 32 }, { 76, 32 } },
        { { 0, 16 }, { 48, 16 }, { 96, 16 }, { 0 } },
        { { 12, 16 }, { 76, 16 }, { 0 }, { 0 } }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A438 size=0x8
SelectionOptionFooterOffsets D_8007A438 = {
{ { 0, 40 }, { 0, 64 } }
};

// DATA: MAIN_SEL.BIN:0x8007A440 size=0x8
SelectionMenuCoordinates D_8007A440 = {
{ { 8, 158 }, { 8, 182 } }
};

// DATA: MAIN_SEL.BIN:0x8007A448 size=0x24
char text_8007A448[] = "        Checking Memory Card.      ";

// DATA: MAIN_SEL.BIN:0x8007A46C size=0x24
char text_8007A46C[] = "      No Memory Card detected.     ";

// DATA: MAIN_SEL.BIN:0x8007A490 size=0x24
char text_8007A490[] = "   Memory Card is not formatted.   ";

// DATA: MAIN_SEL.BIN:0x8007A4B4 size=0x24
char text_8007A4B4[] = "Not enough Memory blocks available.";

// DATA: MAIN_SEL.BIN:0x8007A4D8 size=0x24
char text_8007A4D8[] = "       Do you wish to format?      ";

// DATA: MAIN_SEL.BIN:0x8007A4FC size=0x24
char text_8007A4FC[] = "          Now formatting!          ";

// DATA: MAIN_SEL.BIN:0x8007A520 size=0x24
char text_8007A520[] = "            Now saving!            ";

// DATA: MAIN_SEL.BIN:0x8007A544 size=0x24
char text_8007A544[] = "            Now loading!           ";

// DATA: MAIN_SEL.BIN:0x8007A568 size=0x24
char text_8007A568[] = "              No data!             ";

// DATA: MAIN_SEL.BIN:0x8007A58C size=0x24
char text_8007A58C[] = "            Card error!            ";

// DATA: MAIN_SEL.BIN:0x8007A5B0 size=0x24
char text_8007A5B0[] = "          Over Write OK?           ";

// DATA: MAIN_SEL.BIN:0x8007A5D4 size=0x24
char text_8007A5D4[] = "          Save Successful!         ";

// DATA: MAIN_SEL.BIN:0x8007A5F8 size=0x30
SelectionCardMessages gMainSelGhostCardMessages = {
    {
        text_8007A448, text_8007A46C, text_8007A490, text_8007A4B4, text_8007A4D8, text_8007A4FC,
        text_8007A520, text_8007A544, text_8007A568, text_8007A58C, text_8007A5B0, text_8007A5D4
    }
};

// DATA: MAIN_SEL.BIN:0x8007A628 size=0x10
char gMainSelConfirmCancelText[16] = "   OK    CANCEL";

// DATA: MAIN_SEL.BIN:0x8007A638 size=0x24
char gMainSelAnyButtonText[36] = "          Hit any Button.          ";

// DATA: MAIN_SEL.BIN:0x8007A6DC size=0xD
char text_8007A6DC[] = "WHITE RESORT";

// DATA: MAIN_SEL.BIN:0x8007A6EC size=0x10
char text_8007A6EC[] = "SUNSET DOWNHILL";

// DATA: MAIN_SEL.BIN:0x8007A6FC size=0x13
char text_8007A6FC[] = "BEAR IN THE FOREST";

// DATA: MAIN_SEL.BIN:0x8007A710 size=0xE
char text_8007A710[] = "RAILROAD TRIP";

// DATA: MAIN_SEL.BIN:0x8007A720 size=0xD
char text_8007A720[] = "TAKE IT EASY";

// DATA: MAIN_SEL.BIN:0x8007A730 size=0x10
char text_8007A730[] = "PIPELINE CANYON";

// DATA: MAIN_SEL.BIN:0x8007A740 size=0xF
char text_8007A740[] = "FREEZING POINT";

// DATA: MAIN_SEL.BIN:0x8007A750 size=0xE
char text_8007A750[] = "WINDING RIVER";

// DATA: MAIN_SEL.BIN:0x8007A760 size=0xB
char text_8007A760[] = "SNOW RUINS";

// DATA: MAIN_SEL.BIN:0x8007A76C size=0x13
char text_8007A76C[] = "DIVE INTO THE CAVE";

// DATA: MAIN_SEL.BIN:0x8007A780 size=0x28
SelectionCourseNames D_8007A780 = {
    {
        text_8007A6DC, text_8007A6EC, text_8007A6FC, text_8007A710, text_8007A720, text_8007A730,
        text_8007A740, text_8007A750, text_8007A760, text_8007A76C
    }
};

// DATA: MAIN_SEL.BIN:0x8007A7A8 size=0x6
char text_8007A7A8[] = "YAGGI";

// DATA: MAIN_SEL.BIN:0x8007A7B0 size=0x4
char text_8007A7B0[] = "JIN";

// DATA: MAIN_SEL.BIN:0x8007A7B4 size=0x6
char text_8007A7B4[] = "CINDY";

// DATA: MAIN_SEL.BIN:0x8007A7BC size=0x5
char text_8007A7BC[] = "IRIN";

// DATA: MAIN_SEL.BIN:0x8007A7C4 size=0x5
char text_8007A7C4[] = "BOSS";

// DATA: MAIN_SEL.BIN:0x8007A7CC size=0x5
char text_8007A7CC[] = "GRAY";

// DATA: MAIN_SEL.BIN:0x8007A7D4 size=0x8
char text_8007A7D4[] = "SNOWMAN";

// DATA: MAIN_SEL.BIN:0x8007A7DC size=0x20
SelectionPlayerNames D_8007A7DC = {
    {
        text_8007A7A8, text_8007A7B0, text_8007A7B4, text_8007A7BC, text_8007A7C4, text_8007A7CC,
        text_8007A7D4, 0
    }
};

// DATA: MAIN_SEL.BIN:0x8007A7FC size=0xA
char text_8007A7FC[] = "FREE RIDE";

// DATA: MAIN_SEL.BIN:0x8007A808 size=0xA
char text_8007A808[] = "ALL ROUND";

// DATA: MAIN_SEL.BIN:0x8007A814 size=0xA
char text_8007A814[] = "ALPINE   ";

// DATA: MAIN_SEL.BIN:0x8007A820 size=0xA
char text_8007A820[] = "GRAY     ";

// DATA: MAIN_SEL.BIN:0x8007A82C size=0xA
char text_8007A82C[] = "SNOWMAN  ";

// DATA: MAIN_SEL.BIN:0x8007A838 size=0x14
SelectionBoardNames D_8007A838 = {
    { text_8007A7FC, text_8007A808, text_8007A814, text_8007A820, text_8007A82C }
};

// DATA: MAIN_SEL.BIN:0x8007A84C size=0x8
char text_8007A84C[] = "TYPE_1 ";

// DATA: MAIN_SEL.BIN:0x8007A854 size=0x8
char text_8007A854[] = "TYPE_2 ";

// DATA: MAIN_SEL.BIN:0x8007A85C size=0x8
char text_8007A85C[] = "TYPE_3 ";

// DATA: MAIN_SEL.BIN:0x8007A864 size=0x8
char text_8007A864[] = "SPECIAL";

// DATA: MAIN_SEL.BIN:0x8007A86C size=0x10
SelectionBoardTypes D_8007A86C = {
{ text_8007A84C, text_8007A854, text_8007A85C, text_8007A864 }
};

// DATA: MAIN_SEL.BIN:0x8007A87C size=0x8
char D_8007A87C[8] = "No Data";

// DATA: MAIN_SEL.BIN:0x8007A884 size=0x7
char D_8007A884[7] = "Course";

// DATA: MAIN_SEL.BIN:0x8007A88C size=0x7
char D_8007A88C[7] = "Player";

// DATA: MAIN_SEL.BIN:0x8007A894 size=0x7
char D_8007A894[7] = "Board ";

// DATA: MAIN_SEL.BIN:0x8007A89C size=0x2
char D_8007A89C[2] = "M";

// DATA: MAIN_SEL.BIN:0x8007A8C8 size=0xA
SpriteTexture gMainSelRecordMenuTexture = {
176, 224, 80, 24, 29813, 5
};

// DATA: MAIN_SEL.BIN:0x8007A8D4 size=0x8
RECT gMainSelEventMenuFont = {
416, 432, 8, 12
};

// DATA: MAIN_SEL.BIN:0x8007A8DC size=0x4
CVECTOR gMainSelEventMenuColor = {
128, 128, 128, 32
};

// DATA: MAIN_SEL.BIN:0x8007A8E0 size=0x8
FreeRecordColors D_8007A8E0 = {
{ { 0, 64, 128, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MAIN_SEL.BIN:0x8007A8E8 size=0x14
BackgroundTextures D_8007A8E8 = {
{ { 192, 128, 64, 16, 29811, 29 }, { 80, 176, 96, 16, 29810, 29 } }
};

// DATA: MAIN_SEL.BIN:0x8007A8FC size=0x3
unsigned char D_8007A8FC[3] = "S1";

// DATA: MAIN_SEL.BIN:0x8007A900 size=0x8
FreeRecordColors D_8007A900 = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MAIN_SEL.BIN:0x8007A908 size=0x14
BackgroundTextures D_8007A908 = {
{ { 192, 144, 64, 16, 29811, 29 }, { 96, 176, 96, 16, 29874, 28 } }
};

// DATA: MAIN_SEL.BIN:0x8007A91C size=0x4
CVECTOR D_8007A91C = {
96, 48, 0, 0
};

// DATA: MAIN_SEL.BIN:0x8007A920 size=0xA
SpriteTexture D_8007A920 = {
192, 160, 64, 16, 29811, 29
};

// DATA: MAIN_SEL.BIN:0x8007A92C size=0x1E
SelectionLabelTextures gMainSelRecordLabels = {
    {
        { 192, 128, 24, 16, 29815, 62 },
        { 216, 128, 24, 16, 29815, 62 },
        { 192, 144, 24, 16, 29815, 62 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A94C size=0x1C
SelectionIconTextures gMainSelRecordIcons = {
    {
        { 208, 176, 29820 },
        { 192, 176, 29819 },
        { 240, 176, 29822 },
        { 224, 176, 29821 },
        { 176, 176, 29823 },
        { 192, 176, 29872 },
        { 208, 176, 29873 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A968 size=0xE
SelectionIconPages gMainSelRecordPages = {
{ 28, 28, 28, 28, 29, 29, 29 }
};

// DATA: MAIN_SEL.BIN:0x8007A978 size=0x78
SelectionDetailTextures gMainSelRecordDetails = {
    {
        { 0, 128, 96, 24, 29814, 29 },
        { 96, 128, 96, 24, 29814, 29 },
        { 0, 152, 96, 24, 29814, 29 },
        { 96, 152, 96, 24, 29814, 29 },
        { 0, 128, 96, 24, 29816, 30 },
        { 96, 128, 96, 24, 29816, 30 },
        { 0, 152, 96, 24, 29816, 30 },
        { 96, 152, 96, 24, 29816, 30 },
        { 0, 128, 96, 24, 29817, 31 },
        { 96, 128, 96, 24, 29817, 31 },
        { 0, 152, 96, 24, 29817, 31 },
        { 96, 152, 96, 24, 29817, 31 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A9F0 size=0xA
SpriteTexture gMainSelNumberTexture = {
216, 144, 24, 16, 29877, 30
};

// DATA: MAIN_SEL.BIN:0x8007A9FC size=0x8
SelectionCursorTextures gMainSelCursorTextures = {
{ { 224, 176, 29808 }, { 240, 176, 29809 } }
};

// DATA: MAIN_SEL.BIN:0x8007AA04 size=0xA
SpriteTexture gMainSelRecordOptionsTexture = {
176, 224, 80, 24, 29813, 5
};

// DATA: MAIN_SEL.BIN:0x8007AA10 size=0x8
RECT gMainSelRecordOptionsFont = {
416, 432, 8, 12
};

// DATA: MAIN_SEL.BIN:0x8007AA18 size=0x4
CVECTOR gMainSelRecordOptionsColor = {
128, 128, 128, 32
};

// DATA: MAIN_SEL.BIN:0x8007AA1C size=0x8
SelectionMenuColors D_8007AA1C = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MAIN_SEL.BIN:0x8007AA24 size=0x14
BackgroundTextures D_8007AA24 = {
{ { 0, 176, 80, 16, 29875, 29 }, { 80, 176, 80, 16, 30004, 30 } }
};

// DATA: MAIN_SEL.BIN:0x8007AA38 size=0x1E
SelectionLabelTextures gMainSelAlternateRecordLabels = {
    {
        { 192, 128, 24, 16, 29815, 62 },
        { 216, 128, 24, 16, 29815, 62 },
        { 192, 144, 24, 16, 29815, 62 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AA58 size=0x1C
SelectionIconTextures gMainSelAlternateRecordIcons = {
    {
        { 208, 176, 29820 },
        { 192, 176, 29819 },
        { 240, 176, 29822 },
        { 224, 176, 29821 },
        { 176, 176, 29823 },
        { 192, 176, 29872 },
        { 208, 176, 29873 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AA74 size=0xE
SelectionIconPages gMainSelAlternateRecordPages = {
{ 28, 28, 28, 28, 29, 29, 29 }
};

// DATA: MAIN_SEL.BIN:0x8007AA84 size=0x78
SelectionDetailTextures gMainSelAlternateRecordDetails = {
    {
        { 0, 128, 96, 24, 29814, 29 },
        { 96, 128, 96, 24, 29814, 29 },
        { 0, 152, 96, 24, 29814, 29 },
        { 96, 152, 96, 24, 29814, 29 },
        { 0, 128, 96, 24, 29816, 30 },
        { 96, 128, 96, 24, 29816, 30 },
        { 0, 152, 96, 24, 29816, 30 },
        { 96, 152, 96, 24, 29816, 30 },
        { 0, 128, 96, 24, 29817, 31 },
        { 96, 128, 96, 24, 29817, 31 },
        { 0, 152, 96, 24, 29817, 31 },
        { 96, 152, 96, 24, 29817, 31 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AAFC size=0xA
SpriteTexture gMainSelRecordNumberTexture = {
216, 144, 24, 16, 29877, 30
};

// DATA: MAIN_SEL.BIN:0x8007AB08 size=0xA
SpriteTexture gMainSelRecordSelectionTexture = {
176, 224, 80, 24, 29813, 5
};

// DATA: MAIN_SEL.BIN:0x8007AB14 size=0x8
SelectionMenuColors gMainSelRecordMenuColors = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MAIN_SEL.BIN:0x8007AB1C size=0x14
SelectionProgressTextures gMainSelRecordProgressTextures = {
{ { 0, 176, 80, 16, 29875, 30 }, { 96, 176, 88, 16, 29874, 28 } }
};

// DATA: MAIN_SEL.BIN:0x8007AB30 size=0x1E
SelectionLabelTextures gMainSelHalfpipeRecordLabels = {
    {
        { 192, 128, 24, 16, 29815, 62 },
        { 216, 128, 24, 16, 29815, 62 },
        { 192, 144, 24, 16, 29815, 62 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AB50 size=0x1C
SelectionIconTextures gMainSelHalfpipeRecordIcons = {
    {
        { 208, 176, 29820 },
        { 192, 176, 29819 },
        { 240, 176, 29822 },
        { 224, 176, 29821 },
        { 176, 176, 29823 },
        { 192, 176, 29872 },
        { 208, 176, 29873 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007AB6C size=0xE
SelectionIconPages gMainSelHalfpipeRecordPages = {
{ 28, 28, 28, 28, 29, 29, 29 }
};

// DATA: MAIN_SEL.BIN:0x8007AB7C size=0x78
SelectionDetailTextures gMainSelHalfpipeRecordDetails = {
    {
        { 0, 128, 96, 24, 29814, 29 },
        { 96, 128, 96, 24, 29814, 29 },
        { 0, 152, 96, 24, 29814, 29 },
        { 96, 152, 96, 24, 29814, 29 },
        { 0, 128, 96, 24, 29816, 30 },
        { 96, 128, 96, 24, 29816, 30 },
        { 0, 152, 96, 24, 29816, 30 },
        { 96, 152, 96, 24, 29816, 30 },
        { 0, 128, 96, 24, 29817, 31 },
        { 96, 128, 96, 24, 29817, 31 },
        { 0, 152, 96, 24, 29817, 31 },
        { 96, 152, 96, 24, 29817, 31 }
    }
};

// DATA: MAIN_SEL.BIN:0x8007ABF4 size=0x8
RECT gMainSelRecordTextTexture = {
416, 432, 8, 12
};

// DATA: MAIN_SEL.BIN:0x8007ABFC size=0x4
CVECTOR gMainSelRecordTextColor = {
128, 128, 128, 32
};

// DATA: MAIN_SEL.BIN:0x8007AC00 size=0xA
SpriteTexture gMainSelRecordValueSuffix = {
216, 144, 24, 16, 29877, 30
};

// DATA: MAIN_SEL.BIN:0x8007AC0C size=0xA
SpriteTexture gMainSelRecordValueSeparator = {
240, 176, 8, 12, 29690, 22
};

// DATA: MAIN_SEL.BIN:0x8007AC18 size=0x2
short gMainSelSelectionOffsetFrame = 15;

// DATA: MAIN_SEL.BIN:0x8007AC1C size=0x34
int gMainSelRiderCoordinateIndices[13] = {
1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13
};

// DATA: MAIN_SEL.BIN:0x8007AC50 size=0x40
char * gMainSelBoardNames[16] = {
    menu_course_7A098, menu_course_7A088, menu_course_7A074, menu_course_7A064,
    menu_course_7A054, menu_course_7A044, menu_course_7A034, menu_course_7A024,
    menu_course_7A018, menu_course_7A004, menu_course_79FF4, menu_course_79FE8,
    menu_course_79FDC, menu_course_79FCC, menu_course_79FC0, menu_course_79FB0
};

// DATA: MAIN_SEL.BIN:0x8007AC90 size=0x14
short gMainSelBoardNameIndices[10] = {
10, 10, 11, 11, 10, 12, 10, 11, 12, 12
};

// DATA: MAIN_SEL.BIN:0x8007ACA4 size=0x2
short gMainSelBoardTexturePhase = 5;

// DATA: MAIN_SEL.BIN:0x8007ACA8 size=0x16C
char D_8007ACA8[14][26] = {
    "  BIG BORN  ",
    {
        84, 72, 69, 32, 82, 69, 68, 32, 72, 79, 84, 32, 0, 32, 32, 32, 32, 32, 32, 32, 77, 65, 77, 77,
        65, 0
    },
    " LYNCH LAW  ",
    "FAST'N LOOSE",
    {
        83, 65, 89, 32, 65, 32, 67, 85, 84, 32, 32, 32, 0, 32, 32, 32, 32, 32, 32, 32, 32, 82, 65, 78,
        75, 0
    },
    "  MR. RAIN  ",
    {
        68, 73, 65, 84, 79, 77, 73, 67, 32, 32, 32, 32, 0, 32, 32, 32, 32, 32, 32, 32, 80, 79, 87, 69,
        82, 0
    },
    {
        84, 72, 65, 84, 32, 85, 32, 32, 32, 32, 32, 32, 0, 32, 32, 32, 32, 32, 32, 83, 67, 82, 69, 65,
        77, 0
    },
    "   TRANZY   ",
    "RAMBLING LOW",
    "   RANDOM   ",
    {
        77, 65, 75, 69, 32, 65, 32, 32, 32, 32, 32, 32, 0, 32, 32, 67, 79, 79, 76, 32, 84, 82, 73, 67,
        75, 0
    },
    " GO TEKE GO ",
    "  Trickee   "
};

// DATA: MAIN_SEL.BIN:0x8007AE14 size=0x8
GsOT_TAG *D_8007AE14[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AE1C size=0x8
PACKET *gMainSelPacketBuffers[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AE24 size=0x2
short gMainSelShowFrameStats = 0;

// DATA: MAIN_SEL.BIN:0x8007AE28 size=0x2
short gMainSelButtonRepeatTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007AE2C size=0x4
unsigned int gMainSelPressedButtons = 0;

// DATA: MAIN_SEL.BIN:0x8007AE30 size=0x4
unsigned int gMainSelRepeatedButtons = 0;

// DATA: MAIN_SEL.BIN:0x8007AE34 size=0x4
unsigned int gMainSelPreviousButtons = 0;

// DATA: MAIN_SEL.BIN:0x8007AE38 size=0x4
int D_8007AE38 = 0;

// DATA: MAIN_SEL.BIN:0x8007AE3C size=0x2
short gMainSelPlayerSelectionState = 0;

// DATA: MAIN_SEL.BIN:0x8007AE4C size=0x1
unsigned char gMainSelLocalSelection = 0;

// DATA: MAIN_SEL.BIN:0x8007AE50 size=0x1
unsigned char gMainSelRemoteSelection = 0;

// DATA: MAIN_SEL.BIN:0x8007AE54 size=0x2
short gMainSelExpansionFrame = 0;

// DATA: MAIN_SEL.BIN:0x8007AE58 size=0x4
POLY_FT4 *gMainSelSelectionQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007AE5C size=0x4
POLY_F4 *D_8007AE5C = 0;

// DATA: MAIN_SEL.BIN:0x8007AE60 size=0x4
unsigned long gMainSelTextureScrollBuffer = 0;

// DATA: MAIN_SEL.BIN:0x8007AE90 size=0xC
short gMainSelQuadFrames[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AE9C size=0xC
short gMainSelQuadStartX[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AEA8 size=0xC
short gMainSelQuadStartY[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AEB4 size=0xC
short gMainSelQuadDeltaX[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AEC0 size=0xC
short gMainSelQuadDeltaY[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AECC size=0xC
short gMainSelQuadWidths[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AED8 size=0xC
short gMainSelQuadHeights[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AEE4 size=0xC
short gMainSelQuadAngles[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AEF0 size=0x30
SVECTOR gMainSelQuadRotations[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AF20 size=0x4
POLY_FT4 *D_8007AF20 = 0;

// DATA: MAIN_SEL.BIN:0x8007AF24 size=0x4
POLY_FT4 *gMainSelColumnQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007AF28 size=0x2
short gMainSelLabelFrame = 0;

// DATA: MAIN_SEL.BIN:0x8007AF2C size=0x2
short D_8007AF2C = 0;

// DATA: MAIN_SEL.BIN:0x8007AF30 size=0x2
short D_8007AF30 = 0;

// DATA: MAIN_SEL.BIN:0x8007AF34 size=0x4
POLY_FT4 *gMainSelRiderQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007AF38 size=0x4
short gMainSelRiderSelections[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AF3C size=0x8
SelectionRiderSettings gMainSelRiderSettings[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AF44 size=0xC
short gMainSelRiderModelCounts[6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AF50 size=0x54
short gMainSelRiderModelTable[7][6] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AFA4 size=0x18
short gMainSelRiderModelPairs[6][2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AFBC size=0x1
unsigned char gMainSelRiderTint1Red = 0;

// DATA: MAIN_SEL.BIN:0x8007AFC0 size=0x1
unsigned char gMainSelRiderTint2Red = 0;

// DATA: MAIN_SEL.BIN:0x8007AFC4 size=0x1
unsigned char gMainSelRiderTint3Red = 0;

// DATA: MAIN_SEL.BIN:0x8007AFC8 size=0x1
unsigned char gMainSelRiderTint4Red = 0;

// DATA: MAIN_SEL.BIN:0x8007AFCC size=0x1
unsigned char gMainSelRiderTint5Red = 0;

// DATA: MAIN_SEL.BIN:0x8007AFD0 size=0x1
unsigned char gMainSelRiderTint6Red = 0;

// DATA: MAIN_SEL.BIN:0x8007AFD4 size=0x8
RECT gMainSelRiderPanelRect = {
0
};

// DATA: MAIN_SEL.BIN:0x8007AFDC size=0x50
GsCOORDINATE2 gMainSelRiderRoot = {
0
};

// DATA: MAIN_SEL.BIN:0x8007B02C size=0xC
EndingCoordinateTable gMainSelRiderCoordinateTable = {
0
};

// DATA: MAIN_SEL.BIN:0x8007B038 size=0x1E0
EndingCoordinateEntry gMainSelRiderCoordinateEntries[30] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007B218 size=0x960
GsCOORDINATE2 gMainSelRiderCoordinates[30] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007BB78 size=0x4B0
GsCOORD2PARAM gMainSelRiderParameters[30] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C028 size=0xC
SelectionCameraPosition gMainSelRiderCameraPosition = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C038 size=0x6
short gMainSelRiderRotation[3] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C040 size=0x1C
short gMainSelRiderStartFrames[7][2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C05C size=0x1C
short gMainSelRiderEndFrames[7][2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C078 size=0x38
unsigned long *gMainSelRiderVariants[7][2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C0B0 size=0x30
unsigned long *gMainSelRiderModels[12] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C0E0 size=0x30
unsigned long *gMainSelRiderAnimations[12] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C110 size=0x1C
unsigned long *gMainSelRiderAccessoryModels[7] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C12C size=0x1C
unsigned long *gMainSelPrimaryRiderVariants[7] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C148 size=0x1C
unsigned long *gMainSelAlternateRiderVariants[7] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C164 size=0x4
unsigned long *gMainSelActiveRiderVariant = 0;

// DATA: MAIN_SEL.BIN:0x8007C168 size=0x2
short gMainSelRiderFrame = 0;

// DATA: MAIN_SEL.BIN:0x8007C16C size=0x2
short D_8007C16C = 0;

// DATA: MAIN_SEL.BIN:0x8007C170 size=0x2
short D_8007C170 = 0;

// DATA: MAIN_SEL.BIN:0x8007C174 size=0x4
unsigned int gMainSelBoardStatTotal = 0;

// DATA: MAIN_SEL.BIN:0x8007C178 size=0x4
unsigned int gMainSelBoardResultTotal = 0;

// DATA: MAIN_SEL.BIN:0x8007C17C size=0x4
unsigned int gMainSelScaledBoardValue = 0;

// DATA: MAIN_SEL.BIN:0x8007C180 size=0x4
unsigned int gMainSelCappedBoardValue = 0;

// DATA: MAIN_SEL.BIN:0x8007C184 size=0x4
POLY_FT4 *gMainSelBoardHeaderQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007C188 size=0x28
unsigned long * gMainSelBoardTextures[10] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C1B0 size=0x2
short gMainSelSelectedBoard = 0;

// DATA: MAIN_SEL.BIN:0x8007C1B4 size=0x2
short gMainSelPreviousBoard = 0;

// DATA: MAIN_SEL.BIN:0x8007C1B8 size=0x2
short gMainSelBoardCount = 0;

// DATA: MAIN_SEL.BIN:0x8007C1BC size=0x2
unsigned short gMainSelBoardOffset = 0;

// DATA: MAIN_SEL.BIN:0x8007C1C0 size=0x4
GsDOBJ2 *gMainSelBoardObjects = 0;

// DATA: MAIN_SEL.BIN:0x8007C1C4 size=0x4
GsCOORDINATE2 *gMainSelBoardCoordinates = 0;

// DATA: MAIN_SEL.BIN:0x8007C1C8 size=0x1E0
volatile GsF_LIGHT gMainSelBoardLights[10][3] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C3A8 size=0x10
VECTOR gMainSelBoardPosition = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C3B8 size=0x8
SVECTOR gMainSelBoardRotation = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C3C0 size=0x400
unsigned long gMainSelBoardTextureBackup[256] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007C7C0 size=0x400
unsigned long gMainSelBoardTextureBuffer[256] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CBC0 size=0x8
SVECTOR D_8007CBC0 = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CBC8 size=0x2
short D_8007CBC8 = 0;

// DATA: MAIN_SEL.BIN:0x8007CBCC size=0x2
short D_8007CBCC = 0;

// DATA: MAIN_SEL.BIN:0x8007CBD0 size=0x4
POLY_FT4 *gMainSelBoardQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007CBD4 size=0x2C
short gMainSelMeshTriangleCounts[22] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CC00 size=0x2
short gMainSelSecondMeshQuadCount = 0;

// DATA: MAIN_SEL.BIN:0x8007CC04 size=0x54
unsigned long *gMainSelMeshBuffers[21] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CC58 size=0x4
unsigned long *gMainSelFirstTriangleBuffer = 0;

// DATA: MAIN_SEL.BIN:0x8007CC5C size=0x4
unsigned long *gMainSelSecondMeshBuffer = 0;

// DATA: MAIN_SEL.BIN:0x8007CC60 size=0x4
unsigned long *gMainSelThirdMeshBuffer = 0;

// DATA: MAIN_SEL.BIN:0x8007CC64 size=0x4
short gMainSelBoardChoice[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CC68 size=0x4
short gMainSelBoardOption[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CC6C size=0x4
short gMainSelSavedSelection[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CC70 size=0x6
short gMainSelFirstMeshIndex[3] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CC78 size=0x48
short gMainSelMeshQuadVertices[3][4][3] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CCC0 size=0xC
short gMainSelMeshPairs[3][2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CCCC size=0x1
unsigned char gMainSelMeshTint1Red = 0;

// DATA: MAIN_SEL.BIN:0x8007CCD0 size=0x1
unsigned char gMainSelMeshTint2Red = 0;

// DATA: MAIN_SEL.BIN:0x8007CCD4 size=0x1
unsigned char gMainSelMeshTint3Red = 0;

// DATA: MAIN_SEL.BIN:0x8007CCD8 size=0x1
unsigned char gMainSelMeshTint4Red = 0;

// DATA: MAIN_SEL.BIN:0x8007CCDC size=0x1
unsigned char gMainSelMeshTint5Red = 0;

// DATA: MAIN_SEL.BIN:0x8007CCE0 size=0x1
unsigned char gMainSelMeshTint6Red = 0;

// DATA: MAIN_SEL.BIN:0x8007CCE4 size=0x8
RECT gMainSelMeshPanelRect = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CCEC size=0x24
short gMainSelMeshVertexPositions[6][3] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CD10 size=0x2
short D_8007CD10 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD14 size=0x2
short D_8007CD14 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD18 size=0x2
short D_8007CD18 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD1C size=0x2
short D_8007CD1C = 0;

// DATA: MAIN_SEL.BIN:0x8007CD20 size=0x2
short D_8007CD20 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD24 size=0x2
short D_8007CD24 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD28 size=0x2
short gMainSelGhostDialogPhase = 0;

// DATA: MAIN_SEL.BIN:0x8007CD2C size=0x2
short gMainSelGhostMessageTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007CD30 size=0x2
short gMainSelGhostRetryTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007CD34 size=0x4
POLY_FT4 *D_8007CD34 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD38 size=0x2
short D_8007CD38 = 0;

// DATA: MAIN_SEL.BIN:0x8007CD3C size=0x2
short D_8007CD3C = 0;

// DATA: MAIN_SEL.BIN:0x8007CD40 size=0x2
short gMainSelSelectionPage = 0;

// DATA: MAIN_SEL.BIN:0x8007CD44 size=0x2
short gMainSelGhostSlotMask = 0;

// DATA: MAIN_SEL.BIN:0x8007CD48 size=0x20
SelectionCardSlotSummary gMainSelGhostSlotData[2] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CD68 size=0x30
GsF_LIGHT gMainSelSceneLights[3] = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CD98 size=0x1
unsigned char gMainSelSelectionLinkState = 0;

// DATA: MAIN_SEL.BIN:0x8007CD9C size=0x1
unsigned char gMainSelSelectionLinkCode = 0;

// DATA: MAIN_SEL.BIN:0x8007CDA0 size=0x4
int *gMainSelSelectionMode = 0;

// DATA: MAIN_SEL.BIN:0x8007CDA4 size=0x2
short gMainSelVSyncInterval = 0;

// DATA: MAIN_SEL.BIN:0x8007CDA8 size=0x2
unsigned short gMainSelSecondButtons = 0;

// DATA: MAIN_SEL.BIN:0x8007CDAC size=0x2
short gMainSelSecondRepeatedButtons = 0;

// FUNCTION: MAIN_SEL.BIN:0x80079E38
int MainSelGetSelectionLinkState(void)
{
    return gMainSelSelectionLinkState;
}

// FUNCTION: MAIN_SEL.BIN:0x8005B6C8
short MainSelUpdatePlayerSelection(short selection, short *selection_state)
{
    unsigned int pressed_buttons;
    unsigned int held;
    short two_players = 0;

    if (gGameState.mode == 3) {
        two_players = 1;
        pressed_buttons = gMainSelFirstPressedButtons | gMainSelSecondPressedButtons;
        held = gMainSelFirstButtons | gMainSelSecondButtons;
    } else {
        pressed_buttons = gMainSelFirstPressedButtons;
        held = gMainSelFirstButtons;
    }

    if (gGameState.mode != 4 && *selection_state != 0) {
        if (pressed_buttons & 0x40) {
            PlaySample(4, 127);
            return selection | 0x8000;
        } else if (pressed_buttons & 0x30) {
            PlaySample(5, 127);
            return selection | 0x4000;
        } else if (pressed_buttons & 0x8000) {
            if (*selection_state == 1) {
                PlaySample(0, 127);
                *selection_state = 2;
            }
        } else if (pressed_buttons & 0x2000) {
            if (*selection_state == 2) {
                PlaySample(0, 127);
                *selection_state = 1;
            }
        } else {
            return selection & 0xf;
        }
    } else if (pressed_buttons & 0x30) {
        if (gGameState.mode != 0) {
            PlaySample(5, 127);
        }
        return selection | 0x4000;
    } else if (pressed_buttons & 0x800) {
        return 0x8004;
    } else if (held & 8) {
        return selection;
    } else if (pressed_buttons & 0x40) {
        if (two_players && (selection == 0 || selection == 3)) {
            if (gMainSelFirstPressedButtons & 0x40) {
                PlaySample(4, 127);
                gMainSelPlayerSelectionState = 0;
            } else {
                PlaySample(4, 127);
                gMainSelPlayerSelectionState = 1;
            }
        }
        return selection | 0x8000;
    } else if (pressed_buttons & 0x1000) {
        selection -= 2;
        if (selection < 0) {
            selection += 6;
        }
        if (selection == 1 && gGameState.mode != 2 && gGameState.mode != 3 && gGameState.mode != 4) {
            selection = 5;
        }
    } else if (pressed_buttons & 0x4000) {
        selection += 2;
        if (selection > 5) {
            selection -= 6;
        }
        if (selection == 1 && gGameState.mode != 2 && gGameState.mode != 3 && gGameState.mode != 4) {
            selection = 3;
        }
    } else if (pressed_buttons & 0x8000) {
        selection -= 1;
        if (selection % 2) {
            selection += 2;
        }
        if (selection == 1 && gGameState.mode != 2 && gGameState.mode != 3 && gGameState.mode != 4) {
            selection = 0;
        }
    } else if (pressed_buttons & 0x2000) {
        selection += 1;
        if (!(selection % 2)) {
            selection -= 2;
        }
        if (selection == 1 && gGameState.mode != 2 && gGameState.mode != 3 && gGameState.mode != 4) {
            selection = 0;
        }
    }
    return selection;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BA2C
void func_8005BA2C(GsOT *ordering_tables)
{
    GsF_LIGHT lights[3];
    GsRVIEW2 view;
    short i;
    short active;

    ConfigureDisplay(320, 240);
    GsSetProjection(512);
    view.vpx = 0;
    view.vpy = 0;
    view.vpz = -1000;
    view.vrx = 0;
    view.vry = 0;
    view.vrz = 0;
    view.rz = 0;
    view.super = 0;
    GsSetRefView2(&view);
    D_8007AE14[0] = AllocateFromHeapStart(0x8000);
    D_8007AE14[1] = AllocateFromHeapStart(0x8000);
    for (i = 0; i < 2; i++) {
        ordering_tables[i].length = 13;
        ordering_tables[i].point = 0;
        ordering_tables[i].offset = 0;
        ordering_tables[i].org = D_8007AE14[i];
        ordering_tables[i].tag = D_8007AE14[i] + 8191;
    }
    i = 0;
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &ordering_tables[active]);
    gMainSelPacketBuffers[0] = AllocateFromHeapStart(28000);
    gMainSelPacketBuffers[1] = AllocateFromHeapStart(28000);
    GsSetWorkBase(gMainSelPacketBuffers[active]);
    gMainSelVSyncInterval = 2;
    gMainSelShowFrameStats = 0;
    GsSetLightMode(0);
    /* Only the first light is initialized before all three are submitted. */
    lights[0].vz = 1;
    lights[0].vx = 0;
    lights[0].vy = 0;
    lights[0].r = 127;
    lights[0].g = 127;
    lights[0].b = 127;
    for (; i < 3; i++) {
        GsSetFlatLight(i, &lights[i]);
    }
    GsSetAmbient(0x800, 0x800, 0x800);
    gMainSelPressedButtons = 0;
    gMainSelPreviousButtons = 0;
    D_8007AE38 = 0;
    gMainSelFirstPressedButtons = 0;
    gMainSelFirstButtons = 0;
    gMainSelSecondPressedButtons = 0;
    gMainSelSecondButtons = 0;
    gMainSelFirstRepeatedButtons = 0;
    gMainSelSecondRepeatedButtons = 0;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BC48
void MainSelPresentSelectionFrame(GsOT *ordering_tables)
{
    short buffer_index;
    GsOT *ordering_table;
    int *mode;

    buffer_index = GsGetActiveBuff();
    /* Byte address arithmetic preserves the original operand order. */
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    gMainSelSelectionTag.p = ordering_table->org[14].p;
    ordering_table->org[14].p = (unsigned int)&gMainSelSelectionTag;
    MainSelReadSelectionInput();
    if (gMainSelShowFrameStats != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    VSync(gMainSelVSyncInterval);
    GsSwapDispBuff();
    GsSortClear(0, 0, 0, ordering_table);
    GsDrawOt(ordering_table);
    buffer_index = GsGetActiveBuff();
    GsClearOt(0, 0, &ordering_tables[buffer_index]);
    GsSetWorkBase(gMainSelPacketBuffers[buffer_index]);
    /* The settings views start 24 and 14 bytes before the shared mode word. */
    mode = &gGameState.mode;
    if (*mode == 4 && gMainSelRemoteSelection != 255) {
        if (gSerialLinkState == -1) {
            gMainSelLocalSelection = 255;
            func_80079CD4(0, (EndingSelectionView *)((char *)mode - 24),
                          (short *)((char *)mode - 14), 255);
            ResetSerialConnection();
        } else {
            gGameState.selection = func_80079CD4(
                gGameState.selection, (EndingSelectionView *)((char *)mode - 24),
                (short *)((char *)mode - 14), gMainSelLocalSelection);
            gMainSelRemoteSelection = MainSelGetSelectionLinkState();
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8005BE14
void MainSelReadSelectionInput(void)
{
    unsigned int buttons;

    buttons = ReadController(0, 0);
    if (buttons == 0xffff0000) {
        buttons = 0;
    }
    buttons += ReadController(1, 0) << 16;
    gMainSelPressedButtons = (buttons ^ gMainSelPreviousButtons) & buttons;
    gMainSelRepeatedButtons = gMainSelPressedButtons;
    if (gMainSelButtonRepeatTimer > 8) {
        gMainSelRepeatedButtons = buttons;
    } else {
        gMainSelButtonRepeatTimer++;
    }
    if (gMainSelPreviousButtons != buttons) {
        gMainSelButtonRepeatTimer = 0;
    }
    gMainSelSecondButtons = buttons >> 16;
    gMainSelPreviousButtons = buttons;
    gMainSelFirstButtons = buttons;
    gMainSelFirstPressedButtons = gMainSelPressedButtons;
    gMainSelSecondPressedButtons = gMainSelPressedButtons >> 16;
    gMainSelFirstRepeatedButtons = gMainSelRepeatedButtons;
    gMainSelSecondRepeatedButtons = gMainSelRepeatedButtons >> 16;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BF24
PACKET *MainSelDrawSelectionScreen(GsOT *ordering_tables, PACKET *packet_cursor, unsigned short selection)
{
    switch (selection & 0xf) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 10:
    case 11:
    case 13:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = func_800718B0(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = func_800698C8(ordering_tables, packet_cursor, (short)selection);
        break;
    case 12:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 0);
        break;
    case 6:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = func_800718B0(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = func_800698C8(ordering_tables, packet_cursor, 11);
        break;
    case 7:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = func_800718B0(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = func_800698C8(ordering_tables, packet_cursor, 11);
        break;
    case 8:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = func_800718B0(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = func_800698C8(ordering_tables, packet_cursor, (short)selection);
        break;
    case 9:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = func_800718B0(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = func_800698C8(ordering_tables, packet_cursor, 11);
        break;
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C108
PACKET *MainSelDrawSelectionStrip(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short upper)
{
    short buffer_index;
    GsOT *ordering_table;
    POLY_FT4 *polygon;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelSelectionQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelSelectionQuad)->length = 9;
    gMainSelSelectionQuad->code = 0x2c;
    gMainSelSelectionQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
    gMainSelSelectionQuad->clut = GetClut(0x3d0, 0x1c7);
    packet_cursor += sizeof(POLY_FT4);
    gMainSelSelectionQuad->r0 = 0x7f;
    gMainSelSelectionQuad->g0 = 0x7f;
    gMainSelSelectionQuad->b0 = 0x7f;
    if (upper != 0) {
        gMainSelSelectionQuad->u0 = 0xf0;
        gMainSelSelectionQuad->v0 = 0;
        gMainSelSelectionQuad->u1 = 0xff;
        gMainSelSelectionQuad->v1 = 0;
        gMainSelSelectionQuad->u2 = 0xf0;
        gMainSelSelectionQuad->v2 = 0xf;
        gMainSelSelectionQuad->u3 = 0xff;
        gMainSelSelectionQuad->v3 = 0xf;
    } else {
        gMainSelSelectionQuad->u0 = 0xf0;
        gMainSelSelectionQuad->v0 = 0x10;
        gMainSelSelectionQuad->u1 = 0xff;
        gMainSelSelectionQuad->v1 = 0x10;
        gMainSelSelectionQuad->u2 = 0xf0;
        gMainSelSelectionQuad->v2 = 0x1f;
        gMainSelSelectionQuad->u3 = 0xff;
        gMainSelSelectionQuad->v3 = 0x1f;
    }
    polygon = gMainSelSelectionQuad;
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x - 0x90;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x68;
    polygon->x3 = screen_x - 0x90;
    polygon->y3 = screen_y - 0x68;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[10].p;
    ordering_table->org[10].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C8F0
PACKET *MainSelDrawSelectionMarker(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection)
{
    PACKET *next_packet = packet_cursor + sizeof(POLY_FT4);
    short texture_u[8];
    short texture_v[8];
    short buffer_index;
    GsOT *ordering_table;
    POLY_FT4 *polygon;

    texture_u[0] = 0xa0;
    texture_v[0] = 0x0;
    texture_u[1] = 0xa0;
    texture_v[1] = 0xc;
    texture_u[2] = 0xa0;
    texture_v[2] = 0x18;
    texture_u[3] = 0xa0;
    texture_v[3] = 0x24;
    texture_u[4] = 0xa0;
    texture_v[4] = 0x30;
    texture_u[5] = 0xa0;
    texture_v[5] = 0x3c;
    texture_u[6] = 0x70;
    texture_v[6] = 0xe8;
    texture_u[7] = 0x70;
    texture_v[7] = 0xf4;
    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelSelectionQuad = (PACKET *)packet_cursor;
    ((PrimitiveTag *)gMainSelSelectionQuad)->length = 9;
    gMainSelSelectionQuad->code = 0x2c;
    gMainSelSelectionQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
    gMainSelSelectionQuad->clut = GetClut(0x3f0, 0x1c7);
    gMainSelSelectionQuad->r0 = 0x7f;
    gMainSelSelectionQuad->g0 = 0x7f;
    gMainSelSelectionQuad->b0 = 0x7f;
    gMainSelSelectionQuad->u0 = texture_u[selection];
    gMainSelSelectionQuad->v0 = texture_v[selection];
    gMainSelSelectionQuad->u1 = texture_u[selection] + 0x4f;
    gMainSelSelectionQuad->v1 = texture_v[selection];
    gMainSelSelectionQuad->u2 = texture_u[selection];
    gMainSelSelectionQuad->v2 = texture_v[selection] + 0xb;
    gMainSelSelectionQuad->u3 = texture_u[selection] + 0x4f;
    gMainSelSelectionQuad->v3 = texture_v[selection] + 0xb;
    polygon = gMainSelSelectionQuad;
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x - 0x50;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x6c;
    polygon->x3 = screen_x - 0x50;
    polygon->y3 = screen_y - 0x6c;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[13].p;
    ordering_table->org[13].p = (unsigned int)polygon;
    return next_packet;
}

// FUNCTION: MAIN_SEL.BIN:0x8005CB70
PACKET *MainSelDrawExpandingSelection(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection, short variant, short active)
{
    short texture_u[4];
    short texture_v[4];
    SelectionExpansion expansion = gMainSelSelectionExpansion;
    short buffer_index;
    unsigned char shade;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    if (active != 0) {
        gMainSelExpansionFrame++;
        if (gMainSelExpansionFrame > 3) {
            gMainSelExpansionFrame = 3;
        }
    } else {
        gMainSelExpansionFrame = 0;
    }
    texture_u[0] = 0xe0;
    texture_v[0] = 0x80;
    texture_u[1] = 0xe0;
    texture_v[1] = 0xb0;
    texture_u[2] = 0xd0;
    texture_v[2] = 0x48;
    texture_u[3] = 0xe0;
    texture_v[3] = 0xe0;
    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelSelectionQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelSelectionQuad)->length = 9;
    gMainSelSelectionQuad->code = 0x2c;
    gMainSelSelectionQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
    gMainSelSelectionQuad->clut = GetClut(0x380, 0x1cf);
    gMainSelSelectionQuad->u0 = texture_u[variant];
    gMainSelSelectionQuad->v0 = texture_v[variant];
    gMainSelSelectionQuad->u1 = texture_u[variant] + 0x1f;
    gMainSelSelectionQuad->v1 = texture_v[variant];
    gMainSelSelectionQuad->u2 = texture_u[variant];
    gMainSelSelectionQuad->v2 = texture_v[variant] + 0x2f;
    gMainSelSelectionQuad->u3 = texture_u[variant] + 0x1f;
    gMainSelSelectionQuad->v3 = texture_v[variant] + 0x2f;
    polygon = gMainSelSelectionQuad;
    polygon->x0 = screen_x - (short)(expansion.values[gMainSelExpansionFrame] + 0xa0);
    polygon->y0 = screen_y - (short)(expansion.values[gMainSelExpansionFrame] + 0x78);
    polygon->x1 = screen_x + (short)(expansion.values[gMainSelExpansionFrame] - 0x80);
    polygon->y1 = screen_y - (short)(expansion.values[gMainSelExpansionFrame] + 0x78);
    polygon->x2 = screen_x - (short)(expansion.values[gMainSelExpansionFrame] + 0xa0);
    polygon->y2 = screen_y + (short)(expansion.values[gMainSelExpansionFrame] - 0x48);
    polygon->x3 = screen_x + (short)(expansion.values[gMainSelExpansionFrame] - 0x80);
    polygon->y3 = screen_y + (short)(expansion.values[gMainSelExpansionFrame] - 0x48);
    packet_cursor += sizeof(POLY_FT4);
    if (selection == 10) {
        polygon->r0 = 0x7f;
        gMainSelSelectionQuad->g0 = 0x7f;
        gMainSelSelectionQuad->b0 = 0x7f;
    } else if (selection == 11) {
        polygon->r0 = 0x32;
        gMainSelSelectionQuad->g0 = 0x32;
        gMainSelSelectionQuad->b0 = 0x32;
    } else {
        polygon->r0 = 0x4c;
        gMainSelSelectionQuad->g0 = 0x4c;
        gMainSelSelectionQuad->b0 = 0x4c;
    }
    if (active != 0) {
        ((PrimitiveTag *)gMainSelSelectionQuad)->address = ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[2].p;
        ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[2].p = (unsigned int)gMainSelSelectionQuad;
    } else {
        ((PrimitiveTag *)gMainSelSelectionQuad)->address = ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[8187].p;
        ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[8187].p = (unsigned int)gMainSelSelectionQuad;
    }
    *(PACKET **)&gMainSelSelectionQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelSelectionQuad)->length = 9;
    gMainSelSelectionQuad->code = 0x2c;
    gMainSelSelectionQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
    gMainSelSelectionQuad->clut = GetClut(0x390, 0x1cf);
    gMainSelSelectionQuad->u0 = texture_u[variant + 2];
    gMainSelSelectionQuad->v0 = texture_v[variant + 2];
    gMainSelSelectionQuad->u1 = texture_u[variant + 2] + 0x1f;
    gMainSelSelectionQuad->v1 = texture_v[variant + 2];
    gMainSelSelectionQuad->u2 = texture_u[variant + 2];
    gMainSelSelectionQuad->v2 = texture_v[variant + 2] + 0x1f;
    gMainSelSelectionQuad->u3 = texture_u[variant + 2] + 0x1f;
    gMainSelSelectionQuad->v3 = texture_v[variant + 2] + 0x1f;
    packet_cursor += sizeof(POLY_FT4);
    if (variant != 0) {
        polygon = gMainSelSelectionQuad;
        polygon->x0 = screen_x - (short)(expansion.values[gMainSelExpansionFrame] + 0xa0);
        polygon->y0 = screen_y - (short)(expansion.values[gMainSelExpansionFrame] + 0x70);
        polygon->x1 = screen_x + (short)(expansion.values[gMainSelExpansionFrame] - 0x80);
        polygon->y1 = screen_y - (short)(expansion.values[gMainSelExpansionFrame] + 0x70);
        polygon->x2 = screen_x - (short)(expansion.values[gMainSelExpansionFrame] + 0xa0);
        polygon->y2 = screen_y + (short)(expansion.values[gMainSelExpansionFrame] - 0x50);
        polygon->x3 = screen_x + (short)(expansion.values[gMainSelExpansionFrame] - 0x80);
        polygon->y3 = screen_y + (short)(expansion.values[gMainSelExpansionFrame] - 0x50);
    } else {
        polygon = gMainSelSelectionQuad;
        polygon->x0 = screen_x - (short)(expansion.values[gMainSelExpansionFrame] + 0xa0);
        polygon->y0 = screen_y - (short)(expansion.values[gMainSelExpansionFrame] + 0x71);
        polygon->x1 = screen_x + (short)(expansion.values[gMainSelExpansionFrame] - 0x80);
        polygon->y1 = screen_y - (short)(expansion.values[gMainSelExpansionFrame] + 0x71);
        polygon->x2 = screen_x - (short)(expansion.values[gMainSelExpansionFrame] + 0xa0);
        polygon->y2 = screen_y + (short)(expansion.values[gMainSelExpansionFrame] - 0x51);
        polygon->x3 = screen_x + (short)(expansion.values[gMainSelExpansionFrame] - 0x80);
        polygon->y3 = screen_y + (short)(expansion.values[gMainSelExpansionFrame] - 0x51);
    }
    if (selection == 10) {
        gMainSelSelectionQuad->r0 = shade = 0x7f;
    } else if (selection == 11) {
        gMainSelSelectionQuad->r0 = shade = 0x32;
    } else {
        gMainSelSelectionQuad->r0 = shade = 0x4c;
    }
    gMainSelSelectionQuad->g0 = shade;
    gMainSelSelectionQuad->b0 = shade;
    if (active != 0) {
        ((PrimitiveTag *)gMainSelSelectionQuad)->address = ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[1].p;
        ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[1].p = (unsigned int)gMainSelSelectionQuad;
    } else {
        ((PrimitiveTag *)gMainSelSelectionQuad)->address = ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[8186].p;
        ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[8186].p = (unsigned int)gMainSelSelectionQuad;
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D734
void MainSelScrollSelectionTexture(void)
{
    RECT rectangle;

    rectangle.x = 0x3dc;
    rectangle.y = 0x1c7;
    rectangle.w = 1;
    rectangle.h = 1;
    StoreImage(&rectangle, &gMainSelTextureScrollBuffer);
    rectangle.x = 0x3d1;
    rectangle.w = 11;
    MoveImage(&rectangle, 0x3d2, 0x1c7);
    rectangle.x = 0x3d1;
    rectangle.w = 1;
    LoadImage(&rectangle, &gMainSelTextureScrollBuffer);
    DrawSync(0);
}

// FUNCTION: MAIN_SEL.BIN:0x8005D7D0
void MainSelUploadSelectionTim(unsigned long *image)
{
    RECT rectangle;

    image++;
    if (*image++ & 8) {
        image++;
        rectangle.x = (short)*image;
        rectangle.y = ((unsigned short *)image)[1];
        image++;
        rectangle.w = (short)*image;
        rectangle.h = ((unsigned short *)image)[1];
        image++;
        LoadImage(&rectangle, image);
        image += rectangle.h * rectangle.w / 2;
    }
    image++;
    rectangle.x = (short)*image;
    rectangle.y = ((unsigned short *)image)[1];
    image++;
    rectangle.w = (short)*image;
    rectangle.h = ((unsigned short *)image)[1];
    image++;
    if (rectangle.w > 0 && rectangle.h > 0) {
        LoadImage(&rectangle, image);
    }
    DrawSync(0);
}

// FUNCTION: MAIN_SEL.BIN:0x8005D8C4
int MainSelUpdateSelectionOffset(void)
{
    /* The frame reserves 40 bytes; only the first 16 halfwords are copied. */
    short offsets[20];
    int offset_index;

    *(SelectionScreenOffsets *)offsets = gMainSelScreenOffsets;

    if (gMainSelSelectionOffsetFrame == 15) {
        gMainSelSelectionOffsetFrame = 0;
    }
    offset_index = gMainSelSelectionOffsetFrame;
    gMainSelSelectionOffsetFrame = offset_index + 1;
    gDisplayEnvironment.screen.y = offsets[offset_index];
    return gMainSelSelectionOffsetFrame == 15;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D9B4
int MainSelAnimateSelectionQuad(GsOT *ordering_tables, RECT *rectangle, short direction, short slot, POLY_FT4 *quad)
{
    MATRIX matrix;
    SVECTOR top_left, top_right, bottom_left, bottom_right;
    SVECTOR corner;
    short buffer_index;

    buffer_index = GsGetActiveBuff();
    if (gMainSelQuadFrames[slot] == 10) {
        gMainSelQuadRotations[slot].vx = 0;
        gMainSelQuadRotations[slot].vy = 0;
        gMainSelQuadRotations[slot].vz = 0;
        gMainSelQuadFrames[slot] = 0;
        gMainSelQuadWidths[slot] = rectangle->w;
        gMainSelQuadHeights[slot] = rectangle->h;
        gMainSelQuadStartX[slot] = rectangle->x + 160;
        gMainSelQuadStartY[slot] = rectangle->y + 120;
        gMainSelQuadDeltaX[slot] = (160 - (gMainSelQuadStartX[slot] + (short)(gMainSelQuadWidths[slot] / 2))) / 10;
        gMainSelQuadDeltaY[slot] = (120 - (gMainSelQuadStartY[slot] + (short)(gMainSelQuadHeights[slot] / 2))) / 10;
        if (direction == 0) {
            gMainSelQuadAngles[slot] = 0;
        } else {
            gMainSelQuadAngles[slot] = 140;
        }
    }
    if (direction == 0) {
        gMainSelQuadRotations[slot].vz += 410;
        gMainSelQuadAngles[slot] += 14;
    } else {
        gMainSelQuadRotations[slot].vz -= 410;
        gMainSelQuadAngles[slot] -= 14;
    }
    RotMatrix(&gMainSelQuadRotations[slot], &matrix);
    corner.vx = -(short)(gMainSelQuadWidths[slot] / 2) - gMainSelQuadAngles[slot];
    corner.vy = -(short)(gMainSelQuadHeights[slot] / 2) - gMainSelQuadAngles[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &top_left);
    corner.vx = (short)(gMainSelQuadWidths[slot] / 2) + gMainSelQuadAngles[slot];
    corner.vy = -(short)(gMainSelQuadHeights[slot] / 2) - gMainSelQuadAngles[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &top_right);
    corner.vx = -(short)(gMainSelQuadWidths[slot] / 2) - gMainSelQuadAngles[slot];
    corner.vy = (short)(gMainSelQuadHeights[slot] / 2) + gMainSelQuadAngles[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &bottom_left);
    corner.vx = (short)(gMainSelQuadWidths[slot] / 2) + gMainSelQuadAngles[slot];
    corner.vy = (short)(gMainSelQuadHeights[slot] / 2) + gMainSelQuadAngles[slot];
    corner.vz = 0;
    ApplyMatrixSV(&matrix, &corner, &bottom_right);
    quad->r0 = 127;
    quad->g0 = 127;
    quad->b0 = 127;
    if (direction == 0) {
        quad->x0 = top_left.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaX[slot];
        quad->y0 = top_left.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaY[slot];
        quad->x1 = top_right.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaX[slot];
        quad->y1 = top_right.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaY[slot];
        quad->x2 = bottom_left.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaX[slot];
        quad->y2 = bottom_left.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaY[slot];
        quad->x3 = bottom_right.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaX[slot];
        quad->y3 = bottom_right.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + gMainSelQuadFrames[slot] * gMainSelQuadDeltaY[slot];
    } else {
        quad->x0 = top_left.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaX[slot];
        quad->y0 = top_left.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaY[slot];
        quad->x1 = top_right.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaX[slot];
        quad->y1 = top_right.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaY[slot];
        quad->x2 = bottom_left.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaX[slot];
        quad->y2 = bottom_left.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaY[slot];
        quad->x3 = bottom_right.vx + (short)(gMainSelQuadStartX[slot] - 160) + (short)(gMainSelQuadWidths[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaX[slot];
        quad->y3 = bottom_right.vy + (short)(gMainSelQuadStartY[slot] - 120) + (short)(gMainSelQuadHeights[slot] / 2) + (10 - gMainSelQuadFrames[slot]) * gMainSelQuadDeltaY[slot];
    }
    ((PrimitiveTag *)quad)->address = ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[1].p;
    ((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables))->org[1].p = (unsigned int)quad;
    if (++gMainSelQuadFrames[slot] == 10) {
        if (direction == 1) {
            if (slot < 4) {
                PlaySample(7, 127);
            }
        }
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN_SEL.BIN:0x8005E3AC
void MainSelResetSelectionSlots(void)
{
    short slot = 0;

    do {
        gMainSelQuadFrames[slot] = 10;
        slot++;
    } while (slot < 6);
}

// FUNCTION: MAIN_SEL.BIN:0x8005EB14
PACKET *MainSelDrawSelectionBackground(GsOT *ordering_tables, PACKET *packet_cursor, short selection)
{
    int mode = selection;

    packet_cursor = MainSelDrawSelectionBackdrop(ordering_tables, packet_cursor, mode);
    packet_cursor = MainSelDrawSelectionColumns(ordering_tables, packet_cursor, mode);
    packet_cursor = MainSelDrawLowerPanels(ordering_tables, packet_cursor, mode);
    packet_cursor = MainSelDrawLowerLabels(ordering_tables, packet_cursor, mode);
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EB80
PACKET *MainSelDrawSelectionColumns(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    short buffer_index;
    short column;
    short row;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    column = 0;
    do {
        row = 0;
        do {
            gMainSelColumnQuad = (POLY_FT4 *)packet_cursor;
            packet_cursor += sizeof(POLY_FT4);
            ((PrimitiveTag *)gMainSelColumnQuad)->length = 9;
            gMainSelColumnQuad->code = 0x2c;
            gMainSelColumnQuad->tpage = GetTPage(0, 0, 0x1c0, 0x100);
            gMainSelColumnQuad->clut = GetClut(800, 0x1c7);
            if (active != 0) {
                gMainSelColumnQuad->r0 = 0x4c;
                gMainSelColumnQuad->g0 = 0x4c;
                gMainSelColumnQuad->b0 = 0x4c;
            } else {
                gMainSelColumnQuad->r0 = 0x32;
                gMainSelColumnQuad->g0 = 0x32;
                gMainSelColumnQuad->b0 = 0x32;
            }
            gMainSelColumnQuad->u0 = 0xc0;
            gMainSelColumnQuad->v0 = 0xc0;
            gMainSelColumnQuad->u1 = 0xff;
            gMainSelColumnQuad->v1 = 0xc0;
            gMainSelColumnQuad->u2 = 0xc0;
            gMainSelColumnQuad->v2 = 0xff;
            gMainSelColumnQuad->u3 = 0xff;
            gMainSelColumnQuad->v3 = 0xff;
            polygon = gMainSelColumnQuad;
            polygon->x0 = column * 64 - 160;
            polygon->y0 = row * 64 - 120;
            polygon->x1 = column * 64 - 96;
            polygon->y1 = row * 64 - 120;
            polygon->x2 = column * 64 - 160;
            polygon->y2 = row * 64 - 56;
            polygon->x3 = column * 64 - 96;
            polygon->y3 = row * 64 - 56;
            ordering_table = (GsOT *)((short)buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
            ((PrimitiveTag *)polygon)->address = ordering_table->org[8191].p;
            ordering_table->org[8191].p = (unsigned int)polygon;
            row++;
        } while (row < 4);
        column++;
    } while (column < 5);
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EE0C
PACKET *MainSelDrawSelectionBackdrop(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    short buffer_index;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelColumnQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelColumnQuad)->length = 9;
    gMainSelColumnQuad->code = 0x2c;
    gMainSelColumnQuad->tpage = GetTPage(1, 0, 0x200, 0x100);
    gMainSelColumnQuad->clut = GetClut(0x300, 0x1c5);
    packet_cursor += sizeof(POLY_FT4);
    if (active != 0) {
        gMainSelColumnQuad->r0 = 0x4c;
        gMainSelColumnQuad->g0 = 0x4c;
        gMainSelColumnQuad->b0 = 0x4c;
    } else {
        gMainSelColumnQuad->r0 = 0x32;
        gMainSelColumnQuad->g0 = 0x32;
        gMainSelColumnQuad->b0 = 0x32;
    }
    gMainSelColumnQuad->u0 = 0;
    gMainSelColumnQuad->v0 = 0;
    gMainSelColumnQuad->u1 = 0x80;
    gMainSelColumnQuad->v1 = 0;
    gMainSelColumnQuad->u2 = 0;
    gMainSelColumnQuad->v2 = 0x40;
    gMainSelColumnQuad->u3 = 0x80;
    gMainSelColumnQuad->v3 = 0x40;
    polygon = gMainSelColumnQuad;
    polygon->x0 = 32;
    polygon->y0 = -120;
    polygon->x1 = 160;
    polygon->y1 = -120;
    polygon->x2 = 32;
    polygon->y2 = -56;
    polygon->x3 = 160;
    polygon->y3 = -56;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[8191].p;
    ordering_table->org[8191].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EFF8
PACKET *MainSelDrawLowerPanels(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    short texture_x[3];
    short texture_y[3];
    short texture_u[3];
    short texture_v[3];
    short x[3];
    short y[3];
    short width[3];
    short height[3];
    short buffer_index;
    short width_index;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    texture_x[0] = 0x180;
    texture_y[0] = 0x100;
    texture_u[0] = 0;
    texture_v[0] = 0;
    x[0] = -160;
    y[0] = 24;
    width[0] = 128;
    height[0] = 96;
    texture_x[1] = 0x180;
    texture_y[1] = 0x100;
    texture_u[1] = 0;
    texture_v[1] = 96;
    x[1] = 32;
    y[1] = 40;
    width[1] = 128;
    height[1] = 80;
    texture_x[2] = 0x140;
    texture_y[2] = 0;
    texture_u[2] = 0;
    texture_v[2] = 0;
    x[2] = -32;
    y[2] = 56;
    width[2] = 64;
    height[2] = 64;
    buffer_index = GsGetActiveBuff();
    width_index = 0;
    do {
        gMainSelColumnQuad = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)gMainSelColumnQuad)->length = 9;
        gMainSelColumnQuad->code = 0x2c;
        gMainSelColumnQuad->tpage = GetTPage(1, 0, texture_x[width_index], texture_y[width_index]);
        gMainSelColumnQuad->clut = GetClut(0x300, 0x1c1);
        if (active != 0) {
            gMainSelColumnQuad->r0 = 0x4c;
            gMainSelColumnQuad->g0 = 0x4c;
            gMainSelColumnQuad->b0 = 0x4c;
        } else {
            gMainSelColumnQuad->r0 = 0x32;
            gMainSelColumnQuad->g0 = 0x32;
            gMainSelColumnQuad->b0 = 0x32;
        }
        gMainSelColumnQuad->u0 = texture_u[width_index];
        gMainSelColumnQuad->v0 = texture_v[width_index];
        gMainSelColumnQuad->u1 = texture_u[width_index] + width[width_index];
        gMainSelColumnQuad->v1 = texture_v[width_index];
        gMainSelColumnQuad->u2 = texture_u[width_index];
        gMainSelColumnQuad->v2 = texture_v[width_index] + height[width_index];
        gMainSelColumnQuad->u3 = texture_u[width_index] + width[width_index];
        gMainSelColumnQuad->v3 = texture_v[width_index] + height[width_index];
        polygon = gMainSelColumnQuad;
        polygon->x0 = x[width_index];
        polygon->y0 = y[width_index];
        polygon->x1 = x[width_index] + width[width_index];
        polygon->y1 = y[width_index];
        polygon->x2 = x[width_index];
        polygon->y2 = y[width_index] + height[width_index];
        polygon->x3 = x[width_index] + width[width_index];
        polygon->y3 = y[width_index] + height[width_index];
        ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
        ((PrimitiveTag *)polygon)->address = ordering_table->org[8189].p;
        ordering_table->org[8189].p = (unsigned int)polygon;
        width_index++;
    } while (width_index < 3);
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005F350
PACKET *MainSelDrawLowerLabels(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    short texture_x[8];
    short texture_y[8];
    short texture_u[8];
    short texture_v[8];
    short x[8];
    short y[8];
    short clut_x[8];
    short clut_y[8];
    short buffer_index;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    texture_x[0] = 0x140;
    texture_y[0] = 0;
    clut_x[0] = 0x310;
    clut_y[0] = 0x1cf;
    texture_u[0] = 0;
    texture_v[0] = 64;
    x[0] = -140;
    y[0] = 26;
    texture_x[1] = 0x140;
    texture_y[1] = 0;
    clut_x[1] = 0x320;
    clut_y[1] = 0x1cf;
    texture_u[1] = 64;
    texture_v[1] = 64;
    x[1] = -137;
    y[1] = 26;
    texture_x[2] = 0x140;
    texture_y[2] = 0;
    clut_x[2] = 0x330;
    clut_y[2] = 0x1cf;
    texture_u[2] = 0;
    texture_v[2] = 80;
    x[2] = -139;
    y[2] = 26;
    texture_x[3] = 0x140;
    texture_y[3] = 0;
    clut_x[3] = 0x340;
    clut_y[3] = 0x1cf;
    texture_u[3] = 64;
    texture_v[3] = 80;
    x[3] = -140;
    y[3] = 26;
    texture_x[4] = 0x140;
    texture_y[4] = 0;
    clut_x[4] = 0x350;
    clut_y[4] = 0x1cf;
    texture_u[4] = 0;
    texture_v[4] = 96;
    x[4] = -138;
    y[4] = 26;
    texture_x[5] = 0x140;
    texture_y[5] = 0;
    clut_x[5] = 0x360;
    clut_y[5] = 0x1cf;
    texture_u[5] = 64;
    texture_v[5] = 96;
    x[5] = -139;
    y[5] = 26;
    gMainSelLabelFrame++;
    if (gMainSelLabelFrame > 11) {
        gMainSelLabelFrame = 0;
    }
    buffer_index = GsGetActiveBuff();
    gMainSelColumnQuad = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((PrimitiveTag *)gMainSelColumnQuad)->length = 9;
    gMainSelColumnQuad->code = 0x2c;
    gMainSelColumnQuad->tpage = GetTPage(0, 0, texture_x[gMainSelLabelFrame / 2], texture_y[gMainSelLabelFrame / 2]);
    gMainSelColumnQuad->clut = GetClut(clut_x[gMainSelLabelFrame / 2], clut_y[gMainSelLabelFrame / 2]);
    if (active != 0) {
        gMainSelColumnQuad->r0 = 0x4c;
        gMainSelColumnQuad->g0 = 0x4c;
        gMainSelColumnQuad->b0 = 0x4c;
    } else {
        gMainSelColumnQuad->r0 = 0x32;
        gMainSelColumnQuad->g0 = 0x32;
        gMainSelColumnQuad->b0 = 0x32;
    }
    gMainSelColumnQuad->u0 = texture_u[gMainSelLabelFrame / 2];
    gMainSelColumnQuad->v0 = texture_v[gMainSelLabelFrame / 2];
    gMainSelColumnQuad->u1 = texture_u[gMainSelLabelFrame / 2] + 64;
    gMainSelColumnQuad->v1 = texture_v[gMainSelLabelFrame / 2];
    gMainSelColumnQuad->u2 = texture_u[gMainSelLabelFrame / 2];
    gMainSelColumnQuad->v2 = texture_v[gMainSelLabelFrame / 2] + 16;
    gMainSelColumnQuad->u3 = texture_u[gMainSelLabelFrame / 2] + 64;
    gMainSelColumnQuad->v3 = texture_v[gMainSelLabelFrame / 2] + 16;
    polygon = gMainSelColumnQuad;
    polygon->x0 = x[gMainSelLabelFrame / 2];
    polygon->y0 = y[gMainSelLabelFrame / 2];
    polygon->x1 = x[gMainSelLabelFrame / 2] + 64;
    polygon->y1 = y[gMainSelLabelFrame / 2];
    polygon->x2 = x[gMainSelLabelFrame / 2];
    polygon->y2 = y[gMainSelLabelFrame / 2] + 16;
    polygon->x3 = x[gMainSelLabelFrame / 2] + 64;
    polygon->y3 = y[gMainSelLabelFrame / 2] + 16;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[8186].p;
    ordering_table->org[8186].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005F890
PACKET *MainSelUpdateRiderSelection(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    short active = selection;

    if (gGameState.mode == 3) {
        if (((gMainSelFirstButtons & 8) || (gMainSelSecondButtons & 8)) && (active & 0xf) == 0) {
            if (gMainSelFirstPressedButtons & 0x2000) {
                PlaySample(3, 127);
                (*(short *)&gGameState) = MainSelCycleAvailableRiders((*(short *)&gGameState), -1);
            } else if (gMainSelFirstPressedButtons & 0x8000) {
                PlaySample(3, 127);
                (*(short *)&gGameState) = MainSelCycleAvailableRiders((*(short *)&gGameState), 1);
            }
            if (gMainSelSecondPressedButtons & 0x2000) {
                PlaySample(3, 127);
                (&gGameState.players[1].rider)[0] = MainSelCycleAvailableRiders((&gGameState.players[1].rider)[0], -1);
            } else if (gMainSelSecondPressedButtons & 0x8000) {
                PlaySample(3, 127);
                (&gGameState.players[1].rider)[0] = MainSelCycleAvailableRiders((&gGameState.players[1].rider)[0], 1);
            }
            if ((*(short *)&gGameState) == (&gGameState.players[1].rider)[0] &&
                (*(short *)((unsigned char *)&gGameState + 4)) == gGameState.players[1].variant &&
                (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board_option)) == (*(short *)((unsigned char *)&gGameState + 4))) {
                gGameState.players[1].variant++;
                if (gGameState.players[1].variant > 2) {
                    gGameState.players[1].variant = 0;
                }
            }
        }
    } else if ((gGameState.mode != 0 || gGameState.selection == 0) && (gMainSelFirstButtons & 8) && active == 0) {
        if (gMainSelFirstPressedButtons & 0x2000) {
            PlaySample(3, 127);
            (*(short *)&gGameState) = MainSelCycleAvailableRiders((*(short *)&gGameState), -1);
        } else if (gMainSelFirstPressedButtons & 0x8000) {
            PlaySample(3, 127);
            (*(short *)&gGameState) = MainSelCycleAvailableRiders((*(short *)&gGameState), 1);
        }
    }
    if (gGameState.options[3] != 0) {
        if (gGameState.mode != 0 && (unsigned int)((unsigned short)(*(short *)&gGameState) - 2) < 2) {
            (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board_option)) = (*(short *)((unsigned char *)&gGameState + 4));
        }
        if (gGameState.options[3] != 0 && gGameState.mode != 0 && (unsigned int)((unsigned short)(&gGameState.players[1].rider)[0] - 2) < 2) {
            (*(struct SelectionHalfwords *)&gGameState.players[1].board_option).low = gGameState.players[1].variant;
        }
    }
    if (active & 0x3000) {
        if ((active & 0xf) == 0) {
            packet_cursor = func_8006299C(ordering_tables, packet_cursor, 4, 16, 10);
        } else {
            packet_cursor = func_8006299C(ordering_tables, packet_cursor, 4, 16, (short)active);
        }
    } else if ((short)active == 6) {
        packet_cursor = func_8006299C(ordering_tables, packet_cursor, 4, 16, 10);
        active = 11;
    } else {
        packet_cursor = func_8006299C(ordering_tables, packet_cursor, 4, 16, (short)active);
    }
    if (gGameState.mode == 3) {
        if ((active & 0xf) == 0) {
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 16, 10, (*(short *)&gGameState));
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 51, 10, (&gGameState.players[1].rider)[0]);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 7, 10, 0, 1);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 42, 10, 1, 1);
        } else {
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 16, 11, (*(short *)&gGameState));
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 51, 11, (&gGameState.players[1].rider)[0]);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 7, 11, 0, 0);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 42, 11, 1, 0);
        }
    } else {
        packet_cursor = MainSelDrawRiderItem(ordering_tables, packet_cursor, 122, 12, (short)active, (*(short *)&gGameState));
        packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 64, 54, (short)active, (*(short *)&gGameState));
    }
    packet_cursor = MainSelDrawRiderLabel(ordering_tables, packet_cursor, active & 0xf);
    if (gGameState.mode == 4 && (*(short *)&gGameState) == (&gGameState.players[1].rider)[0] &&
        (*(short *)((unsigned char *)&gGameState + 4)) == gGameState.players[1].variant &&
        (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board_option)) == (*(struct SelectionHalfwords *)&gGameState.players[1].board_option).low && gSerialLinkState == 2) {
        (*(short *)((unsigned char *)&gGameState + 4))++;
        if ((*(short *)((unsigned char *)&gGameState + 4)) > 2) {
            (*(short *)((unsigned char *)&gGameState + 4)) = 0;
        }
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005FE6C
void MainSelRunRiderSelection(GsOT *ordering_tables, short player_index)
{
    short settings[2];
    short result;
    short saved_player;
    int *mode;
    unsigned short selection;

    gMainSelRiderCameraPosition.y = -0x400;
    gMainSelRiderCameraPosition.z = 0x2400;
    gMainSelRiderCameraPosition.x = 0;
    gMainSelRiderRotation[0] = 0;
    gMainSelRiderRotation[1] = 0;
    gMainSelRiderRotation[2] = 0;
    gMainSelRiderSelections[0] = gGameState.players[0].rider;
    gMainSelRiderSettings[0].variant = *(volatile unsigned short *)&gGameState.players[0].variant;
    gMainSelRiderSettings[0].board_option = *(volatile unsigned short *)&gGameState.players[0].board_option;
    gMainSelRiderSelections[1] = *(volatile unsigned short *)&gGameState.players[1].rider;
    gMainSelRiderSettings[1].variant = *(volatile unsigned short *)&gGameState.players[1].variant;
    gMainSelRiderSettings[1].board_option = *(volatile unsigned short *)&gGameState.players[1].board_option;
    saved_player = player_index;
    MainSelSetRiderLights();
    MainSelInitializeRiderPreview(gMainSelRiderSelections[player_index]);
    settings[0] = 0;
    settings[1] = 0;
    func_80063D18(settings, 0);
    func_80063D18(settings, 1);
    func_80063D18(settings, 2);
    func_80063D18(settings, 3);
    if (gMainSelRiderSelections[player_index] < 4) {
        func_80063D18((short *)&gMainSelRiderSettings[player_index], gMainSelRiderSelections[player_index]);
    }
    gMainSelRiderPanelRect.x = -156;
    gMainSelRiderPanelRect.y = -104;
    gMainSelRiderPanelRect.w = 120;
    gMainSelRiderPanelRect.h = 32;
    for (;;) {
        gMainSelRiderQuad = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, 11);
        gPacketCursor = (PACKET *)(gMainSelRiderQuad + 1);
        ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
        gMainSelRiderQuad->code = 0x2c;
        gMainSelRiderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelRiderQuad->clut = GetClut(0x300, 0x1c2);
        gMainSelRiderQuad->u0 = 0;
        gMainSelRiderQuad->v0 = 0;
        gMainSelRiderQuad->u1 = 119;
        gMainSelRiderQuad->v1 = 0;
        gMainSelRiderQuad->u2 = 0;
        gMainSelRiderQuad->v2 = 31;
        gMainSelRiderQuad->u3 = 119;
        gMainSelRiderQuad->v3 = 31;
        if ((short)MainSelAnimateSelectionQuad(ordering_tables, &gMainSelRiderPanelRect, 0, 0, gMainSelRiderQuad) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(ordering_tables);
    }
    MainSelPresentSelectionFrame(ordering_tables);
    mode = &gGameState.mode;
    for (;;) {
        if (*mode != 0 || *(short *)((char *)mode - 4) == 0) {
            result = func_80060C8C(ordering_tables, saved_player);
            if (result == 0) {
                break;
            }
            if (gMainSelRiderSelections[saved_player] > 3) {
                break;
            }
        }
        result = func_800615F8(ordering_tables, saved_player);
        if ((*mode == 0 && *(short *)((char *)mode - 4) != 0) || result == 1) {
            break;
        }
        func_80063D18((short *)&gMainSelRiderSettings[saved_player], gMainSelRiderSelections[saved_player]);
    }
    if (result != 0) {
        (*(short *)&gGameState) = gMainSelRiderSelections[0];
        (*(short *)((unsigned char *)&gGameState + 4)) = gMainSelRiderSettings[0].variant;
        (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board_option)) = gMainSelRiderSettings[0].board_option;
        gGameState.players[1].rider = gMainSelRiderSelections[1];
        gGameState.players[1].variant = gMainSelRiderSettings[1].variant;
        (*(struct SelectionHalfwords *)&gGameState.players[1].board_option).low = gMainSelRiderSettings[1].board_option;
    }
    result = 0;
    selection = 11;
    gMainSelRiderPanelRect.x = -156;
    gMainSelRiderPanelRect.y = -104;
    gMainSelRiderPanelRect.w = 120;
    gMainSelRiderPanelRect.h = 32;
    for (;;) {
        gMainSelRiderQuad = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, selection);
        gPacketCursor = (PACKET *)(gMainSelRiderQuad + 1);
        ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
        gMainSelRiderQuad->code = 0x2c;
        gMainSelRiderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelRiderQuad->clut = GetClut(0x300, 0x1c2);
        gMainSelRiderQuad->u0 = 0;
        gMainSelRiderQuad->v0 = 0;
        gMainSelRiderQuad->u1 = 119;
        gMainSelRiderQuad->v1 = 0;
        gMainSelRiderQuad->u2 = 0;
        gMainSelRiderQuad->v2 = 31;
        gMainSelRiderQuad->u3 = 119;
        gMainSelRiderQuad->v3 = 31;
        if (result != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(ordering_tables);
                return;
            }
        } else {
            result = MainSelAnimateSelectionQuad(ordering_tables, &gMainSelRiderPanelRect, 1, 0, gMainSelRiderQuad);
        }
        MainSelPresentSelectionFrame(ordering_tables);
        if (result != 0) {
            selection = 6;
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8006040C
void MainSelInitializeRiderModels(unsigned long *assets)
{
    SelectionSetupTable selection_setup_table;
    SelectionSetupPairs pairs;
    short rider_variant_index;
    short inner_index;
    int color64;
    int color127;
    int code;

    selection_setup_table = gMainSelRiderSetupTable;
    pairs = gMainSelRiderSetupPairs;
    color64 = 64;
    color127 = 127;
    code = 96;
    gMainSelRiderTint1Red = color64;
    gMainSelRiderTint2Red = 0;
    gMainSelRiderTint1Green = color127;
    gMainSelRiderTint2Green = 0;
    gMainSelRiderTint1Blue = color127;
    gMainSelRiderTint2Blue = color127;
    gMainSelRiderTint3Red = code;
    gMainSelRiderTint3Blue = code;
    gMainSelRiderTint4Red = 0;
    gMainSelRiderTint3Green = color127;
    gMainSelRiderTint4Green = color127;
    gMainSelRiderTint4Blue = 0;
    gMainSelRiderTint5Red = 192;
    gMainSelRiderTint6Red = color127;
    gMainSelRiderTint5Green = color64;
    gMainSelRiderTint6Green = 0;
    gMainSelRiderTint5Blue = color64;
    gMainSelRiderTint6Blue = 0;
    for (rider_variant_index = 0; rider_variant_index < 6; rider_variant_index++) {
        gMainSelRiderModelTable[0][rider_variant_index] = selection_setup_table.values[0][rider_variant_index];
        gMainSelRiderModelTable[1][rider_variant_index] = selection_setup_table.values[1][rider_variant_index];
        gMainSelRiderModelTable[2][rider_variant_index] = selection_setup_table.values[2][rider_variant_index];
        gMainSelRiderModelTable[3][rider_variant_index] = selection_setup_table.values[3][rider_variant_index];
        gMainSelRiderModelTable[4][rider_variant_index] = selection_setup_table.values[4][rider_variant_index];
        gMainSelRiderModelTable[5][rider_variant_index] = selection_setup_table.values[5][rider_variant_index];
        gMainSelRiderModelTable[6][rider_variant_index] = selection_setup_table.values[6][rider_variant_index];
        gMainSelRiderModelPairs[rider_variant_index][0] = pairs.values[rider_variant_index][0];
        gMainSelRiderModelPairs[rider_variant_index][1] = pairs.values[rider_variant_index][1];
    }
    gMainSelRiderModelCounts[0] = 3;
    gMainSelRiderModelCounts[1] = 4;
    gMainSelRiderModelCounts[2] = 5;
    gMainSelRiderModelCounts[3] = 6;
    gMainSelRiderModelCounts[4] = 7;
    gMainSelRiderModelCounts[5] = 0;
    gMainSelRiderModels[0] = assets + assets[1];
    gMainSelRiderAnimations[0] = assets + assets[2];
    gMainSelRiderModels[1] = assets + assets[3];
    gMainSelRiderAnimations[1] = assets + assets[4];
    gMainSelRiderModels[2] = assets + assets[5];
    gMainSelRiderAnimations[2] = assets + assets[6];
    gMainSelRiderModels[3] = assets + assets[10];
    gMainSelRiderAnimations[3] = assets + assets[11];
    gMainSelRiderModels[4] = assets + assets[12];
    gMainSelRiderAnimations[4] = assets + assets[13];
    gMainSelRiderModels[5] = assets + assets[14];
    gMainSelRiderAnimations[5] = assets + assets[15];
    gMainSelRiderModels[6] = assets + assets[19];
    gMainSelRiderAnimations[6] = assets + assets[20];
    gMainSelRiderModels[7] = assets + assets[21];
    gMainSelRiderAnimations[7] = assets + assets[22];
    gMainSelRiderModels[8] = assets + assets[23];
    gMainSelRiderAnimations[8] = assets + assets[24];
    gMainSelRiderModels[9] = assets + assets[28];
    gMainSelRiderAnimations[9] = assets + assets[29];
    gMainSelRiderModels[10] = assets + assets[30];
    gMainSelRiderAnimations[10] = assets + assets[31];
    gMainSelRiderModels[11] = assets + assets[32];
    gMainSelRiderAnimations[11] = assets + assets[33];
    gMainSelRiderAccessoryModels[0] = assets + assets[9];
    gMainSelRiderAccessoryModels[1] = assets + assets[18];
    gMainSelRiderAccessoryModels[2] = assets + assets[27];
    gMainSelRiderAccessoryModels[3] = assets + assets[36];
    gMainSelRiderAccessoryModels[4] = assets + assets[39];
    gMainSelRiderAccessoryModels[5] = assets + assets[42];
    gMainSelRiderAccessoryModels[6] = assets + assets[45];
    for (rider_variant_index = 0; rider_variant_index < 7; rider_variant_index++) {
        GsMapModelingData(gMainSelRiderAccessoryModels[rider_variant_index] + 1);
    }
    gMainSelPrimaryRiderVariants[0] = assets + assets[7];
    gMainSelAlternateRiderVariants[0] = assets + assets[8];
    gMainSelPrimaryRiderVariants[1] = assets + assets[16];
    gMainSelAlternateRiderVariants[1] = assets + assets[17];
    gMainSelPrimaryRiderVariants[2] = assets + assets[25];
    gMainSelAlternateRiderVariants[2] = assets + assets[26];
    gMainSelPrimaryRiderVariants[3] = assets + assets[34];
    gMainSelAlternateRiderVariants[3] = assets + assets[35];
    gMainSelPrimaryRiderVariants[4] = assets + assets[37];
    gMainSelAlternateRiderVariants[4] = assets + assets[38];
    gMainSelPrimaryRiderVariants[5] = assets + assets[40];
    gMainSelAlternateRiderVariants[5] = assets + assets[41];
    gMainSelPrimaryRiderVariants[6] = assets + assets[43];
    gMainSelAlternateRiderVariants[6] = assets + assets[44];
    GsInitCoordinate2(0, &gMainSelRiderRoot);
    for (rider_variant_index = 0; rider_variant_index < 7; rider_variant_index++) {
        gMainSelRiderVariants[rider_variant_index][0] = gMainSelPrimaryRiderVariants[rider_variant_index];
        gMainSelRiderVariants[rider_variant_index][1] = gMainSelAlternateRiderVariants[rider_variant_index];
    }
    for (rider_variant_index = 0; rider_variant_index < 7; rider_variant_index++) {
        for (inner_index = 0; inner_index < 2; inner_index++) {
            gMainSelRiderStartFrames[rider_variant_index][inner_index] = gMainSelRiderVariants[rider_variant_index][inner_index][1];
            gMainSelRiderEndFrames[rider_variant_index][inner_index] = gMainSelRiderVariants[rider_variant_index][inner_index][3];
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80062250
PACKET *MainSelDrawConfiguredRider(GsOT *ordering_tables, PACKET *packet_cursor, unsigned short player_index, short *settings, short show_heading)
{
    short rider_model_pair_index;

    if (show_heading != 0) {
        packet_cursor = func_8006299C(ordering_tables, packet_cursor, 4, 16, 10);
    }
    packet_cursor = MainSelDrawRiderItem(ordering_tables, packet_cursor, 220, 16, 10, gMainSelRiderSelections[(short)player_index]);
    packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 257, 58, 10, gMainSelRiderSelections[(short)player_index]);
    for (rider_model_pair_index = 0; rider_model_pair_index < 6; rider_model_pair_index++) {
        packet_cursor = MainSelDrawSelectionMarker(ordering_tables, packet_cursor, gMainSelRiderModelPairs[rider_model_pair_index][0], gMainSelRiderModelPairs[rider_model_pair_index][1], gMainSelRiderModelCounts[rider_model_pair_index]);
        if (rider_model_pair_index < 3) {
            packet_cursor = func_8005C36C(ordering_tables, packet_cursor, (short)(gMainSelRiderModelPairs[rider_model_pair_index][0] + 80), gMainSelRiderModelPairs[rider_model_pair_index][1], settings[rider_model_pair_index], 0, &gMainSelRiderTint1Red + (short)(rider_model_pair_index % 3) * 8);
        } else {
            packet_cursor = func_8005C36C(ordering_tables, packet_cursor, gMainSelRiderModelPairs[rider_model_pair_index][0], gMainSelRiderModelPairs[rider_model_pair_index][1], settings[rider_model_pair_index], 1, &gMainSelRiderTint1Red + (short)(rider_model_pair_index % 3) * 8);
        }
    }
    gPacketCursor = packet_cursor;
    MainSelDrawRiderModel(ordering_tables, gMainSelRiderSelections[(short)player_index], 0, 1, &gMainSelRiderCameraPosition, gMainSelRiderRotation);
    return gPacketCursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800624A8
PACKET *MainSelDrawSelectedRider(GsOT *ordering_tables, PACKET *packet_cursor, unsigned short player_index, short show_heading)
{
    short rider_model_pair_index;

    if (show_heading != 0) {
        packet_cursor = func_8006299C(ordering_tables, packet_cursor, 4, 16, 10);
        packet_cursor = MainSelDrawRiderHeading(ordering_tables, packet_cursor);
    }
    packet_cursor = MainSelDrawRiderItem(ordering_tables, packet_cursor, 220, 16, 10, gMainSelRiderSelections[(short)player_index]);
    packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 257, 58, 10, gMainSelRiderSelections[(short)player_index]);
    for (rider_model_pair_index = 0; rider_model_pair_index < 6; rider_model_pair_index++) {
        packet_cursor = MainSelDrawSelectionMarker(ordering_tables, packet_cursor, gMainSelRiderModelPairs[rider_model_pair_index][0], gMainSelRiderModelPairs[rider_model_pair_index][1], gMainSelRiderModelCounts[rider_model_pair_index]);
        if (rider_model_pair_index < 3) {
            packet_cursor = func_8005C36C(ordering_tables, packet_cursor, (short)(gMainSelRiderModelPairs[rider_model_pair_index][0] + 80), gMainSelRiderModelPairs[rider_model_pair_index][1], (short)(gMainSelRiderModelTable[gMainSelRiderSelections[(short)player_index]][rider_model_pair_index] * 9), 0, &gMainSelRiderTint1Red + (short)(rider_model_pair_index % 3) * 8);
        } else {
            packet_cursor = func_8005C36C(ordering_tables, packet_cursor, gMainSelRiderModelPairs[rider_model_pair_index][0], gMainSelRiderModelPairs[rider_model_pair_index][1], (short)(gMainSelRiderModelTable[gMainSelRiderSelections[(short)player_index]][rider_model_pair_index] * 9), 1, &gMainSelRiderTint1Red + (short)(rider_model_pair_index % 3) * 8);
        }
    }
    gPacketCursor = packet_cursor;
    MainSelDrawRiderModel(ordering_tables, gMainSelRiderSelections[(short)player_index], 0, 1, &gMainSelRiderCameraPosition, gMainSelRiderRotation);
    return gPacketCursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80062748
PACKET *MainSelDrawRiderLabel(GsOT *ordering_tables, PACKET *packet_cursor, short selection)
{
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelRiderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
    gMainSelRiderQuad->code = 0x2c;
    gMainSelRiderQuad->tpage = GetTPage(0, 0, 0x200, 0x100);
    gMainSelRiderQuad->clut = GetClut(0x330, 0x1c7);
    packet_cursor += sizeof(POLY_FT4);
    gMainSelRiderQuad->u0 = 0;
    gMainSelRiderQuad->v0 = 0x40;
    gMainSelRiderQuad->u1 = 0xd0;
    gMainSelRiderQuad->v1 = 0x40;
    gMainSelRiderQuad->u2 = 0;
    gMainSelRiderQuad->v2 = 0xa0;
    gMainSelRiderQuad->u3 = 0xd0;
    gMainSelRiderQuad->v3 = 0xa0;
    polygon = gMainSelRiderQuad;
    polygon->x0 = -156;
    polygon->y0 = -118;
    polygon->x1 = 52;
    polygon->y1 = -118;
    polygon->x2 = -156;
    polygon->y2 = -22;
    polygon->x3 = 52;
    polygon->y3 = -22;
    if (selection == 0 || selection == 10) {
        polygon->code &= 0xfd;
        gMainSelRiderQuad->r0 = 127;
        gMainSelRiderQuad->g0 = 127;
        gMainSelRiderQuad->b0 = 127;
    } else if (selection == 11) {
        polygon->code |= 2;
        gMainSelRiderQuad->r0 = 50;
        gMainSelRiderQuad->g0 = 50;
        gMainSelRiderQuad->b0 = 50;
    } else {
        polygon->code |= 2;
        gMainSelRiderQuad->r0 = 76;
        gMainSelRiderQuad->g0 = 76;
        gMainSelRiderQuad->b0 = 76;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelRiderQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[8190].p;
    ordering_table->org[8190].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80062DD0
PACKET *MainSelDrawRiderHeading(GsOT *ordering_tables, PACKET *packet_cursor)
{
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelRiderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
    gMainSelRiderQuad->code = 0x2c;
    gMainSelRiderQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
    packet_cursor += sizeof(POLY_FT4);
    gMainSelRiderQuad->clut = GetClut(0x3f0, 0x1cf);
    gMainSelRiderQuad->u0 = 0x50;
    gMainSelRiderQuad->v0 = 0x18;
    gMainSelRiderQuad->u1 = 0xa0;
    gMainSelRiderQuad->v1 = 0x18;
    gMainSelRiderQuad->u2 = 0x50;
    gMainSelRiderQuad->v2 = 0x30;
    gMainSelRiderQuad->u3 = 0xa0;
    gMainSelRiderQuad->v3 = 0x30;
    polygon = gMainSelRiderQuad;
    polygon->x0 = -80;
    polygon->y0 = -96;
    polygon->x1 = 0;
    polygon->y1 = -96;
    polygon->x2 = -80;
    polygon->y2 = -72;
    polygon->x3 = 0;
    polygon->y3 = -72;
    polygon->r0 = 127;
    gMainSelRiderQuad->g0 = 127;
    gMainSelRiderQuad->b0 = 127;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelRiderQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[8184].p;
    ordering_table->org[8184].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80062F94
PACKET *MainSelDrawRiderItem(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection, short item)
{
    short page_x[8];
    short page_y[8];
    short texture_u[8];
    short texture_v[8];
    short clut_x[8];
    short clut_y[8];
    short buffer_index;
    POLY_FT4 *polygon;

    page_x[0] = 0x140;
    page_y[0] = 0x100;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1c8;
    texture_u[0] = 0x0;
    texture_v[0] = 0x50;
    page_x[1] = 0x140;
    page_y[1] = 0x100;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1c9;
    texture_u[1] = 0x40;
    texture_v[1] = 0x50;
    page_x[2] = 0x140;
    page_y[2] = 0x100;
    clut_x[2] = 0x300;
    clut_y[2] = 0x1cb;
    texture_u[2] = 0x40;
    texture_v[2] = 0xa0;
    page_x[3] = 0x140;
    page_y[3] = 0x100;
    clut_x[3] = 0x300;
    clut_y[3] = 0x1ca;
    texture_u[3] = 0x0;
    texture_v[3] = 0xa0;
    page_x[4] = 0x140;
    page_y[4] = 0x100;
    clut_x[4] = 0x300;
    clut_y[4] = 0x1cd;
    texture_u[4] = 0x40;
    texture_v[4] = 0x0;
    page_x[5] = 0x140;
    page_y[5] = 0x100;
    clut_x[5] = 0x300;
    clut_y[5] = 0x1cc;
    texture_u[5] = 0x0;
    texture_v[5] = 0x0;
    page_x[6] = 0x180;
    page_y[6] = 0x100;
    clut_x[6] = 0x300;
    clut_y[6] = 0x1ce;
    texture_u[6] = 0x0;
    texture_v[6] = 0xb0;
    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelRiderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
    gMainSelRiderQuad->code = 0x2c;
    gMainSelRiderQuad->tpage = GetTPage(1, 0, page_x[item], page_y[item]);
    gMainSelRiderQuad->clut = GetClut(clut_x[item], clut_y[item]);
    packet_cursor += sizeof(POLY_FT4);
    if (item == 6) {
        gMainSelRiderQuad->u0 = texture_u[6];
        gMainSelRiderQuad->v0 = texture_v[6];
        gMainSelRiderQuad->u1 = texture_u[6] + 0x3f;
        gMainSelRiderQuad->v1 = texture_v[6];
        gMainSelRiderQuad->u2 = texture_u[6];
        gMainSelRiderQuad->v2 = texture_v[6] + 0x4f;
        gMainSelRiderQuad->u3 = texture_u[6] + 0x3f;
        gMainSelRiderQuad->v3 = texture_v[6] + 0x4f;
    } else {
        gMainSelRiderQuad->u0 = texture_u[item];
        gMainSelRiderQuad->v0 = texture_v[item];
        gMainSelRiderQuad->u1 = texture_u[item] + 0x40;
        gMainSelRiderQuad->v1 = texture_v[item];
        gMainSelRiderQuad->u2 = texture_u[item];
        gMainSelRiderQuad->v2 = texture_v[item] + 0x50;
        gMainSelRiderQuad->u3 = texture_u[item] + 0x40;
        gMainSelRiderQuad->v3 = texture_v[item] + 0x50;
    }
    polygon = gMainSelRiderQuad;
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x - 0x60;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x28;
    polygon->x3 = screen_x - 0x60;
    polygon->y3 = screen_y - 0x28;
    if (selection == 0 || selection == 10) {
        polygon->r0 = 127;
        gMainSelRiderQuad->g0 = 127;
        gMainSelRiderQuad->b0 = 127;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = ordering_tables[buffer_index].org[8184].p;
        ordering_tables[buffer_index].org[8184].p = (unsigned int)gMainSelRiderQuad;
    } else if (selection == 11) {
        polygon->r0 = 50;
        gMainSelRiderQuad->g0 = 50;
        gMainSelRiderQuad->b0 = 50;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = ordering_tables[buffer_index].org[8188].p;
        ordering_tables[buffer_index].org[8188].p = (unsigned int)gMainSelRiderQuad;
    } else {
        polygon->r0 = 76;
        gMainSelRiderQuad->g0 = 76;
        gMainSelRiderQuad->b0 = 76;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = ordering_tables[buffer_index].org[8188].p;
        ordering_tables[buffer_index].org[8188].p = (unsigned int)gMainSelRiderQuad;
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063414
PACKET *MainSelDrawRiderIcon(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection, short item)
{
    short texture_u[8];
    short texture_v[8];
    short buffer_index;
    POLY_FT4 *polygon;

    texture_u[0] = 0x50;
    texture_v[0] = 0xa0;
    texture_u[1] = 0xb0;
    texture_v[1] = 0xa0;
    texture_u[2] = 0x80;
    texture_v[2] = 0xa0;
    texture_u[3] = 0x50;
    texture_v[3] = 0xc0;
    texture_u[4] = 0x80;
    texture_v[4] = 0xc0;
    texture_u[5] = 0xb0;
    texture_v[5] = 0xc0;
    texture_u[6] = 0x80;
    texture_v[6] = 0xe0;
    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelRiderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
    gMainSelRiderQuad->code = 0x2c;
    gMainSelRiderQuad->tpage = GetTPage(0, 0, 0x140, 0);
    packet_cursor += sizeof(POLY_FT4);
    gMainSelRiderQuad->clut = GetClut(0x300, 0x1d0);
    if (item == 6) {
        gMainSelRiderQuad->u0 = texture_u[6];
        gMainSelRiderQuad->v0 = texture_v[6];
        gMainSelRiderQuad->u1 = texture_u[6] + 0x2f;
        gMainSelRiderQuad->v1 = texture_v[6];
        gMainSelRiderQuad->u2 = texture_u[6];
        gMainSelRiderQuad->v2 = texture_v[6] + 0x1f;
        gMainSelRiderQuad->u3 = texture_u[6] + 0x2f;
        gMainSelRiderQuad->v3 = texture_v[6] + 0x1f;
    } else {
        gMainSelRiderQuad->u0 = texture_u[item];
        gMainSelRiderQuad->v0 = texture_v[item];
        gMainSelRiderQuad->u1 = texture_u[item] + 0x30;
        gMainSelRiderQuad->v1 = texture_v[item];
        gMainSelRiderQuad->u2 = texture_u[item];
        gMainSelRiderQuad->v2 = texture_v[item] + 0x20;
        gMainSelRiderQuad->u3 = texture_u[item] + 0x30;
        gMainSelRiderQuad->v3 = texture_v[item] + 0x20;
    }
    polygon = gMainSelRiderQuad;
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x - 0x70;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x58;
    polygon->x3 = screen_x - 0x70;
    polygon->y3 = screen_y - 0x58;
    if (selection == 0 || selection == 10) {
        polygon->r0 = 127;
        gMainSelRiderQuad->g0 = 127;
        gMainSelRiderQuad->b0 = 127;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = ordering_tables[buffer_index].org[8183].p;
        ordering_tables[buffer_index].org[8183].p = (unsigned int)gMainSelRiderQuad;
    } else {
        polygon->r0 = 76;
        gMainSelRiderQuad->g0 = 76;
        gMainSelRiderQuad->b0 = 76;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = ordering_tables[buffer_index].org[8183].p;
        ordering_tables[buffer_index].org[8183].p = (unsigned int)gMainSelRiderQuad;
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006375C
POLY_FT4 *MainSelDrawRiderVariant(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short variant)
{
    short page_x[4];
    short page_y[4];
    short texture_u[4];
    short texture_v[4];
    short clut_x[4];
    short clut_y[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    short buffer_index;
    short texture_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    page_x[0] = 0x140;
    page_y[0] = 0;
    clut_x[0] = 0x3b0;
    clut_y[0] = 0x1cf;
    texture_u[0] = 0;
    texture_v[0] = 0x90;
    width[0] = 0x30;
    height[0] = 0x10;
    page_x[1] = 0x140;
    page_y[1] = 0;
    clut_x[1] = 0x3b0;
    clut_y[1] = 0x1cf;
    texture_u[1] = 0x30;
    texture_v[1] = 0x90;
    width[1] = 0x30;
    height[1] = 0x10;
    if (variant == 0) {
        x[0] = -0x18;
        y[1] = -0x60;
        texture_u[2] = 0x40;
        y[0] = 0x10;
        x[1] = 0;
        texture_v[2] = 0xd0;
    } else {
        x[1] = -0x18;
        y[1] = -0x20;
        y[0] = -0x60;
        texture_u[2] = 0x40;
        x[0] = 0;
        texture_v[2] = 0xe0;
    }
    page_x[2] = 0x140;
    clut_x[2] = 0x310;
    clut_y[2] = 0x1d0;
    x[2] = 0x30;
    y[2] = -0x60;
    page_y[2] = 0;
    width[2] = 0x10;
    height[2] = 0x10;
    buffer_index = GsGetActiveBuff();
    texture_index = 0;
    do {
        gMainSelRiderQuad = textured_quad_cursor++;
        *((unsigned char *)gMainSelRiderQuad + 3) = 9;
        gMainSelRiderQuad->code = 0x2c;
        gMainSelRiderQuad->tpage = GetTPage(0, 0, page_x[texture_index], page_y[texture_index]);
        gMainSelRiderQuad->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        gMainSelRiderQuad->u0 = texture_u[texture_index];
        gMainSelRiderQuad->v0 = texture_v[texture_index];
        gMainSelRiderQuad->u1 = texture_u[texture_index] + width[texture_index];
        gMainSelRiderQuad->v1 = texture_v[texture_index];
        gMainSelRiderQuad->u2 = texture_u[texture_index];
        gMainSelRiderQuad->v2 = texture_v[texture_index] + height[texture_index];
        gMainSelRiderQuad->u3 = texture_u[texture_index] + width[texture_index];
        gMainSelRiderQuad->v3 = texture_v[texture_index] + height[texture_index];
        polygon = gMainSelRiderQuad;
        polygon->x0 = x[texture_index];
        polygon->y0 = y[texture_index];
        polygon->x1 = x[texture_index] + width[texture_index];
        polygon->y1 = y[texture_index];
        polygon->x2 = x[texture_index];
        polygon->y2 = y[texture_index] + height[texture_index];
        polygon->x3 = x[texture_index] + width[texture_index];
        polygon->y3 = y[texture_index] + height[texture_index];
        polygon->r0 = 127;
        gMainSelRiderQuad->g0 = 127;
        gMainSelRiderQuad->b0 = 127;
        ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
        linked = gMainSelRiderQuad;
        ((PrimitiveTag *)linked)->address = ordering_table->org[1].p;
        ordering_table->org[1].p = (unsigned int)linked;
        texture_index++;
    } while (texture_index < 3);
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063AE8
short MainSelCycleAvailableRiders(short selection, int direction)
{
    short choices[7];
    unsigned short *mask;
    short count = 0;
    unsigned short index;

    for (index = 0; (short)index < 7; index++) {
        choices[(short)index] = -1;
        mask = &(*(unsigned short *)&gGameState.settings.values[6]);
        if ((*mask >> (short)index) & 1) {
            choices[count] = index;
            count++;
        }
    }

    count = 0;
    while (1) {
        if ((short)choices[count] == selection) break;
        count++;
    }
    if ((short)direction < 0) {
        count++;
        if (gGameState.mode == 2 || gGameState.mode == 8 || gGameState.mode == 5 ||
            gGameState.mode == 3 || gGameState.mode == 4) {
            if (count >= 7) {
                count = 0;
            }
            if ((short)choices[count] < 0) {
                count = 0;
            }
        } else if (gGameState.mode == 7) {
            if (choices[count] == 6) {
                count = 0;
            }
            if ((short)choices[count] < 0) {
                count = 0;
            }
        } else {
            if (count >= 4) {
                count = 0;
            }
        }
    } else {
        count--;
        if (count < 0) {
            if (gGameState.mode == 2 || gGameState.mode == 8 || gGameState.mode == 5 ||
                gGameState.mode == 3 || gGameState.mode == 4) {
                count = 6;
                while (1) {
                    if ((short)choices[count] > 0) break;
                    count--;
                }
            } else if (gGameState.mode == 7) {
                count = 6;
                while (1) {
                    if ((short)choices[count] > 0) break;
                    count--;
                }
                if (choices[count] == 6) {
                    count--;
                }
            } else {
                count = 3;
            }
        }
    }
    return choices[count];
}

// FUNCTION: MAIN_SEL.BIN:0x80063EA0
void MainSelSetRiderLights(void)
{
    GsF_LIGHT lights[3];
    short light_index;

    lights[0].vx = 0;
    lights[0].vy = 1;
    lights[0].vz = 1;
    lights[0].r = 0x60;
    lights[0].g = 0x60;
    lights[0].b = 0x60;
    lights[1].vx = 0;
    lights[1].vy = 0;
    lights[1].vz = 1;
    lights[1].r = 0x40;
    lights[1].g = 0x40;
    lights[1].b = 0x40;
    lights[2].vx = 0;
    lights[2].vy = -1;
    lights[2].vz = 1;
    lights[2].r = 0x20;
    lights[2].g = 0x20;
    lights[2].b = 0x20;
    for (light_index = 0; light_index < 3; light_index++) {
        GsSetFlatLight(light_index, &lights[light_index]);
    }
    GsSetAmbient(0x800, 0x800, 0x800);
}

// FUNCTION: MAIN_SEL.BIN:0x80064674
void MainSelInitializeRiderPreview(short selection)
{
    short chosen = 0;
    short rider_coordinate_entry_index;

    MainSelInitializeCoordinateTable(&gMainSelRiderCoordinateTable, gMainSelRiderCoordinateEntries, gMainSelRiderCoordinates, gMainSelRiderParameters, 30);
    MainSelApplyAnimationFrame(0, gMainSelRiderVariants[(short)selection][0] + 2, &gMainSelRiderCoordinateTable,
                   ((unsigned char *)gMainSelRiderCoordinateIndices), gMainSelRiderAccessoryModels[(short)selection] + 1, 0);
    for (rider_coordinate_entry_index = 0; rider_coordinate_entry_index < 30; rider_coordinate_entry_index++) {
        if (gMainSelRiderCoordinateEntries[rider_coordinate_entry_index].id != -1 && gMainSelRiderCoordinateEntries[rider_coordinate_entry_index].coordinate->super == 0) {
            chosen = rider_coordinate_entry_index;
            break;
        }
    }
    gMainSelRiderCoordinateEntries[chosen].coordinate->super = &gMainSelRiderRoot;
    MainSelSelectRiderVariant((short)selection, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x800647CC
void MainSelSelectRiderVariant(short selection, short variant)
{
    gMainSelActiveRiderVariant = gMainSelRiderVariants[selection][variant] + 2;
    gMainSelRiderFrame = gMainSelRiderEndFrames[selection][variant];
}

// FUNCTION: MAIN_SEL.BIN:0x80064830
int MainSelDrawRiderModel(GsOT *ordering_tables, short selection, short variant, short preview_mode,
                  SelectionCameraPosition *selection_camera_position, short *rotation)
{
    short buffer_index;
    short rider_coordinate_entry_index;
    MATRIX matrix;

    buffer_index = GsGetActiveBuff();
    if (preview_mode == 0) {
        gMainSelActiveRiderVariant = MainSelApplyAnimationFrame(gMainSelRiderFrame, gMainSelActiveRiderVariant, &gMainSelRiderCoordinateTable,
                                  ((unsigned char *)gMainSelRiderCoordinateIndices), gMainSelRiderAccessoryModels[selection] + 1, 2);
    }
    matrix = gIdentityMatrix;
    RotMatrix((SVECTOR *)rotation, &matrix);
    gMainSelRiderRoot.coord = matrix;
    gMainSelRiderRoot.coord.t[0] = selection_camera_position->x;
    gMainSelRiderRoot.coord.t[1] = selection_camera_position->y;
    gMainSelRiderRoot.coord.t[2] = selection_camera_position->z;
    gMainSelRiderRoot.flg = 0;
    for (rider_coordinate_entry_index = 0; rider_coordinate_entry_index < 30; rider_coordinate_entry_index++) {
        gMainSelRiderCoordinateEntries[rider_coordinate_entry_index].coordinate->flg = 0;
        if (gMainSelRiderCoordinateEntries[rider_coordinate_entry_index].id != -1 && gMainSelRiderCoordinateEntries[rider_coordinate_entry_index].unknown_08 != 0) {
            GsGetLs(gMainSelRiderCoordinateEntries[rider_coordinate_entry_index].coordinate, &matrix);
            GsSetLsMatrix(&matrix);
            GsSetLightMatrix(&matrix);
            GsSortObject4((GsDOBJ2 *)&gMainSelRiderCoordinateEntries[rider_coordinate_entry_index], &ordering_tables[buffer_index], 1,
                          (unsigned long *)0x1F800000);
        }
    }
    if (preview_mode == 0) {
        gMainSelRiderFrame++;
        if (gMainSelRiderFrame == gMainSelRiderEndFrames[selection][variant] + gMainSelRiderStartFrames[selection][variant]) {
            gMainSelRiderFrame--;
            return 0;
        }
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN_SEL.BIN:0x80064B04
PACKET *MainSelUpdateBoardSelection(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    int index;
    int updated;
    SelectionDrawContext context;
    int mode;
    int sample;
    int volume;
    unsigned short pressed_buttons;

    gMainSelPreviousBoard = -1;
    if (gSerialLinkState == 2) {
        index = 0;
        pressed_buttons = 0;
        MainSelUploadSelectionTim(gMainSelBoardTextures[gGameState.selection]);
    } else {
        index = gMainSelFirstButtons | gMainSelSecondButtons;
        pressed_buttons = gMainSelFirstPressedButtons | gMainSelSecondPressedButtons;
    }
    context.state = &gGameState.mode;
    if (*context.state != 0 && (index & 8) && (short)selection == 2) {
        index = (unsigned short)gGameState.selection - gMainSelBoardOffset;
        if (pressed_buttons & 0x8000) {
            if ((short)index == 0) {
                goto draw;
            }
            sample = 3;
            volume = 127;
            updated = index - 1;
        } else {
            if (!(pressed_buttons & 0x2000) || (short)index == gMainSelBoardCount - 1) {
                goto draw;
            }
            sample = 3;
            volume = 127;
            updated = index + 1;
        }
        PlaySample(sample, volume);
        MainSelUploadSelectionTim(gMainSelBoardTextures[(short)updated]);
        updated += gMainSelBoardOffset;
        gGameState.selection = updated;
        mode = *context.state;
        if ((unsigned int)(mode - 2) < 2 || mode == 4) {
            if (gGameState.unknown_16 != 10) {
                gGameState.unknown_16 = updated;
            }
        }
    }
draw:
    if ((short)selection == 7) {
        packet_cursor = func_80066B00(ordering_tables, packet_cursor, 12, 82, 10);
        selection = 11;
    } else {
        packet_cursor = func_80066B00(ordering_tables, packet_cursor, 12, 82, (short)selection);
    }
    packet_cursor = MainSelDrawWideBoardHeader(ordering_tables, packet_cursor, 7, 81, (short)selection);
    context.tables = ordering_tables;
    return MainSelDrawNarrowBoardHeader(context.tables, packet_cursor, 87, 89, (short)selection);
}

// FUNCTION: MAIN_SEL.BIN:0x80065BE8
void MainSelInitializeBoardModels(unsigned long *assets)
{
    unsigned long *models[10];
    SelectionModelColors colors;
    short board_light_index;

    colors = gMainSelBoardModelColors;
    switch (gGameState.mode) {
    case 0:
        models[0] = assets + assets[8];
        models[1] = assets + assets[10];
        gMainSelBoardTextures[0] = assets + assets[9];
        gMainSelBoardTextures[1] = assets + assets[11];
        gMainSelBoardCount = 2;
        gMainSelBoardOffset = gGameState.selection;
        break;
    case 2:
    case 3:
    case 4:
        models[0] = assets + assets[8];
        models[1] = assets + assets[10];
        models[2] = assets + assets[12];
        models[3] = assets + assets[14];
        models[4] = assets + assets[16];
        models[5] = assets + assets[18];
        models[6] = assets + assets[20];
        models[7] = assets + assets[22];
        models[8] = assets + assets[24];
        models[9] = assets + assets[26];
        gMainSelBoardTextures[0] = assets + assets[9];
        gMainSelBoardTextures[1] = assets + assets[11];
        gMainSelBoardTextures[2] = assets + assets[13];
        gMainSelBoardTextures[3] = assets + assets[15];
        gMainSelBoardTextures[4] = assets + assets[17];
        gMainSelBoardTextures[5] = assets + assets[19];
        gMainSelBoardTextures[6] = assets + assets[21];
        gMainSelBoardTextures[7] = assets + assets[23];
        gMainSelBoardTextures[8] = assets + assets[25];
        gMainSelBoardTextures[9] = assets + assets[27];
        if ((*(short *)&(*(volatile unsigned short *)&gGameState.options[5])) != 0) {
            gMainSelBoardCount = (*(unsigned short *)&gGameState.settings.values[5]);
        } else {
            gMainSelBoardCount = (*(unsigned short *)&gGameState.settings.values[4]);
        }
        gMainSelBoardOffset = 0;
        break;
    case 5:
        models[0] = assets + assets[8];
        models[1] = assets + assets[10];
        models[2] = assets + assets[12];
        gMainSelBoardTextures[0] = assets + assets[9];
        gMainSelBoardTextures[1] = assets + assets[11];
        gMainSelBoardTextures[2] = assets + assets[13];
        gMainSelBoardCount = 3;
        gMainSelBoardOffset = 10;
        break;
    case 7:
        models[0] = assets + assets[8];
        gMainSelBoardTextures[0] = assets + assets[9];
        gMainSelBoardCount = 1;
        gMainSelBoardOffset = 14;
        break;
    case 8:
        models[0] = assets + assets[8];
        gMainSelBoardTextures[0] = assets + assets[9];
        gMainSelBoardCount = 1;
        gMainSelBoardOffset = 15;
        break;
    }
    MainSelUploadSelectionTim(gMainSelBoardTextures[gGameState.selection - (short)gMainSelBoardOffset]);
    gMainSelBoardObjects = AllocateFromHeapStart(gMainSelBoardCount * sizeof(GsDOBJ2));
    gMainSelBoardCoordinates = AllocateFromHeapStart(gMainSelBoardCount * sizeof(GsCOORDINATE2));
    for (board_light_index = 0; board_light_index < gMainSelBoardCount; board_light_index++) {
        if (gGameState.mode == 0 && board_light_index == 1) {
            gMainSelBoardLights[1][0].vx = 0;
            gMainSelBoardLights[1][0].vy = 0;
            gMainSelBoardLights[1][0].vz = 1;
            gMainSelBoardLights[1][1].vx = 0;
            gMainSelBoardLights[1][1].vy = 0;
            gMainSelBoardLights[1][1].vz = 1;
            gMainSelBoardLights[1][2].vx = 0;
            gMainSelBoardLights[1][2].vy = 0;
            gMainSelBoardLights[1][2].vz = 1;
            gMainSelBoardLights[1][0].r = colors.rgb[10][0];
            gMainSelBoardLights[1][0].g = colors.rgb[10][1];
            gMainSelBoardLights[1][0].b = colors.rgb[10][2];
            gMainSelBoardLights[1][1].r = colors.rgb[10][0];
            gMainSelBoardLights[1][1].g = colors.rgb[10][1];
            gMainSelBoardLights[1][1].b = colors.rgb[10][2];
            gMainSelBoardLights[1][2].r = colors.rgb[10][0];
            gMainSelBoardLights[1][2].g = colors.rgb[10][1];
            /* Pinned byte access to gMainSelBoardLights[1][2].b. */
            *(unsigned char *)0x8007C226 = colors.rgb[10][2];
        } else {
            gMainSelBoardLights[board_light_index][0].vx = 0;
            gMainSelBoardLights[board_light_index][0].vy = 0;
            gMainSelBoardLights[board_light_index][0].vz = 1;
            gMainSelBoardLights[board_light_index][0].r = colors.rgb[(short)gMainSelBoardOffset + board_light_index][0];
            gMainSelBoardLights[board_light_index][0].g = colors.rgb[(short)gMainSelBoardOffset + board_light_index][1];
            gMainSelBoardLights[board_light_index][0].b = colors.rgb[(short)gMainSelBoardOffset + board_light_index][2];
            gMainSelBoardLights[board_light_index][1].vx = 0;
            gMainSelBoardLights[board_light_index][1].vy = 0;
            gMainSelBoardLights[board_light_index][1].vz = 1;
            gMainSelBoardLights[board_light_index][1].r = colors.rgb[(short)gMainSelBoardOffset + board_light_index][0];
            gMainSelBoardLights[board_light_index][1].g = colors.rgb[(short)gMainSelBoardOffset + board_light_index][1];
            gMainSelBoardLights[board_light_index][1].b = colors.rgb[(short)gMainSelBoardOffset + board_light_index][2];
            gMainSelBoardLights[board_light_index][2].vx = 0;
            gMainSelBoardLights[board_light_index][2].vy = 0;
            gMainSelBoardLights[board_light_index][2].vz = 1;
            gMainSelBoardLights[board_light_index][2].r = colors.rgb[(short)gMainSelBoardOffset + board_light_index][0];
            gMainSelBoardLights[board_light_index][2].g = colors.rgb[(short)gMainSelBoardOffset + board_light_index][1];
            gMainSelBoardLights[board_light_index][2].b = colors.rgb[(short)gMainSelBoardOffset + board_light_index][2];
        }
        GsMapModelingData(models[board_light_index] + 1);
        GsInitCoordinate2(0, &gMainSelBoardCoordinates[board_light_index]);
        GsLinkObject4((unsigned long)(models[board_light_index] + 3), &gMainSelBoardObjects[board_light_index], 0);
        gMainSelBoardObjects[board_light_index].coord2 = &gMainSelBoardCoordinates[board_light_index];
        gMainSelBoardObjects[board_light_index].attribute = 0;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80066468
PACKET *MainSelDrawBoardPanel(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y, short panel_mode, short show_heading)
{
    if (show_heading != 0) {
        packet_cursor = func_80066B00(ordering_tables, packet_cursor, 8, (short)(screen_y + 16), 10);
    }
    packet_cursor = MainSelDrawWideBoardHeader(ordering_tables, packet_cursor, 3, (short)(screen_y + 15), 10);
    packet_cursor = MainSelDrawNarrowBoardHeader(ordering_tables, packet_cursor, 83, (short)(screen_y + 23), 10);
    switch (panel_mode) {
    case 0:
        if (gMainSelSelectedBoard == (short)gMainSelBoardOffset) {
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelBoardNames[(short)gMainSelBoardOffset], 16, (short)(screen_y + 80), 1, 1);
            packet_cursor = MainSelDrawBoardStats(ordering_tables, packet_cursor, screen_y);
            packet_cursor = MainSelDrawStatBars(ordering_tables, packet_cursor, screen_y);
        } else {
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelBoardNames[gMainSelBoardNameIndices[(short)gMainSelBoardOffset]], 16, (short)(screen_y + 80), 1, 1);
            packet_cursor = MainSelDrawBoardResults(ordering_tables, packet_cursor, screen_y);
            packet_cursor = MainSelDrawResultBars(ordering_tables, packet_cursor, screen_y);
        }
        break;
    case 2:
    case 3:
    case 4:
        packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelBoardNames[gMainSelSelectedBoard], 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawBoardStats(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawStatBars(ordering_tables, packet_cursor, screen_y);
        if ((*(short *)&(*(volatile unsigned short *)&gGameState.options[5])) == 0) {
            packet_cursor = MainSelDrawBoardHeading(ordering_tables, packet_cursor, screen_y);
        }
        break;
    case 5:
        packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelBoardNames[gMainSelSelectedBoard], 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawBoardResults(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawResultBars(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardHeading(ordering_tables, packet_cursor, screen_y);
        break;
    case 7:
        packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelBoardNames[gMainSelSelectedBoard], 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawScaledBoardValue(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardGauge(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardHeading(ordering_tables, packet_cursor, screen_y);
        break;
    case 8:
        packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelBoardNames[gMainSelSelectedBoard], 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawCappedBoardValue(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardPanelStrip(ordering_tables, packet_cursor, screen_y);
        break;
    }
    gPacketCursor = packet_cursor;
    MainSelDrawBoardModel(ordering_tables, &gMainSelBoardPosition, &gMainSelBoardRotation);
    return gPacketCursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006688C
PACKET *MainSelDrawWideBoardHeader(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection)
{
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelBoardHeaderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
    gMainSelBoardHeaderQuad->code = 0x2c;
    gMainSelBoardHeaderQuad->tpage = GetTPage(0, 0, 0x200, 0x100);
    gMainSelBoardHeaderQuad->clut = GetClut(0x340, 0x1c7);
    gMainSelBoardHeaderQuad->u0 = 0;
    gMainSelBoardHeaderQuad->v0 = 0xa0;
    gMainSelBoardHeaderQuad->u1 = 0xcf;
    gMainSelBoardHeaderQuad->v1 = 0xa0;
    gMainSelBoardHeaderQuad->u2 = 0;
    gMainSelBoardHeaderQuad->v2 = 0xff;
    gMainSelBoardHeaderQuad->u3 = 0xcf;
    gMainSelBoardHeaderQuad->v3 = 0xff;
    polygon = gMainSelBoardHeaderQuad;
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x + 0x30;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x18;
    polygon->x3 = screen_x + 0x30;
    polygon->y3 = screen_y - 0x18;
    packet_cursor += sizeof(POLY_FT4);
    if (selection == 2 || selection == 10) {
        polygon->code &= 0xfd;
        gMainSelBoardHeaderQuad->r0 = 0x7f;
        gMainSelBoardHeaderQuad->g0 = 0x7f;
        gMainSelBoardHeaderQuad->b0 = 0x7f;
    } else if (selection == 11) {
        polygon->code |= 2;
        gMainSelBoardHeaderQuad->r0 = 0x32;
        gMainSelBoardHeaderQuad->g0 = 0x32;
        gMainSelBoardHeaderQuad->b0 = 0x32;
    } else {
        polygon->code |= 2;
        gMainSelBoardHeaderQuad->r0 = 0x4c;
        gMainSelBoardHeaderQuad->g0 = 0x4c;
        gMainSelBoardHeaderQuad->b0 = 0x4c;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->address = ordering_table->org[8190].p;
    ordering_table->org[8190].p = (unsigned int)gMainSelBoardHeaderQuad;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80066F44
PACKET *MainSelDrawNarrowBoardHeader(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection)
{
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelBoardHeaderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
    gMainSelBoardHeaderQuad->code = 0x2c;
    gMainSelBoardHeaderQuad->tpage = GetTPage(1, 0, 0x240, 0x100);
    gMainSelBoardHeaderQuad->clut = GetClut(0x300, 0x1c6);
    gMainSelBoardHeaderQuad->u0 = 0;
    gMainSelBoardHeaderQuad->v0 = 0x80;
    gMainSelBoardHeaderQuad->u1 = 0x70;
    gMainSelBoardHeaderQuad->v1 = 0x80;
    gMainSelBoardHeaderQuad->u2 = 0;
    gMainSelBoardHeaderQuad->v2 = 0xd0;
    gMainSelBoardHeaderQuad->u3 = 0x70;
    gMainSelBoardHeaderQuad->v3 = 0xd0;
    polygon = gMainSelBoardHeaderQuad;
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x - 0x30;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x28;
    polygon->x3 = screen_x - 0x30;
    polygon->y3 = screen_y - 0x28;
    packet_cursor += sizeof(POLY_FT4);
    if (selection == 2 || selection == 10) {
        polygon->r0 = 0x7f;
        gMainSelBoardHeaderQuad->g0 = 0x7f;
        gMainSelBoardHeaderQuad->b0 = 0x7f;
    } else if (selection == 11) {
        polygon->r0 = 0x32;
        gMainSelBoardHeaderQuad->g0 = 0x32;
        gMainSelBoardHeaderQuad->b0 = 0x32;
    } else {
        polygon->r0 = 0x4c;
        gMainSelBoardHeaderQuad->g0 = 0x4c;
        gMainSelBoardHeaderQuad->b0 = 0x4c;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->address = ordering_table->org[8188].p;
    ordering_table->org[8188].p = (unsigned int)gMainSelBoardHeaderQuad;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067168
PACKET *MainSelDrawBoardHeading(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelBoardHeaderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
    gMainSelBoardHeaderQuad->code = 0x2c;
    gMainSelBoardHeaderQuad->tpage = GetTPage(0, 0, 0x180, 0);
    packet_cursor += sizeof(POLY_FT4);
    gMainSelBoardHeaderQuad->clut = GetClut(0x360, 0x1d2);
    gMainSelBoardHeaderQuad->u0 = 0xd0;
    gMainSelBoardHeaderQuad->v0 = 0x64;
    gMainSelBoardHeaderQuad->u1 = 0xf8;
    gMainSelBoardHeaderQuad->v1 = 0x64;
    gMainSelBoardHeaderQuad->u2 = 0xd0;
    gMainSelBoardHeaderQuad->v2 = 0x74;
    gMainSelBoardHeaderQuad->u3 = 0xf8;
    gMainSelBoardHeaderQuad->v3 = 0x74;
    polygon = gMainSelBoardHeaderQuad;
    polygon->x0 = 0x5a;
    polygon->y0 = screen_y + 0x58;
    polygon->x1 = 0x82;
    polygon->y1 = screen_y + 0x58;
    polygon->x2 = 0x5a;
    polygon->y2 = screen_y + 0x68;
    polygon->x3 = 0x82;
    polygon->y3 = screen_y + 0x68;
    polygon->r0 = 0x7f;
    gMainSelBoardHeaderQuad->g0 = 0x7f;
    gMainSelBoardHeaderQuad->b0 = 0x7f;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardHeaderQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[8188].p;
    ordering_table->org[8188].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006733C
PACKET *MainSelDrawBoardStats(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    char text[16];
    SelectionStatTable scores = gMainSelBoardScores;
    SelectionStatTable speeds = gMainSelBoardSpeeds;
    SelectionStatTable distances = gMainSelBoardDistances;
    SelectionTimeTable times = gMainSelBoardTimes;
    unsigned int stat_value;
    unsigned int limit;
    unsigned int total_time;
    short row;

    if (gMainSelPreviousBoard != gMainSelSelectedBoard) {
        gMainSelBoardStatTotal = 0;
        gMainSelPreviousBoard = gMainSelSelectedBoard;
    }
    stat_value = gMainSelBoardStatTotal * 3;
    if ((unsigned int)scores.values[gMainSelSelectedBoard] < stat_value)
        stat_value = scores.values[gMainSelSelectedBoard];
    sprintf(text, gMainSelScoreFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x100, (short)(screen_y + 0x17), 1, 1);

    stat_value = gMainSelBoardStatTotal >> 3;
    if ((unsigned int)speeds.values[gMainSelSelectedBoard] < stat_value)
        stat_value = speeds.values[gMainSelSelectedBoard];
    sprintf(text, gMainSelSpeedFormat, (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x108, (short)(screen_y + 0x2b), 1, 1);

    stat_value = gMainSelBoardStatTotal / 9;
    if ((unsigned int)distances.values[gMainSelSelectedBoard] < stat_value)
        stat_value = distances.values[gMainSelSelectedBoard];
    sprintf(text, gMainSelSpeedFormat, (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x108, (short)(screen_y + 0x3f), 1, 1);

    stat_value = gMainSelBoardStatTotal * 70;
    if (gGameState.records[gMainSelSelectedBoard].time[0].value < stat_value)
        stat_value = gGameState.records[gMainSelSelectedBoard].time[0].value;
    sprintf(text, gMainSelTimeFormat, (short)(stat_value / 60000), (short)(stat_value / 1000 - (stat_value / 60000) * 60), (short)(stat_value % 1000));
    row = screen_y + 0x6f;
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0xf5, row, 1, 1);
    if (((int)(*(unsigned short *)&gGameState.settings.values[10]) >> gMainSelSelectedBoard) & 1)
        packet_cursor = MainSelDrawStatIcons(ordering_tables, packet_cursor, row);

    stat_value = gMainSelBoardStatTotal * 2;
    limit = (short)gGameState.records[gMainSelSelectedBoard].score[0].value;
    if (limit < stat_value)
        stat_value = limit;
    sprintf(text, gMainSelScoreFormat, (short)stat_value);
    row = screen_y + 0x80;
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0xfb, row, 1, 1);
    if (((int)(*(unsigned short *)&gGameState.settings.values[11]) >> gMainSelSelectedBoard) & 1)
        packet_cursor = MainSelDrawStatIcons(ordering_tables, packet_cursor, row);

    stat_value = gMainSelBoardStatTotal * 2;
    limit = (short)gGameState.records[gMainSelSelectedBoard].trick[0].value;
    if (limit < stat_value)
        stat_value = limit;
    sprintf(text, gMainSelScoreFormat, (short)stat_value);
    row = screen_y + 0x92;
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0xfb, row, 1, 1);
    if (((int)(*(unsigned short *)&gGameState.settings.values[12]) >> gMainSelSelectedBoard) & 1)
        packet_cursor = MainSelDrawStatIcons(ordering_tables, packet_cursor, row);

    stat_value = gMainSelBoardStatTotal * 70;
    total_time = times.values[gMainSelSelectedBoard][0] * 60000 + times.values[gMainSelSelectedBoard][1] * 1000 + times.values[gMainSelSelectedBoard][2];
    if (total_time < stat_value)
        stat_value = total_time;
    sprintf(text, gMainSelTimeFormat, (short)(stat_value / 60000), (short)(stat_value / 1000 - (stat_value / 60000) * 60), (short)(stat_value % 1000));
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0xe3, (short)(screen_y + 0xb8), 1, 1);
    gMainSelBoardStatTotal += 0x100;
    if (gMainSelBoardStatTotal > 360000)
        gMainSelBoardStatTotal = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067B8C
PACKET *MainSelDrawStatBars(GsOT *ordering_tables, PACKET *packet_cursor, short y_offset)
{
    POLY_FT4 *quad_cursor = (POLY_FT4 *)packet_cursor;
    short page_x[3];
    short page_y[3];
    short clut_x[3];
    short clut_y[3];
    short texture_u[3];
    short texture_v[3];
    short width[3];
    short height[3];
    short x[3];
    short y[3];
    short buffer_index;
    short bar_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1d4;
    texture_u[0] = 0;
    texture_v[0] = 0;
    x[0] = 0x30;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x46;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x320;
    clut_y[1] = 0x1d4;
    texture_u[1] = 0;
    texture_v[1] = 0x46;
    x[1] = 0x30;
    y[1] = -0x22;
    width[1] = 0x68;
    height[1] = 0x50;
    page_x[2] = 0x180;
    page_y[2] = 0;
    clut_x[2] = 0x330;
    clut_y[2] = 0x1d4;
    texture_u[2] = 0;
    texture_v[2] = 0x96;
    x[2] = 0x30;
    y[2] = 0x2e;
    width[2] = 0x68;
    height[2] = 0x22;
    buffer_index = GsGetActiveBuff();
    bar_index = 0;
    do {
        gMainSelBoardHeaderQuad = quad_cursor++;
        *((unsigned char *)gMainSelBoardHeaderQuad + 3) = 9;
        gMainSelBoardHeaderQuad->code = 0x2c;
        gMainSelBoardHeaderQuad->tpage = GetTPage(0, 0, page_x[bar_index], page_y[bar_index]);
        gMainSelBoardHeaderQuad->clut = GetClut(clut_x[bar_index], clut_y[bar_index]);
        gMainSelBoardHeaderQuad->u0 = texture_u[bar_index];
        gMainSelBoardHeaderQuad->v0 = texture_v[bar_index];
        gMainSelBoardHeaderQuad->u1 = texture_u[bar_index] + width[bar_index];
        gMainSelBoardHeaderQuad->v1 = texture_v[bar_index];
        gMainSelBoardHeaderQuad->u2 = texture_u[bar_index];
        gMainSelBoardHeaderQuad->v2 = texture_v[bar_index] + height[bar_index];
        gMainSelBoardHeaderQuad->u3 = texture_u[bar_index] + width[bar_index];
        gMainSelBoardHeaderQuad->v3 = texture_v[bar_index] + height[bar_index];
        polygon = gMainSelBoardHeaderQuad;
        polygon->x0 = x[bar_index];
        polygon->y0 = y[bar_index] + y_offset;
        polygon->x1 = x[bar_index] + width[bar_index];
        polygon->y1 = y[bar_index] + y_offset;
        polygon->x2 = x[bar_index];
        polygon->y2 = y_offset + (y[bar_index] + height[bar_index]);
        polygon->x3 = x[bar_index] + width[bar_index];
        polygon->y3 = y_offset + (y[bar_index] + height[bar_index]);
        polygon->r0 = 0x7f;
        gMainSelBoardHeaderQuad->g0 = 0x7f;
        gMainSelBoardHeaderQuad->b0 = 0x7f;
        ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
        linked = gMainSelBoardHeaderQuad;
        ((PrimitiveTag *)linked)->address = ordering_table->org[8188].p;
        ordering_table->org[8188].p = (unsigned int)linked;
        bar_index++;
    } while (bar_index < 3);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067EF8
PACKET *MainSelDrawBoardResults(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    char text[16];
    SelectionResultTable scores = gMainSelBoardResultScores;
    SelectionResultTable speeds = gMainSelBoardResultSpeeds;
    unsigned int stat_value;
    unsigned int limit;

    if (gMainSelPreviousBoard != gMainSelSelectedBoard) {
        gMainSelBoardResultTotal = 0;
        gMainSelPreviousBoard = gMainSelSelectedBoard;
    }
    stat_value = gMainSelBoardResultTotal >> 3;
    if (gGameState.mode == 0)
        limit = scores.values[gMainSelBoardNameIndices[(short)gMainSelBoardOffset] - 10];
    else
        limit = scores.values[gMainSelSelectedBoard - (short)gMainSelBoardOffset];
    if (limit < stat_value)
        stat_value = limit;
    sprintf(text, gMainSelScoreFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x100, (short)(screen_y + 0x17), 1, 1);

    stat_value = gMainSelBoardResultTotal / 12;
    if (gGameState.mode == 0)
        limit = speeds.values[gMainSelBoardNameIndices[(short)gMainSelBoardOffset] - 10];
    else
        limit = speeds.values[gMainSelSelectedBoard - (short)gMainSelBoardOffset];
    if (limit < stat_value)
        stat_value = limit;
    sprintf(text, gMainSelSpeedFormat, (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x108, (short)(screen_y + 0x2b), 1, 1);

    sprintf(text, gMainSelMissingResultText);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x108, (short)(screen_y + 0x3f), 1, 1);

    stat_value = gMainSelBoardResultTotal / 6;
    if (gGameState.mode == 0) {
        limit = gMainSelBoardNameIndices[(short)gMainSelBoardOffset];
        limit -= 10;
    }
    else
        limit = gMainSelSelectedBoard - (short)gMainSelBoardOffset;
    limit = (short)((struct CardGameResult *)gGameState.results)[limit].words[0];
    if (limit < stat_value)
        stat_value = limit;
    sprintf(text, gMainSelScoreFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0xf8, (short)(screen_y + 0x65), 1, 1);
    gMainSelBoardResultTotal += 0x100;
    if (gMainSelBoardResultTotal > 360000)
        gMainSelBoardResultTotal = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800682DC
PACKET *MainSelDrawResultBars(GsOT *ordering_tables, PACKET *packet_cursor, short y_offset)
{
    POLY_FT4 *quad_cursor = (POLY_FT4 *)packet_cursor;
    short page_x[2];
    short page_y[2];
    short clut_x[2];
    short clut_y[2];
    short texture_u[2];
    short texture_v[2];
    short width[2];
    short height[2];
    short x[2];
    short y[2];
    short buffer_index;
    short bar_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1d4;
    texture_u[0] = 0;
    texture_v[0] = 0;
    x[0] = 0x30;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x46;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x340;
    clut_y[1] = 0x1d0;
    texture_u[1] = 0x68;
    texture_v[1] = 0x96;
    x[1] = 0x30;
    y[1] = -0x22;
    width[1] = 0x68;
    height[1] = 0x22;
    buffer_index = GsGetActiveBuff();
    bar_index = 0;
    do {
        gMainSelBoardHeaderQuad = quad_cursor++;
        *((unsigned char *)gMainSelBoardHeaderQuad + 3) = 9;
        gMainSelBoardHeaderQuad->code = 0x2c;
        gMainSelBoardHeaderQuad->tpage = GetTPage(0, 0, page_x[bar_index], page_y[bar_index]);
        gMainSelBoardHeaderQuad->clut = GetClut(clut_x[bar_index], clut_y[bar_index]);
        gMainSelBoardHeaderQuad->u0 = texture_u[bar_index];
        gMainSelBoardHeaderQuad->v0 = texture_v[bar_index];
        gMainSelBoardHeaderQuad->u1 = texture_u[bar_index] + width[bar_index];
        gMainSelBoardHeaderQuad->v1 = texture_v[bar_index];
        gMainSelBoardHeaderQuad->u2 = texture_u[bar_index];
        gMainSelBoardHeaderQuad->v2 = texture_v[bar_index] + height[bar_index];
        gMainSelBoardHeaderQuad->u3 = texture_u[bar_index] + width[bar_index];
        gMainSelBoardHeaderQuad->v3 = texture_v[bar_index] + height[bar_index];
        polygon = gMainSelBoardHeaderQuad;
        polygon->x0 = x[bar_index];
        polygon->y0 = y[bar_index] + y_offset;
        polygon->x1 = x[bar_index] + width[bar_index];
        polygon->y1 = y[bar_index] + y_offset;
        polygon->x2 = x[bar_index];
        polygon->y2 = y_offset + (y[bar_index] + height[bar_index]);
        polygon->x3 = x[bar_index] + width[bar_index];
        polygon->y3 = y_offset + (y[bar_index] + height[bar_index]);
        polygon->r0 = 0x7f;
        gMainSelBoardHeaderQuad->g0 = 0x7f;
        gMainSelBoardHeaderQuad->b0 = 0x7f;
        ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
        linked = gMainSelBoardHeaderQuad;
        ((PrimitiveTag *)linked)->address = ordering_table->org[8188].p;
        ordering_table->org[8188].p = (unsigned int)linked;
        bar_index++;
    } while (bar_index < 2);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068618
PACKET *MainSelDrawScaledBoardValue(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    char text[16];
    unsigned int stat_value;
    short row;

    stat_value = gMainSelScaledBoardValue / 10;
    if (stat_value > 800)
        stat_value = 800;
    sprintf(text, gMainSelThreeDigitFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x10a, (short)(screen_y + 0x1a), 1, 1);

    stat_value = gMainSelScaledBoardValue / 120;
    if (stat_value > 20)
        stat_value = 20;
    sprintf(text, gMainSelTwoDigitFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x112, (short)(screen_y + 0x32), 1, 1);

    stat_value = gMainSelScaledBoardValue / 33;
    if (stat_value > 83)
        stat_value = 83;
    sprintf(text, gMainSelTwoDigitFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x112, (short)(screen_y + 0x4a), 1, 1);

    stat_value = gMainSelScaledBoardValue / 120;
    if (stat_value > 20)
        stat_value = 20;
    sprintf(text, gMainSelTwoDigitFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x115, (short)(screen_y + 0x62), 1, 1);

    stat_value = gMainSelScaledBoardValue / 100;
    if (stat_value > 26)
        stat_value = 26;
    sprintf(text, gMainSelTwoDigitFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x112, (short)(screen_y + 0x7c), 1, 1);

    stat_value = gMainSelScaledBoardValue / 350;
    if (stat_value > 7)
        stat_value = 7;
    sprintf(text, gMainSelFractionFormat, (short)stat_value);
    row = screen_y + 0x93;
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0xf6, row, 1, 1);

    stat_value = gMainSelScaledBoardValue / 36;
    if (stat_value > 85)
        stat_value = 85;
    sprintf(text, gMainSelTwoDigitFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x120, row, 1, 1);

    stat_value = gMainSelScaledBoardValue / 6;
    if ((unsigned int)(short)(*(struct CardGameProgress *)&gGameState.progress).words[0] < stat_value)
        stat_value = (short)(*(struct CardGameProgress *)&gGameState.progress).words[0];
    sprintf(text, gMainSelSpeedFormat, (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0xf8, (short)(screen_y + 0xb5), 1, 1);
    gMainSelScaledBoardValue += 0x100;
    if (gMainSelScaledBoardValue > 360000)
        gMainSelScaledBoardValue = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068A4C
PACKET *MainSelDrawBoardGauge(GsOT *ordering_tables, PACKET *packet_cursor, short y_offset)
{
    POLY_FT4 *quad_cursor = (POLY_FT4 *)packet_cursor;
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short width[4];
    short height[4];
    short x[4];
    short y[4];
    short buffer_index;
    short bar_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x330;
    clut_y[0] = 0x1d0;
    texture_u[0] = 0x68;
    texture_v[0] = 0;
    x[0] = 0x30;
    y[0] = -0x68;
    width[0] = 0x68;
    height[0] = 0x96;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x340;
    clut_y[1] = 0x1d0;
    texture_u[1] = 0x68;
    texture_v[1] = 0x96;
    x[1] = 0x30;
    y[1] = 0x2e;
    width[1] = 0x68;
    height[1] = 0x22;
    buffer_index = GsGetActiveBuff();
    bar_index = 0;
    do {
        gMainSelBoardHeaderQuad = quad_cursor++;
        *((unsigned char *)gMainSelBoardHeaderQuad + 3) = 9;
        gMainSelBoardHeaderQuad->code = 0x2c;
        gMainSelBoardHeaderQuad->tpage = GetTPage(0, 0, page_x[bar_index], page_y[bar_index]);
        gMainSelBoardHeaderQuad->clut = GetClut(clut_x[bar_index], clut_y[bar_index]);
        gMainSelBoardHeaderQuad->u0 = texture_u[bar_index];
        gMainSelBoardHeaderQuad->v0 = texture_v[bar_index];
        gMainSelBoardHeaderQuad->u1 = texture_u[bar_index] + width[bar_index];
        gMainSelBoardHeaderQuad->v1 = texture_v[bar_index];
        gMainSelBoardHeaderQuad->u2 = texture_u[bar_index];
        gMainSelBoardHeaderQuad->v2 = texture_v[bar_index] + height[bar_index];
        gMainSelBoardHeaderQuad->u3 = texture_u[bar_index] + width[bar_index];
        gMainSelBoardHeaderQuad->v3 = texture_v[bar_index] + height[bar_index];
        polygon = gMainSelBoardHeaderQuad;
        polygon->x0 = x[bar_index];
        polygon->y0 = y[bar_index] + y_offset;
        polygon->x1 = x[bar_index] + width[bar_index];
        polygon->y1 = y[bar_index] + y_offset;
        polygon->x2 = x[bar_index];
        polygon->y2 = y_offset + (y[bar_index] + height[bar_index]);
        polygon->x3 = x[bar_index] + width[bar_index];
        polygon->y3 = y_offset + (y[bar_index] + height[bar_index]);
        polygon->r0 = 0x7f;
        gMainSelBoardHeaderQuad->g0 = 0x7f;
        gMainSelBoardHeaderQuad->b0 = 0x7f;
        ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
        linked = gMainSelBoardHeaderQuad;
        ((PrimitiveTag *)linked)->address = ordering_table->org[8188].p;
        ordering_table->org[8188].p = (unsigned int)linked;
        bar_index++;
    } while (bar_index < 2);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068D80
PACKET *MainSelDrawCappedBoardValue(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    char text[16];
    unsigned int stat_value;

    stat_value = gMainSelCappedBoardValue * 3;
    if (stat_value > 7833)
        stat_value = 7833;
    sprintf(text, gMainSelFourDigitFormat, (short)stat_value);
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x108, (short)(screen_y + 0x17), 1, 1);

    stat_value = gMainSelCappedBoardValue >> 3;
    if (stat_value > 360)
        stat_value = 360;
    sprintf(text, gMainSelSpeedFormat, (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x108, (short)(screen_y + 0x2b), 1, 1);

    stat_value = gMainSelCappedBoardValue / 9;
    if (stat_value > 124)
        stat_value = 124;
    sprintf(text, gMainSelSpeedFormat, (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, text, 0x108, (short)(screen_y + 0x3f), 1, 1);

    gMainSelCappedBoardValue += 0x100;
    if (gMainSelCappedBoardValue > 360000)
        gMainSelCappedBoardValue = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068FB0
PACKET *MainSelDrawBoardPanelStrip(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelBoardHeaderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
    gMainSelBoardHeaderQuad->code = 0x2c;
    gMainSelBoardHeaderQuad->tpage = GetTPage(0, 0, 0x180, 0);
    packet_cursor += sizeof(POLY_FT4);
    gMainSelBoardHeaderQuad->clut = GetClut(0x300, 0x1d4);
    gMainSelBoardHeaderQuad->u0 = 0;
    gMainSelBoardHeaderQuad->v0 = 0;
    gMainSelBoardHeaderQuad->u1 = 0x68;
    gMainSelBoardHeaderQuad->v1 = 0;
    gMainSelBoardHeaderQuad->u2 = 0;
    gMainSelBoardHeaderQuad->v2 = 0x46;
    gMainSelBoardHeaderQuad->u3 = 0x68;
    gMainSelBoardHeaderQuad->v3 = 0x46;
    polygon = gMainSelBoardHeaderQuad;
    polygon->x0 = 0x30;
    polygon->y0 = screen_y - 0x68;
    polygon->x1 = 0x98;
    polygon->y1 = screen_y - 0x68;
    polygon->x2 = 0x30;
    polygon->y2 = screen_y - 0x22;
    polygon->x3 = 0x98;
    polygon->y3 = screen_y - 0x22;
    polygon->r0 = 0x7f;
    gMainSelBoardHeaderQuad->g0 = 0x7f;
    gMainSelBoardHeaderQuad->b0 = 0x7f;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardHeaderQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[8188].p;
    ordering_table->org[8188].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006917C
PACKET *MainSelDrawStatIcons(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    *(PACKET **)&gMainSelBoardHeaderQuad = packet_cursor;
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
    gMainSelBoardHeaderQuad->code = 0x2c;
    gMainSelBoardHeaderQuad->tpage = GetTPage(0, 0, 0x140, 0);
    packet_cursor += sizeof(POLY_FT4);
    gMainSelBoardHeaderQuad->clut = GetClut(0x320, 0x1d0);
    gMainSelBoardHeaderQuad->r0 = 0x7f;
    gMainSelBoardHeaderQuad->g0 = 0x7f;
    gMainSelBoardHeaderQuad->b0 = 0x7f;
    gMainSelBoardHeaderQuad->u0 = 0x50;
    gMainSelBoardHeaderQuad->v0 = 0xe0;
    gMainSelBoardHeaderQuad->u1 = 0x60;
    gMainSelBoardHeaderQuad->v1 = 0xe0;
    gMainSelBoardHeaderQuad->u2 = 0x50;
    gMainSelBoardHeaderQuad->v2 = 0xf0;
    gMainSelBoardHeaderQuad->u3 = 0x60;
    gMainSelBoardHeaderQuad->v3 = 0xf0;
    polygon = gMainSelBoardHeaderQuad;
    polygon->x0 = 0x28;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = 0x38;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = 0x28;
    polygon->y2 = screen_y - 0x68;
    polygon->x3 = 0x38;
    polygon->y3 = screen_y - 0x68;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[8187].p;
    ordering_table->org[8187].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80069350
void MainSelDrawBoardModel(GsOT *ordering_tables, VECTOR *position, SVECTOR *rotation)
{
    short buffer_index;
    MATRIX matrix;
    MATRIX light_matrix;

    buffer_index = GsGetActiveBuff();
    MainSelSetModelLights((GsF_LIGHT *)gMainSelBoardLights[gMainSelSelectedBoard - (short)gMainSelBoardOffset], 4);
    matrix = gIdentityMatrix;
    RotMatrix(rotation, &matrix);
    TransMatrix(&matrix, position);
    gMainSelBoardCoordinates[gMainSelSelectedBoard - (short)gMainSelBoardOffset].coord = matrix;
    gMainSelBoardCoordinates[gMainSelSelectedBoard - (short)gMainSelBoardOffset].flg = 0;
    GsGetLs(&gMainSelBoardCoordinates[gMainSelSelectedBoard - (short)gMainSelBoardOffset], &light_matrix);
    GsSetLsMatrix(&light_matrix);
    GsSetLightMatrix(&light_matrix);
    GsSortObject4(&gMainSelBoardObjects[gMainSelSelectedBoard - (short)gMainSelBoardOffset], &ordering_tables[buffer_index], 1,
                  (unsigned long *)0x1F800000);
}

// FUNCTION: MAIN_SEL.BIN:0x80069534
int MainSelUpdateBoardTexture(short texture_mode)
{
    short result;
    RECT rectangle;
    short steps;
    short word;
    short pixel;
    short step;
    int color;
    int delta;

    rectangle.x = 0x300;
    rectangle.y = 0x1C6;
    rectangle.h = 1;
    rectangle.w = 0x100;
    if (gMainSelBoardTexturePhase == 5) {
        StoreImage(&rectangle, gMainSelBoardTextureBackup);
        DrawSync(0);
        gMainSelBoardTexturePhase = 0;
    }
    if (texture_mode == 1) {
        steps = 4 - gMainSelBoardTexturePhase;
    } else {
        steps = gMainSelBoardTexturePhase;
    }
    for (word = 0; word < 256; word++) {
        gMainSelBoardTextureBuffer[word] = 0;
        for (pixel = 0; pixel < 2; pixel++) {
            color = gMainSelBoardTextureBackup[word] << (pixel * 16);
            if (color & 0xFFFF0000) {
                color &= 0x7C000000;
                delta = -color / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                gMainSelBoardTextureBuffer[word] |= (color & 0x7C000000) >> (pixel * 16);
                color = (gMainSelBoardTextureBackup[word] << (pixel * 16)) & 0x03E00000;
                delta = (0x02000000 - color) / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                gMainSelBoardTextureBuffer[word] |= (color & 0x03E00000) >> (pixel * 16);
                color = (gMainSelBoardTextureBackup[word] << (pixel * 16)) & 0x001F0000;
                delta = -color / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                gMainSelBoardTextureBuffer[word] |= (color & 0x001F0000) >> (pixel * 16);
            }
        }
    }
    gMainSelBoardTexturePhase++;
    if (gMainSelBoardTexturePhase >= 5) {
        LoadImage(&rectangle, gMainSelBoardTextureBackup);
        result = 0;
    } else {
        LoadImage(&rectangle, gMainSelBoardTextureBuffer);
        result = texture_mode;
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x80069814
void MainSelSetModelLights(GsF_LIGHT *lights, short ambient_divisor)
{
    short light_index;
    int ambient;

    light_index = 0;
    do {
        GsSetFlatLight(light_index, &lights[light_index]);
        light_index++;
    } while (light_index < 3);
    ambient = 0x1000 / ambient_divisor;
    GsSetAmbient(ambient, ambient, ambient);
}

// FUNCTION: MAIN_SEL.BIN:0x8006A660
void MainSelRunBoardSelection(GsOT *ordering_tables, short player_index)
{
    short result;
    unsigned short selection;

    gMainSelMeshPanelRect.x = 38;
    gMainSelMeshPanelRect.y = -53;
    gMainSelMeshPanelRect.w = 120;
    gMainSelMeshPanelRect.h = 32;
    gMainSelBoardChoice[0] = (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board));
    gMainSelBoardOption[0] = (*(volatile unsigned short *)&gGameState.players[0].extra);
    gMainSelBoardChoice[1] = gGameState.players[1].board;
    gMainSelBoardOption[1] = (*(struct SelectionHalfwords *)&gGameState.players[1].board_option).high;
    for (;;) {
        gMainSelBoardQuad = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, 11);
        gPacketCursor = (PACKET *)(gMainSelBoardQuad + 1);
        ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
        gMainSelBoardQuad->code = 0x2c;
        gMainSelBoardQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelBoardQuad->clut = GetClut(0x300, 0x1c3);
        gMainSelBoardQuad->u0 = 0;
        gMainSelBoardQuad->v0 = 40;
        gMainSelBoardQuad->u1 = 119;
        gMainSelBoardQuad->v1 = 40;
        gMainSelBoardQuad->u2 = 0;
        gMainSelBoardQuad->v2 = 71;
        gMainSelBoardQuad->u3 = 119;
        gMainSelBoardQuad->v3 = 71;
        if ((short)MainSelAnimateSelectionQuad(ordering_tables, &gMainSelMeshPanelRect, 0, 2, gMainSelBoardQuad) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(ordering_tables);
    }
    MainSelPresentSelectionFrame(ordering_tables);
    for (;;) {
        result = func_8006AF98(ordering_tables, player_index);
        if (result == 0) {
            break;
        }
        result = MainSelRunMeshSelection(ordering_tables, player_index);
        if (result == 1) {
            break;
        }
    }
    if (result != 0) {
        (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) = gMainSelBoardChoice[0];
        (*(volatile unsigned short *)&gGameState.players[0].extra) = gMainSelBoardOption[0];
        gGameState.players[1].board = gMainSelBoardChoice[1];
        (*(struct SelectionHalfwords *)&gGameState.players[1].board_option).high = gMainSelBoardOption[1];
    }
    result = 0;
    selection = 11;
    gMainSelMeshPanelRect.x = 38;
    gMainSelMeshPanelRect.y = -53;
    gMainSelMeshPanelRect.w = 120;
    gMainSelMeshPanelRect.h = 32;
    for (;;) {
        gMainSelBoardQuad = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, selection);
        gPacketCursor = (PACKET *)(gMainSelBoardQuad + 1);
        ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
        gMainSelBoardQuad->code = 0x2c;
        gMainSelBoardQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelBoardQuad->clut = GetClut(0x300, 0x1c3);
        gMainSelBoardQuad->u0 = 0;
        gMainSelBoardQuad->v0 = 40;
        gMainSelBoardQuad->u1 = 119;
        gMainSelBoardQuad->v1 = 40;
        gMainSelBoardQuad->u2 = 0;
        gMainSelBoardQuad->v2 = 71;
        gMainSelBoardQuad->u3 = 119;
        gMainSelBoardQuad->v3 = 71;
        if (result != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(ordering_tables);
                return;
            }
        } else {
            result = MainSelAnimateSelectionQuad(ordering_tables, &gMainSelMeshPanelRect, 1, 2, gMainSelBoardQuad);
        }
        MainSelPresentSelectionFrame(ordering_tables);
        if (result != 0) {
            selection = 8;
        }
    }
}
// FUNCTION: MAIN_SEL.BIN:0x8006AA78
void MainSelInitializeSelectionMesh(unsigned long *assets)
{
    SelectionVertexTable vertices;
    SelectionQuadTable quads;
    SelectionQuadPairs pairs;
    short mesh_vertex_position_index;
    short inner_index;
    int color64;
    int color127;
    int code;
    unsigned long *buffer;

    vertices = gMainSelMeshVertices;
    quads = gMainSelMeshQuads;
    pairs = gMainSelMeshQuadPairs;
    for (mesh_vertex_position_index = 0; mesh_vertex_position_index < 6; mesh_vertex_position_index++) {
        gMainSelMeshVertexPositions[mesh_vertex_position_index][0] = vertices.values[mesh_vertex_position_index][0];
        gMainSelMeshVertexPositions[mesh_vertex_position_index][1] = vertices.values[mesh_vertex_position_index][1];
        gMainSelMeshVertexPositions[mesh_vertex_position_index][2] = vertices.values[mesh_vertex_position_index][2];
    }
    color64 = 64;
    color127 = 127;
    code = 96;
    gMainSelMeshTint1Red = color64;
    gMainSelMeshTint2Red = 0;
    gMainSelMeshTint1Green = color127;
    gMainSelMeshTint3Red = code;
    gMainSelMeshTint3Blue = code;
    gMainSelMeshTint2Green = 0;
    gMainSelMeshTint1Blue = color127;
    gMainSelMeshTint2Blue = color127;
    gMainSelMeshTint4Red = 0;
    gMainSelMeshTint3Green = color127;
    gMainSelMeshTint4Green = color127;
    gMainSelMeshTint4Blue = 0;
    gMainSelMeshTint5Red = 192;
    gMainSelMeshTint6Red = color127;
    gMainSelMeshTint5Green = color64;
    gMainSelMeshTint6Green = 0;
    gMainSelMeshTint5Blue = color64;
    gMainSelMeshTint6Blue = 0;
    for (mesh_vertex_position_index = 0; mesh_vertex_position_index < 3; mesh_vertex_position_index++) {
        for (inner_index = 0; inner_index < 4; inner_index++) {
            gMainSelMeshQuadVertices[mesh_vertex_position_index][inner_index][0] = quads.values[mesh_vertex_position_index][inner_index][0];
            gMainSelMeshQuadVertices[mesh_vertex_position_index][inner_index][1] = quads.values[mesh_vertex_position_index][inner_index][1];
            gMainSelMeshQuadVertices[mesh_vertex_position_index][inner_index][2] = quads.values[mesh_vertex_position_index][inner_index][2];
        }
        gMainSelMeshPairs[mesh_vertex_position_index][0] = pairs.values[mesh_vertex_position_index][0];
        gMainSelMeshPairs[mesh_vertex_position_index][1] = pairs.values[mesh_vertex_position_index][1];
    }
    gMainSelFirstMeshIndex[1] = 1;
    gMainSelFirstMeshIndex[0] = 0;
    gMainSelFirstMeshIndex[2] = 2;
    /* The legacy setup touches 22 contiguous slots, including the triangle pointer. */
    for (mesh_vertex_position_index = 0; mesh_vertex_position_index < 22; mesh_vertex_position_index++) {
        (*(unsigned long **)((unsigned long)gMainSelMeshBuffers + mesh_vertex_position_index * sizeof(unsigned long *))) = AllocateFromHeapStart(0x2300);
        gMainSelMeshTriangleCounts[mesh_vertex_position_index] = func_800705F0(assets + assets[1], (*(unsigned long **)((unsigned long)gMainSelMeshBuffers + mesh_vertex_position_index * sizeof(unsigned long *))), mesh_vertex_position_index);
    }
    buffer = AllocateFromHeapStart(0x1b80);
    gMainSelFirstTriangleBuffer = buffer;
    gMainSelMeshTriangleCounts[21] = MainSelReadModelTriangles(assets + *(int *)((char *)assets + 8), buffer, 21);
    buffer = AllocateFromHeapStart(0x1b80);
    gMainSelSecondMeshBuffer = buffer;
    gMainSelSecondMeshQuadCount = MainSelReadModelTriangles(assets + *(int *)((char *)assets + 12), buffer, 22);
    if ((gGameState.mode == 2 || gGameState.mode == 5 || (unsigned int)(gGameState.mode - 7) < 2) && gGameState.audio.music_volume != -1) {
        gMainSelThirdMeshBuffer = AllocateFromHeapStart(0x2300);
        gMainSelThirdMeshQuadCount = MainSelReadModelQuads(assets + assets[4], gMainSelThirdMeshBuffer);
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8006CB9C
short MainSelRunMeshSelection(GsOT *ordering_tables, short player_index)
{
    POLY_FT4 *quad;
    short vertices[6][3];
    SelectionMotionWeights weights = gMainSelMotionWeights;
    SelectionMotionDeltas deltas = gMainSelMotionDeltas;
    VECTOR position;
    SVECTOR rotation;
    SVECTOR scale;
    short result;
    short first;
    short motion;
    short frame;
    short mesh_pair_index;

    rotation.vx = 0;
    rotation.vy = 0;
    rotation.vz = 0;
    scale.vx = 0;
    scale.vy = 0;
    scale.vz = 256;
    for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
        vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][0] = gMainSelMeshVertexPositions[mesh_pair_index][0];
        vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][1] = gMainSelMeshVertexPositions[mesh_pair_index][1];
        vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][2] = gMainSelMeshVertexPositions[mesh_pair_index][2];
    }
    motion = 0;
    frame = 0;
    result = 0;
    first = (*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6;
    while (1) {
        gPacketCursor = MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, 12);
        if (*((short *)gMainSelBoardOption + player_index) != 23 && *((short *)gMainSelBoardOption + player_index) < 18)
            gPacketCursor = MainSelDrawMeshSelection(ordering_tables, gPacketCursor, 10);
        if (*((short *)gMainSelBoardOption + player_index) == 23)
            gPacketCursor = MainSelDrawMeshMarker(ordering_tables, gPacketCursor, 32, 88, 10);
        else
            gPacketCursor = MainSelDrawMeshItem(ordering_tables, gPacketCursor, 32, 88, 10, (short)(*(gMainSelBoardChoice + player_index) % 4));
        gPacketCursor = MainSelDrawMeshLabel(ordering_tables, gPacketCursor, 32, 64, 10, *(gMainSelBoardChoice + player_index) / 4);
        for (mesh_pair_index = 0; mesh_pair_index < 3; mesh_pair_index++) {
            gPacketCursor = MainSelDrawSelectionMarker(ordering_tables, gPacketCursor, gMainSelMeshPairs[mesh_pair_index][0], gMainSelMeshPairs[mesh_pair_index][1], *(gMainSelFirstMeshIndex + mesh_pair_index));
            gPacketCursor = func_8005C36C(ordering_tables, gPacketCursor, gMainSelMeshPairs[mesh_pair_index][0], gMainSelMeshPairs[mesh_pair_index][1],
                (short)(gMainSelMeshQuadVertices[*(gMainSelBoardChoice + player_index) / 4][(short)(*(gMainSelBoardChoice + player_index) % 4)][mesh_pair_index] * 9),
                1, &gMainSelMeshTint1Red + mesh_pair_index * 8);
        }
        for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
            if (*((short *)gMainSelBoardOption + player_index) == 23) {
                position.vx = gMainSelMeshVertexPositions[0][0];
                position.vy = gMainSelMeshVertexPositions[0][1];
                position.vz = gMainSelMeshVertexPositions[0][2];
                func_8006EFE4(ordering_tables, 50, *((short *)gMainSelBoardOption + player_index), player_index, &position, &rotation, &scale);
                break;
            }
            if (*((short *)gMainSelBoardOption + player_index) >= 18) {
                position.vx = gMainSelMeshVertexPositions[0][0];
                position.vy = gMainSelMeshVertexPositions[0][1];
                position.vz = gMainSelMeshVertexPositions[0][2];
                func_8006EFE4(ordering_tables, 50, *(gMainSelBoardChoice + player_index) / 4 + 18, player_index, &position, &rotation, &scale);
                break;
            }
            position.vx = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][0];
            position.vy = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][1];
            position.vz = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][2];
                func_8006EFE4(ordering_tables, 50, (short)((*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6 + *(gMainSelBoardChoice + player_index) / 4 * 6), player_index, &position, &rotation, &scale);
        }
        if (result != 0) {
            gPacketCursor = func_8006E9E0(ordering_tables, gPacketCursor, 16, 24, 10);
            gPacketCursor = MainSelDrawMeshHeading(ordering_tables, gPacketCursor);
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(ordering_tables);
                break;
            }
        } else {
            quad = (POLY_FT4 *)gPacketCursor;
            gPacketCursor = (PACKET *)(quad + 1);
            gMainSelBoardQuad = quad;
            ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
            gMainSelBoardQuad->code = 0x2c;
            gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
            gMainSelBoardQuad->clut = GetClut(0x360, 0x1c7);
            gMainSelBoardQuad->u0 = 80;
            gMainSelBoardQuad->v0 = 0;
            gMainSelBoardQuad->u1 = 160;
            gMainSelBoardQuad->v1 = 0;
            gMainSelBoardQuad->u2 = 80;
            gMainSelBoardQuad->v2 = 24;
            gMainSelBoardQuad->u3 = 160;
            gMainSelBoardQuad->v3 = 24;
            gMainSelMeshPanelRect.x = -80;
            gMainSelMeshPanelRect.y = -88;
            gMainSelMeshPanelRect.w = 120;
            gMainSelMeshPanelRect.h = 32;
            MainSelAnimateSelectionQuad(ordering_tables, &gMainSelMeshPanelRect, 1, 5, gMainSelBoardQuad);
            quad = (POLY_FT4 *)gPacketCursor;
            gPacketCursor = (PACKET *)(quad + 1);
            gMainSelBoardQuad = quad;
            ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
            gMainSelBoardQuad->code = 0x2c;
            gMainSelBoardQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
            gMainSelBoardQuad->clut = GetClut(0x300, 0x1c3);
            gMainSelBoardQuad->u0 = 0;
            gMainSelBoardQuad->v0 = 40;
            gMainSelBoardQuad->u1 = 119;
            gMainSelBoardQuad->v1 = 40;
            gMainSelBoardQuad->u2 = 0;
            gMainSelBoardQuad->v2 = 71;
            gMainSelBoardQuad->u3 = 119;
            gMainSelBoardQuad->v3 = 71;
            gMainSelMeshPanelRect.x = -144;
            gMainSelMeshPanelRect.y = -96;
            gMainSelMeshPanelRect.w = 120;
            gMainSelMeshPanelRect.h = 32;
            result = MainSelAnimateSelectionQuad(ordering_tables, &gMainSelMeshPanelRect, 1, 2, gMainSelBoardQuad);
        }
        MainSelPresentSelectionFrame(ordering_tables);
        rotation.vy += 96;
    }
    while (1) {
        MainSelScrollSelectionTexture();
        if (*((short *)gMainSelBoardOption + player_index) != 23 && *((short *)gMainSelBoardOption + player_index) < 18)
            gPacketCursor = MainSelDrawMeshSelection(ordering_tables, gPacketCursor, 10);
        gPacketCursor = MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, 12);
        gPacketCursor = func_8006E9E0(ordering_tables, gPacketCursor, 16, 24, 10);
        gPacketCursor = MainSelDrawMeshHeading(ordering_tables, gPacketCursor);
        if (motion == 0 && *((short *)gMainSelBoardOption + player_index) < 18) {
            gPacketCursor = MainSelDrawSelectionStrip(ordering_tables, gPacketCursor, 120, 140, 0);
            gPacketCursor = MainSelDrawSelectionStrip(ordering_tables, gPacketCursor, 184, 140, 1);
        }
        if (gGameState.mode == 3)
            gPacketCursor = MainSelDrawExpandingSelection(ordering_tables, gPacketCursor, 16, 32, 10, player_index, 1);
        if (*((short *)gMainSelBoardOption + player_index) == 23)
            gPacketCursor = MainSelDrawMeshMarker(ordering_tables, gPacketCursor, 32, 88, 10);
        else
            gPacketCursor = MainSelDrawMeshItem(ordering_tables, gPacketCursor, 32, 88, 10, (short)(*(gMainSelBoardChoice + player_index) % 4));
        gPacketCursor = MainSelDrawMeshLabel(ordering_tables, gPacketCursor, 32, 64, 10, *(gMainSelBoardChoice + player_index) / 4);
        for (mesh_pair_index = 0; mesh_pair_index < 3; mesh_pair_index++) {
            gPacketCursor = MainSelDrawSelectionMarker(ordering_tables, gPacketCursor, gMainSelMeshPairs[mesh_pair_index][0], gMainSelMeshPairs[mesh_pair_index][1], *(gMainSelFirstMeshIndex + mesh_pair_index));
            gPacketCursor = func_8005C36C(ordering_tables, gPacketCursor, gMainSelMeshPairs[mesh_pair_index][0], gMainSelMeshPairs[mesh_pair_index][1],
                (short)(gMainSelMeshQuadVertices[*(gMainSelBoardChoice + player_index) / 4][(short)(*(gMainSelBoardChoice + player_index) % 4)][mesh_pair_index] * 9),
                1, &gMainSelMeshTint1Red + mesh_pair_index * 8);
        }
        for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
            if (*((short *)gMainSelBoardOption + player_index) == 23) {
                position.vx = gMainSelMeshVertexPositions[0][0];
                position.vy = gMainSelMeshVertexPositions[0][1];
                position.vz = gMainSelMeshVertexPositions[0][2];
                func_8006EFE4(ordering_tables, 127, *((short *)gMainSelBoardOption + player_index), player_index, &position, &rotation, &scale);
                break;
            }
            if (*((short *)gMainSelBoardOption + player_index) >= 18) {
                position.vx = gMainSelMeshVertexPositions[0][0];
                position.vy = gMainSelMeshVertexPositions[0][1];
                position.vz = gMainSelMeshVertexPositions[0][2];
                func_8006EFE4(ordering_tables, 127, *(gMainSelBoardChoice + player_index) / 4 + 18, player_index, &position, &rotation, &scale);
                break;
            }
            position.vx = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][0];
            position.vy = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][1];
            position.vz = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][2];
            if (mesh_pair_index == 0 && motion == 0)
                func_8006EFE4(ordering_tables, 127, (short)(*((short *)gMainSelBoardOption + player_index) % 6 + *(gMainSelBoardChoice + player_index) / 4 * 6), player_index, &position, &rotation, &scale);
            else
                func_8006EFE4(ordering_tables, 50, (short)((*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6 + *(gMainSelBoardChoice + player_index) / 4 * 6), player_index, &position, &rotation, &scale);
        }
        MainSelPresentSelectionFrame(ordering_tables);
        rotation.vy += 96;
        if (motion != 0) {
            short (*step)[6][3] = deltas.values - 1;
            for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
                int delta_offset = motion * 36;
                vertices[(first + mesh_pair_index) % 6][0] += weights.values[frame] * ((short (*)[3])((char *)step + delta_offset))[mesh_pair_index][0] * 32;
                vertices[(first + mesh_pair_index) % 6][1] += weights.values[frame] * ((short (*)[3])((char *)step + delta_offset))[mesh_pair_index][1] * 5;
                vertices[(first + mesh_pair_index) % 6][2] += weights.values[frame] * ((short (*)[3])((char *)step + delta_offset))[mesh_pair_index][2] * 20;
            }
            frame++;
            if (frame == 10) {
                if (motion == 1) {
                    (*((short *)gMainSelBoardOption + player_index))++;
                    if (*((short *)gMainSelBoardOption + player_index) > *(gMainSelBoardChoice + player_index) / 4 * 6 + 5)
                        *((short *)gMainSelBoardOption + player_index) = *(gMainSelBoardChoice + player_index) / 4 * 6;
                    first++;
                    if (first > 5) first = 0;
                } else {
                    (*((short *)gMainSelBoardOption + player_index))--;
                    if (*((short *)gMainSelBoardOption + player_index) < *(gMainSelBoardChoice + player_index) / 4 * 6)
                        *((short *)gMainSelBoardOption + player_index) = *(gMainSelBoardChoice + player_index) / 4 * 6 + 5;
                    first--;
                    if (first < 0) first = 5;
                }
                motion = 0;
                frame = 0;
            }
        } else {
            if (gGameState.mode == 3 && player_index == 1) {
                gMainSelFirstPressedButtons = gMainSelSecondPressedButtons;
                gMainSelFirstButtons = gMainSelSecondButtons;
                gMainSelFirstRepeatedButtons = gMainSelSecondRepeatedButtons;
            }
            if (gMainSelFirstPressedButtons & 0x40) {
                PlaySample(4, 127);
                result = 1;
                break;
            }
            if (gMainSelFirstPressedButtons & 0x30) {
                PlaySample(5, 127);
                result = 0;
                break;
            }
            if (*((short *)gMainSelBoardOption + player_index) < 18) {
                if (gMainSelFirstPressedButtons & 0x8000) {
                    PlaySample(3, 127);
                    motion = 2;
                } else if (gMainSelFirstPressedButtons & 0x2000) {
                    PlaySample(3, 127);
                    motion = 1;
                }
            }
        }
    }
    while (1) {
        gPacketCursor = MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, 12);
        if (*((short *)gMainSelBoardOption + player_index) != 23 && *((short *)gMainSelBoardOption + player_index) < 18)
            gPacketCursor = MainSelDrawMeshSelection(ordering_tables, gPacketCursor, 10);
        if (*((short *)gMainSelBoardOption + player_index) == 23)
            gPacketCursor = MainSelDrawMeshMarker(ordering_tables, gPacketCursor, 32, 88, 10);
        else
            gPacketCursor = MainSelDrawMeshItem(ordering_tables, gPacketCursor, 32, 88, 10, (short)(*(gMainSelBoardChoice + player_index) % 4));
        gPacketCursor = MainSelDrawMeshLabel(ordering_tables, gPacketCursor, 32, 64, 10, *(gMainSelBoardChoice + player_index) / 4);
        for (mesh_pair_index = 0; mesh_pair_index < 3; mesh_pair_index++) {
            gPacketCursor = MainSelDrawSelectionMarker(ordering_tables, gPacketCursor, gMainSelMeshPairs[mesh_pair_index][0], gMainSelMeshPairs[mesh_pair_index][1], *(gMainSelFirstMeshIndex + mesh_pair_index));
            gPacketCursor = func_8005C36C(ordering_tables, gPacketCursor, gMainSelMeshPairs[mesh_pair_index][0], gMainSelMeshPairs[mesh_pair_index][1],
                (short)(gMainSelMeshQuadVertices[*(gMainSelBoardChoice + player_index) / 4][(short)(*(gMainSelBoardChoice + player_index) % 4)][mesh_pair_index] * 9),
                1, &gMainSelMeshTint1Red + mesh_pair_index * 8);
        }
        for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
            if (*((short *)gMainSelBoardOption + player_index) == 23) {
                position.vx = gMainSelMeshVertexPositions[0][0];
                position.vy = gMainSelMeshVertexPositions[0][1];
                position.vz = gMainSelMeshVertexPositions[0][2];
                func_8006EFE4(ordering_tables, 50, *((short *)gMainSelBoardOption + player_index), player_index, &position, &rotation, &scale);
                break;
            }
            if (*((short *)gMainSelBoardOption + player_index) >= 18) {
                position.vx = gMainSelMeshVertexPositions[0][0];
                position.vy = gMainSelMeshVertexPositions[0][1];
                position.vz = gMainSelMeshVertexPositions[0][2];
                func_8006EFE4(ordering_tables, 50, *(gMainSelBoardChoice + player_index) / 4 + 18, player_index, &position, &rotation, &scale);
                break;
            }
            position.vx = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][0];
            position.vy = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][1];
            position.vz = vertices[(*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6][2];
                func_8006EFE4(ordering_tables, 50, (short)((*((short *)gMainSelBoardOption + player_index) + mesh_pair_index) % 6 + *(gMainSelBoardChoice + player_index) / 4 * 6), player_index, &position, &rotation, &scale);
        }
            quad = (POLY_FT4 *)gPacketCursor;
            gPacketCursor = (PACKET *)(quad + 1);
            gMainSelBoardQuad = quad;
            ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
            gMainSelBoardQuad->code = 0x2c;
            gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
            gMainSelBoardQuad->clut = GetClut(0x360, 0x1c7);
            gMainSelBoardQuad->u0 = 80;
            gMainSelBoardQuad->v0 = 0;
            gMainSelBoardQuad->u1 = 160;
            gMainSelBoardQuad->v1 = 0;
            gMainSelBoardQuad->u2 = 80;
            gMainSelBoardQuad->v2 = 24;
            gMainSelBoardQuad->u3 = 160;
            gMainSelBoardQuad->v3 = 24;
            gMainSelMeshPanelRect.x = -80;
            gMainSelMeshPanelRect.y = -88;
            gMainSelMeshPanelRect.w = 120;
            gMainSelMeshPanelRect.h = 32;
            MainSelAnimateSelectionQuad(ordering_tables, &gMainSelMeshPanelRect, 0, 5, gMainSelBoardQuad);
            quad = (POLY_FT4 *)gPacketCursor;
            gPacketCursor = (PACKET *)(quad + 1);
            gMainSelBoardQuad = quad;
            ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
            gMainSelBoardQuad->code = 0x2c;
            gMainSelBoardQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
            gMainSelBoardQuad->clut = GetClut(0x300, 0x1c3);
            gMainSelBoardQuad->u0 = 0;
            gMainSelBoardQuad->v0 = 40;
            gMainSelBoardQuad->u1 = 119;
            gMainSelBoardQuad->v1 = 40;
            gMainSelBoardQuad->u2 = 0;
            gMainSelBoardQuad->v2 = 71;
            gMainSelBoardQuad->u3 = 119;
            gMainSelBoardQuad->v3 = 71;
            gMainSelMeshPanelRect.x = -144;
            gMainSelMeshPanelRect.y = -96;
            gMainSelMeshPanelRect.w = 120;
            gMainSelMeshPanelRect.h = 32;
        if ((short)MainSelAnimateSelectionQuad(ordering_tables, &gMainSelMeshPanelRect, 0, 2, gMainSelBoardQuad) != 0) break;
        MainSelPresentSelectionFrame(ordering_tables);
        rotation.vy += 96;
    }
    MainSelPresentSelectionFrame(ordering_tables);
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8006E608
POLY_FT4 *MainSelDrawMeshVariant(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short variant)
{
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    short buffer_index;
    short texture_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    page_x[0] = 0x200;
    page_y[0] = 0x100;
    clut_x[0] = 0x350;
    clut_y[0] = 0x1c7;
    texture_u[0] = 0xd0;
    texture_v[0] = 0x40;
    x[0] = 0x1f;
    y[0] = -0x44;
    width[0] = 0x30;
    height[0] = 0x80;
    page_x[1] = 0x240;
    page_y[1] = 0x100;
    clut_x[1] = 0x350;
    clut_y[1] = 0x1c7;
    texture_u[1] = 0;
    texture_v[1] = 0;
    x[1] = 0x4f;
    y[1] = -0x44;
    width[1] = 0x50;
    height[1] = 0x80;
    buffer_index = GsGetActiveBuff();
    texture_index = 0;
    do {
        gMainSelBoardQuad = textured_quad_cursor++;
        *((unsigned char *)gMainSelBoardQuad + 3) = 9;
        gMainSelBoardQuad->code = 0x2c;
        gMainSelBoardQuad->tpage = GetTPage(0, 0, page_x[texture_index], page_y[texture_index]);
        gMainSelBoardQuad->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        gMainSelBoardQuad->u0 = texture_u[texture_index];
        gMainSelBoardQuad->v0 = texture_v[texture_index];
        gMainSelBoardQuad->u1 = texture_u[texture_index] + width[texture_index] - 1;
        gMainSelBoardQuad->v1 = texture_v[texture_index];
        gMainSelBoardQuad->u2 = texture_u[texture_index];
        gMainSelBoardQuad->v2 = texture_v[texture_index] + height[texture_index] - 1;
        gMainSelBoardQuad->u3 = texture_u[texture_index] + width[texture_index] - 1;
        gMainSelBoardQuad->v3 = texture_v[texture_index] + height[texture_index] - 1;
        polygon = gMainSelBoardQuad;
        polygon->x0 = x[texture_index];
        polygon->y0 = y[texture_index];
        polygon->x1 = x[texture_index] + width[texture_index];
        polygon->y1 = y[texture_index];
        polygon->x2 = x[texture_index];
        polygon->y2 = y[texture_index] + height[texture_index];
        polygon->x3 = x[texture_index] + width[texture_index];
        polygon->y3 = y[texture_index] + height[texture_index];
        if (variant == 3 || variant == 10) {
            polygon->code &= ~2;
            gMainSelBoardQuad->r0 = 127;
            gMainSelBoardQuad->g0 = 127;
            gMainSelBoardQuad->b0 = 127;
        } else if (variant == 11) {
            polygon->code |= 2;
            gMainSelBoardQuad->r0 = 50;
            gMainSelBoardQuad->g0 = 50;
            gMainSelBoardQuad->b0 = 50;
        } else {
            polygon->code |= 2;
            gMainSelBoardQuad->r0 = 76;
            gMainSelBoardQuad->g0 = 76;
            gMainSelBoardQuad->b0 = 76;
        }
        ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
        linked = gMainSelBoardQuad;
        ((PrimitiveTag *)linked)->address = ordering_table->org[8190].p;
        ordering_table->org[8190].p = (unsigned int)linked;
        texture_index++;
    } while (texture_index < 2);
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006EE24
PACKET *MainSelDrawMeshHeading(GsOT *ordering_tables, PACKET *packet_cursor)
{
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    gMainSelBoardQuad = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)gMainSelBoardQuad + 3) = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
    gMainSelBoardQuad->clut = GetClut(0x360, 0x1c7);
    gMainSelBoardQuad->u0 = 80;
    gMainSelBoardQuad->v0 = 0;
    gMainSelBoardQuad->u1 = 160;
    gMainSelBoardQuad->v1 = 0;
    gMainSelBoardQuad->u2 = 80;
    gMainSelBoardQuad->v2 = 24;
    gMainSelBoardQuad->u3 = 160;
    gMainSelBoardQuad->v3 = 24;
    polygon = gMainSelBoardQuad;
    polygon->x0 = -80;
    polygon->y0 = -88;
    polygon->x1 = 0;
    polygon->y1 = -88;
    polygon->x2 = -80;
    polygon->y2 = -64;
    polygon->x3 = 0;
    polygon->y3 = -64;
    gMainSelBoardQuad->r0 = 127;
    gMainSelBoardQuad->g0 = 127;
    gMainSelBoardQuad->b0 = 127;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[8184].p;
    ordering_table->org[8184].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006F934
POLY_FT4 *MainSelDrawRightPlayerIcon(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short player_index,
                       short screen_x, short screen_y, short icon_mode, unsigned short variant)
{
    short texture_u[4];
    short texture_v[4];
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    texture_u[0] = 0x60;
    texture_v[0] = 0x70;
    texture_u[1] = 0;
    texture_v[1] = 0x80;
    texture_u[2] = 0x20;
    texture_v[2] = 0x80;
    texture_u[3] = 0x40;
    texture_v[3] = 0x80;
    if (*(short *)((unsigned char *)&(*(short *)&gGameState) + player_index * 10) > 4) {
        variant = 3;
    }
    buffer_index = GsGetActiveBuff();
    gMainSelBoardQuad = textured_quad_cursor;
    textured_quad_cursor++;
    *((unsigned char *)gMainSelBoardQuad + 3) = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x140, 0);
    gMainSelBoardQuad->clut = GetClut(0x370, 0x1cf);
    gMainSelBoardQuad->u0 = texture_u[(short)variant];
    gMainSelBoardQuad->v0 = texture_v[(short)variant];
    gMainSelBoardQuad->u1 = texture_u[(short)variant] + 32;
    gMainSelBoardQuad->v1 = texture_v[(short)variant];
    gMainSelBoardQuad->u2 = texture_u[(short)variant];
    gMainSelBoardQuad->v2 = texture_v[(short)variant] + 16;
    gMainSelBoardQuad->u3 = texture_u[(short)variant] + 32;
    gMainSelBoardQuad->v3 = texture_v[(short)variant] + 16;
    polygon = gMainSelBoardQuad;
    polygon->x0 = screen_x - 160;
    polygon->y0 = screen_y - 120;
    polygon->x1 = screen_x - 128;
    polygon->y1 = screen_y - 120;
    polygon->x2 = screen_x - 160;
    polygon->y2 = screen_y - 104;
    polygon->x3 = screen_x - 128;
    polygon->y3 = screen_y - 104;
    if (icon_mode == 3 || icon_mode == 10) {
        polygon->r0 = 127;
        gMainSelBoardQuad->g0 = 127;
        gMainSelBoardQuad->b0 = 127;
    } else {
        polygon->r0 = 76;
        gMainSelBoardQuad->g0 = 76;
        gMainSelBoardQuad->b0 = 76;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[8186].p;
    ordering_table->org[8186].p = (unsigned int)linked;
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006FBF8
POLY_FT4 *MainSelDrawLeftPlayerIcon(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short player_index,
                       short screen_x, short screen_y, short icon_mode, unsigned short variant)
{
    short texture_u[8];
    short texture_v[8];
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    texture_u[0] = 0;
    texture_v[0] = 0x70;
    texture_u[1] = 0x40;
    texture_v[1] = 0x70;
    texture_u[2] = 0x20;
    texture_v[2] = 0x70;
    texture_u[3] = 0xe0;
    texture_v[3] = 0xb0;
    texture_u[4] = 0xe0;
    texture_v[4] = 0xc0;
    if (*(short *)((unsigned char *)&(*(short *)&gGameState) + player_index * 10) == 5) {
        variant = 3;
    }
    if (*(short *)((unsigned char *)&(*(short *)&gGameState) + player_index * 10) == 6) {
        variant = 4;
    }
    buffer_index = GsGetActiveBuff();
    gMainSelBoardQuad = textured_quad_cursor;
    textured_quad_cursor++;
    *((unsigned char *)gMainSelBoardQuad + 3) = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x140, 0);
    gMainSelBoardQuad->clut = GetClut(0x370, 0x1cf);
    gMainSelBoardQuad->u0 = texture_u[(short)variant];
    gMainSelBoardQuad->v0 = texture_v[(short)variant];
    gMainSelBoardQuad->u1 = texture_u[(short)variant] + 31;
    gMainSelBoardQuad->v1 = texture_v[(short)variant];
    gMainSelBoardQuad->u2 = texture_u[(short)variant];
    gMainSelBoardQuad->v2 = texture_v[(short)variant] + 15;
    gMainSelBoardQuad->u3 = texture_u[(short)variant] + 31;
    gMainSelBoardQuad->v3 = texture_v[(short)variant] + 15;
    polygon = gMainSelBoardQuad;
    polygon->x0 = screen_x - 160;
    polygon->y0 = screen_y - 120;
    polygon->x1 = screen_x - 128;
    polygon->y1 = screen_y - 120;
    polygon->x2 = screen_x - 160;
    polygon->y2 = screen_y - 104;
    polygon->x3 = screen_x - 128;
    polygon->y3 = screen_y - 104;
    if (icon_mode == 3 || icon_mode == 10) {
        polygon->r0 = 127;
        gMainSelBoardQuad->g0 = 127;
        gMainSelBoardQuad->b0 = 127;
    } else if (icon_mode == 11) {
        polygon->r0 = 50;
        gMainSelBoardQuad->g0 = 50;
        gMainSelBoardQuad->b0 = 50;
    } else {
        polygon->r0 = 76;
        gMainSelBoardQuad->g0 = 76;
        gMainSelBoardQuad->b0 = 76;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[15].p;
    ordering_table->org[15].p = (unsigned int)linked;
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006FEE4
PACKET *MainSelDrawMeshItem(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y,
                      short selection, short item)
{
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    gMainSelBoardQuad = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)gMainSelBoardQuad + 3) = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x140, 0x100);
    gMainSelBoardQuad->clut = GetClut(0x3c0, 0x1c7);
    gMainSelBoardQuad->u0 = item * 64;
    gMainSelBoardQuad->v0 = 240;
    gMainSelBoardQuad->u1 = item * 64 + 63;
    gMainSelBoardQuad->v1 = 240;
    gMainSelBoardQuad->u2 = item * 64;
    gMainSelBoardQuad->v2 = 255;
    gMainSelBoardQuad->u3 = item * 64 + 63;
    gMainSelBoardQuad->v3 = 255;
    polygon = gMainSelBoardQuad;
    polygon->x0 = screen_x - 160;
    polygon->y0 = screen_y - 120;
    polygon->x1 = screen_x - 96;
    polygon->y1 = screen_y - 120;
    polygon->x2 = screen_x - 160;
    polygon->y2 = screen_y - 104;
    polygon->x3 = screen_x - 96;
    polygon->y3 = screen_y - 104;
    if (selection == 3 || selection == 10) {
        polygon->r0 = 127;
        gMainSelBoardQuad->g0 = 127;
        gMainSelBoardQuad->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        gMainSelBoardQuad->g0 = 50;
        gMainSelBoardQuad->b0 = 50;
    } else {
        polygon->r0 = 76;
        gMainSelBoardQuad->g0 = 76;
        gMainSelBoardQuad->b0 = 76;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[5].p;
    ordering_table->org[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80070118
PACKET *MainSelDrawMeshLabel(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y,
                      short selection, short item)
{
    short clut_x[3];
    short clut_y[3];
    short texture_u[3];
    short texture_v[3];
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    clut_x[0] = 0x380;
    clut_y[0] = 0x1c7;
    clut_x[1] = 0x3a0;
    clut_y[1] = 0x1c7;
    clut_x[2] = 0x390;
    clut_y[2] = 0x1c7;
    texture_u[0] = 0;
    texture_v[0] = 0xd0;
    texture_u[1] = 0;
    texture_v[1] = 0xe8;
    texture_u[2] = 0x70;
    texture_v[2] = 0xd0;
    buffer_index = GsGetActiveBuff();
    gMainSelBoardQuad = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)gMainSelBoardQuad + 3) = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
    gMainSelBoardQuad->clut = GetClut(clut_x[item], clut_y[item]);
    gMainSelBoardQuad->u0 = texture_u[item];
    gMainSelBoardQuad->v0 = texture_v[item];
    gMainSelBoardQuad->u1 = texture_u[item] + 111;
    gMainSelBoardQuad->v1 = texture_v[item];
    gMainSelBoardQuad->u2 = texture_u[item];
    gMainSelBoardQuad->v2 = texture_v[item] + 23;
    gMainSelBoardQuad->u3 = texture_u[item] + 111;
    gMainSelBoardQuad->v3 = texture_v[item] + 23;
    polygon = gMainSelBoardQuad;
    polygon->x0 = screen_x - 160;
    polygon->y0 = screen_y - 120;
    polygon->x1 = screen_x - 48;
    polygon->y1 = screen_y - 120;
    polygon->x2 = screen_x - 160;
    polygon->y2 = screen_y - 96;
    polygon->x3 = screen_x - 48;
    polygon->y3 = screen_y - 96;
    if (selection == 3 || selection == 10) {
        polygon->r0 = 127;
        gMainSelBoardQuad->g0 = 127;
        gMainSelBoardQuad->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        gMainSelBoardQuad->g0 = 50;
        gMainSelBoardQuad->b0 = 50;
    } else {
        polygon->r0 = 76;
        gMainSelBoardQuad->g0 = 76;
        gMainSelBoardQuad->b0 = 76;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[5].p;
    ordering_table->org[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800703CC
PACKET *MainSelDrawMeshMarker(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y,
                      short selection)
{
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    gMainSelBoardQuad = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)gMainSelBoardQuad + 3) = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(0, 0, 0x180, 0);
    gMainSelBoardQuad->clut = GetClut(0x340, 0x1d2);
    gMainSelBoardQuad->u0 = 128;
    gMainSelBoardQuad->v0 = 240;
    gMainSelBoardQuad->u1 = 191;
    gMainSelBoardQuad->v1 = 240;
    gMainSelBoardQuad->u2 = 128;
    gMainSelBoardQuad->v2 = 255;
    gMainSelBoardQuad->u3 = 191;
    gMainSelBoardQuad->v3 = 255;
    polygon = gMainSelBoardQuad;
    polygon->x0 = screen_x - 160;
    polygon->y0 = screen_y - 120;
    polygon->x1 = screen_x - 96;
    polygon->y1 = screen_y - 120;
    polygon->x2 = screen_x - 160;
    polygon->y2 = screen_y - 104;
    polygon->x3 = screen_x - 96;
    polygon->y3 = screen_y - 104;
    if (selection == 3 || selection == 10) {
        polygon->r0 = 127;
        gMainSelBoardQuad->g0 = 127;
        gMainSelBoardQuad->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        gMainSelBoardQuad->g0 = 50;
        gMainSelBoardQuad->b0 = 50;
    } else {
        polygon->r0 = 76;
        gMainSelBoardQuad->g0 = 76;
        gMainSelBoardQuad->b0 = 76;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[5].p;
    ordering_table->org[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80070AB8
short MainSelReadModelTriangles(unsigned long *model, unsigned long *buffer, int unused_index)
{
    int triangle_count;
    int triangle_index;
    TMD_PRIM primitive;
    SelectionTexturedTriangle *triangle;

    triangle = (SelectionTexturedTriangle *)buffer;
    triangle_count = OpenTMD(model, 0);
    if (triangle_count > 80) {
        triangle_count = 80;
    }
    for (triangle_index = 0; triangle_index < triangle_count; triangle_index++) {
        if (ReadTMD(&primitive) == 0) {
            break;
        }
        ((PrimitiveTag *)&triangle->polygons[0])->length = 7;
        triangle->polygons[0].code = 0x24;
        ((PrimitiveTag *)&triangle->polygons[1])->length = 7;
        triangle->polygons[1].code = 0x24;
        triangle->polygons[0].tpage = primitive.tpage;
        triangle->polygons[1].tpage = primitive.tpage;
        triangle->polygons[0].clut = primitive.clut;
        triangle->polygons[1].clut = primitive.clut;
        triangle->polygons[0].u0 = primitive.u0;
        triangle->polygons[0].sdk_unnamed_2 = primitive.sdk_unnamed_2;
        triangle->polygons[0].u1 = primitive.u1;
        triangle->polygons[0].sdk_unnamed_3 = primitive.sdk_unnamed_3;
        triangle->polygons[0].u2 = primitive.u2;
        triangle->polygons[0].v2 = primitive.v2;
        triangle->polygons[1].u0 = primitive.u0;
        triangle->polygons[1].sdk_unnamed_2 = primitive.sdk_unnamed_2;
        triangle->polygons[1].u1 = primitive.u1;
        triangle->polygons[1].sdk_unnamed_3 = primitive.sdk_unnamed_3;
        triangle->polygons[1].u2 = primitive.u2;
        triangle->polygons[1].v2 = primitive.v2;
        triangle->vertices[0].vx = primitive.x0.vx;
        triangle->vertices[0].vy = primitive.x0.vy;
        triangle->vertices[0].vz = primitive.x0.vz;
        triangle->vertices[1].vx = primitive.x1.vx;
        triangle->vertices[1].vy = primitive.x1.vy;
        triangle->vertices[1].vz = primitive.x1.vz;
        triangle->vertices[2].vx = primitive.x2.vx;
        triangle->vertices[2].vy = primitive.x2.vy;
        triangle->vertices[2].vz = primitive.x2.vz;
        triangle++;
    }
    return triangle_count;
}

// FUNCTION: MAIN_SEL.BIN:0x80070C8C
short MainSelReadModelQuads(unsigned long *model, unsigned long *buffer)
{
    int quad_count;
    int quad_index;
    TMD_PRIM primitive;
    SelectionTexturedQuad *quad;

    quad = (SelectionTexturedQuad *)buffer;
    quad_count = OpenTMD(model, 0);
    if (quad_count > 80) {
        quad_count = 80;
    }
    for (quad_index = 0; quad_index < quad_count; quad_index++) {
        if (ReadTMD(&primitive) == 0) {
            break;
        }
        ((PrimitiveTag *)&quad->polygons[0])->length = 9;
        quad->polygons[0].code = 0x2c;
        if (quad_index < 12) {
            quad->polygons[0].code = 0x2e;
        }
        quad->polygons[0].code &= 0xfe;
        ((PrimitiveTag *)&quad->polygons[1])->length = 9;
        quad->polygons[1].code = 0x2c;
        if (quad_index < 12) {
            quad->polygons[1].code = 0x2e;
        }
        quad->polygons[1].code &= 0xfe;
        quad->polygons[0].tpage = primitive.tpage;
        quad->polygons[1].tpage = primitive.tpage;
        quad->polygons[0].clut = primitive.clut;
        quad->polygons[1].clut = primitive.clut;
        quad->polygons[0].u0 = primitive.u0;
        quad->polygons[0].v0 = primitive.sdk_unnamed_2;
        quad->polygons[0].u1 = primitive.u1;
        quad->polygons[0].v1 = primitive.sdk_unnamed_3;
        quad->polygons[0].u2 = primitive.u2;
        quad->polygons[0].v2 = primitive.v2;
        quad->polygons[0].u3 = primitive.u3;
        quad->polygons[0].v3 = primitive.v3;
        quad->polygons[1].u0 = primitive.u0;
        quad->polygons[1].v0 = primitive.sdk_unnamed_2;
        quad->polygons[1].u1 = primitive.u1;
        quad->polygons[1].v1 = primitive.sdk_unnamed_3;
        quad->polygons[1].u2 = primitive.u2;
        quad->polygons[1].v2 = primitive.v2;
        quad->polygons[1].u3 = primitive.u3;
        quad->polygons[1].v3 = primitive.v3;
        quad->vertices[0].vx = primitive.x0.vx;
        quad->vertices[0].vy = primitive.x0.vy;
        quad->vertices[0].vz = primitive.x0.vz;
        quad->vertices[1].vx = primitive.x1.vx;
        quad->vertices[1].vy = primitive.x1.vy;
        quad->vertices[1].vz = primitive.x1.vz;
        quad->vertices[2].vx = primitive.x2.vx;
        quad->vertices[2].vy = primitive.x2.vy;
        quad->vertices[2].vz = primitive.x2.vz;
        quad->vertices[3].vx = primitive.x3.vx;
        quad->vertices[3].vy = primitive.x3.vy;
        quad->vertices[3].vz = primitive.x3.vz;
        quad++;
    }
    return quad_count;
}

// FUNCTION: MAIN_SEL.BIN:0x80070EEC
PACKET *MainSelDrawMeshSelection(GsOT *ordering_tables, PACKET *packet_cursor, short selection)
{
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = GsGetActiveBuff();
    gMainSelBoardQuad = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)gMainSelBoardQuad + 3) = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    gMainSelBoardQuad->clut = GetClut(0x300, 0x1d5);
    gMainSelBoardQuad->u0 = 0;
    gMainSelBoardQuad->v0 = 72;
    gMainSelBoardQuad->u1 = 127;
    gMainSelBoardQuad->v1 = 72;
    gMainSelBoardQuad->u2 = 0;
    gMainSelBoardQuad->v2 = 135;
    gMainSelBoardQuad->u3 = 127;
    gMainSelBoardQuad->v3 = 135;
    polygon = gMainSelBoardQuad;
    polygon->x0 = 16;
    polygon->y0 = -104;
    polygon->x1 = 144;
    polygon->y1 = -104;
    polygon->x2 = 16;
    polygon->y2 = -40;
    polygon->x3 = 144;
    polygon->y3 = -40;
    if (selection == 3 || selection == 10) {
        polygon->r0 = 127;
        gMainSelBoardQuad->g0 = 127;
        gMainSelBoardQuad->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        gMainSelBoardQuad->g0 = 50;
        gMainSelBoardQuad->b0 = 50;
    } else {
        polygon->r0 = 76;
        gMainSelBoardQuad->g0 = 76;
        gMainSelBoardQuad->b0 = 76;
    }
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    linked = gMainSelBoardQuad;
    ((PrimitiveTag *)linked)->address = ordering_table->org[5].p;
    ordering_table->org[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80071A94
void MainSelRunSelectionMenu(GsOT *ordering_tables)
{
    short playing = 0;
    unsigned short original;
    /* The selection halfword lies two bytes before the shared mode word. */
    short *selection = (short *)&gGameState.mode;

    if ((unsigned int)(*(int *)selection - 2) < 2 || *(int *)selection == 4) {
        /* Pinned halfword access to gGameState.unknown_16. */
        original = *(unsigned short *)0x800570DE;
        StopCdAudio();
        selection--;
        while (1) {
            PACKET *packet_cursor;
            int current;

            MainSelScrollSelectionTexture();
            packet_cursor = MainSelDrawSelectionScreen(ordering_tables, gPacketCursor, 13);
            current = *selection;
            gPacketCursor = packet_cursor;
            if (current != 10) {
                gPacketCursor = MainSelDrawSelectionStrip(ordering_tables, gPacketCursor, 236, 188, 1);
            }
            if (*selection != 0) {
                gPacketCursor = MainSelDrawSelectionStrip(ordering_tables, gPacketCursor, 76, 188, 0);
            }
            MainSelPresentSelectionFrame(ordering_tables);
            if (*(int *)(selection + 1) == 3) {
                gMainSelFirstPressedButtons |= gMainSelSecondPressedButtons;
                gMainSelFirstButtons |= gMainSelSecondButtons;
                gMainSelFirstRepeatedButtons |= gMainSelSecondRepeatedButtons;
            }
            if (gMainSelFirstPressedButtons & 0x30) {
                PlaySample(5, 127);
                *selection = original;
                break;
            }
            if (gMainSelFirstPressedButtons & 0x40) {
                if (playing || *selection == 10) {
                    PlaySample(4, 127);
                    break;
                }
                PlaySample(4, 127);
                PlayCdAudioTrack(*selection + 4, 2);
                playing = 1;
            }
            if (gMainSelFirstPressedButtons & 0x8000) {
                if (*selection != 0) {
                    (*selection)--;
                    PlaySample(3, 127);
                }
                playing = 0;
            } else if (gMainSelFirstPressedButtons & 0x2000) {
                if (*selection != 10) {
                    (*selection)++;
                    PlaySample(3, 127);
                }
                playing = 0;
            }
        }
        PlayCdAudioTrack(3, 2);
    }
}

// FUNCTION: MAIN_SEL.BIN:0x800733FC
short MainSelMoveSelectionCursor(short selection)
{
    short result = selection;
    short *option;

    if (gMainSelFirstPressedButtons & 0x30) {
        if (selection & 0x100) {
            PlaySample(4, 0x7f);
            result = selection & 0xf;
        } else if (selection & 0x400) {
            PlaySample(5, 0x7f);
            result = (selection & 0xf) | 0x100;
        } else {
            PlaySample(5, 0x7f);
            result = -1;
        }
        return result;
    }
    if (gMainSelFirstPressedButtons & 0x40) {
        if (selection & 0x100) {
            selection &= 0xf;
            result = selection;
            if (selection == 2) {
                switch (gMainSelSelectionPage) {
                case 0:
                case 1:
                    result = -3;
                    break;
                case 2:
                    if (*gMainSelSelectionMode == 0) {
                        PlaySample(6, 0x7f);
                        result = selection | 0x100;
                    } else {
                        PlaySample(4, 0x7f);
                        result = -2;
                    }
                    break;
                }
            } else {
                PlaySample(4, 0x7f);
            }
        } else {
            if ((unsigned int)(gGameState.mode - 3) < 2) {
                if (selection == 0 || selection == 2) {
                    PlaySample(6, 0x7f);
                } else {
                    PlaySample(4, 0x7f);
                    result = selection | 0x100;
                }
            } else if (selection == 1 || selection == 3) {
                PlaySample(6, 0x7f);
            } else {
                PlaySample(4, 0x7f);
                result = selection | 0x100;
            }
        }
        return result;
    }
    if (gMainSelFirstPressedButtons & 0x1000) {
        if (selection & 0x100) {
            if ((selection & 0xf) == 1) {
                option = &gGameState.options[0];
                if (*option >= 2) {
                    PlaySample(3, 0x7f);
                    *option -= 2;
                }
            }
        } else if (selection & 0x400) {
            if (selection & 0x2000) {
                PlaySample(3, 0x7f);
                result = (selection & 0xfff) | 0x1000;
            }
        } else if (selection >= 2) {
            PlaySample(3, 0x7f);
            result = selection - 2;
        }
        return result;
    }
    if (gMainSelFirstPressedButtons & 0x4000) {
        if (selection & 0x100) {
            if ((selection & 0xf) == 1) {
                option = &gGameState.options[0];
                if (*option < 2) {
                    PlaySample(3, 0x7f);
                    *option += 2;
                }
            }
        } else if (selection & 0x400) {
            if (selection & 0x1000) {
                PlaySample(3, 0x7f);
                result = (selection & 0xfff) | 0x2000;
            }
        } else if (selection < 2) {
            PlaySample(3, 0x7f);
            result = selection + 2;
        }
        return result;
    }
    if (gMainSelFirstPressedButtons & 0x8000) {
        if (selection & 0x100) {
            switch (selection & 0xf) {
            case 0:
                option = &gGameState.options[2];
                if (*option != 0) {
                    PlaySample(3, 0x7f);
                    *option = 0;
                }
                break;
            case 1:
                option = &gGameState.options[0];
                if (*option == 1 || *option == 3) {
                    PlaySample(3, 0x7f);
                    --*option;
                }
                break;
            case 2:
                if (gMainSelSelectionPage > 0) {
                    PlaySample(3, 0x7f);
                    --gMainSelSelectionPage;
                }
                break;
            case 3:
                option = &gGameState.options[1];
                if (*option != 0) {
                    PlaySample(3, 0x7f);
                    *option = 0;
                }
                break;
            }
        } else if (!(selection & 0x400)) {
            if (selection == 1 || selection == 3) {
                PlaySample(3, 0x7f);
                result = selection - 1;
            }
        }
        return result;
    }
    if (gMainSelFirstPressedButtons & 0x2000) {
        if (selection & 0x100) {
            switch (selection & 0xf) {
            case 0:
                option = &gGameState.options[2];
                if (*option == 0) {
                    PlaySample(3, 0x7f);
                    ++*option;
                }
                break;
            case 1:
                option = &gGameState.options[0];
                if (*option == 0 || *option == 2) {
                    PlaySample(3, 0x7f);
                    ++*option;
                }
                break;
            case 2:
                if (gMainSelSelectionPage < 2) {
                    PlaySample(3, 0x7f);
                    ++gMainSelSelectionPage;
                }
                break;
            case 3:
                option = &gGameState.options[1];
                if (*option == 0) {
                    PlaySample(3, 0x7f);
                    ++*option;
                }
                break;
            }
        } else if (!(selection & 0x400)) {
            if (selection == 0 || selection == 2) {
                PlaySample(3, 0x7f);
                result = selection + 1;
            }
        }
        return result;
    }
    return selection;
}

// FUNCTION: MAIN_SEL.BIN:0x80073C78
PACKET *MainSelUpdateGhostCardDialog(GsOT *ordering_tables, PACKET *packet_cursor, short *dialog_state, short slot)
{
    SelectionCardMessages messages = gMainSelGhostCardMessages;
    POLY_F4 *polygon;
    GsOT *ordering_table;
    short buffer_index;

    if (gMainSelGhostRetryTimer >= 5) {
        switch (*dialog_state) {
        case 2:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[0], 20, 107, 1, 1);
            break;
        case 3:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[7], 20, 107, 1, 1);
            break;
        case 4:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[6], 20, 107, 1, 1);
            break;
        case 9:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[11], 20, 107, 1, 1);
            break;
        case 5:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[5], 20, 107, 1, 1);
            break;
        case 6:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[4], 20, 107, 1, 1);
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelConfirmCancelText, 84, 121, 1, 1);
            packet_cursor = func_8007438C(ordering_tables, packet_cursor, 132, 119, 64);
            packet_cursor = func_8007438C(ordering_tables, packet_cursor, 212, 119, 48);
            break;
        case 7:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[10], 20, 107, 1, 1);
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelConfirmCancelText, 84, 121, 1, 1);
            packet_cursor = func_8007438C(ordering_tables, packet_cursor, 132, 119, 64);
            packet_cursor = func_8007438C(ordering_tables, packet_cursor, 212, 119, 48);
            break;
        case 8:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[8], 20, 107, 1, 1);
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelAnyButtonText, 20, 119, 1, 1);
            break;
        case -1:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[1], 20, 107, 1, 1);
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelAnyButtonText, 20, 119, 1, 1);
            break;
        case -3:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[3], 20, 107, 1, 1);
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelAnyButtonText, 20, 119, 1, 1);
            break;
        case -6:
        case -4:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[9], 20, 107, 1, 1);
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelAnyButtonText, 20, 119, 1, 1);
            break;
        case -2:
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, messages.text[2], 20, 107, 1, 1);
            packet_cursor = func_8005E3F0(ordering_tables, packet_cursor, gMainSelAnyButtonText, 20, 119, 1, 1);
            break;
        }
        ++gMainSelGhostMessageTimer;
        if (gMainSelGhostMessageTimer >= 3) {
            gMainSelGhostMessageTimer = 3;
        }
    } else {
        ++gMainSelGhostRetryTimer;
        gMainSelGhostMessageTimer = 0;
    }
    buffer_index = GsGetActiveBuff();
    polygon = (POLY_F4 *)packet_cursor;
    packet_cursor += sizeof(POLY_F4);
    *((unsigned char *)polygon + 3) = 5;
    polygon->code = 0x28;
    polygon->r0 = 0x85;
    polygon->g0 = 0xbf;
    polygon->b0 = 0xdd;
    polygon->code |= 2;
    polygon->x0 = -(gMainSelGhostRetryTimer * 30);
    polygon->y0 = -(gMainSelGhostRetryTimer * 3);
    polygon->x1 = gMainSelGhostRetryTimer * 30;
    polygon->y1 = -(gMainSelGhostRetryTimer * 3);
    polygon->x2 = -(gMainSelGhostRetryTimer * 30);
    polygon->y2 = gMainSelGhostRetryTimer * 3;
    polygon->x3 = gMainSelGhostRetryTimer * 30;
    polygon->y3 = gMainSelGhostRetryTimer * 3;
    ordering_table = (GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables);
    ((PrimitiveTag *)polygon)->address = ordering_table->org[5].p;
    ordering_table->org[5].p = (unsigned int)polygon;
    if (gMainSelGhostMessageTimer < 3) {
        return packet_cursor;
    }
    switch (*dialog_state) {
    case 2:
        gMainSelGhostSlotMask = ScanGhostSlots((unsigned int *)gMainSelGhostSlotData);
        if (gMainSelGhostSlotMask == 0) {
            if (gMainSelSelectionPage == 0) {
                *dialog_state = 8;
            } else {
                *dialog_state = 0;
            }
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        } else if (gMainSelGhostSlotMask > 0) {
            *dialog_state = 0;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        } else {
            *dialog_state = gMainSelGhostSlotMask;
            gMainSelGhostSlotMask = 0;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        }
        break;
    case 3:
        *dialog_state = ReadGhostSave(slot, (unsigned char *)gMainSelSelectionMode);
        gMainSelGhostMessageTimer = 0;
        gMainSelGhostRetryTimer = 0;
        break;
    case 4:
        *dialog_state = WriteGhostSave(slot, (CardGhostPayload *)gMainSelSelectionMode, 0x3c90);
        if (*dialog_state >= 0) {
            gMainSelGhostSlotMask = ScanGhostSlots((unsigned int *)gMainSelGhostSlotData);
            gMainSelGhostDialogPhase = 0;
            *dialog_state = 9;
        }
        gMainSelGhostMessageTimer = 0;
        gMainSelGhostRetryTimer = 0;
        break;
    case 9:
        ++gMainSelGhostDialogPhase;
        if (gMainSelGhostDialogPhase >= 31) {
            *dialog_state = 0;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        } else {
            *dialog_state = 9;
        }
        break;
    case 5:
        FormatMemoryCard();
        *dialog_state = 2;
        gMainSelGhostMessageTimer = 0;
        gMainSelGhostRetryTimer = 0;
        break;
    case -2:
        if (gMainSelFirstPressedButtons != 0) {
            *dialog_state = 6;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        }
        break;
    case 6:
        if (gMainSelFirstPressedButtons & 0x40) {
            *dialog_state = 5;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        }
        if (gMainSelFirstPressedButtons & 0x30) {
            *dialog_state = 1;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        }
        break;
    case 7:
        if (gMainSelFirstPressedButtons & 0x40) {
            *dialog_state = 4;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        }
        if (gMainSelFirstPressedButtons & 0x30) {
            *dialog_state = 0;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        }
        break;
    case -6:
    case -4:
    case -3:
    case -1:
    case 8:
        if (gMainSelFirstPressedButtons != 0) {
            *dialog_state = 1;
            gMainSelGhostMessageTimer = 0;
            gMainSelGhostRetryTimer = 0;
        }
        break;
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80074AE0
EndingCoordinateEntry *MainSelFindCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = ending_coordinate_table->entries;
    for (coordinate_index = 0; coordinate_index < ending_coordinate_table->count; coordinate_index++, ending_coordinate_entry++) {
        if (coordinate_id == ending_coordinate_entry->id) {
            break;
        }
    }
    if (coordinate_index == ending_coordinate_table->count) {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: MAIN_SEL.BIN:0x80074B38
EndingCoordinateEntry *MainSelAddCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = ending_coordinate_table->entries;
    for (coordinate_index = 0; coordinate_index < ending_coordinate_table->count; coordinate_index++, ending_coordinate_entry++) {
        if (ending_coordinate_entry->id == -1) {
            break;
        }
    }
    if (coordinate_index < ending_coordinate_table->count) {
        if (ending_coordinate_entry->id == -1) {
            ending_coordinate_entry->id = coordinate_id;
            ending_coordinate_entry->flags = 0;
            ending_coordinate_entry->unknown_08 = 0;
            GsInitCoordinate2(0, ending_coordinate_entry->coordinate);
        }
        return ending_coordinate_entry;
    }
    if (coordinate_index < ending_coordinate_table->capacity) {
        ending_coordinate_entry = &ending_coordinate_table->entries[ending_coordinate_table->count];
        ending_coordinate_table->count++;
        ending_coordinate_entry->flags = 0;
        ending_coordinate_entry->unknown_08 = 0;
        ending_coordinate_entry->id = coordinate_id;
        GsInitCoordinate2(0, ending_coordinate_entry->coordinate);
    } else {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: MAIN_SEL.BIN:0x80074C28
EndingCoordinateEntry *MainSelRemoveCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = ending_coordinate_table->entries;
    for (coordinate_index = 0; coordinate_index < ending_coordinate_table->count; coordinate_index++, ending_coordinate_entry++) {
        if (ending_coordinate_entry->id == coordinate_id) {
            break;
        }
    }
    if (coordinate_index < ending_coordinate_table->count) {
        ending_coordinate_entry->id = -1;
        if (coordinate_index == ending_coordinate_table->count - 1) {
            do {
                ending_coordinate_table->count--;
                ending_coordinate_entry--;
            } while (ending_coordinate_entry->id == -1);
        }
    } else {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: MAIN_SEL.BIN:0x80074CC8
unsigned long *MainSelFindModelById(unsigned long *model, int *ids, int id)
{
    int remaining;

    model++;
    remaining = *model++;
    for (; remaining > 0 && id != *ids; ids++) {
        model += 7;
        remaining--;
    }
    if (remaining == 0) {
        model = 0;
    }
    return model;
}

// FUNCTION: MAIN_SEL.BIN:0x80074D10
void MainSelInitializeCoordinateTable(EndingCoordinateTable *ending_coordinate_table, EndingCoordinateEntry *entries,
                   GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int count)
{
    int coordinate_index;

    ending_coordinate_table->count = 0;
    ending_coordinate_table->entries = entries;
    ending_coordinate_table->capacity = count;
    for (coordinate_index = 0; coordinate_index < count; ) {
        entries->flags = 0x80000000;
        entries->coordinate = coordinates;
        coordinates->param = parameters;
        entries->unknown_08 = 0;
        entries->id = -1;
        entries++;
        coordinates++;
        coordinate_index++;
        parameters++;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80074D78
void MainSelSetSceneLights(GsF_LIGHT *first_light, GsF_LIGHT *second_light, GsF_LIGHT *third_light)
{
    if (first_light != 0) {
        gMainSelSceneLights[0] = *first_light;
    }
    if (second_light != 0) {
        gMainSelSceneLights[1] = *second_light;
    }
    if (third_light != 0) {
        gMainSelSceneLights[2] = *third_light;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80074E20
unsigned long *MainSelApplyAnimationFrame(unsigned int frame_index, unsigned long *commands,
                                EndingCoordinateTable *animation_state, void *coordinate_indices,
                                unsigned long *pmd, int animation_mode)
{
    EndingAnimationFrame *frame = (EndingAnimationFrame *)commands;
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = MainSelExecuteCoordinateCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return (unsigned long *)frame;
}

// FUNCTION: MAIN_SEL.BIN:0x80074EC4
void *MainSelExecuteCoordinateCommand(void *command, EndingCoordinateTable *ending_coordinate_table,
                    void *coordinate_indices, unsigned long *pmd, int animation_mode)
{
    GsDOBJ2 temporary_object;
    MATRIX temporary_matrix;
    GsCOORD2PARAM temporary_parameters;
    int *command_words = command;
    unsigned int word = *command_words++;
    unsigned int id = word & 0xffff;
    unsigned int opcode = (word >> 16) & 15;
    unsigned int flags = (word >> 20) & 15;
    unsigned int length = word >> 24;
    EndingCoordinateEntry *ending_coordinate_entry = MainSelFindCoordinateEntry(ending_coordinate_table, id);
    GsDOBJ2 *model_object = (GsDOBJ2 *)ending_coordinate_entry;
    MATRIX *matrix;
    GsCOORD2PARAM *parameters;

    if (ending_coordinate_entry == 0) {
        model_object = &temporary_object;
        matrix = &temporary_matrix;
        parameters = &temporary_parameters;
    } else {
        parameters = model_object->coord2->param;
        matrix = &model_object->coord2->coord;
        model_object->coord2->flg = 0;
    }
    switch (opcode) {
    case 0:
        model_object->attribute = (model_object->attribute & command_words[0]) | command_words[1];
        break;
    case 1:
        if (flags & 1) {
            if (flags & 2) {
                parameters->rotate.vx += command_words[0] / 360;
                parameters->rotate.vy += command_words[1] / 360;
                parameters->rotate.vz += command_words[2] / 360;
                command_words += 3;
            }
            if (flags & 4) {
                parameters->scale.vx = (parameters->scale.vx * ((short *)command_words)[0]) >> 12;
                parameters->scale.vy = (parameters->scale.vy * ((short *)command_words)[1]) >> 12;
                parameters->scale.vz = (parameters->scale.vz * ((short *)command_words)[2]) >> 12;
                command_words += 2;
            }
            if (flags & 8) {
                parameters->trans.vx += command_words[0];
                parameters->trans.vy += command_words[1];
                parameters->trans.vz += command_words[2];
            }
            RotMatrix(&parameters->rotate, matrix);
            ScaleMatrix(matrix, &parameters->scale);
            TransMatrix(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = command_words[0] / 360;
                parameters->rotate.vy = command_words[1] / 360;
                parameters->rotate.vz = command_words[2] / 360;
                command_words += 3;
                RotMatrix(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)command_words)[0];
                parameters->scale.vy = ((short *)command_words)[1];
                parameters->scale.vz = ((short *)command_words)[2];
                command_words += 2;
                if (!(flags & 2)) {
                    RotMatrix(&parameters->rotate, matrix);
                }
                ScaleMatrix(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = command_words[0];
                parameters->trans.vy = command_words[1];
                parameters->trans.vz = command_words[2];
                TransMatrix(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (animation_mode != 2) {
            if (command_words[0] == 0 || command_words[0] == 0xffff) {
                model_object->coord2->super = 0;
            } else {
                model_object->coord2->super = MainSelFindCoordinateEntry(ending_coordinate_table, command_words[0])->coordinate;
            }
        }
        break;
    case 2:
        if (model_object->tmd == 0) {
            unsigned long *model = MainSelFindModelById(pmd, coordinate_indices, *(unsigned short *)command_words);
            GsLinkObject4((unsigned long)model, model_object, 0);
        }
        break;
    case 8:
        switch (flags) {
        case 0:
            if (ending_coordinate_entry == 0) {
                MainSelAddCoordinateEntry(ending_coordinate_table, id);
            }
            break;
        case 1:
            if (ending_coordinate_entry != 0) {
                MainSelRemoveCoordinateEntry(ending_coordinate_table, id);
            }
            break;
        }
        break;
    case 6:
        if (flags & 2) {
            if (flags & 1) {
                gMainSelSceneLights[id].vx += command_words[0];
                gMainSelSceneLights[id].vy += command_words[1];
                gMainSelSceneLights[id].vz += command_words[2];
            } else {
                gMainSelSceneLights[id].vx = command_words[0];
                gMainSelSceneLights[id].vy = command_words[1];
                gMainSelSceneLights[id].vz = command_words[2];
            }
            command_words += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                gMainSelSceneLights[id].r += ((unsigned char *)command_words)[0];
                gMainSelSceneLights[id].g += ((unsigned char *)command_words)[1];
                gMainSelSceneLights[id].b += ((unsigned char *)command_words)[2];
            } else {
                gMainSelSceneLights[id].r = ((unsigned char *)command_words)[0];
                gMainSelSceneLights[id].g = ((unsigned char *)command_words)[1];
                gMainSelSceneLights[id].b = ((unsigned char *)command_words)[2];
            }
        }
        GsSetFlatLight(id, &gMainSelSceneLights[id]);
        break;
    case 4:
    case 5:
    case 7:
    case 9:
        break;
    }
    return (unsigned int *)command + length;
}

// FUNCTION: MAIN_SEL.BIN:0x80075688
unsigned char *MainSelDrawRecordMenu(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gMainSelRecordMenuTexture;
    RECT text_texture = gMainSelEventMenuFont;
    CVECTOR color = gMainSelEventMenuColor;
    int next_mode;
    int transition;
    int blink;
    int selection;

    selection = -1;
    blink = -1;
    next_mode = menu_state[2];
    transition = -1;
    switch (next_mode) {
    case 0:
        if (buttons == -1U) break;
        if (buttons & 0x830) {
            next_mode = -1;
        } else if (buttons & 0x40) {
            PlaySample(4, 0x80);
            next_mode = 2;
            transition = 20;
        } else if ((buttons & 0x1000) && menu_state[3] > 0) {
            PlaySample(1, 0x80);
            menu_state[5] = 0;
            menu_state[3]--;
        } else if ((buttons & 0x4000) && menu_state[3] < 2) {
            PlaySample(1, 0x80);
            menu_state[5] = 0;
            menu_state[3]++;
        }
        break;
    case 1:
        if (menu_state[4] == 0) next_mode = 0;
        break;
    case 2:
        if (menu_state[4] == 0) next_mode = 3;
        break;
    case 3:
        if (buttons & 0x70) {
            PlaySample(4, 0x80);
            next_mode = 1;
            transition = 20;
            blink = 0;
        }
        break;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &texture, 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    color.r = color.g = color.b = 0x80;
    packet = DrawString(ordering_table, packet, &text_texture, 0x73FA,
                           screen_x + 128, screen_y + 24, (*(unsigned char * (*)[1])&gEventMenuLabels)[menu_state[0]], &color, 0x81);
    switch (menu_state[2]) {
    case 0:
        packet = func_80075E78(ordering_table, packet, menu_state[0], screen_x, screen_y, 0, menu_state[6], 0);
        packet = func_800764D4(ordering_table, packet, menu_state[0], screen_x, screen_y + 48, 0, menu_state[6], 0);
        packet = func_80076B60(ordering_table, packet, menu_state[0], screen_x, screen_y + 96, 0, menu_state[6], 0);
        if (buttons != -1U && menu_state[5] == 0) {
            int row_y = menu_state[3] * 48;
            int cursor_y = screen_y + 60;
            packet = MainSelDrawSpacedIcons(ordering_table, packet, screen_x + 56,
                                   row_y + cursor_y,
                                   100 - ((gMenuPulsePhase & 15) >> 1));
        }
        break;
    case 1:
        packet = MainSelDrawMenuValue(ordering_table, packet, menu_state[3], menu_state[0], menu_state[4], menu_state[6], screen_x, screen_y);
        break;
    case 2:
        packet = MainSelDrawMenuValue(ordering_table, packet, menu_state[3], menu_state[0], 20 - menu_state[4], menu_state[6], screen_x, screen_y);
        break;
    case 3:
        switch (menu_state[3]) {
        case 0:
            packet = func_80075E78(ordering_table, packet, menu_state[0], screen_x, screen_y, 256, menu_state[6], 0);
            break;
        case 1:
            packet = func_800764D4(ordering_table, packet, menu_state[0], screen_x, screen_y, 256, menu_state[6], 0);
            break;
        case 2:
            packet = func_80076B60(ordering_table, packet, menu_state[0], screen_x, screen_y, 256, menu_state[6], 0);
            break;
        }
        break;
    }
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

// FUNCTION: MAIN_SEL.BIN:0x800775CC
unsigned char *MainSelDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *string)
{
    RECT texture = gMainSelEventMenuFont;
    CVECTOR color = gMainSelEventMenuColor;

    return DrawString(ordering_table, packet, &texture, 0x73FA,
                         screen_x, screen_y + 2, string, &color, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80075C08
unsigned char *MainSelDrawMenuValue(unsigned long *ordering_table, unsigned char *packet, int menu_value, int selection,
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
    packet = func_80075E78(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    packet = func_800764D4(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    return func_80076B60(ordering_table + 1, packet, selection, offset_x + screen_x,
                         offset_y + screen_y, progress, menu_mode, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80076FC0
unsigned char *MainSelDrawRecordLabel(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int label, unsigned char *record)
{
    SelectionLabelTextures labels = gMainSelRecordLabels;
    SelectionIconTextures icons = gMainSelRecordIcons;
    SelectionIconPages pages = gMainSelRecordPages;
    SelectionDetailTextures details = gMainSelRecordDetails;
    int label_part_index;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
        AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, &labels.entries[label], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, labels.entries[label].tpage);
    for (label_part_index = 0; label_part_index < 4; label_part_index++) {
        character = (record + label_part_index)[4];
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7c;
        sprite->x0 = (short)(screen_x + 0x60) + label_part_index * 16;
        sprite->y0 = screen_y;
        sprite->clut = 0x7474;
        sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        character -= 0x30;
        sprite->u0 = (character % 16) * 16;
        sprite->v0 = (character / 16) * 16 - 0x80;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    }
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1c);
    packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
        AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 0xa2, screen_y, &icons.entries[record[8]], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, pages.entries[record[8]]);
    if (record[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
            AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 0xb6, screen_y - 3, &details.entries[record[9]], 0x80);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, details.entries[record[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800773E4
unsigned char *MainSelDrawHighlightedTime(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int time, int active)
{
    int phase = (gMenuPulsePhase + 18) % 32;
    int digit_index;
    int digit;
    SPRT *sprite;

    digit_index = 7;
    do {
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
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = screen_x + digit_index * 8;
        sprite->y0 = screen_y;
        sprite->u0 = digit * 8;
        sprite->v0 = 0xb0;
        sprite->clut = 0x747a;
        if (active) {
            sprite->r0 = 0xc0;
            sprite->g0 = sprite->b0 = 0xc0 - phase * 144 / 32;
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--digit_index >= 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1c);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80077654
unsigned char *MainSelDrawHighlightedNumber(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned int number, int active, int number_format)
{
    SpriteTexture texture = gMainSelNumberTexture;
    int phase = (gMenuPulsePhase + 20) % 32;
    int digit_index;
    unsigned char digit;
    SPRT *sprite;

    int draw_x;

    draw_x = screen_x + 56;
    digit_index = 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = screen_y;
        sprite->u0 = texture.u + digit_index * 8;
        sprite->v0 = texture.v;
        if (active) {
            if (number_format == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--digit_index >= 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1e);
    draw_x -= 2;
    do {
        draw_x -= 8;
        digit = number % 10;
        number /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = screen_y;
        sprite->u0 = digit * 8;
        sprite->v0 = 0xb0;
        if (active) {
            if (number_format == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = 0x73fa;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (number != 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1c);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800779A0
unsigned char *MainSelDrawSpacedIcons(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int spacing)
{
    SelectionCursorTextures textures = gMainSelCursorTextures;
    int index = 0;
    int shade = 0x80;
    Sprite16Texture *texture = textures.entries;
    int draw_x = screen_x - spacing / 2 - 8;

    do {
        packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int,
                                                Sprite16Texture *, int))AppendSprite16)(
            ordering_table, (SPRT_16 *)packet, draw_x, screen_y, texture, shade);
        draw_x += spacing;
        index++;
        texture++;
    } while (index < 2);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1d);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80077C08
unsigned char *MainSelDrawRecordOptions(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gMainSelRecordOptionsTexture;
    RECT text_texture = gMainSelRecordOptionsFont;
    CVECTOR color = gMainSelRecordOptionsColor;
    int next_mode;
    int transition;
    int blink;
    int selection;

    selection = -1;
    blink = -1;
    next_mode = menu_state[2];
    transition = -1;
    if (buttons != -1U && (buttons & 0x870)) {
        next_mode = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &texture, 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    color.r = color.g = color.b = 0x80;
    packet = DrawString(ordering_table, packet, &text_texture, 0x73FA,
                           screen_x + 128, screen_y + 24, (&gEventMenuLabels[10])[menu_state[0]], &color, 0x81);
    packet = func_80077E1C(ordering_table, packet, menu_state[0], screen_x, screen_y, menu_state[3], 0);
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

// FUNCTION: MAIN_SEL.BIN:0x800783BC
unsigned char *MainSelDrawAlternateRecordLabel(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int label, unsigned char *record)
{
    SelectionLabelTextures labels = gMainSelAlternateRecordLabels;
    SelectionIconTextures icons = gMainSelAlternateRecordIcons;
    SelectionIconPages pages = gMainSelAlternateRecordPages;
    SelectionDetailTextures details = gMainSelAlternateRecordDetails;
    int label_part_index;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
        AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, &labels.entries[label], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, labels.entries[label].tpage);
    for (label_part_index = 0; label_part_index < 4; label_part_index++) {
        character = (record + label_part_index)[4];
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7c;
        sprite->x0 = (short)(screen_x + 0x60) + label_part_index * 16;
        sprite->y0 = screen_y;
        sprite->clut = 0x7474;
        sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        character -= 0x30;
        sprite->u0 = (character % 16) * 16;
        sprite->v0 = (character / 16) * 16 - 0x80;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    }
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1c);
    packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
        AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 0xa2, screen_y, &icons.entries[record[8]], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, pages.entries[record[8]]);
    if (record[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
            AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 0xb6, screen_y - 3, &details.entries[record[9]], 0x80);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, details.entries[record[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800787E0
unsigned char *MainSelDrawRecordMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *string)
{
    RECT texture = gMainSelRecordOptionsFont;
    CVECTOR color = gMainSelRecordOptionsColor;

    return DrawString(ordering_table, packet, &texture, 0x73FA,
                         screen_x, screen_y + 2, string, &color, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80078868
unsigned char *MainSelDrawRecordNumber(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned int number, int active, int number_format)
{
    SpriteTexture texture = gMainSelRecordNumberTexture;
    int phase = (gMenuPulsePhase + 20) % 32;
    int digit_index;
    unsigned char digit;
    SPRT *sprite;

    int draw_x;

    draw_x = screen_x + 56;
    digit_index = 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = screen_y;
        sprite->u0 = texture.u + digit_index * 8;
        sprite->v0 = texture.v;
        if (active) {
            if (number_format == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--digit_index >= 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1e);
    draw_x -= 2;
    do {
        draw_x -= 8;
        digit = number % 10;
        number /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = screen_y;
        sprite->u0 = digit * 8;
        sprite->v0 = 0xb0;
        if (active) {
            if (number_format == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = 0x73fa;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (number != 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1c);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80078D18
unsigned char *MainSelDrawRecordSelection(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gMainSelRecordSelectionTexture;
    int next_state = menu_state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &texture, 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = MainSelDrawRecordPanel(ordering_table, packet, screen_x, screen_y, menu_state[1], 0);
    menu_state[0] = next_state;
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80078E10
PACKET *MainSelDrawRecordPanel(unsigned long *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    SelectionMenuColors colors = gMainSelRecordMenuColors;
    CVECTOR highlight;
    SelectionProgressTextures textures = gMainSelRecordProgressTextures;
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
        packet = MainSelDrawHalfpipeRecordLabel(ordering_table, packet, draw_x, row_y, row,
                               (unsigned int *)((int)&(*(struct CardGameProgress *)&gGameState.progress) + record_offset), selection == row);
        packet = MainSelDrawRecordValue(ordering_table, packet, screen_x + 60, row_y,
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
        packet = MainSelDrawRecordText(ordering_table, packet, screen_x + 24, row_y,
                               (unsigned char *)&(*(struct CardGameProgress *)&gGameState.progress) + 40 + row * 34);
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, screen_x + 24, row_y, 272, 16, 3, &colors.entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x8007926C
PACKET *MainSelDrawHalfpipeRecordLabel(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int label, unsigned int *record_words, int selected)
{
    SelectionLabelTextures labels = gMainSelHalfpipeRecordLabels;
    SelectionIconTextures icons = gMainSelHalfpipeRecordIcons;
    SelectionIconPages pages = gMainSelHalfpipeRecordPages;
    SelectionDetailTextures details = gMainSelHalfpipeRecordDetails;
    int label_part_index;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
        AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, &labels.entries[label], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, labels.entries[label].tpage);
    for (label_part_index = 0; label_part_index < 4; label_part_index++) {
        character = ((unsigned char *)record_words + label_part_index)[4];
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7c;
        sprite->x0 = (short)(screen_x + 0x60) + label_part_index * 16;
        sprite->y0 = screen_y;
        sprite->clut = 0x7474;
        sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        character -= 0x30;
        sprite->u0 = (character % 16) * 16;
        sprite->v0 = (character / 16) * 16 - 0x80;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    }
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1c);
    packet = (unsigned char *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
        AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 0xa2, screen_y, &icons.entries[((unsigned char *)record_words)[8]], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, pages.entries[((unsigned char *)record_words)[8]]);
    if (((unsigned char *)record_words)[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
            AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 0xb6, screen_y - 3, &details.entries[((unsigned char *)record_words)[9]], 0x80);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, details.entries[((unsigned char *)record_words)[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80079690
PACKET *MainSelDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, unsigned char *record)
{
    PACKET *output_packet = packet;
    RECT texture = gMainSelRecordTextTexture;
    CVECTOR color = gMainSelRecordTextColor;
    unsigned char string[35];
    unsigned char *packet_cursor = string;
    unsigned char *source = record;

    do {
        *packet_cursor = *source;
        ++packet_cursor;
        ++source;
    } while ((int)packet_cursor < (int)(string + 34));
    string[34] = 0;
    return DrawString(ordering_table, output_packet, &texture, 0x73FA,
                         screen_x, screen_y + 2, string, &color, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80079758
PACKET *MainSelDrawRecordValue(unsigned long *ordering_table, PACKET *packet,
                             int screen_x, int screen_y, unsigned int number, int active, int number_format)
{
    SpriteTexture texture = gMainSelRecordValueSuffix;
    SpriteTexture separator = gMainSelRecordValueSeparator;
    int phase = (gMenuPulsePhase + 20) % 32;
    int digit_index;
    unsigned char digit;
    SPRT *sprite;

    int draw_x;

    draw_x = screen_x + 56;
    digit_index = 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = draw_x;
        sprite->y0 = screen_y;
        sprite->u0 = texture.u + digit_index * 8;
        sprite->v0 = texture.v;
        if (active) {
            if (number_format == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
    } while (--digit_index >= 0);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1e);
    digit_index = 0;
    draw_x -= 2;
    do {
        draw_x -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        if (active) {
            if (number_format == 1) {
                sprite->g0 = 0xc0;
                sprite->r0 = sprite->b0 = 0xc0 - phase * 5;
            } else {
                sprite->b0 = 0xc0;
                sprite->r0 = sprite->g0 = 0xc0 - phase * 144 / 32;
            }
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        if (digit_index != 1) {
            sprite->x0 = draw_x;
            sprite->y0 = screen_y;
            sprite->w = 8;
            sprite->h = 16;
            digit = number % 10;
            sprite->u0 = digit * 8;
            sprite->v0 = 0xb0;
            sprite->clut = 0x73fa;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
            number /= 10;
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x1c);
        } else {
            sprite->x0 = draw_x;
            sprite->y0 = screen_y + 3;
            sprite->w = separator.w;
            sprite->h = separator.h;
            sprite->u0 = separator.u;
            sprite->v0 = separator.v;
            sprite->clut = separator.clut;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (unsigned int)sprite;
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, separator.tpage);
        }
        digit_index++;
    } while (number != 0 || digit_index < 3);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800754CC
int MainSelRunRecordMenu(int animate, int selection, int row, int record_mode)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_tables[2][3];
    int menu_state[7];
    RenderBuffer *render_buffer;
    int buffer_index;
    unsigned int buttons;
    unsigned int pressed_buttons;
    unsigned int current;
    unsigned int previous;

    InitializeRenderBuffers(render_buffers, 0x4000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_tables[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_tables[1];
    if (animate == 1) {
        PlaySample(4, 0x80);
        menu_state[2] = 1;
        menu_state[4] = 20;
    } else {
        menu_state[2] = 0;
        menu_state[4] = 0;
    }
    menu_state[3] = row;
    menu_state[0] = selection;
    menu_state[1] = selection;
    menu_state[6] = record_mode;
    menu_state[5] = 0;

    buffer_index = gDisplayBuffer;
    buttons = -1U;
    while (menu_state[2] >= 0) {
        unsigned int held;
        current = ReadController(0, 0);
        previous = buttons;
        buttons = current;
        held = previous & buttons;
        pressed_buttons = buttons ^ held;
        render_buffer = &render_buffers[buffer_index];
        *(unsigned char **)render_buffer->unknown_78 = render_buffer->allocation;
        ClearOTag(*(unsigned long **)render_buffer->unknown_70, 3);
        *(unsigned char **)render_buffer->unknown_78 =
            MainSelDrawRecordMenu(*(unsigned long **)render_buffer->unknown_70,
                          *(unsigned char **)render_buffer->unknown_78, pressed_buttons, menu_state, 0, 0);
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
    return menu_state[0];
}

// FUNCTION: MAIN_SEL.BIN:0x80079B9C
short MainSelSynchronizeSelection(short selection_index, EndingSelectionView *selection, short *settings)
{
    short result = 0;

    do {
        selection_index = func_80079CD4(selection_index, selection, settings, 1);
        VSync(0);
    } while ((gSerialLinkState == 1 || gSerialLinkState == 2) && gMainSelSelectionLinkState != 1);

    switch (gSerialLinkState) {
    case 1:
    case 2:
        if (gMainSelSelectionLinkCode != 0xBB) {
            gSerialLinkState = -1;
        } else {
            result = selection_index;
        }
        break;
    case 0:
    case 3:
        result = selection_index;
        ResetSerialConnection();
        settings[0] = 3;
        settings[2] = 0;
        settings[3] = 0;
        settings[1] = 0;
        settings[4] = 0;
        break;
    default:
        gSerialLinkState = -1;
        result = selection_index;
        break;
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    unsigned short tpage;
    short result;
    int *mode;
    int current_mode;
    PACKET *cursor;
    short buffer;
    unsigned int buttons;
    short frame;
    unsigned long *assets;
    short selection;
    short previous;
    GsOT tables[2];
    int record_state[7];
    int result_state[6];
    int progress_state[4];
    RECT rect;
    short menu_state;
    short saved_flags;
    short entry_flag;
    unsigned long *snapshot;

    selection = 0;
    menu_state = 0;
    ResetSoundPlayback();
    VSync(3);
    previous = 0;
    saved_flags = 0;
    if (gGameState.mode == 0) {
        BeginSoundBankLoad(4, 3, -1);
    } else {
        BeginSoundBankLoad(2, 3, -1);
    }
    while (PollSoundBankLoad() != 0) {
    }
    PlayCdAudioTrack(3, 2);
    func_8005BA2C(tables);
    MainSelInitializeRiderModels((unsigned long *)state->file_5c);
    MainSelInitializeBoardModels((unsigned long *)state->file_13);
    MainSelInitializeSelectionMesh((unsigned long *)state->file_13);
    MainSelResetSelectionSlots();

    tpage = GetTPage(0, 1, 320, 240);
    SetDrawMode((DR_MODE *)&gMainSelSelectionTag, 0, 0, tpage, 0);
    gMainSelPlayerSelectionState = 0;
    gGameState.unknown_16 = gGameState.selection;
    /* The file_14 slot carries an entry flag in this overlay. */
    entry_flag = *(int *)&state->file_14;
    if (gGameState.mode == 3) {
        (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) = 2;
        gGameState.players[1].board = 2;
    }
    gMainSelSelectionMode = (int *)state->unknown_04;
    if (entry_flag == 2) {
        entry_flag = 0;
        *gMainSelSelectionMode = 0;
    }

    snapshot = 0;
    if (entry_flag == 0) {
        if (gGameState.mode != 0) {
            goto load_assets;
        }
        if (gGameState.selection != 0) {
            rect.w = 0x140;
            rect.x = 0;
            rect.y = 0;
            rect.h = 0x100;
            snapshot = (unsigned long *)AllocateFromHeapStart(0x50000);
            StoreImage(&rect, snapshot);
            DrawSync(0);
        }
    }
    if (gGameState.mode == 0) {
        saved_flags = gGameState.settings.values[7];
        gGameState.settings.values[7] = 0;
    }

load_assets:
    if ((gGameState.mode == 2 || gGameState.mode == 5 || (unsigned int)(gGameState.mode - 7) < 2) &&
        gGameState.audio.music_volume != -1) {
        assets = (unsigned long *)state->file_13;
        MainSelUploadSelectionTim(assets + assets[gGameState.audio.music_volume + 5]);
        rect.x = 0x300;
        rect.y = 0x1ea;
        rect.w = 0x100;
        rect.h = 1;
        LoadImage(&rect, (unsigned long *)0x801F1E00);
        rect.x = 0x340;
        rect.y = 0x140;
        rect.w = 0x40;
        rect.h = 0x40;
        LoadImage(&rect, (unsigned long *)0x801F2000);
    }

    gMainSelLocalSelection = 5;
    gMainSelRemoteSelection = 5;
    if (gGameState.mode == 4 && ExchangeSerialByte(-1, 5) != 5) {
        gMainSelLocalSelection = 0xff;
    }

    result = 0;
    while (1) {
        if (gGameState.mode == 4) {
            if ((gMainSelRemoteSelection & 15) < 5) {
                menu_state = 2;
                break;
            }
            if (gMainSelLocalSelection == 0xff) {
                menu_state = 2;
                break;
            }
        }
        if (menu_state != 0) {
            gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 11);
            gPacketCursor = func_8005D33C(tables, gPacketCursor, menu_state);
        } else {
            /* This call passes the low halfword sign-extended. */
            PACKET *(*draw)(GsOT *, PACKET *, short) =
                (PACKET *(*)(GsOT *, PACKET *, short))MainSelDrawSelectionScreen;
            gPacketCursor = draw(tables, gPacketCursor, selection);
        }
        MainSelPresentSelectionFrame(tables);
        selection = MainSelUpdatePlayerSelection(selection, &menu_state);
        if (previous != (selection & 15) && menu_state == 0) {
            /* Separate cases share a single sound call in the switch table. */
            switch (selection & 15) {
            case 0: PlaySample(0, 127); break;
            case 1: PlaySample(0, 127); break;
            case 2: PlaySample(0, 127); break;
            case 3: PlaySample(0, 127); break;
            case 4: PlaySample(0, 127); break;
            case 5: PlaySample(0, 127); break;
            }
            previous = selection;
        }

        if (selection & 0x4000) {
            if (menu_state == 0) {
                if ((gGameState.mode != 0 || gGameState.selection == 0) && gGameState.mode != 4) {
                    menu_state = 1;
                }
            } else {
                menu_state = 0;
            }
            selection &= 15;
            continue;
        }
        if (selection & 0x8000) {
            if (menu_state == 2) {
                break;
            }
            if (menu_state == 1) {
                menu_state = 0;
                selection &= 15;
                continue;
            }
            selection &= 15;
            if (selection == 4) {
                PlaySampleOnVoices(0x20000, 2);
                break;
            }
            switch (selection) {
            case 0:
                PlaySample(4, 127);
                MainSelRunRiderSelection(tables, gMainSelPlayerSelectionState);
                break;
            case 1:
                if (gSerialLinkState != 2) {
                    PlaySample(4, 127);
                    result = func_80071110(tables);
                } else {
                    PlaySample(6, 127);
                }
                break;
            case 2:
                if (gSerialLinkState != 2) {
                    PlaySample(4, 127);
                    func_80064D54(tables);
                } else {
                    PlaySample(6, 127);
                }
                break;
            case 3:
                if (*(short *)((char *)&(*(short *)&gGameState) + gMainSelPlayerSelectionState * 10) < 5) {
                    PlaySample(4, 127);
                    MainSelRunBoardSelection(tables, gMainSelPlayerSelectionState);
                } else {
                    PlaySample(6, 127);
                }
                break;
            case 5:
                if ((unsigned int)(gGameState.mode - 2) < 2 || gGameState.mode == 4) {
                    PlaySample(4, 127);
                } else {
                    PlaySample(6, 127);
                }
                MainSelRunSelectionMenu(tables);
                break;
            }
        }
        if (result != 0) {
            break;
        }
    }

    if (result != 0) {
        DrawSync(0);
        StopCdAudio();
        if (entry_flag == 0 && gGameState.mode == 0 && gGameState.selection != 0) {
            FreeHeapBlock(snapshot);
        }
        FreeHeapBlock(state->file_5c);
        FreeHeapBlock(state->file_13);
        gGameState.mode = 2;
        InitializeCourseSelection((unsigned int *)state, 1);
        return 3;
    }

    frame = 0;
    if (gMainSelLocalSelection != 0xff) {
        gMainSelLocalSelection = 6;
    }
    if (gSerialLinkState == 1) {
        gMainSelLocalSelection |= (*(unsigned char *)&gGameState.options[1]) << 4;
        gMainSelLocalSelection |= (*(unsigned char *)&gGameState.options[0]) << 6;
    }
    do {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 11);
        MainSelPresentSelectionFrame(tables);
        if (gGameState.mode == 4) {
            if (gMainSelLocalSelection == 0xff) {
                menu_state = 2;
                break;
            }
            if ((gMainSelRemoteSelection & 0xf) == 6) {
                break;
            }
        } else if (++frame >= 16) {
            break;
        }
    } while (1);
    if (gSerialLinkState == 2) {
        gGameState.options[1] = gMainSelRemoteSelection >> 4 & 1;
        gGameState.options[0] = gMainSelRemoteSelection >> 6;
    }

    if (menu_state == 0) {
        frame = 0;
        buttons = -1U;
        /* D_800570DC is the selection four bytes before the mode word. */
        mode = &gGameState.mode;
        do {
            if (*mode == 0) {
                goto restore_settings;
            }
            if (*mode == 8) {
                break;
            }
            buffer = GsGetActiveBuff();
            cursor = func_8005E3F0(tables, gPacketCursor, D_80079E48, 192, 56, 1, 1);
            current_mode = ((SelectionModeView *)mode)->mode;
            gPacketCursor = cursor;
            switch (current_mode) {
            case 2:
            case 3:
            case 4:
                record_state[2] = 0;
                record_state[3] = 0;
                record_state[4] = 0;
                record_state[5] = 0;
                record_state[6] = 0;
                record_state[1] = record_state[0] = ((short *)mode)[-2];
                gPacketCursor = MainSelDrawRecordMenu((unsigned long *)tables[buffer].org, cursor,
                                           buttons, record_state, -160, -120);
                break;
            case 5:
                result_state[2] = 1;
                result_state[3] = -1;
                result_state[4] = 0;
                result_state[5] = 0;
                result_state[1] = result_state[0] = ((short *)mode)[-2] - 10;
                gPacketCursor = MainSelDrawRecordOptions((unsigned long *)tables[buffer].org, cursor,
                                           buttons, result_state, -160, -120);
                break;
            case 7:
                progress_state[1] = -1;
                progress_state[0] = 1;
                progress_state[2] = 0;
                progress_state[3] = 0;
                gPacketCursor = MainSelDrawRecordSelection((unsigned long *)tables[buffer].org, cursor,
                                           buttons, progress_state, -160, -120);
                break;
            }
            MainSelPresentSelectionFrame(tables);
            frame++;
        } while (frame < 11);
    }

    if (gGameState.mode == 0) {
restore_settings:
        assets = (unsigned long *)state->file_13;
        MainSelUploadSelectionTim(assets + assets[12]);
        MainSelUploadSelectionTim(assets + assets[13]);
        DrawSync(0);
        gGameState.settings.values[7] = saved_flags;
    }
    DrawSync(0);
    StopCdAudio();
    if (entry_flag == 0 && gGameState.mode == 0 && gGameState.selection != 0) {
        FreeHeapBlock(snapshot);
    }
    FreeHeapBlock(state->file_5c);
    FreeHeapBlock(state->file_13);
    if (menu_state == 2) {
        QueueFileSet(state, 1);
        return 3;
    } else {
        int *last_mode = &gGameState.mode;

        if (*last_mode == 0) {
            PlayPitchedSample(0xdc9, 0x800000, 8, 0xc0);
        }
        if (*last_mode == 0) {
            result = InitializeCourseSelection((unsigned int *)state, 0);
        } else if (gGameState.mode == 8) {
            InitializeCourseSelection((unsigned int *)state, 0);
            result = 3;
        } else {
            InitializeCourseSelection((unsigned int *)state, 0);
            result = 6;
        }
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C36C
PACKET *func_8005C36C(GsOT *tables, PACKET *cursor, short x, short y,
                       short width, short forward, unsigned char *color_data)
{
    MainSelBarHeights heights;
    short buffer;
    short dr, dg, db;
    short left;
    short direction;
    short right;
    short remainder;
    short i;

    heights = D_80079EC0;
    buffer = GsGetActiveBuff();
    if (forward == 0) {
        left = -1;
        right = 0;
        direction = -1;
    } else {
        left = 0;
        right = 1;
        direction = 1;
    }
    dr = (((CVECTOR *)color_data)[1].r - ((CVECTOR *)color_data)[0].r) / 10;
    dg = (((CVECTOR *)color_data)[1].g - ((CVECTOR *)color_data)[0].g) / 10;
    db = (((CVECTOR *)color_data)[1].b - ((CVECTOR *)color_data)[0].b) / 10;
    for (i = 0; i < (short)(width / 9); i++) {
        POLY_F4 *poly;

        *(PACKET **)&D_8007AE5C = cursor;
        ((PrimitiveTag *)D_8007AE5C)->length = 5;
        D_8007AE5C->code = 0x28;
        D_8007AE5C->code |= 2;
        D_8007AE5C->r0 = ((CVECTOR *)color_data)[0].r + i * dr;
        D_8007AE5C->g0 = ((CVECTOR *)color_data)[0].g + i * dg;
        D_8007AE5C->b0 = ((CVECTOR *)color_data)[0].b + i * db;
        poly = D_8007AE5C;
        poly->x0 = x + (short)(left * 8 - 160) + (short)(i * direction * 9);
        poly->y0 = y - (short)(heights.height[i] + 120);
        poly->x1 = x + (short)(right * 8 - 160) + (short)(i * direction * 9);
        poly->y1 = y - (short)(heights.height[i] + 120);
        poly->x2 = x + (short)(left * 8 - 160) + (short)(i * direction * 9);
        poly->y2 = y - 120;
        poly->x3 = x + (short)(right * 8 - 160) + (short)(i * direction * 9);
        poly->y3 = y - 120;
        ((PrimitiveTag *)poly)->address = tables[buffer].org[14].p;
        tables[buffer].org[14].p = (unsigned int)poly;
        cursor += sizeof(POLY_F4);
    }
    i = width / 9;
    remainder = width % 9;
    if (remainder != 0) {
        POLY_F4 *poly;

        *(PACKET **)&D_8007AE5C = cursor;
        ((PrimitiveTag *)D_8007AE5C)->length = 5;
        D_8007AE5C->code = 0x28;
        D_8007AE5C->code |= 2;
        D_8007AE5C->r0 = ((CVECTOR *)color_data)[0].r + i * dr;
        D_8007AE5C->g0 = ((CVECTOR *)color_data)[0].g + i * dg;
        D_8007AE5C->b0 = ((CVECTOR *)color_data)[0].b + i * db;
        poly = D_8007AE5C;
        poly->x0 = x + (short)(left * remainder - 160) + (short)(i * direction * 9);
        poly->y0 = y - (short)(heights.height[i] + 120);
        poly->x1 = x + (short)(right * remainder - 160) + (short)(i * direction * 9);
        poly->y1 = y - (short)(heights.height[i] + 120);
        poly->x2 = x + (short)(left * remainder - 160) + (short)(i * direction * 9);
        poly->y2 = y - 120;
        poly->x3 = x + (short)(right * remainder - 160) + (short)(i * direction * 9);
        poly->y3 = y - 120;
        ((PrimitiveTag *)poly)->address = tables[buffer].org[14].p;
        tables[buffer].org[14].p = (unsigned int)poly;
        cursor += sizeof(POLY_F4);
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D33C
PACKET *func_8005D33C(GsOT *tables, PACKET *cursor, short selection)
{
    short page_x[3];
    short page_y[3];
    short clut_x[3];
    short clut_y[3];
    short u[3];
    short v[3];
    short width[3];
    short height[3];
    short x[3];
    short y[3];
    short buffer;
    unsigned short i;
    int shade;
    int index;
    GsOT *ot;
    POLY_FT4 *poly;
    POLY_FT4 *linked;

    page_x[0] = 0x180;
    page_y[0] = 0;
    clut_x[0] = 0x3e0;
    clut_y[0] = 0x1d0;
    u[0] = 0xc8;
    v[0] = 0xc0;
    width[0] = 0x38;
    height[0] = 0x40;
    x[0] = -0x1c;
    y[0] = -0x20;
    page_x[1] = 0x180;
    page_y[1] = 0;
    clut_x[1] = 0x3f0;
    clut_y[1] = 0x1d0;
    u[1] = 0x88;
    v[1] = 0xd0;
    width[1] = 0x20;
    height[1] = 0x20;
    x[1] = -0x20;
    y[1] = 0;
    page_x[2] = 0x180;
    page_y[2] = 0;
    clut_x[2] = 0x3f0;
    clut_y[2] = 0x1d0;
    u[2] = 0xa8;
    v[2] = 0xd0;
    width[2] = 0x20;
    height[2] = 0x20;
    x[2] = 0;
    y[2] = 0;
    buffer = GsGetActiveBuff();
    i = 0;
    ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
    do {
        index = (short)i;
        gMainSelSelectionQuad = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)gMainSelSelectionQuad)->length = 9;
        linked = gMainSelSelectionQuad;
        linked->code = 0x2c;
        gMainSelSelectionQuad->tpage = GetTPage(0, 0, page_x[index], page_y[index]);
        gMainSelSelectionQuad->clut = GetClut(clut_x[index], clut_y[index]);
        gMainSelSelectionQuad->u0 = u[index];
        gMainSelSelectionQuad->v0 = v[index];
        gMainSelSelectionQuad->u1 = u[index] + width[index] - 1;
        gMainSelSelectionQuad->v1 = v[index];
        gMainSelSelectionQuad->u2 = u[index];
        gMainSelSelectionQuad->v2 = v[index] + height[index] - 1;
        gMainSelSelectionQuad->u3 = u[index] + width[index] - 1;
        gMainSelSelectionQuad->v3 = v[index] + height[index] - 1;
        poly = gMainSelSelectionQuad;
        poly->x0 = x[index];
        poly->y0 = y[index];
        poly->x1 = x[index] + width[index];
        poly->y1 = y[index];
        poly->x2 = x[index];
        poly->y2 = y[index] + height[index];
        poly->x3 = x[index] + width[index];
        poly->y3 = y[index] + height[index];
        shade = index == selection;
        if (shade) {
            shade = 0x4c;
        } else {
            shade = 0x7f;
        }
        poly->r0 = shade;
        linked = gMainSelSelectionQuad;
        linked->g0 = shade;
        linked = gMainSelSelectionQuad;
        linked->b0 = shade;
        if (i << 16) {
            ((PrimitiveTag *)gMainSelSelectionQuad)->address = ot->org[1].p;
            ot->org[1].p = (unsigned int)gMainSelSelectionQuad;
        } else {
            ((PrimitiveTag *)gMainSelSelectionQuad)->address = ot->org[2].p;
            ot->org[2].p = (unsigned int)gMainSelSelectionQuad;
        }
        i++;
    } while ((short)i < 3);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005E3F0
PACKET *func_8005E3F0(GsOT *tables, PACKET *cursor, char *text, short x, short y, short color, short font)
{
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short width[4];
    short height[4];
    short buffer;
    short length;
    short i;
    short glyph;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    page_x[0] = 0x140;
    page_y[0] = 0;
    clut_x[0] = 0x3e0;
    clut_y[0] = 0x1c7;
    u[0] = 0x80;
    v[0] = 0;
    width[0] = 8;
    height[0] = 12;
    page_x[1] = 0x180;
    page_y[1] = 0x100;
    clut_x[1] = 0x3a0;
    clut_y[1] = 0x1cf;
    u[1] = 0x80;
    v[1] = 0xb0;
    width[1] = 8;
    height[1] = 12;
    page_x[2] = 0x140;
    page_y[2] = 0;
    clut_x[2] = 0x310;
    clut_y[2] = 0x1d4;
    u[2] = 0x60;
    v[2] = 0x80;
    width[2] = 8;
    height[2] = 8;
    length = strlen(text);
    buffer = GsGetActiveBuff();
    for (i = 0; i < length; i++) {
        glyph = (short)((unsigned char)text[i] - 0x20);
        if (glyph != 0) {
            D_8007AF20 = (POLY_FT4 *)cursor;
            cursor += sizeof(POLY_FT4);
            ((PrimitiveTag *)D_8007AF20)->length = 9;
            D_8007AF20->code = 0x2c;
            D_8007AF20->tpage = GetTPage(0, 0, page_x[font], page_y[font]);
            D_8007AF20->clut = GetClut(clut_x[font], clut_y[font]);
            if (font < 2) {
                D_8007AF20->u0 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v0 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u1 = (glyph % 16) * width[font] + u[font] + width[font] - 1;
                D_8007AF20->v1 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u2 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v2 = (glyph / 16) * height[font] + v[font] + height[font] - 1;
                D_8007AF20->u3 = (glyph % 16) * width[font] + u[font] + width[font] - 1;
                D_8007AF20->v3 = (glyph / 16) * height[font] + v[font] + height[font] - 1;
            } else {
                D_8007AF20->u0 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v0 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u1 = (glyph % 16) * width[font] + u[font] + width[font];
                D_8007AF20->v1 = (glyph / 16) * height[font] + v[font];
                D_8007AF20->u2 = (glyph % 16) * width[font] + u[font];
                D_8007AF20->v2 = (glyph / 16) * height[font] + v[font] + height[font];
                D_8007AF20->u3 = (glyph % 16) * width[font] + u[font] + width[font];
                D_8007AF20->v3 = (glyph / 16) * height[font] + v[font] + height[font];
            }
            poly = D_8007AF20;
            poly->x0 = x + (short)(i * width[font] - 0xa0);
            poly->y0 = y - 0x78;
            poly->x1 = x + (short)(width[font] - 0xa0) + i * width[font];
            poly->y1 = y - 0x78;
            poly->x2 = x + (short)(i * width[font] - 0xa0);
            poly->y2 = y + (short)(height[font] - 0x78);
            poly->x3 = x + (short)(width[font] - 0xa0) + i * width[font];
            poly->y3 = y + (short)(height[font] - 0x78);
            switch (color) {
            case 1:
                D_8007AF20->r0 = 0x7f;
                D_8007AF20->g0 = 0x7f;
                D_8007AF20->b0 = 0x7f;
                break;
            case 0:
                D_8007AF20->r0 = 0x4c;
                D_8007AF20->g0 = 0x4c;
                D_8007AF20->b0 = 0x4c;
                break;
            case 2:
                D_8007AF20->r0 = 0x32;
                D_8007AF20->g0 = 0x32;
                D_8007AF20->b0 = 0x32;
                break;
            case 3:
                D_8007AF20->r0 = 0xc0;
                D_8007AF20->g0 = 0x60;
                D_8007AF20->b0 = 0x60;
                break;
            case 4:
                D_8007AF20->r0 = 0x60;
                D_8007AF20->g0 = 0xc0;
                D_8007AF20->b0 = 0x60;
                break;
            case 5:
                D_8007AF20->r0 = 0x60;
                D_8007AF20->g0 = 0x60;
                D_8007AF20->b0 = 0xc0;
                break;
            case 6:
                D_8007AF20->r0 = 0xc0;
                D_8007AF20->g0 = 0xc0;
                D_8007AF20->b0 = 0x60;
                break;
            case 7:
                D_8007AF20->r0 = 0xc0;
                D_8007AF20->g0 = 0x60;
                D_8007AF20->b0 = 0xc0;
                break;
            case 8:
                D_8007AF20->r0 = 0x60;
                D_8007AF20->g0 = 0xc0;
                D_8007AF20->b0 = 0xc0;
                break;
            }
            linked = D_8007AF20;
            ot = (GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables);
            ((PrimitiveTag *)linked)->address = ot->org[5].p;
            ot->org[5].p = (unsigned int)linked;
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80060C8C
short func_80060C8C(GsOT *tables, int player)
{
    short widths[8];
    SelectionMovementTable movement;
    short saved_player = player;
    short i;
    short direction;
    short frame;
    short transition;
    int *mode;
    int current_mode;
    PACKET *cursor;
    /* These calls pass the player index sign-extended. */
    PACKET *(*draw_settings)(GsOT *, PACKET *, short, short *, short) =
        (PACKET *(*)(GsOT *, PACKET *, short, short *, short))MainSelDrawConfiguredRider;

    movement = D_80079F8C;
    for (i = 0; i < 6; i++) {
        widths[i] = 0;
    }
    direction = 0;
    frame = 0;
    transition = 0;
    gMainSelRiderPanelRect.x = -156;
    gMainSelRiderPanelRect.y = -104;
    gMainSelRiderPanelRect.w = 120;
    gMainSelRiderPanelRect.h = 32;
    for (;;) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gMainSelRiderQuad = (POLY_FT4 *)draw_settings(tables, gPacketCursor, saved_player, widths, transition);
        gPacketCursor = (PACKET *)(gMainSelRiderQuad + 1);
        ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
        gMainSelRiderQuad->code = 0x2c;
        gMainSelRiderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelRiderQuad->clut = GetClut(0x300, 0x1c2);
        gMainSelRiderQuad->u0 = 0;
        gMainSelRiderQuad->v0 = 0;
        gMainSelRiderQuad->u1 = 119;
        gMainSelRiderQuad->v1 = 0;
        gMainSelRiderQuad->u2 = 0;
        gMainSelRiderQuad->v2 = 31;
        gMainSelRiderQuad->u3 = 119;
        gMainSelRiderQuad->v3 = 31;
        if (transition != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            transition = MainSelAnimateSelectionQuad(tables, &gMainSelRiderPanelRect, 1, 0, gMainSelRiderQuad);
        }
        MainSelPresentSelectionFrame(tables);
        gMainSelRiderRotation[1] += 0x40;
        for (i = 0; i < 6; i++) {
            widths[i] += 8;
            if (widths[i] > gMainSelRiderModelTable[gMainSelRiderSelections[saved_player]][i] * 9) {
                widths[i] = gMainSelRiderModelTable[gMainSelRiderSelections[saved_player]][i] * 9;
            }
        }
    }
    mode = &gGameState.mode;
    for (;;) {
        MainSelScrollSelectionTexture();
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        cursor = draw_settings(tables, gPacketCursor, saved_player, widths, 1);
        current_mode = ((SelectionModeView *)mode)->mode;
        gPacketCursor = cursor;
        if (current_mode == 3) {
            gPacketCursor = MainSelDrawExpandingSelection(tables, gPacketCursor, 16, 32, 10, saved_player, 1);
        }
        if (direction == 0 && (*mode != 0 || *(short *)((char *)mode - 4) == 0)) {
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 200, 104, 1);
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 104, 104, 0);
        }
        MainSelPresentSelectionFrame(tables);
        gMainSelRiderRotation[1] += 0x40;
        for (i = 0; i < 6; i++) {
            widths[i] += 8;
            if (widths[i] > gMainSelRiderModelTable[gMainSelRiderSelections[saved_player]][i] * 9) {
                widths[i] = gMainSelRiderModelTable[gMainSelRiderSelections[saved_player]][i] * 9;
            }
        }
        if (direction != 0) {
            gMainSelRiderCameraPosition.x += direction * movement.values[frame];
            frame++;
            if (frame == 4) {
                gMainSelRiderCameraPosition.x = direction < 0 ? 4096 : -4096;
                gMainSelRiderSelections[saved_player] = MainSelCycleAvailableRiders(gMainSelRiderSelections[saved_player], direction);
                MainSelInitializeRiderPreview(gMainSelRiderSelections[saved_player]);
                for (i = 0; i < 6; i++) {
                    widths[i] = 0;
                }
            }
            if (frame == 10) {
                direction = 0;
                frame = 0;
            }
        } else {
            if (gGameState.mode == 3 && saved_player == 1) {
                gMainSelFirstPressedButtons = gMainSelSecondPressedButtons;
                gMainSelFirstButtons = gMainSelSecondButtons;
                gMainSelFirstRepeatedButtons = gMainSelSecondRepeatedButtons;
            }
            if (gMainSelFirstPressedButtons & 0x40) {
                PlaySample(4, 127);
                transition = 1;
                break;
            } else if (gMainSelFirstPressedButtons & 0x30) {
                PlaySample(5, 127);
                transition = 0;
                break;
            } else if (*mode != 0 || *(short *)((char *)mode - 4) == 0) {
                if (gMainSelFirstPressedButtons & 0x8000) {
                    PlaySample(3, 127);
                    direction = 1;
                } else if (gMainSelFirstPressedButtons & 0x2000) {
                    PlaySample(3, 127);
                    direction = -1;
                }
            }
        }
    }
    if (transition == 1 && gMainSelRiderSelections[saved_player] > 3) {
        func_80063F6C(tables, saved_player);
    }
    gMainSelRiderPanelRect.x = -156;
    gMainSelRiderPanelRect.y = -104;
    gMainSelRiderPanelRect.w = 120;
    gMainSelRiderPanelRect.h = 32;
    for (;;) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gMainSelRiderQuad = (POLY_FT4 *)draw_settings(tables, gPacketCursor, saved_player, widths, 0);
        gPacketCursor = (PACKET *)(gMainSelRiderQuad + 1);
        ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
        gMainSelRiderQuad->code = 0x2c;
        gMainSelRiderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelRiderQuad->clut = GetClut(0x300, 0x1c2);
        gMainSelRiderQuad->u0 = 0;
        gMainSelRiderQuad->v0 = 0;
        gMainSelRiderQuad->u1 = 119;
        gMainSelRiderQuad->v1 = 0;
        gMainSelRiderQuad->u2 = 0;
        gMainSelRiderQuad->v2 = 31;
        gMainSelRiderQuad->u3 = 119;
        gMainSelRiderQuad->v3 = 31;
        if ((short)MainSelAnimateSelectionQuad(tables, &gMainSelRiderPanelRect, 0, 0, gMainSelRiderQuad) != 0) {
            MainSelPresentSelectionFrame(tables);
            break;
        }
        MainSelPresentSelectionFrame(tables);
        if (gMainSelRiderSelections[saved_player] < 4) {
            gMainSelRiderRotation[1] += 0x40;
        }
        for (i = 0; i < 6; i++) {
            widths[i] += 8;
            if (widths[i] > gMainSelRiderModelTable[gMainSelRiderSelections[saved_player]][i] * 9) {
                widths[i] = gMainSelRiderModelTable[gMainSelRiderSelections[saved_player]][i] * 9;
            }
        }
    }
    return transition;
}

// FUNCTION: MAIN_SEL.BIN:0x800615F8
short func_800615F8(GsOT *tables, int player_arg)
{
    short player;
    int index;
    int settings_offset;
    short *all_settings;
    short phase;
    int finished;
    short *setting;
    short *selection;
    short row;
    short *settings;
    short *unlocked;
    int *mode;
    PACKET *cursor;
    /* As in func_80060C8C, the player argument is sign-extended. */
    PACKET *(*draw_player)(GsOT *, PACKET *, short, short) =
        (PACKET *(*)(GsOT *, PACKET *, short, short))MainSelDrawSelectedRider;

    row = 0;
    player = player_arg;
    if (gMainSelRiderSelections[player] != gGameState.players[player].rider) {
        gMainSelRiderSettings[player].variant = 0;
        gMainSelRiderSettings[player].board_option = 0;
    }

    /* Keep phase in the same register for the transition and the menu result. */
    do {
        phase = 0;
    } while (0);
    do {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gPacketCursor = draw_player(tables, gPacketCursor, player, phase);
        if (phase != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            {
                PACKET *quad_start = gPacketCursor;

                gPacketCursor += sizeof(POLY_FT4);
                gMainSelRiderQuad = (POLY_FT4 *)quad_start;
            }
            ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
            gMainSelRiderQuad->code = 0x2c;
            gMainSelRiderQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
            gMainSelRiderQuad->clut = GetClut(0x3f0, 0x1cf);
            gMainSelRiderQuad->u0 = 80;
            gMainSelRiderQuad->v0 = 24;
            gMainSelRiderQuad->u1 = 160;
            gMainSelRiderQuad->v1 = 24;
            gMainSelRiderQuad->u2 = 80;
            gMainSelRiderQuad->v2 = 48;
            gMainSelRiderQuad->u3 = 160;
            gMainSelRiderQuad->v3 = 48;
            gMainSelRiderPanelRect.x = -80;
            gMainSelRiderPanelRect.y = -96;
            gMainSelRiderPanelRect.w = 120;
            gMainSelRiderPanelRect.h = 32;
            MainSelAnimateSelectionQuad(tables, &gMainSelRiderPanelRect, 1, 4, gMainSelRiderQuad);
            {
                PACKET *quad_start = gPacketCursor;

                gPacketCursor += sizeof(POLY_FT4);
                gMainSelRiderQuad = (POLY_FT4 *)quad_start;
            }
            ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
            gMainSelRiderQuad->code = 0x2c;
            gMainSelRiderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
            gMainSelRiderQuad->clut = GetClut(0x300, 0x1c2);
            gMainSelRiderQuad->u0 = 0;
            gMainSelRiderQuad->v0 = 0;
            gMainSelRiderQuad->u1 = 119;
            gMainSelRiderQuad->v1 = 0;
            gMainSelRiderQuad->u2 = 0;
            gMainSelRiderQuad->v2 = 31;
            gMainSelRiderQuad->u3 = 119;
            gMainSelRiderQuad->v3 = 31;
            gMainSelRiderPanelRect.x = -156;
            gMainSelRiderPanelRect.y = -104;
            gMainSelRiderPanelRect.w = 120;
            gMainSelRiderPanelRect.h = 32;
            phase = MainSelAnimateSelectionQuad(tables, &gMainSelRiderPanelRect, 1, 0, gMainSelRiderQuad);
        }
        MainSelPresentSelectionFrame(tables);
        gMainSelRiderRotation[1] += 0x40;
    } while (1);

    /* The mode word at D_800570E0 is ten bytes before this flag. */
    unlocked = &gGameState.options[3];
    all_settings = (short *)gMainSelRiderSettings;
    for (;;) {
        index = player;
        selection = &gMainSelRiderSelections[index];
        settings_offset = index * 4;
        settings = (short *)((char *)all_settings + settings_offset);

        MainSelScrollSelectionTexture();
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gPacketCursor = draw_player(tables, gPacketCursor, index, 1);
        if (*unlocked == 0 || *(int *)((char *)unlocked - 10) == 0 ||
            (unsigned int)((unsigned short)*selection - 2) >= 2U) {
            gPacketCursor = (PACKET *)MainSelDrawRiderVariant(tables, (POLY_FT4 *)gPacketCursor, row);
        }

        mode = &gGameState.mode;
        if (*mode == 3) {
            gPacketCursor = MainSelDrawExpandingSelection(tables, gPacketCursor, 16, 32, 10, index, 1);
        }
        if (gGameState.options[3] != 0 && *mode != 0 &&
            (unsigned int)((unsigned short)*selection - 2) < 2U) {
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 200, 104, 1);
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 104, 104, 0);
        } else if (row == 0) {
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 200, 88, 1);
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 104, 88, 0);
        } else {
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 200, 136, 1);
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 104, 136, 0);
        }
        MainSelPresentSelectionFrame(tables);
        gMainSelRiderRotation[1] += 0x40;

        if (gGameState.mode == 3 && index == 1) {
            gMainSelFirstPressedButtons = gMainSelSecondPressedButtons;
            gMainSelFirstButtons = gMainSelSecondButtons;
            gMainSelFirstRepeatedButtons = gMainSelSecondRepeatedButtons;
        }

        if ((gMainSelFirstPressedButtons & 0x40) != 0) {
            if (gGameState.mode == 3 && all_settings[0] == all_settings[2] &&
                all_settings[1] == all_settings[3] && gMainSelRiderSelections[0] == gMainSelRiderSelections[1]) {
                PlaySample(6, 127);
            } else {
                PlaySample(4, 127);
                phase = 1;
                break;
            }
        }
        if ((gMainSelFirstPressedButtons & 0x30) != 0) {
            PlaySample(5, 127);
            phase = 0;
            break;
        }

        /* Selections 2 and 3 can require both settings to change together. */
        if (gMainSelFirstPressedButtons & 0x8000) {
            PlaySample(3, 127);
            if (*unlocked != 0 && *(int *)((char *)unlocked - 10) != 0 &&
                (unsigned int)((unsigned short)*selection - 2) < 2U) {
                *settings = *(short *)((char *)gMainSelRiderSettings + settings_offset) + 1;
                if (*(short *)((char *)gMainSelRiderSettings + settings_offset) > 2) {
                    *(short *)((char *)gMainSelRiderSettings + settings_offset) = 0;
                    *(short *)((char *)(&gMainSelRiderSettings[0].board_option) + settings_offset) = 0;
                }
                *(short *)((char *)(&gMainSelRiderSettings[0].board_option) + settings_offset) =
                    *(short *)((char *)gMainSelRiderSettings + settings_offset);
            } else {
                setting = (short *)(row * 2 + (unsigned int)settings);
                *setting += 1;
                if (*setting > 2) {
                    *setting = 0;
                }
            }
            func_80063D18((short *)(settings_offset + (unsigned int)all_settings), *selection);
        } else if (gMainSelFirstPressedButtons & 0x2000) {
            PlaySample(3, 127);
            if (*unlocked != 0 && *(int *)((char *)unlocked - 10) != 0 &&
                (unsigned int)((unsigned short)*selection - 2) < 2U) {
                *settings = *(short *)((char *)gMainSelRiderSettings + settings_offset) - 1;
                if (*(short *)((char *)gMainSelRiderSettings + settings_offset) < 0) {
                    *(short *)((char *)gMainSelRiderSettings + settings_offset) = 2;
                }
                *(short *)((char *)(&gMainSelRiderSettings[0].board_option) + settings_offset) =
                    *(short *)((char *)gMainSelRiderSettings + settings_offset);
            } else {
                setting = (short *)(row * 2 + (unsigned int)settings);
                *setting -= 1;
                if (*setting < 0) {
                    *setting = 2;
                }
            }
            func_80063D18((short *)(settings_offset + (unsigned int)all_settings), *selection);
        } else if (*unlocked == 0 || *(int *)((char *)unlocked - 10) == 0 ||
            (unsigned int)((unsigned short)*selection - 2) >= 2U) {
            if (gMainSelFirstPressedButtons & 0x1000) {
                if (row != 0) {
                    PlaySample(3, 127);
                    row = 0;
                }
            } else if ((gMainSelFirstPressedButtons & 0x4000) && row == 0) {
                PlaySample(3, 127);
                row = 1;
            }
        }
    }

    /* Cancel restores settings only if the original selection is still active. */
    if (phase == 0) {
        if (gMainSelRiderSelections[player] != gGameState.players[player].rider) {
            gMainSelRiderSettings[player].variant = 0;
            gMainSelRiderSettings[player].board_option = 0;
        } else {
            /* Keep the first store ahead of the second load. */
            do {
                gMainSelRiderSettings[player].variant = gGameState.players[player].variant;
            } while (0);
            gMainSelRiderSettings[player].board_option = gGameState.players[player].board_option;
        }
    }
    if (phase == 1 && gMainSelRiderSelections[player] < 4) {
        func_80063F6C(tables, player);
    }

    /* Animate the two quads out before returning the menu result. */
    while (1) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        cursor = draw_player(tables, gPacketCursor, player, 0);
        gPacketCursor = cursor + sizeof(POLY_FT4);
        gMainSelRiderQuad = (POLY_FT4 *)cursor;
        ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
        gMainSelRiderQuad->code = 0x2c;
        gMainSelRiderQuad->tpage = GetTPage(0, 0, 0x240, 0x100);
        gMainSelRiderQuad->clut = GetClut(0x3f0, 0x1cf);
        gMainSelRiderQuad->u0 = 80;
        gMainSelRiderQuad->v0 = 24;
        gMainSelRiderQuad->u1 = 160;
        gMainSelRiderQuad->v1 = 24;
        gMainSelRiderQuad->u2 = 80;
        gMainSelRiderQuad->v2 = 48;
        gMainSelRiderQuad->u3 = 160;
        gMainSelRiderQuad->v3 = 48;
        gMainSelRiderPanelRect.x = -80;
        gMainSelRiderPanelRect.y = -96;
        gMainSelRiderPanelRect.w = 120;
        gMainSelRiderPanelRect.h = 32;
        MainSelAnimateSelectionQuad(tables, &gMainSelRiderPanelRect, 0, 4, gMainSelRiderQuad);
        {
            PACKET *quad_start = gPacketCursor;

            gPacketCursor += sizeof(POLY_FT4);
            gMainSelRiderQuad = (POLY_FT4 *)quad_start;
        }
        ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
        gMainSelRiderQuad->code = 0x2c;
        gMainSelRiderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelRiderQuad->clut = GetClut(0x300, 0x1c2);
        gMainSelRiderQuad->u0 = 0;
        gMainSelRiderQuad->v0 = 0;
        gMainSelRiderQuad->u1 = 119;
        gMainSelRiderQuad->v1 = 0;
        gMainSelRiderQuad->u2 = 0;
        gMainSelRiderQuad->v2 = 31;
        gMainSelRiderQuad->u3 = 119;
        gMainSelRiderQuad->v3 = 31;
        gMainSelRiderPanelRect.x = -156;
        gMainSelRiderPanelRect.y = -104;
        gMainSelRiderPanelRect.w = 120;
        gMainSelRiderPanelRect.h = 32;
        finished = MainSelAnimateSelectionQuad(tables, &gMainSelRiderPanelRect, 0, 0, gMainSelRiderQuad);
        if ((short)finished != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }
    MainSelPresentSelectionFrame(tables);
    return phase;
}

// FUNCTION: MAIN_SEL.BIN:0x8006299C
PACKET *func_8006299C(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    SelectionHeadingExpansion expansion = D_80079FA0;
    int buffer;
    POLY_FT4 *poly;

    if (selection == 0) {
        D_8007AF2C++;
        if (D_8007AF2C > 6) {
            D_8007AF2C = 6;
        }
        D_8007AF30++;
        if (D_8007AF30 > 30) {
            D_8007AF30 = 0;
            D_8007AF2C = 0;
        }
    } else {
        D_8007AF2C = 0;
        D_8007AF30 = 0;
    }
    buffer = GsGetActiveBuff();
    *(PACKET **)&gMainSelRiderQuad = cursor;
    ((PrimitiveTag *)gMainSelRiderQuad)->length = 9;
    gMainSelRiderQuad->code = 0x2c;
    gMainSelRiderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    gMainSelRiderQuad->clut = GetClut(0x300, 0x1c2);
    gMainSelRiderQuad->u0 = 0;
    gMainSelRiderQuad->v0 = 0;
    gMainSelRiderQuad->u1 = 119;
    gMainSelRiderQuad->v1 = 0;
    gMainSelRiderQuad->u2 = 0;
    gMainSelRiderQuad->v2 = 31;
    gMainSelRiderQuad->u3 = 119;
    gMainSelRiderQuad->v3 = 31;
    poly = gMainSelRiderQuad;
    poly->x0 = x - (short)(expansion.values[D_8007AF2C] + 160);
    poly->y0 = y - (short)(expansion.values[D_8007AF2C] + 120);
    poly->x1 = x + (short)(expansion.values[D_8007AF2C] - 40);
    poly->y1 = y - (short)(expansion.values[D_8007AF2C] + 120);
    poly->x2 = x - (short)(expansion.values[D_8007AF2C] + 160);
    poly->y2 = y + (short)(expansion.values[D_8007AF2C] - 88);
    poly->x3 = x + (short)(expansion.values[D_8007AF2C] - 40);
    poly->y3 = y + (short)(expansion.values[D_8007AF2C] - 88);
    cursor += sizeof(POLY_FT4);
    if (selection == 0 || selection == 10) {
        poly->code &= 0xfd;
        gMainSelRiderQuad->r0 = 127;
        gMainSelRiderQuad->g0 = 127;
        gMainSelRiderQuad->b0 = 127;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = tables[(short)buffer].org[8185].p;
        tables[(short)buffer].org[8185].p = (unsigned int)gMainSelRiderQuad;
    } else if (selection == 11) {
        poly->code &= 0xfd;
        gMainSelRiderQuad->r0 = 50;
        gMainSelRiderQuad->g0 = 50;
        gMainSelRiderQuad->b0 = 50;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)gMainSelRiderQuad;
    } else {
        poly->code &= 0xfd;
        gMainSelRiderQuad->r0 = 76;
        gMainSelRiderQuad->g0 = 76;
        gMainSelRiderQuad->b0 = 76;
        ((PrimitiveTag *)gMainSelRiderQuad)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)gMainSelRiderQuad;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063F6C
void func_80063F6C(GsOT *tables, short player)
{
    short i;
    short effect_volume;
    short frame = 0;

    /* Rotate the selection to the start of a full turn. */
    for (;;) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gPacketCursor = func_8006299C(tables, gPacketCursor, 4, 16, 10);
        if (gMainSelRiderSelections[player] < 4) {
            gPacketCursor = MainSelDrawRiderHeading(tables, gPacketCursor);
        }
        gPacketCursor = MainSelDrawRiderItem(tables, gPacketCursor, 220, 16, 10, gMainSelRiderSelections[player]);
        gPacketCursor = MainSelDrawRiderIcon(tables, gPacketCursor, 257, 58, 10, gMainSelRiderSelections[player]);

        for (i = 0; i < 6; i++) {
            gPacketCursor = MainSelDrawSelectionMarker(tables, gPacketCursor, gMainSelRiderModelPairs[i][0],
                                       gMainSelRiderModelPairs[i][1], gMainSelRiderModelCounts[i]);
            if (i < 3) {
                gPacketCursor = func_8005C36C(tables, gPacketCursor,
                                           (short)(gMainSelRiderModelPairs[i][0] + 80), gMainSelRiderModelPairs[i][1],
                                           (short)(gMainSelRiderModelTable[gMainSelRiderSelections[player]][i] * 9),
                                           0, &gMainSelRiderTint1Red + (short)(i % 3) * 8);
            } else {
                gPacketCursor = func_8005C36C(tables, gPacketCursor,
                                           gMainSelRiderModelPairs[i][0], gMainSelRiderModelPairs[i][1],
                                           (short)(gMainSelRiderModelTable[gMainSelRiderSelections[player]][i] * 9),
                                           1, &gMainSelRiderTint1Red + (short)(i % 3) * 8);
            }
        }

        if (gGameState.mode == 3) {
            gPacketCursor = MainSelDrawExpandingSelection(tables, gPacketCursor, 16, 32, 10, player, 1);
        }
        MainSelDrawRiderModel(tables, gMainSelRiderSelections[player], 0, 1, &gMainSelRiderCameraPosition, gMainSelRiderRotation);
        MainSelPresentSelectionFrame(tables);
        if (((unsigned short)gMainSelRiderRotation[1] % 0x1000) == 0) {
            break;
        }
        if (((unsigned short)gMainSelRiderRotation[1] % 0x80) != 0) {
            gMainSelRiderRotation[1] += 0x40;
        } else {
            gMainSelRiderRotation[1] += 0x80;
        }
    }

    MainSelSelectRiderVariant(gMainSelRiderSelections[player], 1);
    effect_volume = gCardAudioSettings.effect_volume;
    if (effect_volume != 0) {
        if (effect_volume + 50 >= 256) {
            SetAudioMix(-1, 255, -1);
        } else {
            SetAudioMix(-1, (short)(effect_volume + 50), -1);
        }
    }
    PlaySampleOnVoices(0x10000, gMainSelRiderSelections[player] + 8);

    /* Wait for the animation to finish, then hold its final pose. */
    do {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gPacketCursor = func_8006299C(tables, gPacketCursor, 4, 16, 10);
        if (gMainSelRiderSelections[player] < 4) {
            gPacketCursor = MainSelDrawRiderHeading(tables, gPacketCursor);
        }
        gPacketCursor = MainSelDrawRiderItem(tables, gPacketCursor, 220, 16, 10, gMainSelRiderSelections[player]);
        gPacketCursor = MainSelDrawRiderIcon(tables, gPacketCursor, 257, 58, 10, gMainSelRiderSelections[player]);

        for (i = 0; i < 6; i++) {
            gPacketCursor = MainSelDrawSelectionMarker(tables, gPacketCursor, gMainSelRiderModelPairs[i][0],
                                       gMainSelRiderModelPairs[i][1], gMainSelRiderModelCounts[i]);
            if (i < 3) {
                gPacketCursor = func_8005C36C(tables, gPacketCursor,
                                           (short)(gMainSelRiderModelPairs[i][0] + 80), gMainSelRiderModelPairs[i][1],
                                           (short)(gMainSelRiderModelTable[gMainSelRiderSelections[player]][i] * 9),
                                           0, &gMainSelRiderTint1Red + (short)(i % 3) * 8);
            } else {
                gPacketCursor = func_8005C36C(tables, gPacketCursor,
                                           gMainSelRiderModelPairs[i][0], gMainSelRiderModelPairs[i][1],
                                           (short)(gMainSelRiderModelTable[gMainSelRiderSelections[player]][i] * 9),
                                           1, &gMainSelRiderTint1Red + (short)(i % 3) * 8);
            }
        }

        if (gGameState.mode == 3) {
            gPacketCursor = MainSelDrawExpandingSelection(tables, gPacketCursor, 16, 32, 10, player, 1);
        }
        if ((short)MainSelDrawRiderModel(tables, gMainSelRiderSelections[player], 1, frame, &gMainSelRiderCameraPosition, gMainSelRiderRotation) == 0) {
            frame++;
        }
        MainSelPresentSelectionFrame(tables);
    } while (frame != 10);
    SetAudioMix(-1, effect_volume, -1);
}

// FUNCTION: MAIN_SEL.BIN:0x80064D54
void func_80064D54(GsOT *tables)
{
    long *x_position;
    int *mode;
    int *menu_mode;
    int current_mode;
    short animation;
    short buffer;
    int initial_state;
    short offset;
    int detail_y;
    unsigned int buttons;
    short transition;
    short vertical;
    short horizontal;
    SelectionSlideSteps slide_steps;
    RECT rect;
    int rider_state[8];
    int board_state[6];
    int extra_state[4];
    short frame;
    /* The last transition passes a sign-extended background index. */
    PACKET *(*draw_background)(GsOT *, PACKET *, short) =
        (PACKET *(*)(GsOT *, PACKET *, short))MainSelDrawSelectionScreen;

    slide_steps = D_8007A0A8;
    vertical = 0;
    horizontal = 0;
    offset = 0;
    gMainSelBoardRotation.vx = 0x180;
    gMainSelBoardPosition.vx = -0x100;
    gMainSelBoardPosition.vy = 0x100;
    gMainSelBoardPosition.vz = 0x640;
    rect.x = -148;
    rect.y = -38;
    rect.w = 96;
    frame = 0;
    gMainSelBoardRotation.vy = 0;
    gMainSelBoardRotation.vz = 0;
    rect.h = 64;
    gMainSelSelectedBoard = gGameState.selection;

    for (;;) {
        gMainSelBoardHeaderQuad = (POLY_FT4 *)MainSelDrawSelectionScreen(tables, gPacketCursor, 11);
        gPacketCursor = (PACKET *)(gMainSelBoardHeaderQuad + 1);
        ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
        gMainSelBoardHeaderQuad->code = 0x2c;
        gMainSelBoardHeaderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelBoardHeaderQuad->clut = GetClut(0x300, 0x1c4);
        gMainSelBoardHeaderQuad->u0 = 0;
        gMainSelBoardHeaderQuad->v0 = 0xc0;
        gMainSelBoardHeaderQuad->u1 = 95;
        gMainSelBoardHeaderQuad->v1 = 0xc0;
        gMainSelBoardHeaderQuad->u2 = 0;
        gMainSelBoardHeaderQuad->v2 = 0xff;
        gMainSelBoardHeaderQuad->u3 = 95;
        gMainSelBoardHeaderQuad->v3 = 0xff;

        if ((short)MainSelAnimateSelectionQuad(tables, &rect, 0, 1, gMainSelBoardHeaderQuad) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }
    MainSelPresentSelectionFrame(tables);

    transition = 0;
    rect.x = -152;
    rect.y = -104;
    for (;;) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gMainSelBoardHeaderQuad = (POLY_FT4 *)MainSelDrawBoardPanel(tables, gPacketCursor, offset,
                                               (short)gGameState.mode, transition);
        gPacketCursor = (PACKET *)(gMainSelBoardHeaderQuad + 1);
        ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
        gMainSelBoardHeaderQuad->code = 0x2c;
        gMainSelBoardHeaderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelBoardHeaderQuad->clut = GetClut(0x300, 0x1c4);
        gMainSelBoardHeaderQuad->u0 = 0;
        gMainSelBoardHeaderQuad->v0 = 0xc0;
        gMainSelBoardHeaderQuad->u1 = 95;
        gMainSelBoardHeaderQuad->v1 = 0xc0;
        gMainSelBoardHeaderQuad->u2 = 0;
        gMainSelBoardHeaderQuad->v2 = 0xff;
        gMainSelBoardHeaderQuad->u3 = 95;
        gMainSelBoardHeaderQuad->v3 = 0xff;

        if (transition != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            transition = MainSelAnimateSelectionQuad(tables, &rect, 1, 1, gMainSelBoardHeaderQuad);
        }
        MainSelPresentSelectionFrame(tables);
        gMainSelBoardRotation.vy -= 0x10;
    }

    animation = 0;
    detail_y = -240;
    menu_mode = &gGameState.mode;
    x_position = &gMainSelBoardPosition.vx;
    for (;;) {
        if (gGameState.mode == 3) {
            gMainSelFirstPressedButtons |= gMainSelSecondPressedButtons;
            gMainSelFirstButtons |= gMainSelSecondButtons;
            gMainSelFirstRepeatedButtons |= gMainSelSecondRepeatedButtons;
        }
        MainSelScrollSelectionTexture();
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        if (horizontal == 0 && vertical == 0 && offset != detail_y) {
            if (gMainSelSelectedBoard != (short)gMainSelBoardOffset) {
                gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 24, 136, 0);
            }
            if (gMainSelSelectedBoard != (short)gMainSelBoardOffset + gMainSelBoardCount - 1) {
                gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 172, 136, 1);
            }
        }
        if (offset != detail_y) {
            gPacketCursor = MainSelDrawBoardPanel(tables, gPacketCursor, offset, (short)gGameState.mode, 1);
        }

        if (offset != 0) {
            buffer = GsGetActiveBuff();
            if (gMainSelVSyncInterval != 0) {
                buttons = -1;
            } else {
                buttons = gMainSelFirstPressedButtons;
            }
            switch (gGameState.mode) {
            case 2:
            case 3:
            case 4:
                gPacketCursor = MainSelDrawRecordMenu((unsigned long *)tables[buffer].org, gPacketCursor,
                                           buttons, rider_state, -160, offset + 120);
                break;
            case 5:
                gPacketCursor = MainSelDrawRecordOptions((unsigned long *)tables[buffer].org, gPacketCursor,
                                           buttons, board_state, -160, offset + 120);
                break;
            case 7:
                gPacketCursor = MainSelDrawRecordSelection((unsigned long *)tables[buffer].org, gPacketCursor,
                                           buttons, extra_state, -160, offset + 120);
                break;
            }
        }
        MainSelPresentSelectionFrame(tables);
        if (*menu_mode == 3) {
            gMainSelFirstPressedButtons |= gMainSelSecondPressedButtons;
            gMainSelFirstButtons |= gMainSelSecondButtons;
            gMainSelFirstRepeatedButtons |= gMainSelSecondRepeatedButtons;
        }
        gMainSelBoardRotation.vy -= 0x10;
        if (animation != 0) {
            animation = MainSelUpdateBoardTexture(animation);
        }

        if (horizontal != 0) {
            *x_position += horizontal * slide_steps.values[frame];
            frame++;
            /* Swap the image halfway through the eight-frame slide. */
            if (frame == 4) {
                if (horizontal > 0) {
                    *x_position = -0x778;
                    gMainSelSelectedBoard--;
                } else {
                    *x_position = 0x578;
                    gMainSelSelectedBoard++;
                }
                MainSelUploadSelectionTim(gMainSelBoardTextures[gMainSelSelectedBoard - (short)gMainSelBoardOffset]);
                animation = MainSelUpdateBoardTexture(1);
                continue;
            }
            if (frame == 8) {
                frame = 0;
                horizontal = 0;
            }
            continue;
        }
        if (vertical != 0) {
            if (vertical < 0) {
                offset -= 20;
                gMainSelBoardPosition.vy -= 100;
                if (offset == detail_y) {
                    gMainSelVSyncInterval = 0;
                    vertical = 0;
                }
            } else {
                offset += 20;
                gMainSelBoardPosition.vy += 100;
                if (offset == 0) {
                    vertical = 0;
                }
            }
            continue;
        }

        gMenuPulsePhase++;
        if (offset == detail_y) {
            if ((rider_state[2] == 0 && (gMainSelFirstPressedButtons & 0x830)) ||
                board_state[2] == -1 || extra_state[0] == -1) {
                PlaySample(5, 127);
                gMainSelVSyncInterval = 2;
                vertical = 1;
            }
            continue;
        }

        if ((gMainSelFirstPressedButtons & 0x40) != 0) {
            PlaySample(4, 127);
            transition = 1;
            break;
        }
        if ((gMainSelFirstPressedButtons & 0x30) != 0) {
            PlaySample(5, 127);
            transition = 0;
            break;
        }
        if ((gMainSelFirstPressedButtons & 0x8000) != 0) {
            if (gMainSelSelectedBoard == (short)gMainSelBoardOffset) {
                continue;
            }
            PlaySample(3, 127);
            horizontal = 1;
            animation = MainSelUpdateBoardTexture(2);
            continue;
        }
        if ((gMainSelFirstPressedButtons & 0x2000) != 0) {
            if (gMainSelSelectedBoard == (short)gMainSelBoardOffset + gMainSelBoardCount - 1) {
                continue;
            }
            PlaySample(3, 127);
            horizontal = -1;
            animation = MainSelUpdateBoardTexture(2);
            continue;
        }
        if ((gMainSelFirstPressedButtons & 0x4000) && *(short *)((char *)menu_mode + 14) == 0 &&
            *menu_mode != 0) {
            if (*menu_mode != 8) {
                vertical = -1;
                PlaySample(0, 127);
            }
            switch (*menu_mode) {
            case 2:
            case 3:
            case 4:
                rider_state[0] = gMainSelSelectedBoard;
                rider_state[2] = 0;
                rider_state[3] = 0;
                rider_state[4] = 0;
                rider_state[5] = 0;
                rider_state[6] = 0;
                rider_state[1] = rider_state[0];
                break;
            case 5:
                board_state[2] = 1;
                board_state[4] = 0;
                board_state[5] = 0;
                board_state[0] = gMainSelSelectedBoard - 10;
                board_state[1] = board_state[0];
                break;
            case 7:
                initial_state = 1;
                extra_state[0] = initial_state;
                initial_state = -1;
                extra_state[1] = initial_state;
                extra_state[2] = 0;
                extra_state[3] = 0;
                break;
            }
        }
    }

    mode = &gGameState.mode;
    for (;;) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gMainSelBoardHeaderQuad = (POLY_FT4 *)MainSelDrawBoardPanel(tables, gPacketCursor, offset,
                                               (short)*mode, 0);
        gPacketCursor = (PACKET *)(gMainSelBoardHeaderQuad + 1);
        ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
        gMainSelBoardHeaderQuad->code = 0x2c;
        gMainSelBoardHeaderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelBoardHeaderQuad->clut = GetClut(0x300, 0x1c4);
        gMainSelBoardHeaderQuad->u0 = 0;
        gMainSelBoardHeaderQuad->v0 = 0xc0;
        gMainSelBoardHeaderQuad->u1 = 95;
        gMainSelBoardHeaderQuad->v1 = 0xc0;
        gMainSelBoardHeaderQuad->u2 = 0;
        gMainSelBoardHeaderQuad->v2 = 0xff;
        gMainSelBoardHeaderQuad->u3 = 95;
        gMainSelBoardHeaderQuad->v3 = 0xff;

        if ((short)MainSelAnimateSelectionQuad(tables, &rect, 0, 1, gMainSelBoardHeaderQuad) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
        gMainSelBoardRotation.vy -= 0x10;
    }

    current_mode = *mode;
    if (current_mode != 0) {
        /* The transition flag holds the confirm/cancel choice until the menu closes. */
        if (transition) {
            *(short *)((char *)mode - 4) = gMainSelSelectedBoard;
            if (current_mode - 2U < 2 || current_mode == 4) {
                *(short *)((char *)mode - 2) = gMainSelSelectedBoard;
            }
        } else {
            MainSelUploadSelectionTim(gMainSelBoardTextures[*(short *)((char *)mode - 4) - (short)gMainSelBoardOffset]);
        }
        if (gGameState.mode != 0) {
            goto close_screen;
        }
    }
    MainSelUploadSelectionTim(gMainSelBoardTextures[gGameState.selection - (short)gMainSelBoardOffset]);

close_screen:
    animation = 11;
    transition = 0;
    rect.x = -148;
    rect.y = -38;
    for (;;) {
        gMainSelBoardHeaderQuad = (POLY_FT4 *)draw_background(tables, gPacketCursor, animation);
        gPacketCursor = (PACKET *)(gMainSelBoardHeaderQuad + 1);
        ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
        gMainSelBoardHeaderQuad->code = 0x2c;
        gMainSelBoardHeaderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
        gMainSelBoardHeaderQuad->clut = GetClut(0x300, 0x1c4);
        gMainSelBoardHeaderQuad->u0 = 0;
        gMainSelBoardHeaderQuad->v0 = 0xc0;
        gMainSelBoardHeaderQuad->u1 = 95;
        gMainSelBoardHeaderQuad->v1 = 0xc0;
        gMainSelBoardHeaderQuad->u2 = 0;
        gMainSelBoardHeaderQuad->v2 = 0xff;
        gMainSelBoardHeaderQuad->u3 = 95;
        gMainSelBoardHeaderQuad->v3 = 0xff;

        if (transition == 0) {
            transition = MainSelAnimateSelectionQuad(tables, &rect, 1, 1, gMainSelBoardHeaderQuad);
        } else {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                return;
            }
        }
        MainSelPresentSelectionFrame(tables);
        if (transition != 0) {
            animation = 7;
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80066B00
PACKET *func_80066B00(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    SelectionPulseOffsets offsets = D_8007A164;
    int buffer;
    POLY_FT4 *poly;

    if (selection == 2) {
        D_8007C16C++;
        if (D_8007C16C > 6) {
            D_8007C16C = 6;
        }
        D_8007C170++;
        if (D_8007C170 > 30) {
            D_8007C170 = 0;
            D_8007C16C = 0;
        }
    } else {
        D_8007C16C = 0;
        D_8007C170 = 0;
    }
    buffer = GsGetActiveBuff();
    *(PACKET **)&gMainSelBoardHeaderQuad = cursor;
    ((PrimitiveTag *)gMainSelBoardHeaderQuad)->length = 9;
    gMainSelBoardHeaderQuad->code = 0x2c;
    gMainSelBoardHeaderQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    gMainSelBoardHeaderQuad->clut = GetClut(0x300, 0x1c4);
    gMainSelBoardHeaderQuad->u0 = 0;
    gMainSelBoardHeaderQuad->v0 = 0xc0;
    gMainSelBoardHeaderQuad->u1 = 0x5f;
    gMainSelBoardHeaderQuad->v1 = 0xc0;
    gMainSelBoardHeaderQuad->u2 = 0;
    gMainSelBoardHeaderQuad->v2 = 0xff;
    gMainSelBoardHeaderQuad->u3 = 0x5f;
    gMainSelBoardHeaderQuad->v3 = 0xff;
    poly = gMainSelBoardHeaderQuad;
    poly->x0 = x - (short)(offsets.values[D_8007C16C] + 0xa0);
    poly->y0 = y - (short)(offsets.values[D_8007C16C] + 0x78);
    poly->x1 = x + (short)(offsets.values[D_8007C16C] - 0x40);
    poly->y1 = y - (short)(offsets.values[D_8007C16C] + 0x78);
    poly->x2 = x - (short)(offsets.values[D_8007C16C] + 0xa0);
    poly->y2 = y + (short)(offsets.values[D_8007C16C] - 0x38);
    poly->x3 = x + (short)(offsets.values[D_8007C16C] - 0x40);
    poly->y3 = y + (short)(offsets.values[D_8007C16C] - 0x38);
    cursor += sizeof(POLY_FT4);
    if (selection == 2 || selection == 10) {
        poly->code &= 0xfd;
        gMainSelBoardHeaderQuad->r0 = 0x7f;
        gMainSelBoardHeaderQuad->g0 = 0x7f;
        gMainSelBoardHeaderQuad->b0 = 0x7f;
        ((PrimitiveTag *)gMainSelBoardHeaderQuad)->address = tables[(short)buffer].org[8185].p;
        tables[(short)buffer].org[8185].p = (unsigned int)gMainSelBoardHeaderQuad;
    } else if (selection == 11) {
        poly->code &= 0xfd;
        gMainSelBoardHeaderQuad->r0 = 0x32;
        gMainSelBoardHeaderQuad->g0 = 0x32;
        gMainSelBoardHeaderQuad->b0 = 0x32;
        ((PrimitiveTag *)gMainSelBoardHeaderQuad)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)gMainSelBoardHeaderQuad;
    } else {
        poly->code &= 0xfd;
        gMainSelBoardHeaderQuad->r0 = 0x4c;
        gMainSelBoardHeaderQuad->g0 = 0x4c;
        gMainSelBoardHeaderQuad->b0 = 0x4c;
        ((PrimitiveTag *)gMainSelBoardHeaderQuad)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)gMainSelBoardHeaderQuad;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800698C8
PACKET *func_800698C8(GsOT *tables, PACKET *cursor, int mode)
{
    /* The draw calls pass a signed variant. Both helpers index their tables with (short)variant. */
    typedef POLY_FT4 *(*DrawVariant)(GsOT *, POLY_FT4 *, short player, short x, short y,
                                    short mode, short variant);
    POLY_FT4 *quad = (POLY_FT4 *)cursor;
    unsigned short selection = mode;
    int *game_mode = &gGameState.mode;
    short index;
    short item;
    short setting;
    VECTOR position;
    SVECTOR scale;

    /* Every fourth item needs the unlock bit for its group. */
    if (*game_mode == 3) {
        if (((gMainSelFirstButtons & 8) || (gMainSelSecondButtons & 8)) && (selection & 15) == 3) {
            if ((*(short *)&gGameState) < 5) {
                index = (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board));
                if (gMainSelFirstPressedButtons & 0x8000) {
                    PlaySample(3, 127);
                    index--;
                    if (index < 0) {
                        index += 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)gGameState.settings.values[7] >> (index / 4)) & 1) == 0) {
                        index--;
                    }
                } else if (gMainSelFirstPressedButtons & 0x2000) {
                    PlaySample(3, 127);
                    index++;
                    if (index > 11) {
                        index -= 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)gGameState.settings.values[7] >> (index / 4)) & 1) == 0) {
                        index++;
                    }
                    if (index > 11) {
                        index -= 12;
                    }
                }

                /* Save the model within its group. Zero means no saved model. */
                item = index % 4;
                if (item == 3) {
                    short *saved = gMainSelSavedSelection;
                    if (*saved == 0) {
                        *saved = (short)gGameState.players[0].extra % 6 + 1;
                    }
                    gGameState.players[0].extra = (index / 4) + 18;
                } else {
                    short *saved = gMainSelSavedSelection;
                    if (*saved != 0) {
                        gGameState.players[0].extra = *saved + (short)((index / 4) * 6 - 1);
                        *saved = 0;
                    } else {
                        unsigned short *model = &gGameState.players[0].extra;
                        setting = (short)*model % 6;
                        *model = setting + (index / 4) * 6;
                    }
                }
                (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) = index;
            }

            if ((&gGameState.players[1].rider)[0] < 5) {
                index = gGameState.players[1].board;
                if (gMainSelSecondPressedButtons & 0x8000) {
                    PlaySample(3, 127);
                    index--;
                    if (index < 0) {
                        index += 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)gGameState.settings.values[7] >> (index / 4)) & 1) == 0) {
                        index--;
                    }
                } else if (gMainSelSecondPressedButtons & 0x2000) {
                    PlaySample(3, 127);
                    index++;
                    if (index > 11) {
                        index -= 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)gGameState.settings.values[7] >> (index / 4)) & 1) == 0) {
                        index++;
                    }
                    if (index > 11) {
                        index -= 12;
                    }
                }
                item = index % 4;
                if (item == 3) {
                    short *saved = &gMainSelSavedSelection[1];
                    if (*saved == 0) {
                        *saved = gGameState.players[1].extra % 6 + 1;
                    }
                    gGameState.players[1].extra = (index / 4) + 18;
                } else {
                    short *saved = &gMainSelSavedSelection[1];
                    if (*saved != 0) {
                        short base = (index / 4) * 6 - 1;
                        gGameState.players[1].extra = *saved + base;
                        *saved = 0;
                    } else {
                        setting = gGameState.players[1].extra % 6;
                        gGameState.players[1].extra = setting + (index / 4) * 6;
                    }
                }
                gGameState.players[1].board = index;
            }
        }
    } else if ((gMainSelFirstButtons & 8) && (short)selection == 3 &&
               (gMainSelFirstPressedButtons & 0xa000) && (*(short *)&gGameState) < 5) {
        index = (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board));
        if (gMainSelFirstPressedButtons & 0x8000) {
            PlaySample(3, 127);
            index--;
            if (index < 0) {
                index += 12;
                if (*game_mode == 7) {
                    index -= 8;
                }
            }
            if ((short)(index % 4) == 3 &&
                (((unsigned short)gGameState.settings.values[7] >> (index / 4)) & 1) == 0) {
                index--;
            }
        } else if (gMainSelFirstPressedButtons & 0x2000) {
            PlaySample(3, 127);
            index++;
            if (*game_mode == 7) {
                if (index > 3) {
                    index -= 4;
                }
                if ((short)(index % 4) == 3 &&
                    (((unsigned short)gGameState.settings.values[7] >> (index / 4)) & 1) == 0) {
                    index = 0;
                }
            } else {
                if (index > 11) {
                    index -= 12;
                }
                if ((short)(index % 4) == 3 &&
                    (((unsigned short)gGameState.settings.values[7] >> (index / 4)) & 1) == 0) {
                    index++;
                }
            }
            if (index > 11) {
                index -= 12;
            }
        }
        item = index % 4;
        if (item == 3) {
            short *saved = gMainSelSavedSelection;
            if (*saved == 0) {
                *saved = (short)gGameState.players[0].extra % 6 + 1;
            }
            gGameState.players[0].extra = (index / 4) + 18;
        } else {
            short *saved = gMainSelSavedSelection;
            if (*saved != 0) {
                gGameState.players[0].extra = *saved + (short)((index / 4) * 6 - 1);
                *saved = 0;
            } else {
                unsigned short *model = &gGameState.players[0].extra;
                setting = (short)*model % 6;
                *model = setting + (index / 4) * 6;
            }
        }
        (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) = index;
    }

    position.vx = 0x900;
    position.vy = 0x140;
    position.vz = 0x31a0;
    scale.vz = 0x200;
    scale.vx = 0;
    scale.vy = 0;

    if (selection & 0x3000) {
        if ((selection & 15) == 3) {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, 10);
        } else {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, (short)selection);
        }
    } else {
        if ((short)selection == 8) {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, 10);
            selection = 11;
        } else {
            quad = (POLY_FT4 *)func_8006E9E0(tables, (PACKET *)quad, 198, 67, (short)selection);
        }
    }

    /* D_800570D2[1] and D_800570D4.low both hold player two's selection. */
    if (gGameState.mode == 3) {
        if ((selection & 15) == 3) {
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 0, 276, 107, 10, (short)((*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) % 4));
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 1, 276, 139, 10, (short)(gGameState.players[1].board % 4));
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 0, 243, 108, 10, (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) / 4);
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 1, 243, 139, 10, (&gGameState.players[1].rider)[1] / 4);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 94, 10, 0, 1);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 120, 10, 1, 1);
        } else {
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 0, 276, 107, 11, (short)((*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) % 4));
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 1, 276, 139, 11, (short)(gGameState.players[1].board % 4));
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 0, 243, 108, 11, (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) / 4);
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 1, 243, 139, 11, (&gGameState.players[1].rider)[1] / 4);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 94, 11, 0, 0);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 120, 11, 1, 0);
        }
    } else {
        quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 0, 276, 139, (short)selection, (short)((*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) % 4));
        quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 0, 210, 108, (short)selection, (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board)) / 4);
        if ((short)selection == 3) {
            func_8006EFE4(tables, 127, (short)gGameState.players[0].extra, 0, &position, &D_8007CBC0, &scale);
            D_8007CBC0.vy += 96;
        } else {
            if ((short)selection == 11) {
                func_8006EFE4(tables, 50, (short)gGameState.players[0].extra, 0, &position, &D_8007CBC0, &scale);
            } else {
                func_8006EFE4(tables, 76, (short)gGameState.players[0].extra, 0, &position, &D_8007CBC0, &scale);
            }
            D_8007CBC0.vy = 0;
        }
    }
    return (PACKET *)MainSelDrawMeshVariant(tables, quad, (short)selection);
}

// FUNCTION: MAIN_SEL.BIN:0x8006AF98
short func_8006AF98(GsOT *tables, short player)
{
    SelectionMotionWeights steps;
    short widths[3];
    VECTOR position;
    SVECTOR rotation;
    SVECTOR scale;
    short result;
    short direction;
    short page_x;
    short frame;
    short i;
    short *saved;
    int *mode;

    steps = D_8007A2AC;
    page_x = 104;
    direction = 0;
    frame = 0;
    rotation.vx = 0;
    rotation.vy = 0;
    rotation.vz = 0;
    scale.vx = 0;
    scale.vy = 0;
    scale.vz = 256;
    for (i = 0; i < 3; i++) widths[i] = 0;
    result = 0;

    /* Each player has a selection (D_8007CC64/66) and model (D_8007CC68/6A).
       Each page has four rows and six rotating models. Model 23 is the saved board. */

    /* Open the panel and grow the three stat bars. */
    gMainSelMeshPanelRect.x = -144;
    gMainSelMeshPanelRect.y = -96;
    gMainSelMeshPanelRect.w = 120;
    gMainSelMeshPanelRect.h = 32;
    while (1) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        if (gGameState.mode == 2 || gGameState.mode == 5 || (unsigned int)(gGameState.mode - 7) < 2) {
            short *page = &gGameState.audio.music_volume;
            if (*page == (gMainSelBoardChoice)[player] / 4) {
                if (((short *)gMainSelBoardOption)[player] == 23)
                    gPacketCursor = MainSelDrawMeshMarker(tables, gPacketCursor, 128, 92, 10);
                else
                    gPacketCursor = MainSelDrawMeshMarker(tables, gPacketCursor, 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)gGameState.settings.values[7] >> ((gMainSelBoardChoice)[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((gMainSelBoardChoice)[player] % 4) && ((short *)gMainSelBoardOption)[player] != 23)
                gPacketCursor = MainSelDrawMeshItem(tables, gPacketCursor, 128, (short)(i * 22 + 114), 10, i);
            else
                gPacketCursor = MainSelDrawMeshItem(tables, gPacketCursor, 128, (short)(i * 22 + 114), 11, i);
        }
        gPacketCursor = MainSelDrawMeshLabel(tables, gPacketCursor, page_x, 64, 10, (gMainSelBoardChoice)[player] / 4);
        for (i = 0; i < 3; i++) {
            gPacketCursor = MainSelDrawSelectionMarker(tables, gPacketCursor, gMainSelMeshPairs[i][0], gMainSelMeshPairs[i][1],
                                      (gMainSelFirstMeshIndex)[i]);
            gPacketCursor = func_8005C36C(tables, gPacketCursor, gMainSelMeshPairs[i][0], gMainSelMeshPairs[i][1],
                                      widths[i], 1, &gMainSelMeshTint1Red + i * 8);
        }
        for (i = 0; i < 6; i++) {
            position.vx = gMainSelMeshVertexPositions[i][0];
            position.vy = gMainSelMeshVertexPositions[i][1];
            position.vz = gMainSelMeshVertexPositions[i][2];
            if (((short *)gMainSelBoardOption)[player] == 23) {
                func_8006EFE4(tables, 50, 23, player, &position, &rotation, &scale);
                break;
            }
            if ((short)((gMainSelBoardChoice)[player] % 4) == 3 && i == 0) {
                func_8006EFE4(tables, 50, (gMainSelBoardChoice)[player] / 4 + 18,
                              player, &position, &rotation, &scale);
                break;
            }
            func_8006EFE4(tables, 50,
                          (short)((((short *)gMainSelBoardOption)[player] + i) % 6 +
                                  ((gMainSelBoardChoice)[player] / 4) * 6),
                          player, &position, &rotation, &scale);
        }

        gMainSelBoardQuad = (POLY_FT4 *)gPacketCursor;
        gPacketCursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
        gMainSelBoardQuad->code = 0x2c;
        gMainSelBoardQuad->tpage = GetTPage(1, 0, 448, 256);
        gMainSelBoardQuad->clut = GetClut(768, 451);
        gMainSelBoardQuad->u0 = 0;
        gMainSelBoardQuad->v0 = 40;
        gMainSelBoardQuad->u1 = 119;
        gMainSelBoardQuad->v1 = 40;
        gMainSelBoardQuad->u2 = 0;
        gMainSelBoardQuad->v2 = 71;
        gMainSelBoardQuad->u3 = 119;
        gMainSelBoardQuad->v3 = 71;
        if (result != 0) {
            gPacketCursor = func_8006E9E0(tables, gPacketCursor, 16, 24, 10);
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            result = MainSelAnimateSelectionQuad(tables, &gMainSelMeshPanelRect, 1, 2, gMainSelBoardQuad);
        }
        MainSelPresentSelectionFrame(tables);
        rotation.vy += 96;
        for (i = 0; i < 3; i++) {
            widths[i] += 4;
            if (widths[i] > gMainSelMeshQuadVertices[(gMainSelBoardChoice)[player] / 4][(short)((gMainSelBoardChoice)[player] % 4)][i] * 9)
                widths[i] = gMainSelMeshQuadVertices[(gMainSelBoardChoice)[player] / 4][(short)((gMainSelBoardChoice)[player] % 4)][i] * 9;
        }
    }

    /* Draw the current page and handle input between slides. */
    while (1) {
        MainSelScrollSelectionTexture();
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        gPacketCursor = func_8006E9E0(tables, gPacketCursor, 16, 24, 10);
        /* D_80057112 and D_80057114 hold the saved board's page and row. */
        saved = &gGameState.audio.music_volume;
        /* Pinned word access to gGameState.mode. */
        if (direction == 0 && *(int *)0x800570E0 != 7) {
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 80, 68, 0);
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor, 224, 68, 1);
        }
        mode = &gGameState.mode;
        if (*mode == 3)
            gPacketCursor = MainSelDrawExpandingSelection(tables, gPacketCursor, 16, 32, 10, player, 1);
        if (*mode == 2 || *mode == 5 || (unsigned int)(*mode - 7) < 2) {
            if (saved[0] == (gMainSelBoardChoice)[player] / 4) {
                if (((short *)gMainSelBoardOption)[player] == 23)
                    gPacketCursor = MainSelDrawMeshMarker(tables, gPacketCursor, 128, 92, 10);
                else
                    gPacketCursor = MainSelDrawMeshMarker(tables, gPacketCursor, 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)gGameState.settings.values[7] >> ((gMainSelBoardChoice)[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((gMainSelBoardChoice)[player] % 4) && ((short *)gMainSelBoardOption)[player] != 23)
                gPacketCursor = MainSelDrawMeshItem(tables, gPacketCursor, 128, (short)(i * 22 + 114), 10, i);
            else
                gPacketCursor = MainSelDrawMeshItem(tables, gPacketCursor, 128, (short)(i * 22 + 114), 11, i);
        }
        gPacketCursor = MainSelDrawMeshLabel(tables, gPacketCursor, page_x, 64, 10, (gMainSelBoardChoice)[player] / 4);
        for (i = 0; i < 3; i++) {
            gPacketCursor = MainSelDrawSelectionMarker(tables, gPacketCursor, gMainSelMeshPairs[i][0], gMainSelMeshPairs[i][1],
                                      (gMainSelFirstMeshIndex)[i]);
            gPacketCursor = func_8005C36C(tables, gPacketCursor, gMainSelMeshPairs[i][0], gMainSelMeshPairs[i][1],
                                      widths[i], 1, &gMainSelMeshTint1Red + i * 8);
        }
        for (i = 0; i < 6; i++) {
            position.vx = gMainSelMeshVertexPositions[i][0];
            position.vy = gMainSelMeshVertexPositions[i][1];
            position.vz = gMainSelMeshVertexPositions[i][2];
            if (((short *)gMainSelBoardOption)[player] == 23) {
                func_8006EFE4(tables, 50, 23, player, &position, &rotation, &scale);
                break;
            }
            if ((short)((gMainSelBoardChoice)[player] % 4) == 3 && i == 0) {
                func_8006EFE4(tables, 50, (gMainSelBoardChoice)[player] / 4 + 18,
                              player, &position, &rotation, &scale);
                break;
            }
            func_8006EFE4(tables, 50,
                          (short)((((short *)gMainSelBoardOption)[player] + i) % 6 +
                                  ((gMainSelBoardChoice)[player] / 4) * 6),
                          player, &position, &rotation, &scale);
        }
        MainSelPresentSelectionFrame(tables);
        rotation.vy += 96;
        for (i = 0; i < 3; i++) {
            widths[i] += 4;
            if (widths[i] > gMainSelMeshQuadVertices[(gMainSelBoardChoice)[player] / 4][(short)((gMainSelBoardChoice)[player] % 4)][i] * 9)
                widths[i] = gMainSelMeshQuadVertices[(gMainSelBoardChoice)[player] / 4][(short)((gMainSelBoardChoice)[player] % 4)][i] * 9;
        }
        if (direction != 0) {
            page_x += direction * steps.values[frame];
            frame++;
        }
        /* After four steps the page is offscreen. Wrap on the opposite side. */
        if (frame == 4) {
            if (page_x > 0) {
                (gMainSelBoardChoice)[player] -= 4;
                if ((gMainSelBoardChoice)[player] < 0) (gMainSelBoardChoice)[player] += 12;
                if ((short)((gMainSelBoardChoice)[player] % 4) == 3 &&
                    (((unsigned short)gGameState.settings.values[7] >> ((gMainSelBoardChoice)[player] / 4)) & 1) == 0)
                    (gMainSelBoardChoice)[player]--;
                if (((short *)gMainSelBoardOption)[player] == 23 && saved[0] != (gMainSelBoardChoice)[player] / 4) {
                    (gMainSelBoardChoice)[player] = ((gMainSelBoardChoice)[player] / 4) * 4;
                    ((short *)gMainSelBoardOption)[player] = ((gMainSelBoardChoice)[player] / 4) * 6;
                }
                page_x = -136;
            } else {
                (gMainSelBoardChoice)[player] += 4;
                if ((gMainSelBoardChoice)[player] > 11) (gMainSelBoardChoice)[player] -= 12;
                if ((short)((gMainSelBoardChoice)[player] % 4) == 3 &&
                    (((unsigned short)gGameState.settings.values[7] >> ((gMainSelBoardChoice)[player] / 4)) & 1) == 0)
                    (gMainSelBoardChoice)[player]--;
                if (((short *)gMainSelBoardOption)[player] == 23 && saved[0] != (gMainSelBoardChoice)[player] / 4) {
                    (gMainSelBoardChoice)[player] = ((gMainSelBoardChoice)[player] / 4) * 4;
                    ((short *)gMainSelBoardOption)[player] = ((gMainSelBoardChoice)[player] / 4) * 6;
                }
                page_x = 344;
            }
            for (i = 0; i < 3; i++) widths[i] = 0;
        }
        if (frame == 10) {
            direction = 0;
            frame = 0;
        }
        if (direction != 0) continue;

        if (gGameState.mode == 3 && player == 1) {
            gMainSelFirstPressedButtons = gMainSelSecondPressedButtons;
            gMainSelFirstButtons = gMainSelSecondButtons;
            gMainSelFirstRepeatedButtons = gMainSelSecondRepeatedButtons;
        }
        if (gMainSelFirstPressedButtons & 0x40) {
            PlaySample(4, 127);
            result = 1;
            if (((short *)gMainSelBoardOption)[player] == 23)
                (gMainSelBoardChoice)[player] = saved[1] + saved[0] * 4;
            else if ((short)((gMainSelBoardChoice)[player] % 4) == 3)
                ((short *)gMainSelBoardOption)[player] = (gMainSelBoardChoice)[player] / 4 + 18;
            else
                ((short *)gMainSelBoardOption)[player] = ((short *)gMainSelBoardOption)[player] % 6 +
                                                ((gMainSelBoardChoice)[player] / 4) * 6;
            break;
        }
        if (gMainSelFirstPressedButtons & 0x30) {
            PlaySample(5, 127);
            result = 0;
            break;
        }
        if (gGameState.mode != 7 && (gMainSelFirstPressedButtons & 0x2000)) {
            PlaySample(2, 127);
            direction = -1;
        } else if (gGameState.mode != 7 && (gMainSelFirstPressedButtons & 0x8000)) {
            PlaySample(2, 127);
            direction = 1;
        } else if (gMainSelFirstPressedButtons & 0x4000) {
            if (((short *)gMainSelBoardOption)[player] == 23) {
                (gMainSelBoardChoice)[player] = saved[0] * 4;
                ((short *)gMainSelBoardOption)[player] = saved[0] * 6;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            } else if ((((unsigned short)gGameState.settings.values[7] >> ((gMainSelBoardChoice)[player] / 4)) & 1) != 0) {
                if ((short)((gMainSelBoardChoice)[player] % 4) != 3) {
                    (gMainSelBoardChoice)[player]++;
                    PlaySample(1, 127);
                    for (i = 0; i < 3; i++) widths[i] = 0;
                }
            } else if ((short)((gMainSelBoardChoice)[player] % 4) != 2) {
                (gMainSelBoardChoice)[player]++;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            }
        } else if (gMainSelFirstPressedButtons & 0x1000) {
            /* D_800570E0 is 0x32 bytes before the saved page. */
            int *saved_mode = (int *)((char *)saved - 0x32);
            if ((gMainSelBoardChoice)[player] / 4 == saved[0] && ((gMainSelBoardChoice)[player] & 3) == 0 &&
                (*saved_mode == 2 || *saved_mode == 5 || (unsigned int)(*saved_mode - 7) < 2)) {
                (gMainSelBoardChoice)[player] = saved[1] + saved[0] * 4;
                ((short *)gMainSelBoardOption)[player] = 23;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            } else if (((gMainSelBoardChoice)[player] & 3) != 0) {
                (gMainSelBoardChoice)[player]--;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) widths[i] = 0;
            }
        }
    }

    /* Close the panel before returning the player's decision. */
    gMainSelMeshPanelRect.x = -144;
    gMainSelMeshPanelRect.y = -96;
    gMainSelMeshPanelRect.w = 120;
    gMainSelMeshPanelRect.h = 32;
    while (1) {
        gPacketCursor = MainSelDrawSelectionScreen(tables, gPacketCursor, 12);
        if (gGameState.mode == 2 || gGameState.mode == 5 || (unsigned int)(gGameState.mode - 7) < 2) {
            short *page = &gGameState.audio.music_volume;
            if (*page == (gMainSelBoardChoice)[player] / 4) {
                if (((short *)gMainSelBoardOption)[player] == 23)
                    gPacketCursor = MainSelDrawMeshMarker(tables, gPacketCursor, 128, 92, 10);
                else
                    gPacketCursor = MainSelDrawMeshMarker(tables, gPacketCursor, 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)gGameState.settings.values[7] >> ((gMainSelBoardChoice)[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((gMainSelBoardChoice)[player] % 4) && ((short *)gMainSelBoardOption)[player] != 23)
                gPacketCursor = MainSelDrawMeshItem(tables, gPacketCursor, 128, (short)(i * 22 + 114), 10, i);
            else
                gPacketCursor = MainSelDrawMeshItem(tables, gPacketCursor, 128, (short)(i * 22 + 114), 11, i);
        }
        gPacketCursor = MainSelDrawMeshLabel(tables, gPacketCursor, page_x, 64, 10, (gMainSelBoardChoice)[player] / 4);
        for (i = 0; i < 3; i++) {
            gPacketCursor = MainSelDrawSelectionMarker(tables, gPacketCursor, gMainSelMeshPairs[i][0], gMainSelMeshPairs[i][1],
                                      (gMainSelFirstMeshIndex)[i]);
            gPacketCursor = func_8005C36C(tables, gPacketCursor, gMainSelMeshPairs[i][0], gMainSelMeshPairs[i][1],
                                      widths[i], 1, &gMainSelMeshTint1Red + i * 8);
        }
        for (i = 0; i < 6; i++) {
            position.vx = gMainSelMeshVertexPositions[i][0];
            position.vy = gMainSelMeshVertexPositions[i][1];
            position.vz = gMainSelMeshVertexPositions[i][2];
            if (((short *)gMainSelBoardOption)[player] == 23) {
                func_8006EFE4(tables, 50, 23, player, &position, &rotation, &scale);
                break;
            }
            if ((short)((gMainSelBoardChoice)[player] % 4) == 3 && i == 0) {
                func_8006EFE4(tables, 50, (gMainSelBoardChoice)[player] / 4 + 18,
                              player, &position, &rotation, &scale);
                break;
            }
            func_8006EFE4(tables, 50,
                          (short)((((short *)gMainSelBoardOption)[player] + i) % 6 +
                                  ((gMainSelBoardChoice)[player] / 4) * 6),
                          player, &position, &rotation, &scale);
        }

        gMainSelBoardQuad = (POLY_FT4 *)gPacketCursor;
        gPacketCursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
        gMainSelBoardQuad->code = 0x2c;
        gMainSelBoardQuad->tpage = GetTPage(1, 0, 448, 256);
        gMainSelBoardQuad->clut = GetClut(768, 451);
        gMainSelBoardQuad->u0 = 0;
        gMainSelBoardQuad->v0 = 40;
        gMainSelBoardQuad->u1 = 119;
        gMainSelBoardQuad->v1 = 40;
        gMainSelBoardQuad->u2 = 0;
        gMainSelBoardQuad->v2 = 71;
        gMainSelBoardQuad->u3 = 119;
        gMainSelBoardQuad->v3 = 71;
        if ((short)MainSelAnimateSelectionQuad(tables, &gMainSelMeshPanelRect, 0, 2, gMainSelBoardQuad) != 0) {
            MainSelPresentSelectionFrame(tables);
            break;
        }
        MainSelPresentSelectionFrame(tables);
        rotation.vy += 96;
        for (i = 0; i < 3; i++) {
            widths[i] += 4;
            if (widths[i] > gMainSelMeshQuadVertices[(gMainSelBoardChoice)[player] / 4][(short)((gMainSelBoardChoice)[player] % 4)][i] * 9)
                widths[i] = gMainSelMeshQuadVertices[(gMainSelBoardChoice)[player] / 4][(short)((gMainSelBoardChoice)[player] % 4)][i] * 9;
        }
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8006E9E0
PACKET *func_8006E9E0(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    SelectionPulseOffsets offsets = D_8007A31C;
    int buffer;
    POLY_FT4 *poly;

    if (selection == 3) {
        D_8007CBC8++;
        if (D_8007CBC8 > 6) {
            D_8007CBC8 = 6;
        }
        D_8007CBCC++;
        if (D_8007CBCC > 30) {
            D_8007CBCC = 0;
            D_8007CBC8 = 0;
        }
    } else {
        D_8007CBC8 = 0;
        D_8007CBCC = 0;
    }
    buffer = GsGetActiveBuff();
    *(PACKET **)&gMainSelBoardQuad = cursor;
    ((PrimitiveTag *)gMainSelBoardQuad)->length = 9;
    gMainSelBoardQuad->code = 0x2c;
    gMainSelBoardQuad->tpage = GetTPage(1, 0, 0x1c0, 0x100);
    gMainSelBoardQuad->clut = GetClut(0x300, 0x1c3);
    gMainSelBoardQuad->u0 = 0;
    gMainSelBoardQuad->v0 = 40;
    gMainSelBoardQuad->u1 = 119;
    gMainSelBoardQuad->v1 = 40;
    gMainSelBoardQuad->u2 = 0;
    gMainSelBoardQuad->v2 = 71;
    gMainSelBoardQuad->u3 = 119;
    gMainSelBoardQuad->v3 = 71;
    poly = gMainSelBoardQuad;
    poly->x0 = x - (short)(offsets.values[D_8007CBC8] + 160);
    poly->y0 = y - (short)(offsets.values[D_8007CBC8] + 120);
    poly->x1 = x + (short)(offsets.values[D_8007CBC8] - 40);
    poly->y1 = y - (short)(offsets.values[D_8007CBC8] + 120);
    poly->x2 = x - (short)(offsets.values[D_8007CBC8] + 160);
    poly->y2 = y + (short)(offsets.values[D_8007CBC8] - 88);
    poly->x3 = x + (short)(offsets.values[D_8007CBC8] - 40);
    poly->y3 = y + (short)(offsets.values[D_8007CBC8] - 88);
    cursor += sizeof(POLY_FT4);
    if (selection == 3 || selection == 10) {
        poly->code &= 0xfd;
        gMainSelBoardQuad->r0 = 127;
        gMainSelBoardQuad->g0 = 127;
        gMainSelBoardQuad->b0 = 127;
        ((PrimitiveTag *)gMainSelBoardQuad)->address = tables[(short)buffer].org[8185].p;
        tables[(short)buffer].org[8185].p = (unsigned int)gMainSelBoardQuad;
    } else if (selection == 11) {
        poly->code &= 0xfd;
        gMainSelBoardQuad->r0 = 50;
        gMainSelBoardQuad->g0 = 50;
        gMainSelBoardQuad->b0 = 50;
        ((PrimitiveTag *)gMainSelBoardQuad)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)gMainSelBoardQuad;
    } else {
        poly->code &= 0xfd;
        gMainSelBoardQuad->r0 = 76;
        gMainSelBoardQuad->g0 = 76;
        gMainSelBoardQuad->b0 = 76;
        ((PrimitiveTag *)gMainSelBoardQuad)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)gMainSelBoardQuad;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006EFE4
void func_8006EFE4(GsOT *tables, short brightness, short model, short player,
                   VECTOR *position, SVECTOR *rotation, SVECTOR *scale)
{
    MATRIX matrix;
    SVECTOR v0, v1, v2, v3;
    VECTOR origin;
    long flag, p, depth;
    short active;
    short i;
    short *selection;
    unsigned char color;

    active = GsGetActiveBuff();
    origin.vx = 0;
    origin.vy = 0;
    origin.vz = 0;
    if (brightness == 127) {
        brightness -= 10;
    }
    color = brightness * 127 / 100;

    selection = &gGameState.players[player].rider;
    if (*selection == 5) {
        model = 21;
    }
    if (*selection == 6) {
        model = 22;
    }

    /* Counts 21 through 23 overlap D_8007CBFE, D_8007CC00 and D_8007CC02. */
    for (i = 0; i < gMainSelMeshTriangleCounts[model]; i++) {
        RotMatrix(rotation, &matrix);
        TransMatrix(&matrix, &origin);
        GsSetLsMatrix(&matrix);
        GsSetLightMatrix(&matrix);

        selection = &gGameState.players[player].rider;
        if (*selection == 5) {
            RotTransSV(&(*(SelectionTexturedTriangle **)&gMainSelFirstTriangleBuffer)[i].vertices[0], &v0, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&gMainSelFirstTriangleBuffer)[i].vertices[1], &v1, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&gMainSelFirstTriangleBuffer)[i].vertices[2], &v2, &flag);
        } else if (*selection == 6) {
            RotTransSV(&(*(SelectionTexturedTriangle **)&gMainSelSecondMeshBuffer)[i].vertices[0], &v0, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&gMainSelSecondMeshBuffer)[i].vertices[1], &v1, &flag);
            RotTransSV(&(*(SelectionTexturedTriangle **)&gMainSelSecondMeshBuffer)[i].vertices[2], &v2, &flag);
        } else if (model == 23) {
            RotTransSV(&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].vertices[0], &v0, &flag);
            RotTransSV(&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].vertices[1], &v1, &flag);
            RotTransSV(&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].vertices[2], &v2, &flag);
            RotTransSV(&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].vertices[3], &v3, &flag);
        } else {
            RotTransSV(&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].vertices[0], &v0, &flag);
            RotTransSV(&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].vertices[1], &v1, &flag);
            RotTransSV(&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].vertices[2], &v2, &flag);
            RotTransSV(&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].vertices[3], &v3, &flag);
        }

        RotMatrix(scale, &matrix);
        TransMatrix(&matrix, position);
        SetRotMatrix(&matrix);
        SetTransMatrix(&matrix);

        /* The triangle paths reload the buffer for x2 and the final tag link. */
        selection = &gGameState.players[player].rider;
        if (*selection == 5) {
            if (RotAverageNclip3(&v0, &v1, &v2,
                    (long *)&((SelectionTexturedTriangle *)gMainSelFirstTriangleBuffer)[i].polygons[active].x0,
                    (long *)&((SelectionTexturedTriangle *)gMainSelFirstTriangleBuffer)[i].polygons[active].x1,
                    (long *)&(*(SelectionTexturedTriangle **)&gMainSelFirstTriangleBuffer)[i].polygons[active].x2,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedTriangle *)gMainSelFirstTriangleBuffer)[i].polygons[active])->r0 = color;
                (&((SelectionTexturedTriangle *)gMainSelFirstTriangleBuffer)[i].polygons[active])->g0 = color;
                (&((SelectionTexturedTriangle *)gMainSelFirstTriangleBuffer)[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedTriangle *)gMainSelFirstTriangleBuffer)[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&(*(SelectionTexturedTriangle **)&gMainSelFirstTriangleBuffer)[i].polygons[active];
            }
        } else if (*selection == 6) {
            if (RotAverageNclip3(&v0, &v1, &v2,
                    (long *)&((SelectionTexturedTriangle *)gMainSelSecondMeshBuffer)[i].polygons[active].x0,
                    (long *)&((SelectionTexturedTriangle *)gMainSelSecondMeshBuffer)[i].polygons[active].x1,
                    (long *)&(*(SelectionTexturedTriangle **)&gMainSelSecondMeshBuffer)[i].polygons[active].x2,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedTriangle *)gMainSelSecondMeshBuffer)[i].polygons[active])->r0 = color;
                (&((SelectionTexturedTriangle *)gMainSelSecondMeshBuffer)[i].polygons[active])->g0 = color;
                (&((SelectionTexturedTriangle *)gMainSelSecondMeshBuffer)[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedTriangle *)gMainSelSecondMeshBuffer)[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&(*(SelectionTexturedTriangle **)&gMainSelSecondMeshBuffer)[i].polygons[active];
            }
        } else if (model == 23) {
            if (RotAverageNclip4(&v0, &v1, &v2, &v3,
                    (long *)&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active].x0,
                    (long *)&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active].x1,
                    (long *)&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active].x2,
                    (long *)&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active].x3,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active])->r0 = color;
                (&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active])->g0 = color;
                (&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&((SelectionTexturedQuad *)gMainSelThirdMeshBuffer)[i].polygons[active];
            }
        } else {
            if (RotAverageNclip4(&v0, &v1, &v2, &v3,
                    (long *)&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active].x0,
                    (long *)&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active].x1,
                    (long *)&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active].x2,
                    (long *)&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active].x3,
                    &p, &depth, &flag) > 0 && depth > 0) {
                (&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active])->r0 = color;
                (&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active])->g0 = color;
                (&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active])->address =
                    tables[active].org[depth >> 1].p;
                tables[active].org[depth >> 1].p =
                    (unsigned int)&((SelectionTexturedQuad *)gMainSelMeshBuffers[model])[i].polygons[active];
            }
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x800705F0
short func_800705F0(unsigned long *model, unsigned long *buffer, int index)
{
    TMD_PRIM primitive;
    int count;
    int i;
    int variant;
    int clut_y;
    int u_offset;
    int v_offset;
    int v_delta;
    SelectionTexturedQuad *output;

    count = OpenTMD(model, 0);
    if (count > 80) {
        count = 80;
    }
    i = 0;
    if (i < count) {
        variant = (short)index;
        clut_y = variant + 0x1eb;
        u_offset = (short)(variant % 2) << 7;
        output = (SelectionTexturedQuad *)buffer;
        do {
            if (ReadTMD(&primitive) == 0) {
                break;
            }
            ((PrimitiveTag *)&output->polygons[0])->length = 9;
            output->polygons[0].code = 0x2c;
            ((PrimitiveTag *)&output->polygons[1])->length = 9;
            output->polygons[1].code = 0x2c;
            if (variant < 16) {
                if ((short)(variant % 4) >= 2) {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x380, 0);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x380, 0);
                } else {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x300, 0);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x300, 0);
                }
                output->polygons[0].clut = GetClut(0x300, clut_y);
                output->polygons[1].clut = GetClut(0x300, clut_y);
                output->polygons[0].u0 = primitive.u0 + u_offset;
                v_offset = variant;
                output->polygons[0].v0 = primitive.sdk_unnamed_2 + ((v_offset / 4) << 6);
                output->polygons[0].u1 = primitive.u1 + u_offset;
                v_delta = (v_offset / 4) << 6;
                output->polygons[0].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[0].u2 = primitive.u2 + u_offset;
                output->polygons[0].v2 = primitive.v2 + v_delta;
                output->polygons[0].u3 = primitive.u3 + u_offset;
                output->polygons[0].v3 = primitive.v3 + v_delta;
                output->polygons[1].u0 = primitive.u0 + u_offset;
                output->polygons[1].v0 = primitive.sdk_unnamed_2 + v_delta;
                output->polygons[1].u1 = primitive.u1 + u_offset;
                output->polygons[1].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[1].u2 = primitive.u2 + u_offset;
                output->polygons[1].v2 = primitive.v2 + v_delta;
                output->polygons[1].u3 = primitive.u3 + u_offset;
                output->polygons[1].v3 = primitive.v3 + v_delta;
            } else {
                int lower_u_offset;
                if ((short)(variant % 4) >= 2) {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x380, 0x100);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x380, 0x100);
                } else {
                    output->polygons[0].tpage = GetTPage(1, 0, 0x300, 0x100);
                    output->polygons[1].tpage = GetTPage(1, 0, 0x300, 0x100);
                }
                output->polygons[0].clut = GetClut(0x300, clut_y);
                output->polygons[1].clut = GetClut(0x300, clut_y);
                v_offset = variant - 16;
                lower_u_offset = (v_offset % 2) << 7;
                output->polygons[0].u0 = primitive.u0 + lower_u_offset;
                output->polygons[0].v0 = primitive.sdk_unnamed_2 + ((v_offset / 4) << 6);
                output->polygons[0].u1 = primitive.u1 + lower_u_offset;
                v_delta = (v_offset / 4) << 6;
                output->polygons[0].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[0].u2 = primitive.u2 + lower_u_offset;
                output->polygons[0].v2 = primitive.v2 + v_delta;
                output->polygons[0].u3 = primitive.u3 + lower_u_offset;
                output->polygons[0].v3 = primitive.v3 + v_delta;
                output->polygons[1].u0 = primitive.u0 + lower_u_offset;
                output->polygons[1].v0 = primitive.sdk_unnamed_2 + v_delta;
                output->polygons[1].u1 = primitive.u1 + lower_u_offset;
                output->polygons[1].v1 = primitive.sdk_unnamed_3 + v_delta;
                output->polygons[1].u2 = primitive.u2 + lower_u_offset;
                output->polygons[1].v2 = primitive.v2 + v_delta;
                output->polygons[1].u3 = primitive.u3 + lower_u_offset;
                output->polygons[1].v3 = primitive.v3 + v_delta;
            }
            output->vertices[0].vx = primitive.x0.vx;
            output->vertices[0].vy = primitive.x0.vy;
            output->vertices[0].vz = primitive.x0.vz;
            output->vertices[1].vx = primitive.x1.vx;
            output->vertices[1].vy = primitive.x1.vy;
            output->vertices[1].vz = primitive.x1.vz;
            output->vertices[2].vx = primitive.x2.vx;
            output->vertices[2].vy = primitive.x2.vy;
            output->vertices[2].vz = primitive.x2.vz;
            output->vertices[3].vx = primitive.x3.vx;
            output->vertices[3].vy = primitive.x3.vy;
            output->vertices[3].vz = primitive.x3.vz;
            output++;
            i++;
        } while (i < count);
    }
    return (short)count;
}

// FUNCTION: MAIN_SEL.BIN:0x80071110
short func_80071110(GsOT *tables)
{
    SelectionCursorWork work;
    short selection;
    unsigned short parent_selection;
    short transition_done;
    RECT *rect;
    short outcome;
    unsigned char uv_start;
    unsigned char u_right;
    unsigned char v_bottom;

    work.positions = D_8007A32C;
    selection = 0;

    /* These four halfwords are passed together as a RECT. */
    D_8007CD38 = 45;
    D_8007CD3A = -112;
    D_8007CD3C = 112;
    D_8007CD3E = 48;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)MainSelDrawSelectionScreen(tables, gPacketCursor, 11);
        gPacketCursor = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = 0x90;
        D_8007CD34->v0 = 0x90;
        D_8007CD34->u1 = 0xff;
        D_8007CD34->v1 = 0x90;
        D_8007CD34->u2 = 0x90;
        D_8007CD34->v2 = 0xbf;
        D_8007CD34->u3 = 0xff;
        D_8007CD34->v3 = 0xbf;
        if ((short)MainSelAnimateSelectionQuad(tables, (RECT *)&D_8007CD38, 0, 3, D_8007CD34) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }
    MainSelPresentSelectionFrame(tables);

    transition_done = 0;
    D_8007CD38 = -152;
    D_8007CD3A = -112;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)func_80072D00(tables, gPacketCursor, 4);
        gPacketCursor = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = 0x90;
        D_8007CD34->v0 = 0x90;
        D_8007CD34->u1 = 0xff;
        D_8007CD34->v1 = 0x90;
        D_8007CD34->u2 = 0x90;
        D_8007CD34->v2 = 0xbf;
        D_8007CD34->u3 = 0xff;
        D_8007CD34->v3 = 0xbf;
        if (transition_done != 0) {
            gPacketCursor = func_80072368(tables, gPacketCursor, 9, 8, 8);
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            transition_done = MainSelAnimateSelectionQuad(tables, (RECT *)&D_8007CD38, 1, 3, D_8007CD34);
        }
        MainSelPresentSelectionFrame(tables);
    }

    for (;;) {
        MainSelScrollSelectionTexture();
        gPacketCursor = func_80072368(tables, gPacketCursor, 9, 8, 8);
        gPacketCursor = func_80072D00(tables, gPacketCursor, selection);
        if (!(selection & 0x100)) {
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor,
                work.positions.values[selection].vx, work.positions.values[selection].vy, 1);
        }
        MainSelPresentSelectionFrame(tables);
        if (gGameState.mode == 3) {
            gMainSelFirstPressedButtons |= gMainSelSecondPressedButtons;
            gMainSelFirstButtons |= gMainSelSecondButtons;
            gMainSelFirstRepeatedButtons |= gMainSelSecondRepeatedButtons;
        }
        selection = MainSelMoveSelectionCursor(selection);
        if (selection == -3) {
            func_80073980(tables, gMainSelSelectionPage);
            selection = 0x102;
        }
        if (selection == -2) {
            outcome = 1;
            goto done;
        }
        if (selection == -1) {
            break;
        }
    }

    /* Reverse the transition when returning to the parent menu. */
    uv_start = 0x90;
    u_right = 0xff;
    v_bottom = 0xbf;
    rect = (RECT *)&D_8007CD38;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)func_80072D00(tables, gPacketCursor, 4);
        gPacketCursor = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = uv_start;
        D_8007CD34->v0 = uv_start;
        D_8007CD34->u1 = u_right;
        D_8007CD34->v1 = uv_start;
        D_8007CD34->u2 = uv_start;
        D_8007CD34->v2 = v_bottom;
        D_8007CD34->u3 = u_right;
        D_8007CD34->v3 = v_bottom;
        if ((short)MainSelAnimateSelectionQuad(tables, rect, 0, 3, D_8007CD34) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }

    parent_selection = 11;
    transition_done = 0;
    rect->x = 45;
    D_8007CD3A = -112;
    for (;;) {
        D_8007CD34 = (POLY_FT4 *)MainSelDrawSelectionScreen(tables, gPacketCursor, parent_selection);
        gPacketCursor = (PACKET *)(D_8007CD34 + 1);
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
        D_8007CD34->clut = GetClut(0x310, 0x1c7);
        D_8007CD34->u0 = 0x90;
        D_8007CD34->v0 = 0x90;
        D_8007CD34->u1 = 0xff;
        D_8007CD34->v1 = 0x90;
        D_8007CD34->u2 = 0x90;
        D_8007CD34->v2 = 0xbf;
        D_8007CD34->u3 = 0xff;
        D_8007CD34->v3 = 0xbf;
        if (transition_done != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                outcome = 0;
                goto done;
            }
        } else {
            transition_done = MainSelAnimateSelectionQuad(tables, (RECT *)&D_8007CD38, 1, 3, D_8007CD34);
        }
        MainSelPresentSelectionFrame(tables);
        if (transition_done != 0) {
            parent_selection = 9;
        }
    }

done:
    return outcome;
}

// FUNCTION: MAIN_SEL.BIN:0x800718B0
PACKET *func_800718B0(GsOT *tables, PACKET *cursor, int selection)
{
    unsigned short item = selection;
    unsigned short pressed;

    if (gGameState.mode == 3) {
        if (((gMainSelFirstButtons & 8) || (gMainSelSecondButtons & 8)) && (item & 0xf) == 5) {
            pressed = gMainSelFirstPressedButtons | gMainSelSecondPressedButtons;
            if (pressed & 0x2000) {
                if (gGameState.unknown_16 < 10) {
                    gGameState.unknown_16++;
                    PlaySample(3, 127);
                }
            } else if (pressed & 0x8000) {
                if (gGameState.unknown_16 > 0) {
                    gGameState.unknown_16--;
                    PlaySample(3, 127);
                }
            }
        }
    } else if (gGameState.mode == 2 || gGameState.mode == 4) {
        if ((gMainSelFirstButtons & 8) && (item & 0xf) == 5) {
            pressed = gMainSelFirstPressedButtons;
            if (pressed & 0x2000) {
                if (gGameState.unknown_16 < 10) {
                    gGameState.unknown_16++;
                    PlaySample(3, 127);
                }
            } else if (pressed & 0x8000) {
                if (gGameState.unknown_16 > 0) {
                    gGameState.unknown_16--;
                    PlaySample(3, 127);
                }
            }
        }
    }
    if ((item & 0xf) == 13) {
        item = 5;
    }
    cursor = func_80071CEC(tables, cursor, (short)item);
    cursor = func_80072368(tables, cursor, (short)item, 205, 8);
    return func_800727A0(tables, cursor, (short)item);
}

// FUNCTION: MAIN_SEL.BIN:0x80071CEC
PACKET *func_80071CEC(GsOT *tables, PACKET *cursor, int item)
{
    SelectionSlideSteps offsets = D_8007A33C;
    short selection = item;
    int buffer;
    short second_buffer;
    POLY_FT4 *poly;
    POLY_FT4 *second_poly;

    if (selection == 4) {
        D_8007CD10++;
        if (D_8007CD10 > 7) {
            D_8007CD10 = 7;
        }
        D_8007CD14++;
        if (D_8007CD14 > 30) {
            D_8007CD14 = 0;
            D_8007CD10 = 0;
        }
    } else {
        D_8007CD10 = 0;
        D_8007CD14 = 0;
    }
    buffer = GsGetActiveBuff();
    second_buffer = buffer;
    *(PACKET **)&D_8007CD34 = cursor;
    ((PrimitiveTag *)D_8007CD34)->length = 9;
    D_8007CD34->code = 0x2c;
    D_8007CD34->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007CD34->clut = GetClut(0x300, 0x1cf);
    D_8007CD34->u0 = 0x90;
    D_8007CD34->v0 = 0x48;
    D_8007CD34->u1 = 0xcf;
    D_8007CD34->v1 = 0x48;
    D_8007CD34->u2 = 0x90;
    D_8007CD34->v2 = 0x77;
    D_8007CD34->u3 = 0xcf;
    D_8007CD34->v3 = 0x77;
    poly = D_8007CD34;
    poly->x0 = -140 - offsets.values[D_8007CD10];
    poly->y0 = 38 - offsets.values[D_8007CD10];
    poly->x1 = -76 + offsets.values[D_8007CD10];
    poly->y1 = 38 - offsets.values[D_8007CD10];
    poly->x2 = -140 - offsets.values[D_8007CD10];
    poly->y2 = 86 + offsets.values[D_8007CD10];
    poly->x3 = -76 + offsets.values[D_8007CD10];
    poly->y3 = 86 + offsets.values[D_8007CD10];
    cursor += sizeof(POLY_FT4);
    if (selection == 4) {
        poly->code &= ~2;
        D_8007CD34->r0 = 127;
        D_8007CD34->g0 = 127;
        D_8007CD34->b0 = 127;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007CD34;
    } else if (selection == 11) {
        poly->code |= 2;
        D_8007CD34->r0 = 50;
        D_8007CD34->g0 = 50;
        D_8007CD34->b0 = 50;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8188].p;
        tables[(short)buffer].org[8188].p = (unsigned int)D_8007CD34;
    } else {
        poly->code |= 2;
        D_8007CD34->r0 = 76;
        D_8007CD34->g0 = 76;
        D_8007CD34->b0 = 76;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8188].p;
        tables[(short)buffer].org[8188].p = (unsigned int)D_8007CD34;
    }
    *(PACKET **)&D_8007CD34 = cursor;
    ((PrimitiveTag *)D_8007CD34)->length = 9;
    D_8007CD34->code = 0x2c;
    D_8007CD34->tpage = GetTPage(0, 0, 0x240, 0x100);
    D_8007CD34->clut = GetClut(0x370, 0x1c7);
    D_8007CD34->u0 = 0x50;
    D_8007CD34->v0 = 0x48;
    D_8007CD34->u1 = 0x90;
    D_8007CD34->v1 = 0x48;
    D_8007CD34->u2 = 0x50;
    D_8007CD34->v2 = 0x78;
    D_8007CD34->u3 = 0x90;
    D_8007CD34->v3 = 0x78;
    cursor += sizeof(POLY_FT4);
    second_poly = D_8007CD34;
    second_poly->x0 = -140;
    second_poly->y0 = 38;
    second_poly->x1 = -76;
    second_poly->y1 = 38;
    second_poly->x2 = -140;
    second_poly->y2 = 86;
    second_poly->x3 = -76;
    second_poly->y3 = 86;
    if (selection == 4) {
        second_poly->code &= ~2;
        D_8007CD34->r0 = 127;
        D_8007CD34->g0 = 127;
        D_8007CD34->b0 = 127;
        ((PrimitiveTag *)D_8007CD34)->address = tables[second_buffer].org[8187].p;
        tables[second_buffer].org[8187].p = (unsigned int)D_8007CD34;
    } else if (selection == 11) {
        second_poly->code |= 2;
        D_8007CD34->r0 = 50;
        D_8007CD34->g0 = 50;
        D_8007CD34->b0 = 50;
        ((PrimitiveTag *)D_8007CD34)->address = tables[second_buffer].org[8188].p;
        tables[second_buffer].org[8188].p = (unsigned int)D_8007CD34;
    } else {
        second_poly->code |= 2;
        D_8007CD34->r0 = 76;
        D_8007CD34->g0 = 76;
        D_8007CD34->b0 = 76;
        ((PrimitiveTag *)D_8007CD34)->address = tables[second_buffer].org[8188].p;
        tables[second_buffer].org[8188].p = (unsigned int)D_8007CD34;
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80072368
PACKET *func_80072368(GsOT *tables, PACKET *cursor, int item, int left, int top)
{
    short y = top;
    SelectionSlideSteps expansion = D_8007A33C;
    short selection = item;
    short x = left;
    int buffer;
    POLY_FT4 *poly;
    short *amount;

    if ((unsigned int)(gGameState.mode - 2) >= 2 && gGameState.mode != 4) {
        return cursor;
    }
    {
        if (selection == 1) {
            D_8007CD18++;
            if (D_8007CD18 > 7) {
                D_8007CD18 = 7;
            }
            D_8007CD1C++;
            if (D_8007CD1C > 30) {
                D_8007CD1C = 0;
                D_8007CD18 = 0;
            }
        } else {
            D_8007CD18 = 0;
            D_8007CD1C = 0;
        }
        buffer = GsGetActiveBuff();
        *(PACKET **)&D_8007CD34 = cursor;
        ((PrimitiveTag *)D_8007CD34)->length = 9;
        D_8007CD34->code = 0x2c;
        D_8007CD34->tpage = GetTPage(0, 0, 448, 256);
        D_8007CD34->clut = GetClut(784, 455);
        D_8007CD34->u0 = 144;
        D_8007CD34->v0 = 144;
        D_8007CD34->u1 = 255;
        D_8007CD34->v1 = 144;
        D_8007CD34->u2 = 144;
        D_8007CD34->v2 = 191;
        D_8007CD34->u3 = 255;
        D_8007CD34->v3 = 191;
        amount = (short *)(D_8007CD18 * sizeof(short) + (unsigned int)expansion.values);
        poly = D_8007CD34;
        poly->x0 = x - (short)(*amount + 160);
        poly->y0 = y - (short)(*amount + 120);
        poly->x1 = x + (short)(*amount - 48);
        poly->y1 = y - (short)(*amount + 120);
        poly->x2 = x - (short)(*amount + 160);
        poly->y2 = y + (short)(*amount - 72);
        poly->x3 = x + (short)(*amount - 48);
        poly->y3 = y + (short)(*amount - 72);
        cursor += sizeof(POLY_FT4);
        if (selection == 1 || selection == 9) {
            poly->r0 = 127;
            D_8007CD34->g0 = 127;
            D_8007CD34->b0 = 127;
            {
                GsOT *order = (GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables);
                POLY_FT4 *packet = D_8007CD34;
                ((PrimitiveTag *)packet)->address = order->org[8186].p;
                order->org[8186].p = (unsigned int)packet;
            }
        } else if (selection == 11) {
            poly->r0 = 50;
            D_8007CD34->g0 = 50;
            D_8007CD34->b0 = 50;
            {
                GsOT *order = (GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables);
                POLY_FT4 *packet = D_8007CD34;
                ((PrimitiveTag *)packet)->address = order->org[8190].p;
                order->org[8190].p = (unsigned int)packet;
            }
        } else {
            poly->r0 = 76;
            D_8007CD34->g0 = 76;
            D_8007CD34->b0 = 76;
            {
                GsOT *order = (GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables);
                POLY_FT4 *packet = D_8007CD34;
                ((PrimitiveTag *)packet)->address = order->org[8190].p;
                order->org[8190].p = (unsigned int)packet;
            }
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800727A0
PACKET *func_800727A0(GsOT *tables, PACKET *cursor, int item)
{
    SelectionSlideSteps expansion = D_8007A33C;
    short selection = item;
    char text[32];
    int buffer;
    short style;
    short *title;
    char *format;
    int shade;
    short step;
    POLY_FT4 *poly;

    switch (gGameState.mode) {
    case 0: gGameState.unknown_16 = gGameState.selection; break;
    case 5: gGameState.unknown_16 = 11; break;
    case 7: gGameState.unknown_16 = 13; break;
    case 8: gGameState.unknown_16 = 12; break;
    }
    if (selection == 5) {
        D_8007CD20++;
        if (D_8007CD20 > 7) D_8007CD20 = 7;
        D_8007CD24++;
        if (D_8007CD24 > 30) {
            D_8007CD24 = 0;
            D_8007CD20 = 0;
        }
    } else {
        D_8007CD20 = 0;
        D_8007CD24 = 0;
    }
    buffer = GsGetActiveBuff();
    D_8007CD34 = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007CD34)->length = 9;
    D_8007CD34->code = 0x2c;
    D_8007CD34->tpage = GetTPage(0, 0, 0x1c0, 0x100);
    D_8007CD34->clut = GetClut(0x300, 0x1c7);
    D_8007CD34->u0 = 0;
    D_8007CD34->v0 = 0x90;
    D_8007CD34->u1 = 0x8f;
    D_8007CD34->v1 = 0x90;
    D_8007CD34->u2 = 0;
    D_8007CD34->v2 = 0xbf;
    D_8007CD34->u3 = 0x8f;
    D_8007CD34->v3 = 0xbf;
    poly = D_8007CD34;
    step = D_8007CD20;
    poly->x0 = -60 - expansion.values[step];
    poly->y0 = 52 - expansion.values[step];
    poly->x1 = 84 + expansion.values[step];
    poly->y1 = 52 - expansion.values[step];
    poly->x2 = -60 - expansion.values[step];
    poly->y2 = 100 + expansion.values[step];
    poly->x3 = 84 + expansion.values[step];
    poly->y3 = 100 + expansion.values[step];
    if (selection == 5) {
        poly->r0 = 127;
        D_8007CD34->g0 = 127;
        D_8007CD34->b0 = 127;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8187].p;
        tables[(short)buffer].org[8187].p = (unsigned int)D_8007CD34;
        style = 1;
    } else {
        if (selection == 11) {
            shade = 50;
            poly->r0 = shade;
        } else {
            shade = 76;
            poly->r0 = shade;
        }
        D_8007CD34->g0 = shade;
        D_8007CD34->b0 = shade;
        ((PrimitiveTag *)D_8007CD34)->address = tables[(short)buffer].org[8188].p;
        tables[(short)buffer].org[8188].p = (unsigned int)D_8007CD34;
        style = 0;
    }
    format = D_8007A34C;
    title = &gGameState.unknown_16;
    sprintf(text, format, D_8007ACA8[*title]);
    if (D_8007ACA8[*title][13] == 0) {
        cursor = func_8005E3F0(tables, cursor, text, 112, 190, style, 0);
    } else {
        cursor = func_8005E3F0(tables, cursor, text, 112, 182, style, 0);
        sprintf(text, format, D_8007ACA8[*title] + 13);
        cursor = func_8005E3F0(tables, cursor, text, 112, 198, style, 0);
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80072D00
PACKET *func_80072D00(GsOT *tables, PACKET *cursor, int selection)
{
    unsigned short flags = selection;
    SelectionOptionHeadings headings = D_8007A350;
    SelectionOptionLabels labels = D_8007A374;
    SelectionOptionFooter footer = D_8007A3D4;
    SelectionOptionCounts counts = D_8007A3E0;
    SelectionOptionOrigins origins = D_8007A3E8;
    SelectionOptionOffsets offsets = D_8007A3F8;
    SelectionOptionFooterOffsets footer_offsets = D_8007A438;
    short settings[4];
    short row, item;
    short style;

    if (gGameState.options[2] != 0) settings[0] = 1;
    else settings[0] = 0;
    settings[1] = gGameState.options[0];
    if ((unsigned short)gMainSelSelectionPage > 2) gMainSelSelectionPage = 0;
    settings[2] = gMainSelSelectionPage;
    if (gGameState.options[1] != 0) settings[3] = 1;
    else settings[3] = 0;

    for (row = 0; row < 4; row++) {
        if ((flags & 0x500) && row != ((short)flags & 0xf)) {
            style = 2;
        } else {
            style = 1;
            if ((unsigned int)(gGameState.mode - 3) < 2) {
                if (row == 0 || row == 2) style = 0;
            } else {
                if (row == 1 || row == 3) style = 0;
            }
        }
        cursor = func_8005E3F0(tables, cursor, headings.text[row],
                              origins.xy[row].vx, origins.xy[row].vy, style, 1);
        for (item = 0; item < counts.values[row]; item++) {
            if (!(flags & 0x500) || row == ((short)flags & 0xf)) {
                if (item == settings[row]) {
                    style = 1;
                    if ((unsigned int)(gGameState.mode - 3) < 2) {
                        if (row == 0 || row == 2) style = 0;
                    } else {
                        if (row == 1 || row == 3) style = 0;
                    }
                } else {
                    style = 0;
                }
            } else {
                style = 2;
            }
            cursor = func_8005E3F0(tables, cursor, labels.text[row] + item * 6,
                (short)(offsets.xy[row][item].vx + origins.xy[row].vx),
                (short)(offsets.xy[row][item].vy + origins.xy[row].vy), style, 1);
        }
    }
    if (flags & 0x400) {
        if (flags & 0x1000) {
            cursor = func_8005E3F0(tables, cursor, footer.text[0],
                (short)(footer_offsets.xy[0].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[0].vy + origins.xy[2].vy), 3, 1);
            cursor = func_8005E3F0(tables, cursor, footer.text[1],
                (short)(footer_offsets.xy[1].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[1].vy + origins.xy[2].vy), 0, 1);
        } else {
            cursor = func_8005E3F0(tables, cursor, footer.text[0],
                (short)(footer_offsets.xy[0].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[0].vy + origins.xy[2].vy), 0, 1);
            cursor = func_8005E3F0(tables, cursor, footer.text[1],
                (short)(footer_offsets.xy[1].vx + origins.xy[2].vx),
                (short)(footer_offsets.xy[1].vy + origins.xy[2].vy), 5, 1);
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80073980
void func_80073980(GsOT *tables, int option)
{
    SelectionMenuCoordinates coordinates = D_8007A440;
    short state[4];
    short flags = 0x1102;
    short selection = 0;
    short mode = option;

    state[0] = 2;
    if (mode == 1 && *gMainSelSelectionMode == 0) {
        state[0] = 8;
    }
    for (;;) {
        MainSelScrollSelectionTexture();
        if (state[0] != 0) {
            gPacketCursor = MainSelUpdateGhostCardDialog(tables, gPacketCursor, state, selection);
        }
        gPacketCursor = func_80072368(tables, gPacketCursor, 9, 8, 8);
        gPacketCursor = func_80072D00(tables, gPacketCursor, flags);
        if (flags & 0x400) {
            gPacketCursor = MainSelDrawSelectionStrip(tables, gPacketCursor,
                coordinates.values[flags >> 13].vx,
                coordinates.values[flags >> 13].vy, 1);
            if (flags & 0x1000) {
                gPacketCursor = func_8007467C(tables, gPacketCursor, 1);
            } else {
                gPacketCursor = func_8007467C(tables, gPacketCursor, 2);
            }
        }
        MainSelPresentSelectionFrame(tables);
        if (state[0] == 1) {
            break;
        }
        if (state[0] == 0) {
            flags |= 0x400;
            if (gMainSelFirstPressedButtons & 0x30) {
                PlaySample(5, 127);
                return;
            }
            if (gMainSelFirstPressedButtons & 0x40) {
                switch (mode) {
                case 0:
                    if (((flags >> 12) & gMainSelGhostSlotMask) == 0) {
                        PlaySample(6, 127);
                    } else {
                        PlaySample(4, 127);
                        selection = flags >> 13;
                        state[0] = 3;
                    }
                    break;
                case 1:
                    if ((flags >> 12) & gMainSelGhostSlotMask) {
                        PlaySample(4, 127);
                        selection = flags >> 13;
                        state[0] = 7;
                    } else {
                        PlaySample(4, 127);
                        selection = flags >> 13;
                        state[0] = 4;
                    }
                    break;
                }
            } else if (gMainSelFirstPressedButtons & 0x1000) {
                if (flags & 0x2000) {
                    PlaySample(3, 127);
                    flags = (flags & 0xfff) | 0x1000;
                }
            } else if (gMainSelFirstPressedButtons & 0x4000) {
                if (flags & 0x1000) {
                    PlaySample(3, 127);
                    flags = (flags & 0xfff) | 0x2000;
                }
            }
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8007438C
PACKET *func_8007438C(GsOT *tables, PACKET *cursor, short x, short y, short buttons)
{
    short page_x = 0;
    short page_y = 0;
    short clut_x = 0;
    short clut_y = 0;
    unsigned char u = 0;
    unsigned char v = 0;
    short buffer;
    SPRT *sprite;
    DR_TPAGE *page;
    unsigned long tpage;

    buffer = GsGetActiveBuff();
    switch (buttons) {
    case 0x10:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x380;
        clut_y = 0x1d2;
        u = 0xd0;
        v = 0xc0;
        break;
    case 0x40:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x390;
        /* The single-pass scopes keep the two row values in their saved registers. */
        do {
            clut_y = 0x1d2;
        } while (0);
        u = 0xd0;
        do {
            v = 0xd0;
        } while (0);
        break;
    case 0x80:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x3a0;
        clut_y = 0x1d2;
        u = 0xd0;
        v = 0xe0;
        break;
    case 0x20:
    case 0x30:
        page_x = 0x200;
        page_y = 0x100;
        clut_x = 0x3b0;
        clut_y = 0x1d2;
        u = 0xd0;
        v = 0xf0;
        break;
    }

    sprite = (SPRT *)cursor;
    cursor += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x80;
    sprite->g0 = 0x80;
    sprite->b0 = 0x80;
    sprite->clut = GetClut(clut_x, clut_y);
    sprite->u0 = u;
    sprite->v0 = v;
    sprite->x0 = x - 160;
    sprite->y0 = y - 120;
    sprite->w = 16;
    sprite->h = 16;

    ((PrimitiveTag *)sprite)->address = tables[buffer].org[1].p;
    tables[buffer].org[1].p = (unsigned long)sprite;

    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        do {
            tpage = (GetTPage(0, 0, page_x & 0xffff, page_y & 0xffff) & 0x27ff) | 0xe1000000;
        } while (0);
    } else {
        tpage = (GetTPage(0, 0, page_x & 0xffff, page_y & 0xffff) & 0x9ff) | 0xe1000000;
    }
    page->code[0] = tpage;

    ((PrimitiveTag *)page)->address = tables[buffer].org[1].p;
    tables[buffer].org[1].p = (unsigned long)page;

    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80075E78
unsigned char *func_80075E78(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8007A8E0;
    CVECTOR color;
    BackgroundTextures textures = D_8007A8E8;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_8007A8FC;

    pulse = 32 - (gMenuPulsePhase & 31);
    remaining = scale * 92 / 256;
    draw_y = y + 60;

    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    color = colors.entries[0];
    if (mode) {
        FreeRecordHighlight *highlight = (FreeRecordHighlight *)mode;
        if (highlight->selected >= 0 || highlight->flags[0] ||
            highlight->flags[1] || highlight->flags[2]) {
            color.r += (200 - color.r) * pulse / 32;
            color.g += (200 - color.g) * pulse / 32;
            color.b += (200 - color.b) * pulse / 32;
        }
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, draw_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    draw_y += 22;
    row = 0;
    do {
        /* D_80057670 addresses the first 12-byte row after the three split times. */
        /* The caller passes a highlight flag even though the row renderer ignores it. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))MainSelDrawRecordLabel)(
                    ot, packet, x + 24, draw_y, row,
                    (unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[3] + row * 12,
                    mode && row == ((FreeRecordHighlight *)mode)->selected);
        packet = MainSelDrawHighlightedTime(ot, packet, x + 52, draw_y,
                    gGameState.records[selection].time[row].value,
                    mode && row == ((FreeRecordHighlight *)mode)->selected);
        color = colors.entries[0];
        if (mode && row == ((FreeRecordHighlight *)mode)->selected) {
            color.r += (255 - color.r) * fade / 255;
            color.g += (255 - color.g) * fade / 255;
            color.b += (255 - color.b) * fade / 255;
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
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
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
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
        D_8007A8FC[1] = row + '1';
        packet = MainSelDrawMenuText(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = MainSelDrawHighlightedTime(ot, packet, column_x, draw_y,
                    ((struct CardGameRecord *)gGameState.records)[selection].words[row],
                    mode && ((FreeRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x800764D4
unsigned char *func_800764D4(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8007A900;
    CVECTOR color;
    BackgroundTextures textures = D_8007A908;
    int extra;
    int pulse;
    int row;
    int remaining;
    int current_y;

    extra = gGameState.records[selection].extra_name[0] != 0;
    pulse = 32 - (gMenuPulsePhase & 31);
    remaining = ((extra + 4) * 22 + 4) * scale / 256;
    current_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    color = colors.entries[0];
    if (mode) {
        FreeScoreHighlight *highlight = (FreeScoreHighlight *)mode;
        if (highlight->row >= 0 || highlight->total) {
            color.r += (200 - color.r) * pulse / 32;
            color.g += (200 - color.g) * pulse / 32;
            color.b += (200 - color.b) * pulse / 32;
        }
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, current_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    current_y += 22;
    row = 0;
    do {
        /* D_80057694 points at the first 12-byte score row. */
        /* The row renderer ignores the seventh argument passed here. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))MainSelDrawRecordLabel)(
                    ot, packet, x + 24, current_y, row,
                    (unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[12] + row * 12,
                    mode && row == ((FreeScoreHighlight *)mode)->row);
        packet = MainSelDrawHighlightedNumber(ot, packet, x + 60, current_y,
                    gGameState.records[selection].score[row].value,
                    mode && row == ((FreeScoreHighlight *)mode)->row, 2);
        color = colors.entries[0];
        if (mode && row == ((FreeScoreHighlight *)mode)->row) {
            color.r += ((255 - color.r) * fade) / 255;
            color.g += ((255 - color.g) * fade) / 255;
            color.b += ((255 - color.b) * fade) / 255;
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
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
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = MainSelDrawHighlightedNumber(ot, packet, x + 120, current_y,
                gGameState.records[selection].value,
                mode && ((FreeScoreHighlight *)mode)->total != 0, 2);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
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
        packet = MainSelDrawMenuText(ot, packet, x + 24, current_y,
                    (unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[31] + row * 34);
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80076B60
unsigned char *func_80076B60(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_8007A91C;
    CVECTOR color;
    SpriteTexture texture = D_8007A920;
    int remaining;
    int row_y;
    int pulse;
    int row;

    pulse = 32 - (gMenuPulsePhase & 31);
    remaining = 44 * scale / 256;
    row_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, row_y, &texture, 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, texture.tpage);
    color = base;
    if (mode && ((FreeRecordSelection *)mode)->row >= 0) {
        color.r += (200 - color.r) * pulse / 32;
        color.g += (200 - color.g) * pulse / 32;
        color.b += (200 - color.b) * pulse / 32;
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, row_y, texture.w, texture.h, 3, &color, 128, 0);

    row_y += 22;
    row = 0;
    do {
        /* D_800576B8 points at the first 12-byte row at record offset 0x54. */
        /* The row renderer ignores the seventh argument passed here. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))MainSelDrawRecordLabel)(
                    ot, packet, x + 24, row_y, row,
                    (unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[21] + row * 12,
                    mode && row == ((FreeRecordSelection *)mode)->row);
        packet = MainSelDrawHighlightedNumber(ot, packet, x + 60, row_y,
                    gGameState.records[selection].trick[row].value,
                    mode && row == ((FreeRecordSelection *)mode)->row, 1);
        color = base;
        if (mode && row == ((FreeRecordSelection *)mode)->row) {
            color.r += (255 - color.r) * shade / 255;
            color.g += (255 - color.g) * shade / 255;
            color.b += (255 - color.b) * shade / 255;
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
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

// FUNCTION: MAIN_SEL.BIN:0x80077E1C
unsigned char *func_80077E1C(unsigned long *ordering_table, unsigned char *packet,
                             int result, int x, int y, int selection, int fade)
{
    /* This caller also passes a selection flag, unused by the record renderer. */
    typedef unsigned char *(*DrawRecord)(unsigned long *, unsigned char *, int, int,
                                         int, unsigned char *, int);
    SelectionMenuColors colors = D_8007AA1C;
    CVECTOR highlight;
    BackgroundTextures textures = D_8007AA24;
    int draw_x;
    int draw_y;
    int i;
    int result_offset;
    int value_offset;

    draw_x = x + 24;
    draw_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[0].tpage);
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, textures.entries[0].w + draw_x, draw_y,
        &textures.entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[1].tpage);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                draw_x, draw_y, textures.entries[0].w + textures.entries[1].w,
                textures.entries[0].h, 3, &colors.entries[0], 128, 0);

    draw_y = y + 82;
    packet = ((DrawRecord)MainSelDrawAlternateRecordLabel)(ordering_table, packet, draw_x, draw_y, 0,
                           (unsigned char *)&((struct CardGameResult *)gGameState.results)[result], selection == 0);
    packet = MainSelDrawRecordNumber(ordering_table, packet, x + 60, draw_y,
                           gGameState.results[result].scores[0].value, selection == 0, 0);
    highlight = colors.entries[0];
    if (selection == 0) {
        highlight.r += ((255 - highlight.r) * fade / 255);
        highlight.g += ((255 - highlight.g) * fade / 255);
        highlight.b += ((255 - highlight.b) * fade / 255);
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                draw_x, draw_y, 272, 16, 3, &highlight, 128, 0);

    draw_y = y + 104;
    i = 0;
    do {
        packet = MainSelDrawRecordMenuText(ordering_table, packet, x + 24, draw_y,
                               (unsigned char *)&((struct CardGameResult *)gGameState.results)[result] + 36 + i * 34);
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                    x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
        draw_y += 22;
        i++;
    } while (i < 2);

    /* Each result starts with three 12-byte records, followed by two text rows. */
    i = 1;
    result_offset = result * 104;
    do {
        packet = ((DrawRecord)MainSelDrawAlternateRecordLabel)(
            ordering_table, packet, x + 24, draw_y, i,
            (unsigned char *)((int)((struct CardGameResult *)gGameState.results) + result_offset + i * 12), selection == 0);
        value_offset = result_offset + i * 12;
        packet = MainSelDrawRecordNumber(
            ordering_table, packet, x + 60, draw_y,
            *(unsigned int *)((unsigned char *)((struct CardGameResult *)gGameState.results) + value_offset), selection == i, 0);
        highlight = colors.entries[0];
        if (selection == i) {
            highlight.r += ((255 - highlight.r) * fade / 255);
            highlight.g += ((255 - highlight.g) * fade / 255);
            highlight.b += ((255 - highlight.b) * fade / 255);
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                    x + 24, draw_y, 272, 16, 3, &highlight, 128, 0);
        draw_y += 22;
        i++;
    } while (i < 3);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80079CD4
int func_80079CD4(int index, EndingSelectionView *selection, short *settings, int fade)
{
    int connection = gSerialLinkState;
    short selected = index;
    unsigned char state = fade;
    unsigned char data[8];

    gMainSelSelectionLinkState = 0;
    gMainSelSelectionLinkCode = 0;
    if (connection == 0 || connection == 3) {
        connection = UpdateSerialConnection(0xFF);
    }
    if ((unsigned int)(connection - 1) < 2) {
        data[0] = state;
        /* The packet uses the low byte of each of the first five halfwords. */
        data[1] = ((short *)selection)[0];
        data[2] = ((short *)selection)[1];
        data[3] = ((short *)selection)[2];
        data[4] = ((short *)selection)[3];
        data[5] = ((short *)selection)[4];
        data[6] = selected;
        data[7] = 0xBB;
        gMainSelSelectionLinkCode = ExchangeSerialBlock(8, &data[0], 0xBB);
        if (gMainSelSelectionLinkCode == 0xBB) {
            connection = gSerialLinkState;
            settings[0] = data[1];
            settings[1] = data[2];
            settings[2] = data[3];
            settings[3] = data[4];
            settings[4] = data[5];
            if (connection != 1) {
                selected = data[6];
            }
            gMainSelSelectionLinkState = data[0];
        } else {
            gSerialLinkState = -1;
        }
    }
    return selected;
}

// FUNCTION: MAIN_SEL.BIN:0x80063D18
void func_80063D18(short *settings, int selection)
{
    unsigned long buffer[1536];
    RECT rect;
    int x;
    short i;
    unsigned short row_selection;

    row_selection = selection;
    MainSelUploadSelectionTim(((SelectionImageRow *)gMainSelRiderModels)[(short)selection].images[settings[0]]);
    MainSelUploadSelectionTim(((SelectionImageRow *)gMainSelRiderAnimations)[(short)selection].images[settings[1]]);
    if (gGameState.options[3] == 0 || gGameState.mode == 0 ||
        (unsigned short)(selection - 2) > 1) {
        rect.x = ((int)((unsigned int)row_selection << 16) >> 10) + 0x200;
        rect.w = 0x30;
        rect.h = 0x20;
        for (i = 0; i < settings[0]; i++) {
            rect.y = 0xa0;
            StoreImage(&rect, buffer);
            x = ((int)((unsigned int)row_selection << 16) >> 10) + 0x200;
            rect.y = 0xc0;
            MoveImage(&rect, x, 0xa0);
            rect.y = 0xe0;
            MoveImage(&rect, x, 0xc0);
            rect.y = 0xe0;
            LoadImage(&rect, buffer);
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8007467C
PACKET *func_8007467C(GsOT *tables, PACKET *cursor, int selection)
{
    char text[40];
    SelectionCourseNames courses;
    SelectionPlayerNames players;
    SelectionBoardNames boards;
    SelectionBoardTypes types;
    short style;
    short board;
    short type;
    int player;

    courses = D_8007A780;
    players = D_8007A7DC;
    boards = D_8007A838;
    types = D_8007A86C;
    style = 5;
    if ((short)selection == 1) {
        style = 3;
    }
    if (!(selection & (unsigned short)gMainSelGhostSlotMask)) {
        cursor = func_8005E3F0(tables, cursor, D_8007A87C, 0x80, 0xb0, 1, 1);
    } else {
        cursor = func_8005E3F0(tables, cursor, D_8007A884, 0x60, 0xa0, style, 1);
        cursor = func_8005E3F0(tables, cursor, D_8007A88C, 0x60, 0xb0, style, 1);
        cursor = func_8005E3F0(tables, cursor, D_8007A894, 0x60, 0xc0, style, 1);
        sprintf(text, D_8007A34C, courses.text[gMainSelGhostSlotData[(short)selection - 1].course]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xa0, 1, 1);
        sprintf(text, D_8007A34C, players.text[gMainSelGhostSlotData[(short)selection - 1].player]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xb0, 1, 1);
        if (gMainSelGhostSlotData[(short)selection - 1].player == 5) {
            board = 3;
        } else if (gMainSelGhostSlotData[(short)selection - 1].player == 6) {
            board = 4;
        } else {
            board = gMainSelGhostSlotData[(short)selection - 1].board / 4;
        }
        sprintf(text, D_8007A34C, boards.text[board]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xc0, 1, 1);
        player = gMainSelGhostSlotData[(short)selection - 1].player;
        if ((unsigned int)player == 5 || player == 6) {
            type = 3;
        } else {
            type = gMainSelGhostSlotData[(short)selection - 1].board % 4;
        }
        sprintf(text, D_8007A34C, types.text[type]);
        cursor = func_8005E3F0(tables, cursor, text, 0x98, 0xd0, 1, 1);
        if (gMainSelGhostSlotData[(short)selection - 1].marker) {
            cursor = func_8005E3F0(tables, cursor, D_8007A89C, 0x58, 0xa0, 4, 1);
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80077A8C
int func_80077A8C(int course, int rank)
{
    RenderBuffer buffers[2];
    unsigned long ordering_tables[2][3];
    int state[6];
    unsigned int previous;
    unsigned int buttons;
    SelectionButtonWork pressed;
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
        *(unsigned char **)buffer->unknown_78 = MainSelDrawRecordOptions(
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

// FUNCTION: MAIN_SEL.BIN:0x80078BB4
void func_80078BB4(int selection)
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
        pressed = selection_prepare_buffer(buffer, pressed, buttons);
        ClearOTag(*(u_long **)buffer->unknown_70, 3);
        *(unsigned char **)buffer->unknown_78 = MainSelDrawRecordSelection(
            *(u_long **)buffer->unknown_70, *(unsigned char **)buffer->unknown_78,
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
