#include "main.h"

extern void PSYQ(boot_noop)(void);
extern void InitializeHardware(void);
extern void InitializeSound(void);
extern void IndexCdAudioTracks(void);
extern void InitializeSerialLink(void);

extern int InitializeBootState(int *state, int enabled);
extern int LoadOverlay(int overlay, int size);
extern void RunLoadingScreen(int mode);
extern void SaveDisplayState(void);
extern void ResetRumbleTimers(void);
extern int RunLoadedOverlay(int *state);
extern void StopRumble(void);
extern void RestoreDisplayState(void);
extern char gInitFilename[]; GAME_ADDRESS(gInitFilename, 0x8001006C)
extern GameULong gInitFileSize; GAME_ADDRESS(gInitFileSize, 0x800580AC)

extern void ShutdownSerialLink(void);

extern void StopMemoryCards(void);

extern OverlayFileIndices gOverlayFileIndices; GAME_ADDRESS(gOverlayFileIndices, 0x80010078)
extern OverlayHeapStarts gOverlayHeapStarts; GAME_ADDRESS(gOverlayHeapStarts, 0x800100B0)
extern char * GAME_PTR gOverlayLoadAddresses[15]; GAME_ADDRESS(gOverlayLoadAddresses, 0x80010030)
extern int QueueDiscRead(int file_index, char *destination, int offset, int flags);
extern void InitializeHeap(char *heap_start, char *heap_end);

extern DRAWENV gDrawEnvironment; GAME_ADDRESS(gDrawEnvironment, 0x80058BA0)
extern DRAWENV gSavedDrawEnvironment; GAME_ADDRESS(gSavedDrawEnvironment, 0x80058E68)
extern DISPENV gDisplayEnvironment;
extern DISPENV gSavedDisplayEnvironment; GAME_ADDRESS(gSavedDisplayEnvironment, 0x80058EC8)
extern RECT gDisplayRect; GAME_ADDRESS(gDisplayRect, 0x80058F70)
extern RECT gSavedDisplayRect; GAME_ADDRESS(gSavedDisplayRect, 0x8005AA90)
extern short gFirstBufferX; GAME_ADDRESS(gFirstBufferX, 0x80058030)
extern short gFirstBufferY; GAME_ADDRESS(gFirstBufferY, 0x80058032)
extern short gSecondBufferX; GAME_ADDRESS(gSecondBufferX, 0x80058034)
extern short gSecondBufferY; GAME_ADDRESS(gSecondBufferY, 0x80058036)
extern short gSavedFirstBufferX; GAME_ADDRESS(gSavedFirstBufferX, 0x80058ADC)
extern short gSavedFirstBufferY; GAME_ADDRESS(gSavedFirstBufferY, 0x80058ADE)
extern short gSavedSecondBufferX; GAME_ADDRESS(gSavedSecondBufferX, 0x80058B00)
extern short gSavedSecondBufferY; GAME_ADDRESS(gSavedSecondBufferY, 0x80058B02)

extern int gScreenWidth;
extern int gScreenHeight;

extern void *AllocateFromHeapStart(unsigned int size);

extern void InitializeControllers(void);
extern void InitializeMemoryCards(void);

extern void InitializeCd(void);

/* Keep the inline return cursor explicit: it affects GCC 2.7.2 scheduling. */
static __inline__ DR_TPAGE *append_draw_tpage(GameULong *ordering_table, DR_TPAGE *packet, unsigned int tpage)
{
    GAME_FRAME(0x00000000, 0)
    DR_TPAGE *next = packet + 1;

    ((PrimitiveTag *)packet)->length = 1;
    packet->code[0] = 0xE1000000 |
        ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
         (tpage & 0x27FF) : (tpage & 0x09FF));
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)packet;
    return next;
}



extern void HandleDiscSector(unsigned char status, unsigned char *result);

/* Volatile view of fields shared with the CD callback; layout is unchanged. */
extern int UploadTim(void *data);
extern int UploadPackedTexture(void *data);
extern int FreeHeapBlock(void *allocation);
extern void *AllocateFromHeapEnd(unsigned int size);
extern void StartDiscRead(int index);

extern void SetDiscReadMode(void);
extern void ShowRandomLoadingImage(void);
extern void RunAnimatedLoadingScreen(int mode, ModeDisplayData *data);
extern void WaitForDiscQueue(void);
extern ModeDisplayData gLoadingDisplayData;

extern int ProcessDiscQueue(void);
extern unsigned int ReadController(int port, unsigned char *state);

extern SPRT *AppendShadedSprite(GameULong *ordering_table, SPRT *sprite,
                            short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(GameULong *ordering_table, DR_TPAGE *packet,
                              unsigned int tpage);

extern void SetAudioMix(int volume, int effect_volume, int cd_volume);
extern SpuCommonAttr gSpuCommonAttributes; GAME_ADDRESS(gSpuCommonAttributes, 0x80058068)
extern GameULong gPendingVoiceMask; GAME_ADDRESS(gPendingVoiceMask, 0x8005AB2C)


extern void *ReadRandomLoadingImage(void);
extern int UploadPackedTextureAt(void *image, int x, int y, int clut_x, int clut_y);

extern short gDisplayBuffer;
extern void *ReadDiscSectors(char *filename, void *destination, int sector_offset, int sector_count);
extern char gLoadingImagePath[16]; GAME_ADDRESS(gLoadingImagePath, 0x80010200)




extern unsigned short gSoundLock;

/* Volatile view of the sound status shared with the transfer callback. */

extern void HandleSoundBankSector(unsigned char status, unsigned char *result);


extern void StartSoundBankRead(void);

/* Separate volatile views preserve the initialization store order. */

extern unsigned char gVoiceQueue[64]; GAME_ADDRESS(gVoiceQueue, 0x80058CC8)
extern int gVoiceQueueHead; GAME_ADDRESS(gVoiceQueueHead, 0x80058B10)
extern int gVoiceQueueTail; GAME_ADDRESS(gVoiceQueueTail, 0x8005A7B8)

extern int QueueVoiceSample(GameULong voice_bit, int sample_index);

extern int gSoundQueueTail; GAME_ADDRESS(gSoundQueueTail, 0x8005A7AC)
extern int gSoundQueueHead; GAME_ADDRESS(gSoundQueueHead, 0x80058B0C)


/* The byte aliases preserve standalone minute stores; both objects are CdlLOC. */
extern CdlLOC gCdAudioStarts[26]; GAME_ADDRESS(gCdAudioStarts, 0x80050570)
extern CdlLOC gCdAudioEnds[26]; GAME_ADDRESS(gCdAudioEnds, 0x800505D8)
extern int gLastCdTrack; GAME_ADDRESS(gLastCdTrack, 0x80058048)
extern int gTrimTrackEnding; GAME_ADDRESS(gTrimTrackEnding, 0x80047D0C)
extern char gCdTrackFilename[16]; GAME_ADDRESS(gCdTrackFilename, 0x80010214)

extern void HandleCdAudioEvent(unsigned char status, unsigned char *result);
extern short gCdTrackOrder[10];


extern GameLong PSYQ(CloseEvent)(GameLong event);

extern GameLong PSYQ(TestEvent)(GameLong event);

extern GameLong PSYQ(OpenEvent)(GameULong event_class, GameLong specification, GameLong mode,
                      GameLong (*callback)(void));
extern GameLong PSYQ(EnableEvent)(GameLong event);

extern CardResultTable gCardResultTable; GAME_ADDRESS(gCardResultTable, 0x80010224)
extern GameLong PSYQ(_card_info)(GameLong channel);
extern GameLong PSYQ(_card_clear)(GameLong channel);

extern CardLoadResultTable gCardLoadResultTable; GAME_ADDRESS(gCardLoadResultTable, 0x80010238)
extern GameLong PSYQ(_card_load)(GameLong channel);

extern unsigned short gSavingEnabled;
extern int gSavePending;
extern int WriteGameSave(void);

extern GameLong PSYQ(format)(char *device);
extern char gCardFormatDevice[6]; GAME_ADDRESS(gCardFormatDevice, 0x80010248)

extern unsigned char *DrawString(GameULong *ordering_table, unsigned char *packet, RECT *texture,
                                      unsigned short clut, int x, int y, unsigned char *string,
                                      CVECTOR *color, unsigned short mode);
extern TILE *AppendMessageTile(GameULong *ordering_table, TILE *tile);

extern RECT gCardMessageTexture; GAME_ADDRESS(gCardMessageTexture, 0x80010250)
extern CardMessageColors gCardMessageColors; GAME_ADDRESS(gCardMessageColors, 0x80010258)
extern unsigned char gCardMissingText[16]; GAME_ADDRESS(gCardMissingText, 0x80010270)
extern unsigned char gCardChangedText[33]; GAME_ADDRESS(gCardChangedText, 0x80010280)
extern unsigned char gCardWriteErrorText[13]; GAME_ADDRESS(gCardWriteErrorText, 0x800102A4)
extern unsigned char gCardNotSavedText[14]; GAME_ADDRESS(gCardNotSavedText, 0x800102B4)
extern unsigned char gCardSaveOffText[15]; GAME_ADDRESS(gCardSaveOffText, 0x800102C4)
extern unsigned char gCardSavedText[17]; GAME_ADDRESS(gCardSavedText, 0x800102D4)

#include "card_format.h"

extern void OpenCardEvents(GameLong *events);
extern int QueryCardStatus(GameLong *events);
extern int LoadCardDirectory(GameLong *events);
extern void CloseCardEvents(GameLong *events);
extern GameLong PSYQ(open)(char *filename, GameULong mode);
extern GameLong PSYQ(lseek)(GameLong fd, GameLong offset, GameLong origin);
extern GameLong PSYQ(read)(GameLong fd, void *buffer, GameLong size);
extern GameLong PSYQ(close)(GameLong fd);
extern int ValidateSaveSignature(unsigned char *data);
extern char gCardSaveFilename[23]; GAME_ADDRESS(gCardSaveFilename, 0x800102E8)

extern unsigned int ComputeSaveChecksum(unsigned char *data, unsigned int length);
extern unsigned char gCardSaveSignature[9]; GAME_ADDRESS(gCardSaveSignature, 0x80010300)

extern int PrepareGameSaveFile(char *filename, CardSaveBlock *block);
extern void PackGameSave(unsigned char *data);
extern int WaitForCardEvent(GameLong *events);
extern GameLong PSYQ(write)(GameLong fd, void *buffer, GameLong size);

extern CardSaveTitle gCardSaveTitle; GAME_ADDRESS(gCardSaveTitle, 0x8001030C)
extern CardSavePalette gCardSavePalette; GAME_ADDRESS(gCardSavePalette, 0x80010350)
extern CardSaveFrames gCardSaveFrames; GAME_ADDRESS(gCardSaveFrames, 0x80010370)
extern int BuildCardHeader(unsigned char *destination, int mode, int frame_count,
                          unsigned char *palette, unsigned char *frames, char *title);


extern char gCardLoadFilename[23]; GAME_ADDRESS(gCardLoadFilename, 0x800104F0)
extern int ValidateGameHeader(CardSaveHeader *header);
extern int UnpackGameSave(CardSaveHeader *header, CardGamePayload *payload);

extern unsigned char gCardLoadSignature[9]; GAME_ADDRESS(gCardLoadSignature, 0x80010508)
extern int gSaveVersion;

extern char gCardExtraLoadFilename[23]; GAME_ADDRESS(gCardExtraLoadFilename, 0x80010514)
extern int ValidateExtraHeader(CardSaveHeader *header);
extern int UnpackExtraSave(CardSaveHeader *header, CardExtraPayload *payload);

extern unsigned char gCardExtraLoadSignature[9]; GAME_ADDRESS(gCardExtraLoadSignature, 0x8001052C)


extern CardGhostFilename gCardGhostFilename; GAME_ADDRESS(gCardGhostFilename, 0x80010538)
extern int PrepareGhostFile(char *filename, CardGhostSaveBlock *block,
                          unsigned int slot, int title_index);
extern void CopyGhostData(void *destination, void *source, unsigned int length);

extern unsigned char gCardGhostSignature[9]; GAME_ADDRESS(gCardGhostSignature, 0x80010550)
extern CardSaveTitle gCardGhostTitle; GAME_ADDRESS(gCardGhostTitle, 0x8001055C)
extern CardSavePalette gCardGhostPalette0; GAME_ADDRESS(gCardGhostPalette0, 0x800105A0)
extern CardGhostFrame gCardGhostFrame0; GAME_ADDRESS(gCardGhostFrame0, 0x800105C0)
extern CardSavePalette gCardGhostPalette1; GAME_ADDRESS(gCardGhostPalette1, 0x80010640)
extern CardGhostFrame gCardGhostFrame1; GAME_ADDRESS(gCardGhostFrame1, 0x80010660)
extern CardSavePalette gCardGhostPalette2; GAME_ADDRESS(gCardGhostPalette2, 0x800106E0)
extern CardGhostFrame gCardGhostFrame2; GAME_ADDRESS(gCardGhostFrame2, 0x80010700)
extern CardSavePalette gCardGhostPalette3; GAME_ADDRESS(gCardGhostPalette3, 0x80010780)
extern CardGhostFrame gCardGhostFrame3; GAME_ADDRESS(gCardGhostFrame3, 0x800107A0)
extern CardSavePalette gCardGhostPalette4; GAME_ADDRESS(gCardGhostPalette4, 0x80010820)
extern CardGhostFrame gCardGhostFrame4; GAME_ADDRESS(gCardGhostFrame4, 0x80010840)
extern CardSavePalette gCardGhostPalette5; GAME_ADDRESS(gCardGhostPalette5, 0x800108C0)
extern CardGhostFrame gCardGhostFrame5; GAME_ADDRESS(gCardGhostFrame5, 0x800108E0)
extern CardSavePalette gCardGhostPalette6; GAME_ADDRESS(gCardGhostPalette6, 0x80010960)
extern CardGhostFrame gCardGhostFrame6; GAME_ADDRESS(gCardGhostFrame6, 0x80010980)

extern int ReadGhostSlotInfo(int slot, unsigned int *data);

extern CardGhostFilename gCardGhostReadFilename; GAME_ADDRESS(gCardGhostReadFilename, 0x80010A00)
extern int ValidateGhostSave(CardGhostHeader *header, int check_payload);

extern unsigned char gCardGhostReadSignature[9]; GAME_ADDRESS(gCardGhostReadSignature, 0x80010A18)

#include "card_ghost_read.h"

extern CardGhostFilename gCardBoardFilename; GAME_ADDRESS(gCardBoardFilename, 0x80010A24)
extern int PrepareBoardFile(char *filename, CardBoardSaveBlock *block, unsigned int slot);
extern void PackBoardRecord(CardBoardRecord *record, unsigned short *values, unsigned char *data);

extern CardSaveTitle gCardBoardTitle; GAME_ADDRESS(gCardBoardTitle, 0x80010A48)
extern CardSavePalette gCardBoardPalette; GAME_ADDRESS(gCardBoardPalette, 0x80010A8C)
extern CardSaveFrames gCardBoardFrames; GAME_ADDRESS(gCardBoardFrames, 0x80010AAC)
extern unsigned char gCardBoardSignature[9]; GAME_ADDRESS(gCardBoardSignature, 0x80010A3C)

extern int ReadSelectedBoardIndex(int slot);

extern CardGhostFilename gCardBoardReadFilename; GAME_ADDRESS(gCardBoardReadFilename, 0x80010C2C)
extern int ValidateBoardRecord(CardBoardRecord *record);

extern unsigned char gCardBoardReadSignature[9]; GAME_ADDRESS(gCardBoardReadSignature, 0x80010C44)

extern unsigned char gPadReceiveBuffers[2][34]; GAME_ADDRESS(gPadReceiveBuffers, 0x80058B58)
extern unsigned char gPadSendBuffers[2][34]; GAME_ADDRESS(gPadSendBuffers, 0x80058F00)
extern GameLong PSYQ(InitPAD)(char *buffer0, GameLong length0, char *buffer1, GameLong length1);
extern GameLong PSYQ(SendPAD)(char *buffer0, GameLong length0, char *buffer1, GameLong length1);
extern GameLong PSYQ(StartPAD)(void);


extern int gSerialWriteHandle; GAME_ADDRESS(gSerialWriteHandle, 0x8005069C)
extern int gSerialReadTimeout; GAME_ADDRESS(gSerialReadTimeout, 0x800506B0)
extern int gSerialWriteTimeout; GAME_ADDRESS(gSerialWriteTimeout, 0x800506B4)
extern char gSioFilename[5]; GAME_ADDRESS(gSioFilename, 0x80010C50)
extern void PSYQ(AddCOMB)(void);
/* Command-dependent third argument: serial settings or a callback. */
extern GameLong PSYQ(_comb_control)(GameULong cmd, GameULong arg, GameControlArg param);
extern int HandleSerialEvent(int event);
extern void ResetSerialConnection(void);

extern int gSerialLinkState;
extern unsigned char gSerialSendBuffer[7]; GAME_ADDRESS(gSerialSendBuffer, 0x800506A0)
extern unsigned char gSerialSendStatus; GAME_ADDRESS(gSerialSendStatus, 0x800506A7)
extern unsigned char gSerialReceiveBuffer[7]; GAME_ADDRESS(gSerialReceiveBuffer, 0x800506A8)
extern unsigned char gSerialReceiveStatus; GAME_ADDRESS(gSerialReceiveStatus, 0x800506AF)

extern AssetFileIndices gAssetFileIndices0; GAME_ADDRESS(gAssetFileIndices0, 0x80010C94)
extern AssetFileIndices gAssetFileIndices1; GAME_ADDRESS(gAssetFileIndices1, 0x80010CA4)
extern AssetFileIndices gAssetFileIndices2; GAME_ADDRESS(gAssetFileIndices2, 0x80010CB4)
extern AssetFileIndices gAssetFileIndices3; GAME_ADDRESS(gAssetFileIndices3, 0x80010CC4)

extern int PrepareCourseLoad(unsigned int *state, int mode);

extern CourseAssetPaths gCourseBoardPaths; GAME_ADDRESS(gCourseBoardPaths, 0x80010E90)
extern CourseAssetPaths gCoursePaths; GAME_ADDRESS(gCoursePaths, 0x80010FA8)
extern CourseAssetPaths gCourseLoadingPaths; GAME_ADDRESS(gCourseLoadingPaths, 0x800110C0)
extern CourseFileIndices gCourseFileIndices; GAME_ADDRESS(gCourseFileIndices, 0x800110E8)
extern CourseAltFileIndices gCourseAltFileIndices; GAME_ADDRESS(gCourseAltFileIndices, 0x80011100)
extern RECT gCourseBoardRect; GAME_ADDRESS(gCourseBoardRect, 0x80011110)
extern RECT gCourseRect; GAME_ADDRESS(gCourseRect, 0x80011118)
extern char gCourseBoardEffectPath[28]; GAME_ADDRESS(gCourseBoardEffectPath, 0x80011120)
extern char gCourseEffectPath[27]; GAME_ADDRESS(gCourseEffectPath, 0x8001113C)
extern int LoadPackedTexture(char *path);
extern int ReadDiscFile(char *path, void *destination);


extern int AllocateAndReadDiscFile(char *filename, SelectionRecord * GAME_PTR *destination, int allocator);
extern char * GAME_PTR gDemoPaths[3]; GAME_ADDRESS(gDemoPaths, 0x80047D5C)
extern int gDemoIndex; GAME_ADDRESS(gDemoIndex, 0x80047D68)

extern CVECTOR gTriangleDefaultColor; GAME_ADDRESS(gTriangleDefaultColor, 0x80011258)

extern BackgroundTextures gGridTextures; GAME_ADDRESS(gGridTextures, 0x8001125C)

extern int gSessionEvents;
extern int gSessionCategoryCounters[2][4];

extern int gTotalEvents;
extern int gCategoryCounters[2][4];

extern char gCaptureFilename[256]; GAME_ADDRESS(gCaptureFilename, 0x80058D10)
extern void * GAME_PTR gCaptureBuffer; GAME_ADDRESS(gCaptureBuffer, 0x80058C40)
extern int gCaptureFrameIndex; GAME_ADDRESS(gCaptureFrameIndex, 0x8005AB54)

extern void *ResizeHeapBlock(void *allocation, unsigned int size);

extern int gTextureU; GAME_ADDRESS(gTextureU, 0x8005AB28)
extern int gTextureV; GAME_ADDRESS(gTextureV, 0x8005AB30)
extern short gTextureClut; GAME_ADDRESS(gTextureClut, 0x80058F68)
extern unsigned char gTextureBlue; GAME_ADDRESS(gTextureBlue, 0x8005AB22)
extern unsigned char gTextureGreen; GAME_ADDRESS(gTextureGreen, 0x8005AB21)
extern unsigned char gTextureRed; GAME_ADDRESS(gTextureRed, 0x8005AB20)
extern short gTextureWidth; GAME_ADDRESS(gTextureWidth, 0x80058B14)
extern short gTexturePage; GAME_ADDRESS(gTexturePage, 0x8005A7B0)
extern short gTextureHeight; GAME_ADDRESS(gTextureHeight, 0x80058B16)
extern int gTextureMode; GAME_ADDRESS(gTextureMode, 0x8005802C)

extern char * GAME_PTR gHeapEnd; GAME_ADDRESS(gHeapEnd, 0x8005A7C0)
extern HeapBlock * GAME_PTR gLastHeapBlock; GAME_ADDRESS(gLastHeapBlock, 0x8005AB1C)
extern HeapBlock * GAME_PTR gFirstHeapBlock; GAME_ADDRESS(gFirstHeapBlock, 0x80058F7C)
extern int gHeapAllocationCount; GAME_ADDRESS(gHeapAllocationCount, 0x80058C14)

extern int gNearClip; GAME_ADDRESS(gNearClip, 0x8005AB24)

extern short gDrawBufferOffset; GAME_ADDRESS(gDrawBufferOffset, 0x8005AB44)
extern short gDrawBufferX0; GAME_ADDRESS(gDrawBufferX0, 0x8005805C)
extern short gDrawBufferY0; GAME_ADDRESS(gDrawBufferY0, 0x8005805E)
extern short gDrawBufferX1; GAME_ADDRESS(gDrawBufferX1, 0x80058060)
extern short gDrawBufferY1; GAME_ADDRESS(gDrawBufferY1, 0x80058062)

extern PACKET * GAME_PTR gPacketCursor;

extern int AddDrv(void *device);

extern int DelDrv(char *name);
extern void FlushCache(void);

extern volatile SerialReadState gSerialReadState; GAME_ADDRESS(gSerialReadState, 0x80054C7C)

extern GameULong gStreamMaskState; GAME_ADDRESS(gStreamMaskState, 0x8005AB48)
extern GameULong gStreamMask; GAME_ADDRESS(gStreamMask, 0x80058B54)
extern GameULong gStreamFrameIndex; GAME_ADDRESS(gStreamFrameIndex, 0x8005AB40)

extern void InitCARD2(int mode);
extern void _patch_card(void);
extern void _patch_card2(void);

extern void StartCARD2(void);

extern SerialPollCallback gSerialPollCallback; GAME_ADDRESS(gSerialPollCallback, 0x80054C68)
extern void PSYQ(DeliverEvent)(GameULong event, GameULong spec);

extern void PSYQ(DelCOMB)(void);
extern int WaitForSerialConnection(int countdown);
extern int SynchronizeSerialLink(void);
extern volatile int gSerialWriteState[1]; GAME_ADDRESS(gSerialWriteState, 0x80054C6C)
extern unsigned char * GAME_PTR  volatile gSerialWriteBuffer; GAME_ADDRESS(gSerialWriteBuffer, 0x80054C70)
extern volatile int gSerialWriteCount; GAME_ADDRESS(gSerialWriteCount, 0x80054C74)
extern volatile unsigned int gSerialWriteLength; GAME_ADDRESS(gSerialWriteLength, 0x80054C78)
extern unsigned short gMenuPulsePhase;
extern DisplayTextureSet3 gLoadingFonts; GAME_ADDRESS(gLoadingFonts, 0x800100E8)
extern DisplayText30 gLoadingTitle; GAME_ADDRESS(gLoadingTitle, 0x80010108)
extern DisplayText10 gLoadingSubtitle; GAME_ADDRESS(gLoadingSubtitle, 0x80010128)
extern DisplayText4 gLoadingDigits; GAME_ADDRESS(gLoadingDigits, 0x80010134)
extern DisplayTextureSet4 gLoadingVariants; GAME_ADDRESS(gLoadingVariants, 0x80010138)
extern DisplayTextureSet4 gLoadingLabels; GAME_ADDRESS(gLoadingLabels, 0x80010160)
extern DisplayPositions gLoadingPositions; GAME_ADDRESS(gLoadingPositions, 0x80010188)
extern RECT gLoadingNumberTexture; GAME_ADDRESS(gLoadingNumberTexture, 0x800101A8)
extern SpriteTexture gLoadingPrompt; GAME_ADDRESS(gLoadingPrompt, 0x800101B0)
extern SpriteTexture gLoadingMarker; GAME_ADDRESS(gLoadingMarker, 0x800101BC)
extern DisplayTextureSet2 gLoadingRanks; GAME_ADDRESS(gLoadingRanks, 0x800101C8)
extern RECT gLoadingMissingTexture; GAME_ADDRESS(gLoadingMissingTexture, 0x800101DC)
extern SpriteTexture gLoadingBanner; GAME_ADDRESS(gLoadingBanner, 0x800101E4)
extern SpriteTexture gLoadingEmblem; GAME_ADDRESS(gLoadingEmblem, 0x800101F0)

#include "cd_audio_callback.h"

extern ModeAssetFileIndices gModeAssetFileIndices; GAME_ADDRESS(gModeAssetFileIndices, 0x80010C58)

extern ModeAssetFileIndices gCourseSelectionIndices; GAME_ADDRESS(gCourseSelectionIndices, 0x80010D3C)
extern void LoadCourseAssets(CourseLoadState *state, short *selection, int course, int mode);
extern void QueueCourseAssets(CourseLoadState *state, short *selection);
extern void QueueCourseVariantAssets(CourseLoadState *state, short *selection, int course);
extern unsigned int ResolveSelectionRecord(SelectionRecord *record);
extern int CycleSelectionRecord(void);

extern PlayerFileIndices gPlayerFileIndices; GAME_ADDRESS(gPlayerFileIndices, 0x80011158)
extern PlayerAltFileIndices gPlayerAltFileIndices; GAME_ADDRESS(gPlayerAltFileIndices, 0x80011174)

extern volatile SerialIoRegisters gSerialIoRegisters; GAME_ADDRESS(gSerialIoRegisters, 0x80054C58)

extern void PSYQ(func_80044830)(int fd);
extern int WriteVramImage(char *filename, int x, int y, int width, int height, void *buffer);


extern GameULong bank_21_offsets[2];
extern GameULong bank_22_offsets[2];
extern GameULong bank_23_offsets[10];
extern GameULong bank_24_offsets[18];
extern GameULong bank_25_offsets[10];
extern GameULong bank_26_offsets[39];
extern GameULong bank_27_offsets[39];
extern GameULong bank_28_offsets[39];
extern GameULong bank_29_offsets[39];
extern GameULong bank_30_offsets[39];
extern GameULong bank_31_offsets[39];
extern GameULong bank_32_offsets[39];
extern GameULong bank_33_offsets[39];
extern GameULong bank_34_offsets[39];
extern GameULong bank_35_offsets[39];
extern GameULong bank_36_offsets[29];
extern GameULong bank_37_offsets[29];
extern GameULong bank_38_offsets[29];
extern GameULong bank_39_offsets[29];
extern GameULong bank_40_offsets[69];
extern GameULong bank_41_offsets[36];
extern GameULong bank_42_offsets[36];
extern GameULong bank_43_offsets[36];
extern GameULong bank_44_offsets[36];
extern GameULong bank_45_offsets[36];
extern GameULong bank_46_offsets[31];
extern GameULong bank_47_offsets[31];
extern GameULong bank_48_offsets[27];
extern GameULong bank_49_offsets[48];
extern GameULong bank_50_offsets[48];
extern GameULong bank_51_offsets[48];
extern GameULong bank_52_offsets[48];
extern GameULong bank_53_offsets[48];
extern GameULong bank_54_offsets[48];
extern GameULong bank_55_offsets[48];
extern GameULong bank_56_offsets[49];
extern GameULong bank_57_offsets[49];
extern GameULong bank_58_offsets[49];
extern GameULong bank_59_offsets[49];
extern GameULong bank_60_offsets[4];
extern GameULong bank_61_offsets[17];
extern GameULong bank_62_offsets[3];
extern GameULong bank_63_offsets[12];
extern GameULong bank_64_offsets[27];
extern GameULong bank_65_offsets[61];
extern GameULong bank_66_offsets[61];
extern GameULong bank_67_offsets[61];
extern GameULong bank_68_offsets[61];
extern GameULong bank_69_offsets[61];
extern GameULong bank_70_offsets[61];
extern GameULong bank_71_offsets[61];
extern GameULong bank_72_offsets[28];
extern GameULong bank_73_offsets[32];
extern GameULong bank_74_offsets[35];
extern GameULong bank_75_offsets[38];
extern GameULong bank_76_offsets[33];
extern GameULong bank_77_offsets[40];
extern GameULong bank_78_offsets[34];
extern GameULong bank_79_offsets[35];
extern GameULong bank_80_offsets[35];
extern GameULong bank_81_offsets[38];
extern GameULong bank_82_offsets[27];
extern GameULong bank_83_offsets[40];
extern GameULong bank_84_offsets[29];
extern GameULong bank_85_offsets[29];
extern GameULong bank_86_offsets[9];

extern char text_80010D78[];
extern char text_80010D94[];
extern char text_80010DB0[];
extern char text_80010DCC[];
extern char text_80010DE8[];
extern char text_80010E04[];
extern char text_80010E20[];
extern char text_80010E3C[];
extern char text_80010E58[];
extern char text_80010E74[];
extern char text_80010EB8[];
extern char text_80010ED0[];
extern char text_80010EE8[];
extern char text_80010F00[];
extern char text_80010F18[];
extern char text_80010F30[];
extern char text_80010F48[];
extern char text_80010F60[];
extern char text_80010F78[];
extern char text_80010F90[];
extern char text_80010FD0[];
extern char text_80010FE8[];
extern char text_80011000[];
extern char text_80011018[];
extern char text_80011030[];
extern char text_80011048[];
extern char text_80011060[];
extern char text_80011078[];
extern char text_80011090[];
extern char text_800110A8[];
extern char text_80010D24[];
extern char text_80010D0C[];
extern char text_80010CF4[];

extern char course_name_11188[];
extern char course_name_11194[];
extern char course_name_111A0[];
extern char course_name_111B0[];
extern char course_name_111C4[];
extern char course_name_111D0[];
extern char course_name_111E0[];
extern char course_name_111F0[];
extern char course_name_11200[];
extern char course_name_11210[];
extern char course_name_11220[];
extern char course_name_11234[];
extern char course_name_11248[];

#ifndef CB2_NATIVE
// DATA: SCUS_943.58:0x80010000 size=0x30
char build_stamp_10000[] = "COOL BOARDERS 2  (c)UEP SYSTEMS 97/9/17 9:44:27";

// DATA: SCUS_943.58:0x80010030 size=0x3C
char *gOverlayLoadAddresses[15] = {
    (char *)0x8005AB68, (char *)0x8005F790, (char *)0x80082C80,
    (char *)0x8007CDB4, (char *)0x80063208, (char *)0x800A1DD0,
    (char *)0x800A1DD0, (char *)0x800A1DD0, (char *)0x800A1DD0,
    (char *)0x800A1DD0, (char *)0x800A1DD0, (char *)0x800A1DD0,
    (char *)0x800A1DD0, (char *)0x800A1DD0, (char *)0x800A1DD0
};

// DATA: SCUS_943.58:0x8001006C size=0xC
char gInitFilename[] = "\\INIT.BIN;1";

// DATA: SCUS_943.58:0x80010078 size=0x38
OverlayFileIndices gOverlayFileIndices = {
{ 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13 }
};

// DATA: SCUS_943.58:0x800100B0 size=0x38
OverlayHeapStarts gOverlayHeapStarts = {
    {
        (char *)0x8005F790, (char *)0x80082C80, (char *)0x8007CDB4,
        (char *)0x80063208, (char *)0x800A3660, (char *)0x80090DF0,
        (char *)0x8009B990, (char *)0x800A3DC0, (char *)0x800A5F08,
        (char *)0x8009C128, (char *)0x800A1DD0, (char *)0x8009BC70,
        (char *)0x8009FEC8, (char *)0x800751F4
    }
};

// DATA: SCUS_943.58:0x800100E8 size=0x1E
DisplayTextureSet3 gLoadingFonts = {
    {
        { 0, 0, 24, 24, 29872, 37 },
        { 168, 0, 16, 24, 29873, 37 },
        { 0, 48, 16, 24, 29874, 37 }
    }
};

// DATA: SCUS_943.58:0x80010108 size=0x1E
DisplayText30 gLoadingTitle = {
    {
        0, 0, 1, 16, 2, 32, 3, 48, 4, 72, 1, 88, 5, 104, 6, 120, 16, 136, 0, 152, 17, 168, 0, 184, 17,
        200, 1, 216, 18, 232
    }
};

// DATA: SCUS_943.58:0x80010128 size=0xA
DisplayText10 gLoadingSubtitle = {
{ 0, 0, 1, 13, 2, 28, 3, 39, 4, 51 }
};

// DATA: SCUS_943.58:0x80010134 size=0x4
DisplayText4 gLoadingDigits = {
{ 0, 0, 0, 13 }
};

// DATA: SCUS_943.58:0x80010138 size=0x28
DisplayTextureSet4 gLoadingVariants = {
    {
        { 0, 72, 72, 16, 29875, 37 },
        { 0, 88, 100, 16, 29876, 37 },
        { 72, 72, 72, 16, 29877, 37 },
        { 0, 104, 100, 16, 29878, 37 }
    }
};

// DATA: SCUS_943.58:0x80010160 size=0x28
DisplayTextureSet4 gLoadingLabels = {
    {
        { 100, 88, 120, 16, 29880, 37 },
        { 144, 72, 80, 16, 29881, 37 },
        { 100, 104, 80, 16, 29882, 37 },
        { 0, 96, 80, 16, 29555, 54 }
    }
};

// DATA: SCUS_943.58:0x80010188 size=0x20
DisplayPositions gLoadingPositions = {
{ { 8, 176 }, { 48, 192 }, { 176, 176 }, { 176, 192 } }
};

// DATA: SCUS_943.58:0x800101A8 size=0x8
RECT gLoadingNumberTexture = {
320, 148, 8, 12
};

// DATA: SCUS_943.58:0x800101B0 size=0xA
SpriteTexture gLoadingPrompt = {
128, 152, 80, 16, 29814, 37
};

// DATA: SCUS_943.58:0x800101BC size=0xA
SpriteTexture gLoadingMarker = {
232, 24, 24, 12, 29816, 37
};

// DATA: SCUS_943.58:0x800101C8 size=0x14
DisplayTextureSet2 gLoadingRanks = {
{ { 128, 168, 16, 16, 29557, 5 }, { 200, 120, 16, 16, 29556, 5 } }
};

// DATA: SCUS_943.58:0x800101DC size=0x8
RECT gLoadingMissingTexture = {
320, 136, 8, 12
};

// DATA: SCUS_943.58:0x800101E4 size=0xA
SpriteTexture gLoadingBanner = {
0, 0, 128, 160, 30000, 134
};

// DATA: SCUS_943.58:0x800101F0 size=0xA
SpriteTexture gLoadingEmblem = {
0, 160, 112, 80, 29936, 134
};

// DATA: SCUS_943.58:0x800101FC size=0x4
unsigned char gLoadingPulseText[] = "___";

// DATA: SCUS_943.58:0x80010200 size=0x10
char gLoadingImagePath[16] = "\\LOAD\\LOAD.DAT;1";

// DATA: SCUS_943.58:0x80010214 size=0x10
char gCdTrackFilename[16] = "\\CDDA\\BGMA.DA;1";

// DATA: SCUS_943.58:0x80010224 size=0x14
CardResultTable gCardResultTable = {
{ 0, -1, -2, 1, -3 }
};

// DATA: SCUS_943.58:0x80010238 size=0x10
CardLoadResultTable gCardLoadResultTable = {
{ 0, -1, -2, 1 }
};

// DATA: SCUS_943.58:0x80010248 size=0x6
char gCardFormatDevice[6] = "bu00:";

// DATA: SCUS_943.58:0x80010250 size=0x8
RECT gCardMessageTexture = {
320, 256, 8, 12
};

// DATA: SCUS_943.58:0x80010258 size=0x8
CardMessageColors gCardMessageColors = {
{ 128, 128, 128, 32 }, { 128, 64, 64, 32 }
};

// DATA: SCUS_943.58:0x80010260 size=0xF
unsigned char gCardSavingText[] = "Auto Saving...";

// DATA: SCUS_943.58:0x80010270 size=0x10
unsigned char gCardMissingText[16] = "No Memory Card!";

// DATA: SCUS_943.58:0x80010280 size=0x21
unsigned char gCardChangedText[33] = "Another Memory Card Is Inserted.";

// DATA: SCUS_943.58:0x800102A4 size=0xD
unsigned char gCardWriteErrorText[13] = "Write Error!";

// DATA: SCUS_943.58:0x800102B4 size=0xE
unsigned char gCardNotSavedText[14] = "Did Not Save.";

// DATA: SCUS_943.58:0x800102C4 size=0xF
unsigned char gCardSaveOffText[15] = "Auto Save Off.";

// DATA: SCUS_943.58:0x800102D4 size=0x11
unsigned char gCardSavedText[17] = "Save Successful.";

// DATA: SCUS_943.58:0x800102E8 size=0x17
char gCardSaveFilename[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SCUS_943.58:0x80010300 size=0x9
unsigned char gCardSaveSignature[9] = "CB2ASAVE";

// DATA: SCUS_943.58:0x8001030C size=0x41
CardSaveTitle gCardSaveTitle = {
    {
        -126, 98, -126, 110, -126, 110, -126, 107, -127, 64, -126, 97, -126, 110, -126, 96, -126, 113,
        -126, 99, -126, 100, -126, 113, -126, 114, -127, 64, -126, 81, -127, 64, -127, 64, -127, 64,
        -126, 114, -126, -103, -126, -109, -126, -108, -126, -123, -126, -115, -127, 64, -126, 99,
        -126, -127, -126, -108, -126, -127, -127, 64, -127, 64, -127, 64, 0
    }
};

// DATA: SCUS_943.58:0x800104F0 size=0x17
char gCardLoadFilename[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SCUS_943.58:0x80010508 size=0x9
unsigned char gCardLoadSignature[9] = "CB2ASAVE";

// DATA: SCUS_943.58:0x80010514 size=0x17
char gCardExtraLoadFilename[23] = "bu00:BASCUS-94358SAVE0";

// DATA: SCUS_943.58:0x8001052C size=0x9
unsigned char gCardExtraLoadSignature[9] = "CB2ASAVE";

// DATA: SCUS_943.58:0x80010538 size=0x18
CardGhostFilename gCardGhostFilename = {
"bu00:BASCUS-94358GHOSTn"
};

// DATA: SCUS_943.58:0x80010550 size=0x9
unsigned char gCardGhostSignature[9] = "GHOSTDAT";

// DATA: SCUS_943.58:0x8001055C size=0x41
CardSaveTitle gCardGhostTitle = {
    {
        -126, 98, -126, 110, -126, 110, -126, 107, -127, 64, -126, 97, -126, 110, -126, 96, -126, 113,
        -126, 99, -126, 100, -126, 113, -126, 114, -127, 64, -126, 81, -127, 64, -127, 64, -127, 64,
        -126, 102, -126, -120, -126, -113, -126, -109, -126, -108, -127, 64, -126, 99, -126, -127,
        -126, -108, -126, -127, -127, 64, -126, 79, -127, 64, -127, 64, 0
    }
};

// DATA: SCUS_943.58:0x80010A00 size=0x18
CardGhostFilename gCardGhostReadFilename = {
"bu00:BASCUS-94358GHOSTn"
};

// DATA: SCUS_943.58:0x80010A18 size=0x9
unsigned char gCardGhostReadSignature[9] = "GHOSTDAT";

// DATA: SCUS_943.58:0x80010A24 size=0x18
CardGhostFilename gCardBoardFilename = {
"bu00:BASCUS-94358BOARDn"
};

// DATA: SCUS_943.58:0x80010A3C size=0x9
unsigned char gCardBoardSignature[9] = "ORGBOARD";

// DATA: SCUS_943.58:0x80010A48 size=0x41
CardSaveTitle gCardBoardTitle = {
    {
        -126, 98, -126, 110, -126, 110, -126, 107, -127, 64, -126, 97, -126, 110, -126, 96, -126, 113,
        -126, 99, -126, 100, -126, 113, -126, 114, -127, 64, -126, 81, -127, 64, -126, 110, -126,
        -110, -126, -119, -126, -121, -126, -119, -126, -114, -126, -127, -126, -116, -127, 64, -126,
        97, -126, -113, -126, -127, -126, -110, -126, -124, -127, 64, -127, 64, 0
    }
};

// DATA: SCUS_943.58:0x80010C2C size=0x18
CardGhostFilename gCardBoardReadFilename = {
"bu00:BASCUS-94358BOARDn"
};

// DATA: SCUS_943.58:0x80010C44 size=0x9
unsigned char gCardBoardReadSignature[9] = "ORGBOARD";

// DATA: SCUS_943.58:0x80010C50 size=0x5
char gSioFilename[5] = "sio:";

// DATA: SCUS_943.58:0x80010C58 size=0x14
ModeAssetFileIndices gModeAssetFileIndices = {
{ 100, 101, 102, 103, 104, 105, 106, 107, 108, 109 }
};

// DATA: SCUS_943.58:0x80010C94 size=0x10
AssetFileIndices gAssetFileIndices0 = {
{ 112, 116, 120, 124, 0, 0, 0, 0 }
};

// DATA: SCUS_943.58:0x80010CA4 size=0x10
AssetFileIndices gAssetFileIndices1 = {
{ 113, 117, 121, 125, 128, 131, 134, 137 }
};

// DATA: SCUS_943.58:0x80010CB4 size=0x10
AssetFileIndices gAssetFileIndices2 = {
{ 114, 118, 122, 126, 129, 132, 135, 138 }
};

// DATA: SCUS_943.58:0x80010CC4 size=0x10
AssetFileIndices gAssetFileIndices3 = {
{ 115, 119, 123, 127, 130, 133, 136, 139 }
};

// DATA: SCUS_943.58:0x80010CD4 size=0x10
short gCourseScoreThresholds[] = {
9, 7, 5, 4, 3, 2, 1, 0
};

// DATA: SCUS_943.58:0x80010CE4 size=0x10
short gCourseFileVariants[8] = {
0, 1 ,
     0, 1 ,
     1, 0 ,
     0, 0
};

// DATA: SCUS_943.58:0x80010CF4 size=0x17
char text_80010CF4[] = "\\DATA\\DEMO\\DEMO2.DEM;1";

// DATA: SCUS_943.58:0x80010D0C size=0x17
char text_80010D0C[] = "\\DATA\\DEMO\\DEMO1.DEM;1";

// DATA: SCUS_943.58:0x80010D24 size=0x17
char text_80010D24[] = "\\DATA\\DEMO\\DEMO0.DEM;1";

// DATA: SCUS_943.58:0x80010D3C size=0x14
ModeAssetFileIndices gCourseSelectionIndices = {
{ 0, 0, 1, 1, 0, 2, 0, 1, 2, 2 }
};

// DATA: SCUS_943.58:0x80010D78 size=0x1C
char text_80010D78[] = "\\DATA\\CRSFBD\\OM\\SBC00.FBD;1";

// DATA: SCUS_943.58:0x80010D94 size=0x1C
char text_80010D94[] = "\\DATA\\CRSFBD\\OM\\SBC01.FBD;1";

// DATA: SCUS_943.58:0x80010DB0 size=0x1C
char text_80010DB0[] = "\\DATA\\CRSFBD\\OM\\SBC02.FBD;1";

// DATA: SCUS_943.58:0x80010DCC size=0x1C
char text_80010DCC[] = "\\DATA\\CRSFBD\\OM\\SBC03.FBD;1";

// DATA: SCUS_943.58:0x80010DE8 size=0x1C
char text_80010DE8[] = "\\DATA\\CRSFBD\\OM\\SBC04.FBD;1";

// DATA: SCUS_943.58:0x80010E04 size=0x1C
char text_80010E04[] = "\\DATA\\CRSFBD\\OM\\SBC05.FBD;1";

// DATA: SCUS_943.58:0x80010E20 size=0x1C
char text_80010E20[] = "\\DATA\\CRSFBD\\OM\\SBC06.FBD;1";

// DATA: SCUS_943.58:0x80010E3C size=0x1C
char text_80010E3C[] = "\\DATA\\CRSFBD\\OM\\SBC07.FBD;1";

// DATA: SCUS_943.58:0x80010E58 size=0x1C
char text_80010E58[] = "\\DATA\\CRSFBD\\OM\\SBC08.FBD;1";

// DATA: SCUS_943.58:0x80010E74 size=0x1C
char text_80010E74[] = "\\DATA\\CRSFBD\\OM\\SBC09.FBD;1";

// DATA: SCUS_943.58:0x80010E90 size=0x28
CourseAssetPaths gCourseBoardPaths = {
    {
        text_80010D78, text_80010D94, text_80010DB0, text_80010DCC, text_80010DE8, text_80010E04,
        text_80010E20, text_80010E3C, text_80010E58, text_80010E74
    }
};

// DATA: SCUS_943.58:0x80010EB8 size=0x17
char text_80010EB8[] = "\\DATA\\CRSFBD\\AS3.FBD;1";

// DATA: SCUS_943.58:0x80010ED0 size=0x17
char text_80010ED0[] = "\\DATA\\CRSFBD\\SS1.FBD;1";

// DATA: SCUS_943.58:0x80010EE8 size=0x17
char text_80010EE8[] = "\\DATA\\CRSFBD\\KS1.FBD;1";

// DATA: SCUS_943.58:0x80010F00 size=0x17
char text_80010F00[] = "\\DATA\\CRSFBD\\CS1.FBD;1";

// DATA: SCUS_943.58:0x80010F18 size=0x17
char text_80010F18[] = "\\DATA\\CRSFBD\\SS2.FBD;1";

// DATA: SCUS_943.58:0x80010F30 size=0x17
char text_80010F30[] = "\\DATA\\CRSFBD\\CS2.FBD;1";

// DATA: SCUS_943.58:0x80010F48 size=0x17
char text_80010F48[] = "\\DATA\\CRSFBD\\AS2.FBD;1";

// DATA: SCUS_943.58:0x80010F60 size=0x17
char text_80010F60[] = "\\DATA\\CRSFBD\\AS4.FBD;1";

// DATA: SCUS_943.58:0x80010F78 size=0x17
char text_80010F78[] = "\\DATA\\CRSFBD\\AS1.FBD;1";

// DATA: SCUS_943.58:0x80010F90 size=0x17
char text_80010F90[] = "\\DATA\\CRSFBD\\AS5.FBD;1";

// DATA: SCUS_943.58:0x80010FA8 size=0x28
CourseAssetPaths gCoursePaths = {
    {
        text_80010EB8, text_80010ED0, text_80010EE8, text_80010F00, text_80010F18, text_80010F30,
        text_80010F48, text_80010F60, text_80010F78, text_80010F90
    }
};

// DATA: SCUS_943.58:0x80010FD0 size=0x18
char text_80010FD0[] = "\\DATA\\LOAD\\LOAD01.DAT;1";

// DATA: SCUS_943.58:0x80010FE8 size=0x18
char text_80010FE8[] = "\\DATA\\LOAD\\LOAD02.DAT;1";

// DATA: SCUS_943.58:0x80011000 size=0x18
char text_80011000[] = "\\DATA\\LOAD\\LOAD03.DAT;1";

// DATA: SCUS_943.58:0x80011018 size=0x18
char text_80011018[] = "\\DATA\\LOAD\\LOAD04.DAT;1";

// DATA: SCUS_943.58:0x80011030 size=0x18
char text_80011030[] = "\\DATA\\LOAD\\LOAD05.DAT;1";

// DATA: SCUS_943.58:0x80011048 size=0x18
char text_80011048[] = "\\DATA\\LOAD\\LOAD07.DAT;1";

// DATA: SCUS_943.58:0x80011060 size=0x18
char text_80011060[] = "\\DATA\\LOAD\\LOAD06.DAT;1";

// DATA: SCUS_943.58:0x80011078 size=0x18
char text_80011078[] = "\\DATA\\LOAD\\LOAD08.DAT;1";

// DATA: SCUS_943.58:0x80011090 size=0x18
char text_80011090[] = "\\DATA\\LOAD\\LOAD09.DAT;1";

// DATA: SCUS_943.58:0x800110A8 size=0x18
char text_800110A8[] = "\\DATA\\LOAD\\LOAD10.DAT;1";

// DATA: SCUS_943.58:0x800110C0 size=0x28
CourseAssetPaths gCourseLoadingPaths = {
    {
        text_80010FD0, text_80010FE8, text_80011000, text_80011018, text_80011030, text_80011048,
        text_80011060, text_80011078, text_80011090, text_800110A8
    }
};

// DATA: SCUS_943.58:0x800110E8 size=0x18
CourseFileIndices gCourseFileIndices = {
{ 156, 157, 158, 159, 160, 161 }
};

// DATA: SCUS_943.58:0x80011100 size=0x10
CourseAltFileIndices gCourseAltFileIndices = {
{ 140, 141, 142, 143 }
};

// DATA: SCUS_943.58:0x80011110 size=0x8
RECT gCourseBoardRect = {
768, 467, 256, 2
};

// DATA: SCUS_943.58:0x80011118 size=0x8
RECT gCourseRect = {
768, 460, 256, 51
};

// DATA: SCUS_943.58:0x80011120 size=0x1C
char gCourseBoardEffectPath[28] = "\\DATA\\EFFECT\\EFCT_SBC.FBD;1";

// DATA: SCUS_943.58:0x8001113C size=0x1B
char gCourseEffectPath[27] = "\\DATA\\EFFECT\\EFCT_S1.FBD;1";

// DATA: SCUS_943.58:0x80011158 size=0x1C
PlayerFileIndices gPlayerFileIndices = {
{ 156, 157, 158, 159, 160, 161, 162 }
};

// DATA: SCUS_943.58:0x80011174 size=0x14
PlayerAltFileIndices gPlayerAltFileIndices = {
{ 170, 171, 172, 173, 174 }
};

// DATA: SCUS_943.58:0x80011188 size=0xC
char course_name_11188[] = "TITAN'S TOE";

// DATA: SCUS_943.58:0x80011194 size=0x9
char course_name_11194[] = "ICE FANG";

// DATA: SCUS_943.58:0x800111A0 size=0xF
char course_name_111A0[] = "STADIUM KICKER";

// DATA: SCUS_943.58:0x800111B0 size=0x13
char course_name_111B0[] = "DIVE INTO THE CAVE";

// DATA: SCUS_943.58:0x800111C4 size=0xB
char course_name_111C4[] = "SNOW RUINS";

// DATA: SCUS_943.58:0x800111D0 size=0xE
char course_name_111D0[] = "WINDING RIVER";

// DATA: SCUS_943.58:0x800111E0 size=0xF
char course_name_111E0[] = "FREEZING POINT";

// DATA: SCUS_943.58:0x800111F0 size=0x10
char course_name_111F0[] = "PIPELINE CANYON";

// DATA: SCUS_943.58:0x80011200 size=0xD
char course_name_11200[] = "TAKE IT EASY";

// DATA: SCUS_943.58:0x80011210 size=0xE
char course_name_11210[] = "RAILROAD TRIP";

// DATA: SCUS_943.58:0x80011220 size=0x13
char course_name_11220[] = "BEAR IN THE FOREST";

// DATA: SCUS_943.58:0x80011234 size=0x11
char course_name_11234[] = "SUNSET DOWN HILL";

// DATA: SCUS_943.58:0x80011248 size=0xD
char course_name_11248[] = "WHITE RESORT";

// DATA: SCUS_943.58:0x80011258 size=0x4
CVECTOR gTriangleDefaultColor = {
64, 64, 64, 0
};

// DATA: SCUS_943.58:0x8001125C size=0x14
BackgroundTextures gGridTextures = {
{ { 120, 192, 64, 48, 29564, 22 }, { 184, 192, 64, 48, 29565, 22 } }
};

// DATA: SCUS_943.58:0x8004534C size=0x2
short gDisplayBuffer = 0;

// DATA: SCUS_943.58:0x80045350 size=0x4
int gDiscReadStartFrame = 0;

// DATA: SCUS_943.58:0x80045354 size=0x4
int gDiscReadSector = 0;

// DATA: SCUS_943.58:0x80045358 size=0x4
volatile int gDiscSectorCallbacks = 0;

// DATA: SCUS_943.58:0x8004535C size=0x4
volatile int gDiscReadErrors = 0;

// DATA: SCUS_943.58:0x80045360 size=0x4
volatile int gDiscReadRetries = 0;

// DATA: SCUS_943.58:0x80045364 size=0x4
int gDiscQueueTail = 19;

// DATA: SCUS_943.58:0x80045368 size=0x4
volatile int gDiscQueueHead = 19;

// DATA: SCUS_943.58:0x80045370 size=0x4
int gSaveVersion = 0;

// DATA: SCUS_943.58:0x80045374 size=0x8
unsigned long bank_21_offsets[2] = {
0x0, 0x7790
};

// DATA: SCUS_943.58:0x8004537C size=0x8
unsigned long bank_22_offsets[2] = {
0x0, 0x673e0
};

// DATA: SCUS_943.58:0x80045384 size=0x28
unsigned long bank_23_offsets[10] = {
0x0, 0x950, 0x1120, 0x2d80, 0x39c0, 0x4dc0, 0x6050, 0x70a0, 0x8490, 0x48df0
};

// DATA: SCUS_943.58:0x800453AC size=0x48
unsigned long bank_24_offsets[18] = {
    0x0, 0x6f20, 0x84d0, 0xbb40, 0xe1f0, 0x10590, 0x121d0, 0x143d0, 0x17780, 0x19490, 0x1adc0,
    0x1c730, 0x1f400, 0x20c50, 0x245b0, 0x26ab0, 0x29790, 0x2ac90
};

// DATA: SCUS_943.58:0x800453F4 size=0x28
unsigned long bank_25_offsets[10] = {
0x0, 0x950, 0x1120, 0x2d80, 0x39c0, 0x4dc0, 0x6050, 0x70a0, 0x8490, 0x1d050
};

// DATA: SCUS_943.58:0x8004541C size=0x9C
unsigned long bank_26_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x365b0, 0x36ee0, 0x37a30, 0x380c0,
    0x38880, 0x39190, 0x39620, 0x39980, 0x399b0, 0x39de0, 0x3a200, 0x3a8a0
};

// DATA: SCUS_943.58:0x800454B8 size=0x9C
unsigned long bank_27_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36850, 0x37180, 0x37cd0, 0x38360,
    0x38b20, 0x39430, 0x398c0, 0x39c20, 0x39c50, 0x3a080, 0x3a4a0, 0x3ab40
};

// DATA: SCUS_943.58:0x80045554 size=0x9C
unsigned long bank_28_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x36060, 0x36a40, 0x37800, 0x38190,
    0x38920, 0x39690, 0x39c90, 0x3a020, 0x3a870, 0x3abd0, 0x3af40, 0x3b790
};

// DATA: SCUS_943.58:0x800455F0 size=0x9C
unsigned long bank_29_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36300, 0x36ce0, 0x37aa0, 0x38430,
    0x38bc0, 0x39930, 0x39f30, 0x3a2c0, 0x3ab10, 0x3ae70, 0x3b1e0, 0x3ba30
};

// DATA: SCUS_943.58:0x8004568C size=0x9C
unsigned long bank_30_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x368b0, 0x37520, 0x38690, 0x38e20,
    0x39630, 0x3a320, 0x3a970, 0x3b010, 0x3b040, 0x3b350, 0x3b7a0, 0x3be40
};

// DATA: SCUS_943.58:0x80045728 size=0x9C
unsigned long bank_31_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36b50, 0x377c0, 0x38930, 0x390c0,
    0x398d0, 0x3a5c0, 0x3ac10, 0x3b2b0, 0x3b2e0, 0x3b5f0, 0x3ba40, 0x3c0e0
};

// DATA: SCUS_943.58:0x800457C4 size=0x9C
unsigned long bank_32_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x36020, 0x36b40, 0x381d0, 0x38c60,
    0x39730, 0x39fe0, 0x3a710, 0x3af30, 0x3af60, 0x3b250, 0x3b8d0, 0x3bee0
};

// DATA: SCUS_943.58:0x80045860 size=0x9C
unsigned long bank_33_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x362c0, 0x36de0, 0x38470, 0x38f00,
    0x399d0, 0x3a280, 0x3a9b0, 0x3b1d0, 0x3b200, 0x3b4f0, 0x3bb70, 0x3c180
};

// DATA: SCUS_943.58:0x800458FC size=0x9C
unsigned long bank_34_offsets[39] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x36c30, 0x37cc0, 0x38cc0, 0x39380,
    0x39930, 0x3a3d0, 0x3a770, 0x3acf0, 0x3ad20, 0x3b0c0, 0x3b580, 0x3bae0
};

// DATA: SCUS_943.58:0x80045998 size=0x9C
unsigned long bank_35_offsets[39] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36ed0, 0x37f60, 0x38f60, 0x39620,
    0x39bd0, 0x3a670, 0x3aa10, 0x3af90, 0x3afc0, 0x3b360, 0x3b820, 0x3bd80
};

// DATA: SCUS_943.58:0x80045A34 size=0x74
unsigned long bank_36_offsets[29] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x364b0, 0x37640
};

// DATA: SCUS_943.58:0x80045AA8 size=0x74
unsigned long bank_37_offsets[29] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36750, 0x378e0
};

// DATA: SCUS_943.58:0x80045B1C size=0x74
unsigned long bank_38_offsets[29] = {
    0x0, 0x24a0, 0x2f40, 0x3a40, 0x7390, 0x9c30, 0xc400, 0xf840, 0x12030, 0x14c60, 0x17260,
    0x19280, 0x1a6b0, 0x1bca0, 0x1da40, 0x1f810, 0x222e0, 0x24750, 0x261d0, 0x28100, 0x29480,
    0x2c5f0, 0x2fe40, 0x32280, 0x33530, 0x34700, 0x35920, 0x360c0, 0x367a0
};

// DATA: SCUS_943.58:0x80045B90 size=0x74
unsigned long bank_39_offsets[29] = {
    0x0, 0x2930, 0x33d0, 0x3ed0, 0x7820, 0xa0c0, 0xc890, 0xfcd0, 0x124c0, 0x150f0, 0x176f0,
    0x19710, 0x1ab40, 0x1c130, 0x1ded0, 0x1fca0, 0x22770, 0x24be0, 0x26660, 0x28590, 0x29910,
    0x2c890, 0x300e0, 0x32520, 0x337d0, 0x349a0, 0x35bc0, 0x36360, 0x36a40
};

// DATA: SCUS_943.58:0x80045C04 size=0x114
unsigned long bank_40_offsets[69] = {
    0x0, 0xaa0, 0x15a0, 0x4980, 0x6750, 0x81d0, 0xa100, 0xb480, 0xcad0, 0xd570, 0xe310, 0xf570,
    0x100c0, 0x11290, 0x124b0, 0x13000, 0x13690, 0x13e50, 0x14760, 0x14bf0, 0x14f50, 0x14f80,
    0x153b0, 0x157d0, 0x15e70, 0x16c30, 0x175c0, 0x17d50, 0x18ac0, 0x190c0, 0x19450, 0x19480,
    0x197e0, 0x19b50, 0x1a3a0, 0x1b510, 0x1bca0, 0x1c4b0, 0x1d1a0, 0x1d7f0, 0x1de90, 0x1dec0,
    0x1e1d0, 0x1e620, 0x1ecc0, 0x20350, 0x20de0, 0x218b0, 0x22160, 0x22890, 0x230b0, 0x230e0,
    0x233d0, 0x23a50, 0x24060, 0x25060, 0x25720, 0x25cd0, 0x26770, 0x26b10, 0x27090, 0x270c0,
    0x27460, 0x27920, 0x27e80, 0x28a10, 0x29ba0, 0x2a340, 0x2aa20
};

// DATA: SCUS_943.58:0x80045D18 size=0x90
unsigned long bank_41_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x333c0, 0x33a50,
    0x34210, 0x34b20, 0x34fb0, 0x35310, 0x35340
};

// DATA: SCUS_943.58:0x80045DA8 size=0x90
unsigned long bank_42_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33630, 0x33fc0,
    0x34750, 0x354c0, 0x35ac0, 0x35e50, 0x366a0
};

// DATA: SCUS_943.58:0x80045E38 size=0x90
unsigned long bank_43_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x339e0, 0x34170,
    0x34980, 0x35670, 0x35cc0, 0x36360, 0x36390
};

// DATA: SCUS_943.58:0x80045EC8 size=0x90
unsigned long bank_44_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33f00, 0x34990,
    0x35460, 0x35d10, 0x36440, 0x36c60, 0x36c90
};

// DATA: SCUS_943.58:0x80045F58 size=0x90
unsigned long bank_45_offsets[36] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33870, 0x33f30,
    0x344e0, 0x34f80, 0x35320, 0x358a0, 0x358d0
};

// DATA: SCUS_943.58:0x80045FE8 size=0x7C
unsigned long bank_46_offsets[31] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x33400, 0x34590
};

// DATA: SCUS_943.58:0x80046064 size=0x7C
unsigned long bank_47_offsets[31] = {
    0x0, 0x24a0, 0x4dd0, 0x5870, 0x6370, 0x9750, 0xbff0, 0xe7c0, 0x11c00, 0x143f0, 0x17020,
    0x19620, 0x1b640, 0x1ca70, 0x1e060, 0x1fe00, 0x21bd0, 0x246a0, 0x26b10, 0x28590, 0x2a4c0,
    0x2b840, 0x2ce90, 0x2d930, 0x2e6d0, 0x2f930, 0x30480, 0x31650, 0x32870, 0x32f50, 0x336f0
};

// DATA: SCUS_943.58:0x800460E0 size=0x6C
unsigned long bank_48_offsets[27] = {
    0x0, 0xb80, 0xf80, 0x20c0, 0x3620, 0x7690, 0x82d0, 0x8300, 0x8330, 0xae20, 0xae50, 0xb7c0,
    0xc100, 0x20cc0, 0x2ae30, 0x32350, 0x348d0, 0x35060, 0x35820, 0x36c10, 0x377b0, 0x383f0,
    0x387b0, 0x39cf0, 0x39d20, 0x39d50, 0x3be20
};

// DATA: SCUS_943.58:0x8004614C size=0xC0
unsigned long bank_49_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1e450,
    0x1ed80, 0x1fc30, 0x209e0, 0x21070, 0x21830, 0x22140, 0x225d0, 0x22930, 0x22960, 0x22d90,
    0x231b0, 0x23850, 0x24b00
};

// DATA: SCUS_943.58:0x8004620C size=0xC0
unsigned long bank_50_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1df00,
    0x1e8e0, 0x1f130, 0x1f980, 0x20310, 0x20aa0, 0x21810, 0x21e10, 0x221a0, 0x221d0, 0x22530,
    0x228a0, 0x230f0, 0x243a0
};

// DATA: SCUS_943.58:0x800462CC size=0xC0
unsigned long bank_51_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1e750,
    0x1f3c0, 0x20300, 0x21160, 0x218f0, 0x22100, 0x22df0, 0x23440, 0x23ae0, 0x23b10, 0x23e20,
    0x24270, 0x24910, 0x25bc0
};

// DATA: SCUS_943.58:0x8004638C size=0xC0
unsigned long bank_52_offsets[48] = {
    0x0, 0x30, 0x60, 0x90, 0xc0, 0xf0, 0x120, 0x150, 0x180, 0x1b0, 0x1e0, 0x210, 0x240, 0x270,
    0x1810, 0x2cf0, 0x3f00, 0x6a20, 0x7e10, 0x9390, 0xa640, 0xb8f0, 0xc710, 0xda00, 0xead0,
    0xfc20, 0x12060, 0x138f0, 0x153b0, 0x16d30, 0x18600, 0x19d90, 0x1bc10, 0x1d7c0, 0x1de90,
    0x1e9b0, 0x1fc50, 0x20af0, 0x21580, 0x22050, 0x22900, 0x23030, 0x23850, 0x23ae0, 0x23dd0,
    0x24450, 0x24a60, 0x25d10
};

// DATA: SCUS_943.58:0x8004644C size=0xC0
unsigned long bank_53_offsets[48] = {
    0x0, 0xa30, 0x18a0, 0x29b0, 0x3c30, 0x4eb0, 0x6120, 0x72f0, 0x8420, 0x9510, 0xa6a0, 0xb8d0,
    0xd450, 0xf140, 0x106e0, 0x11bc0, 0x12dd0, 0x158f0, 0x16ce0, 0x18260, 0x19510, 0x1a7c0,
    0x1b5e0, 0x1c8d0, 0x1d9a0, 0x1eaf0, 0x20f30, 0x227c0, 0x24280, 0x25c00, 0x274d0, 0x28c60,
    0x2aae0, 0x2c690, 0x2d9a0, 0x2ea30, 0x2fa80, 0x30410, 0x30ad0, 0x31080, 0x31b20, 0x31ec0,
    0x32440, 0x32470, 0x32810, 0x32cd0, 0x33230, 0x344e0
};

// DATA: SCUS_943.58:0x8004650C size=0xC0
unsigned long bank_54_offsets[48] = {
    0x0, 0xa30, 0x18a0, 0x29b0, 0x3c30, 0x4eb0, 0x6120, 0x72f0, 0x8420, 0x9510, 0xa6a0, 0xb8d0,
    0xd450, 0xf140, 0x106e0, 0x11bc0, 0x12dd0, 0x158f0, 0x16ce0, 0x18260, 0x19510, 0x1a7c0,
    0x1b5e0, 0x1c8d0, 0x1d9a0, 0x1eaf0, 0x20f30, 0x227c0, 0x24280, 0x25c00, 0x274d0, 0x28c60,
    0x2aae0, 0x2c690, 0x2d220, 0x2e3b0, 0x2e3e0, 0x2e410, 0x2e440, 0x2e470, 0x2e4a0, 0x2e4d0,
    0x2e500, 0x2e530, 0x2e560, 0x2e590, 0x2e5c0, 0x2f870
};

// DATA: SCUS_943.58:0x800465CC size=0xC0
unsigned long bank_55_offsets[48] = {
    0x0, 0xa30, 0x18a0, 0x29b0, 0x3c30, 0x4eb0, 0x6120, 0x72f0, 0x8420, 0x9510, 0xa6a0, 0xb8d0,
    0xd450, 0xf140, 0x106e0, 0x11bc0, 0x12dd0, 0x158f0, 0x16ce0, 0x18260, 0x19510, 0x1a7c0,
    0x1b5e0, 0x1c8d0, 0x1d9a0, 0x1eaf0, 0x20f30, 0x227c0, 0x24280, 0x25c00, 0x274d0, 0x28c60,
    0x2aae0, 0x2c690, 0x2ce30, 0x2d510, 0x2d540, 0x2d570, 0x2d5a0, 0x2d5d0, 0x2d600, 0x2d630,
    0x2d660, 0x2d690, 0x2d6c0, 0x2d6f0, 0x2d720, 0x2e9d0
};

// DATA: SCUS_943.58:0x8004668C size=0xC4
unsigned long bank_56_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x33b00, 0x34430, 0x352e0, 0x36090, 0x36be0, 0x37270, 0x37a30,
    0x38340, 0x387d0, 0x38b30, 0x38b60, 0x38f90, 0x393b0, 0x39a50
};

// DATA: SCUS_943.58:0x80046750 size=0xC4
unsigned long bank_57_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x335b0, 0x33f90, 0x347e0, 0x35030, 0x35df0, 0x36780, 0x36f10,
    0x37c80, 0x38280, 0x38610, 0x38640, 0x389a0, 0x38d10, 0x39560
};

// DATA: SCUS_943.58:0x80046814 size=0xC4
unsigned long bank_58_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x33e00, 0x34a70, 0x359b0, 0x36810, 0x37980, 0x38110, 0x38920,
    0x39610, 0x39c60, 0x3a300, 0x3a330, 0x3a640, 0x3aa90, 0x3b130
};

// DATA: SCUS_943.58:0x800468D8 size=0xC4
unsigned long bank_59_offsets[49] = {
    0x0, 0xaa0, 0x15a0, 0x29d0, 0x3fc0, 0x5d60, 0x7b30, 0xa600, 0xca70, 0xe4f0, 0x10420, 0x117a0,
    0x11f70, 0x12bf0, 0x15760, 0x17390, 0x19c90, 0x1b240, 0x1d6d0, 0x1e930, 0x1fc70, 0x207c0,
    0x22370, 0x24110, 0x24f00, 0x25f90, 0x26f60, 0x288a0, 0x2a700, 0x2c3f0, 0x2d9c0, 0x2f4c0,
    0x30690, 0x318b0, 0x32e70, 0x33570, 0x34090, 0x35330, 0x361d0, 0x37860, 0x382f0, 0x38dc0,
    0x39670, 0x39da0, 0x3a5c0, 0x3a5f0, 0x3a8e0, 0x3af60, 0x3b570
};

// DATA: SCUS_943.58:0x8004699C size=0x10
unsigned long bank_60_offsets[4] = {
0x0, 0x7c0, 0x1400, 0x4c270
};

// DATA: SCUS_943.58:0x800469AC size=0x44
unsigned long bank_61_offsets[17] = {
    0x0, 0x16b0, 0x2aa0, 0x4020, 0x52d0, 0x6580, 0x73a0, 0x8690, 0x9760, 0xa8b0, 0xc290, 0xdee0,
    0xf2e0, 0x10c60, 0x144b0, 0x171b0, 0x19370
};

// DATA: SCUS_943.58:0x800469F0 size=0xC
unsigned long bank_62_offsets[3] = {
0x0, 0xf470, 0x195e0
};

// DATA: SCUS_943.58:0x800469FC size=0x30
unsigned long bank_63_offsets[12] = {
    0x0, 0x2a50, 0x45b0, 0x6a80, 0x8f50, 0xa340, 0xb810, 0xcbd0, 0xed10, 0x10730, 0x13060, 0x14dc0
};

// DATA: SCUS_943.58:0x80046A2C size=0xF4
unsigned long bank_65_offsets[61] = {
    0x0, 0x1be0, 0x2c30, 0x36d0, 0x4170, 0x5fd0, 0x6bc0, 0x77a0, 0x8290, 0x8c30, 0x9ab0, 0xa280,
    0xa970, 0xb7b0, 0xc440, 0xcdb0, 0xd510, 0xe160, 0xe9c0, 0xf790, 0x10020, 0x10b70, 0x117e0,
    0x121c0, 0x13030, 0x13e00, 0x14da0, 0x16040, 0x17260, 0x18720, 0x19270, 0x19e30, 0x1ab00,
    0x1baa0, 0x1c3f0, 0x1d240, 0x1db90, 0x1e4b0, 0x1fa90, 0x20d90, 0x22810, 0x23e00, 0x25020,
    0x25da0, 0x27f00, 0x2a260, 0x2b430, 0x2c650, 0x2d2e0, 0x2dc10, 0x2e2a0, 0x2ea60, 0x2f370,
    0x2f800, 0x2fb60, 0x2fb90, 0x300d0, 0x31b50, 0x32a00, 0x337b0, 0x34a60
};

// DATA: SCUS_943.58:0x80046B20 size=0xF4
unsigned long bank_66_offsets[61] = {
    0x0, 0x1be0, 0x26a0, 0x3140, 0x3be0, 0x5a40, 0x6630, 0x7210, 0x7d00, 0x86a0, 0x9520, 0x9cf0,
    0xa3e0, 0xb220, 0xbeb0, 0xc820, 0xcf80, 0xdbd0, 0xe430, 0xf200, 0xfa90, 0x105e0, 0x11250,
    0x11c30, 0x12aa0, 0x13870, 0x14810, 0x15ab0, 0x16cd0, 0x18190, 0x18ce0, 0x198a0, 0x1a570,
    0x1b510, 0x1be60, 0x1ccb0, 0x1d600, 0x1df20, 0x1f500, 0x20800, 0x22280, 0x23870, 0x24a90,
    0x25810, 0x27970, 0x29cd0, 0x2aea0, 0x2c0c0, 0x2c800, 0x2d1e0, 0x2db70, 0x2e300, 0x2f070,
    0x2f670, 0x2fa00, 0x2fa30, 0x2ff70, 0x319f0, 0x32240, 0x32bd0, 0x33e80
};

// DATA: SCUS_943.58:0x80046C14 size=0xF4
unsigned long bank_67_offsets[61] = {
    0x0, 0x1be0, 0x2a30, 0x34d0, 0x3f70, 0x5dd0, 0x69c0, 0x75a0, 0x8090, 0x8a30, 0x98b0, 0xa080,
    0xa770, 0xb5b0, 0xc240, 0xcbb0, 0xd310, 0xdf60, 0xe7c0, 0xf590, 0xfe20, 0x10970, 0x115e0,
    0x11fc0, 0x12e30, 0x13c00, 0x14ba0, 0x15e40, 0x17060, 0x18520, 0x19070, 0x19c30, 0x1a900,
    0x1b8a0, 0x1c1f0, 0x1d040, 0x1d990, 0x1e2b0, 0x1f890, 0x20b90, 0x22610, 0x23c00, 0x24e20,
    0x25ba0, 0x27d00, 0x2a060, 0x2b230, 0x2c450, 0x2d3e0, 0x2e050, 0x2e7e0, 0x2eff0, 0x2fce0,
    0x30330, 0x309d0, 0x30a00, 0x30f40, 0x329c0, 0x33900, 0x34760, 0x35a10
};

// DATA: SCUS_943.58:0x80046D08 size=0xF4
unsigned long bank_68_offsets[61] = {
    0x0, 0x1be0, 0x2a30, 0x34d0, 0x3f70, 0x5dd0, 0x69c0, 0x75a0, 0x8090, 0x8a30, 0x98b0, 0xa080,
    0xa770, 0xb5b0, 0xc240, 0xcbb0, 0xd310, 0xdf60, 0xe7c0, 0xf590, 0xfe20, 0x10970, 0x115e0,
    0x11fc0, 0x12e30, 0x13c00, 0x14ba0, 0x15e40, 0x17060, 0x18520, 0x19070, 0x19c30, 0x1a900,
    0x1b8a0, 0x1c1f0, 0x1d040, 0x1d990, 0x1e2b0, 0x1f890, 0x20b90, 0x22610, 0x23c00, 0x24e20,
    0x25ba0, 0x27d00, 0x2a060, 0x2b230, 0x2c450, 0x2cb50, 0x2d220, 0x2dcb0, 0x2e780, 0x2f030,
    0x2f760, 0x2ff80, 0x2ffb0, 0x304f0, 0x31f70, 0x33210, 0x340b0, 0x35360
};

// DATA: SCUS_943.58:0x80046DFC size=0xF4
unsigned long bank_69_offsets[61] = {
    0x0, 0x1be0, 0x27a0, 0x3240, 0x3ce0, 0x5b40, 0x6730, 0x7310, 0x7e00, 0x87a0, 0x9620, 0x9df0,
    0xa4e0, 0xb320, 0xbfb0, 0xc920, 0xd080, 0xdcd0, 0xe530, 0xf300, 0xfb90, 0x106e0, 0x11350,
    0x11d30, 0x12ba0, 0x13970, 0x14910, 0x15bb0, 0x16dd0, 0x18290, 0x18de0, 0x199a0, 0x1a670,
    0x1b610, 0x1bf60, 0x1cdb0, 0x1d700, 0x1e020, 0x1f600, 0x20900, 0x22380, 0x23970, 0x24b90,
    0x25910, 0x27a70, 0x29dd0, 0x2afa0, 0x2c1c0, 0x2d4d0, 0x2e560, 0x2ec20, 0x2f1d0, 0x2fc70,
    0x30010, 0x30590, 0x305c0, 0x30b00, 0x32580, 0x335d0, 0x33f60, 0x35210
};

// DATA: SCUS_943.58:0x80046EF0 size=0xF4
unsigned long bank_70_offsets[61] = {
    0x0, 0x1be0, 0x27d0, 0x3270, 0x3d10, 0x5b70, 0x6760, 0x7340, 0x7e30, 0x87d0, 0x9650, 0x9e20,
    0xa510, 0xb350, 0xbfe0, 0xc950, 0xd0b0, 0xdd00, 0xe560, 0xf330, 0xfbc0, 0x10710, 0x11380,
    0x11d60, 0x12bd0, 0x139a0, 0x14940, 0x15be0, 0x16e00, 0x182c0, 0x18e10, 0x199d0, 0x1a6a0,
    0x1b640, 0x1bf90, 0x1cde0, 0x1d730, 0x1e050, 0x1f630, 0x20930, 0x223b0, 0x239a0, 0x24bc0,
    0x25940, 0x27aa0, 0x29e00, 0x2afd0, 0x2c1f0, 0x2cd80, 0x2df10, 0x2df40, 0x2df70, 0x2dfa0,
    0x2dfd0, 0x2e000, 0x2e030, 0x2e570, 0x2fff0, 0x30020, 0x30050, 0x31300
};

// DATA: SCUS_943.58:0x80046FE4 size=0xF4
unsigned long bank_71_offsets[61] = {
    0x0, 0x1be0, 0x2c30, 0x36d0, 0x4170, 0x5fd0, 0x6bc0, 0x77a0, 0x8290, 0x8c30, 0x9ab0, 0xa280,
    0xa970, 0xb7b0, 0xc440, 0xcdb0, 0xd510, 0xe160, 0xe9c0, 0xf790, 0x10020, 0x10b70, 0x117e0,
    0x121c0, 0x13030, 0x13e00, 0x14da0, 0x16040, 0x17260, 0x18720, 0x19270, 0x19e30, 0x1ab00,
    0x1baa0, 0x1c3f0, 0x1d240, 0x1db90, 0x1e4b0, 0x1fa90, 0x20d90, 0x22810, 0x23e00, 0x25020,
    0x25da0, 0x27f00, 0x2a260, 0x2b430, 0x2c650, 0x2cdf0, 0x2d4d0, 0x2d500, 0x2d530, 0x2d560,
    0x2d590, 0x2d5c0, 0x2d5f0, 0x2db30, 0x2f5b0, 0x2f5e0, 0x2f610, 0x308c0
};

// DATA: SCUS_943.58:0x800470D8 size=0x80
unsigned long bank_73_offsets[32] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x32fb0
};

// DATA: SCUS_943.58:0x80047158 size=0x84
unsigned long bank_76_offsets[33] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x36760,
    0x37ca0
};

// DATA: SCUS_943.58:0x800471DC size=0x8C
unsigned long bank_74_offsets[35] = {
    0x0, 0xb80, 0xbb0, 0x1cf0, 0x3260, 0x72d0, 0x7300, 0x7330, 0x9350, 0xc970, 0xc9a0, 0xd310,
    0xdc50, 0xe410, 0x18580, 0x1faa0, 0x22020, 0x227b0, 0x22f70, 0x24360, 0x24f00, 0x25b40,
    0x25f00, 0x27440, 0x29650, 0x2b930, 0x2da00, 0x2da30, 0x2da60, 0x2da90, 0x2dac0, 0x2f000,
    0x30540, 0x326d0, 0x34980
};

// DATA: SCUS_943.58:0x80047268 size=0x98
unsigned long bank_75_offsets[38] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x32610,
    0x32640, 0x32670, 0x326a0, 0x34e40, 0x38eb0, 0x39a30
};

// DATA: SCUS_943.58:0x80047300 size=0xA0
unsigned long bank_77_offsets[40] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x339f0,
    0x33a20, 0x33a50, 0x33a80, 0x33ab0, 0x3be40, 0x3c920, 0x40280, 0x414c0
};

// DATA: SCUS_943.58:0x800473A0 size=0x8C
unsigned long bank_80_offsets[35] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x36d10,
    0x39870, 0x3dfd0, 0x3e000
};

// DATA: SCUS_943.58:0x8004742C size=0x88
unsigned long bank_78_offsets[34] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x32550, 0x32580, 0x325b0, 0x325e0, 0x33b20,
    0x35060, 0x365a0
};

// DATA: SCUS_943.58:0x800474B4 size=0x70
unsigned long bank_72_offsets[28] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190
};

// DATA: SCUS_943.58:0x80047524 size=0x8C
unsigned long bank_79_offsets[35] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x36760,
    0x37ca0, 0x37cd0, 0x39f80
};

// DATA: SCUS_943.58:0x800475B0 size=0x98
unsigned long bank_81_offsets[38] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x35190, 0x351c0, 0x351f0, 0x35220, 0x35250,
    0x35280, 0x365c0, 0x38870, 0x388a0, 0x3c910, 0x3d490
};

// DATA: SCUS_943.58:0x80047648 size=0x6C
unsigned long bank_64_offsets[27] = {
    0x0, 0x1540, 0x1fe0, 0x2ae0, 0x3d00, 0x4f20, 0x6140, 0x7360, 0x8580, 0x9750, 0xa970, 0xc740,
    0xdb50, 0xe5a0, 0xfb60, 0x107d0, 0x123c0, 0x12a50, 0x13210, 0x13b20, 0x13fb0, 0x14310,
    0x14340, 0x14770, 0x14b90, 0x15230, 0x164e0
};

// DATA: SCUS_943.58:0x800476B4 size=0x74
unsigned long bank_84_offsets[29] = {
    0x0, 0x1240, 0x1640, 0x2780, 0x3ce0, 0x7620, 0x8260, 0x8290, 0xad80, 0xadb0, 0xb720, 0xc060,
    0x20c20, 0x20c50, 0x2adc0, 0x322e0, 0x34860, 0x34ff0, 0x357b0, 0x36ba0, 0x37740, 0x38380,
    0x38740, 0x39c80, 0x39cb0, 0x39ce0, 0x3bdb0, 0x42380, 0x42be0
};

// DATA: SCUS_943.58:0x80047728 size=0x6C
unsigned long bank_82_offsets[27] = {
    0x0, 0xb80, 0xf80, 0x20c0, 0x3620, 0x7690, 0x82d0, 0x8300, 0x8330, 0xae20, 0xae50, 0xb7c0,
    0xc100, 0x20cc0, 0x2ae30, 0x32350, 0x348d0, 0x35060, 0x35820, 0x36c10, 0x377b0, 0x383f0,
    0x387b0, 0x39cf0, 0x39d20, 0x39d50, 0x3be20
};

// DATA: SCUS_943.58:0x80047794 size=0xA0
unsigned long bank_83_offsets[40] = {
    0x0, 0xb80, 0x1700, 0x2840, 0x3db0, 0x7e20, 0xbe90, 0xbec0, 0xdee0, 0x11500, 0x11530, 0x11ea0,
    0x127e0, 0x13830, 0x1d9a0, 0x24ec0, 0x24ef0, 0x25680, 0x25e40, 0x27230, 0x28e80, 0x2a6a0,
    0x2a6d0, 0x2a700, 0x2a730, 0x2a760, 0x2c830, 0x2c860, 0x2c890, 0x2c8c0, 0x2dcd0, 0x2f210,
    0x30750, 0x30780, 0x307b0, 0x307e0, 0x38b70, 0x39bf0, 0x41f80, 0x43590
};

// DATA: SCUS_943.58:0x80047834 size=0x74
unsigned long bank_85_offsets[29] = {
    0x0, 0xb80, 0x1dc0, 0x2f00, 0x4470, 0x84e0, 0xbe20, 0xbe50, 0xde70, 0x11490, 0x114c0, 0x11e30,
    0x12770, 0x12f30, 0x1d0a0, 0x245c0, 0x26b40, 0x272d0, 0x27a90, 0x28e80, 0x29a20, 0x2a660,
    0x2aa20, 0x2bf60, 0x2e170, 0x30450, 0x32520, 0x3c940, 0x3d990
};

// DATA: SCUS_943.58:0x800478A8 size=0x24
unsigned long bank_86_offsets[9] = {
0x0, 0x7c0, 0x1bb0, 0x2750, 0x3390, 0x3750, 0x4c90, 0x5ce0, 0x6620
};

// DATA: SCUS_943.58:0x800478CC size=0x4
int gNextSampleVoice = 0;

// DATA: SCUS_943.58:0x800478D0 size=0x2
unsigned short gSoundLock = 0;

// DATA: SCUS_943.58:0x800478D4 size=0x420
volatile SoundBankFileRecord gSoundBankFiles[66] = {
    { 21, bank_21_offsets, 1, 4096 },
    { 22, bank_22_offsets, 1, 4096 },
    { 23, bank_23_offsets, 9, 1486 },
    { 24, bank_24_offsets, 17, 1486 },
    { 25, bank_25_offsets, 9, 1486 },
    { 26, bank_26_offsets, 38, 557 },
    { 27, bank_27_offsets, 38, 557 },
    { 28, bank_28_offsets, 38, 557 },
    { 29, bank_29_offsets, 38, 557 },
    { 30, bank_30_offsets, 38, 557 },
    { 31, bank_31_offsets, 38, 557 },
    { 32, bank_32_offsets, 38, 557 },
    { 33, bank_33_offsets, 38, 557 },
    { 34, bank_34_offsets, 38, 557 },
    { 35, bank_35_offsets, 38, 557 },
    { 36, bank_36_offsets, 28, 557 },
    { 37, bank_37_offsets, 28, 557 },
    { 38, bank_38_offsets, 28, 557 },
    { 39, bank_39_offsets, 28, 557 },
    { 40, bank_40_offsets, 68, 557 },
    { 41, bank_41_offsets, 35, 557 },
    { 42, bank_42_offsets, 35, 557 },
    { 43, bank_43_offsets, 35, 557 },
    { 44, bank_44_offsets, 35, 557 },
    { 45, bank_45_offsets, 35, 557 },
    { 46, bank_46_offsets, 30, 557 },
    { 47, bank_47_offsets, 30, 557 },
    { 48, bank_48_offsets, 26, 1486 },
    { 49, bank_49_offsets, 47, 557 },
    { 50, bank_50_offsets, 47, 557 },
    { 51, bank_51_offsets, 47, 557 },
    { 52, bank_52_offsets, 47, 557 },
    { 53, bank_53_offsets, 47, 557 },
    { 54, bank_54_offsets, 47, 557 },
    { 55, bank_55_offsets, 47, 557 },
    { 56, bank_56_offsets, 48, 557 },
    { 57, bank_57_offsets, 48, 557 },
    { 58, bank_58_offsets, 48, 557 },
    { 59, bank_59_offsets, 48, 557 },
    { 60, bank_60_offsets, 3, 1486 },
    { 61, bank_61_offsets, 16, 557 },
    { 62, bank_62_offsets, 2, 1486 },
    { 63, bank_63_offsets, 11, 1486 },
    { 64, bank_64_offsets, 26, 557 },
    { 65, bank_65_offsets, 60, 557 },
    { 66, bank_66_offsets, 60, 557 },
    { 67, bank_67_offsets, 60, 557 },
    { 68, bank_68_offsets, 60, 557 },
    { 69, bank_69_offsets, 60, 557 },
    { 70, bank_70_offsets, 60, 557 },
    { 71, bank_71_offsets, 60, 557 },
    { 72, bank_72_offsets, 27, 1486 },
    { 73, bank_73_offsets, 31, 1486 },
    { 74, bank_74_offsets, 34, 1486 },
    { 75, bank_75_offsets, 37, 1486 },
    { 76, bank_76_offsets, 32, 1486 },
    { 77, bank_77_offsets, 39, 1486 },
    { 78, bank_78_offsets, 33, 1486 },
    { 79, bank_79_offsets, 34, 1486 },
    { 80, bank_80_offsets, 34, 1486 },
    { 81, bank_81_offsets, 37, 1486 },
    { 82, bank_82_offsets, 26, 1486 },
    { 83, bank_83_offsets, 39, 1486 },
    { 84, bank_84_offsets, 28, 1486 },
    { 85, bank_85_offsets, 28, 1486 },
    { 86, bank_86_offsets, 8, 1486 }
};

// DATA: SCUS_943.58:0x80047CF4 size=0x4
void *gSoundDiscTransfer = 0;

// DATA: SCUS_943.58:0x80047CF8 size=0x14
short gCdTrackOrder[10] = {
4, 5, 6, 7, 8, 10, 9, 11, 12, 13
};

// DATA: SCUS_943.58:0x80047D0C size=0x4
int gTrimTrackEnding = 1;

// DATA: SCUS_943.58:0x80047D10 size=0x2
unsigned short gSavingEnabled = 0;

// DATA: SCUS_943.58:0x80047D14 size=0x4
int gSavePending = 0;

// DATA: SCUS_943.58:0x80047D18 size=0x8
int gRumbleTimers[2] = {
0
};

// DATA: SCUS_943.58:0x80047D20 size=0x3C
short gCourseScoreLimits[30] = {
1, 3, 6, 11, 16, 23, 30, 39, 48, 57 ,
     3, 7, 12, 17, 22, 27, 34, 43, 52, 61 ,
     2, 5, 9, 13, 19, 25, 33, 41, 49, 57
};

// DATA: SCUS_943.58:0x80047D5C size=0xC
char *gDemoPaths[3] = {
text_80010D24, text_80010D0C, text_80010CF4
};

// DATA: SCUS_943.58:0x80047D68 size=0x4
int gDemoIndex = 0;

// DATA: SCUS_943.58:0x80047D6C size=0x31
unsigned char gNameAlphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789:;<=>[\\]^_@\377";

// DATA: SCUS_943.58:0x80047DA0 size=0x20
int gRankingPoints[8] = {
9, 7, 5, 4, 3, 2, 1, 0
};

// DATA: SCUS_943.58:0x80047DC0 size=0x2
unsigned short gMenuPulsePhase = 0;

// DATA: SCUS_943.58:0x80047DC4 size=0x34
unsigned char * gEventMenuLabels[13] = {
    course_name_11248,
    course_name_11234,
    course_name_11220,
    course_name_11210,
    course_name_11200,
    course_name_111F0,
    course_name_111E0,
    course_name_111D0,
    course_name_111C4,
    course_name_111B0,
    course_name_111A0,
    course_name_11194,
    course_name_11188
};

// DATA: SCUS_943.58:0x800502E8 size=0x280
FileReadRequest gSharedReadRequests[20] = {
0
};

// DATA: SCUS_943.58:0x80050568 size=0x2
volatile unsigned short gSoundTransferStatus = 0;

// DATA: SCUS_943.58:0x80050570 size=0x68
CdlLOC gCdAudioStarts[26] = {
0
};

// DATA: SCUS_943.58:0x800505D8 size=0x68
CdlLOC gCdAudioEnds[26] = {
0
};

// DATA: SCUS_943.58:0x80050640 size=0x28
int gCdPlaylist[10] = {
0
};

// DATA: SCUS_943.58:0x80050668 size=0x8
unsigned char gCdAudioResult[8] = {
0
};

// DATA: SCUS_943.58:0x80050670 size=0x4
CdlLOC gCdAudioCurrentPosition = {
0
};

// DATA: SCUS_943.58:0x80050674 size=0x4
CdlLOC gCdAudioPendingPosition = {
0
};

// DATA: SCUS_943.58:0x80050678 size=0x4
CdlLOC gCdTrackEnd = {
0
};

// DATA: SCUS_943.58:0x8005067C size=0x4
int gCdEndSector = 0;

// DATA: SCUS_943.58:0x80050680 size=0x4
int gCdPlaybackMode = 0;

// DATA: SCUS_943.58:0x80050684 size=0x4
int gCdPlaylistIndex = 0;

// DATA: SCUS_943.58:0x80050688 size=0x4
int gCdFadeStep = 0;

// DATA: SCUS_943.58:0x8005068C size=0x4
int gCdFadeVolume = 0;

// DATA: SCUS_943.58:0x80050690 size=0x4
CdlLOC gCdPlaybackPosition = {
0
};

// DATA: SCUS_943.58:0x80050694 size=0x4
int gCdResumeMode = 0;

// DATA: SCUS_943.58:0x80050698 size=0x4
int gSerialReadHandle = 0;

// DATA: SCUS_943.58:0x8005069C size=0x4
int gSerialWriteHandle = 0;

// DATA: SCUS_943.58:0x800506A0 size=0x7
unsigned char gSerialSendBuffer[7] = { 0 };

// DATA: SCUS_943.58:0x800506A7 size=0x1
unsigned char gSerialSendStatus = 0;

// DATA: SCUS_943.58:0x800506A8 size=0x7
unsigned char gSerialReceiveBuffer[7] = { 0 };

// DATA: SCUS_943.58:0x800506AF size=0x1
unsigned char gSerialReceiveStatus = 0;

// DATA: SCUS_943.58:0x800506B0 size=0x4
int gSerialReadTimeout = 0;

// DATA: SCUS_943.58:0x800506B4 size=0x4
int gSerialWriteTimeout = 0;
#endif

// FUNCTION: SCUS_943.58:0x800121B8
void BootMain(void)
{
    GAME_FRAME(0x800121B8, 2)
    int overlay_id;
    int load_state[16];
    GAME_LOCAL(load_state, 0)
    CdlFILE init_file;
    GAME_LOCAL(init_file, 1)

    PSYQ(boot_noop)();
    overlay_id = 6;
    InitializeHardware();
    InitializeSound();
    IndexCdAudioTracks();
    InitializeSerialLink();
    PSYQ(CdSearchFile)(&GAME_VAR(init_file), GAME_GLOBAL(gInitFilename));
    (*(unsigned int *)&GAME_GLOBAL(gDiscFileRecords)) = *(unsigned int *)&GAME_VAR(init_file).pos;
    GAME_GLOBAL(gInitFileSize) = GAME_VAR(init_file).size;
    InitializeBootState(GAME_VAR(load_state), 1);
    do {
        GAME_VAR(load_state)[1] = LoadOverlay(GAME_VAR(load_state)[0], GAME_VAR(load_state)[1]);
        RunLoadingScreen(overlay_id);
        SaveDisplayState();
        ResetRumbleTimers();
        overlay_id = RunLoadedOverlay(GAME_VAR(load_state));
        StopRumble();
        RestoreDisplayState();
    } while (overlay_id != -1);
    PSYQ(exit)();
}

// FUNCTION: SCUS_943.58:0x8001228C
void InitializeHardware(void)
{
    GAME_FRAME(0x8001228C, 1)
    RECT clear_rect;
    GAME_LOCAL(clear_rect, 0)

    PSYQ(EnterCriticalSection)();
    PSYQ(SetVideoMode)(0);
    PSYQ(ResetCallback)();
    InitializeControllers();
    PSYQ(ChangeClearPAD)(0);
    PSYQ(ResetGraph)(0);
    PSYQ(InitGeom)();
    InitializeMemoryCards();
    GAME_VAR(clear_rect).w = 1024;
    GAME_VAR(clear_rect).x = 0;
    GAME_VAR(clear_rect).y = 0;
    GAME_VAR(clear_rect).h = 512;
    PSYQ(ClearImage)(&GAME_VAR(clear_rect), 0, 0, 0);
    PSYQ(DrawSync)(0);
    PSYQ(GsInitGraph)(320, 240, 4, 1, 0);
    GAME_GLOBAL(gDisplayEnvironment).screen.y = 0;
    GAME_GLOBAL(gDisplayEnvironment).screen.h = 239;
    PSYQ(GsDefDispBuff)(0, 0, 0, 240);
    PSYQ(GsInit3D)();
    InitializeCd();
    PSYQ(ExitCriticalSection)();
    PSYQ(SetDispMask)(1);
}

// FUNCTION: SCUS_943.58:0x80012378
void ShutdownHardware(void)
{
    GAME_FRAME(0x80012378, 0)
    PSYQ(CdSyncCallback)(0);
    PSYQ(CdReadyCallback)(0);
    PSYQ(DrawSyncCallback)(0);
    PSYQ(SpuSetKey)(0, 0xFFFFFF);
    PSYQ(SpuQuit)();
    ShutdownSerialLink();
    PSYQ(ResetGraph)(3);
    PSYQ(CdFlush)();
    PSYQ(StopPAD)();
    StopMemoryCards();
    PSYQ(PadStop)();
    PSYQ(StopCallback)();
}

// FUNCTION: SCUS_943.58:0x800123F8
int LoadOverlay(int overlay_id, int reserved_size)
{
    GAME_FRAME(0x800123F8, 2)
    OverlayFileIndices file_indices;
    GAME_LOCAL(file_indices, 0)
    OverlayHeapStarts heap_starts;
    GAME_LOCAL(heap_starts, 1)
    char *heap_end;

    GAME_VAR(file_indices) = GAME_GLOBAL(gOverlayFileIndices);
    GAME_VAR(heap_starts) = GAME_GLOBAL(gOverlayHeapStarts);
    QueueDiscRead(GAME_VAR(file_indices).entries[overlay_id], GAME_LOAD(GAME_GLOBAL(gOverlayLoadAddresses)[0]), 0, 1);
    heap_end = GAME_LOAD((char *)0x801F1E00) - reserved_size;
    InitializeHeap(GAME_LOAD(GAME_VAR(heap_starts).entries[overlay_id]), heap_end);
    return (int)heap_end;
}

// FUNCTION: SCUS_943.58:0x80012508
void SaveDisplayState(void)
{
    GAME_FRAME(0x80012508, 0)
    GAME_GLOBAL(gSavedDrawEnvironment) = GAME_GLOBAL(gDrawEnvironment);
    GAME_GLOBAL(gSavedDisplayEnvironment) = GAME_GLOBAL(gDisplayEnvironment);
    GAME_GLOBAL(gSavedDisplayRect) = GAME_GLOBAL(gDisplayRect);
    GAME_GLOBAL(gSavedFirstBufferX) = GAME_GLOBAL(gFirstBufferX);
    GAME_GLOBAL(gSavedFirstBufferY) = GAME_GLOBAL(gFirstBufferY);
    GAME_GLOBAL(gSavedSecondBufferX) = GAME_GLOBAL(gSecondBufferX);
    GAME_GLOBAL(gSavedSecondBufferY) = GAME_GLOBAL(gSecondBufferY);
}

// FUNCTION: SCUS_943.58:0x8001263C
void RestoreDisplayState(void)
{
    GAME_FRAME(0x8001263C, 0)
    GAME_GLOBAL(gDrawEnvironment) = GAME_GLOBAL(gSavedDrawEnvironment);
    GAME_GLOBAL(gDisplayEnvironment) = GAME_GLOBAL(gSavedDisplayEnvironment);
    GAME_GLOBAL(gDisplayRect) = GAME_GLOBAL(gSavedDisplayRect);
    GAME_GLOBAL(gFirstBufferX) = GAME_GLOBAL(gSavedFirstBufferX);
    GAME_GLOBAL(gFirstBufferY) = GAME_GLOBAL(gSavedFirstBufferY);
    GAME_GLOBAL(gSecondBufferX) = GAME_GLOBAL(gSavedSecondBufferX);
    GAME_GLOBAL(gSecondBufferY) = GAME_GLOBAL(gSavedSecondBufferY);
}

// FUNCTION: SCUS_943.58:0x80012770
void ConfigureDisplay(int screen_width, int screen_height)
{
    GAME_FRAME(0x80012770, 0)
    unsigned char interlaced;

    interlaced = screen_height > 256;
    GAME_GLOBAL(gDisplayEnvironment).screen.h = 239;
    GAME_GLOBAL(gDrawEnvironment).ofs[0] = screen_width / 2;
    GAME_GLOBAL(gDrawEnvironment).ofs[1] = screen_height / 2;
    GAME_GLOBAL(gDisplayEnvironment).disp.w = screen_width;
    GAME_GLOBAL(gDisplayEnvironment).disp.h = screen_height;
    GAME_GLOBAL(gDisplayEnvironment).screen.y = 0;
    GAME_GLOBAL(gDisplayEnvironment).isinter = interlaced;
    GAME_GLOBAL(gDrawEnvironment).clip.w = screen_width;
    GAME_GLOBAL(gDrawEnvironment).clip.h = screen_height;
    GAME_GLOBAL(gDrawEnvironment).dtd = 1;
    GAME_GLOBAL(gDrawEnvironment).dfe = 0;
    GAME_GLOBAL(gScreenWidth) = screen_width;
    GAME_GLOBAL(gScreenHeight) = screen_height;
    GAME_GLOBAL(gDisplayRect).w = screen_width;
    GAME_GLOBAL(gDisplayRect).h = screen_height;
    GAME_GLOBAL(gFirstBufferY) = 0;
    GAME_GLOBAL(gFirstBufferX) = 0;
    GAME_GLOBAL(gSecondBufferX) = 0;
    if (screen_height <= 256) {
        GAME_GLOBAL(gSecondBufferY) = 256;
    } else {
        GAME_GLOBAL(gSecondBufferY) = 0;
    }
    PSYQ(GsInit3D)();
}

// FUNCTION: SCUS_943.58:0x80012868
void InitializeRenderBuffers(RenderBuffer *render_buffers, unsigned int size)
{
    GAME_FRAME(0x80012868, 0)
    PSYQ(SetDefDrawEnv)(&render_buffers[0].draw, 0, 256, 320, 240);
    PSYQ(SetDefDrawEnv)(&render_buffers[1].draw, 0, 0, 320, 240);
    render_buffers[0].draw.b0 = 0;
    render_buffers[0].draw.g0 = 0;
    render_buffers[0].draw.r0 = 0;
    render_buffers[1].draw.b0 = 0;
    render_buffers[1].draw.g0 = 0;
    render_buffers[1].draw.r0 = 0;
    render_buffers[0].draw.isbg = 1;
    render_buffers[1].draw.isbg = 1;
    PSYQ(SetDefDispEnv)(&render_buffers[0].disp, 0, 0, 320, 240);
    PSYQ(SetDefDispEnv)(&render_buffers[1].disp, 0, 256, 320, 240);
    render_buffers[0].disp.screen.h = 239;
    render_buffers[1].disp.screen.h = 239;
    render_buffers[0].disp.screen.y = 0;
    render_buffers[1].disp.screen.y = 0;
    render_buffers[0].allocation = AllocateFromHeapStart(size);
    render_buffers[1].allocation = AllocateFromHeapStart(size);
}

// FUNCTION: SCUS_943.58:0x80012950
SPRT *AppendShadedSprite(GameULong *ordering_table, SPRT *sprite, short screen_x, short screen_y,
                    SpriteTexture *texture, unsigned char shade)
{
    GAME_FRAME(0x80012950, 0)
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->w = texture->w;
    sprite->h = texture->h;
    sprite->r0 = sprite->g0 = sprite->b0 = shade;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    sprite->u0 = texture->u;
    sprite->v0 = texture->v;
    sprite->clut = texture->clut;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    return sprite + 1;
}

// FUNCTION: SCUS_943.58:0x800129E8
SPRT *AppendColoredSprite(GameULong *ordering_table, SPRT *sprite, short screen_x, short screen_y,
                    SpriteTexture *texture, CVECTOR *color, int semitransparent)
{
    GAME_FRAME(0x800129E8, 0)
    SPRT *primitive = sprite++;

    ((PrimitiveTag *)primitive)->length = 4;
    primitive->code = 0x64;
    primitive->w = texture->w;
    primitive->h = texture->h;
    if (color != 0) {
        primitive->r0 = color->r;
        primitive->g0 = color->g;
        primitive->b0 = color->b;
    } else {
        primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
    }
    primitive->x0 = screen_x;
    primitive->y0 = screen_y;
    primitive->u0 = texture->u;
    primitive->v0 = texture->v;
    primitive->clut = texture->clut;
    if (semitransparent) {
        primitive->code |= 2;
    } else {
        primitive->code &= 0xFD;
    }
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)primitive;
    return sprite;
}

// FUNCTION: SCUS_943.58:0x80012AE8
SPRT_16 *AppendSprite16(GameULong *ordering_table, SPRT_16 *sprite, short screen_x, short screen_y,
                     Sprite16Texture *texture, unsigned char shade)
{
    GAME_FRAME(0x80012AE8, 0)
    ((PrimitiveTag *)sprite)->length = 3;
    sprite->code = 0x7C;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    sprite->r0 = sprite->g0 = sprite->b0 = shade;
    sprite->u0 = texture->u;
    sprite->v0 = texture->v;
    sprite->clut = texture->clut;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    return sprite + 1;
}

// FUNCTION: SCUS_943.58:0x80012B6C
DR_TPAGE *AppendTexturePage(GameULong *ordering_table, DR_TPAGE *packet,
                        unsigned int texture_page)
{
    GAME_FRAME(0x80012B6C, 0)
    DR_TPAGE *primitive = packet++;

    ((PrimitiveTag *)primitive)->length = 1;
    primitive->code[0] = 0xE1000000 |
        ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
         (texture_page & 0x27FF) : (texture_page & 0x09FF));
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x80012C30
unsigned char *DrawString(GameULong *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, unsigned char *string,
                    CVECTOR *color, unsigned short text_mode)
{
    GAME_FRAME(0x80012C30, 0)
    int texture_u = (short)(texture->x % 64) << 2;
    int texture_v = (short)(texture->y % 256);
    unsigned char glyph;
    unsigned int glyph_index;
    unsigned char *text = string;
    SPRT *sprite;
    unsigned short texture_page;

    while (*text != 0) {
        glyph = *text++;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = texture->w;
        sprite->h = texture->h;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        if (color != 0) {
            sprite->r0 = color->r;
            sprite->g0 = color->g;
            sprite->b0 = color->b;
            glyph -= color->cd;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        glyph_index = glyph;
        sprite->u0 = texture_u + (glyph_index & 15) * texture->w;
        sprite->v0 = texture_v + (glyph_index >> 4) * texture->h;
        sprite->clut = clut;
        if (text_mode >= 128) {
            sprite->code |= 2;
        } else {
            sprite->code &= 0xFD;
        }
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
        screen_x += texture->w;
    }
    texture_page = ((text_mode & 3) << 5) | (((unsigned short)texture->y >> 4) & 16) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)GAME_LOAD(append_draw_tpage(ordering_table, (DR_TPAGE *)packet, texture_page));
    return packet;
}

// FUNCTION: SCUS_943.58:0x80012EA0
unsigned char *DrawNumber(GameULong *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, unsigned int display_number, CVECTOR *color)
{
    GAME_FRAME(0x80012EA0, 1)
    unsigned int digits[16];
    GAME_LOCAL(digits, 0)
    int digit_count = 0;
    unsigned int quotient;
    int texture_u, texture_v;
    int digit_index;
    SPRT *sprite;
    unsigned int texture_page;

    do {
        quotient = display_number / 10;
        GAME_VAR(digits)[digit_count] = display_number % 10;
        display_number = quotient;
        digit_count++;
    } while (display_number != 0);
    texture_u = (short)(texture->x % 64) << 2;
    texture_v = (short)(texture->y % 256);
    for (digit_index = digit_count - 1; digit_index >= 0; digit_index--) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = texture->w;
        sprite->h = texture->h;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        if (color != 0) {
            sprite->r0 = color->r;
            sprite->g0 = color->g;
            sprite->b0 = color->b;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->u0 = texture_u + GAME_VAR(digits)[digit_index] * texture->w;
        sprite->v0 = texture_v;
        sprite->clut = clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
        screen_x += texture->w;
    }
    texture_page = ((((unsigned short)texture->y >> 8) & 1) << 4) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)GAME_LOAD(append_draw_tpage(ordering_table, (DR_TPAGE *)packet, texture_page));
    return packet;
}

// FUNCTION: SCUS_943.58:0x800130F0
unsigned char *DrawRightAlignedNumber(GameULong *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, unsigned int display_number, int max_digits,
                    CVECTOR *color)
{
    GAME_FRAME(0x800130F0, 0)
    int texture_u, texture_v;
    int digit_index;
    SPRT *sprite;
    unsigned int texture_page;

    screen_x += texture->w * max_digits;
    texture_u = (short)(texture->x % 64) << 2;
    texture_v = (short)(texture->y % 256);
    for (digit_index = 0; digit_index < max_digits; digit_index++) {
        screen_x -= texture->w;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = texture->w;
        sprite->h = texture->h;
        sprite->x0 = screen_x;
        sprite->y0 = screen_y;
        if (color != 0) {
            sprite->r0 = color->r;
            sprite->g0 = color->g;
            sprite->b0 = color->b;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 0x80;
        }
        sprite->u0 = texture_u + (display_number % 10) * texture->w;
        sprite->v0 = texture_v;
        sprite->clut = clut;
        display_number /= 10;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
        if (display_number == 0) {
            break;
        }
    }
    texture_page = ((((unsigned short)texture->y >> 8) & 1) << 4) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)GAME_LOAD(append_draw_tpage(ordering_table, (DR_TPAGE *)packet, texture_page));
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013340
POLY_FT4 *AppendRotatedSprite(GameULong *ordering_table, POLY_FT4 *packet,
                      SpriteTexture *texture, int screen_x, int screen_y, int angle,
                      int scale, CVECTOR *color)
{
    GAME_FRAME(0x80013340, 0)
    int left = -((texture->w / 2) * scale) >> 8;
    int right = (((texture->w + 1) / 2) * scale) >> 8;
    int top = -((texture->h / 2) * scale) >> 8;
    int bottom = (((texture->h + 1) / 2) * scale) >> 8;
    int sine = PSYQ(rsin)(angle);
    int cosine = PSYQ(rcos)(angle);
    POLY_FT4 *primitive = packet++;
    int left_cos, top_sin, right_cos, bottom_sin;
    int left_sin, top_cos, right_sin, bottom_cos;

    ((PrimitiveTag *)primitive)->length = 9;
    primitive->code = 0x2C;
    primitive->clut = texture->clut;
    primitive->tpage = texture->tpage;
    if (color == 0) {
        primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
    } else {
        primitive->r0 = color->r;
        primitive->g0 = color->g;
        primitive->b0 = color->b;
        if (color->cd != 0) {
            primitive->code |= 2;
        }
    }
    left_cos = left * cosine;
    top_sin = top * sine;
    right_cos = right * cosine;
    bottom_sin = bottom * sine;
    left_sin = left * sine;
    primitive->u0 = primitive->u2 = texture->u;
    primitive->u1 = primitive->u3 = texture->u + (unsigned char)texture->w;
    top_cos = top * cosine;
    primitive->v0 = primitive->v1 = texture->v;
    primitive->v2 = primitive->v3 = texture->v + (unsigned char)texture->h;
    right_sin = right * sine;
    primitive->x0 = screen_x + ((left_cos - top_sin) >> 12);
    primitive->x1 = screen_x + ((right_cos - top_sin) >> 12);
    primitive->x2 = screen_x + ((left_cos - bottom_sin) >> 12);
    bottom_cos = bottom * cosine;
    primitive->x3 = screen_x + ((right_cos - bottom_sin) >> 12);
    primitive->y0 = screen_y + ((left_sin + top_cos) >> 12);
    primitive->y1 = screen_y + ((right_sin + top_cos) >> 12);
    primitive->y2 = screen_y + ((left_sin + bottom_cos) >> 12);
    primitive->y3 = screen_y + ((right_sin + bottom_cos) >> 12);
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013A20
void ReverseNibbleBlocks(unsigned char *pixel_data)
{
    GAME_FRAME(0x80013A20, 0)
    int block, byte_index, next;
    unsigned char *front, *back;
    unsigned char front_byte, back_byte;

    for (block = 0; block < 2; block++) {
        for (byte_index = 0; byte_index < 0x400;) {
            front = pixel_data + (block * 0x800 + byte_index);
            next = byte_index + 1;
            back = pixel_data + ((block + 1) * 0x800 - next);
            front_byte = *front;
            back_byte = *back;
            front_byte = ((front_byte << 4) & 0xF0) | (front_byte >> 4);
            back_byte = ((back_byte << 4) & 0xF0) | (back_byte >> 4);
            *front = back_byte;
            *back = front_byte;
            byte_index = next;
        }
    }
}

// FUNCTION: SCUS_943.58:0x80013C24
void SetDiscReadMode(void)
{
    GAME_FRAME(0x80013C24, 1)
    int result;
    unsigned char cd_mode_bytes[8];
    GAME_LOCAL(cd_mode_bytes, 0)

    do {
        GAME_VAR(cd_mode_bytes)[0] = 0xA0;
        result = PSYQ(CdControl)(0x0E, GAME_VAR(cd_mode_bytes), 0);
    } while (result != 1);
}

// FUNCTION: SCUS_943.58:0x80013AA0
void IndexDiscFiles(char * GAME_PTR *filenames, int file_count)
{
    GAME_FRAME(0x80013AA0, 1)
    int file_index;
    int offset;
    char * GAME_PTR *cursor;
    CdlFILE file;
    GAME_LOCAL(file, 0)

    file_index = 1;
    if (file_index < file_count) {
        offset = 8;
        cursor = filenames + 1;
        do {
            PSYQ(CdSearchFile)(&GAME_VAR(file), GAME_LOAD(*cursor));
            cursor++;
            /* Copy the aligned CdlLOC representation as one word; direct
             * struct assignment makes GCC 2.7.2 emit unaligned transfers. */
            *(GameULong *)((char *)&GAME_GLOBAL(gDiscFileRecords)[0].pos + offset) =
                *(GameULong *)&GAME_VAR(file).pos;
            file_index++;
            *(GameULong *)((char *)&GAME_GLOBAL(gDiscFileRecords)[0].size + offset) = GAME_VAR(file).size;
            offset += 8;
        } while (file_index < file_count);
    }
}

// FUNCTION: SCUS_943.58:0x80013B30
void SeekDiscFile(int file_index)
{
    GAME_FRAME(0x80013B30, 0)
    PSYQ(CdControlF)(0x15, (unsigned char *)&GAME_GLOBAL(gDiscFileRecords)[file_index].pos);
}

// FUNCTION: SCUS_943.58:0x80013B60
int QueueDiscRead(int file_index, char *destination, int completion_address, int flags)
{
    GAME_FRAME(0x80013B60, 0)
    GameULong size;
    int slot;

    slot = (GAME_GLOBAL(gDiscQueueTail) + 1) % 20;
    if (GAME_GLOBAL(gSharedReadRequests)[slot].flags == 0) {
        GAME_GLOBAL(gSharedReadRequests)[slot].flags = flags | 1;
        GAME_GLOBAL(gSharedReadRequests)[slot].file_index = file_index;
        size = GAME_GLOBAL(gDiscFileRecords)[file_index].size;
        GAME_GLOBAL(gDiscQueueTail) = slot;
        GAME_GLOBAL(gSharedReadRequests)[slot].destination = destination;
        /* The existing interface carries this pointer as a 32-bit address. */
        GAME_GLOBAL(gSharedReadRequests)[slot].completion = GAME_LOAD((char * GAME_PTR *)completion_address);
        GAME_GLOBAL(gSharedReadRequests)[slot].size = size;
        return GAME_GLOBAL(gDiscFileRecords)[file_index].size;
    }
    return -1;
}

// FUNCTION: SCUS_943.58:0x80013FB8
void StartDiscRead(int request_index)
{
    GAME_FRAME(0x80013FB8, 0)
    int sector;
    int file_index;

    sector = PSYQ(CdPosToInt)(&GAME_GLOBAL(gDiscFileRecords)[GAME_GLOBAL(gSharedReadRequests)[request_index].file_index].pos);
    file_index = GAME_GLOBAL(gSharedReadRequests)[request_index].file_index;
    GAME_GLOBAL(gSharedReadRequests)[request_index].sector = sector;
    GAME_GLOBAL(gSharedReadRequests)[request_index].cursor = GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[request_index].destination);
    GAME_GLOBAL(gSharedReadRequests)[request_index].remaining = GAME_GLOBAL(gSharedReadRequests)[request_index].size;
    GAME_GLOBAL(gDiscReadSector) = PSYQ(CdPosToInt)(&GAME_GLOBAL(gDiscFileRecords)[file_index].pos);
    PSYQ(CdReadyCallback)(HandleDiscSector);
    PSYQ(CdControl)(6, (unsigned char *)&GAME_GLOBAL(gDiscFileRecords)[GAME_GLOBAL(gSharedReadRequests)[request_index].file_index].pos, 0);
    GAME_GLOBAL(gDiscReadStartFrame) = PSYQ(VSync)(-1);
}

// FUNCTION: SCUS_943.58:0x80013654
POLY_FT4 *AppendShearedSprite(GameULong *ordering_table, POLY_FT4 *packet,
                      int spacing, int screen_x, int screen_y, SpriteTexture *texture)
{
    GAME_FRAME(0x80013654, 0)
    int strip_index = 0;
    short base_x = screen_x;
    POLY_FT4 *primitive;

    for (; strip_index < 3; strip_index++) {
        primitive = packet++;
        ((PrimitiveTag *)primitive)->length = 9;
        primitive->code = 0x2C;
        primitive->x2 = base_x;
        primitive->x0 = screen_x + (strip_index + 1) * spacing;
        primitive->x2 += strip_index * spacing;
        primitive->x3 = primitive->x2 + texture->w;
        primitive->x1 = primitive->x0 + texture->w;
        primitive->y0 = primitive->y1 = screen_y + (strip_index < 2 ? texture->h / (strip_index + 2) : 0);
        primitive->y2 = primitive->y3 = screen_y + texture->h / (strip_index + 1);
        primitive->u0 = primitive->u2 = texture->u;
        primitive->u1 = primitive->u3 = texture->u + (unsigned char)texture->w;
        primitive->v1 = texture->v + (strip_index < 2 ? texture->h / (strip_index + 2) : 0);
        primitive->v0 = primitive->v1 = primitive->v1;
        primitive->v2 = primitive->v3 = texture->v + texture->h / (strip_index + 1);
        primitive->clut = texture->clut;
        primitive->tpage = texture->tpage;
        primitive->r0 = primitive->g0 = primitive->b0 = 0x80;
        ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (GameULong)primitive;
    }
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013C70
int ProcessDiscQueue(void)
{
    GAME_FRAME(0x80013C70, 0)
    int current;
    int flags;
    int count;
    int request_index;
    char *buffer;
    char *allocation;
    char * GAME_PTR *completion;

    current = GAME_GLOBAL(gDiscQueueHead);
    flags = GAME_GLOBAL(gSharedReadRequests)[current].flags;
    if ((flags & 1) == 0) {
        if (flags & 2) {
            UploadTim(GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[current].destination));
            PSYQ(DrawSync)(0);
            current = GAME_GLOBAL(gDiscQueueHead);
            if (GAME_GLOBAL(gSharedReadRequests)[current].flags & 0x100) {
                FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[current].destination));
            }
            GAME_GLOBAL(gSharedReadRequests)[GAME_GLOBAL(gDiscQueueHead)].flags = 0;
        }
        current = GAME_GLOBAL(gDiscQueueHead);
        if (GAME_GLOBAL(gSharedReadRequests)[current].flags & 4) {
            UploadPackedTexture(GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[current].destination));
            PSYQ(DrawSync)(0);
            current = GAME_GLOBAL(gDiscQueueHead);
            if (GAME_GLOBAL(gSharedReadRequests)[current].flags & 0x100) {
                FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[current].destination));
            }
            GAME_GLOBAL(gSharedReadRequests)[GAME_GLOBAL(gDiscQueueHead)].flags = 0;
        }
        request_index = (GAME_GLOBAL(gDiscQueueHead) + 1) % 20;
        if (GAME_GLOBAL(gSharedReadRequests)[request_index].flags == 0) {
            return 0;
        }
        buffer = GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[request_index].destination);
        GAME_GLOBAL(gDiscQueueHead) = request_index;
        if (buffer == 0) {
            if (GAME_GLOBAL(gSharedReadRequests)[request_index].flags & 0x106) {
                int slot;
                allocation = AllocateFromHeapEnd(GAME_GLOBAL(gDiscFileRecords)[GAME_GLOBAL(gSharedReadRequests)[request_index].file_index].size);
                slot = GAME_GLOBAL(gDiscQueueHead);
                GAME_GLOBAL(gSharedReadRequests)[slot].cursor = allocation;
                GAME_GLOBAL(gSharedReadRequests)[slot].destination = allocation;
            } else {
                int slot_2;
                allocation = AllocateFromHeapStart(GAME_GLOBAL(gDiscFileRecords)[GAME_GLOBAL(gSharedReadRequests)[request_index].file_index].size);
                slot_2 = GAME_GLOBAL(gDiscQueueHead);
                GAME_GLOBAL(gSharedReadRequests)[slot_2].cursor = allocation;
                GAME_GLOBAL(gSharedReadRequests)[slot_2].destination = allocation;
            }
            if (GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[GAME_GLOBAL(gDiscQueueHead)].destination) == 0) {
                return -2;
            }
        }
        current = GAME_GLOBAL(gDiscQueueHead);
        completion = GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[current].completion);
        if (completion != 0) {
            *completion = GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[current].destination);
        }
    } else {
        request_index = PSYQ(VSync)(-1) - GAME_GLOBAL(gDiscReadStartFrame);
        if (GAME_GLOBAL(gDiscReadSector) == 0 || request_index < 181) {
            goto count_requests;
        }
    }
    StartDiscRead(GAME_GLOBAL(gDiscQueueHead));
count_requests:
    request_index = 0;
    count = 0;
    do {
        if (GAME_GLOBAL(gSharedReadRequests)[count].flags != 0) {
            request_index++;
        }
        count++;
    } while (count < 20);
    return request_index;
}
// FUNCTION: SCUS_943.58:0x800138D0
DR_ENV *AppendDrawEnvironment(GameULong *ordering_table, DR_ENV *packet,
                      int screen_x, int screen_y, int width, int height)
{
    GAME_FRAME(0x800138D0, 1)
    DRAWENV env;
    GAME_LOCAL(env, 0)
    DR_ENV *primitive = packet++;

    GAME_VAR(env).clip.x = screen_x;
    GAME_VAR(env).clip.y = screen_y;
    GAME_VAR(env).clip.w = width;
    GAME_VAR(env).clip.h = height;
    GAME_VAR(env).ofs[0] = screen_x + width / 2;
    GAME_VAR(env).ofs[1] = screen_y + height / 2;
    GAME_VAR(env).clip.x = 0;
    GAME_VAR(env).clip.y = 0;
    GAME_VAR(env).clip.w = 0;
    GAME_VAR(env).clip.h = 0;
    GAME_VAR(env).tpage = 0;
    GAME_VAR(env).dtd = 0;
    GAME_VAR(env).dfe = 0;
    GAME_VAR(env).isbg = 0;
    GAME_VAR(env).r0 = GAME_VAR(env).g0 = GAME_VAR(env).b0 = 0;
    PSYQ(SetDrawEnv)(primitive, &GAME_VAR(env));
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x800139C4
void ReverseByteBlocks(unsigned char *buffer)
{
    GAME_FRAME(0x800139C4, 0)
    int byte_index, next, block, end;
    unsigned char *front, *back;
    unsigned char front_byte;
    block = 0;
    end = 0x1000;
    do {
        byte_index = 0;
        do {
            front = buffer + (block * 0x1000 + byte_index);
            next = byte_index + 1;
            back = buffer + (end - next);
            front_byte = *front;
            *front = *back;
            *back = front_byte;
            byte_index = next;
        } while (byte_index < 0x800);
        block++;
        end += 0x1000;
    } while (block < 2);
}

// FUNCTION: SCUS_943.58:0x800142F0
void RunLoadingScreen(int loading_mode)
{
    GAME_FRAME(0x800142F0, 0)
    SetDiscReadMode();
    PSYQ(VSync)(3);
    switch (loading_mode) {
    case 3:
        ShowRandomLoadingImage();
        break;
    case 7:
        RunAnimatedLoadingScreen(0, &GAME_GLOBAL(gLoadingDisplayData));
        break;
    case 6:
    default:
        WaitForDiscQueue();
        break;
    }
}

// FUNCTION: SCUS_943.58:0x80014388
void WaitForDiscQueue(void)
{
    GAME_FRAME(0x80014388, 0)
    int pending;

    for (;;) {
        pending = ProcessDiscQueue() - 1;
        ReadController(0, 0);
        if (pending < 0) {
            break;
        }
        PSYQ(rand)();
        PSYQ(VSync)(0);
    }
}

// FUNCTION: SCUS_943.58:0x800143E0
void RunAnimatedLoadingScreen(int loading_mode, ModeDisplayData *display_data)
{
    GAME_FRAME(0x800143E0, 19)
    DRAWENV draw[2];
    GAME_LOCAL(draw, 0)
    DISPENV disp[2];
    GAME_LOCAL(disp, 1)
    GameULong ordering_tables[2][2];
    GAME_LOCAL(ordering_tables, 2)
    unsigned char packets[2][4096];
    GAME_LOCAL(packets, 3)
    CVECTOR colors[2];
    GAME_LOCAL(colors, 4)
    DisplayTextureSet3 fonts;
    GAME_LOCAL(fonts, 5)
    DisplayText30 title;
    GAME_LOCAL(title, 6)
    DisplayText10 subtitle;
    GAME_LOCAL(subtitle, 7)
    DisplayText4 digits;
    GAME_LOCAL(digits, 8)
    DisplayTextureSet4 variants;
    GAME_LOCAL(variants, 9)
    DisplayTextureSet4 labels;
    GAME_LOCAL(labels, 10)
    DisplayPositions positions;
    GAME_LOCAL(positions, 11)
    RECT number_texture;
    GAME_LOCAL(number_texture, 12)
    SpriteTexture prompt;
    GAME_LOCAL(prompt, 13)
    SpriteTexture marker;
    GAME_LOCAL(marker, 14)
    DisplayTextureSet2 ranks;
    GAME_LOCAL(ranks, 15)
    RECT missing_texture;
    GAME_LOCAL(missing_texture, 16)
    SpriteTexture banner;
    GAME_LOCAL(banner, 17)
    SpriteTexture emblem;
    GAME_LOCAL(emblem, 18)
    int pending = -1;
    int frame = 0;
    unsigned int previous = -1;
    SpriteTexture *variant_textures;
    CVECTOR *pulse_color;
    int buffer_index;
    GameULong *ordering_table;
    unsigned char *packet;
    unsigned int buttons, pressed_buttons;
    int count, digit_count, index, pulse_phase;
    unsigned int old_buttons;
    int *position;
    SpriteTexture *texture;
    int shade;
    register RECT *number;
    register CVECTOR *base_color;
    register SpriteTexture *marker_texture;

    GAME_VAR(fonts) = GAME_GLOBAL(gLoadingFonts);
    GAME_VAR(title) = GAME_GLOBAL(gLoadingTitle);
    GAME_VAR(subtitle) = GAME_GLOBAL(gLoadingSubtitle);
    GAME_VAR(digits) = GAME_GLOBAL(gLoadingDigits);
    GAME_VAR(variants) = GAME_GLOBAL(gLoadingVariants);
    GAME_VAR(labels) = GAME_GLOBAL(gLoadingLabels);
    GAME_VAR(positions) = GAME_GLOBAL(gLoadingPositions);
    GAME_VAR(number_texture) = GAME_GLOBAL(gLoadingNumberTexture);
    GAME_VAR(prompt) = GAME_GLOBAL(gLoadingPrompt);
    GAME_VAR(marker) = GAME_GLOBAL(gLoadingMarker);
    GAME_VAR(ranks) = GAME_GLOBAL(gLoadingRanks);
    GAME_VAR(missing_texture) = GAME_GLOBAL(gLoadingMissingTexture);
    GAME_VAR(banner) = GAME_GLOBAL(gLoadingBanner);
    GAME_VAR(emblem) = GAME_GLOBAL(gLoadingEmblem);
    InitializeLoadingBuffers(GAME_VAR(draw), GAME_VAR(disp));
    variant_textures = GAME_VAR(variants).entries;
    pulse_color = &GAME_VAR(colors)[1];
    buffer_index = GAME_GLOBAL(gDisplayBuffer);
    GAME_VAR(draw)[0].dtd = 1;
    GAME_VAR(draw)[1].dtd = 1;
    for (;;) {
        int prompt_y = 64;

        buttons = ReadController(0, 0);
        old_buttons = previous;
        previous = buttons;
        pressed_buttons = buttons ^ (old_buttons & buttons);
        if (loading_mode == 0) {
            pending = ProcessDiscQueue() - 1;
            if (pending < 0 && (pressed_buttons & 0x840))
                break;
        }
        if (loading_mode == 1 && frame > 180 && (pressed_buttons & 0x840))
            break;
        packet = GAME_VAR(packets)[buffer_index];
        ordering_table = GAME_VAR(ordering_tables)[buffer_index];
        PSYQ(ClearOTag)(ordering_table, 2);
        packet = DrawAnimatedGlyphs(ordering_table, packet, GAME_VAR(fonts).entries, 5, 20, 32, 24,
            GAME_VAR(title).bytes, 15, frame);
        packet = DrawAnimatedGlyphs(ordering_table, packet, &GAME_VAR(fonts).entries[1], 0, 25, 110, 48,
            GAME_VAR(subtitle).bytes, 5, frame - 130);
        if (display_data->index < 9) {
            GAME_VAR(digits).bytes[0] = display_data->index + 1;
            digit_count = 1;
        } else {
            GAME_VAR(digits).bytes[0] = (display_data->index + 1) / 10;
            GAME_VAR(digits).bytes[2] = (display_data->index + 1) % 10;
            digit_count = 2;
        }
        packet = DrawAnimatedGlyphs(ordering_table, packet, &GAME_VAR(fonts).entries[2], 0, 25, 188, 48,
            GAME_VAR(digits).bytes, digit_count, frame - 150);
        packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 16, 64,
            &variant_textures[display_data->variant * 2], 128);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
            *(unsigned short *)((unsigned char *)variant_textures + ((display_data->variant * 5) << 2) + 8));
        packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 16, 80,
            &variant_textures[display_data->variant * 2 + 1], 128);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
            *(unsigned short *)((unsigned char *)variant_textures + (((display_data->variant * 2 + 1) * 5) << 1) + 8));
        if (display_data->variant == 0) {
            count = 2;
            if (display_data->index == 0)
                count = 1;
        } else {
            count = 4;
        }
        index = 0;
        if (index < count) {
            position = GAME_VAR(positions).xy[0];
            texture = GAME_VAR(labels).entries;
            do {
                packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)packet,
                    position[0], position[1], texture, 128);
                position += 2;
                index++;
                packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                    texture->tpage);
                texture++;
            } while (index < count);
        }
        if (((loading_mode == 0 && pending < 0) || loading_mode == 1) && frame > 180) {
            pulse_phase = (GAME_GLOBAL(gMenuPulsePhase) & 31) - 16;
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 224, prompt_y,
                &GAME_VAR(prompt), __builtin_abs(pulse_phase) * 132 / 16 + 64);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(prompt).tpage);
        }
        number = &GAME_VAR(number_texture);
        base_color = &GAME_VAR(colors)[0];
        marker_texture = &GAME_VAR(marker);
        {
            int intensity;
            int max_digits;

            GAME_VAR(colors)[0].r = GAME_VAR(colors)[0].g = 128;
            GAME_VAR(colors)[0].b = 48;
            GAME_VAR(colors)[1].cd = 32;
            intensity = (16 - (GAME_GLOBAL(gMenuPulsePhase) & 15)) * 6 + 64;
            max_digits = 2;
            shade = GAME_VAR(colors)[1].r = GAME_VAR(colors)[1].g = GAME_VAR(colors)[1].b = intensity;
            packet = DrawRightAlignedNumber(ordering_table, packet, number, 0x733E, 129, 178,
                display_data->value_08, max_digits, pulse_color);
        }
        packet = (unsigned char *)AppendColoredSprite(ordering_table, (SPRT *)packet, 146, 179,
            marker_texture, base_color, 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(marker).tpage);
        if (count > 1) {
            packet = DrawRightAlignedNumber(ordering_table, packet, number, 0x733E, 129, 194,
                display_data->value_0c, 2, pulse_color);
            packet = (unsigned char *)AppendColoredSprite(ordering_table, (SPRT *)packet, 146, 195,
                marker_texture, base_color, 0);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(marker).tpage);
        }
        if (count > 2) {
            GAME_VAR(ranks).entries[0].u = display_data->value_10 * 16 - 128;
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 264, 176,
                &GAME_VAR(ranks).entries[0], shade);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(ranks).entries[0].tpage);
            if (display_data->value_14 >= 0) {
                GAME_VAR(ranks).entries[0].u = display_data->value_14 * 16 - 128;
                packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 264, 192,
                    &GAME_VAR(ranks).entries[0], shade);
                packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(ranks).entries[0].tpage);
                packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 284, 192,
                    &GAME_VAR(ranks).entries[1], shade);
                packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(ranks).entries[1].tpage);
            } else {
                packet = DrawString(ordering_table, packet, &GAME_VAR(missing_texture), 0x733E, 260, 195,
                    GAME_GLOBAL(gLoadingPulseText), pulse_color, 0);
            }
        }
        shade = frame - 180;
        if (frame > 180) {
            if (shade > 128)
                shade = 128;
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 32, 56,
                &GAME_VAR(banner), shade);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(banner).tpage);
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 184, 88,
                &GAME_VAR(emblem), shade);
            AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(emblem).tpage);
        }
        PSYQ(rand)();
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&GAME_VAR(disp)[buffer_index]);
        PSYQ(PutDrawEnv)(&GAME_VAR(draw)[buffer_index]);
        PSYQ(DrawOTag)(GAME_VAR(ordering_tables)[buffer_index]);
        frame++;
        GAME_GLOBAL(gMenuPulsePhase)++;
        buffer_index = (buffer_index + 1) % 2;
    }
    PSYQ(DrawSync)(0);
    GAME_GLOBAL(gDisplayBuffer) = buffer_index;
}

// FUNCTION: SCUS_943.58:0x8001507C
void InitializeLoadingBuffers(DRAWENV *draw, DISPENV *disp)
{
    GAME_FRAME(0x8001507C, 0)
    PSYQ(SetDefDrawEnv)(draw, 0, 256, 320, 240);
    PSYQ(SetDefDrawEnv)(draw + 1, 0, 0, 320, 240);
    draw[0].b0 = 0;
    draw[0].g0 = 0;
    draw[0].r0 = 0;
    draw[1].b0 = 0;
    draw[1].g0 = 0;
    draw[1].r0 = 0;
    draw[0].isbg = 1;
    draw[1].isbg = 1;
    PSYQ(SetDefDispEnv)(disp, 0, 0, 320, 240);
    PSYQ(SetDefDispEnv)(disp + 1, 0, 256, 320, 240);
    disp[0].screen.h = 240;
    disp[1].screen.h = 240;
    disp[0].screen.y = 0;
    disp[1].screen.y = 0;
}

// FUNCTION: SCUS_943.58:0x8001514C
unsigned char *DrawAnimatedGlyphs(GameULong *ordering_table, unsigned char *packet_cursor,
                    SpriteTexture *texture, int step, int duration, int screen_x, int screen_y,
                    unsigned char *glyphs, int glyph_count, int time)
{
    GAME_FRAME(0x8001514C, 1)
    SpriteTexture glyph_texture;
    GAME_LOCAL(glyph_texture, 0)
    int elapsed = 0;
    int index;
    int layers = 6;
    int progress;
    unsigned char glyph;
    unsigned int glyph_index;
    int offset;
    int glyph_x;
    int expansion;
    int layer;
    int shade;
    POLY_FT4 *polygon;

    GAME_VAR(glyph_texture) = *texture;
    for (index = 0; index < glyph_count; elapsed += step, index++) {
        progress = time - elapsed;
        if (progress < 0)
            return packet_cursor;
        glyph_x = screen_x;
        glyph = *glyphs++;
        offset = *glyphs++;
        glyph_index = glyph;
        GAME_VAR(glyph_texture).u = texture->u + (glyph_index & 15) * texture->w;
        GAME_VAR(glyph_texture).v = texture->v + (glyph_index >> 4) * texture->h;
        progress = duration - progress;
        glyph_x += offset;
        if (progress < 0) {
            /* The legacy call passes promoted coordinates without short narrowing. */
            packet_cursor = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, (SPRT *)packet_cursor, glyph_x, screen_y,
                                   &GAME_VAR(glyph_texture), 128);
            packet_cursor = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet_cursor,
                                          texture->tpage);
        } else {
            for (layer = 0; layer < layers; layer++) {
                polygon = (POLY_FT4 *)packet_cursor;
                packet_cursor += sizeof(POLY_FT4);
                ((PrimitiveTag *)polygon)->length = 9;
                polygon->code = 0x2c;
                expansion = texture->w * layer * progress / duration;
                polygon->x0 = polygon->x2 = glyph_x - (expansion + 1) / 2;
                polygon->x1 = polygon->x3 = polygon->x0 + texture->w + expansion;
                polygon->u0 = polygon->u2 = GAME_VAR(glyph_texture).u;
                polygon->u1 = polygon->u3 = GAME_VAR(glyph_texture).u + (unsigned char)texture->w - 1;
                expansion = texture->h * layer * progress / duration;
                shade = 128 / layers + layers / 2;
                polygon->y0 = polygon->y1 = screen_y - (expansion + 1) / 2;
                polygon->y2 = polygon->y3 = polygon->y0 + texture->h + expansion;
                polygon->v0 = polygon->v1 = GAME_VAR(glyph_texture).v;
                polygon->v2 = polygon->v3 = GAME_VAR(glyph_texture).v + (unsigned char)texture->h - 1;
                polygon->tpage = texture->tpage;
                polygon->clut = texture->clut;
                polygon->r0 = polygon->g0 = polygon->b0 = shade;
                polygon->code |= 2;
                ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)(ordering_table + 1))->address;
                ((PrimitiveTag *)(ordering_table + 1))->address = (GameULong)polygon;
            }
        }
    }
    return packet_cursor;
}

// FUNCTION: SCUS_943.58:0x80015814
void InitializeSound(void)
{
    GAME_FRAME(0x80015814, 1)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    /* Unreferenced stack storage; the original local type is unknown. */
    unsigned char unused_stack[24];

    PSYQ(SpuQuit)();
    PSYQ(SpuInit)();
    PSYQ(SpuSetMute)(0);
    PSYQ(SpuSetTransferMode)(0);
    GAME_GLOBAL(gSpuCommonAttributes).mask = 0x23CF;
    GAME_GLOBAL(gSpuCommonAttributes).mvol.left = 0x3FFF;
    GAME_GLOBAL(gSpuCommonAttributes).mvol.right = 0x3FFF;
    GAME_GLOBAL(gSpuCommonAttributes).mvolmode.left = 0;
    GAME_GLOBAL(gSpuCommonAttributes).mvolmode.right = 0;
    GAME_GLOBAL(gSpuCommonAttributes).cd.volume.left = 0x7FFF;
    GAME_GLOBAL(gSpuCommonAttributes).cd.volume.right = 0x7FFF;
    GAME_GLOBAL(gSpuCommonAttributes).cd.reverb = 0;
    GAME_GLOBAL(gSpuCommonAttributes).cd.mix = 1;
    GAME_GLOBAL(gSpuCommonAttributes).ext.mix = 0;
    PSYQ(SpuSetCommonAttr)(&GAME_GLOBAL(gSpuCommonAttributes));
    GAME_VAR(voice).mask = 0xFF1F;
    GAME_VAR(voice).volume.left = 0x2FFF;
    GAME_VAR(voice).volume.right = 0x2FFF;
    GAME_VAR(voice).pitch = 0x1000;
    GAME_VAR(voice).r_mode = 3;
    GAME_VAR(voice).voice = 0xFFFFFF;
    GAME_VAR(voice).volmode.left = 0;
    GAME_VAR(voice).volmode.right = 0;
    GAME_VAR(voice).a_mode = 1;
    GAME_VAR(voice).s_mode = 1;
    GAME_VAR(voice).ar = 0;
    GAME_VAR(voice).dr = 0;
    GAME_VAR(voice).sr = 0;
    GAME_VAR(voice).rr = 0;
    GAME_VAR(voice).sl = 0xF;
    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
    PSYQ(SpuSetNoiseVoice)(0, 0xFFFFFF);
    SetAudioMix(0xC0, 0xC0, 0xC0);
    GAME_GLOBAL(gPendingVoiceMask) = 0;
    GAME_GLOBAL(gSoundTransferStatus) = 0;
}

// FUNCTION: SCUS_943.58:0x80015B70
int PlaySample(int sample, int volume)
{
    GAME_FRAME(0x80015B70, 1)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    short level;

    if (GAME_GLOBAL(gSoundTransferStatus) == 0 && sample < GAME_GLOBAL(gSoundTransferBanks)[0].sample_count) {
        GAME_VAR(voice).mask = 0x93;
        GAME_VAR(voice).pitch = 0x5CE;
        GAME_VAR(voice).voice = 1 << GAME_GLOBAL(gNextSampleVoice);
        level = ((volume * GAME_GLOBAL(gCardAudioSettings).music_volume) >> 2) - 1;
        if (level > 0) {
            GAME_VAR(voice).volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            GAME_VAR(voice).volume.left = 0;
        }
        GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
        GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start + GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[sample];
        PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
        GAME_GLOBAL(gNextSampleVoice) = (GAME_GLOBAL(gNextSampleVoice) + 1) % 8;
    }
    return GAME_GLOBAL(gNextSampleVoice);
}
// FUNCTION: SCUS_943.58:0x80015508
void ShowRandomLoadingImage(void)
{
    GAME_FRAME(0x80015508, 6)
    void *image;
    int pending;
    DRAWENV draw;
    GAME_LOCAL(draw, 0)
    DISPENV disp;
    GAME_LOCAL(disp, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 2)
    DR_TPAGE page0;
    GAME_LOCAL(page0, 3)
    DR_TPAGE page1;
    GAME_LOCAL(page1, 4)
    SPRT sprites[2];
    GAME_LOCAL(sprites, 5)

    image = ReadRandomLoadingImage();
    UploadPackedTextureAt(image, 0, 511, 0, 256);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(image);
    PSYQ(SetDefDrawEnv)(&GAME_VAR(draw), 0, 0, 320, 240);
    GAME_VAR(draw).dtd = 0;
    GAME_VAR(draw).r0 = GAME_VAR(draw).g0 = GAME_VAR(draw).b0 = 0;
    GAME_VAR(draw).isbg = 1;
    GAME_VAR(draw).r0 = GAME_VAR(draw).g0 = GAME_VAR(draw).b0 = 0;
    PSYQ(SetDefDispEnv)(&GAME_VAR(disp), 0, 0, 320, 240);
    GAME_VAR(disp).screen.h = 239;
    GAME_VAR(disp).screen.y = 0;
    PSYQ(VSync)(0);
    PSYQ(PutDrawEnv)(&GAME_VAR(draw));
    PSYQ(PutDispEnv)(&GAME_VAR(disp));
    ((PrimitiveTag *)&GAME_VAR(page0))->length = 1;
    GAME_VAR(page0).code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
                    0xe1001090 : 0xe1000490;
    PSYQ(DrawPrim)(&GAME_VAR(page0));
    ((PrimitiveTag *)&GAME_VAR(sprites)[0])->length = 4;
    GAME_VAR(sprites)[0].code = 0x64;
    GAME_VAR(sprites)[0].w = 256;
    GAME_VAR(sprites)[0].h = 240;
    GAME_VAR(sprites)[0].clut = 0x7fc0;
    GAME_VAR(sprites)[0].x0 = 0;
    GAME_VAR(sprites)[0].y0 = 0;
    GAME_VAR(sprites)[0].u0 = GAME_VAR(sprites)[0].v0 = 0;
    GAME_VAR(sprites)[0].r0 = GAME_VAR(sprites)[0].g0 = GAME_VAR(sprites)[0].b0 = 128;
    PSYQ(DrawPrim)(&GAME_VAR(sprites)[0]);
    ((PrimitiveTag *)&GAME_VAR(page1))->length = 1;
    GAME_VAR(page1).code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
                    0xe1001092 : 0xe1000492;
    PSYQ(DrawPrim)(&GAME_VAR(page1));
    ((PrimitiveTag *)&GAME_VAR(sprites)[1])->length = 4;
    GAME_VAR(sprites)[1].code = 0x64;
    GAME_VAR(sprites)[1].x0 = 256;
    GAME_VAR(sprites)[1].w = 64;
    GAME_VAR(sprites)[1].h = 240;
    GAME_VAR(sprites)[1].clut = 0x7fc0;
    GAME_VAR(sprites)[1].y0 = 0;
    GAME_VAR(sprites)[1].u0 = GAME_VAR(sprites)[1].v0 = 0;
    GAME_VAR(sprites)[1].r0 = GAME_VAR(sprites)[1].g0 = GAME_VAR(sprites)[1].b0 = 128;
    PSYQ(DrawPrim)(&GAME_VAR(sprites)[1]);
    PSYQ(DrawSync)(0);
    PSYQ(SetDispMask)(1);
    for (;;) {
        pending = ProcessDiscQueue() - 1;
        ReadController(0, 0);
        if (pending < 0)
            break;
        PSYQ(rand)();
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
    }
    GAME_GLOBAL(gDisplayBuffer) = 1;
    GAME_VAR(rectangle).w = 320;
    GAME_VAR(rectangle).x = 0;
    GAME_VAR(rectangle).y = 0;
    GAME_VAR(rectangle).h = 240;
    PSYQ(MoveImage)(&GAME_VAR(rectangle), 0, 256);
    PSYQ(DrawSync)(0);
}
// FUNCTION: SCUS_943.58:0x8001579C
void *ReadRandomLoadingImage(void)
{
    GAME_FRAME(0x8001579C, 0)
    int selection;

    selection = PSYQ(rand)() % 11;
    return ReadDiscSectors(GAME_GLOBAL(gLoadingImagePath), 0, selection * 38, 38);
}
// FUNCTION: SCUS_943.58:0x80015948
void TransferSoundBanks(unsigned char *first_data, int first_bank,
                   unsigned char *second_data, int second_bank)
{
    GAME_FRAME(0x80015948, 1)
    GameULong address;
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)

    PSYQ(SpuSetKey)(0, 0xFFFFFF);
    PSYQ(SpuQuit)();
    PSYQ(SpuStart)();
    GAME_VAR(voice).mask = 0xFF1C;
    GAME_VAR(voice).pitch = 0x1000;
    GAME_VAR(voice).a_mode = 1;
    GAME_VAR(voice).s_mode = 1;
    GAME_VAR(voice).r_mode = 3;
    GAME_VAR(voice).voice = 0xFFFFFF;
    GAME_VAR(voice).volmode.left = 0;
    GAME_VAR(voice).volmode.right = 0;
    GAME_VAR(voice).ar = 0;
    GAME_VAR(voice).dr = 0;
    GAME_VAR(voice).sr = 0;
    GAME_VAR(voice).rr = 0;
    GAME_VAR(voice).sl = 0xF;
    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
    address = 0x1010;
    if (first_bank >= 0) {
        GAME_GLOBAL(gSoundTransferBanks)[0].bank_index = first_bank;
        GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start = address;
        GAME_GLOBAL(gSoundTransferBanks)[0].size = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[first_bank].offsets)[GAME_GLOBAL(gSoundBankFiles)[first_bank].sample_count];
        GAME_GLOBAL(gSoundTransferBanks)[0].offsets = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[first_bank].offsets);
        GAME_GLOBAL(gSoundTransferBanks)[0].sample_count = GAME_GLOBAL(gSoundBankFiles)[first_bank].sample_count;
        PSYQ(SpuSetTransferStartAddr)(0x1010);
        PSYQ(SpuRead)(first_data, GAME_GLOBAL(gSoundTransferBanks)[0].size);
        PSYQ(VSync)(0);
        PSYQ(SpuIsTransferCompleted)(1);
        address = ((GAME_GLOBAL(gSoundTransferBanks)[0].size + 0xF) & ~0xFUL) + 0x1010;
    }
    if (second_bank >= 0) {
        GAME_GLOBAL(gSoundTransferBanks)[1].bank_index = second_bank;
        GAME_GLOBAL(gSoundTransferBanks)[1].transfer_start = address;
        GAME_GLOBAL(gSoundTransferBanks)[1].size = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[second_bank].offsets)[GAME_GLOBAL(gSoundBankFiles)[second_bank].sample_count];
        GAME_GLOBAL(gSoundTransferBanks)[1].offsets = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[second_bank].offsets);
        GAME_GLOBAL(gSoundTransferBanks)[1].sample_count = GAME_GLOBAL(gSoundBankFiles)[second_bank].sample_count;
        GAME_GLOBAL(gCardAudioSettings).pitch = GAME_GLOBAL(gSoundBankFiles)[second_bank].pitch;
        PSYQ(SpuSetTransferStartAddr)(address);
        PSYQ(SpuRead)(second_data, GAME_GLOBAL(gSoundTransferBanks)[1].size);
        PSYQ(VSync)(0);
        PSYQ(SpuIsTransferCompleted)(1);
    }
    GAME_GLOBAL(gPendingVoiceMask) = 0;
    GAME_GLOBAL(gSoundTransferStatus) = 0;
}

// FUNCTION: SCUS_943.58:0x80015C8C
void PlayPitchedSample(int pitch, GameULong voices, int sample, int volume)
{
    GAME_FRAME(0x80015C8C, 1)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    short level;

    if (GAME_GLOBAL(gSoundTransferStatus) == 0 && sample < GAME_GLOBAL(gSoundTransferBanks)[0].sample_count) {
        GAME_VAR(voice).voice = voices;
        GAME_VAR(voice).mask = 0x93;
        if (pitch != 0) {
            GAME_VAR(voice).pitch = pitch;
        } else {
            GAME_VAR(voice).pitch = GAME_GLOBAL(gCardAudioSettings).pitch;
        }
        if (voices == 0x800000) {
            level = ((volume * GAME_GLOBAL(gCardAudioSettings).saved_cd_volume) >> 2) - 1;
        } else {
            level = ((volume * GAME_GLOBAL(gCardAudioSettings).music_volume) >> 2) - 1;
        }
        if (level > 0) {
            GAME_VAR(voice).volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            GAME_VAR(voice).volume.left = 0;
        }
        GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
        GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start + GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[sample];
        PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
    }
}

// FUNCTION: SCUS_943.58:0x80015D84
void SetVoiceVolume(GameULong voices, int volume)
{
    GAME_FRAME(0x80015D84, 1)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    short level;

    GAME_VAR(voice).mask = 3;
    GAME_VAR(voice).voice = voices;
    if (voices == 0x800000) {
        level = ((volume * GAME_GLOBAL(gCardAudioSettings).saved_cd_volume) >> 2) - 1;
    } else {
        level = ((volume * GAME_GLOBAL(gCardAudioSettings).music_volume) >> 2) - 1;
    }
    if (level > 0) {
        GAME_VAR(voice).volume.left = level < 0x4000 ? level : 0x3FFF;
    } else {
        GAME_VAR(voice).volume.left = 0;
    }
    GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
}

// FUNCTION: SCUS_943.58:0x80015E18
void PlaySampleOnVoices(GameULong voices, int sample)
{
    GAME_FRAME(0x80015E18, 1)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)
    short level;

    if (GAME_GLOBAL(gSoundTransferStatus) == 0) {
        GAME_VAR(voice).voice = voices;
        GAME_VAR(voice).mask = 0x93;
        GAME_VAR(voice).pitch = GAME_GLOBAL(gCardAudioSettings).pitch;
        level = GAME_GLOBAL(gCardAudioSettings).effect_volume * 0x20 - 1;
        if (level > 0) {
            GAME_VAR(voice).volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            GAME_VAR(voice).volume.left = 0;
        }
        GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
        GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[1].transfer_start + GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[1].offsets)[sample];
        PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
    }
}

// FUNCTION: SCUS_943.58:0x80015EC8
void SetAudioMix(int volume, int effect_volume, int cd_volume)
{
    GAME_FRAME(0x80015EC8, 1)
    CdlATV mix;
    GAME_LOCAL(mix, 0)
    short music = volume;
    short effects = effect_volume;
    short cd_level = cd_volume;

    if ((unsigned short)volume < 0x100) {
        GAME_GLOBAL(gCardAudioSettings).music_volume = music;
    }
    if ((unsigned short)effect_volume < 0x100) {
        GAME_GLOBAL(gCardAudioSettings).effect_volume = effects;
    }
    if ((unsigned short)cd_volume < 0x100) {
        GAME_GLOBAL(gCardAudioSettings).cd_volume = GAME_GLOBAL(gCardAudioSettings).saved_cd_volume = cd_level;
    }
    GAME_VAR(mix).val3 = 0;
    GAME_VAR(mix).val1 = 0;
    GAME_VAR(mix).val0 = GAME_VAR(mix).val2 = GAME_GLOBAL(gCardAudioSettings).cd_volume / 2;
    PSYQ(CdMix)(&GAME_VAR(mix));
}

// FUNCTION: SCUS_943.58:0x80015F68
int AcquireSoundFlag(void)
{
    GAME_FRAME(0x80015F68, 0)
    int result;

    if (GAME_GLOBAL(gSoundLock) == 0) {
        GAME_GLOBAL(gSoundLock) = 1;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80015F98
int ReleaseSoundFlag(void)
{
    GAME_FRAME(0x80015F98, 0)
    int result;

    if (GAME_GLOBAL(gSoundLock) != 0) {
        GAME_GLOBAL(gSoundLock) = 0;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80015FC8
void ResetSoundPlayback(void)
{
    GAME_FRAME(0x80015FC8, 1)
    unsigned char cd_mode_bytes[8];
    GAME_LOCAL(cd_mode_bytes, 0)

    PSYQ(SpuSetKey)(0, 0xFFFFFF);
    GAME_VAR(cd_mode_bytes)[0] = 0xA0;
    PSYQ(CdControl)(0x0E, GAME_VAR(cd_mode_bytes), 0);
    GAME_GLOBAL(gSoundTransferStatus) = 0;
}

// FUNCTION: SCUS_943.58:0x80016010
void BeginSoundBankLoad(int first_bank, int second_bank, unsigned char voice_mode)
{
    GAME_FRAME(0x80016010, 0)
    SoundDiscTransfer *request;
    SoundDiscTransfer *active;
    GameULong second_addr;
    int bank;
    int file_index;

    request = AllocateFromHeapStart(0x81C);
    GAME_GLOBAL(gSoundTransferBanks)[0].bank_index = first_bank;
    GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start = 0x1010;
    GAME_GLOBAL(gSoundTransferBanks)[0].size = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[first_bank].offsets)[GAME_GLOBAL(gSoundBankFiles)[first_bank].sample_count];
    GAME_GLOBAL(gSoundTransferBanks)[0].offsets = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[first_bank].offsets);
    GAME_GLOBAL(gSoundTransferBanks)[0].sample_count = GAME_GLOBAL(gSoundBankFiles)[first_bank].sample_count;
    file_index = GAME_GLOBAL(gSoundBankFiles)[first_bank].file_index;
    GAME_GLOBAL(gSoundDiscTransfer) = request;
    /* Copy the aligned CdlLOC representation: direct SDK struct assignment
       emits unaligned load/store pairs with this compiler. */
    *(GameULong *)&request->positions[0] = *(GameULong *)&GAME_GLOBAL(gDiscFileRecords)[file_index].pos;
    request->sizes[0] = GAME_GLOBAL(gDiscFileRecords)[GAME_GLOBAL(gSoundBankFiles)[first_bank].file_index].size;
    if (second_bank >= 0) {
        second_addr = ((GAME_GLOBAL(gSoundTransferBanks)[0].size + 0x800) & ~0x7FFUL) + 0x1010;
        GAME_GLOBAL(gSoundTransferBanks)[1].bank_index = second_bank;
        GAME_GLOBAL(gSoundTransferBanks)[1].transfer_start = second_addr;
        GAME_GLOBAL(gSoundTransferBanks)[1].size = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[second_bank].offsets)[GAME_GLOBAL(gSoundBankFiles)[second_bank].sample_count];
        GAME_GLOBAL(gSoundTransferBanks)[1].offsets = GAME_LOAD(GAME_GLOBAL(gSoundBankFiles)[second_bank].offsets);
        GAME_GLOBAL(gSoundTransferBanks)[1].sample_count = GAME_GLOBAL(gSoundBankFiles)[second_bank].sample_count;
        GAME_GLOBAL(gCardAudioSettings).pitch = GAME_GLOBAL(gSoundBankFiles)[second_bank].pitch;
        *(GameULong *)&request->positions[1] = *(GameULong *)&GAME_GLOBAL(gDiscFileRecords)[GAME_GLOBAL(gSoundBankFiles)[second_bank].file_index].pos;
        request->sizes[1] = GAME_GLOBAL(gDiscFileRecords)[GAME_GLOBAL(gSoundBankFiles)[second_bank].file_index].size;
        bank = 1;
    } else {
        bank = 0;
    }
    active = GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer));
    active->bank_index = bank;
    active->voice = voice_mode;
    StartSoundBankRead();
}

// FUNCTION: SCUS_943.58:0x80016220
int PollSoundBankLoad(void)
{
    GAME_FRAME(0x80016220, 0)
    if (GAME_GLOBAL(gSoundTransferStatus) == 0 && GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)) != 0) {
        FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)));
        GAME_GLOBAL(gSoundDiscTransfer) = 0;
    }
    return (short)GAME_GLOBAL(gSoundTransferStatus);
}

// FUNCTION: SCUS_943.58:0x80016278
void StartSoundBankRead(void)
{
    GAME_FRAME(0x80016278, 0)
    int sector;
    GameULong size;
    SoundDiscTransfer *transfer;
    SoundDiscTransfer *current_sound_disc_transfer;

    sector = PSYQ(CdPosToInt)(&((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->positions[((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->bank_index]);
    transfer = GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer));
    transfer->sector = sector - 1;
    size = transfer->sizes[transfer->bank_index];
    transfer->transfer_pending = 0;
    current_sound_disc_transfer = GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer));
    transfer->remaining = (size + 0x7FFU) >> 11;
    GAME_GLOBAL(gSoundTransferStatus) = 2;
    PSYQ(SpuSetTransferStartAddr)(GAME_GLOBAL(gSoundTransferBanks)[current_sound_disc_transfer->bank_index].transfer_start);
    PSYQ(CdReadyCallback)(HandleSoundBankSector);
    PSYQ(CdControl)(6, (unsigned char *)&((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->positions[((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->bank_index], 0);
}

// FUNCTION: SCUS_943.58:0x800166A4
void ResetVoiceQueue(void)
{
    GAME_FRAME(0x800166A4, 0)
    unsigned char *slot;
    int remaining;
    unsigned char empty;

    empty = 0xFF;
    remaining = 63;
    slot = &GAME_GLOBAL(gVoiceQueue)[63];
    GAME_GLOBAL(gVoiceQueueHead) = 0;
    GAME_GLOBAL(gVoiceQueueTail) = 0;
    do {
        *slot = empty;
        remaining--;
        slot--;
    } while (remaining >= 0);
}

// FUNCTION: SCUS_943.58:0x800166DC
int QueueVoiceCommand(unsigned char command)
{
    GAME_FRAME(0x800166DC, 0)
    if (GAME_GLOBAL(gVoiceQueue)[GAME_GLOBAL(gVoiceQueueTail)] != 0xFF) {
        return -1;
    }
    GAME_GLOBAL(gVoiceQueue)[GAME_GLOBAL(gVoiceQueueTail)] = command;
    GAME_GLOBAL(gVoiceQueueTail) = (GAME_GLOBAL(gVoiceQueueTail) + 1) % 64;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016748
void ProcessVoiceQueue(void)
{
    GAME_FRAME(0x80016748, 0)
    if (GAME_GLOBAL(gVoiceQueue)[GAME_GLOBAL(gVoiceQueueHead)] != 0xFF &&
        PSYQ(SpuGetKeyStatus)(0x20000) != 1) {
        QueueVoiceSample(0x20000, GAME_GLOBAL(gVoiceQueue)[GAME_GLOBAL(gVoiceQueueHead)]);
        GAME_GLOBAL(gVoiceQueue)[GAME_GLOBAL(gVoiceQueueHead)] = 0xFF;
        GAME_GLOBAL(gVoiceQueueHead) = (GAME_GLOBAL(gVoiceQueueHead) + 1) % 64;
    }
}

// FUNCTION: SCUS_943.58:0x80016804
void ResetSoundQueue(void)
{
    GAME_FRAME(0x80016804, 0)
    int command_index;

    command_index = 0;
    GAME_GLOBAL(gSoundQueueTail) = 0;
    GAME_GLOBAL(gSoundQueueHead) = 0;
    do {
        GAME_GLOBAL(gSoundCommands)[command_index].command = 0xFF;
        GAME_GLOBAL(gSoundCommands)[command_index].sample_index = 0xFF;
        GAME_GLOBAL(gSoundCommands)[command_index].volume = 0;
        command_index++;
    } while (command_index < 16);
    GAME_GLOBAL(gPendingVoiceMask) = 0;
}

// FUNCTION: SCUS_943.58:0x80016860
int QueueSample(int sample_index, unsigned char volume)
{
    GAME_FRAME(0x80016860, 0)
    int command_index;

    if (GAME_GLOBAL(gSoundTransferStatus) != 0) {
        return -1;
    }
    if (sample_index >= GAME_GLOBAL(gSoundTransferBanks)[0].sample_count) {
        return -1;
    }
    command_index = GAME_GLOBAL(gSoundQueueTail);
    if (GAME_GLOBAL(gSoundCommands)[command_index].command != 0xFF) {
        return -1;
    }
    GAME_GLOBAL(gSoundCommands)[command_index].sample_index = sample_index;
    GAME_GLOBAL(gSoundCommands)[command_index].command = 0;
    GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueTail)].volume = volume;
    GAME_GLOBAL(gSoundQueueTail) = (GAME_GLOBAL(gSoundQueueTail) + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016928
int QueuePitchedSample(int sample_index, unsigned char volume, int pitch_adjustment)
{
    GAME_FRAME(0x80016928, 0)
    int command_index;

    if (GAME_GLOBAL(gSoundTransferStatus) != 0) {
        return -1;
    }
    if (sample_index >= GAME_GLOBAL(gSoundTransferBanks)[0].sample_count) {
        return -1;
    }
    command_index = GAME_GLOBAL(gSoundQueueTail);
    if (GAME_GLOBAL(gSoundCommands)[command_index].command != 0xFF) {
        return -1;
    }
    GAME_GLOBAL(gSoundCommands)[command_index].sample_index = sample_index;
    GAME_GLOBAL(gSoundCommands)[command_index].command = 1;
    GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueTail)].volume = volume;
    GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueTail)].pitch = (pitch_adjustment + 0x100) * 0x5CE / 0x100;
    GAME_GLOBAL(gSoundQueueTail) = (GAME_GLOBAL(gSoundQueueTail) + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016A24
int QueueVoiceSample(GameULong voice_bit, int sample_index)
{
    GAME_FRAME(0x80016A24, 0)
    int command_index;
    int volume;

    if (GAME_GLOBAL(gSoundTransferStatus) != 0) {
        return -1;
    }
    if (sample_index >= GAME_GLOBAL(gSoundTransferBanks)[1].sample_count) {
        return -1;
    }
    command_index = GAME_GLOBAL(gSoundQueueTail);
    if (GAME_GLOBAL(gSoundCommands)[command_index].command != 0xFF) {
        return -1;
    }
    volume = 0x80;
    GAME_GLOBAL(gSoundCommands)[command_index].sample_index = sample_index;
    GAME_GLOBAL(gSoundCommands)[command_index].command = voice_bit;
    GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueTail)].volume = volume;
    GAME_GLOBAL(gSoundQueueTail) = (GAME_GLOBAL(gSoundQueueTail) + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016AEC
void FlushSoundQueue(void)
{
    GAME_FRAME(0x80016AEC, 1)
    int command_index;
    int next_voice;
    GameULong command;
    GameULong voices;
    GameULong queued_command;
    int level;
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 0)

    voices = 0;
    command_index = GAME_GLOBAL(gSoundQueueHead);
    next_voice = GAME_GLOBAL(gNextSampleVoice);
    while (command_index != GAME_GLOBAL(gSoundQueueTail)) {
        queued_command = GAME_GLOBAL(gSoundCommands)[command_index].command;
        if (queued_command != 0xFF) {
            if (queued_command >= 16) {
                /* The reference explicitly rereads the queued voice mask. */
                voices |= GAME_GLOBAL(gSoundCommands)[command_index].command;
                GAME_GLOBAL(gPendingVoiceMask) |= queued_command;
            } else {
                switch (queued_command) {
                case 0:
                    next_voice = (next_voice + 1) % 8;
                    voices |= 1 << next_voice;
                    GAME_GLOBAL(gPendingVoiceMask) |= 1 << next_voice;
                    break;
                case 1:
                    voices |= 0x8000;
                    GAME_GLOBAL(gPendingVoiceMask) |= 0x8000;
                    break;
                }
            }
        }
        command_index = (command_index + 1) % 16;
    }
    PSYQ(SpuSetKey)(0, GAME_GLOBAL(gPendingVoiceMask));
    while (GAME_GLOBAL(gSoundQueueHead) != GAME_GLOBAL(gSoundQueueTail)) {
        command = GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].command;
        if (command != 0xFF) {
            if (command >= 16) {
                GAME_VAR(voice).voice = command;
                GAME_VAR(voice).mask = 0x93;
                GAME_VAR(voice).pitch = GAME_GLOBAL(gCardAudioSettings).pitch;
                level = GAME_GLOBAL(gCardAudioSettings).effect_volume * 0x20 - 1;
                if (level > 0) {
                    if (level < 0x4000) {
                        GAME_VAR(voice).volume.left = level;
                    } else {
                        GAME_VAR(voice).volume.left = 0x3FFF;
                    }
                } else {
                    GAME_VAR(voice).volume.left = 0;
                }
                GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
                GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[1].transfer_start +
                    GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[1].offsets)[GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].sample_index];
                PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
            } else {
                switch (command) {
                case 0:
                    GAME_GLOBAL(gNextSampleVoice) = (GAME_GLOBAL(gNextSampleVoice) + 1) % 8;
                    GAME_VAR(voice).voice = 1 << GAME_GLOBAL(gNextSampleVoice);
                    GAME_VAR(voice).mask = 0x93;
                    GAME_VAR(voice).pitch = 0x5CE;
                    level = ((GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].volume * GAME_GLOBAL(gCardAudioSettings).music_volume) >> 2) - 1;
                    if (level > 0) {
                        if (level < 0x4000) {
                            GAME_VAR(voice).volume.left = level;
                        } else {
                            GAME_VAR(voice).volume.left = 0x3FFF;
                        }
                    } else {
                        GAME_VAR(voice).volume.left = 0;
                    }
                    GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
                    GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start +
                        GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].sample_index];
                    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
                    break;
                case 1:
                    GAME_VAR(voice).voice = 0x8000;
                    GAME_VAR(voice).mask = 0x93;
                    GAME_VAR(voice).pitch = GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].pitch;
                    level = ((GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].volume * GAME_GLOBAL(gCardAudioSettings).music_volume) >> 2) - 1;
                    if (level > 0) {
                        if (level < 0x4000) {
                            GAME_VAR(voice).volume.left = level;
                        } else {
                            GAME_VAR(voice).volume.left = 0x3FFF;
                        }
                    } else {
                        GAME_VAR(voice).volume.left = 0;
                    }
                    GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
                    GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start +
                        GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].sample_index];
                    PSYQ(SpuSetVoiceAttr)(&GAME_VAR(voice));
                    break;
                }
            }
            voices |= GAME_VAR(voice).voice;
            GAME_GLOBAL(gSoundCommands)[GAME_GLOBAL(gSoundQueueHead)].command = 0xFF;
        }
        GAME_GLOBAL(gSoundQueueHead) = (GAME_GLOBAL(gSoundQueueHead) + 1) % 16;
    }
    PSYQ(SpuSetKey)(1, voices);
    GAME_GLOBAL(gPendingVoiceMask) = 0;
}

// FUNCTION: SCUS_943.58:0x80016EE4
void IndexCdAudioTracks(void)
{
    GAME_FRAME(0x80016EE4, 1)
    char *filename = GAME_GLOBAL(gCdTrackFilename);
    int track_index;
    int track;
    int current_track;
    CdlLOC *disc_position;
    CdlFILE file;
    GAME_LOCAL(file, 0)

    GAME_GLOBAL(gCdAudioCurrentPosition).sector = 0;
    GAME_GLOBAL(gCdAudioCurrentPosition).second = 0;
    *(volatile unsigned char *)GAME_LOAD((unsigned char *)(GameULong)&GAME_GLOBAL(gCdAudioCurrentPosition)) = 0;
    GAME_GLOBAL(gCdAudioCurrentPosition).track = 0;
    GAME_GLOBAL(gCdAudioPendingPosition).sector = 0;
    GAME_GLOBAL(gCdAudioPendingPosition).second = 0;
    *(volatile unsigned char *)GAME_LOAD((unsigned char *)(GameULong)&GAME_GLOBAL(gCdAudioPendingPosition)) = 0;
    GAME_GLOBAL(gCdAudioPendingPosition).track = 0;
    for (track_index = 1; track_index < 26; track_index++) {
        GAME_GLOBAL(gCdAudioStarts)[track_index].track = 255;
    }
    disc_position = &GAME_GLOBAL(gCdAudioStarts)[2];
    GAME_GLOBAL(gLastCdTrack) = 1;
    GAME_GLOBAL(gTrimTrackEnding) = 0;
    for (track = 2; track < 26; track++) {
        filename[9] = track + 63;
        current_track = track;
        if (GAME_LOAD(PSYQ(CdSearchFile)(&GAME_VAR(file), filename)) == 0) {
            return;
        }
        GAME_GLOBAL(gLastCdTrack)++;
        *disc_position = GAME_VAR(file).pos;
        GAME_GLOBAL(gCdAudioStarts)[track].track = current_track;
        PSYQ(CdIntToPos)(PSYQ(CdPosToInt)(&GAME_VAR(file).pos) + ((GAME_VAR(file).size + 2047) >> 11),
                   &GAME_GLOBAL(gCdAudioEnds)[track]);
        disc_position++;
    }
}

// FUNCTION: SCUS_943.58:0x80017044
void SeekCdAudioTrack(int track)
{
    GAME_FRAME(0x80017044, 0)
    PSYQ(CdControlF)(0x16, &GAME_GLOBAL(gCdAudioStarts)[track].minute);
}

// FUNCTION: SCUS_943.58:0x80017074
void PlayCdAudioTrack(int track, int playback_mode)
{
    GAME_FRAME(0x80017074, 1)
    int playlist_index;
    int first_track_index;
    int second_track_index;
    int saved_track;
    short *source;
    int *destination;
    unsigned char cd_parameters[8];
    GAME_LOCAL(cd_parameters, 0)

    if (track <= GAME_GLOBAL(gLastCdTrack)) {
        PSYQ(CdReadyCallback)(HandleCdAudioEvent);
        GAME_VAR(cd_parameters)[0] = 4;
        PSYQ(CdControl)(14, GAME_VAR(cd_parameters), 0);
        GAME_GLOBAL(gCdPlaylistIndex) = 0;
        if (track == 0) {
            playback_mode = 5;
            playlist_index = 0;
            destination = GAME_GLOBAL(gCdPlaylist);
            source = GAME_GLOBAL(gCdTrackOrder);
            do {
                *destination++ = *source++;
                playlist_index++;
            } while (playlist_index < 10);
            playlist_index = 0;
            do {
                playlist_index++;
                first_track_index = PSYQ(rand)() % 10;
                second_track_index = PSYQ(rand)() % 10;
                saved_track = GAME_GLOBAL(gCdPlaylist)[first_track_index];
                GAME_GLOBAL(gCdPlaylist)[first_track_index] = GAME_GLOBAL(gCdPlaylist)[second_track_index];
                GAME_GLOBAL(gCdPlaylist)[second_track_index] = saved_track;
            } while (playlist_index < 100);
            track = GAME_GLOBAL(gCdPlaylist)[0];
        }
        GAME_GLOBAL(gCdTrackEnd) = GAME_GLOBAL(gCdAudioEnds)[track];
        GAME_GLOBAL(gCdTrackEnd).track = track;
        GAME_GLOBAL(gCdEndSector) = PSYQ(CdPosToInt)(&GAME_GLOBAL(gCdTrackEnd));
        if (GAME_GLOBAL(gTrimTrackEnding) != 0) {
            GAME_GLOBAL(gCdEndSector) -= 75;
        }
        GAME_GLOBAL(gCdPlaybackMode) = playback_mode;
        GAME_GLOBAL(gCdPlaybackPosition) = GAME_GLOBAL(gCdAudioStarts)[track];
        GAME_GLOBAL(gCdResumeMode) = playback_mode;
        PSYQ(CdControlF)(3, &GAME_GLOBAL(gCdAudioStarts)[track].minute);
        SetAudioMix(-1, -1, -1);
    }
}

// FUNCTION: SCUS_943.58:0x8001728C
void StopCdAudio(void)
{
    GAME_FRAME(0x8001728C, 0)
    PSYQ(CdControlF)(9, 0);
    GAME_GLOBAL(gCdPlaybackMode) = 0;
}

// FUNCTION: SCUS_943.58:0x800172B8
void PauseCdAudio(void)
{
    GAME_FRAME(0x800172B8, 1)
    int status;
    unsigned char cd_response[8];
    GAME_LOCAL(cd_response, 0)

    status = PSYQ(CdControl)(1, 0, GAME_VAR(cd_response));
    if (status == 1 && (GAME_VAR(cd_response)[0] & 0x80)) {
        status = PSYQ(CdControl)(0x11, 0, GAME_VAR(cd_response));
        if (status == 1) {
            GAME_GLOBAL(gCdPlaybackPosition).minute = GAME_VAR(cd_response)[5];
            GAME_GLOBAL(gCdPlaybackPosition).second = GAME_VAR(cd_response)[6];
            GAME_GLOBAL(gCdPlaybackPosition).sector = GAME_VAR(cd_response)[7];
            GAME_GLOBAL(gCdPlaybackPosition).track = GAME_VAR(cd_response)[0];
        } else {
            GAME_GLOBAL(gCdPlaybackPosition) = GAME_GLOBAL(gCdAudioStarts)[GAME_GLOBAL(gCdTrackEnd).track];
        }
        PSYQ(CdControlF)(9, 0);
    }
    if (GAME_GLOBAL(gCdPlaybackMode) != 6) {
        GAME_GLOBAL(gCdResumeMode) = GAME_GLOBAL(gCdPlaybackMode);
        GAME_GLOBAL(gCdPlaybackMode) = 6;
    }
}

// FUNCTION: SCUS_943.58:0x800173C0
void ResumeCdAudio(void)
{
    GAME_FRAME(0x800173C0, 1)
    unsigned char cd_response[8];
    GAME_LOCAL(cd_response, 0)

    if (GAME_GLOBAL(gCdPlaybackMode) == 6) {
        PSYQ(CdControl)(1, 0, GAME_VAR(cd_response));
        if ((GAME_VAR(cd_response)[0] & 0x80) == 0) {
            GAME_GLOBAL(gCdPlaybackMode) = GAME_GLOBAL(gCdResumeMode);
            PSYQ(CdControlF)(3, &GAME_GLOBAL(gCdPlaybackPosition).minute);
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001742C
void FadeCdAudio(int fade_step)
{
    GAME_FRAME(0x8001742C, 0)
    if (GAME_GLOBAL(gCdPlaybackMode) - 1U < 2) {
        GAME_GLOBAL(gCdFadeVolume) = GAME_GLOBAL(gCardAudioSettings).cd_volume;
        GAME_GLOBAL(gCdFadeStep) = fade_step;
        GAME_GLOBAL(gCdPlaybackMode) = 3;
    }
}

// FUNCTION: SCUS_943.58:0x8001787C
void InitializeMemoryCards(void)
{
    GAME_FRAME(0x8001787C, 0)
    PSYQ(InitCARD)(1);
    PSYQ(StartCARD)();
    PSYQ(_bu_init)();
}

// FUNCTION: SCUS_943.58:0x800178AC
void StopMemoryCards(void)
{
    GAME_FRAME(0x800178AC, 0)
    PSYQ(StopCARD)();
}

// FUNCTION: SCUS_943.58:0x80017A00
void CloseCardEvents(GameLong *events)
{
    GAME_FRAME(0x80017A00, 0)
    int event_index;

    PSYQ(EnterCriticalSection)();
    for (event_index = 0; event_index < 8; event_index++) {
        PSYQ(CloseEvent)(events[event_index]);
    }
    PSYQ(ExitCriticalSection)();
}

// FUNCTION: SCUS_943.58:0x80017A58
int WaitForCardEvent(GameLong *events)
{
    GAME_FRAME(0x80017A58, 0)
    int event_index;
    GameLong *event;

    do {
        event_index = 0;
        event = events;
        do {
            if (PSYQ(TestEvent)(*event) != 0) {
                return event_index;
            }
            event_index++;
            event++;
        } while (event_index < 4);
    } while (1);
}

// FUNCTION: SCUS_943.58:0x80017AC0
int PollCardEvent(GameLong *events)
{
    GAME_FRAME(0x80017AC0, 0)
    int event_index;
    GameLong *event;

    event_index = 0;
    event = events;
    do {
        if (PSYQ(TestEvent)(*event) != 0) {
            return event_index;
        }
        event_index++;
        event++;
    } while (event_index < 4);
    return -1;
}

// FUNCTION: SCUS_943.58:0x800178CC
void OpenCardEvents(GameLong *events)
{
    GAME_FRAME(0x800178CC, 0)
    int event_index;

    PSYQ(EnterCriticalSection)();
    events[0] = PSYQ(OpenEvent)(0xF4000001, 4, 0x2000, 0);
    events[1] = PSYQ(OpenEvent)(0xF4000001, 0x8000, 0x2000, 0);
    events[2] = PSYQ(OpenEvent)(0xF4000001, 0x100, 0x2000, 0);
    events[3] = PSYQ(OpenEvent)(0xF4000001, 0x2000, 0x2000, 0);
    events[4] = PSYQ(OpenEvent)(0xF0000011, 4, 0x2000, 0);
    events[5] = PSYQ(OpenEvent)(0xF0000011, 0x8000, 0x2000, 0);
    events[6] = PSYQ(OpenEvent)(0xF0000011, 0x100, 0x2000, 0);
    events[7] = PSYQ(OpenEvent)(0xF0000011, 0x2000, 0x2000, 0);
    PSYQ(ExitCriticalSection)();
    for (event_index = 0; event_index < 8; event_index++) {
        PSYQ(EnableEvent)(events[event_index]);
    }
}

// FUNCTION: SCUS_943.58:0x80017B18
void ClearCardEvents(GameLong *events)
{
    GAME_FRAME(0x80017B18, 0)
    GameLong event;
    int event_index;
    GameLong *cursor;

    event_index = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        event_index++;
        PSYQ(TestEvent)(event);
    } while (event_index < 4);
}

// FUNCTION: SCUS_943.58:0x80017B64
int QueryCardStatus(GameLong *events)
{
    GAME_FRAME(0x80017B64, 1)
    CardResultTable results;
    GAME_LOCAL(results, 0)
    GameLong event;
    int event_index;
    GameLong *cursor;
    int event_index_2;
    int retries;
    GameLong *flush_cursor;
    int clear_index;
    GameLong *clear_cursor;
    int poll_index;
    GameLong *poll_cursor;

    GAME_VAR(results) = GAME_GLOBAL(gCardResultTable);
    event_index = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        event_index++;
        PSYQ(TestEvent)(event);
    } while (event_index < 4);
    retries = 0;
    do {
        PSYQ(_card_info)(0);
        do {
            poll_index = 0;
            poll_cursor = events;
            do {
                if (PSYQ(TestEvent)(*poll_cursor) != 0) {
                    event_index_2 = poll_index;
                    goto info_event;
                }
                poll_index++;
                poll_cursor++;
            } while (poll_index < 4);
        } while (1);
info_event:
        if (event_index_2 == 0) {
            break;
        }
        clear_index = 0;
        if (event_index_2 == 3) {
            goto clear_flush;
        }
        retries++;
    } while (retries < 16);
    if (event_index_2 == 3) {
        clear_index = 0;
clear_flush:
        flush_cursor = events + 4;
        do {
            PSYQ(TestEvent)(*flush_cursor++);
            clear_index++;
        } while (clear_index < 4);
        retries = 0;
        events += 4;
        do {
            PSYQ(_card_clear)(0);
            do {
                clear_index = 0;
                clear_cursor = events;
                do {
                    if (PSYQ(TestEvent)(*clear_cursor) != 0) {
                        goto clear_event;
                    }
                    clear_index++;
                    clear_cursor++;
                } while (clear_index < 4);
            } while (1);
clear_event:
            if (clear_index == 0) {
                break;
            }
            retries++;
        } while (retries < 16);
        event_index_2 = 3;
        if (clear_index != 0) {
            event_index_2 = 4;
        }
    }
    return GAME_VAR(results).entries[event_index_2];
}

// FUNCTION: SCUS_943.58:0x80017CFC
int LoadCardDirectory(GameLong *events)
{
    GAME_FRAME(0x80017CFC, 1)
    CardLoadResultTable results;
    GAME_LOCAL(results, 0)
    GameLong event;
    int event_index;
    GameLong *cursor;
    int event_index_2;
    int retries;
    int result_offset;
    GameLong status;

    GAME_VAR(results) = GAME_GLOBAL(gCardLoadResultTable);
    event_index = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        event_index++;
        PSYQ(TestEvent)(event);
    } while (event_index < 4);
    retries = 0;
    do {
        PSYQ(_card_load)(0);
        do {
            event_index_2 = 0;
            do {
                status = PSYQ(TestEvent)(events[event_index_2]);
                result_offset = event_index_2 * sizeof(int);
                if (status != 0) {
                    goto load_event;
                }
                event_index_2++;
            } while (event_index_2 < 4);
        } while (1);
load_event:
        if (event_index_2 == 0) {
            break;
        }
        retries++;
    } while (retries < 16);
    return *(int *)((char *)&GAME_VAR(results) + result_offset);
}


// FUNCTION: SCUS_943.58:0x80018044
int BuildCardHeader(unsigned char *destination, int icon_mode, int frame_count,
                  unsigned char *palette, unsigned char *frames, char *title)
{
    GAME_FRAME(0x80018044, 0)
    int byte_index;
    int size;
    int result;
    unsigned char character;
    char *title_cursor;

    result = frame_count + 1;
    size = result * 128;
    for (byte_index = 0; byte_index < size; byte_index++) {
        destination[byte_index] = 0;
    }
    destination[0] = 0x53;
    destination[1] = 0x43;
    destination[2] = frame_count % 4 + 0x10;
    destination[3] = icon_mode;
    title_cursor = title;
    for (byte_index = 0; byte_index < 64; byte_index += 2) {
        character = *title_cursor;
        if (character == 0) {
            break;
        }
        (destination + byte_index)[4] = character;
        (destination + byte_index)[5] = title_cursor[1];
        title_cursor += 2;
    }
    for (byte_index = 0; byte_index < 32; byte_index++) {
        (destination + byte_index)[0x60] = *palette;
        palette++;
    }
    for (byte_index = 0; byte_index < frame_count; byte_index++, destination += 128) {
        icon_mode = 0;
        size = byte_index * 128;
        palette = destination + 128;
        do {
            *palette = frames[size + icon_mode];
            icon_mode++;
            palette++;
        } while (icon_mode < 128);
    }
    return result;
}


// FUNCTION: SCUS_943.58:0x80018150
GameLong OpenOrCreateCardFile(char *filename, GameULong blocks)
{
    GAME_FRAME(0x80018150, 0)
    GameLong file_descriptor;

    file_descriptor = PSYQ(open)(filename, 1);
    if (file_descriptor < 0) {
        file_descriptor = PSYQ(open)(filename, (blocks << 16) | 0x200);
    }
    if (file_descriptor >= 0) {
        PSYQ(close)(file_descriptor);
    }
    if (file_descriptor >= 0) {
        file_descriptor = PSYQ(open)(filename, 0x8002);
    }
    return file_descriptor;
}

// FUNCTION: SCUS_943.58:0x800181D4
unsigned int ComputeSaveChecksum(unsigned char *save_bytes, unsigned int length)
{
    GAME_FRAME(0x800181D4, 0)
    unsigned int source_byte;
    unsigned int left_shift;
    unsigned int right_shift;
    unsigned int byte_index;
    unsigned int checksum;
    /* Preserve the original unused eight-byte stack allocation. */
    unsigned char stack_space[8];

    checksum = 0x6B383658;
    byte_index = 0;
    if (length != 0) {
        do {
            source_byte = *save_bytes;
            save_bytes++;
            left_shift = byte_index & 0x1F;
            right_shift = 32 - byte_index;
            byte_index++;
            checksum ^= (source_byte << left_shift) |
                        (source_byte << (right_shift & 0x1F));
        } while (byte_index < length);
    }
    return checksum;
}

// FUNCTION: SCUS_943.58:0x80018230
int EnableAndSaveGame(void)
{
    GAME_FRAME(0x80018230, 0)
    GAME_GLOBAL(gSavingEnabled) = 1;
    GAME_GLOBAL(gSavePending) = 0;
    return WriteGameSave();
}

// FUNCTION: SCUS_943.58:0x80018264
void DisableGameSaving(void)
{
    GAME_FRAME(0x80018264, 0)
    GAME_GLOBAL(gSavingEnabled) = 0;
    GAME_GLOBAL(gSavePending) = 0;
}


// FUNCTION: SCUS_943.58:0x80018604
TILE *AppendMessageTile(GameULong *ordering_table, TILE *tile)
{
    GAME_FRAME(0x80018604, 0)
    ((PrimitiveTag *)tile)->length = 3;
    tile->code = 0x60;
    tile->w = 320;
    tile->r0 = 0;
    tile->g0 = 0;
    tile->b0 = 0;
    tile->x0 = 0;
    tile->y0 = 0;
    tile->h = 240;
    ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
    return tile + 1;
}

// FUNCTION: SCUS_943.58:0x80017DE8
int FormatMemoryCard(void)
{
    GAME_FRAME(0x80017DE8, 1)
    GameLong events[8];
    GAME_LOCAL(events, 0)
    int result;

    card_format_open_events(GAME_VAR(events));
    result = card_format_load_result(GAME_VAR(events));
    card_format_close_events(GAME_VAR(events));
    if (result == 1) {
        result = PSYQ(format)(GAME_GLOBAL(gCardFormatDevice)) - 1;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001827C
void ShowCardMessage(void)
{
    GAME_FRAME(0x8001827C, 6)
    DRAWENV draw;
    GAME_LOCAL(draw, 0)
    DISPENV disp;
    GAME_LOCAL(disp, 1)
    unsigned char packets[4096];
    GAME_LOCAL(packets, 2)
    RECT texture = GAME_GLOBAL(gCardMessageTexture);
    GAME_COPY(texture, 3)
    CardMessageColors colors = GAME_GLOBAL(gCardMessageColors);
    GAME_COPY(colors, 4)
    GameULong ordering_table[2];
    GAME_LOCAL(ordering_table, 5)
    unsigned char *packet;
    int result;
    int frames;
    unsigned int previous;
    unsigned int buttons;

    if (GAME_GLOBAL(gSavingEnabled) == 0 || GAME_GLOBAL(gSavePending) == 0)
        return;
    PSYQ(SetDefDrawEnv)(&GAME_VAR(draw), 0, 0, 320, 240);
    GAME_VAR(draw).dtd = 0;
    GAME_VAR(draw).r0 = GAME_VAR(draw).g0 = GAME_VAR(draw).b0 = 0;
    GAME_VAR(draw).isbg = 1;
    GAME_VAR(draw).r0 = GAME_VAR(draw).g0 = GAME_VAR(draw).b0 = 0;
    PSYQ(SetDefDispEnv)(&GAME_VAR(disp), 0, 0, 320, 240);
    PSYQ(PutDrawEnv)(&GAME_VAR(draw));
    PSYQ(PutDispEnv)(&GAME_VAR(disp));
    PSYQ(ClearOTag)(GAME_VAR(ordering_table), 1);
    packet = GAME_VAR(packets);
    packet = DrawString(GAME_VAR(ordering_table), packet, &GAME_VAR(texture), 0x733E,
                           176, 192, GAME_GLOBAL(gCardSavingText), &GAME_VAR(colors).normal, 0);
    AppendMessageTile(GAME_VAR(ordering_table), (TILE *)packet);
    PSYQ(DrawOTag)(GAME_VAR(ordering_table));
    PSYQ(DrawSync)(0);
    PSYQ(SetDispMask)(1);
    result = WriteGameSave();
    PSYQ(ClearOTag)(GAME_VAR(ordering_table), 1);
    packet = GAME_VAR(packets);
    if (result < 0) {
        switch (result) {
        case -1:
            packet = DrawString(GAME_VAR(ordering_table), packet, &GAME_VAR(texture), 0x733E,
                                   100, 114, GAME_GLOBAL(gCardMissingText), &GAME_VAR(colors).error, 0);
            break;
        case -2:
        case -3:
        case -7:
            packet = DrawString(GAME_VAR(ordering_table), packet, &GAME_VAR(texture), 0x733E,
                                   32, 114, GAME_GLOBAL(gCardChangedText), &GAME_VAR(colors).error, 0);
            break;
        default:
            packet = DrawString(GAME_VAR(ordering_table), packet, &GAME_VAR(texture), 0x733E,
                                   112, 114, GAME_GLOBAL(gCardWriteErrorText), &GAME_VAR(colors).error, 0);
            break;
        }
        packet = DrawString(GAME_VAR(ordering_table), packet, &GAME_VAR(texture), 0x733E,
                               108, 138, GAME_GLOBAL(gCardNotSavedText), &GAME_VAR(colors).error, 0);
        packet = DrawString(GAME_VAR(ordering_table), packet, &GAME_VAR(texture), 0x733E,
                               104, 162, GAME_GLOBAL(gCardSaveOffText), &GAME_VAR(colors).error, 0);
        frames = 180;
    } else {
        packet = DrawString(GAME_VAR(ordering_table), packet, &GAME_VAR(texture), 0x733E,
                               160, 192, GAME_GLOBAL(gCardSavedText), &GAME_VAR(colors).normal, 0);
        frames = 120;
    }
    AppendMessageTile(GAME_VAR(ordering_table), (TILE *)packet);
    PSYQ(DrawOTag)(GAME_VAR(ordering_table));
    PSYQ(DrawSync)(0);
    PSYQ(SetDispMask)(1);
    buttons = ~0U;
    while (--frames > 0) {
        previous = buttons;
        buttons = ReadController(0, 0);
        if (buttons != (previous & buttons))
            break;
        PSYQ(VSync)(0);
    }
}

// FUNCTION: SCUS_943.58:0x80018678
int CheckGameSave(void)
{
    GAME_FRAME(0x80018678, 2)
    unsigned char header_bytes[128];
    GAME_LOCAL(header_bytes, 0)
    GameLong events[8];
    GAME_LOCAL(events, 1)
    int result;
    int status;
    int file_descriptor;

    result = 0;
    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PSYQ(open)(GAME_GLOBAL(gCardSaveFilename), 1);
            if (file_descriptor >= 0) {
                PSYQ(lseek)(file_descriptor, 0x200, 0);
                status = PSYQ(read)(file_descriptor, GAME_VAR(header_bytes), 128);
                if (status == 128) {
                    status = ValidateSaveSignature(GAME_VAR(header_bytes));
                    result = -4;
                    if (status >= 0) {
                        result = status & 1;
                    }
                } else {
                    result = -6;
                }
                PSYQ(close)(file_descriptor);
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

// FUNCTION: SCUS_943.58:0x80018768
int ValidateSaveSignature(unsigned char *header_bytes)
{
    GAME_FRAME(0x80018768, 0)
    int validation_status = 0;
    unsigned char *expected = GAME_GLOBAL(gCardSaveSignature);
    CardSaveHeader *card_save_header = (CardSaveHeader *)header_bytes;
    unsigned char *cursor = header_bytes;

    do {
        if (*cursor != *expected++) {
            return -1;
        }
        cursor++;
    } while ((int)expected < (int)(GAME_GLOBAL(gCardSaveSignature) + 7));
    if (ComputeSaveChecksum((unsigned char *)&card_save_header->data_offset, 16) != card_save_header->checksum) {
        return -2;
    }
    if (card_save_header->data_offset != 0) {
        validation_status = 1;
    }
    return validation_status;
}

// FUNCTION: SCUS_943.58:0x80018808
int WriteGameSave(void)
{
    GAME_FRAME(0x80018808, 2)
    CardSaveBlock block;
    GAME_LOCAL(block, 0)
    GameLong events[8];
    GAME_LOCAL(events, 1)
    int result = 0;
    int status;
    int file_descriptor;

    if (GAME_GLOBAL(gSavingEnabled) == 0) {
        return 0;
    }
    GAME_GLOBAL(gSavingEnabled) = 0;
    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status == 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PrepareGameSaveFile(GAME_GLOBAL(gCardSaveFilename), &GAME_VAR(block));
            if (file_descriptor >= 0) {
                GAME_VAR(block).header.data_offset = 28;
                PackGameSave(GAME_VAR(block).payload);
                ((CardSaveHeaderTail *)GAME_VAR(block).header.unknown_10)->data_checksum =
                    ComputeSaveChecksum(GAME_VAR(block).payload, 0x998);
                GAME_VAR(block).header.checksum = ComputeSaveChecksum(
                    (unsigned char *)&GAME_VAR(block).header.data_offset, 16);
                PSYQ(lseek)(file_descriptor, 0, 0);
                PSYQ(write)(file_descriptor, &GAME_VAR(block), 0x2000);
                if (WaitForCardEvent(GAME_VAR(events)) > 0) {
                    result = -6;
                } else {
                    GAME_GLOBAL(gSavingEnabled) = 1;
                    GAME_GLOBAL(gSavePending) = 0;
                }
                PSYQ(close)(file_descriptor);
            } else {
                result = -3;
            }
        } else {
            result = -6;
            if (status == 1) {
                result = -2;
            }
        }
    } else {
        result = -1;
        if (status == 1) {
            result = -7;
        }
    }
    CloseCardEvents(GAME_VAR(events));
    return result;
}

// FUNCTION: SCUS_943.58:0x80018968
int PrepareGameSaveFile(char *filename, CardSaveBlock *block)
{
    GAME_FRAME(0x80018968, 3)
    CardSaveTitle title;
    GAME_LOCAL(title, 0)
    CardSavePalette palette;
    GAME_LOCAL(palette, 1)
    CardSaveFrames frames;
    GAME_LOCAL(frames, 2)
    int file_descriptor;
    CardSaveHeader *card_save_header;
    int initialize = 0;
    unsigned char *signature = GAME_GLOBAL(gCardSaveSignature);
    unsigned char *expected;
    unsigned char *output;
    int byte_index;

    GAME_VAR(title) = GAME_GLOBAL(gCardSaveTitle);
    GAME_VAR(palette) = GAME_GLOBAL(gCardSavePalette);
    GAME_VAR(frames) = GAME_GLOBAL(gCardSaveFrames);
    file_descriptor = PSYQ(open)(filename, 1);
    card_save_header = &block->header;
    if (file_descriptor >= 0) {
        PSYQ(read)(file_descriptor, block, 0x2000);
        PSYQ(close)(file_descriptor);
        for (byte_index = 0; byte_index < 8; byte_index++) {
            if (card_save_header->signature[byte_index] != signature[byte_index]) {
                initialize = 1;
            }
        }
    } else {
        file_descriptor = PSYQ(open)(filename, 0x10200);
        if (file_descriptor >= 0) {
            PSYQ(close)(file_descriptor);
            initialize = 1;
        }
    }
    if (initialize) {
        if (file_descriptor < 0) {
            return file_descriptor;
        }
        for (byte_index = 0x1fff; byte_index >= 0; byte_index--) {
            ((unsigned char *)block)[byte_index] = 0;
        }
        BuildCardHeader(block->card_header, 1, 3, GAME_VAR(palette).bytes, GAME_VAR(frames).bytes, GAME_VAR(title).text);
        output = card_save_header->signature;
        expected = signature;
        do {
            *output = *expected;
            output++;
            expected++;
        } while ((int)output < (int)(card_save_header->signature + 8));
        card_save_header->data_offset = 0;
        ((CardSaveHeaderTail *)card_save_header->unknown_10)->unknown_10 = 0;
        ((CardSaveHeaderTail *)card_save_header->unknown_10)->data_checksum = 0;
        ((CardSaveHeaderTail *)card_save_header->unknown_10)->unknown_18 = 0;
    }
    if (file_descriptor >= 0) {
        file_descriptor = PSYQ(open)(filename, 0x8002);
    }
    return file_descriptor;
}

// FUNCTION: SCUS_943.58:0x80018CC0
void PackGameSave(unsigned char *payload_bytes)
{
    GAME_FRAME(0x80018CC0, 0)
    CardGamePayload *save = (CardGamePayload *)payload_bytes;
    int record_index;

    save->size = 0x998;
    save->settings = GAME_GLOBAL(gGameState).settings;
    save->audio = GAME_GLOBAL(gCardAudioSettings);
    save->options = (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration));
    for (record_index = 0; record_index < 10; record_index++) {
        /* Preserve the shared base used to address the resident record table. */
        save->records[record_index] = ((CardGameRecord *)((unsigned char *)&GAME_GLOBAL(gGameState).settings + 0x570))[record_index];
    }
    for (record_index = 0; record_index < 3; record_index++) {
        save->results[record_index] = ((struct CardGameResult *)GAME_GLOBAL(gGameState).results)[record_index];
    }
    save->progress = (*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress);
    for (record_index = 0; record_index < 3; record_index++) {
        save->entries[record_index] = ((struct CardGameEntry *)GAME_GLOBAL(gGameState).entries)[record_index];
    }
}

// FUNCTION: SCUS_943.58:0x80018F44
int ReadGameSave(void)
{
    GAME_FRAME(0x80018F44, 2)
    CardLoadBlock block;
    GAME_LOCAL(block, 0)
    GameLong events[8];
    GAME_LOCAL(events, 1)
    int result = 0;
    int status;
    int file_descriptor;

    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PSYQ(open)(GAME_GLOBAL(gCardLoadFilename), 1);
            if (file_descriptor >= 0) {
                PSYQ(lseek)(file_descriptor, 0x200, 0);
                if (PSYQ(read)(file_descriptor, &GAME_VAR(block), 0xA80) == 0xA80) {
                    status = ValidateGameHeader(&GAME_VAR(block).header);
                    if (status >= 0 && (status & 1) != 0) {
                        result = UnpackGameSave(&GAME_VAR(block).header, &GAME_VAR(block).payload) == 0;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                PSYQ(close)(file_descriptor);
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
    GAME_GLOBAL(gSavingEnabled) = result > 0;
    return result;
}

// FUNCTION: SCUS_943.58:0x80019058
int ValidateGameHeader(CardSaveHeader *input_card_save_header)
{
    GAME_FRAME(0x80019058, 0)
    int validation_status = 0;
    unsigned char *signature = GAME_GLOBAL(gCardLoadSignature);
    unsigned char *expected = signature;
    CardSaveHeader *card_save_header = input_card_save_header;
    CardGamePayload *payload = (CardGamePayload *)((unsigned char *)card_save_header + card_save_header->data_offset);
    int version;

    do {
        if (*(unsigned char *)input_card_save_header != *expected++) {
            return -1;
        }
        /* Walk the serialized signature one byte at a time. */
        input_card_save_header = (CardSaveHeader *)((unsigned char *)input_card_save_header + 1);
    } while ((int)expected < (int)(signature + 7));
    version = card_save_header->signature[7];
    if (version != signature[7]) {
        GAME_GLOBAL(gSaveVersion) = version;
        if (version <= 0) {
            GAME_GLOBAL(gSaveVersion) = 1;
        }
    }
    if (ComputeSaveChecksum((unsigned char *)&card_save_header->data_offset, 16) != card_save_header->checksum) {
        return -2;
    }
    if (card_save_header->data_offset != 0) {
        validation_status = 0x10000;
        if (ComputeSaveChecksum((unsigned char *)payload, 0x998) ==
            ((CardSaveHeaderTail *)card_save_header->unknown_10)->data_checksum) {
            validation_status = 1;
        }
    }
    return validation_status;
}

// FUNCTION: SCUS_943.58:0x80019154
int UnpackGameSave(CardSaveHeader *card_save_header, CardGamePayload *payload)
{
    GAME_FRAME(0x80019154, 0)
    int record_index;

    if (payload->size != 0x998) {
        return -1;
    }
    if (ComputeSaveChecksum((unsigned char *)payload, 0x998) !=
        ((CardSaveHeaderTail *)card_save_header->unknown_10)->data_checksum) {
        return -2;
    }
    GAME_GLOBAL(gGameState).settings = payload->settings;
    GAME_GLOBAL(gCardAudioSettings) = payload->audio;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)) = payload->options;
    for (record_index = 0; record_index < 10; record_index++) {
        ((CardGameRecord *)((unsigned char *)&GAME_GLOBAL(gGameState).settings + 0x570))[record_index] = payload->records[record_index];
    }
    for (record_index = 0; record_index < 3; record_index++) {
        ((struct CardGameResult *)GAME_GLOBAL(gGameState).results)[record_index] = payload->results[record_index];
    }
    (*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress) = payload->progress;
    for (record_index = 0; record_index < 3; record_index++) {
        ((struct CardGameEntry *)GAME_GLOBAL(gGameState).entries)[record_index] = payload->entries[record_index];
    }
    return 0;
}

// FUNCTION: SCUS_943.58:0x80019428
int ReadExtraSave(void)
{
    GAME_FRAME(0x80019428, 2)
    CardExtraLoadBlock block;
    GAME_LOCAL(block, 0)
    GameLong events[8];
    GAME_LOCAL(events, 1)
    int result = 0;
    int status;
    int file_descriptor;

    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PSYQ(open)(GAME_GLOBAL(gCardExtraLoadFilename), 1);
            if (file_descriptor >= 0) {
                PSYQ(lseek)(file_descriptor, 0x200, 0);
                if (PSYQ(read)(file_descriptor, &GAME_VAR(block), 0xA80) == 0xA80) {
                    status = ValidateExtraHeader(&GAME_VAR(block).header);
                    if (status >= 0 && (status & 2) != 0) {
                        result = UnpackExtraSave(&GAME_VAR(block).header, &GAME_VAR(block).extra) == 0;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                PSYQ(close)(file_descriptor);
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

// FUNCTION: SCUS_943.58:0x80019530
int ValidateExtraHeader(CardSaveHeader *input_card_save_header)
{
    GAME_FRAME(0x80019530, 0)
    int validation_status = 0;
    unsigned char *signature = GAME_GLOBAL(gCardExtraLoadSignature);
    unsigned char *expected = signature;
    CardSaveHeader *card_save_header = input_card_save_header;
    CardExtraPayload *payload = (CardExtraPayload *)((unsigned char *)card_save_header +
        ((CardSaveHeaderTail *)card_save_header->unknown_10)->unknown_10);

    do {
        if (*(unsigned char *)input_card_save_header != *expected++) {
            return -1;
        }
        input_card_save_header = (CardSaveHeader *)((unsigned char *)input_card_save_header + 1);
    } while ((int)expected < (int)(signature + 8));
    if (ComputeSaveChecksum((unsigned char *)&card_save_header->data_offset, 16) != card_save_header->checksum) {
        return -2;
    }
    if (((CardSaveHeaderTail *)card_save_header->unknown_10)->unknown_10 != 0) {
        validation_status = 0x20000;
        if (ComputeSaveChecksum((unsigned char *)payload, 0xC4) ==
            ((CardSaveHeaderTail *)card_save_header->unknown_10)->unknown_18) {
            validation_status = 2;
        }
    }
    return validation_status;
}

// FUNCTION: SCUS_943.58:0x800195F8
int UnpackExtraSave(CardSaveHeader *card_save_header, CardExtraPayload *payload)
{
    GAME_FRAME(0x800195F8, 0)
    volatile int *selected;
    int row;
    int column;
    int offset;
    int mode;
    unsigned short *destination;
    unsigned short *output;
    volatile unsigned short *source;
    volatile unsigned short *values;
    volatile unsigned short *cursor;

    if (payload->size != 0xC4) {
        return -1;
    }
    if (ComputeSaveChecksum((unsigned char *)payload, 0xC4) !=
        ((CardSaveHeaderTail *)card_save_header->unknown_10)->unknown_18) {
        return -2;
    }
    selected = &GAME_GLOBAL(gGameState).selected_record;
    *selected = payload->selected_record;
    (*(volatile short *)&GAME_GLOBAL(gGameState).options[4]) = ((volatile unsigned short *)payload)[3 + 5];
    (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5]) = ((volatile unsigned short *)payload)[3 + 6];
    (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].rider) = ((volatile unsigned short *)payload)[3 + 0];
    row = 0;
    (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board) = ((volatile unsigned short *)payload)[3 + 1];
    cursor = (volatile unsigned short *)payload;
    (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].variant) = cursor[3 + 2];
    offset = 0;
    (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option) = cursor[3 + 3];
    (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].extra) = cursor[3 + 4];
    values = cursor;
    destination = (unsigned short *)((unsigned char *)selected + 0xA0);
    do {
        column = 0;
        output = destination;
        *(unsigned short *)((unsigned char *)&GAME_GLOBAL(gGameState).courses[0].value + offset) = values[10];
        source = cursor + 18;
        do {
            *output = *source++;
            column++;
            output++;
        } while (column < 10);
        cursor += 10;
        destination += 84;
        offset += 168;
        row++;
        values++;
    } while (row < 8);
    mode = *(short *)&(*(volatile short *)&GAME_GLOBAL(gGameState).options[4]);
    if (mode == 0) {
        mode = 9;
    } else {
        mode = 10;
    }
    GAME_GLOBAL(gGameState).options[7] = mode;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80019748
int WriteGhostSave(unsigned int slot, CardGhostPayload *ghost_payload, unsigned int length)
{
    GAME_FRAME(0x80019748, 2)
    GameLong events[8];
    GAME_LOCAL(events, 0)
    CardGhostFilename filename;
    GAME_LOCAL(filename, 1)
    CardGhostSaveBlock *block;
    unsigned char *payload;
    int result = 0;
    int status;
    int file_descriptor;

    GAME_VAR(filename) = GAME_GLOBAL(gCardGhostFilename);
    if (slot >= 2) {
        return -6;
    }
    GAME_VAR(filename).text[22] = slot + '1';
    block = AllocateFromHeapStart(0x4000);
    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PrepareGhostFile(GAME_VAR(filename).text, block, slot, ghost_payload->title_index);
            if (file_descriptor >= 0) {
                payload = block->payload;
                block->data_offset = 24;
                block->data_size = length;
                CopyGhostData(payload, ghost_payload, length);
                block->data_checksum = ComputeSaveChecksum(payload, length);
                block->checksum = ComputeSaveChecksum((unsigned char *)&block->data_offset, 12);
                PSYQ(lseek)(file_descriptor, 0, 0);
                PSYQ(write)(file_descriptor, block, 0x4000);
                WaitForCardEvent(GAME_VAR(events));
                PSYQ(close)(file_descriptor);
            } else {
                result = -3;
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
    FreeHeapBlock(block);
    return result;
}

// FUNCTION: SCUS_943.58:0x80019920
int PrepareGhostFile(char *filename, CardGhostSaveBlock *block,
                  unsigned int slot, int title_index)
{
    GAME_FRAME(0x80019920, 18)
    CardSaveTitle title;
    GAME_LOCAL(title, 0)
    CardSavePalette palette_0;
    GAME_LOCAL(palette_0, 1)
    CardGhostFrame frame_0;
    GAME_LOCAL(frame_0, 2)
    CardSavePalette palette_1;
    GAME_LOCAL(palette_1, 3)
    CardGhostFrame frame_1;
    GAME_LOCAL(frame_1, 4)
    CardSavePalette palette_2;
    GAME_LOCAL(palette_2, 5)
    CardGhostFrame frame_2;
    GAME_LOCAL(frame_2, 6)
    CardSavePalette palette_3;
    GAME_LOCAL(palette_3, 7)
    CardGhostFrame frame_3;
    GAME_LOCAL(frame_3, 8)
    CardSavePalette palette_4;
    GAME_LOCAL(palette_4, 9)
    CardGhostFrame frame_4;
    GAME_LOCAL(frame_4, 10)
    CardSavePalette palette_5;
    GAME_LOCAL(palette_5, 11)
    CardGhostFrame frame_5;
    GAME_LOCAL(frame_5, 12)
    CardSavePalette palette_6;
    GAME_LOCAL(palette_6, 13)
    CardGhostFrame frame_6;
    GAME_LOCAL(frame_6, 14)
    CardGhostAssetPointers frames;
    GAME_LOCAL(frames, 15)
    CardGhostAssetPointers palettes;
    GAME_LOCAL(palettes, 16)
    CardGhostAssetPointers asset_pointers;
    GAME_LOCAL(asset_pointers, 17)
    int file_descriptor;
    int available = 1;
    unsigned char *output;
    int byte_index;
    unsigned char *expected;
    CardGhostHeader *card_ghost_header;

    GAME_VAR(title) = GAME_GLOBAL(gCardGhostTitle);
    GAME_VAR(palette_0) = GAME_GLOBAL(gCardGhostPalette0);
    GAME_VAR(frame_0) = GAME_GLOBAL(gCardGhostFrame0);
    GAME_VAR(palette_1) = GAME_GLOBAL(gCardGhostPalette1);
    GAME_VAR(frame_1) = GAME_GLOBAL(gCardGhostFrame1);
    GAME_VAR(palette_2) = GAME_GLOBAL(gCardGhostPalette2);
    GAME_VAR(frame_2) = GAME_GLOBAL(gCardGhostFrame2);
    GAME_VAR(palette_3) = GAME_GLOBAL(gCardGhostPalette3);
    GAME_VAR(frame_3) = GAME_GLOBAL(gCardGhostFrame3);
    GAME_VAR(palette_4) = GAME_GLOBAL(gCardGhostPalette4);
    GAME_VAR(frame_4) = GAME_GLOBAL(gCardGhostFrame4);
    GAME_VAR(palette_5) = GAME_GLOBAL(gCardGhostPalette5);
    GAME_VAR(frame_5) = GAME_GLOBAL(gCardGhostFrame5);
    GAME_VAR(palette_6) = GAME_GLOBAL(gCardGhostPalette6);
    GAME_VAR(frame_6) = GAME_GLOBAL(gCardGhostFrame6);
    GAME_VAR(palettes).entries[0] = GAME_VAR(frame_0).bytes;
    GAME_VAR(palettes).entries[1] = GAME_VAR(frame_1).bytes;
    GAME_VAR(palettes).entries[2] = GAME_VAR(frame_2).bytes;
    GAME_VAR(palettes).entries[3] = GAME_VAR(frame_3).bytes;
    GAME_VAR(palettes).entries[4] = GAME_VAR(frame_4).bytes;
    GAME_VAR(palettes).entries[5] = GAME_VAR(frame_5).bytes;
    GAME_VAR(palettes).entries[6] = GAME_VAR(frame_6).bytes;
    GAME_VAR(frames) = GAME_VAR(palettes);
    GAME_VAR(asset_pointers).entries[0] = GAME_VAR(palette_0).bytes;
    GAME_VAR(asset_pointers).entries[1] = GAME_VAR(palette_1).bytes;
    GAME_VAR(asset_pointers).entries[2] = GAME_VAR(palette_2).bytes;
    GAME_VAR(asset_pointers).entries[3] = GAME_VAR(palette_3).bytes;
    GAME_VAR(asset_pointers).entries[4] = GAME_VAR(palette_4).bytes;
    GAME_VAR(asset_pointers).entries[5] = GAME_VAR(palette_5).bytes;
    GAME_VAR(asset_pointers).entries[6] = GAME_VAR(palette_6).bytes;
    GAME_VAR(palettes) = GAME_VAR(asset_pointers);
    GAME_VAR(title).text[59] = slot + 'P';
    file_descriptor = PSYQ(open)(filename, 1);
    if (file_descriptor < 0) {
        file_descriptor = PSYQ(open)(filename, 0x20200);
        if (file_descriptor < 0) {
            goto unavailable;
        }
    }
    PSYQ(close)(file_descriptor);
    goto opened;
unavailable:
    available = 0;
opened:
    if (available) {
        file_descriptor = PSYQ(open)(filename, 0x8002);
    }
    for (byte_index = 0x1FFF; byte_index >= 0; byte_index--) {
        ((unsigned char *)block)[byte_index] = 0;
    }
    BuildCardHeader((unsigned char *)block, 2, 1, GAME_LOAD(GAME_VAR(palettes).entries[title_index]),
                  GAME_LOAD(GAME_VAR(frames).entries[title_index]), GAME_VAR(title).text);
    card_ghost_header = (CardGhostHeader *)block->signature;
    output = card_ghost_header->signature;
    expected = GAME_GLOBAL(gCardGhostSignature);
    do {
        *output = *expected;
        output++;
        expected++;
    } while ((int)output < (int)(card_ghost_header->signature + 8));
    card_ghost_header->data_offset = 0;
    card_ghost_header->data_size = 0;
    card_ghost_header->data_checksum = 0;
    return file_descriptor;
}

// FUNCTION: SCUS_943.58:0x8001A3DC
void CopyGhostData(void *destination, void *source, unsigned int length)
{
    GAME_FRAME(0x8001A3DC, 0)
    unsigned char scratch[8];
    unsigned char *output = destination;
    unsigned char *input = source;
    unsigned int copied = 0;
    unsigned char source_byte;

    if (length != 0) {
        do {
            source_byte = *input;
            input++;
            copied++;
            *output = source_byte;
            output++;
        } while (copied < length);
    }
}

// FUNCTION: SCUS_943.58:0x8001A410
unsigned short ScanGhostSlots(unsigned int *slot_summaries)
{
    GAME_FRAME(0x8001A410, 1)
    int status;
    int slot;
    unsigned short result;
    GameLong events[8];
    GAME_LOCAL(events, 0)

    result = 0;

    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            for (slot = 0; slot < 2; slot++) {
                if (ReadGhostSlotInfo(slot, slot_summaries + slot * 4) == 0) {
                    result |= 1 << slot;
                }
            }
        } else {
            result = 0xFFFA;
            if (status == 1) {
                result = 0xFFFE;
            }
        }
    } else {
        result = 0xFFFF;
    }
    CloseCardEvents(GAME_VAR(events));
    return result & 0xFFFF;
}

// FUNCTION: SCUS_943.58:0x8001A4D4
int ReadGhostSlotInfo(int slot, unsigned int *slot_summary)
{
    GAME_FRAME(0x8001A4D4, 2)
    CardGhostReadWindow block;
    GAME_LOCAL(block, 0)
    CardGhostFilename filename;
    GAME_LOCAL(filename, 1)
    int result;
    int file_descriptor;

    GAME_VAR(filename) = GAME_GLOBAL(gCardGhostReadFilename);
    result = -1;
    GAME_VAR(filename).text[22] = slot + '1';
    file_descriptor = PSYQ(open)(GAME_VAR(filename).text, 1);
    if (file_descriptor >= 0) {
        PSYQ(lseek)(file_descriptor, 0x100, 0);
        if (PSYQ(read)(file_descriptor, &GAME_VAR(block), 0x80) == 0x80) {
            if (ValidateGhostSave(&GAME_VAR(block).header, 0) == 0) {
                result = 0;
                *(CardGhostSummary *)slot_summary = *(CardGhostSummary *)
                    ((unsigned char *)&GAME_VAR(block) + GAME_VAR(block).header.data_offset);
            }
        }
        PSYQ(close)(file_descriptor);
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001A6B8
int ReadGhostSave(int slot, unsigned char *destination)
{
    GAME_FRAME(0x8001A6B8, 2)
    CardGhostFilename filename;
    GAME_LOCAL(filename, 0)
    GameLong events[8];
    GAME_LOCAL(events, 1)
    CardGhostHeader *block;
    int status;
    int result;
    int file_descriptor;

    GAME_VAR(filename) = GAME_GLOBAL(gCardGhostReadFilename);
    block = AllocateFromHeapStart(0x3F00);
    OpenCardEvents(GAME_VAR(events));
    GAME_VAR(filename).text[22] = slot + '1';
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PSYQ(open)(GAME_VAR(filename).text, 1);
            if (file_descriptor >= 0) {
                PSYQ(lseek)(file_descriptor, 0x100, 0);
                if (PSYQ(read)(file_descriptor, block, 0x3F00) == 0x3F00) {
                    status = card_ghost_read_validate(block);
                    if (status == 0) {
                        unsigned int byte_index = 0;
                        CardGhostHeader *card_ghost_header = block;
                        unsigned char *source = (unsigned char *)card_ghost_header + card_ghost_header->data_offset;
                        while (byte_index < card_ghost_header->data_size) {
                            *destination = *source;
                            source++;
                            byte_index++;
                            destination++;
                        }
                        result = 1;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                PSYQ(close)(file_descriptor);
            } else {
                result = -6;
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

// FUNCTION: SCUS_943.58:0x8001A900
int WriteBoardSave(unsigned int slot, short selected_record,
                  unsigned short *values, unsigned char *board_pixels)
{
    GAME_FRAME(0x8001A900, 2)
    GameLong events[8];
    GAME_LOCAL(events, 0)
    CardGhostFilename filename;
    GAME_LOCAL(filename, 1)
    CardBoardSaveBlock *block;
    int result;
    int status;
    int file_descriptor;

    GAME_VAR(filename) = GAME_GLOBAL(gCardBoardFilename);
    if (slot >= 7) {
        return -6;
    }
    GAME_VAR(filename).text[22] = slot + '1';
    block = AllocateFromHeapStart(0x4000);
    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PrepareBoardFile(GAME_VAR(filename).text, block, slot);
            if (file_descriptor >= 0) {
                block->record.selected_record = selected_record;
                PackBoardRecord(&block->record, values, board_pixels);
                block->record.checksum = ComputeSaveChecksum(
                    (unsigned char *)block->record.values, 0x2200);
                PSYQ(lseek)(file_descriptor, 0, 0);
                PSYQ(write)(file_descriptor, block, 0x4000);
                result = -(unsigned int)(WaitForCardEvent(GAME_VAR(events)) > 0) & -6;
                PSYQ(close)(file_descriptor);
            } else {
                result = -3;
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
    FreeHeapBlock(block);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001AAD0
int PrepareBoardFile(char *filename, CardBoardSaveBlock *block, unsigned int slot)
{
    GAME_FRAME(0x8001AAD0, 3)
    CardSaveTitle title;
    GAME_LOCAL(title, 0)
    CardSavePalette palette;
    GAME_LOCAL(palette, 1)
    CardSaveFrames frames;
    GAME_LOCAL(frames, 2)
    int file_descriptor;
    int available = 1;
    unsigned char *output;
    unsigned char *expected;
    CardBoardRecord *card_board_record;
    unsigned char *end;
    unsigned char *clear_cursor;

    GAME_VAR(title) = GAME_GLOBAL(gCardBoardTitle);
    GAME_VAR(palette) = GAME_GLOBAL(gCardBoardPalette);
    GAME_VAR(frames) = GAME_GLOBAL(gCardBoardFrames);
    if ((int)slot > 0) {
        GAME_VAR(title).text[62] = 0x82;
        GAME_VAR(title).text[63] = slot + 'P';
    }
    file_descriptor = PSYQ(open)(filename, 1);
    if (file_descriptor < 0) {
        file_descriptor = PSYQ(open)(filename, 0x20200);
        if (file_descriptor < 0) {
            goto unavailable;
        }
    }
    PSYQ(close)(file_descriptor);
    goto opened;
unavailable:
    available = 0;
opened:
    if (available) {
        file_descriptor = PSYQ(open)(filename, 0x8002);
    }
    clear_cursor = (unsigned char *)block;
    end = (unsigned char *)block + 0x2280;
    do {
        *clear_cursor = 0;
        clear_cursor++;
    } while (clear_cursor < end);
    BuildCardHeader((unsigned char *)block, 2, 1, GAME_VAR(palette).bytes, GAME_VAR(frames).bytes, GAME_VAR(title).text);
    card_board_record = &block->record;
    output = card_board_record->signature;
    expected = GAME_GLOBAL(gCardBoardSignature);
    do {
        *output = *expected;
        output++;
        expected++;
    } while ((int)output < (int)(card_board_record->signature + 8));
    card_board_record->selected_record = 0;
    card_board_record->checksum = 0;
    return file_descriptor;
}

// FUNCTION: SCUS_943.58:0x8001ADC8
void PackBoardRecord(CardBoardRecord *card_board_record, unsigned short *values, unsigned char *board_pixels)
{
    GAME_FRAME(0x8001ADC8, 0)
    int element_index;

    for (element_index = 0; element_index < 256; element_index++) {
        card_board_record->values[element_index] = values[element_index];
    }
    for (element_index = 0; element_index < 8192; element_index++) {
        card_board_record->data[element_index] = board_pixels[element_index];
    }
}

// FUNCTION: SCUS_943.58:0x8001AE14
unsigned int ScanBoardSlots(short *results)
{
    GAME_FRAME(0x8001AE14, 1)
    int selected_record;
    int status;
    unsigned int slot;
    int result;
    GameLong events[8];
    GAME_LOCAL(events, 0)

    result = 0;
    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            for (slot = 0; (int)slot < 7; slot++) {
                selected_record = (short)ReadSelectedBoardIndex(slot);
                if (selected_record >= 0) {
                    result |= 1 << slot;
                }
                results[slot] = selected_record;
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

// FUNCTION: SCUS_943.58:0x8001AFD0
int ReadBoardSave(int slot, unsigned short *values, unsigned char *board_pixels)
{
    GAME_FRAME(0x8001AFD0, 2)
    GameLong events[8];
    GAME_LOCAL(events, 0)
    CardGhostFilename filename;
    GAME_LOCAL(filename, 1)
    CardBoardRecord *card_board_record;
    int status;
    int result;
    int file_descriptor;
    int element_index;

    GAME_VAR(filename) = GAME_GLOBAL(gCardBoardReadFilename);
    card_board_record = AllocateFromHeapStart(0x4000);
    GAME_VAR(filename).text[22] = slot + '1';
    OpenCardEvents(GAME_VAR(events));
    status = QueryCardStatus(GAME_VAR(events));
    if (status >= 0) {
        status = LoadCardDirectory(GAME_VAR(events));
        if (status == 0) {
            file_descriptor = PSYQ(open)(GAME_VAR(filename).text, 1);
            if (file_descriptor >= 0) {
                PSYQ(lseek)(file_descriptor, 0x200, 0);
                if (PSYQ(read)(file_descriptor, card_board_record, 0x2280) == 0x2280) {
                    if (ValidateBoardRecord(card_board_record) == 0) {
                        CardBoardRecord *source_card_board_record = card_board_record;
                        result = source_card_board_record->selected_record;
                        for (element_index = 0; element_index < 256; element_index++) {
                            values[element_index] = source_card_board_record->values[element_index];
                        }
                        for (element_index = 0; element_index < 8192; element_index++) {
                            board_pixels[element_index] = source_card_board_record->data[element_index];
                        }
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                PSYQ(close)(file_descriptor);
            } else {
                result = -5;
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

// FUNCTION: SCUS_943.58:0x8001B1AC
int ValidateBoardRecord(CardBoardRecord *card_board_record)
{
    GAME_FRAME(0x8001B1AC, 0)
    unsigned char *expected = GAME_GLOBAL(gCardBoardReadSignature);
    CardBoardRecord *header = card_board_record;

    do {
        if (*(unsigned char *)card_board_record != *expected) {
            return -1;
        }
        expected++;
        card_board_record = (CardBoardRecord *)((unsigned char *)card_board_record + 1);
    } while ((int)expected < (int)(GAME_GLOBAL(gCardBoardReadSignature) + 8));
    return -(unsigned int)(ComputeSaveChecksum((unsigned char *)header->values, 0x2200) !=
                            header->checksum) & -2;
}

// FUNCTION: SCUS_943.58:0x8001B228
void InitializeControllers(void)
{
    GAME_FRAME(0x8001B228, 0)
    int byte_index = 0;

    do {
        GAME_GLOBAL(gPadSendBuffers)[0][byte_index] = 0;
        GAME_GLOBAL(gPadSendBuffers)[1][byte_index] = 0;
        byte_index++;
    } while (byte_index < 34);
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[0] = (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[1] = 128;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[2] = (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[6] = 24;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[3] = (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[7] = 96;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[8] = (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[4] = (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[5] = 128;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[9] = 8;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[10] = 100;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[11] = 8;
    (*(CardGameSettings *)&GAME_GLOBAL(gPadCalibration)).values[12] = 200;
    PSYQ(InitPAD)(GAME_GLOBAL(gPadReceiveBuffers)[0], 34, GAME_GLOBAL(gPadReceiveBuffers)[1], 34);
    PSYQ(SendPAD)(GAME_GLOBAL(gPadSendBuffers)[0], 34, GAME_GLOBAL(gPadSendBuffers)[1], 34);
    PSYQ(StartPAD)();
}

// FUNCTION: SCUS_943.58:0x8001B320
unsigned int ReadController(int port, unsigned char *controller_state)
{
    GAME_FRAME(0x8001B320, 0)
    unsigned int buttons;
    unsigned int original;

    if (GAME_GLOBAL(gPadReceiveBuffers)[port][0] == 0) {
        if (controller_state != 0)
            controller_state[4] = GAME_GLOBAL(gPadReceiveBuffers)[port][1];
        if (GAME_GLOBAL(gPadReceiveBuffers)[port][1] == 0x41 ||
            GAME_GLOBAL(gPadReceiveBuffers)[port][1] == 0x53 ||
            GAME_GLOBAL(gPadReceiveBuffers)[port][1] == 0x73) {
            buttons = ~(GAME_GLOBAL(gPadReceiveBuffers)[port][2] << 8 |
                        GAME_GLOBAL(gPadReceiveBuffers)[port][3]) & 0xffff;
        } else {
            buttons = 0;
        }
        switch (GAME_GLOBAL(gPadReceiveBuffers)[port][1]) {
        case 0x53:
            original = buttons;
            if (controller_state != 0) {
                controller_state[0] = GAME_GLOBAL(gPadReceiveBuffers)[port][4];
                controller_state[1] = GAME_GLOBAL(gPadReceiveBuffers)[port][5];
                controller_state[2] = GAME_GLOBAL(gPadReceiveBuffers)[port][6];
                controller_state[3] = GAME_GLOBAL(gPadReceiveBuffers)[port][7];
            }
            buttons &= 0xff61;
            buttons |= (original & 4) << 5;
            buttons |= (original & 10) << 1;
            buttons |= (original & 0x10) >> 1;
            original &= 0x80;
            original >>= 6;
            buttons |= original;
            break;
        case 0x73:
            if (controller_state != 0) {
                controller_state[0] = GAME_GLOBAL(gPadReceiveBuffers)[port][4];
                controller_state[1] = GAME_GLOBAL(gPadReceiveBuffers)[port][5];
                controller_state[2] = GAME_GLOBAL(gPadReceiveBuffers)[port][6];
                controller_state[3] = GAME_GLOBAL(gPadReceiveBuffers)[port][7];
            }
            break;
        case 0x12:
            if (controller_state != 0) {
                controller_state[0] = GAME_GLOBAL(gPadReceiveBuffers)[port][4];
                controller_state[1] = GAME_GLOBAL(gPadReceiveBuffers)[port][5];
                controller_state[2] = ~GAME_GLOBAL(gPadReceiveBuffers)[port][2];
                controller_state[3] = ~GAME_GLOBAL(gPadReceiveBuffers)[port][3];
                buttons &= ~3;
            }
            break;
        case 0x41:
        default:
            if (controller_state != 0) {
                controller_state[0] = 0;
                controller_state[1] = 0;
                controller_state[2] = 0;
                controller_state[3] = 0;
            }
            break;
        }
    } else {
        buttons = 0xffff0000;
        if (controller_state != 0) {
            controller_state[0] = 0;
            controller_state[1] = 0;
            controller_state[2] = 0;
            controller_state[3] = 0;
            controller_state[4] = 0;
        }
    }
    return buttons;
}

// FUNCTION: SCUS_943.58:0x8001B5B4
int SetRumbleTimer(int port, int countdown)
{
    GAME_FRAME(0x8001B5B4, 0)
    int previous;

    previous = (GAME_GLOBAL(gRumbleTimers))[port];
    (GAME_GLOBAL(gRumbleTimers))[port] = countdown;
    return previous;
}

// FUNCTION: SCUS_943.58:0x8001B9A4
void InitializeSerialLink(void)
{
    GAME_FRAME(0x8001B9A4, 0)
    GAME_GLOBAL(gSerialReadHandle) = -1;
    GAME_GLOBAL(gSerialWriteHandle) = -1;
    GAME_GLOBAL(gSerialReadTimeout) = 500000;
    GAME_GLOBAL(gSerialWriteTimeout) = 500000;
    PSYQ(AddCOMB)();
    PSYQ(EnterCriticalSection)();
    GAME_GLOBAL(gSerialReadHandle) = PSYQ(open)(GAME_GLOBAL(gSioFilename), 1);
    GAME_GLOBAL(gSerialWriteHandle) = PSYQ(open)(GAME_GLOBAL(gSioFilename), 2);
    PSYQ(ExitCriticalSection)();
    PSYQ(_comb_control)(1, 3, 0x1FA400);
    PSYQ(_comb_control)(1, 4, 8);
    PSYQ(_comb_control)(4, 0, (GameControlArg)HandleSerialEvent);
    ResetSerialConnection();
}

// FUNCTION: SCUS_943.58:0x8001BAFC
unsigned char ExchangeSerialBlock(unsigned char length, unsigned char *transfer_buffer, unsigned char status)
{
    GAME_FRAME(0x8001BAFC, 0)
    unsigned char result = 0;
    unsigned char *send;
    unsigned char *destination;
    unsigned char *input;
    unsigned char *source;
    unsigned char *status_byte;
    int byte_index;

    if (GAME_GLOBAL(gSerialLinkState) >= 3)
        goto inactive;
    if (GAME_GLOBAL(gSerialLinkState) <= 0)
        goto inactive;
    {
        input = transfer_buffer;
        send = GAME_GLOBAL(gSerialSendBuffer);
        do {
            if ((int)send < (int)(GAME_GLOBAL(gSerialSendBuffer) + length))
                *send = *input;
            else
                *send = 0;
            send++;
            input++;
        } while ((int)send < (int)(GAME_GLOBAL(gSerialSendBuffer) + 8));
        status_byte = &GAME_GLOBAL(gSerialSendStatus);
        *status_byte = status;
        GAME_GLOBAL(gSerialReadTimeout) = 500000;
        GAME_GLOBAL(gSerialWriteTimeout) = 500000;
        if (GAME_GLOBAL(gSerialLinkState) == 1) {
            PSYQ(write)(GAME_GLOBAL(gSerialWriteHandle), status_byte - 7, 8);
            if (GAME_GLOBAL(gSerialLinkState) != -1)
                PSYQ(read)(GAME_GLOBAL(gSerialReadHandle), GAME_GLOBAL(gSerialReceiveBuffer), 8);
        } else {
            PSYQ(read)(GAME_GLOBAL(gSerialReadHandle), GAME_GLOBAL(gSerialReceiveBuffer), 8);
            if (GAME_GLOBAL(gSerialLinkState) != -1)
                PSYQ(write)(GAME_GLOBAL(gSerialWriteHandle), status_byte - 7, 8);
        }
        for (byte_index = 0; byte_index < length; byte_index++)
            transfer_buffer[byte_index] = GAME_GLOBAL(gSerialReceiveBuffer)[byte_index];
        result = GAME_GLOBAL(gSerialReceiveStatus);
        goto done;
    }
inactive:
    {
        if (length != 0) {
            source = transfer_buffer;
            destination = GAME_LOAD((unsigned char *)(length + (int)transfer_buffer));
            do {
                *source++ = 0;
            } while ((int)source < (int)destination);
        }
    }
done:
    return result;
}

// FUNCTION: SCUS_943.58:0x8001BCB4
unsigned char ExchangeSerialByte(int countdown, unsigned char transfer_byte)
{
    GAME_FRAME(0x8001BCB4, 0)
    int byte_index;
    unsigned char *cursor;
    unsigned char *status_byte;

    if (countdown < 0)
        countdown = 5000000;
    byte_index = 7;
    cursor = &GAME_GLOBAL(gSerialSendStatus);
    do {
        *cursor = transfer_byte;
        byte_index--;
        cursor--;
    } while (byte_index >= 0);
    status_byte = &GAME_GLOBAL(gSerialSendStatus);
    *status_byte = 0xdd;
    GAME_GLOBAL(gSerialReadTimeout) = countdown;
    GAME_GLOBAL(gSerialWriteTimeout) = countdown;
    if (GAME_GLOBAL(gSerialLinkState) >= 3)
        goto inactive;
    if (GAME_GLOBAL(gSerialLinkState) <= 0)
        goto inactive;
    if (GAME_GLOBAL(gSerialLinkState) == 1) {
        PSYQ(write)(GAME_GLOBAL(gSerialWriteHandle), status_byte - 7, 8);
        if (GAME_GLOBAL(gSerialLinkState) != -1)
            PSYQ(read)(GAME_GLOBAL(gSerialReadHandle), GAME_GLOBAL(gSerialReceiveBuffer), 8);
    } else {
        PSYQ(read)(GAME_GLOBAL(gSerialReadHandle), GAME_GLOBAL(gSerialReceiveBuffer), 8);
        if (GAME_GLOBAL(gSerialLinkState) != -1)
            PSYQ(write)(GAME_GLOBAL(gSerialWriteHandle), status_byte - 7, 8);
    }
    transfer_byte = GAME_GLOBAL(gSerialReceiveBuffer)[0];
    goto done;
inactive:
    transfer_byte = 0;
done:
    return transfer_byte;
}

// FUNCTION: SCUS_943.58:0x8001BF08
void ResetSerialConnection(void)
{
    GAME_FRAME(0x8001BF08, 0)
    GAME_GLOBAL(gSerialLinkState) = 0;
    PSYQ(_comb_control)(2, 0, 0);
    PSYQ(_comb_control)(1, 1, 3);
}

// FUNCTION: SCUS_943.58:0x8001BF48
int WaitForSerialConnection(int countdown)
{
    GAME_FRAME(0x8001BF48, 0)
    int result = -1;
    int remaining = countdown;

    while (remaining > 0) {
        if ((PSYQ(_comb_control)(0, 0, 0) & 0x180) == 0x80) {
            PSYQ(_comb_control)(1, 1, 0);
            PSYQ(_comb_control)(1, 1, 0);
            PSYQ(_comb_control)(5, 0, 0);
            PSYQ(SetDispMask)(1);
            PSYQ(VSync)(0);
            GAME_GLOBAL(gSerialLinkState) = 1;
            result = 0;
            break;
        }
        remaining--;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001BFFC
int SynchronizeSerialLink(void)
{
    GAME_FRAME(0x8001BFFC, 0)
    unsigned int status;

    do {
        status = PSYQ(_comb_control)(0, 0, 0);
    } while ((status & 0x100) != 0);
    PSYQ(_comb_control)(1, 1, 0);
    PSYQ(_comb_control)(5, 0, 0);
    PSYQ(SetDispMask)(1);
    PSYQ(VSync)(0);
    GAME_GLOBAL(gSerialLinkState) = 2;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001C068
int HandleSerialEvent(int event)
{
    GAME_FRAME(0x8001C068, 0)
    int keep_going = 1;

    if (event == 1) {
        if (--GAME_GLOBAL(gSerialReadTimeout) == 0) {
            GAME_GLOBAL(gSerialLinkState) = -1;
            keep_going = 0;
        }
    } else if (event == 2) {
        if (--GAME_GLOBAL(gSerialWriteTimeout) == 0) {
            GAME_GLOBAL(gSerialLinkState) = -1;
            keep_going = 0;
        }
    }
    return keep_going;
}

// FUNCTION: SCUS_943.58:0x8001C0D4
void ClearLoadState(unsigned int *words)
{
    GAME_FRAME(0x8001C0D4, 0)
    int remaining = 15;

    words += 15;
    do {
        *words = 0;
        remaining--;
        words--;
    } while (remaining >= 0);
}

// FUNCTION: SCUS_943.58:0x8001C0F4
int InitializeBootState(int *load_state, int enabled)
{
    GAME_FRAME(0x8001C0F4, 0)
    int remaining = 15;
    int *cursor = load_state + 15;

    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    load_state[0] = 0;
    load_state[1] = 0;
    if (enabled != 0) {
        load_state[2] = -1;
    } else {
        load_state[2] = 0;
    }
    return 3;
}

// FUNCTION: SCUS_943.58:0x8001C130
int QueueFileSet(FileLoadState *file_load_state, short load_mode)
{
    GAME_FRAME(0x8001C130, 0)
    int remaining = 15;
    unsigned int *cursor = (unsigned int *)file_load_state + 15;

    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    file_load_state->active = 1;
    QueueDiscRead(0x5B, 0, 0, 0x104);
    QueueDiscRead(0x5C, 0, (int)&file_load_state->file_5c, 1);
    QueueDiscRead(0x13, 0, (int)&file_load_state->file_13, 1);
    QueueDiscRead(0x14, 0, (int)&file_load_state->file_14, 1);
    file_load_state->mode = load_mode;
    QueueDiscRead(0x17, 0, (int)&file_load_state->file_17, 1);
    QueueDiscRead(0x18, 0, (int)&file_load_state->file_18, 1);
    return 6;
}

// FUNCTION: SCUS_943.58:0x8001C208
int QueueModeAssets(ModeAssetLoadState *mode_asset_load_state, short selection)
{
    GAME_FRAME(0x8001C208, 1)
    ModeAssetFileIndices file_indices;
    GAME_LOCAL(file_indices, 0)
    int remaining;
    unsigned int *cursor;
    int file_index;
    int *mode;

    GAME_VAR(file_indices) = GAME_GLOBAL(gModeAssetFileIndices);
    remaining = 15;
    cursor = (unsigned int *)mode_asset_load_state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    mode_asset_load_state->active = 2;
    mode_asset_load_state->flags = 0x4000;
    mode = &GAME_GLOBAL(gGameState).mode;
    if (*mode == 0) {
        GAME_GLOBAL(gGameState).selection = GAME_GLOBAL(gGameState).selected_record;
    }
    QueueDiscRead(0x5D, 0, 0, 0x104);
    file_index = 0x5E;
    if (GAME_GLOBAL(gGameState).options[3] != 0 && *mode != 0) {
        file_index = 0x5F;
    }
    QueueDiscRead(file_index, 0, (int)&mode_asset_load_state->base_asset, 1);
    switch (GAME_GLOBAL(gGameState).mode) {
    case 0:
        QueueDiscRead(GAME_VAR(file_indices).entries[GAME_GLOBAL(gGameState).selection], 0, (int)&mode_asset_load_state->mode_asset, 1);
        goto done;
    case 2:
    case 3:
    case 4:
        file_index = 0x60;
        break;
    case 7:
        file_index = 0x62;
        break;
    case 8:
        file_index = 0x63;
        break;
    case 5:
        file_index = 0x61;
        break;
    default:
        goto done;
    }
    QueueDiscRead(file_index, 0, (int)&mode_asset_load_state->mode_asset, 1);
done:
    mode_asset_load_state->selection = selection;
    return 6;
}

// FUNCTION: SCUS_943.58:0x8001C3C4
int QueueSelectedAssets(AssetLoadState *asset_load_state, short *selection)
{
    GAME_FRAME(0x8001C3C4, 1)
    AssetFileIndices tables[4];
    GAME_LOCAL(tables, 0)
    int remaining;
    unsigned int *cursor;

    GAME_VAR(tables)[0] = GAME_GLOBAL(gAssetFileIndices0);
    GAME_VAR(tables)[1] = GAME_GLOBAL(gAssetFileIndices1);
    GAME_VAR(tables)[2] = GAME_GLOBAL(gAssetFileIndices2);
    GAME_VAR(tables)[3] = GAME_GLOBAL(gAssetFileIndices3);
    remaining = 15;
    cursor = (unsigned int *)asset_load_state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    asset_load_state->active = 13;
    QueueDiscRead(0x6E, 0, 0, 0x104);
    QueueDiscRead(0x6F, 0, (int)&asset_load_state->assets[0], 1);
    QueueDiscRead(GAME_VAR(tables)[0].entries[*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].rider)], 0, (int)&asset_load_state->assets[1], 1);
    QueueDiscRead(GAME_VAR(tables)[1].entries[selection[0]], 0, (int)&asset_load_state->assets[2], 1);
    QueueDiscRead(GAME_VAR(tables)[2].entries[selection[1]], 0, (int)&asset_load_state->assets[3], 1);
    QueueDiscRead(GAME_VAR(tables)[3].entries[selection[2]], 0, (int)&asset_load_state->assets[4], 1);
    QueueDiscRead(0x3E, 0, (int)&asset_load_state->assets[5], 1);
    QueueDiscRead(0x3F, 0, (int)&asset_load_state->assets[6], 1);
    return 6;
}

// FUNCTION: SCUS_943.58:0x8001C628
int QueueFile56(File56LoadState *file56_load_state)
{
    GAME_FRAME(0x8001C628, 0)
    int remaining = 15;
    unsigned int *cursor = (unsigned int *)file56_load_state + 15;

    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    file56_load_state->active = 3;
    file56_load_state->unknown_04 = 0;
    QueueDiscRead(0x56, 0, (int)&file56_load_state->file_56, 1);
    return 3;
}

// FUNCTION: SCUS_943.58:0x8001C67C
GAME_RESULT(int) InitializeCourseSelection(unsigned int *load_state, int load_mode)
{
    GAME_FRAME(0x8001C67C, 0)
    int remaining;
    unsigned int *cursor;

    if (GAME_GLOBAL(gGameState).mode == 6) {
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].rider) = 0;
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board) = 0;
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].variant) = 0;
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option) = 0;
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].extra) = 0;
    }
    remaining = 15;
    cursor = load_state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    GAME_RETURN PrepareCourseLoad(load_state, load_mode);
}

// FUNCTION: SCUS_943.58:0x8001C6EC
int PrepareCourseLoad(unsigned int *load_state, int load_mode)
{
    GAME_FRAME(0x8001C6EC, 1)
    short indices[16];
    GAME_LOCAL(indices, 0)
    short *selection = (short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].rider);
    int *selected = (int *)(selection + 40);
    int result;
    int alternate;
    int status_flag;
    CourseProgressRecord *progress;
    int count;
    unsigned short initial;
    int player_index;
    int sum;
    short *record;
    short *cursor;
    short *limit_base;
    short *limits;
    short *thresholds;

    *(ModeAssetFileIndices *)GAME_VAR(indices) = GAME_GLOBAL(gCourseSelectionIndices);
    result = 6;
    status_flag = *(short *)&(*(volatile short *)&GAME_GLOBAL(gGameState).options[4]);
    initial = *selected;
    *(int *)&((CourseLoadState *)load_state)->unknown_00[1] = 4;
    alternate = (unsigned int)status_flag > 0;
    switch (GAME_GLOBAL(gGameState).mode) {
    case 0:
        selected[1] = 0;

        sum = 0;
        do {
            progress = (CourseProgressRecord *)&GAME_GLOBAL(gGameState).courses[0].value + sum;
            player_index = 0;

            progress->selection = selection[1];

            do {
                progress->player_index[player_index] = -1;
                ((CoursePlayerProgress *)progress)[player_index].flag_06 = 0;
                ((CoursePlayerProgress *)progress)[player_index].flag_28 = 0;

                player_index++;
                progress->unknown_8e = 0;
                progress->unknown_90 = 0;
            } while (player_index < 2);
            if (*selected == 0) {
                selected[2] = 7;
                for (player_index = 9; player_index >= 0; player_index--)
                    progress->history[player_index] = -1;
            }
            sum++;

        } while (sum < 8);
        player_index = GAME_VAR(indices)[*selected] + 10;
        switch (*selected) {
        case 1: selection[10] = 16; break;
        case 6: selection[10] = 17; break;
        default: selection[10] = player_index; break;
        }
        LoadCourseAssets((CourseLoadState *)load_state, selection, *selected, load_mode);
        result = 7;
        selection[10] = player_index;
        ((CourseLoadState *)load_state)->unknown_00[0] = 5;
        ((CourseLoadState *)load_state)->unknown_00[1] = 0x6ba70;
        break;
    case 1:
        selection[10] = initial;
        LoadCourseAssets((CourseLoadState *)load_state, selection, *selected, load_mode);
        result = 7;
        ((CourseLoadState *)load_state)->unknown_00[0] = 6;
        ((CourseLoadState *)load_state)->unknown_00[1] = 0x5ca70;
        break;
    case 5:
        QueueCourseVariantAssets((CourseLoadState *)load_state, selection, selection[10]);
        ((CourseLoadState *)load_state)->unknown_00[0] = 9;
        ((CourseLoadState *)load_state)->unknown_00[1] = 0x4000;
        break;
    case 6:
        QueueCourseVariantAssets((CourseLoadState *)load_state, selection, selection[10]);
        ((CourseLoadState *)load_state)->unknown_00[0] = 10;
        ((CourseLoadState *)load_state)->unknown_00[1] = 0x4000;
        break;
    case 7:
        QueueCourseVariantAssets((CourseLoadState *)load_state, selection, selection[10]);
        ((CourseLoadState *)load_state)->unknown_00[0] = 11;
        ((CourseLoadState *)load_state)->unknown_00[1] = 0xbe00;
        break;
    case 8:
        QueueCourseVariantAssets((CourseLoadState *)load_state, selection, selection[10]);
        ((CourseLoadState *)load_state)->unknown_00[0] = 12;
        ((CourseLoadState *)load_state)->unknown_00[1] = 0x4000;
        break;
    case 4:
        ((unsigned int *)load_state)[11] = 0;
        QueueCourseAssets((CourseLoadState *)load_state, selection);
        if ((unsigned int)(GAME_GLOBAL(gSerialLinkState) - 1) < 2) {
            ((CourseLoadState *)load_state)->unknown_00[0] = 8;
        } else {
            *(int *)(selection + 12) = 2;
            ((CourseLoadState *)load_state)->unknown_00[0] = 7;
        }
        ((CourseLoadState *)load_state)->unknown_00[1] = 0x4000;
        break;
    case 3:
        ((unsigned int *)load_state)[11] = 0;
        QueueCourseAssets((CourseLoadState *)load_state, selection);
        ((CourseLoadState *)load_state)->unknown_00[0] = 4;
        ((CourseLoadState *)load_state)->unknown_00[1] = 0xbe00;
        break;
    default:
        ((CourseLoadState *)load_state)->unknown_00[1] = 0x4000;
        ((CourseLoadState *)load_state)->unknown_00[0] = 7;
        ((unsigned int *)load_state)[11] = load_mode;
        player_index = ResolveSelectionRecord(GAME_LOAD((SelectionRecord *)(0x801f1e00 - ((CourseLoadState *)load_state)->unknown_00[1])));
        switch (load_mode) {
        case 1:
            *(SelectionSettings *)selection = *(SelectionSettings *)(selection + 5);
            selection[10] = player_index;
            break;
        case 2:
            ((unsigned int *)load_state)[11] = ~CycleSelectionRecord();
            *(SelectionSettings *)(selection + 5) = *(SelectionSettings *)selection;
            break;
        }
        QueueCourseAssets((CourseLoadState *)load_state, selection);
        break;
    }
    if (((CourseLoadState *)load_state)->unknown_00[0] != 8)
        ResetSerialConnection();
    sum = 0;
    if ((unsigned int)*(int *)(selection + 12) < 2) {
        record = (short *)((char *)selected + (selection[0] * 0xa8 + 12));
        player_index = 0;
        if (*selected > 0) {
            thresholds = &(*(short *)&GAME_GLOBAL(gCourseScoreThresholds));
            count = *selected;
            do {
                if (record[0x4a + player_index] >= 0)
                    sum += thresholds[record[0x4a + player_index]];
                player_index++;
            } while (player_index < count);
        }
        limit_base = GAME_GLOBAL(gCourseScoreLimits);
        limits = (short *)((char *)limit_base + alternate * 20);
        player_index = limits[*selected];
        GAME_GLOBAL(gLoadingDisplayData).index = *selected;
        GAME_GLOBAL(gLoadingDisplayData).value_0c = sum;
        GAME_GLOBAL(gLoadingDisplayData).value_08 = player_index;
        GAME_GLOBAL(gLoadingDisplayData).value_10 = selected[2];
        player_index -= sum;
        cursor = &GAME_GLOBAL(gCourseScoreThresholds)[1];
        for (sum = 0; sum < 7; sum++, cursor++) {
            if (*cursor < player_index) {
                player_index = sum;
                break;
            }
        }
        if (sum >= 7)
            player_index = -1;
        GAME_GLOBAL(gLoadingDisplayData).value_14 = player_index;
        if (*(int *)(selection + 12) == 0)
            GAME_GLOBAL(gLoadingDisplayData).variant = 0;
        else
            GAME_GLOBAL(gLoadingDisplayData).variant = 1;
    }
    return result;
}
// FUNCTION: SCUS_943.58:0x8001CC14
void LoadCourseAssets(CourseLoadState *course_load_state, short *selection, int course, int load_mode)
{
    GAME_FRAME(0x8001CC14, 7)
    CourseAssetPaths board_paths;
    GAME_LOCAL(board_paths, 0)
    CourseAssetPaths paths;
    GAME_LOCAL(paths, 1)
    CourseAssetPaths loading_paths;
    GAME_LOCAL(loading_paths, 2)
    CourseFileIndices file_indices;
    GAME_LOCAL(file_indices, 3)
    CourseAltFileIndices alt_file_indices;
    GAME_LOCAL(alt_file_indices, 4)
    int variant_file;
    int alternate_file;
    int other_alternate_file;
    int data_file;
    int data_index;
    int board_file;
    int course_file_variant_index;
    int variant;
    int base_file;
    int width;
    int height;
    int buffer_size;
    int selected_file;
    RECT board_rect;
    GAME_LOCAL(board_rect, 5)
    RECT rectangle;
    GAME_LOCAL(rectangle, 6)
    RECT *save_rect;
    u_long *saved;
    CourseImageData *images;

    data_index = selection[10];
    variant = selection[2] * 3 + selection[3];
    course_file_variant_index = selection[0];
    GAME_VAR(board_paths) = GAME_GLOBAL(gCourseBoardPaths);
    GAME_VAR(paths) = GAME_GLOBAL(gCoursePaths);
    GAME_VAR(loading_paths) = GAME_GLOBAL(gCourseLoadingPaths);
    GAME_VAR(file_indices) = GAME_GLOBAL(gCourseFileIndices);
    GAME_VAR(alt_file_indices) = GAME_GLOBAL(gCourseAltFileIndices);
    alternate_file = course + 0x12D;
    other_alternate_file = course + 0x137;
    GAME_VAR(board_rect) = GAME_GLOBAL(gCourseBoardRect);
    GAME_VAR(rectangle) = GAME_GLOBAL(gCourseRect);
    data_file = data_index + 0xEF;
    base_file = variant + 0xB4;
    variant_file = course_file_variant_index * 9 + base_file;
    board_file = GAME_GLOBAL(gCourseFileVariants)[course_file_variant_index] * 4 + 0xE8;
    height = GAME_VAR(rectangle).h;
    width = GAME_VAR(rectangle).w;
    height *= 2;
    buffer_size = width * height;
    saved = AllocateFromHeapStart(buffer_size * 2);
    if (load_mode >= 0) {
        if (load_mode < 2) goto board;
    }
    goto alternate;
board:
    {
        save_rect = &GAME_VAR(board_rect);
        PSYQ(StoreImage)(save_rect, saved);
        PSYQ(DrawSync)(0);
        LoadPackedTexture(GAME_LOAD(GAME_VAR(board_paths).entries[course]));
        LoadPackedTexture(GAME_GLOBAL(gCourseBoardEffectPath));
        LoadPackedTexture(GAME_GLOBAL(gCourseEffectPath));
        PSYQ(LoadImage)(save_rect, saved);
        PSYQ(DrawSync)(0);
    }
    goto restored;
alternate:
    {
        save_rect = &GAME_VAR(rectangle);
        PSYQ(StoreImage)(save_rect, saved);
        PSYQ(DrawSync)(0);
        LoadPackedTexture(GAME_LOAD(GAME_VAR(paths).entries[course]));
        PSYQ(LoadImage)(save_rect, saved);
        PSYQ(DrawSync)(0);
        QueueDiscRead(0x90, 0, 0, 0x104);
    }
restored:
    FreeHeapBlock(saved);
    course_load_state->workspace = GAME_LOAD((char *)0x80195394);
    QueueDiscRead(data_file, 0, (int)&course_load_state->course_data, 1);
    switch (load_mode) {
    case 0:
        QueueDiscRead(board_file, GAME_LOAD(course_load_state->workspace), 0, 1);
    case 1:
        QueueDiscRead(GAME_VAR(file_indices).entries[course_file_variant_index], 0, (int)&course_load_state->geometry, 1);
        course_load_state->images = (CourseImageData *)(GAME_LOAD(course_load_state->workspace) - 0xF000);
        ReadDiscFile(GAME_LOAD(GAME_VAR(loading_paths).entries[course]), GAME_LOAD(course_load_state->images));
        if (load_mode == 1) {
            PSYQ(DrawSync)(0);
            images = GAME_LOAD(course_load_state->images);
            UploadTim((unsigned int *)images + images->image_offset_1);
            UploadTim((unsigned int *)images + images->image_offset_2);
            PSYQ(DrawSync)(0);
        }
        break;
    case 2:
        QueueDiscRead(GAME_VAR(alt_file_indices).entries[course_file_variant_index], 0, (int)&course_load_state->geometry, 1);
        selected_file = alternate_file;
        if (*(short *)&(*(volatile short *)&GAME_GLOBAL(gGameState).options[4]) != 0) {
            selected_file = other_alternate_file;
        }
        QueueDiscRead(selected_file, 0, (int)&course_load_state->alternate_data, 1);
        break;
    }
    QueueDiscRead(variant_file, 0, (int)&course_load_state->variant_data, 1);
    QueueDiscRead(0xE4, 0, (int)&course_load_state->common_data, 1);
    if (load_mode == 2) {
        QueueDiscRead(0x91, 0, (int)&course_load_state->extra_data, 1);
    }
}

// FUNCTION: SCUS_943.58:0x8001D0EC

void QueueCourseAssets(CourseLoadState *course_load_state, short *selection)

{
    GAME_FRAME(0x8001D0EC, 2)
  int player_index;
  int second_player;
  unsigned int side;
  int file;
  int course;
  int first;
  int second;
  int file_index;
  int table_contribution;
  PlayerFileIndices files;
  GAME_LOCAL(files, 0)
  PlayerAltFileIndices alt_files;
  GAME_LOCAL(alt_files, 1)
  int random_file;
  int remainder;
  int course_file;
  int alternate_file;
  int global_file;
  int first_variant, second_variant;
  int first_category, first_detail, second_category, second_detail;
  int first_base, second_base;
  int first_variant_file;
  int second_variant_file;

  course = (int)selection[10];
  first = (int)*selection;
  first_category = selection[2];
  first_detail = selection[3];
  second = (int)selection[5];
  second_category = selection[7];
  second_detail = selection[8];
  GAME_VAR(files) = GAME_GLOBAL(gPlayerFileIndices);
  GAME_VAR(alt_files) = GAME_GLOBAL(gPlayerAltFileIndices);
  /* Preserve the matching compiler's allocation of the two variant calculations. */
  do {
    do {
      first_variant = first_category * 3 + first_detail;
    } while (0);
  } while (0);
  second_variant = second_category + second_category;
  second_variant += second_category;
  second_variant += second_detail;
  do {
    first_base = first * 9;
  } while (0);
  do {
    first_variant += 0xb4;
  } while (0);
  first_base += first_variant;
  /* Equivalent paths keep the second calculation ahead of the spill copies. */
  if (first_base != 0) {
    second_base = second * 9;
    do {
      second_variant += 0xb4;
    } while (0);
    second_base += second_variant;
  } else {
    second_base = second * 9;
    do {
      second_variant += 0xb4;
    } while (0);
    second_base += second_variant;
  }
  first_variant_file = first_base;
  second_variant_file = second_base;
  course_file = course + 0xef;
  alternate_file = course + 0x11b;
  global_file = course + 0x101;
  /* The random choice is retained even when mode 3 overrides its file. */
  side = (unsigned int)PSYQ(rand)();
  table_contribution = GAME_GLOBAL(gCourseFileVariants)[first] * 4;
  player_index = (int)side;
  if (player_index < 0) {
    player_index += 3;
  }
  remainder = (int)side - (player_index >> 2) * 4;
  remainder += 0xe5;
  random_file = table_contribution + remainder;
  if (*(int *)(selection + 12) == 3 && (course == 0 || course == 9))
    file_index = course == 0 ? 0x125 : 0x126;
  else
    file_index = global_file;
  QueueDiscRead(file_index,(char *)0x0,0,0x104);
  QueueDiscRead(0x129,(char *)0x0,0,0x104);
  if (*(int *)(selection + 0xc) == 3) {
    QueueDiscRead(alternate_file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->course_data,1);
    if (first < 5) {
      file = GAME_VAR(alt_files).entries[first];
    }
    else {
      file = GAME_VAR(files).entries[first];
    }
    QueueDiscRead(file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[0],1);
    if (second < 5) {
      file = GAME_VAR(alt_files).entries[second] + 5;
    }
    else {
      file = GAME_VAR(files).entries[second] + 7;
    }
    QueueDiscRead(file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[1],1);
    file = 0xee;
  }
  else {
    QueueDiscRead(course_file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->course_data,1);
    QueueDiscRead(GAME_VAR(files).entries[first],(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[0],1);
    QueueDiscRead(GAME_VAR(files).entries[second] + 7,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[1],1);
    file = random_file;
  }
  QueueDiscRead(file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->variant_data,1);
  QueueDiscRead(0xed,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->extra_data,1);
  file = GAME_GLOBAL(gSerialLinkState);
  side = 0;
  if (1 < (unsigned int)file) {
    side = (unsigned int)(file != 3);
  }
  switch (first) {
  case 4: QueueDiscRead(side + 0xd8, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[0], 1); break;
  case 5: QueueDiscRead(side + 0xda, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[0], 1); break;
  case 6: QueueDiscRead(side + 0xdc, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[0], 1); break;
  default:
    file = first_variant_file;
    if (((PlayerAssetLoadState *)course_load_state)->mode < 2 && GAME_GLOBAL(gGameState).options[3] != 0) {
      player_index = side == 0 ? first : second;
      switch (player_index) {
      case 2: {
        short *variant_selection = selection;
        variant_selection += side * 5;
        file = variant_selection[2] + 0xde;
        break;
      }
      case 3: {
        short *variant_selection_2 = selection;
        variant_selection_2 += side * 5;
        file = variant_selection_2[2] + 0xe1;
        break;
      }
      }
    }
    QueueDiscRead(file, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[0], 1);
    break;
  }
  side = GAME_GLOBAL(gSerialLinkState) != 2;
  switch (second) {
  case 4: QueueDiscRead(side + 0xd8, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[1], 1); break;
  case 5: QueueDiscRead(side + 0xda, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[1], 1); break;
  case 6: QueueDiscRead(side + 0xdc, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[1], 1); break;
  default:
    file = second_variant_file;
    if (((PlayerAssetLoadState *)course_load_state)->mode < 2 && GAME_GLOBAL(gGameState).options[3] != 0) {
      second_player = side == 0 ? first : second;
      switch (second_player) {
      case 2: {
        short *variant_selection_3 = selection;
        variant_selection_3 += side * 5;
        file = variant_selection_3[2] + 0xde;
        break;
      }
      case 3: {
        short *variant_selection_4 = selection;
        variant_selection_4 += side * 5;
        file = variant_selection_4[2] + 0xe1;
        break;
      }
      }
    }
    QueueDiscRead(file, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[1], 1);
    break;
  }
  QueueDiscRead(0xe4,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->common_data,1);
  return;
}

// FUNCTION: SCUS_943.58:0x8001D8B4
unsigned int ResolveSelectionRecord(SelectionRecord *selection_record)
{
    GAME_FRAME(0x8001D8B4, 0)
    short *settings = (&GAME_GLOBAL(gGameState).players[1].rider);
    short category = selection_record->category;
    short record_index = selection_record->index;
    unsigned int result = -1;
    short quotient;
    short derived;

    if (selection_record->active != 0) {
        selection_record->acknowledged = 1;
        result = selection_record->result;
        settings[0] = category;
        GAME_GLOBAL(gGameState).players[1].board = record_index;
        GAME_GLOBAL(gGameState).players[1].variant = 0;
        (*(struct SelectionHalfwords *)&GAME_GLOBAL(gGameState).players[1].board_option).low = 0;
        if (category < 5) {
            quotient = record_index / 4;
            if ((short)(record_index % 4) == 3) {
                derived = quotient + 0x12;
            } else {
                derived = quotient * 6;
            }
        } else {
            derived = category + 0x10;
        }
        settings[4] = derived;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001D968
int CycleSelectionRecord(void)
{
    GAME_FRAME(0x8001D968, 1)
    short *settings = (short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].rider);
    int loaded[2];
    GAME_LOCAL(loaded, 0)
    short category;
    short record_index;
    short quotient;
    short derived;
    short previous;

    if (AllocateAndReadDiscFile(GAME_LOAD(GAME_GLOBAL(gDemoPaths)[GAME_GLOBAL(gDemoIndex)]), (SelectionRecord * GAME_PTR *)GAME_VAR(loaded), 0) > 0) {
        GAME_GLOBAL(gGameState).selection = *GAME_LOAD((unsigned char *)(GAME_VAR(loaded)[0] + 9));
        category = *GAME_LOAD((short *)(GAME_VAR(loaded)[0] + 10));
        settings[0] = category;
        record_index = *GAME_LOAD((short *)(GAME_VAR(loaded)[0] + 12));
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].variant) = 0;
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option) = 0;
        (*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board) = record_index;
        if (category < 5) {
            quotient = record_index / 4;
            if ((short)(record_index % 4) == 3) {
                derived = quotient + 0x12;
            } else {
                derived = quotient * 6;
            }
        } else {
            derived = category + 0x10;
        }
        settings[4] = derived;
    }
    previous = GAME_GLOBAL(gDemoIndex);
    GAME_GLOBAL(gDemoIndex) = (GAME_GLOBAL(gDemoIndex) + 1) % 3;
    return previous;
}

// FUNCTION: SCUS_943.58:0x8001DA98
int FindAscendingRank(unsigned int *records, unsigned int candidate_value)
{
    GAME_FRAME(0x8001DA98, 0)
    int insertion_rank = -1;
    int rank_index;

    for (rank_index = 0; rank_index < 3; rank_index++, records += 3) {
        if (candidate_value < *records) {
            insertion_rank = rank_index;
            break;
        }
    }
    return insertion_rank;
}

// FUNCTION: SCUS_943.58:0x8001DAD4
int FindDescendingRank(unsigned int *records, unsigned int candidate_value)
{
    GAME_FRAME(0x8001DAD4, 0)
    int insertion_rank = -1;
    int rank_index;

    for (rank_index = 0; rank_index < 3; rank_index++, records += 3) {
        if (*records < candidate_value) {
            insertion_rank = rank_index;
            break;
        }
    }
    return insertion_rank;
}

// FUNCTION: SCUS_943.58:0x8001DB10
GAME_RESULT(DR_TPAGE *) DrawTriangleImage(GameULong *ordering_table, unsigned char *packet,
                   TriangleImage *image, int screen_x, int screen_y, int group_index,
                   int scale, CVECTOR *color)
{
    GAME_FRAME(0x8001DB10, 1)
    CVECTOR default_color;
    GAME_LOCAL(default_color, 0)
    TriangleImageGroup *group;
    char *face_base;
    TriangleImageFace *face;
    TriangleImageFace *faces;
    DVECTOR *vertices;
    POLY_F3 *primitive;
    int triangle_index;
    int first_triangle;

    GAME_VAR(default_color) = GAME_GLOBAL(gTriangleDefaultColor);
    if (color == 0)
        color = &GAME_VAR(default_color);
    group = (TriangleImageGroup *)((char *)image + 12);
    group += group_index;
    face_base = (char *)image + image->faces_offset;
    vertices = (DVECTOR *)((char *)image + image->vertices_offset);
    first_triangle = group->first_triangle;
    triangle_index = 0;
    if (triangle_index < group->triangle_count) {
        faces = GAME_LOAD((TriangleImageFace *)(first_triangle * 6 + (int)face_base));
        do {
            face = &faces[triangle_index];
            primitive = (POLY_F3 *)packet;
            packet += sizeof(POLY_F3);
            ((PrimitiveTag *)primitive)->length = 4;
            primitive->code = 0x20;
            primitive->x0 = screen_x + ((vertices[face->vertex0].vx * scale) >> 12);
            primitive->y0 = screen_y + ((vertices[face->vertex0].vy * scale) >> 12);
            primitive->x1 = screen_x + ((vertices[face->vertex1].vx * scale) >> 12);
            primitive->y1 = screen_y + ((vertices[face->vertex1].vy * scale) >> 12);
            primitive->x2 = screen_x + ((vertices[face->vertex2].vx * scale) >> 12);
            primitive->y2 = screen_y + ((vertices[face->vertex2].vy * scale) >> 12);
            primitive->r0 = color->r;
            primitive->g0 = color->g;
            primitive->b0 = color->b;
            primitive->code |= 2;
            ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
            ((PrimitiveTag *)ordering_table)->address = (GameULong)primitive;
        } while (++triangle_index < group->triangle_count);
    }
    /* Keep this block: it preserves the packet cursor allocation. */
    do {
        GAME_RETURN AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x20);
    } while (0);
}

// FUNCTION: SCUS_943.58:0x8001DD60
GAME_RESULT(DR_TPAGE *) AppendGridTile(GameULong *ordering_table, TILE_16 *tile, int row,
                   int column, CVECTOR *color)
{
    GAME_FRAME(0x8001DD60, 0)
    ((PrimitiveTag *)tile)->length = 2;
    tile->code = 0x78;
    tile->x0 = column * 16 + 120;
    tile->y0 = (row + 1) * 22 + 60;
    tile->r0 = color->r;
    tile->g0 = color->g;
    tile->b0 = color->b;
    tile->code |= 2;
    ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)tile;
    GAME_RETURN AppendTexturePage(ordering_table, (DR_TPAGE *)(tile + 1), 0x20);
}

// FUNCTION: SCUS_943.58:0x8001DE20
GAME_RESULT(DR_TPAGE *) DrawSpriteGrid(GameULong *ordering_table, SPRT *sprite, int screen_x, int screen_y,
                   int offset_x, int offset_y)
{
    GAME_FRAME(0x8001DE20, 1)
    BackgroundTextures textures;
    GAME_LOCAL(textures, 0)
    int row;
    int column;
    GAME_VAR(textures) = GAME_GLOBAL(gGridTextures);
    for (row = 0; row < 5; row++) {
        for (column = 0; column < 4; column++) {
            /* Legacy calls pass promoted coordinates; the callee stores halfwords. */
            sprite = ((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, sprite, column * 64 - 32 + screen_x + offset_x,
                                    row * 48 + offset_y, &GAME_VAR(textures).entries[0], 128);
        }
    }
    sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x16);
    for (row = 0; row < 5; row++) {
        for (column = 0; column < 2; column++) {
            sprite = ((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, sprite, column * 64 + 224 + offset_x,
                                    row * 48 + screen_y + offset_y, &GAME_VAR(textures).entries[1], 128);
        }
    }
    GAME_RETURN AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x16);
}

// FUNCTION: SCUS_943.58:0x8001DFCC
unsigned char *DrawBeveledPanel(GameULong *ordering_table, unsigned char *packet,
                            short screen_x, short screen_y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags)
{
    GAME_FRAME(0x8001DFCC, 0)
    LINE_F4 *light = (LINE_F4 *)packet;
    LINE_F4 *dark;
    LINE_F2 *bottom;
    LINE_F2 *top;
    POLY_G4 *fill;
    DR_TPAGE *texture_page;
    short upper;
    short fill_height;
    GameULong command;
    unsigned int draw_mode;

    packet += sizeof(LINE_F4);
    dark = (LINE_F4 *)packet;
    packet += sizeof(LINE_F4);
    bottom = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);
    top = (LINE_F2 *)packet;
    packet += sizeof(LINE_F2);

    ((PrimitiveTag *)light)->length = 6;
    light->code = 0x4C;
    light->pad = 0x55555555;
    ((PrimitiveTag *)dark)->length = 6;
    dark->code = 0x4C;
    dark->pad = 0x55555555;
    ((PrimitiveTag *)bottom)->length = 3;
    bottom->code = 0x40;
    ((PrimitiveTag *)top)->length = 3;
    top->code = 0x40;

    light->x0 = light->x1 = bottom->x0 = screen_x - 4;
    light->x2 = dark->x0 = bottom->x1 = light->x1 + 2;
    upper = screen_y - border;
    light->y2 = light->y3 = top->y0 = upper;
    light->y1 = dark->y3 = top->y1 = upper + 2;
    dark->x2 = dark->x3 = top->x1 = screen_x + width + 4;
    light->x3 = dark->x1 = top->x0 = screen_x + width + 2;
    dark->y0 = dark->y1 = bottom->y1 = screen_y + height + border;
    light->y0 = dark->y2 = bottom->y0 = dark->y1 - 2;
    light->r0 = light->g0 = light->b0 = (shade * 255) >> 7;
    dark->r0 = dark->g0 = dark->b0 = (shade * 5) >> 2;
    bottom->r0 = bottom->g0 = bottom->b0 = (shade * 13) >> 3;
    top->r0 = top->g0 = top->b0 = (shade * 13) >> 3;

    ((PrimitiveTag *)bottom)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)bottom;
    ((PrimitiveTag *)top)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)top;
    ((PrimitiveTag *)light)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)light;
    ((PrimitiveTag *)dark)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)dark;

    width += 4;
    fill_height = height + border * 2 + 1;
    fill = (POLY_G4 *)packet;
    packet += sizeof(POLY_G4);
    fill->x0 = screen_x - 3;
    fill->y0 = upper + 1;
    fill->x1 = screen_x + width;
    fill->y1 = upper + 1;
    fill->x2 = screen_x - 3;
    fill->y2 = upper + fill_height;
    fill->x3 = screen_x + width;
    fill->y3 = upper + fill_height;
    /* Copy the packed CVECTOR word, including its command byte. */
    *(GameULong *)&fill->r0 = *(GameULong *)&fill->r3 = *(GameULong *)color;
    fill->r0 = fill->r3 = (color->r * shade) >> 7;
    fill->g0 = fill->g3 = (color->g * shade) >> 7;
    fill->b0 = fill->b3 = (color->b * shade) >> 7;
    fill->r1 = fill->r2 = (color->r * shade) >> 8;
    fill->g1 = fill->g2 = (color->g * shade) >> 8;
    fill->b1 = fill->b2 = (color->b * shade) >> 8;
    ((PrimitiveTag *)fill)->length = 8;
    fill->code = 0x38;
    if (flags & 0x80) {
        fill->code = 0x3A;
    }
    ((PrimitiveTag *)fill)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (GameULong)fill;

    texture_page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)texture_page)->length = 1;
    if (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) {
        command = 0xE1000800;
    } else {
        command = 0xE1000200;
    }
    draw_mode = (flags & 3) << 5;
    draw_mode |= command;
    texture_page->code[0] = draw_mode;
    texture_page->tag = (texture_page->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) | ((GameULong)texture_page & 0xFFFFFF);
    return packet;
}

// FUNCTION: SCUS_943.58:0x8001E414
void ResetCounters(void)
{
    GAME_FRAME(0x8001E414, 0)
    int bank_index;

    GAME_GLOBAL(gSessionEvents) = 0;
    for (bank_index = 0; bank_index < 2; bank_index++) {
        GAME_GLOBAL(gSessionCategoryCounters)[bank_index][0] = 0;
        GAME_GLOBAL(gSessionCategoryCounters)[bank_index][1] = 0;
        GAME_GLOBAL(gSessionCategoryCounters)[bank_index][2] = 0;
        GAME_GLOBAL(gSessionCategoryCounters)[bank_index][3] = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001E468
void IncrementCategoryCounter(int bank, int category, int row)
{
    GAME_FRAME(0x8001E468, 0)
    int (*counters)[4];

    if (bank == 0) {
        counters = GAME_GLOBAL(gCategoryCounters);
        GAME_GLOBAL(gTotalEvents)++;
    } else {
        counters = GAME_GLOBAL(gSessionCategoryCounters);
        GAME_GLOBAL(gSessionEvents)++;
    }
    if (row >= 0) {
        switch (category) {
        case 0:
            counters[row][0]++;
            break;
        case 1:
            counters[row][1]++;
            break;
        case 2:
            counters[row][2]++;
            break;
        case 3:
            counters[row][3]++;
            break;
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001E560
void InitializeFrameCapture(char *name, void *buffer)
{
    GAME_FRAME(0x8001E560, 0)
    int byte_index;

    for (byte_index = 0; byte_index < 256; byte_index++, name++) {
        GAME_GLOBAL(gCaptureFilename)[byte_index] = *name;
        if (*name == '\0') {
            break;
        }
    }
    GAME_GLOBAL(gCaptureBuffer) = buffer;
    GAME_GLOBAL(gCaptureFrameIndex) = 0;
}

// FUNCTION: SCUS_943.58:0x8001E5AC
int CaptureFrame(int page)
{
    GAME_FRAME(0x8001E5AC, 1)
    char filename[256];
    GAME_LOCAL(filename, 0)
    char *source;
    char *dst;
    int number;

    if ((unsigned int)GAME_GLOBAL(gCaptureFrameIndex) >= 1000) {
        return 1;
    }

    source = GAME_GLOBAL(gCaptureFilename);
    dst = GAME_VAR(filename);
    while (*source != '\0') {
        *dst++ = *source++;
    }

    number = GAME_GLOBAL(gCaptureFrameIndex);
    dst[2] = '0' + number % 10;
    number /= 10;
    dst[1] = '0' + number % 10;
    number /= 10;
    dst[0] = '0' + number;
    dst[3] = '.';
    dst[4] = 'b';
    dst[5] = 'm';
    dst[6] = 'p';
    dst[7] = '\0';

    PSYQ(DrawSync)(0);
    WriteVramImage(GAME_VAR(filename), 0, page << 8, 320, 240, GAME_LOAD(GAME_GLOBAL(gCaptureBuffer)));
    GAME_GLOBAL(gCaptureFrameIndex)++;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001E6F4
int WriteVramImage(char *filename, int x, int y, int width, int height, void *buffer)
{
    GAME_FRAME(0x8001E6F4, 1)
    BmpHeaderBuffer *bmp_header_buffer;
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)
    unsigned short *pixels;
    char *row;
    int file_descriptor;
    int pixel_index;
    int line;

    file_descriptor = PSYQ(PCcreat)(filename, 1);
    if (file_descriptor < 0) {
        return -1;
    }

    bmp_header_buffer = buffer;
    bmp_header_buffer->signature[0] = 'B';
    bmp_header_buffer->signature[1] = 'M';
    bmp_header_buffer->file_size = width * 3 * height + 54;
    bmp_header_buffer->reserved1 = 0;
    bmp_header_buffer->reserved2 = 0;
    bmp_header_buffer->pixel_offset = 54;
    bmp_header_buffer->info_size = 40;
    bmp_header_buffer->width = width;
    bmp_header_buffer->height = height;
    bmp_header_buffer->planes = 1;
    bmp_header_buffer->bits_per_pixel = 24;
    bmp_header_buffer->compression = 0;
    bmp_header_buffer->image_size = 0;
    bmp_header_buffer->x_pixels_per_meter = 0;
    bmp_header_buffer->y_pixels_per_meter = 0;
    bmp_header_buffer->colors_used = 0;
    bmp_header_buffer->important_colors = 0;
    PSYQ(PCread)(file_descriptor, bmp_header_buffer->signature, 54);

    pixels = buffer;
    row = (char *)(pixels + 1024);
    GAME_VAR(rectangle).x = x;
    GAME_VAR(rectangle).w = width;
    GAME_VAR(rectangle).h = 1;
    PSYQ(DrawSync)(0);
    for (line = height - 1; line >= 0; line--) {
        GAME_VAR(rectangle).y = y + line;
        PSYQ(StoreImage)(&GAME_VAR(rectangle), buffer);
        PSYQ(DrawSync)(0);
        for (pixel_index = 0; pixel_index < width; pixel_index++) {
            row[pixel_index * 3 + 2] = (pixels[pixel_index] << 3) & 0xf8;
            row[pixel_index * 3 + 1] = (pixels[pixel_index] >> 2) & 0xf8;
            row[pixel_index * 3] = (pixels[pixel_index] >> 7) & 0xf8;
        }
        PSYQ(PCread)(file_descriptor, row, width * 3);
    }
    PSYQ(func_80044830)(file_descriptor);
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001E8C0
void InitializeCd(void)
{
    GAME_FRAME(0x8001E8C0, 0)
    PSYQ(CdInit)();
}

// FUNCTION: SCUS_943.58:0x8001E968
int AllocateAndReadDiscFile(char *filename, SelectionRecord * GAME_PTR *destination, int allocator)
{
    GAME_FRAME(0x8001E968, 2)
    CdlFILE file;
    GAME_LOCAL(file, 0)
    unsigned char cd_response[8];
    GAME_LOCAL(cd_response, 1)
    SelectionRecord *buffer;
    int allocation_size;

    if (GAME_LOAD(PSYQ(CdSearchFile)(&GAME_VAR(file), filename)) == 0) {
        return -1;
    }
    allocation_size = (GAME_VAR(file).size + 0x7FF) & ~0x7FF;
    if (allocator != 0) {
        buffer = AllocateFromHeapEnd(allocation_size);
    } else {
        buffer = AllocateFromHeapStart(allocation_size);
    }
    *destination = buffer;
    if (buffer == 0) {
        return -1;
    }
    do {
        while (PSYQ(CdControlB)(2, (unsigned char *)&GAME_VAR(file).pos, 0) == 0) {
        }
        PSYQ(CdRead)(allocation_size / 2048, (GameULong *)buffer, 0x80);
    } while (PSYQ(CdReadSync)(0, GAME_VAR(cd_response)) != 0);
    ResizeHeapBlock(buffer, GAME_VAR(file).size);
    return GAME_VAR(file).size;
}

// FUNCTION: SCUS_943.58:0x8001EA54
void *ReadDiscSectors(char *filename, void *destination, int sector_offset, int sector_count)
{
    GAME_FRAME(0x8001EA54, 3)
    CdlFILE file;
    GAME_LOCAL(file, 0)
    unsigned char cd_response[8];
    GAME_LOCAL(cd_response, 1)
    CdlLOC disc_position;
    GAME_LOCAL(disc_position, 2)
    GameULong *buffer;

    if (destination == 0) {
        buffer = AllocateFromHeapStart(sector_count << 11);
        if (buffer == 0) {
            return 0;
        }
    } else {
        buffer = destination;
    }
    if (GAME_LOAD(PSYQ(CdSearchFile)(&GAME_VAR(file), filename)) == 0) {
        return 0;
    }
    PSYQ(CdIntToPos)(PSYQ(CdPosToInt)(&GAME_VAR(file).pos) + sector_offset, &GAME_VAR(disc_position));
    do {
        while (PSYQ(CdControlB)(2, (unsigned char *)&GAME_VAR(disc_position), 0) == 0) {
        }
        PSYQ(CdRead)(sector_count, buffer, 0x80);
    } while (PSYQ(CdReadSync)(0, GAME_VAR(cd_response)) != 0);
    return buffer;
}

// FUNCTION: SCUS_943.58:0x8001EB28
int LoadPackedTexture(char *path)
{
    GAME_FRAME(0x8001EB28, 1)
    SelectionRecord * GAME_PTR buffer;
    GAME_LOCAL(buffer, 0)
    int result;

    if (AllocateAndReadDiscFile(path, &GAME_VAR(buffer), 0) < 0) {
        return -1;
    }
    result = UploadPackedTexture(GAME_LOAD(GAME_VAR(buffer)));
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(buffer)));
    if (result == 0) {
        return -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001EB94
void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y)
{
    GAME_FRAME(0x8001EB94, 0)
    GAME_GLOBAL(gTextureU) = (texture_x % 64) * 4;
    GAME_GLOBAL(gTextureV) = texture_y % 256;
    GAME_GLOBAL(gTextureClut) = (clut_y << 6) | ((clut_x >> 4) & 0x3F);
    GAME_GLOBAL(gTexturePage) = ((texture_y & 0x100) >> 4) | ((texture_x & 0x3C0) >> 6);
    GAME_GLOBAL(gTextureBlue) = 0x80;
    GAME_GLOBAL(gTextureGreen) = 0x80;
    GAME_GLOBAL(gTextureRed) = 0x80;
    GAME_GLOBAL(gTextureWidth) = 320;
    GAME_GLOBAL(gTextureHeight) = 240;
    GAME_GLOBAL(gTextureMode) = 0;
}

// FUNCTION: SCUS_943.58:0x8001EC50
void SetTextureSize(short width, short height)
{
    GAME_FRAME(0x8001EC50, 0)
    GAME_GLOBAL(gTextureWidth) = width;
    GAME_GLOBAL(gTextureHeight) = height;
}

// FUNCTION: SCUS_943.58:0x8001EC68
void SetTextureMode(int texture_mode)
{
    GAME_FRAME(0x8001EC68, 0)
    GAME_GLOBAL(gTextureMode) = texture_mode;
}

// FUNCTION: SCUS_943.58:0x8001EC78
int UploadTim(void *tim_data)
{
    GAME_FRAME(0x8001EC78, 2)
    GAME_COPY(tim_data, 0)
    int uploaded = 0;
    RECT rectangle;
    GAME_LOCAL(rectangle, 1)
    GameULong tim_flags;

    GAME_VAR(tim_data) += 4;
    tim_flags = GAME_NEXT(GameULong, GAME_VAR(tim_data));

    if (tim_flags & 8) {
        GAME_VAR(tim_data) += 4;
        GAME_VAR(rectangle).x = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        GAME_VAR(rectangle).y = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        GAME_VAR(rectangle).w = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        GAME_VAR(rectangle).h = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(tim_data));
        uploaded = 2;
        GAME_VAR(tim_data) += GAME_VAR(rectangle).h * GAME_VAR(rectangle).w * 2;
    }
    GAME_VAR(tim_data) += 4;
    GAME_VAR(rectangle).x = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    GAME_VAR(rectangle).y = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    GAME_VAR(rectangle).w = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    GAME_VAR(rectangle).h = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    if (GAME_VAR(rectangle).w > 0 && GAME_VAR(rectangle).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(tim_data));
        uploaded++;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001ED74
int UploadTimAt(void *tim_data, int clut_x, int clut_y, int image_x, int image_y)
{
    GAME_FRAME(0x8001ED74, 2)
    GAME_COPY(tim_data, 0)
    int uploaded = 0;
    RECT rectangle;
    GAME_LOCAL(rectangle, 1)
    GameULong tim_flags;

    GAME_VAR(tim_data) += 4;
    tim_flags = GAME_NEXT(GameULong, GAME_VAR(tim_data));
    if (tim_flags & 8) {
        GAME_VAR(tim_data) += 4;
        GAME_VAR(rectangle).x = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        GAME_VAR(rectangle).y = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        GAME_VAR(rectangle).w = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        GAME_VAR(rectangle).h = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
        GAME_VAR(rectangle).x = clut_x >= 0 ? clut_x : GAME_VAR(rectangle).x;
        GAME_VAR(rectangle).y = clut_y >= 0 ? clut_y : GAME_VAR(rectangle).y;
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(tim_data));
        uploaded += 2;
        GAME_VAR(tim_data) += GAME_VAR(rectangle).h * GAME_VAR(rectangle).w * 2;
    }
    GAME_VAR(tim_data) += 4;
    GAME_VAR(rectangle).x = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    GAME_VAR(rectangle).y = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    GAME_VAR(rectangle).w = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    GAME_VAR(rectangle).h = GAME_NEXT(unsigned short, GAME_VAR(tim_data));
    GAME_VAR(rectangle).x = image_x >= 0 ? image_x : GAME_VAR(rectangle).x;
    GAME_VAR(rectangle).y = image_y >= 0 ? image_y : GAME_VAR(rectangle).y;
    if (GAME_VAR(rectangle).w > 0 && GAME_VAR(rectangle).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(tim_data));
        uploaded++;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001EEE0
int UploadPackedTexture(void *texture_data)
{
    GAME_FRAME(0x8001EEE0, 3)
    GAME_COPY(texture_data, 0)
    int uploaded = 0;
    RECT clut;
    GAME_LOCAL(clut, 1)
    RECT image;
    GAME_LOCAL(image, 2)

    GAME_VAR(texture_data) += 4;
    GAME_VAR(clut).x = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(clut).y = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(clut).w = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(clut).h = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).x = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).y = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).w = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).h = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    if (GAME_VAR(clut).w > 0 && GAME_VAR(clut).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(clut), (GameULong *)GAME_VAR(texture_data));
        uploaded = 2;
        GAME_VAR(texture_data) += GAME_VAR(clut).w * GAME_VAR(clut).h * 2;
    }
    if (GAME_VAR(image).w > 0 && GAME_VAR(image).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(image), (GameULong *)GAME_VAR(texture_data));
        uploaded++;
    }
    if (uploaded == 0) {
        return -1;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001EFE4
int UploadPackedTextureAt(void *texture_data, int clut_x, int clut_y, int image_x, int image_y)
{
    GAME_FRAME(0x8001EFE4, 3)
    GAME_COPY(texture_data, 0)
    int uploaded = 0;
    RECT clut;
    GAME_LOCAL(clut, 1)
    RECT image;
    GAME_LOCAL(image, 2)

    GAME_VAR(texture_data) += 4;
    GAME_VAR(clut).x = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(clut).y = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(clut).w = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(clut).h = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).x = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).y = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).w = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(image).h = GAME_NEXT(unsigned short, GAME_VAR(texture_data));
    GAME_VAR(clut).x = clut_x >= 0 ? clut_x : GAME_VAR(clut).x;
    GAME_VAR(clut).y = clut_y >= 0 ? clut_y : GAME_VAR(clut).y;
    GAME_VAR(image).x = image_x >= 0 ? image_x : GAME_VAR(image).x;
    GAME_VAR(image).y = image_y >= 0 ? image_y : GAME_VAR(image).y;
    if (GAME_VAR(clut).w > 0 && GAME_VAR(clut).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(clut), (GameULong *)GAME_VAR(texture_data));
        uploaded += 2;
        GAME_VAR(texture_data) += GAME_VAR(clut).w * GAME_VAR(clut).h * 2;
    }
    if (GAME_VAR(image).w > 0 && GAME_VAR(image).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(image), (GameULong *)GAME_VAR(texture_data));
        uploaded++;
    }
    if (uploaded == 0) {
        return -1;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001F150
void InitializeHeap(char *heap_start, char *heap_end)
{
    GAME_FRAME(0x8001F150, 0)
    HeapBlock *block;
    unsigned int size;

    heap_start += 15;
    heap_start = GAME_LOAD((char *)((unsigned int)heap_start & ~15U));
    block = (HeapBlock *)heap_start;
    heap_end = GAME_LOAD((char *)((unsigned int)heap_end & ~15U));
    GAME_GLOBAL(gHeapEnd) = heap_end;
    size = (unsigned int)heap_end - (unsigned int)block - 16;
    GAME_GLOBAL(gLastHeapBlock) = block;
    GAME_GLOBAL(gFirstHeapBlock) = block;
    block->previous = 0;
    block->next = 0;
    block->size = size;
    block->allocated = 0;
    GAME_GLOBAL(gHeapAllocationCount) = 0;
}

// FUNCTION: SCUS_943.58:0x8001F1A0
void *AllocateFromHeapStart(unsigned int size)
{
    GAME_FRAME(0x8001F1A0, 0)
    HeapBlock *block = GAME_LOAD(GAME_GLOBAL(gFirstHeapBlock));
    HeapBlock *remainder;

    size = (size + 15) & ~15U;
    for (;;) {
        HeapBlock *next_heap_block;

        if (!block->allocated && block->size >= size) {
            break;
        }
        next_heap_block = GAME_LOAD(block->next);
        if (!next_heap_block) {
            BREAK_1_7();
            return 0;
        }
        block = next_heap_block;
    }

    if (size + sizeof(HeapBlock) < block->size) {
        remainder = (HeapBlock *)((char *)block + size + sizeof(HeapBlock));
        remainder->previous = block;
        remainder->next = GAME_LOAD(block->next);
        remainder->size = block->size - size - sizeof(HeapBlock);
        remainder->allocated = 0;
        block->next = remainder;
        block->size = size;
        if (GAME_LOAD(remainder->next) == 0) {
            GAME_GLOBAL(gLastHeapBlock) = remainder;
        } else {
            GAME_LOAD(remainder->next)->previous = remainder;
        }
    }
    block->allocated = 1;
    GAME_GLOBAL(gHeapAllocationCount)++;
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F28C
void *AllocateFromHeapEnd(unsigned int size)
{
    GAME_FRAME(0x8001F28C, 0)
    HeapBlock *block = GAME_LOAD(GAME_GLOBAL(gLastHeapBlock));
    HeapBlock *previous_heap_block;

    size = (size + 15) & ~15U;
    do {
        if (block->allocated == 0 && block->size >= size) {
            goto found;
        }
        previous_heap_block = GAME_LOAD(block->previous);
        if (previous_heap_block == 0) {
            BREAK_1_7();
            return 0;
        }
        block = previous_heap_block;
    } while (1);

found:
    if (size + sizeof(HeapBlock) < block->size) {
        previous_heap_block = block;
        block = (HeapBlock *)((char *)block + (block->size - size));
        block->previous = previous_heap_block;
        block->next = GAME_LOAD(previous_heap_block->next);
        block->size = size;
        previous_heap_block->next = block;
        previous_heap_block->allocated = 0;
        previous_heap_block->size = previous_heap_block->size - size - sizeof(HeapBlock);
        if (GAME_LOAD(block->next) == 0) {
            GAME_GLOBAL(gLastHeapBlock) = block;
        } else {
            GAME_LOAD(block->next)->previous = block;
        }
    }
    block->allocated = 1;
    GAME_GLOBAL(gHeapAllocationCount)++;
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F378
int FreeHeapBlock(void *allocation)
{
    GAME_FRAME(0x8001F378, 0)
    HeapBlock *previous_heap_block;
    HeapBlock *next_heap_block;
    HeapBlock *block;

    if (allocation == 0) {
        return -1;
    }
    previous_heap_block = GAME_LOAD(((HeapBlock *)allocation)[-1].previous);
    next_heap_block = GAME_LOAD(((HeapBlock *)allocation)[-1].next);
    block = (HeapBlock *)allocation - 1;
    if (previous_heap_block != 0 && previous_heap_block->allocated == 0) {
        if (next_heap_block != 0 && next_heap_block->allocated == 0) {
            previous_heap_block->next = GAME_LOAD(next_heap_block->next);
            previous_heap_block->size += 32 + (block->size + next_heap_block->size);
            if (GAME_LOAD(next_heap_block->next) != 0) {
                GAME_LOAD(next_heap_block->next)->previous = previous_heap_block;
            } else {
                GAME_GLOBAL(gLastHeapBlock) = previous_heap_block;
            }
        } else {
            previous_heap_block->next = next_heap_block;
            previous_heap_block->size += 16 + block->size;
            if (next_heap_block != 0) {
                next_heap_block->previous = previous_heap_block;
            } else {
                GAME_GLOBAL(gLastHeapBlock) = previous_heap_block;
            }
        }
        previous_heap_block->allocated = 0;
    } else {
        if (next_heap_block != 0 && next_heap_block->allocated == 0) {
            block->next = GAME_LOAD(next_heap_block->next);
            block->size += 16 + next_heap_block->size;
            if (GAME_LOAD(next_heap_block->next) != 0) {
                GAME_LOAD(next_heap_block->next)->previous = block;
            } else {
                GAME_GLOBAL(gLastHeapBlock) = block;
            }
        }
        block->allocated = 0;
    }
    GAME_GLOBAL(gHeapAllocationCount)--;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001F4A8
void *ResizeHeapBlock(void *allocation, unsigned int size)
{
    GAME_FRAME(0x8001F4A8, 0)
    unsigned int aligned_size;
    HeapBlock *next_heap_block;
    HeapBlock *block;
    HeapBlock *split;
    HeapBlock saved_heap_block;

    aligned_size = (size + 15) & ~15U;
    next_heap_block = GAME_LOAD(((HeapBlock *)allocation)[-1].next);
    block = (HeapBlock *)allocation - 1;
    if (((HeapBlock *)allocation)[-1].allocated == 0) {
        return 0;
    }
    if (size == ((HeapBlock *)allocation)[-1].size) {
        return allocation;
    }
    if (next_heap_block == 0 || next_heap_block->allocated == 1) {
        if (((HeapBlock *)allocation)[-1].size < size) {
            return 0;
        }
        split = (HeapBlock *)((char *)block + aligned_size + 16);
        split->previous = block;
        split->next = GAME_LOAD(((HeapBlock *)allocation)[-1].next);
        split->size = ((HeapBlock *)allocation)[-1].size - aligned_size - 16;
        split->allocated = 0;
        ((HeapBlock *)allocation)[-1].next = split;
        ((HeapBlock *)allocation)[-1].size = aligned_size;
        if (GAME_LOAD(split->next) == 0) {
            GAME_GLOBAL(gLastHeapBlock) = split;
        }
    } else {
        saved_heap_block = *next_heap_block;
        saved_heap_block.size = 16 + ((HeapBlock *)allocation)[-1].size + saved_heap_block.size;
        if (saved_heap_block.size < aligned_size) {
            return 0;
        }
        split = (HeapBlock *)((char *)block + aligned_size + 16);
        split->previous = block;
        split->next = GAME_LOAD(saved_heap_block.next);
        split->size = saved_heap_block.size - aligned_size - 16;
        split->allocated = 0;
        ((HeapBlock *)allocation)[-1].next = split;
        ((HeapBlock *)allocation)[-1].size = aligned_size;
    }
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F824
// PSYQ: InitGeom
#ifndef CB2_NATIVE
void InitGeom(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002014C
// PSYQ: ReadGeomScreen
#ifndef CB2_NATIVE
long ReadGeomScreen(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800248F8
// PSYQ: ReadSZfifo3
#ifndef CB2_NATIVE
void ReadSZfifo3(long *sz0, long *sz1, long *sz2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E27C
// PSYQ: SetGeomOffset
#ifndef CB2_NATIVE
void SetGeomOffset(long ofx, long ofy)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002ECA0
// PSYQ: GsSetNearClip
#ifndef CB2_NATIVE
void GsSetNearClip(long clip_near)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002ECB0
// PSYQ: GsDefDispBuff
#ifndef CB2_NATIVE
void GsDefDispBuff(unsigned short x0, unsigned short y0, unsigned short x1, unsigned short y1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002EE40
// PSYQ: GsSetProjection
#ifndef CB2_NATIVE
void GsSetProjection(long h)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002EE60
// PSYQ: SetGeomScreen
#ifndef CB2_NATIVE
void SetGeomScreen(long h)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F750
// PSYQ: GsSetWorkBase
#ifndef CB2_NATIVE
void GsSetWorkBase(PACKET *outpacketp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80035584
// PSYQ: ReadSZfifo4
#ifndef CB2_NATIVE
void ReadSZfifo4(long *szx, long *sz0, long *sz1, long *sz2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CA3C
// PSYQ: GetVideoMode
#ifndef CB2_NATIVE
long GetVideoMode(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003D0D4
// PSYQ: AddCOMB
#ifndef CB2_NATIVE
void AddCOMB(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003D10C
// PSYQ: DelCOMB
#ifndef CB2_NATIVE
void DelCOMB(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003D14C
// PSYQ: ChangeClearSIO
#ifndef CB2_NATIVE
void ChangeClearSIO(long val)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003D154
// PSYQ: SioAnsyncRead
#ifndef CB2_NATIVE
int SioAnsyncRead(unsigned char *destination, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F094
// PSYQ: SpuQuit
#ifndef CB2_NATIVE
void SpuQuit(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800435A4
// PSYQ: StUnSetRing
#ifndef CB2_NATIVE
void StUnSetRing(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004392C
// PSYQ: StSetMask
#ifndef CB2_NATIVE
void StSetMask(unsigned long mask, unsigned long start, unsigned long end)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044524
// PSYQ: InitCARD
#ifndef CB2_NATIVE
void InitCARD(long mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044578
// PSYQ: StartCARD
#ifndef CB2_NATIVE
long StartCARD(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CA24
// PSYQ: SetVideoMode
#ifndef CB2_NATIVE
long SetVideoMode(long mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003D1B4
// PSYQ: SioSyncroRead
#ifndef CB2_NATIVE
int SioSyncroRead(unsigned char *destination, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80016354
void HandleSoundBankSector(unsigned char status, unsigned char *result)
{
    GAME_FRAME(0x80016354, 2)
    CdlLOC disc_position[2];
    GAME_LOCAL(disc_position, 0)
    SpuVoiceAttr voice;
    GAME_LOCAL(voice, 1)
    int sector;
    GameULong size;
    SoundDiscTransfer *transfer;
    SoundDiscTransfer *current_sound_disc_transfer;
    SoundDiscTransfer *active;
    short level;
    int sample;
    GameULong voices;
    unsigned short pitch;

    PSYQ(CdReadyCallback)(0);
    switch (status) {
    case 1:
        PSYQ(CdGetSector)(((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->data, 3);
        GAME_VAR(disc_position)[0] = *(CdlLOC *)((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->data;
        sector = PSYQ(CdPosToInt)((CdlLOC *)((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->data);
        if ((((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->transfer_pending && !PSYQ(SpuIsTransferCompleted)(0)) ||
            sector != ((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->sector + 1) {
            PSYQ(CdIntToPos)(((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->sector + 1, GAME_VAR(disc_position));
            PSYQ(CdReadyCallback)(HandleSoundBankSector);
            PSYQ(CdControl)(6, (unsigned char *)GAME_VAR(disc_position), 0);
            break;
        }
        PSYQ(CdGetSector)(((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->data, 0x200);
        PSYQ(SpuWritePartly)(((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->data, 0x800);
        active = GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer));
        if (--active->remaining != 0) {
            active->sector++;
            PSYQ(CdReadyCallback)(HandleSoundBankSector);
            break;
        }
        if (--active->bank_index < 0) {
            goto completed;
        }
        PSYQ(CdControl)(9, 0, 0);
    case 5:
        sector = PSYQ(CdPosToInt)(&((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->positions[((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->bank_index]);
        transfer = GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer));
        transfer->sector = sector - 1;
        size = transfer->sizes[transfer->bank_index];
        transfer->transfer_pending = 0;
        current_sound_disc_transfer = GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer));
        transfer->remaining = (size + 0x7FFU) >> 11;
        GAME_GLOBAL(gSoundTransferStatus) = 2;
        PSYQ(SpuSetTransferStartAddr)(GAME_GLOBAL(gSoundTransferBanks)[current_sound_disc_transfer->bank_index].transfer_start);
        PSYQ(CdReadyCallback)(HandleSoundBankSector);
        PSYQ(CdControl)(6, (unsigned char *)&((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->positions[((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->bank_index], 0);
        break;
    }
    goto done;

completed:
    PSYQ(CdControl)(9, 0, 0);
    pitch = 0x1000;
    voices = 0x800000;
    GAME_GLOBAL(gSoundTransferStatus) = 0;
    sample = ((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->voice;
    if (GAME_GLOBAL(gSoundTransferStatus) == 0 && sample < GAME_GLOBAL(gSoundTransferBanks)[0].sample_count) {
        GAME_VAR(voice).voice = voices;
        GAME_VAR(voice).mask = 0x93;
        level = GAME_GLOBAL(gCardAudioSettings).saved_cd_volume * 0x20 - 1;
        GAME_VAR(voice).pitch = pitch;
        if (level > 0) {
            GAME_VAR(voice).volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            GAME_VAR(voice).volume.left = 0;
        }
        GAME_VAR(voice).volume.right = GAME_VAR(voice).volume.left = GAME_VAR(voice).volume.left;
        GAME_VAR(voice).addr = GAME_GLOBAL(gSoundTransferBanks)[0].transfer_start +
            GAME_LOAD(GAME_GLOBAL(gSoundTransferBanks)[0].offsets)[sample];
        PSYQ(SpuSetKeyOnWithAttr)(&GAME_VAR(voice));
    }

done:
    ((SoundDiscTransfer *)GAME_LOAD(GAME_GLOBAL(gSoundDiscTransfer)))->transfer_pending = 1;
}

// FUNCTION: SCUS_943.58:0x8001A608
int ValidateGhostSave(CardGhostHeader *input_card_ghost_header, int check_payload)
{
    GAME_FRAME(0x8001A608, 0)
    unsigned char *expected = GAME_GLOBAL(gCardGhostReadSignature);
    CardGhostHeader *card_ghost_header = input_card_ghost_header;
    unsigned char *payload = (unsigned char *)card_ghost_header + card_ghost_header->data_offset;

    do {
        if (*(unsigned char *)input_card_ghost_header != *expected++) {
            return -1;
        }
        input_card_ghost_header = (CardGhostHeader *)((unsigned char *)input_card_ghost_header + 1);
    } while ((int)expected < (int)(GAME_GLOBAL(gCardGhostReadSignature) + 8));
    if (ComputeSaveChecksum((unsigned char *)&card_ghost_header->data_offset, 12) != card_ghost_header->checksum) {
        return -2;
    }
    if (check_payload != 0) {
        if (ComputeSaveChecksum(payload, card_ghost_header->data_size) != card_ghost_header->data_checksum) {
            return -1;
        }
    }
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001AEE0
int ReadSelectedBoardIndex(int slot)
{
    GAME_FRAME(0x8001AEE0, 2)
    CardBoardReadWindow block;
    GAME_LOCAL(block, 0)
    CardGhostFilename filename;
    GAME_LOCAL(filename, 1)
    int file_descriptor;
    int result;

    GAME_VAR(filename) = GAME_GLOBAL(gCardBoardReadFilename);
    result = -1;
    GAME_VAR(filename).text[22] = slot + '1';
    file_descriptor = PSYQ(open)(GAME_VAR(filename).text, 1);
    if (file_descriptor >= 0) {
        PSYQ(lseek)(file_descriptor, 0x200, 0);
        if (PSYQ(read)(file_descriptor, &GAME_VAR(block), 0x80) == 0x80) {
            result = GAME_VAR(block).selected_record;
        }
        PSYQ(close)(file_descriptor);
    }
    return (short)result;
}

// FUNCTION: SCUS_943.58:0x8001B59C
void ResetRumbleTimers(void)
{
    GAME_FRAME(0x8001B59C, 0)
    GAME_GLOBAL(gRumbleTimers)[0] = 0;
    GAME_GLOBAL(gRumbleTimers)[1] = 0;
}

// FUNCTION: SCUS_943.58:0x8001B64C
void StopRumble(void)
{
    GAME_FRAME(0x8001B64C, 0)
    int port;

    for (port = 0; port < 2; port++) {
        GAME_GLOBAL(gPadSendBuffers)[port][0] = 1;
        GAME_GLOBAL(gPadSendBuffers)[port][1] = 0x40;
        GAME_GLOBAL(gPadSendBuffers)[port][2] = 0;
        (GAME_GLOBAL(gRumbleTimers))[port] = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001BA78
void ShutdownSerialLink(void)
{
    GAME_FRAME(0x8001BA78, 0)
    PSYQ(EnterCriticalSection)();
    ResetSerialConnection();
    if (GAME_GLOBAL(gSerialReadHandle) != -1) {
        PSYQ(close)(GAME_GLOBAL(gSerialReadHandle));
        GAME_GLOBAL(gSerialReadHandle) = -1;
    }
    if (GAME_GLOBAL(gSerialWriteHandle) != -1) {
        PSYQ(close)(GAME_GLOBAL(gSerialWriteHandle));
        GAME_GLOBAL(gSerialWriteHandle) = -1;
    }
    PSYQ(DelCOMB)();
    PSYQ(ExitCriticalSection)();
}

// FUNCTION: SCUS_943.58:0x8001BDD8
int UpdateSerialConnection(int countdown)
{
    GAME_FRAME(0x8001BDD8, 0)
    unsigned int status;

    if (countdown < 0)
        countdown = 500000;
    switch (GAME_GLOBAL(gSerialLinkState)) {
    case 0:
        GAME_GLOBAL(gSerialLinkState) = 3;
        status = PSYQ(_comb_control)(0, 0, 0);
        if ((status & 0x180) == 0x180) {
            PSYQ(_comb_control)(1, 1, 2);
            goto wait_ready;
        }
        status = PSYQ(_comb_control)(0, 0, 0);
        if ((status & 0x180) == 0x100) {
            PSYQ(_comb_control)(1, 1, 1);
            SynchronizeSerialLink();
            break;
        }
        goto reset;
    case 3:
        status = PSYQ(_comb_control)(0, 0, 0);
        if ((status & 0x180) == 0x80) {
wait_ready:
            WaitForSerialConnection(countdown);
        }
        break;
    default:
        status = PSYQ(_comb_control)(0, 0, 0);
        if ((status & 0x180) == 0x180) {
reset:
            GAME_GLOBAL(gSerialLinkState) = 0;
            PSYQ(_comb_control)(1, 1, 3);
        }
        break;
    }
    return GAME_GLOBAL(gSerialLinkState);
}

// FUNCTION: SCUS_943.58:0x8001E8E0
int ReadDiscFile(char *path, void *destination)
{
    GAME_FRAME(0x8001E8E0, 2)
    CdlFILE file;
    GAME_LOCAL(file, 0)
    unsigned char cd_response[8];
    GAME_LOCAL(cd_response, 1)

    if (GAME_LOAD(PSYQ(CdSearchFile)(&GAME_VAR(file), path)) == 0) {
        return -1;
    }
    do {
        while (PSYQ(CdControlB)(2, (unsigned char *)&GAME_VAR(file).pos, 0) == 0) {
        }
        PSYQ(CdRead)((GAME_VAR(file).size + 0x7FF) >> 11, destination, 0x80);
    } while (PSYQ(CdReadSync)(0, GAME_VAR(cd_response)) != 0);
    return GAME_VAR(file).size;
}

// FUNCTION: SCUS_943.58:0x8003D434
// PSYQ: SioAnsyncWrite
#ifndef CB2_NATIVE
int SioAnsyncWrite(unsigned char *source, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80017470
void HandleCdAudioEvent(unsigned char status, unsigned char *result)
{
    GAME_FRAME(0x80017470, 1)
    int result_index;
    int step;
    int fade;
    int track;
    unsigned char *source;
    CdlATV volume;
    GAME_LOCAL(volume, 0)

    if (GAME_GLOBAL(gCdPlaybackMode) == 0) {
        PSYQ(CdControlF)(9, 0);
        return;
    }
    if (GAME_GLOBAL(gCdPlaybackMode) == 6) {
        cd_audio_poll();
        return;
    }
    if (GAME_GLOBAL(gCdPlaybackMode) == 3) {
        GAME_VAR(volume).val3 = 0;
        GAME_VAR(volume).val1 = 0;
        GAME_VAR(volume).val0 = GAME_VAR(volume).val2 = GAME_GLOBAL(gCdFadeVolume) / 2;
        PSYQ(CdMix)(&GAME_VAR(volume));
        fade = GAME_GLOBAL(gCdFadeVolume);
        if (fade < 33) {
            step = GAME_GLOBAL(gCdFadeStep) / 2;
        } else {
            step = GAME_GLOBAL(gCdFadeStep);
        }
        GAME_GLOBAL(gCdFadeVolume) = fade - step;
        if (GAME_GLOBAL(gCdFadeVolume) <= 0) {
            PSYQ(CdControlF)(9, 0);
            GAME_GLOBAL(gCdPlaybackMode) = 0;
        }
    }
    result_index = 0;
    source = result;
    do {
        GAME_GLOBAL(gCdAudioResult)[result_index] = *source++;
        result_index++;
    } while (result_index < 8);
    if (result[4] & 0x80) {
        GAME_GLOBAL(gCdAudioPendingPosition).minute = result[3];
        GAME_GLOBAL(gCdAudioPendingPosition).second = result[4];
        GAME_GLOBAL(gCdAudioPendingPosition).sector = result[5];
        GAME_GLOBAL(gCdAudioPendingPosition).track = result[1];
        return;
    }
    ((volatile CdlLOC *)&GAME_GLOBAL(gCdAudioCurrentPosition).minute)->minute = result[3];
    GAME_GLOBAL(gCdAudioCurrentPosition).second = result[4];
    GAME_GLOBAL(gCdAudioCurrentPosition).sector = result[5];
    GAME_GLOBAL(gCdAudioCurrentPosition).track = result[1];
    if (PSYQ(CdPosToInt)((CdlLOC *)&(*((volatile CdlLOC *)&GAME_GLOBAL(gCdAudioCurrentPosition).minute))) <= GAME_GLOBAL(gCdEndSector)) {
        return;
    }
    switch (GAME_GLOBAL(gCdPlaybackMode)) {
    case 1:
    case 3:
        PSYQ(CdControlF)(9, 0);
        GAME_GLOBAL(gCdPlaybackMode) = 0;
        break;
    case 2:
        PSYQ(CdControlF)(3, &GAME_GLOBAL(gCdAudioStarts)[GAME_GLOBAL(gCdTrackEnd).track].minute);
        GAME_GLOBAL(gCdPlaylistIndex)++;
        break;
    case 5:
        GAME_GLOBAL(gCdPlaylistIndex)++;
        if (GAME_GLOBAL(gCdPlaylistIndex) >= 10) {
            GAME_GLOBAL(gCdPlaylistIndex) = 0;
        }
        track = GAME_GLOBAL(gCdPlaylist)[GAME_GLOBAL(gCdPlaylistIndex)];
        GAME_GLOBAL(gCdTrackEnd) = GAME_GLOBAL(gCdAudioEnds)[track];
        GAME_GLOBAL(gCdTrackEnd).track = track;
        GAME_GLOBAL(gCdEndSector) = PSYQ(CdPosToInt)(&GAME_GLOBAL(gCdTrackEnd));
        if (GAME_GLOBAL(gTrimTrackEnding) != 0) {
            GAME_GLOBAL(gCdEndSector) -= 75;
        }
        PSYQ(CdControlF)(3, &GAME_GLOBAL(gCdAudioStarts)[GAME_GLOBAL(gCdTrackEnd).track].minute);
        break;
    }
}

// FUNCTION: SCUS_943.58:0x8001D5C8
void QueueCourseVariantAssets(CourseLoadState *course_load_state, short *selection, int course)
{
    GAME_FRAME(0x8001D5C8, 1)
    PlayerFileIndices file_indices;
    GAME_LOCAL(file_indices, 0)
    int course_file_variant_index;
    int variant;
    int subvariant;
    int data_file;
    int preload_file;
    int random_file;
    int common_file;
    int variant_file;
    int random_value;
    int random_offset;
    int random_base;
    int selected_file;
    int base_file;
    int index_base;

    course_file_variant_index = selection[0];
    variant = selection[2];
    subvariant = selection[3];
    GAME_VAR(file_indices) = GAME_GLOBAL(gPlayerFileIndices);
    data_file = course + 0xEF;
    preload_file = course + 0x101;
    do {
        base_file = variant * 2;
        base_file += variant;
        base_file += subvariant;
    } while (0);
    do {
        index_base = course_file_variant_index * 9;
    } while (0);
    base_file += 0xB4;
    variant_file = index_base + base_file;
    random_value = PSYQ(rand)();
    random_base = GAME_GLOBAL(gCourseFileVariants)[course_file_variant_index] * 4;
    random_offset = random_value % 4 + 0xE5;
    random_file = random_base + random_offset;
    QueueDiscRead(preload_file, 0, 0, 0x104);
    common_file = 0xED;
    switch (*(int *)(selection + 12)) {
    case 5:
        QueueDiscRead(0x128, 0, 0, 0x104);
        QueueDiscRead(0x127, 0, 0, 0x104);
        break;
    case 6:
        QueueDiscRead(0x12A, 0, 0, 0x104);
        break;
    case 7:
        QueueDiscRead(0x12B, 0, 0, 0x104);
        break;
    case 8:
        QueueDiscRead(0x12C, 0, 0, 0x104);
        break;
    default:
        QueueDiscRead(0x129, 0, 0, 0x104);
        break;
    }
    QueueDiscRead(data_file, 0, (int)&((CourseRandomLoadState *)course_load_state)->course_data, 1);
    QueueDiscRead(GAME_VAR(file_indices).entries[course_file_variant_index], 0, (int)&((CourseRandomLoadState *)course_load_state)->geometry, 1);
    switch (*(int *)(selection + 12)) {
    case 6:
        QueueDiscRead(random_file, 0, (int)&((CourseRandomLoadState *)course_load_state)->workspace, 1);
        break;
    case 8:
        if (course_file_variant_index < 6) {
            QueueDiscRead(random_file, 0, (int)&((CourseRandomLoadState *)course_load_state)->workspace, 1);
        } else {
            QueueDiscRead(common_file, 0, (int)&((CourseRandomLoadState *)course_load_state)->alternate_data, 1);
        }
        break;
    default:
        QueueDiscRead(random_file, 0, (int)&((CourseRandomLoadState *)course_load_state)->workspace, 1);
        QueueDiscRead(common_file, 0, (int)&((CourseRandomLoadState *)course_load_state)->alternate_data, 1);
        break;
    }
    switch (course_file_variant_index) {
    case 4:
        selected_file = 0xD8;
        break;
    case 5:
        selected_file = 0xDA;
        break;
    case 6:
        selected_file = 0xDC;
        break;
    default:
        selected_file = variant_file;
        if (GAME_GLOBAL(gGameState).options[3] != 0) {
            switch (course_file_variant_index) {
            case 2: selected_file = selection[2] + 0xDE; break;
            case 3: selected_file = selection[2] + 0xE1; break;
            }
        }
        break;
    }
    QueueDiscRead(selected_file, 0, (int)&((CourseRandomLoadState *)course_load_state)->variant_data, 1);
    QueueDiscRead(0xE4, 0, (int)&((CourseRandomLoadState *)course_load_state)->common_data, 1);
}

// FUNCTION: SCUS_943.58:0x8003D498
// PSYQ: SioSyncroWrite
#ifndef CB2_NATIVE
int SioSyncroWrite(unsigned char *source, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003D714
// PSYQ: _comb_control
#ifndef CB2_NATIVE
long _comb_control(unsigned long cmd, unsigned long arg, unsigned long param)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F5DC
// PSYQ: rsin
#ifndef CB2_NATIVE
int rsin(int a)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F6A8
// PSYQ: rcos
#ifndef CB2_NATIVE
int rcos(int a)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F748
// PSYQ: catan
#ifndef CB2_NATIVE
int catan(int a)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F8AC
// PSYQ: SquareRoot0
#ifndef CB2_NATIVE
long SquareRoot0(long a)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F93C
// PSYQ: InvSquareRoot
#ifndef CB2_NATIVE
void InvSquareRoot(long a, long * b, long * c)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F9C8
// PSYQ: VectorNormalS
#ifndef CB2_NATIVE
long VectorNormalS(VECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F9DC
// PSYQ: VectorNormal
#ifndef CB2_NATIVE
long VectorNormal(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FA08
// PSYQ: VectorNormalSS
#ifndef CB2_NATIVE
long VectorNormalSS(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FAF4
// PSYQ: MatrixNormal
#ifndef CB2_NATIVE
void MatrixNormal(MATRIX * m, MATRIX * n)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FBDC
// PSYQ: SquareRoot12
#ifndef CB2_NATIVE
long SquareRoot12(long a)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FC7C
// PSYQ: ApplyMatrixLV
#ifndef CB2_NATIVE
VECTOR * ApplyMatrixLV(MATRIX * m, VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FDDC
// PSYQ: PushMatrix
#ifndef CB2_NATIVE
void PushMatrix(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FE7C
// PSYQ: PopMatrix
#ifndef CB2_NATIVE
void PopMatrix(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FF1C
// PSYQ: ApplyMatrixSV
#ifndef CB2_NATIVE
SVECTOR * ApplyMatrixSV(MATRIX * m, SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FF7C
// PSYQ: TransMatrix
#ifndef CB2_NATIVE
MATRIX *TransMatrix(MATRIX *matrix, VECTOR *translation)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001FFAC
// PSYQ: ScaleMatrix
#ifndef CB2_NATIVE
MATRIX * ScaleMatrix(MATRIX * m, VECTOR * v)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800200DC
// PSYQ: SetRotMatrix
#ifndef CB2_NATIVE
void SetRotMatrix(MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002010C
// PSYQ: SetTransMatrix
#ifndef CB2_NATIVE
void SetTransMatrix(MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002012C
// PSYQ: ReadGeomOffset
#ifndef CB2_NATIVE
void ReadGeomOffset(long * ofx, long * ofy)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002015C
// PSYQ: LocalLight
#ifndef CB2_NATIVE
void LocalLight(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020180
// PSYQ: DpqColor
#ifndef CB2_NATIVE
void DpqColor(CVECTOR * sdk_unnamed_2, long p, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002019C
// PSYQ: NormalColor
#ifndef CB2_NATIVE
void NormalColor(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800201B8
// PSYQ: NormalColor3
#ifndef CB2_NATIVE
void NormalColor3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800201F4
// PSYQ: NormalColorDpq
#ifndef CB2_NATIVE
void NormalColorDpq(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020218
// PSYQ: NormalColorDpq3
#ifndef CB2_NATIVE
void NormalColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, long p, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020260
// PSYQ: NormalColorCol
#ifndef CB2_NATIVE
void NormalColorCol(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020280
// PSYQ: NormalColorCol3
#ifndef CB2_NATIVE
void NormalColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800202C4
// PSYQ: ColorDpq
#ifndef CB2_NATIVE
void ColorDpq(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800202EC
// PSYQ: ColorCol
#ifndef CB2_NATIVE
void ColorCol(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002033C
// PSYQ: RotTransSV
#ifndef CB2_NATIVE
void RotTransSV(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002036C
// PSYQ: SquareSS12
#ifndef CB2_NATIVE
SVECTOR * SquareSS12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800203A4
// PSYQ: SquareSS0
#ifndef CB2_NATIVE
SVECTOR * SquareSS0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800203DC
// PSYQ: SquareSL12
#ifndef CB2_NATIVE
VECTOR * SquareSL12(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002040C
// PSYQ: SquareSL0
#ifndef CB2_NATIVE
VECTOR * SquareSL0(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002043C
// PSYQ: RotTransPers
#ifndef CB2_NATIVE
long RotTransPers(SVECTOR * sdk_unnamed_2, long * sxy, long * p, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002046C
// PSYQ: RotTransPers4
#ifndef CB2_NATIVE
long RotTransPers4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800204EC
// PSYQ: RotAverage4
#ifndef CB2_NATIVE
long RotAverage4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002056C
// PSYQ: RotAverageNclip3
#ifndef CB2_NATIVE
long RotAverageNclip3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, long * sxy0, long * sxy1, long * sxy2, long * p, long * otz, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800205FC
// PSYQ: RotAverageNclip4
#ifndef CB2_NATIVE
long RotAverageNclip4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * otz, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800206AC
// PSYQ: RotMatrix
#ifndef CB2_NATIVE
MATRIX * RotMatrix(SVECTOR * r, MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002093C
// PSYQ: RotMatrixX
#ifndef CB2_NATIVE
MATRIX * RotMatrixX(long r, MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020ADC
// PSYQ: RotMatrixY
#ifndef CB2_NATIVE
MATRIX * RotMatrixY(long r, MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020C7C
// PSYQ: RotMatrixZ
#ifndef CB2_NATIVE
MATRIX * RotMatrixZ(long r, MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020E1C
// PSYQ: InitClip
#ifndef CB2_NATIVE
void InitClip(EVECTOR * evbfad, long hw, long vw, long h, long arg5, long arg6)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020F24
// PSYQ: Clip3FP
#ifndef CB2_NATIVE
long Clip3FP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80020F94
// PSYQ: Clip3F
#ifndef CB2_NATIVE
long Clip3F(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800210DC
// PSYQ: RotTrans
#ifndef CB2_NATIVE
void RotTrans(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800219B8
// PSYQ: LoadAverage12
#ifndef CB2_NATIVE
void LoadAverage12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long p0, long p1, VECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021A08
// PSYQ: LoadAverage0
#ifndef CB2_NATIVE
void LoadAverage0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long p0, long p1, VECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021A58
// PSYQ: LoadAverageShort12
#ifndef CB2_NATIVE
void LoadAverageShort12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long p0, long p1, SVECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021AE0
// PSYQ: LoadAverageShort0
#ifndef CB2_NATIVE
void LoadAverageShort0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long p0, long p1, SVECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021B68
// PSYQ: LoadAverageByte
#ifndef CB2_NATIVE
void LoadAverageByte(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, long p0, long p1, u_char * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021BC8
// PSYQ: LoadAverageCol
#ifndef CB2_NATIVE
void LoadAverageCol(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, long p0, long p1, u_char * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021C48
// PSYQ: Clip3GP
#ifndef CB2_NATIVE
long Clip3GP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021CD0
// PSYQ: Clip4GP
#ifndef CB2_NATIVE
long Clip4GP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021D68
// PSYQ: Clip3G
#ifndef CB2_NATIVE
long Clip3G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80021F0C
// PSYQ: Clip4G
#ifndef CB2_NATIVE
long Clip4G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80022A18
// PSYQ: Clip3FTP
#ifndef CB2_NATIVE
long Clip3FTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80022AA0
// PSYQ: Clip4FTP
#ifndef CB2_NATIVE
long Clip4FTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80022B38
// PSYQ: Clip3FT
#ifndef CB2_NATIVE
long Clip3FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80022CA8
// PSYQ: Clip4FT
#ifndef CB2_NATIVE
long Clip4FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80023770
// PSYQ: Clip3GTP
#ifndef CB2_NATIVE
long Clip3GTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80023810
// PSYQ: Clip4GTP
#ifndef CB2_NATIVE
long Clip4GTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800238C8
// PSYQ: Clip3GT
#ifndef CB2_NATIVE
long Clip3GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80023A98
// PSYQ: Clip4GT
#ifndef CB2_NATIVE
long Clip4GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80024918
// PSYQ: RotAverage3
#ifndef CB2_NATIVE
long RotAverage3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, long * sxy0, long * sxy1, long * sxy2, long * p, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80024978
// PSYQ: RotAverageNclipColorCol3
#ifndef CB2_NATIVE
long RotAverageNclipColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, long * sxy0, long * sxy1, long * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, long * otz, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80025560
// PSYQ: ratan2
#ifndef CB2_NATIVE
long ratan2(long y, long x)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027CE0
// PSYQ: LoadTPage
#ifndef CB2_NATIVE
u_short LoadTPage(u_long * pix, int tp, int abr, int x, int y, int w, int h)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027DCC
// PSYQ: LoadClut
#ifndef CB2_NATIVE
u_short LoadClut(u_long * clut, int x, int y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027E34
// PSYQ: LoadClut2
#ifndef CB2_NATIVE
u_short LoadClut2(u_long * clut, int x, int y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027E9C
// PSYQ: SetDefDrawEnv
#ifndef CB2_NATIVE
DRAWENV * SetDefDrawEnv(DRAWENV * env, int x, int y, int w, int h)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027F6C
// PSYQ: SetDefDispEnv
#ifndef CB2_NATIVE
DISPENV * SetDefDispEnv(DISPENV * env, int x, int y, int w, int h)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027FA8
// PSYQ: SetDumpFnt
#ifndef CB2_NATIVE
void SetDumpFnt(int id)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027FE8
// PSYQ: FntLoad
#ifndef CB2_NATIVE
void FntLoad(int tx, int ty)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002808C
// PSYQ: FntOpen
#ifndef CB2_NATIVE
int FntOpen(int x, int y, int w, int h, int isbg, int n)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028344
// PSYQ: FntFlush
#ifndef CB2_NATIVE
u_long * FntFlush(int id)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028A3C
// PSYQ: GetTPage
#ifndef CB2_NATIVE
u_short GetTPage(int tp, int abr, int x, int y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028B0C
// PSYQ: GetClut
#ifndef CB2_NATIVE
u_short GetClut(int x, int y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028B24
// PSYQ: DumpTPage
#ifndef CB2_NATIVE
void DumpTPage(u_short tpage)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028BF4
// PSYQ: DumpClut
#ifndef CB2_NATIVE
void DumpClut(u_short clut)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028C34
// PSYQ: NextPrim
#ifndef CB2_NATIVE
void * NextPrim(void * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028C50
// PSYQ: IsEndPrim
#ifndef CB2_NATIVE
int IsEndPrim(void * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028C6C
// PSYQ: AddPrim
#ifndef CB2_NATIVE
void AddPrim(void * ot, void * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028CA8
// PSYQ: AddPrims
#ifndef CB2_NATIVE
void AddPrims(void * ot, void * p0, void * p1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028CE4
// PSYQ: CatPrim
#ifndef CB2_NATIVE
void CatPrim(void * p0, void * p1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028D08
// PSYQ: TermPrim
#ifndef CB2_NATIVE
void TermPrim(void * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028D20
// PSYQ: SetSemiTrans
#ifndef CB2_NATIVE
void SetSemiTrans(void * p, int abe)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028D48
// PSYQ: SetShadeTex
#ifndef CB2_NATIVE
void SetShadeTex(void * p, int tge)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028D70
// PSYQ: SetPolyF3
#ifndef CB2_NATIVE
void SetPolyF3(POLY_F3 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028D84
// PSYQ: SetPolyFT3
#ifndef CB2_NATIVE
void SetPolyFT3(POLY_FT3 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028D98
// PSYQ: SetPolyG3
#ifndef CB2_NATIVE
void SetPolyG3(POLY_G3 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028DAC
// PSYQ: SetPolyGT3
#ifndef CB2_NATIVE
void SetPolyGT3(POLY_GT3 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028DC0
// PSYQ: SetPolyF4
#ifndef CB2_NATIVE
void SetPolyF4(POLY_F4 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028DD4
// PSYQ: SetPolyFT4
#ifndef CB2_NATIVE
void SetPolyFT4(POLY_FT4 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028DE8
// PSYQ: SetPolyG4
#ifndef CB2_NATIVE
void SetPolyG4(POLY_G4 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028DFC
// PSYQ: SetPolyGT4
#ifndef CB2_NATIVE
void SetPolyGT4(POLY_GT4 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E10
// PSYQ: SetSprt8
#ifndef CB2_NATIVE
void SetSprt8(SPRT_8 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E24
// PSYQ: SetSprt16
#ifndef CB2_NATIVE
void SetSprt16(SPRT_16 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E38
// PSYQ: SetSprt
#ifndef CB2_NATIVE
void SetSprt(SPRT * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E4C
// PSYQ: SetTile1
#ifndef CB2_NATIVE
void SetTile1(TILE_1 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E60
// PSYQ: SetTile8
#ifndef CB2_NATIVE
void SetTile8(TILE_8 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E74
// PSYQ: SetTile16
#ifndef CB2_NATIVE
void SetTile16(TILE_16 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E88
// PSYQ: SetTile
#ifndef CB2_NATIVE
void SetTile(TILE * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028E9C
// PSYQ: SetLineF2
#ifndef CB2_NATIVE
void SetLineF2(LINE_F2 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028EB0
// PSYQ: SetLineG2
#ifndef CB2_NATIVE
void SetLineG2(LINE_G2 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028EC4
// PSYQ: SetLineF3
#ifndef CB2_NATIVE
void SetLineF3(LINE_F3 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028EE4
// PSYQ: SetLineG3
#ifndef CB2_NATIVE
void SetLineG3(LINE_G3 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028F04
// PSYQ: SetLineF4
#ifndef CB2_NATIVE
void SetLineF4(LINE_F4 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028F24
// PSYQ: SetLineG4
#ifndef CB2_NATIVE
void SetLineG4(LINE_G4 * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028F44
// PSYQ: SetDrawTPage
#ifndef CB2_NATIVE
void SetDrawTPage(DR_TPAGE * p, int dfe, int dtd, int tpage)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80028FF8
// PSYQ: SetDrawMove
#ifndef CB2_NATIVE
void SetDrawMove(DR_MOVE * p, RECT * rect, int x, int y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029058
// PSYQ: SetDrawLoad
#ifndef CB2_NATIVE
void SetDrawLoad(DR_LOAD * p, RECT * rect)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800290C4
// PSYQ: MargePrim
#ifndef CB2_NATIVE
int MargePrim(void * p0, void * p1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800290FC
// PSYQ: DumpDrawEnv
#ifndef CB2_NATIVE
void DumpDrawEnv(DRAWENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002927C
// PSYQ: DumpDispEnv
#ifndef CB2_NATIVE
void DumpDispEnv(DISPENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029328
// PSYQ: ResetGraph
#ifndef CB2_NATIVE
int ResetGraph(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800294AC
// PSYQ: SetGraphReverse
#ifndef CB2_NATIVE
int SetGraphReverse(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800295C0
// PSYQ: SetGraphDebug
#ifndef CB2_NATIVE
int SetGraphDebug(int level)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029624
// PSYQ: SetGraphQueue
#ifndef CB2_NATIVE
int SetGraphQueue(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800296D0
// PSYQ: GetGraphType
#ifndef CB2_NATIVE
int GetGraphType(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800296E0
// PSYQ: GetGraphDebug
#ifndef CB2_NATIVE
int GetGraphDebug(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800296F0
// PSYQ: DrawSyncCallback
#ifndef CB2_NATIVE
u_long DrawSyncCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002974C
// PSYQ: SetDispMask
#ifndef CB2_NATIVE
void SetDispMask(int mask)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800297E8
// PSYQ: DrawSync
#ifndef CB2_NATIVE
int DrawSync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002997C
// PSYQ: ClearImage
#ifndef CB2_NATIVE
int ClearImage(RECT * rect, u_char r, u_char g, u_char b)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029A10
// PSYQ: ClearImage2
#ifndef CB2_NATIVE
int ClearImage2(RECT * rect, u_char r, u_char g, u_char b)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029AAC
// PSYQ: LoadImage
#ifndef CB2_NATIVE
int LoadImage(RECT * rect, u_long * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029B10
// PSYQ: StoreImage
#ifndef CB2_NATIVE
int StoreImage(RECT * rect, u_long * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029B74
// PSYQ: MoveImage
#ifndef CB2_NATIVE
int MoveImage(RECT * rect, int x, int y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029C38
// PSYQ: ClearOTag
#ifndef CB2_NATIVE
u_long * ClearOTag(u_long * ot, int n)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029CF0
// PSYQ: ClearOTagR
#ifndef CB2_NATIVE
u_long * ClearOTagR(u_long * ot, int n)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029D88
// PSYQ: DrawPrim
#ifndef CB2_NATIVE
void DrawPrim(void * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029DE8
// PSYQ: DrawOTag
#ifndef CB2_NATIVE
void DrawOTag(u_long * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029E5C
// PSYQ: PutDrawEnv
#ifndef CB2_NATIVE
DRAWENV * PutDrawEnv(DRAWENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029F60
// PSYQ: DrawOTagEnv
#ifndef CB2_NATIVE
void DrawOTagEnv(u_long * p, DRAWENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A07C
// PSYQ: GetDrawEnv
#ifndef CB2_NATIVE
DRAWENV * GetDrawEnv(DRAWENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A0B4
// PSYQ: PutDispEnv
#ifndef CB2_NATIVE
DISPENV * PutDispEnv(DISPENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A55C
// PSYQ: GetDispEnv
#ifndef CB2_NATIVE
DISPENV * GetDispEnv(DISPENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A594
// PSYQ: GetODE
#ifndef CB2_NATIVE
int GetODE(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A5C4
// PSYQ: SetTexWindow
#ifndef CB2_NATIVE
void SetTexWindow(DR_TWIN * p, RECT * tw)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A600
// PSYQ: SetDrawArea
#ifndef CB2_NATIVE
void SetDrawArea(DR_AREA * p, RECT * r)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A684
// PSYQ: SetDrawOffset
#ifndef CB2_NATIVE
void SetDrawOffset(DR_OFFSET * p, u_short * ofs)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A6F4
// PSYQ: SetDrawMode
#ifndef CB2_NATIVE
void SetDrawMode(DR_MODE * p, int dfe, int dtd, int tpage, RECT * tw)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A74C
// PSYQ: SetDrawEnv
#ifndef CB2_NATIVE
void SetDrawEnv(DR_ENV * dr_env, DRAWENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C390
// PSYQ: memset
#ifndef CB2_NATIVE
void * memset_8002C390(unsigned char * destination, unsigned char value, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C3BC
// PSYQ: OpenTIM
#ifndef CB2_NATIVE
int OpenTIM(u_long * addr)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C3CC
// PSYQ: ReadTIM
#ifndef CB2_NATIVE
TIM_IMAGE * ReadTIM(TIM_IMAGE * timimg)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C434
// PSYQ: OpenTMD
#ifndef CB2_NATIVE
int OpenTMD(u_long * tmd, int obj_no)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C474
// PSYQ: ReadTMD
#ifndef CB2_NATIVE
TMD_PRIM * ReadTMD(TMD_PRIM * tmdprim)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002DB58
// PSYQ: GsInitGraph
#ifndef CB2_NATIVE
void GsInitGraph(unsigned short x, unsigned short y, unsigned short intmode, unsigned short dith, unsigned short varmmode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002DD40
// PSYQ: GsInitGraph2
#ifndef CB2_NATIVE
void GsInitGraph2(u_short x, u_short y, u_short intmode, u_short dith, u_short vrammode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E01C
// PSYQ: GsSortClear
#ifndef CB2_NATIVE
void GsSortClear(unsigned char red, unsigned char green, unsigned char blue, GsOT * ordering_table)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E158
// PSYQ: GsGetActiveBuff
#ifndef CB2_NATIVE
int GsGetActiveBuff(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E168
// PSYQ: GsSetDrawBuffOffset
#ifndef CB2_NATIVE
void GsSetDrawBuffOffset(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E29C
// PSYQ: GsSetDrawBuffClip
#ifndef CB2_NATIVE
void GsSetDrawBuffClip(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E32C
// PSYQ: GsSetOffset
#ifndef CB2_NATIVE
void GsSetOffset(long x, long y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E424
// PSYQ: GsSetClip
#ifndef CB2_NATIVE
void GsSetClip(RECT * clip)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E4A4
// PSYQ: GsSwapDispBuff
#ifndef CB2_NATIVE
void GsSwapDispBuff(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E558
// PSYQ: GsInitCoordinate2
#ifndef CB2_NATIVE
void GsInitCoordinate2(GsCOORDINATE2 * super, GsCOORDINATE2 * base)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E5D4
// PSYQ: GsInitCoord2param
#ifndef CB2_NATIVE
void GsInitCoord2param(GsCOORD2PARAM * parameters)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E600
// PSYQ: GsSetLsMatrix
#ifndef CB2_NATIVE
void GsSetLsMatrix(MATRIX * mp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E630
// PSYQ: GsSetLightMatrix
#ifndef CB2_NATIVE
void GsSetLightMatrix(MATRIX * mp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E6CC
// PSYQ: GsSetLightMatrix2
#ifndef CB2_NATIVE
void GsSetLightMatrix2(MATRIX * mp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E700
// PSYQ: GsMulCoord0
#ifndef CB2_NATIVE
void GsMulCoord0(MATRIX * m1, MATRIX * m2, MATRIX * m3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E794
// PSYQ: GsMulCoord2
#ifndef CB2_NATIVE
void GsMulCoord2(MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E818
// PSYQ: GsMulCoord3
#ifndef CB2_NATIVE
void GsMulCoord3(MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002E940
// PSYQ: MulMatrix0
#ifndef CB2_NATIVE
MATRIX * MulMatrix0(MATRIX * m0, MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002EA50
// PSYQ: MulMatrix
#ifndef CB2_NATIVE
MATRIX * MulMatrix(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002EB60
// PSYQ: MulMatrix2
#ifndef CB2_NATIVE
MATRIX * MulMatrix2(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002EC70
// PSYQ: SetLightMatrix
#ifndef CB2_NATIVE
void SetLightMatrix(MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002ED50
// PSYQ: GsInit3D
#ifndef CB2_NATIVE
void GsInit3D(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002EDC8
// PSYQ: GsMapModelingData
#ifndef CB2_NATIVE
void GsMapModelingData(unsigned long * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002EE70
// PSYQ: GsSetFlatLight
#ifndef CB2_NATIVE
int GsSetFlatLight(int id, GsF_LIGHT * lt)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F404
// PSYQ: SetColorMatrix
#ifndef CB2_NATIVE
void SetColorMatrix(MATRIX * m)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F434
// PSYQ: GsSetLightMode
#ifndef CB2_NATIVE
void GsSetLightMode(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F4C0
// PSYQ: GsSetFogParam
#ifndef CB2_NATIVE
void GsSetFogParam(GsFOGPARAM * fogparm)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F620
// PSYQ: SetFarColor
#ifndef CB2_NATIVE
void SetFarColor(long rfc, long gfc, long bfc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F640
// PSYQ: GsSetAmbient
#ifndef CB2_NATIVE
void GsSetAmbient(long r, long g, long b)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F668
// PSYQ: SetBackColor
#ifndef CB2_NATIVE
void SetBackColor(long rbk, long gbk, long bbk)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F688
// PSYQ: GsDrawOt
#ifndef CB2_NATIVE
void GsDrawOt(GsOT * ot)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F6AC
// PSYQ: GsClearOt
#ifndef CB2_NATIVE
void GsClearOt(unsigned short offset, unsigned short point, GsOT * otp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F704
// PSYQ: gte_init
#ifndef CB2_NATIVE
void gte_init(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F760
// PSYQ: GsSetRefView2
#ifndef CB2_NATIVE
int GsSetRefView2(GsRVIEW2 * pv)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002FD08
// PSYQ: TransposeMatrix
#ifndef CB2_NATIVE
MATRIX * TransposeMatrix(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002FD58
// PSYQ: gte_rotate_z_matrix
#ifndef CB2_NATIVE
void gte_rotate_z_matrix(MATRIX * m, long rz)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002FE10
// PSYQ: Gssub_make_matrix
#ifndef CB2_NATIVE
void Gssub_make_matrix(MATRIX * mp, short s, short c, char rotate)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002FED4
// PSYQ: GsGetLw
#ifndef CB2_NATIVE
void GsGetLw(GsCOORDINATE2 * m, MATRIX * out)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80030198
// PSYQ: GsGetLs
#ifndef CB2_NATIVE
void GsGetLs(GsCOORDINATE2 * m, MATRIX * out)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003046C
// PSYQ: GsGetLws
#ifndef CB2_NATIVE
void GsGetLws(GsCOORDINATE2 * m, MATRIX * outw, MATRIX * outs)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003078C
// PSYQ: GsScaleScreen
#ifndef CB2_NATIVE
void GsScaleScreen(SVECTOR * scale)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800308B4
// PSYQ: GsSetRefView2L
#ifndef CB2_NATIVE
int GsSetRefView2L(GsRVIEW2 * pv)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031014
// PSYQ: csqrt
#ifndef CB2_NATIVE
int csqrt(int a)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800310B0
// PSYQ: LightColor
#ifndef CB2_NATIVE
void LightColor(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800310D8
// PSYQ: DpqColorLight
#ifndef CB2_NATIVE
void DpqColorLight(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031100
// PSYQ: DpqColor3
#ifndef CB2_NATIVE
void DpqColor3(CVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2, long p, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003113C
// PSYQ: Intpl
#ifndef CB2_NATIVE
void Intpl(VECTOR * sdk_unnamed_2, long p, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031160
// PSYQ: Square12
#ifndef CB2_NATIVE
VECTOR * Square12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031188
// PSYQ: Square0
#ifndef CB2_NATIVE
VECTOR * Square0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800311B0
// PSYQ: AverageZ3
#ifndef CB2_NATIVE
long AverageZ3(long sz0, long sz1, long sz2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800311D0
// PSYQ: AverageZ4
#ifndef CB2_NATIVE
long AverageZ4(long sz0, long sz1, long sz2, long sz3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800311F4
// PSYQ: OuterProduct12
#ifndef CB2_NATIVE
void OuterProduct12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003124C
// PSYQ: OuterProduct0
#ifndef CB2_NATIVE
void OuterProduct0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800312A4
// PSYQ: Lzc
#ifndef CB2_NATIVE
long Lzc(long data)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800312C0
// PSYQ: GsLinkObject3
#ifndef CB2_NATIVE
u_long GsLinkObject3(unsigned long pmd_base, GsDOBJ3 * objp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031344
// PSYQ: GsSortObject3
#ifndef CB2_NATIVE
void GsSortObject3(GsDOBJ3 * objp, GsOT * ot, int shift)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003167C
// PSYQ: RotPMD_F3
#ifndef CB2_NATIVE
void RotPMD_F3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003176C
// PSYQ: RotPMD_G3
#ifndef CB2_NATIVE
void RotPMD_G3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003185C
// PSYQ: RotPMD_FT3
#ifndef CB2_NATIVE
void RotPMD_FT3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031964
// PSYQ: RotPMD_GT3
#ifndef CB2_NATIVE
void RotPMD_GT3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031A6C
// PSYQ: RotPMD_F4
#ifndef CB2_NATIVE
void RotPMD_F4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031B58
// PSYQ: RotPMD_G4
#ifndef CB2_NATIVE
void RotPMD_G4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031C44
// PSYQ: RotPMD_FT4
#ifndef CB2_NATIVE
void RotPMD_FT4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031D48
// PSYQ: RotPMD_GT4
#ifndef CB2_NATIVE
void RotPMD_GT4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031E4C
// PSYQ: RotPMD_SV_F3
#ifndef CB2_NATIVE
void RotPMD_SV_F3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80031F58
// PSYQ: RotPMD_SV_G3
#ifndef CB2_NATIVE
void RotPMD_SV_G3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80032064
// PSYQ: RotPMD_SV_FT3
#ifndef CB2_NATIVE
void RotPMD_SV_FT3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80032188
// PSYQ: RotPMD_SV_GT3
#ifndef CB2_NATIVE
void RotPMD_SV_GT3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800322AC
// PSYQ: RotPMD_SV_F4
#ifndef CB2_NATIVE
void RotPMD_SV_F4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800323D8
// PSYQ: RotPMD_SV_G4
#ifndef CB2_NATIVE
void RotPMD_SV_G4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80032504
// PSYQ: RotPMD_SV_FT4
#ifndef CB2_NATIVE
void RotPMD_SV_FT4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80032648
// PSYQ: RotPMD_SV_GT4
#ifndef CB2_NATIVE
void RotPMD_SV_GT4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003278C
// PSYQ: GsLinkObject4
#ifndef CB2_NATIVE
void GsLinkObject4(unsigned long tmd_base, GsDOBJ2 * objp, int n)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80032908
// PSYQ: GsSortObject4
#ifndef CB2_NATIVE
void GsSortObject4(GsDOBJ2 * objp, GsOT * ot, int shift, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003360C
// PSYQ: RotAverageNclipColorDpq3
#ifndef CB2_NATIVE
long RotAverageNclipColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, long * sxy0, long * sxy1, long * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, long * otz, long * flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003A478
// PSYQ: GsTMDfastG3GL
#ifndef CB2_NATIVE
PACKET * GsTMDfastG3GL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003A664
// PSYQ: GsTMDfastG3GLFG
#ifndef CB2_NATIVE
PACKET * GsTMDfastG3GLFG(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003A850
// PSYQ: GsTMDfastG3GNL
#ifndef CB2_NATIVE
PACKET * GsTMDfastG3GNL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003A9B8
// PSYQ: GsTMDfastF3GL
#ifndef CB2_NATIVE
PACKET * GsTMDfastF3GL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003ABBC
// PSYQ: GsTMDfastF3GLFG
#ifndef CB2_NATIVE
PACKET * GsTMDfastF3GLFG(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003ADC0
// PSYQ: GsTMDfastF3GNL
#ifndef CB2_NATIVE
PACKET * GsTMDfastF3GNL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003AF3C
// PSYQ: GsTMDfastF4GL
#ifndef CB2_NATIVE
PACKET * GsTMDfastF4GL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003B1C4
// PSYQ: GsTMDfastF4GLFG
#ifndef CB2_NATIVE
PACKET * GsTMDfastF4GLFG(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003B44C
// PSYQ: GsTMDfastF4GNL
#ifndef CB2_NATIVE
PACKET * GsTMDfastF4GNL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003B624
// PSYQ: GsTMDfastG4GL
#ifndef CB2_NATIVE
PACKET * GsTMDfastG4GL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003B894
// PSYQ: GsTMDfastG4GLFG
#ifndef CB2_NATIVE
PACKET * GsTMDfastG4GLFG(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BB04
// PSYQ: GsTMDfastG4GNL
#ifndef CB2_NATIVE
PACKET * GsTMDfastG4GNL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BCC8
// PSYQ: PadInit
#ifndef CB2_NATIVE
void PadInit(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BD18
// PSYQ: PadRead
#ifndef CB2_NATIVE
u_long PadRead(int id)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BD40
// PSYQ: PadStop
#ifndef CB2_NATIVE
void PadStop(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BD60
// PSYQ: VSync
#ifndef CB2_NATIVE
int VSync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BF44
// PSYQ: ResetCallback
#ifndef CB2_NATIVE
int ResetCallback(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BFD4
// PSYQ: VSyncCallback
#ifndef CB2_NATIVE
int VSyncCallback(CB2SdkCallback_f * callback)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C038
// PSYQ: StopCallback
#ifndef CB2_NATIVE
int StopCallback(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C068
// PSYQ: RestartCallback
#ifndef CB2_NATIVE
int RestartCallback(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C098
// PSYQ: CheckCallback
#ifndef CB2_NATIVE
int CheckCallback(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CA4C
// PSYQ: InitHeap
#ifndef CB2_NATIVE
void InitHeap(unsigned long * heap_start, unsigned long size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB2C
// PSYQ: EnterCriticalSection
#ifndef CB2_NATIVE
void EnterCriticalSection(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB3C
// PSYQ: ExitCriticalSection
#ifndef CB2_NATIVE
void ExitCriticalSection(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CBAC
// PSYQ: ChangeClearPAD
#ifndef CB2_NATIVE
void ChangeClearPAD(long mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CD34
// PSYQ: StopPAD
#ifndef CB2_NATIVE
void StopPAD(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E428
// PSYQ: SpuStart
#ifndef CB2_NATIVE
void SpuStart(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F074
// PSYQ: SpuInit
#ifndef CB2_NATIVE
void SpuInit(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F120
// PSYQ: SpuSetMute
#ifndef CB2_NATIVE
long SpuSetMute(long on_off)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F178
// PSYQ: SpuSetNoiseVoice
#ifndef CB2_NATIVE
unsigned long SpuSetNoiseVoice(long on_off, unsigned long voice_bit)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F3A4
// PSYQ: SpuSetNoiseClock
#ifndef CB2_NATIVE
long SpuSetNoiseClock(long n_clock)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F3F4
// PSYQ: SpuSetKey
#ifndef CB2_NATIVE
void SpuSetKey(long on_off, unsigned long voice_bit)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F5F0
// PSYQ: SpuSetKeyOnWithAttr
#ifndef CB2_NATIVE
void SpuSetKeyOnWithAttr(SpuVoiceAttr * attr)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F624
// PSYQ: SpuGetKeyStatus
#ifndef CB2_NATIVE
long SpuGetKeyStatus(unsigned long voice_bit)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F6B8
// PSYQ: SpuRead
#ifndef CB2_NATIVE
unsigned long SpuRead(unsigned char * addr, unsigned long size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F718
// PSYQ: SpuSetTransferStartAddr
#ifndef CB2_NATIVE
unsigned long SpuSetTransferStartAddr(unsigned long addr)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F770
// PSYQ: SpuSetTransferMode
#ifndef CB2_NATIVE
long SpuSetTransferMode(long mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F7A4
// PSYQ: SpuWritePartly
#ifndef CB2_NATIVE
unsigned long SpuWritePartly(unsigned char * addr, unsigned long size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F830
// PSYQ: SpuIsTransferCompleted
#ifndef CB2_NATIVE
long SpuIsTransferCompleted(long flag)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F8D8
// PSYQ: SpuSetCommonAttr
#ifndef CB2_NATIVE
void SpuSetCommonAttr(SpuCommonAttr * attr)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003FC6C
// PSYQ: SpuSetVoiceAttr
#ifndef CB2_NATIVE
void SpuSetVoiceAttr(SpuVoiceAttr * arg)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040550
// PSYQ: StSetRing
#ifndef CB2_NATIVE
void StSetRing(u_long * ring_addr, u_long ring_size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040580
// PSYQ: CdInit
#ifndef CB2_NATIVE
int CdInit(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040688
// PSYQ: CdStatus
#ifndef CB2_NATIVE
int CdStatus(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040698
// PSYQ: CdMode
#ifndef CB2_NATIVE
int CdMode(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800406A8
// PSYQ: CdLastCom
#ifndef CB2_NATIVE
int CdLastCom(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800406B8
// PSYQ: CdLastPos
#ifndef CB2_NATIVE
CdlLOC * CdLastPos(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800406C8
// PSYQ: CdReset
#ifndef CB2_NATIVE
int CdReset(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040734
// PSYQ: CdFlush
#ifndef CB2_NATIVE
void CdFlush(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040754
// PSYQ: CdSetDebug
#ifndef CB2_NATIVE
int CdSetDebug(int level)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004076C
// PSYQ: CdComstr
#ifndef CB2_NATIVE
char * CdComstr(u_char com)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800407A0
// PSYQ: CdIntstr
#ifndef CB2_NATIVE
char * CdIntstr(u_char intr)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800407D4
// PSYQ: CdSync
#ifndef CB2_NATIVE
int CdSync(int mode, u_char * result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800407F4
// PSYQ: CdReady
#ifndef CB2_NATIVE
int CdReady(int mode, u_char * result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040814
// PSYQ: CdSyncCallback
#ifndef CB2_NATIVE
CdlCB CdSyncCallback(CdlCB callback)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004082C
// PSYQ: CdReadyCallback
#ifndef CB2_NATIVE
CdlCB CdReadyCallback(CdlCB callback)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040844
// PSYQ: CdControl
#ifndef CB2_NATIVE
int CdControl(u_char com, u_char * param, u_char * result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004097C
// PSYQ: CdControlF
#ifndef CB2_NATIVE
int CdControlF(u_char com, u_char * param)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040AA8
// PSYQ: CdControlB
#ifndef CB2_NATIVE
int CdControlB(u_char com, u_char * param, u_char * result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040BEC
// PSYQ: CdMix
#ifndef CB2_NATIVE
int CdMix(CdlATV * vol)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040C0C
// PSYQ: CdGetSector
#ifndef CB2_NATIVE
int CdGetSector(void * madr, int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040C2C
// PSYQ: CdDataCallback
#ifndef CB2_NATIVE
CB2SdkCallback__func_49 * CdDataCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040C50
// PSYQ: CdDataSync
#ifndef CB2_NATIVE
int CdDataSync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040C70
// PSYQ: CdIntToPos
#ifndef CB2_NATIVE
CdlLOC * CdIntToPos(int i, CdlLOC * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040D74
// PSYQ: CdPosToInt
#ifndef CB2_NATIVE
int CdPosToInt(CdlLOC * p)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800424DC
// PSYQ: CdSearchFile
#ifndef CB2_NATIVE
CdlFILE * CdSearchFile(CdlFILE * sdk_unnamed_30, char * name)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004327C
// PSYQ: CdReadBreak
#ifndef CB2_NATIVE
void CdReadBreak(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800432CC
// PSYQ: CdRead
#ifndef CB2_NATIVE
int CdRead(int sectors, u_long * buf, int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800433AC
// PSYQ: CdReadSync
#ifndef CB2_NATIVE
int CdReadSync(int mode, u_char * result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80043478
// PSYQ: CdReadCallback
#ifndef CB2_NATIVE
CdlCB CdReadCallback(CdlCB callback)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80043490
// PSYQ: CdRead2
#ifndef CB2_NATIVE
int CdRead2(long mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80043544
// PSYQ: StClearRing
#ifndef CB2_NATIVE
void StClearRing(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004368C
// PSYQ: StGetBackloc
#ifndef CB2_NATIVE
int StGetBackloc(CdlLOC * loc)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800436EC
// PSYQ: StSetStream
#ifndef CB2_NATIVE
void StSetStream(u_long mode, u_long start_frame, u_long end_frame, CB2SdkCallback_func1 * callback1, CB2SdkCallback_func2 * callback2)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80043774
// PSYQ: StFreeRing
#ifndef CB2_NATIVE
u_long StFreeRing(u_long * base)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80043868
// PSYQ: StGetNext
#ifndef CB2_NATIVE
u_long StGetNext(u_long * GAME_PTR * addr, u_long * GAME_PTR * header)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004394C
// PSYQ: StCdInterrupt
#ifndef CB2_NATIVE
void StCdInterrupt(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044840
// PSYQ: PCcreat
#ifndef CB2_NATIVE
int PCcreat(char * name, int perms)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044860
// PSYQ: PCread
#ifndef CB2_NATIVE
int PCread(int fd, char * buff, int len)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044938
// PSYQ: exit
#ifndef CB2_NATIVE
void exit(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044950
// PSYQ: puts
#ifndef CB2_NATIVE
void puts(char *text)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044978
// PSYQ: strcat
#ifndef CB2_NATIVE
char * strcat(char * destination, char * source)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044998
// PSYQ: strncmp
#ifndef CB2_NATIVE
int strncmp(char * first, char * second, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800449A8
// PSYQ: strcpy
#ifndef CB2_NATIVE
char *strcpy(char *destination, const char *source)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800449C8
// PSYQ: bzero
#ifndef CB2_NATIVE
void * bzero(unsigned char * destination, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800449E8
// PSYQ: memset
#ifndef CB2_NATIVE
void * memset_800449E8(unsigned char * destination, unsigned char value, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800449F8
// PSYQ: rand
#ifndef CB2_NATIVE
int rand(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044A08
// PSYQ: srand
#ifndef CB2_NATIVE
void srand(unsigned int seed)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044A18
// PSYQ: printf
#ifndef CB2_NATIVE
int printf(char * fmt, ...)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044A28
// PSYQ: sprintf
#ifndef CB2_NATIVE
int sprintf(char * buffer, char * fmt, ...)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80045284
// PSYQ: memchr
#ifndef CB2_NATIVE
void * memchr(unsigned char * buffer, unsigned char value, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80045294
// PSYQ: memmove
#ifndef CB2_NATIVE
void * memmove(unsigned char * destination, unsigned char * source, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80045300
// PSYQ: bcmp
#ifndef CB2_NATIVE
int bcmp(unsigned char * first, unsigned char * second, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800256E0
// PSYQ: _patch_gte
#ifndef CB2_NATIVE
void _patch_gte(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CA5C
// PSYQ: FlushCache
#ifndef CB2_NATIVE
void FlushCache(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CA7C
// PSYQ: _bu_init
#ifndef CB2_NATIVE
void _bu_init(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CAAC
// PSYQ: OpenEvent
#ifndef CB2_NATIVE
long OpenEvent(unsigned long event_class, long specification, long mode,
                      long (*callback)(void))
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CABC
// PSYQ: CloseEvent
#ifndef CB2_NATIVE
long CloseEvent(long event)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CACC
// PSYQ: TestEvent
#ifndef CB2_NATIVE
long TestEvent(long event)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CADC
// PSYQ: EnableEvent
#ifndef CB2_NATIVE
long EnableEvent(long event)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB4C
// PSYQ: open
#ifndef CB2_NATIVE
long open(char *filename, unsigned long mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB5C
// PSYQ: lseek
#ifndef CB2_NATIVE
long lseek(long fd, long offset, long origin)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB6C
// PSYQ: read
#ifndef CB2_NATIVE
long read(long fd, void *buffer, long size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB7C
// PSYQ: write
#ifndef CB2_NATIVE
long write(long fd, void *buffer, long size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB8C
// PSYQ: close
#ifndef CB2_NATIVE
long close(long fd)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CB9C
// PSYQ: format
#ifndef CB2_NATIVE
long format(char *device)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CC78
// PSYQ: InitPAD
#ifndef CB2_NATIVE
long InitPAD(char *buffer0, long length0, char *buffer1, long length1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CD04
// PSYQ: StartPAD
#ifndef CB2_NATIVE
long StartPAD(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CFB4
// PSYQ: SendPAD
#ifndef CB2_NATIVE
long SendPAD(char *buffer0, long length0, char *buffer1, long length1)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E300
// PSYQ: DeliverEvent
#ifndef CB2_NATIVE
void DeliverEvent(unsigned long event, unsigned long spec)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E310
// PSYQ: AddDrv
#ifndef CB2_NATIVE
int AddDrv(void *device)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E320
// PSYQ: DelDrv
#ifndef CB2_NATIVE
int DelDrv(char *name)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F050
// PSYQ: _SpuDataCallback
#ifndef CB2_NATIVE
CB2SdkCallback_func *_SpuDataCallback(CB2SdkCallback_func *callback)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F110
// PSYQ: DisableEvent
#ifndef CB2_NATIVE
long DisableEvent(long event)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80042E68
// PSYQ: memcpy
#ifndef CB2_NATIVE
void *memcpy_80042E68(void *destination, const void *source, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800444AC
// PSYQ: _card_info
#ifndef CB2_NATIVE
long _card_info(long channel)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800444BC
// PSYQ: _card_load
#ifndef CB2_NATIVE
long _card_load(long channel)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800444CC
// PSYQ: _card_clear
#ifndef CB2_NATIVE
long _card_clear(long channel)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800445E0
// PSYQ: InitCARD2
#ifndef CB2_NATIVE
void InitCARD2(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800445F0
// PSYQ: StartCARD2
#ifndef CB2_NATIVE
void StartCARD2(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044668
// PSYQ: _patch_card
#ifndef CB2_NATIVE
void _patch_card(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044720
// PSYQ: _patch_card2
#ifndef CB2_NATIVE
void _patch_card2(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800449B8
// PSYQ: strlen
#ifndef CB2_NATIVE
int strlen(const char *text)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800449D8
// PSYQ: memcpy
#ifndef CB2_NATIVE
void *memcpy_800449D8(void *destination, const void *source, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800445B0
// PSYQ: StopCARD
#ifndef CB2_NATIVE
long StopCARD(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80024600
// PSYQ: GsTMDdivTF3L
#ifndef CB2_NATIVE
PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80024A48
// PSYQ: GsTMDdivTG3L
#ifndef CB2_NATIVE
PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80024CC0
// PSYQ: RCpolyFT3
#ifndef CB2_NATIVE
u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800250C0
// PSYQ: RCpolyGT3
#ifndef CB2_NATIVE
u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80025780
// PSYQ: GsTMDfastNF3
#ifndef CB2_NATIVE
PACKET *GsTMDfastNF3(TMD_P_NF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800258BC
// PSYQ: GsTMDfastF3NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastF3NL(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800259FC
// PSYQ: GsTMDfastF3L
#ifndef CB2_NATIVE
PACKET *GsTMDfastF3L(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80025B44
// PSYQ: GsTMDfastF3LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastF3LFG(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80025C90
// PSYQ: GsTMDfastNF4
#ifndef CB2_NATIVE
PACKET *GsTMDfastNF4(TMD_P_NF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80025DF8
// PSYQ: GsTMDfastF4NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastF4NL(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80025F64
// PSYQ: GsTMDfastF4L
#ifndef CB2_NATIVE
PACKET *GsTMDfastF4L(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800260DC
// PSYQ: GsTMDfastF4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastF4LFG(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80026260
// PSYQ: GsTMDfastNG3
#ifndef CB2_NATIVE
PACKET *GsTMDfastNG3(TMD_P_NG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800263A8
// PSYQ: GsTMDfastG3NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastG3NL(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800264E8
// PSYQ: GsTMDfastG3L
#ifndef CB2_NATIVE
PACKET *GsTMDfastG3L(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80026678
// PSYQ: GsTMDfastG3LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastG3LFG(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80026810
// PSYQ: GsTMDfastNG4
#ifndef CB2_NATIVE
PACKET *GsTMDfastNG4(TMD_P_NG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80026990
// PSYQ: GsTMDfastG4NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastG4NL(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80026B04
// PSYQ: GsTMDfastG4L
#ifndef CB2_NATIVE
PACKET *GsTMDfastG4L(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80026CE4
// PSYQ: GsTMDfastG4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastG4LFG(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80026ED0
// PSYQ: GsTMDfastTNF4
#ifndef CB2_NATIVE
PACKET *GsTMDfastTNF4(TMD_P_TNF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027070
// PSYQ: GsTMDfastTF4NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastTF4NL(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002720C
// PSYQ: GsTMDfastTF4L
#ifndef CB2_NATIVE
PACKET *GsTMDfastTF4L(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800273B8
// PSYQ: GsTMDfastTF4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastTF4LFG(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027570
// PSYQ: GsTMDfastTNG4
#ifndef CB2_NATIVE
PACKET *GsTMDfastTNG4(TMD_P_TNG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002772C
// PSYQ: GsTMDfastTG4NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastTG4NL(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800278C4
// PSYQ: GsTMDfastTG4L
#ifndef CB2_NATIVE
PACKET *GsTMDfastTG4L(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80027AD0
// PSYQ: GsTMDfastTG4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastTG4LFG(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003319C
// PSYQ: GsTMDdivF3L
#ifndef CB2_NATIVE
PACKET *GsTMDdivF3L(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800336DC
// PSYQ: GsTMDdivF3NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivF3NL(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800338C4
// PSYQ: GsTMDdivNF3
#ifndef CB2_NATIVE
PACKET *GsTMDdivNF3(TMD_P_NF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80033AAC
// PSYQ: GsTMDdivTF3LFG
#ifndef CB2_NATIVE
PACKET *GsTMDdivTF3LFG(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80033DAC
// PSYQ: GsTMDdivTF3NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivTF3NL(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80034034
// PSYQ: GsTMDdivTNF3
#ifndef CB2_NATIVE
PACKET *GsTMDdivTNF3(TMD_P_TNF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800342BC
// PSYQ: GsTMDdivG3L
#ifndef CB2_NATIVE
PACKET *GsTMDdivG3L(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80034844
// PSYQ: GsTMDdivG3NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivG3NL(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80034A3C
// PSYQ: GsTMDdivNG3
#ifndef CB2_NATIVE
PACKET *GsTMDdivNG3(TMD_P_NG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80034EB0
// PSYQ: GsTMDdivTG3NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivTG3NL(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800350E0
// PSYQ: GsTMDdivTNG3
#ifndef CB2_NATIVE
PACKET *GsTMDdivTNG3(TMD_P_TNG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003531C
// PSYQ: GsTMDdivF4L
#ifndef CB2_NATIVE
PACKET *GsTMDdivF4L(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800355A4
// PSYQ: GsTMDdivF4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDdivF4LFG(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80035810
// PSYQ: GsTMDdivF4NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivF4NL(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80035A48
// PSYQ: GsTMDdivNF4
#ifndef CB2_NATIVE
PACKET *GsTMDdivNF4(TMD_P_NF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80035C84
// PSYQ: GsTMDdivTF4L
#ifndef CB2_NATIVE
PACKET *GsTMDdivTF4L(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80035F20
// PSYQ: GsTMDdivTF4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDdivTF4LFG(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800361C0
// PSYQ: GsTMDdivTF4NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivTF4NL(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80036440
// PSYQ: GsTMDdivTNF4
#ifndef CB2_NATIVE
PACKET *GsTMDdivTNF4(TMD_P_TNF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800366C4
// PSYQ: GsTMDdivG4L
#ifndef CB2_NATIVE
PACKET *GsTMDdivG4L(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003696C
// PSYQ: GsTMDdivG4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDdivG4LFG(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80036C2C
// PSYQ: GsTMDdivG4NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivG4NL(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80036E84
// PSYQ: GsTMDdivNG4
#ifndef CB2_NATIVE
PACKET *GsTMDdivNG4(TMD_P_NG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800370E0
// PSYQ: GsTMDdivTG4L
#ifndef CB2_NATIVE
PACKET *GsTMDdivTG4L(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800373C8
// PSYQ: GsTMDdivTG4LFG
#ifndef CB2_NATIVE
PACKET *GsTMDdivTG4LFG(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800376C8
// PSYQ: GsTMDdivTG4NL
#ifndef CB2_NATIVE
PACKET *GsTMDdivTG4NL(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80037950
// PSYQ: GsTMDdivTNG4
#ifndef CB2_NATIVE
PACKET *GsTMDdivTNG4(TMD_P_TNG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80037BF8
// PSYQ: RCpolyF3
#ifndef CB2_NATIVE
u_long *RCpolyF3(POLY_F3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80037F68
// PSYQ: RCpolyG3
#ifndef CB2_NATIVE
u_long *RCpolyG3(POLY_G3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80038378
// PSYQ: RCpolyF4
#ifndef CB2_NATIVE
u_long *RCpolyF4(POLY_F4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800387F8
// PSYQ: RCpolyFT4
#ifndef CB2_NATIVE
u_long *RCpolyFT4(POLY_FT4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80038D18
// PSYQ: RCpolyG4
#ifndef CB2_NATIVE
u_long *RCpolyG4(POLY_G4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80039268
// PSYQ: RCpolyGT4
#ifndef CB2_NATIVE
u_long *RCpolyGT4(POLY_GT4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80039888
// PSYQ: GsTMDfastTNF3
#ifndef CB2_NATIVE
PACKET *GsTMDfastTNF3(TMD_P_TNF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800399F4
// PSYQ: GsTMDfastTF3NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastTF3NL(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80039B58
// PSYQ: GsTMDfastTF3L
#ifndef CB2_NATIVE
PACKET *GsTMDfastTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80039CC8
// PSYQ: GsTMDfastTF3LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastTF3LFG(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80039E38
// PSYQ: GsTMDfastTNG3
#ifndef CB2_NATIVE
PACKET *GsTMDfastTNG3(TMD_P_TNG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80039FB0
// PSYQ: GsTMDfastTG3NL
#ifndef CB2_NATIVE
PACKET *GsTMDfastTG3NL(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003A10C
// PSYQ: GsTMDfastTG3L
#ifndef CB2_NATIVE
PACKET *GsTMDfastTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003A2C0
// PSYQ: GsTMDfastTG3LFG
#ifndef CB2_NATIVE
PACKET *GsTMDfastTG3LFG(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CAFC
// PSYQ: ReturnFromException
#ifndef CB2_NATIVE
void ReturnFromException(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CF24
// PSYQ: EnablePAD
#ifndef CB2_NATIVE
void EnablePAD(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044504
// PSYQ: _card_write
#ifndef CB2_NATIVE
long _card_write(long channel, long block, unsigned char *buffer)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044514
// PSYQ: _new_card
#ifndef CB2_NATIVE
void _new_card(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044988
// PSYQ: strcmp
#ifndef CB2_NATIVE
int strcmp(const char *first, const char *second)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8001F618
// PSYQ: sin_1
#ifndef CB2_NATIVE
int sin_1(int angle)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002865C
// PSYQ: FntPrint
#ifndef CB2_NATIVE
int FntPrint(const char *format_or_id, ...)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80029854
// PSYQ: checkRECT
#ifndef CB2_NATIVE
void checkRECT(const char *label, RECT *area)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A6C8
// PSYQ: SetPriority
#ifndef CB2_NATIVE
void SetPriority(DR_PRIO *packet, int pbc, int pbw)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002A964
// PSYQ: SetDrawEnv2
#ifndef CB2_NATIVE
void SetDrawEnv2(DR_ENV *packet, DRAWENV *environment)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002ABF4
// PSYQ: get_mode
#ifndef CB2_NATIVE
u_long get_mode(int draw_enable, int dither, int texture_page)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002AC4C
// PSYQ: get_cs
#ifndef CB2_NATIVE
u_long get_cs(short x, short y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002AD18
// PSYQ: get_ce
#ifndef CB2_NATIVE
u_long get_ce(short x, short y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002ADE4
// PSYQ: get_ofs
#ifndef CB2_NATIVE
u_long get_ofs(short x, short y)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002AE28
// PSYQ: get_tw
#ifndef CB2_NATIVE
u_long get_tw(RECT *window)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002AEAC
// PSYQ: get_dx
#ifndef CB2_NATIVE
u_long get_dx(DISPENV *environment)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002AF5C
// PSYQ: _status
#ifndef CB2_NATIVE
u_long _status(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002AF74
// PSYQ: _otc
#ifndef CB2_NATIVE
int _otc(u_long *table, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B05C
// PSYQ: _clr
#ifndef CB2_NATIVE
int _clr(RECT *area, u_long color)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B2B8
// PSYQ: _dws
#ifndef CB2_NATIVE
int _dws(RECT *area, u_long *buffer)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B4F4
// PSYQ: _drs
#ifndef CB2_NATIVE
int _drs(RECT *area, u_long *buffer)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B778
// PSYQ: _ctl
#ifndef CB2_NATIVE
void _ctl(u_long command)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B7A0
// PSYQ: _getctl
#ifndef CB2_NATIVE
int _getctl(int index)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B7B4
// PSYQ: _cwb
#ifndef CB2_NATIVE
int _cwb(u_long *buffer, int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B804
// PSYQ: _cwc
#ifndef CB2_NATIVE
void _cwc(u_long *command)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B850
// PSYQ: _param
#ifndef CB2_NATIVE
int _param(int index)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B880
// PSYQ: _addque
#ifndef CB2_NATIVE
void _addque(PsyQCallback operation, u_long *parameters, int value)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002B8A4
// PSYQ: _addque2
#ifndef CB2_NATIVE
int _addque2(PsyQCallback operation, void *parameters, int length, int value)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002BB84
// PSYQ: _exeque
#ifndef CB2_NATIVE
int _exeque(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002BE70
// PSYQ: _reset
#ifndef CB2_NATIVE
int _reset(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002BFCC
// PSYQ: _sync
#ifndef CB2_NATIVE
int _sync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C114
// PSYQ: set_alarm
#ifndef CB2_NATIVE
void set_alarm(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C148
// PSYQ: get_alarm
#ifndef CB2_NATIVE
int get_alarm(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002C2B4
// PSYQ: _version
#ifndef CB2_NATIVE
int _version(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F608
// PSYQ: SetDQA
#ifndef CB2_NATIVE
void SetDQA(long value)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8002F614
// PSYQ: SetDQB
#ifndef CB2_NATIVE
void SetDQB(long value)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BEA8
// PSYQ: v_wait
#ifndef CB2_NATIVE
void v_wait(int count, int limit)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BF74
// PSYQ: InterruptCallback
#ifndef CB2_NATIVE
void InterruptCallback(int interrupt, PsyQCallback handler)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003BFA4
// PSYQ: DMACallback
#ifndef CB2_NATIVE
void *DMACallback(int channel, PsyQCallback handler)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C008
// PSYQ: VSyncCallbacks
#ifndef CB2_NATIVE
int VSyncCallbacks(int channel, PsyQCallback handler)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C0A8
// PSYQ: GetIntrMask
#ifndef CB2_NATIVE
u_short GetIntrMask(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C0C0
// PSYQ: SetIntrMask
#ifndef CB2_NATIVE
u_short SetIntrMask(u_short mask)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C0DC
// PSYQ: startIntr
#ifndef CB2_NATIVE
void *startIntr(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C1B8
// PSYQ: trapIntr
#ifndef CB2_NATIVE
void trapIntr(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C3A0
// PSYQ: setIntr
#ifndef CB2_NATIVE
PsyQCallback setIntr(int interrupt, PsyQCallback handler)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C4F4
// PSYQ: stopIntr
#ifndef CB2_NATIVE
void *stopIntr(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C5A0
// PSYQ: restartIntr
#ifndef CB2_NATIVE
void *restartIntr(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C628
// PSYQ: memclr
#ifndef CB2_NATIVE
void memclr_8003C628(void *destination, int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C654
// PSYQ: startIntrVSync
#ifndef CB2_NATIVE
void *startIntrVSync(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C6AC
// PSYQ: trapIntrVSync
#ifndef CB2_NATIVE
void trapIntrVSync(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C724
// PSYQ: setIntrVSync
#ifndef CB2_NATIVE
void setIntrVSync(int channel, PsyQCallback handler)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C750
// PSYQ: memclr
#ifndef CB2_NATIVE
void memclr_8003C750(int *destination, int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C77C
// PSYQ: startIntrDMA
#ifndef CB2_NATIVE
void *startIntrDMA(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C7CC
// PSYQ: trapIntrDMA
#ifndef CB2_NATIVE
void trapIntrDMA(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C950
// PSYQ: setIntrDMA
#ifndef CB2_NATIVE
PsyQCallback setIntrDMA(int channel, PsyQCallback handler)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003C9F8
// PSYQ: memclr
#ifndef CB2_NATIVE
void memclr_8003C9F8(int *destination, int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CA6C
// PSYQ: GPU_cw
#ifndef CB2_NATIVE
void GPU_cw(u_long command)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CBBC
// PSYQ: ChangeClearRCnt
#ifndef CB2_NATIVE
void ChangeClearRCnt(int counter, int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CBCC
// PSYQ: SetInitPadFlag
#ifndef CB2_NATIVE
void SetInitPadFlag(int enabled)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CBDC
// PSYQ: ReadInitPadFlag
#ifndef CB2_NATIVE
int ReadInitPadFlag(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CBEC
// PSYQ: PAD_init
#ifndef CB2_NATIVE
long PAD_init(long mode, long *table, long arg2, long arg3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CD64
// PSYQ: SetPatchPad
#ifndef CB2_NATIVE
int SetPatchPad(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CDE4
// PSYQ: RemovePatchPad
#ifndef CB2_NATIVE
int RemovePatchPad(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CE1C
// PSYQ: _Pad1
#ifndef CB2_NATIVE
int _Pad1(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CE84
// PSYQ: _IsVSync
#ifndef CB2_NATIVE
int _IsVSync(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CEC4
// PSYQ: InitPAD2
#ifndef CB2_NATIVE
void InitPAD2(char *first, long first_size, char *second, long second_size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CED4
// PSYQ: StartPAD2
#ifndef CB2_NATIVE
void StartPAD2(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CEE4
// PSYQ: StopPAD2
#ifndef CB2_NATIVE
void StopPAD2(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CEF4
// PSYQ: PAD_init2
#ifndef CB2_NATIVE
void PAD_init2(long mode, long *table, long arg2, long arg3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CF04
// PSYQ: SysEnqIntRP
#ifndef CB2_NATIVE
int SysEnqIntRP(int priority, void *entry)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CF14
// PSYQ: SysDeqIntRP
#ifndef CB2_NATIVE
int SysDeqIntRP(int priority, void *entry)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CF38
// PSYQ: DesablePAD
#ifndef CB2_NATIVE
void DesablePAD(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CF4C
// PSYQ: _patch_pad
#ifndef CB2_NATIVE
void _patch_pad(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003D03C
// PSYQ: _send_pad
#ifndef CB2_NATIVE
void _send_pad(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E330
// PSYQ: _SpuInit
#ifndef CB2_NATIVE
void _SpuInit(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E4A4
// PSYQ: _spu_init
#ifndef CB2_NATIVE
int _spu_init(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E738
// PSYQ: _spu_writeByIO
#ifndef CB2_NATIVE
int _spu_writeByIO(u_char *source, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E904
// PSYQ: _spu_FiDMA
#ifndef CB2_NATIVE
void _spu_FiDMA(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003E9D4
// PSYQ: _spu_r_
#ifndef CB2_NATIVE
void _spu_r_(int address, u_short transfer_address, int blocks)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EA90
// PSYQ: _spu_t
#ifndef CB2_NATIVE
int _spu_t(int command, ...)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003ED20
// PSYQ: _spu_write
#ifndef CB2_NATIVE
int _spu_write(u_char *source, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EDA8
// PSYQ: _spu_read
#ifndef CB2_NATIVE
int _spu_read(int address, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EE10
// PSYQ: _spu_FsetRXX
#ifndef CB2_NATIVE
void _spu_FsetRXX(unsigned int offset, unsigned int value, unsigned int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EE58
// PSYQ: _spu_FsetRXXa
#ifndef CB2_NATIVE
unsigned int _spu_FsetRXXa(int offset, unsigned int value)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EEFC
// PSYQ: _spu_FgetRXXa
#ifndef CB2_NATIVE
int _spu_FgetRXXa(int offset, int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EF38
// PSYQ: _spu_FsetPCR
#ifndef CB2_NATIVE
void _spu_FsetPCR(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EF98
// PSYQ: _spu_FsetDelayW
#ifndef CB2_NATIVE
void _spu_FsetDelayW(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EFC4
// PSYQ: _spu_FsetDelayR
#ifndef CB2_NATIVE
void _spu_FsetDelayR(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003EFF0
// PSYQ: _spu_FwaitFs
#ifndef CB2_NATIVE
void _spu_FwaitFs(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003F19C
// PSYQ: _SpuSetAnyVoice
#ifndef CB2_NATIVE
unsigned int _SpuSetAnyVoice(long enabled, unsigned long voices, int first, int second)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003FC94
// PSYQ: _SpuSetVoiceAttr
#ifndef CB2_NATIVE
int _SpuSetVoiceAttr(SpuVoiceAttr *attributes, int first, int last, int wait)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040304
// PSYQ: _spu_note2pitch
#ifndef CB2_NATIVE
int _spu_note2pitch(int center, u_short center_fraction, int offset, u_short offset_fraction)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800403F4
// PSYQ: _spu_pitch2note
#ifndef CB2_NATIVE
int _spu_pitch2note(u_short note, u_short fine, u_short pitch)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040610
// PSYQ: def_cbsync
#ifndef CB2_NATIVE
void def_cbsync(u_char interrupt, u_char *result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040638
// PSYQ: def_cbready
#ifndef CB2_NATIVE
void def_cbready(u_char interrupt, u_char *result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040660
// PSYQ: def_cbread
#ifndef CB2_NATIVE
void def_cbread(u_char interrupt, u_char *result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80040DF4
// PSYQ: getintr
#ifndef CB2_NATIVE
int getintr(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004137C
// PSYQ: CD_sync
#ifndef CB2_NATIVE
int CD_sync(int mode, u_char *result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800415FC
// PSYQ: CD_ready
#ifndef CB2_NATIVE
int CD_ready(int mode, u_char *result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800418C8
// PSYQ: CD_cw
#ifndef CB2_NATIVE
int CD_cw(u_char command, u_char *parameters, u_char *result, int async)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80041CE4
// PSYQ: CD_vol
#ifndef CB2_NATIVE
int CD_vol(CdlATV *volume)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80041D6C
// PSYQ: CD_flush
#ifndef CB2_NATIVE
int CD_flush(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80041E4C
// PSYQ: CD_initvol
#ifndef CB2_NATIVE
int CD_initvol(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80041F40
// PSYQ: CD_initintr
#ifndef CB2_NATIVE
void CD_initintr(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80041F90
// PSYQ: CD_init
#ifndef CB2_NATIVE
int CD_init(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004217C
// PSYQ: CD_datasync
#ifndef CB2_NATIVE
int CD_datasync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800422E8
// PSYQ: CD_getsector
#ifndef CB2_NATIVE
int CD_getsector(void *destination, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800423E8
// PSYQ: CD_set_test_parmnum
#ifndef CB2_NATIVE
void CD_set_test_parmnum(int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800423F8
// PSYQ: callback
#ifndef CB2_NATIVE
void callback(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800427A8
// PSYQ: _cmp
#ifndef CB2_NATIVE
int _cmp(const char *first, const char *second)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800427C8
// PSYQ: CD_newmedia
#ifndef CB2_NATIVE
int CD_newmedia(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80042AA8
// PSYQ: CD_searchdir
#ifndef CB2_NATIVE
int CD_searchdir(int directory, char *name)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80042B50
// PSYQ: CD_cachefile
#ifndef CB2_NATIVE
int CD_cachefile(int directory)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80042DFC
// PSYQ: cd_read
#ifndef CB2_NATIVE
int cd_read(int sectors, int position, u_long *destination)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80042E9C
// PSYQ: cb_read
#ifndef CB2_NATIVE
void cb_read(u_char interrupt, u_char *result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800430B0
// PSYQ: cd_read_retry
#ifndef CB2_NATIVE
int cd_read_retry(int retry)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80043524
// PSYQ: StCdInterrupt2
#ifndef CB2_NATIVE
void StCdInterrupt2(u_char interrupt, u_char *result)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800435FC
// PSYQ: data_ready_callback
#ifndef CB2_NATIVE
void data_ready_callback(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8004382C
// PSYQ: init_ring_status
#ifndef CB2_NATIVE
int init_ring_status(int start, unsigned int count)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800442BC
// PSYQ: mem2mem
#ifndef CB2_NATIVE
void mem2mem(int *destination, int *source, unsigned int count, unsigned int arg3)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800442F0
// PSYQ: dma_execute
#ifndef CB2_NATIVE
void dma_execute(int channel, void *address, int blocks, int words, int control, u_char cause, int arg6)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044600
// PSYQ: StopCARD2
#ifndef CB2_NATIVE
void StopCARD2(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x80044968
// PSYQ: setjmp
#ifndef CB2_NATIVE
int setjmp(int *environment)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CA94
// PSYQ: _96_remove
#ifndef CB2_NATIVE
void _96_remove(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x8003CAEC
// PSYQ: PAD_dr
#ifndef CB2_NATIVE
void PAD_dr(void)
{
    UNIMPL();
}
#endif

// FUNCTION: SCUS_943.58:0x800140A0
void HandleDiscSector(unsigned char status, unsigned char *result)
{
    GAME_FRAME(0x800140A0, 2)
    CdlLOC disc_position;
    GAME_LOCAL(disc_position, 0)
    unsigned char sector_buffer[2048];
    GAME_LOCAL(sector_buffer, 1)
    int request_index;
    int current;
    int next;
    int sector;
    GameULong bytes;
    GameULong words;

    PSYQ(CdReadyCallback)(0);
    GAME_GLOBAL(gDiscSectorCallbacks)++;
    if (status != 1) {
        if (status == 5) {
            int errors = GAME_GLOBAL(gDiscReadErrors);
            int failed = GAME_GLOBAL(gDiscQueueHead);
            GAME_GLOBAL(gDiscReadErrors) = errors + 1;
            (void)GAME_GLOBAL(gDiscReadErrors);
            StartDiscRead(failed);
        }
        return;
    }

    PSYQ(CdGetSector)(GAME_VAR(sector_buffer), 3);
    sector = PSYQ(CdPosToInt)((CdlLOC *)GAME_VAR(sector_buffer));
    request_index = GAME_GLOBAL(gDiscQueueHead);
    if (sector != GAME_GLOBAL(gSharedReadRequests)[request_index].sector) {
        PSYQ(CdIntToPos)(GAME_GLOBAL(gSharedReadRequests)[request_index].sector, &GAME_VAR(disc_position));
        PSYQ(CdReadyCallback)(HandleDiscSector);
        PSYQ(CdControl)(6, (unsigned char *)&GAME_VAR(disc_position), 0);
        GAME_GLOBAL(gDiscReadRetries)++;
        return;
    }

    bytes = GAME_GLOBAL(gSharedReadRequests)[request_index].remaining;
    bytes = bytes > 2048 ? 2048 : bytes;
    words = (bytes + 3) >> 2;
    PSYQ(CdGetSector)(GAME_LOAD(GAME_GLOBAL(gSharedReadRequests)[request_index].cursor), words);
    current = GAME_GLOBAL(gDiscQueueHead);
    GAME_GLOBAL(gSharedReadRequests)[current].cursor += words * 4;
    GAME_GLOBAL(gSharedReadRequests)[current].remaining -= bytes;
    if ((int)GAME_GLOBAL(gSharedReadRequests)[current].remaining > 0) {
        PSYQ(CdReadyCallback)(HandleDiscSector);
        next = GAME_GLOBAL(gDiscQueueHead);
        sector = GAME_GLOBAL(gSharedReadRequests)[next].sector;
        sector++;
        GAME_GLOBAL(gSharedReadRequests)[next].sector = sector;
        GAME_GLOBAL(gDiscReadSector) = sector;
        GAME_GLOBAL(gDiscReadStartFrame) = PSYQ(VSync)(-1);
    } else {
        GAME_GLOBAL(gSharedReadRequests)[current].flags &= 0xFFFE;
        PSYQ(CdControl)(9, 0, 0);
        GAME_GLOBAL(gDiscReadSector) = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001B5D0
void UpdateRumble(void)
{
    GAME_FRAME(0x8001B5D0, 0)
    int port;

    for (port = 0; port < 2; port++) {
        if (--(GAME_GLOBAL(gRumbleTimers))[port] >= 0) {
            GAME_GLOBAL(gPadSendBuffers)[port][0] = 1;
            GAME_GLOBAL(gPadSendBuffers)[port][1] = 0x40;
            GAME_GLOBAL(gPadSendBuffers)[port][2] = 1;
        } else {
            GAME_GLOBAL(gPadSendBuffers)[port][0] = 1;
            GAME_GLOBAL(gPadSendBuffers)[port][1] = 0x40;
            GAME_GLOBAL(gPadSendBuffers)[port][2] = 0;
            (GAME_GLOBAL(gRumbleTimers))[port] = 0;
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001B6A8
void DecodeControllerState(unsigned char *input, unsigned char *output)
{
    GAME_FRAME(0x8001B6A8, 0)
    int axis_index;
    short delta;
    short negative;

    switch (input[4]) {
    case 0x53:
    case 0x73:
        for (axis_index = 0; axis_index < 4; axis_index++) {
            delta = input[axis_index] - GAME_GLOBAL(gPadCalibration).sticks[axis_index / 2].center[axis_index % 2];
            if (delta < 0) {
                delta = -delta;
                negative = -1;
            } else {
                negative = 0;
            }
            delta -= GAME_GLOBAL(gPadCalibration).sticks[axis_index / 2].deadZone;
            if (delta < 0) {
                delta = 0;
            } else if (delta > GAME_GLOBAL(gPadCalibration).sticks[axis_index / 2].range) {
                delta = 127;
            } else {
                delta = delta * 127 / GAME_GLOBAL(gPadCalibration).sticks[axis_index / 2].range;
            }
            output[axis_index] = negative ? -delta + 128 : delta + 128;
        }
        break;

    case 0x23:
        delta = input[0] - GAME_GLOBAL(gPadCalibration).twistCenter;
        if (delta < 0) {
            delta = -delta;
            negative = -1;
        } else {
            negative = 0;
        }
        delta -= GAME_GLOBAL(gPadCalibration).twistDeadZone;
        if (delta < 0) {
            delta = 0;
        } else if (delta > GAME_GLOBAL(gPadCalibration).twistRange) {
            delta = 127;
        } else {
            delta = delta * 127 / GAME_GLOBAL(gPadCalibration).twistRange;
        }
        output[0] = negative ? -delta + 128 : delta + 128;
        for (axis_index = 1; axis_index < 4; axis_index++) {
            delta = input[axis_index] - GAME_GLOBAL(gPadCalibration).buttonDeadZone;
            if (delta < 0) {
                output[axis_index] = 0;
            } else if (delta > GAME_GLOBAL(gPadCalibration).buttonRange) {
                output[axis_index] = 255;
            } else {
                output[axis_index] = delta * 255 / GAME_GLOBAL(gPadCalibration).buttonRange;
            }
        }
        break;

    default:
        for (axis_index = 0; axis_index < 4; axis_index++) {
            output[axis_index] = input[axis_index];
        }
        break;
    }
    output[4] = input[4];
}
