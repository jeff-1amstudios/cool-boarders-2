#include "main.h"

extern void boot_noop(void);
extern void InitializeHardware(void);
extern void InitializeSound(void);
extern void IndexCdAudioTracks(void);
extern void InitializeSerialLink(void);

extern int InitializeBootState(int *state, int enabled);
extern int LoadOverlay(int overlay, int size);
extern void RunLoadingScreen(int mode);
extern void SaveDisplayState(void);
extern void ResetRumbleTimers(void);
extern int func_8005AB6C(int *state);
extern void StopRumble(void);
extern void RestoreDisplayState(void);
extern char gInitFilename[];
extern unsigned long gInitFileSize;

extern void ShutdownSerialLink(void);

extern void StopMemoryCards(void);

extern OverlayFileIndices gOverlayFileIndices;
extern OverlayHeapStarts gOverlayHeapStarts;
extern char *gOverlayLoadAddresses[15];
extern int QueueDiscRead(int file_index, char *destination, int offset, int flags);
extern void InitializeHeap(char *heap_start, char *heap_end);

extern DRAWENV gDrawEnvironment;
extern DRAWENV gSavedDrawEnvironment;
extern DISPENV gDisplayEnvironment;
extern DISPENV gSavedDisplayEnvironment;
extern RECT gDisplayRect;
extern RECT gSavedDisplayRect;
extern short gFirstBufferX;
extern short gFirstBufferY;
extern short gSecondBufferX;
extern short gSecondBufferY;
extern short gSavedFirstBufferX;
extern short gSavedFirstBufferY;
extern short gSavedSecondBufferX;
extern short gSavedSecondBufferY;

extern int gScreenWidth;
extern int gScreenHeight;

extern void *AllocateFromHeapStart(unsigned int size);

extern void InitializeControllers(void);
extern void InitializeMemoryCards(void);

extern void InitializeCd(void);

/* Keep the inline return cursor explicit: it affects GCC 2.7.2 scheduling. */
static __inline__ DR_TPAGE *append_draw_tpage(unsigned long *ordering_table, DR_TPAGE *packet, unsigned int tpage)
{
    DR_TPAGE *next = packet + 1;

    ((PrimitiveTag *)packet)->length = 1;
    packet->code[0] = 0xE1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ?
         (tpage & 0x27FF) : (tpage & 0x09FF));
    ((PrimitiveTag *)packet)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)packet;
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

extern SPRT *AppendShadedSprite(unsigned long *ordering_table, SPRT *sprite,
                            short x, short y, SpriteTexture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ordering_table, DR_TPAGE *packet,
                              unsigned int tpage);

extern void SetAudioMix(int volume, int effect_volume, int cd_volume);
extern SpuCommonAttr gSpuCommonAttributes;
extern unsigned long gPendingVoiceMask;


extern void *ReadRandomLoadingImage(void);
extern int UploadPackedTextureAt(void *image, int x, int y, int clut_x, int clut_y);

extern short gDisplayBuffer;
extern void *ReadDiscSectors(char *filename, void *destination, int sector_offset, int sector_count);
extern char gLoadingImagePath[16];




extern unsigned short gSoundLock;

/* Volatile view of the sound status shared with the transfer callback. */

extern void HandleSoundBankSector(unsigned char status, unsigned char *result);


extern void StartSoundBankRead(void);

/* Separate volatile views preserve the initialization store order. */

extern unsigned char gVoiceQueue[64];
extern int gVoiceQueueHead;
extern int gVoiceQueueTail;

extern int QueueVoiceSample(unsigned long voice_bit, int sample_index);

extern int gSoundQueueTail;
extern int gSoundQueueHead;


/* The byte aliases preserve standalone minute stores; both objects are CdlLOC. */
extern CdlLOC gCdAudioStarts[26];
extern CdlLOC gCdAudioEnds[26];
extern int gLastCdTrack;
extern int gTrimTrackEnding;
extern char gCdTrackFilename[16];

extern void HandleCdAudioEvent(unsigned char status, unsigned char *result);
extern short gCdTrackOrder[10];


extern long CloseEvent(long event);

extern long TestEvent(long event);

extern long OpenEvent(unsigned long event_class, long specification, long mode,
                      long (*callback)(void));
extern long EnableEvent(long event);

extern CardResultTable gCardResultTable;
extern long _card_info(long channel);
extern long _card_clear(long channel);

extern CardLoadResultTable gCardLoadResultTable;
extern long _card_load(long channel);

extern unsigned short gSavingEnabled;
extern int gSavePending;
extern int WriteGameSave(void);

extern long format(char *device);
extern char gCardFormatDevice[6];

extern unsigned char *DrawString(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                                      unsigned short clut, int x, int y, unsigned char *string,
                                      CVECTOR *color, unsigned short mode);
extern TILE *AppendMessageTile(unsigned long *ordering_table, TILE *tile);

extern RECT gCardMessageTexture;
extern CardMessageColors gCardMessageColors;
extern unsigned char gCardMissingText[16];
extern unsigned char gCardChangedText[33];
extern unsigned char gCardWriteErrorText[13];
extern unsigned char gCardNotSavedText[14];
extern unsigned char gCardSaveOffText[15];
extern unsigned char gCardSavedText[17];

#include "card_format.h"

extern void OpenCardEvents(long *events);
extern int QueryCardStatus(long *events);
extern int LoadCardDirectory(long *events);
extern void CloseCardEvents(long *events);
extern long open(char *filename, unsigned long mode);
extern long lseek(long fd, long offset, long origin);
extern long read(long fd, void *buffer, long size);
extern long close(long fd);
extern int ValidateSaveSignature(unsigned char *data);
extern char gCardSaveFilename[23];

extern unsigned int ComputeSaveChecksum(unsigned char *data, unsigned int length);
extern unsigned char gCardSaveSignature[9];

extern int PrepareGameSaveFile(char *filename, CardSaveBlock *block);
extern void PackGameSave(unsigned char *data);
extern int WaitForCardEvent(long *events);
extern long write(long fd, void *buffer, long size);

extern CardSaveTitle gCardSaveTitle;
extern CardSavePalette gCardSavePalette;
extern CardSaveFrames gCardSaveFrames;
extern int BuildCardHeader(unsigned char *destination, int mode, int frame_count,
                          unsigned char *palette, unsigned char *frames, char *title);


extern char gCardLoadFilename[23];
extern int ValidateGameHeader(CardSaveHeader *header);
extern int UnpackGameSave(CardSaveHeader *header, CardGamePayload *payload);

extern unsigned char gCardLoadSignature[9];
extern int gSaveVersion;

extern char gCardExtraLoadFilename[23];
extern int ValidateExtraHeader(CardSaveHeader *header);
extern int UnpackExtraSave(CardSaveHeader *header, CardExtraPayload *payload);

extern unsigned char gCardExtraLoadSignature[9];


extern CardGhostFilename gCardGhostFilename;
extern int PrepareGhostFile(char *filename, CardGhostSaveBlock *block,
                          unsigned int slot, int title_index);
extern void CopyGhostData(void *destination, void *source, unsigned int length);

extern unsigned char gCardGhostSignature[9];
extern CardSaveTitle gCardGhostTitle;
extern CardSavePalette gCardGhostPalette0;
extern CardGhostFrame gCardGhostFrame0;
extern CardSavePalette gCardGhostPalette1;
extern CardGhostFrame gCardGhostFrame1;
extern CardSavePalette gCardGhostPalette2;
extern CardGhostFrame gCardGhostFrame2;
extern CardSavePalette gCardGhostPalette3;
extern CardGhostFrame gCardGhostFrame3;
extern CardSavePalette gCardGhostPalette4;
extern CardGhostFrame gCardGhostFrame4;
extern CardSavePalette gCardGhostPalette5;
extern CardGhostFrame gCardGhostFrame5;
extern CardSavePalette gCardGhostPalette6;
extern CardGhostFrame gCardGhostFrame6;

extern int ReadGhostSlotInfo(int slot, unsigned int *data);

extern CardGhostFilename gCardGhostReadFilename;
extern int ValidateGhostSave(CardGhostHeader *header, int check_payload);

extern unsigned char gCardGhostReadSignature[9];

#include "card_ghost_read.h"

extern CardGhostFilename gCardBoardFilename;
extern int PrepareBoardFile(char *filename, CardBoardSaveBlock *block, unsigned int slot);
extern void PackBoardRecord(CardBoardRecord *record, unsigned short *values, unsigned char *data);

extern CardSaveTitle gCardBoardTitle;
extern CardSavePalette gCardBoardPalette;
extern CardSaveFrames gCardBoardFrames;
extern unsigned char gCardBoardSignature[9];

extern int ReadSelectedBoardIndex(int slot);

extern CardGhostFilename gCardBoardReadFilename;
extern int ValidateBoardRecord(CardBoardRecord *record);

extern unsigned char gCardBoardReadSignature[9];

extern unsigned char gPadReceiveBuffers[2][34];
extern unsigned char gPadSendBuffers[2][34];
extern long InitPAD(char *buffer0, long length0, char *buffer1, long length1);
extern long SendPAD(char *buffer0, long length0, char *buffer1, long length1);
extern long StartPAD(void);


extern int gSerialWriteHandle;
extern int gSerialReadTimeout;
extern int gSerialWriteTimeout;
extern char gSioFilename[5];
extern void AddCOMB(void);
/* Command-dependent third argument: serial settings or a callback. */
extern long _comb_control(unsigned long cmd, unsigned long arg, unsigned long param);
extern int HandleSerialEvent(int event);
extern void ResetSerialConnection(void);

extern int gSerialLinkState;
extern unsigned char gSerialSendBuffer[7];
extern unsigned char gSerialSendStatus;
extern unsigned char gSerialReceiveBuffer[7];
extern unsigned char gSerialReceiveStatus;

extern AssetFileIndices gAssetFileIndices0;
extern AssetFileIndices gAssetFileIndices1;
extern AssetFileIndices gAssetFileIndices2;
extern AssetFileIndices gAssetFileIndices3;

extern int PrepareCourseLoad(unsigned int *state, int mode);

extern CourseAssetPaths gCourseBoardPaths;
extern CourseAssetPaths gCoursePaths;
extern CourseAssetPaths gCourseLoadingPaths;
extern CourseFileIndices gCourseFileIndices;
extern CourseAltFileIndices gCourseAltFileIndices;
extern RECT gCourseBoardRect;
extern RECT gCourseRect;
extern char gCourseBoardEffectPath[28];
extern char gCourseEffectPath[27];
extern int LoadPackedTexture(char *path);
extern int ReadDiscFile(char *path, void *destination);


extern int AllocateAndReadDiscFile(char *filename, SelectionRecord **destination, int allocator);
extern char *gDemoPaths[3];
extern int gDemoIndex;

extern CVECTOR gTriangleDefaultColor;

extern BackgroundTextures gGridTextures;

extern int gSessionEvents;
extern int gSessionCategoryCounters[2][4];

extern int gTotalEvents;
extern int gCategoryCounters[2][4];

extern char gCaptureFilename[256];
extern void *gCaptureBuffer;
extern int gCaptureFrameIndex;

extern void *ResizeHeapBlock(void *allocation, unsigned int size);

extern int gTextureU;
extern int gTextureV;
extern short gTextureClut;
extern unsigned char gTextureBlue;
extern unsigned char gTextureGreen;
extern unsigned char gTextureRed;
extern short gTextureWidth;
extern short gTexturePage;
extern short gTextureHeight;
extern int gTextureMode;

extern char *gHeapEnd;
extern HeapBlock *gLastHeapBlock;
extern HeapBlock *gFirstHeapBlock;
extern int gHeapAllocationCount;

extern int gNearClip;

extern short gDrawBufferOffset;
extern short gDrawBufferX0;
extern short gDrawBufferY0;
extern short gDrawBufferX1;
extern short gDrawBufferY1;

extern PACKET *gPacketCursor;

extern int AddDrv(void *device);

extern int DelDrv(char *name);
extern void FlushCache(void);

extern volatile SerialReadState gSerialReadState;

extern unsigned long gStreamMaskState;
extern unsigned long gStreamMask;
extern unsigned long gStreamFrameIndex;

extern void InitCARD2(int mode);
extern void _patch_card(void);
extern void _patch_card2(void);

extern void StartCARD2(void);

extern SerialPollCallback gSerialPollCallback;
extern void DeliverEvent(unsigned long event, unsigned long spec);

extern void DelCOMB(void);
extern int WaitForSerialConnection(int countdown);
extern int SynchronizeSerialLink(void);
extern volatile int gSerialWriteState[1];
extern unsigned char * volatile gSerialWriteBuffer;
extern volatile int gSerialWriteCount;
extern volatile unsigned int gSerialWriteLength;
extern unsigned short gMenuPulsePhase;
extern DisplayTextureSet3 gLoadingFonts;
extern DisplayText30 gLoadingTitle;
extern DisplayText10 gLoadingSubtitle;
extern DisplayText4 gLoadingDigits;
extern DisplayTextureSet4 gLoadingVariants;
extern DisplayTextureSet4 gLoadingLabels;
extern DisplayPositions gLoadingPositions;
extern RECT gLoadingNumberTexture;
extern SpriteTexture gLoadingPrompt;
extern SpriteTexture gLoadingMarker;
extern DisplayTextureSet2 gLoadingRanks;
extern RECT gLoadingMissingTexture;
extern SpriteTexture gLoadingBanner;
extern SpriteTexture gLoadingEmblem;

#include "cd_audio_callback.h"

extern ModeAssetFileIndices gModeAssetFileIndices;

extern ModeAssetFileIndices gCourseSelectionIndices;
extern void LoadCourseAssets(CourseLoadState *state, short *selection, int course, int mode);
extern void QueueCourseAssets(CourseLoadState *state, short *selection);
extern void QueueCourseVariantAssets(CourseLoadState *state, short *selection, int course);
extern unsigned int ResolveSelectionRecord(SelectionRecord *record);
extern int CycleSelectionRecord(void);

extern PlayerFileIndices gPlayerFileIndices;
extern PlayerAltFileIndices gPlayerAltFileIndices;

extern volatile SerialIoRegisters gSerialIoRegisters;

extern void func_80044830(int fd);
extern int WriteVramImage(char *filename, int x, int y, int width, int height, void *buffer);


extern unsigned long bank_21_offsets[2];
extern unsigned long bank_22_offsets[2];
extern unsigned long bank_23_offsets[10];
extern unsigned long bank_24_offsets[18];
extern unsigned long bank_25_offsets[10];
extern unsigned long bank_26_offsets[39];
extern unsigned long bank_27_offsets[39];
extern unsigned long bank_28_offsets[39];
extern unsigned long bank_29_offsets[39];
extern unsigned long bank_30_offsets[39];
extern unsigned long bank_31_offsets[39];
extern unsigned long bank_32_offsets[39];
extern unsigned long bank_33_offsets[39];
extern unsigned long bank_34_offsets[39];
extern unsigned long bank_35_offsets[39];
extern unsigned long bank_36_offsets[29];
extern unsigned long bank_37_offsets[29];
extern unsigned long bank_38_offsets[29];
extern unsigned long bank_39_offsets[29];
extern unsigned long bank_40_offsets[69];
extern unsigned long bank_41_offsets[36];
extern unsigned long bank_42_offsets[36];
extern unsigned long bank_43_offsets[36];
extern unsigned long bank_44_offsets[36];
extern unsigned long bank_45_offsets[36];
extern unsigned long bank_46_offsets[31];
extern unsigned long bank_47_offsets[31];
extern unsigned long bank_48_offsets[27];
extern unsigned long bank_49_offsets[48];
extern unsigned long bank_50_offsets[48];
extern unsigned long bank_51_offsets[48];
extern unsigned long bank_52_offsets[48];
extern unsigned long bank_53_offsets[48];
extern unsigned long bank_54_offsets[48];
extern unsigned long bank_55_offsets[48];
extern unsigned long bank_56_offsets[49];
extern unsigned long bank_57_offsets[49];
extern unsigned long bank_58_offsets[49];
extern unsigned long bank_59_offsets[49];
extern unsigned long bank_60_offsets[4];
extern unsigned long bank_61_offsets[17];
extern unsigned long bank_62_offsets[3];
extern unsigned long bank_63_offsets[12];
extern unsigned long bank_64_offsets[27];
extern unsigned long bank_65_offsets[61];
extern unsigned long bank_66_offsets[61];
extern unsigned long bank_67_offsets[61];
extern unsigned long bank_68_offsets[61];
extern unsigned long bank_69_offsets[61];
extern unsigned long bank_70_offsets[61];
extern unsigned long bank_71_offsets[61];
extern unsigned long bank_72_offsets[28];
extern unsigned long bank_73_offsets[32];
extern unsigned long bank_74_offsets[35];
extern unsigned long bank_75_offsets[38];
extern unsigned long bank_76_offsets[33];
extern unsigned long bank_77_offsets[40];
extern unsigned long bank_78_offsets[34];
extern unsigned long bank_79_offsets[35];
extern unsigned long bank_80_offsets[35];
extern unsigned long bank_81_offsets[38];
extern unsigned long bank_82_offsets[27];
extern unsigned long bank_83_offsets[40];
extern unsigned long bank_84_offsets[29];
extern unsigned long bank_85_offsets[29];
extern unsigned long bank_86_offsets[9];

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

// FUNCTION: SCUS_943.58:0x800121B8
void BootMain(void)
{
    int overlay_id;
    int load_state[16];
    CdlFILE init_file;

    boot_noop();
    overlay_id = 6;
    InitializeHardware();
    InitializeSound();
    IndexCdAudioTracks();
    InitializeSerialLink();
    CdSearchFile(&init_file, gInitFilename);
    (*(unsigned int *)&gDiscFileRecords) = *(unsigned int *)&init_file.pos;
    gInitFileSize = init_file.size;
    InitializeBootState(load_state, 1);
    do {
        load_state[1] = LoadOverlay(load_state[0], load_state[1]);
        RunLoadingScreen(overlay_id);
        SaveDisplayState();
        ResetRumbleTimers();
        overlay_id = func_8005AB6C(load_state);
        StopRumble();
        RestoreDisplayState();
    } while (overlay_id != -1);
    exit();
}

// FUNCTION: SCUS_943.58:0x8001228C
void InitializeHardware(void)
{
    RECT clear_rect;

    EnterCriticalSection();
    SetVideoMode(0);
    ResetCallback();
    InitializeControllers();
    ChangeClearPAD(0);
    ResetGraph(0);
    InitGeom();
    InitializeMemoryCards();
    clear_rect.w = 1024;
    clear_rect.x = 0;
    clear_rect.y = 0;
    clear_rect.h = 512;
    ClearImage(&clear_rect, 0, 0, 0);
    DrawSync(0);
    GsInitGraph(320, 240, 4, 1, 0);
    gDisplayEnvironment.screen.y = 0;
    gDisplayEnvironment.screen.h = 239;
    GsDefDispBuff(0, 0, 0, 240);
    GsInit3D();
    InitializeCd();
    ExitCriticalSection();
    SetDispMask(1);
}

// FUNCTION: SCUS_943.58:0x80012378
void ShutdownHardware(void)
{
    CdSyncCallback(0);
    CdReadyCallback(0);
    DrawSyncCallback(0);
    SpuSetKey(0, 0xFFFFFF);
    SpuQuit();
    ShutdownSerialLink();
    ResetGraph(3);
    CdFlush();
    StopPAD();
    StopMemoryCards();
    PadStop();
    StopCallback();
}

// FUNCTION: SCUS_943.58:0x800123F8
int LoadOverlay(int overlay_id, int reserved_size)
{
    OverlayFileIndices file_indices;
    OverlayHeapStarts heap_starts;
    char *heap_end;

    file_indices = gOverlayFileIndices;
    heap_starts = gOverlayHeapStarts;
    QueueDiscRead(file_indices.entries[overlay_id], gOverlayLoadAddresses[0], 0, 1);
    heap_end = (char *)0x801F1E00 - reserved_size;
    InitializeHeap(heap_starts.entries[overlay_id], heap_end);
    return (int)heap_end;
}

// FUNCTION: SCUS_943.58:0x80012508
void SaveDisplayState(void)
{
    gSavedDrawEnvironment = gDrawEnvironment;
    gSavedDisplayEnvironment = gDisplayEnvironment;
    gSavedDisplayRect = gDisplayRect;
    gSavedFirstBufferX = gFirstBufferX;
    gSavedFirstBufferY = gFirstBufferY;
    gSavedSecondBufferX = gSecondBufferX;
    gSavedSecondBufferY = gSecondBufferY;
}

// FUNCTION: SCUS_943.58:0x8001263C
void RestoreDisplayState(void)
{
    gDrawEnvironment = gSavedDrawEnvironment;
    gDisplayEnvironment = gSavedDisplayEnvironment;
    gDisplayRect = gSavedDisplayRect;
    gFirstBufferX = gSavedFirstBufferX;
    gFirstBufferY = gSavedFirstBufferY;
    gSecondBufferX = gSavedSecondBufferX;
    gSecondBufferY = gSavedSecondBufferY;
}

// FUNCTION: SCUS_943.58:0x80012770
void ConfigureDisplay(int screen_width, int screen_height)
{
    unsigned char interlaced;

    interlaced = screen_height > 256;
    gDisplayEnvironment.screen.h = 239;
    gDrawEnvironment.ofs[0] = screen_width / 2;
    gDrawEnvironment.ofs[1] = screen_height / 2;
    gDisplayEnvironment.disp.w = screen_width;
    gDisplayEnvironment.disp.h = screen_height;
    gDisplayEnvironment.screen.y = 0;
    gDisplayEnvironment.isinter = interlaced;
    gDrawEnvironment.clip.w = screen_width;
    gDrawEnvironment.clip.h = screen_height;
    gDrawEnvironment.dtd = 1;
    gDrawEnvironment.dfe = 0;
    gScreenWidth = screen_width;
    gScreenHeight = screen_height;
    gDisplayRect.w = screen_width;
    gDisplayRect.h = screen_height;
    gFirstBufferY = 0;
    gFirstBufferX = 0;
    gSecondBufferX = 0;
    if (screen_height <= 256) {
        gSecondBufferY = 256;
    } else {
        gSecondBufferY = 0;
    }
    GsInit3D();
}

// FUNCTION: SCUS_943.58:0x80012868
void InitializeRenderBuffers(RenderBuffer *render_buffers, unsigned int size)
{
    SetDefDrawEnv(&render_buffers[0].draw, 0, 256, 320, 240);
    SetDefDrawEnv(&render_buffers[1].draw, 0, 0, 320, 240);
    render_buffers[0].draw.b0 = 0;
    render_buffers[0].draw.g0 = 0;
    render_buffers[0].draw.r0 = 0;
    render_buffers[1].draw.b0 = 0;
    render_buffers[1].draw.g0 = 0;
    render_buffers[1].draw.r0 = 0;
    render_buffers[0].draw.isbg = 1;
    render_buffers[1].draw.isbg = 1;
    SetDefDispEnv(&render_buffers[0].disp, 0, 0, 320, 240);
    SetDefDispEnv(&render_buffers[1].disp, 0, 256, 320, 240);
    render_buffers[0].disp.screen.h = 239;
    render_buffers[1].disp.screen.h = 239;
    render_buffers[0].disp.screen.y = 0;
    render_buffers[1].disp.screen.y = 0;
    render_buffers[0].allocation = AllocateFromHeapStart(size);
    render_buffers[1].allocation = AllocateFromHeapStart(size);
}

// FUNCTION: SCUS_943.58:0x80012950
SPRT *AppendShadedSprite(unsigned long *ordering_table, SPRT *sprite, short screen_x, short screen_y,
                    SpriteTexture *texture, unsigned char shade)
{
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
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    return sprite + 1;
}

// FUNCTION: SCUS_943.58:0x800129E8
SPRT *AppendColoredSprite(unsigned long *ordering_table, SPRT *sprite, short screen_x, short screen_y,
                    SpriteTexture *texture, CVECTOR *color, int semitransparent)
{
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
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return sprite;
}

// FUNCTION: SCUS_943.58:0x80012AE8
SPRT_16 *AppendSprite16(unsigned long *ordering_table, SPRT_16 *sprite, short screen_x, short screen_y,
                     Sprite16Texture *texture, unsigned char shade)
{
    ((PrimitiveTag *)sprite)->length = 3;
    sprite->code = 0x7C;
    sprite->x0 = screen_x;
    sprite->y0 = screen_y;
    sprite->r0 = sprite->g0 = sprite->b0 = shade;
    sprite->u0 = texture->u;
    sprite->v0 = texture->v;
    sprite->clut = texture->clut;
    ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    return sprite + 1;
}

// FUNCTION: SCUS_943.58:0x80012B6C
DR_TPAGE *AppendTexturePage(unsigned long *ordering_table, DR_TPAGE *packet,
                        unsigned int texture_page)
{
    DR_TPAGE *primitive = packet++;

    ((PrimitiveTag *)primitive)->length = 1;
    primitive->code[0] = 0xE1000000 |
        ((GetGraphType() == 1 || GetGraphType() == 2) ?
         (texture_page & 0x27FF) : (texture_page & 0x09FF));
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x80012C30
unsigned char *DrawString(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, unsigned char *string,
                    CVECTOR *color, unsigned short text_mode)
{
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
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        screen_x += texture->w;
    }
    texture_page = ((text_mode & 3) << 5) | (((unsigned short)texture->y >> 4) & 16) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)append_draw_tpage(ordering_table, (DR_TPAGE *)packet, texture_page);
    return packet;
}

