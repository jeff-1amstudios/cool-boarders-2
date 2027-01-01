#include "mode_sel.h"
#include "main.h"

extern volatile unsigned short gModeSelFirstPressedButtons;
extern unsigned short gModeSelFirstButtons;
extern short gModeSelModeOptionEnabled;
extern int rand(void);
extern int PlaySample(int sample, int volume);
extern void PlaySampleOnVoices(unsigned long voices, int sample);


extern GsOT_TAG *gModeSelOrderingTableTags[2];
extern PACKET *gModeSelPacketBuffers[2];
extern short gModeSelShowFrameStats;
extern int gModeSelPressedButtons;
extern int gModeSelPreviousButtons;
extern int gModeSelModeFrameCounter;
extern short gModeSelVSyncInterval;
extern unsigned short gModeSelSelectionState;
extern unsigned short gModeSelSecondPressedButtons;
extern unsigned short gModeSelSecondButtons;
extern unsigned short gModeSelFirstRepeatedButtons;
extern unsigned short gModeSelSecondRepeatedButtons;
extern void ConfigureDisplay(int width, int height);
extern void *AllocateFromHeapStart(unsigned int size);

#include "ending.h"

extern unsigned char gModeSelLocalSelection;
extern unsigned char gModeSelRemoteSelection;
extern int gSerialLinkState;
extern void ModeSelReadModeInput(void);
extern short ModeSelExchangeModeSelection(short selection, short *source, short *destination, unsigned char state);
extern int ModeSelGetSelectionLinkState(void);
extern void ResetSerialConnection(void);

extern unsigned int ReadController(int port, unsigned char *state);
extern short gModeSelButtonRepeatTimer;
extern int gModeSelRepeatedButtons;

extern ModeSelectionSequence gModeSelModeSequence;
extern short gModeSelSequenceTimer;
extern short gModeSelPreviousSelection;
extern short gModeSelSequenceLength;
extern short gModeSelSequenceHistory[8];

extern ModeButtonSequence gModeSelButtonSequence;
extern short gModeSelButtonSequenceStep;
extern short gModeSelButtonSequenceIndex;
extern short gModeSelButtonSequenceTimer;

extern ModeSelectionSequence gModeSelAlternateModeSequence;
extern short gModeSelAlternateSequenceTimer;
extern short gModeSelPreviousAlternateSelection;
extern short gModeSelAlternateSequenceLength;
extern short gModeSelAlternateSequenceHistory[8];

extern short gModeSelModeResetCount;

extern void ModeSelUploadModeTexture(int *resource, short x, short y, short clut_x, short clut_y);

extern unsigned char *ModeSelDrawModeBackdrop(GsOT *buffers, unsigned char *packet, const short *offset);
extern unsigned char *ModeSelDrawCenterModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);
extern unsigned char *ModeSelDrawLeftModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);
extern unsigned char *ModeSelDrawRightModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

extern ModeSelectionSequence gModeSelModeItemOffsets;
extern short gModeSelTopItemSelection;
extern short gModeSelTopItemFrame[1];
extern short gModeSelTopItemTimer[1];
extern short gModeSelTopItemPhase[1];
extern POLY_FT4 *gModeSelModeQuad;

extern short gModeSelBottomItemSelection;
extern short gModeSelBottomItemFrame[1];
extern short gModeSelBottomItemTimer[1];
extern short gModeSelBottomItemPhase[1];

extern short gModeSelMiddleItemSelection;
extern short gModeSelMiddleItemFrame[1];
extern short gModeSelMiddleItemTimer[1];
extern short gModeSelMiddleItemPhase[1];

extern short gModeSelLeftItemSelection;
extern short gModeSelLeftItemFrame;

extern short gModeSelRightItemSelection;
extern short gModeSelRightItemFrame;

extern short gModeSelModeEffectFrame;
extern short gModeSelModeEffectTimer;
extern short gModeSelPreviousEffectMode;
extern unsigned char *ModeSelDrawRandomModeEffect(GsOT *buffers, unsigned char *packet);
extern unsigned char *ModeSelDrawIndexedModeEffect(GsOT *buffers, unsigned char *packet, short index, short selection);

