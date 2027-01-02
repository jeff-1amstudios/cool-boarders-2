#include "main_sel.h"

extern unsigned short gMainSelFirstPressedButtons; GAME_ADDRESS(gMainSelFirstPressedButtons, 0x8007CDAE)
extern unsigned short gMainSelSecondPressedButtons; GAME_ADDRESS(gMainSelSecondPressedButtons, 0x8007CDB0)
extern unsigned short gMainSelFirstButtons; GAME_ADDRESS(gMainSelFirstButtons, 0x8007CDA6)
extern unsigned short gMainSelSecondButtons; GAME_ADDRESS(gMainSelSecondButtons, 0x8007CDA8)
extern short gMainSelPlayerSelectionState; GAME_ADDRESS(gMainSelPlayerSelectionState, 0x8007AE3C)
extern int PlaySample(int sample, int volume);

extern GsOT_TAG gMainSelSelectionTag; GAME_ADDRESS(gMainSelSelectionTag, 0x8007AE40)
extern short gMainSelShowFrameStats; GAME_ADDRESS(gMainSelShowFrameStats, 0x8007AE24)
extern short gMainSelVSyncInterval; GAME_ADDRESS(gMainSelVSyncInterval, 0x8007CDA4)
extern PACKET * GAME_PTR gMainSelPacketBuffers[2]; GAME_ADDRESS(gMainSelPacketBuffers, 0x8007AE1C)
extern unsigned char gMainSelRemoteSelection; GAME_ADDRESS(gMainSelRemoteSelection, 0x8007AE50)
extern unsigned char gMainSelLocalSelection; GAME_ADDRESS(gMainSelLocalSelection, 0x8007AE4C)
extern int gSerialLinkState;
extern void MainSelReadSelectionInput(void);
extern int MainSelExchangeModeSelection(int index, EndingSelectionView *selection, short *settings, int fade);
extern int MainSelGetSelectionLinkState(void);
extern unsigned char gMainSelSelectionLinkState; GAME_ADDRESS(gMainSelSelectionLinkState, 0x8007CD98)
extern unsigned char gMainSelSelectionLinkCode; GAME_ADDRESS(gMainSelSelectionLinkCode, 0x8007CD9C)
extern void ResetSerialConnection(void);

extern unsigned int ReadController(int port, unsigned char *state);
extern short gMainSelButtonRepeatTimer; GAME_ADDRESS(gMainSelButtonRepeatTimer, 0x8007AE28)
extern unsigned int gMainSelPressedButtons; GAME_ADDRESS(gMainSelPressedButtons, 0x8007AE2C)
extern unsigned int gMainSelRepeatedButtons; GAME_ADDRESS(gMainSelRepeatedButtons, 0x8007AE30)
extern unsigned int gMainSelPreviousButtons; GAME_ADDRESS(gMainSelPreviousButtons, 0x8007AE34)
extern short gMainSelFirstRepeatedButtons; GAME_ADDRESS(gMainSelFirstRepeatedButtons, 0x8007CDAA)
extern short gMainSelSecondRepeatedButtons; GAME_ADDRESS(gMainSelSecondRepeatedButtons, 0x8007CDAC)

extern PACKET *MainSelDrawSelectionBackground(GsOT *tables, PACKET *cursor, short selection);
extern PACKET *MainSelUpdateSelectionOptions(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelUpdateRiderSelection(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelUpdateBoardSelection(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelUpdateMeshSelection(GsOT *tables, PACKET *cursor, int selection);

extern POLY_FT4 * GAME_PTR gMainSelSelectionQuad; GAME_ADDRESS(gMainSelSelectionQuad, 0x8007AE58)

extern SelectionExpansion gMainSelSelectionExpansion; GAME_ADDRESS(gMainSelSelectionExpansion, 0x80079ED4)
extern short gMainSelExpansionFrame; GAME_ADDRESS(gMainSelExpansionFrame, 0x8007AE54)
extern GameULong gMainSelTextureScrollBuffer; GAME_ADDRESS(gMainSelTextureScrollBuffer, 0x8007AE60)

extern SelectionScreenOffsets gMainSelScreenOffsets; GAME_ADDRESS(gMainSelScreenOffsets, 0x80079EDC)
extern short gMainSelSelectionOffsetFrame; GAME_ADDRESS(gMainSelSelectionOffsetFrame, 0x8007AC18)
extern DISPENV gDisplayEnvironment;

extern short gMainSelQuadFrames[6]; GAME_ADDRESS(gMainSelQuadFrames, 0x8007AE90)
extern short gMainSelQuadStartX[6]; GAME_ADDRESS(gMainSelQuadStartX, 0x8007AE9C)
extern short gMainSelQuadStartY[6]; GAME_ADDRESS(gMainSelQuadStartY, 0x8007AEA8)
extern short gMainSelQuadDeltaX[6]; GAME_ADDRESS(gMainSelQuadDeltaX, 0x8007AEB4)
extern short gMainSelQuadDeltaY[6]; GAME_ADDRESS(gMainSelQuadDeltaY, 0x8007AEC0)
extern short gMainSelQuadWidths[6]; GAME_ADDRESS(gMainSelQuadWidths, 0x8007AECC)
extern short gMainSelQuadHeights[6]; GAME_ADDRESS(gMainSelQuadHeights, 0x8007AED8)
extern short gMainSelQuadAngles[6]; GAME_ADDRESS(gMainSelQuadAngles, 0x8007AEE4)
extern SVECTOR gMainSelQuadRotations[6]; GAME_ADDRESS(gMainSelQuadRotations, 0x8007AEF0)

extern PACKET *MainSelDrawSelectionBackdrop(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelDrawSelectionColumns(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelDrawLowerPanels(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelDrawLowerLabels(GsOT *tables, PACKET *cursor, int selection);

extern POLY_FT4 * GAME_PTR gMainSelColumnQuad; GAME_ADDRESS(gMainSelColumnQuad, 0x8007AF24)
extern short gMainSelLabelFrame; GAME_ADDRESS(gMainSelLabelFrame, 0x8007AF28)

extern short MainSelCycleAvailableRiders(short selection, int direction);
extern PACKET *MainSelAppendRiderSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawRiderIcon(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *MainSelDrawRiderItem(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *MainSelDrawRiderLabel(GsOT *tables, PACKET *cursor, short selection);

extern PACKET *MainSelDrawRiderHeading(GsOT *tables, PACKET *cursor);

extern PACKET * GAME_PTR gPacketCursor;
extern SelectionCameraPosition gMainSelRiderCameraPosition; GAME_ADDRESS(gMainSelRiderCameraPosition, 0x8007C028)
extern short gMainSelRiderRotation[3]; GAME_ADDRESS(gMainSelRiderRotation, 0x8007C038)
extern short gMainSelRiderSelections[2]; GAME_ADDRESS(gMainSelRiderSelections, 0x8007AF38)
extern SelectionRiderSettings gMainSelRiderSettings[2]; GAME_ADDRESS(gMainSelRiderSettings, 0x8007AF3C)
extern RECT gMainSelRiderPanelRect; GAME_ADDRESS(gMainSelRiderPanelRect, 0x8007AFD4)
extern POLY_FT4 * GAME_PTR gMainSelRiderQuad; GAME_ADDRESS(gMainSelRiderQuad, 0x8007AF34)
extern void MainSelSetRiderLights(void);
extern void MainSelInitializeRiderPreview(short selection);
extern void MainSelUploadRiderVariantTextures(short *settings, int selection);
extern short MainSelRunRiderSelectionTransition(GsOT *tables, int player);
extern short MainSelRunRiderVariantTransition(GsOT *tables, int player);

extern SelectionSetupTable gMainSelRiderSetupTable; GAME_ADDRESS(gMainSelRiderSetupTable, 0x80079F20)
extern SelectionSetupPairs gMainSelRiderSetupPairs; GAME_ADDRESS(gMainSelRiderSetupPairs, 0x80079F74)
extern short gMainSelRiderModelCounts[6]; GAME_ADDRESS(gMainSelRiderModelCounts, 0x8007AF44)
extern short gMainSelRiderModelTable[7][6]; GAME_ADDRESS(gMainSelRiderModelTable, 0x8007AF50)
extern short gMainSelRiderModelPairs[6][2]; GAME_ADDRESS(gMainSelRiderModelPairs, 0x8007AFA4)
extern GsCOORDINATE2 gMainSelRiderRoot; GAME_ADDRESS(gMainSelRiderRoot, 0x8007AFDC)
extern short gMainSelRiderStartFrames[7][2]; GAME_ADDRESS(gMainSelRiderStartFrames, 0x8007C040)
extern short gMainSelRiderEndFrames[7][2]; GAME_ADDRESS(gMainSelRiderEndFrames, 0x8007C05C)
extern GameULong * GAME_PTR gMainSelRiderVariants[7][2]; GAME_ADDRESS(gMainSelRiderVariants, 0x8007C078)
extern GameULong * GAME_PTR gMainSelRiderModels[12]; GAME_ADDRESS(gMainSelRiderModels, 0x8007C0B0)
extern GameULong * GAME_PTR gMainSelRiderAnimations[12]; GAME_ADDRESS(gMainSelRiderAnimations, 0x8007C0E0)
extern GameULong * GAME_PTR gMainSelRiderAccessoryModels[7]; GAME_ADDRESS(gMainSelRiderAccessoryModels, 0x8007C110)
extern GameULong * GAME_PTR gMainSelPrimaryRiderVariants[7]; GAME_ADDRESS(gMainSelPrimaryRiderVariants, 0x8007C12C)
extern GameULong * GAME_PTR gMainSelAlternateRiderVariants[7]; GAME_ADDRESS(gMainSelAlternateRiderVariants, 0x8007C148)
extern unsigned char gMainSelRiderTint3Red; GAME_ADDRESS(gMainSelRiderTint3Red, 0x8007AFC4)
extern unsigned char gMainSelRiderTint3Blue; GAME_ADDRESS(gMainSelRiderTint3Blue, 0x8007AFC6)
extern unsigned char gMainSelRiderTint1Red; GAME_ADDRESS(gMainSelRiderTint1Red, 0x8007AFBC)
extern unsigned char gMainSelRiderTint2Red; GAME_ADDRESS(gMainSelRiderTint2Red, 0x8007AFC0)
extern unsigned char gMainSelRiderTint1Green; GAME_ADDRESS(gMainSelRiderTint1Green, 0x8007AFBD)
extern unsigned char gMainSelRiderTint2Green; GAME_ADDRESS(gMainSelRiderTint2Green, 0x8007AFC1)
extern unsigned char gMainSelRiderTint1Blue; GAME_ADDRESS(gMainSelRiderTint1Blue, 0x8007AFBE)
extern unsigned char gMainSelRiderTint2Blue; GAME_ADDRESS(gMainSelRiderTint2Blue, 0x8007AFC2)
extern unsigned char gMainSelRiderTint4Red; GAME_ADDRESS(gMainSelRiderTint4Red, 0x8007AFC8)
extern unsigned char gMainSelRiderTint3Green; GAME_ADDRESS(gMainSelRiderTint3Green, 0x8007AFC5)
extern unsigned char gMainSelRiderTint4Green; GAME_ADDRESS(gMainSelRiderTint4Green, 0x8007AFC9)
extern unsigned char gMainSelRiderTint4Blue; GAME_ADDRESS(gMainSelRiderTint4Blue, 0x8007AFCA)
extern unsigned char gMainSelRiderTint5Red; GAME_ADDRESS(gMainSelRiderTint5Red, 0x8007AFCC)
extern unsigned char gMainSelRiderTint6Red; GAME_ADDRESS(gMainSelRiderTint6Red, 0x8007AFD0)
extern unsigned char gMainSelRiderTint5Green; GAME_ADDRESS(gMainSelRiderTint5Green, 0x8007AFCD)
extern unsigned char gMainSelRiderTint6Green; GAME_ADDRESS(gMainSelRiderTint6Green, 0x8007AFD1)
extern unsigned char gMainSelRiderTint5Blue; GAME_ADDRESS(gMainSelRiderTint5Blue, 0x8007AFCE)
extern unsigned char gMainSelRiderTint6Blue; GAME_ADDRESS(gMainSelRiderTint6Blue, 0x8007AFD2)

extern PACKET *MainSelAppendSelectionGradientBar(GsOT *tables, PACKET *cursor, short x, short y, short value, short variant, unsigned char *colors);
extern int MainSelDrawRiderModel(GsOT *tables, short selection, short x, short mode, SelectionCameraPosition *position, short *rotation);

extern EndingCoordinateTable gMainSelRiderCoordinateTable; GAME_ADDRESS(gMainSelRiderCoordinateTable, 0x8007B02C)
extern EndingCoordinateEntry gMainSelRiderCoordinateEntries[30]; GAME_ADDRESS(gMainSelRiderCoordinateEntries, 0x8007B038)
extern GsCOORDINATE2 gMainSelRiderCoordinates[30]; GAME_ADDRESS(gMainSelRiderCoordinates, 0x8007B218)
extern GsCOORD2PARAM gMainSelRiderParameters[30]; GAME_ADDRESS(gMainSelRiderParameters, 0x8007BB78)
extern void MainSelInitializeCoordinateTable(EndingCoordinateTable *table, EndingCoordinateEntry *entries,
                         GsCOORDINATE2 *coordinates, GsCOORD2PARAM *parameters, int capacity);
extern GameULong *MainSelApplyAnimationFrame(unsigned int frame, GameULong *model,
                                    EndingCoordinateTable *table, void *state,
                                    GameULong *animation, int mode);
extern void MainSelSelectRiderVariant(short selection, short variant);
extern GameULong * GAME_PTR gMainSelActiveRiderVariant; GAME_ADDRESS(gMainSelActiveRiderVariant, 0x8007C164)
extern short gMainSelRiderFrame; GAME_ADDRESS(gMainSelRiderFrame, 0x8007C168)

extern MATRIX gIdentityMatrix;

extern short gMainSelPreviousBoard; GAME_ADDRESS(gMainSelPreviousBoard, 0x8007C1B4)
extern short gMainSelBoardCount; GAME_ADDRESS(gMainSelBoardCount, 0x8007C1B8)
extern unsigned short gMainSelBoardOffset; GAME_ADDRESS(gMainSelBoardOffset, 0x8007C1BC)
extern PACKET *MainSelAppendBoardSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawWideBoardHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawNarrowBoardHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);

extern SelectionModelColors gMainSelBoardModelColors; GAME_ADDRESS(gMainSelBoardModelColors, 0x8007A0B8)
extern GsDOBJ2 * GAME_PTR gMainSelBoardObjects; GAME_ADDRESS(gMainSelBoardObjects, 0x8007C1C0)
extern GsCOORDINATE2 * GAME_PTR gMainSelBoardCoordinates; GAME_ADDRESS(gMainSelBoardCoordinates, 0x8007C1C4)
extern void *AllocateFromHeapStart(unsigned int size);

extern short gMainSelSelectedBoard; GAME_ADDRESS(gMainSelSelectedBoard, 0x8007C1B0)
extern VECTOR gMainSelBoardPosition; GAME_ADDRESS(gMainSelBoardPosition, 0x8007C3A8)
extern SVECTOR gMainSelBoardRotation; GAME_ADDRESS(gMainSelBoardRotation, 0x8007C3B8)
extern PACKET *MainSelAppendSelectionText(GsOT *tables, PACKET *cursor, char *text, short x, short y, short style, short font);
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

extern POLY_FT4 * GAME_PTR gMainSelBoardHeaderQuad; GAME_ADDRESS(gMainSelBoardHeaderQuad, 0x8007C184)

extern SelectionStatTable gMainSelBoardScores; GAME_ADDRESS(gMainSelBoardScores, 0x8007A174)
extern SelectionStatTable gMainSelBoardSpeeds; GAME_ADDRESS(gMainSelBoardSpeeds, 0x8007A188)
extern SelectionStatTable gMainSelBoardDistances; GAME_ADDRESS(gMainSelBoardDistances, 0x8007A19C)
extern SelectionTimeTable gMainSelBoardTimes; GAME_ADDRESS(gMainSelBoardTimes, 0x8007A1B0)
extern unsigned int gMainSelBoardStatTotal; GAME_ADDRESS(gMainSelBoardStatTotal, 0x8007C174)
extern char gMainSelScoreFormat[4]; GAME_ADDRESS(gMainSelScoreFormat, 0x8007A1EC)
extern char gMainSelSpeedFormat[8]; GAME_ADDRESS(gMainSelSpeedFormat, 0x8007A1F0)
extern char gMainSelTimeFormat[14]; GAME_ADDRESS(gMainSelTimeFormat, 0x8007A1F8)
extern PACKET *MainSelDrawStatIcons(GsOT *tables, PACKET *cursor, short y);

extern SelectionResultTable gMainSelBoardResultScores; GAME_ADDRESS(gMainSelBoardResultScores, 0x8007A208)
extern SelectionResultTable gMainSelBoardResultSpeeds; GAME_ADDRESS(gMainSelBoardResultSpeeds, 0x8007A210)
extern unsigned int gMainSelBoardResultTotal; GAME_ADDRESS(gMainSelBoardResultTotal, 0x8007C178)
extern char gMainSelMissingResultText[5]; GAME_ADDRESS(gMainSelMissingResultText, 0x8007A218)

extern unsigned int gMainSelScaledBoardValue; GAME_ADDRESS(gMainSelScaledBoardValue, 0x8007C17C)
extern char gMainSelThreeDigitFormat[4]; GAME_ADDRESS(gMainSelThreeDigitFormat, 0x8007A220)
extern char gMainSelTwoDigitFormat[4]; GAME_ADDRESS(gMainSelTwoDigitFormat, 0x8007A224)
extern char gMainSelFractionFormat[6]; GAME_ADDRESS(gMainSelFractionFormat, 0x8007A228)

extern unsigned int gMainSelCappedBoardValue; GAME_ADDRESS(gMainSelCappedBoardValue, 0x8007C180)
extern char gMainSelFourDigitFormat[4]; GAME_ADDRESS(gMainSelFourDigitFormat, 0x8007A230)

extern void MainSelSetModelLights(GsF_LIGHT *lights, short ambient_divisor);

extern short gMainSelBoardTexturePhase; GAME_ADDRESS(gMainSelBoardTexturePhase, 0x8007ACA4)
extern GameULong gMainSelBoardTextureBackup[256]; GAME_ADDRESS(gMainSelBoardTextureBackup, 0x8007C3C0)
extern GameULong gMainSelBoardTextureBuffer[256]; GAME_ADDRESS(gMainSelBoardTextureBuffer, 0x8007C7C0)

extern RECT gMainSelMeshPanelRect; GAME_ADDRESS(gMainSelMeshPanelRect, 0x8007CCE4)
extern POLY_FT4 * GAME_PTR gMainSelBoardQuad; GAME_ADDRESS(gMainSelBoardQuad, 0x8007CBD0)
extern short MainSelRunMeshSelectionTransition(GsOT *tables, short player);
extern short MainSelRunMeshSelection(GsOT *tables, short player);

extern SelectionVertexTable gMainSelMeshVertices; GAME_ADDRESS(gMainSelMeshVertices, 0x8007A234)
extern SelectionQuadTable gMainSelMeshQuads; GAME_ADDRESS(gMainSelMeshQuads, 0x8007A258)
extern SelectionQuadPairs gMainSelMeshQuadPairs; GAME_ADDRESS(gMainSelMeshQuadPairs, 0x8007A2A0)
extern short gMainSelMeshVertexPositions[6][3]; GAME_ADDRESS(gMainSelMeshVertexPositions, 0x8007CCEC)
extern short gMainSelMeshQuadVertices[3][4][3]; GAME_ADDRESS(gMainSelMeshQuadVertices, 0x8007CC78)
extern short gMainSelMeshPairs[3][2]; GAME_ADDRESS(gMainSelMeshPairs, 0x8007CCC0)
extern GameULong * GAME_PTR gMainSelMeshBuffers[21]; GAME_ADDRESS(gMainSelMeshBuffers, 0x8007CC04)
extern GameULong * GAME_PTR gMainSelFirstTriangleBuffer; GAME_ADDRESS(gMainSelFirstTriangleBuffer, 0x8007CC58)
extern short gMainSelMeshTriangleCounts[22]; GAME_ADDRESS(gMainSelMeshTriangleCounts, 0x8007CBD4)
extern GameULong * GAME_PTR gMainSelSecondMeshBuffer; GAME_ADDRESS(gMainSelSecondMeshBuffer, 0x8007CC5C)
extern GameULong * GAME_PTR gMainSelThirdMeshBuffer; GAME_ADDRESS(gMainSelThirdMeshBuffer, 0x8007CC60)
extern short gMainSelSecondMeshQuadCount; GAME_ADDRESS(gMainSelSecondMeshQuadCount, 0x8007CC00)
extern short gMainSelThirdMeshQuadCount; GAME_ADDRESS(gMainSelThirdMeshQuadCount, 0x8007CC02)
extern short MainSelBuildSelectionMeshQuads(GameULong *model, GameULong *buffer, int index);
extern short MainSelReadModelTriangles(GameULong *model, GameULong *buffer, int index);
extern short MainSelReadModelQuads(GameULong *model, GameULong *buffer);

extern unsigned char gMainSelMeshTint3Red; GAME_ADDRESS(gMainSelMeshTint3Red, 0x8007CCD4)
extern unsigned char gMainSelMeshTint3Blue; GAME_ADDRESS(gMainSelMeshTint3Blue, 0x8007CCD6)
extern unsigned char gMainSelMeshTint1Red; GAME_ADDRESS(gMainSelMeshTint1Red, 0x8007CCCC)
extern unsigned char gMainSelMeshTint2Red; GAME_ADDRESS(gMainSelMeshTint2Red, 0x8007CCD0)
extern unsigned char gMainSelMeshTint1Green; GAME_ADDRESS(gMainSelMeshTint1Green, 0x8007CCCD)
extern unsigned char gMainSelMeshTint2Green; GAME_ADDRESS(gMainSelMeshTint2Green, 0x8007CCD1)
extern unsigned char gMainSelMeshTint1Blue; GAME_ADDRESS(gMainSelMeshTint1Blue, 0x8007CCCE)
extern unsigned char gMainSelMeshTint2Blue; GAME_ADDRESS(gMainSelMeshTint2Blue, 0x8007CCD2)
extern unsigned char gMainSelMeshTint4Red; GAME_ADDRESS(gMainSelMeshTint4Red, 0x8007CCD8)
extern unsigned char gMainSelMeshTint3Green; GAME_ADDRESS(gMainSelMeshTint3Green, 0x8007CCD5)
extern unsigned char gMainSelMeshTint4Green; GAME_ADDRESS(gMainSelMeshTint4Green, 0x8007CCD9)
extern unsigned char gMainSelMeshTint4Blue; GAME_ADDRESS(gMainSelMeshTint4Blue, 0x8007CCDA)
extern unsigned char gMainSelMeshTint5Red; GAME_ADDRESS(gMainSelMeshTint5Red, 0x8007CCDC)
extern unsigned char gMainSelMeshTint6Red; GAME_ADDRESS(gMainSelMeshTint6Red, 0x8007CCE0)
extern unsigned char gMainSelMeshTint5Green; GAME_ADDRESS(gMainSelMeshTint5Green, 0x8007CCDD)
extern unsigned char gMainSelMeshTint6Green; GAME_ADDRESS(gMainSelMeshTint6Green, 0x8007CCE1)
extern unsigned char gMainSelMeshTint5Blue; GAME_ADDRESS(gMainSelMeshTint5Blue, 0x8007CCDE)
extern unsigned char gMainSelMeshTint6Blue; GAME_ADDRESS(gMainSelMeshTint6Blue, 0x8007CCE2)

extern SelectionMotionWeights gMainSelMotionWeights; GAME_ADDRESS(gMainSelMotionWeights, 0x8007A2C0)
extern SelectionMotionDeltas gMainSelMotionDeltas; GAME_ADDRESS(gMainSelMotionDeltas, 0x8007A2D4)
extern PACKET *MainSelDrawMeshSelection(GsOT *tables, PACKET *cursor, short selection);
extern PACKET *MainSelDrawMeshMarker(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawMeshItem(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *MainSelDrawMeshLabel(GsOT *tables, PACKET *cursor, short x, short y, short selection, short item);
extern PACKET *MainSelAppendMeshSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection);
extern PACKET *MainSelDrawMeshHeading(GsOT *tables, PACKET *cursor);
extern void MainSelDrawSelectionMesh(GsOT *tables, short brightness, short model, short player, VECTOR *position, SVECTOR *rotation, SVECTOR *scale);

extern void StopCdAudio(void);
extern void PlayCdAudioTrack(int track, int mode);

extern short gMainSelSelectionPage; GAME_ADDRESS(gMainSelSelectionPage, 0x8007CD40)
extern int * GAME_PTR gMainSelSelectionMode; GAME_ADDRESS(gMainSelSelectionMode, 0x8007CDA0)

extern SelectionCardMessages gMainSelGhostCardMessages; GAME_ADDRESS(gMainSelGhostCardMessages, 0x8007A5F8)
extern char gMainSelConfirmCancelText[16]; GAME_ADDRESS(gMainSelConfirmCancelText, 0x8007A628)
extern char gMainSelAnyButtonText[36]; GAME_ADDRESS(gMainSelAnyButtonText, 0x8007A638)
extern short gMainSelGhostDialogPhase; GAME_ADDRESS(gMainSelGhostDialogPhase, 0x8007CD28)
extern short gMainSelGhostMessageTimer; GAME_ADDRESS(gMainSelGhostMessageTimer, 0x8007CD2C)
extern short gMainSelGhostRetryTimer; GAME_ADDRESS(gMainSelGhostRetryTimer, 0x8007CD30)
extern short gMainSelGhostSlotMask; GAME_ADDRESS(gMainSelGhostSlotMask, 0x8007CD44)
extern SelectionCardSlotSummary gMainSelGhostSlotData[2]; GAME_ADDRESS(gMainSelGhostSlotData, 0x8007CD48)
extern unsigned short ScanGhostSlots(unsigned int *data);
extern int ReadGhostSave(int slot, unsigned char *destination);
extern int WriteGhostSave(unsigned int slot, CardGhostPayload *data, unsigned int length);
extern int FormatMemoryCard(void);
extern PACKET *MainSelAppendButtonIcon(GsOT *tables, PACKET *cursor, short x, short y, short buttons);

extern GsF_LIGHT gMainSelSceneLights[3]; GAME_ADDRESS(gMainSelSceneLights, 0x8007CD68)

extern SpriteTexture gMainSelRecordMenuTexture; GAME_ADDRESS(gMainSelRecordMenuTexture, 0x8007A8C8)
extern RECT gMainSelEventMenuFont; GAME_ADDRESS(gMainSelEventMenuFont, 0x8007A8D4)
extern CVECTOR gMainSelEventMenuColor; GAME_ADDRESS(gMainSelEventMenuColor, 0x8007A8DC)
extern unsigned short gMenuPulsePhase;
extern SPRT *AppendShadedSprite(GameULong *, SPRT *, short, short, SpriteTexture *, unsigned char);
extern DR_TPAGE *AppendTexturePage(GameULong *, DR_TPAGE *, unsigned int);
extern unsigned char *DrawString(GameULong *, unsigned char *, RECT *, unsigned short,
                                    int, int, unsigned char *, CVECTOR *, unsigned short);
extern unsigned char *MainSelDrawMenuValue(GameULong *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *MainSelDrawTimeRecordPanel(GameULong *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *MainSelDrawScoreRecordPanel(GameULong *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *MainSelDrawTrickRecordPanel(GameULong *, unsigned char *, int, int, int, int, int, int);
extern unsigned char *MainSelDrawSpacedIcons(GameULong *, unsigned char *, int, int, int);

extern SelectionLabelTextures gMainSelRecordLabels; GAME_ADDRESS(gMainSelRecordLabels, 0x8007A92C)
extern SelectionIconTextures gMainSelRecordIcons; GAME_ADDRESS(gMainSelRecordIcons, 0x8007A94C)
extern SelectionIconPages gMainSelRecordPages; GAME_ADDRESS(gMainSelRecordPages, 0x8007A968)
extern SelectionDetailTextures gMainSelRecordDetails; GAME_ADDRESS(gMainSelRecordDetails, 0x8007A978)
extern SPRT_16 *AppendSprite16(GameULong *, SPRT_16 *, short, short, Sprite16Texture *, unsigned char);

extern SpriteTexture gMainSelNumberTexture; GAME_ADDRESS(gMainSelNumberTexture, 0x8007A9F0)
extern SelectionCursorTextures gMainSelCursorTextures; GAME_ADDRESS(gMainSelCursorTextures, 0x8007A9FC)

extern SpriteTexture gMainSelRecordOptionsTexture; GAME_ADDRESS(gMainSelRecordOptionsTexture, 0x8007AA04)
extern RECT gMainSelRecordOptionsFont; GAME_ADDRESS(gMainSelRecordOptionsFont, 0x8007AA10)
extern CVECTOR gMainSelRecordOptionsColor; GAME_ADDRESS(gMainSelRecordOptionsColor, 0x8007AA18)
extern unsigned char *MainSelDrawRecordEntryPanel(GameULong *, unsigned char *, int, int, int, int, int);

extern SelectionLabelTextures gMainSelAlternateRecordLabels; GAME_ADDRESS(gMainSelAlternateRecordLabels, 0x8007AA38)
extern SelectionIconTextures gMainSelAlternateRecordIcons; GAME_ADDRESS(gMainSelAlternateRecordIcons, 0x8007AA58)
extern SelectionIconPages gMainSelAlternateRecordPages; GAME_ADDRESS(gMainSelAlternateRecordPages, 0x8007AA74)
extern SelectionDetailTextures gMainSelAlternateRecordDetails; GAME_ADDRESS(gMainSelAlternateRecordDetails, 0x8007AA84)

extern SpriteTexture gMainSelRecordNumberTexture; GAME_ADDRESS(gMainSelRecordNumberTexture, 0x8007AAFC)

extern SpriteTexture gMainSelRecordSelectionTexture; GAME_ADDRESS(gMainSelRecordSelectionTexture, 0x8007AB08)
extern unsigned char *MainSelDrawRecordPanel(GameULong *, unsigned char *, int, int, int, int);

extern SelectionMenuColors gMainSelRecordMenuColors; GAME_ADDRESS(gMainSelRecordMenuColors, 0x8007AB14)
extern SelectionProgressTextures gMainSelRecordProgressTextures; GAME_ADDRESS(gMainSelRecordProgressTextures, 0x8007AB1C)
extern PACKET *MainSelDrawHalfpipeRecordLabel(GameULong *ordering_table, PACKET *packet,
                            int x, int y, int index, unsigned int *record, int selected);
extern PACKET *MainSelDrawRecordValue(GameULong *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *MainSelDrawRecordText(GameULong *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *DrawBeveledPanel(GameULong *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern SelectionLabelTextures gMainSelHalfpipeRecordLabels; GAME_ADDRESS(gMainSelHalfpipeRecordLabels, 0x8007AB30)
extern SelectionIconTextures gMainSelHalfpipeRecordIcons; GAME_ADDRESS(gMainSelHalfpipeRecordIcons, 0x8007AB50)
extern SelectionIconPages gMainSelHalfpipeRecordPages; GAME_ADDRESS(gMainSelHalfpipeRecordPages, 0x8007AB6C)
extern SelectionDetailTextures gMainSelHalfpipeRecordDetails; GAME_ADDRESS(gMainSelHalfpipeRecordDetails, 0x8007AB7C)

extern RECT gMainSelRecordTextTexture; GAME_ADDRESS(gMainSelRecordTextTexture, 0x8007ABF4)
extern CVECTOR gMainSelRecordTextColor; GAME_ADDRESS(gMainSelRecordTextColor, 0x8007ABFC)

extern SpriteTexture gMainSelRecordValueSuffix; GAME_ADDRESS(gMainSelRecordValueSuffix, 0x8007AC00)
extern SpriteTexture gMainSelRecordValueSeparator; GAME_ADDRESS(gMainSelRecordValueSeparator, 0x8007AC0C)

extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern int FreeHeapBlock(void *allocation);
extern short gDisplayBuffer;

extern void ResetSoundPlayback(void);
extern void BeginSoundBankLoad(int first_bank, int second_bank, int mode);
extern int PollSoundBankLoad(void);
extern void PlaySampleOnVoices(GameULong voices, int sample);
extern unsigned char ExchangeSerialByte(int countdown, unsigned char value);
extern void PlayPitchedSample(int pitch, GameULong voices, int sample, int volume);
extern int QueueFileSet(FileLoadState *state, short mode);
extern int InitializeCourseSelection(unsigned int *state, int mode);
extern void MainSelInitializeSelectionGraphics(GsOT *tables);
extern PACKET *MainSelAppendSelectionIcons(GsOT *tables, PACKET *cursor, short mode);
extern short MainSelRunOptionsTransition(GsOT *tables);
extern void MainSelRunBoardSelectionTransition(GsOT *tables);
extern char gMainSelLoadingText[15]; GAME_ADDRESS(gMainSelLoadingText, 0x80079E48)

extern void ConfigureDisplay(int width, int height);
extern GsOT_TAG * GAME_PTR gMainSelOrderingTableTags[2]; GAME_ADDRESS(gMainSelOrderingTableTags, 0x8007AE14)
extern int D_8007AE38; GAME_ADDRESS(D_8007AE38, 0x8007AE38)

extern MainSelBarHeights gMainSelBarHeights; GAME_ADDRESS(gMainSelBarHeights, 0x80079EC0)
extern POLY_F4 * GAME_PTR gMainSelGradientBarQuad; GAME_ADDRESS(gMainSelGradientBarQuad, 0x8007AE5C)

extern POLY_FT4 * GAME_PTR gMainSelTextQuad; GAME_ADDRESS(gMainSelTextQuad, 0x8007AF20)

extern SelectionMovementTable gMainSelMovementTable; GAME_ADDRESS(gMainSelMovementTable, 0x80079F8C)
extern void MainSelRunRiderConfirmation(GsOT *tables, short player);

/* Second setting of each pair in D_8007AF3C. */

extern SelectionHeadingExpansion gMainSelHeadingExpansion; GAME_ADDRESS(gMainSelHeadingExpansion, 0x80079FA0)
extern short gMainSelRiderHeaderPulseStep; GAME_ADDRESS(gMainSelRiderHeaderPulseStep, 0x8007AF2C)
extern short gMainSelRiderHeaderPulseTimer; GAME_ADDRESS(gMainSelRiderHeaderPulseTimer, 0x8007AF30)

extern void SetAudioMix(int volume, int effect_volume, int cd_volume);

extern SelectionSlideSteps gMainSelBoardSlideSteps; GAME_ADDRESS(gMainSelBoardSlideSteps, 0x8007A0A8)

extern SelectionPulseOffsets gMainSelBoardHeaderPulseOffsets; GAME_ADDRESS(gMainSelBoardHeaderPulseOffsets, 0x8007A164)
extern short gMainSelBoardHeaderPulseStep; GAME_ADDRESS(gMainSelBoardHeaderPulseStep, 0x8007C16C)
extern short gMainSelBoardHeaderPulseTimer; GAME_ADDRESS(gMainSelBoardHeaderPulseTimer, 0x8007C170)

extern SVECTOR gMainSelMeshPreviewRotation; GAME_ADDRESS(gMainSelMeshPreviewRotation, 0x8007CBC0)

extern SelectionMotionWeights gMainSelMeshMotionWeights; GAME_ADDRESS(gMainSelMeshMotionWeights, 0x8007A2AC)

extern SelectionPulseOffsets gMainSelMeshHeaderPulseOffsets; GAME_ADDRESS(gMainSelMeshHeaderPulseOffsets, 0x8007A31C)
extern short gMainSelMeshHeaderPulseStep; GAME_ADDRESS(gMainSelMeshHeaderPulseStep, 0x8007CBC8)
extern short gMainSelMeshHeaderPulseTimer; GAME_ADDRESS(gMainSelMeshHeaderPulseTimer, 0x8007CBCC)

extern SelectionCursorPositions gMainSelCursorPositions; GAME_ADDRESS(gMainSelCursorPositions, 0x8007A32C)
extern POLY_FT4 * GAME_PTR gMainSelOptionsQuad; GAME_ADDRESS(gMainSelOptionsQuad, 0x8007CD34)
extern short gMainSelOptionsPanelX; GAME_ADDRESS(gMainSelOptionsPanelX, 0x8007CD38)
extern short gMainSelOptionsPanelY; GAME_ADDRESS(gMainSelOptionsPanelY, 0x8007CD3A)
extern short gMainSelOptionsPanelWidth; GAME_ADDRESS(gMainSelOptionsPanelWidth, 0x8007CD3C)
extern short gMainSelOptionsPanelHeight; GAME_ADDRESS(gMainSelOptionsPanelHeight, 0x8007CD3E)
extern PACKET *MainSelDrawOptionSettings(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelAppendGhostOptionHeader(GsOT *tables, PACKET *cursor, int selection, int x, int y);
extern void MainSelRunGhostCardOptions(GsOT *tables, int selection);

extern PACKET *MainSelAppendOptionsHeader(GsOT *tables, PACKET *cursor, int selection);
extern PACKET *MainSelAppendCourseOptionHeader(GsOT *tables, PACKET *cursor, int selection);

extern SelectionSlideSteps gMainSelOptionSlideSteps; GAME_ADDRESS(gMainSelOptionSlideSteps, 0x8007A33C)
extern short gMainSelOptionsHeaderPulseStep; GAME_ADDRESS(gMainSelOptionsHeaderPulseStep, 0x8007CD10)
extern short gMainSelOptionsHeaderPulseTimer; GAME_ADDRESS(gMainSelOptionsHeaderPulseTimer, 0x8007CD14)

extern short gMainSelGhostHeaderPulseStep; GAME_ADDRESS(gMainSelGhostHeaderPulseStep, 0x8007CD18)
extern short gMainSelGhostHeaderPulseTimer; GAME_ADDRESS(gMainSelGhostHeaderPulseTimer, 0x8007CD1C)

extern char gMainSelStringFormat[3]; GAME_ADDRESS(gMainSelStringFormat, 0x8007A34C)
extern char gMainSelCourseTitleLines[14][26]; GAME_ADDRESS(gMainSelCourseTitleLines, 0x8007ACA8)
extern short gMainSelCourseHeaderPulseStep; GAME_ADDRESS(gMainSelCourseHeaderPulseStep, 0x8007CD20)
extern short gMainSelCourseHeaderPulseTimer; GAME_ADDRESS(gMainSelCourseHeaderPulseTimer, 0x8007CD24)

extern SelectionOptionHeadings gMainSelOptionHeadings; GAME_ADDRESS(gMainSelOptionHeadings, 0x8007A350)
extern SelectionOptionLabels gMainSelOptionLabels; GAME_ADDRESS(gMainSelOptionLabels, 0x8007A374)
extern SelectionOptionFooter gMainSelOptionFooter; GAME_ADDRESS(gMainSelOptionFooter, 0x8007A3D4)
extern SelectionOptionCounts gMainSelOptionCounts; GAME_ADDRESS(gMainSelOptionCounts, 0x8007A3E0)
extern SelectionOptionOrigins gMainSelOptionOrigins; GAME_ADDRESS(gMainSelOptionOrigins, 0x8007A3E8)
extern SelectionOptionOffsets gMainSelOptionOffsets; GAME_ADDRESS(gMainSelOptionOffsets, 0x8007A3F8)
extern SelectionOptionFooterOffsets gMainSelOptionFooterOffsets; GAME_ADDRESS(gMainSelOptionFooterOffsets, 0x8007A438)

extern SelectionMenuCoordinates gMainSelMenuCoordinates; GAME_ADDRESS(gMainSelMenuCoordinates, 0x8007A440)
extern PACKET *MainSelDrawGhostSlotDetails(GsOT *tables, PACKET *cursor, int selection);

#include "free.h"

extern FreeRecordColors gMainSelTimeRecordColors; GAME_ADDRESS(gMainSelTimeRecordColors, 0x8007A8E0)
extern BackgroundTextures gMainSelTimeRecordTextures; GAME_ADDRESS(gMainSelTimeRecordTextures, 0x8007A8E8)
extern unsigned char gMainSelRecordStageLabel[3]; GAME_ADDRESS(gMainSelRecordStageLabel, 0x8007A8FC)

extern FreeRecordColors gMainSelScoreRecordColors; GAME_ADDRESS(gMainSelScoreRecordColors, 0x8007A900)
extern BackgroundTextures gMainSelScoreRecordTextures; GAME_ADDRESS(gMainSelScoreRecordTextures, 0x8007A908)

extern CVECTOR gMainSelTrickRecordColor; GAME_ADDRESS(gMainSelTrickRecordColor, 0x8007A91C)
extern SpriteTexture gMainSelTrickRecordTexture; GAME_ADDRESS(gMainSelTrickRecordTexture, 0x8007A920)

extern SelectionMenuColors gMainSelRecordEntryColors; GAME_ADDRESS(gMainSelRecordEntryColors, 0x8007AA1C)
extern BackgroundTextures gMainSelRecordEntryTextures; GAME_ADDRESS(gMainSelRecordEntryTextures, 0x8007AA24)

extern int UpdateSerialConnection(int countdown);
extern unsigned char ExchangeSerialBlock(unsigned char length, unsigned char *data, unsigned char status);

extern SelectionCourseNames gMainSelCourseNames; GAME_ADDRESS(gMainSelCourseNames, 0x8007A780)
extern SelectionPlayerNames gMainSelPlayerNames; GAME_ADDRESS(gMainSelPlayerNames, 0x8007A7DC)
extern SelectionBoardNames gMainSelGhostBoardNames; GAME_ADDRESS(gMainSelGhostBoardNames, 0x8007A838)
extern SelectionBoardTypes gMainSelBoardTypes; GAME_ADDRESS(gMainSelBoardTypes, 0x8007A86C)
extern char gMainSelNoDataText[8]; GAME_ADDRESS(gMainSelNoDataText, 0x8007A87C)
extern char gMainSelCourseText[7]; GAME_ADDRESS(gMainSelCourseText, 0x8007A884)
extern char gMainSelPlayerText[7]; GAME_ADDRESS(gMainSelPlayerText, 0x8007A88C)
extern char gMainSelBoardText[7]; GAME_ADDRESS(gMainSelBoardText, 0x8007A894)
extern char gMainSelMirrorModeLabel[2]; GAME_ADDRESS(gMainSelMirrorModeLabel, 0x8007A89C)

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

#ifndef CB2_NATIVE
// DATA: MAIN_SEL.BIN:0x80079E48 size=0xF
char gMainSelLoadingText[15] = "NOW LOADING...";

// DATA: MAIN_SEL.BIN:0x80079EC0 size=0x14
MainSelBarHeights gMainSelBarHeights = {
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
SelectionMovementTable gMainSelMovementTable = {
{ 768, 1024, 1024, 1280, 1280, 1024, 768, 512, 256, 256 }
};

// DATA: MAIN_SEL.BIN:0x80079FA0 size=0xE
SelectionHeadingExpansion gMainSelHeadingExpansion = {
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
SelectionSlideSteps gMainSelBoardSlideSteps = {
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
SelectionPulseOffsets gMainSelBoardHeaderPulseOffsets = {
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
SelectionMotionWeights gMainSelMeshMotionWeights = {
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
SelectionPulseOffsets gMainSelMeshHeaderPulseOffsets = {
{ 0, 20, 40, 20, 16, 12, 8 }
};

// DATA: MAIN_SEL.BIN:0x8007A32C size=0x10
SelectionCursorPositions gMainSelCursorPositions = {
{ { 8, 62 }, { 168, 62 }, { 8, 118 }, { 168, 118 } }
};

// DATA: MAIN_SEL.BIN:0x8007A33C size=0x10
SelectionSlideSteps gMainSelOptionSlideSteps = {
{ 0, 15, 30, 20, 16, 12, 8, 0 }
};

// DATA: MAIN_SEL.BIN:0x8007A34C size=0x3
char gMainSelStringFormat[3] = "%s";

// DATA: MAIN_SEL.BIN:0x8007A350 size=0x24
SelectionOptionHeadings gMainSelOptionHeadings = {
{ "GHOST", "RULES", "GHOST", "HANDICAP" }
};

// DATA: MAIN_SEL.BIN:0x8007A374 size=0x60
SelectionOptionLabels gMainSelOptionLabels = {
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
SelectionOptionFooter gMainSelOptionFooter = {
{ "DATA1", "DATA2" }
};

// DATA: MAIN_SEL.BIN:0x8007A3E0 size=0x8
SelectionOptionCounts gMainSelOptionCounts = {
{ 2, 4, 3, 2 }
};

// DATA: MAIN_SEL.BIN:0x8007A3E8 size=0x10
SelectionOptionOrigins gMainSelOptionOrigins = {
{ { 32, 64 }, { 192, 64 }, { 32, 120 }, { 192, 120 } }
};

// DATA: MAIN_SEL.BIN:0x8007A3F8 size=0x40
SelectionOptionOffsets gMainSelOptionOffsets = {
    {
        { { 12, 16 }, { 76, 16 }, { 0 }, { 0 } },
        { { 12, 16 }, { 76, 16 }, { 12, 32 }, { 76, 32 } },
        { { 0, 16 }, { 48, 16 }, { 96, 16 }, { 0 } },
        { { 12, 16 }, { 76, 16 }, { 0 }, { 0 } }
    }
};

// DATA: MAIN_SEL.BIN:0x8007A438 size=0x8
SelectionOptionFooterOffsets gMainSelOptionFooterOffsets = {
{ { 0, 40 }, { 0, 64 } }
};

// DATA: MAIN_SEL.BIN:0x8007A440 size=0x8
SelectionMenuCoordinates gMainSelMenuCoordinates = {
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
SelectionCourseNames gMainSelCourseNames = {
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
SelectionPlayerNames gMainSelPlayerNames = {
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
SelectionBoardNames gMainSelGhostBoardNames = {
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
SelectionBoardTypes gMainSelBoardTypes = {
{ text_8007A84C, text_8007A854, text_8007A85C, text_8007A864 }
};

// DATA: MAIN_SEL.BIN:0x8007A87C size=0x8
char gMainSelNoDataText[8] = "No Data";

// DATA: MAIN_SEL.BIN:0x8007A884 size=0x7
char gMainSelCourseText[7] = "Course";

// DATA: MAIN_SEL.BIN:0x8007A88C size=0x7
char gMainSelPlayerText[7] = "Player";

// DATA: MAIN_SEL.BIN:0x8007A894 size=0x7
char gMainSelBoardText[7] = "Board ";

// DATA: MAIN_SEL.BIN:0x8007A89C size=0x2
char gMainSelMirrorModeLabel[2] = "M";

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
FreeRecordColors gMainSelTimeRecordColors = {
{ { 0, 64, 128, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MAIN_SEL.BIN:0x8007A8E8 size=0x14
BackgroundTextures gMainSelTimeRecordTextures = {
{ { 192, 128, 64, 16, 29811, 29 }, { 80, 176, 96, 16, 29810, 29 } }
};

// DATA: MAIN_SEL.BIN:0x8007A8FC size=0x3
unsigned char gMainSelRecordStageLabel[3] = "S1";

// DATA: MAIN_SEL.BIN:0x8007A900 size=0x8
FreeRecordColors gMainSelScoreRecordColors = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MAIN_SEL.BIN:0x8007A908 size=0x14
BackgroundTextures gMainSelScoreRecordTextures = {
{ { 192, 144, 64, 16, 29811, 29 }, { 96, 176, 96, 16, 29874, 28 } }
};

// DATA: MAIN_SEL.BIN:0x8007A91C size=0x4
CVECTOR gMainSelTrickRecordColor = {
96, 48, 0, 0
};

// DATA: MAIN_SEL.BIN:0x8007A920 size=0xA
SpriteTexture gMainSelTrickRecordTexture = {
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
SelectionMenuColors gMainSelRecordEntryColors = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MAIN_SEL.BIN:0x8007AA24 size=0x14
BackgroundTextures gMainSelRecordEntryTextures = {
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
char gMainSelCourseTitleLines[14][26] = {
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
GsOT_TAG *gMainSelOrderingTableTags[2] = {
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
POLY_F4 *gMainSelGradientBarQuad = 0;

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
POLY_FT4 *gMainSelTextQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007AF24 size=0x4
POLY_FT4 *gMainSelColumnQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007AF28 size=0x2
short gMainSelLabelFrame = 0;

// DATA: MAIN_SEL.BIN:0x8007AF2C size=0x2
short gMainSelRiderHeaderPulseStep = 0;

// DATA: MAIN_SEL.BIN:0x8007AF30 size=0x2
short gMainSelRiderHeaderPulseTimer = 0;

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
short gMainSelBoardHeaderPulseStep = 0;

// DATA: MAIN_SEL.BIN:0x8007C170 size=0x2
short gMainSelBoardHeaderPulseTimer = 0;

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
SVECTOR gMainSelMeshPreviewRotation = {
0
};

// DATA: MAIN_SEL.BIN:0x8007CBC8 size=0x2
short gMainSelMeshHeaderPulseStep = 0;

// DATA: MAIN_SEL.BIN:0x8007CBCC size=0x2
short gMainSelMeshHeaderPulseTimer = 0;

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
short gMainSelOptionsHeaderPulseStep = 0;

// DATA: MAIN_SEL.BIN:0x8007CD14 size=0x2
short gMainSelOptionsHeaderPulseTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007CD18 size=0x2
short gMainSelGhostHeaderPulseStep = 0;

// DATA: MAIN_SEL.BIN:0x8007CD1C size=0x2
short gMainSelGhostHeaderPulseTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007CD20 size=0x2
short gMainSelCourseHeaderPulseStep = 0;

// DATA: MAIN_SEL.BIN:0x8007CD24 size=0x2
short gMainSelCourseHeaderPulseTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007CD28 size=0x2
short gMainSelGhostDialogPhase = 0;

// DATA: MAIN_SEL.BIN:0x8007CD2C size=0x2
short gMainSelGhostMessageTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007CD30 size=0x2
short gMainSelGhostRetryTimer = 0;

// DATA: MAIN_SEL.BIN:0x8007CD34 size=0x4
POLY_FT4 *gMainSelOptionsQuad = 0;

// DATA: MAIN_SEL.BIN:0x8007CD38 size=0x2
short gMainSelOptionsPanelX = 0;

// DATA: MAIN_SEL.BIN:0x8007CD3C size=0x2
short gMainSelOptionsPanelWidth = 0;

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
#endif

// FUNCTION: MAIN_SEL.BIN:0x80079E38
int MainSelGetSelectionLinkState(void)
{
    GAME_FRAME(0x80079E38, 0)
    return GAME_GLOBAL(gMainSelSelectionLinkState);
}

// FUNCTION: MAIN_SEL.BIN:0x8005B6C8
short MainSelUpdatePlayerSelection(short selection, short *selection_state)
{
    GAME_FRAME(0x8005B6C8, 0)
    unsigned int pressed_buttons;
    unsigned int held;
    short two_players = 0;

    if (GAME_GLOBAL(gGameState).mode == 3) {
        two_players = 1;
        pressed_buttons = GAME_GLOBAL(gMainSelFirstPressedButtons) | GAME_GLOBAL(gMainSelSecondPressedButtons);
        held = GAME_GLOBAL(gMainSelFirstButtons) | GAME_GLOBAL(gMainSelSecondButtons);
    } else {
        pressed_buttons = GAME_GLOBAL(gMainSelFirstPressedButtons);
        held = GAME_GLOBAL(gMainSelFirstButtons);
    }

    if (GAME_GLOBAL(gGameState).mode != 4 && *selection_state != 0) {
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
        if (GAME_GLOBAL(gGameState).mode != 0) {
            PlaySample(5, 127);
        }
        return selection | 0x4000;
    } else if (pressed_buttons & 0x800) {
        return 0x8004;
    } else if (held & 8) {
        return selection;
    } else if (pressed_buttons & 0x40) {
        if (two_players && (selection == 0 || selection == 3)) {
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
                PlaySample(4, 127);
                GAME_GLOBAL(gMainSelPlayerSelectionState) = 0;
            } else {
                PlaySample(4, 127);
                GAME_GLOBAL(gMainSelPlayerSelectionState) = 1;
            }
        }
        return selection | 0x8000;
    } else if (pressed_buttons & 0x1000) {
        selection -= 2;
        if (selection < 0) {
            selection += 6;
        }
        if (selection == 1 && GAME_GLOBAL(gGameState).mode != 2 && GAME_GLOBAL(gGameState).mode != 3 && GAME_GLOBAL(gGameState).mode != 4) {
            selection = 5;
        }
    } else if (pressed_buttons & 0x4000) {
        selection += 2;
        if (selection > 5) {
            selection -= 6;
        }
        if (selection == 1 && GAME_GLOBAL(gGameState).mode != 2 && GAME_GLOBAL(gGameState).mode != 3 && GAME_GLOBAL(gGameState).mode != 4) {
            selection = 3;
        }
    } else if (pressed_buttons & 0x8000) {
        selection -= 1;
        if (selection % 2) {
            selection += 2;
        }
        if (selection == 1 && GAME_GLOBAL(gGameState).mode != 2 && GAME_GLOBAL(gGameState).mode != 3 && GAME_GLOBAL(gGameState).mode != 4) {
            selection = 0;
        }
    } else if (pressed_buttons & 0x2000) {
        selection += 1;
        if (!(selection % 2)) {
            selection -= 2;
        }
        if (selection == 1 && GAME_GLOBAL(gGameState).mode != 2 && GAME_GLOBAL(gGameState).mode != 3 && GAME_GLOBAL(gGameState).mode != 4) {
            selection = 0;
        }
    }
    return selection;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BA2C
void MainSelInitializeSelectionGraphics(GsOT *ordering_tables)
{
    GAME_FRAME(0x8005BA2C, 2)
    GsF_LIGHT lights[3];
    GAME_LOCAL(lights, 0)
    GsRVIEW2 view;
    GAME_LOCAL(view, 1)
    short i;
    short active;

    ConfigureDisplay(320, 240);
    PSYQ(GsSetProjection)(512);
    GAME_VAR(view).vpx = 0;
    GAME_VAR(view).vpy = 0;
    GAME_VAR(view).vpz = -1000;
    GAME_VAR(view).vrx = 0;
    GAME_VAR(view).vry = 0;
    GAME_VAR(view).vrz = 0;
    GAME_VAR(view).rz = 0;
    GAME_VAR(view).super = 0;
    PSYQ(GsSetRefView2)(&GAME_VAR(view));
    GAME_GLOBAL(gMainSelOrderingTableTags)[0] = AllocateFromHeapStart(0x8000);
    GAME_GLOBAL(gMainSelOrderingTableTags)[1] = AllocateFromHeapStart(0x8000);
    for (i = 0; i < 2; i++) {
        ordering_tables[i].length = 13;
        ordering_tables[i].point = 0;
        ordering_tables[i].offset = 0;
        ordering_tables[i].org = GAME_LOAD(GAME_GLOBAL(gMainSelOrderingTableTags)[i]);
        ordering_tables[i].tag = GAME_LOAD(GAME_GLOBAL(gMainSelOrderingTableTags)[i]) + 8191;
    }
    i = 0;
    active = PSYQ(GsGetActiveBuff)();
    PSYQ(GsClearOt)(0, 0, &ordering_tables[active]);
    GAME_GLOBAL(gMainSelPacketBuffers)[0] = AllocateFromHeapStart(28000);
    GAME_GLOBAL(gMainSelPacketBuffers)[1] = AllocateFromHeapStart(28000);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gMainSelPacketBuffers)[active]));
    GAME_GLOBAL(gMainSelVSyncInterval) = 2;
    GAME_GLOBAL(gMainSelShowFrameStats) = 0;
    PSYQ(GsSetLightMode)(0);
    /* Only the first light is initialized before all three are submitted. */
    GAME_VAR(lights)[0].vz = 1;
    GAME_VAR(lights)[0].vx = 0;
    GAME_VAR(lights)[0].vy = 0;
    GAME_VAR(lights)[0].r = 127;
    GAME_VAR(lights)[0].g = 127;
    GAME_VAR(lights)[0].b = 127;
    for (; i < 3; i++) {
        PSYQ(GsSetFlatLight)(i, &GAME_VAR(lights)[i]);
    }
    PSYQ(GsSetAmbient)(0x800, 0x800, 0x800);
    GAME_GLOBAL(gMainSelPressedButtons) = 0;
    GAME_GLOBAL(gMainSelPreviousButtons) = 0;
    GAME_GLOBAL(D_8007AE38) = 0;
    GAME_GLOBAL(gMainSelFirstPressedButtons) = 0;
    GAME_GLOBAL(gMainSelFirstButtons) = 0;
    GAME_GLOBAL(gMainSelSecondPressedButtons) = 0;
    GAME_GLOBAL(gMainSelSecondButtons) = 0;
    GAME_GLOBAL(gMainSelFirstRepeatedButtons) = 0;
    GAME_GLOBAL(gMainSelSecondRepeatedButtons) = 0;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BC48
void MainSelPresentSelectionFrame(GsOT *ordering_tables)
{
    GAME_FRAME(0x8005BC48, 0)
    short buffer_index;
    GsOT *ordering_table;
    int *mode;

    buffer_index = PSYQ(GsGetActiveBuff)();
    /* Byte address arithmetic preserves the original operand order. */
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    GAME_GLOBAL(gMainSelSelectionTag).p = GAME_LOAD(ordering_table->org)[14].p;
    GAME_LOAD(ordering_table->org)[14].p = (unsigned int)&GAME_GLOBAL(gMainSelSelectionTag);
    MainSelReadSelectionInput();
    if (GAME_GLOBAL(gMainSelShowFrameStats) != 0) {
        PSYQ(FntFlush)(-1);
    }
    PSYQ(DrawSync)(0);
    PSYQ(VSync)(GAME_GLOBAL(gMainSelVSyncInterval));
    PSYQ(GsSwapDispBuff)();
    PSYQ(GsSortClear)(0, 0, 0, ordering_table);
    PSYQ(GsDrawOt)(ordering_table);
    buffer_index = PSYQ(GsGetActiveBuff)();
    PSYQ(GsClearOt)(0, 0, &ordering_tables[buffer_index]);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gMainSelPacketBuffers)[buffer_index]));
    /* The settings views start 24 and 14 bytes before the shared mode word. */
    mode = &GAME_GLOBAL(gGameState).mode;
    if (*mode == 4 && GAME_GLOBAL(gMainSelRemoteSelection) != 255) {
        if (GAME_GLOBAL(gSerialLinkState) == -1) {
            GAME_GLOBAL(gMainSelLocalSelection) = 255;
            MainSelExchangeModeSelection(0, (EndingSelectionView *)((char *)mode - 24),
                          (short *)((char *)mode - 14), 255);
            ResetSerialConnection();
        } else {
            GAME_GLOBAL(gGameState).selection = MainSelExchangeModeSelection(
                GAME_GLOBAL(gGameState).selection, (EndingSelectionView *)((char *)mode - 24),
                (short *)((char *)mode - 14), GAME_GLOBAL(gMainSelLocalSelection));
            GAME_GLOBAL(gMainSelRemoteSelection) = MainSelGetSelectionLinkState();
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8005BE14
void MainSelReadSelectionInput(void)
{
    GAME_FRAME(0x8005BE14, 0)
    unsigned int buttons;

    buttons = ReadController(0, 0);
    if (buttons == 0xffff0000) {
        buttons = 0;
    }
    buttons += ReadController(1, 0) << 16;
    GAME_GLOBAL(gMainSelPressedButtons) = (buttons ^ GAME_GLOBAL(gMainSelPreviousButtons)) & buttons;
    GAME_GLOBAL(gMainSelRepeatedButtons) = GAME_GLOBAL(gMainSelPressedButtons);
    if (GAME_GLOBAL(gMainSelButtonRepeatTimer) > 8) {
        GAME_GLOBAL(gMainSelRepeatedButtons) = buttons;
    } else {
        GAME_GLOBAL(gMainSelButtonRepeatTimer)++;
    }
    if (GAME_GLOBAL(gMainSelPreviousButtons) != buttons) {
        GAME_GLOBAL(gMainSelButtonRepeatTimer) = 0;
    }
    GAME_GLOBAL(gMainSelSecondButtons) = buttons >> 16;
    GAME_GLOBAL(gMainSelPreviousButtons) = buttons;
    GAME_GLOBAL(gMainSelFirstButtons) = buttons;
    GAME_GLOBAL(gMainSelFirstPressedButtons) = GAME_GLOBAL(gMainSelPressedButtons);
    GAME_GLOBAL(gMainSelSecondPressedButtons) = GAME_GLOBAL(gMainSelPressedButtons) >> 16;
    GAME_GLOBAL(gMainSelFirstRepeatedButtons) = GAME_GLOBAL(gMainSelRepeatedButtons);
    GAME_GLOBAL(gMainSelSecondRepeatedButtons) = GAME_GLOBAL(gMainSelRepeatedButtons) >> 16;
}

// FUNCTION: MAIN_SEL.BIN:0x8005BF24
PACKET *MainSelDrawSelectionScreen(GsOT *ordering_tables, PACKET *packet_cursor, unsigned short selection)
{
    GAME_FRAME(0x8005BF24, 0)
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
        packet_cursor = MainSelUpdateSelectionOptions(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateMeshSelection(ordering_tables, packet_cursor, (short)selection);
        break;
    case 12:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 0);
        break;
    case 6:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = MainSelUpdateSelectionOptions(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateMeshSelection(ordering_tables, packet_cursor, 11);
        break;
    case 7:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = MainSelUpdateSelectionOptions(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateMeshSelection(ordering_tables, packet_cursor, 11);
        break;
    case 8:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = MainSelUpdateSelectionOptions(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateMeshSelection(ordering_tables, packet_cursor, (short)selection);
        break;
    case 9:
        packet_cursor = MainSelDrawSelectionBackground(ordering_tables, packet_cursor, 1);
        packet_cursor = MainSelUpdateSelectionOptions(ordering_tables, packet_cursor, (short)selection);
        packet_cursor = MainSelUpdateRiderSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateBoardSelection(ordering_tables, packet_cursor, 11);
        packet_cursor = MainSelUpdateMeshSelection(ordering_tables, packet_cursor, 11);
        break;
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C108
PACKET *MainSelDrawSelectionStrip(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short upper)
{
    GAME_FRAME(0x8005C108, 0)
    short buffer_index;
    GsOT *ordering_table;
    POLY_FT4 *polygon;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelSelectionQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->clut = PSYQ(GetClut)(0x3d0, 0x1c7);
    packet_cursor += sizeof(POLY_FT4);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->r0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->g0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->b0 = 0x7f;
    if (upper != 0) {
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u0 = 0xf0;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u1 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v1 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u2 = 0xf0;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v2 = 0xf;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u3 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v3 = 0xf;
    } else {
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u0 = 0xf0;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v0 = 0x10;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u1 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v1 = 0x10;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u2 = 0xf0;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v2 = 0x1f;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u3 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v3 = 0x1f;
    }
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x - 0x90;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x68;
    polygon->x3 = screen_x - 0x90;
    polygon->y3 = screen_y - 0x68;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[10].p;
    GAME_LOAD(ordering_table->org)[10].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005C8F0
PACKET *MainSelDrawSelectionMarker(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection)
{
    GAME_FRAME(0x8005C8F0, 2)
    PACKET *next_packet = packet_cursor + sizeof(POLY_FT4);
    short texture_u[8];
    GAME_LOCAL(texture_u, 0)
    short texture_v[8];
    GAME_LOCAL(texture_v, 1)
    short buffer_index;
    GsOT *ordering_table;
    POLY_FT4 *polygon;

    GAME_VAR(texture_u)[0] = 0xa0;
    GAME_VAR(texture_v)[0] = 0x0;
    GAME_VAR(texture_u)[1] = 0xa0;
    GAME_VAR(texture_v)[1] = 0xc;
    GAME_VAR(texture_u)[2] = 0xa0;
    GAME_VAR(texture_v)[2] = 0x18;
    GAME_VAR(texture_u)[3] = 0xa0;
    GAME_VAR(texture_v)[3] = 0x24;
    GAME_VAR(texture_u)[4] = 0xa0;
    GAME_VAR(texture_v)[4] = 0x30;
    GAME_VAR(texture_u)[5] = 0xa0;
    GAME_VAR(texture_v)[5] = 0x3c;
    GAME_VAR(texture_u)[6] = 0x70;
    GAME_VAR(texture_v)[6] = 0xe8;
    GAME_VAR(texture_u)[7] = 0x70;
    GAME_VAR(texture_v)[7] = 0xf4;
    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelSelectionQuad) = (PACKET *)packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->clut = PSYQ(GetClut)(0x3f0, 0x1c7);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->r0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->g0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->b0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u0 = GAME_VAR(texture_u)[selection];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v0 = GAME_VAR(texture_v)[selection];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u1 = GAME_VAR(texture_u)[selection] + 0x4f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v1 = GAME_VAR(texture_v)[selection];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u2 = GAME_VAR(texture_u)[selection];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v2 = GAME_VAR(texture_v)[selection] + 0xb;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u3 = GAME_VAR(texture_u)[selection] + 0x4f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v3 = GAME_VAR(texture_v)[selection] + 0xb;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
    polygon->x0 = screen_x - 0xa0;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = screen_x - 0x50;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = screen_x - 0xa0;
    polygon->y2 = screen_y - 0x6c;
    polygon->x3 = screen_x - 0x50;
    polygon->y3 = screen_y - 0x6c;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[13].p;
    GAME_LOAD(ordering_table->org)[13].p = (unsigned int)polygon;
    return next_packet;
}

// FUNCTION: MAIN_SEL.BIN:0x8005CB70
PACKET *MainSelDrawExpandingSelection(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection, short variant, short active)
{
    GAME_FRAME(0x8005CB70, 3)
    short texture_u[4];
    GAME_LOCAL(texture_u, 0)
    short texture_v[4];
    GAME_LOCAL(texture_v, 1)
    SelectionExpansion expansion = GAME_GLOBAL(gMainSelSelectionExpansion);
    GAME_COPY(expansion, 2)
    short buffer_index;
    unsigned char shade;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    if (active != 0) {
        GAME_GLOBAL(gMainSelExpansionFrame)++;
        if (GAME_GLOBAL(gMainSelExpansionFrame) > 3) {
            GAME_GLOBAL(gMainSelExpansionFrame) = 3;
        }
    } else {
        GAME_GLOBAL(gMainSelExpansionFrame) = 0;
    }
    GAME_VAR(texture_u)[0] = 0xe0;
    GAME_VAR(texture_v)[0] = 0x80;
    GAME_VAR(texture_u)[1] = 0xe0;
    GAME_VAR(texture_v)[1] = 0xb0;
    GAME_VAR(texture_u)[2] = 0xd0;
    GAME_VAR(texture_v)[2] = 0x48;
    GAME_VAR(texture_u)[3] = 0xe0;
    GAME_VAR(texture_v)[3] = 0xe0;
    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelSelectionQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->clut = PSYQ(GetClut)(0x380, 0x1cf);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u0 = GAME_VAR(texture_u)[variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v0 = GAME_VAR(texture_v)[variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u1 = GAME_VAR(texture_u)[variant] + 0x1f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v1 = GAME_VAR(texture_v)[variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u2 = GAME_VAR(texture_u)[variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v2 = GAME_VAR(texture_v)[variant] + 0x2f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u3 = GAME_VAR(texture_u)[variant] + 0x1f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v3 = GAME_VAR(texture_v)[variant] + 0x2f;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
    polygon->x0 = screen_x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0xa0);
    polygon->y0 = screen_y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0x78);
    polygon->x1 = screen_x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x80);
    polygon->y1 = screen_y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0x78);
    polygon->x2 = screen_x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0xa0);
    polygon->y2 = screen_y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x48);
    polygon->x3 = screen_x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x80);
    polygon->y3 = screen_y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x48);
    packet_cursor += sizeof(POLY_FT4);
    if (selection == 10) {
        polygon->r0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->g0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->b0 = 0x7f;
    } else if (selection == 11) {
        polygon->r0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->g0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->b0 = 0x32;
    } else {
        polygon->r0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->g0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->b0 = 0x4c;
    }
    if (active != 0) {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->address = GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[2].p;
        GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[2].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->address = GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[8187].p;
        GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
    }
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelSelectionQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->clut = PSYQ(GetClut)(0x390, 0x1cf);
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u0 = GAME_VAR(texture_u)[variant + 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v0 = GAME_VAR(texture_v)[variant + 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u1 = GAME_VAR(texture_u)[variant + 2] + 0x1f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v1 = GAME_VAR(texture_v)[variant + 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u2 = GAME_VAR(texture_u)[variant + 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v2 = GAME_VAR(texture_v)[variant + 2] + 0x1f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u3 = GAME_VAR(texture_u)[variant + 2] + 0x1f;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v3 = GAME_VAR(texture_v)[variant + 2] + 0x1f;
    packet_cursor += sizeof(POLY_FT4);
    if (variant != 0) {
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        polygon->x0 = screen_x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0xa0);
        polygon->y0 = screen_y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0x70);
        polygon->x1 = screen_x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x80);
        polygon->y1 = screen_y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0x70);
        polygon->x2 = screen_x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0xa0);
        polygon->y2 = screen_y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x50);
        polygon->x3 = screen_x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x80);
        polygon->y3 = screen_y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x50);
    } else {
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        polygon->x0 = screen_x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0xa0);
        polygon->y0 = screen_y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0x71);
        polygon->x1 = screen_x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x80);
        polygon->y1 = screen_y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0x71);
        polygon->x2 = screen_x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] + 0xa0);
        polygon->y2 = screen_y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x51);
        polygon->x3 = screen_x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x80);
        polygon->y3 = screen_y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelExpansionFrame)] - 0x51);
    }
    if (selection == 10) {
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->r0 = shade = 0x7f;
    } else if (selection == 11) {
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->r0 = shade = 0x32;
    } else {
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->r0 = shade = 0x4c;
    }
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->g0 = shade;
    GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->b0 = shade;
    if (active != 0) {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->address = GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[1].p;
        GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[1].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->address = GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[8186].p;
        GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[8186].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D734
void MainSelScrollSelectionTexture(void)
{
    GAME_FRAME(0x8005D734, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    GAME_VAR(rectangle).x = 0x3dc;
    GAME_VAR(rectangle).y = 0x1c7;
    GAME_VAR(rectangle).w = 1;
    GAME_VAR(rectangle).h = 1;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), &GAME_GLOBAL(gMainSelTextureScrollBuffer));
    GAME_VAR(rectangle).x = 0x3d1;
    GAME_VAR(rectangle).w = 11;
    PSYQ(MoveImage)(&GAME_VAR(rectangle), 0x3d2, 0x1c7);
    GAME_VAR(rectangle).x = 0x3d1;
    GAME_VAR(rectangle).w = 1;
    PSYQ(LoadImage)(&GAME_VAR(rectangle), &GAME_GLOBAL(gMainSelTextureScrollBuffer));
    PSYQ(DrawSync)(0);
}

// FUNCTION: MAIN_SEL.BIN:0x8005D7D0
void MainSelUploadSelectionTim(GameULong *image)
{
    GAME_FRAME(0x8005D7D0, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    image++;
    if (*image++ & 8) {
        image++;
        GAME_VAR(rectangle).x = (short)*image;
        GAME_VAR(rectangle).y = ((unsigned short *)image)[1];
        image++;
        GAME_VAR(rectangle).w = (short)*image;
        GAME_VAR(rectangle).h = ((unsigned short *)image)[1];
        image++;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), image);
        image += GAME_VAR(rectangle).h * GAME_VAR(rectangle).w / 2;
    }
    image++;
    GAME_VAR(rectangle).x = (short)*image;
    GAME_VAR(rectangle).y = ((unsigned short *)image)[1];
    image++;
    GAME_VAR(rectangle).w = (short)*image;
    GAME_VAR(rectangle).h = ((unsigned short *)image)[1];
    image++;
    if (GAME_VAR(rectangle).w > 0 && GAME_VAR(rectangle).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(rectangle), image);
    }
    PSYQ(DrawSync)(0);
}

// FUNCTION: MAIN_SEL.BIN:0x8005D8C4
int MainSelUpdateSelectionOffset(void)
{
    GAME_FRAME(0x8005D8C4, 1)
    /* The frame reserves 40 bytes; only the first 16 halfwords are copied. */
    short offsets[20];
    GAME_LOCAL(offsets, 0)
    int offset_index;

    *(SelectionScreenOffsets *)GAME_VAR(offsets) = GAME_GLOBAL(gMainSelScreenOffsets);

    if (GAME_GLOBAL(gMainSelSelectionOffsetFrame) == 15) {
        GAME_GLOBAL(gMainSelSelectionOffsetFrame) = 0;
    }
    offset_index = GAME_GLOBAL(gMainSelSelectionOffsetFrame);
    GAME_GLOBAL(gMainSelSelectionOffsetFrame) = offset_index + 1;
    GAME_GLOBAL(gDisplayEnvironment).screen.y = GAME_VAR(offsets)[offset_index];
    return GAME_GLOBAL(gMainSelSelectionOffsetFrame) == 15;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D9B4
int MainSelAnimateSelectionQuad(GsOT *ordering_tables, RECT *rectangle, short direction, short slot, POLY_FT4 *quad)
{
    GAME_FRAME(0x8005D9B4, 6)
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    SVECTOR top_left, top_right, bottom_left, bottom_right;
    GAME_LOCAL(top_left, 1)
    GAME_LOCAL(top_right, 2)
    GAME_LOCAL(bottom_left, 3)
    GAME_LOCAL(bottom_right, 4)
    SVECTOR corner;
    GAME_LOCAL(corner, 5)
    short buffer_index;

    buffer_index = PSYQ(GsGetActiveBuff)();
    if (GAME_GLOBAL(gMainSelQuadFrames)[slot] == 10) {
        GAME_GLOBAL(gMainSelQuadRotations)[slot].vx = 0;
        GAME_GLOBAL(gMainSelQuadRotations)[slot].vy = 0;
        GAME_GLOBAL(gMainSelQuadRotations)[slot].vz = 0;
        GAME_GLOBAL(gMainSelQuadFrames)[slot] = 0;
        GAME_GLOBAL(gMainSelQuadWidths)[slot] = rectangle->w;
        GAME_GLOBAL(gMainSelQuadHeights)[slot] = rectangle->h;
        GAME_GLOBAL(gMainSelQuadStartX)[slot] = rectangle->x + 160;
        GAME_GLOBAL(gMainSelQuadStartY)[slot] = rectangle->y + 120;
        GAME_GLOBAL(gMainSelQuadDeltaX)[slot] = (160 - (GAME_GLOBAL(gMainSelQuadStartX)[slot] + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2))) / 10;
        GAME_GLOBAL(gMainSelQuadDeltaY)[slot] = (120 - (GAME_GLOBAL(gMainSelQuadStartY)[slot] + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2))) / 10;
        if (direction == 0) {
            GAME_GLOBAL(gMainSelQuadAngles)[slot] = 0;
        } else {
            GAME_GLOBAL(gMainSelQuadAngles)[slot] = 140;
        }
    }
    if (direction == 0) {
        GAME_GLOBAL(gMainSelQuadRotations)[slot].vz += 410;
        GAME_GLOBAL(gMainSelQuadAngles)[slot] += 14;
    } else {
        GAME_GLOBAL(gMainSelQuadRotations)[slot].vz -= 410;
        GAME_GLOBAL(gMainSelQuadAngles)[slot] -= 14;
    }
    PSYQ(RotMatrix)(&GAME_GLOBAL(gMainSelQuadRotations)[slot], &GAME_VAR(matrix));
    GAME_VAR(corner).vx = -(short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) - GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vy = -(short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) - GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(corner), &GAME_VAR(top_left));
    GAME_VAR(corner).vx = (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vy = -(short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) - GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(corner), &GAME_VAR(top_right));
    GAME_VAR(corner).vx = -(short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) - GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vy = (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(corner), &GAME_VAR(bottom_left));
    GAME_VAR(corner).vx = (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vy = (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + GAME_GLOBAL(gMainSelQuadAngles)[slot];
    GAME_VAR(corner).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(corner), &GAME_VAR(bottom_right));
    quad->r0 = 127;
    quad->g0 = 127;
    quad->b0 = 127;
    if (direction == 0) {
        quad->x0 = GAME_VAR(top_left).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y0 = GAME_VAR(top_left).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
        quad->x1 = GAME_VAR(top_right).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y1 = GAME_VAR(top_right).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
        quad->x2 = GAME_VAR(bottom_left).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y2 = GAME_VAR(bottom_left).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
        quad->x3 = GAME_VAR(bottom_right).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y3 = GAME_VAR(bottom_right).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + GAME_GLOBAL(gMainSelQuadFrames)[slot] * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
    } else {
        quad->x0 = GAME_VAR(top_left).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y0 = GAME_VAR(top_left).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
        quad->x1 = GAME_VAR(top_right).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y1 = GAME_VAR(top_right).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
        quad->x2 = GAME_VAR(bottom_left).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y2 = GAME_VAR(bottom_left).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
        quad->x3 = GAME_VAR(bottom_right).vx + (short)(GAME_GLOBAL(gMainSelQuadStartX)[slot] - 160) + (short)(GAME_GLOBAL(gMainSelQuadWidths)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaX)[slot];
        quad->y3 = GAME_VAR(bottom_right).vy + (short)(GAME_GLOBAL(gMainSelQuadStartY)[slot] - 120) + (short)(GAME_GLOBAL(gMainSelQuadHeights)[slot] / 2) + (10 - GAME_GLOBAL(gMainSelQuadFrames)[slot]) * GAME_GLOBAL(gMainSelQuadDeltaY)[slot];
    }
    ((PrimitiveTag *)quad)->address = GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[1].p;
    GAME_LOAD((GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables)))->org)[1].p = (unsigned int)quad;
    if (++GAME_GLOBAL(gMainSelQuadFrames)[slot] == 10) {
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
    GAME_FRAME(0x8005E3AC, 0)
    short slot = 0;

    do {
        GAME_GLOBAL(gMainSelQuadFrames)[slot] = 10;
        slot++;
    } while (slot < 6);
}

// FUNCTION: MAIN_SEL.BIN:0x8005EB14
PACKET *MainSelDrawSelectionBackground(GsOT *ordering_tables, PACKET *packet_cursor, short selection)
{
    GAME_FRAME(0x8005EB14, 0)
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
    GAME_FRAME(0x8005EB80, 0)
    short buffer_index;
    short column;
    short row;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    column = 0;
    do {
        row = 0;
        do {
            GAME_GLOBAL(gMainSelColumnQuad) = (POLY_FT4 *)packet_cursor;
            packet_cursor += sizeof(POLY_FT4);
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x1c0, 0x100);
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->clut = PSYQ(GetClut)(800, 0x1c7);
            if (active != 0) {
                GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x4c;
                GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x4c;
                GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x4c;
            } else {
                GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x32;
                GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x32;
                GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x32;
            }
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u0 = 0xc0;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v0 = 0xc0;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u1 = 0xff;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v1 = 0xc0;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u2 = 0xc0;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v2 = 0xff;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u3 = 0xff;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v3 = 0xff;
            polygon = GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad));
            polygon->x0 = column * 64 - 160;
            polygon->y0 = row * 64 - 120;
            polygon->x1 = column * 64 - 96;
            polygon->y1 = row * 64 - 120;
            polygon->x2 = column * 64 - 160;
            polygon->y2 = row * 64 - 56;
            polygon->x3 = column * 64 - 96;
            polygon->y3 = row * 64 - 56;
            ordering_table = GAME_LOAD((GsOT *)((short)buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
            ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[8191].p;
            GAME_LOAD(ordering_table->org)[8191].p = (unsigned int)polygon;
            row++;
        } while (row < 4);
        column++;
    } while (column < 5);
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EE0C
PACKET *MainSelDrawSelectionBackdrop(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    GAME_FRAME(0x8005EE0C, 0)
    short buffer_index;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelColumnQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x200, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->clut = PSYQ(GetClut)(0x300, 0x1c5);
    packet_cursor += sizeof(POLY_FT4);
    if (active != 0) {
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x4c;
    } else {
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x32;
    }
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u1 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v1 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v2 = 0x40;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u3 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v3 = 0x40;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad));
    polygon->x0 = 32;
    polygon->y0 = -120;
    polygon->x1 = 160;
    polygon->y1 = -120;
    polygon->x2 = 32;
    polygon->y2 = -56;
    polygon->x3 = 160;
    polygon->y3 = -56;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[8191].p;
    GAME_LOAD(ordering_table->org)[8191].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005EFF8
PACKET *MainSelDrawLowerPanels(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    GAME_FRAME(0x8005EFF8, 8)
    short texture_x[3];
    GAME_LOCAL(texture_x, 0)
    short texture_y[3];
    GAME_LOCAL(texture_y, 1)
    short texture_u[3];
    GAME_LOCAL(texture_u, 2)
    short texture_v[3];
    GAME_LOCAL(texture_v, 3)
    short x[3];
    GAME_LOCAL(x, 4)
    short y[3];
    GAME_LOCAL(y, 5)
    short width[3];
    GAME_LOCAL(width, 6)
    short height[3];
    GAME_LOCAL(height, 7)
    short buffer_index;
    short width_index;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    GAME_VAR(texture_x)[0] = 0x180;
    GAME_VAR(texture_y)[0] = 0x100;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0;
    GAME_VAR(x)[0] = -160;
    GAME_VAR(y)[0] = 24;
    GAME_VAR(width)[0] = 128;
    GAME_VAR(height)[0] = 96;
    GAME_VAR(texture_x)[1] = 0x180;
    GAME_VAR(texture_y)[1] = 0x100;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 96;
    GAME_VAR(x)[1] = 32;
    GAME_VAR(y)[1] = 40;
    GAME_VAR(width)[1] = 128;
    GAME_VAR(height)[1] = 80;
    GAME_VAR(texture_x)[2] = 0x140;
    GAME_VAR(texture_y)[2] = 0;
    GAME_VAR(texture_u)[2] = 0;
    GAME_VAR(texture_v)[2] = 0;
    GAME_VAR(x)[2] = -32;
    GAME_VAR(y)[2] = 56;
    GAME_VAR(width)[2] = 64;
    GAME_VAR(height)[2] = 64;
    buffer_index = PSYQ(GsGetActiveBuff)();
    width_index = 0;
    do {
        GAME_GLOBAL(gMainSelColumnQuad) = (POLY_FT4 *)packet_cursor;
        packet_cursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->tpage = PSYQ(GetTPage)(1, 0, GAME_VAR(texture_x)[width_index], GAME_VAR(texture_y)[width_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->clut = PSYQ(GetClut)(0x300, 0x1c1);
        if (active != 0) {
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x4c;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x4c;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x4c;
        } else {
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x32;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x32;
            GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x32;
        }
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u0 = GAME_VAR(texture_u)[width_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v0 = GAME_VAR(texture_v)[width_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u1 = GAME_VAR(texture_u)[width_index] + GAME_VAR(width)[width_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v1 = GAME_VAR(texture_v)[width_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u2 = GAME_VAR(texture_u)[width_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v2 = GAME_VAR(texture_v)[width_index] + GAME_VAR(height)[width_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u3 = GAME_VAR(texture_u)[width_index] + GAME_VAR(width)[width_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v3 = GAME_VAR(texture_v)[width_index] + GAME_VAR(height)[width_index];
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad));
        polygon->x0 = GAME_VAR(x)[width_index];
        polygon->y0 = GAME_VAR(y)[width_index];
        polygon->x1 = GAME_VAR(x)[width_index] + GAME_VAR(width)[width_index];
        polygon->y1 = GAME_VAR(y)[width_index];
        polygon->x2 = GAME_VAR(x)[width_index];
        polygon->y2 = GAME_VAR(y)[width_index] + GAME_VAR(height)[width_index];
        polygon->x3 = GAME_VAR(x)[width_index] + GAME_VAR(width)[width_index];
        polygon->y3 = GAME_VAR(y)[width_index] + GAME_VAR(height)[width_index];
        ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
        ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[8189].p;
        GAME_LOAD(ordering_table->org)[8189].p = (unsigned int)polygon;
        width_index++;
    } while (width_index < 3);
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005F350
PACKET *MainSelDrawLowerLabels(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    GAME_FRAME(0x8005F350, 8)
    short texture_x[8];
    GAME_LOCAL(texture_x, 0)
    short texture_y[8];
    GAME_LOCAL(texture_y, 1)
    short texture_u[8];
    GAME_LOCAL(texture_u, 2)
    short texture_v[8];
    GAME_LOCAL(texture_v, 3)
    short x[8];
    GAME_LOCAL(x, 4)
    short y[8];
    GAME_LOCAL(y, 5)
    short clut_x[8];
    GAME_LOCAL(clut_x, 6)
    short clut_y[8];
    GAME_LOCAL(clut_y, 7)
    short buffer_index;
    short active = selection;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    GAME_VAR(texture_x)[0] = 0x140;
    GAME_VAR(texture_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x310;
    GAME_VAR(clut_y)[0] = 0x1cf;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 64;
    GAME_VAR(x)[0] = -140;
    GAME_VAR(y)[0] = 26;
    GAME_VAR(texture_x)[1] = 0x140;
    GAME_VAR(texture_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x320;
    GAME_VAR(clut_y)[1] = 0x1cf;
    GAME_VAR(texture_u)[1] = 64;
    GAME_VAR(texture_v)[1] = 64;
    GAME_VAR(x)[1] = -137;
    GAME_VAR(y)[1] = 26;
    GAME_VAR(texture_x)[2] = 0x140;
    GAME_VAR(texture_y)[2] = 0;
    GAME_VAR(clut_x)[2] = 0x330;
    GAME_VAR(clut_y)[2] = 0x1cf;
    GAME_VAR(texture_u)[2] = 0;
    GAME_VAR(texture_v)[2] = 80;
    GAME_VAR(x)[2] = -139;
    GAME_VAR(y)[2] = 26;
    GAME_VAR(texture_x)[3] = 0x140;
    GAME_VAR(texture_y)[3] = 0;
    GAME_VAR(clut_x)[3] = 0x340;
    GAME_VAR(clut_y)[3] = 0x1cf;
    GAME_VAR(texture_u)[3] = 64;
    GAME_VAR(texture_v)[3] = 80;
    GAME_VAR(x)[3] = -140;
    GAME_VAR(y)[3] = 26;
    GAME_VAR(texture_x)[4] = 0x140;
    GAME_VAR(texture_y)[4] = 0;
    GAME_VAR(clut_x)[4] = 0x350;
    GAME_VAR(clut_y)[4] = 0x1cf;
    GAME_VAR(texture_u)[4] = 0;
    GAME_VAR(texture_v)[4] = 96;
    GAME_VAR(x)[4] = -138;
    GAME_VAR(y)[4] = 26;
    GAME_VAR(texture_x)[5] = 0x140;
    GAME_VAR(texture_y)[5] = 0;
    GAME_VAR(clut_x)[5] = 0x360;
    GAME_VAR(clut_y)[5] = 0x1cf;
    GAME_VAR(texture_u)[5] = 64;
    GAME_VAR(texture_v)[5] = 96;
    GAME_VAR(x)[5] = -139;
    GAME_VAR(y)[5] = 26;
    GAME_GLOBAL(gMainSelLabelFrame)++;
    if (GAME_GLOBAL(gMainSelLabelFrame) > 11) {
        GAME_GLOBAL(gMainSelLabelFrame) = 0;
    }
    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelColumnQuad) = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(texture_x)[GAME_GLOBAL(gMainSelLabelFrame) / 2], GAME_VAR(texture_y)[GAME_GLOBAL(gMainSelLabelFrame) / 2]);
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[GAME_GLOBAL(gMainSelLabelFrame) / 2], GAME_VAR(clut_y)[GAME_GLOBAL(gMainSelLabelFrame) / 2]);
    if (active != 0) {
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x4c;
    } else {
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->r0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->g0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->b0 = 0x32;
    }
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u0 = GAME_VAR(texture_u)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v0 = GAME_VAR(texture_v)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u1 = GAME_VAR(texture_u)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 64;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v1 = GAME_VAR(texture_v)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u2 = GAME_VAR(texture_u)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v2 = GAME_VAR(texture_v)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 16;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->u3 = GAME_VAR(texture_u)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 64;
    GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad))->v3 = GAME_VAR(texture_v)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 16;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelColumnQuad));
    polygon->x0 = GAME_VAR(x)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    polygon->y0 = GAME_VAR(y)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    polygon->x1 = GAME_VAR(x)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 64;
    polygon->y1 = GAME_VAR(y)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    polygon->x2 = GAME_VAR(x)[GAME_GLOBAL(gMainSelLabelFrame) / 2];
    polygon->y2 = GAME_VAR(y)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 16;
    polygon->x3 = GAME_VAR(x)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 64;
    polygon->y3 = GAME_VAR(y)[GAME_GLOBAL(gMainSelLabelFrame) / 2] + 16;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[8186].p;
    GAME_LOAD(ordering_table->org)[8186].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005F890
PACKET *MainSelUpdateRiderSelection(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    GAME_FRAME(0x8005F890, 0)
    short active = selection;

    if (GAME_GLOBAL(gGameState).mode == 3) {
        if (((GAME_GLOBAL(gMainSelFirstButtons) & 8) || (GAME_GLOBAL(gMainSelSecondButtons) & 8)) && (active & 0xf) == 0) {
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
                PlaySample(3, 127);
                (*(short *)&GAME_GLOBAL(gGameState)) = MainSelCycleAvailableRiders((*(short *)&GAME_GLOBAL(gGameState)), -1);
            } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
                PlaySample(3, 127);
                (*(short *)&GAME_GLOBAL(gGameState)) = MainSelCycleAvailableRiders((*(short *)&GAME_GLOBAL(gGameState)), 1);
            }
            if (GAME_GLOBAL(gMainSelSecondPressedButtons) & 0x2000) {
                PlaySample(3, 127);
                (&GAME_GLOBAL(gGameState).players[1].rider)[0] = MainSelCycleAvailableRiders((&GAME_GLOBAL(gGameState).players[1].rider)[0], -1);
            } else if (GAME_GLOBAL(gMainSelSecondPressedButtons) & 0x8000) {
                PlaySample(3, 127);
                (&GAME_GLOBAL(gGameState).players[1].rider)[0] = MainSelCycleAvailableRiders((&GAME_GLOBAL(gGameState).players[1].rider)[0], 1);
            }
            if ((*(short *)&GAME_GLOBAL(gGameState)) == (&GAME_GLOBAL(gGameState).players[1].rider)[0] &&
                (*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4)) == GAME_GLOBAL(gGameState).players[1].variant &&
                (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option)) == (*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4))) {
                GAME_GLOBAL(gGameState).players[1].variant++;
                if (GAME_GLOBAL(gGameState).players[1].variant > 2) {
                    GAME_GLOBAL(gGameState).players[1].variant = 0;
                }
            }
        }
    } else if ((GAME_GLOBAL(gGameState).mode != 0 || GAME_GLOBAL(gGameState).selection == 0) && (GAME_GLOBAL(gMainSelFirstButtons) & 8) && active == 0) {
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
            PlaySample(3, 127);
            (*(short *)&GAME_GLOBAL(gGameState)) = MainSelCycleAvailableRiders((*(short *)&GAME_GLOBAL(gGameState)), -1);
        } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
            PlaySample(3, 127);
            (*(short *)&GAME_GLOBAL(gGameState)) = MainSelCycleAvailableRiders((*(short *)&GAME_GLOBAL(gGameState)), 1);
        }
    }
    if (GAME_GLOBAL(gGameState).options[3] != 0) {
        if (GAME_GLOBAL(gGameState).mode != 0 && (unsigned int)((unsigned short)(*(short *)&GAME_GLOBAL(gGameState)) - 2) < 2) {
            (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option)) = (*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4));
        }
        if (GAME_GLOBAL(gGameState).options[3] != 0 && GAME_GLOBAL(gGameState).mode != 0 && (unsigned int)((unsigned short)(&GAME_GLOBAL(gGameState).players[1].rider)[0] - 2) < 2) {
            (*(struct SelectionHalfwords *)&GAME_GLOBAL(gGameState).players[1].board_option).low = GAME_GLOBAL(gGameState).players[1].variant;
        }
    }
    if (active & 0x3000) {
        if ((active & 0xf) == 0) {
            packet_cursor = MainSelAppendRiderSelectionHeader(ordering_tables, packet_cursor, 4, 16, 10);
        } else {
            packet_cursor = MainSelAppendRiderSelectionHeader(ordering_tables, packet_cursor, 4, 16, (short)active);
        }
    } else if ((short)active == 6) {
        packet_cursor = MainSelAppendRiderSelectionHeader(ordering_tables, packet_cursor, 4, 16, 10);
        active = 11;
    } else {
        packet_cursor = MainSelAppendRiderSelectionHeader(ordering_tables, packet_cursor, 4, 16, (short)active);
    }
    if (GAME_GLOBAL(gGameState).mode == 3) {
        if ((active & 0xf) == 0) {
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 16, 10, (*(short *)&GAME_GLOBAL(gGameState)));
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 51, 10, (&GAME_GLOBAL(gGameState).players[1].rider)[0]);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 7, 10, 0, 1);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 42, 10, 1, 1);
        } else {
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 16, 11, (*(short *)&GAME_GLOBAL(gGameState)));
            packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 152, 51, 11, (&GAME_GLOBAL(gGameState).players[1].rider)[0]);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 7, 11, 0, 0);
            packet_cursor = MainSelDrawExpandingSelection(ordering_tables, packet_cursor, 119, 42, 11, 1, 0);
        }
    } else {
        packet_cursor = MainSelDrawRiderItem(ordering_tables, packet_cursor, 122, 12, (short)active, (*(short *)&GAME_GLOBAL(gGameState)));
        packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 64, 54, (short)active, (*(short *)&GAME_GLOBAL(gGameState)));
    }
    packet_cursor = MainSelDrawRiderLabel(ordering_tables, packet_cursor, active & 0xf);
    if (GAME_GLOBAL(gGameState).mode == 4 && (*(short *)&GAME_GLOBAL(gGameState)) == (&GAME_GLOBAL(gGameState).players[1].rider)[0] &&
        (*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4)) == GAME_GLOBAL(gGameState).players[1].variant &&
        (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option)) == (*(struct SelectionHalfwords *)&GAME_GLOBAL(gGameState).players[1].board_option).low && GAME_GLOBAL(gSerialLinkState) == 2) {
        (*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4))++;
        if ((*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4)) > 2) {
            (*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4)) = 0;
        }
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005FE6C
void MainSelRunRiderSelection(GsOT *ordering_tables, short player_index)
{
    GAME_FRAME(0x8005FE6C, 1)
    short settings[2];
    GAME_LOCAL(settings, 0)
    short result;
    short saved_player;
    int *mode;
    unsigned short selection;

    GAME_GLOBAL(gMainSelRiderCameraPosition).y = -0x400;
    GAME_GLOBAL(gMainSelRiderCameraPosition).z = 0x2400;
    GAME_GLOBAL(gMainSelRiderCameraPosition).x = 0;
    GAME_GLOBAL(gMainSelRiderRotation)[0] = 0;
    GAME_GLOBAL(gMainSelRiderRotation)[1] = 0;
    GAME_GLOBAL(gMainSelRiderRotation)[2] = 0;
    GAME_GLOBAL(gMainSelRiderSelections)[0] = GAME_GLOBAL(gGameState).players[0].rider;
    GAME_GLOBAL(gMainSelRiderSettings)[0].variant = *(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].variant;
    GAME_GLOBAL(gMainSelRiderSettings)[0].board_option = *(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option;
    GAME_GLOBAL(gMainSelRiderSelections)[1] = *(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[1].rider;
    GAME_GLOBAL(gMainSelRiderSettings)[1].variant = *(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[1].variant;
    GAME_GLOBAL(gMainSelRiderSettings)[1].board_option = *(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[1].board_option;
    saved_player = player_index;
    MainSelSetRiderLights();
    MainSelInitializeRiderPreview(GAME_GLOBAL(gMainSelRiderSelections)[player_index]);
    GAME_VAR(settings)[0] = 0;
    GAME_VAR(settings)[1] = 0;
    MainSelUploadRiderVariantTextures(GAME_VAR(settings), 0);
    MainSelUploadRiderVariantTextures(GAME_VAR(settings), 1);
    MainSelUploadRiderVariantTextures(GAME_VAR(settings), 2);
    MainSelUploadRiderVariantTextures(GAME_VAR(settings), 3);
    if (GAME_GLOBAL(gMainSelRiderSelections)[player_index] < 4) {
        MainSelUploadRiderVariantTextures((short *)&GAME_GLOBAL(gMainSelRiderSettings)[player_index], GAME_GLOBAL(gMainSelRiderSelections)[player_index]);
    }
    GAME_GLOBAL(gMainSelRiderPanelRect).x = -156;
    GAME_GLOBAL(gMainSelRiderPanelRect).y = -104;
    GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
    GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
    for (;;) {
        GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 11);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c2);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 31;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 31;
        if ((short)MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 0, 0, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(ordering_tables);
    }
    MainSelPresentSelectionFrame(ordering_tables);
    mode = &GAME_GLOBAL(gGameState).mode;
    for (;;) {
        if (*mode != 0 || *(short *)((char *)mode - 4) == 0) {
            result = MainSelRunRiderSelectionTransition(ordering_tables, saved_player);
            if (result == 0) {
                break;
            }
            if (GAME_GLOBAL(gMainSelRiderSelections)[saved_player] > 3) {
                break;
            }
        }
        result = MainSelRunRiderVariantTransition(ordering_tables, saved_player);
        if ((*mode == 0 && *(short *)((char *)mode - 4) != 0) || result == 1) {
            break;
        }
        MainSelUploadRiderVariantTextures((short *)&GAME_GLOBAL(gMainSelRiderSettings)[saved_player], GAME_GLOBAL(gMainSelRiderSelections)[saved_player]);
    }
    if (result != 0) {
        (*(short *)&GAME_GLOBAL(gGameState)) = GAME_GLOBAL(gMainSelRiderSelections)[0];
        (*(short *)((unsigned char *)&GAME_GLOBAL(gGameState) + 4)) = GAME_GLOBAL(gMainSelRiderSettings)[0].variant;
        (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option)) = GAME_GLOBAL(gMainSelRiderSettings)[0].board_option;
        GAME_GLOBAL(gGameState).players[1].rider = GAME_GLOBAL(gMainSelRiderSelections)[1];
        GAME_GLOBAL(gGameState).players[1].variant = GAME_GLOBAL(gMainSelRiderSettings)[1].variant;
        (*(struct SelectionHalfwords *)&GAME_GLOBAL(gGameState).players[1].board_option).low = GAME_GLOBAL(gMainSelRiderSettings)[1].board_option;
    }
    result = 0;
    selection = 11;
    GAME_GLOBAL(gMainSelRiderPanelRect).x = -156;
    GAME_GLOBAL(gMainSelRiderPanelRect).y = -104;
    GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
    GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
    for (;;) {
        GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), selection);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c2);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 31;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 31;
        if (result != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(ordering_tables);
                return;
            }
        } else {
            result = MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 1, 0, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)));
        }
        MainSelPresentSelectionFrame(ordering_tables);
        if (result != 0) {
            selection = 6;
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8006040C
void MainSelInitializeRiderModels(GameULong *assets)
{
    GAME_FRAME(0x8006040C, 2)
    SelectionSetupTable selection_setup_table;
    GAME_LOCAL(selection_setup_table, 0)
    SelectionSetupPairs pairs;
    GAME_LOCAL(pairs, 1)
    short rider_variant_index;
    short inner_index;
    int color64;
    int color127;
    int code;

    GAME_VAR(selection_setup_table) = GAME_GLOBAL(gMainSelRiderSetupTable);
    GAME_VAR(pairs) = GAME_GLOBAL(gMainSelRiderSetupPairs);
    color64 = 64;
    color127 = 127;
    code = 96;
    GAME_GLOBAL(gMainSelRiderTint1Red) = color64;
    GAME_GLOBAL(gMainSelRiderTint2Red) = 0;
    GAME_GLOBAL(gMainSelRiderTint1Green) = color127;
    GAME_GLOBAL(gMainSelRiderTint2Green) = 0;
    GAME_GLOBAL(gMainSelRiderTint1Blue) = color127;
    GAME_GLOBAL(gMainSelRiderTint2Blue) = color127;
    GAME_GLOBAL(gMainSelRiderTint3Red) = code;
    GAME_GLOBAL(gMainSelRiderTint3Blue) = code;
    GAME_GLOBAL(gMainSelRiderTint4Red) = 0;
    GAME_GLOBAL(gMainSelRiderTint3Green) = color127;
    GAME_GLOBAL(gMainSelRiderTint4Green) = color127;
    GAME_GLOBAL(gMainSelRiderTint4Blue) = 0;
    GAME_GLOBAL(gMainSelRiderTint5Red) = 192;
    GAME_GLOBAL(gMainSelRiderTint6Red) = color127;
    GAME_GLOBAL(gMainSelRiderTint5Green) = color64;
    GAME_GLOBAL(gMainSelRiderTint6Green) = 0;
    GAME_GLOBAL(gMainSelRiderTint5Blue) = color64;
    GAME_GLOBAL(gMainSelRiderTint6Blue) = 0;
    for (rider_variant_index = 0; rider_variant_index < 6; rider_variant_index++) {
        GAME_GLOBAL(gMainSelRiderModelTable)[0][rider_variant_index] = GAME_VAR(selection_setup_table).values[0][rider_variant_index];
        GAME_GLOBAL(gMainSelRiderModelTable)[1][rider_variant_index] = GAME_VAR(selection_setup_table).values[1][rider_variant_index];
        GAME_GLOBAL(gMainSelRiderModelTable)[2][rider_variant_index] = GAME_VAR(selection_setup_table).values[2][rider_variant_index];
        GAME_GLOBAL(gMainSelRiderModelTable)[3][rider_variant_index] = GAME_VAR(selection_setup_table).values[3][rider_variant_index];
        GAME_GLOBAL(gMainSelRiderModelTable)[4][rider_variant_index] = GAME_VAR(selection_setup_table).values[4][rider_variant_index];
        GAME_GLOBAL(gMainSelRiderModelTable)[5][rider_variant_index] = GAME_VAR(selection_setup_table).values[5][rider_variant_index];
        GAME_GLOBAL(gMainSelRiderModelTable)[6][rider_variant_index] = GAME_VAR(selection_setup_table).values[6][rider_variant_index];
        GAME_GLOBAL(gMainSelRiderModelPairs)[rider_variant_index][0] = GAME_VAR(pairs).values[rider_variant_index][0];
        GAME_GLOBAL(gMainSelRiderModelPairs)[rider_variant_index][1] = GAME_VAR(pairs).values[rider_variant_index][1];
    }
    GAME_GLOBAL(gMainSelRiderModelCounts)[0] = 3;
    GAME_GLOBAL(gMainSelRiderModelCounts)[1] = 4;
    GAME_GLOBAL(gMainSelRiderModelCounts)[2] = 5;
    GAME_GLOBAL(gMainSelRiderModelCounts)[3] = 6;
    GAME_GLOBAL(gMainSelRiderModelCounts)[4] = 7;
    GAME_GLOBAL(gMainSelRiderModelCounts)[5] = 0;
    GAME_GLOBAL(gMainSelRiderModels)[0] = assets + assets[1];
    GAME_GLOBAL(gMainSelRiderAnimations)[0] = assets + assets[2];
    GAME_GLOBAL(gMainSelRiderModels)[1] = assets + assets[3];
    GAME_GLOBAL(gMainSelRiderAnimations)[1] = assets + assets[4];
    GAME_GLOBAL(gMainSelRiderModels)[2] = assets + assets[5];
    GAME_GLOBAL(gMainSelRiderAnimations)[2] = assets + assets[6];
    GAME_GLOBAL(gMainSelRiderModels)[3] = assets + assets[10];
    GAME_GLOBAL(gMainSelRiderAnimations)[3] = assets + assets[11];
    GAME_GLOBAL(gMainSelRiderModels)[4] = assets + assets[12];
    GAME_GLOBAL(gMainSelRiderAnimations)[4] = assets + assets[13];
    GAME_GLOBAL(gMainSelRiderModels)[5] = assets + assets[14];
    GAME_GLOBAL(gMainSelRiderAnimations)[5] = assets + assets[15];
    GAME_GLOBAL(gMainSelRiderModels)[6] = assets + assets[19];
    GAME_GLOBAL(gMainSelRiderAnimations)[6] = assets + assets[20];
    GAME_GLOBAL(gMainSelRiderModels)[7] = assets + assets[21];
    GAME_GLOBAL(gMainSelRiderAnimations)[7] = assets + assets[22];
    GAME_GLOBAL(gMainSelRiderModels)[8] = assets + assets[23];
    GAME_GLOBAL(gMainSelRiderAnimations)[8] = assets + assets[24];
    GAME_GLOBAL(gMainSelRiderModels)[9] = assets + assets[28];
    GAME_GLOBAL(gMainSelRiderAnimations)[9] = assets + assets[29];
    GAME_GLOBAL(gMainSelRiderModels)[10] = assets + assets[30];
    GAME_GLOBAL(gMainSelRiderAnimations)[10] = assets + assets[31];
    GAME_GLOBAL(gMainSelRiderModels)[11] = assets + assets[32];
    GAME_GLOBAL(gMainSelRiderAnimations)[11] = assets + assets[33];
    GAME_GLOBAL(gMainSelRiderAccessoryModels)[0] = assets + assets[9];
    GAME_GLOBAL(gMainSelRiderAccessoryModels)[1] = assets + assets[18];
    GAME_GLOBAL(gMainSelRiderAccessoryModels)[2] = assets + assets[27];
    GAME_GLOBAL(gMainSelRiderAccessoryModels)[3] = assets + assets[36];
    GAME_GLOBAL(gMainSelRiderAccessoryModels)[4] = assets + assets[39];
    GAME_GLOBAL(gMainSelRiderAccessoryModels)[5] = assets + assets[42];
    GAME_GLOBAL(gMainSelRiderAccessoryModels)[6] = assets + assets[45];
    for (rider_variant_index = 0; rider_variant_index < 7; rider_variant_index++) {
        PSYQ(GsMapModelingData)(GAME_LOAD(GAME_GLOBAL(gMainSelRiderAccessoryModels)[rider_variant_index]) + 1);
    }
    GAME_GLOBAL(gMainSelPrimaryRiderVariants)[0] = assets + assets[7];
    GAME_GLOBAL(gMainSelAlternateRiderVariants)[0] = assets + assets[8];
    GAME_GLOBAL(gMainSelPrimaryRiderVariants)[1] = assets + assets[16];
    GAME_GLOBAL(gMainSelAlternateRiderVariants)[1] = assets + assets[17];
    GAME_GLOBAL(gMainSelPrimaryRiderVariants)[2] = assets + assets[25];
    GAME_GLOBAL(gMainSelAlternateRiderVariants)[2] = assets + assets[26];
    GAME_GLOBAL(gMainSelPrimaryRiderVariants)[3] = assets + assets[34];
    GAME_GLOBAL(gMainSelAlternateRiderVariants)[3] = assets + assets[35];
    GAME_GLOBAL(gMainSelPrimaryRiderVariants)[4] = assets + assets[37];
    GAME_GLOBAL(gMainSelAlternateRiderVariants)[4] = assets + assets[38];
    GAME_GLOBAL(gMainSelPrimaryRiderVariants)[5] = assets + assets[40];
    GAME_GLOBAL(gMainSelAlternateRiderVariants)[5] = assets + assets[41];
    GAME_GLOBAL(gMainSelPrimaryRiderVariants)[6] = assets + assets[43];
    GAME_GLOBAL(gMainSelAlternateRiderVariants)[6] = assets + assets[44];
    PSYQ(GsInitCoordinate2)(0, &GAME_GLOBAL(gMainSelRiderRoot));
    for (rider_variant_index = 0; rider_variant_index < 7; rider_variant_index++) {
        GAME_GLOBAL(gMainSelRiderVariants)[rider_variant_index][0] = GAME_LOAD(GAME_GLOBAL(gMainSelPrimaryRiderVariants)[rider_variant_index]);
        GAME_GLOBAL(gMainSelRiderVariants)[rider_variant_index][1] = GAME_LOAD(GAME_GLOBAL(gMainSelAlternateRiderVariants)[rider_variant_index]);
    }
    for (rider_variant_index = 0; rider_variant_index < 7; rider_variant_index++) {
        for (inner_index = 0; inner_index < 2; inner_index++) {
            GAME_GLOBAL(gMainSelRiderStartFrames)[rider_variant_index][inner_index] = GAME_LOAD(GAME_GLOBAL(gMainSelRiderVariants)[rider_variant_index][inner_index])[1];
            GAME_GLOBAL(gMainSelRiderEndFrames)[rider_variant_index][inner_index] = GAME_LOAD(GAME_GLOBAL(gMainSelRiderVariants)[rider_variant_index][inner_index])[3];
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80062250
PACKET *MainSelDrawConfiguredRider(GsOT *ordering_tables, PACKET *packet_cursor, unsigned short player_index, short *settings, short show_heading)
{
    GAME_FRAME(0x80062250, 0)
    short rider_model_pair_index;

    if (show_heading != 0) {
        packet_cursor = MainSelAppendRiderSelectionHeader(ordering_tables, packet_cursor, 4, 16, 10);
    }
    packet_cursor = MainSelDrawRiderItem(ordering_tables, packet_cursor, 220, 16, 10, GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index]);
    packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 257, 58, 10, GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index]);
    for (rider_model_pair_index = 0; rider_model_pair_index < 6; rider_model_pair_index++) {
        packet_cursor = MainSelDrawSelectionMarker(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][0], GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][1], GAME_GLOBAL(gMainSelRiderModelCounts)[rider_model_pair_index]);
        if (rider_model_pair_index < 3) {
            packet_cursor = MainSelAppendSelectionGradientBar(ordering_tables, packet_cursor, (short)(GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][0] + 80), GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][1], settings[rider_model_pair_index], 0, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(rider_model_pair_index % 3) * 8);
        } else {
            packet_cursor = MainSelAppendSelectionGradientBar(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][0], GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][1], settings[rider_model_pair_index], 1, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(rider_model_pair_index % 3) * 8);
        }
    }
    GAME_GLOBAL(gPacketCursor) = packet_cursor;
    MainSelDrawRiderModel(ordering_tables, GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index], 0, 1, &GAME_GLOBAL(gMainSelRiderCameraPosition), GAME_GLOBAL(gMainSelRiderRotation));
    return GAME_LOAD(GAME_GLOBAL(gPacketCursor));
}

// FUNCTION: MAIN_SEL.BIN:0x800624A8
PACKET *MainSelDrawSelectedRider(GsOT *ordering_tables, PACKET *packet_cursor, unsigned short player_index, short show_heading)
{
    GAME_FRAME(0x800624A8, 0)
    short rider_model_pair_index;

    if (show_heading != 0) {
        packet_cursor = MainSelAppendRiderSelectionHeader(ordering_tables, packet_cursor, 4, 16, 10);
        packet_cursor = MainSelDrawRiderHeading(ordering_tables, packet_cursor);
    }
    packet_cursor = MainSelDrawRiderItem(ordering_tables, packet_cursor, 220, 16, 10, GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index]);
    packet_cursor = MainSelDrawRiderIcon(ordering_tables, packet_cursor, 257, 58, 10, GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index]);
    for (rider_model_pair_index = 0; rider_model_pair_index < 6; rider_model_pair_index++) {
        packet_cursor = MainSelDrawSelectionMarker(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][0], GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][1], GAME_GLOBAL(gMainSelRiderModelCounts)[rider_model_pair_index]);
        if (rider_model_pair_index < 3) {
            packet_cursor = MainSelAppendSelectionGradientBar(ordering_tables, packet_cursor, (short)(GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][0] + 80), GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][1], (short)(GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index]][rider_model_pair_index] * 9), 0, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(rider_model_pair_index % 3) * 8);
        } else {
            packet_cursor = MainSelAppendSelectionGradientBar(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][0], GAME_GLOBAL(gMainSelRiderModelPairs)[rider_model_pair_index][1], (short)(GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index]][rider_model_pair_index] * 9), 1, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(rider_model_pair_index % 3) * 8);
        }
    }
    GAME_GLOBAL(gPacketCursor) = packet_cursor;
    MainSelDrawRiderModel(ordering_tables, GAME_GLOBAL(gMainSelRiderSelections)[(short)player_index], 0, 1, &GAME_GLOBAL(gMainSelRiderCameraPosition), GAME_GLOBAL(gMainSelRiderRotation));
    return GAME_LOAD(GAME_GLOBAL(gPacketCursor));
}

// FUNCTION: MAIN_SEL.BIN:0x80062748
PACKET *MainSelDrawRiderLabel(GsOT *ordering_tables, PACKET *packet_cursor, short selection)
{
    GAME_FRAME(0x80062748, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelRiderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x200, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x330, 0x1c7);
    packet_cursor += sizeof(POLY_FT4);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0x40;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 0xd0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0x40;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 0xa0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 0xd0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 0xa0;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 127;
    } else if (selection == 11) {
        polygon->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 50;
    } else {
        polygon->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 76;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8190].p;
    GAME_LOAD(ordering_table->org)[8190].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80062DD0
PACKET *MainSelDrawRiderHeading(GsOT *ordering_tables, PACKET *packet_cursor)
{
    GAME_FRAME(0x80062DD0, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelRiderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    packet_cursor += sizeof(POLY_FT4);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x3f0, 0x1cf);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0x50;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0x18;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 0xa0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0x18;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0x50;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 0x30;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 0xa0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 0x30;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    polygon->x0 = -80;
    polygon->y0 = -96;
    polygon->x1 = 0;
    polygon->y1 = -96;
    polygon->x2 = -80;
    polygon->y2 = -72;
    polygon->x3 = 0;
    polygon->y3 = -72;
    polygon->r0 = 127;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 127;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 127;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8184].p;
    GAME_LOAD(ordering_table->org)[8184].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80062F94
PACKET *MainSelDrawRiderItem(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection, short item)
{
    GAME_FRAME(0x80062F94, 6)
    short page_x[8];
    GAME_LOCAL(page_x, 0)
    short page_y[8];
    GAME_LOCAL(page_y, 1)
    short texture_u[8];
    GAME_LOCAL(texture_u, 2)
    short texture_v[8];
    GAME_LOCAL(texture_v, 3)
    short clut_x[8];
    GAME_LOCAL(clut_x, 4)
    short clut_y[8];
    GAME_LOCAL(clut_y, 5)
    short buffer_index;
    POLY_FT4 *polygon;

    GAME_VAR(page_x)[0] = 0x140;
    GAME_VAR(page_y)[0] = 0x100;
    GAME_VAR(clut_x)[0] = 0x300;
    GAME_VAR(clut_y)[0] = 0x1c8;
    GAME_VAR(texture_u)[0] = 0x0;
    GAME_VAR(texture_v)[0] = 0x50;
    GAME_VAR(page_x)[1] = 0x140;
    GAME_VAR(page_y)[1] = 0x100;
    GAME_VAR(clut_x)[1] = 0x300;
    GAME_VAR(clut_y)[1] = 0x1c9;
    GAME_VAR(texture_u)[1] = 0x40;
    GAME_VAR(texture_v)[1] = 0x50;
    GAME_VAR(page_x)[2] = 0x140;
    GAME_VAR(page_y)[2] = 0x100;
    GAME_VAR(clut_x)[2] = 0x300;
    GAME_VAR(clut_y)[2] = 0x1cb;
    GAME_VAR(texture_u)[2] = 0x40;
    GAME_VAR(texture_v)[2] = 0xa0;
    GAME_VAR(page_x)[3] = 0x140;
    GAME_VAR(page_y)[3] = 0x100;
    GAME_VAR(clut_x)[3] = 0x300;
    GAME_VAR(clut_y)[3] = 0x1ca;
    GAME_VAR(texture_u)[3] = 0x0;
    GAME_VAR(texture_v)[3] = 0xa0;
    GAME_VAR(page_x)[4] = 0x140;
    GAME_VAR(page_y)[4] = 0x100;
    GAME_VAR(clut_x)[4] = 0x300;
    GAME_VAR(clut_y)[4] = 0x1cd;
    GAME_VAR(texture_u)[4] = 0x40;
    GAME_VAR(texture_v)[4] = 0x0;
    GAME_VAR(page_x)[5] = 0x140;
    GAME_VAR(page_y)[5] = 0x100;
    GAME_VAR(clut_x)[5] = 0x300;
    GAME_VAR(clut_y)[5] = 0x1cc;
    GAME_VAR(texture_u)[5] = 0x0;
    GAME_VAR(texture_v)[5] = 0x0;
    GAME_VAR(page_x)[6] = 0x180;
    GAME_VAR(page_y)[6] = 0x100;
    GAME_VAR(clut_x)[6] = 0x300;
    GAME_VAR(clut_y)[6] = 0x1ce;
    GAME_VAR(texture_u)[6] = 0x0;
    GAME_VAR(texture_v)[6] = 0xb0;
    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelRiderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, GAME_VAR(page_x)[item], GAME_VAR(page_y)[item]);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[item], GAME_VAR(clut_y)[item]);
    packet_cursor += sizeof(POLY_FT4);
    if (item == 6) {
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = GAME_VAR(texture_u)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = GAME_VAR(texture_v)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = GAME_VAR(texture_u)[6] + 0x3f;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = GAME_VAR(texture_v)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = GAME_VAR(texture_u)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = GAME_VAR(texture_v)[6] + 0x4f;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = GAME_VAR(texture_u)[6] + 0x3f;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = GAME_VAR(texture_v)[6] + 0x4f;
    } else {
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = GAME_VAR(texture_u)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = GAME_VAR(texture_v)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = GAME_VAR(texture_u)[item] + 0x40;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = GAME_VAR(texture_v)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = GAME_VAR(texture_u)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = GAME_VAR(texture_v)[item] + 0x50;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = GAME_VAR(texture_u)[item] + 0x40;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = GAME_VAR(texture_v)[item] + 0x50;
    }
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 127;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(ordering_tables[buffer_index].org)[8184].p;
        GAME_LOAD(ordering_tables[buffer_index].org)[8184].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    } else if (selection == 11) {
        polygon->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 50;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(ordering_tables[buffer_index].org)[8188].p;
        GAME_LOAD(ordering_tables[buffer_index].org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 76;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(ordering_tables[buffer_index].org)[8188].p;
        GAME_LOAD(ordering_tables[buffer_index].org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063414
PACKET *MainSelDrawRiderIcon(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection, short item)
{
    GAME_FRAME(0x80063414, 2)
    short texture_u[8];
    GAME_LOCAL(texture_u, 0)
    short texture_v[8];
    GAME_LOCAL(texture_v, 1)
    short buffer_index;
    POLY_FT4 *polygon;

    GAME_VAR(texture_u)[0] = 0x50;
    GAME_VAR(texture_v)[0] = 0xa0;
    GAME_VAR(texture_u)[1] = 0xb0;
    GAME_VAR(texture_v)[1] = 0xa0;
    GAME_VAR(texture_u)[2] = 0x80;
    GAME_VAR(texture_v)[2] = 0xa0;
    GAME_VAR(texture_u)[3] = 0x50;
    GAME_VAR(texture_v)[3] = 0xc0;
    GAME_VAR(texture_u)[4] = 0x80;
    GAME_VAR(texture_v)[4] = 0xc0;
    GAME_VAR(texture_u)[5] = 0xb0;
    GAME_VAR(texture_v)[5] = 0xc0;
    GAME_VAR(texture_u)[6] = 0x80;
    GAME_VAR(texture_v)[6] = 0xe0;
    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelRiderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0);
    packet_cursor += sizeof(POLY_FT4);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1d0);
    if (item == 6) {
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = GAME_VAR(texture_u)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = GAME_VAR(texture_v)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = GAME_VAR(texture_u)[6] + 0x2f;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = GAME_VAR(texture_v)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = GAME_VAR(texture_u)[6];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = GAME_VAR(texture_v)[6] + 0x1f;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = GAME_VAR(texture_u)[6] + 0x2f;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = GAME_VAR(texture_v)[6] + 0x1f;
    } else {
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = GAME_VAR(texture_u)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = GAME_VAR(texture_v)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = GAME_VAR(texture_u)[item] + 0x30;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = GAME_VAR(texture_v)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = GAME_VAR(texture_u)[item];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = GAME_VAR(texture_v)[item] + 0x20;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = GAME_VAR(texture_u)[item] + 0x30;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = GAME_VAR(texture_v)[item] + 0x20;
    }
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 127;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(ordering_tables[buffer_index].org)[8183].p;
        GAME_LOAD(ordering_tables[buffer_index].org)[8183].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 76;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(ordering_tables[buffer_index].org)[8183].p;
        GAME_LOAD(ordering_tables[buffer_index].org)[8183].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006375C
POLY_FT4 *MainSelDrawRiderVariant(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short variant)
{
    GAME_FRAME(0x8006375C, 10)
    short page_x[4];
    GAME_LOCAL(page_x, 0)
    short page_y[4];
    GAME_LOCAL(page_y, 1)
    short texture_u[4];
    GAME_LOCAL(texture_u, 2)
    short texture_v[4];
    GAME_LOCAL(texture_v, 3)
    short clut_x[4];
    GAME_LOCAL(clut_x, 4)
    short clut_y[4];
    GAME_LOCAL(clut_y, 5)
    short x[4];
    GAME_LOCAL(x, 6)
    short y[4];
    GAME_LOCAL(y, 7)
    short width[4];
    GAME_LOCAL(width, 8)
    short height[4];
    GAME_LOCAL(height, 9)
    short buffer_index;
    short texture_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(page_x)[0] = 0x140;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x3b0;
    GAME_VAR(clut_y)[0] = 0x1cf;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0x90;
    GAME_VAR(width)[0] = 0x30;
    GAME_VAR(height)[0] = 0x10;
    GAME_VAR(page_x)[1] = 0x140;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x3b0;
    GAME_VAR(clut_y)[1] = 0x1cf;
    GAME_VAR(texture_u)[1] = 0x30;
    GAME_VAR(texture_v)[1] = 0x90;
    GAME_VAR(width)[1] = 0x30;
    GAME_VAR(height)[1] = 0x10;
    if (variant == 0) {
        GAME_VAR(x)[0] = -0x18;
        GAME_VAR(y)[1] = -0x60;
        GAME_VAR(texture_u)[2] = 0x40;
        GAME_VAR(y)[0] = 0x10;
        GAME_VAR(x)[1] = 0;
        GAME_VAR(texture_v)[2] = 0xd0;
    } else {
        GAME_VAR(x)[1] = -0x18;
        GAME_VAR(y)[1] = -0x20;
        GAME_VAR(y)[0] = -0x60;
        GAME_VAR(texture_u)[2] = 0x40;
        GAME_VAR(x)[0] = 0;
        GAME_VAR(texture_v)[2] = 0xe0;
    }
    GAME_VAR(page_x)[2] = 0x140;
    GAME_VAR(clut_x)[2] = 0x310;
    GAME_VAR(clut_y)[2] = 0x1d0;
    GAME_VAR(x)[2] = 0x30;
    GAME_VAR(y)[2] = -0x60;
    GAME_VAR(page_y)[2] = 0;
    GAME_VAR(width)[2] = 0x10;
    GAME_VAR(height)[2] = 0x10;
    buffer_index = PSYQ(GsGetActiveBuff)();
    texture_index = 0;
    do {
        GAME_GLOBAL(gMainSelRiderQuad) = textured_quad_cursor++;
        *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)) + 3) = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index];
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
        polygon->x0 = GAME_VAR(x)[texture_index];
        polygon->y0 = GAME_VAR(y)[texture_index];
        polygon->x1 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->y1 = GAME_VAR(y)[texture_index];
        polygon->x2 = GAME_VAR(x)[texture_index];
        polygon->y2 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->x3 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->y3 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 127;
        ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
        ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[1].p;
        GAME_LOAD(ordering_table->org)[1].p = (unsigned int)linked;
        texture_index++;
    } while (texture_index < 3);
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063AE8
short MainSelCycleAvailableRiders(short selection, int direction)
{
    GAME_FRAME(0x80063AE8, 1)
    short choices[7];
    GAME_LOCAL(choices, 0)
    unsigned short *mask;
    short count = 0;
    unsigned short index;

    for (index = 0; (short)index < 7; index++) {
        GAME_VAR(choices)[(short)index] = -1;
        mask = &(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[6]);
        if ((*mask >> (short)index) & 1) {
            GAME_VAR(choices)[count] = index;
            count++;
        }
    }

    count = 0;
    while (1) {
        if ((short)GAME_VAR(choices)[count] == selection) break;
        count++;
    }
    if ((short)direction < 0) {
        count++;
        if (GAME_GLOBAL(gGameState).mode == 2 || GAME_GLOBAL(gGameState).mode == 8 || GAME_GLOBAL(gGameState).mode == 5 ||
            GAME_GLOBAL(gGameState).mode == 3 || GAME_GLOBAL(gGameState).mode == 4) {
            if (count >= 7) {
                count = 0;
            }
            if ((short)GAME_VAR(choices)[count] < 0) {
                count = 0;
            }
        } else if (GAME_GLOBAL(gGameState).mode == 7) {
            if (GAME_VAR(choices)[count] == 6) {
                count = 0;
            }
            if ((short)GAME_VAR(choices)[count] < 0) {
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
            if (GAME_GLOBAL(gGameState).mode == 2 || GAME_GLOBAL(gGameState).mode == 8 || GAME_GLOBAL(gGameState).mode == 5 ||
                GAME_GLOBAL(gGameState).mode == 3 || GAME_GLOBAL(gGameState).mode == 4) {
                count = 6;
                while (1) {
                    if ((short)GAME_VAR(choices)[count] > 0) break;
                    count--;
                }
            } else if (GAME_GLOBAL(gGameState).mode == 7) {
                count = 6;
                while (1) {
                    if ((short)GAME_VAR(choices)[count] > 0) break;
                    count--;
                }
                if (GAME_VAR(choices)[count] == 6) {
                    count--;
                }
            } else {
                count = 3;
            }
        }
    }
    return GAME_VAR(choices)[count];
}

// FUNCTION: MAIN_SEL.BIN:0x80063EA0
void MainSelSetRiderLights(void)
{
    GAME_FRAME(0x80063EA0, 1)
    GsF_LIGHT lights[3];
    GAME_LOCAL(lights, 0)
    short light_index;

    GAME_VAR(lights)[0].vx = 0;
    GAME_VAR(lights)[0].vy = 1;
    GAME_VAR(lights)[0].vz = 1;
    GAME_VAR(lights)[0].r = 0x60;
    GAME_VAR(lights)[0].g = 0x60;
    GAME_VAR(lights)[0].b = 0x60;
    GAME_VAR(lights)[1].vx = 0;
    GAME_VAR(lights)[1].vy = 0;
    GAME_VAR(lights)[1].vz = 1;
    GAME_VAR(lights)[1].r = 0x40;
    GAME_VAR(lights)[1].g = 0x40;
    GAME_VAR(lights)[1].b = 0x40;
    GAME_VAR(lights)[2].vx = 0;
    GAME_VAR(lights)[2].vy = -1;
    GAME_VAR(lights)[2].vz = 1;
    GAME_VAR(lights)[2].r = 0x20;
    GAME_VAR(lights)[2].g = 0x20;
    GAME_VAR(lights)[2].b = 0x20;
    for (light_index = 0; light_index < 3; light_index++) {
        PSYQ(GsSetFlatLight)(light_index, &GAME_VAR(lights)[light_index]);
    }
    PSYQ(GsSetAmbient)(0x800, 0x800, 0x800);
}

// FUNCTION: MAIN_SEL.BIN:0x80064674
void MainSelInitializeRiderPreview(short selection)
{
    GAME_FRAME(0x80064674, 0)
    short chosen = 0;
    short rider_coordinate_entry_index;

    MainSelInitializeCoordinateTable(&GAME_GLOBAL(gMainSelRiderCoordinateTable), GAME_GLOBAL(gMainSelRiderCoordinateEntries), GAME_GLOBAL(gMainSelRiderCoordinates), GAME_GLOBAL(gMainSelRiderParameters), 30);
    MainSelApplyAnimationFrame(0, GAME_LOAD(GAME_GLOBAL(gMainSelRiderVariants)[(short)selection][0]) + 2, &GAME_GLOBAL(gMainSelRiderCoordinateTable),
                   ((unsigned char *)GAME_GLOBAL(gMainSelRiderCoordinateIndices)), GAME_LOAD(GAME_GLOBAL(gMainSelRiderAccessoryModels)[(short)selection]) + 1, 0);
    for (rider_coordinate_entry_index = 0; rider_coordinate_entry_index < 30; rider_coordinate_entry_index++) {
        if (GAME_GLOBAL(gMainSelRiderCoordinateEntries)[rider_coordinate_entry_index].id != -1 && GAME_LOAD(GAME_LOAD(GAME_GLOBAL(gMainSelRiderCoordinateEntries)[rider_coordinate_entry_index].coordinate)->super) == 0) {
            chosen = rider_coordinate_entry_index;
            break;
        }
    }
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderCoordinateEntries)[chosen].coordinate)->super = &GAME_GLOBAL(gMainSelRiderRoot);
    MainSelSelectRiderVariant((short)selection, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x800647CC
void MainSelSelectRiderVariant(short selection, short variant)
{
    GAME_FRAME(0x800647CC, 0)
    GAME_GLOBAL(gMainSelActiveRiderVariant) = GAME_LOAD(GAME_GLOBAL(gMainSelRiderVariants)[selection][variant]) + 2;
    GAME_GLOBAL(gMainSelRiderFrame) = GAME_GLOBAL(gMainSelRiderEndFrames)[selection][variant];
}

// FUNCTION: MAIN_SEL.BIN:0x80064830
int MainSelDrawRiderModel(GsOT *ordering_tables, short selection, short variant, short preview_mode,
                  SelectionCameraPosition *selection_camera_position, short *rotation)
{
    GAME_FRAME(0x80064830, 1)
    short buffer_index;
    short rider_coordinate_entry_index;
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)

    buffer_index = PSYQ(GsGetActiveBuff)();
    if (preview_mode == 0) {
        GAME_GLOBAL(gMainSelActiveRiderVariant) = MainSelApplyAnimationFrame(GAME_GLOBAL(gMainSelRiderFrame), GAME_LOAD(GAME_GLOBAL(gMainSelActiveRiderVariant)), &GAME_GLOBAL(gMainSelRiderCoordinateTable),
                                  ((unsigned char *)GAME_GLOBAL(gMainSelRiderCoordinateIndices)), GAME_LOAD(GAME_GLOBAL(gMainSelRiderAccessoryModels)[selection]) + 1, 2);
    }
    GAME_VAR(matrix) = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrix)((SVECTOR *)rotation, &GAME_VAR(matrix));
    GAME_GLOBAL(gMainSelRiderRoot).coord = GAME_VAR(matrix);
    GAME_GLOBAL(gMainSelRiderRoot).coord.t[0] = selection_camera_position->x;
    GAME_GLOBAL(gMainSelRiderRoot).coord.t[1] = selection_camera_position->y;
    GAME_GLOBAL(gMainSelRiderRoot).coord.t[2] = selection_camera_position->z;
    GAME_GLOBAL(gMainSelRiderRoot).flg = 0;
    for (rider_coordinate_entry_index = 0; rider_coordinate_entry_index < 30; rider_coordinate_entry_index++) {
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderCoordinateEntries)[rider_coordinate_entry_index].coordinate)->flg = 0;
        if (GAME_GLOBAL(gMainSelRiderCoordinateEntries)[rider_coordinate_entry_index].id != -1 && GAME_GLOBAL(gMainSelRiderCoordinateEntries)[rider_coordinate_entry_index].unknown_08 != 0) {
            PSYQ(GsGetLs)(GAME_LOAD(GAME_GLOBAL(gMainSelRiderCoordinateEntries)[rider_coordinate_entry_index].coordinate), &GAME_VAR(matrix));
            PSYQ(GsSetLsMatrix)(&GAME_VAR(matrix));
            PSYQ(GsSetLightMatrix)(&GAME_VAR(matrix));
            PSYQ(GsSortObject4)((GsDOBJ2 *)&GAME_GLOBAL(gMainSelRiderCoordinateEntries)[rider_coordinate_entry_index], &ordering_tables[buffer_index], 1,
                          GAME_LOAD((GameULong *)0x1F800000));
        }
    }
    if (preview_mode == 0) {
        GAME_GLOBAL(gMainSelRiderFrame)++;
        if (GAME_GLOBAL(gMainSelRiderFrame) == GAME_GLOBAL(gMainSelRiderEndFrames)[selection][variant] + GAME_GLOBAL(gMainSelRiderStartFrames)[selection][variant]) {
            GAME_GLOBAL(gMainSelRiderFrame)--;
            return 0;
        }
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN_SEL.BIN:0x80064B04
PACKET *MainSelUpdateBoardSelection(GsOT *ordering_tables, PACKET *packet_cursor, int selection)
{
    GAME_FRAME(0x80064B04, 0)
    int index;
    int updated;
    SelectionDrawContext context;
    int mode;
    int sample;
    int volume;
    unsigned short pressed_buttons;

    GAME_GLOBAL(gMainSelPreviousBoard) = -1;
    if (GAME_GLOBAL(gSerialLinkState) == 2) {
        index = 0;
        pressed_buttons = 0;
        MainSelUploadSelectionTim(GAME_LOAD(GAME_GLOBAL(gMainSelBoardTextures)[GAME_GLOBAL(gGameState).selection]));
    } else {
        index = GAME_GLOBAL(gMainSelFirstButtons) | GAME_GLOBAL(gMainSelSecondButtons);
        pressed_buttons = GAME_GLOBAL(gMainSelFirstPressedButtons) | GAME_GLOBAL(gMainSelSecondPressedButtons);
    }
    context.state = &GAME_GLOBAL(gGameState).mode;
    if (*GAME_LOAD(context.state) != 0 && (index & 8) && (short)selection == 2) {
        index = (unsigned short)GAME_GLOBAL(gGameState).selection - GAME_GLOBAL(gMainSelBoardOffset);
        if (pressed_buttons & 0x8000) {
            if ((short)index == 0) {
                goto draw;
            }
            sample = 3;
            volume = 127;
            updated = index - 1;
        } else {
            if (!(pressed_buttons & 0x2000) || (short)index == GAME_GLOBAL(gMainSelBoardCount) - 1) {
                goto draw;
            }
            sample = 3;
            volume = 127;
            updated = index + 1;
        }
        PlaySample(sample, volume);
        MainSelUploadSelectionTim(GAME_LOAD(GAME_GLOBAL(gMainSelBoardTextures)[(short)updated]));
        updated += GAME_GLOBAL(gMainSelBoardOffset);
        GAME_GLOBAL(gGameState).selection = updated;
        mode = *GAME_LOAD(context.state);
        if ((unsigned int)(mode - 2) < 2 || mode == 4) {
            if (GAME_GLOBAL(gGameState).unknown_16 != 10) {
                GAME_GLOBAL(gGameState).unknown_16 = updated;
            }
        }
    }
draw:
    if ((short)selection == 7) {
        packet_cursor = MainSelAppendBoardSelectionHeader(ordering_tables, packet_cursor, 12, 82, 10);
        selection = 11;
    } else {
        packet_cursor = MainSelAppendBoardSelectionHeader(ordering_tables, packet_cursor, 12, 82, (short)selection);
    }
    packet_cursor = MainSelDrawWideBoardHeader(ordering_tables, packet_cursor, 7, 81, (short)selection);
    context.tables = ordering_tables;
    return MainSelDrawNarrowBoardHeader(GAME_LOAD(context.tables), packet_cursor, 87, 89, (short)selection);
}

// FUNCTION: MAIN_SEL.BIN:0x80065BE8
void MainSelInitializeBoardModels(GameULong *assets)
{
    GAME_FRAME(0x80065BE8, 2)
    GameULong * GAME_PTR models[10];
    GAME_LOCAL(models, 0)
    SelectionModelColors colors;
    GAME_LOCAL(colors, 1)
    short board_light_index;

    GAME_VAR(colors) = GAME_GLOBAL(gMainSelBoardModelColors);
    switch (GAME_GLOBAL(gGameState).mode) {
    case 0:
        GAME_VAR(models)[0] = assets + assets[8];
        GAME_VAR(models)[1] = assets + assets[10];
        GAME_GLOBAL(gMainSelBoardTextures)[0] = assets + assets[9];
        GAME_GLOBAL(gMainSelBoardTextures)[1] = assets + assets[11];
        GAME_GLOBAL(gMainSelBoardCount) = 2;
        GAME_GLOBAL(gMainSelBoardOffset) = GAME_GLOBAL(gGameState).selection;
        break;
    case 2:
    case 3:
    case 4:
        GAME_VAR(models)[0] = assets + assets[8];
        GAME_VAR(models)[1] = assets + assets[10];
        GAME_VAR(models)[2] = assets + assets[12];
        GAME_VAR(models)[3] = assets + assets[14];
        GAME_VAR(models)[4] = assets + assets[16];
        GAME_VAR(models)[5] = assets + assets[18];
        GAME_VAR(models)[6] = assets + assets[20];
        GAME_VAR(models)[7] = assets + assets[22];
        GAME_VAR(models)[8] = assets + assets[24];
        GAME_VAR(models)[9] = assets + assets[26];
        GAME_GLOBAL(gMainSelBoardTextures)[0] = assets + assets[9];
        GAME_GLOBAL(gMainSelBoardTextures)[1] = assets + assets[11];
        GAME_GLOBAL(gMainSelBoardTextures)[2] = assets + assets[13];
        GAME_GLOBAL(gMainSelBoardTextures)[3] = assets + assets[15];
        GAME_GLOBAL(gMainSelBoardTextures)[4] = assets + assets[17];
        GAME_GLOBAL(gMainSelBoardTextures)[5] = assets + assets[19];
        GAME_GLOBAL(gMainSelBoardTextures)[6] = assets + assets[21];
        GAME_GLOBAL(gMainSelBoardTextures)[7] = assets + assets[23];
        GAME_GLOBAL(gMainSelBoardTextures)[8] = assets + assets[25];
        GAME_GLOBAL(gMainSelBoardTextures)[9] = assets + assets[27];
        if ((*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5])) != 0) {
            GAME_GLOBAL(gMainSelBoardCount) = (*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[5]);
        } else {
            GAME_GLOBAL(gMainSelBoardCount) = (*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4]);
        }
        GAME_GLOBAL(gMainSelBoardOffset) = 0;
        break;
    case 5:
        GAME_VAR(models)[0] = assets + assets[8];
        GAME_VAR(models)[1] = assets + assets[10];
        GAME_VAR(models)[2] = assets + assets[12];
        GAME_GLOBAL(gMainSelBoardTextures)[0] = assets + assets[9];
        GAME_GLOBAL(gMainSelBoardTextures)[1] = assets + assets[11];
        GAME_GLOBAL(gMainSelBoardTextures)[2] = assets + assets[13];
        GAME_GLOBAL(gMainSelBoardCount) = 3;
        GAME_GLOBAL(gMainSelBoardOffset) = 10;
        break;
    case 7:
        GAME_VAR(models)[0] = assets + assets[8];
        GAME_GLOBAL(gMainSelBoardTextures)[0] = assets + assets[9];
        GAME_GLOBAL(gMainSelBoardCount) = 1;
        GAME_GLOBAL(gMainSelBoardOffset) = 14;
        break;
    case 8:
        GAME_VAR(models)[0] = assets + assets[8];
        GAME_GLOBAL(gMainSelBoardTextures)[0] = assets + assets[9];
        GAME_GLOBAL(gMainSelBoardCount) = 1;
        GAME_GLOBAL(gMainSelBoardOffset) = 15;
        break;
    }
    MainSelUploadSelectionTim(GAME_LOAD(GAME_GLOBAL(gMainSelBoardTextures)[GAME_GLOBAL(gGameState).selection - (short)GAME_GLOBAL(gMainSelBoardOffset)]));
    GAME_GLOBAL(gMainSelBoardObjects) = AllocateFromHeapStart(GAME_GLOBAL(gMainSelBoardCount) * sizeof(GsDOBJ2));
    GAME_GLOBAL(gMainSelBoardCoordinates) = AllocateFromHeapStart(GAME_GLOBAL(gMainSelBoardCount) * sizeof(GsCOORDINATE2));
    for (board_light_index = 0; board_light_index < GAME_GLOBAL(gMainSelBoardCount); board_light_index++) {
        if (GAME_GLOBAL(gGameState).mode == 0 && board_light_index == 1) {
            GAME_GLOBAL(gMainSelBoardLights)[1][0].vx = 0;
            GAME_GLOBAL(gMainSelBoardLights)[1][0].vy = 0;
            GAME_GLOBAL(gMainSelBoardLights)[1][0].vz = 1;
            GAME_GLOBAL(gMainSelBoardLights)[1][1].vx = 0;
            GAME_GLOBAL(gMainSelBoardLights)[1][1].vy = 0;
            GAME_GLOBAL(gMainSelBoardLights)[1][1].vz = 1;
            GAME_GLOBAL(gMainSelBoardLights)[1][2].vx = 0;
            GAME_GLOBAL(gMainSelBoardLights)[1][2].vy = 0;
            GAME_GLOBAL(gMainSelBoardLights)[1][2].vz = 1;
            GAME_GLOBAL(gMainSelBoardLights)[1][0].r = GAME_VAR(colors).rgb[10][0];
            GAME_GLOBAL(gMainSelBoardLights)[1][0].g = GAME_VAR(colors).rgb[10][1];
            GAME_GLOBAL(gMainSelBoardLights)[1][0].b = GAME_VAR(colors).rgb[10][2];
            GAME_GLOBAL(gMainSelBoardLights)[1][1].r = GAME_VAR(colors).rgb[10][0];
            GAME_GLOBAL(gMainSelBoardLights)[1][1].g = GAME_VAR(colors).rgb[10][1];
            GAME_GLOBAL(gMainSelBoardLights)[1][1].b = GAME_VAR(colors).rgb[10][2];
            GAME_GLOBAL(gMainSelBoardLights)[1][2].r = GAME_VAR(colors).rgb[10][0];
            GAME_GLOBAL(gMainSelBoardLights)[1][2].g = GAME_VAR(colors).rgb[10][1];
            /* Pinned byte access to gMainSelBoardLights[1][2].b. */
            *GAME_LOAD((unsigned char *)0x8007C226) = GAME_VAR(colors).rgb[10][2];
        } else {
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][0].vx = 0;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][0].vy = 0;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][0].vz = 1;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][0].r = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][0];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][0].g = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][1];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][0].b = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][2];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][1].vx = 0;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][1].vy = 0;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][1].vz = 1;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][1].r = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][0];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][1].g = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][1];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][1].b = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][2];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][2].vx = 0;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][2].vy = 0;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][2].vz = 1;
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][2].r = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][0];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][2].g = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][1];
            GAME_GLOBAL(gMainSelBoardLights)[board_light_index][2].b = GAME_VAR(colors).rgb[(short)GAME_GLOBAL(gMainSelBoardOffset) + board_light_index][2];
        }
        PSYQ(GsMapModelingData)(GAME_LOAD(GAME_VAR(models)[board_light_index]) + 1);
        PSYQ(GsInitCoordinate2)(0, &GAME_LOAD(GAME_GLOBAL(gMainSelBoardCoordinates))[board_light_index]);
        PSYQ(GsLinkObject4)((GameULong)(GAME_LOAD(GAME_VAR(models)[board_light_index]) + 3), &GAME_LOAD(GAME_GLOBAL(gMainSelBoardObjects))[board_light_index], 0);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardObjects))[board_light_index].coord2 = &GAME_LOAD(GAME_GLOBAL(gMainSelBoardCoordinates))[board_light_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardObjects))[board_light_index].attribute = 0;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80066468
PACKET *MainSelDrawBoardPanel(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y, short panel_mode, short show_heading)
{
    GAME_FRAME(0x80066468, 0)
    if (show_heading != 0) {
        packet_cursor = MainSelAppendBoardSelectionHeader(ordering_tables, packet_cursor, 8, (short)(screen_y + 16), 10);
    }
    packet_cursor = MainSelDrawWideBoardHeader(ordering_tables, packet_cursor, 3, (short)(screen_y + 15), 10);
    packet_cursor = MainSelDrawNarrowBoardHeader(ordering_tables, packet_cursor, 83, (short)(screen_y + 23), 10);
    switch (panel_mode) {
    case 0:
        if (GAME_GLOBAL(gMainSelSelectedBoard) == (short)GAME_GLOBAL(gMainSelBoardOffset)) {
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_GLOBAL(gMainSelBoardNames)[(short)GAME_GLOBAL(gMainSelBoardOffset)]), 16, (short)(screen_y + 80), 1, 1);
            packet_cursor = MainSelDrawBoardStats(ordering_tables, packet_cursor, screen_y);
            packet_cursor = MainSelDrawStatBars(ordering_tables, packet_cursor, screen_y);
        } else {
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_GLOBAL(gMainSelBoardNames)[GAME_GLOBAL(gMainSelBoardNameIndices)[(short)GAME_GLOBAL(gMainSelBoardOffset)]]), 16, (short)(screen_y + 80), 1, 1);
            packet_cursor = MainSelDrawBoardResults(ordering_tables, packet_cursor, screen_y);
            packet_cursor = MainSelDrawResultBars(ordering_tables, packet_cursor, screen_y);
        }
        break;
    case 2:
    case 3:
    case 4:
        packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_GLOBAL(gMainSelBoardNames)[GAME_GLOBAL(gMainSelSelectedBoard)]), 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawBoardStats(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawStatBars(ordering_tables, packet_cursor, screen_y);
        if ((*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5])) == 0) {
            packet_cursor = MainSelDrawBoardHeading(ordering_tables, packet_cursor, screen_y);
        }
        break;
    case 5:
        packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_GLOBAL(gMainSelBoardNames)[GAME_GLOBAL(gMainSelSelectedBoard)]), 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawBoardResults(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawResultBars(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardHeading(ordering_tables, packet_cursor, screen_y);
        break;
    case 7:
        packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_GLOBAL(gMainSelBoardNames)[GAME_GLOBAL(gMainSelSelectedBoard)]), 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawScaledBoardValue(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardGauge(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardHeading(ordering_tables, packet_cursor, screen_y);
        break;
    case 8:
        packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_GLOBAL(gMainSelBoardNames)[GAME_GLOBAL(gMainSelSelectedBoard)]), 16, (short)(screen_y + 80), 1, 1);
        packet_cursor = MainSelDrawCappedBoardValue(ordering_tables, packet_cursor, screen_y);
        packet_cursor = MainSelDrawBoardPanelStrip(ordering_tables, packet_cursor, screen_y);
        break;
    }
    GAME_GLOBAL(gPacketCursor) = packet_cursor;
    MainSelDrawBoardModel(ordering_tables, &GAME_GLOBAL(gMainSelBoardPosition), &GAME_GLOBAL(gMainSelBoardRotation));
    return GAME_LOAD(GAME_GLOBAL(gPacketCursor));
}

// FUNCTION: MAIN_SEL.BIN:0x8006688C
PACKET *MainSelDrawWideBoardHeader(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection)
{
    GAME_FRAME(0x8006688C, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelBoardHeaderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x200, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x340, 0x1c7);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0xa0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 0xcf;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0xa0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xff;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 0xcf;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xff;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->r0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
    } else if (selection == 11) {
        polygon->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->r0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x32;
    } else {
        polygon->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->r0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x4c;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->address = GAME_LOAD(ordering_table->org)[8190].p;
    GAME_LOAD(ordering_table->org)[8190].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80066F44
PACKET *MainSelDrawNarrowBoardHeader(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y, short selection)
{
    GAME_FRAME(0x80066F44, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelBoardHeaderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c6);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 0x70;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0x80;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xd0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 0x70;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xd0;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
    } else if (selection == 11) {
        polygon->r0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x32;
    } else {
        polygon->r0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x4c;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->address = GAME_LOAD(ordering_table->org)[8188].p;
    GAME_LOAD(ordering_table->org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067168
PACKET *MainSelDrawBoardHeading(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    GAME_FRAME(0x80067168, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelBoardHeaderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x180, 0);
    packet_cursor += sizeof(POLY_FT4);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x360, 0x1d2);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0xd0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0x64;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 0xf8;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0x64;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0xd0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0x74;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 0xf8;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0x74;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    polygon->x0 = 0x5a;
    polygon->y0 = screen_y + 0x58;
    polygon->x1 = 0x82;
    polygon->y1 = screen_y + 0x58;
    polygon->x2 = 0x5a;
    polygon->y2 = screen_y + 0x68;
    polygon->x3 = 0x82;
    polygon->y3 = screen_y + 0x68;
    polygon->r0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8188].p;
    GAME_LOAD(ordering_table->org)[8188].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006733C
PACKET *MainSelDrawBoardStats(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    GAME_FRAME(0x8006733C, 5)
    char text[16];
    GAME_LOCAL(text, 0)
    SelectionStatTable scores = GAME_GLOBAL(gMainSelBoardScores);
    GAME_COPY(scores, 1)
    SelectionStatTable speeds = GAME_GLOBAL(gMainSelBoardSpeeds);
    GAME_COPY(speeds, 2)
    SelectionStatTable distances = GAME_GLOBAL(gMainSelBoardDistances);
    GAME_COPY(distances, 3)
    SelectionTimeTable times = GAME_GLOBAL(gMainSelBoardTimes);
    GAME_COPY(times, 4)
    unsigned int stat_value;
    unsigned int limit;
    unsigned int total_time;
    short row;

    if (GAME_GLOBAL(gMainSelPreviousBoard) != GAME_GLOBAL(gMainSelSelectedBoard)) {
        GAME_GLOBAL(gMainSelBoardStatTotal) = 0;
        GAME_GLOBAL(gMainSelPreviousBoard) = GAME_GLOBAL(gMainSelSelectedBoard);
    }
    stat_value = GAME_GLOBAL(gMainSelBoardStatTotal) * 3;
    if ((unsigned int)GAME_VAR(scores).values[GAME_GLOBAL(gMainSelSelectedBoard)] < stat_value)
        stat_value = GAME_VAR(scores).values[GAME_GLOBAL(gMainSelSelectedBoard)];
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelScoreFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x100, (short)(screen_y + 0x17), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelBoardStatTotal) >> 3;
    if ((unsigned int)GAME_VAR(speeds).values[GAME_GLOBAL(gMainSelSelectedBoard)] < stat_value)
        stat_value = GAME_VAR(speeds).values[GAME_GLOBAL(gMainSelSelectedBoard)];
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelSpeedFormat), (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x108, (short)(screen_y + 0x2b), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelBoardStatTotal) / 9;
    if ((unsigned int)GAME_VAR(distances).values[GAME_GLOBAL(gMainSelSelectedBoard)] < stat_value)
        stat_value = GAME_VAR(distances).values[GAME_GLOBAL(gMainSelSelectedBoard)];
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelSpeedFormat), (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x108, (short)(screen_y + 0x3f), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelBoardStatTotal) * 70;
    if (GAME_GLOBAL(gGameState).records[GAME_GLOBAL(gMainSelSelectedBoard)].time[0].value < stat_value)
        stat_value = GAME_GLOBAL(gGameState).records[GAME_GLOBAL(gMainSelSelectedBoard)].time[0].value;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelTimeFormat), (short)(stat_value / 60000), (short)(stat_value / 1000 - (stat_value / 60000) * 60), (short)(stat_value % 1000));
    row = screen_y + 0x6f;
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0xf5, row, 1, 1);
    if (((int)(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[10]) >> GAME_GLOBAL(gMainSelSelectedBoard)) & 1)
        packet_cursor = MainSelDrawStatIcons(ordering_tables, packet_cursor, row);

    stat_value = GAME_GLOBAL(gMainSelBoardStatTotal) * 2;
    limit = (short)GAME_GLOBAL(gGameState).records[GAME_GLOBAL(gMainSelSelectedBoard)].score[0].value;
    if (limit < stat_value)
        stat_value = limit;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelScoreFormat), (short)stat_value);
    row = screen_y + 0x80;
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0xfb, row, 1, 1);
    if (((int)(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[11]) >> GAME_GLOBAL(gMainSelSelectedBoard)) & 1)
        packet_cursor = MainSelDrawStatIcons(ordering_tables, packet_cursor, row);

    stat_value = GAME_GLOBAL(gMainSelBoardStatTotal) * 2;
    limit = (short)GAME_GLOBAL(gGameState).records[GAME_GLOBAL(gMainSelSelectedBoard)].trick[0].value;
    if (limit < stat_value)
        stat_value = limit;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelScoreFormat), (short)stat_value);
    row = screen_y + 0x92;
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0xfb, row, 1, 1);
    if (((int)(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[12]) >> GAME_GLOBAL(gMainSelSelectedBoard)) & 1)
        packet_cursor = MainSelDrawStatIcons(ordering_tables, packet_cursor, row);

    stat_value = GAME_GLOBAL(gMainSelBoardStatTotal) * 70;
    total_time = GAME_VAR(times).values[GAME_GLOBAL(gMainSelSelectedBoard)][0] * 60000 + GAME_VAR(times).values[GAME_GLOBAL(gMainSelSelectedBoard)][1] * 1000 + GAME_VAR(times).values[GAME_GLOBAL(gMainSelSelectedBoard)][2];
    if (total_time < stat_value)
        stat_value = total_time;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelTimeFormat), (short)(stat_value / 60000), (short)(stat_value / 1000 - (stat_value / 60000) * 60), (short)(stat_value % 1000));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0xe3, (short)(screen_y + 0xb8), 1, 1);
    GAME_GLOBAL(gMainSelBoardStatTotal) += 0x100;
    if (GAME_GLOBAL(gMainSelBoardStatTotal) > 360000)
        GAME_GLOBAL(gMainSelBoardStatTotal) = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067B8C
PACKET *MainSelDrawStatBars(GsOT *ordering_tables, PACKET *packet_cursor, short y_offset)
{
    GAME_FRAME(0x80067B8C, 10)
    POLY_FT4 *quad_cursor = (POLY_FT4 *)packet_cursor;
    short page_x[3];
    GAME_LOCAL(page_x, 0)
    short page_y[3];
    GAME_LOCAL(page_y, 1)
    short clut_x[3];
    GAME_LOCAL(clut_x, 2)
    short clut_y[3];
    GAME_LOCAL(clut_y, 3)
    short texture_u[3];
    GAME_LOCAL(texture_u, 4)
    short texture_v[3];
    GAME_LOCAL(texture_v, 5)
    short width[3];
    GAME_LOCAL(width, 6)
    short height[3];
    GAME_LOCAL(height, 7)
    short x[3];
    GAME_LOCAL(x, 8)
    short y[3];
    GAME_LOCAL(y, 9)
    short buffer_index;
    short bar_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(page_x)[0] = 0x180;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x300;
    GAME_VAR(clut_y)[0] = 0x1d4;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0;
    GAME_VAR(x)[0] = 0x30;
    GAME_VAR(y)[0] = -0x68;
    GAME_VAR(width)[0] = 0x68;
    GAME_VAR(height)[0] = 0x46;
    GAME_VAR(page_x)[1] = 0x180;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x320;
    GAME_VAR(clut_y)[1] = 0x1d4;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 0x46;
    GAME_VAR(x)[1] = 0x30;
    GAME_VAR(y)[1] = -0x22;
    GAME_VAR(width)[1] = 0x68;
    GAME_VAR(height)[1] = 0x50;
    GAME_VAR(page_x)[2] = 0x180;
    GAME_VAR(page_y)[2] = 0;
    GAME_VAR(clut_x)[2] = 0x330;
    GAME_VAR(clut_y)[2] = 0x1d4;
    GAME_VAR(texture_u)[2] = 0;
    GAME_VAR(texture_v)[2] = 0x96;
    GAME_VAR(x)[2] = 0x30;
    GAME_VAR(y)[2] = 0x2e;
    GAME_VAR(width)[2] = 0x68;
    GAME_VAR(height)[2] = 0x22;
    buffer_index = PSYQ(GsGetActiveBuff)();
    bar_index = 0;
    do {
        GAME_GLOBAL(gMainSelBoardHeaderQuad) = quad_cursor++;
        *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)) + 3) = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[bar_index], GAME_VAR(page_y)[bar_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[bar_index], GAME_VAR(clut_y)[bar_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = GAME_VAR(texture_u)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = GAME_VAR(texture_v)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = GAME_VAR(texture_u)[bar_index] + GAME_VAR(width)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = GAME_VAR(texture_v)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = GAME_VAR(texture_u)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = GAME_VAR(texture_v)[bar_index] + GAME_VAR(height)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = GAME_VAR(texture_u)[bar_index] + GAME_VAR(width)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = GAME_VAR(texture_v)[bar_index] + GAME_VAR(height)[bar_index];
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
        polygon->x0 = GAME_VAR(x)[bar_index];
        polygon->y0 = GAME_VAR(y)[bar_index] + y_offset;
        polygon->x1 = GAME_VAR(x)[bar_index] + GAME_VAR(width)[bar_index];
        polygon->y1 = GAME_VAR(y)[bar_index] + y_offset;
        polygon->x2 = GAME_VAR(x)[bar_index];
        polygon->y2 = y_offset + (GAME_VAR(y)[bar_index] + GAME_VAR(height)[bar_index]);
        polygon->x3 = GAME_VAR(x)[bar_index] + GAME_VAR(width)[bar_index];
        polygon->y3 = y_offset + (GAME_VAR(y)[bar_index] + GAME_VAR(height)[bar_index]);
        polygon->r0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
        ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
        ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8188].p;
        GAME_LOAD(ordering_table->org)[8188].p = (unsigned int)linked;
        bar_index++;
    } while (bar_index < 3);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80067EF8
PACKET *MainSelDrawBoardResults(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    GAME_FRAME(0x80067EF8, 3)
    char text[16];
    GAME_LOCAL(text, 0)
    SelectionResultTable scores = GAME_GLOBAL(gMainSelBoardResultScores);
    GAME_COPY(scores, 1)
    SelectionResultTable speeds = GAME_GLOBAL(gMainSelBoardResultSpeeds);
    GAME_COPY(speeds, 2)
    unsigned int stat_value;
    unsigned int limit;

    if (GAME_GLOBAL(gMainSelPreviousBoard) != GAME_GLOBAL(gMainSelSelectedBoard)) {
        GAME_GLOBAL(gMainSelBoardResultTotal) = 0;
        GAME_GLOBAL(gMainSelPreviousBoard) = GAME_GLOBAL(gMainSelSelectedBoard);
    }
    stat_value = GAME_GLOBAL(gMainSelBoardResultTotal) >> 3;
    if (GAME_GLOBAL(gGameState).mode == 0)
        limit = GAME_VAR(scores).values[GAME_GLOBAL(gMainSelBoardNameIndices)[(short)GAME_GLOBAL(gMainSelBoardOffset)] - 10];
    else
        limit = GAME_VAR(scores).values[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)];
    if (limit < stat_value)
        stat_value = limit;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelScoreFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x100, (short)(screen_y + 0x17), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelBoardResultTotal) / 12;
    if (GAME_GLOBAL(gGameState).mode == 0)
        limit = GAME_VAR(speeds).values[GAME_GLOBAL(gMainSelBoardNameIndices)[(short)GAME_GLOBAL(gMainSelBoardOffset)] - 10];
    else
        limit = GAME_VAR(speeds).values[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)];
    if (limit < stat_value)
        stat_value = limit;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelSpeedFormat), (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x108, (short)(screen_y + 0x2b), 1, 1);

    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelMissingResultText));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x108, (short)(screen_y + 0x3f), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelBoardResultTotal) / 6;
    if (GAME_GLOBAL(gGameState).mode == 0) {
        limit = GAME_GLOBAL(gMainSelBoardNameIndices)[(short)GAME_GLOBAL(gMainSelBoardOffset)];
        limit -= 10;
    }
    else
        limit = GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset);
    limit = (short)((struct CardGameResult *)GAME_GLOBAL(gGameState).results)[limit].words[0];
    if (limit < stat_value)
        stat_value = limit;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelScoreFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0xf8, (short)(screen_y + 0x65), 1, 1);
    GAME_GLOBAL(gMainSelBoardResultTotal) += 0x100;
    if (GAME_GLOBAL(gMainSelBoardResultTotal) > 360000)
        GAME_GLOBAL(gMainSelBoardResultTotal) = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800682DC
PACKET *MainSelDrawResultBars(GsOT *ordering_tables, PACKET *packet_cursor, short y_offset)
{
    GAME_FRAME(0x800682DC, 10)
    POLY_FT4 *quad_cursor = (POLY_FT4 *)packet_cursor;
    short page_x[2];
    GAME_LOCAL(page_x, 0)
    short page_y[2];
    GAME_LOCAL(page_y, 1)
    short clut_x[2];
    GAME_LOCAL(clut_x, 2)
    short clut_y[2];
    GAME_LOCAL(clut_y, 3)
    short texture_u[2];
    GAME_LOCAL(texture_u, 4)
    short texture_v[2];
    GAME_LOCAL(texture_v, 5)
    short width[2];
    GAME_LOCAL(width, 6)
    short height[2];
    GAME_LOCAL(height, 7)
    short x[2];
    GAME_LOCAL(x, 8)
    short y[2];
    GAME_LOCAL(y, 9)
    short buffer_index;
    short bar_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(page_x)[0] = 0x180;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x300;
    GAME_VAR(clut_y)[0] = 0x1d4;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0;
    GAME_VAR(x)[0] = 0x30;
    GAME_VAR(y)[0] = -0x68;
    GAME_VAR(width)[0] = 0x68;
    GAME_VAR(height)[0] = 0x46;
    GAME_VAR(page_x)[1] = 0x180;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x340;
    GAME_VAR(clut_y)[1] = 0x1d0;
    GAME_VAR(texture_u)[1] = 0x68;
    GAME_VAR(texture_v)[1] = 0x96;
    GAME_VAR(x)[1] = 0x30;
    GAME_VAR(y)[1] = -0x22;
    GAME_VAR(width)[1] = 0x68;
    GAME_VAR(height)[1] = 0x22;
    buffer_index = PSYQ(GsGetActiveBuff)();
    bar_index = 0;
    do {
        GAME_GLOBAL(gMainSelBoardHeaderQuad) = quad_cursor++;
        *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)) + 3) = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[bar_index], GAME_VAR(page_y)[bar_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[bar_index], GAME_VAR(clut_y)[bar_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = GAME_VAR(texture_u)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = GAME_VAR(texture_v)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = GAME_VAR(texture_u)[bar_index] + GAME_VAR(width)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = GAME_VAR(texture_v)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = GAME_VAR(texture_u)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = GAME_VAR(texture_v)[bar_index] + GAME_VAR(height)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = GAME_VAR(texture_u)[bar_index] + GAME_VAR(width)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = GAME_VAR(texture_v)[bar_index] + GAME_VAR(height)[bar_index];
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
        polygon->x0 = GAME_VAR(x)[bar_index];
        polygon->y0 = GAME_VAR(y)[bar_index] + y_offset;
        polygon->x1 = GAME_VAR(x)[bar_index] + GAME_VAR(width)[bar_index];
        polygon->y1 = GAME_VAR(y)[bar_index] + y_offset;
        polygon->x2 = GAME_VAR(x)[bar_index];
        polygon->y2 = y_offset + (GAME_VAR(y)[bar_index] + GAME_VAR(height)[bar_index]);
        polygon->x3 = GAME_VAR(x)[bar_index] + GAME_VAR(width)[bar_index];
        polygon->y3 = y_offset + (GAME_VAR(y)[bar_index] + GAME_VAR(height)[bar_index]);
        polygon->r0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
        ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
        ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8188].p;
        GAME_LOAD(ordering_table->org)[8188].p = (unsigned int)linked;
        bar_index++;
    } while (bar_index < 2);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068618
PACKET *MainSelDrawScaledBoardValue(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    GAME_FRAME(0x80068618, 1)
    char text[16];
    GAME_LOCAL(text, 0)
    unsigned int stat_value;
    short row;

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 10;
    if (stat_value > 800)
        stat_value = 800;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelThreeDigitFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x10a, (short)(screen_y + 0x1a), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 120;
    if (stat_value > 20)
        stat_value = 20;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelTwoDigitFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x112, (short)(screen_y + 0x32), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 33;
    if (stat_value > 83)
        stat_value = 83;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelTwoDigitFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x112, (short)(screen_y + 0x4a), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 120;
    if (stat_value > 20)
        stat_value = 20;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelTwoDigitFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x115, (short)(screen_y + 0x62), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 100;
    if (stat_value > 26)
        stat_value = 26;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelTwoDigitFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x112, (short)(screen_y + 0x7c), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 350;
    if (stat_value > 7)
        stat_value = 7;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelFractionFormat), (short)stat_value);
    row = screen_y + 0x93;
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0xf6, row, 1, 1);

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 36;
    if (stat_value > 85)
        stat_value = 85;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelTwoDigitFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x120, row, 1, 1);

    stat_value = GAME_GLOBAL(gMainSelScaledBoardValue) / 6;
    if ((unsigned int)(short)(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress).words[0] < stat_value)
        stat_value = (short)(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress).words[0];
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelSpeedFormat), (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0xf8, (short)(screen_y + 0xb5), 1, 1);
    GAME_GLOBAL(gMainSelScaledBoardValue) += 0x100;
    if (GAME_GLOBAL(gMainSelScaledBoardValue) > 360000)
        GAME_GLOBAL(gMainSelScaledBoardValue) = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068A4C
PACKET *MainSelDrawBoardGauge(GsOT *ordering_tables, PACKET *packet_cursor, short y_offset)
{
    GAME_FRAME(0x80068A4C, 10)
    POLY_FT4 *quad_cursor = (POLY_FT4 *)packet_cursor;
    short page_x[4];
    GAME_LOCAL(page_x, 0)
    short page_y[4];
    GAME_LOCAL(page_y, 1)
    short clut_x[4];
    GAME_LOCAL(clut_x, 2)
    short clut_y[4];
    GAME_LOCAL(clut_y, 3)
    short texture_u[4];
    GAME_LOCAL(texture_u, 4)
    short texture_v[4];
    GAME_LOCAL(texture_v, 5)
    short width[4];
    GAME_LOCAL(width, 6)
    short height[4];
    GAME_LOCAL(height, 7)
    short x[4];
    GAME_LOCAL(x, 8)
    short y[4];
    GAME_LOCAL(y, 9)
    short buffer_index;
    short bar_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(page_x)[0] = 0x180;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x330;
    GAME_VAR(clut_y)[0] = 0x1d0;
    GAME_VAR(texture_u)[0] = 0x68;
    GAME_VAR(texture_v)[0] = 0;
    GAME_VAR(x)[0] = 0x30;
    GAME_VAR(y)[0] = -0x68;
    GAME_VAR(width)[0] = 0x68;
    GAME_VAR(height)[0] = 0x96;
    GAME_VAR(page_x)[1] = 0x180;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x340;
    GAME_VAR(clut_y)[1] = 0x1d0;
    GAME_VAR(texture_u)[1] = 0x68;
    GAME_VAR(texture_v)[1] = 0x96;
    GAME_VAR(x)[1] = 0x30;
    GAME_VAR(y)[1] = 0x2e;
    GAME_VAR(width)[1] = 0x68;
    GAME_VAR(height)[1] = 0x22;
    buffer_index = PSYQ(GsGetActiveBuff)();
    bar_index = 0;
    do {
        GAME_GLOBAL(gMainSelBoardHeaderQuad) = quad_cursor++;
        *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)) + 3) = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[bar_index], GAME_VAR(page_y)[bar_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[bar_index], GAME_VAR(clut_y)[bar_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = GAME_VAR(texture_u)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = GAME_VAR(texture_v)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = GAME_VAR(texture_u)[bar_index] + GAME_VAR(width)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = GAME_VAR(texture_v)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = GAME_VAR(texture_u)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = GAME_VAR(texture_v)[bar_index] + GAME_VAR(height)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = GAME_VAR(texture_u)[bar_index] + GAME_VAR(width)[bar_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = GAME_VAR(texture_v)[bar_index] + GAME_VAR(height)[bar_index];
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
        polygon->x0 = GAME_VAR(x)[bar_index];
        polygon->y0 = GAME_VAR(y)[bar_index] + y_offset;
        polygon->x1 = GAME_VAR(x)[bar_index] + GAME_VAR(width)[bar_index];
        polygon->y1 = GAME_VAR(y)[bar_index] + y_offset;
        polygon->x2 = GAME_VAR(x)[bar_index];
        polygon->y2 = y_offset + (GAME_VAR(y)[bar_index] + GAME_VAR(height)[bar_index]);
        polygon->x3 = GAME_VAR(x)[bar_index] + GAME_VAR(width)[bar_index];
        polygon->y3 = y_offset + (GAME_VAR(y)[bar_index] + GAME_VAR(height)[bar_index]);
        polygon->r0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
        ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
        ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8188].p;
        GAME_LOAD(ordering_table->org)[8188].p = (unsigned int)linked;
        bar_index++;
    } while (bar_index < 2);
    return (PACKET *)quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068D80
PACKET *MainSelDrawCappedBoardValue(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    GAME_FRAME(0x80068D80, 1)
    char text[16];
    GAME_LOCAL(text, 0)
    unsigned int stat_value;

    stat_value = GAME_GLOBAL(gMainSelCappedBoardValue) * 3;
    if (stat_value > 7833)
        stat_value = 7833;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelFourDigitFormat), (short)stat_value);
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x108, (short)(screen_y + 0x17), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelCappedBoardValue) >> 3;
    if (stat_value > 360)
        stat_value = 360;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelSpeedFormat), (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x108, (short)(screen_y + 0x2b), 1, 1);

    stat_value = GAME_GLOBAL(gMainSelCappedBoardValue) / 9;
    if (stat_value > 124)
        stat_value = 124;
    PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelSpeedFormat), (short)((short)stat_value / 10), (short)((short)stat_value % 10));
    packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_VAR(text), 0x108, (short)(screen_y + 0x3f), 1, 1);

    GAME_GLOBAL(gMainSelCappedBoardValue) += 0x100;
    if (GAME_GLOBAL(gMainSelCappedBoardValue) > 360000)
        GAME_GLOBAL(gMainSelCappedBoardValue) = 360000;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80068FB0
PACKET *MainSelDrawBoardPanelStrip(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    GAME_FRAME(0x80068FB0, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;
    POLY_FT4 *linked;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelBoardHeaderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x180, 0);
    packet_cursor += sizeof(POLY_FT4);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x300, 0x1d4);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 0x68;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0x46;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 0x68;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0x46;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    polygon->x0 = 0x30;
    polygon->y0 = screen_y - 0x68;
    polygon->x1 = 0x98;
    polygon->y1 = screen_y - 0x68;
    polygon->x2 = 0x30;
    polygon->y2 = screen_y - 0x22;
    polygon->x3 = 0x98;
    polygon->y3 = screen_y - 0x22;
    polygon->r0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8188].p;
    GAME_LOAD(ordering_table->org)[8188].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006917C
PACKET *MainSelDrawStatIcons(GsOT *ordering_tables, PACKET *packet_cursor, short screen_y)
{
    GAME_FRAME(0x8006917C, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelBoardHeaderQuad) = packet_cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0);
    packet_cursor += sizeof(POLY_FT4);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x320, 0x1d0);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->r0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0x50;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0xe0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 0x60;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0xe0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0x50;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xf0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 0x60;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xf0;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    polygon->x0 = 0x28;
    polygon->y0 = screen_y - 0x78;
    polygon->x1 = 0x38;
    polygon->y1 = screen_y - 0x78;
    polygon->x2 = 0x28;
    polygon->y2 = screen_y - 0x68;
    polygon->x3 = 0x38;
    polygon->y3 = screen_y - 0x68;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[8187].p;
    GAME_LOAD(ordering_table->org)[8187].p = (unsigned int)polygon;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80069350
void MainSelDrawBoardModel(GsOT *ordering_tables, VECTOR *position, SVECTOR *rotation)
{
    GAME_FRAME(0x80069350, 2)
    short buffer_index;
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    MATRIX light_matrix;
    GAME_LOCAL(light_matrix, 1)

    buffer_index = PSYQ(GsGetActiveBuff)();
    MainSelSetModelLights((GsF_LIGHT *)GAME_GLOBAL(gMainSelBoardLights)[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)], 4);
    GAME_VAR(matrix) = GAME_GLOBAL(gIdentityMatrix);
    PSYQ(RotMatrix)(rotation, &GAME_VAR(matrix));
    PSYQ(TransMatrix)(&GAME_VAR(matrix), position);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardCoordinates))[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)].coord = GAME_VAR(matrix);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardCoordinates))[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)].flg = 0;
    PSYQ(GsGetLs)(&GAME_LOAD(GAME_GLOBAL(gMainSelBoardCoordinates))[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)], &GAME_VAR(light_matrix));
    PSYQ(GsSetLsMatrix)(&GAME_VAR(light_matrix));
    PSYQ(GsSetLightMatrix)(&GAME_VAR(light_matrix));
    PSYQ(GsSortObject4)(&GAME_LOAD(GAME_GLOBAL(gMainSelBoardObjects))[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)], &ordering_tables[buffer_index], 1,
                  GAME_LOAD((GameULong *)0x1F800000));
}

// FUNCTION: MAIN_SEL.BIN:0x80069534
int MainSelUpdateBoardTexture(short texture_mode)
{
    GAME_FRAME(0x80069534, 1)
    short result;
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    short steps;
    short word;
    short pixel;
    short step;
    int color;
    int delta;

    GAME_VAR(rectangle).x = 0x300;
    GAME_VAR(rectangle).y = 0x1C6;
    GAME_VAR(rectangle).h = 1;
    GAME_VAR(rectangle).w = 0x100;
    if (GAME_GLOBAL(gMainSelBoardTexturePhase) == 5) {
        PSYQ(StoreImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gMainSelBoardTextureBackup));
        PSYQ(DrawSync)(0);
        GAME_GLOBAL(gMainSelBoardTexturePhase) = 0;
    }
    if (texture_mode == 1) {
        steps = 4 - GAME_GLOBAL(gMainSelBoardTexturePhase);
    } else {
        steps = GAME_GLOBAL(gMainSelBoardTexturePhase);
    }
    for (word = 0; word < 256; word++) {
        GAME_GLOBAL(gMainSelBoardTextureBuffer)[word] = 0;
        for (pixel = 0; pixel < 2; pixel++) {
            color = GAME_GLOBAL(gMainSelBoardTextureBackup)[word] << (pixel * 16);
            if (color & 0xFFFF0000) {
                color &= 0x7C000000;
                delta = -color / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                GAME_GLOBAL(gMainSelBoardTextureBuffer)[word] |= (color & 0x7C000000) >> (pixel * 16);
                color = (GAME_GLOBAL(gMainSelBoardTextureBackup)[word] << (pixel * 16)) & 0x03E00000;
                delta = (0x02000000 - color) / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                GAME_GLOBAL(gMainSelBoardTextureBuffer)[word] |= (color & 0x03E00000) >> (pixel * 16);
                color = (GAME_GLOBAL(gMainSelBoardTextureBackup)[word] << (pixel * 16)) & 0x001F0000;
                delta = -color / 4;
                for (step = 0; step < steps; step++) {
                    color += delta;
                }
                GAME_GLOBAL(gMainSelBoardTextureBuffer)[word] |= (color & 0x001F0000) >> (pixel * 16);
            }
        }
    }
    GAME_GLOBAL(gMainSelBoardTexturePhase)++;
    if (GAME_GLOBAL(gMainSelBoardTexturePhase) >= 5) {
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gMainSelBoardTextureBackup));
        result = 0;
    } else {
        PSYQ(LoadImage)(&GAME_VAR(rectangle), GAME_GLOBAL(gMainSelBoardTextureBuffer));
        result = texture_mode;
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x80069814
void MainSelSetModelLights(GsF_LIGHT *lights, short ambient_divisor)
{
    GAME_FRAME(0x80069814, 0)
    short light_index;
    int ambient;

    light_index = 0;
    do {
        PSYQ(GsSetFlatLight)(light_index, &lights[light_index]);
        light_index++;
    } while (light_index < 3);
    ambient = 0x1000 / ambient_divisor;
    PSYQ(GsSetAmbient)(ambient, ambient, ambient);
}

// FUNCTION: MAIN_SEL.BIN:0x8006A660
void MainSelRunBoardSelection(GsOT *ordering_tables, short player_index)
{
    GAME_FRAME(0x8006A660, 0)
    short result;
    unsigned short selection;

    GAME_GLOBAL(gMainSelMeshPanelRect).x = 38;
    GAME_GLOBAL(gMainSelMeshPanelRect).y = -53;
    GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
    GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
    GAME_GLOBAL(gMainSelBoardChoice)[0] = (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board));
    GAME_GLOBAL(gMainSelBoardOption)[0] = (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].extra);
    GAME_GLOBAL(gMainSelBoardChoice)[1] = GAME_GLOBAL(gGameState).players[1].board;
    GAME_GLOBAL(gMainSelBoardOption)[1] = (*(struct SelectionHalfwords *)&GAME_GLOBAL(gGameState).players[1].board_option).high;
    for (;;) {
        GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 11);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x300, 0x1c3);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 71;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 71;
        if ((short)MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 0, 2, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(ordering_tables);
    }
    MainSelPresentSelectionFrame(ordering_tables);
    for (;;) {
        result = MainSelRunMeshSelectionTransition(ordering_tables, player_index);
        if (result == 0) {
            break;
        }
        result = MainSelRunMeshSelection(ordering_tables, player_index);
        if (result == 1) {
            break;
        }
    }
    if (result != 0) {
        (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) = GAME_GLOBAL(gMainSelBoardChoice)[0];
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].extra) = GAME_GLOBAL(gMainSelBoardOption)[0];
        GAME_GLOBAL(gGameState).players[1].board = GAME_GLOBAL(gMainSelBoardChoice)[1];
        (*(struct SelectionHalfwords *)&GAME_GLOBAL(gGameState).players[1].board_option).high = GAME_GLOBAL(gMainSelBoardOption)[1];
    }
    result = 0;
    selection = 11;
    GAME_GLOBAL(gMainSelMeshPanelRect).x = 38;
    GAME_GLOBAL(gMainSelMeshPanelRect).y = -53;
    GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
    GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
    for (;;) {
        GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), selection);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x300, 0x1c3);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 71;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 71;
        if (result != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(ordering_tables);
                return;
            }
        } else {
            result = MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 1, 2, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)));
        }
        MainSelPresentSelectionFrame(ordering_tables);
        if (result != 0) {
            selection = 8;
        }
    }
}
// FUNCTION: MAIN_SEL.BIN:0x8006AA78
void MainSelInitializeSelectionMesh(GameULong *assets)
{
    GAME_FRAME(0x8006AA78, 3)
    SelectionVertexTable vertices;
    GAME_LOCAL(vertices, 0)
    SelectionQuadTable quads;
    GAME_LOCAL(quads, 1)
    SelectionQuadPairs pairs;
    GAME_LOCAL(pairs, 2)
    short mesh_vertex_position_index;
    short inner_index;
    int color64;
    int color127;
    int code;
    GameULong *buffer;

    GAME_VAR(vertices) = GAME_GLOBAL(gMainSelMeshVertices);
    GAME_VAR(quads) = GAME_GLOBAL(gMainSelMeshQuads);
    GAME_VAR(pairs) = GAME_GLOBAL(gMainSelMeshQuadPairs);
    for (mesh_vertex_position_index = 0; mesh_vertex_position_index < 6; mesh_vertex_position_index++) {
        GAME_GLOBAL(gMainSelMeshVertexPositions)[mesh_vertex_position_index][0] = GAME_VAR(vertices).values[mesh_vertex_position_index][0];
        GAME_GLOBAL(gMainSelMeshVertexPositions)[mesh_vertex_position_index][1] = GAME_VAR(vertices).values[mesh_vertex_position_index][1];
        GAME_GLOBAL(gMainSelMeshVertexPositions)[mesh_vertex_position_index][2] = GAME_VAR(vertices).values[mesh_vertex_position_index][2];
    }
    color64 = 64;
    color127 = 127;
    code = 96;
    GAME_GLOBAL(gMainSelMeshTint1Red) = color64;
    GAME_GLOBAL(gMainSelMeshTint2Red) = 0;
    GAME_GLOBAL(gMainSelMeshTint1Green) = color127;
    GAME_GLOBAL(gMainSelMeshTint3Red) = code;
    GAME_GLOBAL(gMainSelMeshTint3Blue) = code;
    GAME_GLOBAL(gMainSelMeshTint2Green) = 0;
    GAME_GLOBAL(gMainSelMeshTint1Blue) = color127;
    GAME_GLOBAL(gMainSelMeshTint2Blue) = color127;
    GAME_GLOBAL(gMainSelMeshTint4Red) = 0;
    GAME_GLOBAL(gMainSelMeshTint3Green) = color127;
    GAME_GLOBAL(gMainSelMeshTint4Green) = color127;
    GAME_GLOBAL(gMainSelMeshTint4Blue) = 0;
    GAME_GLOBAL(gMainSelMeshTint5Red) = 192;
    GAME_GLOBAL(gMainSelMeshTint6Red) = color127;
    GAME_GLOBAL(gMainSelMeshTint5Green) = color64;
    GAME_GLOBAL(gMainSelMeshTint6Green) = 0;
    GAME_GLOBAL(gMainSelMeshTint5Blue) = color64;
    GAME_GLOBAL(gMainSelMeshTint6Blue) = 0;
    for (mesh_vertex_position_index = 0; mesh_vertex_position_index < 3; mesh_vertex_position_index++) {
        for (inner_index = 0; inner_index < 4; inner_index++) {
            GAME_GLOBAL(gMainSelMeshQuadVertices)[mesh_vertex_position_index][inner_index][0] = GAME_VAR(quads).values[mesh_vertex_position_index][inner_index][0];
            GAME_GLOBAL(gMainSelMeshQuadVertices)[mesh_vertex_position_index][inner_index][1] = GAME_VAR(quads).values[mesh_vertex_position_index][inner_index][1];
            GAME_GLOBAL(gMainSelMeshQuadVertices)[mesh_vertex_position_index][inner_index][2] = GAME_VAR(quads).values[mesh_vertex_position_index][inner_index][2];
        }
        GAME_GLOBAL(gMainSelMeshPairs)[mesh_vertex_position_index][0] = GAME_VAR(pairs).values[mesh_vertex_position_index][0];
        GAME_GLOBAL(gMainSelMeshPairs)[mesh_vertex_position_index][1] = GAME_VAR(pairs).values[mesh_vertex_position_index][1];
    }
    GAME_GLOBAL(gMainSelFirstMeshIndex)[1] = 1;
    GAME_GLOBAL(gMainSelFirstMeshIndex)[0] = 0;
    GAME_GLOBAL(gMainSelFirstMeshIndex)[2] = 2;
    /* The legacy setup touches 22 contiguous slots, including the triangle pointer. */
    for (mesh_vertex_position_index = 0; mesh_vertex_position_index < 22; mesh_vertex_position_index++) {
        (*GAME_LOAD((GameULong * GAME_PTR *)((GameULong)GAME_GLOBAL(gMainSelMeshBuffers) + mesh_vertex_position_index * sizeof(GamePtr)))) = AllocateFromHeapStart(0x2300);
        GAME_GLOBAL(gMainSelMeshTriangleCounts)[mesh_vertex_position_index] = MainSelBuildSelectionMeshQuads(assets + assets[1], GAME_LOAD((*GAME_LOAD((GameULong * GAME_PTR *)((GameULong)GAME_GLOBAL(gMainSelMeshBuffers) + mesh_vertex_position_index * sizeof(GamePtr))))), mesh_vertex_position_index);
    }
    buffer = AllocateFromHeapStart(0x1b80);
    GAME_GLOBAL(gMainSelFirstTriangleBuffer) = buffer;
    GAME_GLOBAL(gMainSelMeshTriangleCounts)[21] = MainSelReadModelTriangles(assets + *(int *)((char *)assets + 8), buffer, 21);
    buffer = AllocateFromHeapStart(0x1b80);
    GAME_GLOBAL(gMainSelSecondMeshBuffer) = buffer;
    GAME_GLOBAL(gMainSelSecondMeshQuadCount) = MainSelReadModelTriangles(assets + *(int *)((char *)assets + 12), buffer, 22);
    if ((GAME_GLOBAL(gGameState).mode == 2 || GAME_GLOBAL(gGameState).mode == 5 || (unsigned int)(GAME_GLOBAL(gGameState).mode - 7) < 2) && GAME_GLOBAL(gGameState).audio.music_volume != -1) {
        GAME_GLOBAL(gMainSelThirdMeshBuffer) = AllocateFromHeapStart(0x2300);
        GAME_GLOBAL(gMainSelThirdMeshQuadCount) = MainSelReadModelQuads(assets + assets[4], GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)));
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8006CB9C
short MainSelRunMeshSelection(GsOT *ordering_tables, short player_index)
{
    GAME_FRAME(0x8006CB9C, 6)
    POLY_FT4 *quad;
    short vertices[6][3];
    GAME_LOCAL(vertices, 0)
    SelectionMotionWeights weights = GAME_GLOBAL(gMainSelMotionWeights);
    GAME_COPY(weights, 1)
    SelectionMotionDeltas deltas = GAME_GLOBAL(gMainSelMotionDeltas);
    GAME_COPY(deltas, 2)
    VECTOR position;
    GAME_LOCAL(position, 3)
    SVECTOR rotation;
    GAME_LOCAL(rotation, 4)
    SVECTOR scale;
    GAME_LOCAL(scale, 5)
    short result;
    short first;
    short motion;
    short frame;
    short mesh_pair_index;

    GAME_VAR(rotation).vx = 0;
    GAME_VAR(rotation).vy = 0;
    GAME_VAR(rotation).vz = 0;
    GAME_VAR(scale).vx = 0;
    GAME_VAR(scale).vy = 0;
    GAME_VAR(scale).vz = 256;
    for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
        GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][0] = GAME_GLOBAL(gMainSelMeshVertexPositions)[mesh_pair_index][0];
        GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][1] = GAME_GLOBAL(gMainSelMeshVertexPositions)[mesh_pair_index][1];
        GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][2] = GAME_GLOBAL(gMainSelMeshVertexPositions)[mesh_pair_index][2];
    }
    motion = 0;
    frame = 0;
    result = 0;
    first = (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6;
    while (1) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) != 23 && *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) < 18)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshSelection(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 10);
        if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) == 23)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 88, 10);
        else
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 88, 10, (short)(*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) % 4));
        GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshLabel(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 64, 10, *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4);
        for (mesh_pair_index = 0; mesh_pair_index < 3; mesh_pair_index++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][0], GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][1], *(GAME_GLOBAL(gMainSelFirstMeshIndex) + mesh_pair_index));
            GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][0], GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][1],
                (short)(GAME_GLOBAL(gMainSelMeshQuadVertices)[*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4][(short)(*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) % 4)][mesh_pair_index] * 9),
                1, &GAME_GLOBAL(gMainSelMeshTint1Red) + mesh_pair_index * 8);
        }
        for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
            if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) == 23) {
                GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][0];
                GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][1];
                GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][2];
                MainSelDrawSelectionMesh(ordering_tables, 50, *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index), player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) >= 18) {
                GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][0];
                GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][1];
                GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][2];
                MainSelDrawSelectionMesh(ordering_tables, 50, *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 + 18, player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            GAME_VAR(position).vx = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][0];
            GAME_VAR(position).vy = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][1];
            GAME_VAR(position).vz = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][2];
                MainSelDrawSelectionMesh(ordering_tables, 50, (short)((*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6 + *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6), player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
        }
        if (result != 0) {
            GAME_GLOBAL(gPacketCursor) = MainSelAppendMeshSelectionHeader(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 24, 10);
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshHeading(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(ordering_tables);
                break;
            }
        } else {
            quad = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
            GAME_GLOBAL(gPacketCursor) = (PACKET *)(quad + 1);
            GAME_GLOBAL(gMainSelBoardQuad) = quad;
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x360, 0x1c7);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 80;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 160;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 80;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 24;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 160;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 24;
            GAME_GLOBAL(gMainSelMeshPanelRect).x = -80;
            GAME_GLOBAL(gMainSelMeshPanelRect).y = -88;
            GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
            GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
            MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 1, 5, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)));
            quad = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
            GAME_GLOBAL(gPacketCursor) = (PACKET *)(quad + 1);
            GAME_GLOBAL(gMainSelBoardQuad) = quad;
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x300, 0x1c3);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 40;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 119;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 40;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 71;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 119;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 71;
            GAME_GLOBAL(gMainSelMeshPanelRect).x = -144;
            GAME_GLOBAL(gMainSelMeshPanelRect).y = -96;
            GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
            GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
            result = MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 1, 2, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)));
        }
        MainSelPresentSelectionFrame(ordering_tables);
        GAME_VAR(rotation).vy += 96;
    }
    while (1) {
        MainSelScrollSelectionTexture();
        if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) != 23 && *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) < 18)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshSelection(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 10);
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gPacketCursor) = MainSelAppendMeshSelectionHeader(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 24, 10);
        GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshHeading(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
        if (motion == 0 && *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) < 18) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 120, 140, 0);
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 184, 140, 1);
        }
        if (GAME_GLOBAL(gGameState).mode == 3)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawExpandingSelection(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 32, 10, player_index, 1);
        if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) == 23)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 88, 10);
        else
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 88, 10, (short)(*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) % 4));
        GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshLabel(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 64, 10, *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4);
        for (mesh_pair_index = 0; mesh_pair_index < 3; mesh_pair_index++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][0], GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][1], *(GAME_GLOBAL(gMainSelFirstMeshIndex) + mesh_pair_index));
            GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][0], GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][1],
                (short)(GAME_GLOBAL(gMainSelMeshQuadVertices)[*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4][(short)(*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) % 4)][mesh_pair_index] * 9),
                1, &GAME_GLOBAL(gMainSelMeshTint1Red) + mesh_pair_index * 8);
        }
        for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
            if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) == 23) {
                GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][0];
                GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][1];
                GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][2];
                MainSelDrawSelectionMesh(ordering_tables, 127, *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index), player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) >= 18) {
                GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][0];
                GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][1];
                GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][2];
                MainSelDrawSelectionMesh(ordering_tables, 127, *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 + 18, player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            GAME_VAR(position).vx = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][0];
            GAME_VAR(position).vy = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][1];
            GAME_VAR(position).vz = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][2];
            if (mesh_pair_index == 0 && motion == 0)
                MainSelDrawSelectionMesh(ordering_tables, 127, (short)(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) % 6 + *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6), player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
            else
                MainSelDrawSelectionMesh(ordering_tables, 50, (short)((*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6 + *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6), player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
        }
        MainSelPresentSelectionFrame(ordering_tables);
        GAME_VAR(rotation).vy += 96;
        if (motion != 0) {
            short (*step)[6][3] = GAME_VAR(deltas).values - 1;
            for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
                int delta_offset = motion * 36;
                GAME_VAR(vertices)[(first + mesh_pair_index) % 6][0] += GAME_VAR(weights).values[frame] * ((short (*)[3])((char *)step + delta_offset))[mesh_pair_index][0] * 32;
                GAME_VAR(vertices)[(first + mesh_pair_index) % 6][1] += GAME_VAR(weights).values[frame] * ((short (*)[3])((char *)step + delta_offset))[mesh_pair_index][1] * 5;
                GAME_VAR(vertices)[(first + mesh_pair_index) % 6][2] += GAME_VAR(weights).values[frame] * ((short (*)[3])((char *)step + delta_offset))[mesh_pair_index][2] * 20;
            }
            frame++;
            if (frame == 10) {
                if (motion == 1) {
                    (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index))++;
                    if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) > *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6 + 5)
                        *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) = *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6;
                    first++;
                    if (first > 5) first = 0;
                } else {
                    (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index))--;
                    if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) < *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6)
                        *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) = *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6 + 5;
                    first--;
                    if (first < 0) first = 5;
                }
                motion = 0;
                frame = 0;
            }
        } else {
            if (GAME_GLOBAL(gGameState).mode == 3 && player_index == 1) {
                GAME_GLOBAL(gMainSelFirstPressedButtons) = GAME_GLOBAL(gMainSelSecondPressedButtons);
                GAME_GLOBAL(gMainSelFirstButtons) = GAME_GLOBAL(gMainSelSecondButtons);
                GAME_GLOBAL(gMainSelFirstRepeatedButtons) = GAME_GLOBAL(gMainSelSecondRepeatedButtons);
            }
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
                PlaySample(4, 127);
                result = 1;
                break;
            }
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
                PlaySample(5, 127);
                result = 0;
                break;
            }
            if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) < 18) {
                if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
                    PlaySample(3, 127);
                    motion = 2;
                } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
                    PlaySample(3, 127);
                    motion = 1;
                }
            }
        }
    }
    while (1) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) != 23 && *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) < 18)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshSelection(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 10);
        if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) == 23)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 88, 10);
        else
            GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 88, 10, (short)(*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) % 4));
        GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshLabel(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 32, 64, 10, *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4);
        for (mesh_pair_index = 0; mesh_pair_index < 3; mesh_pair_index++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][0], GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][1], *(GAME_GLOBAL(gMainSelFirstMeshIndex) + mesh_pair_index));
            GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][0], GAME_GLOBAL(gMainSelMeshPairs)[mesh_pair_index][1],
                (short)(GAME_GLOBAL(gMainSelMeshQuadVertices)[*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4][(short)(*(GAME_GLOBAL(gMainSelBoardChoice) + player_index) % 4)][mesh_pair_index] * 9),
                1, &GAME_GLOBAL(gMainSelMeshTint1Red) + mesh_pair_index * 8);
        }
        for (mesh_pair_index = 0; mesh_pair_index < 6; mesh_pair_index++) {
            if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) == 23) {
                GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][0];
                GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][1];
                GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][2];
                MainSelDrawSelectionMesh(ordering_tables, 50, *((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index), player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            if (*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) >= 18) {
                GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][0];
                GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][1];
                GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[0][2];
                MainSelDrawSelectionMesh(ordering_tables, 50, *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 + 18, player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            GAME_VAR(position).vx = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][0];
            GAME_VAR(position).vy = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][1];
            GAME_VAR(position).vz = GAME_VAR(vertices)[(*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6][2];
                MainSelDrawSelectionMesh(ordering_tables, 50, (short)((*((short *)GAME_GLOBAL(gMainSelBoardOption) + player_index) + mesh_pair_index) % 6 + *(GAME_GLOBAL(gMainSelBoardChoice) + player_index) / 4 * 6), player_index, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
        }
            quad = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
            GAME_GLOBAL(gPacketCursor) = (PACKET *)(quad + 1);
            GAME_GLOBAL(gMainSelBoardQuad) = quad;
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x360, 0x1c7);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 80;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 160;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 80;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 24;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 160;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 24;
            GAME_GLOBAL(gMainSelMeshPanelRect).x = -80;
            GAME_GLOBAL(gMainSelMeshPanelRect).y = -88;
            GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
            GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
            MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 0, 5, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)));
            quad = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
            GAME_GLOBAL(gPacketCursor) = (PACKET *)(quad + 1);
            GAME_GLOBAL(gMainSelBoardQuad) = quad;
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x300, 0x1c3);
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 40;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 119;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 40;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 71;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 119;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 71;
            GAME_GLOBAL(gMainSelMeshPanelRect).x = -144;
            GAME_GLOBAL(gMainSelMeshPanelRect).y = -96;
            GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
            GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
        if ((short)MainSelAnimateSelectionQuad(ordering_tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 0, 2, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))) != 0) break;
        MainSelPresentSelectionFrame(ordering_tables);
        GAME_VAR(rotation).vy += 96;
    }
    MainSelPresentSelectionFrame(ordering_tables);
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8006E608
POLY_FT4 *MainSelDrawMeshVariant(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short variant)
{
    GAME_FRAME(0x8006E608, 10)
    short page_x[4];
    GAME_LOCAL(page_x, 0)
    short page_y[4];
    GAME_LOCAL(page_y, 1)
    short clut_x[4];
    GAME_LOCAL(clut_x, 2)
    short clut_y[4];
    GAME_LOCAL(clut_y, 3)
    short texture_u[4];
    GAME_LOCAL(texture_u, 4)
    short texture_v[4];
    GAME_LOCAL(texture_v, 5)
    short x[4];
    GAME_LOCAL(x, 6)
    short y[4];
    GAME_LOCAL(y, 7)
    short width[4];
    GAME_LOCAL(width, 8)
    short height[4];
    GAME_LOCAL(height, 9)
    short buffer_index;
    short texture_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(page_x)[0] = 0x200;
    GAME_VAR(page_y)[0] = 0x100;
    GAME_VAR(clut_x)[0] = 0x350;
    GAME_VAR(clut_y)[0] = 0x1c7;
    GAME_VAR(texture_u)[0] = 0xd0;
    GAME_VAR(texture_v)[0] = 0x40;
    GAME_VAR(x)[0] = 0x1f;
    GAME_VAR(y)[0] = -0x44;
    GAME_VAR(width)[0] = 0x30;
    GAME_VAR(height)[0] = 0x80;
    GAME_VAR(page_x)[1] = 0x240;
    GAME_VAR(page_y)[1] = 0x100;
    GAME_VAR(clut_x)[1] = 0x350;
    GAME_VAR(clut_y)[1] = 0x1c7;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 0;
    GAME_VAR(x)[1] = 0x4f;
    GAME_VAR(y)[1] = -0x44;
    GAME_VAR(width)[1] = 0x50;
    GAME_VAR(height)[1] = 0x80;
    buffer_index = PSYQ(GsGetActiveBuff)();
    texture_index = 0;
    do {
        GAME_GLOBAL(gMainSelBoardQuad) = textured_quad_cursor++;
        *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
        polygon->x0 = GAME_VAR(x)[texture_index];
        polygon->y0 = GAME_VAR(y)[texture_index];
        polygon->x1 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->y1 = GAME_VAR(y)[texture_index];
        polygon->x2 = GAME_VAR(x)[texture_index];
        polygon->y2 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        polygon->x3 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        polygon->y3 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        if (variant == 3 || variant == 10) {
            polygon->code &= ~2;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->r0 = 127;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
        } else if (variant == 11) {
            polygon->code |= 2;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->r0 = 50;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 50;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 50;
        } else {
            polygon->code |= 2;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->r0 = 76;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
            GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
        }
        ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
        ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8190].p;
        GAME_LOAD(ordering_table->org)[8190].p = (unsigned int)linked;
        texture_index++;
    } while (texture_index < 2);
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006EE24
PACKET *MainSelDrawMeshHeading(GsOT *ordering_tables, PACKET *packet_cursor)
{
    GAME_FRAME(0x8006EE24, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x360, 0x1c7);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 80;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 160;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 80;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 24;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 160;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 24;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    polygon->x0 = -80;
    polygon->y0 = -88;
    polygon->x1 = 0;
    polygon->y1 = -88;
    polygon->x2 = -80;
    polygon->y2 = -64;
    polygon->x3 = 0;
    polygon->y3 = -64;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->r0 = 127;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8184].p;
    GAME_LOAD(ordering_table->org)[8184].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006F934
POLY_FT4 *MainSelDrawRightPlayerIcon(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short player_index,
                       short screen_x, short screen_y, short icon_mode, unsigned short variant)
{
    GAME_FRAME(0x8006F934, 2)
    short texture_u[4];
    GAME_LOCAL(texture_u, 0)
    short texture_v[4];
    GAME_LOCAL(texture_v, 1)
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(texture_u)[0] = 0x60;
    GAME_VAR(texture_v)[0] = 0x70;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 0x80;
    GAME_VAR(texture_u)[2] = 0x20;
    GAME_VAR(texture_v)[2] = 0x80;
    GAME_VAR(texture_u)[3] = 0x40;
    GAME_VAR(texture_v)[3] = 0x80;
    if (*(short *)((unsigned char *)&(*(short *)&GAME_GLOBAL(gGameState)) + player_index * 10) > 4) {
        variant = 3;
    }
    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelBoardQuad) = textured_quad_cursor;
    textured_quad_cursor++;
    *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x370, 0x1cf);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = GAME_VAR(texture_u)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = GAME_VAR(texture_v)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = GAME_VAR(texture_u)[(short)variant] + 32;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = GAME_VAR(texture_v)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = GAME_VAR(texture_u)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = GAME_VAR(texture_v)[(short)variant] + 16;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = GAME_VAR(texture_u)[(short)variant] + 32;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = GAME_VAR(texture_v)[(short)variant] + 16;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[8186].p;
    GAME_LOAD(ordering_table->org)[8186].p = (unsigned int)linked;
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006FBF8
POLY_FT4 *MainSelDrawLeftPlayerIcon(GsOT *ordering_tables, POLY_FT4 *textured_quad_cursor, short player_index,
                       short screen_x, short screen_y, short icon_mode, unsigned short variant)
{
    GAME_FRAME(0x8006FBF8, 2)
    short texture_u[8];
    GAME_LOCAL(texture_u, 0)
    short texture_v[8];
    GAME_LOCAL(texture_v, 1)
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0x70;
    GAME_VAR(texture_u)[1] = 0x40;
    GAME_VAR(texture_v)[1] = 0x70;
    GAME_VAR(texture_u)[2] = 0x20;
    GAME_VAR(texture_v)[2] = 0x70;
    GAME_VAR(texture_u)[3] = 0xe0;
    GAME_VAR(texture_v)[3] = 0xb0;
    GAME_VAR(texture_u)[4] = 0xe0;
    GAME_VAR(texture_v)[4] = 0xc0;
    if (*(short *)((unsigned char *)&(*(short *)&GAME_GLOBAL(gGameState)) + player_index * 10) == 5) {
        variant = 3;
    }
    if (*(short *)((unsigned char *)&(*(short *)&GAME_GLOBAL(gGameState)) + player_index * 10) == 6) {
        variant = 4;
    }
    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelBoardQuad) = textured_quad_cursor;
    textured_quad_cursor++;
    *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x370, 0x1cf);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = GAME_VAR(texture_u)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = GAME_VAR(texture_v)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = GAME_VAR(texture_u)[(short)variant] + 31;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = GAME_VAR(texture_v)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = GAME_VAR(texture_u)[(short)variant];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = GAME_VAR(texture_v)[(short)variant] + 15;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = GAME_VAR(texture_u)[(short)variant] + 31;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = GAME_VAR(texture_v)[(short)variant] + 15;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
    } else if (icon_mode == 11) {
        polygon->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 50;
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[15].p;
    GAME_LOAD(ordering_table->org)[15].p = (unsigned int)linked;
    return textured_quad_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006FEE4
PACKET *MainSelDrawMeshItem(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y,
                      short selection, short item)
{
    GAME_FRAME(0x8006FEE4, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x140, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x3c0, 0x1c7);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = item * 64;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 240;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = item * 64 + 63;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 240;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = item * 64;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 255;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = item * 64 + 63;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 255;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 50;
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[5].p;
    GAME_LOAD(ordering_table->org)[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80070118
PACKET *MainSelDrawMeshLabel(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y,
                      short selection, short item)
{
    GAME_FRAME(0x80070118, 4)
    short clut_x[3];
    GAME_LOCAL(clut_x, 0)
    short clut_y[3];
    GAME_LOCAL(clut_y, 1)
    short texture_u[3];
    GAME_LOCAL(texture_u, 2)
    short texture_v[3];
    GAME_LOCAL(texture_v, 3)
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    GAME_VAR(clut_x)[0] = 0x380;
    GAME_VAR(clut_y)[0] = 0x1c7;
    GAME_VAR(clut_x)[1] = 0x3a0;
    GAME_VAR(clut_y)[1] = 0x1c7;
    GAME_VAR(clut_x)[2] = 0x390;
    GAME_VAR(clut_y)[2] = 0x1c7;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0xd0;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 0xe8;
    GAME_VAR(texture_u)[2] = 0x70;
    GAME_VAR(texture_v)[2] = 0xd0;
    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[item], GAME_VAR(clut_y)[item]);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = GAME_VAR(texture_u)[item];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = GAME_VAR(texture_v)[item];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = GAME_VAR(texture_u)[item] + 111;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = GAME_VAR(texture_v)[item];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = GAME_VAR(texture_u)[item];
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = GAME_VAR(texture_v)[item] + 23;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = GAME_VAR(texture_u)[item] + 111;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = GAME_VAR(texture_v)[item] + 23;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 50;
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[5].p;
    GAME_LOAD(ordering_table->org)[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800703CC
PACKET *MainSelDrawMeshMarker(GsOT *ordering_tables, PACKET *packet_cursor, short screen_x, short screen_y,
                      short selection)
{
    GAME_FRAME(0x800703CC, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x180, 0);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x340, 0x1d2);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 128;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 240;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 191;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 240;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 128;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 255;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 191;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 255;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 50;
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[5].p;
    GAME_LOAD(ordering_table->org)[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80070AB8
short MainSelReadModelTriangles(GameULong *model, GameULong *buffer, int unused_index)
{
    GAME_FRAME(0x80070AB8, 1)
    int triangle_count;
    int triangle_index;
    TMD_PRIM primitive;
    GAME_LOCAL(primitive, 0)
    SelectionTexturedTriangle *triangle;

    triangle = (SelectionTexturedTriangle *)buffer;
    triangle_count = PSYQ(OpenTMD)(model, 0);
    if (triangle_count > 80) {
        triangle_count = 80;
    }
    for (triangle_index = 0; triangle_index < triangle_count; triangle_index++) {
        if (GAME_LOAD(PSYQ(ReadTMD)(&GAME_VAR(primitive))) == 0) {
            break;
        }
        ((PrimitiveTag *)&triangle->polygons[0])->length = 7;
        triangle->polygons[0].code = 0x24;
        ((PrimitiveTag *)&triangle->polygons[1])->length = 7;
        triangle->polygons[1].code = 0x24;
        triangle->polygons[0].tpage = GAME_VAR(primitive).tpage;
        triangle->polygons[1].tpage = GAME_VAR(primitive).tpage;
        triangle->polygons[0].clut = GAME_VAR(primitive).clut;
        triangle->polygons[1].clut = GAME_VAR(primitive).clut;
        triangle->polygons[0].u0 = GAME_VAR(primitive).u0;
        triangle->polygons[0].sdk_unnamed_2 = GAME_VAR(primitive).sdk_unnamed_2;
        triangle->polygons[0].u1 = GAME_VAR(primitive).u1;
        triangle->polygons[0].sdk_unnamed_3 = GAME_VAR(primitive).sdk_unnamed_3;
        triangle->polygons[0].u2 = GAME_VAR(primitive).u2;
        triangle->polygons[0].v2 = GAME_VAR(primitive).v2;
        triangle->polygons[1].u0 = GAME_VAR(primitive).u0;
        triangle->polygons[1].sdk_unnamed_2 = GAME_VAR(primitive).sdk_unnamed_2;
        triangle->polygons[1].u1 = GAME_VAR(primitive).u1;
        triangle->polygons[1].sdk_unnamed_3 = GAME_VAR(primitive).sdk_unnamed_3;
        triangle->polygons[1].u2 = GAME_VAR(primitive).u2;
        triangle->polygons[1].v2 = GAME_VAR(primitive).v2;
        triangle->vertices[0].vx = GAME_VAR(primitive).x0.vx;
        triangle->vertices[0].vy = GAME_VAR(primitive).x0.vy;
        triangle->vertices[0].vz = GAME_VAR(primitive).x0.vz;
        triangle->vertices[1].vx = GAME_VAR(primitive).x1.vx;
        triangle->vertices[1].vy = GAME_VAR(primitive).x1.vy;
        triangle->vertices[1].vz = GAME_VAR(primitive).x1.vz;
        triangle->vertices[2].vx = GAME_VAR(primitive).x2.vx;
        triangle->vertices[2].vy = GAME_VAR(primitive).x2.vy;
        triangle->vertices[2].vz = GAME_VAR(primitive).x2.vz;
        triangle++;
    }
    return triangle_count;
}

// FUNCTION: MAIN_SEL.BIN:0x80070C8C
short MainSelReadModelQuads(GameULong *model, GameULong *buffer)
{
    GAME_FRAME(0x80070C8C, 1)
    int quad_count;
    int quad_index;
    TMD_PRIM primitive;
    GAME_LOCAL(primitive, 0)
    SelectionTexturedQuad *quad;

    quad = (SelectionTexturedQuad *)buffer;
    quad_count = PSYQ(OpenTMD)(model, 0);
    if (quad_count > 80) {
        quad_count = 80;
    }
    for (quad_index = 0; quad_index < quad_count; quad_index++) {
        if (GAME_LOAD(PSYQ(ReadTMD)(&GAME_VAR(primitive))) == 0) {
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
        quad->polygons[0].tpage = GAME_VAR(primitive).tpage;
        quad->polygons[1].tpage = GAME_VAR(primitive).tpage;
        quad->polygons[0].clut = GAME_VAR(primitive).clut;
        quad->polygons[1].clut = GAME_VAR(primitive).clut;
        quad->polygons[0].u0 = GAME_VAR(primitive).u0;
        quad->polygons[0].v0 = GAME_VAR(primitive).sdk_unnamed_2;
        quad->polygons[0].u1 = GAME_VAR(primitive).u1;
        quad->polygons[0].v1 = GAME_VAR(primitive).sdk_unnamed_3;
        quad->polygons[0].u2 = GAME_VAR(primitive).u2;
        quad->polygons[0].v2 = GAME_VAR(primitive).v2;
        quad->polygons[0].u3 = GAME_VAR(primitive).u3;
        quad->polygons[0].v3 = GAME_VAR(primitive).v3;
        quad->polygons[1].u0 = GAME_VAR(primitive).u0;
        quad->polygons[1].v0 = GAME_VAR(primitive).sdk_unnamed_2;
        quad->polygons[1].u1 = GAME_VAR(primitive).u1;
        quad->polygons[1].v1 = GAME_VAR(primitive).sdk_unnamed_3;
        quad->polygons[1].u2 = GAME_VAR(primitive).u2;
        quad->polygons[1].v2 = GAME_VAR(primitive).v2;
        quad->polygons[1].u3 = GAME_VAR(primitive).u3;
        quad->polygons[1].v3 = GAME_VAR(primitive).v3;
        quad->vertices[0].vx = GAME_VAR(primitive).x0.vx;
        quad->vertices[0].vy = GAME_VAR(primitive).x0.vy;
        quad->vertices[0].vz = GAME_VAR(primitive).x0.vz;
        quad->vertices[1].vx = GAME_VAR(primitive).x1.vx;
        quad->vertices[1].vy = GAME_VAR(primitive).x1.vy;
        quad->vertices[1].vz = GAME_VAR(primitive).x1.vz;
        quad->vertices[2].vx = GAME_VAR(primitive).x2.vx;
        quad->vertices[2].vy = GAME_VAR(primitive).x2.vy;
        quad->vertices[2].vz = GAME_VAR(primitive).x2.vz;
        quad->vertices[3].vx = GAME_VAR(primitive).x3.vx;
        quad->vertices[3].vy = GAME_VAR(primitive).x3.vy;
        quad->vertices[3].vz = GAME_VAR(primitive).x3.vz;
        quad++;
    }
    return quad_count;
}

// FUNCTION: MAIN_SEL.BIN:0x80070EEC
PACKET *MainSelDrawMeshSelection(GsOT *ordering_tables, PACKET *packet_cursor, short selection)
{
    GAME_FRAME(0x80070EEC, 0)
    short buffer_index;
    POLY_FT4 *polygon;
    POLY_FT4 *linked;
    GsOT *ordering_table;

    buffer_index = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)packet_cursor;
    packet_cursor += sizeof(POLY_FT4);
    *((unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)) + 3) = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x300, 0x1d5);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 72;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 127;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 72;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 135;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 127;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 135;
    polygon = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
    } else if (selection == 11) {
        polygon->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 50;
    } else {
        polygon->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
    }
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    linked = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    ((PrimitiveTag *)linked)->address = GAME_LOAD(ordering_table->org)[5].p;
    GAME_LOAD(ordering_table->org)[5].p = (unsigned int)linked;
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80071A94
void MainSelRunSelectionMenu(GsOT *ordering_tables)
{
    GAME_FRAME(0x80071A94, 0)
    short playing = 0;
    unsigned short original;
    /* The selection halfword lies two bytes before the shared mode word. */
    short *selection = (short *)&GAME_GLOBAL(gGameState).mode;

    if ((unsigned int)(*(int *)selection - 2) < 2 || *(int *)selection == 4) {
        /* Pinned halfword access to gGameState.unknown_16. */
        original = *GAME_LOAD((unsigned short *)0x800570DE);
        StopCdAudio();
        selection--;
        while (1) {
            PACKET *packet_cursor;
            int current;

            MainSelScrollSelectionTexture();
            packet_cursor = MainSelDrawSelectionScreen(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 13);
            current = *selection;
            GAME_GLOBAL(gPacketCursor) = packet_cursor;
            if (current != 10) {
                GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 236, 188, 1);
            }
            if (*selection != 0) {
                GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 76, 188, 0);
            }
            MainSelPresentSelectionFrame(ordering_tables);
            if (*(int *)(selection + 1) == 3) {
                GAME_GLOBAL(gMainSelFirstPressedButtons) |= GAME_GLOBAL(gMainSelSecondPressedButtons);
                GAME_GLOBAL(gMainSelFirstButtons) |= GAME_GLOBAL(gMainSelSecondButtons);
                GAME_GLOBAL(gMainSelFirstRepeatedButtons) |= GAME_GLOBAL(gMainSelSecondRepeatedButtons);
            }
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
                PlaySample(5, 127);
                *selection = original;
                break;
            }
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
                if (playing || *selection == 10) {
                    PlaySample(4, 127);
                    break;
                }
                PlaySample(4, 127);
                PlayCdAudioTrack(*selection + 4, 2);
                playing = 1;
            }
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
                if (*selection != 0) {
                    (*selection)--;
                    PlaySample(3, 127);
                }
                playing = 0;
            } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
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
    GAME_FRAME(0x800733FC, 0)
    short result = selection;
    short *option;

    if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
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
    if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
        if (selection & 0x100) {
            selection &= 0xf;
            result = selection;
            if (selection == 2) {
                switch (GAME_GLOBAL(gMainSelSelectionPage)) {
                case 0:
                case 1:
                    result = -3;
                    break;
                case 2:
                    if (*GAME_LOAD(GAME_GLOBAL(gMainSelSelectionMode)) == 0) {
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
            if ((unsigned int)(GAME_GLOBAL(gGameState).mode - 3) < 2) {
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
    if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x1000) {
        if (selection & 0x100) {
            if ((selection & 0xf) == 1) {
                option = &GAME_GLOBAL(gGameState).options[0];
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
    if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x4000) {
        if (selection & 0x100) {
            if ((selection & 0xf) == 1) {
                option = &GAME_GLOBAL(gGameState).options[0];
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
    if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
        if (selection & 0x100) {
            switch (selection & 0xf) {
            case 0:
                option = &GAME_GLOBAL(gGameState).options[2];
                if (*option != 0) {
                    PlaySample(3, 0x7f);
                    *option = 0;
                }
                break;
            case 1:
                option = &GAME_GLOBAL(gGameState).options[0];
                if (*option == 1 || *option == 3) {
                    PlaySample(3, 0x7f);
                    --*option;
                }
                break;
            case 2:
                if (GAME_GLOBAL(gMainSelSelectionPage) > 0) {
                    PlaySample(3, 0x7f);
                    --GAME_GLOBAL(gMainSelSelectionPage);
                }
                break;
            case 3:
                option = &GAME_GLOBAL(gGameState).options[1];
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
    if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
        if (selection & 0x100) {
            switch (selection & 0xf) {
            case 0:
                option = &GAME_GLOBAL(gGameState).options[2];
                if (*option == 0) {
                    PlaySample(3, 0x7f);
                    ++*option;
                }
                break;
            case 1:
                option = &GAME_GLOBAL(gGameState).options[0];
                if (*option == 0 || *option == 2) {
                    PlaySample(3, 0x7f);
                    ++*option;
                }
                break;
            case 2:
                if (GAME_GLOBAL(gMainSelSelectionPage) < 2) {
                    PlaySample(3, 0x7f);
                    ++GAME_GLOBAL(gMainSelSelectionPage);
                }
                break;
            case 3:
                option = &GAME_GLOBAL(gGameState).options[1];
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
    GAME_FRAME(0x80073C78, 1)
    SelectionCardMessages messages = GAME_GLOBAL(gMainSelGhostCardMessages);
    GAME_COPY(messages, 0)
    POLY_F4 *polygon;
    GsOT *ordering_table;
    short buffer_index;

    if (GAME_GLOBAL(gMainSelGhostRetryTimer) >= 5) {
        switch (*dialog_state) {
        case 2:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[0]), 20, 107, 1, 1);
            break;
        case 3:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[7]), 20, 107, 1, 1);
            break;
        case 4:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[6]), 20, 107, 1, 1);
            break;
        case 9:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[11]), 20, 107, 1, 1);
            break;
        case 5:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[5]), 20, 107, 1, 1);
            break;
        case 6:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[4]), 20, 107, 1, 1);
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelConfirmCancelText), 84, 121, 1, 1);
            packet_cursor = MainSelAppendButtonIcon(ordering_tables, packet_cursor, 132, 119, 64);
            packet_cursor = MainSelAppendButtonIcon(ordering_tables, packet_cursor, 212, 119, 48);
            break;
        case 7:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[10]), 20, 107, 1, 1);
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelConfirmCancelText), 84, 121, 1, 1);
            packet_cursor = MainSelAppendButtonIcon(ordering_tables, packet_cursor, 132, 119, 64);
            packet_cursor = MainSelAppendButtonIcon(ordering_tables, packet_cursor, 212, 119, 48);
            break;
        case 8:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[8]), 20, 107, 1, 1);
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelAnyButtonText), 20, 119, 1, 1);
            break;
        case -1:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[1]), 20, 107, 1, 1);
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelAnyButtonText), 20, 119, 1, 1);
            break;
        case -3:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[3]), 20, 107, 1, 1);
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelAnyButtonText), 20, 119, 1, 1);
            break;
        case -6:
        case -4:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[9]), 20, 107, 1, 1);
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelAnyButtonText), 20, 119, 1, 1);
            break;
        case -2:
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_LOAD(GAME_VAR(messages).text[2]), 20, 107, 1, 1);
            packet_cursor = MainSelAppendSelectionText(ordering_tables, packet_cursor, GAME_GLOBAL(gMainSelAnyButtonText), 20, 119, 1, 1);
            break;
        }
        ++GAME_GLOBAL(gMainSelGhostMessageTimer);
        if (GAME_GLOBAL(gMainSelGhostMessageTimer) >= 3) {
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 3;
        }
    } else {
        ++GAME_GLOBAL(gMainSelGhostRetryTimer);
        GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
    }
    buffer_index = PSYQ(GsGetActiveBuff)();
    polygon = (POLY_F4 *)packet_cursor;
    packet_cursor += sizeof(POLY_F4);
    *((unsigned char *)polygon + 3) = 5;
    polygon->code = 0x28;
    polygon->r0 = 0x85;
    polygon->g0 = 0xbf;
    polygon->b0 = 0xdd;
    polygon->code |= 2;
    polygon->x0 = -(GAME_GLOBAL(gMainSelGhostRetryTimer) * 30);
    polygon->y0 = -(GAME_GLOBAL(gMainSelGhostRetryTimer) * 3);
    polygon->x1 = GAME_GLOBAL(gMainSelGhostRetryTimer) * 30;
    polygon->y1 = -(GAME_GLOBAL(gMainSelGhostRetryTimer) * 3);
    polygon->x2 = -(GAME_GLOBAL(gMainSelGhostRetryTimer) * 30);
    polygon->y2 = GAME_GLOBAL(gMainSelGhostRetryTimer) * 3;
    polygon->x3 = GAME_GLOBAL(gMainSelGhostRetryTimer) * 30;
    polygon->y3 = GAME_GLOBAL(gMainSelGhostRetryTimer) * 3;
    ordering_table = GAME_LOAD((GsOT *)(buffer_index * sizeof(GsOT) + (unsigned int)ordering_tables));
    ((PrimitiveTag *)polygon)->address = GAME_LOAD(ordering_table->org)[5].p;
    GAME_LOAD(ordering_table->org)[5].p = (unsigned int)polygon;
    if (GAME_GLOBAL(gMainSelGhostMessageTimer) < 3) {
        return packet_cursor;
    }
    switch (*dialog_state) {
    case 2:
        GAME_GLOBAL(gMainSelGhostSlotMask) = ScanGhostSlots((unsigned int *)GAME_GLOBAL(gMainSelGhostSlotData));
        if (GAME_GLOBAL(gMainSelGhostSlotMask) == 0) {
            if (GAME_GLOBAL(gMainSelSelectionPage) == 0) {
                *dialog_state = 8;
            } else {
                *dialog_state = 0;
            }
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        } else if (GAME_GLOBAL(gMainSelGhostSlotMask) > 0) {
            *dialog_state = 0;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        } else {
            *dialog_state = GAME_GLOBAL(gMainSelGhostSlotMask);
            GAME_GLOBAL(gMainSelGhostSlotMask) = 0;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        }
        break;
    case 3:
        *dialog_state = ReadGhostSave(slot, (unsigned char *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionMode)));
        GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
        GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        break;
    case 4:
        *dialog_state = WriteGhostSave(slot, (CardGhostPayload *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionMode)), 0x3c90);
        if (*dialog_state >= 0) {
            GAME_GLOBAL(gMainSelGhostSlotMask) = ScanGhostSlots((unsigned int *)GAME_GLOBAL(gMainSelGhostSlotData));
            GAME_GLOBAL(gMainSelGhostDialogPhase) = 0;
            *dialog_state = 9;
        }
        GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
        GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        break;
    case 9:
        ++GAME_GLOBAL(gMainSelGhostDialogPhase);
        if (GAME_GLOBAL(gMainSelGhostDialogPhase) >= 31) {
            *dialog_state = 0;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        } else {
            *dialog_state = 9;
        }
        break;
    case 5:
        FormatMemoryCard();
        *dialog_state = 2;
        GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
        GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        break;
    case -2:
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) != 0) {
            *dialog_state = 6;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        }
        break;
    case 6:
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
            *dialog_state = 5;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        }
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
            *dialog_state = 1;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        }
        break;
    case 7:
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
            *dialog_state = 4;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        }
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
            *dialog_state = 0;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        }
        break;
    case -6:
    case -4:
    case -3:
    case -1:
    case 8:
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) != 0) {
            *dialog_state = 1;
            GAME_GLOBAL(gMainSelGhostMessageTimer) = 0;
            GAME_GLOBAL(gMainSelGhostRetryTimer) = 0;
        }
        break;
    }
    return packet_cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80074AE0
EndingCoordinateEntry *MainSelFindCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    GAME_FRAME(0x80074AE0, 0)
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = GAME_LOAD(ending_coordinate_table->entries);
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
    GAME_FRAME(0x80074B38, 0)
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = GAME_LOAD(ending_coordinate_table->entries);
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
            PSYQ(GsInitCoordinate2)(0, GAME_LOAD(ending_coordinate_entry->coordinate));
        }
        return ending_coordinate_entry;
    }
    if (coordinate_index < ending_coordinate_table->capacity) {
        ending_coordinate_entry = &GAME_LOAD(ending_coordinate_table->entries)[ending_coordinate_table->count];
        ending_coordinate_table->count++;
        ending_coordinate_entry->flags = 0;
        ending_coordinate_entry->unknown_08 = 0;
        ending_coordinate_entry->id = coordinate_id;
        PSYQ(GsInitCoordinate2)(0, GAME_LOAD(ending_coordinate_entry->coordinate));
    } else {
        ending_coordinate_entry = 0;
    }
    return ending_coordinate_entry;
}

// FUNCTION: MAIN_SEL.BIN:0x80074C28
EndingCoordinateEntry *MainSelRemoveCoordinateEntry(EndingCoordinateTable *ending_coordinate_table, int coordinate_id)
{
    GAME_FRAME(0x80074C28, 0)
    EndingCoordinateEntry *ending_coordinate_entry;
    int coordinate_index;

    ending_coordinate_entry = GAME_LOAD(ending_coordinate_table->entries);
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
GameULong *MainSelFindModelById(GameULong *model, int *ids, int id)
{
    GAME_FRAME(0x80074CC8, 0)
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
    GAME_FRAME(0x80074D10, 0)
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
    GAME_FRAME(0x80074D78, 0)
    if (first_light != 0) {
        GAME_GLOBAL(gMainSelSceneLights)[0] = *first_light;
    }
    if (second_light != 0) {
        GAME_GLOBAL(gMainSelSceneLights)[1] = *second_light;
    }
    if (third_light != 0) {
        GAME_GLOBAL(gMainSelSceneLights)[2] = *third_light;
    }
}

// FUNCTION: MAIN_SEL.BIN:0x80074E20
GameULong *MainSelApplyAnimationFrame(unsigned int frame_index, GameULong *commands,
                                EndingCoordinateTable *animation_state, void *coordinate_indices,
                                GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x80074E20, 0)
    EndingAnimationFrame *frame = (EndingAnimationFrame *)commands;
    unsigned int command_count = frame->command_count;
    unsigned int command_index;

    if (frame->start <= frame_index) {
        frame++;
        for (command_index = 0; command_index < command_count; command_index++) {
            frame = MainSelExecuteCoordinateCommand(frame, animation_state, coordinate_indices, pmd, animation_mode);
        }
    }
    return (GameULong *)frame;
}

// FUNCTION: MAIN_SEL.BIN:0x80074EC4
void *MainSelExecuteCoordinateCommand(void *command, EndingCoordinateTable *ending_coordinate_table,
                    void *coordinate_indices, GameULong *pmd, int animation_mode)
{
    GAME_FRAME(0x80074EC4, 3)
    GsDOBJ2 temporary_object;
    GAME_LOCAL(temporary_object, 0)
    MATRIX temporary_matrix;
    GAME_LOCAL(temporary_matrix, 1)
    GsCOORD2PARAM temporary_parameters;
    GAME_LOCAL(temporary_parameters, 2)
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
        model_object = &GAME_VAR(temporary_object);
        matrix = &GAME_VAR(temporary_matrix);
        parameters = &GAME_VAR(temporary_parameters);
    } else {
        parameters = GAME_LOAD(GAME_LOAD(model_object->coord2)->param);
        matrix = &GAME_LOAD(model_object->coord2)->coord;
        GAME_LOAD(model_object->coord2)->flg = 0;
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
            PSYQ(RotMatrix)(&parameters->rotate, matrix);
            PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            PSYQ(TransMatrix)(matrix, &parameters->trans);
        } else {
            if (flags & 2) {
                parameters->rotate.vx = command_words[0] / 360;
                parameters->rotate.vy = command_words[1] / 360;
                parameters->rotate.vz = command_words[2] / 360;
                command_words += 3;
                PSYQ(RotMatrix)(&parameters->rotate, matrix);
            }
            if (flags & 4) {
                parameters->scale.vx = ((short *)command_words)[0];
                parameters->scale.vy = ((short *)command_words)[1];
                parameters->scale.vz = ((short *)command_words)[2];
                command_words += 2;
                if (!(flags & 2)) {
                    PSYQ(RotMatrix)(&parameters->rotate, matrix);
                }
                PSYQ(ScaleMatrix)(matrix, &parameters->scale);
            }
            if (flags & 8) {
                parameters->trans.vx = command_words[0];
                parameters->trans.vy = command_words[1];
                parameters->trans.vz = command_words[2];
                PSYQ(TransMatrix)(matrix, &parameters->trans);
            }
        }
        break;
    case 3:
        if (animation_mode != 2) {
            if (command_words[0] == 0 || command_words[0] == 0xffff) {
                GAME_LOAD(model_object->coord2)->super = 0;
            } else {
                GAME_LOAD(model_object->coord2)->super = GAME_LOAD(MainSelFindCoordinateEntry(ending_coordinate_table, command_words[0])->coordinate);
            }
        }
        break;
    case 2:
        if (GAME_LOAD(model_object->tmd) == 0) {
            GameULong *model = MainSelFindModelById(pmd, coordinate_indices, *(unsigned short *)command_words);
            PSYQ(GsLinkObject4)((GameULong)model, model_object, 0);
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
                GAME_GLOBAL(gMainSelSceneLights)[id].vx += command_words[0];
                GAME_GLOBAL(gMainSelSceneLights)[id].vy += command_words[1];
                GAME_GLOBAL(gMainSelSceneLights)[id].vz += command_words[2];
            } else {
                GAME_GLOBAL(gMainSelSceneLights)[id].vx = command_words[0];
                GAME_GLOBAL(gMainSelSceneLights)[id].vy = command_words[1];
                GAME_GLOBAL(gMainSelSceneLights)[id].vz = command_words[2];
            }
            command_words += 3;
        }
        if (flags & 4) {
            if (flags & 1) {
                GAME_GLOBAL(gMainSelSceneLights)[id].r += ((unsigned char *)command_words)[0];
                GAME_GLOBAL(gMainSelSceneLights)[id].g += ((unsigned char *)command_words)[1];
                GAME_GLOBAL(gMainSelSceneLights)[id].b += ((unsigned char *)command_words)[2];
            } else {
                GAME_GLOBAL(gMainSelSceneLights)[id].r = ((unsigned char *)command_words)[0];
                GAME_GLOBAL(gMainSelSceneLights)[id].g = ((unsigned char *)command_words)[1];
                GAME_GLOBAL(gMainSelSceneLights)[id].b = ((unsigned char *)command_words)[2];
            }
        }
        PSYQ(GsSetFlatLight)(id, &GAME_GLOBAL(gMainSelSceneLights)[id]);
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
unsigned char *MainSelDrawRecordMenu(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    GAME_FRAME(0x80075688, 3)
    SpriteTexture texture = GAME_GLOBAL(gMainSelRecordMenuTexture);
    GAME_COPY(texture, 0)
    RECT text_texture = GAME_GLOBAL(gMainSelEventMenuFont);
    GAME_COPY(text_texture, 1)
    CVECTOR color = GAME_GLOBAL(gMainSelEventMenuColor);
    GAME_COPY(color, 2)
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
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &GAME_VAR(texture), 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(texture).tpage);
    GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 0x80;
    packet = DrawString(ordering_table, packet, &GAME_VAR(text_texture), 0x73FA,
                           screen_x + 128, screen_y + 24, GAME_LOAD((*(unsigned char * GAME_PTR (*)[1])&GAME_GLOBAL(gEventMenuLabels))[menu_state[0]]), &GAME_VAR(color), 0x81);
    switch (menu_state[2]) {
    case 0:
        packet = MainSelDrawTimeRecordPanel(ordering_table, packet, menu_state[0], screen_x, screen_y, 0, menu_state[6], 0);
        packet = MainSelDrawScoreRecordPanel(ordering_table, packet, menu_state[0], screen_x, screen_y + 48, 0, menu_state[6], 0);
        packet = MainSelDrawTrickRecordPanel(ordering_table, packet, menu_state[0], screen_x, screen_y + 96, 0, menu_state[6], 0);
        if (buttons != -1U && menu_state[5] == 0) {
            int row_y = menu_state[3] * 48;
            int cursor_y = screen_y + 60;
            packet = MainSelDrawSpacedIcons(ordering_table, packet, screen_x + 56,
                                   row_y + cursor_y,
                                   100 - ((GAME_GLOBAL(gMenuPulsePhase) & 15) >> 1));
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
            packet = MainSelDrawTimeRecordPanel(ordering_table, packet, menu_state[0], screen_x, screen_y, 256, menu_state[6], 0);
            break;
        case 1:
            packet = MainSelDrawScoreRecordPanel(ordering_table, packet, menu_state[0], screen_x, screen_y, 256, menu_state[6], 0);
            break;
        case 2:
            packet = MainSelDrawTrickRecordPanel(ordering_table, packet, menu_state[0], screen_x, screen_y, 256, menu_state[6], 0);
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
unsigned char *MainSelDrawMenuText(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *string)
{
    GAME_FRAME(0x800775CC, 2)
    RECT texture = GAME_GLOBAL(gMainSelEventMenuFont);
    GAME_COPY(texture, 0)
    CVECTOR color = GAME_GLOBAL(gMainSelEventMenuColor);
    GAME_COPY(color, 1)

    return DrawString(ordering_table, packet, &GAME_VAR(texture), 0x73FA,
                         screen_x, screen_y + 2, string, &GAME_VAR(color), 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80075C08
unsigned char *MainSelDrawMenuValue(GameULong *ordering_table, unsigned char *packet, int menu_value, int selection,
                             int time, int menu_mode, int screen_x, int screen_y)
{
    GAME_FRAME(0x80075C08, 0)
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
    packet = MainSelDrawTimeRecordPanel(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    packet = MainSelDrawScoreRecordPanel(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    return MainSelDrawTrickRecordPanel(ordering_table + 1, packet, selection, offset_x + screen_x,
                         offset_y + screen_y, progress, menu_mode, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80076FC0
unsigned char *MainSelDrawRecordLabel(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int label, unsigned char *record)
{
    GAME_FRAME(0x80076FC0, 4)
    SelectionLabelTextures labels = GAME_GLOBAL(gMainSelRecordLabels);
    GAME_COPY(labels, 0)
    SelectionIconTextures icons = GAME_GLOBAL(gMainSelRecordIcons);
    GAME_COPY(icons, 1)
    SelectionIconPages pages = GAME_GLOBAL(gMainSelRecordPages);
    GAME_COPY(pages, 2)
    SelectionDetailTextures details = GAME_GLOBAL(gMainSelRecordDetails);
    GAME_COPY(details, 3)
    int label_part_index;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
        AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, &GAME_VAR(labels).entries[label], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(labels).entries[label].tpage);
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
    packet = (unsigned char *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int, Sprite16Texture *, int))
        AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 0xa2, screen_y, &GAME_VAR(icons).entries[record[8]], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(pages).entries[record[8]]);
    if (record[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
            AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 0xb6, screen_y - 3, &GAME_VAR(details).entries[record[9]], 0x80);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(details).entries[record[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800773E4
unsigned char *MainSelDrawHighlightedTime(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int time, int active)
{
    GAME_FRAME(0x800773E4, 0)
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 18) % 32;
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
unsigned char *MainSelDrawHighlightedNumber(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned int number, int active, int number_format)
{
    GAME_FRAME(0x80077654, 0)
    SpriteTexture texture = GAME_GLOBAL(gMainSelNumberTexture);
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 20) % 32;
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
unsigned char *MainSelDrawSpacedIcons(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int spacing)
{
    GAME_FRAME(0x800779A0, 1)
    SelectionCursorTextures textures = GAME_GLOBAL(gMainSelCursorTextures);
    GAME_COPY(textures, 0)
    int index = 0;
    int shade = 0x80;
    Sprite16Texture *texture = GAME_VAR(textures).entries;
    int draw_x = screen_x - spacing / 2 - 8;

    do {
        packet = (unsigned char *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int,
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
unsigned char *MainSelDrawRecordOptions(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    GAME_FRAME(0x80077C08, 3)
    SpriteTexture texture = GAME_GLOBAL(gMainSelRecordOptionsTexture);
    GAME_COPY(texture, 0)
    RECT text_texture = GAME_GLOBAL(gMainSelRecordOptionsFont);
    GAME_COPY(text_texture, 1)
    CVECTOR color = GAME_GLOBAL(gMainSelRecordOptionsColor);
    GAME_COPY(color, 2)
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
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &GAME_VAR(texture), 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(texture).tpage);
    GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 0x80;
    packet = DrawString(ordering_table, packet, &GAME_VAR(text_texture), 0x73FA,
                           screen_x + 128, screen_y + 24, GAME_LOAD((&GAME_GLOBAL(gEventMenuLabels)[10])[menu_state[0]]), &GAME_VAR(color), 0x81);
    packet = MainSelDrawRecordEntryPanel(ordering_table, packet, menu_state[0], screen_x, screen_y, menu_state[3], 0);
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
unsigned char *MainSelDrawAlternateRecordLabel(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int label, unsigned char *record)
{
    GAME_FRAME(0x800783BC, 4)
    SelectionLabelTextures labels = GAME_GLOBAL(gMainSelAlternateRecordLabels);
    GAME_COPY(labels, 0)
    SelectionIconTextures icons = GAME_GLOBAL(gMainSelAlternateRecordIcons);
    GAME_COPY(icons, 1)
    SelectionIconPages pages = GAME_GLOBAL(gMainSelAlternateRecordPages);
    GAME_COPY(pages, 2)
    SelectionDetailTextures details = GAME_GLOBAL(gMainSelAlternateRecordDetails);
    GAME_COPY(details, 3)
    int label_part_index;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
        AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, &GAME_VAR(labels).entries[label], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(labels).entries[label].tpage);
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
    packet = (unsigned char *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int, Sprite16Texture *, int))
        AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 0xa2, screen_y, &GAME_VAR(icons).entries[record[8]], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(pages).entries[record[8]]);
    if (record[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
            AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 0xb6, screen_y - 3, &GAME_VAR(details).entries[record[9]], 0x80);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(details).entries[record[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x800787E0
unsigned char *MainSelDrawRecordMenuText(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *string)
{
    GAME_FRAME(0x800787E0, 2)
    RECT texture = GAME_GLOBAL(gMainSelRecordOptionsFont);
    GAME_COPY(texture, 0)
    CVECTOR color = GAME_GLOBAL(gMainSelRecordOptionsColor);
    GAME_COPY(color, 1)

    return DrawString(ordering_table, packet, &GAME_VAR(texture), 0x73FA,
                         screen_x, screen_y + 2, string, &GAME_VAR(color), 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80078868
unsigned char *MainSelDrawRecordNumber(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned int number, int active, int number_format)
{
    GAME_FRAME(0x80078868, 0)
    SpriteTexture texture = GAME_GLOBAL(gMainSelRecordNumberTexture);
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 20) % 32;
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
unsigned char *MainSelDrawRecordSelection(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    GAME_FRAME(0x80078D18, 1)
    SpriteTexture texture = GAME_GLOBAL(gMainSelRecordSelectionTexture);
    GAME_COPY(texture, 0)
    int next_state = menu_state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &GAME_VAR(texture), 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(texture).tpage);
    packet = MainSelDrawRecordPanel(ordering_table, packet, screen_x, screen_y, menu_state[1], 0);
    menu_state[0] = next_state;
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80078E10
PACKET *MainSelDrawRecordPanel(GameULong *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    GAME_FRAME(0x80078E10, 3)
    SelectionMenuColors colors = GAME_GLOBAL(gMainSelRecordMenuColors);
    GAME_COPY(colors, 0)
    CVECTOR highlight;
    GAME_LOCAL(highlight, 1)
    SelectionProgressTextures textures = GAME_GLOBAL(gMainSelRecordProgressTextures);
    GAME_COPY(textures, 2)
    int row_y = screen_y + 60;
    int row;
    unsigned int record_offset;
    int draw_x;
    int extra = ((unsigned char *)&(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress))[74] != 0;

    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 24, row_y,
                             &GAME_VAR(textures).entries[0], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(textures).entries[0].tpage);
    packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
              (ordering_table, packet, screen_x + 24, row_y, GAME_VAR(textures).entries[0].w,
               GAME_VAR(textures).entries[0].h, 3, &GAME_VAR(colors).entries[0], 128, 0);
    row_y = screen_y + 82;
    row = 0;
    draw_x = screen_x + 24;
    do {
        record_offset = row * 12;
        packet = MainSelDrawHalfpipeRecordLabel(ordering_table, packet, draw_x, row_y, row,
                               GAME_LOAD((unsigned int *)((int)&(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress) + record_offset)), selection == row);
        packet = MainSelDrawRecordValue(ordering_table, packet, screen_x + 60, row_y,
                               *(unsigned int *)((unsigned char *)&(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress) + record_offset), selection == row, 0);
        GAME_VAR(highlight) = GAME_VAR(colors).entries[0];
        if (selection == row) {
            GAME_VAR(highlight).r += (255 - GAME_VAR(highlight).r) * phase / 255;
            GAME_VAR(highlight).g += (255 - GAME_VAR(highlight).g) * phase / 255;
            GAME_VAR(highlight).b += (255 - GAME_VAR(highlight).b) * phase / 255;
        }
        packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, draw_x, row_y, 272, 16, 3, &GAME_VAR(highlight), 128, 0);
        row_y += 22;
        ++row;
    } while (row < 3);
    row_y += 4;
    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 24, row_y,
                             &GAME_VAR(textures).entries[1], 128);
    row = 0;
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(textures).entries[1].tpage);
    packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
              (ordering_table, packet, screen_x + 24, row_y, GAME_VAR(textures).entries[1].w,
               GAME_VAR(textures).entries[1].h, 3, &GAME_VAR(colors).entries[1], 128, 0);
    while (row < extra + 1) {
        row_y += 22;
        packet = MainSelDrawRecordText(ordering_table, packet, screen_x + 24, row_y,
                               (unsigned char *)&(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress) + 40 + row * 34);
        packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, screen_x + 24, row_y, 272, 16, 3, &GAME_VAR(colors).entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x8007926C
PACKET *MainSelDrawHalfpipeRecordLabel(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, int label, unsigned int *record_words, int selected)
{
    GAME_FRAME(0x8007926C, 4)
    SelectionLabelTextures labels = GAME_GLOBAL(gMainSelHalfpipeRecordLabels);
    GAME_COPY(labels, 0)
    SelectionIconTextures icons = GAME_GLOBAL(gMainSelHalfpipeRecordIcons);
    GAME_COPY(icons, 1)
    SelectionIconPages pages = GAME_GLOBAL(gMainSelHalfpipeRecordPages);
    GAME_COPY(pages, 2)
    SelectionDetailTextures details = GAME_GLOBAL(gMainSelHalfpipeRecordDetails);
    GAME_COPY(details, 3)
    int label_part_index;
    unsigned char character;
    SPRT_16 *sprite;

    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
        AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, &GAME_VAR(labels).entries[label], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(labels).entries[label].tpage);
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
    packet = (unsigned char *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int, Sprite16Texture *, int))
        AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 0xa2, screen_y, &GAME_VAR(icons).entries[((unsigned char *)record_words)[8]], 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(pages).entries[((unsigned char *)record_words)[8]]);
    if (((unsigned char *)record_words)[8] < 5) {
        packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
            AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 0xb6, screen_y - 3, &GAME_VAR(details).entries[((unsigned char *)record_words)[9]], 0x80);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(details).entries[((unsigned char *)record_words)[9]].tpage);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80079690
PACKET *MainSelDrawRecordText(GameULong *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, unsigned char *record)
{
    GAME_FRAME(0x80079690, 3)
    PACKET *output_packet = packet;
    RECT texture = GAME_GLOBAL(gMainSelRecordTextTexture);
    GAME_COPY(texture, 0)
    CVECTOR color = GAME_GLOBAL(gMainSelRecordTextColor);
    GAME_COPY(color, 1)
    unsigned char string[35];
    GAME_LOCAL(string, 2)
    unsigned char *packet_cursor = GAME_VAR(string);
    unsigned char *source = record;

    do {
        *packet_cursor = *source;
        ++packet_cursor;
        ++source;
    } while ((int)packet_cursor < (int)(GAME_VAR(string) + 34));
    GAME_VAR(string)[34] = 0;
    return DrawString(ordering_table, output_packet, &GAME_VAR(texture), 0x73FA,
                         screen_x, screen_y + 2, GAME_VAR(string), &GAME_VAR(color), 0);
}

// FUNCTION: MAIN_SEL.BIN:0x80079758
PACKET *MainSelDrawRecordValue(GameULong *ordering_table, PACKET *packet,
                             int screen_x, int screen_y, unsigned int number, int active, int number_format)
{
    GAME_FRAME(0x80079758, 0)
    SpriteTexture texture = GAME_GLOBAL(gMainSelRecordValueSuffix);
    SpriteTexture separator = GAME_GLOBAL(gMainSelRecordValueSeparator);
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 20) % 32;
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
    GAME_FRAME(0x800754CC, 3)
    RenderBuffer render_buffers[2];
    GAME_LOCAL(render_buffers, 0)
    GameULong ordering_tables[2][3];
    GAME_LOCAL(ordering_tables, 1)
    int menu_state[7];
    GAME_LOCAL(menu_state, 2)
    RenderBuffer *render_buffer;
    int buffer_index;
    unsigned int buttons;
    unsigned int pressed_buttons;
    unsigned int current;
    unsigned int previous;

    InitializeRenderBuffers(GAME_VAR(render_buffers), 0x4000);
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[0].unknown_70 = GAME_VAR(ordering_tables)[0];
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[1].unknown_70 = GAME_VAR(ordering_tables)[1];
    if (animate == 1) {
        PlaySample(4, 0x80);
        GAME_VAR(menu_state)[2] = 1;
        GAME_VAR(menu_state)[4] = 20;
    } else {
        GAME_VAR(menu_state)[2] = 0;
        GAME_VAR(menu_state)[4] = 0;
    }
    GAME_VAR(menu_state)[3] = row;
    GAME_VAR(menu_state)[0] = selection;
    GAME_VAR(menu_state)[1] = selection;
    GAME_VAR(menu_state)[6] = record_mode;
    GAME_VAR(menu_state)[5] = 0;

    buffer_index = GAME_GLOBAL(gDisplayBuffer);
    buttons = -1U;
    while (GAME_VAR(menu_state)[2] >= 0) {
        unsigned int held;
        current = ReadController(0, 0);
        previous = buttons;
        buttons = current;
        held = previous & buttons;
        pressed_buttons = buttons ^ held;
        render_buffer = &GAME_VAR(render_buffers)[buffer_index];
        *(unsigned char * GAME_PTR *)render_buffer->unknown_78 = GAME_LOAD(render_buffer->allocation);
        PSYQ(ClearOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)render_buffer->unknown_70), 3);
        *(unsigned char * GAME_PTR *)render_buffer->unknown_78 =
            MainSelDrawRecordMenu(GAME_LOAD(*(GameULong * GAME_PTR *)render_buffer->unknown_70),
                          GAME_LOAD(*(unsigned char * GAME_PTR *)render_buffer->unknown_78), pressed_buttons, GAME_VAR(menu_state), 0, 0);
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&render_buffer->disp);
        PSYQ(PutDrawEnv)(&render_buffer->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)render_buffer->unknown_70));
        buffer_index = (buffer_index + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    }
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = buffer_index;
    return GAME_VAR(menu_state)[0];
}

// FUNCTION: MAIN_SEL.BIN:0x80079B9C
short MainSelSynchronizeSelection(short selection_index, EndingSelectionView *selection, short *settings)
{
    GAME_FRAME(0x80079B9C, 0)
    short result = 0;

    do {
        selection_index = MainSelExchangeModeSelection(selection_index, selection, settings, 1);
        PSYQ(VSync)(0);
    } while ((GAME_GLOBAL(gSerialLinkState) == 1 || GAME_GLOBAL(gSerialLinkState) == 2) && GAME_GLOBAL(gMainSelSelectionLinkState) != 1);

    switch (GAME_GLOBAL(gSerialLinkState)) {
    case 1:
    case 2:
        if (GAME_GLOBAL(gMainSelSelectionLinkCode) != 0xBB) {
            GAME_GLOBAL(gSerialLinkState) = -1;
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
        GAME_GLOBAL(gSerialLinkState) = -1;
        result = selection_index;
        break;
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8005AB6C
int MainSelRunMainSelectionOverlay(FileLoadState *state)
{
    GAME_FRAME(0x8005AB6C, 6)
    unsigned short tpage;
    short result;
    int *mode;
    int current_mode;
    PACKET *cursor;
    short buffer;
    unsigned int buttons;
    short frame;
    GameULong *assets;
    short selection;
    short previous;
    GsOT tables[2];
    GAME_LOCAL(tables, 0)
    int record_state[7];
    GAME_LOCAL(record_state, 1)
    int result_state[6];
    GAME_LOCAL(result_state, 2)
    int progress_state[4];
    GAME_LOCAL(progress_state, 3)
    RECT rect;
    GAME_LOCAL(rect, 4)
    short menu_state;
    GAME_LOCAL(menu_state, 5)
    short saved_flags;
    short entry_flag;
    GameULong *snapshot;

    selection = 0;
    GAME_VAR(menu_state) = 0;
    ResetSoundPlayback();
    PSYQ(VSync)(3);
    previous = 0;
    saved_flags = 0;
    if (GAME_GLOBAL(gGameState).mode == 0) {
        BeginSoundBankLoad(4, 3, -1);
    } else {
        BeginSoundBankLoad(2, 3, -1);
    }
    while (PollSoundBankLoad() != 0) {
    }
    PlayCdAudioTrack(3, 2);
    MainSelInitializeSelectionGraphics(GAME_VAR(tables));
    MainSelInitializeRiderModels((GameULong *)GAME_LOAD(state->file_5c));
    MainSelInitializeBoardModels((GameULong *)GAME_LOAD(state->file_13));
    MainSelInitializeSelectionMesh((GameULong *)GAME_LOAD(state->file_13));
    MainSelResetSelectionSlots();

    tpage = PSYQ(GetTPage)(0, 1, 320, 240);
    PSYQ(SetDrawMode)((DR_MODE *)&GAME_GLOBAL(gMainSelSelectionTag), 0, 0, tpage, 0);
    GAME_GLOBAL(gMainSelPlayerSelectionState) = 0;
    GAME_GLOBAL(gGameState).unknown_16 = GAME_GLOBAL(gGameState).selection;
    /* The file_14 slot carries an entry flag in this overlay. */
    entry_flag = *(int *)&state->file_14;
    if (GAME_GLOBAL(gGameState).mode == 3) {
        (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) = 2;
        GAME_GLOBAL(gGameState).players[1].board = 2;
    }
    GAME_GLOBAL(gMainSelSelectionMode) = GAME_LOAD((int *)state->unknown_04);
    if (entry_flag == 2) {
        entry_flag = 0;
        *GAME_LOAD(GAME_GLOBAL(gMainSelSelectionMode)) = 0;
    }

    snapshot = 0;
    if (entry_flag == 0) {
        if (GAME_GLOBAL(gGameState).mode != 0) {
            goto load_assets;
        }
        if (GAME_GLOBAL(gGameState).selection != 0) {
            GAME_VAR(rect).w = 0x140;
            GAME_VAR(rect).x = 0;
            GAME_VAR(rect).y = 0;
            GAME_VAR(rect).h = 0x100;
            snapshot = (GameULong *)AllocateFromHeapStart(0x50000);
            PSYQ(StoreImage)(&GAME_VAR(rect), snapshot);
            PSYQ(DrawSync)(0);
        }
    }
    if (GAME_GLOBAL(gGameState).mode == 0) {
        saved_flags = GAME_GLOBAL(gGameState).settings.values[7];
        GAME_GLOBAL(gGameState).settings.values[7] = 0;
    }

load_assets:
    if ((GAME_GLOBAL(gGameState).mode == 2 || GAME_GLOBAL(gGameState).mode == 5 || (unsigned int)(GAME_GLOBAL(gGameState).mode - 7) < 2) &&
        GAME_GLOBAL(gGameState).audio.music_volume != -1) {
        assets = (GameULong *)GAME_LOAD(state->file_13);
        MainSelUploadSelectionTim(assets + assets[GAME_GLOBAL(gGameState).audio.music_volume + 5]);
        GAME_VAR(rect).x = 0x300;
        GAME_VAR(rect).y = 0x1ea;
        GAME_VAR(rect).w = 0x100;
        GAME_VAR(rect).h = 1;
        PSYQ(LoadImage)(&GAME_VAR(rect), GAME_LOAD((GameULong *)0x801F1E00));
        GAME_VAR(rect).x = 0x340;
        GAME_VAR(rect).y = 0x140;
        GAME_VAR(rect).w = 0x40;
        GAME_VAR(rect).h = 0x40;
        PSYQ(LoadImage)(&GAME_VAR(rect), GAME_LOAD((GameULong *)0x801F2000));
    }

    GAME_GLOBAL(gMainSelLocalSelection) = 5;
    GAME_GLOBAL(gMainSelRemoteSelection) = 5;
    if (GAME_GLOBAL(gGameState).mode == 4 && ExchangeSerialByte(-1, 5) != 5) {
        GAME_GLOBAL(gMainSelLocalSelection) = 0xff;
    }

    result = 0;
    while (1) {
        if (GAME_GLOBAL(gGameState).mode == 4) {
            if ((GAME_GLOBAL(gMainSelRemoteSelection) & 15) < 5) {
                GAME_VAR(menu_state) = 2;
                break;
            }
            if (GAME_GLOBAL(gMainSelLocalSelection) == 0xff) {
                GAME_VAR(menu_state) = 2;
                break;
            }
        }
        if (GAME_VAR(menu_state) != 0) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(GAME_VAR(tables), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 11);
            GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionIcons(GAME_VAR(tables), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_VAR(menu_state));
        } else {
            /* This call passes the low halfword sign-extended. */
            PACKET *(*draw)(GsOT *, PACKET *, short) =
                (PACKET *(*)(GsOT *, PACKET *, short))MainSelDrawSelectionScreen;
            GAME_GLOBAL(gPacketCursor) = draw(GAME_VAR(tables), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), selection);
        }
        MainSelPresentSelectionFrame(GAME_VAR(tables));
        selection = MainSelUpdatePlayerSelection(selection, &GAME_VAR(menu_state));
        if (previous != (selection & 15) && GAME_VAR(menu_state) == 0) {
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
            if (GAME_VAR(menu_state) == 0) {
                if ((GAME_GLOBAL(gGameState).mode != 0 || GAME_GLOBAL(gGameState).selection == 0) && GAME_GLOBAL(gGameState).mode != 4) {
                    GAME_VAR(menu_state) = 1;
                }
            } else {
                GAME_VAR(menu_state) = 0;
            }
            selection &= 15;
            continue;
        }
        if (selection & 0x8000) {
            if (GAME_VAR(menu_state) == 2) {
                break;
            }
            if (GAME_VAR(menu_state) == 1) {
                GAME_VAR(menu_state) = 0;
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
                MainSelRunRiderSelection(GAME_VAR(tables), GAME_GLOBAL(gMainSelPlayerSelectionState));
                break;
            case 1:
                if (GAME_GLOBAL(gSerialLinkState) != 2) {
                    PlaySample(4, 127);
                    result = MainSelRunOptionsTransition(GAME_VAR(tables));
                } else {
                    PlaySample(6, 127);
                }
                break;
            case 2:
                if (GAME_GLOBAL(gSerialLinkState) != 2) {
                    PlaySample(4, 127);
                    MainSelRunBoardSelectionTransition(GAME_VAR(tables));
                } else {
                    PlaySample(6, 127);
                }
                break;
            case 3:
                if (*(short *)((char *)&(*(short *)&GAME_GLOBAL(gGameState)) + GAME_GLOBAL(gMainSelPlayerSelectionState) * 10) < 5) {
                    PlaySample(4, 127);
                    MainSelRunBoardSelection(GAME_VAR(tables), GAME_GLOBAL(gMainSelPlayerSelectionState));
                } else {
                    PlaySample(6, 127);
                }
                break;
            case 5:
                if ((unsigned int)(GAME_GLOBAL(gGameState).mode - 2) < 2 || GAME_GLOBAL(gGameState).mode == 4) {
                    PlaySample(4, 127);
                } else {
                    PlaySample(6, 127);
                }
                MainSelRunSelectionMenu(GAME_VAR(tables));
                break;
            }
        }
        if (result != 0) {
            break;
        }
    }

    if (result != 0) {
        PSYQ(DrawSync)(0);
        StopCdAudio();
        if (entry_flag == 0 && GAME_GLOBAL(gGameState).mode == 0 && GAME_GLOBAL(gGameState).selection != 0) {
            FreeHeapBlock(snapshot);
        }
        FreeHeapBlock(GAME_LOAD(state->file_5c));
        FreeHeapBlock(GAME_LOAD(state->file_13));
        GAME_GLOBAL(gGameState).mode = 2;
        InitializeCourseSelection((unsigned int *)state, 1);
        return 3;
    }

    frame = 0;
    if (GAME_GLOBAL(gMainSelLocalSelection) != 0xff) {
        GAME_GLOBAL(gMainSelLocalSelection) = 6;
    }
    if (GAME_GLOBAL(gSerialLinkState) == 1) {
        GAME_GLOBAL(gMainSelLocalSelection) |= (*(unsigned char *)&GAME_GLOBAL(gGameState).options[1]) << 4;
        GAME_GLOBAL(gMainSelLocalSelection) |= (*(unsigned char *)&GAME_GLOBAL(gGameState).options[0]) << 6;
    }
    do {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(GAME_VAR(tables), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 11);
        MainSelPresentSelectionFrame(GAME_VAR(tables));
        if (GAME_GLOBAL(gGameState).mode == 4) {
            if (GAME_GLOBAL(gMainSelLocalSelection) == 0xff) {
                GAME_VAR(menu_state) = 2;
                break;
            }
            if ((GAME_GLOBAL(gMainSelRemoteSelection) & 0xf) == 6) {
                break;
            }
        } else if (++frame >= 16) {
            break;
        }
    } while (1);
    if (GAME_GLOBAL(gSerialLinkState) == 2) {
        GAME_GLOBAL(gGameState).options[1] = GAME_GLOBAL(gMainSelRemoteSelection) >> 4 & 1;
        GAME_GLOBAL(gGameState).options[0] = GAME_GLOBAL(gMainSelRemoteSelection) >> 6;
    }

    if (GAME_VAR(menu_state) == 0) {
        frame = 0;
        buttons = -1U;
        /* D_800570DC is the selection four bytes before the mode word. */
        mode = &GAME_GLOBAL(gGameState).mode;
        do {
            if (*mode == 0) {
                goto restore_settings;
            }
            if (*mode == 8) {
                break;
            }
            buffer = PSYQ(GsGetActiveBuff)();
            cursor = MainSelAppendSelectionText(GAME_VAR(tables), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelLoadingText), 192, 56, 1, 1);
            current_mode = ((SelectionModeView *)mode)->mode;
            GAME_GLOBAL(gPacketCursor) = cursor;
            switch (current_mode) {
            case 2:
            case 3:
            case 4:
                GAME_VAR(record_state)[2] = 0;
                GAME_VAR(record_state)[3] = 0;
                GAME_VAR(record_state)[4] = 0;
                GAME_VAR(record_state)[5] = 0;
                GAME_VAR(record_state)[6] = 0;
                GAME_VAR(record_state)[1] = GAME_VAR(record_state)[0] = ((short *)mode)[-2];
                GAME_GLOBAL(gPacketCursor) = MainSelDrawRecordMenu((GameULong *)GAME_LOAD(GAME_VAR(tables)[buffer].org), cursor,
                                           buttons, GAME_VAR(record_state), -160, -120);
                break;
            case 5:
                GAME_VAR(result_state)[2] = 1;
                GAME_VAR(result_state)[3] = -1;
                GAME_VAR(result_state)[4] = 0;
                GAME_VAR(result_state)[5] = 0;
                GAME_VAR(result_state)[1] = GAME_VAR(result_state)[0] = ((short *)mode)[-2] - 10;
                GAME_GLOBAL(gPacketCursor) = MainSelDrawRecordOptions((GameULong *)GAME_LOAD(GAME_VAR(tables)[buffer].org), cursor,
                                           buttons, GAME_VAR(result_state), -160, -120);
                break;
            case 7:
                GAME_VAR(progress_state)[1] = -1;
                GAME_VAR(progress_state)[0] = 1;
                GAME_VAR(progress_state)[2] = 0;
                GAME_VAR(progress_state)[3] = 0;
                GAME_GLOBAL(gPacketCursor) = MainSelDrawRecordSelection((GameULong *)GAME_LOAD(GAME_VAR(tables)[buffer].org), cursor,
                                           buttons, GAME_VAR(progress_state), -160, -120);
                break;
            }
            MainSelPresentSelectionFrame(GAME_VAR(tables));
            frame++;
        } while (frame < 11);
    }

    if (GAME_GLOBAL(gGameState).mode == 0) {
restore_settings:
        assets = (GameULong *)GAME_LOAD(state->file_13);
        MainSelUploadSelectionTim(assets + assets[12]);
        MainSelUploadSelectionTim(assets + assets[13]);
        PSYQ(DrawSync)(0);
        GAME_GLOBAL(gGameState).settings.values[7] = saved_flags;
    }
    PSYQ(DrawSync)(0);
    StopCdAudio();
    if (entry_flag == 0 && GAME_GLOBAL(gGameState).mode == 0 && GAME_GLOBAL(gGameState).selection != 0) {
        FreeHeapBlock(snapshot);
    }
    FreeHeapBlock(GAME_LOAD(state->file_5c));
    FreeHeapBlock(GAME_LOAD(state->file_13));
    if (GAME_VAR(menu_state) == 2) {
        QueueFileSet(state, 1);
        return 3;
    } else {
        int *last_mode = &GAME_GLOBAL(gGameState).mode;

        if (*last_mode == 0) {
            PlayPitchedSample(0xdc9, 0x800000, 8, 0xc0);
        }
        if (*last_mode == 0) {
            result = InitializeCourseSelection((unsigned int *)state, 0);
        } else if (GAME_GLOBAL(gGameState).mode == 8) {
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
PACKET *MainSelAppendSelectionGradientBar(GsOT *tables, PACKET *cursor, short x, short y,
                       short width, short forward, unsigned char *color_data)
{
    GAME_FRAME(0x8005C36C, 1)
    MainSelBarHeights heights;
    GAME_LOCAL(heights, 0)
    short buffer;
    short dr, dg, db;
    short left;
    short direction;
    short right;
    short remainder;
    short i;

    GAME_VAR(heights) = GAME_GLOBAL(gMainSelBarHeights);
    buffer = PSYQ(GsGetActiveBuff)();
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

        *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelGradientBarQuad) = cursor;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad)))->length = 5;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->code = 0x28;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->r0 = ((CVECTOR *)color_data)[0].r + i * dr;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->g0 = ((CVECTOR *)color_data)[0].g + i * dg;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->b0 = ((CVECTOR *)color_data)[0].b + i * db;
        poly = GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad));
        poly->x0 = x + (short)(left * 8 - 160) + (short)(i * direction * 9);
        poly->y0 = y - (short)(GAME_VAR(heights).height[i] + 120);
        poly->x1 = x + (short)(right * 8 - 160) + (short)(i * direction * 9);
        poly->y1 = y - (short)(GAME_VAR(heights).height[i] + 120);
        poly->x2 = x + (short)(left * 8 - 160) + (short)(i * direction * 9);
        poly->y2 = y - 120;
        poly->x3 = x + (short)(right * 8 - 160) + (short)(i * direction * 9);
        poly->y3 = y - 120;
        ((PrimitiveTag *)poly)->address = GAME_LOAD(tables[buffer].org)[14].p;
        GAME_LOAD(tables[buffer].org)[14].p = (unsigned int)poly;
        cursor += sizeof(POLY_F4);
    }
    i = width / 9;
    remainder = width % 9;
    if (remainder != 0) {
        POLY_F4 *poly;

        *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelGradientBarQuad) = cursor;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad)))->length = 5;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->code = 0x28;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->r0 = ((CVECTOR *)color_data)[0].r + i * dr;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->g0 = ((CVECTOR *)color_data)[0].g + i * dg;
        GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad))->b0 = ((CVECTOR *)color_data)[0].b + i * db;
        poly = GAME_LOAD(GAME_GLOBAL(gMainSelGradientBarQuad));
        poly->x0 = x + (short)(left * remainder - 160) + (short)(i * direction * 9);
        poly->y0 = y - (short)(GAME_VAR(heights).height[i] + 120);
        poly->x1 = x + (short)(right * remainder - 160) + (short)(i * direction * 9);
        poly->y1 = y - (short)(GAME_VAR(heights).height[i] + 120);
        poly->x2 = x + (short)(left * remainder - 160) + (short)(i * direction * 9);
        poly->y2 = y - 120;
        poly->x3 = x + (short)(right * remainder - 160) + (short)(i * direction * 9);
        poly->y3 = y - 120;
        ((PrimitiveTag *)poly)->address = GAME_LOAD(tables[buffer].org)[14].p;
        GAME_LOAD(tables[buffer].org)[14].p = (unsigned int)poly;
        cursor += sizeof(POLY_F4);
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005D33C
PACKET *MainSelAppendSelectionIcons(GsOT *tables, PACKET *cursor, short selection)
{
    GAME_FRAME(0x8005D33C, 10)
    short page_x[3];
    GAME_LOCAL(page_x, 0)
    short page_y[3];
    GAME_LOCAL(page_y, 1)
    short clut_x[3];
    GAME_LOCAL(clut_x, 2)
    short clut_y[3];
    GAME_LOCAL(clut_y, 3)
    short u[3];
    GAME_LOCAL(u, 4)
    short v[3];
    GAME_LOCAL(v, 5)
    short width[3];
    GAME_LOCAL(width, 6)
    short height[3];
    GAME_LOCAL(height, 7)
    short x[3];
    GAME_LOCAL(x, 8)
    short y[3];
    GAME_LOCAL(y, 9)
    short buffer;
    unsigned short i;
    int shade;
    int index;
    GsOT *ot;
    POLY_FT4 *poly;
    POLY_FT4 *linked;

    GAME_VAR(page_x)[0] = 0x180;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x3e0;
    GAME_VAR(clut_y)[0] = 0x1d0;
    GAME_VAR(u)[0] = 0xc8;
    GAME_VAR(v)[0] = 0xc0;
    GAME_VAR(width)[0] = 0x38;
    GAME_VAR(height)[0] = 0x40;
    GAME_VAR(x)[0] = -0x1c;
    GAME_VAR(y)[0] = -0x20;
    GAME_VAR(page_x)[1] = 0x180;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x3f0;
    GAME_VAR(clut_y)[1] = 0x1d0;
    GAME_VAR(u)[1] = 0x88;
    GAME_VAR(v)[1] = 0xd0;
    GAME_VAR(width)[1] = 0x20;
    GAME_VAR(height)[1] = 0x20;
    GAME_VAR(x)[1] = -0x20;
    GAME_VAR(y)[1] = 0;
    GAME_VAR(page_x)[2] = 0x180;
    GAME_VAR(page_y)[2] = 0;
    GAME_VAR(clut_x)[2] = 0x3f0;
    GAME_VAR(clut_y)[2] = 0x1d0;
    GAME_VAR(u)[2] = 0xa8;
    GAME_VAR(v)[2] = 0xd0;
    GAME_VAR(width)[2] = 0x20;
    GAME_VAR(height)[2] = 0x20;
    GAME_VAR(x)[2] = 0;
    GAME_VAR(y)[2] = 0;
    buffer = PSYQ(GsGetActiveBuff)();
    i = 0;
    ot = GAME_LOAD((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables));
    do {
        index = (short)i;
        GAME_GLOBAL(gMainSelSelectionQuad) = (POLY_FT4 *)cursor;
        cursor += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->length = 9;
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        linked->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[index], GAME_VAR(page_y)[index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[index], GAME_VAR(clut_y)[index]);
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u0 = GAME_VAR(u)[index];
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v0 = GAME_VAR(v)[index];
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u1 = GAME_VAR(u)[index] + GAME_VAR(width)[index] - 1;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v1 = GAME_VAR(v)[index];
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u2 = GAME_VAR(u)[index];
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v2 = GAME_VAR(v)[index] + GAME_VAR(height)[index] - 1;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->u3 = GAME_VAR(u)[index] + GAME_VAR(width)[index] - 1;
        GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad))->v3 = GAME_VAR(v)[index] + GAME_VAR(height)[index] - 1;
        poly = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        poly->x0 = GAME_VAR(x)[index];
        poly->y0 = GAME_VAR(y)[index];
        poly->x1 = GAME_VAR(x)[index] + GAME_VAR(width)[index];
        poly->y1 = GAME_VAR(y)[index];
        poly->x2 = GAME_VAR(x)[index];
        poly->y2 = GAME_VAR(y)[index] + GAME_VAR(height)[index];
        poly->x3 = GAME_VAR(x)[index] + GAME_VAR(width)[index];
        poly->y3 = GAME_VAR(y)[index] + GAME_VAR(height)[index];
        shade = index == selection;
        if (shade) {
            shade = 0x4c;
        } else {
            shade = 0x7f;
        }
        poly->r0 = shade;
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        linked->g0 = shade;
        linked = GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        linked->b0 = shade;
        if (i << 16) {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->address = GAME_LOAD(ot->org)[1].p;
            GAME_LOAD(ot->org)[1].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad)))->address = GAME_LOAD(ot->org)[2].p;
            GAME_LOAD(ot->org)[2].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelSelectionQuad));
        }
        i++;
    } while ((short)i < 3);
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8005E3F0
PACKET *MainSelAppendSelectionText(GsOT *tables, PACKET *cursor, char *text, short x, short y, short color, short font)
{
    GAME_FRAME(0x8005E3F0, 8)
    short page_x[4];
    GAME_LOCAL(page_x, 0)
    short page_y[4];
    GAME_LOCAL(page_y, 1)
    short clut_x[4];
    GAME_LOCAL(clut_x, 2)
    short clut_y[4];
    GAME_LOCAL(clut_y, 3)
    short u[4];
    GAME_LOCAL(u, 4)
    short v[4];
    GAME_LOCAL(v, 5)
    short width[4];
    GAME_LOCAL(width, 6)
    short height[4];
    GAME_LOCAL(height, 7)
    short buffer;
    short length;
    short i;
    short glyph;
    POLY_FT4 *poly;
    POLY_FT4 *linked;
    GsOT *ot;

    GAME_VAR(page_x)[0] = 0x140;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x3e0;
    GAME_VAR(clut_y)[0] = 0x1c7;
    GAME_VAR(u)[0] = 0x80;
    GAME_VAR(v)[0] = 0;
    GAME_VAR(width)[0] = 8;
    GAME_VAR(height)[0] = 12;
    GAME_VAR(page_x)[1] = 0x180;
    GAME_VAR(page_y)[1] = 0x100;
    GAME_VAR(clut_x)[1] = 0x3a0;
    GAME_VAR(clut_y)[1] = 0x1cf;
    GAME_VAR(u)[1] = 0x80;
    GAME_VAR(v)[1] = 0xb0;
    GAME_VAR(width)[1] = 8;
    GAME_VAR(height)[1] = 12;
    GAME_VAR(page_x)[2] = 0x140;
    GAME_VAR(page_y)[2] = 0;
    GAME_VAR(clut_x)[2] = 0x310;
    GAME_VAR(clut_y)[2] = 0x1d4;
    GAME_VAR(u)[2] = 0x60;
    GAME_VAR(v)[2] = 0x80;
    GAME_VAR(width)[2] = 8;
    GAME_VAR(height)[2] = 8;
    length = PSYQ(strlen)(text);
    buffer = PSYQ(GsGetActiveBuff)();
    for (i = 0; i < length; i++) {
        glyph = (short)((unsigned char)text[i] - 0x20);
        if (glyph != 0) {
            GAME_GLOBAL(gMainSelTextQuad) = (POLY_FT4 *)cursor;
            cursor += sizeof(POLY_FT4);
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[font], GAME_VAR(page_y)[font]);
            GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[font], GAME_VAR(clut_y)[font]);
            if (font < 2) {
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u0 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v0 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u1 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font] + GAME_VAR(width)[font] - 1;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v1 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u2 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v2 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font] + GAME_VAR(height)[font] - 1;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u3 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font] + GAME_VAR(width)[font] - 1;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v3 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font] + GAME_VAR(height)[font] - 1;
            } else {
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u0 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v0 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u1 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font] + GAME_VAR(width)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v1 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u2 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v2 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font] + GAME_VAR(height)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->u3 = (glyph % 16) * GAME_VAR(width)[font] + GAME_VAR(u)[font] + GAME_VAR(width)[font];
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->v3 = (glyph / 16) * GAME_VAR(height)[font] + GAME_VAR(v)[font] + GAME_VAR(height)[font];
            }
            poly = GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad));
            poly->x0 = x + (short)(i * GAME_VAR(width)[font] - 0xa0);
            poly->y0 = y - 0x78;
            poly->x1 = x + (short)(GAME_VAR(width)[font] - 0xa0) + i * GAME_VAR(width)[font];
            poly->y1 = y - 0x78;
            poly->x2 = x + (short)(i * GAME_VAR(width)[font] - 0xa0);
            poly->y2 = y + (short)(GAME_VAR(height)[font] - 0x78);
            poly->x3 = x + (short)(GAME_VAR(width)[font] - 0xa0) + i * GAME_VAR(width)[font];
            poly->y3 = y + (short)(GAME_VAR(height)[font] - 0x78);
            switch (color) {
            case 1:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0x7f;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0x7f;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0x7f;
                break;
            case 0:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0x4c;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0x4c;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0x4c;
                break;
            case 2:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0x32;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0x32;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0x32;
                break;
            case 3:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0xc0;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0x60;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0x60;
                break;
            case 4:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0x60;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0xc0;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0x60;
                break;
            case 5:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0x60;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0x60;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0xc0;
                break;
            case 6:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0xc0;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0xc0;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0x60;
                break;
            case 7:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0xc0;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0x60;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0xc0;
                break;
            case 8:
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->r0 = 0x60;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->g0 = 0xc0;
                GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad))->b0 = 0xc0;
                break;
            }
            linked = GAME_LOAD(GAME_GLOBAL(gMainSelTextQuad));
            ot = GAME_LOAD((GsOT *)(buffer * sizeof(GsOT) + (unsigned int)tables));
            ((PrimitiveTag *)linked)->address = GAME_LOAD(ot->org)[5].p;
            GAME_LOAD(ot->org)[5].p = (unsigned int)linked;
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80060C8C
short MainSelRunRiderSelectionTransition(GsOT *tables, int player)
{
    GAME_FRAME(0x80060C8C, 2)
    short widths[8];
    GAME_LOCAL(widths, 0)
    SelectionMovementTable movement;
    GAME_LOCAL(movement, 1)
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

    GAME_VAR(movement) = GAME_GLOBAL(gMainSelMovementTable);
    for (i = 0; i < 6; i++) {
        GAME_VAR(widths)[i] = 0;
    }
    direction = 0;
    frame = 0;
    transition = 0;
    GAME_GLOBAL(gMainSelRiderPanelRect).x = -156;
    GAME_GLOBAL(gMainSelRiderPanelRect).y = -104;
    GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
    GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
    for (;;) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)draw_settings(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), saved_player, GAME_VAR(widths), transition);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c2);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 31;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 31;
        if (transition != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            transition = MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 1, 0, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)));
        }
        MainSelPresentSelectionFrame(tables);
        GAME_GLOBAL(gMainSelRiderRotation)[1] += 0x40;
        for (i = 0; i < 6; i++) {
            GAME_VAR(widths)[i] += 8;
            if (GAME_VAR(widths)[i] > GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[saved_player]][i] * 9) {
                GAME_VAR(widths)[i] = GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[saved_player]][i] * 9;
            }
        }
    }
    mode = &GAME_GLOBAL(gGameState).mode;
    for (;;) {
        MainSelScrollSelectionTexture();
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        cursor = draw_settings(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), saved_player, GAME_VAR(widths), 1);
        current_mode = ((SelectionModeView *)mode)->mode;
        GAME_GLOBAL(gPacketCursor) = cursor;
        if (current_mode == 3) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawExpandingSelection(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 32, 10, saved_player, 1);
        }
        if (direction == 0 && (*mode != 0 || *(short *)((char *)mode - 4) == 0)) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 200, 104, 1);
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 104, 104, 0);
        }
        MainSelPresentSelectionFrame(tables);
        GAME_GLOBAL(gMainSelRiderRotation)[1] += 0x40;
        for (i = 0; i < 6; i++) {
            GAME_VAR(widths)[i] += 8;
            if (GAME_VAR(widths)[i] > GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[saved_player]][i] * 9) {
                GAME_VAR(widths)[i] = GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[saved_player]][i] * 9;
            }
        }
        if (direction != 0) {
            GAME_GLOBAL(gMainSelRiderCameraPosition).x += direction * GAME_VAR(movement).values[frame];
            frame++;
            if (frame == 4) {
                GAME_GLOBAL(gMainSelRiderCameraPosition).x = direction < 0 ? 4096 : -4096;
                GAME_GLOBAL(gMainSelRiderSelections)[saved_player] = MainSelCycleAvailableRiders(GAME_GLOBAL(gMainSelRiderSelections)[saved_player], direction);
                MainSelInitializeRiderPreview(GAME_GLOBAL(gMainSelRiderSelections)[saved_player]);
                for (i = 0; i < 6; i++) {
                    GAME_VAR(widths)[i] = 0;
                }
            }
            if (frame == 10) {
                direction = 0;
                frame = 0;
            }
        } else {
            if (GAME_GLOBAL(gGameState).mode == 3 && saved_player == 1) {
                GAME_GLOBAL(gMainSelFirstPressedButtons) = GAME_GLOBAL(gMainSelSecondPressedButtons);
                GAME_GLOBAL(gMainSelFirstButtons) = GAME_GLOBAL(gMainSelSecondButtons);
                GAME_GLOBAL(gMainSelFirstRepeatedButtons) = GAME_GLOBAL(gMainSelSecondRepeatedButtons);
            }
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
                PlaySample(4, 127);
                transition = 1;
                break;
            } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
                PlaySample(5, 127);
                transition = 0;
                break;
            } else if (*mode != 0 || *(short *)((char *)mode - 4) == 0) {
                if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
                    PlaySample(3, 127);
                    direction = 1;
                } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
                    PlaySample(3, 127);
                    direction = -1;
                }
            }
        }
    }
    if (transition == 1 && GAME_GLOBAL(gMainSelRiderSelections)[saved_player] > 3) {
        MainSelRunRiderConfirmation(tables, saved_player);
    }
    GAME_GLOBAL(gMainSelRiderPanelRect).x = -156;
    GAME_GLOBAL(gMainSelRiderPanelRect).y = -104;
    GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
    GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
    for (;;) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)draw_settings(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), saved_player, GAME_VAR(widths), 0);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c2);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 31;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 31;
        if ((short)MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 0, 0, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))) != 0) {
            MainSelPresentSelectionFrame(tables);
            break;
        }
        MainSelPresentSelectionFrame(tables);
        if (GAME_GLOBAL(gMainSelRiderSelections)[saved_player] < 4) {
            GAME_GLOBAL(gMainSelRiderRotation)[1] += 0x40;
        }
        for (i = 0; i < 6; i++) {
            GAME_VAR(widths)[i] += 8;
            if (GAME_VAR(widths)[i] > GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[saved_player]][i] * 9) {
                GAME_VAR(widths)[i] = GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[saved_player]][i] * 9;
            }
        }
    }
    return transition;
}

// FUNCTION: MAIN_SEL.BIN:0x800615F8
short MainSelRunRiderVariantTransition(GsOT *tables, int player_arg)
{
    GAME_FRAME(0x800615F8, 0)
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
    /* As in MainSelRunRiderSelectionTransition, the player argument is sign-extended. */
    PACKET *(*draw_player)(GsOT *, PACKET *, short, short) =
        (PACKET *(*)(GsOT *, PACKET *, short, short))MainSelDrawSelectedRider;

    row = 0;
    player = player_arg;
    if (GAME_GLOBAL(gMainSelRiderSelections)[player] != GAME_GLOBAL(gGameState).players[player].rider) {
        GAME_GLOBAL(gMainSelRiderSettings)[player].variant = 0;
        GAME_GLOBAL(gMainSelRiderSettings)[player].board_option = 0;
    }

    /* Keep phase in the same register for the transition and the menu result. */
    do {
        phase = 0;
    } while (0);
    do {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gPacketCursor) = draw_player(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), player, phase);
        if (phase != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            {
                PACKET *quad_start = GAME_LOAD(GAME_GLOBAL(gPacketCursor));

                GAME_GLOBAL(gPacketCursor) += sizeof(POLY_FT4);
                GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)quad_start;
            }
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x3f0, 0x1cf);
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 80;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 24;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 160;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 24;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 80;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 48;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 160;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 48;
            GAME_GLOBAL(gMainSelRiderPanelRect).x = -80;
            GAME_GLOBAL(gMainSelRiderPanelRect).y = -96;
            GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
            GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
            MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 1, 4, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)));
            {
                PACKET *quad_start = GAME_LOAD(GAME_GLOBAL(gPacketCursor));

                GAME_GLOBAL(gPacketCursor) += sizeof(POLY_FT4);
                GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)quad_start;
            }
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c2);
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 119;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 31;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 119;
            GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 31;
            GAME_GLOBAL(gMainSelRiderPanelRect).x = -156;
            GAME_GLOBAL(gMainSelRiderPanelRect).y = -104;
            GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
            GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
            phase = MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 1, 0, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)));
        }
        MainSelPresentSelectionFrame(tables);
        GAME_GLOBAL(gMainSelRiderRotation)[1] += 0x40;
    } while (1);

    /* The mode word at D_800570E0 is ten bytes before this flag. */
    unlocked = &GAME_GLOBAL(gGameState).options[3];
    all_settings = (short *)GAME_GLOBAL(gMainSelRiderSettings);
    for (;;) {
        index = player;
        selection = &GAME_GLOBAL(gMainSelRiderSelections)[index];
        settings_offset = index * 4;
        settings = (short *)((char *)all_settings + settings_offset);

        MainSelScrollSelectionTexture();
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gPacketCursor) = draw_player(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), index, 1);
        if (*unlocked == 0 || *(int *)((char *)unlocked - 10) == 0 ||
            (unsigned int)((unsigned short)*selection - 2) >= 2U) {
            GAME_GLOBAL(gPacketCursor) = (PACKET *)MainSelDrawRiderVariant(tables, (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor)), row);
        }

        mode = &GAME_GLOBAL(gGameState).mode;
        if (*mode == 3) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawExpandingSelection(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 32, 10, index, 1);
        }
        if (GAME_GLOBAL(gGameState).options[3] != 0 && *mode != 0 &&
            (unsigned int)((unsigned short)*selection - 2) < 2U) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 200, 104, 1);
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 104, 104, 0);
        } else if (row == 0) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 200, 88, 1);
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 104, 88, 0);
        } else {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 200, 136, 1);
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 104, 136, 0);
        }
        MainSelPresentSelectionFrame(tables);
        GAME_GLOBAL(gMainSelRiderRotation)[1] += 0x40;

        if (GAME_GLOBAL(gGameState).mode == 3 && index == 1) {
            GAME_GLOBAL(gMainSelFirstPressedButtons) = GAME_GLOBAL(gMainSelSecondPressedButtons);
            GAME_GLOBAL(gMainSelFirstButtons) = GAME_GLOBAL(gMainSelSecondButtons);
            GAME_GLOBAL(gMainSelFirstRepeatedButtons) = GAME_GLOBAL(gMainSelSecondRepeatedButtons);
        }

        if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) != 0) {
            if (GAME_GLOBAL(gGameState).mode == 3 && all_settings[0] == all_settings[2] &&
                all_settings[1] == all_settings[3] && GAME_GLOBAL(gMainSelRiderSelections)[0] == GAME_GLOBAL(gMainSelRiderSelections)[1]) {
                PlaySample(6, 127);
            } else {
                PlaySample(4, 127);
                phase = 1;
                break;
            }
        }
        if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) != 0) {
            PlaySample(5, 127);
            phase = 0;
            break;
        }

        /* Selections 2 and 3 can require both settings to change together. */
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
            PlaySample(3, 127);
            if (*unlocked != 0 && *(int *)((char *)unlocked - 10) != 0 &&
                (unsigned int)((unsigned short)*selection - 2) < 2U) {
                *settings = *(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset) + 1;
                if (*(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset) > 2) {
                    *(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset) = 0;
                    *(short *)((char *)(&GAME_GLOBAL(gMainSelRiderSettings)[0].board_option) + settings_offset) = 0;
                }
                *(short *)((char *)(&GAME_GLOBAL(gMainSelRiderSettings)[0].board_option) + settings_offset) =
                    *(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset);
            } else {
                setting = GAME_LOAD((short *)(row * 2 + (unsigned int)settings));
                *setting += 1;
                if (*setting > 2) {
                    *setting = 0;
                }
            }
            MainSelUploadRiderVariantTextures(GAME_LOAD((short *)(settings_offset + (unsigned int)all_settings)), *selection);
        } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
            PlaySample(3, 127);
            if (*unlocked != 0 && *(int *)((char *)unlocked - 10) != 0 &&
                (unsigned int)((unsigned short)*selection - 2) < 2U) {
                *settings = *(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset) - 1;
                if (*(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset) < 0) {
                    *(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset) = 2;
                }
                *(short *)((char *)(&GAME_GLOBAL(gMainSelRiderSettings)[0].board_option) + settings_offset) =
                    *(short *)((char *)GAME_GLOBAL(gMainSelRiderSettings) + settings_offset);
            } else {
                setting = GAME_LOAD((short *)(row * 2 + (unsigned int)settings));
                *setting -= 1;
                if (*setting < 0) {
                    *setting = 2;
                }
            }
            MainSelUploadRiderVariantTextures(GAME_LOAD((short *)(settings_offset + (unsigned int)all_settings)), *selection);
        } else if (*unlocked == 0 || *(int *)((char *)unlocked - 10) == 0 ||
            (unsigned int)((unsigned short)*selection - 2) >= 2U) {
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x1000) {
                if (row != 0) {
                    PlaySample(3, 127);
                    row = 0;
                }
            } else if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x4000) && row == 0) {
                PlaySample(3, 127);
                row = 1;
            }
        }
    }

    /* Cancel restores settings only if the original selection is still active. */
    if (phase == 0) {
        if (GAME_GLOBAL(gMainSelRiderSelections)[player] != GAME_GLOBAL(gGameState).players[player].rider) {
            GAME_GLOBAL(gMainSelRiderSettings)[player].variant = 0;
            GAME_GLOBAL(gMainSelRiderSettings)[player].board_option = 0;
        } else {
            /* Keep the first store ahead of the second load. */
            do {
                GAME_GLOBAL(gMainSelRiderSettings)[player].variant = GAME_GLOBAL(gGameState).players[player].variant;
            } while (0);
            GAME_GLOBAL(gMainSelRiderSettings)[player].board_option = GAME_GLOBAL(gGameState).players[player].board_option;
        }
    }
    if (phase == 1 && GAME_GLOBAL(gMainSelRiderSelections)[player] < 4) {
        MainSelRunRiderConfirmation(tables, player);
    }

    /* Animate the two quads out before returning the menu result. */
    while (1) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        cursor = draw_player(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), player, 0);
        GAME_GLOBAL(gPacketCursor) = cursor + sizeof(POLY_FT4);
        GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)cursor;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x3f0, 0x1cf);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 80;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 24;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 160;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 24;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 80;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 48;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 160;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 48;
        GAME_GLOBAL(gMainSelRiderPanelRect).x = -80;
        GAME_GLOBAL(gMainSelRiderPanelRect).y = -96;
        GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
        GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
        MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 0, 4, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)));
        {
            PACKET *quad_start = GAME_LOAD(GAME_GLOBAL(gPacketCursor));

            GAME_GLOBAL(gPacketCursor) += sizeof(POLY_FT4);
            GAME_GLOBAL(gMainSelRiderQuad) = (POLY_FT4 *)quad_start;
        }
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c2);
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 31;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 31;
        GAME_GLOBAL(gMainSelRiderPanelRect).x = -156;
        GAME_GLOBAL(gMainSelRiderPanelRect).y = -104;
        GAME_GLOBAL(gMainSelRiderPanelRect).w = 120;
        GAME_GLOBAL(gMainSelRiderPanelRect).h = 32;
        finished = MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelRiderPanelRect), 0, 0, GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)));
        if ((short)finished != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }
    MainSelPresentSelectionFrame(tables);
    return phase;
}

// FUNCTION: MAIN_SEL.BIN:0x8006299C
PACKET *MainSelAppendRiderSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    GAME_FRAME(0x8006299C, 1)
    SelectionHeadingExpansion expansion = GAME_GLOBAL(gMainSelHeadingExpansion);
    GAME_COPY(expansion, 0)
    int buffer;
    POLY_FT4 *poly;

    if (selection == 0) {
        GAME_GLOBAL(gMainSelRiderHeaderPulseStep)++;
        if (GAME_GLOBAL(gMainSelRiderHeaderPulseStep) > 6) {
            GAME_GLOBAL(gMainSelRiderHeaderPulseStep) = 6;
        }
        GAME_GLOBAL(gMainSelRiderHeaderPulseTimer)++;
        if (GAME_GLOBAL(gMainSelRiderHeaderPulseTimer) > 30) {
            GAME_GLOBAL(gMainSelRiderHeaderPulseTimer) = 0;
            GAME_GLOBAL(gMainSelRiderHeaderPulseStep) = 0;
        }
    } else {
        GAME_GLOBAL(gMainSelRiderHeaderPulseStep) = 0;
        GAME_GLOBAL(gMainSelRiderHeaderPulseTimer) = 0;
    }
    buffer = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelRiderQuad) = cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c2);
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u1 = 119;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v1 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v2 = 31;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->u3 = 119;
    GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->v3 = 31;
    poly = GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    poly->x0 = x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] + 160);
    poly->y0 = y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] + 120);
    poly->x1 = x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] - 40);
    poly->y1 = y - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] + 120);
    poly->x2 = x - (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] + 160);
    poly->y2 = y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] - 88);
    poly->x3 = x + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] - 40);
    poly->y3 = y + (short)(GAME_VAR(expansion).values[GAME_GLOBAL(gMainSelRiderHeaderPulseStep)] - 88);
    cursor += sizeof(POLY_FT4);
    if (selection == 0 || selection == 10) {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 127;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8185].p;
        GAME_LOAD(tables[(short)buffer].org)[8185].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    } else if (selection == 11) {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 50;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    } else {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad))->b0 = 76;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelRiderQuad));
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80063F6C
void MainSelRunRiderConfirmation(GsOT *tables, short player)
{
    GAME_FRAME(0x80063F6C, 0)
    short i;
    short effect_volume;
    short frame = 0;

    /* Rotate the selection to the start of a full turn. */
    for (;;) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gPacketCursor) = MainSelAppendRiderSelectionHeader(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 4, 16, 10);
        if (GAME_GLOBAL(gMainSelRiderSelections)[player] < 4) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawRiderHeading(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
        }
        GAME_GLOBAL(gPacketCursor) = MainSelDrawRiderItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 220, 16, 10, GAME_GLOBAL(gMainSelRiderSelections)[player]);
        GAME_GLOBAL(gPacketCursor) = MainSelDrawRiderIcon(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 257, 58, 10, GAME_GLOBAL(gMainSelRiderSelections)[player]);

        for (i = 0; i < 6; i++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelRiderModelPairs)[i][0],
                                       GAME_GLOBAL(gMainSelRiderModelPairs)[i][1], GAME_GLOBAL(gMainSelRiderModelCounts)[i]);
            if (i < 3) {
                GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                                           (short)(GAME_GLOBAL(gMainSelRiderModelPairs)[i][0] + 80), GAME_GLOBAL(gMainSelRiderModelPairs)[i][1],
                                           (short)(GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[player]][i] * 9),
                                           0, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(i % 3) * 8);
            } else {
                GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                                           GAME_GLOBAL(gMainSelRiderModelPairs)[i][0], GAME_GLOBAL(gMainSelRiderModelPairs)[i][1],
                                           (short)(GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[player]][i] * 9),
                                           1, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(i % 3) * 8);
            }
        }

        if (GAME_GLOBAL(gGameState).mode == 3) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawExpandingSelection(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 32, 10, player, 1);
        }
        MainSelDrawRiderModel(tables, GAME_GLOBAL(gMainSelRiderSelections)[player], 0, 1, &GAME_GLOBAL(gMainSelRiderCameraPosition), GAME_GLOBAL(gMainSelRiderRotation));
        MainSelPresentSelectionFrame(tables);
        if (((unsigned short)GAME_GLOBAL(gMainSelRiderRotation)[1] % 0x1000) == 0) {
            break;
        }
        if (((unsigned short)GAME_GLOBAL(gMainSelRiderRotation)[1] % 0x80) != 0) {
            GAME_GLOBAL(gMainSelRiderRotation)[1] += 0x40;
        } else {
            GAME_GLOBAL(gMainSelRiderRotation)[1] += 0x80;
        }
    }

    MainSelSelectRiderVariant(GAME_GLOBAL(gMainSelRiderSelections)[player], 1);
    effect_volume = GAME_GLOBAL(gCardAudioSettings).effect_volume;
    if (effect_volume != 0) {
        if (effect_volume + 50 >= 256) {
            SetAudioMix(-1, 255, -1);
        } else {
            SetAudioMix(-1, (short)(effect_volume + 50), -1);
        }
    }
    PlaySampleOnVoices(0x10000, GAME_GLOBAL(gMainSelRiderSelections)[player] + 8);

    /* Wait for the animation to finish, then hold its final pose. */
    do {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gPacketCursor) = MainSelAppendRiderSelectionHeader(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 4, 16, 10);
        if (GAME_GLOBAL(gMainSelRiderSelections)[player] < 4) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawRiderHeading(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
        }
        GAME_GLOBAL(gPacketCursor) = MainSelDrawRiderItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 220, 16, 10, GAME_GLOBAL(gMainSelRiderSelections)[player]);
        GAME_GLOBAL(gPacketCursor) = MainSelDrawRiderIcon(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 257, 58, 10, GAME_GLOBAL(gMainSelRiderSelections)[player]);

        for (i = 0; i < 6; i++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelRiderModelPairs)[i][0],
                                       GAME_GLOBAL(gMainSelRiderModelPairs)[i][1], GAME_GLOBAL(gMainSelRiderModelCounts)[i]);
            if (i < 3) {
                GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                                           (short)(GAME_GLOBAL(gMainSelRiderModelPairs)[i][0] + 80), GAME_GLOBAL(gMainSelRiderModelPairs)[i][1],
                                           (short)(GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[player]][i] * 9),
                                           0, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(i % 3) * 8);
            } else {
                GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                                           GAME_GLOBAL(gMainSelRiderModelPairs)[i][0], GAME_GLOBAL(gMainSelRiderModelPairs)[i][1],
                                           (short)(GAME_GLOBAL(gMainSelRiderModelTable)[GAME_GLOBAL(gMainSelRiderSelections)[player]][i] * 9),
                                           1, &GAME_GLOBAL(gMainSelRiderTint1Red) + (short)(i % 3) * 8);
            }
        }

        if (GAME_GLOBAL(gGameState).mode == 3) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawExpandingSelection(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 32, 10, player, 1);
        }
        if ((short)MainSelDrawRiderModel(tables, GAME_GLOBAL(gMainSelRiderSelections)[player], 1, frame, &GAME_GLOBAL(gMainSelRiderCameraPosition), GAME_GLOBAL(gMainSelRiderRotation)) == 0) {
            frame++;
        }
        MainSelPresentSelectionFrame(tables);
    } while (frame != 10);
    SetAudioMix(-1, effect_volume, -1);
}

// FUNCTION: MAIN_SEL.BIN:0x80064D54
void MainSelRunBoardSelectionTransition(GsOT *tables)
{
    GAME_FRAME(0x80064D54, 5)
    GameLong *x_position;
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
    GAME_LOCAL(slide_steps, 0)
    RECT rect;
    GAME_LOCAL(rect, 1)
    int rider_state[8];
    GAME_LOCAL(rider_state, 2)
    int board_state[6];
    GAME_LOCAL(board_state, 3)
    int extra_state[4];
    GAME_LOCAL(extra_state, 4)
    short frame;
    /* The last transition passes a sign-extended background index. */
    PACKET *(*draw_background)(GsOT *, PACKET *, short) =
        (PACKET *(*)(GsOT *, PACKET *, short))MainSelDrawSelectionScreen;

    GAME_VAR(slide_steps) = GAME_GLOBAL(gMainSelBoardSlideSteps);
    vertical = 0;
    horizontal = 0;
    offset = 0;
    GAME_GLOBAL(gMainSelBoardRotation).vx = 0x180;
    GAME_GLOBAL(gMainSelBoardPosition).vx = -0x100;
    GAME_GLOBAL(gMainSelBoardPosition).vy = 0x100;
    GAME_GLOBAL(gMainSelBoardPosition).vz = 0x640;
    GAME_VAR(rect).x = -148;
    GAME_VAR(rect).y = -38;
    GAME_VAR(rect).w = 96;
    frame = 0;
    GAME_GLOBAL(gMainSelBoardRotation).vy = 0;
    GAME_GLOBAL(gMainSelBoardRotation).vz = 0;
    GAME_VAR(rect).h = 64;
    GAME_GLOBAL(gMainSelSelectedBoard) = GAME_GLOBAL(gGameState).selection;

    for (;;) {
        GAME_GLOBAL(gMainSelBoardHeaderQuad) = (POLY_FT4 *)MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 11);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c4);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xff;

        if ((short)MainSelAnimateSelectionQuad(tables, &GAME_VAR(rect), 0, 1, GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }
    MainSelPresentSelectionFrame(tables);

    transition = 0;
    GAME_VAR(rect).x = -152;
    GAME_VAR(rect).y = -104;
    for (;;) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gMainSelBoardHeaderQuad) = (POLY_FT4 *)MainSelDrawBoardPanel(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), offset,
                                               (short)GAME_GLOBAL(gGameState).mode, transition);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c4);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xff;

        if (transition != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            transition = MainSelAnimateSelectionQuad(tables, &GAME_VAR(rect), 1, 1, GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)));
        }
        MainSelPresentSelectionFrame(tables);
        GAME_GLOBAL(gMainSelBoardRotation).vy -= 0x10;
    }

    animation = 0;
    detail_y = -240;
    menu_mode = &GAME_GLOBAL(gGameState).mode;
    x_position = &GAME_GLOBAL(gMainSelBoardPosition).vx;
    for (;;) {
        if (GAME_GLOBAL(gGameState).mode == 3) {
            GAME_GLOBAL(gMainSelFirstPressedButtons) |= GAME_GLOBAL(gMainSelSecondPressedButtons);
            GAME_GLOBAL(gMainSelFirstButtons) |= GAME_GLOBAL(gMainSelSecondButtons);
            GAME_GLOBAL(gMainSelFirstRepeatedButtons) |= GAME_GLOBAL(gMainSelSecondRepeatedButtons);
        }
        MainSelScrollSelectionTexture();
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        if (horizontal == 0 && vertical == 0 && offset != detail_y) {
            if (GAME_GLOBAL(gMainSelSelectedBoard) != (short)GAME_GLOBAL(gMainSelBoardOffset)) {
                GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 24, 136, 0);
            }
            if (GAME_GLOBAL(gMainSelSelectedBoard) != (short)GAME_GLOBAL(gMainSelBoardOffset) + GAME_GLOBAL(gMainSelBoardCount) - 1) {
                GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 172, 136, 1);
            }
        }
        if (offset != detail_y) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawBoardPanel(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), offset, (short)GAME_GLOBAL(gGameState).mode, 1);
        }

        if (offset != 0) {
            buffer = PSYQ(GsGetActiveBuff)();
            if (GAME_GLOBAL(gMainSelVSyncInterval) != 0) {
                buttons = -1;
            } else {
                buttons = GAME_GLOBAL(gMainSelFirstPressedButtons);
            }
            switch (GAME_GLOBAL(gGameState).mode) {
            case 2:
            case 3:
            case 4:
                GAME_GLOBAL(gPacketCursor) = MainSelDrawRecordMenu((GameULong *)GAME_LOAD(tables[buffer].org), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                                           buttons, GAME_VAR(rider_state), -160, offset + 120);
                break;
            case 5:
                GAME_GLOBAL(gPacketCursor) = MainSelDrawRecordOptions((GameULong *)GAME_LOAD(tables[buffer].org), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                                           buttons, GAME_VAR(board_state), -160, offset + 120);
                break;
            case 7:
                GAME_GLOBAL(gPacketCursor) = MainSelDrawRecordSelection((GameULong *)GAME_LOAD(tables[buffer].org), GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                                           buttons, GAME_VAR(extra_state), -160, offset + 120);
                break;
            }
        }
        MainSelPresentSelectionFrame(tables);
        if (*menu_mode == 3) {
            GAME_GLOBAL(gMainSelFirstPressedButtons) |= GAME_GLOBAL(gMainSelSecondPressedButtons);
            GAME_GLOBAL(gMainSelFirstButtons) |= GAME_GLOBAL(gMainSelSecondButtons);
            GAME_GLOBAL(gMainSelFirstRepeatedButtons) |= GAME_GLOBAL(gMainSelSecondRepeatedButtons);
        }
        GAME_GLOBAL(gMainSelBoardRotation).vy -= 0x10;
        if (animation != 0) {
            animation = MainSelUpdateBoardTexture(animation);
        }

        if (horizontal != 0) {
            *x_position += horizontal * GAME_VAR(slide_steps).values[frame];
            frame++;
            /* Swap the image halfway through the eight-frame slide. */
            if (frame == 4) {
                if (horizontal > 0) {
                    *x_position = -0x778;
                    GAME_GLOBAL(gMainSelSelectedBoard)--;
                } else {
                    *x_position = 0x578;
                    GAME_GLOBAL(gMainSelSelectedBoard)++;
                }
                MainSelUploadSelectionTim(GAME_LOAD(GAME_GLOBAL(gMainSelBoardTextures)[GAME_GLOBAL(gMainSelSelectedBoard) - (short)GAME_GLOBAL(gMainSelBoardOffset)]));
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
                GAME_GLOBAL(gMainSelBoardPosition).vy -= 100;
                if (offset == detail_y) {
                    GAME_GLOBAL(gMainSelVSyncInterval) = 0;
                    vertical = 0;
                }
            } else {
                offset += 20;
                GAME_GLOBAL(gMainSelBoardPosition).vy += 100;
                if (offset == 0) {
                    vertical = 0;
                }
            }
            continue;
        }

        GAME_GLOBAL(gMenuPulsePhase)++;
        if (offset == detail_y) {
            if ((GAME_VAR(rider_state)[2] == 0 && (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x830)) ||
                GAME_VAR(board_state)[2] == -1 || GAME_VAR(extra_state)[0] == -1) {
                PlaySample(5, 127);
                GAME_GLOBAL(gMainSelVSyncInterval) = 2;
                vertical = 1;
            }
            continue;
        }

        if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) != 0) {
            PlaySample(4, 127);
            transition = 1;
            break;
        }
        if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) != 0) {
            PlaySample(5, 127);
            transition = 0;
            break;
        }
        if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) != 0) {
            if (GAME_GLOBAL(gMainSelSelectedBoard) == (short)GAME_GLOBAL(gMainSelBoardOffset)) {
                continue;
            }
            PlaySample(3, 127);
            horizontal = 1;
            animation = MainSelUpdateBoardTexture(2);
            continue;
        }
        if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) != 0) {
            if (GAME_GLOBAL(gMainSelSelectedBoard) == (short)GAME_GLOBAL(gMainSelBoardOffset) + GAME_GLOBAL(gMainSelBoardCount) - 1) {
                continue;
            }
            PlaySample(3, 127);
            horizontal = -1;
            animation = MainSelUpdateBoardTexture(2);
            continue;
        }
        if ((GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x4000) && *(short *)((char *)menu_mode + 14) == 0 &&
            *menu_mode != 0) {
            if (*menu_mode != 8) {
                vertical = -1;
                PlaySample(0, 127);
            }
            switch (*menu_mode) {
            case 2:
            case 3:
            case 4:
                GAME_VAR(rider_state)[0] = GAME_GLOBAL(gMainSelSelectedBoard);
                GAME_VAR(rider_state)[2] = 0;
                GAME_VAR(rider_state)[3] = 0;
                GAME_VAR(rider_state)[4] = 0;
                GAME_VAR(rider_state)[5] = 0;
                GAME_VAR(rider_state)[6] = 0;
                GAME_VAR(rider_state)[1] = GAME_VAR(rider_state)[0];
                break;
            case 5:
                GAME_VAR(board_state)[2] = 1;
                GAME_VAR(board_state)[4] = 0;
                GAME_VAR(board_state)[5] = 0;
                GAME_VAR(board_state)[0] = GAME_GLOBAL(gMainSelSelectedBoard) - 10;
                GAME_VAR(board_state)[1] = GAME_VAR(board_state)[0];
                break;
            case 7:
                initial_state = 1;
                GAME_VAR(extra_state)[0] = initial_state;
                initial_state = -1;
                GAME_VAR(extra_state)[1] = initial_state;
                GAME_VAR(extra_state)[2] = 0;
                GAME_VAR(extra_state)[3] = 0;
                break;
            }
        }
    }

    mode = &GAME_GLOBAL(gGameState).mode;
    for (;;) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gMainSelBoardHeaderQuad) = (POLY_FT4 *)MainSelDrawBoardPanel(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), offset,
                                               (short)*mode, 0);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c4);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xff;

        if ((short)MainSelAnimateSelectionQuad(tables, &GAME_VAR(rect), 0, 1, GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
        GAME_GLOBAL(gMainSelBoardRotation).vy -= 0x10;
    }

    current_mode = *mode;
    if (current_mode != 0) {
        /* The transition flag holds the confirm/cancel choice until the menu closes. */
        if (transition) {
            *(short *)((char *)mode - 4) = GAME_GLOBAL(gMainSelSelectedBoard);
            if (current_mode - 2U < 2 || current_mode == 4) {
                *(short *)((char *)mode - 2) = GAME_GLOBAL(gMainSelSelectedBoard);
            }
        } else {
            MainSelUploadSelectionTim(GAME_LOAD(GAME_GLOBAL(gMainSelBoardTextures)[*(short *)((char *)mode - 4) - (short)GAME_GLOBAL(gMainSelBoardOffset)]));
        }
        if (GAME_GLOBAL(gGameState).mode != 0) {
            goto close_screen;
        }
    }
    MainSelUploadSelectionTim(GAME_LOAD(GAME_GLOBAL(gMainSelBoardTextures)[GAME_GLOBAL(gGameState).selection - (short)GAME_GLOBAL(gMainSelBoardOffset)]));

close_screen:
    animation = 11;
    transition = 0;
    GAME_VAR(rect).x = -148;
    GAME_VAR(rect).y = -38;
    for (;;) {
        GAME_GLOBAL(gMainSelBoardHeaderQuad) = (POLY_FT4 *)draw_background(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), animation);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c4);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0xc0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 95;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xff;

        if (transition == 0) {
            transition = MainSelAnimateSelectionQuad(tables, &GAME_VAR(rect), 1, 1, GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)));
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
PACKET *MainSelAppendBoardSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    GAME_FRAME(0x80066B00, 1)
    SelectionPulseOffsets offsets = GAME_GLOBAL(gMainSelBoardHeaderPulseOffsets);
    GAME_COPY(offsets, 0)
    int buffer;
    POLY_FT4 *poly;

    if (selection == 2) {
        GAME_GLOBAL(gMainSelBoardHeaderPulseStep)++;
        if (GAME_GLOBAL(gMainSelBoardHeaderPulseStep) > 6) {
            GAME_GLOBAL(gMainSelBoardHeaderPulseStep) = 6;
        }
        GAME_GLOBAL(gMainSelBoardHeaderPulseTimer)++;
        if (GAME_GLOBAL(gMainSelBoardHeaderPulseTimer) > 30) {
            GAME_GLOBAL(gMainSelBoardHeaderPulseTimer) = 0;
            GAME_GLOBAL(gMainSelBoardHeaderPulseStep) = 0;
        }
    } else {
        GAME_GLOBAL(gMainSelBoardHeaderPulseStep) = 0;
        GAME_GLOBAL(gMainSelBoardHeaderPulseTimer) = 0;
    }
    buffer = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelBoardHeaderQuad) = cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->clut = PSYQ(GetClut)(0x300, 0x1c4);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v0 = 0xc0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u1 = 0x5f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v1 = 0xc0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v2 = 0xff;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->u3 = 0x5f;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->v3 = 0xff;
    poly = GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    poly->x0 = x - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] + 0xa0);
    poly->y0 = y - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] + 0x78);
    poly->x1 = x + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] - 0x40);
    poly->y1 = y - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] + 0x78);
    poly->x2 = x - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] + 0xa0);
    poly->y2 = y + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] - 0x38);
    poly->x3 = x + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] - 0x40);
    poly->y3 = y + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelBoardHeaderPulseStep)] - 0x38);
    cursor += sizeof(POLY_FT4);
    if (selection == 2 || selection == 10) {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->r0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x7f;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x7f;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8185].p;
        GAME_LOAD(tables[(short)buffer].org)[8185].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    } else if (selection == 11) {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->r0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x32;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x32;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    } else {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->r0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->g0 = 0x4c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad))->b0 = 0x4c;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardHeaderQuad));
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800698C8
PACKET *MainSelUpdateMeshSelection(GsOT *tables, PACKET *cursor, int mode)
{
    GAME_FRAME(0x800698C8, 2)
    /* The draw calls pass a signed variant. Both helpers index their tables with (short)variant. */
    typedef POLY_FT4 *(*DrawVariant)(GsOT *, POLY_FT4 *, short player, short x, short y,
                                    short mode, short variant);
    POLY_FT4 *quad = (POLY_FT4 *)cursor;
    unsigned short selection = mode;
    int *game_mode = &GAME_GLOBAL(gGameState).mode;
    short index;
    short item;
    short setting;
    VECTOR position;
    GAME_LOCAL(position, 0)
    SVECTOR scale;
    GAME_LOCAL(scale, 1)

    /* Every fourth item needs the unlock bit for its group. */
    if (*game_mode == 3) {
        if (((GAME_GLOBAL(gMainSelFirstButtons) & 8) || (GAME_GLOBAL(gMainSelSecondButtons) & 8)) && (selection & 15) == 3) {
            if ((*(short *)&GAME_GLOBAL(gGameState)) < 5) {
                index = (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board));
                if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
                    PlaySample(3, 127);
                    index--;
                    if (index < 0) {
                        index += 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> (index / 4)) & 1) == 0) {
                        index--;
                    }
                } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
                    PlaySample(3, 127);
                    index++;
                    if (index > 11) {
                        index -= 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> (index / 4)) & 1) == 0) {
                        index++;
                    }
                    if (index > 11) {
                        index -= 12;
                    }
                }

                /* Save the model within its group. Zero means no saved model. */
                item = index % 4;
                if (item == 3) {
                    short *saved = GAME_GLOBAL(gMainSelSavedSelection);
                    if (*saved == 0) {
                        *saved = (short)GAME_GLOBAL(gGameState).players[0].extra % 6 + 1;
                    }
                    GAME_GLOBAL(gGameState).players[0].extra = (index / 4) + 18;
                } else {
                    short *saved = GAME_GLOBAL(gMainSelSavedSelection);
                    if (*saved != 0) {
                        GAME_GLOBAL(gGameState).players[0].extra = *saved + (short)((index / 4) * 6 - 1);
                        *saved = 0;
                    } else {
                        unsigned short *model = &GAME_GLOBAL(gGameState).players[0].extra;
                        setting = (short)*model % 6;
                        *model = setting + (index / 4) * 6;
                    }
                }
                (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) = index;
            }

            if ((&GAME_GLOBAL(gGameState).players[1].rider)[0] < 5) {
                index = GAME_GLOBAL(gGameState).players[1].board;
                if (GAME_GLOBAL(gMainSelSecondPressedButtons) & 0x8000) {
                    PlaySample(3, 127);
                    index--;
                    if (index < 0) {
                        index += 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> (index / 4)) & 1) == 0) {
                        index--;
                    }
                } else if (GAME_GLOBAL(gMainSelSecondPressedButtons) & 0x2000) {
                    PlaySample(3, 127);
                    index++;
                    if (index > 11) {
                        index -= 12;
                    }
                    if ((short)(index % 4) == 3 &&
                        (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> (index / 4)) & 1) == 0) {
                        index++;
                    }
                    if (index > 11) {
                        index -= 12;
                    }
                }
                item = index % 4;
                if (item == 3) {
                    short *saved = &GAME_GLOBAL(gMainSelSavedSelection)[1];
                    if (*saved == 0) {
                        *saved = GAME_GLOBAL(gGameState).players[1].extra % 6 + 1;
                    }
                    GAME_GLOBAL(gGameState).players[1].extra = (index / 4) + 18;
                } else {
                    short *saved = &GAME_GLOBAL(gMainSelSavedSelection)[1];
                    if (*saved != 0) {
                        short base = (index / 4) * 6 - 1;
                        GAME_GLOBAL(gGameState).players[1].extra = *saved + base;
                        *saved = 0;
                    } else {
                        setting = GAME_GLOBAL(gGameState).players[1].extra % 6;
                        GAME_GLOBAL(gGameState).players[1].extra = setting + (index / 4) * 6;
                    }
                }
                GAME_GLOBAL(gGameState).players[1].board = index;
            }
        }
    } else if ((GAME_GLOBAL(gMainSelFirstButtons) & 8) && (short)selection == 3 &&
               (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0xa000) && (*(short *)&GAME_GLOBAL(gGameState)) < 5) {
        index = (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board));
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000) {
            PlaySample(3, 127);
            index--;
            if (index < 0) {
                index += 12;
                if (*game_mode == 7) {
                    index -= 8;
                }
            }
            if ((short)(index % 4) == 3 &&
                (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> (index / 4)) & 1) == 0) {
                index--;
            }
        } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000) {
            PlaySample(3, 127);
            index++;
            if (*game_mode == 7) {
                if (index > 3) {
                    index -= 4;
                }
                if ((short)(index % 4) == 3 &&
                    (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> (index / 4)) & 1) == 0) {
                    index = 0;
                }
            } else {
                if (index > 11) {
                    index -= 12;
                }
                if ((short)(index % 4) == 3 &&
                    (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> (index / 4)) & 1) == 0) {
                    index++;
                }
            }
            if (index > 11) {
                index -= 12;
            }
        }
        item = index % 4;
        if (item == 3) {
            short *saved = GAME_GLOBAL(gMainSelSavedSelection);
            if (*saved == 0) {
                *saved = (short)GAME_GLOBAL(gGameState).players[0].extra % 6 + 1;
            }
            GAME_GLOBAL(gGameState).players[0].extra = (index / 4) + 18;
        } else {
            short *saved = GAME_GLOBAL(gMainSelSavedSelection);
            if (*saved != 0) {
                GAME_GLOBAL(gGameState).players[0].extra = *saved + (short)((index / 4) * 6 - 1);
                *saved = 0;
            } else {
                unsigned short *model = &GAME_GLOBAL(gGameState).players[0].extra;
                setting = (short)*model % 6;
                *model = setting + (index / 4) * 6;
            }
        }
        (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) = index;
    }

    GAME_VAR(position).vx = 0x900;
    GAME_VAR(position).vy = 0x140;
    GAME_VAR(position).vz = 0x31a0;
    GAME_VAR(scale).vz = 0x200;
    GAME_VAR(scale).vx = 0;
    GAME_VAR(scale).vy = 0;

    if (selection & 0x3000) {
        if ((selection & 15) == 3) {
            quad = (POLY_FT4 *)MainSelAppendMeshSelectionHeader(tables, (PACKET *)quad, 198, 67, 10);
        } else {
            quad = (POLY_FT4 *)MainSelAppendMeshSelectionHeader(tables, (PACKET *)quad, 198, 67, (short)selection);
        }
    } else {
        if ((short)selection == 8) {
            quad = (POLY_FT4 *)MainSelAppendMeshSelectionHeader(tables, (PACKET *)quad, 198, 67, 10);
            selection = 11;
        } else {
            quad = (POLY_FT4 *)MainSelAppendMeshSelectionHeader(tables, (PACKET *)quad, 198, 67, (short)selection);
        }
    }

    /* D_800570D2[1] and D_800570D4.low both hold player two's selection. */
    if (GAME_GLOBAL(gGameState).mode == 3) {
        if ((selection & 15) == 3) {
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 0, 276, 107, 10, (short)((*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) % 4));
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 1, 276, 139, 10, (short)(GAME_GLOBAL(gGameState).players[1].board % 4));
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 0, 243, 108, 10, (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) / 4);
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 1, 243, 139, 10, (&GAME_GLOBAL(gGameState).players[1].rider)[1] / 4);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 94, 10, 0, 1);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 120, 10, 1, 1);
        } else {
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 0, 276, 107, 11, (short)((*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) % 4));
            quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 1, 276, 139, 11, (short)(GAME_GLOBAL(gGameState).players[1].board % 4));
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 0, 243, 108, 11, (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) / 4);
            quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 1, 243, 139, 11, (&GAME_GLOBAL(gGameState).players[1].rider)[1] / 4);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 94, 11, 0, 0);
            quad = (POLY_FT4 *)MainSelDrawExpandingSelection(tables, (PACKET *)quad, 210, 120, 11, 1, 0);
        }
    } else {
        quad = ((DrawVariant)MainSelDrawRightPlayerIcon)(tables, quad, 0, 276, 139, (short)selection, (short)((*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) % 4));
        quad = ((DrawVariant)MainSelDrawLeftPlayerIcon)(tables, quad, 0, 210, 108, (short)selection, (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board)) / 4);
        if ((short)selection == 3) {
            MainSelDrawSelectionMesh(tables, 127, (short)GAME_GLOBAL(gGameState).players[0].extra, 0, &GAME_VAR(position), &GAME_GLOBAL(gMainSelMeshPreviewRotation), &GAME_VAR(scale));
            GAME_GLOBAL(gMainSelMeshPreviewRotation).vy += 96;
        } else {
            if ((short)selection == 11) {
                MainSelDrawSelectionMesh(tables, 50, (short)GAME_GLOBAL(gGameState).players[0].extra, 0, &GAME_VAR(position), &GAME_GLOBAL(gMainSelMeshPreviewRotation), &GAME_VAR(scale));
            } else {
                MainSelDrawSelectionMesh(tables, 76, (short)GAME_GLOBAL(gGameState).players[0].extra, 0, &GAME_VAR(position), &GAME_GLOBAL(gMainSelMeshPreviewRotation), &GAME_VAR(scale));
            }
            GAME_GLOBAL(gMainSelMeshPreviewRotation).vy = 0;
        }
    }
    return (PACKET *)MainSelDrawMeshVariant(tables, quad, (short)selection);
}

// FUNCTION: MAIN_SEL.BIN:0x8006AF98
short MainSelRunMeshSelectionTransition(GsOT *tables, short player)
{
    GAME_FRAME(0x8006AF98, 5)
    SelectionMotionWeights steps;
    GAME_LOCAL(steps, 0)
    short widths[3];
    GAME_LOCAL(widths, 1)
    VECTOR position;
    GAME_LOCAL(position, 2)
    SVECTOR rotation;
    GAME_LOCAL(rotation, 3)
    SVECTOR scale;
    GAME_LOCAL(scale, 4)
    short result;
    short direction;
    short page_x;
    short frame;
    short i;
    short *saved;
    int *mode;

    GAME_VAR(steps) = GAME_GLOBAL(gMainSelMeshMotionWeights);
    page_x = 104;
    direction = 0;
    frame = 0;
    GAME_VAR(rotation).vx = 0;
    GAME_VAR(rotation).vy = 0;
    GAME_VAR(rotation).vz = 0;
    GAME_VAR(scale).vx = 0;
    GAME_VAR(scale).vy = 0;
    GAME_VAR(scale).vz = 256;
    for (i = 0; i < 3; i++) GAME_VAR(widths)[i] = 0;
    result = 0;

    /* Each player has a selection (D_8007CC64/66) and model (D_8007CC68/6A).
       Each page has four rows and six rotating models. Model 23 is the saved board. */

    /* Open the panel and grow the three stat bars. */
    GAME_GLOBAL(gMainSelMeshPanelRect).x = -144;
    GAME_GLOBAL(gMainSelMeshPanelRect).y = -96;
    GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
    GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
    while (1) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        if (GAME_GLOBAL(gGameState).mode == 2 || GAME_GLOBAL(gGameState).mode == 5 || (unsigned int)(GAME_GLOBAL(gGameState).mode - 7) < 2) {
            short *page = &GAME_GLOBAL(gGameState).audio.music_volume;
            if (*page == (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) {
                if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23)
                    GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, 92, 10);
                else
                    GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) && ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] != 23)
                GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, (short)(i * 22 + 114), 10, i);
            else
                GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, (short)(i * 22 + 114), 11, i);
        }
        GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshLabel(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), page_x, 64, 10, (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4);
        for (i = 0; i < 3; i++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[i][0], GAME_GLOBAL(gMainSelMeshPairs)[i][1],
                                      (GAME_GLOBAL(gMainSelFirstMeshIndex))[i]);
            GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[i][0], GAME_GLOBAL(gMainSelMeshPairs)[i][1],
                                      GAME_VAR(widths)[i], 1, &GAME_GLOBAL(gMainSelMeshTint1Red) + i * 8);
        }
        for (i = 0; i < 6; i++) {
            GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][0];
            GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][1];
            GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][2];
            if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23) {
                MainSelDrawSelectionMesh(tables, 50, 23, player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) == 3 && i == 0) {
                MainSelDrawSelectionMesh(tables, 50, (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4 + 18,
                              player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            MainSelDrawSelectionMesh(tables, 50,
                          (short)((((short *)GAME_GLOBAL(gMainSelBoardOption))[player] + i) % 6 +
                                  ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 6),
                          player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
        }

        GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 448, 256);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(768, 451);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 71;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 71;
        if (result != 0) {
            GAME_GLOBAL(gPacketCursor) = MainSelAppendMeshSelectionHeader(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 24, 10);
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            result = MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 1, 2, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)));
        }
        MainSelPresentSelectionFrame(tables);
        GAME_VAR(rotation).vy += 96;
        for (i = 0; i < 3; i++) {
            GAME_VAR(widths)[i] += 4;
            if (GAME_VAR(widths)[i] > GAME_GLOBAL(gMainSelMeshQuadVertices)[(GAME_GLOBAL(gMainSelBoardChoice))[player] / 4][(short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4)][i] * 9)
                GAME_VAR(widths)[i] = GAME_GLOBAL(gMainSelMeshQuadVertices)[(GAME_GLOBAL(gMainSelBoardChoice))[player] / 4][(short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4)][i] * 9;
        }
    }

    /* Draw the current page and handle input between slides. */
    while (1) {
        MainSelScrollSelectionTexture();
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        GAME_GLOBAL(gPacketCursor) = MainSelAppendMeshSelectionHeader(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 24, 10);
        /* D_80057112 and D_80057114 hold the saved board's page and row. */
        saved = &GAME_GLOBAL(gGameState).audio.music_volume;
        /* Pinned word access to gGameState.mode. */
        if (direction == 0 && *GAME_LOAD((int *)0x800570E0) != 7) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 80, 68, 0);
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 224, 68, 1);
        }
        mode = &GAME_GLOBAL(gGameState).mode;
        if (*mode == 3)
            GAME_GLOBAL(gPacketCursor) = MainSelDrawExpandingSelection(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 16, 32, 10, player, 1);
        if (*mode == 2 || *mode == 5 || (unsigned int)(*mode - 7) < 2) {
            if (saved[0] == (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) {
                if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23)
                    GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, 92, 10);
                else
                    GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) && ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] != 23)
                GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, (short)(i * 22 + 114), 10, i);
            else
                GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, (short)(i * 22 + 114), 11, i);
        }
        GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshLabel(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), page_x, 64, 10, (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4);
        for (i = 0; i < 3; i++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[i][0], GAME_GLOBAL(gMainSelMeshPairs)[i][1],
                                      (GAME_GLOBAL(gMainSelFirstMeshIndex))[i]);
            GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[i][0], GAME_GLOBAL(gMainSelMeshPairs)[i][1],
                                      GAME_VAR(widths)[i], 1, &GAME_GLOBAL(gMainSelMeshTint1Red) + i * 8);
        }
        for (i = 0; i < 6; i++) {
            GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][0];
            GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][1];
            GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][2];
            if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23) {
                MainSelDrawSelectionMesh(tables, 50, 23, player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) == 3 && i == 0) {
                MainSelDrawSelectionMesh(tables, 50, (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4 + 18,
                              player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            MainSelDrawSelectionMesh(tables, 50,
                          (short)((((short *)GAME_GLOBAL(gMainSelBoardOption))[player] + i) % 6 +
                                  ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 6),
                          player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
        }
        MainSelPresentSelectionFrame(tables);
        GAME_VAR(rotation).vy += 96;
        for (i = 0; i < 3; i++) {
            GAME_VAR(widths)[i] += 4;
            if (GAME_VAR(widths)[i] > GAME_GLOBAL(gMainSelMeshQuadVertices)[(GAME_GLOBAL(gMainSelBoardChoice))[player] / 4][(short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4)][i] * 9)
                GAME_VAR(widths)[i] = GAME_GLOBAL(gMainSelMeshQuadVertices)[(GAME_GLOBAL(gMainSelBoardChoice))[player] / 4][(short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4)][i] * 9;
        }
        if (direction != 0) {
            page_x += direction * GAME_VAR(steps).values[frame];
            frame++;
        }
        /* After four steps the page is offscreen. Wrap on the opposite side. */
        if (frame == 4) {
            if (page_x > 0) {
                (GAME_GLOBAL(gMainSelBoardChoice))[player] -= 4;
                if ((GAME_GLOBAL(gMainSelBoardChoice))[player] < 0) (GAME_GLOBAL(gMainSelBoardChoice))[player] += 12;
                if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) == 3 &&
                    (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4)) & 1) == 0)
                    (GAME_GLOBAL(gMainSelBoardChoice))[player]--;
                if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23 && saved[0] != (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) {
                    (GAME_GLOBAL(gMainSelBoardChoice))[player] = ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 4;
                    ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] = ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 6;
                }
                page_x = -136;
            } else {
                (GAME_GLOBAL(gMainSelBoardChoice))[player] += 4;
                if ((GAME_GLOBAL(gMainSelBoardChoice))[player] > 11) (GAME_GLOBAL(gMainSelBoardChoice))[player] -= 12;
                if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) == 3 &&
                    (((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4)) & 1) == 0)
                    (GAME_GLOBAL(gMainSelBoardChoice))[player]--;
                if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23 && saved[0] != (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) {
                    (GAME_GLOBAL(gMainSelBoardChoice))[player] = ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 4;
                    ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] = ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 6;
                }
                page_x = 344;
            }
            for (i = 0; i < 3; i++) GAME_VAR(widths)[i] = 0;
        }
        if (frame == 10) {
            direction = 0;
            frame = 0;
        }
        if (direction != 0) continue;

        if (GAME_GLOBAL(gGameState).mode == 3 && player == 1) {
            GAME_GLOBAL(gMainSelFirstPressedButtons) = GAME_GLOBAL(gMainSelSecondPressedButtons);
            GAME_GLOBAL(gMainSelFirstButtons) = GAME_GLOBAL(gMainSelSecondButtons);
            GAME_GLOBAL(gMainSelFirstRepeatedButtons) = GAME_GLOBAL(gMainSelSecondRepeatedButtons);
        }
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
            PlaySample(4, 127);
            result = 1;
            if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23)
                (GAME_GLOBAL(gMainSelBoardChoice))[player] = saved[1] + saved[0] * 4;
            else if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) == 3)
                ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] = (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4 + 18;
            else
                ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] = ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] % 6 +
                                                ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 6;
            break;
        }
        if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
            PlaySample(5, 127);
            result = 0;
            break;
        }
        if (GAME_GLOBAL(gGameState).mode != 7 && (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x2000)) {
            PlaySample(2, 127);
            direction = -1;
        } else if (GAME_GLOBAL(gGameState).mode != 7 && (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x8000)) {
            PlaySample(2, 127);
            direction = 1;
        } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x4000) {
            if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23) {
                (GAME_GLOBAL(gMainSelBoardChoice))[player] = saved[0] * 4;
                ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] = saved[0] * 6;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) GAME_VAR(widths)[i] = 0;
            } else if ((((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4)) & 1) != 0) {
                if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) != 3) {
                    (GAME_GLOBAL(gMainSelBoardChoice))[player]++;
                    PlaySample(1, 127);
                    for (i = 0; i < 3; i++) GAME_VAR(widths)[i] = 0;
                }
            } else if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) != 2) {
                (GAME_GLOBAL(gMainSelBoardChoice))[player]++;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) GAME_VAR(widths)[i] = 0;
            }
        } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x1000) {
            /* D_800570E0 is 0x32 bytes before the saved page. */
            int *saved_mode = (int *)((char *)saved - 0x32);
            if ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4 == saved[0] && ((GAME_GLOBAL(gMainSelBoardChoice))[player] & 3) == 0 &&
                (*saved_mode == 2 || *saved_mode == 5 || (unsigned int)(*saved_mode - 7) < 2)) {
                (GAME_GLOBAL(gMainSelBoardChoice))[player] = saved[1] + saved[0] * 4;
                ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] = 23;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) GAME_VAR(widths)[i] = 0;
            } else if (((GAME_GLOBAL(gMainSelBoardChoice))[player] & 3) != 0) {
                (GAME_GLOBAL(gMainSelBoardChoice))[player]--;
                PlaySample(1, 127);
                for (i = 0; i < 3; i++) GAME_VAR(widths)[i] = 0;
            }
        }
    }

    /* Close the panel before returning the player's decision. */
    GAME_GLOBAL(gMainSelMeshPanelRect).x = -144;
    GAME_GLOBAL(gMainSelMeshPanelRect).y = -96;
    GAME_GLOBAL(gMainSelMeshPanelRect).w = 120;
    GAME_GLOBAL(gMainSelMeshPanelRect).h = 32;
    while (1) {
        GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 12);
        if (GAME_GLOBAL(gGameState).mode == 2 || GAME_GLOBAL(gGameState).mode == 5 || (unsigned int)(GAME_GLOBAL(gGameState).mode - 7) < 2) {
            short *page = &GAME_GLOBAL(gGameState).audio.music_volume;
            if (*page == (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) {
                if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23)
                    GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, 92, 10);
                else
                    GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, 92, 11);
            }
        }
        for (i = 0; i < 4; i++) {
            if ((((unsigned short)GAME_GLOBAL(gGameState).settings.values[7] >> ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4)) & 1) == 0 && i == 3)
                break;
            if (i == (short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) && ((short *)GAME_GLOBAL(gMainSelBoardOption))[player] != 23)
                GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, (short)(i * 22 + 114), 10, i);
            else
                GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshItem(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 128, (short)(i * 22 + 114), 11, i);
        }
        GAME_GLOBAL(gPacketCursor) = MainSelDrawMeshLabel(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), page_x, 64, 10, (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4);
        for (i = 0; i < 3; i++) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionMarker(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[i][0], GAME_GLOBAL(gMainSelMeshPairs)[i][1],
                                      (GAME_GLOBAL(gMainSelFirstMeshIndex))[i]);
            GAME_GLOBAL(gPacketCursor) = MainSelAppendSelectionGradientBar(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gMainSelMeshPairs)[i][0], GAME_GLOBAL(gMainSelMeshPairs)[i][1],
                                      GAME_VAR(widths)[i], 1, &GAME_GLOBAL(gMainSelMeshTint1Red) + i * 8);
        }
        for (i = 0; i < 6; i++) {
            GAME_VAR(position).vx = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][0];
            GAME_VAR(position).vy = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][1];
            GAME_VAR(position).vz = GAME_GLOBAL(gMainSelMeshVertexPositions)[i][2];
            if (((short *)GAME_GLOBAL(gMainSelBoardOption))[player] == 23) {
                MainSelDrawSelectionMesh(tables, 50, 23, player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            if ((short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4) == 3 && i == 0) {
                MainSelDrawSelectionMesh(tables, 50, (GAME_GLOBAL(gMainSelBoardChoice))[player] / 4 + 18,
                              player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
                break;
            }
            MainSelDrawSelectionMesh(tables, 50,
                          (short)((((short *)GAME_GLOBAL(gMainSelBoardOption))[player] + i) % 6 +
                                  ((GAME_GLOBAL(gMainSelBoardChoice))[player] / 4) * 6),
                          player, &GAME_VAR(position), &GAME_VAR(rotation), &GAME_VAR(scale));
        }

        GAME_GLOBAL(gMainSelBoardQuad) = (POLY_FT4 *)GAME_LOAD(GAME_GLOBAL(gPacketCursor));
        GAME_GLOBAL(gPacketCursor) += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 448, 256);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(768, 451);
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 40;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 71;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 119;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 71;
        if ((short)MainSelAnimateSelectionQuad(tables, &GAME_GLOBAL(gMainSelMeshPanelRect), 0, 2, GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))) != 0) {
            MainSelPresentSelectionFrame(tables);
            break;
        }
        MainSelPresentSelectionFrame(tables);
        GAME_VAR(rotation).vy += 96;
        for (i = 0; i < 3; i++) {
            GAME_VAR(widths)[i] += 4;
            if (GAME_VAR(widths)[i] > GAME_GLOBAL(gMainSelMeshQuadVertices)[(GAME_GLOBAL(gMainSelBoardChoice))[player] / 4][(short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4)][i] * 9)
                GAME_VAR(widths)[i] = GAME_GLOBAL(gMainSelMeshQuadVertices)[(GAME_GLOBAL(gMainSelBoardChoice))[player] / 4][(short)((GAME_GLOBAL(gMainSelBoardChoice))[player] % 4)][i] * 9;
        }
    }
    return result;
}

// FUNCTION: MAIN_SEL.BIN:0x8006E9E0
PACKET *MainSelAppendMeshSelectionHeader(GsOT *tables, PACKET *cursor, short x, short y, short selection)
{
    GAME_FRAME(0x8006E9E0, 1)
    SelectionPulseOffsets offsets = GAME_GLOBAL(gMainSelMeshHeaderPulseOffsets);
    GAME_COPY(offsets, 0)
    int buffer;
    POLY_FT4 *poly;

    if (selection == 3) {
        GAME_GLOBAL(gMainSelMeshHeaderPulseStep)++;
        if (GAME_GLOBAL(gMainSelMeshHeaderPulseStep) > 6) {
            GAME_GLOBAL(gMainSelMeshHeaderPulseStep) = 6;
        }
        GAME_GLOBAL(gMainSelMeshHeaderPulseTimer)++;
        if (GAME_GLOBAL(gMainSelMeshHeaderPulseTimer) > 30) {
            GAME_GLOBAL(gMainSelMeshHeaderPulseTimer) = 0;
            GAME_GLOBAL(gMainSelMeshHeaderPulseStep) = 0;
        }
    } else {
        GAME_GLOBAL(gMainSelMeshHeaderPulseStep) = 0;
        GAME_GLOBAL(gMainSelMeshHeaderPulseTimer) = 0;
    }
    buffer = PSYQ(GsGetActiveBuff)();
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelBoardQuad) = cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->tpage = PSYQ(GetTPage)(1, 0, 0x1c0, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->clut = PSYQ(GetClut)(0x300, 0x1c3);
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v0 = 40;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u1 = 119;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v1 = 40;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v2 = 71;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->u3 = 119;
    GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->v3 = 71;
    poly = GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    poly->x0 = x - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] + 160);
    poly->y0 = y - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] + 120);
    poly->x1 = x + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] - 40);
    poly->y1 = y - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] + 120);
    poly->x2 = x - (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] + 160);
    poly->y2 = y + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] - 88);
    poly->x3 = x + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] - 40);
    poly->y3 = y + (short)(GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelMeshHeaderPulseStep)] - 88);
    cursor += sizeof(POLY_FT4);
    if (selection == 3 || selection == 10) {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 127;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8185].p;
        GAME_LOAD(tables[(short)buffer].org)[8185].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    } else if (selection == 11) {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 50;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    } else {
        poly->code &= 0xfd;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad))->b0 = 76;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelBoardQuad));
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x8006EFE4
void MainSelDrawSelectionMesh(GsOT *tables, short brightness, short model, short player,
                   VECTOR *position, SVECTOR *rotation, SVECTOR *scale)
{
    GAME_FRAME(0x8006EFE4, 9)
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    SVECTOR v0, v1, v2, v3;
    GAME_LOCAL(v0, 1)
    GAME_LOCAL(v1, 2)
    GAME_LOCAL(v2, 3)
    GAME_LOCAL(v3, 4)
    VECTOR origin;
    GAME_LOCAL(origin, 5)
    GameLong flag, p, depth;
    GAME_LOCAL(flag, 6)
    GAME_LOCAL(p, 7)
    GAME_LOCAL(depth, 8)
    short active;
    short i;
    short *selection;
    unsigned char color;

    active = PSYQ(GsGetActiveBuff)();
    GAME_VAR(origin).vx = 0;
    GAME_VAR(origin).vy = 0;
    GAME_VAR(origin).vz = 0;
    if (brightness == 127) {
        brightness -= 10;
    }
    color = brightness * 127 / 100;

    selection = &GAME_GLOBAL(gGameState).players[player].rider;
    if (*selection == 5) {
        model = 21;
    }
    if (*selection == 6) {
        model = 22;
    }

    /* Counts 21 through 23 overlap D_8007CBFE, D_8007CC00 and D_8007CC02. */
    for (i = 0; i < GAME_GLOBAL(gMainSelMeshTriangleCounts)[model]; i++) {
        PSYQ(RotMatrix)(rotation, &GAME_VAR(matrix));
        PSYQ(TransMatrix)(&GAME_VAR(matrix), &GAME_VAR(origin));
        PSYQ(GsSetLsMatrix)(&GAME_VAR(matrix));
        PSYQ(GsSetLightMatrix)(&GAME_VAR(matrix));

        selection = &GAME_GLOBAL(gGameState).players[player].rider;
        if (*selection == 5) {
            PSYQ(RotTransSV)(&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].vertices[0], &GAME_VAR(v0), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].vertices[1], &GAME_VAR(v1), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].vertices[2], &GAME_VAR(v2), &GAME_VAR(flag));
        } else if (*selection == 6) {
            PSYQ(RotTransSV)(&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].vertices[0], &GAME_VAR(v0), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].vertices[1], &GAME_VAR(v1), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].vertices[2], &GAME_VAR(v2), &GAME_VAR(flag));
        } else if (model == 23) {
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].vertices[0], &GAME_VAR(v0), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].vertices[1], &GAME_VAR(v1), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].vertices[2], &GAME_VAR(v2), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].vertices[3], &GAME_VAR(v3), &GAME_VAR(flag));
        } else {
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].vertices[0], &GAME_VAR(v0), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].vertices[1], &GAME_VAR(v1), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].vertices[2], &GAME_VAR(v2), &GAME_VAR(flag));
            PSYQ(RotTransSV)(&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].vertices[3], &GAME_VAR(v3), &GAME_VAR(flag));
        }

        PSYQ(RotMatrix)(scale, &GAME_VAR(matrix));
        PSYQ(TransMatrix)(&GAME_VAR(matrix), position);
        PSYQ(SetRotMatrix)(&GAME_VAR(matrix));
        PSYQ(SetTransMatrix)(&GAME_VAR(matrix));

        /* The triangle paths reload the buffer for x2 and the final tag link. */
        selection = &GAME_GLOBAL(gGameState).players[player].rider;
        if (*selection == 5) {
            if (PSYQ(RotAverageNclip3)(&GAME_VAR(v0), &GAME_VAR(v1), &GAME_VAR(v2),
                    (GameLong *)&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active].x0,
                    (GameLong *)&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active].x1,
                    (GameLong *)&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active].x2,
                    &GAME_VAR(p), &GAME_VAR(depth), &GAME_VAR(flag)) > 0 && GAME_VAR(depth) > 0) {
                (&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active])->r0 = color;
                (&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active])->g0 = color;
                (&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active])->address =
                    GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p;
                GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p =
                    (unsigned int)&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelFirstTriangleBuffer)))[i].polygons[active];
            }
        } else if (*selection == 6) {
            if (PSYQ(RotAverageNclip3)(&GAME_VAR(v0), &GAME_VAR(v1), &GAME_VAR(v2),
                    (GameLong *)&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active].x0,
                    (GameLong *)&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active].x1,
                    (GameLong *)&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active].x2,
                    &GAME_VAR(p), &GAME_VAR(depth), &GAME_VAR(flag)) > 0 && GAME_VAR(depth) > 0) {
                (&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active])->r0 = color;
                (&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active])->g0 = color;
                (&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedTriangle *)GAME_LOAD(GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active])->address =
                    GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p;
                GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p =
                    (unsigned int)&GAME_LOAD((*(SelectionTexturedTriangle * GAME_PTR *)&GAME_GLOBAL(gMainSelSecondMeshBuffer)))[i].polygons[active];
            }
        } else if (model == 23) {
            if (PSYQ(RotAverageNclip4)(&GAME_VAR(v0), &GAME_VAR(v1), &GAME_VAR(v2), &GAME_VAR(v3),
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active].x0,
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active].x1,
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active].x2,
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active].x3,
                    &GAME_VAR(p), &GAME_VAR(depth), &GAME_VAR(flag)) > 0 && GAME_VAR(depth) > 0) {
                (&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active])->r0 = color;
                (&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active])->g0 = color;
                (&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active])->address =
                    GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p;
                GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p =
                    (unsigned int)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelThirdMeshBuffer)))[i].polygons[active];
            }
        } else {
            if (PSYQ(RotAverageNclip4)(&GAME_VAR(v0), &GAME_VAR(v1), &GAME_VAR(v2), &GAME_VAR(v3),
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active].x0,
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active].x1,
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active].x2,
                    (GameLong *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active].x3,
                    &GAME_VAR(p), &GAME_VAR(depth), &GAME_VAR(flag)) > 0 && GAME_VAR(depth) > 0) {
                (&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active])->r0 = color;
                (&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active])->g0 = color;
                (&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active])->b0 = color;
                ((PrimitiveTag *)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active])->address =
                    GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p;
                GAME_LOAD(tables[active].org)[GAME_VAR(depth) >> 1].p =
                    (unsigned int)&((SelectionTexturedQuad *)GAME_LOAD(GAME_GLOBAL(gMainSelMeshBuffers)[model]))[i].polygons[active];
            }
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x800705F0
short MainSelBuildSelectionMeshQuads(GameULong *model, GameULong *buffer, int index)
{
    GAME_FRAME(0x800705F0, 1)
    TMD_PRIM primitive;
    GAME_LOCAL(primitive, 0)
    int count;
    int i;
    int variant;
    int clut_y;
    int u_offset;
    int v_offset;
    int v_delta;
    SelectionTexturedQuad *output;

    count = PSYQ(OpenTMD)(model, 0);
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
            if (GAME_LOAD(PSYQ(ReadTMD)(&GAME_VAR(primitive))) == 0) {
                break;
            }
            ((PrimitiveTag *)&output->polygons[0])->length = 9;
            output->polygons[0].code = 0x2c;
            ((PrimitiveTag *)&output->polygons[1])->length = 9;
            output->polygons[1].code = 0x2c;
            if (variant < 16) {
                if ((short)(variant % 4) >= 2) {
                    output->polygons[0].tpage = PSYQ(GetTPage)(1, 0, 0x380, 0);
                    output->polygons[1].tpage = PSYQ(GetTPage)(1, 0, 0x380, 0);
                } else {
                    output->polygons[0].tpage = PSYQ(GetTPage)(1, 0, 0x300, 0);
                    output->polygons[1].tpage = PSYQ(GetTPage)(1, 0, 0x300, 0);
                }
                output->polygons[0].clut = PSYQ(GetClut)(0x300, clut_y);
                output->polygons[1].clut = PSYQ(GetClut)(0x300, clut_y);
                output->polygons[0].u0 = GAME_VAR(primitive).u0 + u_offset;
                v_offset = variant;
                output->polygons[0].v0 = GAME_VAR(primitive).sdk_unnamed_2 + ((v_offset / 4) << 6);
                output->polygons[0].u1 = GAME_VAR(primitive).u1 + u_offset;
                v_delta = (v_offset / 4) << 6;
                output->polygons[0].v1 = GAME_VAR(primitive).sdk_unnamed_3 + v_delta;
                output->polygons[0].u2 = GAME_VAR(primitive).u2 + u_offset;
                output->polygons[0].v2 = GAME_VAR(primitive).v2 + v_delta;
                output->polygons[0].u3 = GAME_VAR(primitive).u3 + u_offset;
                output->polygons[0].v3 = GAME_VAR(primitive).v3 + v_delta;
                output->polygons[1].u0 = GAME_VAR(primitive).u0 + u_offset;
                output->polygons[1].v0 = GAME_VAR(primitive).sdk_unnamed_2 + v_delta;
                output->polygons[1].u1 = GAME_VAR(primitive).u1 + u_offset;
                output->polygons[1].v1 = GAME_VAR(primitive).sdk_unnamed_3 + v_delta;
                output->polygons[1].u2 = GAME_VAR(primitive).u2 + u_offset;
                output->polygons[1].v2 = GAME_VAR(primitive).v2 + v_delta;
                output->polygons[1].u3 = GAME_VAR(primitive).u3 + u_offset;
                output->polygons[1].v3 = GAME_VAR(primitive).v3 + v_delta;
            } else {
                int lower_u_offset;
                if ((short)(variant % 4) >= 2) {
                    output->polygons[0].tpage = PSYQ(GetTPage)(1, 0, 0x380, 0x100);
                    output->polygons[1].tpage = PSYQ(GetTPage)(1, 0, 0x380, 0x100);
                } else {
                    output->polygons[0].tpage = PSYQ(GetTPage)(1, 0, 0x300, 0x100);
                    output->polygons[1].tpage = PSYQ(GetTPage)(1, 0, 0x300, 0x100);
                }
                output->polygons[0].clut = PSYQ(GetClut)(0x300, clut_y);
                output->polygons[1].clut = PSYQ(GetClut)(0x300, clut_y);
                v_offset = variant - 16;
                lower_u_offset = (v_offset % 2) << 7;
                output->polygons[0].u0 = GAME_VAR(primitive).u0 + lower_u_offset;
                output->polygons[0].v0 = GAME_VAR(primitive).sdk_unnamed_2 + ((v_offset / 4) << 6);
                output->polygons[0].u1 = GAME_VAR(primitive).u1 + lower_u_offset;
                v_delta = (v_offset / 4) << 6;
                output->polygons[0].v1 = GAME_VAR(primitive).sdk_unnamed_3 + v_delta;
                output->polygons[0].u2 = GAME_VAR(primitive).u2 + lower_u_offset;
                output->polygons[0].v2 = GAME_VAR(primitive).v2 + v_delta;
                output->polygons[0].u3 = GAME_VAR(primitive).u3 + lower_u_offset;
                output->polygons[0].v3 = GAME_VAR(primitive).v3 + v_delta;
                output->polygons[1].u0 = GAME_VAR(primitive).u0 + lower_u_offset;
                output->polygons[1].v0 = GAME_VAR(primitive).sdk_unnamed_2 + v_delta;
                output->polygons[1].u1 = GAME_VAR(primitive).u1 + lower_u_offset;
                output->polygons[1].v1 = GAME_VAR(primitive).sdk_unnamed_3 + v_delta;
                output->polygons[1].u2 = GAME_VAR(primitive).u2 + lower_u_offset;
                output->polygons[1].v2 = GAME_VAR(primitive).v2 + v_delta;
                output->polygons[1].u3 = GAME_VAR(primitive).u3 + lower_u_offset;
                output->polygons[1].v3 = GAME_VAR(primitive).v3 + v_delta;
            }
            output->vertices[0].vx = GAME_VAR(primitive).x0.vx;
            output->vertices[0].vy = GAME_VAR(primitive).x0.vy;
            output->vertices[0].vz = GAME_VAR(primitive).x0.vz;
            output->vertices[1].vx = GAME_VAR(primitive).x1.vx;
            output->vertices[1].vy = GAME_VAR(primitive).x1.vy;
            output->vertices[1].vz = GAME_VAR(primitive).x1.vz;
            output->vertices[2].vx = GAME_VAR(primitive).x2.vx;
            output->vertices[2].vy = GAME_VAR(primitive).x2.vy;
            output->vertices[2].vz = GAME_VAR(primitive).x2.vz;
            output->vertices[3].vx = GAME_VAR(primitive).x3.vx;
            output->vertices[3].vy = GAME_VAR(primitive).x3.vy;
            output->vertices[3].vz = GAME_VAR(primitive).x3.vz;
            output++;
            i++;
        } while (i < count);
    }
    return (short)count;
}

// FUNCTION: MAIN_SEL.BIN:0x80071110
short MainSelRunOptionsTransition(GsOT *tables)
{
    GAME_FRAME(0x80071110, 1)
    SelectionCursorWork work;
    GAME_LOCAL(work, 0)
    short selection;
    unsigned short parent_selection;
    short transition_done;
    RECT *rect;
    short outcome;
    unsigned char uv_start;
    unsigned char u_right;
    unsigned char v_bottom;

    GAME_VAR(work).positions = GAME_GLOBAL(gMainSelCursorPositions);
    selection = 0;

    /* These four halfwords are passed together as a RECT. */
    GAME_GLOBAL(gMainSelOptionsPanelX) = 45;
    GAME_GLOBAL(gMainSelOptionsPanelY) = -112;
    GAME_GLOBAL(gMainSelOptionsPanelWidth) = 112;
    GAME_GLOBAL(gMainSelOptionsPanelHeight) = 48;
    for (;;) {
        GAME_GLOBAL(gMainSelOptionsQuad) = (POLY_FT4 *)MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 11);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(0x310, 0x1c7);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = 0xbf;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = 0xbf;
        if ((short)MainSelAnimateSelectionQuad(tables, (RECT *)&GAME_GLOBAL(gMainSelOptionsPanelX), 0, 3, GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }
    MainSelPresentSelectionFrame(tables);

    transition_done = 0;
    GAME_GLOBAL(gMainSelOptionsPanelX) = -152;
    GAME_GLOBAL(gMainSelOptionsPanelY) = -112;
    for (;;) {
        GAME_GLOBAL(gMainSelOptionsQuad) = (POLY_FT4 *)MainSelDrawOptionSettings(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 4);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(0x310, 0x1c7);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = 0xbf;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = 0xbf;
        if (transition_done != 0) {
            GAME_GLOBAL(gPacketCursor) = MainSelAppendGhostOptionHeader(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 9, 8, 8);
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                break;
            }
        } else {
            transition_done = MainSelAnimateSelectionQuad(tables, (RECT *)&GAME_GLOBAL(gMainSelOptionsPanelX), 1, 3, GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)));
        }
        MainSelPresentSelectionFrame(tables);
    }

    for (;;) {
        MainSelScrollSelectionTexture();
        GAME_GLOBAL(gPacketCursor) = MainSelAppendGhostOptionHeader(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 9, 8, 8);
        GAME_GLOBAL(gPacketCursor) = MainSelDrawOptionSettings(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), selection);
        if (!(selection & 0x100)) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                GAME_VAR(work).positions.values[selection].vx, GAME_VAR(work).positions.values[selection].vy, 1);
        }
        MainSelPresentSelectionFrame(tables);
        if (GAME_GLOBAL(gGameState).mode == 3) {
            GAME_GLOBAL(gMainSelFirstPressedButtons) |= GAME_GLOBAL(gMainSelSecondPressedButtons);
            GAME_GLOBAL(gMainSelFirstButtons) |= GAME_GLOBAL(gMainSelSecondButtons);
            GAME_GLOBAL(gMainSelFirstRepeatedButtons) |= GAME_GLOBAL(gMainSelSecondRepeatedButtons);
        }
        selection = MainSelMoveSelectionCursor(selection);
        if (selection == -3) {
            MainSelRunGhostCardOptions(tables, GAME_GLOBAL(gMainSelSelectionPage));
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
    rect = (RECT *)&GAME_GLOBAL(gMainSelOptionsPanelX);
    for (;;) {
        GAME_GLOBAL(gMainSelOptionsQuad) = (POLY_FT4 *)MainSelDrawOptionSettings(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 4);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(0x310, 0x1c7);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = uv_start;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = uv_start;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = u_right;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = uv_start;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = uv_start;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = v_bottom;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = u_right;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = v_bottom;
        if ((short)MainSelAnimateSelectionQuad(tables, rect, 0, 3, GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))) != 0) {
            break;
        }
        MainSelPresentSelectionFrame(tables);
    }

    parent_selection = 11;
    transition_done = 0;
    rect->x = 45;
    GAME_GLOBAL(gMainSelOptionsPanelY) = -112;
    for (;;) {
        GAME_GLOBAL(gMainSelOptionsQuad) = (POLY_FT4 *)MainSelDrawSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), parent_selection);
        GAME_GLOBAL(gPacketCursor) = (PACKET *)(GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)) + 1);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x1c0, 0x100);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(0x310, 0x1c7);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = 0x90;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = 0xbf;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = 0xff;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = 0xbf;
        if (transition_done != 0) {
            if ((short)MainSelUpdateSelectionOffset() != 0) {
                MainSelPresentSelectionFrame(tables);
                outcome = 0;
                goto done;
            }
        } else {
            transition_done = MainSelAnimateSelectionQuad(tables, (RECT *)&GAME_GLOBAL(gMainSelOptionsPanelX), 1, 3, GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)));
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
PACKET *MainSelUpdateSelectionOptions(GsOT *tables, PACKET *cursor, int selection)
{
    GAME_FRAME(0x800718B0, 0)
    unsigned short item = selection;
    unsigned short pressed;

    if (GAME_GLOBAL(gGameState).mode == 3) {
        if (((GAME_GLOBAL(gMainSelFirstButtons) & 8) || (GAME_GLOBAL(gMainSelSecondButtons) & 8)) && (item & 0xf) == 5) {
            pressed = GAME_GLOBAL(gMainSelFirstPressedButtons) | GAME_GLOBAL(gMainSelSecondPressedButtons);
            if (pressed & 0x2000) {
                if (GAME_GLOBAL(gGameState).unknown_16 < 10) {
                    GAME_GLOBAL(gGameState).unknown_16++;
                    PlaySample(3, 127);
                }
            } else if (pressed & 0x8000) {
                if (GAME_GLOBAL(gGameState).unknown_16 > 0) {
                    GAME_GLOBAL(gGameState).unknown_16--;
                    PlaySample(3, 127);
                }
            }
        }
    } else if (GAME_GLOBAL(gGameState).mode == 2 || GAME_GLOBAL(gGameState).mode == 4) {
        if ((GAME_GLOBAL(gMainSelFirstButtons) & 8) && (item & 0xf) == 5) {
            pressed = GAME_GLOBAL(gMainSelFirstPressedButtons);
            if (pressed & 0x2000) {
                if (GAME_GLOBAL(gGameState).unknown_16 < 10) {
                    GAME_GLOBAL(gGameState).unknown_16++;
                    PlaySample(3, 127);
                }
            } else if (pressed & 0x8000) {
                if (GAME_GLOBAL(gGameState).unknown_16 > 0) {
                    GAME_GLOBAL(gGameState).unknown_16--;
                    PlaySample(3, 127);
                }
            }
        }
    }
    if ((item & 0xf) == 13) {
        item = 5;
    }
    cursor = MainSelAppendOptionsHeader(tables, cursor, (short)item);
    cursor = MainSelAppendGhostOptionHeader(tables, cursor, (short)item, 205, 8);
    return MainSelAppendCourseOptionHeader(tables, cursor, (short)item);
}

// FUNCTION: MAIN_SEL.BIN:0x80071CEC
PACKET *MainSelAppendOptionsHeader(GsOT *tables, PACKET *cursor, int item)
{
    GAME_FRAME(0x80071CEC, 1)
    SelectionSlideSteps offsets = GAME_GLOBAL(gMainSelOptionSlideSteps);
    GAME_COPY(offsets, 0)
    short selection = item;
    int buffer;
    short second_buffer;
    POLY_FT4 *poly;
    POLY_FT4 *second_poly;

    if (selection == 4) {
        GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)++;
        if (GAME_GLOBAL(gMainSelOptionsHeaderPulseStep) > 7) {
            GAME_GLOBAL(gMainSelOptionsHeaderPulseStep) = 7;
        }
        GAME_GLOBAL(gMainSelOptionsHeaderPulseTimer)++;
        if (GAME_GLOBAL(gMainSelOptionsHeaderPulseTimer) > 30) {
            GAME_GLOBAL(gMainSelOptionsHeaderPulseTimer) = 0;
            GAME_GLOBAL(gMainSelOptionsHeaderPulseStep) = 0;
        }
    } else {
        GAME_GLOBAL(gMainSelOptionsHeaderPulseStep) = 0;
        GAME_GLOBAL(gMainSelOptionsHeaderPulseTimer) = 0;
    }
    buffer = PSYQ(GsGetActiveBuff)();
    second_buffer = buffer;
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelOptionsQuad) = cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(0x300, 0x1cf);
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = 0x90;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = 0x48;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = 0xcf;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = 0x48;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = 0x90;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = 0x77;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = 0xcf;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = 0x77;
    poly = GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    poly->x0 = -140 - GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    poly->y0 = 38 - GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    poly->x1 = -76 + GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    poly->y1 = 38 - GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    poly->x2 = -140 - GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    poly->y2 = 86 + GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    poly->x3 = -76 + GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    poly->y3 = 86 + GAME_VAR(offsets).values[GAME_GLOBAL(gMainSelOptionsHeaderPulseStep)];
    cursor += sizeof(POLY_FT4);
    if (selection == 4) {
        poly->code &= ~2;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 127;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    } else if (selection == 11) {
        poly->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 50;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8188].p;
        GAME_LOAD(tables[(short)buffer].org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    } else {
        poly->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 76;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8188].p;
        GAME_LOAD(tables[(short)buffer].org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    }
    *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelOptionsQuad) = cursor;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x240, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(0x370, 0x1c7);
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = 0x50;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = 0x48;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = 0x90;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = 0x48;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = 0x50;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = 0x78;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = 0x90;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = 0x78;
    cursor += sizeof(POLY_FT4);
    second_poly = GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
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
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 127;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[second_buffer].org)[8187].p;
        GAME_LOAD(tables[second_buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    } else if (selection == 11) {
        second_poly->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->r0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 50;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 50;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[second_buffer].org)[8188].p;
        GAME_LOAD(tables[second_buffer].org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    } else {
        second_poly->code |= 2;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->r0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 76;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 76;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[second_buffer].org)[8188].p;
        GAME_LOAD(tables[second_buffer].org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80072368
PACKET *MainSelAppendGhostOptionHeader(GsOT *tables, PACKET *cursor, int item, int left, int top)
{
    GAME_FRAME(0x80072368, 1)
    short y = top;
    SelectionSlideSteps expansion = GAME_GLOBAL(gMainSelOptionSlideSteps);
    GAME_COPY(expansion, 0)
    short selection = item;
    short x = left;
    int buffer;
    POLY_FT4 *poly;
    short *amount;

    if ((unsigned int)(GAME_GLOBAL(gGameState).mode - 2) >= 2 && GAME_GLOBAL(gGameState).mode != 4) {
        return cursor;
    }
    {
        if (selection == 1) {
            GAME_GLOBAL(gMainSelGhostHeaderPulseStep)++;
            if (GAME_GLOBAL(gMainSelGhostHeaderPulseStep) > 7) {
                GAME_GLOBAL(gMainSelGhostHeaderPulseStep) = 7;
            }
            GAME_GLOBAL(gMainSelGhostHeaderPulseTimer)++;
            if (GAME_GLOBAL(gMainSelGhostHeaderPulseTimer) > 30) {
                GAME_GLOBAL(gMainSelGhostHeaderPulseTimer) = 0;
                GAME_GLOBAL(gMainSelGhostHeaderPulseStep) = 0;
            }
        } else {
            GAME_GLOBAL(gMainSelGhostHeaderPulseStep) = 0;
            GAME_GLOBAL(gMainSelGhostHeaderPulseTimer) = 0;
        }
        buffer = PSYQ(GsGetActiveBuff)();
        *(PACKET * GAME_PTR *)&GAME_GLOBAL(gMainSelOptionsQuad) = cursor;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 448, 256);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(784, 455);
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = 144;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = 144;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = 255;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = 144;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = 144;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = 191;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = 255;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = 191;
        amount = GAME_LOAD((short *)(GAME_GLOBAL(gMainSelGhostHeaderPulseStep) * sizeof(short) + (unsigned int)GAME_VAR(expansion).values));
        poly = GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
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
            GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 127;
            GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 127;
            {
                GsOT *order = GAME_LOAD((GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables));
                POLY_FT4 *packet = GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
                ((PrimitiveTag *)packet)->address = GAME_LOAD(order->org)[8186].p;
                GAME_LOAD(order->org)[8186].p = (unsigned int)packet;
            }
        } else if (selection == 11) {
            poly->r0 = 50;
            GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 50;
            GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 50;
            {
                GsOT *order = GAME_LOAD((GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables));
                POLY_FT4 *packet = GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
                ((PrimitiveTag *)packet)->address = GAME_LOAD(order->org)[8190].p;
                GAME_LOAD(order->org)[8190].p = (unsigned int)packet;
            }
        } else {
            poly->r0 = 76;
            GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 76;
            GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 76;
            {
                GsOT *order = GAME_LOAD((GsOT *)((short)buffer * sizeof(GsOT) + (unsigned int)tables));
                POLY_FT4 *packet = GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
                ((PrimitiveTag *)packet)->address = GAME_LOAD(order->org)[8190].p;
                GAME_LOAD(order->org)[8190].p = (unsigned int)packet;
            }
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x800727A0
PACKET *MainSelAppendCourseOptionHeader(GsOT *tables, PACKET *cursor, int item)
{
    GAME_FRAME(0x800727A0, 2)
    SelectionSlideSteps expansion = GAME_GLOBAL(gMainSelOptionSlideSteps);
    GAME_COPY(expansion, 0)
    short selection = item;
    char text[32];
    GAME_LOCAL(text, 1)
    int buffer;
    short style;
    short *title;
    char *format;
    int shade;
    short step;
    POLY_FT4 *poly;

    switch (GAME_GLOBAL(gGameState).mode) {
    case 0: GAME_GLOBAL(gGameState).unknown_16 = GAME_GLOBAL(gGameState).selection; break;
    case 5: GAME_GLOBAL(gGameState).unknown_16 = 11; break;
    case 7: GAME_GLOBAL(gGameState).unknown_16 = 13; break;
    case 8: GAME_GLOBAL(gGameState).unknown_16 = 12; break;
    }
    if (selection == 5) {
        GAME_GLOBAL(gMainSelCourseHeaderPulseStep)++;
        if (GAME_GLOBAL(gMainSelCourseHeaderPulseStep) > 7) GAME_GLOBAL(gMainSelCourseHeaderPulseStep) = 7;
        GAME_GLOBAL(gMainSelCourseHeaderPulseTimer)++;
        if (GAME_GLOBAL(gMainSelCourseHeaderPulseTimer) > 30) {
            GAME_GLOBAL(gMainSelCourseHeaderPulseTimer) = 0;
            GAME_GLOBAL(gMainSelCourseHeaderPulseStep) = 0;
        }
    } else {
        GAME_GLOBAL(gMainSelCourseHeaderPulseStep) = 0;
        GAME_GLOBAL(gMainSelCourseHeaderPulseTimer) = 0;
    }
    buffer = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gMainSelOptionsQuad) = (POLY_FT4 *)cursor;
    cursor += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->code = 0x2c;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 0x1c0, 0x100);
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->clut = PSYQ(GetClut)(0x300, 0x1c7);
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v0 = 0x90;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u1 = 0x8f;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v1 = 0x90;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v2 = 0xbf;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->u3 = 0x8f;
    GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->v3 = 0xbf;
    poly = GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
    step = GAME_GLOBAL(gMainSelCourseHeaderPulseStep);
    poly->x0 = -60 - GAME_VAR(expansion).values[step];
    poly->y0 = 52 - GAME_VAR(expansion).values[step];
    poly->x1 = 84 + GAME_VAR(expansion).values[step];
    poly->y1 = 52 - GAME_VAR(expansion).values[step];
    poly->x2 = -60 - GAME_VAR(expansion).values[step];
    poly->y2 = 100 + GAME_VAR(expansion).values[step];
    poly->x3 = 84 + GAME_VAR(expansion).values[step];
    poly->y3 = 100 + GAME_VAR(expansion).values[step];
    if (selection == 5) {
        poly->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = 127;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8187].p;
        GAME_LOAD(tables[(short)buffer].org)[8187].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
        style = 1;
    } else {
        if (selection == 11) {
            shade = 50;
            poly->r0 = shade;
        } else {
            shade = 76;
            poly->r0 = shade;
        }
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad))->b0 = shade;
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad)))->address = GAME_LOAD(tables[(short)buffer].org)[8188].p;
        GAME_LOAD(tables[(short)buffer].org)[8188].p = (unsigned int)GAME_LOAD(GAME_GLOBAL(gMainSelOptionsQuad));
        style = 0;
    }
    format = GAME_GLOBAL(gMainSelStringFormat);
    title = &GAME_GLOBAL(gGameState).unknown_16;
    PSYQ(sprintf)(GAME_VAR(text), format, GAME_GLOBAL(gMainSelCourseTitleLines)[*title]);
    if (GAME_GLOBAL(gMainSelCourseTitleLines)[*title][13] == 0) {
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(text), 112, 190, style, 0);
    } else {
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(text), 112, 182, style, 0);
        PSYQ(sprintf)(GAME_VAR(text), format, GAME_GLOBAL(gMainSelCourseTitleLines)[*title] + 13);
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(text), 112, 198, style, 0);
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80072D00
PACKET *MainSelDrawOptionSettings(GsOT *tables, PACKET *cursor, int selection)
{
    GAME_FRAME(0x80072D00, 8)
    unsigned short flags = selection;
    SelectionOptionHeadings headings = GAME_GLOBAL(gMainSelOptionHeadings);
    GAME_COPY(headings, 0)
    SelectionOptionLabels labels = GAME_GLOBAL(gMainSelOptionLabels);
    GAME_COPY(labels, 1)
    SelectionOptionFooter footer = GAME_GLOBAL(gMainSelOptionFooter);
    GAME_COPY(footer, 2)
    SelectionOptionCounts counts = GAME_GLOBAL(gMainSelOptionCounts);
    GAME_COPY(counts, 3)
    SelectionOptionOrigins origins = GAME_GLOBAL(gMainSelOptionOrigins);
    GAME_COPY(origins, 4)
    SelectionOptionOffsets offsets = GAME_GLOBAL(gMainSelOptionOffsets);
    GAME_COPY(offsets, 5)
    SelectionOptionFooterOffsets footer_offsets = GAME_GLOBAL(gMainSelOptionFooterOffsets);
    GAME_COPY(footer_offsets, 6)
    short settings[4];
    GAME_LOCAL(settings, 7)
    short row, item;
    short style;

    if (GAME_GLOBAL(gGameState).options[2] != 0) GAME_VAR(settings)[0] = 1;
    else GAME_VAR(settings)[0] = 0;
    GAME_VAR(settings)[1] = GAME_GLOBAL(gGameState).options[0];
    if ((unsigned short)GAME_GLOBAL(gMainSelSelectionPage) > 2) GAME_GLOBAL(gMainSelSelectionPage) = 0;
    GAME_VAR(settings)[2] = GAME_GLOBAL(gMainSelSelectionPage);
    if (GAME_GLOBAL(gGameState).options[1] != 0) GAME_VAR(settings)[3] = 1;
    else GAME_VAR(settings)[3] = 0;

    for (row = 0; row < 4; row++) {
        if ((flags & 0x500) && row != ((short)flags & 0xf)) {
            style = 2;
        } else {
            style = 1;
            if ((unsigned int)(GAME_GLOBAL(gGameState).mode - 3) < 2) {
                if (row == 0 || row == 2) style = 0;
            } else {
                if (row == 1 || row == 3) style = 0;
            }
        }
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(headings).text[row],
                              GAME_VAR(origins).xy[row].vx, GAME_VAR(origins).xy[row].vy, style, 1);
        for (item = 0; item < GAME_VAR(counts).values[row]; item++) {
            if (!(flags & 0x500) || row == ((short)flags & 0xf)) {
                if (item == GAME_VAR(settings)[row]) {
                    style = 1;
                    if ((unsigned int)(GAME_GLOBAL(gGameState).mode - 3) < 2) {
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
            cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(labels).text[row] + item * 6,
                (short)(GAME_VAR(offsets).xy[row][item].vx + GAME_VAR(origins).xy[row].vx),
                (short)(GAME_VAR(offsets).xy[row][item].vy + GAME_VAR(origins).xy[row].vy), style, 1);
        }
    }
    if (flags & 0x400) {
        if (flags & 0x1000) {
            cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(footer).text[0],
                (short)(GAME_VAR(footer_offsets).xy[0].vx + GAME_VAR(origins).xy[2].vx),
                (short)(GAME_VAR(footer_offsets).xy[0].vy + GAME_VAR(origins).xy[2].vy), 3, 1);
            cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(footer).text[1],
                (short)(GAME_VAR(footer_offsets).xy[1].vx + GAME_VAR(origins).xy[2].vx),
                (short)(GAME_VAR(footer_offsets).xy[1].vy + GAME_VAR(origins).xy[2].vy), 0, 1);
        } else {
            cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(footer).text[0],
                (short)(GAME_VAR(footer_offsets).xy[0].vx + GAME_VAR(origins).xy[2].vx),
                (short)(GAME_VAR(footer_offsets).xy[0].vy + GAME_VAR(origins).xy[2].vy), 0, 1);
            cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(footer).text[1],
                (short)(GAME_VAR(footer_offsets).xy[1].vx + GAME_VAR(origins).xy[2].vx),
                (short)(GAME_VAR(footer_offsets).xy[1].vy + GAME_VAR(origins).xy[2].vy), 5, 1);
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80073980
void MainSelRunGhostCardOptions(GsOT *tables, int option)
{
    GAME_FRAME(0x80073980, 2)
    SelectionMenuCoordinates coordinates = GAME_GLOBAL(gMainSelMenuCoordinates);
    GAME_COPY(coordinates, 0)
    short state[4];
    GAME_LOCAL(state, 1)
    short flags = 0x1102;
    short selection = 0;
    short mode = option;

    GAME_VAR(state)[0] = 2;
    if (mode == 1 && *GAME_LOAD(GAME_GLOBAL(gMainSelSelectionMode)) == 0) {
        GAME_VAR(state)[0] = 8;
    }
    for (;;) {
        MainSelScrollSelectionTexture();
        if (GAME_VAR(state)[0] != 0) {
            GAME_GLOBAL(gPacketCursor) = MainSelUpdateGhostCardDialog(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_VAR(state), selection);
        }
        GAME_GLOBAL(gPacketCursor) = MainSelAppendGhostOptionHeader(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 9, 8, 8);
        GAME_GLOBAL(gPacketCursor) = MainSelDrawOptionSettings(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), flags);
        if (flags & 0x400) {
            GAME_GLOBAL(gPacketCursor) = MainSelDrawSelectionStrip(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)),
                GAME_VAR(coordinates).values[flags >> 13].vx,
                GAME_VAR(coordinates).values[flags >> 13].vy, 1);
            if (flags & 0x1000) {
                GAME_GLOBAL(gPacketCursor) = MainSelDrawGhostSlotDetails(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 1);
            } else {
                GAME_GLOBAL(gPacketCursor) = MainSelDrawGhostSlotDetails(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 2);
            }
        }
        MainSelPresentSelectionFrame(tables);
        if (GAME_VAR(state)[0] == 1) {
            break;
        }
        if (GAME_VAR(state)[0] == 0) {
            flags |= 0x400;
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x30) {
                PlaySample(5, 127);
                return;
            }
            if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x40) {
                switch (mode) {
                case 0:
                    if (((flags >> 12) & GAME_GLOBAL(gMainSelGhostSlotMask)) == 0) {
                        PlaySample(6, 127);
                    } else {
                        PlaySample(4, 127);
                        selection = flags >> 13;
                        GAME_VAR(state)[0] = 3;
                    }
                    break;
                case 1:
                    if ((flags >> 12) & GAME_GLOBAL(gMainSelGhostSlotMask)) {
                        PlaySample(4, 127);
                        selection = flags >> 13;
                        GAME_VAR(state)[0] = 7;
                    } else {
                        PlaySample(4, 127);
                        selection = flags >> 13;
                        GAME_VAR(state)[0] = 4;
                    }
                    break;
                }
            } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x1000) {
                if (flags & 0x2000) {
                    PlaySample(3, 127);
                    flags = (flags & 0xfff) | 0x1000;
                }
            } else if (GAME_GLOBAL(gMainSelFirstPressedButtons) & 0x4000) {
                if (flags & 0x1000) {
                    PlaySample(3, 127);
                    flags = (flags & 0xfff) | 0x2000;
                }
            }
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8007438C
PACKET *MainSelAppendButtonIcon(GsOT *tables, PACKET *cursor, short x, short y, short buttons)
{
    GAME_FRAME(0x8007438C, 0)
    short page_x = 0;
    short page_y = 0;
    short clut_x = 0;
    short clut_y = 0;
    unsigned char u = 0;
    unsigned char v = 0;
    short buffer;
    SPRT *sprite;
    DR_TPAGE *page;
    GameULong tpage;

    buffer = PSYQ(GsGetActiveBuff)();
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
    sprite->clut = PSYQ(GetClut)(clut_x, clut_y);
    sprite->u0 = u;
    sprite->v0 = v;
    sprite->x0 = x - 160;
    sprite->y0 = y - 120;
    sprite->w = 16;
    sprite->h = 16;

    ((PrimitiveTag *)sprite)->address = GAME_LOAD(tables[buffer].org)[1].p;
    GAME_LOAD(tables[buffer].org)[1].p = (GameULong)sprite;

    page = (DR_TPAGE *)cursor;
    cursor += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) {
        do {
            tpage = (PSYQ(GetTPage)(0, 0, page_x & 0xffff, page_y & 0xffff) & 0x27ff) | 0xe1000000;
        } while (0);
    } else {
        tpage = (PSYQ(GetTPage)(0, 0, page_x & 0xffff, page_y & 0xffff) & 0x9ff) | 0xe1000000;
    }
    page->code[0] = tpage;

    ((PrimitiveTag *)page)->address = GAME_LOAD(tables[buffer].org)[1].p;
    GAME_LOAD(tables[buffer].org)[1].p = (GameULong)page;

    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80075E78
unsigned char *MainSelDrawTimeRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    GAME_FRAME(0x80075E78, 3)
    FreeRecordColors colors = GAME_GLOBAL(gMainSelTimeRecordColors);
    GAME_COPY(colors, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    BackgroundTextures textures = GAME_GLOBAL(gMainSelTimeRecordTextures);
    GAME_COPY(textures, 2)
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = GAME_GLOBAL(gMainSelRecordStageLabel);

    pulse = 32 - (GAME_GLOBAL(gMenuPulsePhase) & 31);
    remaining = scale * 92 / 256;
    draw_y = y + 60;

    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, draw_y, &GAME_VAR(textures).entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[0].tpage);
    GAME_VAR(color) = GAME_VAR(colors).entries[0];
    if (mode) {
        FreeRecordHighlight *highlight = GAME_LOAD((FreeRecordHighlight *)mode);
        if (highlight->selected >= 0 || highlight->flags[0] ||
            highlight->flags[1] || highlight->flags[2]) {
            GAME_VAR(color).r += (200 - GAME_VAR(color).r) * pulse / 32;
            GAME_VAR(color).g += (200 - GAME_VAR(color).g) * pulse / 32;
            GAME_VAR(color).b += (200 - GAME_VAR(color).b) * pulse / 32;
        }
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, draw_y, GAME_VAR(textures).entries[0].w, GAME_VAR(textures).entries[0].h,
        3, &GAME_VAR(color), 128, 0);

    draw_y += 22;
    row = 0;
    do {
        /* D_80057670 addresses the first 12-byte row after the three split times. */
        /* The caller passes a highlight flag even though the row renderer ignores it. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))MainSelDrawRecordLabel)(
                    ot, packet, x + 24, draw_y, row,
                    (unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[3] + row * 12,
                    mode && row == (GAME_LOAD((FreeRecordHighlight *)mode))->selected);
        packet = MainSelDrawHighlightedTime(ot, packet, x + 52, draw_y,
                    GAME_GLOBAL(gGameState).records[selection].time[row].value,
                    mode && row == (GAME_LOAD((FreeRecordHighlight *)mode))->selected);
        GAME_VAR(color) = GAME_VAR(colors).entries[0];
        if (mode && row == (GAME_LOAD((FreeRecordHighlight *)mode))->selected) {
            GAME_VAR(color).r += (255 - GAME_VAR(color).r) * fade / 255;
            GAME_VAR(color).g += (255 - GAME_VAR(color).g) * fade / 255;
            GAME_VAR(color).b += (255 - GAME_VAR(color).b) * fade / 255;
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, draw_y, 272, 16, 3, &GAME_VAR(color), 128, 0);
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
        ot, (SPRT *)packet, x + 24, draw_y, &GAME_VAR(textures).entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[1].tpage);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, draw_y, GAME_VAR(textures).entries[1].w, GAME_VAR(textures).entries[1].h,
        3, &GAME_VAR(colors).entries[1], 128, 0);

    if (remaining < 22) {
        draw_y += remaining;
    } else {
        draw_y += 22;
    }
    column_x = x + 24;
    row = 0;
    do {
        /* The second character of the label is the split number. */
        GAME_GLOBAL(gMainSelRecordStageLabel)[1] = row + '1';
        packet = MainSelDrawMenuText(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = MainSelDrawHighlightedTime(ot, packet, column_x, draw_y,
                    ((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[row],
                    mode && (GAME_LOAD((FreeRecordHighlight *)mode))->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &GAME_VAR(colors).entries[1], 128, 0);
}

// FUNCTION: MAIN_SEL.BIN:0x800764D4
unsigned char *MainSelDrawScoreRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    GAME_FRAME(0x800764D4, 3)
    FreeRecordColors colors = GAME_GLOBAL(gMainSelScoreRecordColors);
    GAME_COPY(colors, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    BackgroundTextures textures = GAME_GLOBAL(gMainSelScoreRecordTextures);
    GAME_COPY(textures, 2)
    int extra;
    int pulse;
    int row;
    int remaining;
    int current_y;

    extra = GAME_GLOBAL(gGameState).records[selection].extra_name[0] != 0;
    pulse = 32 - (GAME_GLOBAL(gMenuPulsePhase) & 31);
    remaining = ((extra + 4) * 22 + 4) * scale / 256;
    current_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, current_y, &GAME_VAR(textures).entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[0].tpage);
    GAME_VAR(color) = GAME_VAR(colors).entries[0];
    if (mode) {
        FreeScoreHighlight *highlight = GAME_LOAD((FreeScoreHighlight *)mode);
        if (highlight->row >= 0 || highlight->total) {
            GAME_VAR(color).r += (200 - GAME_VAR(color).r) * pulse / 32;
            GAME_VAR(color).g += (200 - GAME_VAR(color).g) * pulse / 32;
            GAME_VAR(color).b += (200 - GAME_VAR(color).b) * pulse / 32;
        }
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, current_y, GAME_VAR(textures).entries[0].w, GAME_VAR(textures).entries[0].h,
        3, &GAME_VAR(color), 128, 0);

    current_y += 22;
    row = 0;
    do {
        /* D_80057694 points at the first 12-byte score row. */
        /* The row renderer ignores the seventh argument passed here. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))MainSelDrawRecordLabel)(
                    ot, packet, x + 24, current_y, row,
                    (unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[12] + row * 12,
                    mode && row == (GAME_LOAD((FreeScoreHighlight *)mode))->row);
        packet = MainSelDrawHighlightedNumber(ot, packet, x + 60, current_y,
                    GAME_GLOBAL(gGameState).records[selection].score[row].value,
                    mode && row == (GAME_LOAD((FreeScoreHighlight *)mode))->row, 2);
        GAME_VAR(color) = GAME_VAR(colors).entries[0];
        if (mode && row == (GAME_LOAD((FreeScoreHighlight *)mode))->row) {
            GAME_VAR(color).r += ((255 - GAME_VAR(color).r) * fade) / 255;
            GAME_VAR(color).g += ((255 - GAME_VAR(color).g) * fade) / 255;
            GAME_VAR(color).b += ((255 - GAME_VAR(color).b) * fade) / 255;
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, current_y, 272, 16, 3, &GAME_VAR(color), 128, 0);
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
        ot, (SPRT *)packet, x + 24, current_y, &GAME_VAR(textures).entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(textures).entries[1].tpage);
    packet = MainSelDrawHighlightedNumber(ot, packet, x + 120, current_y,
                GAME_GLOBAL(gGameState).records[selection].value,
                mode && (GAME_LOAD((FreeScoreHighlight *)mode))->total != 0, 2);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, current_y, GAME_VAR(textures).entries[1].w + 56, GAME_VAR(textures).entries[1].h,
        3, &GAME_VAR(colors).entries[1], 128, 0);
    for (row = 0; row < extra + 1; row++) {
        if (remaining < 22) {
            current_y += remaining;
            remaining = 0;
        } else {
            current_y += 22;
            remaining -= 22;
        }
        packet = MainSelDrawMenuText(ot, packet, x + 24, current_y,
                    (unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[31] + row * 34);
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, current_y, 272, 16, 3, &GAME_VAR(colors).entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80076B60
unsigned char *MainSelDrawTrickRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    GAME_FRAME(0x80076B60, 2)
    CVECTOR base = GAME_GLOBAL(gMainSelTrickRecordColor);
    CVECTOR color;
    GAME_LOCAL(color, 0)
    SpriteTexture texture = GAME_GLOBAL(gMainSelTrickRecordTexture);
    GAME_COPY(texture, 1)
    int remaining;
    int row_y;
    int pulse;
    int row;

    pulse = 32 - (GAME_GLOBAL(gMenuPulsePhase) & 31);
    remaining = 44 * scale / 256;
    row_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ot, (SPRT *)packet, x + 24, row_y, &GAME_VAR(texture), 128);
    packet = (unsigned char *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(texture).tpage);
    GAME_VAR(color) = base;
    if (mode && (GAME_LOAD((FreeRecordSelection *)mode))->row >= 0) {
        GAME_VAR(color).r += (200 - GAME_VAR(color).r) * pulse / 32;
        GAME_VAR(color).g += (200 - GAME_VAR(color).g) * pulse / 32;
        GAME_VAR(color).b += (200 - GAME_VAR(color).b) * pulse / 32;
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, row_y, GAME_VAR(texture).w, GAME_VAR(texture).h, 3, &GAME_VAR(color), 128, 0);

    row_y += 22;
    row = 0;
    do {
        /* D_800576B8 points at the first 12-byte row at record offset 0x54. */
        /* The row renderer ignores the seventh argument passed here. */
        packet = ((unsigned char *(*)(u_long *, unsigned char *, int, int, int,
                    unsigned char *, int))MainSelDrawRecordLabel)(
                    ot, packet, x + 24, row_y, row,
                    (unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[21] + row * 12,
                    mode && row == (GAME_LOAD((FreeRecordSelection *)mode))->row);
        packet = MainSelDrawHighlightedNumber(ot, packet, x + 60, row_y,
                    GAME_GLOBAL(gGameState).records[selection].trick[row].value,
                    mode && row == (GAME_LOAD((FreeRecordSelection *)mode))->row, 1);
        GAME_VAR(color) = base;
        if (mode && row == (GAME_LOAD((FreeRecordSelection *)mode))->row) {
            GAME_VAR(color).r += (255 - GAME_VAR(color).r) * shade / 255;
            GAME_VAR(color).g += (255 - GAME_VAR(color).g) * shade / 255;
            GAME_VAR(color).b += (255 - GAME_VAR(color).b) * shade / 255;
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, row_y, 272, 16, 3, &GAME_VAR(color), 128, 0);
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
unsigned char *MainSelDrawRecordEntryPanel(GameULong *ordering_table, unsigned char *packet,
                             int result, int x, int y, int selection, int fade)
{
    GAME_FRAME(0x80077E1C, 3)
    /* This caller also passes a selection flag, unused by the record renderer. */
    typedef unsigned char *(*DrawRecord)(GameULong *, unsigned char *, int, int,
                                         int, unsigned char *, int);
    SelectionMenuColors colors = GAME_GLOBAL(gMainSelRecordEntryColors);
    GAME_COPY(colors, 0)
    CVECTOR highlight;
    GAME_LOCAL(highlight, 1)
    BackgroundTextures textures = GAME_GLOBAL(gMainSelRecordEntryTextures);
    GAME_COPY(textures, 2)
    int draw_x;
    int draw_y;
    int i;
    int result_offset;
    int value_offset;

    draw_x = x + 24;
    draw_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &GAME_VAR(textures).entries[0], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          GAME_VAR(textures).entries[0].tpage);
    packet = (unsigned char *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, GAME_VAR(textures).entries[0].w + draw_x, draw_y,
        &GAME_VAR(textures).entries[1], 128);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          GAME_VAR(textures).entries[1].tpage);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                draw_x, draw_y, GAME_VAR(textures).entries[0].w + GAME_VAR(textures).entries[1].w,
                GAME_VAR(textures).entries[0].h, 3, &GAME_VAR(colors).entries[0], 128, 0);

    draw_y = y + 82;
    packet = ((DrawRecord)MainSelDrawAlternateRecordLabel)(ordering_table, packet, draw_x, draw_y, 0,
                           (unsigned char *)&((struct CardGameResult *)GAME_GLOBAL(gGameState).results)[result], selection == 0);
    packet = MainSelDrawRecordNumber(ordering_table, packet, x + 60, draw_y,
                           GAME_GLOBAL(gGameState).results[result].scores[0].value, selection == 0, 0);
    GAME_VAR(highlight) = GAME_VAR(colors).entries[0];
    if (selection == 0) {
        GAME_VAR(highlight).r += ((255 - GAME_VAR(highlight).r) * fade / 255);
        GAME_VAR(highlight).g += ((255 - GAME_VAR(highlight).g) * fade / 255);
        GAME_VAR(highlight).b += ((255 - GAME_VAR(highlight).b) * fade / 255);
    }
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                draw_x, draw_y, 272, 16, 3, &GAME_VAR(highlight), 128, 0);

    draw_y = y + 104;
    i = 0;
    do {
        packet = MainSelDrawRecordMenuText(ordering_table, packet, x + 24, draw_y,
                               (unsigned char *)&((struct CardGameResult *)GAME_GLOBAL(gGameState).results)[result] + 36 + i * 34);
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                    x + 24, draw_y, 272, 16, 3, &GAME_VAR(colors).entries[1], 128, 0);
        draw_y += 22;
        i++;
    } while (i < 2);

    /* Each result starts with three 12-byte records, followed by two text rows. */
    i = 1;
    result_offset = result * 104;
    do {
        packet = ((DrawRecord)MainSelDrawAlternateRecordLabel)(
            ordering_table, packet, x + 24, draw_y, i,
            GAME_LOAD((unsigned char *)((int)((struct CardGameResult *)GAME_GLOBAL(gGameState).results) + result_offset + i * 12)), selection == 0);
        value_offset = result_offset + i * 12;
        packet = MainSelDrawRecordNumber(
            ordering_table, packet, x + 60, draw_y,
            *(unsigned int *)((unsigned char *)((struct CardGameResult *)GAME_GLOBAL(gGameState).results) + value_offset), selection == i, 0);
        GAME_VAR(highlight) = GAME_VAR(colors).entries[0];
        if (selection == i) {
            GAME_VAR(highlight).r += ((255 - GAME_VAR(highlight).r) * fade / 255);
            GAME_VAR(highlight).g += ((255 - GAME_VAR(highlight).g) * fade / 255);
            GAME_VAR(highlight).b += ((255 - GAME_VAR(highlight).b) * fade / 255);
        }
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                    x + 24, draw_y, 272, 16, 3, &GAME_VAR(highlight), 128, 0);
        draw_y += 22;
        i++;
    } while (i < 3);
    return packet;
}

// FUNCTION: MAIN_SEL.BIN:0x80079CD4
int MainSelExchangeModeSelection(int index, EndingSelectionView *selection, short *settings, int fade)
{
    GAME_FRAME(0x80079CD4, 1)
    int connection = GAME_GLOBAL(gSerialLinkState);
    short selected = index;
    unsigned char state = fade;
    unsigned char data[8];
    GAME_LOCAL(data, 0)

    GAME_GLOBAL(gMainSelSelectionLinkState) = 0;
    GAME_GLOBAL(gMainSelSelectionLinkCode) = 0;
    if (connection == 0 || connection == 3) {
        connection = UpdateSerialConnection(0xFF);
    }
    if ((unsigned int)(connection - 1) < 2) {
        GAME_VAR(data)[0] = state;
        /* The packet uses the low byte of each of the first five halfwords. */
        GAME_VAR(data)[1] = ((short *)selection)[0];
        GAME_VAR(data)[2] = ((short *)selection)[1];
        GAME_VAR(data)[3] = ((short *)selection)[2];
        GAME_VAR(data)[4] = ((short *)selection)[3];
        GAME_VAR(data)[5] = ((short *)selection)[4];
        GAME_VAR(data)[6] = selected;
        GAME_VAR(data)[7] = 0xBB;
        GAME_GLOBAL(gMainSelSelectionLinkCode) = ExchangeSerialBlock(8, &GAME_VAR(data)[0], 0xBB);
        if (GAME_GLOBAL(gMainSelSelectionLinkCode) == 0xBB) {
            connection = GAME_GLOBAL(gSerialLinkState);
            settings[0] = GAME_VAR(data)[1];
            settings[1] = GAME_VAR(data)[2];
            settings[2] = GAME_VAR(data)[3];
            settings[3] = GAME_VAR(data)[4];
            settings[4] = GAME_VAR(data)[5];
            if (connection != 1) {
                selected = GAME_VAR(data)[6];
            }
            GAME_GLOBAL(gMainSelSelectionLinkState) = GAME_VAR(data)[0];
        } else {
            GAME_GLOBAL(gSerialLinkState) = -1;
        }
    }
    return selected;
}

// FUNCTION: MAIN_SEL.BIN:0x80063D18
void MainSelUploadRiderVariantTextures(short *settings, int selection)
{
    GAME_FRAME(0x80063D18, 2)
    GameULong buffer[1536];
    GAME_LOCAL(buffer, 0)
    RECT rect;
    GAME_LOCAL(rect, 1)
    int x;
    short i;
    unsigned short row_selection;

    row_selection = selection;
    MainSelUploadSelectionTim(GAME_LOAD(((SelectionImageRow *)GAME_GLOBAL(gMainSelRiderModels))[(short)selection].images[settings[0]]));
    MainSelUploadSelectionTim(GAME_LOAD(((SelectionImageRow *)GAME_GLOBAL(gMainSelRiderAnimations))[(short)selection].images[settings[1]]));
    if (GAME_GLOBAL(gGameState).options[3] == 0 || GAME_GLOBAL(gGameState).mode == 0 ||
        (unsigned short)(selection - 2) > 1) {
        GAME_VAR(rect).x = ((int)((unsigned int)row_selection << 16) >> 10) + 0x200;
        GAME_VAR(rect).w = 0x30;
        GAME_VAR(rect).h = 0x20;
        for (i = 0; i < settings[0]; i++) {
            GAME_VAR(rect).y = 0xa0;
            PSYQ(StoreImage)(&GAME_VAR(rect), GAME_VAR(buffer));
            x = ((int)((unsigned int)row_selection << 16) >> 10) + 0x200;
            GAME_VAR(rect).y = 0xc0;
            PSYQ(MoveImage)(&GAME_VAR(rect), x, 0xa0);
            GAME_VAR(rect).y = 0xe0;
            PSYQ(MoveImage)(&GAME_VAR(rect), x, 0xc0);
            GAME_VAR(rect).y = 0xe0;
            PSYQ(LoadImage)(&GAME_VAR(rect), GAME_VAR(buffer));
        }
    }
}

// FUNCTION: MAIN_SEL.BIN:0x8007467C
PACKET *MainSelDrawGhostSlotDetails(GsOT *tables, PACKET *cursor, int selection)
{
    GAME_FRAME(0x8007467C, 5)
    char text[40];
    GAME_LOCAL(text, 0)
    SelectionCourseNames courses;
    GAME_LOCAL(courses, 1)
    SelectionPlayerNames players;
    GAME_LOCAL(players, 2)
    SelectionBoardNames boards;
    GAME_LOCAL(boards, 3)
    SelectionBoardTypes types;
    GAME_LOCAL(types, 4)
    short style;
    short board;
    short type;
    int player;

    GAME_VAR(courses) = GAME_GLOBAL(gMainSelCourseNames);
    GAME_VAR(players) = GAME_GLOBAL(gMainSelPlayerNames);
    GAME_VAR(boards) = GAME_GLOBAL(gMainSelGhostBoardNames);
    GAME_VAR(types) = GAME_GLOBAL(gMainSelBoardTypes);
    style = 5;
    if ((short)selection == 1) {
        style = 3;
    }
    if (!(selection & (unsigned short)GAME_GLOBAL(gMainSelGhostSlotMask))) {
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_GLOBAL(gMainSelNoDataText), 0x80, 0xb0, 1, 1);
    } else {
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_GLOBAL(gMainSelCourseText), 0x60, 0xa0, style, 1);
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_GLOBAL(gMainSelPlayerText), 0x60, 0xb0, style, 1);
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_GLOBAL(gMainSelBoardText), 0x60, 0xc0, style, 1);
        PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelStringFormat), GAME_LOAD(GAME_VAR(courses).text[GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].course]));
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(text), 0x98, 0xa0, 1, 1);
        PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelStringFormat), GAME_LOAD(GAME_VAR(players).text[GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].player]));
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(text), 0x98, 0xb0, 1, 1);
        if (GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].player == 5) {
            board = 3;
        } else if (GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].player == 6) {
            board = 4;
        } else {
            board = GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].board / 4;
        }
        PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelStringFormat), GAME_LOAD(GAME_VAR(boards).text[board]));
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(text), 0x98, 0xc0, 1, 1);
        player = GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].player;
        if ((unsigned int)player == 5 || player == 6) {
            type = 3;
        } else {
            type = GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].board % 4;
        }
        PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gMainSelStringFormat), GAME_LOAD(GAME_VAR(types).text[type]));
        cursor = MainSelAppendSelectionText(tables, cursor, GAME_VAR(text), 0x98, 0xd0, 1, 1);
        if (GAME_GLOBAL(gMainSelGhostSlotData)[(short)selection - 1].marker) {
            cursor = MainSelAppendSelectionText(tables, cursor, GAME_GLOBAL(gMainSelMirrorModeLabel), 0x58, 0xa0, 4, 1);
        }
    }
    return cursor;
}

// FUNCTION: MAIN_SEL.BIN:0x80077A8C
int MainSelRunRecordOptionsMenu(int course, int rank)
{
    GAME_FRAME(0x80077A8C, 3)
    RenderBuffer buffers[2];
    GAME_LOCAL(buffers, 0)
    GameULong ordering_tables[2][3];
    GAME_LOCAL(ordering_tables, 1)
    int state[6];
    GAME_LOCAL(state, 2)
    unsigned int previous;
    unsigned int buttons;
    SelectionButtonWork pressed;
    RenderBuffer *buffer;
    int buffer_index;

    InitializeRenderBuffers(GAME_VAR(buffers), 0x4000);
    previous = -1;
    *(GameULong * GAME_PTR *)GAME_VAR(buffers)[0].unknown_70 = GAME_VAR(ordering_tables)[0];
    *(GameULong * GAME_PTR *)GAME_VAR(buffers)[1].unknown_70 = GAME_VAR(ordering_tables)[1];
    buffer_index = GAME_GLOBAL(gDisplayBuffer);
    GAME_VAR(state)[2] = 1;
    GAME_VAR(state)[4] = 0;
    GAME_VAR(state)[0] = course - 10;
    GAME_VAR(state)[1] = GAME_VAR(state)[0];
    GAME_VAR(state)[3] = rank;
    GAME_VAR(state)[5] = 0;
    do {
        buttons = ReadController(0, 0);
        pressed.value = previous;
        previous = buttons;
        buffer = &GAME_VAR(buffers)[buffer_index];
        *(unsigned char * GAME_PTR *)buffer->unknown_78 = GAME_LOAD(buffer->allocation);
        pressed.mask &= previous;
        pressed.value = previous ^ pressed.mask;
        PSYQ(ClearOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)buffer->unknown_70), 3);
        *(unsigned char * GAME_PTR *)buffer->unknown_78 = MainSelDrawRecordOptions(
            GAME_LOAD(*(GameULong * GAME_PTR *)buffer->unknown_70), GAME_LOAD(*(unsigned char * GAME_PTR *)buffer->unknown_78),
            pressed.value, GAME_VAR(state), 0, 0);
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&buffer->disp);
        PSYQ(PutDrawEnv)(&buffer->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)buffer->unknown_70));
        buffer_index = (buffer_index + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    } while (GAME_VAR(state)[2] >= 0);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = buffer_index;
    return GAME_VAR(state)[0];
}

// FUNCTION: MAIN_SEL.BIN:0x80078BB4
void MainSelRunRecordSelectionScreen(int selection)
{
    GAME_FRAME(0x80078BB4, 3)
    RenderBuffer buffers[2];
    GAME_LOCAL(buffers, 0)
    u_long ordering_tables[2][3];
    GAME_LOCAL(ordering_tables, 1)
    int state[4];
    GAME_LOCAL(state, 2)
    int index;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int current;
    RenderBuffer *buffer;

    InitializeRenderBuffers(GAME_VAR(buffers), 0x4000);
    buttons = -1;
    index = GAME_GLOBAL(gDisplayBuffer);
    *(u_long * GAME_PTR *)GAME_VAR(buffers)[0].unknown_70 = GAME_VAR(ordering_tables)[0];
    *(u_long * GAME_PTR *)GAME_VAR(buffers)[1].unknown_70 = GAME_VAR(ordering_tables)[1];
    GAME_VAR(state)[0] = 1;
    GAME_VAR(state)[3] = 0;
    GAME_VAR(state)[1] = selection;
    do {
        current = ReadController(0, 0);
        pressed = buttons;
        buttons = current;
        buffer = &GAME_VAR(buffers)[index];
        pressed = selection_prepare_buffer(buffer, pressed, buttons);
        PSYQ(ClearOTag)(GAME_LOAD(*(u_long * GAME_PTR *)buffer->unknown_70), 3);
        *(unsigned char * GAME_PTR *)buffer->unknown_78 = MainSelDrawRecordSelection(
            GAME_LOAD(*(u_long * GAME_PTR *)buffer->unknown_70), GAME_LOAD(*(unsigned char * GAME_PTR *)buffer->unknown_78),
            pressed, GAME_VAR(state), 0, 0);
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&buffer->disp);
        PSYQ(PutDrawEnv)(&buffer->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(u_long * GAME_PTR *)buffer->unknown_70));
        index = (index + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    } while (GAME_VAR(state)[0] >= 0);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = index;
}