// FUNCTION: SCUS_943.58:0x80012EA0
unsigned char *DrawNumber(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, unsigned int display_number, CVECTOR *color)
{
    unsigned int digits[16];
    int digit_count = 0;
    unsigned int quotient;
    int texture_u, texture_v;
    int digit_index;
    SPRT *sprite;
    unsigned int texture_page;

    do {
        quotient = display_number / 10;
        digits[digit_count] = display_number % 10;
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
        sprite->u0 = texture_u + digits[digit_index] * texture->w;
        sprite->v0 = texture_v;
        sprite->clut = clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        screen_x += texture->w;
    }
    texture_page = ((((unsigned short)texture->y >> 8) & 1) << 4) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)append_draw_tpage(ordering_table, (DR_TPAGE *)packet, texture_page);
    return packet;
}

// FUNCTION: SCUS_943.58:0x800130F0
unsigned char *DrawRightAlignedNumber(unsigned long *ordering_table, unsigned char *packet, RECT *texture,
                    unsigned short clut, int screen_x, int screen_y, unsigned int display_number, int max_digits,
                    CVECTOR *color)
{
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
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
        if (display_number == 0) {
            break;
        }
    }
    texture_page = ((((unsigned short)texture->y >> 8) & 1) << 4) |
            (((unsigned short)texture->x & 0x3FF) >> 6);
    packet = (unsigned char *)append_draw_tpage(ordering_table, (DR_TPAGE *)packet, texture_page);
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013340
POLY_FT4 *AppendRotatedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                      SpriteTexture *texture, int screen_x, int screen_y, int angle,
                      int scale, CVECTOR *color)
{
    int left = -((texture->w / 2) * scale) >> 8;
    int right = (((texture->w + 1) / 2) * scale) >> 8;
    int top = -((texture->h / 2) * scale) >> 8;
    int bottom = (((texture->h + 1) / 2) * scale) >> 8;
    int sine = rsin(angle);
    int cosine = rcos(angle);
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
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013A20
void ReverseNibbleBlocks(unsigned char *pixel_data)
{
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
    int result;
    unsigned char cd_mode_bytes[8];

    do {
        cd_mode_bytes[0] = 0xA0;
        result = CdControl(0x0E, cd_mode_bytes, 0);
    } while (result != 1);
}

// FUNCTION: SCUS_943.58:0x80013AA0
void IndexDiscFiles(char **filenames, int file_count)
{
    int file_index;
    int offset;
    char **cursor;
    CdlFILE file;

    file_index = 1;
    if (file_index < file_count) {
        offset = 8;
        cursor = filenames + 1;
        do {
            CdSearchFile(&file, *cursor);
            cursor++;
            /* Copy the aligned CdlLOC representation as one word; direct
             * struct assignment makes GCC 2.7.2 emit unaligned transfers. */
            *(unsigned long *)((char *)&gDiscFileRecords[0].pos + offset) =
                *(unsigned long *)&file.pos;
            file_index++;
            *(unsigned long *)((char *)&gDiscFileRecords[0].size + offset) = file.size;
            offset += 8;
        } while (file_index < file_count);
    }
}

// FUNCTION: SCUS_943.58:0x80013B30
void SeekDiscFile(int file_index)
{
    CdControlF(0x15, (unsigned char *)&gDiscFileRecords[file_index].pos);
}

// FUNCTION: SCUS_943.58:0x80013B60
int QueueDiscRead(int file_index, char *destination, int completion_address, int flags)
{
    unsigned long size;
    int slot;

    slot = (gDiscQueueTail + 1) % 20;
    if (gSharedReadRequests[slot].flags == 0) {
        gSharedReadRequests[slot].flags = flags | 1;
        gSharedReadRequests[slot].file_index = file_index;
        size = gDiscFileRecords[file_index].size;
        gDiscQueueTail = slot;
        gSharedReadRequests[slot].destination = destination;
        /* The existing interface carries this pointer as a 32-bit address. */
        gSharedReadRequests[slot].completion = (char **)completion_address;
        gSharedReadRequests[slot].size = size;
        return gDiscFileRecords[file_index].size;
    }
    return -1;
}

// FUNCTION: SCUS_943.58:0x80013FB8
void StartDiscRead(int request_index)
{
    int sector;
    int file_index;

    sector = CdPosToInt(&gDiscFileRecords[gSharedReadRequests[request_index].file_index].pos);
    file_index = gSharedReadRequests[request_index].file_index;
    gSharedReadRequests[request_index].sector = sector;
    gSharedReadRequests[request_index].cursor = gSharedReadRequests[request_index].destination;
    gSharedReadRequests[request_index].remaining = gSharedReadRequests[request_index].size;
    gDiscReadSector = CdPosToInt(&gDiscFileRecords[file_index].pos);
    CdReadyCallback(HandleDiscSector);
    CdControl(6, (unsigned char *)&gDiscFileRecords[gSharedReadRequests[request_index].file_index].pos, 0);
    gDiscReadStartFrame = VSync(-1);
}

// FUNCTION: SCUS_943.58:0x80013654
POLY_FT4 *AppendShearedSprite(unsigned long *ordering_table, POLY_FT4 *packet,
                      int spacing, int screen_x, int screen_y, SpriteTexture *texture)
{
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
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    }
    return packet;
}

// FUNCTION: SCUS_943.58:0x80013C70
int ProcessDiscQueue(void)
{
    int current;
    int flags;
    int count;
    int request_index;
    char *buffer;
    char *allocation;
    char **completion;

    current = gDiscQueueHead;
    flags = gSharedReadRequests[current].flags;
    if ((flags & 1) == 0) {
        if (flags & 2) {
            UploadTim(gSharedReadRequests[current].destination);
            DrawSync(0);
            current = gDiscQueueHead;
            if (gSharedReadRequests[current].flags & 0x100) {
                FreeHeapBlock(gSharedReadRequests[current].destination);
            }
            gSharedReadRequests[gDiscQueueHead].flags = 0;
        }
        current = gDiscQueueHead;
        if (gSharedReadRequests[current].flags & 4) {
            UploadPackedTexture(gSharedReadRequests[current].destination);
            DrawSync(0);
            current = gDiscQueueHead;
            if (gSharedReadRequests[current].flags & 0x100) {
                FreeHeapBlock(gSharedReadRequests[current].destination);
            }
            gSharedReadRequests[gDiscQueueHead].flags = 0;
        }
        request_index = (gDiscQueueHead + 1) % 20;
        if (gSharedReadRequests[request_index].flags == 0) {
            return 0;
        }
        buffer = gSharedReadRequests[request_index].destination;
        gDiscQueueHead = request_index;
        if (buffer == 0) {
            if (gSharedReadRequests[request_index].flags & 0x106) {
                int slot;
                allocation = AllocateFromHeapEnd(gDiscFileRecords[gSharedReadRequests[request_index].file_index].size);
                slot = gDiscQueueHead;
                gSharedReadRequests[slot].cursor = allocation;
                gSharedReadRequests[slot].destination = allocation;
            } else {
                int slot_2;
                allocation = AllocateFromHeapStart(gDiscFileRecords[gSharedReadRequests[request_index].file_index].size);
                slot_2 = gDiscQueueHead;
                gSharedReadRequests[slot_2].cursor = allocation;
                gSharedReadRequests[slot_2].destination = allocation;
            }
            if (gSharedReadRequests[gDiscQueueHead].destination == 0) {
                return -2;
            }
        }
        current = gDiscQueueHead;
        completion = gSharedReadRequests[current].completion;
        if (completion != 0) {
            *completion = gSharedReadRequests[current].destination;
        }
    } else {
        request_index = VSync(-1) - gDiscReadStartFrame;
        if (gDiscReadSector == 0 || request_index < 181) {
            goto count_requests;
        }
    }
    StartDiscRead(gDiscQueueHead);
count_requests:
    request_index = 0;
    count = 0;
    do {
        if (gSharedReadRequests[count].flags != 0) {
            request_index++;
        }
        count++;
    } while (count < 20);
    return request_index;
}
// FUNCTION: SCUS_943.58:0x800138D0
DR_ENV *AppendDrawEnvironment(unsigned long *ordering_table, DR_ENV *packet,
                      int screen_x, int screen_y, int width, int height)
{
    DRAWENV env;
    DR_ENV *primitive = packet++;

    env.clip.x = screen_x;
    env.clip.y = screen_y;
    env.clip.w = width;
    env.clip.h = height;
    env.ofs[0] = screen_x + width / 2;
    env.ofs[1] = screen_y + height / 2;
    env.clip.x = 0;
    env.clip.y = 0;
    env.clip.w = 0;
    env.clip.h = 0;
    env.tpage = 0;
    env.dtd = 0;
    env.dfe = 0;
    env.isbg = 0;
    env.r0 = env.g0 = env.b0 = 0;
    SetDrawEnv(primitive, &env);
    ((PrimitiveTag *)primitive)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
    return packet;
}

// FUNCTION: SCUS_943.58:0x800139C4
void ReverseByteBlocks(unsigned char *buffer)
{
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
    SetDiscReadMode();
    VSync(3);
    switch (loading_mode) {
    case 3:
        ShowRandomLoadingImage();
        break;
    case 7:
        RunAnimatedLoadingScreen(0, &gLoadingDisplayData);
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
    int pending;

    for (;;) {
        pending = ProcessDiscQueue() - 1;
        ReadController(0, 0);
        if (pending < 0) {
            break;
        }
        rand();
        VSync(0);
    }
}

// FUNCTION: SCUS_943.58:0x800143E0
void RunAnimatedLoadingScreen(int loading_mode, ModeDisplayData *display_data)
{
    DRAWENV draw[2];
    DISPENV disp[2];
    unsigned long ordering_tables[2][2];
    unsigned char packets[2][4096];
    CVECTOR colors[2];
    DisplayTextureSet3 fonts;
    DisplayText30 title;
    DisplayText10 subtitle;
    DisplayText4 digits;
    DisplayTextureSet4 variants;
    DisplayTextureSet4 labels;
    DisplayPositions positions;
    RECT number_texture;
    SpriteTexture prompt;
    SpriteTexture marker;
    DisplayTextureSet2 ranks;
    RECT missing_texture;
    SpriteTexture banner;
    SpriteTexture emblem;
    int pending = -1;
    int frame = 0;
    unsigned int previous = -1;
    SpriteTexture *variant_textures;
    CVECTOR *pulse_color;
    int buffer_index;
    unsigned long *ordering_table;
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

    fonts = gLoadingFonts;
    title = gLoadingTitle;
    subtitle = gLoadingSubtitle;
    digits = gLoadingDigits;
    variants = gLoadingVariants;
    labels = gLoadingLabels;
    positions = gLoadingPositions;
    number_texture = gLoadingNumberTexture;
    prompt = gLoadingPrompt;
    marker = gLoadingMarker;
    ranks = gLoadingRanks;
    missing_texture = gLoadingMissingTexture;
    banner = gLoadingBanner;
    emblem = gLoadingEmblem;
    InitializeLoadingBuffers(draw, disp);
    variant_textures = variants.entries;
    pulse_color = &colors[1];
    buffer_index = gDisplayBuffer;
    draw[0].dtd = 1;
    draw[1].dtd = 1;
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
        packet = packets[buffer_index];
        ordering_table = ordering_tables[buffer_index];
        ClearOTag(ordering_table, 2);
        packet = DrawAnimatedGlyphs(ordering_table, packet, fonts.entries, 5, 20, 32, 24,
            title.bytes, 15, frame);
        packet = DrawAnimatedGlyphs(ordering_table, packet, &fonts.entries[1], 0, 25, 110, 48,
            subtitle.bytes, 5, frame - 130);
        if (display_data->index < 9) {
            digits.bytes[0] = display_data->index + 1;
            digit_count = 1;
        } else {
            digits.bytes[0] = (display_data->index + 1) / 10;
            digits.bytes[2] = (display_data->index + 1) % 10;
            digit_count = 2;
        }
        packet = DrawAnimatedGlyphs(ordering_table, packet, &fonts.entries[2], 0, 25, 188, 48,
            digits.bytes, digit_count, frame - 150);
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
            position = positions.xy[0];
            texture = labels.entries;
            do {
                packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, unsigned char))AppendShadedSprite)(ordering_table, (SPRT *)packet,
                    position[0], position[1], texture, 128);
                position += 2;
                index++;
                packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                    texture->tpage);
                texture++;
            } while (index < count);
        }
        if (((loading_mode == 0 && pending < 0) || loading_mode == 1) && frame > 180) {
            pulse_phase = (gMenuPulsePhase & 31) - 16;
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 224, prompt_y,
                &prompt, __builtin_abs(pulse_phase) * 132 / 16 + 64);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, prompt.tpage);
        }
        number = &number_texture;
        base_color = &colors[0];
        marker_texture = &marker;
        {
            int intensity;
            int max_digits;

            colors[0].r = colors[0].g = 128;
            colors[0].b = 48;
            colors[1].cd = 32;
            intensity = (16 - (gMenuPulsePhase & 15)) * 6 + 64;
            max_digits = 2;
            shade = colors[1].r = colors[1].g = colors[1].b = intensity;
            packet = DrawRightAlignedNumber(ordering_table, packet, number, 0x733E, 129, 178,
                display_data->value_08, max_digits, pulse_color);
        }
        packet = (unsigned char *)AppendColoredSprite(ordering_table, (SPRT *)packet, 146, 179,
            marker_texture, base_color, 0);
        packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, marker.tpage);
        if (count > 1) {
            packet = DrawRightAlignedNumber(ordering_table, packet, number, 0x733E, 129, 194,
                display_data->value_0c, 2, pulse_color);
            packet = (unsigned char *)AppendColoredSprite(ordering_table, (SPRT *)packet, 146, 195,
                marker_texture, base_color, 0);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, marker.tpage);
        }
        if (count > 2) {
            ranks.entries[0].u = display_data->value_10 * 16 - 128;
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 264, 176,
                &ranks.entries[0], shade);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, ranks.entries[0].tpage);
            if (display_data->value_14 >= 0) {
                ranks.entries[0].u = display_data->value_14 * 16 - 128;
                packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 264, 192,
                    &ranks.entries[0], shade);
                packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, ranks.entries[0].tpage);
                packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 284, 192,
                    &ranks.entries[1], shade);
                packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, ranks.entries[1].tpage);
            } else {
                packet = DrawString(ordering_table, packet, &missing_texture, 0x733E, 260, 195,
                    gLoadingPulseText, pulse_color, 0);
            }
        }
        shade = frame - 180;
        if (frame > 180) {
            if (shade > 128)
                shade = 128;
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 32, 56,
                &banner, shade);
            packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, banner.tpage);
            packet = (unsigned char *)AppendShadedSprite(ordering_table, (SPRT *)packet, 184, 88,
                &emblem, shade);
            AppendTexturePage(ordering_table, (DR_TPAGE *)packet, emblem.tpage);
        }
        rand();
        DrawSync(0);
        VSync(0);
        PutDispEnv(&disp[buffer_index]);
        PutDrawEnv(&draw[buffer_index]);
        DrawOTag(ordering_tables[buffer_index]);
        frame++;
        gMenuPulsePhase++;
        buffer_index = (buffer_index + 1) % 2;
    }
    DrawSync(0);
    gDisplayBuffer = buffer_index;
}

// FUNCTION: SCUS_943.58:0x8001507C
void InitializeLoadingBuffers(DRAWENV *draw, DISPENV *disp)
{
    SetDefDrawEnv(draw, 0, 256, 320, 240);
    SetDefDrawEnv(draw + 1, 0, 0, 320, 240);
    draw[0].b0 = 0;
    draw[0].g0 = 0;
    draw[0].r0 = 0;
    draw[1].b0 = 0;
    draw[1].g0 = 0;
    draw[1].r0 = 0;
    draw[0].isbg = 1;
    draw[1].isbg = 1;
    SetDefDispEnv(disp, 0, 0, 320, 240);
    SetDefDispEnv(disp + 1, 0, 256, 320, 240);
    disp[0].screen.h = 240;
    disp[1].screen.h = 240;
    disp[0].screen.y = 0;
    disp[1].screen.y = 0;
}

// FUNCTION: SCUS_943.58:0x8001514C
unsigned char *DrawAnimatedGlyphs(unsigned long *ordering_table, unsigned char *packet_cursor,
                    SpriteTexture *texture, int step, int duration, int screen_x, int screen_y,
                    unsigned char *glyphs, int glyph_count, int time)
{
    SpriteTexture glyph_texture;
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

    glyph_texture = *texture;
    for (index = 0; index < glyph_count; elapsed += step, index++) {
        progress = time - elapsed;
        if (progress < 0)
            return packet_cursor;
        glyph_x = screen_x;
        glyph = *glyphs++;
        offset = *glyphs++;
        glyph_index = glyph;
        glyph_texture.u = texture->u + (glyph_index & 15) * texture->w;
        glyph_texture.v = texture->v + (glyph_index >> 4) * texture->h;
        progress = duration - progress;
        glyph_x += offset;
        if (progress < 0) {
            /* The legacy call passes promoted coordinates without short narrowing. */
            packet_cursor = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, (SPRT *)packet_cursor, glyph_x, screen_y,
                                   &glyph_texture, 128);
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
                polygon->u0 = polygon->u2 = glyph_texture.u;
                polygon->u1 = polygon->u3 = glyph_texture.u + (unsigned char)texture->w - 1;
                expansion = texture->h * layer * progress / duration;
                shade = 128 / layers + layers / 2;
                polygon->y0 = polygon->y1 = screen_y - (expansion + 1) / 2;
                polygon->y2 = polygon->y3 = polygon->y0 + texture->h + expansion;
                polygon->v0 = polygon->v1 = glyph_texture.v;
                polygon->v2 = polygon->v3 = glyph_texture.v + (unsigned char)texture->h - 1;
                polygon->tpage = texture->tpage;
                polygon->clut = texture->clut;
                polygon->r0 = polygon->g0 = polygon->b0 = shade;
                polygon->code |= 2;
                ((PrimitiveTag *)polygon)->address = ((PrimitiveTag *)(ordering_table + 1))->address;
                ((PrimitiveTag *)(ordering_table + 1))->address = (unsigned long)polygon;
            }
        }
    }
    return packet_cursor;
}

// FUNCTION: SCUS_943.58:0x80015814
void InitializeSound(void)
{
    SpuVoiceAttr voice;
    /* Unreferenced stack storage; the original local type is unknown. */
    unsigned char unused_stack[24];

    SpuQuit();
    SpuInit();
    SpuSetMute(0);
    SpuSetTransferMode(0);
    gSpuCommonAttributes.mask = 0x23CF;
    gSpuCommonAttributes.mvol.left = 0x3FFF;
    gSpuCommonAttributes.mvol.right = 0x3FFF;
    gSpuCommonAttributes.mvolmode.left = 0;
    gSpuCommonAttributes.mvolmode.right = 0;
    gSpuCommonAttributes.cd.volume.left = 0x7FFF;
    gSpuCommonAttributes.cd.volume.right = 0x7FFF;
    gSpuCommonAttributes.cd.reverb = 0;
    gSpuCommonAttributes.cd.mix = 1;
    gSpuCommonAttributes.ext.mix = 0;
    SpuSetCommonAttr(&gSpuCommonAttributes);
    voice.mask = 0xFF1F;
    voice.volume.left = 0x2FFF;
    voice.volume.right = 0x2FFF;
    voice.pitch = 0x1000;
    voice.r_mode = 3;
    voice.voice = 0xFFFFFF;
    voice.volmode.left = 0;
    voice.volmode.right = 0;
    voice.a_mode = 1;
    voice.s_mode = 1;
    voice.ar = 0;
    voice.dr = 0;
    voice.sr = 0;
    voice.rr = 0;
    voice.sl = 0xF;
    SpuSetVoiceAttr(&voice);
    SpuSetNoiseVoice(0, 0xFFFFFF);
    SetAudioMix(0xC0, 0xC0, 0xC0);
    gPendingVoiceMask = 0;
    gSoundTransferStatus = 0;
}

// FUNCTION: SCUS_943.58:0x80015B70
int PlaySample(int sample, int volume)
{
    SpuVoiceAttr voice;
    short level;

    if (gSoundTransferStatus == 0 && sample < gSoundTransferBanks[0].sample_count) {
        voice.mask = 0x93;
        voice.pitch = 0x5CE;
        voice.voice = 1 << gNextSampleVoice;
        level = ((volume * gCardAudioSettings.music_volume) >> 2) - 1;
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = gSoundTransferBanks[0].transfer_start + gSoundTransferBanks[0].offsets[sample];
        SpuSetKeyOnWithAttr(&voice);
        gNextSampleVoice = (gNextSampleVoice + 1) % 8;
    }
    return gNextSampleVoice;
}
// FUNCTION: SCUS_943.58:0x80015508
void ShowRandomLoadingImage(void)
{
    void *image;
    int pending;
    DRAWENV draw;
    DISPENV disp;
    RECT rectangle;
    DR_TPAGE page0;
    DR_TPAGE page1;
    SPRT sprites[2];

    image = ReadRandomLoadingImage();
    UploadPackedTextureAt(image, 0, 511, 0, 256);
    DrawSync(0);
    FreeHeapBlock(image);
    SetDefDrawEnv(&draw, 0, 0, 320, 240);
    draw.dtd = 0;
    draw.r0 = draw.g0 = draw.b0 = 0;
    draw.isbg = 1;
    draw.r0 = draw.g0 = draw.b0 = 0;
    SetDefDispEnv(&disp, 0, 0, 320, 240);
    disp.screen.h = 239;
    disp.screen.y = 0;
    VSync(0);
    PutDrawEnv(&draw);
    PutDispEnv(&disp);
    ((PrimitiveTag *)&page0)->length = 1;
    page0.code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
                    0xe1001090 : 0xe1000490;
    DrawPrim(&page0);
    ((PrimitiveTag *)&sprites[0])->length = 4;
    sprites[0].code = 0x64;
    sprites[0].w = 256;
    sprites[0].h = 240;
    sprites[0].clut = 0x7fc0;
    sprites[0].x0 = 0;
    sprites[0].y0 = 0;
    sprites[0].u0 = sprites[0].v0 = 0;
    sprites[0].r0 = sprites[0].g0 = sprites[0].b0 = 128;
    DrawPrim(&sprites[0]);
    ((PrimitiveTag *)&page1)->length = 1;
    page1.code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
                    0xe1001092 : 0xe1000492;
    DrawPrim(&page1);
    ((PrimitiveTag *)&sprites[1])->length = 4;
    sprites[1].code = 0x64;
    sprites[1].x0 = 256;
    sprites[1].w = 64;
    sprites[1].h = 240;
    sprites[1].clut = 0x7fc0;
    sprites[1].y0 = 0;
    sprites[1].u0 = sprites[1].v0 = 0;
    sprites[1].r0 = sprites[1].g0 = sprites[1].b0 = 128;
    DrawPrim(&sprites[1]);
    DrawSync(0);
    SetDispMask(1);
    for (;;) {
        pending = ProcessDiscQueue() - 1;
        ReadController(0, 0);
        if (pending < 0)
            break;
        rand();
        DrawSync(0);
        VSync(0);
    }
    gDisplayBuffer = 1;
    rectangle.w = 320;
    rectangle.x = 0;
    rectangle.y = 0;
    rectangle.h = 240;
    MoveImage(&rectangle, 0, 256);
    DrawSync(0);
}
// FUNCTION: SCUS_943.58:0x8001579C
void *ReadRandomLoadingImage(void)
{
    int selection;

    selection = rand() % 11;
    return ReadDiscSectors(gLoadingImagePath, 0, selection * 38, 38);
}
// FUNCTION: SCUS_943.58:0x80015948
void TransferSoundBanks(unsigned char *first_data, int first_bank,
                   unsigned char *second_data, int second_bank)
{
    unsigned long address;
    SpuVoiceAttr voice;

    SpuSetKey(0, 0xFFFFFF);
    SpuQuit();
    SpuStart();
    voice.mask = 0xFF1C;
    voice.pitch = 0x1000;
    voice.a_mode = 1;
    voice.s_mode = 1;
    voice.r_mode = 3;
    voice.voice = 0xFFFFFF;
    voice.volmode.left = 0;
    voice.volmode.right = 0;
    voice.ar = 0;
    voice.dr = 0;
    voice.sr = 0;
    voice.rr = 0;
    voice.sl = 0xF;
    SpuSetVoiceAttr(&voice);
    address = 0x1010;
    if (first_bank >= 0) {
        gSoundTransferBanks[0].bank_index = first_bank;
        gSoundTransferBanks[0].transfer_start = address;
        gSoundTransferBanks[0].size = gSoundBankFiles[first_bank].offsets[gSoundBankFiles[first_bank].sample_count];
        gSoundTransferBanks[0].offsets = gSoundBankFiles[first_bank].offsets;
        gSoundTransferBanks[0].sample_count = gSoundBankFiles[first_bank].sample_count;
        SpuSetTransferStartAddr(0x1010);
        SpuRead(first_data, gSoundTransferBanks[0].size);
        VSync(0);
        SpuIsTransferCompleted(1);
        address = ((gSoundTransferBanks[0].size + 0xF) & ~0xFUL) + 0x1010;
    }
    if (second_bank >= 0) {
        gSoundTransferBanks[1].bank_index = second_bank;
        gSoundTransferBanks[1].transfer_start = address;
        gSoundTransferBanks[1].size = gSoundBankFiles[second_bank].offsets[gSoundBankFiles[second_bank].sample_count];
        gSoundTransferBanks[1].offsets = gSoundBankFiles[second_bank].offsets;
        gSoundTransferBanks[1].sample_count = gSoundBankFiles[second_bank].sample_count;
        gCardAudioSettings.pitch = gSoundBankFiles[second_bank].pitch;
        SpuSetTransferStartAddr(address);
        SpuRead(second_data, gSoundTransferBanks[1].size);
        VSync(0);
        SpuIsTransferCompleted(1);
    }
    gPendingVoiceMask = 0;
    gSoundTransferStatus = 0;
}