extern PACKET *gPacketCursor;
extern unsigned short gSavingEnabled;
extern PACKET *func_80067878(GsOT *buffers, PACKET *packet, short *transition);
extern PACKET *ModeSelDrawOptionsMenu(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_8006717C(GsOT *buffers, PACKET *packet, CardGameSettings *settings, int mode);
extern void ModeSelPlaySelectedMovie(int mode);
extern short func_80065BD4(unsigned int selection);
extern void ModeSelRunAudioOptions(GsOT *buffers);
extern void ModeSelRunRecordOptions(GsOT *buffers);
extern void ModeSelRunSettingsSelection(GsOT *buffers);
extern void PlayCdAudioTrack(int track, int mode);
extern void DisableGameSaving(void);

extern PACKET *ModeSelDrawOptionsFrame(GsOT *buffers, PACKET *packet);
extern PACKET *ModeSelDrawOptionLabels(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawAudioOptions(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawRightOptions(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawRecordOptions(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawRecordOptionMarker(GsOT *buffers, PACKET *packet, short selection);

extern POLY_FT4 *gModeSelOptionsQuad;

extern char gModeSelOnLabel[3];
extern char gModeSelOffLabel[4];
extern PACKET *ModeSelDrawOptionText(GsOT *buffers, PACKET *packet, const char *text, short x, short y, unsigned short style);

extern PACKET *ModeSelDrawAudioSelection(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawVolumeValues(GsOT *buffers, PACKET *packet, short *volumes, short selection);
extern PACKET *ModeSelDrawOptionCaption(GsOT *buffers, PACKET *packet, const char *text, short x, short y);
extern PACKET *ModeSelDrawButtonIcon(GsOT *buffers, PACKET *packet, short x, short y, short width);
extern char gModeSelExitLabel[5];
extern void SetAudioMix(int volume, int effect_volume, int cd_volume);

extern PACKET *ModeSelDrawRecordChoices(GsOT *buffers, PACKET *packet, short selection);
extern int ModeSelRunRecordBrowser(int mode, int option, int page, int flags);
extern void ModeSelShowRecordPage(int mode, int option);
extern PACKET *ModeSelDrawRecordSelection(unsigned long *ot, PACKET *packet, unsigned int buttons, int *state, int x, int y);
extern int ModeSelRunRecordSelection(int mode, int option);
extern void ModeSelShowHalfpipeRecords(int mode);


extern char gModeSelVolumeFormat[4];

extern short gModeSelPromptBlinkTimer;
extern char gModeSelStartPrompt[31];

extern EndingFileChoices gModeSelMovieFileIndices;
extern EndingFileChoices gModeSelMovieFrameCounts;
extern int ModeSelPlayMovieStream(DiscFileRecord *file, int count);

extern int gModeSelMovieHeight;
extern int gModeSelMovieWidth;
extern int gModeSelMovieFramesRemaining;
extern int gModeSelMovieFrameCount;
extern int gMovieCdInterruptPending;
extern EndingMovieState gModeSelMovieState;
extern DECDCTTAB gModeSelMovieVlcTable;
extern void ModeSelAllocateMovieBuffers(EndingMovieState *state);
extern unsigned long *ModeSelInitializeMovieStream(DiscFileRecord *file, void (*callback)(void));
extern void ModeSelHandleMovieSlice(void);
extern int ModeSelDecodeMovieFrame(EndingMovieState *state);
extern void ModeSelStartMovieRead(DiscFileRecord *file);
extern void ModeSelWaitForMovieFrame(EndingMovieState *state);
extern int FreeHeapBlock(void *allocation);

extern unsigned long *ModeSelReadMovieBitstream(EndingMovieState *state);

extern short gDisplayBuffer;
extern unsigned short gMenuPulsePhase;
extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern PACKET *func_80068E34(unsigned long *ot, PACKET *packet, unsigned int buttons, int *state, int mode, int flags);

extern unsigned char *func_80069BC4(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8006A220(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8006A8AC(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);

extern ModeEntryLabels gModeSelEntryLabels;
extern ModeEntryIcons gModeSelEntryIcons;
extern ModeEntryPages gModeSelEntryPages;
extern ModeEntryExtras gModeSelEntryExtras;
extern SPRT *AppendShadedSprite(unsigned long *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, unsigned char shade);
extern SPRT_16 *AppendSprite16(unsigned long *ot, SPRT_16 *sprite, short x, short y,
                            Sprite16Texture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(unsigned long *ot, DR_TPAGE *packet, unsigned int tpage);

extern RECT gModeSelEventMenuFont;
extern CVECTOR gModeSelEventMenuColor;
extern unsigned char *DrawString(unsigned long *ordering_table, unsigned char *packet,
                                  RECT *texture, unsigned short clut, int x, int y,
                                  unsigned char *text, CVECTOR *color, unsigned short mode);

extern SpriteTexture gModeSelNumberTexture;

extern ModePairIcons gModeSelPairedIcons;

extern PACKET *ModeSelDrawRecordPage(unsigned long *ot, PACKET *packet, unsigned int buttons, int *state, int mode, int flags);

extern SpriteTexture gModeSelRecordTitle;
extern RECT gModeSelRecordOptionsFont;
extern CVECTOR gModeSelRecordOptionsColor;
extern ModePageArrows gModeSelRecordPageArrows;
extern PACKET *func_8006BFB0(unsigned long *ot, PACKET *packet, int selection,
                             int x, int y, int option, int flags);

extern ModeEntryLabels gModeSelAlternateEntryLabels;
extern ModeEntryIcons gModeSelAlternateEntryIcons;
extern ModeEntryPages gModeSelAlternateEntryPages;
extern ModeEntryExtras gModeSelAlternateEntryExtras;

extern SpriteTexture gModeSelRecordNumberTexture;

extern SpriteTexture gModeSelRecordSelectionTexture;
extern unsigned char *ModeSelDrawRecordPanel(unsigned long *, unsigned char *, int, int, int, int);

extern ModeMenuColors gModeSelRecordMenuColors;
extern ModeProgressTextures gModeSelRecordProgressTextures;
extern PACKET *func_8006D55C(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int index, ModeEntryRecord *record, int selected);
extern PACKET *func_8006DA44(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *ModeSelDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *DrawBeveledPanel(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern RECT gModeSelRecordTextTexture;
extern CVECTOR gModeSelRecordTextColor;
extern SpriteTexture D_80070350;
extern SpriteTexture D_8007035C;

extern PACKET *ModeSelDrawGameRecordSelection(unsigned long *ot, PACKET *packet, unsigned int buttons,
                             int *state, int x, int y);

extern SpriteTexture gModeSelGameRecordSelectionTexture;
extern unsigned char *ModeSelDrawGameRecords(unsigned long *, unsigned char *, int, int, int, int);

extern ModeMenuColors gModeSelGameRecordColors;
extern SpriteTexture gModeSelGameRecordTexture;
extern PACKET *ModeSelDrawGameEntry(unsigned long *ot, PACKET *packet, int x, int y,
                            int row, CardGameEntry *entry, int selected);

extern ModeEntryLabels gModeSelGameEntryLabels;
extern PACKET *func_8006E604(unsigned long *ot, PACKET *packet, int x, int y,
                            int value);
extern PACKET *ModeSelDrawEntryValue(unsigned long *ot, PACKET *packet, int x, int y,
                            unsigned int value, int selected);
extern PACKET *ModeSelDrawEntryPair(unsigned long *ot, PACKET *packet, int x, int y,
                            unsigned int first, unsigned int second);

extern ModeStripTextures gModeSelEntryStripTextures;
extern SPRT *AppendColoredSprite(unsigned long *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, CVECTOR *color, int semitransparent);

extern RECT gModeSelEntryFont;
extern RECT gModeSelEntryDigits;
extern CVECTOR gModeSelEntryColor;
extern unsigned char gModeSelEntryCLabel[2];
extern unsigned char gModeSelEntryULabel[2];
extern unsigned char *DrawRightAlignedNumber(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned int number, int max_digits, CVECTOR *color);

extern unsigned char gModeSelSelectionLinkState;
extern unsigned char gModeSelSelectionLinkCode;
extern int UpdateSerialConnection(int countdown);
extern unsigned char ExchangeSerialBlock(unsigned char length, unsigned char *data, unsigned char status);

extern void TransferSoundBanks(unsigned char *first_data, int first_bank, unsigned char *second_data, int second_bank);
extern void *ReadRandomLoadingImage(void);
extern int UploadPackedTexture(void *data);
extern void ResetCounters(void);
extern void StopCdAudio(void);
extern int QueueFile56(File56LoadState *state);
extern int QueueModeAssets(ModeAssetLoadState *state, short selection);
extern void InitializeCourseSelection(unsigned int *state, int mode);
extern int UploadPackedTextureAt(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern PACKET *func_8005E560(GsOT *buffers, PACKET *packet, short selection);
extern void func_8005B7D4(GsOT *buffers);
extern CardGameSettings D_80082C48;
extern CardAudioSettings D_80082C68;

extern char D_8006FC08[12];
extern char D_8006FC14[8];
extern char D_8006FC1C[10];
extern char D_8006FC28[11];
extern char D_8006FC34[11];
extern char D_8006FC40[8];
extern ModeTitleTable D_8006FC48;
extern short D_800704E0;
extern short D_800714C0;
extern PACKET *func_80060B34(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_80062110(GsOT *buffers, PACKET *packet);
extern PACKET *func_800638D8(GsOT *buffers, PACKET *packet, short glyph, short x, short y,
                             SVECTOR *rotation);

extern short D_800714DC;
extern short D_800714E0;

extern ModeCardMessages D_8006FECC;
extern short D_80071BE0;
extern short D_80071BE4;
extern short D_80071BE8;
extern short D_80071BEC;
extern char D_8006FF04[16];
extern char D_8006FF14[16];
extern int CheckGameSave(void);
extern int WriteGameSave(void);
extern int FormatMemoryCard(void);
extern int ReadExtraSave(void);
extern int EnableAndSaveGame(void);

extern SpriteTexture D_8006FFF0;
extern ModePageArrows D_80070008;

#include "free.h"

extern FreeRecordColors D_8007001C;
extern BackgroundTextures D_80070024;
extern unsigned char D_80070038[3];

extern FreeRecordColors D_8007003C;
extern BackgroundTextures D_80070044;

extern CVECTOR D_80070058;
extern SpriteTexture D_8007005C;

extern ModeMenuColors D_8007016C;
extern BackgroundTextures D_80070174;

extern ModeEntryLabels D_80070280;
extern ModeEntryIcons D_800702A0;
extern ModeEntryPages D_800702BC;
extern ModeEntryExtras D_800702CC;

extern char text_8006FCD4[];
extern char text_8006FCF8[];
extern char text_8006FD1C[];
extern char text_8006FD40[];
extern char text_8006FD64[];
extern char text_8006FD88[];
extern char text_8006FDAC[];
extern char text_8006FDD0[];
extern char text_8006FDF4[];
extern char text_8006FE18[];
extern char text_8006FE3C[];
extern char text_8006FE60[];
extern char text_8006FE84[];
extern char text_8006FEA8[];

extern char mode_alphabet[];

// DATA: MODE_SEL.BIN:0x8006FBC4 size=0xE
ModeSelectionSequence gModeSelModeSequence = {
{ 3, 1, 2, 4, 5, 0, 3 }
};

// DATA: MODE_SEL.BIN:0x8006FBD4 size=0x24
ModeButtonSequence gModeSelButtonSequence = {
    {
        { 16384, 8, 0 },
        { 4096, 8, 0 },
        { 16384, 2, 0 },
        { 4096, 2, 0 },
        { 4096, 4096, 8 },
        { 16384, 16384, 2 }
    }
};

// DATA: MODE_SEL.BIN:0x8006FBF8 size=0xE
ModeSelectionSequence gModeSelAlternateModeSequence = {
{ 3, 0, 4, 5, 2, 1, 3 }
};

// DATA: MODE_SEL.BIN:0x8006FC08 size=0xC
char D_8006FC08[12] = "COMPETITION";

// DATA: MODE_SEL.BIN:0x8006FC14 size=0x8
char D_8006FC14[8] = "BIG AIR";

// DATA: MODE_SEL.BIN:0x8006FC1C size=0xA
char D_8006FC1C[10] = "HALF PIPE";

// DATA: MODE_SEL.BIN:0x8006FC28 size=0xB
char D_8006FC28[11] = "FREE STYLE";

// DATA: MODE_SEL.BIN:0x8006FC34 size=0xB
char D_8006FC34[11] = "BOARD PARK";

// DATA: MODE_SEL.BIN:0x8006FC40 size=0x8
char D_8006FC40[8] = "OPTIONS";

// DATA: MODE_SEL.BIN:0x8006FC48 size=0x18
ModeTitleTable D_8006FC48 = {
{ D_8006FC08, D_8006FC14, D_8006FC1C, D_8006FC28, D_8006FC34, D_8006FC40 }
};

// DATA: MODE_SEL.BIN:0x8006FC60 size=0xE
ModeSelectionSequence gModeSelModeItemOffsets = {
{ 0, 32, 48, 32, 20, 12, 8 }
};

// DATA: MODE_SEL.BIN:0x8006FC70 size=0x31
char mode_alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789:;<=>[\\]^_?\377";

// DATA: MODE_SEL.BIN:0x8006FCC0 size=0x3
char gModeSelOnLabel[3] = "ON";

// DATA: MODE_SEL.BIN:0x8006FCC4 size=0x4
char gModeSelOffLabel[4] = "OFF";

// DATA: MODE_SEL.BIN:0x8006FCC8 size=0x5
char gModeSelExitLabel[5] = "Exit";

// DATA: MODE_SEL.BIN:0x8006FCD0 size=0x4
char gModeSelVolumeFormat[4] = "%3d";

// DATA: MODE_SEL.BIN:0x8006FCD4 size=0x24
char text_8006FCD4[] = "        Checking Memory Card.      ";

// DATA: MODE_SEL.BIN:0x8006FCF8 size=0x24
char text_8006FCF8[] = "      No Memory Card detected.     ";

// DATA: MODE_SEL.BIN:0x8006FD1C size=0x24
char text_8006FD1C[] = "   Memory Card is not formatted.   ";

// DATA: MODE_SEL.BIN:0x8006FD40 size=0x24
char text_8006FD40[] = "Not enough Memory blocks available.";

// DATA: MODE_SEL.BIN:0x8006FD64 size=0x24
char text_8006FD64[] = "       Do you wish to format?      ";

// DATA: MODE_SEL.BIN:0x8006FD88 size=0x24
char text_8006FD88[] = "          Now formatting!          ";

// DATA: MODE_SEL.BIN:0x8006FDAC size=0x24
char text_8006FDAC[] = "            Now saving!            ";

// DATA: MODE_SEL.BIN:0x8006FDD0 size=0x24
char text_8006FDD0[] = "            Now loading!           ";

// DATA: MODE_SEL.BIN:0x8006FDF4 size=0x24
char text_8006FDF4[] = "              No data!             ";

// DATA: MODE_SEL.BIN:0x8006FE18 size=0x24
char text_8006FE18[] = "            Card error!            ";

// DATA: MODE_SEL.BIN:0x8006FE3C size=0x24
char text_8006FE3C[] = "           Overwrite OK?           ";

// DATA: MODE_SEL.BIN:0x8006FE60 size=0x24
char text_8006FE60[] = "    Memory Card has been changed   ";

// DATA: MODE_SEL.BIN:0x8006FE84 size=0x24
char text_8006FE84[] = "           Did not save!           ";

// DATA: MODE_SEL.BIN:0x8006FEA8 size=0x24
char text_8006FEA8[] = "         Save Successful!          ";

// DATA: MODE_SEL.BIN:0x8006FECC size=0x38
ModeCardMessages D_8006FECC = {
    {
        text_8006FCD4, text_8006FCF8, text_8006FD1C, text_8006FD40, text_8006FD64, text_8006FD88,
        text_8006FDAC, text_8006FDD0, text_8006FDF4, text_8006FE18, text_8006FE3C, text_8006FE60,
        text_8006FE84, text_8006FEA8
    }
};

// DATA: MODE_SEL.BIN:0x8006FF04 size=0x10
char D_8006FF04[16] = "   OK    CANCEL";

// DATA: MODE_SEL.BIN:0x8006FF14 size=0x10
char D_8006FF14[16] = "Hit any Button.";

// DATA: MODE_SEL.BIN:0x8006FFB8 size=0x1F
char gModeSelStartPrompt[31] = "Press X Button or Start Button";

// DATA: MODE_SEL.BIN:0x8006FFD8 size=0xC
EndingFileChoices gModeSelMovieFileIndices = {
{ 14, 16, 17 }
};

// DATA: MODE_SEL.BIN:0x8006FFE4 size=0xC
EndingFileChoices gModeSelMovieFrameCounts = {
{ 1978, 1422, 4197 }
};

// DATA: MODE_SEL.BIN:0x8006FFF0 size=0xA
SpriteTexture D_8006FFF0 = {
160, 144, 80, 24, 29683, 8
};

// DATA: MODE_SEL.BIN:0x8006FFFC size=0x8
RECT gModeSelEventMenuFont = {
512, 48, 8, 12
};

// DATA: MODE_SEL.BIN:0x80070004 size=0x4
CVECTOR gModeSelEventMenuColor = {
128, 128, 128, 32
};

// DATA: MODE_SEL.BIN:0x80070008 size=0x14
ModePageArrows D_80070008 = {
{ { 240, 160, 16, 16, 29747, 8 }, { 240, 144, 16, 16, 29747, 8 } }
};

// DATA: MODE_SEL.BIN:0x8007001C size=0x8
FreeRecordColors D_8007001C = {
{ { 0, 64, 128, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x80070024 size=0x14
BackgroundTextures D_80070024 = {
{ { 128, 112, 64, 16, 29684, 8 }, { 80, 128, 96, 16, 29685, 8 } }
};

// DATA: MODE_SEL.BIN:0x80070038 size=0x3
unsigned char D_80070038[3] = "S1";

// DATA: MODE_SEL.BIN:0x8007003C size=0x8
FreeRecordColors D_8007003C = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x80070044 size=0x14
BackgroundTextures D_80070044 = {
{ { 192, 112, 64, 16, 29684, 8 }, { 128, 80, 96, 16, 29685, 8 } }
};

// DATA: MODE_SEL.BIN:0x80070058 size=0x4
CVECTOR D_80070058 = {
96, 48, 0, 0
};

// DATA: MODE_SEL.BIN:0x8007005C size=0xA
SpriteTexture D_8007005C = {
0, 144, 64, 16, 29684, 8
};

// DATA: MODE_SEL.BIN:0x80070068 size=0x1E
ModeEntryLabels gModeSelEntryLabels = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x80070088 size=0x1C
ModeEntryIcons gModeSelEntryIcons = {
    {
        { 240, 48, 29691 },
        { 224, 48, 29690 },
        { 240, 64, 29693 },
        { 224, 64, 29692 },
        { 224, 80, 29694 },
        { 240, 80, 29695 },
        { 208, 96, 29744 }
    }
};

// DATA: MODE_SEL.BIN:0x800700A4 size=0xE
ModeEntryPages gModeSelEntryPages = {
{ 8, 8, 8, 8, 8, 8, 8 }
};

// DATA: MODE_SEL.BIN:0x800700B4 size=0x78
ModeEntryExtras gModeSelEntryExtras = {
    {
        { 0, 0, 96, 24, 29682, 9 },
        { 96, 0, 96, 24, 29682, 9 },
        { 0, 24, 96, 24, 29682, 9 },
        { 96, 24, 96, 24, 29682, 9 },
        { 0, 48, 96, 24, 29745, 9 },
        { 96, 48, 96, 24, 29745, 9 },
        { 0, 72, 96, 24, 29745, 9 },
        { 96, 72, 96, 24, 29745, 9 },
        { 0, 96, 96, 24, 29746, 9 },
        { 96, 96, 96, 24, 29746, 9 },
        { 0, 120, 96, 24, 29746, 9 },
        { 96, 120, 96, 24, 29746, 9 }
    }
};

// DATA: MODE_SEL.BIN:0x8007012C size=0xA
SpriteTexture gModeSelNumberTexture = {
136, 144, 24, 16, 29750, 8
};

// DATA: MODE_SEL.BIN:0x80070138 size=0x8
ModePairIcons gModeSelPairedIcons = {
{ { 224, 96, 29629 }, { 240, 96, 29630 } }
};

// DATA: MODE_SEL.BIN:0x80070140 size=0xA
SpriteTexture gModeSelRecordTitle = {
160, 144, 80, 24, 29683, 8
};

// DATA: MODE_SEL.BIN:0x8007014C size=0x8
RECT gModeSelRecordOptionsFont = {
512, 48, 8, 12
};

// DATA: MODE_SEL.BIN:0x80070154 size=0x4
CVECTOR gModeSelRecordOptionsColor = {
128, 128, 128, 32
};

// DATA: MODE_SEL.BIN:0x80070158 size=0x14
ModePageArrows gModeSelRecordPageArrows = {
{ { 240, 160, 16, 16, 29747, 8 }, { 240, 144, 16, 16, 29747, 8 } }
};

// DATA: MODE_SEL.BIN:0x8007016C size=0x8
ModeMenuColors D_8007016C = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x80070174 size=0x14
BackgroundTextures D_80070174 = {
{ { 128, 96, 80, 16, 29684, 8 }, { 40, 160, 80, 16, 29425, 8 } }
};

// DATA: MODE_SEL.BIN:0x80070188 size=0x1E
ModeEntryLabels gModeSelAlternateEntryLabels = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x800701A8 size=0x1C
ModeEntryIcons gModeSelAlternateEntryIcons = {
    {
        { 240, 48, 29691 },
        { 224, 48, 29690 },
        { 240, 64, 29693 },
        { 224, 64, 29692 },
        { 224, 80, 29694 },
        { 240, 80, 29695 },
        { 208, 96, 29744 }
    }
};

// DATA: MODE_SEL.BIN:0x800701C4 size=0xE
ModeEntryPages gModeSelAlternateEntryPages = {
{ 8, 8, 8, 8, 8, 8, 8 }
};

// DATA: MODE_SEL.BIN:0x800701D4 size=0x78
ModeEntryExtras gModeSelAlternateEntryExtras = {
    {
        { 0, 0, 96, 24, 29682, 9 },
        { 96, 0, 96, 24, 29682, 9 },
        { 0, 24, 96, 24, 29682, 9 },
        { 96, 24, 96, 24, 29682, 9 },
        { 0, 48, 96, 24, 29745, 9 },
        { 96, 48, 96, 24, 29745, 9 },
        { 0, 72, 96, 24, 29745, 9 },
        { 96, 72, 96, 24, 29745, 9 },
        { 0, 96, 96, 24, 29746, 9 },
        { 96, 96, 96, 24, 29746, 9 },
        { 0, 120, 96, 24, 29746, 9 },
        { 96, 120, 96, 24, 29746, 9 }
    }
};

// DATA: MODE_SEL.BIN:0x8007024C size=0xA
SpriteTexture gModeSelRecordNumberTexture = {
136, 144, 24, 16, 29750, 8
};

// DATA: MODE_SEL.BIN:0x80070258 size=0xA
SpriteTexture gModeSelRecordSelectionTexture = {
160, 144, 80, 24, 29683, 8
};

// DATA: MODE_SEL.BIN:0x80070264 size=0x8
ModeMenuColors gModeSelRecordMenuColors = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x8007026C size=0x14
ModeProgressTextures gModeSelRecordProgressTextures = {
{ { 0, 128, 80, 16, 29684, 8 }, { 128, 80, 88, 16, 29685, 8 } }
};

// DATA: MODE_SEL.BIN:0x80070280 size=0x1E
ModeEntryLabels D_80070280 = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x800702A0 size=0x1C
ModeEntryIcons D_800702A0 = {
    {
        { 240, 48, 29691 },
        { 224, 48, 29690 },
        { 240, 64, 29693 },
        { 224, 64, 29692 },
        { 224, 80, 29694 },
        { 240, 80, 29695 },
        { 208, 96, 29744 }
    }
};

// DATA: MODE_SEL.BIN:0x800702BC size=0xE
ModeEntryPages D_800702BC = {
{ 8, 8, 8, 8, 8, 8, 8 }
};

// DATA: MODE_SEL.BIN:0x800702CC size=0x78
ModeEntryExtras D_800702CC = {
    {
        { 0, 0, 96, 24, 29682, 9 },
        { 96, 0, 96, 24, 29682, 9 },
        { 0, 24, 96, 24, 29682, 9 },
        { 96, 24, 96, 24, 29682, 9 },
        { 0, 48, 96, 24, 29745, 9 },
        { 96, 48, 96, 24, 29745, 9 },
        { 0, 72, 96, 24, 29745, 9 },
        { 96, 72, 96, 24, 29745, 9 },
        { 0, 96, 96, 24, 29746, 9 },
        { 96, 96, 96, 24, 29746, 9 },
        { 0, 120, 96, 24, 29746, 9 },
        { 96, 120, 96, 24, 29746, 9 }
    }
};

// DATA: MODE_SEL.BIN:0x80070344 size=0x8
RECT gModeSelRecordTextTexture = {
512, 48, 8, 12
};

// DATA: MODE_SEL.BIN:0x8007034C size=0x4
CVECTOR gModeSelRecordTextColor = {
128, 128, 128, 32
};

// DATA: MODE_SEL.BIN:0x80070350 size=0xA
SpriteTexture D_80070350 = {
136, 144, 24, 16, 29750, 8
};

// DATA: MODE_SEL.BIN:0x8007035C size=0xA
SpriteTexture D_8007035C = {
112, 48, 8, 12, 29502, 8
};

// DATA: MODE_SEL.BIN:0x80070368 size=0xA
SpriteTexture gModeSelGameRecordSelectionTexture = {
160, 144, 80, 24, 29683, 8
};

// DATA: MODE_SEL.BIN:0x80070374 size=0x8
ModeMenuColors gModeSelGameRecordColors = {
{ { 128, 48, 128, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x8007037C size=0xA
SpriteTexture gModeSelGameRecordTexture = {
112, 192, 112, 16, 29948, 27
};

// DATA: MODE_SEL.BIN:0x80070388 size=0x1E
ModeEntryLabels gModeSelGameEntryLabels = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x800703A8 size=0x6E
ModeStripTextures gModeSelEntryStripTextures = {
    {
        { 0, 192, 64, 16, 29945, 27 },
        { 0, 240, 64, 16, 29943, 27 },
        { 64, 240, 64, 16, 29944, 27 },
        { 0, 176, 64, 16, 29887, 27 },
        { 64, 176, 64, 16, 29936, 27 },
        { 128, 176, 64, 16, 29937, 27 },
        { 192, 176, 64, 16, 29938, 27 },
        { 128, 208, 64, 16, 29939, 27 },
        { 192, 208, 64, 16, 29940, 27 },
        { 128, 224, 64, 16, 29941, 27 },
        { 192, 224, 64, 16, 29942, 27 }
    }
};

// DATA: MODE_SEL.BIN:0x80070418 size=0x8
RECT gModeSelEntryFont = {
704, 464, 8, 8
};

// DATA: MODE_SEL.BIN:0x80070420 size=0x8
RECT gModeSelEntryDigits = {
704, 472, 8, 8
};

// DATA: MODE_SEL.BIN:0x80070428 size=0x4
CVECTOR gModeSelEntryColor = {
128, 128, 128, 32
};

// DATA: MODE_SEL.BIN:0x8007042C size=0x2
unsigned char gModeSelEntryCLabel[2] = "C";

// DATA: MODE_SEL.BIN:0x80070430 size=0x2
unsigned char gModeSelEntryULabel[2] = "U";

// DATA: MODE_SEL.BIN:0x800704E0 size=0x2
short D_800704E0 = -1;

// DATA: MODE_SEL.BIN:0x800704E4 size=0x4
unsigned char * gModeSelSettingsNameTable = (unsigned char *)mode_alphabet;

// DATA: MODE_SEL.BIN:0x80071440 size=0x2
short gModeSelSequenceTimer = 0;

// DATA: MODE_SEL.BIN:0x80071444 size=0x2
short gModeSelPreviousSelection = 0;

// DATA: MODE_SEL.BIN:0x80071448 size=0x2
short gModeSelSequenceLength = 0;

// DATA: MODE_SEL.BIN:0x8007144C size=0x10
short gModeSelSequenceHistory[8] = {
0
};

// DATA: MODE_SEL.BIN:0x8007145C size=0x2
short gModeSelButtonSequenceStep = 0;

// DATA: MODE_SEL.BIN:0x80071460 size=0x2
short gModeSelButtonSequenceIndex = 0;

// DATA: MODE_SEL.BIN:0x80071464 size=0x2
short gModeSelButtonSequenceTimer = 0;

// DATA: MODE_SEL.BIN:0x80071468 size=0x2
short gModeSelAlternateSequenceTimer = 0;

// DATA: MODE_SEL.BIN:0x8007146C size=0x2
short gModeSelPreviousAlternateSelection = 0;

// DATA: MODE_SEL.BIN:0x80071470 size=0x2
short gModeSelAlternateSequenceLength = 0;

// DATA: MODE_SEL.BIN:0x80071474 size=0x10
short gModeSelAlternateSequenceHistory[8] = {
0
};

// DATA: MODE_SEL.BIN:0x80071484 size=0x2
short gModeSelModeResetCount = 0;

// DATA: MODE_SEL.BIN:0x80071488 size=0x8
GsOT_TAG *gModeSelOrderingTableTags[2] = {
0
};

// DATA: MODE_SEL.BIN:0x80071490 size=0x8
PACKET *gModeSelPacketBuffers[2] = {
0
};

// DATA: MODE_SEL.BIN:0x80071498 size=0x2
short gModeSelShowFrameStats = 0;

// DATA: MODE_SEL.BIN:0x8007149C size=0x2
short gModeSelButtonRepeatTimer = 0;

// DATA: MODE_SEL.BIN:0x800714A0 size=0x2
short gModeSelModeOptionEnabled = 0;

// DATA: MODE_SEL.BIN:0x800714A4 size=0x4
int gModeSelPressedButtons = 0;

// DATA: MODE_SEL.BIN:0x800714A8 size=0x4
int gModeSelRepeatedButtons = 0;

// DATA: MODE_SEL.BIN:0x800714AC size=0x4
int gModeSelPreviousButtons = 0;

// DATA: MODE_SEL.BIN:0x800714B0 size=0x4
int gModeSelModeFrameCounter = 0;

// DATA: MODE_SEL.BIN:0x800714B4 size=0x2
short gModeSelVSyncInterval = 0;

// DATA: MODE_SEL.BIN:0x800714B8 size=0x1
unsigned char gModeSelLocalSelection = 0;

// DATA: MODE_SEL.BIN:0x800714BC size=0x1
unsigned char gModeSelRemoteSelection = 0;

// DATA: MODE_SEL.BIN:0x800714C0 size=0x2
short D_800714C0 = 0;

// DATA: MODE_SEL.BIN:0x800714C4 size=0x2
short gModeSelTopItemSelection = 0;

// DATA: MODE_SEL.BIN:0x800714C8 size=0x2
short gModeSelTopItemFrame[1] = {
0
};

// DATA: MODE_SEL.BIN:0x800714CC size=0x2
short gModeSelTopItemTimer[1] = {
0
};

// DATA: MODE_SEL.BIN:0x800714D0 size=0x2
short gModeSelBottomItemSelection = 0;

// DATA: MODE_SEL.BIN:0x800714D4 size=0x2
short gModeSelBottomItemFrame[1] = {
0
};

// DATA: MODE_SEL.BIN:0x800714D8 size=0x2
short gModeSelBottomItemTimer[1] = {
0
};

// DATA: MODE_SEL.BIN:0x800714DC size=0x2
short D_800714DC = 0;

// DATA: MODE_SEL.BIN:0x800714E0 size=0x2
short D_800714E0 = 0;

// DATA: MODE_SEL.BIN:0x800714E4 size=0x2
short gModeSelMiddleItemSelection = 0;

// DATA: MODE_SEL.BIN:0x800714E8 size=0x2
short gModeSelMiddleItemFrame[1] = {
0
};

// DATA: MODE_SEL.BIN:0x800714EC size=0x2
short gModeSelMiddleItemPhase[1] = {
0
};

// DATA: MODE_SEL.BIN:0x800714F0 size=0x2
short gModeSelLeftItemSelection = 0;

// DATA: MODE_SEL.BIN:0x800714F4 size=0x2
short gModeSelLeftItemFrame = 0;

// DATA: MODE_SEL.BIN:0x800714F8 size=0x2
short gModeSelRightItemSelection = 0;

// DATA: MODE_SEL.BIN:0x800714FC size=0x2
short gModeSelRightItemFrame = 0;

// DATA: MODE_SEL.BIN:0x80071500 size=0x2
short gModeSelModeEffectFrame = 0;

// DATA: MODE_SEL.BIN:0x80071504 size=0x2
short gModeSelModeEffectTimer = 0;

// DATA: MODE_SEL.BIN:0x80071508 size=0x2
short gModeSelPreviousEffectMode = 0;

// DATA: MODE_SEL.BIN:0x8007150C size=0x4
POLY_FT4 *gModeSelModeQuad = 0;

// DATA: MODE_SEL.BIN:0x80071510 size=0x6C0
ModeResourceRow gModeSelModeTexturesA[6] = {
0
};

// DATA: MODE_SEL.BIN:0x80071BD0 size=0xC
short gModeSelModeTextureCountA[6] = {
0
};

// DATA: MODE_SEL.BIN:0x80071BE0 size=0x2
short D_80071BE0 = 0;

// DATA: MODE_SEL.BIN:0x80071BE4 size=0x2
short D_80071BE4 = 0;

// DATA: MODE_SEL.BIN:0x80071BE8 size=0x2
short D_80071BE8 = 0;

// DATA: MODE_SEL.BIN:0x80071BEC size=0x2
short D_80071BEC = 0;

// DATA: MODE_SEL.BIN:0x80071BF0 size=0x2
short gModeSelPromptBlinkTimer = 0;

// DATA: MODE_SEL.BIN:0x80071BF4 size=0x4
POLY_FT4 *gModeSelOptionsQuad = 0;

// DATA: MODE_SEL.BIN:0x80071BF8 size=0x4
int gModeSelMovieFramesRemaining = 0;

// DATA: MODE_SEL.BIN:0x80071BFC size=0x4
int gModeSelMovieFrameCount = 0;

// DATA: MODE_SEL.BIN:0x80071C00 size=0x38
EndingMovieState gModeSelMovieState = {
0
};

// DATA: MODE_SEL.BIN:0x80071C38 size=0x11000
DECDCTTAB gModeSelMovieVlcTable = {
0
};

// DATA: MODE_SEL.BIN:0x80082C38 size=0x4
int gModeSelMovieWidth = 0;

// DATA: MODE_SEL.BIN:0x80082C3C size=0x4
int gModeSelMovieHeight = 0;

// DATA: MODE_SEL.BIN:0x80082C40 size=0x1
unsigned char gModeSelSelectionLinkState = 0;

// DATA: MODE_SEL.BIN:0x80082C44 size=0x1
unsigned char gModeSelSelectionLinkCode = 0;

// DATA: MODE_SEL.BIN:0x80082C48 size=0x1A
CardGameSettings D_80082C48 = {
0
};

// DATA: MODE_SEL.BIN:0x80082C68 size=0xA
CardAudioSettings D_80082C68 = {
0
};

// DATA: MODE_SEL.BIN:0x80082C74 size=0x2
unsigned short gModeSelSecondButtons = 0;

// DATA: MODE_SEL.BIN:0x80082C78 size=0x2
unsigned short gModeSelSecondRepeatedButtons = 0;

// DATA: MODE_SEL.BIN:0x80082C7C size=0x2
unsigned short gModeSelSecondPressedButtons = 0;

// FUNCTION: MODE_SEL.BIN:0x8005B3C8
int ModeSelUpdateModeSelection(short selection)
{
    unsigned short result = selection;
    int current = (short)selection;
    unsigned short buttons;
    int sound;
    short handled;
    short item;

    if ((int)((unsigned int)selection << 16) < 0) {
        return current;
    }
    handled = 0;
    if (gModeSelFirstPressedButtons & 0x840) {
        switch (current) {
        case 0: result = selection | 0x10; break;
        case 1: result = selection | 0x10; break;
        case 3: result = selection | 0x10; break;
        default:
            result |= 0x8000;
            break;
        }
        if (result & 0x8000) {
            if ((result & 0x1F) == 0x10) {
                if (gGameState.settings.values[9] && (gModeSelFirstButtons & 4)) {
                    (*(volatile short *)&gGameState.options[4]) = 1;
                    gGameState.options[7] = 10;
                } else if (gGameState.settings.values[8] && (gModeSelFirstButtons & 8)) {
                    (*(short *)&(*(volatile unsigned short *)&gGameState.options[5])) = 1;
                } else {
                    goto confirm_extra;
                }
                sound = rand();
                PlaySampleOnVoices(0x20000, sound % 2 + 15);
                handled = 1;
            } else if (result & 0x30) {
                if ((short)(result & 0xF) == 3) {
                    if (gGameState.options[6]) {
                        handled = 1;
                        PlaySampleOnVoices(0x20000, 1);
                    }
                    if (gGameState.settings.values[8] && (gModeSelFirstButtons & 8)) {
                        (*(short *)&(*(volatile unsigned short *)&gGameState.options[5])) = 1;
                        if (!handled) {
                            handled = 1;
                            PlaySampleOnVoices(0x20000, rand() % 2 + 15);
                        }
                    }
                } else {
                    goto confirm_done;
                }
            }
        }
confirm_extra:
        item = result & 0xF;
        if (item == 3 && (result & 0x20) && gModeSelModeOptionEnabled) {
            PlaySample(6, 127);
            result &= 0x7FFF;
            handled = 1;
        }
confirm_done:
        if (!handled) {
            PlaySample(4, 127);
        }
    } else {
        buttons = gModeSelFirstPressedButtons;
        if (buttons & 0x30) {
            if (!(selection & 0xF0)) {
                result = selection | 0x4000;
            } else {
                result = selection & 0xF;
            }
            PlaySample(5, 127);
        } else if (buttons & 0x1000) {
            switch (current) {
            case 0: result = 4; break;
            case 1: result = 3; break;
            case 2: result = 1; break;
            case 3: result = 0; break;
            case 4:
            case 5: result = 2; break;
            }
            if (!(result & 0xF0)) {
                PlaySample(0, 127);
            }
        } else if (buttons & 0x4000) {
            switch (current) {
            case 0: result = 3; break;
            case 1: result = 2; break;
            case 2: result = 4; break;
            case 3: result = 1; break;
            case 4:
            case 5: result = 0; break;
            }
            if (!(result & 0xF0)) {
                PlaySample(0, 127);
            }
        } else if (!(selection & 0xF0)) {
            if (buttons & 0x8000) {
                if (current == 4) {
                    result = 5;
                } else if (current == 5) {
                    result = 4;
                } else {
                    goto done;
                }
                PlaySample(0, 127);
            } else if (buttons & 0x2000) {
                if (current == 4) {
                    result = 5;
                } else if (current == 5) {
                    result = 4;
                } else {
                    goto done;
                }
                PlaySample(0, 127);
            }
        } else {
            if (buttons & 0x8000) {
                if (selection & 0x10) {
                    result = (selection & 0xF) | 0x20;
                } else {
                    result = (selection & 0xF) | 0x10;
                }
                PlaySample(3, 127);
            }
            if ((gModeSelFirstPressedButtons & 0x2000) && (result & 0xF0)) {
                if (result & 0x10) {
                    result = (result & 0xF) | 0x20;
                } else {
                    result = (result & 0xF) | 0x10;
                }
                PlaySample(3, 127);
            }
        }
    }
done:
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005BF1C
void ModeSelApplyModeSelection(short selection, short option)
{
    switch (selection) {
    case 0:
        if (option == 1) {
            gGameState.mode = 0;
            gGameState.selection = 0;
        } else {
            gGameState.mode = 0;
        }
        break;
    case 1:
        if (option == 1) {
            gGameState.mode = 5;
            gGameState.selection = 10;
        } else {
            gGameState.mode = 6;
            gGameState.selection = 13;
        }
        break;
    case 2:
        gGameState.mode = 7;
        gGameState.selection = 14;
        break;
    case 3:
        if (option == 1) {
            gGameState.mode = 2;
        } else if (option == 2) {
            gGameState.mode = 3;
            (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].variant)) = 0;
            (*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board_option)) = 0;
            gGameState.players[1].variant = 1;
            (*(struct SelectionHalfwords *)&gGameState.players[1].board_option).low = 1;
        } else {
            gGameState.mode = 4;
        }
        gGameState.selection = 0;
        break;
    case 4:
        gGameState.selection = 15;
        gGameState.mode = 8;
        break;
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C078
unsigned char *ModeSelDrawModeBackground(GsOT *ordering_tables, unsigned char *packet)
{
    short page_x[4];
    short page_y[4];
    short texture_u[4];
    short texture_v[4];
    short clut_x[4];
    short clut_y[4];
    short screen_x[4];
    short screen_y[4];
    short width[4];
    short height[4];
    short texture_index;
    GsOT *ordering_table;
    SPRT *sprite;
    DR_TPAGE *page;
    short active;

    page_x[0] = 0x340;
    page_y[0] = 0;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1FF;
    texture_u[0] = 0x40;
    texture_v[0] = 0;
    screen_x[0] = -160;
    screen_y[0] = -120;
    width[0] = 160;
    height[0] = 240;
    page_x[1] = 0x380;
    page_y[1] = 0;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1FF;
    texture_u[1] = 0x60;
    texture_v[1] = 0;
    screen_x[1] = 0;
    screen_y[1] = -120;
    width[1] = 160;
    height[1] = 240;

    active = GsGetActiveBuff();
    texture_index = 0;
    ordering_table = (GsOT *)(active * sizeof(GsOT) + (unsigned int)ordering_tables);
    for (; texture_index < 2; texture_index++) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x7F;
        sprite->g0 = 0x7F;
        sprite->b0 = 0x7F;
        sprite->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        sprite->u0 = texture_u[texture_index];
        sprite->v0 = texture_v[texture_index];
        sprite->x0 = screen_x[texture_index];
        sprite->y0 = screen_y[texture_index];
        sprite->w = width[texture_index];
        sprite->h = height[texture_index];
        ((PrimitiveTag *)sprite)->address = ordering_table->org[15].p;
        ordering_table->org[15].p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
            (0xE1001000 | (GetTPage(1, 0, page_x[texture_index], page_y[texture_index]) & 0x27FF)) :
            (0xE1000400 | (GetTPage(1, 0, page_x[texture_index], page_y[texture_index]) & 0x09FF));
        ((PrimitiveTag *)page)->address = ordering_table->org[15].p;
        ordering_table->org[15].p = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005C308
unsigned char *ModeSelDrawModeSidePanels(GsOT *ordering_tables, unsigned char *packet)
{
    short page_x[4];
    short page_y[4];
    short texture_u[4];
    short texture_v[4];
    short clut_x[4];
    short clut_y[4];
    short screen_x[4];
    short screen_y[4];
    short width[4];
    short height[4];
    short texture_index;
    POLY_FT4 *quad;
    short active;

    page_x[0] = 0x3C0;
    page_y[0] = 0;
    clut_x[0] = 0x300;
    clut_y[0] = 0x1FE;
    texture_u[0] = 0;
    texture_v[0] = 0;
    screen_x[0] = -160;
    screen_y[0] = -120;
    width[0] = 120;
    height[0] = 240;
    page_x[1] = 0x340;
    page_y[1] = 0;
    clut_x[1] = 0x300;
    clut_y[1] = 0x1FF;
    texture_u[1] = 0;
    texture_v[1] = 0;
    screen_x[1] = -40;
    screen_y[1] = -120;
    width[1] = 200;
    height[1] = 240;

    active = GsGetActiveBuff();
    for (texture_index = 0; texture_index < 2; texture_index++) {
        quad = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)quad)->length = 9;
        quad->code = 0x2C;
        quad->r0 = 0x7F;
        quad->g0 = 0x7F;
        quad->b0 = 0x7F;
        quad->tpage = GetTPage(1, 0, page_x[texture_index], page_y[texture_index]);
        quad->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        quad->u0 = texture_u[texture_index];
        quad->v0 = texture_v[texture_index];
        quad->u1 = texture_u[texture_index] + width[texture_index] - 1;
        quad->v1 = texture_v[texture_index];
        quad->u2 = texture_u[texture_index];
        quad->v2 = texture_v[texture_index] + height[texture_index] - 1;
        quad->u3 = texture_u[texture_index] + width[texture_index] - 1;
        quad->v3 = texture_v[texture_index] + height[texture_index] - 1;
        quad->x0 = screen_x[texture_index];
        quad->y0 = screen_y[texture_index];
        quad->x1 = screen_x[texture_index] + width[texture_index];
        quad->y1 = screen_y[texture_index];
        quad->x2 = screen_x[texture_index];
        quad->y2 = screen_y[texture_index] + height[texture_index];
        quad->x3 = screen_x[texture_index] + width[texture_index];
        quad->y3 = screen_y[texture_index] + height[texture_index];
        ((PrimitiveTag *)quad)->address = ordering_tables[active].org[15].p;
        ordering_tables[active].org[15].p = (unsigned long)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005C5C0
void ModeSelInitializeModeGraphics(GsOT *ordering_tables)
{
    GsF_LIGHT lights[3];
    GsRVIEW2 camera_view;
    short buffer_index;
    short active;

    ConfigureDisplay(320, 240);
    GsSetProjection(512);
    camera_view.vpx = 0;
    camera_view.vpy = 0;
    camera_view.vpz = -1000;
    camera_view.vrx = 0;
    camera_view.vry = 0;
    camera_view.vrz = 0;
    camera_view.rz = 0;
    camera_view.super = 0;
    GsSetRefView2(&camera_view);
    for (buffer_index = 0; buffer_index < 2; buffer_index++) {
        gModeSelOrderingTableTags[buffer_index] = AllocateFromHeapStart(64);
        ordering_tables[buffer_index].length = 4;
        ordering_tables[buffer_index].point = 0;
        ordering_tables[buffer_index].offset = 0;
        ordering_tables[buffer_index].org = gModeSelOrderingTableTags[buffer_index];
        ordering_tables[buffer_index].tag = gModeSelOrderingTableTags[buffer_index] + 15;
    }
    buffer_index = 0;
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &ordering_tables[active]);
    gModeSelPacketBuffers[0] = AllocateFromHeapStart(24000);
    gModeSelPacketBuffers[1] = AllocateFromHeapStart(24000);
    GsSetWorkBase(gModeSelPacketBuffers[active]);
    gModeSelVSyncInterval = 2;
    gModeSelShowFrameStats = 0;
    GsSetLightMode(0);
    lights[0].vz = 1;
    lights[0].vx = 0;
    lights[0].vy = 0;
    lights[0].r = 127;
    lights[0].g = 127;
    lights[0].b = 127;
    for (; buffer_index < 3; buffer_index++) {
        GsSetFlatLight(buffer_index, &lights[buffer_index]);
    }
    GsSetAmbient(0x800, 0x800, 0x800);
    gModeSelPressedButtons = 0;
    gModeSelPreviousButtons = 0;
    gModeSelModeFrameCounter = 0;
    gModeSelSelectionState = 0;
    gModeSelFirstPressedButtons = 0;
    gModeSelFirstButtons = 0;
    gModeSelSecondPressedButtons = 0;
    gModeSelSecondButtons = 0;
    gModeSelFirstRepeatedButtons = 0;
    gModeSelSecondRepeatedButtons = 0;
}

// FUNCTION: MODE_SEL.BIN:0x8005C7D4
void ModeSelPresentModeFrame(GsOT *ordering_tables)
{
    int active;
    GsOT *ordering_table;

    active = GsGetActiveBuff();
    ModeSelReadModeInput();
    if (gModeSelShowFrameStats != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    VSync(gModeSelVSyncInterval);
    GsSwapDispBuff();
    ordering_table = &ordering_tables[(short)active];
    GsSortClear(0, 0, 0, ordering_table);
    GsDrawOt(ordering_table);
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &ordering_tables[(short)active]);
    GsSetWorkBase(gModeSelPacketBuffers[(short)active]);
    if (gModeSelRemoteSelection != 0xFF) {
        if (gSerialLinkState == -1) {
            gModeSelLocalSelection = 0xFF;
            ModeSelExchangeModeSelection(0, (short *)&gGameState,
                         (short *)&gGameState + 5, 0xFF);
            ResetSerialConnection();
        } else {
            ModeSelExchangeModeSelection(0, (short *)&gGameState,
                         (short *)&gGameState + 5, gModeSelLocalSelection);
            gModeSelRemoteSelection = ModeSelGetSelectionLinkState();
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C93C
void ModeSelReadModeInput(void)
{
    unsigned int buttons;
    unsigned int second;

    buttons = ReadController(0, 0);
    if (buttons == 0xFFFF0000) {
        buttons = 0;
    }
    second = ReadController(1, 0);
    if (second == 0xFFFF0000) {
        gModeSelModeOptionEnabled = -1;
    } else {
        gModeSelModeOptionEnabled = 0;
    }
    buttons += second << 16;
    gModeSelPressedButtons = (buttons ^ gModeSelPreviousButtons) & buttons;
    gModeSelRepeatedButtons = gModeSelPressedButtons;
    if (gModeSelButtonRepeatTimer > 8) {
        gModeSelRepeatedButtons = buttons;
    } else {
        gModeSelButtonRepeatTimer++;
    }
    if (gModeSelPreviousButtons != buttons) {
        gModeSelButtonRepeatTimer = 0;
    }
    gModeSelSecondButtons = buttons >> 16;
    gModeSelPreviousButtons = buttons;
    gModeSelFirstButtons = buttons;
    gModeSelFirstPressedButtons = gModeSelPressedButtons;
    gModeSelSecondPressedButtons = (unsigned int)gModeSelPressedButtons >> 16;
    gModeSelFirstRepeatedButtons = gModeSelRepeatedButtons;
    gModeSelSecondRepeatedButtons = (unsigned int)gModeSelRepeatedButtons >> 16;
}

// FUNCTION: MODE_SEL.BIN:0x8005CA78
int ModeSelAdvanceSelectionSequence(short selection)
{
    ModeSelectionSequence sequence = gModeSelModeSequence;
    unsigned short result = 0;
    short sequence_history_index;
    int sequence_history_index_2;

    if (selection == 3 && gModeSelSequenceLength < 6) {
        gModeSelSequenceLength = 0;
        gModeSelSequenceHistory[gModeSelSequenceLength] = selection;
        gModeSelSequenceLength++;
        gModeSelSequenceTimer = 0;
        gModeSelPreviousSelection = selection;
    } else {
        selection &= 0xF;
        if (gModeSelPreviousSelection != selection) {
            sequence_history_index_2 = gModeSelSequenceLength;
            gModeSelSequenceHistory[sequence_history_index_2] = selection;
            gModeSelSequenceLength++;
            if (gModeSelSequenceLength > 7) {
                gModeSelSequenceLength = 0;
            }
        }
        gModeSelPreviousSelection = selection;
    }
    gModeSelSequenceTimer++;
    if (gModeSelSequenceLength == 7) {
        for (sequence_history_index = 0; sequence_history_index < 7; sequence_history_index++) {
            if (gModeSelSequenceHistory[sequence_history_index] != sequence.entries[sequence_history_index]) {
                break;
            }
        }
        result = 0;
        if (sequence_history_index == 7) {
            result = gModeSelSequenceTimer;
        }
    }
    if (gModeSelSequenceTimer > 120) {
        result = 0;
        gModeSelSequenceLength = 0;
        gModeSelSequenceHistory[gModeSelSequenceLength] = selection;
        gModeSelSequenceLength++;
        gModeSelSequenceTimer = 0;
        gModeSelPreviousSelection = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005CC60
void ModeSelCheckButtonSequence(short reset)
{
    ModeButtonSequence sequence = gModeSelButtonSequence;
    unsigned short buttons;
    short *enabled;

    if (reset != 0) {
        gModeSelButtonSequenceStep = 0;
        gModeSelButtonSequenceIndex = 0;
        gModeSelButtonSequenceTimer = 0;
    }
    enabled = &gGameState.options[3];
    if (*enabled == 0) {
        buttons = gModeSelFirstPressedButtons;
        if (buttons != 0) {
            if (buttons & sequence.entries[gModeSelButtonSequenceStep][gModeSelButtonSequenceIndex]) {
                gModeSelButtonSequenceIndex++;
                gModeSelButtonSequenceTimer = 0;
                if (gModeSelButtonSequenceIndex == 3 || sequence.entries[gModeSelButtonSequenceStep][gModeSelButtonSequenceIndex] == 0) {
                    gModeSelButtonSequenceStep++;
                    gModeSelButtonSequenceIndex = 0;
                    PlaySampleOnVoices(0x20000, 1);
                    if (gModeSelButtonSequenceStep == 6) {
                        PlaySampleOnVoices(0x20000, 1);
                        *enabled = 1;
                    }
                }
            } else {
                gModeSelButtonSequenceIndex = 0;
            }
        }
        gModeSelButtonSequenceTimer++;
        if (gModeSelButtonSequenceTimer > 15) {
            gModeSelButtonSequenceIndex = 0;
            gModeSelButtonSequenceTimer = 0;
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005CE90
int ModeSelAdvanceAlternateSelectionSequence(short selection)
{
    ModeSelectionSequence sequence = gModeSelAlternateModeSequence;
    unsigned short result = 0;
    short alternate_sequence_history_index;
    int alternate_sequence_history_index_2;

    if (selection == 3 && gModeSelAlternateSequenceLength < 6) {
        gModeSelAlternateSequenceLength = 0;
        gModeSelAlternateSequenceHistory[gModeSelAlternateSequenceLength] = selection;
        gModeSelAlternateSequenceLength++;
        gModeSelAlternateSequenceTimer = 0;
        gModeSelPreviousAlternateSelection = selection;
    } else {
        selection &= 0xF;
        if (gModeSelPreviousAlternateSelection != selection) {
            alternate_sequence_history_index_2 = gModeSelAlternateSequenceLength;
            gModeSelAlternateSequenceHistory[alternate_sequence_history_index_2] = selection;
            gModeSelAlternateSequenceLength++;
            if (gModeSelAlternateSequenceLength > 7) {
                gModeSelAlternateSequenceLength = 0;
            }
        }
        gModeSelPreviousAlternateSelection = selection;
    }
    gModeSelAlternateSequenceTimer++;
    if (gModeSelAlternateSequenceLength == 7) {
        for (alternate_sequence_history_index = 0; alternate_sequence_history_index < 7; alternate_sequence_history_index++) {
            if (gModeSelAlternateSequenceHistory[alternate_sequence_history_index] != sequence.entries[alternate_sequence_history_index]) {
                break;
            }
        }
        result = 0;
        if (alternate_sequence_history_index == 7) {
            result = gModeSelAlternateSequenceTimer;
        }
    }
    if (gModeSelAlternateSequenceTimer > 120) {
        result = 0;
        gModeSelAlternateSequenceLength = 0;
        gModeSelAlternateSequenceHistory[gModeSelAlternateSequenceLength] = selection;
        gModeSelAlternateSequenceLength++;
        gModeSelAlternateSequenceTimer = 0;
        gModeSelPreviousAlternateSelection = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005D078
void ModeSelResetModeFlags(unsigned int selection)
{
    if ((selection & 0xF) == 3 && (selection & 0x30) != 0) {
        if (gModeSelFirstPressedButtons & 0x80) {
            gModeSelModeResetCount++;
        }
        if (gModeSelModeResetCount == 4) {
            gGameState.options[6] = 1;
            return;
        }
    } else {
        gModeSelModeResetCount = 0;
    }
    gGameState.options[6] = 0;
}

// FUNCTION: MODE_SEL.BIN:0x8005D0FC
void ModeSelLoadModeResources(int resource)
{
    gModeSelModeTexturesA[0].entries[0] = (int *)(resource + *(int *)(resource + 0x4) * 4);
    gModeSelModeTexturesA[0].entries[1] = (int *)(resource + *(int *)(resource + 0x8) * 4);
    gModeSelModeTexturesA[0].entries[2] = (int *)(resource + *(int *)(resource + 0xC) * 4);
    gModeSelModeTexturesA[0].entries[3] = (int *)(resource + *(int *)(resource + 0x10) * 4);
    gModeSelModeTexturesA[0].entries[4] = (int *)(resource + *(int *)(resource + 0x14) * 4);
    gModeSelModeTexturesA[0].entries[5] = (int *)(resource + *(int *)(resource + 0x18) * 4);
    gModeSelModeTexturesA[0].entries[6] = (int *)(resource + *(int *)(resource + 0x1C) * 4);
    gModeSelModeTexturesA[0].entries[7] = (int *)(resource + *(int *)(resource + 0x20) * 4);
    gModeSelModeTexturesA[0].entries[8] = (int *)(resource + *(int *)(resource + 0x24) * 4);
    gModeSelModeTexturesA[0].entries[9] = (int *)(resource + *(int *)(resource + 0x28) * 4);
    gModeSelModeTexturesA[0].entries[10] = (int *)(resource + *(int *)(resource + 0x2C) * 4);
    gModeSelModeTexturesA[0].entries[11] = (int *)(resource + *(int *)(resource + 0x30) * 4);
    gModeSelModeTexturesA[0].entries[12] = (int *)(resource + *(int *)(resource + 0x34) * 4);
    gModeSelModeTexturesA[0].entries[13] = (int *)(resource + *(int *)(resource + 0x38) * 4);
    gModeSelModeTexturesA[0].entries[14] = (int *)(resource + *(int *)(resource + 0x3C) * 4);
    gModeSelModeTexturesA[0].entries[15] = (int *)(resource + *(int *)(resource + 0x40) * 4);
    gModeSelModeTexturesA[0].entries[16] = (int *)(resource + *(int *)(resource + 0x44) * 4);
    gModeSelModeTexturesA[0].entries[17] = (int *)(resource + *(int *)(resource + 0x48) * 4);
    gModeSelModeTexturesA[0].entries[18] = (int *)(resource + *(int *)(resource + 0x4C) * 4);
    gModeSelModeTexturesA[0].entries[19] = (int *)(resource + *(int *)(resource + 0x50) * 4);
    gModeSelModeTexturesA[0].entries[20] = (int *)(resource + *(int *)(resource + 0x54) * 4);
    gModeSelModeTexturesA[0].entries[21] = (int *)(resource + *(int *)(resource + 0x58) * 4);
    gModeSelModeTexturesA[0].entries[22] = (int *)(resource + *(int *)(resource + 0x5C) * 4);
    gModeSelModeTexturesA[0].entries[23] = (int *)(resource + *(int *)(resource + 0x60) * 4);
    gModeSelModeTexturesA[0].entries[24] = (int *)(resource + *(int *)(resource + 0x64) * 4);
    gModeSelModeTexturesA[0].entries[25] = (int *)(resource + *(int *)(resource + 0x68) * 4);
    gModeSelModeTexturesA[0].entries[26] = (int *)(resource + *(int *)(resource + 0x6C) * 4);
    gModeSelModeTextureCountA[0] = 0x1b;
    gModeSelModeTexturesA[1].entries[0] = (int *)(resource + *(int *)(resource + 0x70) * 4);
    gModeSelModeTexturesA[1].entries[1] = (int *)(resource + *(int *)(resource + 0x74) * 4);
    gModeSelModeTexturesA[1].entries[2] = (int *)(resource + *(int *)(resource + 0x78) * 4);
    gModeSelModeTexturesA[1].entries[3] = (int *)(resource + *(int *)(resource + 0x7C) * 4);
    gModeSelModeTexturesA[1].entries[4] = (int *)(resource + *(int *)(resource + 0x80) * 4);
    gModeSelModeTexturesA[1].entries[5] = (int *)(resource + *(int *)(resource + 0x84) * 4);
    gModeSelModeTexturesA[1].entries[6] = (int *)(resource + *(int *)(resource + 0x88) * 4);
    gModeSelModeTexturesA[1].entries[7] = (int *)(resource + *(int *)(resource + 0x8C) * 4);
    gModeSelModeTexturesA[1].entries[8] = (int *)(resource + *(int *)(resource + 0x90) * 4);
    gModeSelModeTexturesA[1].entries[9] = (int *)(resource + *(int *)(resource + 0x94) * 4);
    gModeSelModeTexturesA[1].entries[10] = (int *)(resource + *(int *)(resource + 0x98) * 4);
    gModeSelModeTexturesA[1].entries[11] = (int *)(resource + *(int *)(resource + 0x9C) * 4);
    gModeSelModeTexturesA[1].entries[12] = (int *)(resource + *(int *)(resource + 0xA0) * 4);
    gModeSelModeTexturesA[1].entries[13] = (int *)(resource + *(int *)(resource + 0xA4) * 4);
    gModeSelModeTexturesA[1].entries[14] = (int *)(resource + *(int *)(resource + 0xA8) * 4);
    gModeSelModeTexturesA[1].entries[15] = (int *)(resource + *(int *)(resource + 0xAC) * 4);
    gModeSelModeTexturesA[1].entries[16] = (int *)(resource + *(int *)(resource + 0xB0) * 4);
    gModeSelModeTexturesA[1].entries[17] = (int *)(resource + *(int *)(resource + 0xB4) * 4);
    gModeSelModeTexturesA[1].entries[18] = (int *)(resource + *(int *)(resource + 0xB8) * 4);
    gModeSelModeTexturesA[1].entries[19] = (int *)(resource + *(int *)(resource + 0xBC) * 4);
    gModeSelModeTexturesA[1].entries[20] = (int *)(resource + *(int *)(resource + 0xC0) * 4);
    gModeSelModeTexturesA[1].entries[21] = (int *)(resource + *(int *)(resource + 0xC4) * 4);
    gModeSelModeTexturesA[1].entries[22] = (int *)(resource + *(int *)(resource + 0xC8) * 4);
    gModeSelModeTexturesA[1].entries[23] = (int *)(resource + *(int *)(resource + 0xCC) * 4);
    gModeSelModeTexturesA[1].entries[24] = (int *)(resource + *(int *)(resource + 0xD0) * 4);
    gModeSelModeTexturesA[1].entries[25] = (int *)(resource + *(int *)(resource + 0xD4) * 4);
    gModeSelModeTexturesA[1].entries[26] = (int *)(resource + *(int *)(resource + 0xD8) * 4);
    gModeSelModeTextureCountA[1] = 0x1b;
    gModeSelModeTexturesA[2].entries[0] = (int *)(resource + *(int *)(resource + 0x168) * 4);
    gModeSelModeTexturesA[2].entries[1] = (int *)(resource + *(int *)(resource + 0x16C) * 4);
    gModeSelModeTexturesA[2].entries[2] = (int *)(resource + *(int *)(resource + 0x170) * 4);
    gModeSelModeTexturesA[2].entries[3] = (int *)(resource + *(int *)(resource + 0x174) * 4);
    gModeSelModeTexturesA[2].entries[4] = (int *)(resource + *(int *)(resource + 0x178) * 4);
    gModeSelModeTexturesA[2].entries[5] = (int *)(resource + *(int *)(resource + 0x17C) * 4);
    gModeSelModeTexturesA[2].entries[6] = (int *)(resource + *(int *)(resource + 0x180) * 4);
    gModeSelModeTexturesA[2].entries[7] = (int *)(resource + *(int *)(resource + 0x184) * 4);
    gModeSelModeTexturesA[2].entries[8] = (int *)(resource + *(int *)(resource + 0x188) * 4);
    gModeSelModeTexturesA[2].entries[9] = (int *)(resource + *(int *)(resource + 0x18C) * 4);
    gModeSelModeTexturesA[2].entries[10] = (int *)(resource + *(int *)(resource + 0x190) * 4);
    gModeSelModeTexturesA[2].entries[11] = (int *)(resource + *(int *)(resource + 0x194) * 4);
    gModeSelModeTexturesA[2].entries[12] = (int *)(resource + *(int *)(resource + 0x198) * 4);
    gModeSelModeTexturesA[2].entries[13] = (int *)(resource + *(int *)(resource + 0x19C) * 4);
    gModeSelModeTexturesA[2].entries[14] = (int *)(resource + *(int *)(resource + 0x1A0) * 4);
    gModeSelModeTexturesA[2].entries[15] = (int *)(resource + *(int *)(resource + 0x1A4) * 4);
    gModeSelModeTexturesA[2].entries[16] = (int *)(resource + *(int *)(resource + 0x1A8) * 4);
    gModeSelModeTexturesA[2].entries[17] = (int *)(resource + *(int *)(resource + 0x1AC) * 4);
    gModeSelModeTexturesA[2].entries[18] = (int *)(resource + *(int *)(resource + 0x1B0) * 4);
    gModeSelModeTexturesA[2].entries[19] = (int *)(resource + *(int *)(resource + 0x1B4) * 4);
    gModeSelModeTexturesA[2].entries[20] = (int *)(resource + *(int *)(resource + 0x1B8) * 4);
    gModeSelModeTexturesA[2].entries[21] = (int *)(resource + *(int *)(resource + 0x1BC) * 4);
    gModeSelModeTexturesA[2].entries[22] = (int *)(resource + *(int *)(resource + 0x1C0) * 4);
    gModeSelModeTexturesA[2].entries[23] = (int *)(resource + *(int *)(resource + 0x1C4) * 4);
    gModeSelModeTexturesA[2].entries[24] = (int *)(resource + *(int *)(resource + 0x1C8) * 4);
    gModeSelModeTexturesA[2].entries[25] = (int *)(resource + *(int *)(resource + 0x1CC) * 4);
    gModeSelModeTexturesA[2].entries[26] = (int *)(resource + *(int *)(resource + 0x1D0) * 4);
    gModeSelModeTexturesA[2].entries[27] = (int *)(resource + *(int *)(resource + 0x1D4) * 4);
    gModeSelModeTexturesA[2].entries[28] = (int *)(resource + *(int *)(resource + 0x1D8) * 4);
    gModeSelModeTexturesA[2].entries[29] = (int *)(resource + *(int *)(resource + 0x1DC) * 4);
    gModeSelModeTexturesA[2].entries[30] = (int *)(resource + *(int *)(resource + 0x1E0) * 4);
    gModeSelModeTexturesA[2].entries[31] = (int *)(resource + *(int *)(resource + 0x1E4) * 4);
    gModeSelModeTexturesA[2].entries[32] = (int *)(resource + *(int *)(resource + 0x1E8) * 4);
    gModeSelModeTexturesA[2].entries[33] = (int *)(resource + *(int *)(resource + 0x1EC) * 4);
    gModeSelModeTexturesA[2].entries[34] = (int *)(resource + *(int *)(resource + 0x1F0) * 4);
    gModeSelModeTexturesA[2].entries[35] = (int *)(resource + *(int *)(resource + 0x1F4) * 4);
    gModeSelModeTexturesA[2].entries[36] = (int *)(resource + *(int *)(resource + 0x1F8) * 4);
    gModeSelModeTexturesA[2].entries[37] = (int *)(resource + *(int *)(resource + 0x1FC) * 4);
    gModeSelModeTexturesA[2].entries[38] = (int *)(resource + *(int *)(resource + 0x200) * 4);
    gModeSelModeTexturesA[2].entries[39] = (int *)(resource + *(int *)(resource + 0x204) * 4);
    gModeSelModeTexturesA[2].entries[40] = (int *)(resource + *(int *)(resource + 0x208) * 4);
    gModeSelModeTexturesA[2].entries[41] = (int *)(resource + *(int *)(resource + 0x20C) * 4);
    gModeSelModeTexturesA[2].entries[42] = (int *)(resource + *(int *)(resource + 0x210) * 4);
    gModeSelModeTexturesA[2].entries[43] = (int *)(resource + *(int *)(resource + 0x214) * 4);
    gModeSelModeTexturesA[2].entries[44] = (int *)(resource + *(int *)(resource + 0x218) * 4);
    gModeSelModeTexturesA[2].entries[45] = (int *)(resource + *(int *)(resource + 0x21C) * 4);
    gModeSelModeTexturesA[2].entries[46] = (int *)(resource + *(int *)(resource + 0x220) * 4);
    gModeSelModeTexturesA[2].entries[47] = (int *)(resource + *(int *)(resource + 0x224) * 4);
    gModeSelModeTexturesA[2].entries[48] = (int *)(resource + *(int *)(resource + 0x228) * 4);
    gModeSelModeTexturesA[2].entries[49] = (int *)(resource + *(int *)(resource + 0x22C) * 4);
    gModeSelModeTexturesA[2].entries[50] = (int *)(resource + *(int *)(resource + 0x230) * 4);
    gModeSelModeTexturesA[2].entries[51] = (int *)(resource + *(int *)(resource + 0x234) * 4);
    gModeSelModeTexturesA[2].entries[52] = (int *)(resource + *(int *)(resource + 0x238) * 4);
    gModeSelModeTexturesA[2].entries[53] = (int *)(resource + *(int *)(resource + 0x23C) * 4);
    gModeSelModeTexturesA[2].entries[54] = (int *)(resource + *(int *)(resource + 0x240) * 4);
    gModeSelModeTexturesA[2].entries[55] = (int *)(resource + *(int *)(resource + 0x244) * 4);
    gModeSelModeTexturesA[2].entries[56] = (int *)(resource + *(int *)(resource + 0x248) * 4);
    gModeSelModeTexturesA[2].entries[57] = (int *)(resource + *(int *)(resource + 0x24C) * 4);
    gModeSelModeTexturesA[2].entries[58] = (int *)(resource + *(int *)(resource + 0x250) * 4);
    gModeSelModeTexturesA[2].entries[59] = (int *)(resource + *(int *)(resource + 0x254) * 4);
    gModeSelModeTexturesA[2].entries[60] = (int *)(resource + *(int *)(resource + 0x258) * 4);
    gModeSelModeTexturesA[2].entries[61] = (int *)(resource + *(int *)(resource + 0x25C) * 4);
    gModeSelModeTexturesA[2].entries[62] = (int *)(resource + *(int *)(resource + 0x260) * 4);
    gModeSelModeTexturesA[2].entries[63] = (int *)(resource + *(int *)(resource + 0x264) * 4);
    gModeSelModeTexturesA[2].entries[64] = (int *)(resource + *(int *)(resource + 0x268) * 4);
    gModeSelModeTexturesA[2].entries[65] = (int *)(resource + *(int *)(resource + 0x26C) * 4);
    gModeSelModeTexturesA[2].entries[66] = (int *)(resource + *(int *)(resource + 0x270) * 4);
    gModeSelModeTexturesA[2].entries[67] = (int *)(resource + *(int *)(resource + 0x274) * 4);
    gModeSelModeTexturesA[2].entries[68] = (int *)(resource + *(int *)(resource + 0x278) * 4);
    gModeSelModeTexturesA[2].entries[69] = (int *)(resource + *(int *)(resource + 0x27C) * 4);
    gModeSelModeTexturesA[2].entries[70] = (int *)(resource + *(int *)(resource + 0x280) * 4);
    gModeSelModeTexturesA[2].entries[71] = (int *)(resource + *(int *)(resource + 0x284) * 4);
    gModeSelModeTextureCountA[2] = 0x48;
    gModeSelModeTexturesA[3].entries[0] = (int *)(resource + *(int *)(resource + 0xDC) * 4);
    gModeSelModeTexturesA[3].entries[1] = (int *)(resource + *(int *)(resource + 0xE0) * 4);
    gModeSelModeTexturesA[3].entries[2] = (int *)(resource + *(int *)(resource + 0xE4) * 4);
    gModeSelModeTexturesA[3].entries[3] = (int *)(resource + *(int *)(resource + 0xE8) * 4);
    gModeSelModeTexturesA[3].entries[4] = (int *)(resource + *(int *)(resource + 0xEC) * 4);
    gModeSelModeTexturesA[3].entries[5] = (int *)(resource + *(int *)(resource + 0xF0) * 4);
    gModeSelModeTexturesA[3].entries[6] = (int *)(resource + *(int *)(resource + 0xF4) * 4);
    gModeSelModeTexturesA[3].entries[7] = (int *)(resource + *(int *)(resource + 0xF8) * 4);
    gModeSelModeTexturesA[3].entries[8] = (int *)(resource + *(int *)(resource + 0xFC) * 4);
    gModeSelModeTexturesA[3].entries[9] = (int *)(resource + *(int *)(resource + 0x100) * 4);
    gModeSelModeTexturesA[3].entries[10] = (int *)(resource + *(int *)(resource + 0x104) * 4);
    gModeSelModeTexturesA[3].entries[11] = (int *)(resource + *(int *)(resource + 0x108) * 4);
    gModeSelModeTexturesA[3].entries[12] = (int *)(resource + *(int *)(resource + 0x10C) * 4);
    gModeSelModeTexturesA[3].entries[13] = (int *)(resource + *(int *)(resource + 0x110) * 4);
    gModeSelModeTexturesA[3].entries[14] = (int *)(resource + *(int *)(resource + 0x114) * 4);
    gModeSelModeTexturesA[3].entries[15] = (int *)(resource + *(int *)(resource + 0x118) * 4);
    gModeSelModeTexturesA[3].entries[16] = (int *)(resource + *(int *)(resource + 0x11C) * 4);
    gModeSelModeTexturesA[3].entries[17] = (int *)(resource + *(int *)(resource + 0x120) * 4);
    gModeSelModeTexturesA[3].entries[18] = (int *)(resource + *(int *)(resource + 0x124) * 4);
    gModeSelModeTexturesA[3].entries[19] = (int *)(resource + *(int *)(resource + 0x128) * 4);
    gModeSelModeTexturesA[3].entries[20] = (int *)(resource + *(int *)(resource + 0x12C) * 4);
    gModeSelModeTexturesA[3].entries[21] = (int *)(resource + *(int *)(resource + 0x130) * 4);
    gModeSelModeTexturesA[3].entries[22] = (int *)(resource + *(int *)(resource + 0x134) * 4);
    gModeSelModeTexturesA[3].entries[23] = (int *)(resource + *(int *)(resource + 0x138) * 4);
    gModeSelModeTexturesA[3].entries[24] = (int *)(resource + *(int *)(resource + 0x13C) * 4);
    gModeSelModeTexturesA[3].entries[25] = (int *)(resource + *(int *)(resource + 0x140) * 4);
    gModeSelModeTexturesA[3].entries[26] = (int *)(resource + *(int *)(resource + 0x144) * 4);
    gModeSelModeTexturesA[3].entries[27] = (int *)(resource + *(int *)(resource + 0x148) * 4);
    gModeSelModeTexturesA[3].entries[28] = (int *)(resource + *(int *)(resource + 0x14C) * 4);
    gModeSelModeTexturesA[3].entries[29] = (int *)(resource + *(int *)(resource + 0x150) * 4);
    gModeSelModeTexturesA[3].entries[30] = (int *)(resource + *(int *)(resource + 0x154) * 4);
    gModeSelModeTexturesA[3].entries[31] = (int *)(resource + *(int *)(resource + 0x158) * 4);
    gModeSelModeTexturesA[3].entries[32] = (int *)(resource + *(int *)(resource + 0x15C) * 4);
    gModeSelModeTexturesA[3].entries[33] = (int *)(resource + *(int *)(resource + 0x160) * 4);
    gModeSelModeTexturesA[3].entries[34] = (int *)(resource + *(int *)(resource + 0x164) * 4);
    gModeSelModeTextureCountA[3] = 0x23;
    gModeSelModeTexturesA[4].entries[0] = (int *)(resource + *(int *)(resource + 0x288) * 4);
    gModeSelModeTexturesA[4].entries[1] = (int *)(resource + *(int *)(resource + 0x28C) * 4);
    gModeSelModeTexturesA[4].entries[2] = (int *)(resource + *(int *)(resource + 0x290) * 4);
    gModeSelModeTexturesA[4].entries[3] = (int *)(resource + *(int *)(resource + 0x294) * 4);
    gModeSelModeTexturesA[4].entries[4] = (int *)(resource + *(int *)(resource + 0x298) * 4);
    gModeSelModeTexturesA[4].entries[5] = (int *)(resource + *(int *)(resource + 0x29C) * 4);
    gModeSelModeTexturesA[4].entries[6] = (int *)(resource + *(int *)(resource + 0x2A0) * 4);
    gModeSelModeTexturesA[4].entries[7] = (int *)(resource + *(int *)(resource + 0x2A4) * 4);
    gModeSelModeTexturesA[4].entries[8] = (int *)(resource + *(int *)(resource + 0x2A8) * 4);
    gModeSelModeTexturesA[4].entries[9] = (int *)(resource + *(int *)(resource + 0x2AC) * 4);
    gModeSelModeTexturesA[4].entries[10] = (int *)(resource + *(int *)(resource + 0x2B0) * 4);
    gModeSelModeTexturesA[4].entries[11] = (int *)(resource + *(int *)(resource + 0x2B4) * 4);
    gModeSelModeTexturesA[4].entries[12] = (int *)(resource + *(int *)(resource + 0x2B8) * 4);
    gModeSelModeTexturesA[4].entries[13] = (int *)(resource + *(int *)(resource + 0x2BC) * 4);
    gModeSelModeTexturesA[4].entries[14] = (int *)(resource + *(int *)(resource + 0x2C0) * 4);
    gModeSelModeTexturesA[4].entries[15] = (int *)(resource + *(int *)(resource + 0x2C4) * 4);
    gModeSelModeTexturesA[4].entries[16] = (int *)(resource + *(int *)(resource + 0x2C8) * 4);
    gModeSelModeTexturesA[4].entries[17] = (int *)(resource + *(int *)(resource + 0x2CC) * 4);
    gModeSelModeTexturesA[4].entries[18] = (int *)(resource + *(int *)(resource + 0x2D0) * 4);
    gModeSelModeTexturesA[4].entries[19] = (int *)(resource + *(int *)(resource + 0x2D4) * 4);
    gModeSelModeTexturesA[4].entries[20] = (int *)(resource + *(int *)(resource + 0x2D8) * 4);
    gModeSelModeTexturesA[4].entries[21] = (int *)(resource + *(int *)(resource + 0x2DC) * 4);
    gModeSelModeTexturesA[4].entries[22] = (int *)(resource + *(int *)(resource + 0x2E0) * 4);
    gModeSelModeTexturesA[4].entries[23] = (int *)(resource + *(int *)(resource + 0x2E4) * 4);
    gModeSelModeTexturesA[4].entries[24] = (int *)(resource + *(int *)(resource + 0x2E8) * 4);
    gModeSelModeTexturesA[4].entries[25] = (int *)(resource + *(int *)(resource + 0x2EC) * 4);
    gModeSelModeTexturesA[4].entries[26] = (int *)(resource + *(int *)(resource + 0x2F0) * 4);
    gModeSelModeTexturesA[4].entries[27] = (int *)(resource + *(int *)(resource + 0x2F4) * 4);
    gModeSelModeTexturesA[4].entries[28] = (int *)(resource + *(int *)(resource + 0x2F8) * 4);
    gModeSelModeTexturesA[4].entries[29] = (int *)(resource + *(int *)(resource + 0x2FC) * 4);
    gModeSelModeTexturesA[4].entries[30] = (int *)(resource + *(int *)(resource + 0x300) * 4);
    gModeSelModeTexturesA[4].entries[31] = (int *)(resource + *(int *)(resource + 0x304) * 4);
    gModeSelModeTexturesA[4].entries[32] = (int *)(resource + *(int *)(resource + 0x308) * 4);
    gModeSelModeTexturesA[4].entries[33] = (int *)(resource + *(int *)(resource + 0x30C) * 4);
    gModeSelModeTexturesA[4].entries[34] = (int *)(resource + *(int *)(resource + 0x310) * 4);
    gModeSelModeTexturesA[4].entries[35] = (int *)(resource + *(int *)(resource + 0x314) * 4);
    gModeSelModeTexturesA[4].entries[36] = (int *)(resource + *(int *)(resource + 0x318) * 4);
    gModeSelModeTexturesA[4].entries[37] = (int *)(resource + *(int *)(resource + 0x31C) * 4);
    gModeSelModeTexturesA[4].entries[38] = (int *)(resource + *(int *)(resource + 0x320) * 4);
    gModeSelModeTexturesA[4].entries[39] = (int *)(resource + *(int *)(resource + 0x324) * 4);
    gModeSelModeTexturesA[4].entries[40] = (int *)(resource + *(int *)(resource + 0x328) * 4);
    gModeSelModeTexturesA[4].entries[41] = (int *)(resource + *(int *)(resource + 0x32C) * 4);
    gModeSelModeTexturesA[4].entries[42] = (int *)(resource + *(int *)(resource + 0x330) * 4);
    gModeSelModeTexturesA[4].entries[43] = (int *)(resource + *(int *)(resource + 0x334) * 4);
    gModeSelModeTexturesA[4].entries[44] = (int *)(resource + *(int *)(resource + 0x338) * 4);
    gModeSelModeTexturesA[4].entries[45] = (int *)(resource + *(int *)(resource + 0x33C) * 4);
    gModeSelModeTexturesA[4].entries[46] = (int *)(resource + *(int *)(resource + 0x340) * 4);
    gModeSelModeTexturesA[4].entries[47] = (int *)(resource + *(int *)(resource + 0x344) * 4);
    gModeSelModeTexturesA[4].entries[48] = (int *)(resource + *(int *)(resource + 0x348) * 4);
    gModeSelModeTexturesA[4].entries[49] = (int *)(resource + *(int *)(resource + 0x34C) * 4);
    gModeSelModeTextureCountA[4] = 0x32;
    gModeSelModeTexturesA[5].entries[0] = (int *)(resource + *(int *)(resource + 0x350) * 4);
    gModeSelModeTexturesA[5].entries[1] = (int *)(resource + *(int *)(resource + 0x354) * 4);
    gModeSelModeTexturesA[5].entries[2] = (int *)(resource + *(int *)(resource + 0x358) * 4);
    gModeSelModeTextureCountA[5] = 3;
    ModeSelUploadModeTexture(gModeSelModeTexturesA[0].entries[0], 0, 0, 0, 0);
    return;
}

// FUNCTION: MODE_SEL.BIN:0x8005E7D4
unsigned char *ModeSelDrawModeMenu(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    int selected;

    packet = ModeSelDrawModeBackdrop(ordering_tables, packet, offset);
    selected = selection;
    packet = ModeSelDrawCenterModeItem(ordering_tables, packet, selected, offset);
    packet = ModeSelDrawLeftModeItem(ordering_tables, packet, selected, offset);
    return ModeSelDrawRightModeItem(ordering_tables, packet, selected, offset);
}

// FUNCTION: MODE_SEL.BIN:0x8005E85C
unsigned char *ModeSelDrawTopModeItem(GsOT *ordering_tables, unsigned char *packet, short selection)
{
    ModeSelectionSequence offsets = gModeSelModeItemOffsets;
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if (!(selection & 0xF)) {
        if (gModeSelTopItemSelection & 0xF) {
            gModeSelTopItemFrame[0] = 0;
        } else {
            gModeSelTopItemFrame[0] += 1;
        }
        {
            if (gModeSelTopItemFrame[0] > 6) {
                gModeSelTopItemFrame[0] = 6;
            }
        }
    } else {
        gModeSelTopItemFrame[0] = 0;
    }
    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(768, 449);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (!(selection & 0xF)) {
        gModeSelModeQuad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 0;
    gModeSelModeQuad->v0 = 0;
    gModeSelModeQuad->u1 = 151;
    gModeSelModeQuad->v1 = 0;
    gModeSelModeQuad->u2 = 0;
    gModeSelModeQuad->v2 = 23;
    gModeSelModeQuad->u3 = 151;
    gModeSelModeQuad->v3 = 23;
    {
        *(short *)&gModeSelModeQuad->x0 = -128 - offsets.entries[gModeSelTopItemFrame[0]];
        *(short *)&gModeSelModeQuad->y0 = -96 - offsets.entries[gModeSelTopItemFrame[0]];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[gModeSelTopItemFrame[0]] + (24);
        *(short *)&gModeSelModeQuad->y1 = -96 - offsets.entries[gModeSelTopItemFrame[0]];
        *(short *)&gModeSelModeQuad->x2 = -128 - offsets.entries[gModeSelTopItemFrame[0]];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[gModeSelTopItemFrame[0]] + (-72);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[gModeSelTopItemFrame[0]] + (24);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[gModeSelTopItemFrame[0]] + (-72);
    }
    if (!(selection & 0xF)) {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[10].p;
        ordering_tables[(short)active].org[10].p = (unsigned long)gModeSelModeQuad;
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[13].p;
        ordering_tables[(short)active].org[13].p = (unsigned long)gModeSelModeQuad;
    }
    if (gModeSelTopItemFrame[0] && (selection & 0xF0)) {
        if (selection != gModeSelTopItemSelection) {
            if (!(gModeSelTopItemSelection & 32) && (gModeSelTopItemSelection & 0xF0)) {
                gModeSelTopItemTimer[0] = 0;
                goto counter_cc_updated;
            } else {
                next = 7;
            }
        } else {
            next = gModeSelTopItemTimer[0] + 1;
        }
        gModeSelTopItemTimer[0] = next;
    counter_cc_updated:
        {
            if (gModeSelTopItemTimer[0] > 13) {
                if (selection & 16) {
                    gModeSelTopItemTimer[0] = 13;
                } else {
                    gModeSelTopItemTimer[0] = 0;
                }
            }
            if (gModeSelTopItemTimer[0] < 7) {
                gModeSelTopItemTimer[0] = 0;
            }
        }
    } else {
        gModeSelTopItemTimer[0] = 0;
    }
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(784, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (!(selection & 0xF)) {
        gModeSelModeQuad->code &= ~2;
        if (selection & 16) {
            gModeSelModeQuad->r0 = 0x7F;
            gModeSelModeQuad->g0 = 0x7F;
            gModeSelModeQuad->b0 = 0x7F;
        } else {
            gModeSelModeQuad->r0 = 0x3F;
            gModeSelModeQuad->g0 = 0x3F;
            gModeSelModeQuad->b0 = 0x3F;
        }
    } else {
        int shade_2 = selection & 0xF;
        if (shade_2 == 6) {
            shade_2 = 0x13;
        } else {
            shade_2 = 0x3F;
        }
        quad->r0 = shade_2;
        gModeSelModeQuad->g0 = shade_2;
        gModeSelModeQuad->b0 = shade_2;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 112;
    gModeSelModeQuad->v0 = 208;
    gModeSelModeQuad->u1 = 167;
    gModeSelModeQuad->v1 = 208;
    gModeSelModeQuad->u2 = 112;
    gModeSelModeQuad->v2 = 239;
    gModeSelModeQuad->u3 = 167;
    gModeSelModeQuad->v3 = 239;
    {
        *(short *)&gModeSelModeQuad->x0 = 32 - offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->y0 = -91 - offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)] + (88);
        *(short *)&gModeSelModeQuad->y1 = -91 - offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->x2 = 32 - offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)] + (-59);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)] + (88);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[(short)(gModeSelTopItemTimer[0] % 7)] + (-59);
    }
    if (!(selection & 0xF)) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[7].p;
                ordering_tables[(short)active].org[7].p = (unsigned long)gModeSelModeQuad;
            } else {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[8].p;
                ordering_tables[(short)active].org[8].p = (unsigned long)gModeSelModeQuad;
            }
        } else {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[11].p;
            ordering_tables[(short)active].org[11].p = (unsigned long)gModeSelModeQuad;
        }
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[12].p;
        ordering_tables[(short)active].org[12].p = (unsigned long)gModeSelModeQuad;
    }
    if (gModeSelTopItemFrame[0] && (selection & 0xF0)) {
        if (selection != gModeSelTopItemSelection) {
            if (!(gModeSelTopItemSelection & 16) && (gModeSelTopItemSelection & 0xF0)) {
                gModeSelTopItemPhase[0] = 0;
                goto counter_ce_updated;
            } else {
                next = 7;
            }
        } else {
            next = gModeSelTopItemPhase[0] + 1;
        }
        gModeSelTopItemPhase[0] = next;
    counter_ce_updated:
        {
            if (gModeSelTopItemPhase[0] > 13) {
                if (selection & 32) {
                    gModeSelTopItemPhase[0] = 13;
                } else {
                    gModeSelTopItemPhase[0] = 0;
                }
            }
            if (gModeSelTopItemPhase[0] < 7) {
                gModeSelTopItemPhase[0] = 0;
            }
        }
    } else {
        gModeSelTopItemPhase[0] = 0;
    }
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(800, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (!(selection & 0xF)) {
        gModeSelModeQuad->code &= ~2;
        if (selection & 32) {
            gModeSelModeQuad->r0 = 0x7F;
            gModeSelModeQuad->g0 = 0x7F;
            gModeSelModeQuad->b0 = 0x7F;
        } else {
            gModeSelModeQuad->r0 = 0x3F;
            gModeSelModeQuad->g0 = 0x3F;
            gModeSelModeQuad->b0 = 0x3F;
        }
    } else {
        int shade_3 = selection & 0xF;
        if (shade_3 == 6) {
            shade_3 = 0x13;
        } else {
            shade_3 = 0x3F;
        }
        quad->r0 = shade_3;
        gModeSelModeQuad->g0 = shade_3;
        gModeSelModeQuad->b0 = shade_3;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 48;
    gModeSelModeQuad->v0 = 112;
    gModeSelModeQuad->u1 = 103;
    gModeSelModeQuad->v1 = 112;
    gModeSelModeQuad->u2 = 48;
    gModeSelModeQuad->v2 = 143;
    gModeSelModeQuad->u3 = 103;
    gModeSelModeQuad->v3 = 143;
    {
        *(short *)&gModeSelModeQuad->x0 = 81 - offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->y0 = -91 - offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)] + (137);
        *(short *)&gModeSelModeQuad->y1 = -91 - offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->x2 = 81 - offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)] + (-59);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)] + (137);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[(short)(gModeSelTopItemPhase[0] % 7)] + (-59);
    }
    if (!(selection & 0xF)) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[7].p;
                ordering_tables[(short)active].org[7].p = (unsigned long)gModeSelModeQuad;
            } else {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[8].p;
                ordering_tables[(short)active].org[8].p = (unsigned long)gModeSelModeQuad;
            }
        } else {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[11].p;
            ordering_tables[(short)active].org[11].p = (unsigned long)gModeSelModeQuad;
        }
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[12].p;
        ordering_tables[(short)active].org[12].p = (unsigned long)gModeSelModeQuad;
    }
    gModeSelTopItemSelection = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005F9C0
unsigned char *ModeSelDrawBottomModeItem(GsOT *ordering_tables, unsigned char *packet, short selection)
{
    ModeSelectionSequence offsets = gModeSelModeItemOffsets;
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if ((selection & 0xF) == 1) {
        if ((gModeSelBottomItemSelection & 0xF) != 1) {
            gModeSelBottomItemFrame[0] = 0;
        } else {
            gModeSelBottomItemFrame[0] += 1;
        }
        {
            if (gModeSelBottomItemFrame[0] > 6) {
                gModeSelBottomItemFrame[0] = 6;
            }
        }
    } else {
        gModeSelBottomItemFrame[0] = 0;
    }
    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 576, 256);
    clut = GetClut(768, 450);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        gModeSelModeQuad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 0;
    gModeSelModeQuad->v0 = 96;
    gModeSelModeQuad->u1 = 87;
    gModeSelModeQuad->v1 = 96;
    gModeSelModeQuad->u2 = 0;
    gModeSelModeQuad->v2 = 119;
    gModeSelModeQuad->u3 = 87;
    gModeSelModeQuad->v3 = 119;
    {
        *(short *)&gModeSelModeQuad->x0 = -128 - offsets.entries[gModeSelBottomItemFrame[0]];
        *(short *)&gModeSelModeQuad->y0 = -36 - offsets.entries[gModeSelBottomItemFrame[0]];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[gModeSelBottomItemFrame[0]] + (-40);
        *(short *)&gModeSelModeQuad->y1 = -36 - offsets.entries[gModeSelBottomItemFrame[0]];
        *(short *)&gModeSelModeQuad->x2 = -128 - offsets.entries[gModeSelBottomItemFrame[0]];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[gModeSelBottomItemFrame[0]] + (-12);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[gModeSelBottomItemFrame[0]] + (-40);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[gModeSelBottomItemFrame[0]] + (-12);
    }
    if ((selection & 0xF) == 1) {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[10].p;
        ordering_tables[(short)active].org[10].p = (unsigned long)gModeSelModeQuad;
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[13].p;
        ordering_tables[(short)active].org[13].p = (unsigned long)gModeSelModeQuad;
    }
    if (gModeSelBottomItemFrame[0] && (selection & 0xF0)) {
        if (selection != gModeSelBottomItemSelection) {
            if (!(gModeSelBottomItemSelection & 32) && (gModeSelBottomItemSelection & 0xF0)) {
                gModeSelBottomItemTimer[0] = 0;
                goto counter_d8_updated;
            } else {
                next = 7;
            }
        } else {
            next = gModeSelBottomItemTimer[0] + 1;
        }
        gModeSelBottomItemTimer[0] = next;
    counter_d8_updated:
        {
            if (gModeSelBottomItemTimer[0] > 13) {
                if (selection & 16) {
                    gModeSelBottomItemTimer[0] = 13;
                } else {
                    gModeSelBottomItemTimer[0] = 0;
                }
            }
            if (gModeSelBottomItemTimer[0] < 7) {
                gModeSelBottomItemTimer[0] = 0;
            }
        }
    } else {
        gModeSelBottomItemTimer[0] = 0;
    }
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(832, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        gModeSelModeQuad->code &= ~2;
        {
            int shade_2;
            if (selection & 16) {
                shade_2 = 0x7F;
                gModeSelModeQuad->r0 = shade_2;
            } else {
                shade_2 = 0x3F;
                gModeSelModeQuad->r0 = shade_2;
            }
            gModeSelModeQuad->g0 = shade_2;
            gModeSelModeQuad->b0 = shade_2;
        }
    } else {
        int shade_3 = selection & 0xF;
        if (shade_3 == 6) {
            shade_3 = 0x13;
        } else {
            shade_3 = 0x3F;
        }
        quad->r0 = shade_3;
        gModeSelModeQuad->g0 = shade_3;
        gModeSelModeQuad->b0 = shade_3;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 184;
    gModeSelModeQuad->v0 = 144;
    gModeSelModeQuad->u1 = 255;
    gModeSelModeQuad->v1 = 144;
    gModeSelModeQuad->u2 = 184;
    gModeSelModeQuad->v2 = 167;
    gModeSelModeQuad->u3 = 255;
    gModeSelModeQuad->v3 = 167;
    {
        *(short *)&gModeSelModeQuad->x0 = -10 - offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->y0 = -31 - offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)] + (62);
        *(short *)&gModeSelModeQuad->y1 = -31 - offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->x2 = -10 - offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)] + (-7);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)] + (62);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[(short)(gModeSelBottomItemTimer[0] % 7)] + (-7);
    }
    if ((selection & 0xF) == 1) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[7].p;
                ordering_tables[(short)active].org[7].p = (unsigned long)gModeSelModeQuad;
            } else {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[8].p;
                ordering_tables[(short)active].org[8].p = (unsigned long)gModeSelModeQuad;
            }
        } else {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[11].p;
            ordering_tables[(short)active].org[11].p = (unsigned long)gModeSelModeQuad;
        }
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[12].p;
        ordering_tables[(short)active].org[12].p = (unsigned long)gModeSelModeQuad;
    }
    if (gModeSelBottomItemFrame[0] && (selection & 0xF0)) {
        if (selection != gModeSelBottomItemSelection) {
            if (!(gModeSelBottomItemSelection & 16) && (gModeSelBottomItemSelection & 0xF0)) {
                gModeSelBottomItemPhase[0] = 0;
                goto counter_da_updated;
            } else {
                next = 7;
            }
        } else {
            next = gModeSelBottomItemPhase[0] + 1;
        }
        gModeSelBottomItemPhase[0] = next;
    counter_da_updated:
        {
            if (gModeSelBottomItemPhase[0] > 13) {
                if (selection & 32) {
                    gModeSelBottomItemPhase[0] = 13;
                } else {
                    gModeSelBottomItemPhase[0] = 0;
                }
            }
            if (gModeSelBottomItemPhase[0] < 7) {
                gModeSelBottomItemPhase[0] = 0;
            }
        }
    } else {
        gModeSelBottomItemPhase[0] = 0;
    }
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(848, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        gModeSelModeQuad->code &= ~2;
        {
            int shade_4;
            if (selection & 32) {
                shade_4 = 0x7F;
                gModeSelModeQuad->r0 = shade_4;
            } else {
                shade_4 = 0x3F;
                gModeSelModeQuad->r0 = shade_4;
            }
            gModeSelModeQuad->g0 = shade_4;
            gModeSelModeQuad->b0 = shade_4;
        }
    } else {
        int shade_5 = selection & 0xF;
        if (shade_5 == 6) {
            shade_5 = 0x13;
        } else {
            shade_5 = 0x3F;
        }
        quad->r0 = shade_5;
        gModeSelModeQuad->g0 = shade_5;
        gModeSelModeQuad->b0 = shade_5;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 168;
    gModeSelModeQuad->v0 = 208;
    gModeSelModeQuad->u1 = 239;
    gModeSelModeQuad->v1 = 208;
    gModeSelModeQuad->u2 = 168;
    gModeSelModeQuad->v2 = 231;
    gModeSelModeQuad->u3 = 239;
    gModeSelModeQuad->v3 = 231;
    {
        *(short *)&gModeSelModeQuad->x0 = 68 - offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->y0 = -31 - offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)] + (140);
        *(short *)&gModeSelModeQuad->y1 = -31 - offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->x2 = 68 - offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)] + (-7);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)] + (140);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[(short)(gModeSelBottomItemPhase[0] % 7)] + (-7);
    }
    if ((selection & 0xF) == 1) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[7].p;
                ordering_tables[(short)active].org[7].p = (unsigned long)gModeSelModeQuad;
            } else {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[8].p;
                ordering_tables[(short)active].org[8].p = (unsigned long)gModeSelModeQuad;
            }
        } else {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[11].p;
            ordering_tables[(short)active].org[11].p = (unsigned long)gModeSelModeQuad;
        }
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[12].p;
        ordering_tables[(short)active].org[12].p = (unsigned long)gModeSelModeQuad;
    }
    gModeSelBottomItemSelection = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80060F38
unsigned char *ModeSelDrawMiddleModeItem(GsOT *ordering_tables, unsigned char *packet, short selection)
{
    ModeSelectionSequence offsets = gModeSelModeItemOffsets;
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if ((selection & 0xF) == 3) {
        if ((gModeSelMiddleItemSelection & 0xF) != 3) {
            gModeSelMiddleItemFrame[0] = 0;
        } else {
            gModeSelMiddleItemFrame[0] += 1;
        }
        {
            if (gModeSelMiddleItemFrame[0] > 6) {
                gModeSelMiddleItemFrame[0] = 6;
            }
        }
    } else {
        gModeSelMiddleItemFrame[0] = 0;
    }
    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(768, 451);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        gModeSelModeQuad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 0;
    gModeSelModeQuad->v0 = 0;
    gModeSelModeQuad->u1 = 127;
    gModeSelModeQuad->v1 = 0;
    gModeSelModeQuad->u2 = 0;
    gModeSelModeQuad->v2 = 23;
    gModeSelModeQuad->u3 = 127;
    gModeSelModeQuad->v3 = 23;
    {
        *(short *)&gModeSelModeQuad->x0 = -128 - offsets.entries[gModeSelMiddleItemFrame[0]];
        *(short *)&gModeSelModeQuad->y0 = -66 - offsets.entries[gModeSelMiddleItemFrame[0]];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[gModeSelMiddleItemFrame[0]] + (0);
        *(short *)&gModeSelModeQuad->y1 = -66 - offsets.entries[gModeSelMiddleItemFrame[0]];
        *(short *)&gModeSelModeQuad->x2 = -128 - offsets.entries[gModeSelMiddleItemFrame[0]];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[gModeSelMiddleItemFrame[0]] + (-42);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[gModeSelMiddleItemFrame[0]] + (0);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[gModeSelMiddleItemFrame[0]] + (-42);
    }
    if ((selection & 0xF) == 3) {
        if (gModeSelMiddleItemFrame[0] != 6) {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[6].p;
            ordering_tables[(short)active].org[6].p = (unsigned long)gModeSelModeQuad;
        } else {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[10].p;
            ordering_tables[(short)active].org[10].p = (unsigned long)gModeSelModeQuad;
        }
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[13].p;
        ordering_tables[(short)active].org[13].p = (unsigned long)gModeSelModeQuad;
    }
    if (gModeSelMiddleItemFrame[0] && (selection & 0xF0)) {
        if (selection != gModeSelMiddleItemSelection) {
            if (!(gModeSelMiddleItemSelection & 32) && (gModeSelMiddleItemSelection & 0xF0)) {
                gModeSelMiddleItemTimer[0] = 0;
                goto counter_ea_updated;
            } else {
                next = 7;
            }
        } else {
            next = gModeSelMiddleItemTimer[0] + 1;
        }
        gModeSelMiddleItemTimer[0] = next;
    counter_ea_updated:
        {
            if (gModeSelMiddleItemTimer[0] > 13) {
                if (selection & 16) {
                    gModeSelMiddleItemTimer[0] = 13;
                } else {
                    gModeSelMiddleItemTimer[0] = 0;
                }
            }
            if (gModeSelMiddleItemTimer[0] < 7) {
                gModeSelMiddleItemTimer[0] = 0;
            }
        }
    } else {
        gModeSelMiddleItemTimer[0] = 0;
    }
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 576, 256);
    clut = GetClut(896, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        gModeSelModeQuad->code &= ~2;
        {
            int shade_2;
            if (selection & 16) {
                shade_2 = 0x7F;
                gModeSelModeQuad->r0 = shade_2;
            } else {
                shade_2 = 0x3F;
                gModeSelModeQuad->r0 = shade_2;
            }
            gModeSelModeQuad->g0 = shade_2;
            gModeSelModeQuad->b0 = shade_2;
        }
    } else {
        int shade_3 = selection & 0xF;
        if (shade_3 == 6) {
            shade_3 = 0x13;
        } else {
            shade_3 = 0x3F;
        }
        quad->r0 = shade_3;
        gModeSelModeQuad->g0 = shade_3;
        gModeSelModeQuad->b0 = shade_3;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 208;
    gModeSelModeQuad->v0 = 48;
    gModeSelModeQuad->u1 = 231;
    gModeSelModeQuad->v1 = 48;
    gModeSelModeQuad->u2 = 208;
    gModeSelModeQuad->v2 = 65;
    gModeSelModeQuad->u3 = 231;
    gModeSelModeQuad->v3 = 65;
    {
        *(short *)&gModeSelModeQuad->x0 = 33 - offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->y0 = -61 - offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)] + (57);
        *(short *)&gModeSelModeQuad->y1 = -61 - offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->x2 = 33 - offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)] + (-43);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)] + (57);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[(short)(gModeSelMiddleItemTimer[0] % 7)] + (-43);
    }
    if ((selection & 0xF) == 3) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[6].p;
                ordering_tables[(short)active].org[6].p = (unsigned long)gModeSelModeQuad;
            } else {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[8].p;
                ordering_tables[(short)active].org[8].p = (unsigned long)gModeSelModeQuad;
            }
        } else {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[11].p;
            ordering_tables[(short)active].org[11].p = (unsigned long)gModeSelModeQuad;
        }
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[12].p;
        ordering_tables[(short)active].org[12].p = (unsigned long)gModeSelModeQuad;
    }
    if (gModeSelMiddleItemFrame[0] && (selection & 0xF0)) {
        if (selection != gModeSelMiddleItemSelection) {
            if (!(gModeSelMiddleItemSelection & 16) && (gModeSelMiddleItemSelection & 0xF0)) {
                gModeSelMiddleItemPhase[0] = 0;
                goto counter_ec_updated;
            } else {
                next = 7;
            }
        } else {
            next = gModeSelMiddleItemPhase[0] + 1;
        }
        gModeSelMiddleItemPhase[0] = next;
    counter_ec_updated:
        {
            if (gModeSelMiddleItemPhase[0] > 13) {
                if (selection & 32) {
                    gModeSelMiddleItemPhase[0] = 13;
                } else {
                    gModeSelMiddleItemPhase[0] = 0;
                }
            }
            if (gModeSelMiddleItemPhase[0] < 7) {
                gModeSelMiddleItemPhase[0] = 0;
            }
        }
    } else {
        gModeSelMiddleItemPhase[0] = 0;
    }
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(912, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        gModeSelModeQuad->code &= ~2;
        {
            int shade_4;
            if (selection & 32) {
                shade_4 = 0x7F;
                gModeSelModeQuad->r0 = shade_4;
            } else {
                shade_4 = 0x3F;
                gModeSelModeQuad->r0 = shade_4;
            }
            gModeSelModeQuad->g0 = shade_4;
            gModeSelModeQuad->b0 = shade_4;
        }
    } else {
        int shade_5 = selection & 0xF;
        if (shade_5 == 6) {
            shade_5 = 0x13;
        } else {
            shade_5 = 0x3F;
        }
        quad->r0 = shade_5;
        gModeSelModeQuad->g0 = shade_5;
        gModeSelModeQuad->b0 = shade_5;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 0;
    gModeSelModeQuad->v0 = 112;
    gModeSelModeQuad->u1 = 23;
    gModeSelModeQuad->v1 = 112;
    gModeSelModeQuad->u2 = 0;
    gModeSelModeQuad->v2 = 129;
    gModeSelModeQuad->u3 = 23;
    gModeSelModeQuad->v3 = 129;
    {
        *(short *)&gModeSelModeQuad->x0 = 59 - offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->y0 = -61 - offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->x1 = offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)] + (83);
        *(short *)&gModeSelModeQuad->y1 = -61 - offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->x2 = 59 - offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)];
        *(short *)&gModeSelModeQuad->y2 = offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)] + (-43);
        *(short *)&gModeSelModeQuad->x3 = offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)] + (83);
        *(short *)&gModeSelModeQuad->y3 = offsets.entries[(short)(gModeSelMiddleItemPhase[0] % 7)] + (-43);
    }
    if ((selection & 0xF) == 3) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[6].p;
                ordering_tables[(short)active].org[6].p = (unsigned long)gModeSelModeQuad;
            } else {
                ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[8].p;
                ordering_tables[(short)active].org[8].p = (unsigned long)gModeSelModeQuad;
            }
        } else {
            ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[11].p;
            ordering_tables[(short)active].org[11].p = (unsigned long)gModeSelModeQuad;
        }
    } else {
        ((PrimitiveTag *)gModeSelModeQuad)->address = ordering_tables[(short)active].org[12].p;
        ordering_tables[(short)active].org[12].p = (unsigned long)gModeSelModeQuad;
    }
    gModeSelMiddleItemSelection = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062544