// FUNCTION: SCUS_943.58:0x80015C8C
void PlayPitchedSample(int pitch, unsigned long voices, int sample, int volume)
{
    SpuVoiceAttr voice;
    short level;

    if (gSoundTransferStatus == 0 && sample < gSoundTransferBanks[0].sample_count) {
        voice.voice = voices;
        voice.mask = 0x93;
        if (pitch != 0) {
            voice.pitch = pitch;
        } else {
            voice.pitch = gCardAudioSettings.pitch;
        }
        if (voices == 0x800000) {
            level = ((volume * gCardAudioSettings.saved_cd_volume) >> 2) - 1;
        } else {
            level = ((volume * gCardAudioSettings.music_volume) >> 2) - 1;
        }
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = gSoundTransferBanks[0].transfer_start + gSoundTransferBanks[0].offsets[sample];
        SpuSetKeyOnWithAttr(&voice);
    }
}

// FUNCTION: SCUS_943.58:0x80015D84
void SetVoiceVolume(unsigned long voices, int volume)
{
    SpuVoiceAttr voice;
    short level;

    voice.mask = 3;
    voice.voice = voices;
    if (voices == 0x800000) {
        level = ((volume * gCardAudioSettings.saved_cd_volume) >> 2) - 1;
    } else {
        level = ((volume * gCardAudioSettings.music_volume) >> 2) - 1;
    }
    if (level > 0) {
        voice.volume.left = level < 0x4000 ? level : 0x3FFF;
    } else {
        voice.volume.left = 0;
    }
    voice.volume.right = voice.volume.left = voice.volume.left;
    SpuSetVoiceAttr(&voice);
}

// FUNCTION: SCUS_943.58:0x80015E18
void PlaySampleOnVoices(unsigned long voices, int sample)
{
    SpuVoiceAttr voice;
    short level;

    if (gSoundTransferStatus == 0) {
        voice.voice = voices;
        voice.mask = 0x93;
        voice.pitch = gCardAudioSettings.pitch;
        level = gCardAudioSettings.effect_volume * 0x20 - 1;
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = gSoundTransferBanks[1].transfer_start + gSoundTransferBanks[1].offsets[sample];
        SpuSetKeyOnWithAttr(&voice);
    }
}

// FUNCTION: SCUS_943.58:0x80015EC8
void SetAudioMix(int volume, int effect_volume, int cd_volume)
{
    CdlATV mix;
    short music = volume;
    short effects = effect_volume;
    short cd_level = cd_volume;

    if ((unsigned short)volume < 0x100) {
        gCardAudioSettings.music_volume = music;
    }
    if ((unsigned short)effect_volume < 0x100) {
        gCardAudioSettings.effect_volume = effects;
    }
    if ((unsigned short)cd_volume < 0x100) {
        gCardAudioSettings.cd_volume = gCardAudioSettings.saved_cd_volume = cd_level;
    }
    mix.val3 = 0;
    mix.val1 = 0;
    mix.val0 = mix.val2 = gCardAudioSettings.cd_volume / 2;
    CdMix(&mix);
}

// FUNCTION: SCUS_943.58:0x80015F68
int AcquireSoundFlag(void)
{
    int result;

    if (gSoundLock == 0) {
        gSoundLock = 1;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80015F98
int ReleaseSoundFlag(void)
{
    int result;

    if (gSoundLock != 0) {
        gSoundLock = 0;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x80015FC8
void ResetSoundPlayback(void)
{
    unsigned char cd_mode_bytes[8];

    SpuSetKey(0, 0xFFFFFF);
    cd_mode_bytes[0] = 0xA0;
    CdControl(0x0E, cd_mode_bytes, 0);
    gSoundTransferStatus = 0;
}

// FUNCTION: SCUS_943.58:0x80016010
void BeginSoundBankLoad(int first_bank, int second_bank, unsigned char voice_mode)
{
    SoundDiscTransfer *request;
    SoundDiscTransfer *active;
    unsigned long second_addr;
    int bank;
    int file_index;

    request = AllocateFromHeapStart(0x81C);
    gSoundTransferBanks[0].bank_index = first_bank;
    gSoundTransferBanks[0].transfer_start = 0x1010;
    gSoundTransferBanks[0].size = gSoundBankFiles[first_bank].offsets[gSoundBankFiles[first_bank].sample_count];
    gSoundTransferBanks[0].offsets = gSoundBankFiles[first_bank].offsets;
    gSoundTransferBanks[0].sample_count = gSoundBankFiles[first_bank].sample_count;
    file_index = gSoundBankFiles[first_bank].file_index;
    gSoundDiscTransfer = request;
    /* Copy the aligned CdlLOC representation: direct SDK struct assignment
       emits unaligned load/store pairs with this compiler. */
    *(unsigned long *)&request->positions[0] = *(unsigned long *)&gDiscFileRecords[file_index].pos;
    request->sizes[0] = gDiscFileRecords[gSoundBankFiles[first_bank].file_index].size;
    if (second_bank >= 0) {
        second_addr = ((gSoundTransferBanks[0].size + 0x800) & ~0x7FFUL) + 0x1010;
        gSoundTransferBanks[1].bank_index = second_bank;
        gSoundTransferBanks[1].transfer_start = second_addr;
        gSoundTransferBanks[1].size = gSoundBankFiles[second_bank].offsets[gSoundBankFiles[second_bank].sample_count];
        gSoundTransferBanks[1].offsets = gSoundBankFiles[second_bank].offsets;
        gSoundTransferBanks[1].sample_count = gSoundBankFiles[second_bank].sample_count;
        gCardAudioSettings.pitch = gSoundBankFiles[second_bank].pitch;
        *(unsigned long *)&request->positions[1] = *(unsigned long *)&gDiscFileRecords[gSoundBankFiles[second_bank].file_index].pos;
        request->sizes[1] = gDiscFileRecords[gSoundBankFiles[second_bank].file_index].size;
        bank = 1;
    } else {
        bank = 0;
    }
    active = gSoundDiscTransfer;
    active->bank_index = bank;
    active->voice = voice_mode;
    StartSoundBankRead();
}

// FUNCTION: SCUS_943.58:0x80016220
int PollSoundBankLoad(void)
{
    if (gSoundTransferStatus == 0 && gSoundDiscTransfer != 0) {
        FreeHeapBlock(gSoundDiscTransfer);
        gSoundDiscTransfer = 0;
    }
    return (short)gSoundTransferStatus;
}

// FUNCTION: SCUS_943.58:0x80016278
void StartSoundBankRead(void)
{
    int sector;
    unsigned long size;
    SoundDiscTransfer *transfer;
    SoundDiscTransfer *current_sound_disc_transfer;

    sector = CdPosToInt(&((SoundDiscTransfer *)gSoundDiscTransfer)->positions[((SoundDiscTransfer *)gSoundDiscTransfer)->bank_index]);
    transfer = gSoundDiscTransfer;
    transfer->sector = sector - 1;
    size = transfer->sizes[transfer->bank_index];
    transfer->transfer_pending = 0;
    current_sound_disc_transfer = gSoundDiscTransfer;
    transfer->remaining = (size + 0x7FFU) >> 11;
    gSoundTransferStatus = 2;
    SpuSetTransferStartAddr(gSoundTransferBanks[current_sound_disc_transfer->bank_index].transfer_start);
    CdReadyCallback(HandleSoundBankSector);
    CdControl(6, (unsigned char *)&((SoundDiscTransfer *)gSoundDiscTransfer)->positions[((SoundDiscTransfer *)gSoundDiscTransfer)->bank_index], 0);
}

// FUNCTION: SCUS_943.58:0x800166A4
void ResetVoiceQueue(void)
{
    unsigned char *slot;
    int remaining;
    unsigned char empty;

    empty = 0xFF;
    remaining = 63;
    slot = &gVoiceQueue[63];
    gVoiceQueueHead = 0;
    gVoiceQueueTail = 0;
    do {
        *slot = empty;
        remaining--;
        slot--;
    } while (remaining >= 0);
}

// FUNCTION: SCUS_943.58:0x800166DC
int QueueVoiceCommand(unsigned char command)
{
    if (gVoiceQueue[gVoiceQueueTail] != 0xFF) {
        return -1;
    }
    gVoiceQueue[gVoiceQueueTail] = command;
    gVoiceQueueTail = (gVoiceQueueTail + 1) % 64;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016748
void ProcessVoiceQueue(void)
{
    if (gVoiceQueue[gVoiceQueueHead] != 0xFF &&
        SpuGetKeyStatus(0x20000) != 1) {
        QueueVoiceSample(0x20000, gVoiceQueue[gVoiceQueueHead]);
        gVoiceQueue[gVoiceQueueHead] = 0xFF;
        gVoiceQueueHead = (gVoiceQueueHead + 1) % 64;
    }
}

// FUNCTION: SCUS_943.58:0x80016804
void ResetSoundQueue(void)
{
    int command_index;

    command_index = 0;
    gSoundQueueTail = 0;
    gSoundQueueHead = 0;
    do {
        gSoundCommands[command_index].command = 0xFF;
        gSoundCommands[command_index].sample_index = 0xFF;
        gSoundCommands[command_index].volume = 0;
        command_index++;
    } while (command_index < 16);
    gPendingVoiceMask = 0;
}

// FUNCTION: SCUS_943.58:0x80016860
int QueueSample(int sample_index, unsigned char volume)
{
    int command_index;

    if (gSoundTransferStatus != 0) {
        return -1;
    }
    if (sample_index >= gSoundTransferBanks[0].sample_count) {
        return -1;
    }
    command_index = gSoundQueueTail;
    if (gSoundCommands[command_index].command != 0xFF) {
        return -1;
    }
    gSoundCommands[command_index].sample_index = sample_index;
    gSoundCommands[command_index].command = 0;
    gSoundCommands[gSoundQueueTail].volume = volume;
    gSoundQueueTail = (gSoundQueueTail + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016928
int QueuePitchedSample(int sample_index, unsigned char volume, int pitch_adjustment)
{
    int command_index;

    if (gSoundTransferStatus != 0) {
        return -1;
    }
    if (sample_index >= gSoundTransferBanks[0].sample_count) {
        return -1;
    }
    command_index = gSoundQueueTail;
    if (gSoundCommands[command_index].command != 0xFF) {
        return -1;
    }
    gSoundCommands[command_index].sample_index = sample_index;
    gSoundCommands[command_index].command = 1;
    gSoundCommands[gSoundQueueTail].volume = volume;
    gSoundCommands[gSoundQueueTail].pitch = (pitch_adjustment + 0x100) * 0x5CE / 0x100;
    gSoundQueueTail = (gSoundQueueTail + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016A24
int QueueVoiceSample(unsigned long voice_bit, int sample_index)
{
    int command_index;
    int volume;

    if (gSoundTransferStatus != 0) {
        return -1;
    }
    if (sample_index >= gSoundTransferBanks[1].sample_count) {
        return -1;
    }
    command_index = gSoundQueueTail;
    if (gSoundCommands[command_index].command != 0xFF) {
        return -1;
    }
    volume = 0x80;
    gSoundCommands[command_index].sample_index = sample_index;
    gSoundCommands[command_index].command = voice_bit;
    gSoundCommands[gSoundQueueTail].volume = volume;
    gSoundQueueTail = (gSoundQueueTail + 1) % 16;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80016AEC
void FlushSoundQueue(void)
{
    int command_index;
    int next_voice;
    unsigned long command;
    unsigned long voices;
    unsigned long queued_command;
    int level;
    SpuVoiceAttr voice;

    voices = 0;
    command_index = gSoundQueueHead;
    next_voice = gNextSampleVoice;
    while (command_index != gSoundQueueTail) {
        queued_command = gSoundCommands[command_index].command;
        if (queued_command != 0xFF) {
            if (queued_command >= 16) {
                /* The reference explicitly rereads the queued voice mask. */
                voices |= gSoundCommands[command_index].command;
                gPendingVoiceMask |= queued_command;
            } else {
                switch (queued_command) {
                case 0:
                    next_voice = (next_voice + 1) % 8;
                    voices |= 1 << next_voice;
                    gPendingVoiceMask |= 1 << next_voice;
                    break;
                case 1:
                    voices |= 0x8000;
                    gPendingVoiceMask |= 0x8000;
                    break;
                }
            }
        }
        command_index = (command_index + 1) % 16;
    }
    SpuSetKey(0, gPendingVoiceMask);
    while (gSoundQueueHead != gSoundQueueTail) {
        command = gSoundCommands[gSoundQueueHead].command;
        if (command != 0xFF) {
            if (command >= 16) {
                voice.voice = command;
                voice.mask = 0x93;
                voice.pitch = gCardAudioSettings.pitch;
                level = gCardAudioSettings.effect_volume * 0x20 - 1;
                if (level > 0) {
                    if (level < 0x4000) {
                        voice.volume.left = level;
                    } else {
                        voice.volume.left = 0x3FFF;
                    }
                } else {
                    voice.volume.left = 0;
                }
                voice.volume.right = voice.volume.left = voice.volume.left;
                voice.addr = gSoundTransferBanks[1].transfer_start +
                    gSoundTransferBanks[1].offsets[gSoundCommands[gSoundQueueHead].sample_index];
                SpuSetVoiceAttr(&voice);
            } else {
                switch (command) {
                case 0:
                    gNextSampleVoice = (gNextSampleVoice + 1) % 8;
                    voice.voice = 1 << gNextSampleVoice;
                    voice.mask = 0x93;
                    voice.pitch = 0x5CE;
                    level = ((gSoundCommands[gSoundQueueHead].volume * gCardAudioSettings.music_volume) >> 2) - 1;
                    if (level > 0) {
                        if (level < 0x4000) {
                            voice.volume.left = level;
                        } else {
                            voice.volume.left = 0x3FFF;
                        }
                    } else {
                        voice.volume.left = 0;
                    }
                    voice.volume.right = voice.volume.left = voice.volume.left;
                    voice.addr = gSoundTransferBanks[0].transfer_start +
                        gSoundTransferBanks[0].offsets[gSoundCommands[gSoundQueueHead].sample_index];
                    SpuSetVoiceAttr(&voice);
                    break;
                case 1:
                    voice.voice = 0x8000;
                    voice.mask = 0x93;
                    voice.pitch = gSoundCommands[gSoundQueueHead].pitch;
                    level = ((gSoundCommands[gSoundQueueHead].volume * gCardAudioSettings.music_volume) >> 2) - 1;
                    if (level > 0) {
                        if (level < 0x4000) {
                            voice.volume.left = level;
                        } else {
                            voice.volume.left = 0x3FFF;
                        }
                    } else {
                        voice.volume.left = 0;
                    }
                    voice.volume.right = voice.volume.left = voice.volume.left;
                    voice.addr = gSoundTransferBanks[0].transfer_start +
                        gSoundTransferBanks[0].offsets[gSoundCommands[gSoundQueueHead].sample_index];
                    SpuSetVoiceAttr(&voice);
                    break;
                }
            }
            voices |= voice.voice;
            gSoundCommands[gSoundQueueHead].command = 0xFF;
        }
        gSoundQueueHead = (gSoundQueueHead + 1) % 16;
    }
    SpuSetKey(1, voices);
    gPendingVoiceMask = 0;
}

// FUNCTION: SCUS_943.58:0x80016EE4
void IndexCdAudioTracks(void)
{
    char *filename = gCdTrackFilename;
    int track_index;
    int track;
    int current_track;
    CdlLOC *disc_position;
    CdlFILE file;

    gCdAudioCurrentPosition.sector = 0;
    gCdAudioCurrentPosition.second = 0;
    *(volatile unsigned char *)(unsigned long)&gCdAudioCurrentPosition = 0;
    gCdAudioCurrentPosition.track = 0;
    gCdAudioPendingPosition.sector = 0;
    gCdAudioPendingPosition.second = 0;
    *(volatile unsigned char *)(unsigned long)&gCdAudioPendingPosition = 0;
    gCdAudioPendingPosition.track = 0;
    for (track_index = 1; track_index < 26; track_index++) {
        gCdAudioStarts[track_index].track = 255;
    }
    disc_position = &gCdAudioStarts[2];
    gLastCdTrack = 1;
    gTrimTrackEnding = 0;
    for (track = 2; track < 26; track++) {
        filename[9] = track + 63;
        current_track = track;
        if (CdSearchFile(&file, filename) == 0) {
            return;
        }
        gLastCdTrack++;
        *disc_position = file.pos;
        gCdAudioStarts[track].track = current_track;
        CdIntToPos(CdPosToInt(&file.pos) + ((file.size + 2047) >> 11),
                   &gCdAudioEnds[track]);
        disc_position++;
    }
}

// FUNCTION: SCUS_943.58:0x80017044
void SeekCdAudioTrack(int track)
{
    CdControlF(0x16, &gCdAudioStarts[track].minute);
}

// FUNCTION: SCUS_943.58:0x80017074
void PlayCdAudioTrack(int track, int playback_mode)
{
    int playlist_index;
    int first_track_index;
    int second_track_index;
    int saved_track;
    short *source;
    int *destination;
    unsigned char cd_parameters[8];

    if (track <= gLastCdTrack) {
        CdReadyCallback(HandleCdAudioEvent);
        cd_parameters[0] = 4;
        CdControl(14, cd_parameters, 0);
        gCdPlaylistIndex = 0;
        if (track == 0) {
            playback_mode = 5;
            playlist_index = 0;
            destination = gCdPlaylist;
            source = gCdTrackOrder;
            do {
                *destination++ = *source++;
                playlist_index++;
            } while (playlist_index < 10);
            playlist_index = 0;
            do {
                playlist_index++;
                first_track_index = rand() % 10;
                second_track_index = rand() % 10;
                saved_track = gCdPlaylist[first_track_index];
                gCdPlaylist[first_track_index] = gCdPlaylist[second_track_index];
                gCdPlaylist[second_track_index] = saved_track;
            } while (playlist_index < 100);
            track = gCdPlaylist[0];
        }
        gCdTrackEnd = gCdAudioEnds[track];
        gCdTrackEnd.track = track;
        gCdEndSector = CdPosToInt(&gCdTrackEnd);
        if (gTrimTrackEnding != 0) {
            gCdEndSector -= 75;
        }
        gCdPlaybackMode = playback_mode;
        gCdPlaybackPosition = gCdAudioStarts[track];
        gCdResumeMode = playback_mode;
        CdControlF(3, &gCdAudioStarts[track].minute);
        SetAudioMix(-1, -1, -1);
    }
}

// FUNCTION: SCUS_943.58:0x8001728C
void StopCdAudio(void)
{
    CdControlF(9, 0);
    gCdPlaybackMode = 0;
}

// FUNCTION: SCUS_943.58:0x800172B8
void PauseCdAudio(void)
{
    int status;
    unsigned char cd_response[8];

    status = CdControl(1, 0, cd_response);
    if (status == 1 && (cd_response[0] & 0x80)) {
        status = CdControl(0x11, 0, cd_response);
        if (status == 1) {
            gCdPlaybackPosition.minute = cd_response[5];
            gCdPlaybackPosition.second = cd_response[6];
            gCdPlaybackPosition.sector = cd_response[7];
            gCdPlaybackPosition.track = cd_response[0];
        } else {
            gCdPlaybackPosition = gCdAudioStarts[gCdTrackEnd.track];
        }
        CdControlF(9, 0);
    }
    if (gCdPlaybackMode != 6) {
        gCdResumeMode = gCdPlaybackMode;
        gCdPlaybackMode = 6;
    }
}

// FUNCTION: SCUS_943.58:0x800173C0
void ResumeCdAudio(void)
{
    unsigned char cd_response[8];

    if (gCdPlaybackMode == 6) {
        CdControl(1, 0, cd_response);
        if ((cd_response[0] & 0x80) == 0) {
            gCdPlaybackMode = gCdResumeMode;
            CdControlF(3, &gCdPlaybackPosition.minute);
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001742C
void FadeCdAudio(int fade_step)
{
    if (gCdPlaybackMode - 1U < 2) {
        gCdFadeVolume = gCardAudioSettings.cd_volume;
        gCdFadeStep = fade_step;
        gCdPlaybackMode = 3;
    }
}

// FUNCTION: SCUS_943.58:0x8001787C
void InitializeMemoryCards(void)
{
    InitCARD(1);
    StartCARD();
    _bu_init();
}

// FUNCTION: SCUS_943.58:0x800178AC
void StopMemoryCards(void)
{
    StopCARD();
}

// FUNCTION: SCUS_943.58:0x80017A00
void CloseCardEvents(long *events)
{
    int event_index;

    EnterCriticalSection();
    for (event_index = 0; event_index < 8; event_index++) {
        CloseEvent(events[event_index]);
    }
    ExitCriticalSection();
}

// FUNCTION: SCUS_943.58:0x80017A58
int WaitForCardEvent(long *events)
{
    int event_index;
    long *event;

    do {
        event_index = 0;
        event = events;
        do {
            if (TestEvent(*event) != 0) {
                return event_index;
            }
            event_index++;
            event++;
        } while (event_index < 4);
    } while (1);
}

// FUNCTION: SCUS_943.58:0x80017AC0
int PollCardEvent(long *events)
{
    int event_index;
    long *event;

    event_index = 0;
    event = events;
    do {
        if (TestEvent(*event) != 0) {
            return event_index;
        }
        event_index++;
        event++;
    } while (event_index < 4);
    return -1;
}

// FUNCTION: SCUS_943.58:0x800178CC
void OpenCardEvents(long *events)
{
    int event_index;

    EnterCriticalSection();
    events[0] = OpenEvent(0xF4000001, 4, 0x2000, 0);
    events[1] = OpenEvent(0xF4000001, 0x8000, 0x2000, 0);
    events[2] = OpenEvent(0xF4000001, 0x100, 0x2000, 0);
    events[3] = OpenEvent(0xF4000001, 0x2000, 0x2000, 0);
    events[4] = OpenEvent(0xF0000011, 4, 0x2000, 0);
    events[5] = OpenEvent(0xF0000011, 0x8000, 0x2000, 0);
    events[6] = OpenEvent(0xF0000011, 0x100, 0x2000, 0);
    events[7] = OpenEvent(0xF0000011, 0x2000, 0x2000, 0);
    ExitCriticalSection();
    for (event_index = 0; event_index < 8; event_index++) {
        EnableEvent(events[event_index]);
    }
}

// FUNCTION: SCUS_943.58:0x80017B18
void ClearCardEvents(long *events)
{
    long event;
    int event_index;
    long *cursor;

    event_index = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        event_index++;
        TestEvent(event);
    } while (event_index < 4);
}

// FUNCTION: SCUS_943.58:0x80017B64
int QueryCardStatus(long *events)
{
    CardResultTable results;
    long event;
    int event_index;
    long *cursor;
    int event_index_2;
    int retries;
    long *flush_cursor;
    int clear_index;
    long *clear_cursor;
    int poll_index;
    long *poll_cursor;

    results = gCardResultTable;
    event_index = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        event_index++;
        TestEvent(event);
    } while (event_index < 4);
    retries = 0;
    do {
        _card_info(0);
        do {
            poll_index = 0;
            poll_cursor = events;
            do {
                if (TestEvent(*poll_cursor) != 0) {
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
            TestEvent(*flush_cursor++);
            clear_index++;
        } while (clear_index < 4);
        retries = 0;
        events += 4;
        do {
            _card_clear(0);
            do {
                clear_index = 0;
                clear_cursor = events;
                do {
                    if (TestEvent(*clear_cursor) != 0) {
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
    return results.entries[event_index_2];
}

// FUNCTION: SCUS_943.58:0x80017CFC
int LoadCardDirectory(long *events)
{
    CardLoadResultTable results;
    long event;
    int event_index;
    long *cursor;
    int event_index_2;
    int retries;
    int result_offset;
    long status;

    results = gCardLoadResultTable;
    event_index = 0;
    cursor = events;
    do {
        event = *cursor;
        cursor++;
        event_index++;
        TestEvent(event);
    } while (event_index < 4);
    retries = 0;
    do {
        _card_load(0);
        do {
            event_index_2 = 0;
            do {
                status = TestEvent(events[event_index_2]);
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
    return *(int *)((char *)&results + result_offset);
}


// FUNCTION: SCUS_943.58:0x80018044
int BuildCardHeader(unsigned char *destination, int icon_mode, int frame_count,
                  unsigned char *palette, unsigned char *frames, char *title)
{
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
long OpenOrCreateCardFile(char *filename, unsigned long blocks)
{
    long file_descriptor;

    file_descriptor = open(filename, 1);
    if (file_descriptor < 0) {
        file_descriptor = open(filename, (blocks << 16) | 0x200);
    }
    if (file_descriptor >= 0) {
        close(file_descriptor);
    }
    if (file_descriptor >= 0) {
        file_descriptor = open(filename, 0x8002);
    }
    return file_descriptor;
}

// FUNCTION: SCUS_943.58:0x800181D4
unsigned int ComputeSaveChecksum(unsigned char *save_bytes, unsigned int length)
{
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
    gSavingEnabled = 1;
    gSavePending = 0;
    return WriteGameSave();
}

// FUNCTION: SCUS_943.58:0x80018264
void DisableGameSaving(void)
{
    gSavingEnabled = 0;
    gSavePending = 0;
}


// FUNCTION: SCUS_943.58:0x80018604
TILE *AppendMessageTile(unsigned long *ordering_table, TILE *tile)
{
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
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
    return tile + 1;
}

// FUNCTION: SCUS_943.58:0x80017DE8
int FormatMemoryCard(void)
{
    long events[8];
    int result;

    card_format_open_events(events);
    result = card_format_load_result(events);
    card_format_close_events(events);
    if (result == 1) {
        result = format(gCardFormatDevice) - 1;
    } else {
        result = -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001827C
void ShowCardMessage(void)
{
    DRAWENV draw;
    DISPENV disp;
    unsigned char packets[4096];
    RECT texture = gCardMessageTexture;
    CardMessageColors colors = gCardMessageColors;
    unsigned long ordering_table[2];
    unsigned char *packet;
    int result;
    int frames;
    unsigned int previous;
    unsigned int buttons;

    if (gSavingEnabled == 0 || gSavePending == 0)
        return;
    SetDefDrawEnv(&draw, 0, 0, 320, 240);
    draw.dtd = 0;
    draw.r0 = draw.g0 = draw.b0 = 0;
    draw.isbg = 1;
    draw.r0 = draw.g0 = draw.b0 = 0;
    SetDefDispEnv(&disp, 0, 0, 320, 240);
    PutDrawEnv(&draw);
    PutDispEnv(&disp);
    ClearOTag(ordering_table, 1);
    packet = packets;
    packet = DrawString(ordering_table, packet, &texture, 0x733E,
                           176, 192, gCardSavingText, &colors.normal, 0);
    AppendMessageTile(ordering_table, (TILE *)packet);
    DrawOTag(ordering_table);
    DrawSync(0);
    SetDispMask(1);
    result = WriteGameSave();
    ClearOTag(ordering_table, 1);
    packet = packets;
    if (result < 0) {
        switch (result) {
        case -1:
            packet = DrawString(ordering_table, packet, &texture, 0x733E,
                                   100, 114, gCardMissingText, &colors.error, 0);
            break;
        case -2:
        case -3:
        case -7:
            packet = DrawString(ordering_table, packet, &texture, 0x733E,
                                   32, 114, gCardChangedText, &colors.error, 0);
            break;
        default:
            packet = DrawString(ordering_table, packet, &texture, 0x733E,
                                   112, 114, gCardWriteErrorText, &colors.error, 0);
            break;
        }
        packet = DrawString(ordering_table, packet, &texture, 0x733E,
                               108, 138, gCardNotSavedText, &colors.error, 0);
        packet = DrawString(ordering_table, packet, &texture, 0x733E,
                               104, 162, gCardSaveOffText, &colors.error, 0);
        frames = 180;
    } else {
        packet = DrawString(ordering_table, packet, &texture, 0x733E,
                               160, 192, gCardSavedText, &colors.normal, 0);
        frames = 120;
    }
    AppendMessageTile(ordering_table, (TILE *)packet);
    DrawOTag(ordering_table);
    DrawSync(0);
    SetDispMask(1);
    buttons = ~0U;
    while (--frames > 0) {
        previous = buttons;
        buttons = ReadController(0, 0);
        if (buttons != (previous & buttons))
            break;
        VSync(0);
    }
}

// FUNCTION: SCUS_943.58:0x80018678
int CheckGameSave(void)
{
    unsigned char header_bytes[128];
    long events[8];
    int result;
    int status;
    int file_descriptor;

    result = 0;
    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = open(gCardSaveFilename, 1);
            if (file_descriptor >= 0) {
                lseek(file_descriptor, 0x200, 0);
                status = read(file_descriptor, header_bytes, 128);
                if (status == 128) {
                    status = ValidateSaveSignature(header_bytes);
                    result = -4;
                    if (status >= 0) {
                        result = status & 1;
                    }
                } else {
                    result = -6;
                }
                close(file_descriptor);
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

// FUNCTION: SCUS_943.58:0x80018768
int ValidateSaveSignature(unsigned char *header_bytes)
{
    int validation_status = 0;
    unsigned char *expected = gCardSaveSignature;
    CardSaveHeader *card_save_header = (CardSaveHeader *)header_bytes;
    unsigned char *cursor = header_bytes;

    do {
        if (*cursor != *expected++) {
            return -1;
        }
        cursor++;
    } while ((int)expected < (int)(gCardSaveSignature + 7));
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
    CardSaveBlock block;
    long events[8];
    int result = 0;
    int status;
    int file_descriptor;

    if (gSavingEnabled == 0) {
        return 0;
    }
    gSavingEnabled = 0;
    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status == 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = PrepareGameSaveFile(gCardSaveFilename, &block);
            if (file_descriptor >= 0) {
                block.header.data_offset = 28;
                PackGameSave(block.payload);
                ((CardSaveHeaderTail *)block.header.unknown_10)->data_checksum =
                    ComputeSaveChecksum(block.payload, 0x998);
                block.header.checksum = ComputeSaveChecksum(
                    (unsigned char *)&block.header.data_offset, 16);
                lseek(file_descriptor, 0, 0);
                write(file_descriptor, &block, 0x2000);
                if (WaitForCardEvent(events) > 0) {
                    result = -6;
                } else {
                    gSavingEnabled = 1;
                    gSavePending = 0;
                }
                close(file_descriptor);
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
    CloseCardEvents(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x80018968
int PrepareGameSaveFile(char *filename, CardSaveBlock *block)
{
    CardSaveTitle title;
    CardSavePalette palette;
    CardSaveFrames frames;
    int file_descriptor;
    CardSaveHeader *card_save_header;
    int initialize = 0;
    unsigned char *signature = gCardSaveSignature;
    unsigned char *expected;
    unsigned char *output;
    int byte_index;

    title = gCardSaveTitle;
    palette = gCardSavePalette;
    frames = gCardSaveFrames;
    file_descriptor = open(filename, 1);
    card_save_header = &block->header;
    if (file_descriptor >= 0) {
        read(file_descriptor, block, 0x2000);
        close(file_descriptor);
        for (byte_index = 0; byte_index < 8; byte_index++) {
            if (card_save_header->signature[byte_index] != signature[byte_index]) {
                initialize = 1;
            }
        }
    } else {
        file_descriptor = open(filename, 0x10200);
        if (file_descriptor >= 0) {
            close(file_descriptor);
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
        BuildCardHeader(block->card_header, 1, 3, palette.bytes, frames.bytes, title.text);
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
        file_descriptor = open(filename, 0x8002);
    }
    return file_descriptor;
}

// FUNCTION: SCUS_943.58:0x80018CC0
void PackGameSave(unsigned char *payload_bytes)
{
    CardGamePayload *save = (CardGamePayload *)payload_bytes;
    int record_index;

    save->size = 0x998;
    save->settings = gGameState.settings;
    save->audio = gCardAudioSettings;
    save->options = (*(CardGameSettings *)&gPadCalibration);
    for (record_index = 0; record_index < 10; record_index++) {
        /* Preserve the shared base used to address the resident record table. */
        save->records[record_index] = ((CardGameRecord *)((unsigned char *)&gGameState.settings + 0x570))[record_index];
    }
    for (record_index = 0; record_index < 3; record_index++) {
        save->results[record_index] = ((struct CardGameResult *)gGameState.results)[record_index];
    }
    save->progress = (*(struct CardGameProgress *)&gGameState.progress);
    for (record_index = 0; record_index < 3; record_index++) {
        save->entries[record_index] = ((struct CardGameEntry *)gGameState.entries)[record_index];
    }
}

// FUNCTION: SCUS_943.58:0x80018F44
int ReadGameSave(void)
{
    CardLoadBlock block;
    long events[8];
    int result = 0;
    int status;
    int file_descriptor;

    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = open(gCardLoadFilename, 1);
            if (file_descriptor >= 0) {
                lseek(file_descriptor, 0x200, 0);
                if (read(file_descriptor, &block, 0xA80) == 0xA80) {
                    status = ValidateGameHeader(&block.header);
                    if (status >= 0 && (status & 1) != 0) {
                        result = UnpackGameSave(&block.header, &block.payload) == 0;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                close(file_descriptor);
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
    gSavingEnabled = result > 0;
    return result;
}

// FUNCTION: SCUS_943.58:0x80019058
int ValidateGameHeader(CardSaveHeader *input_card_save_header)
{
    int validation_status = 0;
    unsigned char *signature = gCardLoadSignature;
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
        gSaveVersion = version;
        if (version <= 0) {
            gSaveVersion = 1;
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
    int record_index;

    if (payload->size != 0x998) {
        return -1;
    }
    if (ComputeSaveChecksum((unsigned char *)payload, 0x998) !=
        ((CardSaveHeaderTail *)card_save_header->unknown_10)->data_checksum) {
        return -2;
    }
    gGameState.settings = payload->settings;
    gCardAudioSettings = payload->audio;
    (*(CardGameSettings *)&gPadCalibration) = payload->options;
    for (record_index = 0; record_index < 10; record_index++) {
        ((CardGameRecord *)((unsigned char *)&gGameState.settings + 0x570))[record_index] = payload->records[record_index];
    }
    for (record_index = 0; record_index < 3; record_index++) {
        ((struct CardGameResult *)gGameState.results)[record_index] = payload->results[record_index];
    }
    (*(struct CardGameProgress *)&gGameState.progress) = payload->progress;
    for (record_index = 0; record_index < 3; record_index++) {
        ((struct CardGameEntry *)gGameState.entries)[record_index] = payload->entries[record_index];
    }
    return 0;
}

// FUNCTION: SCUS_943.58:0x80019428
int ReadExtraSave(void)
{
    CardExtraLoadBlock block;
    long events[8];
    int result = 0;
    int status;
    int file_descriptor;

    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = open(gCardExtraLoadFilename, 1);
            if (file_descriptor >= 0) {
                lseek(file_descriptor, 0x200, 0);
                if (read(file_descriptor, &block, 0xA80) == 0xA80) {
                    status = ValidateExtraHeader(&block.header);
                    if (status >= 0 && (status & 2) != 0) {
                        result = UnpackExtraSave(&block.header, &block.extra) == 0;
                    } else {
                        result = -4;
                    }
                } else {
                    result = -6;
                }
                close(file_descriptor);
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

// FUNCTION: SCUS_943.58:0x80019530
int ValidateExtraHeader(CardSaveHeader *input_card_save_header)
{
    int validation_status = 0;
    unsigned char *signature = gCardExtraLoadSignature;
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
    selected = &gGameState.selected_record;
    *selected = payload->selected_record;
    (*(volatile short *)&gGameState.options[4]) = ((volatile unsigned short *)payload)[3 + 5];
    (*(volatile unsigned short *)&gGameState.options[5]) = ((volatile unsigned short *)payload)[3 + 6];
    (*(volatile unsigned short *)&gGameState.players[0].rider) = ((volatile unsigned short *)payload)[3 + 0];
    row = 0;
    (*(volatile unsigned short *)&gGameState.players[0].board) = ((volatile unsigned short *)payload)[3 + 1];
    cursor = (volatile unsigned short *)payload;
    (*(volatile unsigned short *)&gGameState.players[0].variant) = cursor[3 + 2];
    offset = 0;
    (*(volatile unsigned short *)&gGameState.players[0].board_option) = cursor[3 + 3];
    (*(volatile unsigned short *)&gGameState.players[0].extra) = cursor[3 + 4];
    values = cursor;
    destination = (unsigned short *)((unsigned char *)selected + 0xA0);
    do {
        column = 0;
        output = destination;
        *(unsigned short *)((unsigned char *)&gGameState.courses[0].value + offset) = values[10];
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
    mode = *(short *)&(*(volatile short *)&gGameState.options[4]);
    if (mode == 0) {
        mode = 9;
    } else {
        mode = 10;
    }
    gGameState.options[7] = mode;
    return 0;
}

// FUNCTION: SCUS_943.58:0x80019748
int WriteGhostSave(unsigned int slot, CardGhostPayload *ghost_payload, unsigned int length)
{
    long events[8];
    CardGhostFilename filename;
    CardGhostSaveBlock *block;
    unsigned char *payload;
    int result = 0;
    int status;
    int file_descriptor;

    filename = gCardGhostFilename;
    if (slot >= 2) {
        return -6;
    }
    filename.text[22] = slot + '1';
    block = AllocateFromHeapStart(0x4000);
    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = PrepareGhostFile(filename.text, block, slot, ghost_payload->title_index);
            if (file_descriptor >= 0) {
                payload = block->payload;
                block->data_offset = 24;
                block->data_size = length;
                CopyGhostData(payload, ghost_payload, length);
                block->data_checksum = ComputeSaveChecksum(payload, length);
                block->checksum = ComputeSaveChecksum((unsigned char *)&block->data_offset, 12);
                lseek(file_descriptor, 0, 0);
                write(file_descriptor, block, 0x4000);
                WaitForCardEvent(events);
                close(file_descriptor);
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
    CloseCardEvents(events);
    FreeHeapBlock(block);
    return result;
}

// FUNCTION: SCUS_943.58:0x80019920
int PrepareGhostFile(char *filename, CardGhostSaveBlock *block,
                  unsigned int slot, int title_index)
{
    CardSaveTitle title;
    CardSavePalette palette_0;
    CardGhostFrame frame_0;
    CardSavePalette palette_1;
    CardGhostFrame frame_1;
    CardSavePalette palette_2;
    CardGhostFrame frame_2;
    CardSavePalette palette_3;
    CardGhostFrame frame_3;
    CardSavePalette palette_4;
    CardGhostFrame frame_4;
    CardSavePalette palette_5;
    CardGhostFrame frame_5;
    CardSavePalette palette_6;
    CardGhostFrame frame_6;
    CardGhostAssetPointers frames;
    CardGhostAssetPointers palettes;
    CardGhostAssetPointers asset_pointers;
    int file_descriptor;
    int available = 1;
    unsigned char *output;
    int byte_index;
    unsigned char *expected;
    CardGhostHeader *card_ghost_header;

    title = gCardGhostTitle;
    palette_0 = gCardGhostPalette0;
    frame_0 = gCardGhostFrame0;
    palette_1 = gCardGhostPalette1;
    frame_1 = gCardGhostFrame1;
    palette_2 = gCardGhostPalette2;
    frame_2 = gCardGhostFrame2;
    palette_3 = gCardGhostPalette3;
    frame_3 = gCardGhostFrame3;
    palette_4 = gCardGhostPalette4;
    frame_4 = gCardGhostFrame4;
    palette_5 = gCardGhostPalette5;
    frame_5 = gCardGhostFrame5;
    palette_6 = gCardGhostPalette6;
    frame_6 = gCardGhostFrame6;
    palettes.entries[0] = frame_0.bytes;
    palettes.entries[1] = frame_1.bytes;
    palettes.entries[2] = frame_2.bytes;
    palettes.entries[3] = frame_3.bytes;
    palettes.entries[4] = frame_4.bytes;
    palettes.entries[5] = frame_5.bytes;
    palettes.entries[6] = frame_6.bytes;
    frames = palettes;
    asset_pointers.entries[0] = palette_0.bytes;
    asset_pointers.entries[1] = palette_1.bytes;
    asset_pointers.entries[2] = palette_2.bytes;
    asset_pointers.entries[3] = palette_3.bytes;
    asset_pointers.entries[4] = palette_4.bytes;
    asset_pointers.entries[5] = palette_5.bytes;
    asset_pointers.entries[6] = palette_6.bytes;
    palettes = asset_pointers;
    title.text[59] = slot + 'P';
    file_descriptor = open(filename, 1);
    if (file_descriptor < 0) {
        file_descriptor = open(filename, 0x20200);
        if (file_descriptor < 0) {
            goto unavailable;
        }
    }
    close(file_descriptor);
    goto opened;
unavailable:
    available = 0;
opened:
    if (available) {
        file_descriptor = open(filename, 0x8002);
    }
    for (byte_index = 0x1FFF; byte_index >= 0; byte_index--) {
        ((unsigned char *)block)[byte_index] = 0;
    }
    BuildCardHeader((unsigned char *)block, 2, 1, palettes.entries[title_index],
                  frames.entries[title_index], title.text);
    card_ghost_header = (CardGhostHeader *)block->signature;
    output = card_ghost_header->signature;
    expected = gCardGhostSignature;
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
    int status;
    int slot;
    unsigned short result;
    long events[8];

    result = 0;

    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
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
    CloseCardEvents(events);
    return result & 0xFFFF;
}

// FUNCTION: SCUS_943.58:0x8001A4D4
int ReadGhostSlotInfo(int slot, unsigned int *slot_summary)
{
    CardGhostReadWindow block;
    CardGhostFilename filename;
    int result;
    int file_descriptor;

    filename = gCardGhostReadFilename;
    result = -1;
    filename.text[22] = slot + '1';
    file_descriptor = open(filename.text, 1);
    if (file_descriptor >= 0) {
        lseek(file_descriptor, 0x100, 0);
        if (read(file_descriptor, &block, 0x80) == 0x80) {
            if (ValidateGhostSave(&block.header, 0) == 0) {
                result = 0;
                *(CardGhostSummary *)slot_summary = *(CardGhostSummary *)
                    ((unsigned char *)&block + block.header.data_offset);
            }
        }
        close(file_descriptor);
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001A6B8
int ReadGhostSave(int slot, unsigned char *destination)
{
    CardGhostFilename filename;
    long events[8];
    CardGhostHeader *block;
    int status;
    int result;
    int file_descriptor;

    filename = gCardGhostReadFilename;
    block = AllocateFromHeapStart(0x3F00);
    OpenCardEvents(events);
    filename.text[22] = slot + '1';
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = open(filename.text, 1);
            if (file_descriptor >= 0) {
                lseek(file_descriptor, 0x100, 0);
                if (read(file_descriptor, block, 0x3F00) == 0x3F00) {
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
                close(file_descriptor);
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
    CloseCardEvents(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001A900
int WriteBoardSave(unsigned int slot, short selected_record,
                  unsigned short *values, unsigned char *board_pixels)
{
    long events[8];
    CardGhostFilename filename;
    CardBoardSaveBlock *block;
    int result;
    int status;
    int file_descriptor;

    filename = gCardBoardFilename;
    if (slot >= 7) {
        return -6;
    }
    filename.text[22] = slot + '1';
    block = AllocateFromHeapStart(0x4000);
    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = PrepareBoardFile(filename.text, block, slot);
            if (file_descriptor >= 0) {
                block->record.selected_record = selected_record;
                PackBoardRecord(&block->record, values, board_pixels);
                block->record.checksum = ComputeSaveChecksum(
                    (unsigned char *)block->record.values, 0x2200);
                lseek(file_descriptor, 0, 0);
                write(file_descriptor, block, 0x4000);
                result = -(unsigned int)(WaitForCardEvent(events) > 0) & -6;
                close(file_descriptor);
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
    CloseCardEvents(events);
    FreeHeapBlock(block);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001AAD0
int PrepareBoardFile(char *filename, CardBoardSaveBlock *block, unsigned int slot)
{
    CardSaveTitle title;
    CardSavePalette palette;
    CardSaveFrames frames;
    int file_descriptor;
    int available = 1;
    unsigned char *output;
    unsigned char *expected;
    CardBoardRecord *card_board_record;
    unsigned char *end;
    unsigned char *clear_cursor;

    title = gCardBoardTitle;
    palette = gCardBoardPalette;
    frames = gCardBoardFrames;
    if ((int)slot > 0) {
        title.text[62] = 0x82;
        title.text[63] = slot + 'P';
    }
    file_descriptor = open(filename, 1);
    if (file_descriptor < 0) {
        file_descriptor = open(filename, 0x20200);
        if (file_descriptor < 0) {
            goto unavailable;
        }
    }
    close(file_descriptor);
    goto opened;
unavailable:
    available = 0;
opened:
    if (available) {
        file_descriptor = open(filename, 0x8002);
    }
    clear_cursor = (unsigned char *)block;
    end = (unsigned char *)block + 0x2280;
    do {
        *clear_cursor = 0;
        clear_cursor++;
    } while (clear_cursor < end);
    BuildCardHeader((unsigned char *)block, 2, 1, palette.bytes, frames.bytes, title.text);
    card_board_record = &block->record;
    output = card_board_record->signature;
    expected = gCardBoardSignature;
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
    int selected_record;
    int status;
    unsigned int slot;
    int result;
    long events[8];

    result = 0;
    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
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
    CloseCardEvents(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001AFD0
int ReadBoardSave(int slot, unsigned short *values, unsigned char *board_pixels)
{
    long events[8];
    CardGhostFilename filename;
    CardBoardRecord *card_board_record;
    int status;
    int result;
    int file_descriptor;
    int element_index;

    filename = gCardBoardReadFilename;
    card_board_record = AllocateFromHeapStart(0x4000);
    filename.text[22] = slot + '1';
    OpenCardEvents(events);
    status = QueryCardStatus(events);
    if (status >= 0) {
        status = LoadCardDirectory(events);
        if (status == 0) {
            file_descriptor = open(filename.text, 1);
            if (file_descriptor >= 0) {
                lseek(file_descriptor, 0x200, 0);
                if (read(file_descriptor, card_board_record, 0x2280) == 0x2280) {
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
                close(file_descriptor);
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
    CloseCardEvents(events);
    return result;
}

// FUNCTION: SCUS_943.58:0x8001B1AC
int ValidateBoardRecord(CardBoardRecord *card_board_record)
{
    unsigned char *expected = gCardBoardReadSignature;
    CardBoardRecord *header = card_board_record;

    do {
        if (*(unsigned char *)card_board_record != *expected) {
            return -1;
        }
        expected++;
        card_board_record = (CardBoardRecord *)((unsigned char *)card_board_record + 1);
    } while ((int)expected < (int)(gCardBoardReadSignature + 8));
    return -(unsigned int)(ComputeSaveChecksum((unsigned char *)header->values, 0x2200) !=
                            header->checksum) & -2;
}

// FUNCTION: SCUS_943.58:0x8001B228
void InitializeControllers(void)
{
    int byte_index = 0;

    do {
        gPadSendBuffers[0][byte_index] = 0;
        gPadSendBuffers[1][byte_index] = 0;
        byte_index++;
    } while (byte_index < 34);
    (*(CardGameSettings *)&gPadCalibration).values[0] = (*(CardGameSettings *)&gPadCalibration).values[1] = 128;
    (*(CardGameSettings *)&gPadCalibration).values[2] = (*(CardGameSettings *)&gPadCalibration).values[6] = 24;
    (*(CardGameSettings *)&gPadCalibration).values[3] = (*(CardGameSettings *)&gPadCalibration).values[7] = 96;
    (*(CardGameSettings *)&gPadCalibration).values[8] = (*(CardGameSettings *)&gPadCalibration).values[4] = (*(CardGameSettings *)&gPadCalibration).values[5] = 128;
    (*(CardGameSettings *)&gPadCalibration).values[9] = 8;
    (*(CardGameSettings *)&gPadCalibration).values[10] = 100;
    (*(CardGameSettings *)&gPadCalibration).values[11] = 8;
    (*(CardGameSettings *)&gPadCalibration).values[12] = 200;
    InitPAD(gPadReceiveBuffers[0], 34, gPadReceiveBuffers[1], 34);
    SendPAD(gPadSendBuffers[0], 34, gPadSendBuffers[1], 34);
    StartPAD();
}

// FUNCTION: SCUS_943.58:0x8001B320
unsigned int ReadController(int port, unsigned char *controller_state)
{
    unsigned int buttons;
    unsigned int original;

    if (gPadReceiveBuffers[port][0] == 0) {
        if (controller_state != 0)
            controller_state[4] = gPadReceiveBuffers[port][1];
        if (gPadReceiveBuffers[port][1] == 0x41 ||
            gPadReceiveBuffers[port][1] == 0x53 ||
            gPadReceiveBuffers[port][1] == 0x73) {
            buttons = ~(gPadReceiveBuffers[port][2] << 8 |
                        gPadReceiveBuffers[port][3]) & 0xffff;
        } else {
            buttons = 0;
        }
        switch (gPadReceiveBuffers[port][1]) {
        case 0x53:
            original = buttons;
            if (controller_state != 0) {
                controller_state[0] = gPadReceiveBuffers[port][4];
                controller_state[1] = gPadReceiveBuffers[port][5];
                controller_state[2] = gPadReceiveBuffers[port][6];
                controller_state[3] = gPadReceiveBuffers[port][7];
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
                controller_state[0] = gPadReceiveBuffers[port][4];
                controller_state[1] = gPadReceiveBuffers[port][5];
                controller_state[2] = gPadReceiveBuffers[port][6];
                controller_state[3] = gPadReceiveBuffers[port][7];
            }
            break;
        case 0x12:
            if (controller_state != 0) {
                controller_state[0] = gPadReceiveBuffers[port][4];
                controller_state[1] = gPadReceiveBuffers[port][5];
                controller_state[2] = ~gPadReceiveBuffers[port][2];
                controller_state[3] = ~gPadReceiveBuffers[port][3];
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
    int previous;

    previous = (gRumbleTimers)[port];
    (gRumbleTimers)[port] = countdown;
    return previous;
}

// FUNCTION: SCUS_943.58:0x8001B9A4
void InitializeSerialLink(void)
{
    gSerialReadHandle = -1;
    gSerialWriteHandle = -1;
    gSerialReadTimeout = 500000;
    gSerialWriteTimeout = 500000;
    AddCOMB();
    EnterCriticalSection();
    gSerialReadHandle = open(gSioFilename, 1);
    gSerialWriteHandle = open(gSioFilename, 2);
    ExitCriticalSection();
    _comb_control(1, 3, 0x1FA400);
    _comb_control(1, 4, 8);
    _comb_control(4, 0, (unsigned int)HandleSerialEvent);
    ResetSerialConnection();
}

// FUNCTION: SCUS_943.58:0x8001BAFC
unsigned char ExchangeSerialBlock(unsigned char length, unsigned char *transfer_buffer, unsigned char status)
{
    unsigned char result = 0;
    unsigned char *send;
    unsigned char *destination;
    unsigned char *input;
    unsigned char *source;
    unsigned char *status_byte;
    int byte_index;

    if (gSerialLinkState >= 3)
        goto inactive;
    if (gSerialLinkState <= 0)
        goto inactive;
    {
        input = transfer_buffer;
        send = gSerialSendBuffer;
        do {
            if ((int)send < (int)(gSerialSendBuffer + length))
                *send = *input;
            else
                *send = 0;
            send++;
            input++;
        } while ((int)send < (int)(gSerialSendBuffer + 8));
        status_byte = &gSerialSendStatus;
        *status_byte = status;
        gSerialReadTimeout = 500000;
        gSerialWriteTimeout = 500000;
        if (gSerialLinkState == 1) {
            write(gSerialWriteHandle, status_byte - 7, 8);
            if (gSerialLinkState != -1)
                read(gSerialReadHandle, gSerialReceiveBuffer, 8);
        } else {
            read(gSerialReadHandle, gSerialReceiveBuffer, 8);
            if (gSerialLinkState != -1)
                write(gSerialWriteHandle, status_byte - 7, 8);
        }
        for (byte_index = 0; byte_index < length; byte_index++)
            transfer_buffer[byte_index] = gSerialReceiveBuffer[byte_index];
        result = gSerialReceiveStatus;
        goto done;
    }
inactive:
    {
        if (length != 0) {
            source = transfer_buffer;
            destination = (unsigned char *)(length + (int)transfer_buffer);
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
    int byte_index;
    unsigned char *cursor;
    unsigned char *status_byte;

    if (countdown < 0)
        countdown = 5000000;
    byte_index = 7;
    cursor = &gSerialSendStatus;
    do {
        *cursor = transfer_byte;
        byte_index--;
        cursor--;
    } while (byte_index >= 0);
    status_byte = &gSerialSendStatus;
    *status_byte = 0xdd;
    gSerialReadTimeout = countdown;
    gSerialWriteTimeout = countdown;
    if (gSerialLinkState >= 3)
        goto inactive;
    if (gSerialLinkState <= 0)
        goto inactive;
    if (gSerialLinkState == 1) {
        write(gSerialWriteHandle, status_byte - 7, 8);
        if (gSerialLinkState != -1)
            read(gSerialReadHandle, gSerialReceiveBuffer, 8);
    } else {
        read(gSerialReadHandle, gSerialReceiveBuffer, 8);
        if (gSerialLinkState != -1)
            write(gSerialWriteHandle, status_byte - 7, 8);
    }
    transfer_byte = gSerialReceiveBuffer[0];
    goto done;
inactive:
    transfer_byte = 0;
done:
    return transfer_byte;
}

// FUNCTION: SCUS_943.58:0x8001BF08
void ResetSerialConnection(void)
{
    gSerialLinkState = 0;
    _comb_control(2, 0, 0);
    _comb_control(1, 1, 3);
}

// FUNCTION: SCUS_943.58:0x8001BF48
int WaitForSerialConnection(int countdown)
{
    int result = -1;
    int remaining = countdown;

    while (remaining > 0) {
        if ((_comb_control(0, 0, 0) & 0x180) == 0x80) {
            _comb_control(1, 1, 0);
            _comb_control(1, 1, 0);
            _comb_control(5, 0, 0);
            SetDispMask(1);
            VSync(0);
            gSerialLinkState = 1;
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
    unsigned int status;

    do {
        status = _comb_control(0, 0, 0);
    } while ((status & 0x100) != 0);
    _comb_control(1, 1, 0);
    _comb_control(5, 0, 0);
    SetDispMask(1);
    VSync(0);
    gSerialLinkState = 2;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001C068
int HandleSerialEvent(int event)
{
    int keep_going = 1;

    if (event == 1) {
        if (--gSerialReadTimeout == 0) {
            gSerialLinkState = -1;
            keep_going = 0;
        }
    } else if (event == 2) {
        if (--gSerialWriteTimeout == 0) {
            gSerialLinkState = -1;
            keep_going = 0;
        }
    }
    return keep_going;
}

// FUNCTION: SCUS_943.58:0x8001C0D4
void ClearLoadState(unsigned int *words)
{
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
    ModeAssetFileIndices file_indices;
    int remaining;
    unsigned int *cursor;
    int file_index;
    int *mode;

    file_indices = gModeAssetFileIndices;
    remaining = 15;
    cursor = (unsigned int *)mode_asset_load_state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    mode_asset_load_state->active = 2;
    mode_asset_load_state->flags = 0x4000;
    mode = &gGameState.mode;
    if (*mode == 0) {
        gGameState.selection = gGameState.selected_record;
    }
    QueueDiscRead(0x5D, 0, 0, 0x104);
    file_index = 0x5E;
    if (gGameState.options[3] != 0 && *mode != 0) {
        file_index = 0x5F;
    }
    QueueDiscRead(file_index, 0, (int)&mode_asset_load_state->base_asset, 1);
    switch (gGameState.mode) {
    case 0:
        QueueDiscRead(file_indices.entries[gGameState.selection], 0, (int)&mode_asset_load_state->mode_asset, 1);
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
    AssetFileIndices tables[4];
    int remaining;
    unsigned int *cursor;

    tables[0] = gAssetFileIndices0;
    tables[1] = gAssetFileIndices1;
    tables[2] = gAssetFileIndices2;
    tables[3] = gAssetFileIndices3;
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
    QueueDiscRead(tables[0].entries[*(short *)&(*(volatile unsigned short *)&gGameState.players[0].rider)], 0, (int)&asset_load_state->assets[1], 1);
    QueueDiscRead(tables[1].entries[selection[0]], 0, (int)&asset_load_state->assets[2], 1);
    QueueDiscRead(tables[2].entries[selection[1]], 0, (int)&asset_load_state->assets[3], 1);
    QueueDiscRead(tables[3].entries[selection[2]], 0, (int)&asset_load_state->assets[4], 1);
    QueueDiscRead(0x3E, 0, (int)&asset_load_state->assets[5], 1);
    QueueDiscRead(0x3F, 0, (int)&asset_load_state->assets[6], 1);
    return 6;
}

// FUNCTION: SCUS_943.58:0x8001C628
int QueueFile56(File56LoadState *file56_load_state)
{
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
void InitializeCourseSelection(unsigned int *load_state, int load_mode)
{
    int remaining;
    unsigned int *cursor;

    if (gGameState.mode == 6) {
        (*(volatile unsigned short *)&gGameState.players[0].rider) = 0;
        (*(volatile unsigned short *)&gGameState.players[0].board) = 0;
        (*(volatile unsigned short *)&gGameState.players[0].variant) = 0;
        (*(volatile unsigned short *)&gGameState.players[0].board_option) = 0;
        (*(volatile unsigned short *)&gGameState.players[0].extra) = 0;
    }
    remaining = 15;
    cursor = load_state + 15;
    do {
        *cursor = 0;
        remaining--;
        cursor--;
    } while (remaining >= 0);
    PrepareCourseLoad(load_state, load_mode);
}

// FUNCTION: SCUS_943.58:0x8001C6EC
int PrepareCourseLoad(unsigned int *load_state, int load_mode)
{
    short indices[16];
    short *selection = (short *)&(*(volatile unsigned short *)&gGameState.players[0].rider);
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

    *(ModeAssetFileIndices *)indices = gCourseSelectionIndices;
    result = 6;
    status_flag = *(short *)&(*(volatile short *)&gGameState.options[4]);
    initial = *selected;
    *(int *)&((CourseLoadState *)load_state)->unknown_00[1] = 4;
    alternate = (unsigned int)status_flag > 0;
    switch (gGameState.mode) {
    case 0:
        selected[1] = 0;

        sum = 0;
        do {
            progress = (CourseProgressRecord *)&gGameState.courses[0].value + sum;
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
        player_index = indices[*selected] + 10;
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
        if ((unsigned int)(gSerialLinkState - 1) < 2) {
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
        player_index = ResolveSelectionRecord((SelectionRecord *)(0x801f1e00 - ((CourseLoadState *)load_state)->unknown_00[1]));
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
            thresholds = &(*(short *)&gCourseScoreThresholds);
            count = *selected;
            do {
                if (record[0x4a + player_index] >= 0)
                    sum += thresholds[record[0x4a + player_index]];
                player_index++;
            } while (player_index < count);
        }
        limit_base = gCourseScoreLimits;
        limits = (short *)((char *)limit_base + alternate * 20);
        player_index = limits[*selected];
        gLoadingDisplayData.index = *selected;
        gLoadingDisplayData.value_0c = sum;
        gLoadingDisplayData.value_08 = player_index;
        gLoadingDisplayData.value_10 = selected[2];
        player_index -= sum;
        cursor = &gCourseScoreThresholds[1];
        for (sum = 0; sum < 7; sum++, cursor++) {
            if (*cursor < player_index) {
                player_index = sum;
                break;
            }
        }
        if (sum >= 7)
            player_index = -1;
        gLoadingDisplayData.value_14 = player_index;
        if (*(int *)(selection + 12) == 0)
            gLoadingDisplayData.variant = 0;
        else
            gLoadingDisplayData.variant = 1;
    }
    return result;
}
// FUNCTION: SCUS_943.58:0x8001CC14
void LoadCourseAssets(CourseLoadState *course_load_state, short *selection, int course, int load_mode)
{
    CourseAssetPaths board_paths;
    CourseAssetPaths paths;
    CourseAssetPaths loading_paths;
    CourseFileIndices file_indices;
    CourseAltFileIndices alt_file_indices;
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
    RECT rectangle;
    RECT *save_rect;
    u_long *saved;
    CourseImageData *images;

    data_index = selection[10];
    variant = selection[2] * 3 + selection[3];
    course_file_variant_index = selection[0];
    board_paths = gCourseBoardPaths;
    paths = gCoursePaths;
    loading_paths = gCourseLoadingPaths;
    file_indices = gCourseFileIndices;
    alt_file_indices = gCourseAltFileIndices;
    alternate_file = course + 0x12D;
    other_alternate_file = course + 0x137;
    board_rect = gCourseBoardRect;
    rectangle = gCourseRect;
    data_file = data_index + 0xEF;
    base_file = variant + 0xB4;
    variant_file = course_file_variant_index * 9 + base_file;
    board_file = gCourseFileVariants[course_file_variant_index] * 4 + 0xE8;
    height = rectangle.h;
    width = rectangle.w;
    height *= 2;
    buffer_size = width * height;
    saved = AllocateFromHeapStart(buffer_size * 2);
    if (load_mode >= 0) {
        if (load_mode < 2) goto board;
    }
    goto alternate;
board:
    {
        save_rect = &board_rect;
        StoreImage(save_rect, saved);
        DrawSync(0);
        LoadPackedTexture(board_paths.entries[course]);
        LoadPackedTexture(gCourseBoardEffectPath);
        LoadPackedTexture(gCourseEffectPath);
        LoadImage(save_rect, saved);
        DrawSync(0);
    }
    goto restored;
alternate:
    {
        save_rect = &rectangle;
        StoreImage(save_rect, saved);
        DrawSync(0);
        LoadPackedTexture(paths.entries[course]);
        LoadImage(save_rect, saved);
        DrawSync(0);
        QueueDiscRead(0x90, 0, 0, 0x104);
    }
restored:
    FreeHeapBlock(saved);
    course_load_state->workspace = (char *)0x80195394;
    QueueDiscRead(data_file, 0, (int)&course_load_state->course_data, 1);
    switch (load_mode) {
    case 0:
        QueueDiscRead(board_file, course_load_state->workspace, 0, 1);
    case 1:
        QueueDiscRead(file_indices.entries[course_file_variant_index], 0, (int)&course_load_state->geometry, 1);
        course_load_state->images = (CourseImageData *)(course_load_state->workspace - 0xF000);
        ReadDiscFile(loading_paths.entries[course], course_load_state->images);
        if (load_mode == 1) {
            DrawSync(0);
            images = course_load_state->images;
            UploadTim((unsigned int *)images + images->image_offset_1);
            UploadTim((unsigned int *)images + images->image_offset_2);
            DrawSync(0);
        }
        break;
    case 2:
        QueueDiscRead(alt_file_indices.entries[course_file_variant_index], 0, (int)&course_load_state->geometry, 1);
        selected_file = alternate_file;
        if (*(short *)&(*(volatile short *)&gGameState.options[4]) != 0) {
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
  PlayerAltFileIndices alt_files;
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
  files = gPlayerFileIndices;
  alt_files = gPlayerAltFileIndices;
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
  side = (unsigned int)rand();
  table_contribution = gCourseFileVariants[first] * 4;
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
      file = alt_files.entries[first];
    }
    else {
      file = files.entries[first];
    }
    QueueDiscRead(file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[0],1);
    if (second < 5) {
      file = alt_files.entries[second] + 5;
    }
    else {
      file = files.entries[second] + 7;
    }
    QueueDiscRead(file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[1],1);
    file = 0xee;
  }
  else {
    QueueDiscRead(course_file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->course_data,1);
    QueueDiscRead(files.entries[first],(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[0],1);
    QueueDiscRead(files.entries[second] + 7,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->player_data[1],1);
    file = random_file;
  }
  QueueDiscRead(file,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->variant_data,1);
  QueueDiscRead(0xed,(char *)0x0,(int)&((PlayerAssetLoadState *)course_load_state)->extra_data,1);
  file = gSerialLinkState;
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
    if (((PlayerAssetLoadState *)course_load_state)->mode < 2 && gGameState.options[3] != 0) {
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
  side = gSerialLinkState != 2;
  switch (second) {
  case 4: QueueDiscRead(side + 0xd8, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[1], 1); break;
  case 5: QueueDiscRead(side + 0xda, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[1], 1); break;
  case 6: QueueDiscRead(side + 0xdc, 0, (int)&((PlayerAssetLoadState *)course_load_state)->player_variants[1], 1); break;
  default:
    file = second_variant_file;
    if (((PlayerAssetLoadState *)course_load_state)->mode < 2 && gGameState.options[3] != 0) {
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
    short *settings = (&gGameState.players[1].rider);
    short category = selection_record->category;
    short record_index = selection_record->index;
    unsigned int result = -1;
    short quotient;
    short derived;

    if (selection_record->active != 0) {
        selection_record->acknowledged = 1;
        result = selection_record->result;
        settings[0] = category;
        gGameState.players[1].board = record_index;
        gGameState.players[1].variant = 0;
        (*(struct SelectionHalfwords *)&gGameState.players[1].board_option).low = 0;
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
    short *settings = (short *)&(*(volatile unsigned short *)&gGameState.players[0].rider);
    int loaded[2];
    short category;
    short record_index;
    short quotient;
    short derived;
    short previous;

    if (AllocateAndReadDiscFile(gDemoPaths[gDemoIndex], (SelectionRecord **)loaded, 0) > 0) {
        gGameState.selection = *(unsigned char *)(loaded[0] + 9);
        category = *(short *)(loaded[0] + 10);
        settings[0] = category;
        record_index = *(short *)(loaded[0] + 12);
        (*(volatile unsigned short *)&gGameState.players[0].variant) = 0;
        (*(volatile unsigned short *)&gGameState.players[0].board_option) = 0;
        (*(volatile unsigned short *)&gGameState.players[0].board) = record_index;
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
    previous = gDemoIndex;
    gDemoIndex = (gDemoIndex + 1) % 3;
    return previous;
}

// FUNCTION: SCUS_943.58:0x8001DA98
int FindAscendingRank(unsigned int *records, unsigned int candidate_value)
{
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
void DrawTriangleImage(unsigned long *ordering_table, unsigned char *packet,
                   TriangleImage *image, int screen_x, int screen_y, int group_index,
                   int scale, CVECTOR *color)
{
    CVECTOR default_color;
    TriangleImageGroup *group;
    char *face_base;
    TriangleImageFace *face;
    TriangleImageFace *faces;
    DVECTOR *vertices;
    POLY_F3 *primitive;
    int triangle_index;
    int first_triangle;

    default_color = gTriangleDefaultColor;
    if (color == 0)
        color = &default_color;
    group = (TriangleImageGroup *)((char *)image + 12);
    group += group_index;
    face_base = (char *)image + image->faces_offset;
    vertices = (DVECTOR *)((char *)image + image->vertices_offset);
    first_triangle = group->first_triangle;
    triangle_index = 0;
    if (triangle_index < group->triangle_count) {
        faces = (TriangleImageFace *)(first_triangle * 6 + (int)face_base);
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
            ((PrimitiveTag *)ordering_table)->address = (unsigned long)primitive;
        } while (++triangle_index < group->triangle_count);
    }
    /* Keep this block: it preserves the packet cursor allocation. */
    do {
        AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 0x20);
    } while (0);
}

// FUNCTION: SCUS_943.58:0x8001DD60
void AppendGridTile(unsigned long *ordering_table, TILE_16 *tile, int row,
                   int column, CVECTOR *color)
{
    ((PrimitiveTag *)tile)->length = 2;
    tile->code = 0x78;
    tile->x0 = column * 16 + 120;
    tile->y0 = (row + 1) * 22 + 60;
    tile->r0 = color->r;
    tile->g0 = color->g;
    tile->b0 = color->b;
    tile->code |= 2;
    ((PrimitiveTag *)tile)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)tile;
    AppendTexturePage(ordering_table, (DR_TPAGE *)(tile + 1), 0x20);
}

// FUNCTION: SCUS_943.58:0x8001DE20
void DrawSpriteGrid(unsigned long *ordering_table, SPRT *sprite, int screen_x, int screen_y,
                   int offset_x, int offset_y)
{
    BackgroundTextures textures;
    int row;
    int column;
    textures = gGridTextures;
    for (row = 0; row < 5; row++) {
        for (column = 0; column < 4; column++) {
            /* Legacy calls pass promoted coordinates; the callee stores halfwords. */
            sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, sprite, column * 64 - 32 + screen_x + offset_x,
                                    row * 48 + offset_y, &textures.entries[0], 128);
        }
    }
    sprite = (SPRT *)AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x16);
    for (row = 0; row < 5; row++) {
        for (column = 0; column < 2; column++) {
            sprite = ((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, sprite, column * 64 + 224 + offset_x,
                                    row * 48 + screen_y + offset_y, &textures.entries[1], 128);
        }
    }
    AppendTexturePage(ordering_table, (DR_TPAGE *)sprite, 0x16);
}

// FUNCTION: SCUS_943.58:0x8001DFCC
unsigned char *DrawBeveledPanel(unsigned long *ordering_table, unsigned char *packet,
                            short screen_x, short screen_y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags)
{
    LINE_F4 *light = (LINE_F4 *)packet;
    LINE_F4 *dark;
    LINE_F2 *bottom;
    LINE_F2 *top;
    POLY_G4 *fill;
    DR_TPAGE *texture_page;
    short upper;
    short fill_height;
    unsigned long command;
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
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)bottom;
    ((PrimitiveTag *)top)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)top;
    ((PrimitiveTag *)light)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)light;
    ((PrimitiveTag *)dark)->address = ((PrimitiveTag *)ordering_table)->address;
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)dark;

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
    *(unsigned long *)&fill->r0 = *(unsigned long *)&fill->r3 = *(unsigned long *)color;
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
    ((PrimitiveTag *)ordering_table)->address = (unsigned long)fill;

    texture_page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)texture_page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        command = 0xE1000800;
    } else {
        command = 0xE1000200;
    }
    draw_mode = (flags & 3) << 5;
    draw_mode |= command;
    texture_page->code[0] = draw_mode;
    texture_page->tag = (texture_page->tag & 0xFF000000) | (*ordering_table & 0xFFFFFF);
    *ordering_table = (*ordering_table & 0xFF000000) | ((unsigned long)texture_page & 0xFFFFFF);
    return packet;
}

// FUNCTION: SCUS_943.58:0x8001E414
void ResetCounters(void)
{
    int bank_index;

    gSessionEvents = 0;
    for (bank_index = 0; bank_index < 2; bank_index++) {
        gSessionCategoryCounters[bank_index][0] = 0;
        gSessionCategoryCounters[bank_index][1] = 0;
        gSessionCategoryCounters[bank_index][2] = 0;
        gSessionCategoryCounters[bank_index][3] = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001E468
void IncrementCategoryCounter(int bank, int category, int row)
{
    int (*counters)[4];

    if (bank == 0) {
        counters = gCategoryCounters;
        gTotalEvents++;
    } else {
        counters = gSessionCategoryCounters;
        gSessionEvents++;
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
    int byte_index;

    for (byte_index = 0; byte_index < 256; byte_index++, name++) {
        gCaptureFilename[byte_index] = *name;
        if (*name == '\0') {
            break;
        }
    }
    gCaptureBuffer = buffer;
    gCaptureFrameIndex = 0;
}

// FUNCTION: SCUS_943.58:0x8001E5AC
int CaptureFrame(int page)
{
    char filename[256];
    char *source;
    char *dst;
    int number;

    if ((unsigned int)gCaptureFrameIndex >= 1000) {
        return 1;
    }

    source = gCaptureFilename;
    dst = filename;
    while (*source != '\0') {
        *dst++ = *source++;
    }

    number = gCaptureFrameIndex;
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

    DrawSync(0);
    WriteVramImage(filename, 0, page << 8, 320, 240, gCaptureBuffer);
    gCaptureFrameIndex++;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001E6F4
int WriteVramImage(char *filename, int x, int y, int width, int height, void *buffer)
{
    BmpHeaderBuffer *bmp_header_buffer;
    RECT rectangle;
    unsigned short *pixels;
    char *row;
    int file_descriptor;
    int pixel_index;
    int line;

    file_descriptor = PCcreat(filename, 1);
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
    PCread(file_descriptor, bmp_header_buffer->signature, 54);

    pixels = buffer;
    row = (char *)(pixels + 1024);
    rectangle.x = x;
    rectangle.w = width;
    rectangle.h = 1;
    DrawSync(0);
    for (line = height - 1; line >= 0; line--) {
        rectangle.y = y + line;
        StoreImage(&rectangle, buffer);
        DrawSync(0);
        for (pixel_index = 0; pixel_index < width; pixel_index++) {
            row[pixel_index * 3 + 2] = (pixels[pixel_index] << 3) & 0xf8;
            row[pixel_index * 3 + 1] = (pixels[pixel_index] >> 2) & 0xf8;
            row[pixel_index * 3] = (pixels[pixel_index] >> 7) & 0xf8;
        }
        PCread(file_descriptor, row, width * 3);
    }
    func_80044830(file_descriptor);
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001E8C0
void InitializeCd(void)
{
    CdInit();
}

// FUNCTION: SCUS_943.58:0x8001E968
int AllocateAndReadDiscFile(char *filename, SelectionRecord **destination, int allocator)
{
    CdlFILE file;
    unsigned char cd_response[8];
    SelectionRecord *buffer;
    int allocation_size;

    if (CdSearchFile(&file, filename) == 0) {
        return -1;
    }
    allocation_size = (file.size + 0x7FF) & ~0x7FF;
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
        while (CdControlB(2, (unsigned char *)&file.pos, 0) == 0) {
        }
        CdRead(allocation_size / 2048, (unsigned long *)buffer, 0x80);
    } while (CdReadSync(0, cd_response) != 0);
    ResizeHeapBlock(buffer, file.size);
    return file.size;
}

// FUNCTION: SCUS_943.58:0x8001EA54
void *ReadDiscSectors(char *filename, void *destination, int sector_offset, int sector_count)
{
    CdlFILE file;
    unsigned char cd_response[8];
    CdlLOC disc_position;
    unsigned long *buffer;

    if (destination == 0) {
        buffer = AllocateFromHeapStart(sector_count << 11);
        if (buffer == 0) {
            return 0;
        }
    } else {
        buffer = destination;
    }
    if (CdSearchFile(&file, filename) == 0) {
        return 0;
    }
    CdIntToPos(CdPosToInt(&file.pos) + sector_offset, &disc_position);
    do {
        while (CdControlB(2, (unsigned char *)&disc_position, 0) == 0) {
        }
        CdRead(sector_count, buffer, 0x80);
    } while (CdReadSync(0, cd_response) != 0);
    return buffer;
}

// FUNCTION: SCUS_943.58:0x8001EB28
int LoadPackedTexture(char *path)
{
    SelectionRecord *buffer;
    int result;

    if (AllocateAndReadDiscFile(path, &buffer, 0) < 0) {
        return -1;
    }
    result = UploadPackedTexture(buffer);
    DrawSync(0);
    FreeHeapBlock(buffer);
    if (result == 0) {
        return -1;
    }
    return result;
}

// FUNCTION: SCUS_943.58:0x8001EB94
void InitializeTextureState(int texture_x, int texture_y, int clut_x, short clut_y)
{
    gTextureU = (texture_x % 64) * 4;
    gTextureV = texture_y % 256;
    gTextureClut = (clut_y << 6) | ((clut_x >> 4) & 0x3F);
    gTexturePage = ((texture_y & 0x100) >> 4) | ((texture_x & 0x3C0) >> 6);
    gTextureBlue = 0x80;
    gTextureGreen = 0x80;
    gTextureRed = 0x80;
    gTextureWidth = 320;
    gTextureHeight = 240;
    gTextureMode = 0;
}

// FUNCTION: SCUS_943.58:0x8001EC50
void SetTextureSize(short width, short height)
{
    gTextureWidth = width;
    gTextureHeight = height;
}

// FUNCTION: SCUS_943.58:0x8001EC68
void SetTextureMode(int texture_mode)
{
    gTextureMode = texture_mode;
}

// FUNCTION: SCUS_943.58:0x8001EC78
int UploadTim(void *tim_data)
{
    int uploaded = 0;
    RECT rectangle;
    unsigned long tim_flags;

    tim_data += 4;
    tim_flags = *((unsigned long *)tim_data)++;

    if (tim_flags & 8) {
        tim_data += 4;
        rectangle.x = *((unsigned short *)tim_data)++;
        rectangle.y = *((unsigned short *)tim_data)++;
        rectangle.w = *((unsigned short *)tim_data)++;
        rectangle.h = *((unsigned short *)tim_data)++;
        LoadImage(&rectangle, (unsigned long *)tim_data);
        uploaded = 2;
        tim_data += rectangle.h * rectangle.w * 2;
    }
    tim_data += 4;
    rectangle.x = *((unsigned short *)tim_data)++;
    rectangle.y = *((unsigned short *)tim_data)++;
    rectangle.w = *((unsigned short *)tim_data)++;
    rectangle.h = *((unsigned short *)tim_data)++;
    if (rectangle.w > 0 && rectangle.h > 0) {
        LoadImage(&rectangle, (unsigned long *)tim_data);
        uploaded++;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001ED74
int UploadTimAt(void *tim_data, int clut_x, int clut_y, int image_x, int image_y)
{
    int uploaded = 0;
    RECT rectangle;
    unsigned long tim_flags;

    tim_data += 4;
    tim_flags = *((unsigned long *)tim_data)++;
    if (tim_flags & 8) {
        tim_data += 4;
        rectangle.x = *((unsigned short *)tim_data)++;
        rectangle.y = *((unsigned short *)tim_data)++;
        rectangle.w = *((unsigned short *)tim_data)++;
        rectangle.h = *((unsigned short *)tim_data)++;
        rectangle.x = clut_x >= 0 ? clut_x : rectangle.x;
        rectangle.y = clut_y >= 0 ? clut_y : rectangle.y;
        LoadImage(&rectangle, (unsigned long *)tim_data);
        uploaded += 2;
        tim_data += rectangle.h * rectangle.w * 2;
    }
    tim_data += 4;
    rectangle.x = *((unsigned short *)tim_data)++;
    rectangle.y = *((unsigned short *)tim_data)++;
    rectangle.w = *((unsigned short *)tim_data)++;
    rectangle.h = *((unsigned short *)tim_data)++;
    rectangle.x = image_x >= 0 ? image_x : rectangle.x;
    rectangle.y = image_y >= 0 ? image_y : rectangle.y;
    if (rectangle.w > 0 && rectangle.h > 0) {
        LoadImage(&rectangle, (unsigned long *)tim_data);
        uploaded++;
    }
    return uploaded;
}

// FUNCTION: SCUS_943.58:0x8001EEE0
int UploadPackedTexture(void *texture_data)
{
    int uploaded = 0;
    RECT clut;
    RECT image;

    texture_data += 4;
    clut.x = *((unsigned short *)texture_data)++;
    clut.y = *((unsigned short *)texture_data)++;
    clut.w = *((unsigned short *)texture_data)++;
    clut.h = *((unsigned short *)texture_data)++;
    image.x = *((unsigned short *)texture_data)++;
    image.y = *((unsigned short *)texture_data)++;
    image.w = *((unsigned short *)texture_data)++;
    image.h = *((unsigned short *)texture_data)++;
    if (clut.w > 0 && clut.h > 0) {
        LoadImage(&clut, (unsigned long *)texture_data);
        uploaded = 2;
        texture_data += clut.w * clut.h * 2;
    }
    if (image.w > 0 && image.h > 0) {
        LoadImage(&image, (unsigned long *)texture_data);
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
    int uploaded = 0;
    RECT clut;
    RECT image;

    texture_data += 4;
    clut.x = *((unsigned short *)texture_data)++;
    clut.y = *((unsigned short *)texture_data)++;
    clut.w = *((unsigned short *)texture_data)++;
    clut.h = *((unsigned short *)texture_data)++;
    image.x = *((unsigned short *)texture_data)++;
    image.y = *((unsigned short *)texture_data)++;
    image.w = *((unsigned short *)texture_data)++;
    image.h = *((unsigned short *)texture_data)++;
    clut.x = clut_x >= 0 ? clut_x : clut.x;
    clut.y = clut_y >= 0 ? clut_y : clut.y;
    image.x = image_x >= 0 ? image_x : image.x;
    image.y = image_y >= 0 ? image_y : image.y;
    if (clut.w > 0 && clut.h > 0) {
        LoadImage(&clut, (unsigned long *)texture_data);
        uploaded += 2;
        texture_data += clut.w * clut.h * 2;
    }
    if (image.w > 0 && image.h > 0) {
        LoadImage(&image, (unsigned long *)texture_data);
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
    HeapBlock *block;
    unsigned int size;

    heap_start += 15;
    heap_start = (char *)((unsigned int)heap_start & ~15U);
    block = (HeapBlock *)heap_start;
    heap_end = (char *)((unsigned int)heap_end & ~15U);
    gHeapEnd = heap_end;
    size = (unsigned int)heap_end - (unsigned int)block - 16;
    gLastHeapBlock = block;
    gFirstHeapBlock = block;
    block->previous = 0;
    block->next = 0;
    block->size = size;
    block->allocated = 0;
    gHeapAllocationCount = 0;
}

// FUNCTION: SCUS_943.58:0x8001F1A0
void *AllocateFromHeapStart(unsigned int size)
{
    HeapBlock *block = gFirstHeapBlock;
    HeapBlock *remainder;

    size = (size + 15) & ~15U;
    for (;;) {
        HeapBlock *next_heap_block;

        if (!block->allocated && block->size >= size) {
            break;
        }
        next_heap_block = block->next;
        if (!next_heap_block) {
            BREAK_1_7();
            return 0;
        }
        block = next_heap_block;
    }

    if (size + sizeof(HeapBlock) < block->size) {
        remainder = (HeapBlock *)((char *)block + size + sizeof(HeapBlock));
        remainder->previous = block;
        remainder->next = block->next;
        remainder->size = block->size - size - sizeof(HeapBlock);
        remainder->allocated = 0;
        block->next = remainder;
        block->size = size;
        if (remainder->next == 0) {
            gLastHeapBlock = remainder;
        } else {
            remainder->next->previous = remainder;
        }
    }
    block->allocated = 1;
    gHeapAllocationCount++;
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F28C
void *AllocateFromHeapEnd(unsigned int size)
{
    HeapBlock *block = gLastHeapBlock;
    HeapBlock *previous_heap_block;

    size = (size + 15) & ~15U;
    do {
        if (block->allocated == 0 && block->size >= size) {
            goto found;
        }
        previous_heap_block = block->previous;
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
        block->next = previous_heap_block->next;
        block->size = size;
        previous_heap_block->next = block;
        previous_heap_block->allocated = 0;
        previous_heap_block->size = previous_heap_block->size - size - sizeof(HeapBlock);
        if (block->next == 0) {
            gLastHeapBlock = block;
        } else {
            block->next->previous = block;
        }
    }
    block->allocated = 1;
    gHeapAllocationCount++;
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F378
int FreeHeapBlock(void *allocation)
{
    HeapBlock *previous_heap_block;
    HeapBlock *next_heap_block;
    HeapBlock *block;

    if (allocation == 0) {
        return -1;
    }
    previous_heap_block = ((HeapBlock *)allocation)[-1].previous;
    next_heap_block = ((HeapBlock *)allocation)[-1].next;
    block = (HeapBlock *)allocation - 1;
    if (previous_heap_block != 0 && previous_heap_block->allocated == 0) {
        if (next_heap_block != 0 && next_heap_block->allocated == 0) {
            previous_heap_block->next = next_heap_block->next;
            previous_heap_block->size += 32 + (block->size + next_heap_block->size);
            if (next_heap_block->next != 0) {
                next_heap_block->next->previous = previous_heap_block;
            } else {
                gLastHeapBlock = previous_heap_block;
            }
        } else {
            previous_heap_block->next = next_heap_block;
            previous_heap_block->size += 16 + block->size;
            if (next_heap_block != 0) {
                next_heap_block->previous = previous_heap_block;
            } else {
                gLastHeapBlock = previous_heap_block;
            }
        }
        previous_heap_block->allocated = 0;
    } else {
        if (next_heap_block != 0 && next_heap_block->allocated == 0) {
            block->next = next_heap_block->next;
            block->size += 16 + next_heap_block->size;
            if (next_heap_block->next != 0) {
                next_heap_block->next->previous = block;
            } else {
                gLastHeapBlock = block;
            }
        }
        block->allocated = 0;
    }
    gHeapAllocationCount--;
    return 0;
}

// FUNCTION: SCUS_943.58:0x8001F4A8
void *ResizeHeapBlock(void *allocation, unsigned int size)
{
    unsigned int aligned_size;
    HeapBlock *next_heap_block;
    HeapBlock *block;
    HeapBlock *split;
    HeapBlock saved_heap_block;

    aligned_size = (size + 15) & ~15U;
    next_heap_block = ((HeapBlock *)allocation)[-1].next;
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
        split->next = ((HeapBlock *)allocation)[-1].next;
        split->size = ((HeapBlock *)allocation)[-1].size - aligned_size - 16;
        split->allocated = 0;
        ((HeapBlock *)allocation)[-1].next = split;
        ((HeapBlock *)allocation)[-1].size = aligned_size;
        if (split->next == 0) {
            gLastHeapBlock = split;
        }
    } else {
        saved_heap_block = *next_heap_block;
        saved_heap_block.size = 16 + ((HeapBlock *)allocation)[-1].size + saved_heap_block.size;
        if (saved_heap_block.size < aligned_size) {
            return 0;
        }
        split = (HeapBlock *)((char *)block + aligned_size + 16);
        split->previous = block;
        split->next = saved_heap_block.next;
        split->size = saved_heap_block.size - aligned_size - 16;
        split->allocated = 0;
        ((HeapBlock *)allocation)[-1].next = split;
        ((HeapBlock *)allocation)[-1].size = aligned_size;
    }
    return block + 1;
}

// FUNCTION: SCUS_943.58:0x8001F824
// PSYQ: InitGeom
void InitGeom(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002014C
// PSYQ: ReadGeomScreen
long ReadGeomScreen(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800248F8
// PSYQ: ReadSZfifo3
void ReadSZfifo3(long *sz0, long *sz1, long *sz2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E27C
// PSYQ: SetGeomOffset
void SetGeomOffset(long ofx, long ofy)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ECA0
// PSYQ: GsSetNearClip
void GsSetNearClip(long clip_near)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ECB0
// PSYQ: GsDefDispBuff
void GsDefDispBuff(unsigned short x0, unsigned short y0, unsigned short x1, unsigned short y1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EE40
// PSYQ: GsSetProjection
void GsSetProjection(long h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EE60
// PSYQ: SetGeomScreen
void SetGeomScreen(long h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F750
// PSYQ: GsSetWorkBase
void GsSetWorkBase(PACKET *outpacketp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035584
// PSYQ: ReadSZfifo4
void ReadSZfifo4(long *szx, long *sz0, long *sz1, long *sz2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA3C
// PSYQ: GetVideoMode
long GetVideoMode(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D0D4
// PSYQ: AddCOMB
void AddCOMB(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D10C
// PSYQ: DelCOMB
void DelCOMB(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D14C
// PSYQ: ChangeClearSIO
void ChangeClearSIO(long val)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D154
// PSYQ: SioAnsyncRead
int SioAnsyncRead(unsigned char *destination, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F094
// PSYQ: SpuQuit
void SpuQuit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800435A4
// PSYQ: StUnSetRing
void StUnSetRing(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004392C
// PSYQ: StSetMask
void StSetMask(unsigned long mask, unsigned long start, unsigned long end)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044524
// PSYQ: InitCARD
void InitCARD(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044578
// PSYQ: StartCARD
long StartCARD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA24
// PSYQ: SetVideoMode
long SetVideoMode(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D1B4
// PSYQ: SioSyncroRead
int SioSyncroRead(unsigned char *destination, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80016354
void HandleSoundBankSector(unsigned char status, unsigned char *result)
{
    CdlLOC disc_position[2];
    SpuVoiceAttr voice;
    int sector;
    unsigned long size;
    SoundDiscTransfer *transfer;
    SoundDiscTransfer *current_sound_disc_transfer;
    SoundDiscTransfer *active;
    short level;
    int sample;
    unsigned long voices;
    unsigned short pitch;

    CdReadyCallback(0);
    switch (status) {
    case 1:
        CdGetSector(((SoundDiscTransfer *)gSoundDiscTransfer)->data, 3);
        disc_position[0] = *(CdlLOC *)((SoundDiscTransfer *)gSoundDiscTransfer)->data;
        sector = CdPosToInt((CdlLOC *)((SoundDiscTransfer *)gSoundDiscTransfer)->data);
        if ((((SoundDiscTransfer *)gSoundDiscTransfer)->transfer_pending && !SpuIsTransferCompleted(0)) ||
            sector != ((SoundDiscTransfer *)gSoundDiscTransfer)->sector + 1) {
            CdIntToPos(((SoundDiscTransfer *)gSoundDiscTransfer)->sector + 1, disc_position);
            CdReadyCallback(HandleSoundBankSector);
            CdControl(6, (unsigned char *)disc_position, 0);
            break;
        }
        CdGetSector(((SoundDiscTransfer *)gSoundDiscTransfer)->data, 0x200);
        SpuWritePartly(((SoundDiscTransfer *)gSoundDiscTransfer)->data, 0x800);
        active = gSoundDiscTransfer;
        if (--active->remaining != 0) {
            active->sector++;
            CdReadyCallback(HandleSoundBankSector);
            break;
        }
        if (--active->bank_index < 0) {
            goto completed;
        }
        CdControl(9, 0, 0);
    case 5:
        sector = CdPosToInt(&((SoundDiscTransfer *)gSoundDiscTransfer)->positions[((SoundDiscTransfer *)gSoundDiscTransfer)->bank_index]);
        transfer = gSoundDiscTransfer;
        transfer->sector = sector - 1;
        size = transfer->sizes[transfer->bank_index];
        transfer->transfer_pending = 0;
        current_sound_disc_transfer = gSoundDiscTransfer;
        transfer->remaining = (size + 0x7FFU) >> 11;
        gSoundTransferStatus = 2;
        SpuSetTransferStartAddr(gSoundTransferBanks[current_sound_disc_transfer->bank_index].transfer_start);
        CdReadyCallback(HandleSoundBankSector);
        CdControl(6, (unsigned char *)&((SoundDiscTransfer *)gSoundDiscTransfer)->positions[((SoundDiscTransfer *)gSoundDiscTransfer)->bank_index], 0);
        break;
    }
    goto done;

completed:
    CdControl(9, 0, 0);
    pitch = 0x1000;
    voices = 0x800000;
    gSoundTransferStatus = 0;
    sample = ((SoundDiscTransfer *)gSoundDiscTransfer)->voice;
    if (gSoundTransferStatus == 0 && sample < gSoundTransferBanks[0].sample_count) {
        voice.voice = voices;
        voice.mask = 0x93;
        level = gCardAudioSettings.saved_cd_volume * 0x20 - 1;
        voice.pitch = pitch;
        if (level > 0) {
            voice.volume.left = level < 0x4000 ? level : 0x3FFF;
        } else {
            voice.volume.left = 0;
        }
        voice.volume.right = voice.volume.left = voice.volume.left;
        voice.addr = gSoundTransferBanks[0].transfer_start +
            gSoundTransferBanks[0].offsets[sample];
        SpuSetKeyOnWithAttr(&voice);
    }

done:
    ((SoundDiscTransfer *)gSoundDiscTransfer)->transfer_pending = 1;
}

// FUNCTION: SCUS_943.58:0x8001A608
int ValidateGhostSave(CardGhostHeader *input_card_ghost_header, int check_payload)
{
    unsigned char *expected = gCardGhostReadSignature;
    CardGhostHeader *card_ghost_header = input_card_ghost_header;
    unsigned char *payload = (unsigned char *)card_ghost_header + card_ghost_header->data_offset;

    do {
        if (*(unsigned char *)input_card_ghost_header != *expected++) {
            return -1;
        }
        input_card_ghost_header = (CardGhostHeader *)((unsigned char *)input_card_ghost_header + 1);
    } while ((int)expected < (int)(gCardGhostReadSignature + 8));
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
    CardBoardReadWindow block;
    CardGhostFilename filename;
    int file_descriptor;
    int result;

    filename = gCardBoardReadFilename;
    result = -1;
    filename.text[22] = slot + '1';
    file_descriptor = open(filename.text, 1);
    if (file_descriptor >= 0) {
        lseek(file_descriptor, 0x200, 0);
        if (read(file_descriptor, &block, 0x80) == 0x80) {
            result = block.selected_record;
        }
        close(file_descriptor);
    }
    return (short)result;
}

// FUNCTION: SCUS_943.58:0x8001B59C
void ResetRumbleTimers(void)
{
    gRumbleTimers[0] = 0;
    gRumbleTimers[1] = 0;
}

// FUNCTION: SCUS_943.58:0x8001B64C
void StopRumble(void)
{
    int port;

    for (port = 0; port < 2; port++) {
        gPadSendBuffers[port][0] = 1;
        gPadSendBuffers[port][1] = 0x40;
        gPadSendBuffers[port][2] = 0;
        (gRumbleTimers)[port] = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001BA78
void ShutdownSerialLink(void)
{
    EnterCriticalSection();
    ResetSerialConnection();
    if (gSerialReadHandle != -1) {
        close(gSerialReadHandle);
        gSerialReadHandle = -1;
    }
    if (gSerialWriteHandle != -1) {
        close(gSerialWriteHandle);
        gSerialWriteHandle = -1;
    }
    DelCOMB();
    ExitCriticalSection();
}

// FUNCTION: SCUS_943.58:0x8001BDD8
int UpdateSerialConnection(int countdown)
{
    unsigned int status;

    if (countdown < 0)
        countdown = 500000;
    switch (gSerialLinkState) {
    case 0:
        gSerialLinkState = 3;
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x180) {
            _comb_control(1, 1, 2);
            goto wait_ready;
        }
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x100) {
            _comb_control(1, 1, 1);
            SynchronizeSerialLink();
            break;
        }
        goto reset;
    case 3:
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x80) {
wait_ready:
            WaitForSerialConnection(countdown);
        }
        break;
    default:
        status = _comb_control(0, 0, 0);
        if ((status & 0x180) == 0x180) {
reset:
            gSerialLinkState = 0;
            _comb_control(1, 1, 3);
        }
        break;
    }
    return gSerialLinkState;
}

// FUNCTION: SCUS_943.58:0x8001E8E0
int ReadDiscFile(char *path, void *destination)
{
    CdlFILE file;
    unsigned char cd_response[8];

    if (CdSearchFile(&file, path) == 0) {
        return -1;
    }
    do {
        while (CdControlB(2, (unsigned char *)&file.pos, 0) == 0) {
        }
        CdRead((file.size + 0x7FF) >> 11, destination, 0x80);
    } while (CdReadSync(0, cd_response) != 0);
    return file.size;
}

// FUNCTION: SCUS_943.58:0x8003D434
// PSYQ: SioAnsyncWrite
int SioAnsyncWrite(unsigned char *source, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80017470
void HandleCdAudioEvent(unsigned char status, unsigned char *result)
{
    int result_index;
    int step;
    int fade;
    int track;
    unsigned char *source;
    CdlATV volume;

    if (gCdPlaybackMode == 0) {
        CdControlF(9, 0);
        return;
    }
    if (gCdPlaybackMode == 6) {
        cd_audio_poll();
        return;
    }
    if (gCdPlaybackMode == 3) {
        volume.val3 = 0;
        volume.val1 = 0;
        volume.val0 = volume.val2 = gCdFadeVolume / 2;
        CdMix(&volume);
        fade = gCdFadeVolume;
        if (fade < 33) {
            step = gCdFadeStep / 2;
        } else {
            step = gCdFadeStep;
        }
        gCdFadeVolume = fade - step;
        if (gCdFadeVolume <= 0) {
            CdControlF(9, 0);
            gCdPlaybackMode = 0;
        }
    }
    result_index = 0;
    source = result;
    do {
        gCdAudioResult[result_index] = *source++;
        result_index++;
    } while (result_index < 8);
    if (result[4] & 0x80) {
        gCdAudioPendingPosition.minute = result[3];
        gCdAudioPendingPosition.second = result[4];
        gCdAudioPendingPosition.sector = result[5];
        gCdAudioPendingPosition.track = result[1];
        return;
    }
    ((volatile CdlLOC *)&gCdAudioCurrentPosition.minute)->minute = result[3];
    gCdAudioCurrentPosition.second = result[4];
    gCdAudioCurrentPosition.sector = result[5];
    gCdAudioCurrentPosition.track = result[1];
    if (CdPosToInt((CdlLOC *)&(*((volatile CdlLOC *)&gCdAudioCurrentPosition.minute))) <= gCdEndSector) {
        return;
    }
    switch (gCdPlaybackMode) {
    case 1:
    case 3:
        CdControlF(9, 0);
        gCdPlaybackMode = 0;
        break;
    case 2:
        CdControlF(3, &gCdAudioStarts[gCdTrackEnd.track].minute);
        gCdPlaylistIndex++;
        break;
    case 5:
        gCdPlaylistIndex++;
        if (gCdPlaylistIndex >= 10) {
            gCdPlaylistIndex = 0;
        }
        track = gCdPlaylist[gCdPlaylistIndex];
        gCdTrackEnd = gCdAudioEnds[track];
        gCdTrackEnd.track = track;
        gCdEndSector = CdPosToInt(&gCdTrackEnd);
        if (gTrimTrackEnding != 0) {
            gCdEndSector -= 75;
        }
        CdControlF(3, &gCdAudioStarts[gCdTrackEnd.track].minute);
        break;
    }
}

// FUNCTION: SCUS_943.58:0x8001D5C8
void QueueCourseVariantAssets(CourseLoadState *course_load_state, short *selection, int course)
{
    PlayerFileIndices file_indices;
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
    file_indices = gPlayerFileIndices;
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
    random_value = rand();
    random_base = gCourseFileVariants[course_file_variant_index] * 4;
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
    QueueDiscRead(file_indices.entries[course_file_variant_index], 0, (int)&((CourseRandomLoadState *)course_load_state)->geometry, 1);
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
        if (gGameState.options[3] != 0) {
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
int SioSyncroWrite(unsigned char *source, int count)
{
    UNIMPL();
}


// FUNCTION: SCUS_943.58:0x8003D714
// PSYQ: _comb_control
long _comb_control(unsigned long cmd, unsigned long arg, unsigned long param)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F5DC
// PSYQ: rsin
int rsin(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F6A8
// PSYQ: rcos
int rcos(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F748
// PSYQ: catan
int catan(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F8AC
// PSYQ: SquareRoot0
long SquareRoot0(long a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F93C
// PSYQ: InvSquareRoot
void InvSquareRoot(long a, long * b, long * c)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F9C8
// PSYQ: VectorNormalS
long VectorNormalS(VECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F9DC
// PSYQ: VectorNormal
long VectorNormal(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FA08
// PSYQ: VectorNormalSS
long VectorNormalSS(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FAF4
// PSYQ: MatrixNormal
void MatrixNormal(MATRIX * m, MATRIX * n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FBDC
// PSYQ: SquareRoot12
long SquareRoot12(long a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FC7C
// PSYQ: ApplyMatrixLV
VECTOR * ApplyMatrixLV(MATRIX * m, VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FDDC
// PSYQ: PushMatrix
void PushMatrix(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FE7C
// PSYQ: PopMatrix
void PopMatrix(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FF1C
// PSYQ: ApplyMatrixSV
SVECTOR * ApplyMatrixSV(MATRIX * m, SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FF7C
// PSYQ: TransMatrix
MATRIX *TransMatrix(MATRIX *matrix, VECTOR *translation)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001FFAC
// PSYQ: ScaleMatrix
MATRIX * ScaleMatrix(MATRIX * m, VECTOR * v)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800200DC
// PSYQ: SetRotMatrix
void SetRotMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002010C
// PSYQ: SetTransMatrix
void SetTransMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002012C
// PSYQ: ReadGeomOffset
void ReadGeomOffset(long * ofx, long * ofy)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002015C
// PSYQ: LocalLight
void LocalLight(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020180
// PSYQ: DpqColor
void DpqColor(CVECTOR * sdk_unnamed_2, long p, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002019C
// PSYQ: NormalColor
void NormalColor(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800201B8
// PSYQ: NormalColor3
void NormalColor3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800201F4
// PSYQ: NormalColorDpq
void NormalColorDpq(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020218
// PSYQ: NormalColorDpq3
void NormalColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, long p, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020260
// PSYQ: NormalColorCol
void NormalColorCol(SVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020280
// PSYQ: NormalColorCol3
void NormalColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5, CVECTOR * v6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800202C4
// PSYQ: ColorDpq
void ColorDpq(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800202EC
// PSYQ: ColorCol
void ColorCol(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002033C
// PSYQ: RotTransSV
void RotTransSV(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002036C
// PSYQ: SquareSS12
SVECTOR * SquareSS12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800203A4
// PSYQ: SquareSS0
SVECTOR * SquareSS0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800203DC
// PSYQ: SquareSL12
VECTOR * SquareSL12(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002040C
// PSYQ: SquareSL0
VECTOR * SquareSL0(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002043C
// PSYQ: RotTransPers
long RotTransPers(SVECTOR * sdk_unnamed_2, long * sxy, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002046C
// PSYQ: RotTransPers4
long RotTransPers4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800204EC
// PSYQ: RotAverage4
long RotAverage4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002056C
// PSYQ: RotAverageNclip3
long RotAverageNclip3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, long * sxy0, long * sxy1, long * sxy2, long * p, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800205FC
// PSYQ: RotAverageNclip4
long RotAverageNclip4(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, long * sxy0, long * sxy1, long * sxy2, long * sxy3, long * p, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800206AC
// PSYQ: RotMatrix
MATRIX * RotMatrix(SVECTOR * r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002093C
// PSYQ: RotMatrixX
MATRIX * RotMatrixX(long r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020ADC
// PSYQ: RotMatrixY
MATRIX * RotMatrixY(long r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020C7C
// PSYQ: RotMatrixZ
MATRIX * RotMatrixZ(long r, MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020E1C
// PSYQ: InitClip
void InitClip(EVECTOR * evbfad, long hw, long vw, long h, long arg5, long arg6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020F24
// PSYQ: Clip3FP
long Clip3FP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80020F94
// PSYQ: Clip3F
long Clip3F(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800210DC
// PSYQ: RotTrans
void RotTrans(SVECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800219B8
// PSYQ: LoadAverage12
void LoadAverage12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long p0, long p1, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021A08
// PSYQ: LoadAverage0
void LoadAverage0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, long p0, long p1, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021A58
// PSYQ: LoadAverageShort12
void LoadAverageShort12(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long p0, long p1, SVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021AE0
// PSYQ: LoadAverageShort0
void LoadAverageShort0(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, long p0, long p1, SVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021B68
// PSYQ: LoadAverageByte
void LoadAverageByte(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, long p0, long p1, u_char * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021BC8
// PSYQ: LoadAverageCol
void LoadAverageCol(u_char * sdk_unnamed_2, u_char * sdk_unnamed_3, long p0, long p1, u_char * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021C48
// PSYQ: Clip3GP
long Clip3GP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021CD0
// PSYQ: Clip4GP
long Clip4GP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021D68
// PSYQ: Clip3G
long Clip3G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80021F0C
// PSYQ: Clip4G
long Clip4G(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022A18
// PSYQ: Clip3FTP
long Clip3FTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022AA0
// PSYQ: Clip4FTP
long Clip4FTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022B38
// PSYQ: Clip3FT
long Clip3FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80022CA8
// PSYQ: Clip4FT
long Clip4FT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80023770
// PSYQ: Clip3GTP
long Clip3GTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80023810
// PSYQ: Clip4GTP
long Clip4GTP(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800238C8
// PSYQ: Clip3GT
long Clip3GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, short * uv0, short * uv1, short * uv2, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80023A98
// PSYQ: Clip4GT
long Clip4GT(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, short * uv0, short * uv1, short * uv2, short * uv3, CVECTOR * rgb0, CVECTOR * rgb1, CVECTOR * rgb2, CVECTOR * rgb3, EVECTOR * * evmx)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024918
// PSYQ: RotAverage3
long RotAverage3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, long * sxy0, long * sxy1, long * sxy2, long * p, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024978
// PSYQ: RotAverageNclipColorCol3
long RotAverageNclipColorCol3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, long * sxy0, long * sxy1, long * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025560
// PSYQ: ratan2
long ratan2(long y, long x)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027CE0
// PSYQ: LoadTPage
u_short LoadTPage(u_long * pix, int tp, int abr, int x, int y, int w, int h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027DCC
// PSYQ: LoadClut
u_short LoadClut(u_long * clut, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027E34
// PSYQ: LoadClut2
u_short LoadClut2(u_long * clut, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027E9C
// PSYQ: SetDefDrawEnv
DRAWENV * SetDefDrawEnv(DRAWENV * env, int x, int y, int w, int h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027F6C
// PSYQ: SetDefDispEnv
DISPENV * SetDefDispEnv(DISPENV * env, int x, int y, int w, int h)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027FA8
// PSYQ: SetDumpFnt
void SetDumpFnt(int id)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027FE8
// PSYQ: FntLoad
void FntLoad(int tx, int ty)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002808C
// PSYQ: FntOpen
int FntOpen(int x, int y, int w, int h, int isbg, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028344
// PSYQ: FntFlush
u_long * FntFlush(int id)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028A3C
// PSYQ: GetTPage
u_short GetTPage(int tp, int abr, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028B0C
// PSYQ: GetClut
u_short GetClut(int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028B24
// PSYQ: DumpTPage
void DumpTPage(u_short tpage)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028BF4
// PSYQ: DumpClut
void DumpClut(u_short clut)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028C34
// PSYQ: NextPrim
void * NextPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028C50
// PSYQ: IsEndPrim
int IsEndPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028C6C
// PSYQ: AddPrim
void AddPrim(void * ot, void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028CA8
// PSYQ: AddPrims
void AddPrims(void * ot, void * p0, void * p1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028CE4
// PSYQ: CatPrim
void CatPrim(void * p0, void * p1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D08
// PSYQ: TermPrim
void TermPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D20
// PSYQ: SetSemiTrans
void SetSemiTrans(void * p, int abe)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D48
// PSYQ: SetShadeTex
void SetShadeTex(void * p, int tge)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D70
// PSYQ: SetPolyF3
void SetPolyF3(POLY_F3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D84
// PSYQ: SetPolyFT3
void SetPolyFT3(POLY_FT3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028D98
// PSYQ: SetPolyG3
void SetPolyG3(POLY_G3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DAC
// PSYQ: SetPolyGT3
void SetPolyGT3(POLY_GT3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DC0
// PSYQ: SetPolyF4
void SetPolyF4(POLY_F4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DD4
// PSYQ: SetPolyFT4
void SetPolyFT4(POLY_FT4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DE8
// PSYQ: SetPolyG4
void SetPolyG4(POLY_G4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028DFC
// PSYQ: SetPolyGT4
void SetPolyGT4(POLY_GT4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E10
// PSYQ: SetSprt8
void SetSprt8(SPRT_8 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E24
// PSYQ: SetSprt16
void SetSprt16(SPRT_16 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E38
// PSYQ: SetSprt
void SetSprt(SPRT * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E4C
// PSYQ: SetTile1
void SetTile1(TILE_1 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E60
// PSYQ: SetTile8
void SetTile8(TILE_8 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E74
// PSYQ: SetTile16
void SetTile16(TILE_16 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E88
// PSYQ: SetTile
void SetTile(TILE * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028E9C
// PSYQ: SetLineF2
void SetLineF2(LINE_F2 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028EB0
// PSYQ: SetLineG2
void SetLineG2(LINE_G2 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028EC4
// PSYQ: SetLineF3
void SetLineF3(LINE_F3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028EE4
// PSYQ: SetLineG3
void SetLineG3(LINE_G3 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028F04
// PSYQ: SetLineF4
void SetLineF4(LINE_F4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028F24
// PSYQ: SetLineG4
void SetLineG4(LINE_G4 * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028F44
// PSYQ: SetDrawTPage
void SetDrawTPage(DR_TPAGE * p, int dfe, int dtd, int tpage)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80028FF8
// PSYQ: SetDrawMove
void SetDrawMove(DR_MOVE * p, RECT * rect, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029058
// PSYQ: SetDrawLoad
void SetDrawLoad(DR_LOAD * p, RECT * rect)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800290C4
// PSYQ: MargePrim
int MargePrim(void * p0, void * p1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800290FC
// PSYQ: DumpDrawEnv
void DumpDrawEnv(DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002927C
// PSYQ: DumpDispEnv
void DumpDispEnv(DISPENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029328
// PSYQ: ResetGraph
int ResetGraph(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800294AC
// PSYQ: SetGraphReverse
int SetGraphReverse(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800295C0
// PSYQ: SetGraphDebug
int SetGraphDebug(int level)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029624
// PSYQ: SetGraphQueue
int SetGraphQueue(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800296D0
// PSYQ: GetGraphType
int GetGraphType(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800296E0
// PSYQ: GetGraphDebug
int GetGraphDebug(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800296F0
// PSYQ: DrawSyncCallback
u_long DrawSyncCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002974C
// PSYQ: SetDispMask
void SetDispMask(int mask)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800297E8
// PSYQ: DrawSync
int DrawSync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002997C
// PSYQ: ClearImage
int ClearImage(RECT * rect, u_char r, u_char g, u_char b)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029A10
// PSYQ: ClearImage2
int ClearImage2(RECT * rect, u_char r, u_char g, u_char b)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029AAC
// PSYQ: LoadImage
int LoadImage(RECT * rect, u_long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029B10
// PSYQ: StoreImage
int StoreImage(RECT * rect, u_long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029B74
// PSYQ: MoveImage
int MoveImage(RECT * rect, int x, int y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029C38
// PSYQ: ClearOTag
u_long * ClearOTag(u_long * ot, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029CF0
// PSYQ: ClearOTagR
u_long * ClearOTagR(u_long * ot, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029D88
// PSYQ: DrawPrim
void DrawPrim(void * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029DE8
// PSYQ: DrawOTag
void DrawOTag(u_long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029E5C
// PSYQ: PutDrawEnv
DRAWENV * PutDrawEnv(DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029F60
// PSYQ: DrawOTagEnv
void DrawOTagEnv(u_long * p, DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A07C
// PSYQ: GetDrawEnv
DRAWENV * GetDrawEnv(DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A0B4
// PSYQ: PutDispEnv
DISPENV * PutDispEnv(DISPENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A55C
// PSYQ: GetDispEnv
DISPENV * GetDispEnv(DISPENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A594
// PSYQ: GetODE
int GetODE(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A5C4
// PSYQ: SetTexWindow
void SetTexWindow(DR_TWIN * p, RECT * tw)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A600
// PSYQ: SetDrawArea
void SetDrawArea(DR_AREA * p, RECT * r)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A684
// PSYQ: SetDrawOffset
void SetDrawOffset(DR_OFFSET * p, u_short * ofs)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A6F4
// PSYQ: SetDrawMode
void SetDrawMode(DR_MODE * p, int dfe, int dtd, int tpage, RECT * tw)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A74C
// PSYQ: SetDrawEnv
void SetDrawEnv(DR_ENV * dr_env, DRAWENV * env)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C390
// PSYQ: memset
void * memset_8002C390(unsigned char * arg1, unsigned char arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C3BC
// PSYQ: OpenTIM
int OpenTIM(u_long * addr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C3CC
// PSYQ: ReadTIM
TIM_IMAGE * ReadTIM(TIM_IMAGE * timimg)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C434
// PSYQ: OpenTMD
int OpenTMD(u_long * tmd, int obj_no)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C474
// PSYQ: ReadTMD
TMD_PRIM * ReadTMD(TMD_PRIM * tmdprim)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002DB58
// PSYQ: GsInitGraph
void GsInitGraph(unsigned short x, unsigned short y, unsigned short intmode, unsigned short dith, unsigned short varmmode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002DD40
// PSYQ: GsInitGraph2
void GsInitGraph2(u_short x, u_short y, u_short intmode, u_short dith, u_short vrammode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E01C
// PSYQ: GsSortClear
void GsSortClear(unsigned char arg1, unsigned char arg2, unsigned char arg3, GsOT * arg4)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E158
// PSYQ: GsGetActiveBuff
int GsGetActiveBuff(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E168
// PSYQ: GsSetDrawBuffOffset
void GsSetDrawBuffOffset(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E29C
// PSYQ: GsSetDrawBuffClip
void GsSetDrawBuffClip(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E32C
// PSYQ: GsSetOffset
void GsSetOffset(long x, long y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E424
// PSYQ: GsSetClip
void GsSetClip(RECT * clip)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E4A4
// PSYQ: GsSwapDispBuff
void GsSwapDispBuff(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E558
// PSYQ: GsInitCoordinate2
void GsInitCoordinate2(GsCOORDINATE2 * super, GsCOORDINATE2 * base)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E5D4
// PSYQ: GsInitCoord2param
void GsInitCoord2param(GsCOORD2PARAM * arg1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E600
// PSYQ: GsSetLsMatrix
void GsSetLsMatrix(MATRIX * mp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E630
// PSYQ: GsSetLightMatrix
void GsSetLightMatrix(MATRIX * mp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E6CC
// PSYQ: GsSetLightMatrix2
void GsSetLightMatrix2(MATRIX * mp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E700
// PSYQ: GsMulCoord0
void GsMulCoord0(MATRIX * m1, MATRIX * m2, MATRIX * m3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E794
// PSYQ: GsMulCoord2
void GsMulCoord2(MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E818
// PSYQ: GsMulCoord3
void GsMulCoord3(MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002E940
// PSYQ: MulMatrix0
MATRIX * MulMatrix0(MATRIX * m0, MATRIX * m1, MATRIX * m2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EA50
// PSYQ: MulMatrix
MATRIX * MulMatrix(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EB60
// PSYQ: MulMatrix2
MATRIX * MulMatrix2(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EC70
// PSYQ: SetLightMatrix
void SetLightMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ED50
// PSYQ: GsInit3D
void GsInit3D(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EDC8
// PSYQ: GsMapModelingData
void GsMapModelingData(unsigned long * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002EE70
// PSYQ: GsSetFlatLight
int GsSetFlatLight(int id, GsF_LIGHT * lt)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F404
// PSYQ: SetColorMatrix
void SetColorMatrix(MATRIX * m)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F434
// PSYQ: GsSetLightMode
void GsSetLightMode(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F4C0
// PSYQ: GsSetFogParam
void GsSetFogParam(GsFOGPARAM * fogparm)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F620
// PSYQ: SetFarColor
void SetFarColor(long rfc, long gfc, long bfc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F640
// PSYQ: GsSetAmbient
void GsSetAmbient(long r, long g, long b)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F668
// PSYQ: SetBackColor
void SetBackColor(long rbk, long gbk, long bbk)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F688
// PSYQ: GsDrawOt
void GsDrawOt(GsOT * ot)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F6AC
// PSYQ: GsClearOt
void GsClearOt(unsigned short offset, unsigned short point, GsOT * otp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F704
// PSYQ: gte_init
void gte_init(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F760
// PSYQ: GsSetRefView2
int GsSetRefView2(GsRVIEW2 * pv)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FD08
// PSYQ: TransposeMatrix
MATRIX * TransposeMatrix(MATRIX * m0, MATRIX * m1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FD58
// PSYQ: gte_rotate_z_matrix
void gte_rotate_z_matrix(MATRIX * m, long rz)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FE10
// PSYQ: Gssub_make_matrix
void Gssub_make_matrix(MATRIX * mp, short s, short c, char rotate)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002FED4
// PSYQ: GsGetLw
void GsGetLw(GsCOORDINATE2 * m, MATRIX * out)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80030198
// PSYQ: GsGetLs
void GsGetLs(GsCOORDINATE2 * m, MATRIX * out)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003046C
// PSYQ: GsGetLws
void GsGetLws(GsCOORDINATE2 * m, MATRIX * outw, MATRIX * outs)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003078C
// PSYQ: GsScaleScreen
void GsScaleScreen(SVECTOR * scale)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800308B4
// PSYQ: GsSetRefView2L
int GsSetRefView2L(GsRVIEW2 * pv)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031014
// PSYQ: csqrt
int csqrt(int a)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800310B0
// PSYQ: LightColor
void LightColor(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800310D8
// PSYQ: DpqColorLight
void DpqColorLight(VECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, long p, CVECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031100
// PSYQ: DpqColor3
void DpqColor3(CVECTOR * sdk_unnamed_2, CVECTOR * sdk_unnamed_3, CVECTOR * v2, long p, CVECTOR * v3, CVECTOR * v4, CVECTOR * v5)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003113C
// PSYQ: Intpl
void Intpl(VECTOR * sdk_unnamed_2, long p, CVECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031160
// PSYQ: Square12
VECTOR * Square12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031188
// PSYQ: Square0
VECTOR * Square0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800311B0
// PSYQ: AverageZ3
long AverageZ3(long sz0, long sz1, long sz2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800311D0
// PSYQ: AverageZ4
long AverageZ4(long sz0, long sz1, long sz2, long sz3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800311F4
// PSYQ: OuterProduct12
void OuterProduct12(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003124C
// PSYQ: OuterProduct0
void OuterProduct0(VECTOR * sdk_unnamed_2, VECTOR * sdk_unnamed_3, VECTOR * v2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800312A4
// PSYQ: Lzc
long Lzc(long data)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800312C0
// PSYQ: GsLinkObject3
u_long GsLinkObject3(unsigned long pmd_base, GsDOBJ3 * objp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031344
// PSYQ: GsSortObject3
void GsSortObject3(GsDOBJ3 * objp, GsOT * ot, int shift)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003167C
// PSYQ: RotPMD_F3
void RotPMD_F3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003176C
// PSYQ: RotPMD_G3
void RotPMD_G3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003185C
// PSYQ: RotPMD_FT3
void RotPMD_FT3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031964
// PSYQ: RotPMD_GT3
void RotPMD_GT3(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031A6C
// PSYQ: RotPMD_F4
void RotPMD_F4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031B58
// PSYQ: RotPMD_G4
void RotPMD_G4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031C44
// PSYQ: RotPMD_FT4
void RotPMD_FT4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031D48
// PSYQ: RotPMD_GT4
void RotPMD_GT4(long * pa, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031E4C
// PSYQ: RotPMD_SV_F3
void RotPMD_SV_F3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80031F58
// PSYQ: RotPMD_SV_G3
void RotPMD_SV_G3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032064
// PSYQ: RotPMD_SV_FT3
void RotPMD_SV_FT3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032188
// PSYQ: RotPMD_SV_GT3
void RotPMD_SV_GT3(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800322AC
// PSYQ: RotPMD_SV_F4
void RotPMD_SV_F4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800323D8
// PSYQ: RotPMD_SV_G4
void RotPMD_SV_G4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032504
// PSYQ: RotPMD_SV_FT4
void RotPMD_SV_FT4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032648
// PSYQ: RotPMD_SV_GT4
void RotPMD_SV_GT4(long * pa, long * va, u_long * ot, int otlen, int id, int backc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003278C
// PSYQ: GsLinkObject4
void GsLinkObject4(unsigned long tmd_base, GsDOBJ2 * objp, int n)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80032908
// PSYQ: GsSortObject4
void GsSortObject4(GsDOBJ2 * objp, GsOT * ot, int shift, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003360C
// PSYQ: RotAverageNclipColorDpq3
long RotAverageNclipColorDpq3(SVECTOR * sdk_unnamed_2, SVECTOR * sdk_unnamed_3, SVECTOR * v2, SVECTOR * v3, SVECTOR * v4, SVECTOR * v5, CVECTOR * v6, long * sxy0, long * sxy1, long * sxy2, CVECTOR * v7, CVECTOR * v8, CVECTOR * v9, long * otz, long * flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A478
// PSYQ: GsTMDfastG3GL
PACKET * GsTMDfastG3GL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A664
// PSYQ: GsTMDfastG3GLFG
PACKET * GsTMDfastG3GLFG(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A850
// PSYQ: GsTMDfastG3GNL
PACKET * GsTMDfastG3GNL(TMD_P_G3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A9B8
// PSYQ: GsTMDfastF3GL
PACKET * GsTMDfastF3GL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003ABBC
// PSYQ: GsTMDfastF3GLFG
PACKET * GsTMDfastF3GLFG(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003ADC0
// PSYQ: GsTMDfastF3GNL
PACKET * GsTMDfastF3GNL(TMD_P_F3G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003AF3C
// PSYQ: GsTMDfastF4GL
PACKET * GsTMDfastF4GL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B1C4
// PSYQ: GsTMDfastF4GLFG
PACKET * GsTMDfastF4GLFG(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B44C
// PSYQ: GsTMDfastF4GNL
PACKET * GsTMDfastF4GNL(TMD_P_F4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B624
// PSYQ: GsTMDfastG4GL
PACKET * GsTMDfastG4GL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003B894
// PSYQ: GsTMDfastG4GLFG
PACKET * GsTMDfastG4GLFG(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BB04
// PSYQ: GsTMDfastG4GNL
PACKET * GsTMDfastG4GNL(TMD_P_G4G * op, VERT * vp, VERT * np, PACKET * pk, int n, int shift, GsOT * ot, u_long * scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BCC8
// PSYQ: PadInit
void PadInit(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BD18
// PSYQ: PadRead
u_long PadRead(int id)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BD40
// PSYQ: PadStop
void PadStop(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BD60
// PSYQ: VSync
int VSync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BF44
// PSYQ: ResetCallback
int ResetCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BFD4
// PSYQ: VSyncCallback
int VSyncCallback(CB2SdkCallback_f * callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C038
// PSYQ: StopCallback
int StopCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C068
// PSYQ: RestartCallback
int RestartCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C098
// PSYQ: CheckCallback
int CheckCallback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA4C
// PSYQ: InitHeap
void InitHeap(unsigned long * arg1, unsigned long arg2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB2C
// PSYQ: EnterCriticalSection
void EnterCriticalSection(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB3C
// PSYQ: ExitCriticalSection
void ExitCriticalSection(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBAC
// PSYQ: ChangeClearPAD
void ChangeClearPAD(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CD34
// PSYQ: StopPAD
void StopPAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E428
// PSYQ: SpuStart
void SpuStart(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F074
// PSYQ: SpuInit
void SpuInit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F120
// PSYQ: SpuSetMute
long SpuSetMute(long on_off)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F178
// PSYQ: SpuSetNoiseVoice
unsigned long SpuSetNoiseVoice(long on_off, unsigned long voice_bit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F3A4
// PSYQ: SpuSetNoiseClock
long SpuSetNoiseClock(long n_clock)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F3F4
// PSYQ: SpuSetKey
void SpuSetKey(long on_off, unsigned long voice_bit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F5F0
// PSYQ: SpuSetKeyOnWithAttr
void SpuSetKeyOnWithAttr(SpuVoiceAttr * attr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F624
// PSYQ: SpuGetKeyStatus
long SpuGetKeyStatus(unsigned long voice_bit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F6B8
// PSYQ: SpuRead
unsigned long SpuRead(unsigned char * addr, unsigned long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F718
// PSYQ: SpuSetTransferStartAddr
unsigned long SpuSetTransferStartAddr(unsigned long addr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F770
// PSYQ: SpuSetTransferMode
long SpuSetTransferMode(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F7A4
// PSYQ: SpuWritePartly
unsigned long SpuWritePartly(unsigned char * addr, unsigned long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F830
// PSYQ: SpuIsTransferCompleted
long SpuIsTransferCompleted(long flag)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F8D8
// PSYQ: SpuSetCommonAttr
void SpuSetCommonAttr(SpuCommonAttr * attr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003FC6C
// PSYQ: SpuSetVoiceAttr
void SpuSetVoiceAttr(SpuVoiceAttr * arg)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040550
// PSYQ: StSetRing
void StSetRing(u_long * ring_addr, u_long ring_size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040580
// PSYQ: CdInit
int CdInit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040688
// PSYQ: CdStatus
int CdStatus(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040698
// PSYQ: CdMode
int CdMode(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800406A8
// PSYQ: CdLastCom
int CdLastCom(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800406B8
// PSYQ: CdLastPos
CdlLOC * CdLastPos(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800406C8
// PSYQ: CdReset
int CdReset(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040734
// PSYQ: CdFlush
void CdFlush(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040754
// PSYQ: CdSetDebug
int CdSetDebug(int level)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004076C
// PSYQ: CdComstr
char * CdComstr(u_char com)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800407A0
// PSYQ: CdIntstr
char * CdIntstr(u_char intr)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800407D4
// PSYQ: CdSync
int CdSync(int mode, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800407F4
// PSYQ: CdReady
int CdReady(int mode, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040814
// PSYQ: CdSyncCallback
CdlCB CdSyncCallback(CdlCB callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004082C
// PSYQ: CdReadyCallback
CdlCB CdReadyCallback(CdlCB callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040844
// PSYQ: CdControl
int CdControl(u_char com, u_char * param, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004097C
// PSYQ: CdControlF
int CdControlF(u_char com, u_char * param)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040AA8
// PSYQ: CdControlB
int CdControlB(u_char com, u_char * param, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040BEC
// PSYQ: CdMix
int CdMix(CdlATV * vol)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C0C
// PSYQ: CdGetSector
int CdGetSector(void * madr, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C2C
// PSYQ: CdDataCallback
CB2SdkCallback__func_49 * CdDataCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C50
// PSYQ: CdDataSync
int CdDataSync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040C70
// PSYQ: CdIntToPos
CdlLOC * CdIntToPos(int i, CdlLOC * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040D74
// PSYQ: CdPosToInt
int CdPosToInt(CdlLOC * p)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800424DC
// PSYQ: CdSearchFile
CdlFILE * CdSearchFile(CdlFILE * sdk_unnamed_30, char * name)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004327C
// PSYQ: CdReadBreak
void CdReadBreak(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800432CC
// PSYQ: CdRead
int CdRead(int sectors, u_long * buf, int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800433AC
// PSYQ: CdReadSync
int CdReadSync(int mode, u_char * result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043478
// PSYQ: CdReadCallback
CdlCB CdReadCallback(CdlCB callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043490
// PSYQ: CdRead2
int CdRead2(long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043544
// PSYQ: StClearRing
void StClearRing(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004368C
// PSYQ: StGetBackloc
int StGetBackloc(CdlLOC * loc)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800436EC
// PSYQ: StSetStream
void StSetStream(u_long mode, u_long start_frame, u_long end_frame, CB2SdkCallback_func1 * callback1, CB2SdkCallback_func2 * callback2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043774
// PSYQ: StFreeRing
u_long StFreeRing(u_long * base)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043868
// PSYQ: StGetNext
u_long StGetNext(u_long * * addr, u_long * * header)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004394C
// PSYQ: StCdInterrupt
void StCdInterrupt(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044840
// PSYQ: PCcreat
int PCcreat(char * name, int perms)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044860
// PSYQ: PCread
int PCread(int fd, char * buff, int len)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044938
// PSYQ: exit
void exit(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044950
// PSYQ: puts
void puts(char *text)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044978
// PSYQ: strcat
char * strcat(char * arg1, char * arg2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044998
// PSYQ: strncmp
int strncmp(char * arg1, char * arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449A8
// PSYQ: strcpy
char *strcpy(char *destination, const char *source)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449C8
// PSYQ: bzero
void * bzero(unsigned char * arg1, int arg2)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449E8
// PSYQ: memset
void * memset_800449E8(unsigned char * arg1, unsigned char arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449F8
// PSYQ: rand
int rand(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044A08
// PSYQ: srand
void srand(unsigned int arg1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044A18
// PSYQ: printf
int printf(char * fmt, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044A28
// PSYQ: sprintf
int sprintf(char * buffer, char * fmt, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80045284
// PSYQ: memchr
void * memchr(unsigned char * arg1, unsigned char arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80045294
// PSYQ: memmove
void * memmove(unsigned char * arg1, unsigned char * arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80045300
// PSYQ: bcmp
int bcmp(unsigned char * arg1, unsigned char * arg2, int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800256E0
// PSYQ: _patch_gte
void _patch_gte(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA5C
// PSYQ: FlushCache
void FlushCache(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA7C
// PSYQ: _bu_init
void _bu_init(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CAAC
// PSYQ: OpenEvent
long OpenEvent(unsigned long event_class, long specification, long mode,
                      long (*callback)(void))
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CABC
// PSYQ: CloseEvent
long CloseEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CACC
// PSYQ: TestEvent
long TestEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CADC
// PSYQ: EnableEvent
long EnableEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB4C
// PSYQ: open
long open(char *filename, unsigned long mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB5C
// PSYQ: lseek
long lseek(long fd, long offset, long origin)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB6C
// PSYQ: read
long read(long fd, void *buffer, long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB7C
// PSYQ: write
long write(long fd, void *buffer, long size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB8C
// PSYQ: close
long close(long fd)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CB9C
// PSYQ: format
long format(char *device)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CC78
// PSYQ: InitPAD
long InitPAD(char *buffer0, long length0, char *buffer1, long length1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CD04
// PSYQ: StartPAD
long StartPAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CFB4
// PSYQ: SendPAD
long SendPAD(char *buffer0, long length0, char *buffer1, long length1)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E300
// PSYQ: DeliverEvent
void DeliverEvent(unsigned long event, unsigned long spec)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E310
// PSYQ: AddDrv
int AddDrv(void *device)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E320
// PSYQ: DelDrv
int DelDrv(char *name)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F050
// PSYQ: _SpuDataCallback
CB2SdkCallback_func *_SpuDataCallback(CB2SdkCallback_func *callback)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F110
// PSYQ: DisableEvent
long DisableEvent(long event)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042E68
// PSYQ: memcpy
void *memcpy_80042E68(void *destination, const void *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800444AC
// PSYQ: _card_info
long _card_info(long channel)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800444BC
// PSYQ: _card_load
long _card_load(long channel)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800444CC
// PSYQ: _card_clear
long _card_clear(long channel)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800445E0
// PSYQ: InitCARD2
void InitCARD2(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800445F0
// PSYQ: StartCARD2
void StartCARD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044668
// PSYQ: _patch_card
void _patch_card(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044720
// PSYQ: _patch_card2
void _patch_card2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449B8
// PSYQ: strlen
int strlen(const char *text)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800449D8
// PSYQ: memcpy
void *memcpy_800449D8(void *destination, const void *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800445B0
// PSYQ: StopCARD
long StopCARD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024600
// PSYQ: GsTMDdivTF3L
PACKET *GsTMDdivTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024A48
// PSYQ: GsTMDdivTG3L
PACKET *GsTMDdivTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80024CC0
// PSYQ: RCpolyFT3
u_long *RCpolyFT3(POLY_FT3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800250C0
// PSYQ: RCpolyGT3
u_long *RCpolyGT3(POLY_GT3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025780
// PSYQ: GsTMDfastNF3
PACKET *GsTMDfastNF3(TMD_P_NF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800258BC
// PSYQ: GsTMDfastF3NL
PACKET *GsTMDfastF3NL(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800259FC
// PSYQ: GsTMDfastF3L
PACKET *GsTMDfastF3L(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025B44
// PSYQ: GsTMDfastF3LFG
PACKET *GsTMDfastF3LFG(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025C90
// PSYQ: GsTMDfastNF4
PACKET *GsTMDfastNF4(TMD_P_NF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025DF8
// PSYQ: GsTMDfastF4NL
PACKET *GsTMDfastF4NL(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80025F64
// PSYQ: GsTMDfastF4L
PACKET *GsTMDfastF4L(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800260DC
// PSYQ: GsTMDfastF4LFG
PACKET *GsTMDfastF4LFG(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026260
// PSYQ: GsTMDfastNG3
PACKET *GsTMDfastNG3(TMD_P_NG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800263A8
// PSYQ: GsTMDfastG3NL
PACKET *GsTMDfastG3NL(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800264E8
// PSYQ: GsTMDfastG3L
PACKET *GsTMDfastG3L(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026678
// PSYQ: GsTMDfastG3LFG
PACKET *GsTMDfastG3LFG(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026810
// PSYQ: GsTMDfastNG4
PACKET *GsTMDfastNG4(TMD_P_NG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026990
// PSYQ: GsTMDfastG4NL
PACKET *GsTMDfastG4NL(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026B04
// PSYQ: GsTMDfastG4L
PACKET *GsTMDfastG4L(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026CE4
// PSYQ: GsTMDfastG4LFG
PACKET *GsTMDfastG4LFG(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80026ED0
// PSYQ: GsTMDfastTNF4
PACKET *GsTMDfastTNF4(TMD_P_TNF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027070
// PSYQ: GsTMDfastTF4NL
PACKET *GsTMDfastTF4NL(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002720C
// PSYQ: GsTMDfastTF4L
PACKET *GsTMDfastTF4L(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800273B8
// PSYQ: GsTMDfastTF4LFG
PACKET *GsTMDfastTF4LFG(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027570
// PSYQ: GsTMDfastTNG4
PACKET *GsTMDfastTNG4(TMD_P_TNG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002772C
// PSYQ: GsTMDfastTG4NL
PACKET *GsTMDfastTG4NL(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800278C4
// PSYQ: GsTMDfastTG4L
PACKET *GsTMDfastTG4L(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80027AD0
// PSYQ: GsTMDfastTG4LFG
PACKET *GsTMDfastTG4LFG(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003319C
// PSYQ: GsTMDdivF3L
PACKET *GsTMDdivF3L(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800336DC
// PSYQ: GsTMDdivF3NL
PACKET *GsTMDdivF3NL(TMD_P_F3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800338C4
// PSYQ: GsTMDdivNF3
PACKET *GsTMDdivNF3(TMD_P_NF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80033AAC
// PSYQ: GsTMDdivTF3LFG
PACKET *GsTMDdivTF3LFG(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80033DAC
// PSYQ: GsTMDdivTF3NL
PACKET *GsTMDdivTF3NL(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034034
// PSYQ: GsTMDdivTNF3
PACKET *GsTMDdivTNF3(TMD_P_TNF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800342BC
// PSYQ: GsTMDdivG3L
PACKET *GsTMDdivG3L(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034844
// PSYQ: GsTMDdivG3NL
PACKET *GsTMDdivG3NL(TMD_P_G3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034A3C
// PSYQ: GsTMDdivNG3
PACKET *GsTMDdivNG3(TMD_P_NG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80034EB0
// PSYQ: GsTMDdivTG3NL
PACKET *GsTMDdivTG3NL(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800350E0
// PSYQ: GsTMDdivTNG3
PACKET *GsTMDdivTNG3(TMD_P_TNG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003531C
// PSYQ: GsTMDdivF4L
PACKET *GsTMDdivF4L(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800355A4
// PSYQ: GsTMDdivF4LFG
PACKET *GsTMDdivF4LFG(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035810
// PSYQ: GsTMDdivF4NL
PACKET *GsTMDdivF4NL(TMD_P_F4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035A48
// PSYQ: GsTMDdivNF4
PACKET *GsTMDdivNF4(TMD_P_NF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035C84
// PSYQ: GsTMDdivTF4L
PACKET *GsTMDdivTF4L(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80035F20
// PSYQ: GsTMDdivTF4LFG
PACKET *GsTMDdivTF4LFG(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800361C0
// PSYQ: GsTMDdivTF4NL
PACKET *GsTMDdivTF4NL(TMD_P_TF4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80036440
// PSYQ: GsTMDdivTNF4
PACKET *GsTMDdivTNF4(TMD_P_TNF4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800366C4
// PSYQ: GsTMDdivG4L
PACKET *GsTMDdivG4L(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003696C
// PSYQ: GsTMDdivG4LFG
PACKET *GsTMDdivG4LFG(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80036C2C
// PSYQ: GsTMDdivG4NL
PACKET *GsTMDdivG4NL(TMD_P_G4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80036E84
// PSYQ: GsTMDdivNG4
PACKET *GsTMDdivNG4(TMD_P_NG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800370E0
// PSYQ: GsTMDdivTG4L
PACKET *GsTMDdivTG4L(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800373C8
// PSYQ: GsTMDdivTG4LFG
PACKET *GsTMDdivTG4LFG(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800376C8
// PSYQ: GsTMDdivTG4NL
PACKET *GsTMDdivTG4NL(TMD_P_TG4 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80037950
// PSYQ: GsTMDdivTNG4
PACKET *GsTMDdivTNG4(TMD_P_TNG4 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80037BF8
// PSYQ: RCpolyF3
u_long *RCpolyF3(POLY_F3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80037F68
// PSYQ: RCpolyG3
u_long *RCpolyG3(POLY_G3 *packet, DIVPOLYGON3 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80038378
// PSYQ: RCpolyF4
u_long *RCpolyF4(POLY_F4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800387F8
// PSYQ: RCpolyFT4
u_long *RCpolyFT4(POLY_FT4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80038D18
// PSYQ: RCpolyG4
u_long *RCpolyG4(POLY_G4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039268
// PSYQ: RCpolyGT4
u_long *RCpolyGT4(POLY_GT4 *packet, DIVPOLYGON4 *divp)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039888
// PSYQ: GsTMDfastTNF3
PACKET *GsTMDfastTNF3(TMD_P_TNF3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800399F4
// PSYQ: GsTMDfastTF3NL
PACKET *GsTMDfastTF3NL(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039B58
// PSYQ: GsTMDfastTF3L
PACKET *GsTMDfastTF3L(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039CC8
// PSYQ: GsTMDfastTF3LFG
PACKET *GsTMDfastTF3LFG(TMD_P_TF3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039E38
// PSYQ: GsTMDfastTNG3
PACKET *GsTMDfastTNG3(TMD_P_TNG3 *op, VERT *vp, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80039FB0
// PSYQ: GsTMDfastTG3NL
PACKET *GsTMDfastTG3NL(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A10C
// PSYQ: GsTMDfastTG3L
PACKET *GsTMDfastTG3L(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003A2C0
// PSYQ: GsTMDfastTG3LFG
PACKET *GsTMDfastTG3LFG(TMD_P_TG3 *op, VERT *vp, VERT *np, PACKET *pk,
                  int n, int shift, GsOT *ot, u_long *scratch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CAFC
// PSYQ: ReturnFromException
void ReturnFromException(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF24
// PSYQ: EnablePAD
void EnablePAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044504
// PSYQ: _card_write
long _card_write(long channel, long block, unsigned char *buffer)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044514
// PSYQ: _new_card
void _new_card(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044988
// PSYQ: strcmp
int strcmp(const char *first, const char *second)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8001F618
// PSYQ: sin_1
int sin_1(int angle)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002865C
// PSYQ: FntPrint
int FntPrint(const char *format_or_id, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80029854
// PSYQ: checkRECT
void checkRECT(const char *label, RECT *area)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A6C8
// PSYQ: SetPriority
void SetPriority(DR_PRIO *packet, int pbc, int pbw)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002A964
// PSYQ: SetDrawEnv2
void SetDrawEnv2(DR_ENV *packet, DRAWENV *environment)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ABF4
// PSYQ: get_mode
u_long get_mode(int draw_enable, int dither, int texture_page)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AC4C
// PSYQ: get_cs
u_long get_cs(short x, short y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AD18
// PSYQ: get_ce
u_long get_ce(short x, short y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002ADE4
// PSYQ: get_ofs
u_long get_ofs(short x, short y)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AE28
// PSYQ: get_tw
u_long get_tw(RECT *window)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AEAC
// PSYQ: get_dx
u_long get_dx(DISPENV *environment)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AF5C
// PSYQ: _status
u_long _status(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002AF74
// PSYQ: _otc
int _otc(u_long *table, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B05C
// PSYQ: _clr
int _clr(RECT *area, u_long color)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B2B8
// PSYQ: _dws
int _dws(RECT *area, u_long *buffer)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B4F4
// PSYQ: _drs
int _drs(RECT *area, u_long *buffer)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B778
// PSYQ: _ctl
void _ctl(u_long command)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B7A0
// PSYQ: _getctl
int _getctl(int index)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B7B4
// PSYQ: _cwb
int _cwb(u_long *buffer, int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B804
// PSYQ: _cwc
void _cwc(u_long *command)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B850
// PSYQ: _param
int _param(int index)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B880
// PSYQ: _addque
void _addque(PsyQCallback operation, u_long *parameters, int value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002B8A4
// PSYQ: _addque2
int _addque2(PsyQCallback operation, void *parameters, int length, int value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002BB84
// PSYQ: _exeque
int _exeque(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002BE70
// PSYQ: _reset
int _reset(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002BFCC
// PSYQ: _sync
int _sync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C114
// PSYQ: set_alarm
void set_alarm(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C148
// PSYQ: get_alarm
int get_alarm(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002C2B4
// PSYQ: _version
int _version(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F608
// PSYQ: SetDQA
void SetDQA(long value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8002F614
// PSYQ: SetDQB
void SetDQB(long value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BEA8
// PSYQ: v_wait
void v_wait(int count, int limit)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BF74
// PSYQ: InterruptCallback
void InterruptCallback(int interrupt, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003BFA4
// PSYQ: DMACallback
void *DMACallback(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C008
// PSYQ: VSyncCallbacks
int VSyncCallbacks(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C0A8
// PSYQ: GetIntrMask
u_short GetIntrMask(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C0C0
// PSYQ: SetIntrMask
u_short SetIntrMask(u_short mask)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C0DC
// PSYQ: startIntr
void *startIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C1B8
// PSYQ: trapIntr
void trapIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C3A0
// PSYQ: setIntr
PsyQCallback setIntr(int interrupt, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C4F4
// PSYQ: stopIntr
void *stopIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C5A0
// PSYQ: restartIntr
void *restartIntr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C628
// PSYQ: memclr
void memclr_8003C628(void *destination, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C654
// PSYQ: startIntrVSync
void *startIntrVSync(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C6AC
// PSYQ: trapIntrVSync
void trapIntrVSync(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C724
// PSYQ: setIntrVSync
void setIntrVSync(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C750
// PSYQ: memclr
void memclr_8003C750(int *destination, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C77C
// PSYQ: startIntrDMA
void *startIntrDMA(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C7CC
// PSYQ: trapIntrDMA
void trapIntrDMA(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C950
// PSYQ: setIntrDMA
PsyQCallback setIntrDMA(int channel, PsyQCallback handler)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003C9F8
// PSYQ: memclr
void memclr_8003C9F8(int *destination, int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA6C
// PSYQ: GPU_cw
void GPU_cw(u_long command)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBBC
// PSYQ: ChangeClearRCnt
void ChangeClearRCnt(int counter, int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBCC
// PSYQ: SetInitPadFlag
void SetInitPadFlag(int enabled)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBDC
// PSYQ: ReadInitPadFlag
int ReadInitPadFlag(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CBEC
// PSYQ: PAD_init
long PAD_init(long mode, long *table, long arg2, long arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CD64
// PSYQ: SetPatchPad
int SetPatchPad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CDE4
// PSYQ: RemovePatchPad
int RemovePatchPad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CE1C
// PSYQ: _Pad1
int _Pad1(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CE84
// PSYQ: _IsVSync
int _IsVSync(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CEC4
// PSYQ: InitPAD2
void InitPAD2(char *first, long first_size, char *second, long second_size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CED4
// PSYQ: StartPAD2
void StartPAD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CEE4
// PSYQ: StopPAD2
void StopPAD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CEF4
// PSYQ: PAD_init2
void PAD_init2(long mode, long *table, long arg2, long arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF04
// PSYQ: SysEnqIntRP
int SysEnqIntRP(int priority, void *entry)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF14
// PSYQ: SysDeqIntRP
int SysDeqIntRP(int priority, void *entry)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF38
// PSYQ: DesablePAD
void DesablePAD(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CF4C
// PSYQ: _patch_pad
void _patch_pad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003D03C
// PSYQ: _send_pad
void _send_pad(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E330
// PSYQ: _SpuInit
void _SpuInit(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E4A4
// PSYQ: _spu_init
int _spu_init(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E738
// PSYQ: _spu_writeByIO
int _spu_writeByIO(u_char *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E904
// PSYQ: _spu_FiDMA
void _spu_FiDMA(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003E9D4
// PSYQ: _spu_r_
void _spu_r_(int address, u_short transfer_address, int blocks)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EA90
// PSYQ: _spu_t
int _spu_t(int command, ...)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003ED20
// PSYQ: _spu_write
int _spu_write(u_char *source, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EDA8
// PSYQ: _spu_read
int _spu_read(int address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EE10
// PSYQ: _spu_FsetRXX
void _spu_FsetRXX(unsigned int offset, unsigned int value, unsigned int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EE58
// PSYQ: _spu_FsetRXXa
unsigned int _spu_FsetRXXa(int offset, unsigned int value)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EEFC
// PSYQ: _spu_FgetRXXa
int _spu_FgetRXXa(int offset, int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EF38
// PSYQ: _spu_FsetPCR
void _spu_FsetPCR(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EF98
// PSYQ: _spu_FsetDelayW
void _spu_FsetDelayW(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EFC4
// PSYQ: _spu_FsetDelayR
void _spu_FsetDelayR(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003EFF0
// PSYQ: _spu_FwaitFs
void _spu_FwaitFs(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003F19C
// PSYQ: _SpuSetAnyVoice
unsigned int _SpuSetAnyVoice(long enabled, unsigned long voices, int first, int second)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003FC94
// PSYQ: _SpuSetVoiceAttr
int _SpuSetVoiceAttr(SpuVoiceAttr *attributes, int first, int last, int wait)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040304
// PSYQ: _spu_note2pitch
int _spu_note2pitch(int center, u_short center_fraction, int offset, u_short offset_fraction)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800403F4
// PSYQ: _spu_pitch2note
int _spu_pitch2note(u_short note, u_short fine, u_short pitch)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040610
// PSYQ: def_cbsync
void def_cbsync(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040638
// PSYQ: def_cbready
void def_cbready(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040660
// PSYQ: def_cbread
void def_cbread(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80040DF4
// PSYQ: getintr
int getintr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004137C
// PSYQ: CD_sync
int CD_sync(int mode, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800415FC
// PSYQ: CD_ready
int CD_ready(int mode, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800418C8
// PSYQ: CD_cw
int CD_cw(u_char command, u_char *parameters, u_char *result, int async)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041CE4
// PSYQ: CD_vol
int CD_vol(CdlATV *volume)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041D6C
// PSYQ: CD_flush
int CD_flush(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041E4C
// PSYQ: CD_initvol
int CD_initvol(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041F40
// PSYQ: CD_initintr
void CD_initintr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80041F90
// PSYQ: CD_init
int CD_init(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004217C
// PSYQ: CD_datasync
int CD_datasync(int mode)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800422E8
// PSYQ: CD_getsector
int CD_getsector(void *destination, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800423E8
// PSYQ: CD_set_test_parmnum
void CD_set_test_parmnum(int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800423F8
// PSYQ: callback
void callback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800427A8
// PSYQ: _cmp
int _cmp(const char *first, const char *second)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800427C8
// PSYQ: CD_newmedia
int CD_newmedia(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042AA8
// PSYQ: CD_searchdir
int CD_searchdir(int directory, char *name)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042B50
// PSYQ: CD_cachefile
int CD_cachefile(int directory)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042DFC
// PSYQ: cd_read
int cd_read(int sectors, int position, u_long *destination)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80042E9C
// PSYQ: cb_read
void cb_read(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800430B0
// PSYQ: cd_read_retry
int cd_read_retry(int retry)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80043524
// PSYQ: StCdInterrupt2
void StCdInterrupt2(u_char interrupt, u_char *result)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800435FC
// PSYQ: data_ready_callback
void data_ready_callback(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8004382C
// PSYQ: init_ring_status
int init_ring_status(int start, unsigned int count)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800442BC
// PSYQ: mem2mem
void mem2mem(int *destination, int *source, unsigned int count, unsigned int arg3)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800442F0
// PSYQ: dma_execute
void dma_execute(int channel, void *address, int blocks, int words, int control, u_char cause, int arg6)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044600
// PSYQ: StopCARD2
void StopCARD2(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x80044968
// PSYQ: setjmp
int setjmp(int *environment)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CA94
// PSYQ: _96_remove
void _96_remove(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x8003CAEC
// PSYQ: PAD_dr
void PAD_dr(void)
{
    UNIMPL();
}

// FUNCTION: SCUS_943.58:0x800140A0
void HandleDiscSector(unsigned char status, unsigned char *result)
{
    CdlLOC disc_position;
    unsigned char sector_buffer[2048];
    int request_index;
    int current;
    int next;
    int sector;
    unsigned long bytes;
    unsigned long words;

    CdReadyCallback(0);
    gDiscSectorCallbacks++;
    if (status != 1) {
        if (status == 5) {
            int errors = gDiscReadErrors;
            int failed = gDiscQueueHead;
            gDiscReadErrors = errors + 1;
            (void)gDiscReadErrors;
            StartDiscRead(failed);
        }
        return;
    }

    CdGetSector(sector_buffer, 3);
    sector = CdPosToInt((CdlLOC *)sector_buffer);
    request_index = gDiscQueueHead;
    if (sector != gSharedReadRequests[request_index].sector) {
        CdIntToPos(gSharedReadRequests[request_index].sector, &disc_position);
        CdReadyCallback(HandleDiscSector);
        CdControl(6, (unsigned char *)&disc_position, 0);
        gDiscReadRetries++;
        return;
    }

    bytes = gSharedReadRequests[request_index].remaining;
    bytes = bytes > 2048 ? 2048 : bytes;
    words = (bytes + 3) >> 2;
    CdGetSector(gSharedReadRequests[request_index].cursor, words);
    current = gDiscQueueHead;
    gSharedReadRequests[current].cursor += words * 4;
    gSharedReadRequests[current].remaining -= bytes;
    if ((int)gSharedReadRequests[current].remaining > 0) {
        CdReadyCallback(HandleDiscSector);
        next = gDiscQueueHead;
        sector = gSharedReadRequests[next].sector;
        sector++;
        gSharedReadRequests[next].sector = sector;
        gDiscReadSector = sector;
        gDiscReadStartFrame = VSync(-1);
    } else {
        gSharedReadRequests[current].flags &= 0xFFFE;
        CdControl(9, 0, 0);
        gDiscReadSector = 0;
    }
}

// FUNCTION: SCUS_943.58:0x8001B5D0
void UpdateRumble(void)
{
    int port;

    for (port = 0; port < 2; port++) {
        if (--(gRumbleTimers)[port] >= 0) {
            gPadSendBuffers[port][0] = 1;
            gPadSendBuffers[port][1] = 0x40;
            gPadSendBuffers[port][2] = 1;
        } else {
            gPadSendBuffers[port][0] = 1;
            gPadSendBuffers[port][1] = 0x40;
            gPadSendBuffers[port][2] = 0;
            (gRumbleTimers)[port] = 0;
        }
    }
}

// FUNCTION: SCUS_943.58:0x8001B6A8
void DecodeControllerState(unsigned char *input, unsigned char *output)
{
    int axis_index;
    short delta;
    short negative;

    switch (input[4]) {
    case 0x53:
    case 0x73:
        for (axis_index = 0; axis_index < 4; axis_index++) {
            delta = input[axis_index] - gPadCalibration.sticks[axis_index / 2].center[axis_index % 2];
            if (delta < 0) {
                delta = -delta;
                negative = -1;
            } else {
                negative = 0;
            }
            delta -= gPadCalibration.sticks[axis_index / 2].deadZone;
            if (delta < 0) {
                delta = 0;
            } else if (delta > gPadCalibration.sticks[axis_index / 2].range) {
                delta = 127;
            } else {
                delta = delta * 127 / gPadCalibration.sticks[axis_index / 2].range;
            }
            output[axis_index] = negative ? -delta + 128 : delta + 128;
        }
        break;

    case 0x23:
        delta = input[0] - gPadCalibration.twistCenter;
        if (delta < 0) {
            delta = -delta;
            negative = -1;
        } else {
            negative = 0;
        }
        delta -= gPadCalibration.twistDeadZone;
        if (delta < 0) {
            delta = 0;
        } else if (delta > gPadCalibration.twistRange) {
            delta = 127;
        } else {
            delta = delta * 127 / gPadCalibration.twistRange;
        }
        output[0] = negative ? -delta + 128 : delta + 128;
        for (axis_index = 1; axis_index < 4; axis_index++) {
            delta = input[axis_index] - gPadCalibration.buttonDeadZone;
            if (delta < 0) {
                output[axis_index] = 0;
            } else if (delta > gPadCalibration.buttonRange) {
                output[axis_index] = 255;
            } else {
                output[axis_index] = delta * 255 / gPadCalibration.buttonRange;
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