unsigned char *ModeSelDrawLeftModeItem(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    ModeSelectionSequence offsets = gModeSelModeItemOffsets;
    unsigned short screen_x, screen_y;
    int active;
    unsigned short clut;
    int shade;
    POLY_FT4 *quad;

    if (offset) {
        screen_x = offset[0];
        screen_y = offset[1];
    } else {
        screen_x = 0;
        screen_y = 0;
    }
    if (selection == 4) {
        if (gModeSelLeftItemSelection != 4) {
            gModeSelLeftItemFrame = 0;
        } else {
            gModeSelLeftItemFrame += 1;
        }
        {
            if (gModeSelLeftItemFrame > 6) {
                gModeSelLeftItemFrame = 6;
            }
        }
    } else {
        gModeSelLeftItemFrame = 0;
    }
    gModeSelLeftItemSelection = selection;
    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(960, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (selection == 4) {
        quad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 0;
    gModeSelModeQuad->v0 = 184;
    gModeSelModeQuad->u1 = 80;
    gModeSelModeQuad->v1 = 184;
    gModeSelModeQuad->u2 = 0;
    gModeSelModeQuad->v2 = 248;
    gModeSelModeQuad->u3 = 80;
    gModeSelModeQuad->v3 = 248;
    {
        POLY_FT4 *primitive = gModeSelModeQuad;
        gModeSelModeQuad = (POLY_FT4 *)packet;
        primitive->x0 = screen_x - 143;
        primitive->y0 = screen_y + 25;
        primitive->x1 = screen_x - 63;
        primitive->y1 = screen_y + 25;
        primitive->x2 = screen_x - 143;
        primitive->y2 = screen_y + 89;
        primitive->x3 = screen_x - 63;
        primitive->y3 = screen_y + 89;
        ((PrimitiveTag *)primitive)->address = ordering_tables[(short)active].org[8].p;
        ordering_tables[(short)active].org[8].p = (unsigned long)primitive;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(976, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (selection == 4) {
        quad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 80;
    gModeSelModeQuad->v0 = 184;
    gModeSelModeQuad->u1 = 159;
    gModeSelModeQuad->v1 = 184;
    gModeSelModeQuad->u2 = 80;
    gModeSelModeQuad->v2 = 247;
    gModeSelModeQuad->u3 = 159;
    gModeSelModeQuad->v3 = 247;
    {
        POLY_FT4 *primitive_2 = gModeSelModeQuad;
        int right = screen_x - 63;
        int bottom = screen_y + 87;
        *(short *)&primitive_2->x0 = (screen_x - 143) - offsets.entries[gModeSelLeftItemFrame];
        *(short *)&primitive_2->y0 = (screen_y + 23) - offsets.entries[gModeSelLeftItemFrame];
        *(short *)&primitive_2->x1 = offsets.entries[gModeSelLeftItemFrame] + right;
        *(short *)&primitive_2->y1 = (screen_y + 23) - offsets.entries[gModeSelLeftItemFrame];
        *(short *)&primitive_2->x2 = (screen_x - 143) - offsets.entries[gModeSelLeftItemFrame];
        *(short *)&primitive_2->y2 = offsets.entries[gModeSelLeftItemFrame] + bottom;
        *(short *)&primitive_2->x3 = offsets.entries[gModeSelLeftItemFrame] + right;
        *(short *)&primitive_2->y3 = offsets.entries[gModeSelLeftItemFrame] + bottom;
        ((PrimitiveTag *)primitive_2)->address = ordering_tables[(short)active].org[7].p;
        ordering_tables[(short)active].org[7].p = (unsigned long)primitive_2;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062B00
unsigned char *ModeSelDrawRightModeItem(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    ModeSelectionSequence offsets = gModeSelModeItemOffsets;
    unsigned short screen_x, screen_y;
    int active;
    unsigned short clut;
    int shade;
    POLY_FT4 *quad;

    if (offset) {
        screen_x = offset[0];
        screen_y = offset[1];
    } else {
        screen_x = 0;
        screen_y = 0;
    }
    if (selection == 5) {
        if (gModeSelRightItemSelection != 5) {
            gModeSelRightItemFrame = 0;
        } else {
            gModeSelRightItemFrame += 1;
        }
        {
            if (gModeSelRightItemFrame > 6) {
                gModeSelRightItemFrame = 6;
            }
        }
    } else {
        gModeSelRightItemFrame = 0;
    }
    gModeSelRightItemSelection = selection;
    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(928, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (selection == 5) {
        quad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 192;
    gModeSelModeQuad->v0 = 80;
    gModeSelModeQuad->u1 = 255;
    gModeSelModeQuad->v1 = 80;
    gModeSelModeQuad->u2 = 192;
    gModeSelModeQuad->v2 = 143;
    gModeSelModeQuad->u3 = 255;
    gModeSelModeQuad->v3 = 143;
    {
        POLY_FT4 *primitive = gModeSelModeQuad;
        gModeSelModeQuad = (POLY_FT4 *)packet;
        primitive->x0 = screen_x + 73;
        primitive->y0 = screen_y + 25;
        primitive->x1 = screen_x + 137;
        primitive->y1 = screen_y + 25;
        primitive->x2 = screen_x + 73;
        primitive->y2 = screen_y + 89;
        primitive->x3 = screen_x + 137;
        primitive->y3 = screen_y + 89;
        ((PrimitiveTag *)primitive)->address = ordering_tables[(short)active].org[8].p;
        ordering_tables[(short)active].org[8].p = (unsigned long)primitive;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(944, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (selection == 5) {
        quad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 104;
    gModeSelModeQuad->v0 = 112;
    gModeSelModeQuad->u1 = 167;
    gModeSelModeQuad->v1 = 112;
    gModeSelModeQuad->u2 = 104;
    gModeSelModeQuad->v2 = 143;
    gModeSelModeQuad->u3 = 167;
    gModeSelModeQuad->v3 = 143;
    {
        POLY_FT4 *primitive_2 = gModeSelModeQuad;
        int right = screen_x + 145;
        int bottom = screen_y + 65;
        *(short *)&primitive_2->x0 = (screen_x + 81) - offsets.entries[gModeSelRightItemFrame];
        *(short *)&primitive_2->y0 = (screen_y + 33) - offsets.entries[gModeSelRightItemFrame];
        *(short *)&primitive_2->x1 = offsets.entries[gModeSelRightItemFrame] + right;
        *(short *)&primitive_2->y1 = (screen_y + 33) - offsets.entries[gModeSelRightItemFrame];
        *(short *)&primitive_2->x2 = (screen_x + 81) - offsets.entries[gModeSelRightItemFrame];
        *(short *)&primitive_2->y2 = offsets.entries[gModeSelRightItemFrame] + bottom;
        *(short *)&primitive_2->x3 = offsets.entries[gModeSelRightItemFrame] + right;
        *(short *)&primitive_2->y3 = offsets.entries[gModeSelRightItemFrame] + bottom;
        ((PrimitiveTag *)primitive_2)->address = ordering_tables[(short)active].org[7].p;
        ordering_tables[(short)active].org[7].p = (unsigned long)primitive_2;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800630C0
unsigned char *ModeSelDrawModeBackdrop(GsOT *ordering_tables, unsigned char *packet, const short *offset)
{
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short width[4];
    short height[4];
    short screen_x[4];
    short screen_y[4];
    unsigned short x, y;
    short texture_index;
    short active;
    unsigned short clut;
    unsigned short state;
    POLY_FT4 *quad;

    if (offset) {
        x = offset[0];
        y = offset[1];
    } else {
        x = 0;
        y = 0;
    }
    page_x[0] = 640;
    page_y[0] = 256;
    clut_x[0] = 768;
    clut_y[0] = 453;
    texture_u[0] = 0;
    texture_v[0] = 144;
    width[0] = 128;
    height[0] = 112;
    screen_x[0] = -160;
    screen_y[0] = 8;
    page_x[1] = 512;
    page_y[1] = 256;
    clut_x[1] = 768;
    clut_y[1] = 454;
    texture_u[1] = 0;
    texture_v[1] = 96;
    width[1] = 128;
    height[1] = 112;
    screen_x[1] = -32;
    screen_y[1] = 8;
    page_x[2] = 640;
    page_y[2] = 256;
    clut_x[2] = 768;
    clut_y[2] = 455;
    texture_u[2] = 0;
    texture_v[2] = 0;
    width[2] = 64;
    height[2] = 112;
    screen_x[2] = 96;
    screen_y[2] = 8;
    active = GsGetActiveBuff();
    for (texture_index = 0; (short)texture_index < 3; texture_index++) {
        gModeSelModeQuad = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
        gModeSelModeQuad->code = 0x2C;
        gModeSelModeQuad->tpage = GetTPage(1, 0, page_x[texture_index], page_y[texture_index]);
        clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        gModeSelModeQuad->clut = clut;
        state = gModeSelSelectionState;
        if (state != 0) {
            gModeSelModeQuad->r0 = 0x13;
            gModeSelModeQuad->g0 = 0x13;
            gModeSelModeQuad->b0 = 0x13;
        } else {
            gModeSelModeQuad->r0 = 0x3F;
            gModeSelModeQuad->g0 = 0x3F;
            gModeSelModeQuad->b0 = 0x3F;
        }
        gModeSelModeQuad->u0 = texture_u[texture_index];
        gModeSelModeQuad->v0 = texture_v[texture_index];
        gModeSelModeQuad->u1 = (unsigned char)texture_u[texture_index] + (unsigned char)width[texture_index] - 1;
        gModeSelModeQuad->v1 = texture_v[texture_index];
        gModeSelModeQuad->u2 = texture_u[texture_index];
        gModeSelModeQuad->v2 = (unsigned char)texture_v[texture_index] + (unsigned char)height[texture_index] - 1;
        gModeSelModeQuad->u3 = (unsigned char)texture_u[texture_index] + (unsigned char)width[texture_index] - 1;
        gModeSelModeQuad->v3 = (unsigned char)texture_v[texture_index] + (unsigned char)height[texture_index] - 1;
        quad = gModeSelModeQuad;
        quad->x0 = screen_x[texture_index] + x;
        quad->y0 = screen_y[texture_index] + y;
        quad->x1 = width[texture_index] + (screen_x[texture_index] + x);
        quad->y1 = screen_y[texture_index] + y;
        quad->x2 = screen_x[texture_index] + x;
        quad->y2 = height[texture_index] + (screen_y[texture_index] + y);
        quad->x3 = width[texture_index] + (screen_x[texture_index] + x);
        quad->y3 = height[texture_index] + (screen_y[texture_index] + y);
        ((PrimitiveTag *)quad)->address = ordering_tables[(short)active].org[9].p;
        ordering_tables[(short)active].org[9].p = (unsigned long)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006348C
unsigned char *ModeSelDrawCenterModeItem(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    unsigned short screen_x, screen_y;
    int active;
    unsigned short clut;
    unsigned short state;
    POLY_FT4 *quad;

    if (offset) {
        screen_x = offset[0];
        screen_y = offset[1];
    } else {
        screen_x = 0;
        screen_y = 0;
    }
    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    if (selection == 7) {
        gModeSelModeQuad->code &= ~2;
    } else {
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->tpage = GetTPage(1, 3, 576, 256);
    clut = GetClut(768, 458);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    state = gModeSelSelectionState;
    if (state) {
        quad->r0 = 0x13;
        gModeSelModeQuad->g0 = 0x13;
        gModeSelModeQuad->b0 = 0x13;
    } else {
        quad->r0 = 0x3F;
        gModeSelModeQuad->g0 = 0x3F;
        gModeSelModeQuad->b0 = 0x3F;
    }
    gModeSelModeQuad->u0 = 24;
    gModeSelModeQuad->v0 = 0;
    gModeSelModeQuad->u1 = 104;
    gModeSelModeQuad->v1 = 0;
    gModeSelModeQuad->u2 = 24;
    gModeSelModeQuad->v2 = 80;
    gModeSelModeQuad->u3 = 104;
    gModeSelModeQuad->v3 = 80;
    {
        POLY_FT4 *primitive = gModeSelModeQuad;
        gModeSelModeQuad = (POLY_FT4 *)packet;
        primitive->x0 = screen_x - 26;
        primitive->y0 = screen_y + 17;
        primitive->x1 = screen_x + 54;
        primitive->y1 = screen_y + 17;
        primitive->x2 = screen_x - 26;
        primitive->y2 = screen_y + 97;
        primitive->x3 = screen_x + 54;
        primitive->y3 = screen_y + 97;
        ((PrimitiveTag *)primitive)->address = ordering_tables[(short)active].org[7].p;
        ordering_tables[(short)active].org[7].p = (unsigned long)primitive;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    if (selection == 7) {
        gModeSelModeQuad->code &= ~2;
    } else {
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(1008, 456);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    state = gModeSelSelectionState;
    if (state) {
        quad->r0 = 0x13;
        gModeSelModeQuad->g0 = 0x13;
        gModeSelModeQuad->b0 = 0x13;
    } else {
        quad->r0 = 0x3F;
        gModeSelModeQuad->g0 = 0x3F;
        gModeSelModeQuad->b0 = 0x3F;
    }
    gModeSelModeQuad->u0 = 64;
    gModeSelModeQuad->v0 = 208;
    gModeSelModeQuad->u1 = 111;
    gModeSelModeQuad->v1 = 208;
    gModeSelModeQuad->u2 = 64;
    gModeSelModeQuad->v2 = 255;
    gModeSelModeQuad->u3 = 111;
    gModeSelModeQuad->v3 = 255;
    {
        POLY_FT4 *primitive_2 = gModeSelModeQuad;
        primitive_2->x0 = screen_x - 73;
        primitive_2->y0 = screen_y + 36;
        primitive_2->x1 = screen_x - 25;
        primitive_2->y1 = screen_y + 36;
        primitive_2->x2 = screen_x - 73;
        primitive_2->y2 = screen_y + 84;
        primitive_2->x3 = screen_x - 25;
        primitive_2->y3 = screen_y + 84;
        ((PrimitiveTag *)primitive_2)->address = ordering_tables[(short)active].org[8].p;
        ordering_tables[(short)active].org[8].p = (unsigned long)primitive_2;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80063C58
unsigned char *ModeSelDrawModeEffects(GsOT *ordering_tables, unsigned char *packet, short selection)
{
    int mode = selection & 0xF;
    short index;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    if (gModeSelPreviousEffectMode != mode) {
        int *resource = ((ModeResourceRow *)gModeSelModeTexturesA[0].entries)[mode].entries[0];
        gModeSelModeEffectFrame = 0;
        gModeSelModeEffectTimer = 0;
        gModeSelPreviousEffectMode = selection & 0xF;
        ModeSelUploadModeTexture(resource, 0, 0, 0, 0);
    }
    gModeSelModeEffectFrame++;
    if (gModeSelModeEffectFrame > 2) {
        gModeSelModeEffectFrame = 0;
        gModeSelModeEffectTimer++;
        if (gModeSelModeEffectTimer >= (gModeSelModeTextureCountA)[mode]) {
            gModeSelModeEffectTimer = 0;
        }
        ModeSelUploadModeTexture(((ModeResourceRow *)gModeSelModeTexturesA[0].entries)[mode].entries[gModeSelModeEffectTimer], 0, 0, 0, 0);
    }
    if (rand() % 15 == 0) {
        packet = ModeSelDrawRandomModeEffect(ordering_tables, packet);
    }
    for (index = 0; index < 3; index++) {
        packet = ModeSelDrawIndexedModeEffect(ordering_tables, packet, index, (short)selection);
    }
    active = GsGetActiveBuff();
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x7F;
    sprite->g0 = 0x7F;
    sprite->b0 = 0x7F;
    sprite->clut = GetClut(768, 457);
    sprite->u0 = 128;
    sprite->v0 = 0;
    sprite->x0 = -28;
    sprite->y0 = 12;
    sprite->w = 80;
    sprite->h = 80;
    ((PrimitiveTag *)sprite)->address = ordering_tables[(short)active].org[15].p;
    ordering_tables[(short)active].org[15].p = (unsigned long)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        (0xE1001000 | (GetTPage(0, 0, 640, 256) & 0x27FF)) :
        (0xE1000400 | (GetTPage(0, 0, 640, 256) & 0x9FF));
    ((PrimitiveTag *)page)->address = ordering_tables[(short)active].org[15].p;
    ordering_tables[(short)active].org[15].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80063FC4
unsigned char *ModeSelDrawRandomModeEffect(GsOT *ordering_tables, unsigned char *packet)
{
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    ModeSelUploadModeTexture(gModeSelModeTexturesA[5].entries[rand() % 3], 0x2C0, 0x160, 0x340, 0x1CB);
    active = GsGetActiveBuff();
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x66;
    sprite->r0 = 0x7F;
    sprite->g0 = 0x7F;
    sprite->b0 = 0x7F;
    sprite->clut = GetClut(0x340, 0x1CB);
    sprite->u0 = 0;
    sprite->v0 = 0x60;
    sprite->x0 = -28;
    sprite->y0 = 12;
    sprite->w = 80;
    sprite->h = 80;
    ((PrimitiveTag *)sprite)->address = ordering_tables[(short)active].org[15].p;
    ordering_tables[(short)active].org[15].p = (unsigned long)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        (0xE1001000 | (GetTPage(0, 0, 0x2C0, 0x100) & 0x27FF)) :
        (0xE1000400 | (GetTPage(0, 0, 0x2C0, 0x100) & 0x9FF));
    ((PrimitiveTag *)page)->address = ordering_tables[(short)active].org[15].p;
    ordering_tables[(short)active].org[15].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800641F0
unsigned char *ModeSelDrawIndexedModeEffect(GsOT *ordering_tables, unsigned char *packet, short effect_index, short selection)
{
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short texture_u[4];
    short texture_v[4];
    short width[4];
    short height[4];
    short screen_x[4];
    short screen_y[4];
    unsigned short enabled;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    switch (effect_index) {
    case 0:
        if ((selection & 0xF) == 0) {
            enabled = gGameState.settings.values[9];
        } else {
            enabled = 0;
        }
        break;
    case 1:
        if ((selection & 0xF) == 0 || (selection & 0xF) == 3) {
            enabled = gGameState.settings.values[8];
        } else {
            enabled = 0;
        }
        break;
    default:
        enabled = 0;
        break;
    }
    page_x[0] = 704;
    page_y[0] = 256;
    clut_x[0] = 800;
    clut_y[0] = 459;
    texture_u[0] = 80;
    texture_v[0] = 96;
    screen_x[0] = -28;
    screen_y[0] = 26;
    width[0] = 80;
    height[0] = 24;
    page_x[1] = 704;
    page_y[1] = 256;
    clut_x[1] = 800;
    clut_y[1] = 459;
    texture_u[1] = 80;
    texture_v[1] = 120;
    screen_x[1] = -28;
    screen_y[1] = 43;
    width[1] = 80;
    height[1] = 24;
    page_x[2] = 704;
    page_y[2] = 256;
    clut_x[2] = 800;
    clut_y[2] = 459;
    texture_u[2] = 80;
    texture_v[2] = 144;
    screen_x[2] = -28;
    screen_y[2] = 60;
    width[2] = 80;
    height[2] = 24;
    if (enabled) {
        active = GsGetActiveBuff();
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x66;
        sprite->r0 = 0x7F;
        sprite->g0 = 0x7F;
        sprite->b0 = 0x7F;
        sprite->clut = GetClut(clut_x[effect_index], clut_y[effect_index]);
        sprite->u0 = texture_u[effect_index];
        sprite->v0 = texture_v[effect_index];
        sprite->x0 = screen_x[effect_index];
        sprite->y0 = screen_y[effect_index];
        sprite->w = width[effect_index];
        sprite->h = height[effect_index];
        ((PrimitiveTag *)sprite)->address = ordering_tables[(short)active].org[15].p;
        ordering_tables[(short)active].org[15].p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
            (0xE1001000 | (GetTPage(0, 0, page_x[effect_index], page_y[effect_index]) & 0x27FF)) :
            (0xE1000400 | (GetTPage(0, 0, page_x[effect_index], page_y[effect_index]) & 0x9FF));
        ((PrimitiveTag *)page)->address = ordering_tables[(short)active].org[15].p;
        ordering_tables[(short)active].org[15].p = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064504
void ModeSelUploadModeTexture(int *resource, short x, short y, short clut_x, short clut_y)
{
    RECT rectangle;

    resource++;

    if (*resource++ & 8) {
        resource++;
        rectangle.x = *resource;
        rectangle.y = ((short *)resource)[1];
        resource++;
        rectangle.w = *resource;
        rectangle.h = ((short *)resource)[1];
        resource++;
        if (clut_x != 0 || clut_y != 0) {
            rectangle.x = clut_x;
            rectangle.y = clut_y;
        }
        LoadImage(&rectangle, (u_long *)resource);
        resource += (rectangle.h * rectangle.w) / 2;
    }
    resource++;
    rectangle.x = *resource;
    rectangle.y = ((short *)resource)[1];
    resource++;
    rectangle.w = *resource;
    rectangle.h = ((short *)resource)[1];
    resource++;
    if (x != 0 || y != 0) {
        rectangle.x = x;
        rectangle.y = y;
    }
    if (rectangle.w > 0 && rectangle.h > 0) {
        LoadImage(&rectangle, (u_long *)resource);
    }
    DrawSync(0);
}

// FUNCTION: MODE_SEL.BIN:0x80064668
int ModeSelRunOptionsMenu(GsOT *ordering_tables)
{
    short selection = 0;
    short menu_result = 0;
    short music_changed = 0;
    short transition[4];
    CardGameSettings *settings = &gGameState.settings;

    gModeSelSelectionState = 1;
    transition[0] = 0;
    for (;;) {
        if (transition[0] != 0) {
update_transition:
            gPacketCursor = func_80067878(ordering_tables, gPacketCursor, transition);
        }
        gPacketCursor = ModeSelDrawOptionsMenu(ordering_tables, gPacketCursor, (short)selection);
        gPacketCursor = func_8006717C(ordering_tables, gPacketCursor, settings, 0);
        ModeSelPresentModeFrame(ordering_tables);
        if (transition[0] == -1) {
            break;
        }
        if (transition[0] != 0) {
            goto update_transition;
        }
        if (music_changed) {
            music_changed = 0;
            continue;
        }
        if ((gModeSelSecondPressedButtons & 0x100) && gGameState.settings.values[8]) {
            ModeSelPlaySelectedMovie(2);
            PlayCdAudioTrack(2, 2);
            music_changed = 1;
            continue;
        }
        if (menu_result != 0) {
            break;
        }
        selection = func_80065BD4((short)selection);
        if (selection & 0x4000) {
            if (gSavingEnabled == 0) {
                break;
            }
            transition[0] = 2;
            menu_result = 1;
        } else if (selection & 0x8000) {
            selection &= 0xF;
            switch ((short)selection) {
            case 0:
                ModeSelRunAudioOptions(ordering_tables);
                break;
            case 1:
                if (gSavingEnabled != 0) {
                    transition[0] = 2;
                }
                menu_result = 2;
                break;
            case 2:
                ModeSelRunRecordOptions(ordering_tables);
                break;
            case 3:
                ModeSelRunSettingsSelection(ordering_tables);
                break;
            case 4:
                if (gSavingEnabled != 0) {
                    transition[0] = 0;
                    DisableGameSaving();
                } else {
                    transition[0] = 1;
                }
                break;
            case 5:
                menu_result = 3;
                break;
            }
        }
    }
    gModeSelSelectionState = 0;
    return menu_result;
}

// FUNCTION: MODE_SEL.BIN:0x800648B4
PACKET *ModeSelDrawOptionsMenu(GsOT *ordering_tables, PACKET *packet, short selection)
{
    packet = ModeSelDrawOptionsFrame(ordering_tables, packet);
    packet = ModeSelDrawOptionLabels(ordering_tables, packet, selection);
    packet = ModeSelDrawAudioOptions(ordering_tables, packet, selection);
    packet = ModeSelDrawRightOptions(ordering_tables, packet, selection);
    packet = ModeSelDrawRecordOptions(ordering_tables, packet, selection);
    return ModeSelDrawRecordOptionMarker(ordering_tables, packet, selection);
}

// FUNCTION: MODE_SEL.BIN:0x80064940
PACKET *ModeSelDrawOptionsFrame(GsOT *ordering_tables, PACKET *packet)
{
    int active = GsGetActiveBuff();

    gModeSelOptionsQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
    gModeSelOptionsQuad->code = 0x2C;
    gModeSelOptionsQuad->tpage = GetTPage(0, 0, 576, 256);
    gModeSelOptionsQuad->clut = GetClut(896, 457);
    gModeSelOptionsQuad->r0 = 0x7F;
    gModeSelOptionsQuad->g0 = 0x7F;
    gModeSelOptionsQuad->b0 = 0x7F;
    gModeSelOptionsQuad->u0 = 0;
    gModeSelOptionsQuad->v0 = 160;
    gModeSelOptionsQuad->u1 = 88;
    gModeSelOptionsQuad->v1 = 160;
    gModeSelOptionsQuad->u2 = 0;
    gModeSelOptionsQuad->v2 = 184;
    gModeSelOptionsQuad->u3 = 88;
    gModeSelOptionsQuad->v3 = 184;
    gModeSelOptionsQuad->x0 = -144;
    gModeSelOptionsQuad->y0 = -104;
    gModeSelOptionsQuad->x1 = -56;
    gModeSelOptionsQuad->y1 = -104;
    gModeSelOptionsQuad->x2 = -144;
    gModeSelOptionsQuad->y2 = -80;
    gModeSelOptionsQuad->x3 = -56;
    gModeSelOptionsQuad->y3 = -80;
    ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064B04
PACKET *ModeSelDrawOptionLabels(GsOT *ordering_tables, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    gModeSelOptionsQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
    gModeSelOptionsQuad->code = 0x2C;
    gModeSelOptionsQuad->tpage = GetTPage(0, 0, 704, 256);
    gModeSelOptionsQuad->clut = GetClut(992, 457);
    current = (short)selection;
    if (current == 4 || current == 6) {
        gModeSelOptionsQuad->r0 = 127;
        gModeSelOptionsQuad->g0 = 127;
        gModeSelOptionsQuad->b0 = 127;
    } else {
        gModeSelOptionsQuad->r0 = 38;
        gModeSelOptionsQuad->g0 = 38;
        gModeSelOptionsQuad->b0 = 38;
    }
    gModeSelOptionsQuad->u0 = 0;
    gModeSelOptionsQuad->v0 = 72;
    gModeSelOptionsQuad->u1 = 104;
    gModeSelOptionsQuad->v1 = 72;
    gModeSelOptionsQuad->u2 = 0;
    gModeSelOptionsQuad->v2 = 96;
    gModeSelOptionsQuad->u3 = 104;
    gModeSelOptionsQuad->v3 = 96;
    if (selection == 6) {
        gModeSelOptionsQuad->x0 = -144;
        gModeSelOptionsQuad->y0 = -104;
        gModeSelOptionsQuad->x1 = -40;
        gModeSelOptionsQuad->y1 = -104;
        gModeSelOptionsQuad->x2 = -144;
        gModeSelOptionsQuad->y2 = -80;
        gModeSelOptionsQuad->x3 = -40;
        gModeSelOptionsQuad->y3 = -80;
    } else {
        gModeSelOptionsQuad->x0 = -128;
        gModeSelOptionsQuad->y0 = 40;
        gModeSelOptionsQuad->x1 = -24;
        gModeSelOptionsQuad->y1 = 40;
        gModeSelOptionsQuad->x2 = -128;
        gModeSelOptionsQuad->y2 = 64;
        gModeSelOptionsQuad->x3 = -24;
        gModeSelOptionsQuad->y3 = 64;
    }
    ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    if (selection == 4 || selection == 6) {
        if (gSavingEnabled != 0) {
            packet = ModeSelDrawOptionText(ordering_tables, packet, gModeSelOnLabel, 48, 188, 1);
            packet = ModeSelDrawOptionText(ordering_tables, packet, gModeSelOffLabel, 96, 188, 0);
        } else {
            packet = ModeSelDrawOptionText(ordering_tables, packet, gModeSelOnLabel, 48, 188, 0);
            packet = ModeSelDrawOptionText(ordering_tables, packet, gModeSelOffLabel, 96, 188, 1);
        }
    } else {
        packet = ModeSelDrawOptionText(ordering_tables, packet, gModeSelOnLabel, 48, 188, 0);
        packet = ModeSelDrawOptionText(ordering_tables, packet, gModeSelOffLabel, 96, 188, 0);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064E3C
PACKET *ModeSelDrawLowerOption(GsOT *ordering_tables, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();

    gModeSelOptionsQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
    gModeSelOptionsQuad->code = 0x2C;
    gModeSelOptionsQuad->tpage = GetTPage(0, 0, 640, 0);
    gModeSelOptionsQuad->clut = GetClut(832, 457);
    if (selection == 5 || selection == 6) {
        gModeSelOptionsQuad->r0 = 127;
        gModeSelOptionsQuad->g0 = 127;
        gModeSelOptionsQuad->b0 = 127;
    } else {
        gModeSelOptionsQuad->r0 = 63;
        gModeSelOptionsQuad->g0 = 63;
        gModeSelOptionsQuad->b0 = 63;
    }
    gModeSelOptionsQuad->u0 = 184;
    gModeSelOptionsQuad->v0 = 120;
    gModeSelOptionsQuad->u1 = 248;
    gModeSelOptionsQuad->v1 = 120;
    gModeSelOptionsQuad->u2 = 184;
    gModeSelOptionsQuad->v2 = 144;
    gModeSelOptionsQuad->u3 = 248;
    gModeSelOptionsQuad->v3 = 144;
    if (selection == 6) {
        gModeSelOptionsQuad->x0 = -144;
        gModeSelOptionsQuad->y0 = -104;
        gModeSelOptionsQuad->x1 = -80;
        gModeSelOptionsQuad->y1 = -104;
        gModeSelOptionsQuad->x2 = -144;
        gModeSelOptionsQuad->y2 = -80;
        gModeSelOptionsQuad->x3 = -80;
        gModeSelOptionsQuad->y3 = -80;
    } else {
        gModeSelOptionsQuad->x0 = 16;
        gModeSelOptionsQuad->y0 = 40;
        gModeSelOptionsQuad->x1 = 80;
        gModeSelOptionsQuad->y1 = 40;
        gModeSelOptionsQuad->x2 = 16;
        gModeSelOptionsQuad->y2 = 64;
        gModeSelOptionsQuad->x3 = 80;
        gModeSelOptionsQuad->y3 = 64;
    }
    ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065094
PACKET *ModeSelDrawAudioOptions(GsOT *ordering_tables, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    gModeSelOptionsQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
    gModeSelOptionsQuad->code = 0x2C;
    gModeSelOptionsQuad->tpage = GetTPage(0, 0, 640, 0);
    gModeSelOptionsQuad->clut = GetClut(800, 457);
    current = (short)selection;
    if (current == 0 || current == 6) {
        gModeSelOptionsQuad->r0 = 127;
        gModeSelOptionsQuad->g0 = 127;
        gModeSelOptionsQuad->b0 = 127;
    } else {
        gModeSelOptionsQuad->r0 = 38;
        gModeSelOptionsQuad->g0 = 38;
        gModeSelOptionsQuad->b0 = 38;
    }
    gModeSelOptionsQuad->u0 = 80;
    gModeSelOptionsQuad->v0 = 120;
    gModeSelOptionsQuad->u1 = 184;
    gModeSelOptionsQuad->v1 = 120;
    gModeSelOptionsQuad->u2 = 80;
    gModeSelOptionsQuad->v2 = 144;
    gModeSelOptionsQuad->u3 = 184;
    gModeSelOptionsQuad->v3 = 144;
    if (selection == 6) {
        gModeSelOptionsQuad->x0 = -144;
        gModeSelOptionsQuad->y0 = -104;
        gModeSelOptionsQuad->x1 = -40;
        gModeSelOptionsQuad->y1 = -104;
        gModeSelOptionsQuad->x2 = -144;
        gModeSelOptionsQuad->y2 = -80;
        gModeSelOptionsQuad->x3 = -40;
        gModeSelOptionsQuad->y3 = -80;
    } else {
        gModeSelOptionsQuad->x0 = -128;
        gModeSelOptionsQuad->y0 = -60;
        gModeSelOptionsQuad->x1 = -24;
        gModeSelOptionsQuad->y1 = -60;
        gModeSelOptionsQuad->x2 = -128;
        gModeSelOptionsQuad->y2 = -36;
        gModeSelOptionsQuad->x3 = -24;
        gModeSelOptionsQuad->y3 = -36;
    }
    ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800652E0
PACKET *ModeSelDrawRightOptions(GsOT *ordering_tables, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    gModeSelOptionsQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
    gModeSelOptionsQuad->code = 0x2C;
    gModeSelOptionsQuad->tpage = GetTPage(0, 0, 640, 0);
    gModeSelOptionsQuad->clut = GetClut(848, 457);
    current = (short)selection;
    if (current == 1 || current == 6) {
        gModeSelOptionsQuad->r0 = 127;
        gModeSelOptionsQuad->g0 = 127;
        gModeSelOptionsQuad->b0 = 127;
    } else {
        gModeSelOptionsQuad->r0 = 38;
        gModeSelOptionsQuad->g0 = 38;
        gModeSelOptionsQuad->b0 = 38;
    }
    gModeSelOptionsQuad->u0 = 80;
    gModeSelOptionsQuad->v0 = 96;
    gModeSelOptionsQuad->u1 = 184;
    gModeSelOptionsQuad->v1 = 96;
    gModeSelOptionsQuad->u2 = 80;
    gModeSelOptionsQuad->v2 = 120;
    gModeSelOptionsQuad->u3 = 184;
    gModeSelOptionsQuad->v3 = 120;
    if (selection == 6) {
        gModeSelOptionsQuad->x0 = -144;
        gModeSelOptionsQuad->y0 = -104;
        gModeSelOptionsQuad->x1 = -40;
        gModeSelOptionsQuad->y1 = -104;
        gModeSelOptionsQuad->x2 = -144;
        gModeSelOptionsQuad->y2 = -80;
        gModeSelOptionsQuad->x3 = -40;
        gModeSelOptionsQuad->y3 = -80;
    } else {
        gModeSelOptionsQuad->x0 = 16;
        gModeSelOptionsQuad->y0 = -60;
        gModeSelOptionsQuad->x1 = 120;
        gModeSelOptionsQuad->y1 = -60;
        gModeSelOptionsQuad->x2 = 16;
        gModeSelOptionsQuad->y2 = -36;
        gModeSelOptionsQuad->x3 = 120;
        gModeSelOptionsQuad->y3 = -36;
    }
    ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065530
PACKET *ModeSelDrawRecordOptions(GsOT *ordering_tables, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    gModeSelOptionsQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
    gModeSelOptionsQuad->code = 0x2C;
    gModeSelOptionsQuad->tpage = GetTPage(0, 0, 640, 0);
    gModeSelOptionsQuad->clut = GetClut(816, 457);
    current = (short)selection;
    if (current == 2 || current == 6) {
        gModeSelOptionsQuad->r0 = 127;
        gModeSelOptionsQuad->g0 = 127;
        gModeSelOptionsQuad->b0 = 127;
    } else {
        gModeSelOptionsQuad->r0 = 38;
        gModeSelOptionsQuad->g0 = 38;
        gModeSelOptionsQuad->b0 = 38;
    }
    gModeSelOptionsQuad->u0 = 184;
    gModeSelOptionsQuad->v0 = 96;
    gModeSelOptionsQuad->u1 = 255;
    gModeSelOptionsQuad->v1 = 96;
    gModeSelOptionsQuad->u2 = 184;
    gModeSelOptionsQuad->v2 = 119;
    gModeSelOptionsQuad->u3 = 255;
    gModeSelOptionsQuad->v3 = 119;
    if (selection == 6) {
        gModeSelOptionsQuad->x0 = -144;
        gModeSelOptionsQuad->y0 = -104;
        gModeSelOptionsQuad->x1 = -72;
        gModeSelOptionsQuad->y1 = -104;
        gModeSelOptionsQuad->x2 = -144;
        gModeSelOptionsQuad->y2 = -80;
        gModeSelOptionsQuad->x3 = -72;
        gModeSelOptionsQuad->y3 = -80;
    } else {
        gModeSelOptionsQuad->x0 = -128;
        gModeSelOptionsQuad->y0 = -10;
        gModeSelOptionsQuad->x1 = -56;
        gModeSelOptionsQuad->y1 = -10;
        gModeSelOptionsQuad->x2 = -128;
        gModeSelOptionsQuad->y2 = 14;
        gModeSelOptionsQuad->x3 = -56;
        gModeSelOptionsQuad->y3 = 14;
    }
    ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065780
PACKET *ModeSelDrawRecordOptionMarker(GsOT *ordering_tables, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();

    gModeSelOptionsQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
    gModeSelOptionsQuad->code = 0x2C;
    gModeSelOptionsQuad->tpage = GetTPage(0, 0, 640, 0);
    gModeSelOptionsQuad->clut = GetClut(880, 457);
    if (selection == 3) {
        gModeSelOptionsQuad->r0 = 127;
        gModeSelOptionsQuad->g0 = 127;
        gModeSelOptionsQuad->b0 = 127;
    } else {
        gModeSelOptionsQuad->r0 = 38;
        gModeSelOptionsQuad->g0 = 38;
        gModeSelOptionsQuad->b0 = 38;
    }
    gModeSelOptionsQuad->u0 = 88;
    gModeSelOptionsQuad->v0 = 160;
    gModeSelOptionsQuad->u1 = 184;
    gModeSelOptionsQuad->v1 = 160;
    gModeSelOptionsQuad->u2 = 88;
    gModeSelOptionsQuad->v2 = 184;
    gModeSelOptionsQuad->u3 = 184;
    gModeSelOptionsQuad->v3 = 184;
    gModeSelOptionsQuad->x0 = 16;
    gModeSelOptionsQuad->y0 = -10;
    gModeSelOptionsQuad->x1 = 112;
    gModeSelOptionsQuad->y1 = -10;
    gModeSelOptionsQuad->x2 = 16;
    gModeSelOptionsQuad->y2 = 14;
    gModeSelOptionsQuad->x3 = 112;
    gModeSelOptionsQuad->y3 = 14;
    ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065978
PACKET *ModeSelDrawOptionText(GsOT *ordering_tables, PACKET *packet, const char *text, short screen_x, short screen_y, unsigned short style)
{
    int active = GsGetActiveBuff();
    short length = strlen(text);
    short character_index;
    short glyph;
    short top;
    POLY_FT4 *quad;
    GsOT *ordering_table;

    character_index = 0;
    if (length > 0) {
        top = screen_y - 120;
        do {
            glyph = (unsigned char)text[character_index] - '0';
            if (glyph >= 0) {
                quad = (POLY_FT4 *)packet;
                packet += sizeof(POLY_FT4);
                ((PrimitiveTag *)quad)->length = 9;
                quad->code = 0x2C;
                quad->tpage = GetTPage(0, 0, 512, 0);
                quad->clut = GetClut(784, 463);
                if (style) {
                    quad->r0 = 127;
                    quad->g0 = 127;
                    quad->b0 = 127;
                } else {
                    quad->r0 = 38;
                    quad->g0 = 38;
                    quad->b0 = 38;
                }
                quad->u0 = (short)(glyph % 16) * 16;
                quad->v0 = (glyph / 16) * 16;
                quad->u1 = (short)(glyph % 16) * 16 + 15;
                quad->v1 = (glyph / 16) * 16;
                quad->u2 = (short)(glyph % 16) * 16;
                quad->v2 = (glyph / 16) * 16 + 15;
                quad->u3 = (short)(glyph % 16) * 16 + 15;
                quad->v3 = (glyph / 16) * 16 + 15;
                quad->x0 = screen_x + (short)(character_index * 16 - 160);
                quad->y0 = top;
                quad->x1 = screen_x + (short)(character_index * 16 - 160) + 16;
                quad->y1 = top;
                quad->x2 = screen_x + (short)(character_index * 16 - 160);
                quad->y2 = screen_y - 104;
                quad->x3 = screen_x + (short)(character_index * 16 - 160) + 16;
                quad->y3 = screen_y - 104;
                ordering_table = (GsOT *)((short)active * 20 + (int)ordering_tables);
                ((PrimitiveTag *)quad)->address = ordering_table->org[1].p;
                *(unsigned int *)&ordering_table->org[1] =
                    (*(unsigned int *)&ordering_table->org[1] & 0xFF000000) |
                    ((unsigned int)quad & 0xFFFFFF);
            }
            character_index++;
        } while (character_index < length);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065D70
void ModeSelRunAudioOptions(GsOT *ordering_tables)
{
    short volumes[4];
    short selection = 0;
    short was_adjusting = 0;
    short adjusting;
    unsigned short buttons;

    volumes[0] = gCardAudioSettings.saved_cd_volume;
    volumes[1] = gCardAudioSettings.effect_volume;
    volumes[2] = gCardAudioSettings.music_volume;
    for (;;) {
        gPacketCursor = ModeSelDrawAudioOptions(ordering_tables, gPacketCursor, 6);
        gPacketCursor = ModeSelDrawAudioSelection(ordering_tables, gPacketCursor, (short)selection);
        gPacketCursor = ModeSelDrawVolumeValues(ordering_tables, gPacketCursor, volumes, (short)selection);
        gPacketCursor = ModeSelDrawOptionCaption(ordering_tables, gPacketCursor, gModeSelExitLabel, 156, 192);
        gPacketCursor = ModeSelDrawButtonIcon(ordering_tables, gPacketCursor, 132, 190, 64);
        ModeSelPresentModeFrame(ordering_tables);
        SetAudioMix(volumes[2], volumes[1], volumes[0]);
        adjusting = (gModeSelFirstButtons & 0xA000) != 0;
        if (!adjusting && was_adjusting) {
            switch ((short)selection) {
            case 1:
                PlaySampleOnVoices(0x20000, 1);
                break;
            case 2:
                PlaySample(4, 127);
                break;
            }
        }
        was_adjusting = adjusting;
        buttons = gModeSelFirstPressedButtons;
        if (buttons & 0x40) {
            PlaySample(4, 127);
            return;
        }
        if (gModeSelFirstRepeatedButtons & 0x2000) {
            if (++volumes[selection] > 255) {
                volumes[selection] = 255;
            }
        } else if (gModeSelFirstRepeatedButtons & 0x8000) {
            if (--volumes[selection] < 0) {
                volumes[selection] = 0;
            }
        } else if (buttons & 0x1000) {
            if (--selection < 0) {
                selection = 0;
            } else {
                PlaySample(0, 127);
            }
        } else if (buttons & 0x4000) {
            if (++selection >= 3) {
                selection = 2;
            } else {
                PlaySample(0, 127);
            }
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x80066018
void ModeSelRunRecordOptions(GsOT *ordering_tables)
{
    short suppress_input = 0;
    short selection = 0;
    unsigned short buttons;

    for (;;) {
        gPacketCursor = ModeSelDrawRecordOptions(ordering_tables, gPacketCursor, 6);
        gPacketCursor = ModeSelDrawRecordChoices(ordering_tables, gPacketCursor, (short)selection);
        ModeSelPresentModeFrame(ordering_tables);
        if (suppress_input) {
            suppress_input = 0;
            continue;
        }
        buttons = gModeSelFirstPressedButtons;
        if (buttons & 0x40) {
            PlaySample(4, 127);
            switch ((short)selection) {
            case 0:
                ModeSelRunRecordBrowser(0, 0, 0, 0);
                break;
            case 1:
                ModeSelShowRecordPage(-1, 0);
                break;
            case 2:
                ModeSelRunRecordSelection(10, -1);
                break;
            case 3:
                ModeSelShowHalfpipeRecords(-1);
                break;
            }
            PlaySample(5, 127);
            suppress_input = 1;
            continue;
        }
        if (buttons & 0x30) {
            PlaySample(5, 127);
            return;
        }
        if (buttons & 0x1000) {
            if (--selection < 0) {
                selection = 0;
            } else {
                PlaySample(0, 127);
            }
        }
        if (gModeSelFirstPressedButtons & 0x4000) {
            if (++selection >= 4) {
                selection = 3;
            } else {
                PlaySample(0, 127);
            }
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x80066208
void ModeSelRunSettingsSelection(GsOT *ordering_tables)
{
    unsigned char name[8];
    short indices[4];
    short selection = 1;
    short name_index;
    short settings_name_table_index;

    if (*(unsigned char *)&gGameState.settings == 0) {
        for (name_index = 0; name_index < 4; name_index++) {
            name[name_index] = '?';
            indices[name_index] = 46;
        }
    } else {
        for (name_index = 0; name_index < 4; name_index++) {
            name[name_index] = ((unsigned char *)&gGameState.settings)[name_index];
            if (name[name_index] == '@') {
                name[name_index] = '?';
            }
            for (settings_name_table_index = 0; settings_name_table_index < 48; settings_name_table_index++) {
                if (name[name_index] == gModeSelSettingsNameTable[settings_name_table_index]) {
                    indices[name_index] = settings_name_table_index;
                    break;
                }
            }
        }
    }
    for (;;) {
        gPacketCursor = ModeSelDrawOptionsMenu(ordering_tables, gPacketCursor, 5);
        gPacketCursor = func_8006717C(ordering_tables, gPacketCursor, (CardGameSettings *)name, selection);
        ModeSelPresentModeFrame(ordering_tables);
        if (gModeSelFirstPressedButtons & 0x40) {
            PlaySample(4, 127);
            if (++selection > 4) {
                for (name_index = 0; name_index < 4; name_index++) {
                    if (name[name_index] != '?') break;
                }
                if (name_index == 4) {
                    for (name_index = 0; name_index < 4; name_index++) {
                        ((unsigned char *)&gGameState.settings)[name_index] = 0;
                    }
                } else {
                    for (name_index = 0; name_index < 4; name_index++) {
                        if (name[name_index] == '?') name[name_index] = '@';
                        ((unsigned char *)&gGameState.settings)[name_index] = name[name_index];
                    }
                }
                return;
            }
        }
        if (gModeSelFirstRepeatedButtons & 0x8000) {
            PlaySample(1, 127);
            if (--indices[selection - 1] < 0) indices[selection - 1] = 46;
        }
        if (gModeSelFirstRepeatedButtons & 0x2000) {
            PlaySample(1, 127);
            if (++indices[selection - 1] > 46) indices[selection - 1] = 0;
        }
        if (gModeSelFirstPressedButtons & 0x30) {
            PlaySample(5, 127);
            if (--selection <= 0) return;
        }
        for (name_index = 0; name_index < 4; name_index++) {
            name[name_index] = gModeSelSettingsNameTable[indices[name_index]];
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x800665D0
PACKET *ModeSelDrawAudioSelection(GsOT *ordering_tables, PACKET *packet, short selection)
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
    int active;
    short texture_index;

    page_x[0] = 640;
    page_y[0] = 256;
    clut_x[0] = 992;
    clut_y[0] = 456;
    texture_u[0] = 208;
    texture_v[0] = 16;
    x[0] = -128;
    y[0] = -60;
    width[0] = 32;
    height[0] = 16;
    page_x[1] = 640;
    page_y[1] = 256;
    clut_x[1] = 992;
    clut_y[1] = 456;
    texture_u[1] = 208;
    texture_v[1] = 0;
    x[1] = -128;
    y[1] = -30;
    width[1] = 48;
    height[1] = 16;
    page_x[2] = 640;
    page_y[2] = 256;
    clut_x[2] = 992;
    clut_y[2] = 456;
    texture_u[2] = 208;
    texture_v[2] = 32;
    x[2] = -128;
    y[2] = 0;
    width[2] = 32;
    height[2] = 16;
    active = GsGetActiveBuff();
    for (texture_index = 0; texture_index < 3; texture_index++) {
        gModeSelOptionsQuad = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
        gModeSelOptionsQuad->code = 0x2C;
        gModeSelOptionsQuad->tpage = GetTPage(0, 0, page_x[texture_index], page_y[texture_index]);
        gModeSelOptionsQuad->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        gModeSelOptionsQuad->u0 = texture_u[texture_index];
        gModeSelOptionsQuad->v0 = texture_v[texture_index];
        gModeSelOptionsQuad->u1 = texture_u[texture_index] + width[texture_index] - 1;
        gModeSelOptionsQuad->v1 = texture_v[texture_index];
        gModeSelOptionsQuad->u2 = texture_u[texture_index];
        gModeSelOptionsQuad->v2 = texture_v[texture_index] + height[texture_index] - 1;
        gModeSelOptionsQuad->u3 = texture_u[texture_index] + width[texture_index] - 1;
        gModeSelOptionsQuad->v3 = texture_v[texture_index] + height[texture_index] - 1;
        gModeSelOptionsQuad->x0 = x[texture_index];
        gModeSelOptionsQuad->y0 = y[texture_index];
        gModeSelOptionsQuad->x1 = x[texture_index] + width[texture_index];
        gModeSelOptionsQuad->y1 = y[texture_index];
        gModeSelOptionsQuad->x2 = x[texture_index];
        gModeSelOptionsQuad->y2 = y[texture_index] + height[texture_index];
        gModeSelOptionsQuad->x3 = x[texture_index] + width[texture_index];
        gModeSelOptionsQuad->y3 = y[texture_index] + height[texture_index];
        if (texture_index == selection) {
            gModeSelOptionsQuad->r0 = 127;
            gModeSelOptionsQuad->g0 = 127;
            gModeSelOptionsQuad->b0 = 127;
        } else {
            gModeSelOptionsQuad->r0 = 63;
            gModeSelOptionsQuad->g0 = 63;
            gModeSelOptionsQuad->b0 = 63;
        }
        ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
        ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
        gModeSelOptionsQuad = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
        gModeSelOptionsQuad->code = 0x2C;
        gModeSelOptionsQuad->tpage = GetTPage(0, 0, 640, 256);
        gModeSelOptionsQuad->clut = GetClut(992, 456);
        gModeSelOptionsQuad->u0 = 128;
        gModeSelOptionsQuad->v0 = 80;
        gModeSelOptionsQuad->u1 = 184;
        gModeSelOptionsQuad->v1 = 80;
        gModeSelOptionsQuad->u2 = 128;
        gModeSelOptionsQuad->v2 = 96;
        gModeSelOptionsQuad->u3 = 184;
        gModeSelOptionsQuad->v3 = 96;
        gModeSelOptionsQuad->x0 = -72;
        gModeSelOptionsQuad->y0 = texture_index * 30 - 60;
        gModeSelOptionsQuad->x1 = -16;
        gModeSelOptionsQuad->y1 = texture_index * 30 - 60;
        gModeSelOptionsQuad->x2 = -72;
        gModeSelOptionsQuad->y2 = texture_index * 30 - 44;
        gModeSelOptionsQuad->x3 = -16;
        gModeSelOptionsQuad->y3 = texture_index * 30 - 44;
        if (texture_index == selection) {
            gModeSelOptionsQuad->r0 = 127;
            gModeSelOptionsQuad->g0 = 127;
            gModeSelOptionsQuad->b0 = 127;
        } else {
            gModeSelOptionsQuad->r0 = 63;
            gModeSelOptionsQuad->g0 = 63;
            gModeSelOptionsQuad->b0 = 63;
        }
        ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
        ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80066B4C
PACKET *ModeSelDrawVolumeValues(GsOT *ordering_tables, PACKET *packet, short *volumes, short selection)
{
    char text[8];
    int active;
    short volume_index;
    int selected;
    POLY_F4 *quad;

    active = GsGetActiveBuff();
    for (volume_index = 0; volume_index < 3; volume_index++) {
        selected = volume_index == selection;
        sprintf(text, gModeSelVolumeFormat, volumes[volume_index]);
        packet = ModeSelDrawOptionText(ordering_tables, packet, text, 260, volume_index * 30 + 62, selected);
        quad = (POLY_F4 *)packet;
        packet += sizeof(POLY_F4);
        ((PrimitiveTag *)quad)->length = 5;
        quad->code = 0x28;
        if ((short)selected) {
            quad->r0 = 192;
            quad->g0 = 192;
            quad->b0 = 0;
        } else {
            quad->r0 = 64;
            quad->g0 = 64;
            quad->b0 = 0;
        }
        quad->x0 = -10;
        quad->y0 = volume_index * 30 - 58;
        quad->x1 = volumes[volume_index] * 100 / 255 - 10;
        quad->y1 = volume_index * 30 - 58;
        quad->x2 = -10;
        quad->y2 = volume_index * 30 - 46;
        quad->x3 = volumes[volume_index] * 100 / 255 - 10;
        quad->y3 = volume_index * 30 - 46;
        ((PrimitiveTag *)quad)->address = ordering_tables[(short)active].org[1].p;
        ordering_tables[(short)active].org[1].p = (unsigned long)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80066DA0
PACKET *ModeSelDrawRecordChoices(GsOT *ordering_tables, PACKET *packet, short selection)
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
    short active;
    short texture_index;

    page_x[0] = 512;
    page_y[0] = 0;
    clut_x[0] = 816;
    clut_y[0] = 459;
    texture_u[0] = 176;
    texture_v[0] = 128;
    x[0] = -40;
    y[0] = -60;
    width[0] = 80;
    height[0] = 16;
    page_x[1] = 512;
    page_y[1] = 0;
    clut_x[1] = 832;
    clut_y[1] = 463;
    texture_u[1] = 0;
    texture_v[1] = 128;
    x[1] = -40;
    y[1] = -30;
    width[1] = 80;
    height[1] = 16;
    page_x[2] = 512;
    page_y[2] = 0;
    clut_x[2] = 832;
    clut_y[2] = 463;
    texture_u[2] = 128;
    texture_v[2] = 96;
    x[2] = -40;
    y[2] = 0;
    width[2] = 80;
    height[2] = 16;
    page_x[3] = 512;
    page_y[3] = 0;
    clut_x[3] = 816;
    clut_y[3] = 459;
    texture_u[3] = 128;
    texture_v[3] = 48;
    x[3] = -40;
    y[3] = 30;
    width[3] = 96;
    height[3] = 16;
    active = GsGetActiveBuff();
    for (texture_index = 0; texture_index < 4; texture_index++) {
        gModeSelOptionsQuad = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)gModeSelOptionsQuad)->length = 9;
        gModeSelOptionsQuad->code = 0x2C;
        gModeSelOptionsQuad->tpage = GetTPage(0, 0, page_x[texture_index], page_y[texture_index]);
        gModeSelOptionsQuad->clut = GetClut(clut_x[texture_index], clut_y[texture_index]);
        gModeSelOptionsQuad->u0 = texture_u[texture_index];
        gModeSelOptionsQuad->v0 = texture_v[texture_index];
        gModeSelOptionsQuad->u1 = texture_u[texture_index] + width[texture_index] - 1;
        gModeSelOptionsQuad->v1 = texture_v[texture_index];
        gModeSelOptionsQuad->u2 = texture_u[texture_index];
        gModeSelOptionsQuad->v2 = texture_v[texture_index] + height[texture_index] - 1;
        gModeSelOptionsQuad->u3 = texture_u[texture_index] + width[texture_index] - 1;
        gModeSelOptionsQuad->v3 = texture_v[texture_index] + height[texture_index] - 1;
        gModeSelOptionsQuad->x0 = x[texture_index];
        gModeSelOptionsQuad->y0 = y[texture_index];
        gModeSelOptionsQuad->x1 = x[texture_index] + width[texture_index] - 1;
        gModeSelOptionsQuad->y1 = y[texture_index];
        gModeSelOptionsQuad->x2 = x[texture_index];
        gModeSelOptionsQuad->y2 = y[texture_index] + height[texture_index] - 1;
        gModeSelOptionsQuad->x3 = x[texture_index] + width[texture_index] - 1;
        gModeSelOptionsQuad->y3 = y[texture_index] + height[texture_index] - 1;
        if (texture_index == selection) {
            gModeSelOptionsQuad->r0 = 127;
            gModeSelOptionsQuad->g0 = 127;
            gModeSelOptionsQuad->b0 = 127;
        } else {
            gModeSelOptionsQuad->r0 = 38;
            gModeSelOptionsQuad->g0 = 38;
            gModeSelOptionsQuad->b0 = 38;
        }
        ((PrimitiveTag *)gModeSelOptionsQuad)->address = ordering_tables[(short)active].org[1].p;
        ordering_tables[(short)active].org[1].p = (unsigned long)gModeSelOptionsQuad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800672D0
PACKET *ModeSelDrawOptionCaption(GsOT *ordering_tables, PACKET *packet, const char *text, short screen_x, short screen_y)
{
    short active;
    short length = strlen(text);
    short character_index;
    short glyph;
    SPRT *sprite;
    DR_TPAGE *page;
    GsOT *ordering_table;

    active = GsGetActiveBuff();
    for (character_index = 0; character_index < length; character_index++) {
        glyph = (unsigned char)text[character_index] - 32;
        if (glyph != 0) {
            sprite = (SPRT *)packet;
            packet += sizeof(SPRT);
            ((PrimitiveTag *)sprite)->length = 4;
            sprite->code = 0x64;
            sprite->r0 = 128;
            sprite->g0 = 128;
            sprite->b0 = 128;
            sprite->clut = GetClut(992, 460);
            sprite->u0 = (glyph % 16) * 8;
            sprite->v0 = (glyph / 16) * 12 + 48;
            sprite->x0 = character_index * 8 + (short)(screen_x - 160);
            sprite->y0 = screen_y - 120;
            sprite->w = 8;
            sprite->h = 12;
            ordering_table = (GsOT *)((short)active * 20 + (int)ordering_tables);
            ((PrimitiveTag *)sprite)->address = ordering_table->org[1].p;
            ordering_table->org[1].p = (unsigned long)sprite;
        }
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = ((GetGraphType() == 1 || GetGraphType() == 2) ?
        (GetTPage(0, 0, 512, 0) & 0x27FF) :
        (GetTPage(0, 0, 512, 0) & 0x9FF)) | 0xE1000000;
    ((PrimitiveTag *)page)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80067594
PACKET *ModeSelDrawButtonIcon(GsOT *ordering_tables, PACKET *packet, short screen_x, short screen_y, short button)
{
    short page_x = 0;
    short page_y = 0;
    short clut_x = 0;
    short clut_y = 0;
    unsigned char texture_u = 0;
    unsigned char texture_v = 0;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;
    unsigned long texture_page;

    active = GsGetActiveBuff();
    switch (button) {
    case 0x10:
        page_x = 704;
        page_y = 256;
        clut_x = 848;
        clut_y = 459;
        texture_u = 240;
        texture_v = 0;
        break;
    case 0x40:
        page_x = 704;
        page_y = 256;
        clut_x = 864;
        clut_y = 459;
        texture_u = 240;
        do {
            texture_v = 16;
        } while (0);
        break;
    case 0x80:
        page_x = 704;
        page_y = 256;
        clut_x = 880;
        clut_y = 459;
        texture_u = 240;
        texture_v = 32;
        break;
    case 0x20:
    case 0x30:
        page_x = 704;
        page_y = 256;
        clut_x = 896;
        clut_y = 459;
        texture_u = 240;
        texture_v = 48;
        break;
    }
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 128;
    sprite->g0 = 128;
    sprite->b0 = 128;
    sprite->clut = GetClut(clut_x, clut_y);
    sprite->u0 = texture_u;
    sprite->v0 = texture_v;
    sprite->x0 = screen_x - 160;
    sprite->y0 = screen_y - 120;
    sprite->w = 16;
    sprite->h = 16;
    ((PrimitiveTag *)sprite)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        do {
            texture_page = (GetTPage(0, 0, page_x, page_y & 0xFFFF) & 0x27FF) | 0xE1000000;
        } while (0);
    } else {
        texture_page = (GetTPage(0, 0, page_x, page_y & 0xFFFF) & 0x9FF) | 0xE1000000;
    }
    page->code[0] = texture_page;
    ((PrimitiveTag *)page)->address = ordering_tables[(short)active].org[1].p;
    ordering_tables[(short)active].org[1].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80068140
PACKET *ModeSelDrawBlinkingPrompt(GsOT *ordering_tables, PACKET *packet)
{
    gModeSelPromptBlinkTimer++;
    if (gModeSelPromptBlinkTimer >= 21) {
        if (gModeSelPromptBlinkTimer > 40) {
            gModeSelPromptBlinkTimer = 0;
        }
        return packet;
    } else {
        return ModeSelDrawOptionCaption(ordering_tables, packet, gModeSelStartPrompt, 40, 176);
    }
}

// FUNCTION: MODE_SEL.BIN:0x800681B0
void ModeSelPlaySelectedMovie(int movie_index)
{
    EndingFileChoices files;
    EndingFileChoices counts;

    files = gModeSelMovieFileIndices;
    counts = gModeSelMovieFrameCounts;
    ModeSelPlayMovieStream(&gDiscFileRecords[files.values[movie_index]], counts.values[movie_index]);
}

// FUNCTION: MODE_SEL.BIN:0x80068230
int ModeSelPlayMovieStream(DiscFileRecord *file, int count)
{
    void *allocation;
    CdlATV volume[2];
    DISPENV display;
    RECT clear;

    gModeSelMovieHeight = 0;
    gModeSelMovieWidth = 0;
    gModeSelMovieFrameCount = count;
    gModeSelMovieFramesRemaining = count;
    SetDispMask(0);
    SetAudioMix(-1, -1, -1);
    ModeSelAllocateMovieBuffers(&gModeSelMovieState);
    allocation = ModeSelInitializeMovieStream(file, ModeSelHandleMovieSlice);
    DecDCTvlcBuild(gModeSelMovieVlcTable);
    while (ModeSelDecodeMovieFrame(&gModeSelMovieState) == -1) {
        ModeSelStartMovieRead(file);
    }
    if (gModeSelMovieFramesRemaining > 0) {
        do {
            DecDCTin(gModeSelMovieState.input[gModeSelMovieState.input_index], 3);
            DecDCTout(gModeSelMovieState.output[gModeSelMovieState.output_index],
                      gModeSelMovieState.slice.w * gModeSelMovieState.slice.h / 2);
            while (ModeSelDecodeMovieFrame(&gModeSelMovieState) == -1) {
                ModeSelStartMovieRead(file);
            }
            ModeSelWaitForMovieFrame(&gModeSelMovieState);
            if (gModeSelMovieFramesRemaining < 16) {
                volume[0].val0 = volume[0].val2 =
                    (short)gCardAudioSettings.cd_volume / 2 * gModeSelMovieFramesRemaining / 16;
                volume[0].val1 = volume[0].val3 = 0;
                CdMix(volume);
            }
            SetDefDispEnv(&display,
                          gModeSelMovieState.display[!gModeSelMovieState.display_index].x,
                          gModeSelMovieState.display[!gModeSelMovieState.display_index].y,
                          320, 240);
            display.screen.h = 239;
            display.screen.x = 0;
            display.screen.y = 0;
            display.screen.w = 0;
            display.isrgb24 = 1;
            VSync(0);
            PutDispEnv(&display);
            SetDispMask(1);
            if (ReadController(0, 0) & 0x870) {
                break;
            }
        } while (gModeSelMovieFramesRemaining > 0);
    }
    ResetGraph(1);
    StSetMask(1, 0, 0);
    DecDCToutCallback(0);
    StUnSetRing();
    volume[0].val0 = volume[0].val2 = 0;
    volume[0].val1 = volume[0].val3 = 0;
    CdMix(volume);
    CdDataCallback(0);
    CdReadyCallback(0);
    CdControlB(9, 0, 0);
    DrawSync(0);
    FreeHeapBlock(gModeSelMovieState.input[0]);
    FreeHeapBlock(gModeSelMovieState.input[1]);
    FreeHeapBlock(gModeSelMovieState.output[0]);
    FreeHeapBlock(gModeSelMovieState.output[1]);
    FreeHeapBlock(allocation);
    clear.w = 480;
    clear.x = 0;
    clear.y = 0;
    clear.h = 512;
    ClearImage(&clear, 0, 0, 0);
    DrawSync(0);
    CdControlB(9, 0, 0);
    return 0;
}

// FUNCTION: MODE_SEL.BIN:0x800685A8
void ModeSelAllocateMovieBuffers(EndingMovieState *ending_movie_state)
{
    ending_movie_state->input[0] = AllocateFromHeapStart(0x10000);
    ending_movie_state->input[1] = AllocateFromHeapStart(0x10000);
    ending_movie_state->output[0] = AllocateFromHeapStart(0x3000);
    ending_movie_state->output[1] = AllocateFromHeapStart(0x3000);
    ending_movie_state->input_index = 0;
    ending_movie_state->output_index = 0;
    ending_movie_state->display_index = 0;
    ending_movie_state->complete = 0;
    ending_movie_state->display[0].x = 0;
    ending_movie_state->display[0].y = 0;
    ending_movie_state->display[0].w = 480;
    ending_movie_state->display[0].h = 240;
    ending_movie_state->display[1].x = 0;
    ending_movie_state->display[1].y = 256;
    ending_movie_state->display[1].w = 480;
    ending_movie_state->display[1].h = 240;
    ending_movie_state->slice.x = 0;
    ending_movie_state->slice.y = 0;
    ending_movie_state->slice.w = 24;
    ending_movie_state->slice.h = 240;
}

// FUNCTION: MODE_SEL.BIN:0x8006864C
unsigned long *ModeSelInitializeMovieStream(DiscFileRecord *file, void (*callback)(void))
{
    unsigned long *ring;
    RECT clear;

    clear.w = 480;
    clear.x = 0;
    clear.y = 0;
    clear.h = 512;
    ClearImage(&clear, 32, 32, 255);
    DrawSync(0);
    ring = AllocateFromHeapStart(0x18000);
    DecDCTReset(0);
    DecDCToutCallback(callback);
    StSetRing(ring, 48);
    StSetStream(1, 1, 0xFFFFFFFF, 0, 0);
    ModeSelStartMovieRead(file);
    return ring;
}

// FUNCTION: MODE_SEL.BIN:0x80068708
void ModeSelStartMovieRead(DiscFileRecord *file)
{
    unsigned char cd_mode_bytes[8];
    int read_mode = 0x1E0;

    cd_mode_bytes[0] = 0x80;
    do {
        while (CdControl(2, (unsigned char *)&file->pos, 0) == 0) {
        }
        while (CdControl(14, cd_mode_bytes, 0) == 0) {
        }
        VSync(3);
    } while (CdRead2(read_mode) == 0);
}

// FUNCTION: MODE_SEL.BIN:0x80068788
void ModeSelHandleMovieSlice(void)
{
    RECT slice;
    int output_index;

    if (gMovieCdInterruptPending) {
        StCdInterrupt();
        gMovieCdInterruptPending = 0;
    }

    output_index = gModeSelMovieState.output_index;
    slice = gModeSelMovieState.slice;
    gModeSelMovieState.output_index = !gModeSelMovieState.output_index;
    gModeSelMovieState.slice.x += gModeSelMovieState.slice.w;
    if (gModeSelMovieState.slice.x < gModeSelMovieState.display[gModeSelMovieState.display_index].x +
                             gModeSelMovieState.display[gModeSelMovieState.display_index].w) {
        DecDCTout(gModeSelMovieState.output[gModeSelMovieState.output_index],
                  gModeSelMovieState.slice.w * gModeSelMovieState.slice.h / 2);
    } else {
        gModeSelMovieState.complete = 1;
        gModeSelMovieState.display_index = !gModeSelMovieState.display_index;
        gModeSelMovieState.slice.x = gModeSelMovieState.display[gModeSelMovieState.display_index].x;
        gModeSelMovieState.slice.y = gModeSelMovieState.display[gModeSelMovieState.display_index].y;
    }
    LoadImage(&slice, gModeSelMovieState.output[output_index]);
}

// FUNCTION: MODE_SEL.BIN:0x800688FC
int ModeSelDecodeMovieFrame(EndingMovieState *ending_movie_state)
{
    unsigned long *bitstream;
    int retries = 2000;

    for (; retries != 0; retries--) {
        bitstream = ModeSelReadMovieBitstream(ending_movie_state);
        if (bitstream != 0) {
            ending_movie_state->input_index = !ending_movie_state->input_index;
            DecDCTvlc2(bitstream, ending_movie_state->input[ending_movie_state->input_index], gModeSelMovieVlcTable);
            StFreeRing(bitstream);
            return 0;
        }
    }
    return -1;
}

// FUNCTION: MODE_SEL.BIN:0x8006898C
unsigned long *ModeSelReadMovieBitstream(EndingMovieState *ending_movie_state)
{
    unsigned long *bitstream;
    EndingMovieFrameHeader *ending_movie_frame_header;
    unsigned long status;
    int retries = 2000;

    do {
        status = StGetNext(&bitstream, (unsigned long **)&ending_movie_frame_header);
        retries--;
        if (status == 0) {
            goto ready;
        }
    } while (retries != 0);
    return 0;

ready:
    gModeSelMovieFramesRemaining = gModeSelMovieFrameCount - ending_movie_frame_header->frame;
    if (gModeSelMovieWidth != ending_movie_frame_header->width || gModeSelMovieHeight != ending_movie_frame_header->height) {
        RECT clear;

        clear.w = 480;
        clear.x = 0;
        clear.y = 0;
        clear.h = 512;
        ClearImage(&clear, 0, 0, 0);
        gModeSelMovieWidth = ending_movie_frame_header->width;
        gModeSelMovieHeight = ending_movie_frame_header->height;
    }
    ending_movie_state->display[0].w = ending_movie_state->display[1].w = (unsigned int)ending_movie_frame_header->width * 3 >> 1;
    ending_movie_state->display[0].h = ending_movie_state->display[1].h = ending_movie_frame_header->height;
    ending_movie_state->slice.h = ending_movie_frame_header->height;
    return bitstream;
}

// FUNCTION: MODE_SEL.BIN:0x80068AB4
void ModeSelWaitForMovieFrame(EndingMovieState *ending_movie_state)
{
    int retries;

    retries = 0x80000000;
    while (ending_movie_state->complete == 0) {
        if (--retries == 0) {
            ending_movie_state->complete = 1;
            ending_movie_state->display_index = !ending_movie_state->display_index;
            ending_movie_state->slice.x = ending_movie_state->display[ending_movie_state->display_index].x;
            ending_movie_state->slice.y = ending_movie_state->display[ending_movie_state->display_index].y;
        }
    }
    ending_movie_state->complete = 0;
}

// FUNCTION: MODE_SEL.BIN:0x80068B2C
int ModeSelRunRecordBrowser(int record_mode, int option, int page, int flags)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_table[2][3];
    int menu_state[8];
    unsigned short palette[20];
    RECT rectangle;
    int buffer_index;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed_buttons;
    unsigned int old;
    DR_LOAD *load;
    RenderBuffer *current_render_buffer;
    int palette_index;
    int index;
    int phase;

    rectangle.x = 0x330;
    rectangle.y = 0x1d0;
    rectangle.w = 16;
    rectangle.h = 1;
    StoreImage(&rectangle, (unsigned long *)palette);
    InitializeRenderBuffers(render_buffers, 0x4000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_table[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_table[1];
    if (record_mode == 1) {
        PlaySample(4, 0x80);
        menu_state[2] = record_mode;
        menu_state[4] = 20;
    } else {
        menu_state[2] = 0;
        menu_state[4] = 0;
    }
    buffer_index = gDisplayBuffer;
    previous = -1;
    menu_state[3] = page;
    menu_state[0] = option;
    menu_state[1] = option;
    menu_state[6] = flags;
    menu_state[5] = 0;
    while (menu_state[2] >= 0) {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &render_buffers[buffer_index];
        pressed_buttons = previous ^ (old & previous);
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        rectangle.x = 0x330;
        rectangle.y = 0x1d0;
        rectangle.w = 16;
        rectangle.h = 1;
        load = (*(DR_LOAD **)current_render_buffer->unknown_78)++;
        SetDrawLoad(load, &rectangle);
        ((unsigned short *)load->p)[0] = 0;
        phase = gMenuPulsePhase;
        for (palette_index = 1; palette_index < 13; palette_index++) {
            index = palette_index - 16;
            index = phase - index;
            ((unsigned short *)load->p)[palette_index] = palette[1 + index % 12];
        }
        for (palette_index = 13; palette_index < 16; palette_index++) {
            ((unsigned short *)load->p)[palette_index] = palette[palette_index];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)*(unsigned long **)current_render_buffer->unknown_70)->address;
        ((PrimitiveTag *)*(unsigned long **)current_render_buffer->unknown_70)->address = (unsigned long)load;
        *(PACKET **)current_render_buffer->unknown_78 = func_80068E34(*(unsigned long **)current_render_buffer->unknown_70,
            *(PACKET **)current_render_buffer->unknown_78, pressed_buttons, menu_state, 0, 0);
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
    return menu_state[0];
}

// FUNCTION: MODE_SEL.BIN:0x80068E34
PACKET *func_80068E34(unsigned long *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y)
{
    SpriteTexture title = D_8006FFF0;
    RECT text_rect = gModeSelEventMenuFont;
    CVECTOR color = gModeSelEventMenuColor;
    ModePageArrows arrows = D_80070008;
    int next_selection;
    int next_timer;
    int next_slide;
    int next_state;
    int slide;
    int old_x;

    next_selection = -1;
    next_slide = -1;
    next_timer = -1;
    next_state = state[2];

    switch (next_state) {
    case 0:
        if (buttons != -1 && state[5] < 4) {
            if (buttons & 0x830) {
                next_state = -1;
            } else if (buttons & 0x40) {
                PlaySample(4, 128);
                next_state = 2;
                next_timer = 20;
            } else if ((buttons & 0x1000) && state[3] > 0) {
                PlaySample(1, 128);
                state[5] = 0;
                state[3]--;
            } else if ((buttons & 0x4000) && state[3] < 2) {
                PlaySample(1, 128);
                state[5] = 0;
                state[3]++;
            } else if ((buttons & 0x8000) && state[0] > 0) {
                PlaySample(5, 128);
                next_slide = 30;
                next_selection = state[0] - 1;
            } else if ((buttons & 0x2000) && state[0] < (*(short *)&(*(unsigned short *)&gGameState.settings.values[4])) - 1) {
                PlaySample(5, 128);
                next_slide = 30;
                next_selection = state[0] + 1;
            }
        }
        break;
    case 1:
        if (state[4] == 0) {
            next_state = 0;
        }
        break;
    case 2:
        if (state[4] == 0) {
            next_state = 3;
        }
        break;
    case 3:
        if (state[5] < 4) {
            if (buttons & 0x70) {
                PlaySample(4, 128);
                next_state = 1;
                next_timer = 20;
                next_slide = 0;
            } else if ((buttons & 0x8000) && state[0] > 0) {
                PlaySample(5, 128);
                next_slide = 30;
                next_selection = state[0] - 1;
            } else if ((buttons & 0x2000) && state[0] < (*(short *)&(*(unsigned short *)&gGameState.settings.values[4])) - 1) {
                PlaySample(5, 128);
                next_slide = 30;
                next_selection = state[0] + 1;
            }
        }
        break;
    }

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ot, (SPRT *)packet, x + 16, y + 16, &title, 128);
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, title.tpage);
    if (state[5] > 0) {
        color.r = color.g = color.b = state[5] * 128 / 30;
        packet = DrawString(ot, packet, &text_rect, 0x733e, x + 128, y + 24,
                              gEventMenuLabels[state[1]], &color, 0x81);
        color.r = color.g = color.b = 128 - state[5] * 128 / 30;
    } else {
        color.r = color.g = color.b = 128;
    }
    packet = DrawString(ot, packet, &text_rect, 0x733e, x + 128, y + 24,
                          gEventMenuLabels[state[0]], &color, 0x81);

    switch (state[2]) {
    case 0:
        if (state[5] > 0) {
            slide = state[5] * state[5] * 320 / 900;
            if (state[1] < state[0]) {
                old_x = slide - 320;
            } else {
                old_x = 320 - slide;
                slide = -slide;
            }
            packet = func_80069BC4(ot, packet, state[1], old_x + x, y, 0, state[6], 0);
            packet = func_8006A220(ot, packet, state[1], old_x + x, y + 48, 0, state[6], 0);
            packet = func_8006A8AC(ot, packet, state[1], old_x + x, y + 96, 0, state[6], 0);
        } else {
            slide = 0;
        }
        packet = func_80069BC4(ot, packet, state[0], slide + x, y, 0, state[6], 0);
        packet = func_8006A220(ot, packet, state[0], slide + x, y + 48, 0, state[6], 0);
        packet = func_8006A8AC(ot, packet, state[0], slide + x, y + 96, 0, state[6], 0);
        if (buttons != -1 && state[5] == 0) {
            int row_y = state[3] * 48;
            int cursor_y = y + 60;

            packet = ModeSelDrawPairedIcons(ot, packet, x + 56, row_y + cursor_y,
                                   100 - ((gMenuPulsePhase & 15) >> 1));
            if (state[0] > 0) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 12, y + 40, &arrows.entries[0], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, arrows.entries[0].tpage);
            }
            if (state[0] < (*(short *)&(*(unsigned short *)&gGameState.settings.values[4])) - 1) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 292, y + 40, &arrows.entries[1], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, arrows.entries[1].tpage);
            }
        }
        break;
    case 1:
        packet = ModeSelDrawMenuValue(ot, packet, state[3], state[0], state[4], state[6], x, y);
        break;
    case 2:
        packet = ModeSelDrawMenuValue(ot, packet, state[3], state[0], 20 - state[4], state[6], x, y);
        break;
    case 3:
        if (state[5] == 0) {
            if (state[0] > 0) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 12, y + 40, &arrows.entries[0], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, arrows.entries[0].tpage);
            }
            if (state[0] < (*(short *)&(*(unsigned short *)&gGameState.settings.values[4])) - 1) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 292, y + 40, &arrows.entries[1], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, arrows.entries[1].tpage);
            }
        }
        if (state[5] > 0) {
            slide = state[5] * state[5] * 320 / 900;
            if (state[1] < state[0]) {
                old_x = slide - 320;
            } else {
                old_x = 320 - slide;
                slide = -slide;
            }
            switch (state[3]) {
            case 0:
                packet = func_80069BC4(ot, packet, state[1], old_x + x, y, 256, state[6], 0);
                break;
            case 1:
                packet = func_8006A220(ot, packet, state[1], old_x + x, y, 256, state[6], 0);
                break;
            case 2:
                packet = func_8006A8AC(ot, packet, state[1], old_x + x, y, 256, state[6], 0);
                break;
            }
        } else {
            slide = 0;
        }
        switch (state[3]) {
        case 0:
            packet = func_80069BC4(ot, packet, state[0], slide + x, y, 256, state[6], 0);
            break;
        case 1:
            packet = func_8006A220(ot, packet, state[0], slide + x, y, 256, state[6], 0);
            break;
        case 2:
            packet = func_8006A8AC(ot, packet, state[0], slide + x, y, 256, state[6], 0);
            break;
        }
        break;
    }

    if (next_selection >= 0) {
        int previous = state[0];

        state[0] = next_selection;
        state[1] = previous;
    }
    if (next_timer >= 0) {
        state[4] = next_timer;
    }
    if (next_slide >= 0) {
        state[5] = next_slide;
    }
    if (state[4] > 0) {
        state[4]--;
    }
    if (state[5] > 0) {
        state[5]--;
    }
    state[2] = next_state;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80069954
unsigned char *ModeSelDrawMenuValue(u_long *ordering_table, unsigned char *packet, int menu_value, int selection,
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
    packet = func_80069BC4(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    packet = func_8006A220(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    return func_8006A8AC(ordering_table + 1, packet, selection, offset_x + screen_x,
                         offset_y + screen_y, progress, menu_mode, 0);
}

// FUNCTION: MODE_SEL.BIN:0x80069BC4
unsigned char *func_80069BC4(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8007001C;
    CVECTOR color;
    BackgroundTextures textures = D_80070024;
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = D_80070038;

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
        /* This caller supplies a highlight flag that the row renderer ignores. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    ModeSelDrawEntryLabel)(ot, packet, x + 24, draw_y, row,
                    (ModeEntryRecord *)((unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[3] +
                                        row * 12),
                    mode && row == ((FreeRecordHighlight *)mode)->selected);
        packet = ModeSelDrawHighlightedTime(ot, packet, x + 52, draw_y,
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
        D_80070038[1] = row + '1';
        packet = ModeSelDrawMenuText(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = ModeSelDrawHighlightedTime(ot, packet, column_x, draw_y,
                    ((struct CardGameRecord *)gGameState.records)[selection].words[row],
                    mode && ((FreeRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006A220
unsigned char *func_8006A220(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    FreeRecordColors colors = D_8007003C;
    CVECTOR color;
    BackgroundTextures textures = D_80070044;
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
        /* The row renderer ignores the seventh argument passed by this caller. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    ModeSelDrawEntryLabel)(ot, packet, x + 24, current_y, row,
                    (ModeEntryRecord *)((unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[12] +
                                        row * 12),
                    mode && row == ((FreeScoreHighlight *)mode)->row);
        packet = ModeSelDrawHighlightedNumber(ot, packet, x + 60, current_y,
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
    packet = ModeSelDrawHighlightedNumber(ot, packet, x + 120, current_y,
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
        packet = ModeSelDrawMenuText(ot, packet, x + 24, current_y,
                    (unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[31] + row * 34);
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, current_y, 272, 16, 3, &colors.entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006A8AC
unsigned char *func_8006A8AC(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    CVECTOR base = D_80070058;
    CVECTOR color;
    SpriteTexture texture = D_8007005C;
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
        /* The row renderer ignores the seventh argument passed by this caller. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    ModeSelDrawEntryLabel)(ot, packet, x + 24, row_y, row,
                    (ModeEntryRecord *)((unsigned char *)&((struct CardGameRecord *)gGameState.records)[selection].words[21] +
                                        row * 12),
                    mode && row == ((FreeRecordSelection *)mode)->row);
        packet = ModeSelDrawHighlightedNumber(ot, packet, x + 60, row_y,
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

// FUNCTION: MODE_SEL.BIN:0x8006AD0C
PACKET *ModeSelDrawEntryLabel(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int label, ModeEntryRecord *mode_entry_record)
{
    ModeEntryLabels labels;
    ModeEntryIcons icons;
    ModeEntryPages pages;
    ModeEntryExtras extras;
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int digit_index;
    unsigned int digit;

    labels = gModeSelEntryLabels;
    icons = gModeSelEntryIcons;
    pages = gModeSelEntryPages;
    extras = gModeSelEntryExtras;
    texture = &labels.entries[label];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                       AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, texture, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
    for (digit_index = 0; digit_index < 4; digit_index++) {
        digit = (unsigned char)(mode_entry_record->digits[digit_index] - '0');
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        sprite->x0 = (short)(screen_x + 96) + digit_index * 16;
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7C;
        sprite->y0 = screen_y;
        sprite->clut = 0x73F1;
        sprite->r0 = sprite->g0 = sprite->b0 = 128;
        sprite->u0 = (digit & 15) << 4;
        sprite->v0 = (digit / 16) * 16;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 162, screen_y,
                                      &icons.entries[mode_entry_record->icon], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, pages.entries[mode_entry_record->icon]);
    if (mode_entry_record->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 182, screen_y - 3,
                                          &extras.entries[mode_entry_record->extra], 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                        extras.entries[mode_entry_record->extra].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006B12C
PACKET *ModeSelDrawHighlightedTime(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int display_time, int highlight)
{
    int phase = (gMenuPulsePhase + 18) % 32;
    int digit_index = 7;
    int digit;
    SPRT *sprite;

    for (; digit_index >= 0; digit_index--) {
        switch (digit_index) {
        case 4:
            digit = 11;
            break;
        case 1:
            digit = 10;
            break;
        case 2:
            digit = display_time % 6;
            display_time /= 6;
            break;
        default:
            digit = display_time % 10;
            display_time /= 10;
            break;
        }
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->u0 = digit * 8 + 128;
        sprite->v0 = 64;
        sprite->x0 = screen_x + digit_index * 8;
        sprite->y0 = screen_y;
        sprite->clut = 0x7434;
        if (highlight) {
            sprite->r0 = 192;
            sprite->g0 = sprite->b0 = 192 - phase * 144 / 32;
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 128;
        }
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B318
unsigned char *ModeSelDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *text)
{
    RECT texture = gModeSelEventMenuFont;
    CVECTOR color = gModeSelEventMenuColor;

    return DrawString(ordering_table, packet, &texture, 0x733e,
                         screen_x, screen_y + 2, text, &color, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006B3A0
PACKET *ModeSelDrawHighlightedNumber(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int number, int highlight, int number_format)
{
    SpriteTexture texture = gModeSelNumberTexture;
    int phase = (gMenuPulsePhase + 20) % 32;
    int digit_index;
    int position;
    unsigned char digit;
    SPRT *sprite;

    position = screen_x + 56;
    for (digit_index = 2; digit_index >= 0; digit_index--) {
        position -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = position;
        sprite->y0 = screen_y;
        sprite->u0 = texture.u + digit_index * 8;
        sprite->v0 = texture.v;
        if (highlight) {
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
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    position -= 2;
    do {
        position -= 8;
        digit = number % 10;
        number /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = position;
        sprite->y0 = screen_y;
        sprite->v0 = 64;
        sprite->u0 = digit * 8 + 128;
        if (highlight) {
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
        sprite->clut = 0x733E;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    } while (number != 0);
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B6F0
PACKET *ModeSelDrawPairedIcons(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y, int spacing)
{
    ModePairIcons icons = gModeSelPairedIcons;
    int index;
    Sprite16Texture *texture;
    int position;
    int shade;

    index = 0;
    shade = 128;
    texture = icons.entries;
    position = screen_x - spacing / 2 - 8;
    do {
        packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                  AppendSprite16)(ordering_table, (SPRT_16 *)packet, position, screen_y, texture, shade);
        position += spacing;
        index++;
        texture++;
    } while (index < 2);
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B7DC
int ModeSelRunRecordSelection(int record_mode, int option)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_table[2][3];
    int menu_state[6];
    unsigned short palette[16];
    RECT rectangle;
    int buffer_index;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed_buttons;
    unsigned int old;
    DR_LOAD *load;
    RenderBuffer *current_render_buffer;
    int palette_index;
    int index;
    int phase;

    rectangle.x = 0x330;
    rectangle.y = 0x1d0;
    rectangle.w = 16;
    rectangle.h = 1;
    StoreImage(&rectangle, (unsigned long *)palette);
    InitializeRenderBuffers(render_buffers, 0x4000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_table[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_table[1];
    buffer_index = gDisplayBuffer;
    previous = -1;
    menu_state[2] = 1;
    menu_state[4] = 0;
    menu_state[0] = record_mode - 10;
    menu_state[1] = menu_state[0];
    menu_state[3] = option;
    menu_state[5] = 0;
    while (menu_state[2] >= 0) {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &render_buffers[buffer_index];
        pressed_buttons = previous ^ (old & previous);
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        rectangle.x = 0x330;
        rectangle.y = 0x1d0;
        rectangle.w = 16;
        rectangle.h = 1;
        load = (*(DR_LOAD **)current_render_buffer->unknown_78)++;
        SetDrawLoad(load, &rectangle);
        ((unsigned short *)load->p)[0] = 0;
        phase = gMenuPulsePhase;
        for (palette_index = 1; palette_index < 13; palette_index++) {
            index = palette_index - 16;
            index = phase - index;
            ((unsigned short *)load->p)[palette_index] = palette[1 + index % 12];
        }
        for (palette_index = 13; palette_index < 16; palette_index++) {
            ((unsigned short *)load->p)[palette_index] = palette[palette_index];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)*(unsigned long **)current_render_buffer->unknown_70)->address;
        ((PrimitiveTag *)*(unsigned long **)current_render_buffer->unknown_70)->address = (unsigned long)load;
        *(PACKET **)current_render_buffer->unknown_78 = ModeSelDrawRecordPage(*(unsigned long **)current_render_buffer->unknown_70,
            *(PACKET **)current_render_buffer->unknown_78, pressed_buttons, menu_state, 0, 0);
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
    return menu_state[0];
}

// FUNCTION: MODE_SEL.BIN:0x8006BAB4
PACKET *ModeSelDrawRecordPage(unsigned long *ordering_table, PACKET *packet, unsigned int buttons,
                      int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture title = gModeSelRecordTitle;
    RECT font = gModeSelRecordOptionsFont;
    CVECTOR color = gModeSelRecordOptionsColor;
    ModePageArrows arrows = gModeSelRecordPageArrows;
    int result = menu_state[2];
    int selection = -1;
    int timer = -1;
    int transition = -1;
    int offset;
    int previous_x;

    if (menu_state[5] < 4 && buttons != -1) {
        if (buttons & 0x870) {
            result = -1;
        } else if ((buttons & 0x8000) && menu_state[0] > 0) {
            PlaySample(5, 128);
            transition = 30;
            selection = menu_state[0] - 1;
        } else if ((buttons & 0x2000) && menu_state[0] < 2) {
            PlaySample(5, 128);
            transition = 30;
            selection = menu_state[0] + 1;
        }
    }
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 16, screen_y + 16, &title, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, title.tpage);
    if (menu_state[5] > 0) {
        color.r = color.g = color.b = menu_state[5] * 128 / 30;
        packet = DrawString(ordering_table, packet, &font, 0x733e, screen_x + 128, screen_y + 24,
                              (&gEventMenuLabels[10])[menu_state[1]], &color, 0x81);
        color.r = color.g = color.b = 128 - menu_state[5] * 128 / 30;
    } else {
        color.r = color.g = color.b = 128;
    }
    packet = DrawString(ordering_table, packet, &font, 0x733e, screen_x + 128, screen_y + 24,
                          (&gEventMenuLabels[10])[menu_state[0]], &color, 0x81);
    if (menu_state[5] == 0 && buttons != -1) {
        if (menu_state[0] > 0) {
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 12, screen_y + 40, &arrows.entries[0], 128);
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, arrows.entries[0].tpage);
        }
        if (menu_state[0] < 2) {
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 292, screen_y + 40, &arrows.entries[1], 128);
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, arrows.entries[1].tpage);
        }
    }
    if (menu_state[5] > 0) {
        offset = menu_state[5] * menu_state[5] * 320 / 900;
        if (menu_state[1] < menu_state[0]) {
            previous_x = offset - 320;
        } else {
            previous_x = 320 - offset;
            offset = -offset;
        }
        packet = func_8006BFB0(ordering_table, packet, menu_state[1], previous_x + screen_x, screen_y, menu_state[3], 0);
    } else {
        offset = 0;
    }
    packet = func_8006BFB0(ordering_table, packet, menu_state[0], offset + screen_x, screen_y, menu_state[3], 0);
    if (selection >= 0) {
        menu_state[1] = menu_state[0];
        menu_state[0] = selection;
    }
    if (timer >= 0) {
        menu_state[4] = timer;
    }
    if (transition >= 0) {
        menu_state[5] = transition;
    }
    if (menu_state[4] > 0) {
        menu_state[4]--;
    }
    if (menu_state[5] > 0) {
        menu_state[5]--;
    }
    menu_state[2] = result;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006BFB0
PACKET *func_8006BFB0(unsigned long *ordering_table, PACKET *packet,
                      int result, int x, int y, int selection, int fade)
{
    /* This caller also passes a selection flag, unused by the record renderer. */
    typedef PACKET *(*DrawRecord)(unsigned long *, PACKET *, int, int, int,
                                  ModeEntryRecord *, int);
    ModeMenuColors colors = D_8007016C;
    CVECTOR highlight;
    BackgroundTextures textures = D_80070174;
    int draw_x;
    int draw_y;
    int i;
    int result_offset;
    int value_offset;

    draw_x = x + 24;
    draw_y = y + 60;
    packet = (PACKET *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &textures.entries[0], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[0].tpage);
    packet = (PACKET *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, textures.entries[0].w + draw_x, draw_y,
        &textures.entries[1], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[1].tpage);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                draw_x, draw_y, textures.entries[0].w + textures.entries[1].w,
                textures.entries[0].h, 3, &colors.entries[0], 128, 0);

    draw_y = y + 82;
    packet = ((DrawRecord)ModeSelDrawAlternateEntryLabel)(ordering_table, packet, draw_x, draw_y, 0,
                           (ModeEntryRecord *)&((struct CardGameResult *)gGameState.results)[result], selection == 0);
    packet = ModeSelDrawRecordNumber(ordering_table, packet, x + 60, draw_y,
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
        packet = ModeSelDrawRecordMenuText(ordering_table, packet, x + 24, draw_y,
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
        packet = ((DrawRecord)ModeSelDrawAlternateEntryLabel)(
            ordering_table, packet, x + 24, draw_y, i,
            (ModeEntryRecord *)((int)((struct CardGameResult *)gGameState.results) + result_offset + i * 12), selection == 0);
        value_offset = result_offset + i * 12;
        packet = ModeSelDrawRecordNumber(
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

// FUNCTION: MODE_SEL.BIN:0x8006C550
PACKET *ModeSelDrawAlternateEntryLabel(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int label, ModeEntryRecord *mode_entry_record)
{
    ModeEntryLabels labels;
    ModeEntryIcons icons;
    ModeEntryPages pages;
    ModeEntryExtras extras;
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int digit_index;
    unsigned int digit;

    labels = gModeSelAlternateEntryLabels;
    icons = gModeSelAlternateEntryIcons;
    pages = gModeSelAlternateEntryPages;
    extras = gModeSelAlternateEntryExtras;
    texture = &labels.entries[label];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                       AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x, screen_y, texture, 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture->tpage);
    for (digit_index = 0; digit_index < 4; digit_index++) {
        digit = (unsigned char)(mode_entry_record->digits[digit_index] - '0');
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        sprite->x0 = (short)(screen_x + 96) + digit_index * 16;
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7C;
        sprite->y0 = screen_y;
        sprite->clut = 0x73F1;
        sprite->r0 = sprite->g0 = sprite->b0 = 128;
        sprite->u0 = (digit & 15) << 4;
        sprite->v0 = (digit / 16) * 16;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 162, screen_y,
                                      &icons.entries[mode_entry_record->icon], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, pages.entries[mode_entry_record->icon]);
    if (mode_entry_record->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 182, screen_y - 3,
                                          &extras.entries[mode_entry_record->extra], 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                        extras.entries[mode_entry_record->extra].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006C970
unsigned char *ModeSelDrawRecordMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *text)
{
    RECT texture = gModeSelRecordOptionsFont;
    CVECTOR color = gModeSelRecordOptionsColor;

    return DrawString(ordering_table, packet, &texture, 0x733e,
                         screen_x, screen_y + 2, text, &color, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006C9F8
PACKET *ModeSelDrawRecordNumber(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int number, int highlight, int number_format)
{
    SpriteTexture texture = gModeSelRecordNumberTexture;
    int phase = (gMenuPulsePhase + 20) % 32;
    int digit_index;
    int position;
    unsigned char digit;
    SPRT *sprite;

    position = screen_x + 56;
    for (digit_index = 2; digit_index >= 0; digit_index--) {
        position -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = position;
        sprite->y0 = screen_y;
        sprite->u0 = texture.u + digit_index * 8;
        sprite->v0 = texture.v;
        if (highlight) {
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
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    position -= 2;
    do {
        position -= 8;
        digit = number % 10;
        number /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = position;
        sprite->y0 = screen_y;
        sprite->v0 = 64;
        sprite->u0 = digit * 8 + 128;
        if (highlight) {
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
        sprite->clut = 0x733E;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ordering_table)->address;
        ((PrimitiveTag *)ordering_table)->address = (unsigned long)sprite;
    } while (number != 0);
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006CD48
void ModeSelShowRecordPage(int record_mode, int option)
{
    RenderBuffer render_buffers[2];
    unsigned long ordering_table[2][3];
    int state[4];
    unsigned short palette[16];
    RECT rectangle;
    int buffer_index;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int old;
    DR_LOAD *load;
    RenderBuffer *current_render_buffer;
    int palette_index;
    int index;
    int phase;

    rectangle.x = 0x330;
    rectangle.y = 0x1d0;
    rectangle.w = 16;
    rectangle.h = 1;
    StoreImage(&rectangle, (unsigned long *)palette);
    InitializeRenderBuffers(render_buffers, 0x4000);
    *(unsigned long **)render_buffers[0].unknown_70 = ordering_table[0];
    *(unsigned long **)render_buffers[1].unknown_70 = ordering_table[1];
    buffer_index = gDisplayBuffer;
    previous = -1;
    state[0] = 1;
    state[3] = 0;
    state[1] = record_mode;
    do {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &render_buffers[buffer_index];
        pressed = previous ^ (old & previous);
        *(PACKET **)current_render_buffer->unknown_78 = current_render_buffer->allocation;
        ClearOTag(*(unsigned long **)current_render_buffer->unknown_70, 3);
        rectangle.x = 0x330;
        rectangle.y = 0x1d0;
        rectangle.w = 16;
        rectangle.h = 1;
        load = (*(DR_LOAD **)current_render_buffer->unknown_78)++;
        SetDrawLoad(load, &rectangle);
        ((unsigned short *)load->p)[0] = 0;
        phase = gMenuPulsePhase;
        for (palette_index = 1; palette_index < 13; palette_index++) {
            index = palette_index - 16;
            index = phase - index;
            ((unsigned short *)load->p)[palette_index] = palette[1 + index % 12];
        }
        for (palette_index = 13; palette_index < 16; palette_index++) {
            ((unsigned short *)load->p)[palette_index] = palette[palette_index];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)*(unsigned long **)current_render_buffer->unknown_70)->address;
        ((PrimitiveTag *)*(unsigned long **)current_render_buffer->unknown_70)->address = (unsigned long)load;
        *(PACKET **)current_render_buffer->unknown_78 = ModeSelDrawRecordSelection(*(unsigned long **)current_render_buffer->unknown_70,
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

// FUNCTION: MODE_SEL.BIN:0x8006D008
unsigned char *ModeSelDrawRecordSelection(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gModeSelRecordSelectionTexture;
    int next_state = menu_state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &texture, 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = ModeSelDrawRecordPanel(ordering_table, packet, screen_x, screen_y, menu_state[1], 0);
    menu_state[0] = next_state;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006D100
PACKET *ModeSelDrawRecordPanel(unsigned long *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    ModeMenuColors colors = gModeSelRecordMenuColors;
    CVECTOR highlight;
    ModeProgressTextures textures = gModeSelRecordProgressTextures;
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
        packet = func_8006D55C(ordering_table, packet, draw_x, row_y, row,
                               (void *)(unsigned int *)((int)&(*(struct CardGameProgress *)&gGameState.progress) + record_offset), selection == row);
        packet = func_8006DA44(ordering_table, packet, screen_x + 60, row_y,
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
        packet = ModeSelDrawRecordText(ordering_table, packet, screen_x + 24, row_y,
                               (unsigned char *)&(*(struct CardGameProgress *)&gGameState.progress) + 40 + row * 34);
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, screen_x + 24, row_y, 272, 16, 3, &colors.entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006D97C
PACKET *ModeSelDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, unsigned char *record)
{
    RECT texture = gModeSelRecordTextTexture;
    CVECTOR color = gModeSelRecordTextColor;
    unsigned char text[35];
    unsigned char *packet_cursor = text;
    unsigned char *source = record;

    do {
        *packet_cursor = *source;
        packet_cursor++;
        source++;
    } while ((int)packet_cursor < (int)(text + 34));
    text[34] = 0;
    packet = DrawString(ordering_table, packet, &texture, 0x733e,
                         screen_x, screen_y + 2, text, &color, 0);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006DE8C
void ModeSelShowHalfpipeRecords(int record_mode)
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
        *(PACKET **)current_render_buffer->unknown_78 = ModeSelDrawGameRecordSelection(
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

// FUNCTION: MODE_SEL.BIN:0x8006DFF0
unsigned char *ModeSelDrawGameRecordSelection(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    SpriteTexture texture = gModeSelGameRecordSelectionTexture;
    int next_state = menu_state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &texture, 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = ModeSelDrawGameRecords(ordering_table, packet, screen_x, screen_y, menu_state[1], 0);
    menu_state[0] = next_state;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E0E8
PACKET *ModeSelDrawGameRecords(unsigned long *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    ModeMenuColors colors = gModeSelGameRecordColors;
    CVECTOR highlight;
    SpriteTexture texture = gModeSelGameRecordTexture;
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
        packet = ModeSelDrawGameEntry(ordering_table, packet, draw_x, row_y, row,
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

// FUNCTION: MODE_SEL.BIN:0x8006E3AC
PACKET *ModeSelDrawGameEntry(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int row, CardGameEntry *card_game_entry, int selected)
{
    ModeEntryLabels labels = gModeSelGameEntryLabels;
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
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    packet = func_8006E604(ordering_table, packet, screen_x + 151, screen_y + 3, card_game_entry->words[3]);
    packet = ModeSelDrawEntryValue(ordering_table, packet, screen_x + 25, screen_y + 3,
                            ((unsigned short *)card_game_entry)[2], selected);
    packet = ModeSelDrawEntryPair(ordering_table, packet, screen_x + 90, screen_y,
                            ((unsigned short *)card_game_entry)[3], ((unsigned short *)card_game_entry)[4]);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E778
PACKET *ModeSelDrawEntryValue(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int texture_index, int selected)
{
    SpriteTexture texture;
    CVECTOR color;
    ModeStripTextures textures = gModeSelEntryStripTextures;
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

// FUNCTION: MODE_SEL.BIN:0x8006EB50
PACKET *ModeSelDrawEntryPair(unsigned long *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int first_number, unsigned int second_number)
{
    RECT font = gModeSelEntryFont;
    RECT digits = gModeSelEntryDigits;
    CVECTOR color = gModeSelEntryColor;

    packet = DrawString(ordering_table, packet, &font, 0x74FB, screen_x, screen_y + 2,
                            gModeSelEntryCLabel, &color, 0);
    packet = DrawRightAlignedNumber(ordering_table, packet, &digits, 0x74FB, screen_x + 8, screen_y + 2,
                            first_number, 4, 0);
    packet = DrawString(ordering_table, packet, &font, 0x74FB, screen_x, screen_y + 12,
                            gModeSelEntryULabel, &color, 0);
    return DrawRightAlignedNumber(ordering_table, packet, &digits, 0x74FB, screen_x + 8, screen_y + 12,
                          second_number, 4, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006ECF8
short ModeSelSynchronizeSelection(short selection_index, short *source, short *settings)
{
    short result = 0;

    do {
        selection_index = ModeSelExchangeModeSelection(selection_index, source, settings, 1);
        VSync(0);
    } while ((gSerialLinkState == 1 || gSerialLinkState == 2) && gModeSelSelectionLinkState != 1);

    switch (gSerialLinkState) {
    case 1:
    case 2:
        if (gModeSelSelectionLinkCode != 0xBB) {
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

// FUNCTION: MODE_SEL.BIN:0x8006EE30
short ModeSelExchangeModeSelection(short selection, short *source, short *destination, unsigned char link_state)
{
    int connection = gSerialLinkState;
    unsigned char link_packet[8];

    gModeSelSelectionLinkState = 0;
    gModeSelSelectionLinkCode = 0;
    if (connection == 0 || connection == 3) {
        connection = UpdateSerialConnection(0xFF);
    }
    if ((unsigned int)(connection - 1) < 2) {
        link_packet[0] = link_state;
        link_packet[1] = source[0];
        link_packet[2] = source[1];
        link_packet[3] = source[2];
        link_packet[4] = source[3];
        link_packet[5] = source[4];
        link_packet[6] = selection;
        link_packet[7] = 0xBB;
        gModeSelSelectionLinkCode = ExchangeSerialBlock(8, &link_packet[0], 0xBB);
        if (gModeSelSelectionLinkCode == 0xBB) {
            connection = gSerialLinkState;
            destination[0] = link_packet[1];
            destination[1] = link_packet[2];
            destination[2] = link_packet[3];
            destination[3] = link_packet[4];
            destination[4] = link_packet[5];
            if (connection != 1) {
                selection = link_packet[6];
            }
            gModeSelSelectionLinkState = link_packet[0];
        } else {
            gSerialLinkState = -1;
        }
    }
    return selection;
}

// FUNCTION: MODE_SEL.BIN:0x8006EF94
int ModeSelGetSelectionLinkState(void)
{
    return gModeSelSelectionLinkState;
}

// FUNCTION: MODE_SEL.BIN:0x8006EFA4
// PSYQ: DecDCTReset
void DecDCTReset(int mode)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006EFDC
// PSYQ: DecDCTGetEnv
DECDCTENV * DecDCTGetEnv(DECDCTENV * env)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F068
// PSYQ: DecDCTPutEnv
DECDCTENV * DecDCTPutEnv(DECDCTENV * env)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F104
// PSYQ: DecDCTBufSize
int DecDCTBufSize(u_long * bs)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F110
// PSYQ: DecDCTin
void DecDCTin(u_long * buf, int mode)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F18C
// PSYQ: DecDCTout
void DecDCTout(u_long * buf, int size)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F1AC
// PSYQ: DecDCTinSync
int DecDCTinSync(int mode)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F1E8
// PSYQ: DecDCToutSync
int DecDCToutSync(int mode)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F224
// PSYQ: DecDCTinCallback
int DecDCTinCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F248
// PSYQ: DecDCToutCallback
int DecDCToutCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F708
// PSYQ: DecDCTvlcSize2
int DecDCTvlcSize2(int size)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F738
// PSYQ: DecDCTvlc2
int DecDCTvlc2(u_long * bs, u_long * buf, DECDCTTAB table)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006FA98
// PSYQ: DecDCTvlcBuild
void DecDCTvlcBuild(u_short * table)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F26C
// PSYQ: MDEC_reset
void MDEC_reset(int option)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F368
// PSYQ: MDEC_in
void MDEC_in(int *address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F3FC
// PSYQ: MDEC_out
void MDEC_out(int address, unsigned int size)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F48C
// PSYQ: MDEC_in_sync
int MDEC_in_sync(void)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F524
// PSYQ: MDEC_out_sync
int MDEC_out_sync(void)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F5BC
// PSYQ: MDEC_status
u_long MDEC_status(void)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8006F5D4
// PSYQ: timeout
int timeout(const char *operation)
{
    UNIMPL();
}

// FUNCTION: MODE_SEL.BIN:0x8005AB6C
int func_8005AB6C(FileLoadState *state)
{
    short alternate_loaded;
    short first_sequence;
    short second_sequence;
    short result;
    unsigned int idle_frames;
    short index;
    short *second_setting;
    int ready;
    int offset;
    unsigned int selection;
    GsOT buffers[2];
    RECT clear;
    short transition[4];
    short confirmed;
    void *image;
    unsigned char *first_bank = (unsigned char *)state->file_17;
    unsigned char *second_bank = (unsigned char *)state->file_18;

    transition[0] = 0;
    TransferSoundBanks(first_bank, 2, second_bank, 3);
    confirmed = 0;
    FreeHeapBlock(state->file_17);
    alternate_loaded = 0;
    FreeHeapBlock(state->file_18);
    ModeSelPlaySelectedMovie(0);
    SetDispMask(0);
    ModeSelInitializeModeGraphics(buffers);
    index = 0;
    ModeSelLoadModeResources((int)state->file_5c);
    gGameState.options[7] = 9;
    image = ReadRandomLoadingImage();
    D_80082C48 = gGameState.settings;
    D_80082C68 = gCardAudioSettings;

    do {
        offset = index * sizeof(SelectionSettings);
        *(short *)((char *)&(*(short *)&(*(volatile unsigned short *)&gGameState.players[0].variant)) + offset) = index;
        *(short *)((char *)&(*(short *)&(*(volatile unsigned short *)&gGameState.players[0].board_option)) + offset) = index;
        index++;
        *(short *)((char *)&gGameState.players[0].rider + offset) = 0;
        *(unsigned short *)((char *)&(*(volatile unsigned short *)&gGameState.players[0].board) + offset) = 0;
        *(volatile unsigned short *)((volatile char *)&(*(volatile unsigned short *)&gGameState.players[0].extra) + offset) = 0;
    } while (index < 2);
    ready = 1;
    {
        short *settings = &gGameState.selection;
        second_setting = settings + 17;
        *settings = 0;
    }
    gGameState.unknown_16 = 0;
    gGameState.mode = 0;
    (*(volatile short *)&gGameState.options[4]) = 0;
    (*(short *)&(*(volatile unsigned short *)&gGameState.options[5])) = 0;
    gGameState.options[6] = 0;

    do {
        result = 0;
        selection = 0;
        PlaySampleOnVoices(0x20000, 0);
        gModeSelLocalSelection = 0;
        gModeSelRemoteSelection = 0;
        idle_frames = 0;
        UploadPackedTexture(state->file_13);
        clear.w = 0x140;
        clear.x = 0;
        clear.y = 0;
        clear.h = 0x200;
        ClearImage(&clear, 0, 0, 0);
        DrawSync(0);
        gPacketCursor = ModeSelDrawModeBackground(buffers, gPacketCursor);
        ModeSelPresentModeFrame(buffers);
        SetDispMask(1);
        ModeSelCheckButtonSequence(1);

        do {
            if (gSerialLinkState - 1U < 2) {
                if (!alternate_loaded) {
                    alternate_loaded = 1;
                    UploadPackedTexture(state->file_14);
                    DrawSync(0);
                    ResetCounters();
                }
            } else if (alternate_loaded) {
                alternate_loaded = 0;
                UploadPackedTexture(state->file_13);
                DrawSync(0);
            }
            gPacketCursor = ModeSelDrawModeBackground(buffers, gPacketCursor);
            gPacketCursor = ModeSelDrawBlinkingPrompt(buffers, gPacketCursor);
            ModeSelPresentModeFrame(buffers);
            if (gSerialLinkState - 1U >= 2 && ++idle_frames > 600) {
                result = -1;
                goto intro_done;
            }
            if ((gModeSelFirstPressedButtons & 0x840) != 0) {
                PlaySampleOnVoices(0x20000, 1);
                break;
            }
        } while (gModeSelRemoteSelection != ready);
        gModeSelLocalSelection = ready;
intro_done:
        if (result == -1) {
            break;
        }
        if (gSerialLinkState - 1U < 2) {
            index = 0;
            do {
                gPacketCursor = ModeSelDrawModeBackground(buffers, gPacketCursor);
                ModeSelPresentModeFrame(buffers);
                if (gModeSelRemoteSelection == ready && gModeSelLocalSelection == ready) {
                    break;
                }
                index++;
            } while (index < 15);
            result = 2;
            break;
        }

        PlayCdAudioTrack(2, 2);
        gModeSelLocalSelection = 0xFF;
        gModeSelRemoteSelection = 0xFF;
        ResetSerialConnection();

        for (;;) {
            if (transition[0] != 0) {
                gPacketCursor = func_80067878(buffers, gPacketCursor, transition);
            }
            gPacketCursor = ModeSelDrawModeMenu(buffers, gPacketCursor, selection, 0);
            gPacketCursor = func_8005E560(buffers, gPacketCursor, selection);
            ModeSelPresentModeFrame(buffers);
            if (transition[0] < 0) {
                result = 1;
                break;
            }
            if (transition[0] > 0) {
                continue;
            }
            if (result != 0) {
                break;
            }

            selection = ModeSelUpdateModeSelection(selection);
            first_sequence = ModeSelAdvanceSelectionSequence(selection);
            second_sequence = ModeSelAdvanceAlternateSelectionSequence(selection);
            ModeSelCheckButtonSequence(0);
            ModeSelResetModeFlags((short)selection);
            if ((short)selection & 0x8000) {
                if ((selection & 0xFF) == 0x20) {
                    transition[0] = 5;
                    selection &= 0xF;
                    continue;
                }
                if ((selection & 0xF) == 5) {
                    result = ModeSelRunOptionsMenu(buffers);
                    if (result == ready) {
                        goto back;
                    }
                    if (result == 2) {
                        goto load;
                    }
                    goto options_done;
back:
                    result = 0;
                    goto options_done;
load:
                    result = 3;
options_done:
                    selection &= 0xF;
                    if (result != 0) {
                        break;
                    }
                } else {
                    if ((*(short *)&(*(unsigned short *)&gGameState.settings.values[4])) < 10 && first_sequence != 0 && (gModeSelFirstButtons & 0xF) != 0) {
                        PlaySampleOnVoices(0x20000, 1);
                        (*(short *)&(*(unsigned short *)&gGameState.settings.values[4])) = 10;
                    }
                    if (*second_setting < 10 && second_sequence != 0 && (gModeSelFirstButtons & 0xF) != 0) {
                        PlaySampleOnVoices(0x20000, 0x10);
                        *second_setting = 10;
                        second_setting[3] = ready;
                        second_setting[-8] = ready;
                    }
                    if (gSavingEnabled != 0 && confirmed == 0) {
                        transition[0] = 2;
                        confirmed = 1;
                        selection = (selection & 0xFF) | 0x8000;
                        continue;
                    }
                    result = 1;
                    break;
                }
            }
            if (selection & 0x4000) {
                break;
            }
        }
        StopCdAudio();
    } while (result == 0);

    FreeHeapBlock(state->file_5c);
    FreeHeapBlock(state->file_13);
    FreeHeapBlock(state->file_14);

    if (result == 3) {
        result = QueueFile56((File56LoadState *)state);
    } else if (result == 2) {
        gGameState.mode = 4;
        gGameState.selection = 0;
        gGameState.options[3] = 0;
        QueueModeAssets((ModeAssetLoadState *)state, 2);
        result = 3;
    } else if (result == -1) {
        gGameState.mode = 2;
        InitializeCourseSelection((unsigned int *)state, 2);
        result = 3;
    } else {
        ModeSelApplyModeSelection(selection & 0xF, (selection & 0xF0) >> 4);
        if (gGameState.mode == 0 && gGameState.selected_record == 0) {
            ModeSelPlaySelectedMovie(1);
        } else {
            UploadPackedTextureAt(image, 0x300, 0x1FF, 0x360, 0);
            func_8005B7D4(buffers);
        }
        if (gGameState.mode == 6) {
            InitializeCourseSelection((unsigned int *)state, 0);
            result = 6;
        } else {
            result = QueueModeAssets((ModeAssetLoadState *)state, 2);
        }
        if (gGameState.mode == 0) {
            result = gGameState.selected_record == 0 ? 3 : 6;
        }
    }
    DrawSync(0);
    return result;
}

// FUNCTION: MODE_SEL.BIN:0x8005B7D4
void func_8005B7D4(GsOT *tables)
{
    RECT rect;
    short dx[48];
    short dy[48];
    short vx[48];
    short vy[48];
    short x[9][7], y[9][7];
    short i, j;
    short buffer;
    short frame;
    short page;
    short spacing;
    int texture_x;
    POLY_FT4 *poly;
    GsOT *ot;

    buffer = GsGetActiveBuff();
    rect.w = 320;
    rect.h = 256;
    rect.x = 0;
    if (buffer) {
        rect.y = 256;
    } else {
        rect.y = 0;
    }
    ot = &tables[buffer];
    GsClearOt(0, 0, ot);
    GsSetWorkBase(gModeSelPacketBuffers[buffer]);
    gPacketCursor = func_8005E560(tables, gPacketCursor, 7);
    DrawSync(0);
    GsSortClear(0, 0, 0, ot);
    GsDrawOt(ot);
    MoveImage(&rect, 320, 0);
    DrawSync(0);
    GsClearOt(0, 0, ot);
    GsSetWorkBase(gModeSelPacketBuffers[buffer]);

    /* Keep the outside edges fixed while scattering the interior vertices. */
    spacing = 40;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 7; j++) {
            if (i == 0) {
                x[i][j] = 0;
            } else if (i == 8) {
                x[i][j] = 320;
            } else {
                x[i][j] = (short)(rand() % spacing + 20) + (i - 1) * spacing;
            }
            if (j == 0) {
                y[i][j] = 0;
            } else if (j == 6) {
                y[i][j] = 240;
            } else {
                y[i][j] = (short)(rand() % spacing + 20) + (j - 1) * spacing;
            }
        }
    }
    for (i = 0; i < 48; i++) {
        vy[i] = dy[i] = -(rand() % 16);
        dx[i] = rand() % 24;
        if (i < 24) {
            dx[i] *= -1;
        }
        vx[i] = dx[i];
    }

    frame = 0;
    rect.x = 0;
    rect.y = 0;
    rect.w = 0;
    rect.h = 0;
    for (;;) {
        buffer = GsGetActiveBuff();
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 6; j++) {
                PACKET *packet = gPacketCursor;
                gPacketCursor = packet + sizeof(POLY_FT4);
                poly = (POLY_FT4 *)packet;
                ((PrimitiveTag *)poly)->length = 9;
                poly->code = 0x2C;
                poly->r0 = 127;
                poly->g0 = 127;
                poly->b0 = 127;

                page = x[i][j] / 64;
                if (x[i][j + 1] / 64 < page) {
                    page = x[i][j + 1] / 64;
                }
                texture_x = page * 64;
                poly->tpage = GetTPage(2, 0, texture_x + 320, 0);
                poly->u0 = x[i][j] - texture_x;
                poly->v0 = y[i][j];
                poly->u1 = x[i + 1][j] - texture_x;
                poly->v1 = y[i + 1][j];
                poly->u2 = x[i][j + 1] - texture_x;
                poly->v2 = y[i][j + 1];
                poly->u3 = x[i + 1][j + 1] - texture_x;
                poly->v3 = y[i + 1][j + 1];

                /* Consecutive columns share two motion entries. */
                poly->x0 = x[i][j] - 160 + dx[i * 4 + j];
                poly->y0 = y[i][j] - 120 + dy[i * 4 + j];
                poly->x1 = x[i + 1][j] - 160 + dx[i * 4 + j];
                poly->y1 = y[i + 1][j] - 120 + dy[i * 4 + j];
                poly->x2 = x[i][j + 1] - 160 + dx[i * 4 + j];
                poly->y2 = y[i][j + 1] - 120 + dy[i * 4 + j];
                poly->x3 = x[i + 1][j + 1] - 160 + dx[i * 4 + j];
                poly->y3 = y[i + 1][j + 1] - 120 + dy[i * 4 + j];

                ((PrimitiveTag *)poly)->address = tables[buffer].org[14].p;
                tables[buffer].org[14].p = (unsigned long)poly;
            }
        }

        gPacketCursor = ModeSelDrawModeMenu(tables, gPacketCursor, 7, &rect.x);
        gPacketCursor = ModeSelDrawModeBackground(tables, gPacketCursor);
        ModeSelPresentModeFrame(tables);
        rect.y += 4;
        if (rect.y == 120) {
            break;
        }

        frame++;
        for (i = 0; i < 48; i++) {
            vy[i] += (frame / 4) * (frame / 4) / 2;
            dy[i] += vy[i];
            if (dy[i] > 320) {
                dy[i] = 320;
            }
            dx[i] += vx[i];
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005E560
PACKET *func_8005E560(GsOT *buffers, PACKET *packet, short selection)
{
    ModeTitleTable titles = D_8006FC48;
    SVECTOR rotation;
    int titleIndex;
    short mode;
    short length;
    short i;

    rotation.vz = -348;
    rotation.vx = 0;
    rotation.vy = 0;

    titleIndex = selection & 0xF;
    if (D_800704E0 != titleIndex) {
        D_800714C0 = 228;
        D_800704E0 = selection & 0xF;
    }

    mode = selection & 0xF;
    if (mode != 6 && mode != 7) {
        length = strlen(titles.entries[titleIndex]);
    } else {
        length = 0;
    }

    packet = ModeSelDrawTopModeItem(buffers, packet, selection);
    packet = ModeSelDrawBottomModeItem(buffers, packet, selection);
    packet = func_80060B34(buffers, packet, selection);
    packet = ModeSelDrawMiddleModeItem(buffers, packet, selection);
    packet = func_80062110(buffers, packet);
    if (mode != 6 && mode != 7) {
        packet = ModeSelDrawModeEffects(buffers, packet, selection);
    }

    for (i = 0; i < length; i++) {
        mode = titles.entries[selection & 0xF][i];
        if (mode != ' ') {
            packet = func_800638D8(buffers, packet, mode - 'A', -8,
                                  D_800714C0 + i * 24, &rotation);
        }
    }

    D_800714C0 -= 2;
    if (D_800714C0 < 170 - length * 24) {
        D_800714C0 = 228;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80060B34
PACKET *func_80060B34(GsOT *buffers, PACKET *packet, short selection)
{
    ModeSelectionSequence offsets = gModeSelModeItemOffsets;
    int active;
    ModeQuadScratch work;
    unsigned short clut;
    POLY_FT4 *quad;

    if (selection == 2) {
        if (D_800714DC != 2) {
            D_800714E0 = 0;
        } else {
            D_800714E0 += 1;
        }
        if (D_800714E0 > 6) {
            D_800714E0 = 6;
        }
    } else {
        D_800714E0 = 0;
    }
    do {
        D_800714DC = selection;
    } while (0);
    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    work.tag = (PrimitiveTag *)gModeSelModeQuad;
    work.tag->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 512, 0);
    clut = GetClut(768, 452);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    if (selection == 2) {
        quad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
        gModeSelModeQuad->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        gModeSelModeQuad->g0 = shade;
        gModeSelModeQuad->b0 = shade;
        gModeSelModeQuad->code |= 2;
    }
    gModeSelModeQuad->u0 = 0;
    gModeSelModeQuad->v0 = 176;
    gModeSelModeQuad->u1 = 111;
    gModeSelModeQuad->v1 = 176;
    gModeSelModeQuad->u2 = 0;
    gModeSelModeQuad->v2 = 199;
    gModeSelModeQuad->u3 = 111;
    gModeSelModeQuad->v3 = 199;
    {
        work.index = D_800714E0;

        gModeSelModeQuad->x0 = -128 - offsets.entries[work.index];
        gModeSelModeQuad->y0 = -6 - offsets.entries[work.index];
        gModeSelModeQuad->x1 = offsets.entries[work.index] - 16;
        gModeSelModeQuad->y1 = -6 - offsets.entries[work.index];
        gModeSelModeQuad->x2 = -128 - offsets.entries[work.index];
        gModeSelModeQuad->y2 = offsets.entries[work.index] + 18;
        gModeSelModeQuad->x3 = offsets.entries[work.index] - 16;
        gModeSelModeQuad->y3 = offsets.entries[work.index] + 18;
    }
    if (selection == 2) {
        do {
            ((PrimitiveTag *)gModeSelModeQuad)->address = buffers[(short)active].org[6].p;
            buffers[(short)active].org[6].p = (unsigned long)gModeSelModeQuad;
        } while (0);
    } else {
        do {
            ((PrimitiveTag *)gModeSelModeQuad)->address = buffers[(short)active].org[13].p;
            buffers[(short)active].org[13].p = (unsigned long)gModeSelModeQuad;
        } while (0);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062110
PACKET *func_80062110(GsOT *buffers, PACKET *packet)
{
    int active;
    short row;
    short column;
    unsigned short clut;
    int shade;
    POLY_FT4 *quad;
    ModeQuadScratch color;

    active = GsGetActiveBuff();
    for (row = 0; row < 4; row++) {
        for (column = 0; column < 5; column++) {
            if ((unsigned short)(row - 2) > 1 || (unsigned short)(column - 1) > 2) {
                gModeSelModeQuad = (POLY_FT4 *)packet;
                packet += sizeof(POLY_FT4);
                ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
                gModeSelModeQuad->code = 0x2C;
                gModeSelModeQuad->tpage = GetTPage(0, 0, 576, 0);
                clut = GetClut(864, 457);
                quad = gModeSelModeQuad;
                quad->clut = clut;
                color.index = gModeSelSelectionState;
                do {
                    shade = color.index ? 19 : 63;
                    quad->r0 = shade;
                    color.tag = (PrimitiveTag *)gModeSelModeQuad;
                    ((POLY_FT4 *)color.tag)->g0 = shade;
                    color.tag = (PrimitiveTag *)gModeSelModeQuad;
                    ((POLY_FT4 *)color.tag)->b0 = shade;
                } while (0);
                gModeSelModeQuad->u0 = 192;
                gModeSelModeQuad->v0 = 0;
                gModeSelModeQuad->u1 = 255;
                gModeSelModeQuad->v1 = 0;
                gModeSelModeQuad->u2 = 192;
                gModeSelModeQuad->v2 = 47;
                gModeSelModeQuad->u3 = 255;
                gModeSelModeQuad->v3 = 47;
                gModeSelModeQuad->x0 = column * 64 - 160;
                gModeSelModeQuad->y0 = row * 48 - 120;
                gModeSelModeQuad->x1 = column * 64 - 96;
                gModeSelModeQuad->y1 = row * 48 - 120;
                gModeSelModeQuad->x2 = column * 64 - 160;
                gModeSelModeQuad->y2 = row * 48 - 72;
                gModeSelModeQuad->x3 = column * 64 - 96;
                gModeSelModeQuad->y3 = row * 48 - 72;
                ((PrimitiveTag *)gModeSelModeQuad)->address = buffers[(short)active].org[14].p;
                buffers[(short)active].org[14].p = (unsigned long)gModeSelModeQuad;
            }
        }
    }
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 576, 0);
    clut = GetClut(960, 457);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    color.index = gModeSelSelectionState;
    do {
        shade = color.index ? 19 : 63;
        quad->r0 = shade;
        color.tag = (PrimitiveTag *)gModeSelModeQuad;
        ((POLY_FT4 *)color.tag)->g0 = shade;
        color.tag = (PrimitiveTag *)gModeSelModeQuad;
        ((POLY_FT4 *)color.tag)->b0 = shade;
    } while (0);
    gModeSelModeQuad->u0 = 0;
    gModeSelModeQuad->v0 = 160;
    gModeSelModeQuad->u1 = 191;
    gModeSelModeQuad->v1 = 160;
    gModeSelModeQuad->u2 = 0;
    gModeSelModeQuad->v2 = 255;
    gModeSelModeQuad->u3 = 191;
    gModeSelModeQuad->v3 = 255;
    gModeSelModeQuad->x0 = -96;
    gModeSelModeQuad->y0 = -24;
    gModeSelModeQuad->x1 = 96;
    gModeSelModeQuad->y1 = -24;
    gModeSelModeQuad->x2 = -96;
    gModeSelModeQuad->y2 = 72;
    gModeSelModeQuad->x3 = 96;
    gModeSelModeQuad->y3 = 72;
    ((PrimitiveTag *)gModeSelModeQuad)->address = buffers[(short)active].org[14].p;
    buffers[(short)active].org[14].p = (unsigned long)gModeSelModeQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800638D8
PACKET *func_800638D8(GsOT *buffers, PACKET *packet, short glyph, short x, short y,
                      SVECTOR *rotation)
{
    int active;
    MATRIX matrix;
    SVECTOR top_left, top_right, bottom_left, bottom_right;
    SVECTOR vertex;
    unsigned short clut;
    int state;
    short u, v;
    POLY_FT4 *quad;

    RotMatrix(rotation, &matrix);
    vertex.vx = x;
    vertex.vy = y;
    vertex.vz = 0;
    ApplyMatrixSV(&matrix, &vertex, &top_left);

    RotMatrix(rotation, &matrix);
    vertex.vx = x + 24;
    vertex.vy = y;
    vertex.vz = 0;
    ApplyMatrixSV(&matrix, &vertex, &top_right);

    RotMatrix(rotation, &matrix);
    vertex.vx = x;
    vertex.vy = y + 24;
    vertex.vz = 0;
    ApplyMatrixSV(&matrix, &vertex, &bottom_left);

    RotMatrix(rotation, &matrix);
    vertex.vx = x + 24;
    vertex.vy = y + 24;
    vertex.vz = 0;
    ApplyMatrixSV(&matrix, &vertex, &bottom_right);

    active = GsGetActiveBuff();
    gModeSelModeQuad = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)gModeSelModeQuad)->length = 9;
    gModeSelModeQuad->code = 0x2C;
    gModeSelModeQuad->tpage = GetTPage(0, 0, 704, 256);
    clut = GetClut(976, 457);
    quad = gModeSelModeQuad;
    quad->clut = clut;
    state = gModeSelSelectionState;
    if (state) {
        quad->r0 = 0x3F;
        gModeSelModeQuad->g0 = 0x3F;
        gModeSelModeQuad->b0 = 0x3F;
    } else {
        quad->r0 = 0x7F;
        gModeSelModeQuad->g0 = 0x7F;
        gModeSelModeQuad->b0 = 0x7F;
    }

    u = (short)(glyph % 10) * 24;
    v = (short)(glyph / 10) * 24;
    gModeSelModeQuad->u0 = u;
    gModeSelModeQuad->v0 = v;
    gModeSelModeQuad->u1 = u + 23;
    gModeSelModeQuad->v1 = v;
    gModeSelModeQuad->u2 = u;
    gModeSelModeQuad->v2 = v + 23;
    gModeSelModeQuad->u3 = u + 23;
    gModeSelModeQuad->v3 = v + 23;

    gModeSelModeQuad->x0 = top_left.vx - 160;
    gModeSelModeQuad->y0 = top_left.vy - 120;
    gModeSelModeQuad->x1 = top_right.vx - 160;
    gModeSelModeQuad->y1 = top_right.vy - 120;
    gModeSelModeQuad->x2 = bottom_left.vx - 160;
    gModeSelModeQuad->y2 = bottom_left.vy - 120;
    gModeSelModeQuad->x3 = bottom_right.vx - 160;
    gModeSelModeQuad->y3 = bottom_right.vy - 120;

    ((PrimitiveTag *)gModeSelModeQuad)->address = buffers[(short)active].org[15].p;
    buffers[(short)active].org[15].p = (unsigned long)gModeSelModeQuad;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006717C
PACKET *func_8006717C(GsOT *buffers, PACKET *packet, CardGameSettings *settings, int mode)
{
    const char *name = (const char *)settings;
    short selection = mode;
    short i;
    char text[8];
    int style;

    if (*(unsigned char *)settings == 0) {
        for (i = 0; i < 4; i++) {
            text[0] = '?';
            text[1] = 0;
            packet = ModeSelDrawOptionText(buffers, packet, text, i * 18 + 224, 138, 0);
        }
    } else {
        for (i = 0; i < 4; i++) {
            text[0] = name[i];
            style = (unsigned short)(i == selection - 1);
            if (text[0] == '@') {
                text[0] = '?';
            }
            text[1] = 0;
            packet = ModeSelDrawOptionText(buffers, packet, text, i * 18 + 224, 138, style);
        }
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80067878
PACKET *func_80067878(GsOT *buffers, PACKET *packet, short *transition)
{
    ModeCardMessages messages;
    short active;
    POLY_F4 *panel;
    unsigned short buttons;
    short right, left, bottom, top;

    messages = D_8006FECC;
    if (*transition == 2) {
        /* card_audio_settings is 0xEC4 bytes past card_game_settings in resident RAM. */
        if (bcmp((unsigned char *)&D_80082C48, (unsigned char *)&gGameState.settings,
                 sizeof(CardGameSettings)) == 0 &&
            bcmp((unsigned char *)&D_80082C68,
                 (unsigned char *)((unsigned long)&gGameState.settings + 0xEC4),
                 sizeof(ModeCardAudioVolumes)) == 0) {
            *transition = 0;
            return packet;
        }
        D_80071BE4 = 2;
        D_80071BE8 = 0;
        *transition = 1;
    } else if (*transition == 5) {
        D_80071BE4 = 5;
        D_80071BE8 = 0;
        *transition = 1;
    } else if (D_80071BE4 == 0) {
        D_80071BE8 = 0;
        D_80071BE4 = 1;
    }

    active = GsGetActiveBuff();
    if (D_80071BE8 >= 5) {
        switch (D_80071BE4) {
        case 1:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[0], 20, 107);
            break;
        case 2:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[6], 20, 107);
            break;
        case 3:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[4], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF04, 84, 121);
            packet = ModeSelDrawButtonIcon(buffers, packet, 132, 119, 64);
            packet = ModeSelDrawButtonIcon(buffers, packet, 212, 119, 48);
            break;
        case 4:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[5], 20, 107);
            break;
        case 5:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[7], 20, 107);
            break;
        case 9:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[12], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF14, 100, 121);
            break;
        case 7:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[6], 20, 107);
            break;
        case 8:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[10], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF04, 84, 121);
            packet = ModeSelDrawButtonIcon(buffers, packet, 132, 119, 64);
            packet = ModeSelDrawButtonIcon(buffers, packet, 212, 119, 48);
            break;
        case 6:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[8], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF14, 100, 121);
            break;
        case 10:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[13], 20, 107);
            break;
        case -1:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[1], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -2:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[2], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -3:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[3], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -7:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[11], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -6: case -4:
            packet = ModeSelDrawOptionCaption(buffers, packet, messages.text[9], 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, D_8006FF14, 100, 121);
            break;
        }
        D_80071BEC++;
    } else {
        D_80071BE8++;
        D_80071BEC = 0;
    }

    panel = (POLY_F4 *)packet;
    packet += sizeof(POLY_F4);
    ((PrimitiveTag *)panel)->length = 5;
    panel->code = 0x28;
    panel->r0 = 0x85;
    panel->g0 = 0xBF;
    panel->b0 = 0xDD;
    panel->code |= 2;
    right = D_80071BE8 * 30;
    left = D_80071BE8 * -30;
    bottom = D_80071BE8 * 3;
    top = D_80071BE8 * -3;
    panel->y2 = bottom;
    panel->y3 = bottom;
    panel->x1 = right;
    panel->x3 = right;
    panel->x0 = left;
    panel->y0 = top;
    panel->y1 = top;
    panel->x2 = left;
    ((PrimitiveTag *)panel)->address = buffers[active].org[1].p;
    buffers[active].org[1].p = (unsigned long)panel;

    if (D_80071BEC >= 5) {
        switch (D_80071BE4) {
        case 1:
            D_80071BE4 = CheckGameSave();
            if (D_80071BE4 == 1) {
                D_80071BE4 = 8;
                D_80071BEC = 0;
                *transition = 1;
            } else if (D_80071BE4 == 0) {
                D_80071BE4 = 7;
                D_80071BEC = 0;
                *transition = 1;
            } else {
                D_80071BEC = 0;
                *transition = 1;
            }
            break;
        case 2:
            D_80071BE4 = WriteGameSave();
            if (D_80071BE4 == 0) {
                D_80071BE4 = 10;
                D_80071BE0 = 0;
                D_80071BEC = 0;
                *transition = 1;
            } else {
                D_80071BEC = 0;
                *transition = 1;
            }
            break;
        case 3:
            buttons = gModeSelFirstPressedButtons;
            if (buttons & 0x40) {
                D_80071BE4 = 4;
                D_80071BEC = 0;
                *transition = 1;
            } else if (buttons & 0x30) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case 4:
            D_80071BE4 = FormatMemoryCard();
            if (D_80071BE4 == 0) {
                D_80071BE4 = 7;
                D_80071BEC = 0;
                *transition = 1;
            } else {
                D_80071BEC = 0;
                *transition = 1;
            }
            break;
        case 5:
            D_80071BE4 = ReadExtraSave();
            if (D_80071BE4 == 1) {
                *transition = -1;
            } else if (D_80071BE4 == -1) {
                D_80071BEC = 0;
                *transition = 1;
            } else {
                D_80071BE4 = 6;
                D_80071BEC = 0;
                *transition = 1;
            }
            break;
        case 7:
            D_80071BE4 = EnableAndSaveGame();
            if (D_80071BE4 == 0) {
                D_80071BE4 = 10;
                D_80071BE0 = 0;
                D_80071BEC = 0;
                *transition = 1;
            } else {
                D_80071BEC = 0;
                *transition = 1;
            }
            break;
        case 8:
            buttons = gModeSelFirstPressedButtons;
            if (buttons & 0x40) {
                D_80071BE4 = 7;
                D_80071BEC = 0;
                *transition = 1;
            } else if (buttons & 0x30) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case 10:
            D_80071BE0++;
            if (D_80071BE0 > 30) {
                *transition = 0;
            } else {
                *transition = 1;
            }
            break;
        case -7:
            if (gModeSelFirstPressedButtons) {
                D_80071BEC = 0;
                D_80071BE4 = 9;
            }
            *transition = 1;
            break;
        /* Separate dismissal paths keep transition in s2 before GCC merges them. */
        case -6:
        case -4:
            if (gModeSelFirstPressedButtons) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case -3:
        case -1:
            if (gModeSelFirstPressedButtons) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case 6:
        case 9:
            if (gModeSelFirstPressedButtons) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case -2:
            if (gModeSelFirstPressedButtons) {
                D_80071BEC = 0;
                D_80071BE4 = 3;
            }
            *transition = 1;
            break;
        }
    }

    if ((unsigned short)(*transition + 1) < 2) {
        D_80082C48 = gGameState.settings;
        *(ModeCardAudioVolumes *)&D_80082C68 = *(ModeCardAudioVolumes *)&gCardAudioSettings;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006DA44
PACKET *func_8006DA44(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode)
{
    SpriteTexture texture = D_80070350;
    SpriteTexture separator = D_8007035C;
    int phase = (gMenuPulsePhase + 20) % 32;
    int i;
    int position;
    unsigned char digit;
    SPRT *sprite;

    position = x + 56;
    for (i = 2; i >= 0; i--) {
        position -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = position;
        sprite->y0 = y;
        sprite->u0 = texture.u + i * 8;
        sprite->v0 = texture.v;
        if (highlight) {
            if (mode == 1) {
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
        sprite->clut = texture.clut;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, 8);
    i = 0;
    position -= 2;
    do {
        position -= 8;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        if (highlight) {
            if (mode == 1) {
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
        if (i != 1) {
            unsigned long sprite_address;

            sprite->w = 8;
            sprite->h = 16;
            sprite->x0 = position;
            sprite->y0 = y;
            sprite->v0 = 64;
            digit = value % 10;
            sprite->u0 = digit * 8 + 128;
            sprite->clut = 0x733E;
            sprite_address = (unsigned long)sprite & 0xFFFFFF;
            sprite->tag = (sprite->tag & 0xFF000000) | ((PrimitiveTag *)ot)->address;
            ((PrimitiveTag *)ot)->address = sprite_address;
            value /= 10;
            packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, 8);
        } else {
            sprite->x0 = position;
            sprite->y0 = y + 3;
            sprite->w = separator.w;
            sprite->h = separator.h;
            sprite->u0 = separator.u;
            sprite->v0 = separator.v;
            sprite->clut = separator.clut;
            ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
            ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
            packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, separator.tpage);
        }
        i++;
    } while (value != 0 || i < 3);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E604
PACKET *func_8006E604(unsigned long *ot, PACKET *cursor, int x, int y, int value)
{
    int i;
    int digit;
    SPRT *sprite;
    PACKET *packet;

    do {
        packet = cursor;
    } while (0);

    for (i = 7; i >= -2; --i) {
        if (i < 0 && value == 0) {
            break;
        }
        switch (i) {
        case 4:
            digit = 11;
            break;
        case 1:
            digit = 10;
            break;
        case 2:
            digit = value % 6;
            value /= 6;
            break;
        default:
            digit = value % 10;
            value /= 10;
            break;
        }
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        sprite->x0 = x + i * 8;
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->u0 = digit * 8 + 128;
        sprite->v0 = 64;
        sprite->y0 = y;
        sprite->clut = 0x7434;
        sprite->r0 = sprite->g0 = sprite->b0 = 128;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
    }
    return (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x80065BD4
short func_80065BD4(unsigned int selection)
{
    unsigned short buttons = gModeSelFirstPressedButtons;
    short next;
    unsigned int horizontal;
    unsigned int result;

    if (buttons & 0x40) {
        PlaySample(4, 127);
        result = selection | -0x8000;
        goto done;
    }
    if (buttons & 0x1000) {
        PlaySample(0, 127);
        next = selection - 2;
        if (next < 0) {
            next = selection + 4;
            if (next == 5) {
                next = 3;
            }
        }
        return next;
    }
    if (buttons & 0x4000) {
        PlaySample(0, 127);
        next = selection + 2;
        if (next > 4) {
            next = selection - 4;
            if (next < 0) {
                next = 1;
            }
        }
        return next;
    }
    if (buttons & 0x2000) {
        PlaySample(0, 127);
        horizontal = selection + 1;
        if (!(horizontal & 1)) {
            horizontal = selection - 1;
        }
        if ((short)horizontal == 5) {
            horizontal = 4;
        }
        return (short)horizontal;
    }
    if (buttons & 0x8000) {
        PlaySample(0, 127);
        horizontal = selection - 1;
        if (horizontal & 1) {
            horizontal = selection + 1;
        }
        if ((short)horizontal == 5) {
            horizontal = 4;
        }
        return (short)horizontal;
    }
    if (buttons & 0x30) {
        PlaySample(5, 127);
        result = selection | 0x4000;
        goto done;
    }
    return (short)selection;
done:
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8006D55C
PACKET *func_8006D55C(unsigned long *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry, int selected)
{
    ModeEntryLabels labels;
    ModeEntryIcons icons;
    ModeEntryPages pages;
    ModeEntryExtras extras;
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int i;
    unsigned int digit;

    labels = D_80070280;
    icons = D_800702A0;
    pages = D_800702BC;
    extras = D_800702CC;
    texture = &labels.entries[label];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                       AppendShadedSprite)(ot, (SPRT *)packet, x, y, texture, 128);
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, texture->tpage);
    for (i = 0; i < 4; i++) {
        digit = (unsigned char)(entry->digits[i] - '0');
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        sprite->x0 = (short)(x + 96) + i * 16;
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7C;
        sprite->y0 = y;
        sprite->clut = 0x73F1;
        sprite->r0 = sprite->g0 = sprite->b0 = 128;
        sprite->u0 = (digit & 15) << 4;
        sprite->v0 = (digit / 16) * 16;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       AppendSprite16)(ot, (SPRT_16 *)packet, x + 162, y,
                                      &icons.entries[entry->icon], 128);
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, pages.entries[entry->icon]);
    if (entry->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)(ot, (SPRT *)packet, x + 182, y - 3,
                                          &extras.entries[entry->extra], 128);
        packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet,
                                        extras.entries[entry->extra].tpage);
    }
    return packet;
}
