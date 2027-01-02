#include "mode_sel.h"
#include "main.h"

extern volatile unsigned short gModeSelFirstPressedButtons; GAME_ADDRESS(gModeSelFirstPressedButtons, 0x80082C7A)
extern unsigned short gModeSelFirstButtons; GAME_ADDRESS(gModeSelFirstButtons, 0x80082C72)
extern short gModeSelModeOptionEnabled; GAME_ADDRESS(gModeSelModeOptionEnabled, 0x800714A0)
extern int PSYQ(rand)(void);
extern int PlaySample(int sample, int volume);
extern void PlaySampleOnVoices(GameULong voices, int sample);


extern GsOT_TAG * GAME_PTR gModeSelOrderingTableTags[2]; GAME_ADDRESS(gModeSelOrderingTableTags, 0x80071488)
extern PACKET * GAME_PTR gModeSelPacketBuffers[2]; GAME_ADDRESS(gModeSelPacketBuffers, 0x80071490)
extern short gModeSelShowFrameStats; GAME_ADDRESS(gModeSelShowFrameStats, 0x80071498)
extern int gModeSelPressedButtons; GAME_ADDRESS(gModeSelPressedButtons, 0x800714A4)
extern int gModeSelPreviousButtons; GAME_ADDRESS(gModeSelPreviousButtons, 0x800714AC)
extern int gModeSelModeFrameCounter; GAME_ADDRESS(gModeSelModeFrameCounter, 0x800714B0)
extern short gModeSelVSyncInterval; GAME_ADDRESS(gModeSelVSyncInterval, 0x800714B4)
extern unsigned short gModeSelSelectionState; GAME_ADDRESS(gModeSelSelectionState, 0x80082C7E)
extern unsigned short gModeSelSecondPressedButtons; GAME_ADDRESS(gModeSelSecondPressedButtons, 0x80082C7C)
extern unsigned short gModeSelSecondButtons; GAME_ADDRESS(gModeSelSecondButtons, 0x80082C74)
extern unsigned short gModeSelFirstRepeatedButtons; GAME_ADDRESS(gModeSelFirstRepeatedButtons, 0x80082C76)
extern unsigned short gModeSelSecondRepeatedButtons; GAME_ADDRESS(gModeSelSecondRepeatedButtons, 0x80082C78)
extern void ConfigureDisplay(int width, int height);
extern void *AllocateFromHeapStart(unsigned int size);

#include "ending.h"

extern unsigned char gModeSelLocalSelection; GAME_ADDRESS(gModeSelLocalSelection, 0x800714B8)
extern unsigned char gModeSelRemoteSelection; GAME_ADDRESS(gModeSelRemoteSelection, 0x800714BC)
extern int gSerialLinkState;
extern void ModeSelReadModeInput(void);
extern short ModeSelExchangeModeSelection(short selection, short *source, short *destination, unsigned char state);
extern int ModeSelGetSelectionLinkState(void);
extern void ResetSerialConnection(void);

extern unsigned int ReadController(int port, unsigned char *state);
extern short gModeSelButtonRepeatTimer; GAME_ADDRESS(gModeSelButtonRepeatTimer, 0x8007149C)
extern int gModeSelRepeatedButtons; GAME_ADDRESS(gModeSelRepeatedButtons, 0x800714A8)

extern ModeSelectionSequence gModeSelModeSequence; GAME_ADDRESS(gModeSelModeSequence, 0x8006FBC4)
extern short gModeSelSequenceTimer; GAME_ADDRESS(gModeSelSequenceTimer, 0x80071440)
extern short gModeSelPreviousSelection; GAME_ADDRESS(gModeSelPreviousSelection, 0x80071444)
extern short gModeSelSequenceLength; GAME_ADDRESS(gModeSelSequenceLength, 0x80071448)
extern short gModeSelSequenceHistory[8]; GAME_ADDRESS(gModeSelSequenceHistory, 0x8007144C)

extern ModeButtonSequence gModeSelButtonSequence; GAME_ADDRESS(gModeSelButtonSequence, 0x8006FBD4)
extern short gModeSelButtonSequenceStep; GAME_ADDRESS(gModeSelButtonSequenceStep, 0x8007145C)
extern short gModeSelButtonSequenceIndex; GAME_ADDRESS(gModeSelButtonSequenceIndex, 0x80071460)
extern short gModeSelButtonSequenceTimer; GAME_ADDRESS(gModeSelButtonSequenceTimer, 0x80071464)

extern ModeSelectionSequence gModeSelAlternateModeSequence; GAME_ADDRESS(gModeSelAlternateModeSequence, 0x8006FBF8)
extern short gModeSelAlternateSequenceTimer; GAME_ADDRESS(gModeSelAlternateSequenceTimer, 0x80071468)
extern short gModeSelPreviousAlternateSelection; GAME_ADDRESS(gModeSelPreviousAlternateSelection, 0x8007146C)
extern short gModeSelAlternateSequenceLength; GAME_ADDRESS(gModeSelAlternateSequenceLength, 0x80071470)
extern short gModeSelAlternateSequenceHistory[8]; GAME_ADDRESS(gModeSelAlternateSequenceHistory, 0x80071474)

extern short gModeSelModeResetCount; GAME_ADDRESS(gModeSelModeResetCount, 0x80071484)

extern void ModeSelUploadModeTexture(int *resource, short x, short y, short clut_x, short clut_y);

extern unsigned char *ModeSelDrawModeBackdrop(GsOT *buffers, unsigned char *packet, const short *offset);
extern unsigned char *ModeSelDrawCenterModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);
extern unsigned char *ModeSelDrawLeftModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);
extern unsigned char *ModeSelDrawRightModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

extern ModeSelectionSequence gModeSelModeItemOffsets; GAME_ADDRESS(gModeSelModeItemOffsets, 0x8006FC60)
extern short gModeSelTopItemSelection; GAME_ADDRESS(gModeSelTopItemSelection, 0x800714C4)
extern short gModeSelTopItemFrame[1]; GAME_ADDRESS(gModeSelTopItemFrame, 0x800714C8)
extern short gModeSelTopItemTimer[1]; GAME_ADDRESS(gModeSelTopItemTimer, 0x800714CC)
extern short gModeSelTopItemPhase[1]; GAME_ADDRESS(gModeSelTopItemPhase, 0x800714CE)
extern POLY_FT4 * GAME_PTR gModeSelModeQuad; GAME_ADDRESS(gModeSelModeQuad, 0x8007150C)

extern short gModeSelBottomItemSelection; GAME_ADDRESS(gModeSelBottomItemSelection, 0x800714D0)
extern short gModeSelBottomItemFrame[1]; GAME_ADDRESS(gModeSelBottomItemFrame, 0x800714D4)
extern short gModeSelBottomItemTimer[1]; GAME_ADDRESS(gModeSelBottomItemTimer, 0x800714D8)
extern short gModeSelBottomItemPhase[1]; GAME_ADDRESS(gModeSelBottomItemPhase, 0x800714DA)

extern short gModeSelMiddleItemSelection; GAME_ADDRESS(gModeSelMiddleItemSelection, 0x800714E4)
extern short gModeSelMiddleItemFrame[1]; GAME_ADDRESS(gModeSelMiddleItemFrame, 0x800714E8)
extern short gModeSelMiddleItemTimer[1]; GAME_ADDRESS(gModeSelMiddleItemTimer, 0x800714EA)
extern short gModeSelMiddleItemPhase[1]; GAME_ADDRESS(gModeSelMiddleItemPhase, 0x800714EC)

extern short gModeSelLeftItemSelection; GAME_ADDRESS(gModeSelLeftItemSelection, 0x800714F0)
extern short gModeSelLeftItemFrame; GAME_ADDRESS(gModeSelLeftItemFrame, 0x800714F4)

extern short gModeSelRightItemSelection; GAME_ADDRESS(gModeSelRightItemSelection, 0x800714F8)
extern short gModeSelRightItemFrame; GAME_ADDRESS(gModeSelRightItemFrame, 0x800714FC)

extern short gModeSelModeEffectFrame; GAME_ADDRESS(gModeSelModeEffectFrame, 0x80071500)
extern short gModeSelModeEffectTimer; GAME_ADDRESS(gModeSelModeEffectTimer, 0x80071504)
extern short gModeSelPreviousEffectMode; GAME_ADDRESS(gModeSelPreviousEffectMode, 0x80071508)
extern unsigned char *ModeSelDrawRandomModeEffect(GsOT *buffers, unsigned char *packet);
extern unsigned char *ModeSelDrawIndexedModeEffect(GsOT *buffers, unsigned char *packet, short index, short selection);

extern PACKET * GAME_PTR gPacketCursor;
extern unsigned short gSavingEnabled;
extern PACKET *ModeSelUpdateSettingsSaveDialog(GsOT *buffers, PACKET *packet, short *transition);
extern PACKET *ModeSelDrawOptionsMenu(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawPlayerInitials(GsOT *buffers, PACKET *packet, CardGameSettings *settings, int mode);
extern void ModeSelPlaySelectedMovie(int mode);
extern short ModeSelUpdateModeCursor(unsigned int selection);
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

extern POLY_FT4 * GAME_PTR gModeSelOptionsQuad; GAME_ADDRESS(gModeSelOptionsQuad, 0x80071BF4)

extern char gModeSelOnLabel[3]; GAME_ADDRESS(gModeSelOnLabel, 0x8006FCC0)
extern char gModeSelOffLabel[4]; GAME_ADDRESS(gModeSelOffLabel, 0x8006FCC4)
extern PACKET *ModeSelDrawOptionText(GsOT *buffers, PACKET *packet, const char *text, short x, short y, unsigned short style);

extern PACKET *ModeSelDrawAudioSelection(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawVolumeValues(GsOT *buffers, PACKET *packet, short *volumes, short selection);
extern PACKET *ModeSelDrawOptionCaption(GsOT *buffers, PACKET *packet, const char *text, short x, short y);
extern PACKET *ModeSelDrawButtonIcon(GsOT *buffers, PACKET *packet, short x, short y, short width);
extern char gModeSelExitLabel[5]; GAME_ADDRESS(gModeSelExitLabel, 0x8006FCC8)
extern void SetAudioMix(int volume, int effect_volume, int cd_volume);

extern PACKET *ModeSelDrawRecordChoices(GsOT *buffers, PACKET *packet, short selection);
extern int ModeSelRunRecordBrowser(int mode, int option, int page, int flags);
extern void ModeSelShowRecordPage(int mode, int option);
extern PACKET *ModeSelDrawRecordSelection(GameULong *ot, PACKET *packet, unsigned int buttons, int *state, int x, int y);
extern int ModeSelRunRecordSelection(int mode, int option);
extern void ModeSelShowHalfpipeRecords(int mode);


extern char gModeSelVolumeFormat[4]; GAME_ADDRESS(gModeSelVolumeFormat, 0x8006FCD0)

extern short gModeSelPromptBlinkTimer; GAME_ADDRESS(gModeSelPromptBlinkTimer, 0x80071BF0)
extern char gModeSelStartPrompt[31]; GAME_ADDRESS(gModeSelStartPrompt, 0x8006FFB8)

extern EndingFileChoices gModeSelMovieFileIndices; GAME_ADDRESS(gModeSelMovieFileIndices, 0x8006FFD8)
extern EndingFileChoices gModeSelMovieFrameCounts; GAME_ADDRESS(gModeSelMovieFrameCounts, 0x8006FFE4)
extern int ModeSelPlayMovieStream(DiscFileRecord *file, int count);

extern int gModeSelMovieHeight; GAME_ADDRESS(gModeSelMovieHeight, 0x80082C3C)
extern int gModeSelMovieWidth; GAME_ADDRESS(gModeSelMovieWidth, 0x80082C38)
extern int gModeSelMovieFramesRemaining; GAME_ADDRESS(gModeSelMovieFramesRemaining, 0x80071BF8)
extern int gModeSelMovieFrameCount; GAME_ADDRESS(gModeSelMovieFrameCount, 0x80071BFC)
extern int gMovieCdInterruptPending;
extern EndingMovieState gModeSelMovieState; GAME_ADDRESS(gModeSelMovieState, 0x80071C00)
extern DECDCTTAB gModeSelMovieVlcTable; GAME_ADDRESS(gModeSelMovieVlcTable, 0x80071C38)
extern void ModeSelAllocateMovieBuffers(EndingMovieState *state);
extern GameULong *ModeSelInitializeMovieStream(DiscFileRecord *file, void (*callback)(void));
extern void ModeSelHandleMovieSlice(void);
extern int ModeSelDecodeMovieFrame(EndingMovieState *state);
extern void ModeSelStartMovieRead(DiscFileRecord *file);
extern void ModeSelWaitForMovieFrame(EndingMovieState *state);
extern int FreeHeapBlock(void *allocation);

extern GameULong *ModeSelReadMovieBitstream(EndingMovieState *state);

extern short gDisplayBuffer;
extern unsigned short gMenuPulsePhase;
extern void InitializeRenderBuffers(RenderBuffer *buffers, unsigned int size);
extern PACKET *ModeSelDrawRecordBrowser(GameULong *ot, PACKET *packet, unsigned int buttons, int *state, int mode, int flags);

extern unsigned char *ModeSelDrawTimeRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *ModeSelDrawScoreRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *ModeSelDrawTrickRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);

extern ModeEntryLabels gModeSelEntryLabels; GAME_ADDRESS(gModeSelEntryLabels, 0x80070068)
extern ModeEntryIcons gModeSelEntryIcons; GAME_ADDRESS(gModeSelEntryIcons, 0x80070088)
extern ModeEntryPages gModeSelEntryPages; GAME_ADDRESS(gModeSelEntryPages, 0x800700A4)
extern ModeEntryExtras gModeSelEntryExtras; GAME_ADDRESS(gModeSelEntryExtras, 0x800700B4)
extern SPRT *AppendShadedSprite(GameULong *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, unsigned char shade);
extern SPRT_16 *AppendSprite16(GameULong *ot, SPRT_16 *sprite, short x, short y,
                            Sprite16Texture *texture, unsigned char shade);
extern DR_TPAGE *AppendTexturePage(GameULong *ot, DR_TPAGE *packet, unsigned int tpage);

extern RECT gModeSelEventMenuFont; GAME_ADDRESS(gModeSelEventMenuFont, 0x8006FFFC)
extern CVECTOR gModeSelEventMenuColor; GAME_ADDRESS(gModeSelEventMenuColor, 0x80070004)
extern unsigned char *DrawString(GameULong *ordering_table, unsigned char *packet,
                                  RECT *texture, unsigned short clut, int x, int y,
                                  unsigned char *text, CVECTOR *color, unsigned short mode);

extern SpriteTexture gModeSelNumberTexture; GAME_ADDRESS(gModeSelNumberTexture, 0x8007012C)

extern ModePairIcons gModeSelPairedIcons; GAME_ADDRESS(gModeSelPairedIcons, 0x80070138)

extern PACKET *ModeSelDrawRecordPage(GameULong *ot, PACKET *packet, unsigned int buttons, int *state, int mode, int flags);

extern SpriteTexture gModeSelRecordTitle; GAME_ADDRESS(gModeSelRecordTitle, 0x80070140)
extern RECT gModeSelRecordOptionsFont; GAME_ADDRESS(gModeSelRecordOptionsFont, 0x8007014C)
extern CVECTOR gModeSelRecordOptionsColor; GAME_ADDRESS(gModeSelRecordOptionsColor, 0x80070154)
extern ModePageArrows gModeSelRecordPageArrows; GAME_ADDRESS(gModeSelRecordPageArrows, 0x80070158)
extern PACKET *ModeSelDrawRecordEntryPanel(GameULong *ot, PACKET *packet, int selection,
                             int x, int y, int option, int flags);

extern ModeEntryLabels gModeSelAlternateEntryLabels; GAME_ADDRESS(gModeSelAlternateEntryLabels, 0x80070188)
extern ModeEntryIcons gModeSelAlternateEntryIcons; GAME_ADDRESS(gModeSelAlternateEntryIcons, 0x800701A8)
extern ModeEntryPages gModeSelAlternateEntryPages; GAME_ADDRESS(gModeSelAlternateEntryPages, 0x800701C4)
extern ModeEntryExtras gModeSelAlternateEntryExtras; GAME_ADDRESS(gModeSelAlternateEntryExtras, 0x800701D4)

extern SpriteTexture gModeSelRecordNumberTexture; GAME_ADDRESS(gModeSelRecordNumberTexture, 0x8007024C)

extern SpriteTexture gModeSelRecordSelectionTexture; GAME_ADDRESS(gModeSelRecordSelectionTexture, 0x80070258)
extern unsigned char *ModeSelDrawRecordPanel(GameULong *, unsigned char *, int, int, int, int);

extern ModeMenuColors gModeSelRecordMenuColors; GAME_ADDRESS(gModeSelRecordMenuColors, 0x80070264)
extern ModeProgressTextures gModeSelRecordProgressTextures; GAME_ADDRESS(gModeSelRecordProgressTextures, 0x8007026C)
extern PACKET *ModeSelDrawSavedEntryLabel(GameULong *ordering_table, PACKET *packet,
                            int x, int y, int index, ModeEntryRecord *record, int selected);
extern PACKET *ModeSelDrawRecordValue(GameULong *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *ModeSelDrawRecordText(GameULong *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *DrawBeveledPanel(GameULong *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern RECT gModeSelRecordTextTexture; GAME_ADDRESS(gModeSelRecordTextTexture, 0x80070344)
extern CVECTOR gModeSelRecordTextColor; GAME_ADDRESS(gModeSelRecordTextColor, 0x8007034C)
extern SpriteTexture gModeSelRecordValueSuffix; GAME_ADDRESS(gModeSelRecordValueSuffix, 0x80070350)
extern SpriteTexture gModeSelRecordValueSeparator; GAME_ADDRESS(gModeSelRecordValueSeparator, 0x8007035C)

extern PACKET *ModeSelDrawGameRecordSelection(GameULong *ot, PACKET *packet, unsigned int buttons,
                             int *state, int x, int y);

extern SpriteTexture gModeSelGameRecordSelectionTexture; GAME_ADDRESS(gModeSelGameRecordSelectionTexture, 0x80070368)
extern unsigned char *ModeSelDrawGameRecords(GameULong *, unsigned char *, int, int, int, int);

extern ModeMenuColors gModeSelGameRecordColors; GAME_ADDRESS(gModeSelGameRecordColors, 0x80070374)
extern SpriteTexture gModeSelGameRecordTexture; GAME_ADDRESS(gModeSelGameRecordTexture, 0x8007037C)
extern PACKET *ModeSelDrawGameEntry(GameULong *ot, PACKET *packet, int x, int y,
                            int row, CardGameEntry *entry, int selected);

extern ModeEntryLabels gModeSelGameEntryLabels; GAME_ADDRESS(gModeSelGameEntryLabels, 0x80070388)
extern PACKET *ModeSelAppendFormattedRecordTime(GameULong *ot, PACKET *packet, int x, int y,
                            int value);
extern PACKET *ModeSelDrawEntryValue(GameULong *ot, PACKET *packet, int x, int y,
                            unsigned int value, int selected);
extern PACKET *ModeSelDrawEntryPair(GameULong *ot, PACKET *packet, int x, int y,
                            unsigned int first, unsigned int second);

extern ModeStripTextures gModeSelEntryStripTextures; GAME_ADDRESS(gModeSelEntryStripTextures, 0x800703A8)
extern SPRT *AppendColoredSprite(GameULong *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, CVECTOR *color, int semitransparent);

extern RECT gModeSelEntryFont; GAME_ADDRESS(gModeSelEntryFont, 0x80070418)
extern RECT gModeSelEntryDigits; GAME_ADDRESS(gModeSelEntryDigits, 0x80070420)
extern CVECTOR gModeSelEntryColor; GAME_ADDRESS(gModeSelEntryColor, 0x80070428)
extern unsigned char gModeSelEntryCLabel[2]; GAME_ADDRESS(gModeSelEntryCLabel, 0x8007042C)
extern unsigned char gModeSelEntryULabel[2]; GAME_ADDRESS(gModeSelEntryULabel, 0x80070430)
extern unsigned char *DrawRightAlignedNumber(GameULong *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned int number, int max_digits, CVECTOR *color);

extern unsigned char gModeSelSelectionLinkState; GAME_ADDRESS(gModeSelSelectionLinkState, 0x80082C40)
extern unsigned char gModeSelSelectionLinkCode; GAME_ADDRESS(gModeSelSelectionLinkCode, 0x80082C44)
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
extern PACKET *ModeSelDrawModeSelectionScreen(GsOT *buffers, PACKET *packet, short selection);
extern void ModeSelRunModeTransitionEffect(GsOT *buffers);
extern CardGameSettings gModeSelSavedGameSettings; GAME_ADDRESS(gModeSelSavedGameSettings, 0x80082C48)
extern CardAudioSettings gModeSelSavedAudioSettings; GAME_ADDRESS(gModeSelSavedAudioSettings, 0x80082C68)

extern char gModeSelCompetitionText[12]; GAME_ADDRESS(gModeSelCompetitionText, 0x8006FC08)
extern char gModeSelBigAirText[8]; GAME_ADDRESS(gModeSelBigAirText, 0x8006FC14)
extern char gModeSelHalfpipeText[10]; GAME_ADDRESS(gModeSelHalfpipeText, 0x8006FC1C)
extern char gModeSelFreestyleText[11]; GAME_ADDRESS(gModeSelFreestyleText, 0x8006FC28)
extern char gModeSelBoardParkText[11]; GAME_ADDRESS(gModeSelBoardParkText, 0x8006FC34)
extern char gModeSelOptionsText[8]; GAME_ADDRESS(gModeSelOptionsText, 0x8006FC40)
extern ModeTitleTable gModeSelTitleTable; GAME_ADDRESS(gModeSelTitleTable, 0x8006FC48)
extern short gModeSelPreviousTitleIndex; GAME_ADDRESS(gModeSelPreviousTitleIndex, 0x800704E0)
extern short gModeSelTitleScrollX; GAME_ADDRESS(gModeSelTitleScrollX, 0x800714C0)
extern PACKET *ModeSelDrawSelectedModeItem(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *ModeSelDrawModeBorderTiles(GsOT *buffers, PACKET *packet);
extern PACKET *ModeSelDrawRotatedTitleGlyph(GsOT *buffers, PACKET *packet, short glyph, short x, short y,
                             SVECTOR *rotation);

extern short gModeSelPreviousModeItem; GAME_ADDRESS(gModeSelPreviousModeItem, 0x800714DC)
extern short gModeSelModeItemPulseStep; GAME_ADDRESS(gModeSelModeItemPulseStep, 0x800714E0)

extern ModeCardMessages gModeSelCardMessages; GAME_ADDRESS(gModeSelCardMessages, 0x8006FECC)
extern short gModeSelSaveDialogTimer; GAME_ADDRESS(gModeSelSaveDialogTimer, 0x80071BE0)
extern short gModeSelSaveDialogState; GAME_ADDRESS(gModeSelSaveDialogState, 0x80071BE4)
extern short gModeSelSaveDialogExpansion; GAME_ADDRESS(gModeSelSaveDialogExpansion, 0x80071BE8)
extern short gModeSelSaveDialogPollTimer; GAME_ADDRESS(gModeSelSaveDialogPollTimer, 0x80071BEC)
extern char gModeSelOkCancelText[16]; GAME_ADDRESS(gModeSelOkCancelText, 0x8006FF04)
extern char gModeSelAnyButtonPrompt[16]; GAME_ADDRESS(gModeSelAnyButtonPrompt, 0x8006FF14)
extern int CheckGameSave(void);
extern int WriteGameSave(void);
extern int FormatMemoryCard(void);
extern int ReadExtraSave(void);
extern int EnableAndSaveGame(void);

extern SpriteTexture gModeSelRecordBrowserTitleTexture; GAME_ADDRESS(gModeSelRecordBrowserTitleTexture, 0x8006FFF0)
extern ModePageArrows gModeSelRecordBrowserPageArrows; GAME_ADDRESS(gModeSelRecordBrowserPageArrows, 0x80070008)

#include "free.h"

extern FreeRecordColors gModeSelTimeRecordColors; GAME_ADDRESS(gModeSelTimeRecordColors, 0x8007001C)
extern BackgroundTextures gModeSelTimeRecordTextures; GAME_ADDRESS(gModeSelTimeRecordTextures, 0x80070024)
extern unsigned char gModeSelRecordStageLabel[3]; GAME_ADDRESS(gModeSelRecordStageLabel, 0x80070038)

extern FreeRecordColors gModeSelScoreRecordColors; GAME_ADDRESS(gModeSelScoreRecordColors, 0x8007003C)
extern BackgroundTextures gModeSelScoreRecordTextures; GAME_ADDRESS(gModeSelScoreRecordTextures, 0x80070044)

extern CVECTOR gModeSelTrickRecordColor; GAME_ADDRESS(gModeSelTrickRecordColor, 0x80070058)
extern SpriteTexture gModeSelTrickRecordTexture; GAME_ADDRESS(gModeSelTrickRecordTexture, 0x8007005C)

extern ModeMenuColors gModeSelRecordEntryColors; GAME_ADDRESS(gModeSelRecordEntryColors, 0x8007016C)
extern BackgroundTextures gModeSelRecordEntryTextures; GAME_ADDRESS(gModeSelRecordEntryTextures, 0x80070174)

extern ModeEntryLabels gModeSelSavedEntryLabels; GAME_ADDRESS(gModeSelSavedEntryLabels, 0x80070280)
extern ModeEntryIcons gModeSelSavedEntryIcons; GAME_ADDRESS(gModeSelSavedEntryIcons, 0x800702A0)
extern ModeEntryPages gModeSelSavedEntryPages; GAME_ADDRESS(gModeSelSavedEntryPages, 0x800702BC)
extern ModeEntryExtras gModeSelSavedEntryExtras; GAME_ADDRESS(gModeSelSavedEntryExtras, 0x800702CC)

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

#ifndef CB2_NATIVE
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
char gModeSelCompetitionText[12] = "COMPETITION";

// DATA: MODE_SEL.BIN:0x8006FC14 size=0x8
char gModeSelBigAirText[8] = "BIG AIR";

// DATA: MODE_SEL.BIN:0x8006FC1C size=0xA
char gModeSelHalfpipeText[10] = "HALF PIPE";

// DATA: MODE_SEL.BIN:0x8006FC28 size=0xB
char gModeSelFreestyleText[11] = "FREE STYLE";

// DATA: MODE_SEL.BIN:0x8006FC34 size=0xB
char gModeSelBoardParkText[11] = "BOARD PARK";

// DATA: MODE_SEL.BIN:0x8006FC40 size=0x8
char gModeSelOptionsText[8] = "OPTIONS";

// DATA: MODE_SEL.BIN:0x8006FC48 size=0x18
ModeTitleTable gModeSelTitleTable = {
{ gModeSelCompetitionText, gModeSelBigAirText, gModeSelHalfpipeText, gModeSelFreestyleText, gModeSelBoardParkText, gModeSelOptionsText }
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
ModeCardMessages gModeSelCardMessages = {
    {
        text_8006FCD4, text_8006FCF8, text_8006FD1C, text_8006FD40, text_8006FD64, text_8006FD88,
        text_8006FDAC, text_8006FDD0, text_8006FDF4, text_8006FE18, text_8006FE3C, text_8006FE60,
        text_8006FE84, text_8006FEA8
    }
};

// DATA: MODE_SEL.BIN:0x8006FF04 size=0x10
char gModeSelOkCancelText[16] = "   OK    CANCEL";

// DATA: MODE_SEL.BIN:0x8006FF14 size=0x10
char gModeSelAnyButtonPrompt[16] = "Hit any Button.";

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
SpriteTexture gModeSelRecordBrowserTitleTexture = {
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
ModePageArrows gModeSelRecordBrowserPageArrows = {
{ { 240, 160, 16, 16, 29747, 8 }, { 240, 144, 16, 16, 29747, 8 } }
};

// DATA: MODE_SEL.BIN:0x8007001C size=0x8
FreeRecordColors gModeSelTimeRecordColors = {
{ { 0, 64, 128, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x80070024 size=0x14
BackgroundTextures gModeSelTimeRecordTextures = {
{ { 128, 112, 64, 16, 29684, 8 }, { 80, 128, 96, 16, 29685, 8 } }
};

// DATA: MODE_SEL.BIN:0x80070038 size=0x3
unsigned char gModeSelRecordStageLabel[3] = "S1";

// DATA: MODE_SEL.BIN:0x8007003C size=0x8
FreeRecordColors gModeSelScoreRecordColors = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x80070044 size=0x14
BackgroundTextures gModeSelScoreRecordTextures = {
{ { 192, 112, 64, 16, 29684, 8 }, { 128, 80, 96, 16, 29685, 8 } }
};

// DATA: MODE_SEL.BIN:0x80070058 size=0x4
CVECTOR gModeSelTrickRecordColor = {
96, 48, 0, 0
};

// DATA: MODE_SEL.BIN:0x8007005C size=0xA
SpriteTexture gModeSelTrickRecordTexture = {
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
ModeMenuColors gModeSelRecordEntryColors = {
{ { 64, 128, 0, 0 }, { 64, 64, 64, 0 } }
};

// DATA: MODE_SEL.BIN:0x80070174 size=0x14
BackgroundTextures gModeSelRecordEntryTextures = {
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
ModeEntryLabels gModeSelSavedEntryLabels = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x800702A0 size=0x1C
ModeEntryIcons gModeSelSavedEntryIcons = {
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
ModeEntryPages gModeSelSavedEntryPages = {
{ 8, 8, 8, 8, 8, 8, 8 }
};

// DATA: MODE_SEL.BIN:0x800702CC size=0x78
ModeEntryExtras gModeSelSavedEntryExtras = {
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
SpriteTexture gModeSelRecordValueSuffix = {
136, 144, 24, 16, 29750, 8
};

// DATA: MODE_SEL.BIN:0x8007035C size=0xA
SpriteTexture gModeSelRecordValueSeparator = {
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
short gModeSelPreviousTitleIndex = -1;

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
short gModeSelTitleScrollX = 0;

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
short gModeSelPreviousModeItem = 0;

// DATA: MODE_SEL.BIN:0x800714E0 size=0x2
short gModeSelModeItemPulseStep = 0;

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
short gModeSelSaveDialogTimer = 0;

// DATA: MODE_SEL.BIN:0x80071BE4 size=0x2
short gModeSelSaveDialogState = 0;

// DATA: MODE_SEL.BIN:0x80071BE8 size=0x2
short gModeSelSaveDialogExpansion = 0;

// DATA: MODE_SEL.BIN:0x80071BEC size=0x2
short gModeSelSaveDialogPollTimer = 0;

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
CardGameSettings gModeSelSavedGameSettings = {
0
};

// DATA: MODE_SEL.BIN:0x80082C68 size=0xA
CardAudioSettings gModeSelSavedAudioSettings = {
0
};

// DATA: MODE_SEL.BIN:0x80082C74 size=0x2
unsigned short gModeSelSecondButtons = 0;

// DATA: MODE_SEL.BIN:0x80082C78 size=0x2
unsigned short gModeSelSecondRepeatedButtons = 0;

// DATA: MODE_SEL.BIN:0x80082C7C size=0x2
unsigned short gModeSelSecondPressedButtons = 0;
#endif

// FUNCTION: MODE_SEL.BIN:0x8005B3C8
int ModeSelUpdateModeSelection(short selection)
{
    GAME_FRAME(0x8005B3C8, 0)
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
    if (GAME_GLOBAL(gModeSelFirstPressedButtons) & 0x840) {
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
                if (GAME_GLOBAL(gGameState).settings.values[9] && (GAME_GLOBAL(gModeSelFirstButtons) & 4)) {
                    (*(volatile short *)&GAME_GLOBAL(gGameState).options[4]) = 1;
                    GAME_GLOBAL(gGameState).options[7] = 10;
                } else if (GAME_GLOBAL(gGameState).settings.values[8] && (GAME_GLOBAL(gModeSelFirstButtons) & 8)) {
                    (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5])) = 1;
                } else {
                    goto confirm_extra;
                }
                sound = PSYQ(rand)();
                PlaySampleOnVoices(0x20000, sound % 2 + 15);
                handled = 1;
            } else if (result & 0x30) {
                if ((short)(result & 0xF) == 3) {
                    if (GAME_GLOBAL(gGameState).options[6]) {
                        handled = 1;
                        PlaySampleOnVoices(0x20000, 1);
                    }
                    if (GAME_GLOBAL(gGameState).settings.values[8] && (GAME_GLOBAL(gModeSelFirstButtons) & 8)) {
                        (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5])) = 1;
                        if (!handled) {
                            handled = 1;
                            PlaySampleOnVoices(0x20000, PSYQ(rand)() % 2 + 15);
                        }
                    }
                } else {
                    goto confirm_done;
                }
            }
        }
confirm_extra:
        item = result & 0xF;
        if (item == 3 && (result & 0x20) && GAME_GLOBAL(gModeSelModeOptionEnabled)) {
            PlaySample(6, 127);
            result &= 0x7FFF;
            handled = 1;
        }
confirm_done:
        if (!handled) {
            PlaySample(4, 127);
        }
    } else {
        buttons = GAME_GLOBAL(gModeSelFirstPressedButtons);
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
            if ((GAME_GLOBAL(gModeSelFirstPressedButtons) & 0x2000) && (result & 0xF0)) {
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
    GAME_FRAME(0x8005BF1C, 0)
    switch (selection) {
    case 0:
        if (option == 1) {
            GAME_GLOBAL(gGameState).mode = 0;
            GAME_GLOBAL(gGameState).selection = 0;
        } else {
            GAME_GLOBAL(gGameState).mode = 0;
        }
        break;
    case 1:
        if (option == 1) {
            GAME_GLOBAL(gGameState).mode = 5;
            GAME_GLOBAL(gGameState).selection = 10;
        } else {
            GAME_GLOBAL(gGameState).mode = 6;
            GAME_GLOBAL(gGameState).selection = 13;
        }
        break;
    case 2:
        GAME_GLOBAL(gGameState).mode = 7;
        GAME_GLOBAL(gGameState).selection = 14;
        break;
    case 3:
        if (option == 1) {
            GAME_GLOBAL(gGameState).mode = 2;
        } else if (option == 2) {
            GAME_GLOBAL(gGameState).mode = 3;
            (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].variant)) = 0;
            (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option)) = 0;
            GAME_GLOBAL(gGameState).players[1].variant = 1;
            (*(struct SelectionHalfwords *)&GAME_GLOBAL(gGameState).players[1].board_option).low = 1;
        } else {
            GAME_GLOBAL(gGameState).mode = 4;
        }
        GAME_GLOBAL(gGameState).selection = 0;
        break;
    case 4:
        GAME_GLOBAL(gGameState).selection = 15;
        GAME_GLOBAL(gGameState).mode = 8;
        break;
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C078
unsigned char *ModeSelDrawModeBackground(GsOT *ordering_tables, unsigned char *packet)
{
    GAME_FRAME(0x8005C078, 10)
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
    short screen_x[4];
    GAME_LOCAL(screen_x, 6)
    short screen_y[4];
    GAME_LOCAL(screen_y, 7)
    short width[4];
    GAME_LOCAL(width, 8)
    short height[4];
    GAME_LOCAL(height, 9)
    short texture_index;
    GsOT *ordering_table;
    SPRT *sprite;
    DR_TPAGE *page;
    short active;

    GAME_VAR(page_x)[0] = 0x340;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x300;
    GAME_VAR(clut_y)[0] = 0x1FF;
    GAME_VAR(texture_u)[0] = 0x40;
    GAME_VAR(texture_v)[0] = 0;
    GAME_VAR(screen_x)[0] = -160;
    GAME_VAR(screen_y)[0] = -120;
    GAME_VAR(width)[0] = 160;
    GAME_VAR(height)[0] = 240;
    GAME_VAR(page_x)[1] = 0x380;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x300;
    GAME_VAR(clut_y)[1] = 0x1FF;
    GAME_VAR(texture_u)[1] = 0x60;
    GAME_VAR(texture_v)[1] = 0;
    GAME_VAR(screen_x)[1] = 0;
    GAME_VAR(screen_y)[1] = -120;
    GAME_VAR(width)[1] = 160;
    GAME_VAR(height)[1] = 240;

    active = PSYQ(GsGetActiveBuff)();
    texture_index = 0;
    ordering_table = GAME_LOAD((GsOT *)(active * sizeof(GsOT) + (unsigned int)ordering_tables));
    for (; texture_index < 2; texture_index++) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x7F;
        sprite->g0 = 0x7F;
        sprite->b0 = 0x7F;
        sprite->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        sprite->u0 = GAME_VAR(texture_u)[texture_index];
        sprite->v0 = GAME_VAR(texture_v)[texture_index];
        sprite->x0 = GAME_VAR(screen_x)[texture_index];
        sprite->y0 = GAME_VAR(screen_y)[texture_index];
        sprite->w = GAME_VAR(width)[texture_index];
        sprite->h = GAME_VAR(height)[texture_index];
        ((PrimitiveTag *)sprite)->address = GAME_LOAD(ordering_table->org)[15].p;
        GAME_LOAD(ordering_table->org)[15].p = (GameULong)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
            (0xE1001000 | (PSYQ(GetTPage)(1, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]) & 0x27FF)) :
            (0xE1000400 | (PSYQ(GetTPage)(1, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]) & 0x09FF));
        ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_table->org)[15].p;
        GAME_LOAD(ordering_table->org)[15].p = (GameULong)page;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005C308
unsigned char *ModeSelDrawModeSidePanels(GsOT *ordering_tables, unsigned char *packet)
{
    GAME_FRAME(0x8005C308, 10)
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
    short screen_x[4];
    GAME_LOCAL(screen_x, 6)
    short screen_y[4];
    GAME_LOCAL(screen_y, 7)
    short width[4];
    GAME_LOCAL(width, 8)
    short height[4];
    GAME_LOCAL(height, 9)
    short texture_index;
    POLY_FT4 *quad;
    short active;

    GAME_VAR(page_x)[0] = 0x3C0;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 0x300;
    GAME_VAR(clut_y)[0] = 0x1FE;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 0;
    GAME_VAR(screen_x)[0] = -160;
    GAME_VAR(screen_y)[0] = -120;
    GAME_VAR(width)[0] = 120;
    GAME_VAR(height)[0] = 240;
    GAME_VAR(page_x)[1] = 0x340;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 0x300;
    GAME_VAR(clut_y)[1] = 0x1FF;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 0;
    GAME_VAR(screen_x)[1] = -40;
    GAME_VAR(screen_y)[1] = -120;
    GAME_VAR(width)[1] = 200;
    GAME_VAR(height)[1] = 240;

    active = PSYQ(GsGetActiveBuff)();
    for (texture_index = 0; texture_index < 2; texture_index++) {
        quad = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)quad)->length = 9;
        quad->code = 0x2C;
        quad->r0 = 0x7F;
        quad->g0 = 0x7F;
        quad->b0 = 0x7F;
        quad->tpage = PSYQ(GetTPage)(1, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]);
        quad->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        quad->u0 = GAME_VAR(texture_u)[texture_index];
        quad->v0 = GAME_VAR(texture_v)[texture_index];
        quad->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        quad->v1 = GAME_VAR(texture_v)[texture_index];
        quad->u2 = GAME_VAR(texture_u)[texture_index];
        quad->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        quad->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        quad->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        quad->x0 = GAME_VAR(screen_x)[texture_index];
        quad->y0 = GAME_VAR(screen_y)[texture_index];
        quad->x1 = GAME_VAR(screen_x)[texture_index] + GAME_VAR(width)[texture_index];
        quad->y1 = GAME_VAR(screen_y)[texture_index];
        quad->x2 = GAME_VAR(screen_x)[texture_index];
        quad->y2 = GAME_VAR(screen_y)[texture_index] + GAME_VAR(height)[texture_index];
        quad->x3 = GAME_VAR(screen_x)[texture_index] + GAME_VAR(width)[texture_index];
        quad->y3 = GAME_VAR(screen_y)[texture_index] + GAME_VAR(height)[texture_index];
        ((PrimitiveTag *)quad)->address = GAME_LOAD(ordering_tables[active].org)[15].p;
        GAME_LOAD(ordering_tables[active].org)[15].p = (GameULong)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005C5C0
void ModeSelInitializeModeGraphics(GsOT *ordering_tables)
{
    GAME_FRAME(0x8005C5C0, 2)
    GsF_LIGHT lights[3];
    GAME_LOCAL(lights, 0)
    GsRVIEW2 camera_view;
    GAME_LOCAL(camera_view, 1)
    short buffer_index;
    short active;

    ConfigureDisplay(320, 240);
    PSYQ(GsSetProjection)(512);
    GAME_VAR(camera_view).vpx = 0;
    GAME_VAR(camera_view).vpy = 0;
    GAME_VAR(camera_view).vpz = -1000;
    GAME_VAR(camera_view).vrx = 0;
    GAME_VAR(camera_view).vry = 0;
    GAME_VAR(camera_view).vrz = 0;
    GAME_VAR(camera_view).rz = 0;
    GAME_VAR(camera_view).super = 0;
    PSYQ(GsSetRefView2)(&GAME_VAR(camera_view));
    for (buffer_index = 0; buffer_index < 2; buffer_index++) {
        GAME_GLOBAL(gModeSelOrderingTableTags)[buffer_index] = AllocateFromHeapStart(64);
        ordering_tables[buffer_index].length = 4;
        ordering_tables[buffer_index].point = 0;
        ordering_tables[buffer_index].offset = 0;
        ordering_tables[buffer_index].org = GAME_LOAD(GAME_GLOBAL(gModeSelOrderingTableTags)[buffer_index]);
        ordering_tables[buffer_index].tag = GAME_LOAD(GAME_GLOBAL(gModeSelOrderingTableTags)[buffer_index]) + 15;
    }
    buffer_index = 0;
    active = PSYQ(GsGetActiveBuff)();
    PSYQ(GsClearOt)(0, 0, &ordering_tables[active]);
    GAME_GLOBAL(gModeSelPacketBuffers)[0] = AllocateFromHeapStart(24000);
    GAME_GLOBAL(gModeSelPacketBuffers)[1] = AllocateFromHeapStart(24000);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gModeSelPacketBuffers)[active]));
    GAME_GLOBAL(gModeSelVSyncInterval) = 2;
    GAME_GLOBAL(gModeSelShowFrameStats) = 0;
    PSYQ(GsSetLightMode)(0);
    GAME_VAR(lights)[0].vz = 1;
    GAME_VAR(lights)[0].vx = 0;
    GAME_VAR(lights)[0].vy = 0;
    GAME_VAR(lights)[0].r = 127;
    GAME_VAR(lights)[0].g = 127;
    GAME_VAR(lights)[0].b = 127;
    for (; buffer_index < 3; buffer_index++) {
        PSYQ(GsSetFlatLight)(buffer_index, &GAME_VAR(lights)[buffer_index]);
    }
    PSYQ(GsSetAmbient)(0x800, 0x800, 0x800);
    GAME_GLOBAL(gModeSelPressedButtons) = 0;
    GAME_GLOBAL(gModeSelPreviousButtons) = 0;
    GAME_GLOBAL(gModeSelModeFrameCounter) = 0;
    GAME_GLOBAL(gModeSelSelectionState) = 0;
    GAME_GLOBAL(gModeSelFirstPressedButtons) = 0;
    GAME_GLOBAL(gModeSelFirstButtons) = 0;
    GAME_GLOBAL(gModeSelSecondPressedButtons) = 0;
    GAME_GLOBAL(gModeSelSecondButtons) = 0;
    GAME_GLOBAL(gModeSelFirstRepeatedButtons) = 0;
    GAME_GLOBAL(gModeSelSecondRepeatedButtons) = 0;
}

// FUNCTION: MODE_SEL.BIN:0x8005C7D4
void ModeSelPresentModeFrame(GsOT *ordering_tables)
{
    GAME_FRAME(0x8005C7D4, 0)
    int active;
    GsOT *ordering_table;

    active = PSYQ(GsGetActiveBuff)();
    ModeSelReadModeInput();
    if (GAME_GLOBAL(gModeSelShowFrameStats) != 0) {
        PSYQ(FntFlush)(-1);
    }
    PSYQ(DrawSync)(0);
    PSYQ(VSync)(GAME_GLOBAL(gModeSelVSyncInterval));
    PSYQ(GsSwapDispBuff)();
    ordering_table = &ordering_tables[(short)active];
    PSYQ(GsSortClear)(0, 0, 0, ordering_table);
    PSYQ(GsDrawOt)(ordering_table);
    active = PSYQ(GsGetActiveBuff)();
    PSYQ(GsClearOt)(0, 0, &ordering_tables[(short)active]);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gModeSelPacketBuffers)[(short)active]));
    if (GAME_GLOBAL(gModeSelRemoteSelection) != 0xFF) {
        if (GAME_GLOBAL(gSerialLinkState) == -1) {
            GAME_GLOBAL(gModeSelLocalSelection) = 0xFF;
            ModeSelExchangeModeSelection(0, (short *)&GAME_GLOBAL(gGameState),
                         (short *)&GAME_GLOBAL(gGameState) + 5, 0xFF);
            ResetSerialConnection();
        } else {
            ModeSelExchangeModeSelection(0, (short *)&GAME_GLOBAL(gGameState),
                         (short *)&GAME_GLOBAL(gGameState) + 5, GAME_GLOBAL(gModeSelLocalSelection));
            GAME_GLOBAL(gModeSelRemoteSelection) = ModeSelGetSelectionLinkState();
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C93C
void ModeSelReadModeInput(void)
{
    GAME_FRAME(0x8005C93C, 0)
    unsigned int buttons;
    unsigned int second;

    buttons = ReadController(0, 0);
    if (buttons == 0xFFFF0000) {
        buttons = 0;
    }
    second = ReadController(1, 0);
    if (second == 0xFFFF0000) {
        GAME_GLOBAL(gModeSelModeOptionEnabled) = -1;
    } else {
        GAME_GLOBAL(gModeSelModeOptionEnabled) = 0;
    }
    buttons += second << 16;
    GAME_GLOBAL(gModeSelPressedButtons) = (buttons ^ GAME_GLOBAL(gModeSelPreviousButtons)) & buttons;
    GAME_GLOBAL(gModeSelRepeatedButtons) = GAME_GLOBAL(gModeSelPressedButtons);
    if (GAME_GLOBAL(gModeSelButtonRepeatTimer) > 8) {
        GAME_GLOBAL(gModeSelRepeatedButtons) = buttons;
    } else {
        GAME_GLOBAL(gModeSelButtonRepeatTimer)++;
    }
    if (GAME_GLOBAL(gModeSelPreviousButtons) != buttons) {
        GAME_GLOBAL(gModeSelButtonRepeatTimer) = 0;
    }
    GAME_GLOBAL(gModeSelSecondButtons) = buttons >> 16;
    GAME_GLOBAL(gModeSelPreviousButtons) = buttons;
    GAME_GLOBAL(gModeSelFirstButtons) = buttons;
    GAME_GLOBAL(gModeSelFirstPressedButtons) = GAME_GLOBAL(gModeSelPressedButtons);
    GAME_GLOBAL(gModeSelSecondPressedButtons) = (unsigned int)GAME_GLOBAL(gModeSelPressedButtons) >> 16;
    GAME_GLOBAL(gModeSelFirstRepeatedButtons) = GAME_GLOBAL(gModeSelRepeatedButtons);
    GAME_GLOBAL(gModeSelSecondRepeatedButtons) = (unsigned int)GAME_GLOBAL(gModeSelRepeatedButtons) >> 16;
}

// FUNCTION: MODE_SEL.BIN:0x8005CA78
int ModeSelAdvanceSelectionSequence(short selection)
{
    GAME_FRAME(0x8005CA78, 1)
    ModeSelectionSequence sequence = GAME_GLOBAL(gModeSelModeSequence);
    GAME_COPY(sequence, 0)
    unsigned short result = 0;
    short sequence_history_index;
    int sequence_history_index_2;

    if (selection == 3 && GAME_GLOBAL(gModeSelSequenceLength) < 6) {
        GAME_GLOBAL(gModeSelSequenceLength) = 0;
        GAME_GLOBAL(gModeSelSequenceHistory)[GAME_GLOBAL(gModeSelSequenceLength)] = selection;
        GAME_GLOBAL(gModeSelSequenceLength)++;
        GAME_GLOBAL(gModeSelSequenceTimer) = 0;
        GAME_GLOBAL(gModeSelPreviousSelection) = selection;
    } else {
        selection &= 0xF;
        if (GAME_GLOBAL(gModeSelPreviousSelection) != selection) {
            sequence_history_index_2 = GAME_GLOBAL(gModeSelSequenceLength);
            GAME_GLOBAL(gModeSelSequenceHistory)[sequence_history_index_2] = selection;
            GAME_GLOBAL(gModeSelSequenceLength)++;
            if (GAME_GLOBAL(gModeSelSequenceLength) > 7) {
                GAME_GLOBAL(gModeSelSequenceLength) = 0;
            }
        }
        GAME_GLOBAL(gModeSelPreviousSelection) = selection;
    }
    GAME_GLOBAL(gModeSelSequenceTimer)++;
    if (GAME_GLOBAL(gModeSelSequenceLength) == 7) {
        for (sequence_history_index = 0; sequence_history_index < 7; sequence_history_index++) {
            if (GAME_GLOBAL(gModeSelSequenceHistory)[sequence_history_index] != GAME_VAR(sequence).entries[sequence_history_index]) {
                break;
            }
        }
        result = 0;
        if (sequence_history_index == 7) {
            result = GAME_GLOBAL(gModeSelSequenceTimer);
        }
    }
    if (GAME_GLOBAL(gModeSelSequenceTimer) > 120) {
        result = 0;
        GAME_GLOBAL(gModeSelSequenceLength) = 0;
        GAME_GLOBAL(gModeSelSequenceHistory)[GAME_GLOBAL(gModeSelSequenceLength)] = selection;
        GAME_GLOBAL(gModeSelSequenceLength)++;
        GAME_GLOBAL(gModeSelSequenceTimer) = 0;
        GAME_GLOBAL(gModeSelPreviousSelection) = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005CC60
void ModeSelCheckButtonSequence(short reset)
{
    GAME_FRAME(0x8005CC60, 1)
    ModeButtonSequence sequence = GAME_GLOBAL(gModeSelButtonSequence);
    GAME_COPY(sequence, 0)
    unsigned short buttons;
    short *enabled;

    if (reset != 0) {
        GAME_GLOBAL(gModeSelButtonSequenceStep) = 0;
        GAME_GLOBAL(gModeSelButtonSequenceIndex) = 0;
        GAME_GLOBAL(gModeSelButtonSequenceTimer) = 0;
    }
    enabled = &GAME_GLOBAL(gGameState).options[3];
    if (*enabled == 0) {
        buttons = GAME_GLOBAL(gModeSelFirstPressedButtons);
        if (buttons != 0) {
            if (buttons & GAME_VAR(sequence).entries[GAME_GLOBAL(gModeSelButtonSequenceStep)][GAME_GLOBAL(gModeSelButtonSequenceIndex)]) {
                GAME_GLOBAL(gModeSelButtonSequenceIndex)++;
                GAME_GLOBAL(gModeSelButtonSequenceTimer) = 0;
                if (GAME_GLOBAL(gModeSelButtonSequenceIndex) == 3 || GAME_VAR(sequence).entries[GAME_GLOBAL(gModeSelButtonSequenceStep)][GAME_GLOBAL(gModeSelButtonSequenceIndex)] == 0) {
                    GAME_GLOBAL(gModeSelButtonSequenceStep)++;
                    GAME_GLOBAL(gModeSelButtonSequenceIndex) = 0;
                    PlaySampleOnVoices(0x20000, 1);
                    if (GAME_GLOBAL(gModeSelButtonSequenceStep) == 6) {
                        PlaySampleOnVoices(0x20000, 1);
                        *enabled = 1;
                    }
                }
            } else {
                GAME_GLOBAL(gModeSelButtonSequenceIndex) = 0;
            }
        }
        GAME_GLOBAL(gModeSelButtonSequenceTimer)++;
        if (GAME_GLOBAL(gModeSelButtonSequenceTimer) > 15) {
            GAME_GLOBAL(gModeSelButtonSequenceIndex) = 0;
            GAME_GLOBAL(gModeSelButtonSequenceTimer) = 0;
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005CE90
int ModeSelAdvanceAlternateSelectionSequence(short selection)
{
    GAME_FRAME(0x8005CE90, 1)
    ModeSelectionSequence sequence = GAME_GLOBAL(gModeSelAlternateModeSequence);
    GAME_COPY(sequence, 0)
    unsigned short result = 0;
    short alternate_sequence_history_index;
    int alternate_sequence_history_index_2;

    if (selection == 3 && GAME_GLOBAL(gModeSelAlternateSequenceLength) < 6) {
        GAME_GLOBAL(gModeSelAlternateSequenceLength) = 0;
        GAME_GLOBAL(gModeSelAlternateSequenceHistory)[GAME_GLOBAL(gModeSelAlternateSequenceLength)] = selection;
        GAME_GLOBAL(gModeSelAlternateSequenceLength)++;
        GAME_GLOBAL(gModeSelAlternateSequenceTimer) = 0;
        GAME_GLOBAL(gModeSelPreviousAlternateSelection) = selection;
    } else {
        selection &= 0xF;
        if (GAME_GLOBAL(gModeSelPreviousAlternateSelection) != selection) {
            alternate_sequence_history_index_2 = GAME_GLOBAL(gModeSelAlternateSequenceLength);
            GAME_GLOBAL(gModeSelAlternateSequenceHistory)[alternate_sequence_history_index_2] = selection;
            GAME_GLOBAL(gModeSelAlternateSequenceLength)++;
            if (GAME_GLOBAL(gModeSelAlternateSequenceLength) > 7) {
                GAME_GLOBAL(gModeSelAlternateSequenceLength) = 0;
            }
        }
        GAME_GLOBAL(gModeSelPreviousAlternateSelection) = selection;
    }
    GAME_GLOBAL(gModeSelAlternateSequenceTimer)++;
    if (GAME_GLOBAL(gModeSelAlternateSequenceLength) == 7) {
        for (alternate_sequence_history_index = 0; alternate_sequence_history_index < 7; alternate_sequence_history_index++) {
            if (GAME_GLOBAL(gModeSelAlternateSequenceHistory)[alternate_sequence_history_index] != GAME_VAR(sequence).entries[alternate_sequence_history_index]) {
                break;
            }
        }
        result = 0;
        if (alternate_sequence_history_index == 7) {
            result = GAME_GLOBAL(gModeSelAlternateSequenceTimer);
        }
    }
    if (GAME_GLOBAL(gModeSelAlternateSequenceTimer) > 120) {
        result = 0;
        GAME_GLOBAL(gModeSelAlternateSequenceLength) = 0;
        GAME_GLOBAL(gModeSelAlternateSequenceHistory)[GAME_GLOBAL(gModeSelAlternateSequenceLength)] = selection;
        GAME_GLOBAL(gModeSelAlternateSequenceLength)++;
        GAME_GLOBAL(gModeSelAlternateSequenceTimer) = 0;
        GAME_GLOBAL(gModeSelPreviousAlternateSelection) = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005D078
void ModeSelResetModeFlags(unsigned int selection)
{
    GAME_FRAME(0x8005D078, 0)
    if ((selection & 0xF) == 3 && (selection & 0x30) != 0) {
        if (GAME_GLOBAL(gModeSelFirstPressedButtons) & 0x80) {
            GAME_GLOBAL(gModeSelModeResetCount)++;
        }
        if (GAME_GLOBAL(gModeSelModeResetCount) == 4) {
            GAME_GLOBAL(gGameState).options[6] = 1;
            return;
        }
    } else {
        GAME_GLOBAL(gModeSelModeResetCount) = 0;
    }
    GAME_GLOBAL(gGameState).options[6] = 0;
}

// FUNCTION: MODE_SEL.BIN:0x8005D0FC
void ModeSelLoadModeResources(int resource)
{
    GAME_FRAME(0x8005D0FC, 0)
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[0] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[1] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[2] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[3] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x10)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[4] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x14)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[5] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x18)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[6] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[7] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x20)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[8] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x24)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[9] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x28)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[10] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[11] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x30)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[12] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x34)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[13] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x38)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[14] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x3C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[15] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x40)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[16] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x44)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[17] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x48)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[18] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x4C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[19] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x50)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[20] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x54)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[21] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x58)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[22] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x5C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[23] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x60)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[24] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x64)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[25] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x68)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[26] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x6C)) * 4));
    GAME_GLOBAL(gModeSelModeTextureCountA)[0] = 0x1b;
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[0] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x70)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[1] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x74)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[2] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x78)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[3] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x7C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[4] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x80)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[5] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x84)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[6] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x88)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[7] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x8C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[8] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x90)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[9] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x94)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[10] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x98)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[11] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x9C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[12] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xA0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[13] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xA4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[14] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xA8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[15] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xAC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[16] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xB0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[17] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xB4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[18] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xB8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[19] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xBC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[20] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xC0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[21] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xC4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[22] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xC8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[23] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xCC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[24] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xD0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[25] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xD4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[1].entries[26] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xD8)) * 4));
    GAME_GLOBAL(gModeSelModeTextureCountA)[1] = 0x1b;
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[0] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x168)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[1] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x16C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[2] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x170)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[3] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x174)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[4] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x178)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[5] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x17C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[6] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x180)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[7] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x184)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[8] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x188)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[9] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x18C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[10] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x190)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[11] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x194)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[12] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x198)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[13] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x19C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[14] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1A0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[15] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1A4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[16] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1A8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[17] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1AC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[18] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1B0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[19] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1B4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[20] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1B8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[21] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1BC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[22] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1C0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[23] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1C4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[24] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1C8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[25] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1CC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[26] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1D0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[27] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1D4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[28] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1D8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[29] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1DC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[30] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1E0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[31] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1E4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[32] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1E8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[33] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1EC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[34] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1F0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[35] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1F4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[36] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1F8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[37] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x1FC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[38] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x200)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[39] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x204)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[40] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x208)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[41] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x20C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[42] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x210)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[43] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x214)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[44] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x218)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[45] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x21C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[46] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x220)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[47] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x224)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[48] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x228)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[49] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x22C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[50] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x230)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[51] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x234)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[52] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x238)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[53] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x23C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[54] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x240)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[55] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x244)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[56] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x248)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[57] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x24C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[58] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x250)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[59] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x254)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[60] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x258)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[61] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x25C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[62] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x260)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[63] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x264)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[64] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x268)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[65] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x26C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[66] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x270)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[67] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x274)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[68] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x278)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[69] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x27C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[70] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x280)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[2].entries[71] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x284)) * 4));
    GAME_GLOBAL(gModeSelModeTextureCountA)[2] = 0x48;
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[0] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xDC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[1] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xE0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[2] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xE4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[3] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xE8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[4] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xEC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[5] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xF0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[6] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xF4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[7] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xF8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[8] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0xFC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[9] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x100)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[10] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x104)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[11] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x108)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[12] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x10C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[13] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x110)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[14] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x114)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[15] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x118)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[16] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x11C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[17] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x120)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[18] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x124)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[19] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x128)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[20] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x12C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[21] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x130)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[22] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x134)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[23] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x138)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[24] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x13C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[25] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x140)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[26] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x144)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[27] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x148)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[28] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x14C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[29] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x150)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[30] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x154)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[31] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x158)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[32] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x15C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[33] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x160)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[3].entries[34] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x164)) * 4));
    GAME_GLOBAL(gModeSelModeTextureCountA)[3] = 0x23;
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[0] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x288)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[1] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x28C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[2] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x290)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[3] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x294)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[4] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x298)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[5] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x29C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[6] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2A0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[7] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2A4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[8] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2A8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[9] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2AC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[10] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2B0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[11] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2B4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[12] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2B8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[13] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2BC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[14] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2C0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[15] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2C4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[16] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2C8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[17] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2CC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[18] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2D0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[19] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2D4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[20] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2D8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[21] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2DC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[22] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2E0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[23] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2E4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[24] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2E8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[25] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2EC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[26] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2F0)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[27] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2F4)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[28] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2F8)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[29] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x2FC)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[30] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x300)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[31] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x304)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[32] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x308)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[33] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x30C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[34] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x310)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[35] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x314)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[36] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x318)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[37] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x31C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[38] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x320)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[39] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x324)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[40] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x328)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[41] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x32C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[42] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x330)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[43] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x334)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[44] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x338)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[45] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x33C)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[46] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x340)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[47] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x344)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[48] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x348)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[4].entries[49] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x34C)) * 4));
    GAME_GLOBAL(gModeSelModeTextureCountA)[4] = 0x32;
    GAME_GLOBAL(gModeSelModeTexturesA)[5].entries[0] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x350)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[5].entries[1] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x354)) * 4));
    GAME_GLOBAL(gModeSelModeTexturesA)[5].entries[2] = GAME_LOAD((int *)(resource + *GAME_LOAD((int *)(resource + 0x358)) * 4));
    GAME_GLOBAL(gModeSelModeTextureCountA)[5] = 3;
    ModeSelUploadModeTexture(GAME_LOAD(GAME_GLOBAL(gModeSelModeTexturesA)[0].entries[0]), 0, 0, 0, 0);
    return;
}

// FUNCTION: MODE_SEL.BIN:0x8005E7D4
unsigned char *ModeSelDrawModeMenu(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    GAME_FRAME(0x8005E7D4, 0)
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
    GAME_FRAME(0x8005E85C, 1)
    ModeSelectionSequence offsets = GAME_GLOBAL(gModeSelModeItemOffsets);
    GAME_COPY(offsets, 0)
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if (!(selection & 0xF)) {
        if (GAME_GLOBAL(gModeSelTopItemSelection) & 0xF) {
            GAME_GLOBAL(gModeSelTopItemFrame)[0] = 0;
        } else {
            GAME_GLOBAL(gModeSelTopItemFrame)[0] += 1;
        }
        {
            if (GAME_GLOBAL(gModeSelTopItemFrame)[0] > 6) {
                GAME_GLOBAL(gModeSelTopItemFrame)[0] = 6;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelTopItemFrame)[0] = 0;
    }
    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    clut = PSYQ(GetClut)(768, 449);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (!(selection & 0xF)) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 151;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 23;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 151;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 23;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = -128 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -96 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]] + (24);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -96 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = -128 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]] + (-72);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]] + (24);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelTopItemFrame)[0]] + (-72);
    }
    if (!(selection & 0xF)) {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[10].p;
        GAME_LOAD(ordering_tables[(short)active].org)[10].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[13].p;
        GAME_LOAD(ordering_tables[(short)active].org)[13].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    if (GAME_GLOBAL(gModeSelTopItemFrame)[0] && (selection & 0xF0)) {
        if (selection != GAME_GLOBAL(gModeSelTopItemSelection)) {
            if (!(GAME_GLOBAL(gModeSelTopItemSelection) & 32) && (GAME_GLOBAL(gModeSelTopItemSelection) & 0xF0)) {
                GAME_GLOBAL(gModeSelTopItemTimer)[0] = 0;
                goto counter_cc_updated;
            } else {
                next = 7;
            }
        } else {
            next = GAME_GLOBAL(gModeSelTopItemTimer)[0] + 1;
        }
        GAME_GLOBAL(gModeSelTopItemTimer)[0] = next;
    counter_cc_updated:
        {
            if (GAME_GLOBAL(gModeSelTopItemTimer)[0] > 13) {
                if (selection & 16) {
                    GAME_GLOBAL(gModeSelTopItemTimer)[0] = 13;
                } else {
                    GAME_GLOBAL(gModeSelTopItemTimer)[0] = 0;
                }
            }
            if (GAME_GLOBAL(gModeSelTopItemTimer)[0] < 7) {
                GAME_GLOBAL(gModeSelTopItemTimer)[0] = 0;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelTopItemTimer)[0] = 0;
    }
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 512, 256);
    clut = PSYQ(GetClut)(784, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (!(selection & 0xF)) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
        if (selection & 16) {
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x7F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        } else {
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x3F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x3F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x3F;
        }
    } else {
        int shade_2 = selection & 0xF;
        if (shade_2 == 6) {
            shade_2 = 0x13;
        } else {
            shade_2 = 0x3F;
        }
        quad->r0 = shade_2;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_2;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_2;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 167;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 239;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 167;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 239;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = 32 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -91 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)] + (88);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -91 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = 32 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)] + (-59);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)] + (88);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemTimer)[0] % 7)] + (-59);
    }
    if (!(selection & 0xF)) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[7].p;
                GAME_LOAD(ordering_tables[(short)active].org)[7].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            } else {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
                GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            }
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[11].p;
            GAME_LOAD(ordering_tables[(short)active].org)[11].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        }
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[12].p;
        GAME_LOAD(ordering_tables[(short)active].org)[12].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    if (GAME_GLOBAL(gModeSelTopItemFrame)[0] && (selection & 0xF0)) {
        if (selection != GAME_GLOBAL(gModeSelTopItemSelection)) {
            if (!(GAME_GLOBAL(gModeSelTopItemSelection) & 16) && (GAME_GLOBAL(gModeSelTopItemSelection) & 0xF0)) {
                GAME_GLOBAL(gModeSelTopItemPhase)[0] = 0;
                goto counter_ce_updated;
            } else {
                next = 7;
            }
        } else {
            next = GAME_GLOBAL(gModeSelTopItemPhase)[0] + 1;
        }
        GAME_GLOBAL(gModeSelTopItemPhase)[0] = next;
    counter_ce_updated:
        {
            if (GAME_GLOBAL(gModeSelTopItemPhase)[0] > 13) {
                if (selection & 32) {
                    GAME_GLOBAL(gModeSelTopItemPhase)[0] = 13;
                } else {
                    GAME_GLOBAL(gModeSelTopItemPhase)[0] = 0;
                }
            }
            if (GAME_GLOBAL(gModeSelTopItemPhase)[0] < 7) {
                GAME_GLOBAL(gModeSelTopItemPhase)[0] = 0;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelTopItemPhase)[0] = 0;
    }
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 256);
    clut = PSYQ(GetClut)(800, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (!(selection & 0xF)) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
        if (selection & 32) {
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x7F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        } else {
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x3F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x3F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x3F;
        }
    } else {
        int shade_3 = selection & 0xF;
        if (shade_3 == 6) {
            shade_3 = 0x13;
        } else {
            shade_3 = 0x3F;
        }
        quad->r0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 48;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 103;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 48;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 143;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 103;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 143;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = 81 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -91 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)] + (137);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -91 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = 81 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)] + (-59);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)] + (137);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelTopItemPhase)[0] % 7)] + (-59);
    }
    if (!(selection & 0xF)) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[7].p;
                GAME_LOAD(ordering_tables[(short)active].org)[7].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            } else {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
                GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            }
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[11].p;
            GAME_LOAD(ordering_tables[(short)active].org)[11].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        }
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[12].p;
        GAME_LOAD(ordering_tables[(short)active].org)[12].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    GAME_GLOBAL(gModeSelTopItemSelection) = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005F9C0
unsigned char *ModeSelDrawBottomModeItem(GsOT *ordering_tables, unsigned char *packet, short selection)
{
    GAME_FRAME(0x8005F9C0, 1)
    ModeSelectionSequence offsets = GAME_GLOBAL(gModeSelModeItemOffsets);
    GAME_COPY(offsets, 0)
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if ((selection & 0xF) == 1) {
        if ((GAME_GLOBAL(gModeSelBottomItemSelection) & 0xF) != 1) {
            GAME_GLOBAL(gModeSelBottomItemFrame)[0] = 0;
        } else {
            GAME_GLOBAL(gModeSelBottomItemFrame)[0] += 1;
        }
        {
            if (GAME_GLOBAL(gModeSelBottomItemFrame)[0] > 6) {
                GAME_GLOBAL(gModeSelBottomItemFrame)[0] = 6;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelBottomItemFrame)[0] = 0;
    }
    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 576, 256);
    clut = PSYQ(GetClut)(768, 450);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 87;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 119;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 87;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 119;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = -128 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -36 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]] + (-40);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -36 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = -128 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]] + (-12);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]] + (-40);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelBottomItemFrame)[0]] + (-12);
    }
    if ((selection & 0xF) == 1) {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[10].p;
        GAME_LOAD(ordering_tables[(short)active].org)[10].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[13].p;
        GAME_LOAD(ordering_tables[(short)active].org)[13].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    if (GAME_GLOBAL(gModeSelBottomItemFrame)[0] && (selection & 0xF0)) {
        if (selection != GAME_GLOBAL(gModeSelBottomItemSelection)) {
            if (!(GAME_GLOBAL(gModeSelBottomItemSelection) & 32) && (GAME_GLOBAL(gModeSelBottomItemSelection) & 0xF0)) {
                GAME_GLOBAL(gModeSelBottomItemTimer)[0] = 0;
                goto counter_d8_updated;
            } else {
                next = 7;
            }
        } else {
            next = GAME_GLOBAL(gModeSelBottomItemTimer)[0] + 1;
        }
        GAME_GLOBAL(gModeSelBottomItemTimer)[0] = next;
    counter_d8_updated:
        {
            if (GAME_GLOBAL(gModeSelBottomItemTimer)[0] > 13) {
                if (selection & 16) {
                    GAME_GLOBAL(gModeSelBottomItemTimer)[0] = 13;
                } else {
                    GAME_GLOBAL(gModeSelBottomItemTimer)[0] = 0;
                }
            }
            if (GAME_GLOBAL(gModeSelBottomItemTimer)[0] < 7) {
                GAME_GLOBAL(gModeSelBottomItemTimer)[0] = 0;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelBottomItemTimer)[0] = 0;
    }
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    clut = PSYQ(GetClut)(832, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
        {
            int shade_2;
            if (selection & 16) {
                shade_2 = 0x7F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_2;
            } else {
                shade_2 = 0x3F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_2;
            }
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_2;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_2;
        }
    } else {
        int shade_3 = selection & 0xF;
        if (shade_3 == 6) {
            shade_3 = 0x13;
        } else {
            shade_3 = 0x3F;
        }
        quad->r0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 144;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 144;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 167;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 167;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = -10 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -31 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)] + (62);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -31 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = -10 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)] + (-7);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)] + (62);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemTimer)[0] % 7)] + (-7);
    }
    if ((selection & 0xF) == 1) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[7].p;
                GAME_LOAD(ordering_tables[(short)active].org)[7].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            } else {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
                GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            }
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[11].p;
            GAME_LOAD(ordering_tables[(short)active].org)[11].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        }
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[12].p;
        GAME_LOAD(ordering_tables[(short)active].org)[12].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    if (GAME_GLOBAL(gModeSelBottomItemFrame)[0] && (selection & 0xF0)) {
        if (selection != GAME_GLOBAL(gModeSelBottomItemSelection)) {
            if (!(GAME_GLOBAL(gModeSelBottomItemSelection) & 16) && (GAME_GLOBAL(gModeSelBottomItemSelection) & 0xF0)) {
                GAME_GLOBAL(gModeSelBottomItemPhase)[0] = 0;
                goto counter_da_updated;
            } else {
                next = 7;
            }
        } else {
            next = GAME_GLOBAL(gModeSelBottomItemPhase)[0] + 1;
        }
        GAME_GLOBAL(gModeSelBottomItemPhase)[0] = next;
    counter_da_updated:
        {
            if (GAME_GLOBAL(gModeSelBottomItemPhase)[0] > 13) {
                if (selection & 32) {
                    GAME_GLOBAL(gModeSelBottomItemPhase)[0] = 13;
                } else {
                    GAME_GLOBAL(gModeSelBottomItemPhase)[0] = 0;
                }
            }
            if (GAME_GLOBAL(gModeSelBottomItemPhase)[0] < 7) {
                GAME_GLOBAL(gModeSelBottomItemPhase)[0] = 0;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelBottomItemPhase)[0] = 0;
    }
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 512, 256);
    clut = PSYQ(GetClut)(848, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
        {
            int shade_4;
            if (selection & 32) {
                shade_4 = 0x7F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_4;
            } else {
                shade_4 = 0x3F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_4;
            }
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_4;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_4;
        }
    } else {
        int shade_5 = selection & 0xF;
        if (shade_5 == 6) {
            shade_5 = 0x13;
        } else {
            shade_5 = 0x3F;
        }
        quad->r0 = shade_5;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_5;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_5;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 168;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 239;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 168;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 231;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 239;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 231;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = 68 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -31 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)] + (140);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -31 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = 68 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)] + (-7);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)] + (140);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelBottomItemPhase)[0] % 7)] + (-7);
    }
    if ((selection & 0xF) == 1) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[7].p;
                GAME_LOAD(ordering_tables[(short)active].org)[7].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            } else {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
                GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            }
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[11].p;
            GAME_LOAD(ordering_tables[(short)active].org)[11].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        }
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[12].p;
        GAME_LOAD(ordering_tables[(short)active].org)[12].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    GAME_GLOBAL(gModeSelBottomItemSelection) = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80060F38
unsigned char *ModeSelDrawMiddleModeItem(GsOT *ordering_tables, unsigned char *packet, short selection)
{
    GAME_FRAME(0x80060F38, 1)
    ModeSelectionSequence offsets = GAME_GLOBAL(gModeSelModeItemOffsets);
    GAME_COPY(offsets, 0)
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if ((selection & 0xF) == 3) {
        if ((GAME_GLOBAL(gModeSelMiddleItemSelection) & 0xF) != 3) {
            GAME_GLOBAL(gModeSelMiddleItemFrame)[0] = 0;
        } else {
            GAME_GLOBAL(gModeSelMiddleItemFrame)[0] += 1;
        }
        {
            if (GAME_GLOBAL(gModeSelMiddleItemFrame)[0] > 6) {
                GAME_GLOBAL(gModeSelMiddleItemFrame)[0] = 6;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelMiddleItemFrame)[0] = 0;
    }
    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 512, 256);
    clut = PSYQ(GetClut)(768, 451);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 127;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 23;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 127;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 23;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = -128 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -66 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]] + (0);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -66 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = -128 - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]] + (-42);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]] + (0);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelMiddleItemFrame)[0]] + (-42);
    }
    if ((selection & 0xF) == 3) {
        if (GAME_GLOBAL(gModeSelMiddleItemFrame)[0] != 6) {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[6].p;
            GAME_LOAD(ordering_tables[(short)active].org)[6].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[10].p;
            GAME_LOAD(ordering_tables[(short)active].org)[10].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        }
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[13].p;
        GAME_LOAD(ordering_tables[(short)active].org)[13].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    if (GAME_GLOBAL(gModeSelMiddleItemFrame)[0] && (selection & 0xF0)) {
        if (selection != GAME_GLOBAL(gModeSelMiddleItemSelection)) {
            if (!(GAME_GLOBAL(gModeSelMiddleItemSelection) & 32) && (GAME_GLOBAL(gModeSelMiddleItemSelection) & 0xF0)) {
                GAME_GLOBAL(gModeSelMiddleItemTimer)[0] = 0;
                goto counter_ea_updated;
            } else {
                next = 7;
            }
        } else {
            next = GAME_GLOBAL(gModeSelMiddleItemTimer)[0] + 1;
        }
        GAME_GLOBAL(gModeSelMiddleItemTimer)[0] = next;
    counter_ea_updated:
        {
            if (GAME_GLOBAL(gModeSelMiddleItemTimer)[0] > 13) {
                if (selection & 16) {
                    GAME_GLOBAL(gModeSelMiddleItemTimer)[0] = 13;
                } else {
                    GAME_GLOBAL(gModeSelMiddleItemTimer)[0] = 0;
                }
            }
            if (GAME_GLOBAL(gModeSelMiddleItemTimer)[0] < 7) {
                GAME_GLOBAL(gModeSelMiddleItemTimer)[0] = 0;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelMiddleItemTimer)[0] = 0;
    }
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 576, 256);
    clut = PSYQ(GetClut)(896, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
        {
            int shade_2;
            if (selection & 16) {
                shade_2 = 0x7F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_2;
            } else {
                shade_2 = 0x3F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_2;
            }
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_2;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_2;
        }
    } else {
        int shade_3 = selection & 0xF;
        if (shade_3 == 6) {
            shade_3 = 0x13;
        } else {
            shade_3 = 0x3F;
        }
        quad->r0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_3;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 48;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 231;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 48;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 65;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 231;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 65;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = 33 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -61 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)] + (57);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -61 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = 33 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)] + (-43);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)] + (57);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemTimer)[0] % 7)] + (-43);
    }
    if ((selection & 0xF) == 3) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[6].p;
                GAME_LOAD(ordering_tables[(short)active].org)[6].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            } else {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
                GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            }
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[11].p;
            GAME_LOAD(ordering_tables[(short)active].org)[11].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        }
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[12].p;
        GAME_LOAD(ordering_tables[(short)active].org)[12].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    if (GAME_GLOBAL(gModeSelMiddleItemFrame)[0] && (selection & 0xF0)) {
        if (selection != GAME_GLOBAL(gModeSelMiddleItemSelection)) {
            if (!(GAME_GLOBAL(gModeSelMiddleItemSelection) & 16) && (GAME_GLOBAL(gModeSelMiddleItemSelection) & 0xF0)) {
                GAME_GLOBAL(gModeSelMiddleItemPhase)[0] = 0;
                goto counter_ec_updated;
            } else {
                next = 7;
            }
        } else {
            next = GAME_GLOBAL(gModeSelMiddleItemPhase)[0] + 1;
        }
        GAME_GLOBAL(gModeSelMiddleItemPhase)[0] = next;
    counter_ec_updated:
        {
            if (GAME_GLOBAL(gModeSelMiddleItemPhase)[0] > 13) {
                if (selection & 32) {
                    GAME_GLOBAL(gModeSelMiddleItemPhase)[0] = 13;
                } else {
                    GAME_GLOBAL(gModeSelMiddleItemPhase)[0] = 0;
                }
            }
            if (GAME_GLOBAL(gModeSelMiddleItemPhase)[0] < 7) {
                GAME_GLOBAL(gModeSelMiddleItemPhase)[0] = 0;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelMiddleItemPhase)[0] = 0;
    }
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 256);
    clut = PSYQ(GetClut)(912, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
        {
            int shade_4;
            if (selection & 32) {
                shade_4 = 0x7F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_4;
            } else {
                shade_4 = 0x3F;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = shade_4;
            }
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_4;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_4;
        }
    } else {
        int shade_5 = selection & 0xF;
        if (shade_5 == 6) {
            shade_5 = 0x13;
        } else {
            shade_5 = 0x3F;
        }
        quad->r0 = shade_5;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade_5;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade_5;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 23;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 129;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 23;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 129;
    {
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = 59 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -61 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)] + (83);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -61 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = 59 - GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)];
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)] + (-43);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)] + (83);
        *(short *)&GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[(short)(GAME_GLOBAL(gModeSelMiddleItemPhase)[0] % 7)] + (-43);
    }
    if ((selection & 0xF) == 3) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[6].p;
                GAME_LOAD(ordering_tables[(short)active].org)[6].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            } else {
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
                GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            }
        } else {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[11].p;
            GAME_LOAD(ordering_tables[(short)active].org)[11].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        }
    } else {
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[12].p;
        GAME_LOAD(ordering_tables[(short)active].org)[12].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    }
    GAME_GLOBAL(gModeSelMiddleItemSelection) = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062544
unsigned char *ModeSelDrawLeftModeItem(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    GAME_FRAME(0x80062544, 1)
    ModeSelectionSequence offsets = GAME_GLOBAL(gModeSelModeItemOffsets);
    GAME_COPY(offsets, 0)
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
        if (GAME_GLOBAL(gModeSelLeftItemSelection) != 4) {
            GAME_GLOBAL(gModeSelLeftItemFrame) = 0;
        } else {
            GAME_GLOBAL(gModeSelLeftItemFrame) += 1;
        }
        {
            if (GAME_GLOBAL(gModeSelLeftItemFrame) > 6) {
                GAME_GLOBAL(gModeSelLeftItemFrame) = 6;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelLeftItemFrame) = 0;
    }
    GAME_GLOBAL(gModeSelLeftItemSelection) = selection;
    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    clut = PSYQ(GetClut)(960, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (selection == 4) {
        quad->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 248;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 248;
    {
        POLY_FT4 *primitive = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
        primitive->x0 = screen_x - 143;
        primitive->y0 = screen_y + 25;
        primitive->x1 = screen_x - 63;
        primitive->y1 = screen_y + 25;
        primitive->x2 = screen_x - 143;
        primitive->y2 = screen_y + 89;
        primitive->x3 = screen_x - 63;
        primitive->y3 = screen_y + 89;
        ((PrimitiveTag *)primitive)->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
        GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)primitive;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    clut = PSYQ(GetClut)(976, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (selection == 4) {
        quad->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 159;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 247;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 159;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 247;
    {
        POLY_FT4 *primitive_2 = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        int right = screen_x - 63;
        int bottom = screen_y + 87;
        *(short *)&primitive_2->x0 = (screen_x - 143) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)];
        *(short *)&primitive_2->y0 = (screen_y + 23) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)];
        *(short *)&primitive_2->x1 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)] + right;
        *(short *)&primitive_2->y1 = (screen_y + 23) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)];
        *(short *)&primitive_2->x2 = (screen_x - 143) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)];
        *(short *)&primitive_2->y2 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)] + bottom;
        *(short *)&primitive_2->x3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)] + right;
        *(short *)&primitive_2->y3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelLeftItemFrame)] + bottom;
        ((PrimitiveTag *)primitive_2)->address = GAME_LOAD(ordering_tables[(short)active].org)[7].p;
        GAME_LOAD(ordering_tables[(short)active].org)[7].p = (GameULong)primitive_2;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062B00
unsigned char *ModeSelDrawRightModeItem(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    GAME_FRAME(0x80062B00, 1)
    ModeSelectionSequence offsets = GAME_GLOBAL(gModeSelModeItemOffsets);
    GAME_COPY(offsets, 0)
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
        if (GAME_GLOBAL(gModeSelRightItemSelection) != 5) {
            GAME_GLOBAL(gModeSelRightItemFrame) = 0;
        } else {
            GAME_GLOBAL(gModeSelRightItemFrame) += 1;
        }
        {
            if (GAME_GLOBAL(gModeSelRightItemFrame) > 6) {
                GAME_GLOBAL(gModeSelRightItemFrame) = 6;
            }
        }
    } else {
        GAME_GLOBAL(gModeSelRightItemFrame) = 0;
    }
    GAME_GLOBAL(gModeSelRightItemSelection) = selection;
    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 256);
    clut = PSYQ(GetClut)(928, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (selection == 5) {
        quad->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 192;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 192;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 143;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 143;
    {
        POLY_FT4 *primitive = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
        primitive->x0 = screen_x + 73;
        primitive->y0 = screen_y + 25;
        primitive->x1 = screen_x + 137;
        primitive->y1 = screen_y + 25;
        primitive->x2 = screen_x + 73;
        primitive->y2 = screen_y + 89;
        primitive->x3 = screen_x + 137;
        primitive->y3 = screen_y + 89;
        ((PrimitiveTag *)primitive)->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
        GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)primitive;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 256);
    clut = PSYQ(GetClut)(944, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (selection == 5) {
        quad->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 104;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 167;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 104;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 143;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 167;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 143;
    {
        POLY_FT4 *primitive_2 = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        int right = screen_x + 145;
        int bottom = screen_y + 65;
        *(short *)&primitive_2->x0 = (screen_x + 81) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)];
        *(short *)&primitive_2->y0 = (screen_y + 33) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)];
        *(short *)&primitive_2->x1 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)] + right;
        *(short *)&primitive_2->y1 = (screen_y + 33) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)];
        *(short *)&primitive_2->x2 = (screen_x + 81) - GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)];
        *(short *)&primitive_2->y2 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)] + bottom;
        *(short *)&primitive_2->x3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)] + right;
        *(short *)&primitive_2->y3 = GAME_VAR(offsets).entries[GAME_GLOBAL(gModeSelRightItemFrame)] + bottom;
        ((PrimitiveTag *)primitive_2)->address = GAME_LOAD(ordering_tables[(short)active].org)[7].p;
        GAME_LOAD(ordering_tables[(short)active].org)[7].p = (GameULong)primitive_2;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800630C0
unsigned char *ModeSelDrawModeBackdrop(GsOT *ordering_tables, unsigned char *packet, const short *offset)
{
    GAME_FRAME(0x800630C0, 10)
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
    short screen_x[4];
    GAME_LOCAL(screen_x, 8)
    short screen_y[4];
    GAME_LOCAL(screen_y, 9)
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
    GAME_VAR(page_x)[0] = 640;
    GAME_VAR(page_y)[0] = 256;
    GAME_VAR(clut_x)[0] = 768;
    GAME_VAR(clut_y)[0] = 453;
    GAME_VAR(texture_u)[0] = 0;
    GAME_VAR(texture_v)[0] = 144;
    GAME_VAR(width)[0] = 128;
    GAME_VAR(height)[0] = 112;
    GAME_VAR(screen_x)[0] = -160;
    GAME_VAR(screen_y)[0] = 8;
    GAME_VAR(page_x)[1] = 512;
    GAME_VAR(page_y)[1] = 256;
    GAME_VAR(clut_x)[1] = 768;
    GAME_VAR(clut_y)[1] = 454;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 96;
    GAME_VAR(width)[1] = 128;
    GAME_VAR(height)[1] = 112;
    GAME_VAR(screen_x)[1] = -32;
    GAME_VAR(screen_y)[1] = 8;
    GAME_VAR(page_x)[2] = 640;
    GAME_VAR(page_y)[2] = 256;
    GAME_VAR(clut_x)[2] = 768;
    GAME_VAR(clut_y)[2] = 455;
    GAME_VAR(texture_u)[2] = 0;
    GAME_VAR(texture_v)[2] = 0;
    GAME_VAR(width)[2] = 64;
    GAME_VAR(height)[2] = 112;
    GAME_VAR(screen_x)[2] = 96;
    GAME_VAR(screen_y)[2] = 8;
    active = PSYQ(GsGetActiveBuff)();
    for (texture_index = 0; (short)texture_index < 3; texture_index++) {
        GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(1, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]);
        clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->clut = clut;
        state = GAME_GLOBAL(gModeSelSelectionState);
        if (state != 0) {
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x13;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x13;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x13;
        } else {
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->r0 = 0x3F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x3F;
            GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x3F;
        }
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = (unsigned char)GAME_VAR(texture_u)[texture_index] + (unsigned char)GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = (unsigned char)GAME_VAR(texture_v)[texture_index] + (unsigned char)GAME_VAR(height)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = (unsigned char)GAME_VAR(texture_u)[texture_index] + (unsigned char)GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = (unsigned char)GAME_VAR(texture_v)[texture_index] + (unsigned char)GAME_VAR(height)[texture_index] - 1;
        quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        quad->x0 = GAME_VAR(screen_x)[texture_index] + x;
        quad->y0 = GAME_VAR(screen_y)[texture_index] + y;
        quad->x1 = GAME_VAR(width)[texture_index] + (GAME_VAR(screen_x)[texture_index] + x);
        quad->y1 = GAME_VAR(screen_y)[texture_index] + y;
        quad->x2 = GAME_VAR(screen_x)[texture_index] + x;
        quad->y2 = GAME_VAR(height)[texture_index] + (GAME_VAR(screen_y)[texture_index] + y);
        quad->x3 = GAME_VAR(width)[texture_index] + (GAME_VAR(screen_x)[texture_index] + x);
        quad->y3 = GAME_VAR(height)[texture_index] + (GAME_VAR(screen_y)[texture_index] + y);
        ((PrimitiveTag *)quad)->address = GAME_LOAD(ordering_tables[(short)active].org)[9].p;
        GAME_LOAD(ordering_tables[(short)active].org)[9].p = (GameULong)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006348C
unsigned char *ModeSelDrawCenterModeItem(GsOT *ordering_tables, unsigned char *packet, short selection, const short *offset)
{
    GAME_FRAME(0x8006348C, 0)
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
    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    if (selection == 7) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(1, 3, 576, 256);
    clut = PSYQ(GetClut)(768, 458);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    state = GAME_GLOBAL(gModeSelSelectionState);
    if (state) {
        quad->r0 = 0x13;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x13;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x13;
    } else {
        quad->r0 = 0x3F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x3F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x3F;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 24;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 104;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 24;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 104;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 80;
    {
        POLY_FT4 *primitive = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
        primitive->x0 = screen_x - 26;
        primitive->y0 = screen_y + 17;
        primitive->x1 = screen_x + 54;
        primitive->y1 = screen_y + 17;
        primitive->x2 = screen_x - 26;
        primitive->y2 = screen_y + 97;
        primitive->x3 = screen_x + 54;
        primitive->y3 = screen_y + 97;
        ((PrimitiveTag *)primitive)->address = GAME_LOAD(ordering_tables[(short)active].org)[7].p;
        GAME_LOAD(ordering_tables[(short)active].org)[7].p = (GameULong)primitive;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    if (selection == 7) {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 512, 256);
    clut = PSYQ(GetClut)(1008, 456);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    state = GAME_GLOBAL(gModeSelSelectionState);
    if (state) {
        quad->r0 = 0x13;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x13;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x13;
    } else {
        quad->r0 = 0x3F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x3F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x3F;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 64;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 111;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 208;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 64;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 111;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 255;
    {
        POLY_FT4 *primitive_2 = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        primitive_2->x0 = screen_x - 73;
        primitive_2->y0 = screen_y + 36;
        primitive_2->x1 = screen_x - 25;
        primitive_2->y1 = screen_y + 36;
        primitive_2->x2 = screen_x - 73;
        primitive_2->y2 = screen_y + 84;
        primitive_2->x3 = screen_x - 25;
        primitive_2->y3 = screen_y + 84;
        ((PrimitiveTag *)primitive_2)->address = GAME_LOAD(ordering_tables[(short)active].org)[8].p;
        GAME_LOAD(ordering_tables[(short)active].org)[8].p = (GameULong)primitive_2;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80063C58
unsigned char *ModeSelDrawModeEffects(GsOT *ordering_tables, unsigned char *packet, short selection)
{
    GAME_FRAME(0x80063C58, 0)
    int mode = selection & 0xF;
    short index;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    if (GAME_GLOBAL(gModeSelPreviousEffectMode) != mode) {
        int *resource = GAME_LOAD(((ModeResourceRow *)GAME_GLOBAL(gModeSelModeTexturesA)[0].entries)[mode].entries[0]);
        GAME_GLOBAL(gModeSelModeEffectFrame) = 0;
        GAME_GLOBAL(gModeSelModeEffectTimer) = 0;
        GAME_GLOBAL(gModeSelPreviousEffectMode) = selection & 0xF;
        ModeSelUploadModeTexture(resource, 0, 0, 0, 0);
    }
    GAME_GLOBAL(gModeSelModeEffectFrame)++;
    if (GAME_GLOBAL(gModeSelModeEffectFrame) > 2) {
        GAME_GLOBAL(gModeSelModeEffectFrame) = 0;
        GAME_GLOBAL(gModeSelModeEffectTimer)++;
        if (GAME_GLOBAL(gModeSelModeEffectTimer) >= (GAME_GLOBAL(gModeSelModeTextureCountA))[mode]) {
            GAME_GLOBAL(gModeSelModeEffectTimer) = 0;
        }
        ModeSelUploadModeTexture(GAME_LOAD(((ModeResourceRow *)GAME_GLOBAL(gModeSelModeTexturesA)[0].entries)[mode].entries[GAME_GLOBAL(gModeSelModeEffectTimer)]), 0, 0, 0, 0);
    }
    if (PSYQ(rand)() % 15 == 0) {
        packet = ModeSelDrawRandomModeEffect(ordering_tables, packet);
    }
    for (index = 0; index < 3; index++) {
        packet = ModeSelDrawIndexedModeEffect(ordering_tables, packet, index, (short)selection);
    }
    active = PSYQ(GsGetActiveBuff)();
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x64;
    sprite->r0 = 0x7F;
    sprite->g0 = 0x7F;
    sprite->b0 = 0x7F;
    sprite->clut = PSYQ(GetClut)(768, 457);
    sprite->u0 = 128;
    sprite->v0 = 0;
    sprite->x0 = -28;
    sprite->y0 = 12;
    sprite->w = 80;
    sprite->h = 80;
    ((PrimitiveTag *)sprite)->address = GAME_LOAD(ordering_tables[(short)active].org)[15].p;
    GAME_LOAD(ordering_tables[(short)active].org)[15].p = (GameULong)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
        (0xE1001000 | (PSYQ(GetTPage)(0, 0, 640, 256) & 0x27FF)) :
        (0xE1000400 | (PSYQ(GetTPage)(0, 0, 640, 256) & 0x9FF));
    ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_tables[(short)active].org)[15].p;
    GAME_LOAD(ordering_tables[(short)active].org)[15].p = (GameULong)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80063FC4
unsigned char *ModeSelDrawRandomModeEffect(GsOT *ordering_tables, unsigned char *packet)
{
    GAME_FRAME(0x80063FC4, 0)
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    ModeSelUploadModeTexture(GAME_LOAD(GAME_GLOBAL(gModeSelModeTexturesA)[5].entries[PSYQ(rand)() % 3]), 0x2C0, 0x160, 0x340, 0x1CB);
    active = PSYQ(GsGetActiveBuff)();
    sprite = (SPRT *)packet;
    packet += sizeof(SPRT);
    ((PrimitiveTag *)sprite)->length = 4;
    sprite->code = 0x66;
    sprite->r0 = 0x7F;
    sprite->g0 = 0x7F;
    sprite->b0 = 0x7F;
    sprite->clut = PSYQ(GetClut)(0x340, 0x1CB);
    sprite->u0 = 0;
    sprite->v0 = 0x60;
    sprite->x0 = -28;
    sprite->y0 = 12;
    sprite->w = 80;
    sprite->h = 80;
    ((PrimitiveTag *)sprite)->address = GAME_LOAD(ordering_tables[(short)active].org)[15].p;
    GAME_LOAD(ordering_tables[(short)active].org)[15].p = (GameULong)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
        (0xE1001000 | (PSYQ(GetTPage)(0, 0, 0x2C0, 0x100) & 0x27FF)) :
        (0xE1000400 | (PSYQ(GetTPage)(0, 0, 0x2C0, 0x100) & 0x9FF));
    ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_tables[(short)active].org)[15].p;
    GAME_LOAD(ordering_tables[(short)active].org)[15].p = (GameULong)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800641F0
unsigned char *ModeSelDrawIndexedModeEffect(GsOT *ordering_tables, unsigned char *packet, short effect_index, short selection)
{
    GAME_FRAME(0x800641F0, 10)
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
    short screen_x[4];
    GAME_LOCAL(screen_x, 8)
    short screen_y[4];
    GAME_LOCAL(screen_y, 9)
    unsigned short enabled;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    switch (effect_index) {
    case 0:
        if ((selection & 0xF) == 0) {
            enabled = GAME_GLOBAL(gGameState).settings.values[9];
        } else {
            enabled = 0;
        }
        break;
    case 1:
        if ((selection & 0xF) == 0 || (selection & 0xF) == 3) {
            enabled = GAME_GLOBAL(gGameState).settings.values[8];
        } else {
            enabled = 0;
        }
        break;
    default:
        enabled = 0;
        break;
    }
    GAME_VAR(page_x)[0] = 704;
    GAME_VAR(page_y)[0] = 256;
    GAME_VAR(clut_x)[0] = 800;
    GAME_VAR(clut_y)[0] = 459;
    GAME_VAR(texture_u)[0] = 80;
    GAME_VAR(texture_v)[0] = 96;
    GAME_VAR(screen_x)[0] = -28;
    GAME_VAR(screen_y)[0] = 26;
    GAME_VAR(width)[0] = 80;
    GAME_VAR(height)[0] = 24;
    GAME_VAR(page_x)[1] = 704;
    GAME_VAR(page_y)[1] = 256;
    GAME_VAR(clut_x)[1] = 800;
    GAME_VAR(clut_y)[1] = 459;
    GAME_VAR(texture_u)[1] = 80;
    GAME_VAR(texture_v)[1] = 120;
    GAME_VAR(screen_x)[1] = -28;
    GAME_VAR(screen_y)[1] = 43;
    GAME_VAR(width)[1] = 80;
    GAME_VAR(height)[1] = 24;
    GAME_VAR(page_x)[2] = 704;
    GAME_VAR(page_y)[2] = 256;
    GAME_VAR(clut_x)[2] = 800;
    GAME_VAR(clut_y)[2] = 459;
    GAME_VAR(texture_u)[2] = 80;
    GAME_VAR(texture_v)[2] = 144;
    GAME_VAR(screen_x)[2] = -28;
    GAME_VAR(screen_y)[2] = 60;
    GAME_VAR(width)[2] = 80;
    GAME_VAR(height)[2] = 24;
    if (enabled) {
        active = PSYQ(GsGetActiveBuff)();
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x66;
        sprite->r0 = 0x7F;
        sprite->g0 = 0x7F;
        sprite->b0 = 0x7F;
        sprite->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[effect_index], GAME_VAR(clut_y)[effect_index]);
        sprite->u0 = GAME_VAR(texture_u)[effect_index];
        sprite->v0 = GAME_VAR(texture_v)[effect_index];
        sprite->x0 = GAME_VAR(screen_x)[effect_index];
        sprite->y0 = GAME_VAR(screen_y)[effect_index];
        sprite->w = GAME_VAR(width)[effect_index];
        sprite->h = GAME_VAR(height)[effect_index];
        ((PrimitiveTag *)sprite)->address = GAME_LOAD(ordering_tables[(short)active].org)[15].p;
        GAME_LOAD(ordering_tables[(short)active].org)[15].p = (GameULong)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
            (0xE1001000 | (PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[effect_index], GAME_VAR(page_y)[effect_index]) & 0x27FF)) :
            (0xE1000400 | (PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[effect_index], GAME_VAR(page_y)[effect_index]) & 0x9FF));
        ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_tables[(short)active].org)[15].p;
        GAME_LOAD(ordering_tables[(short)active].org)[15].p = (GameULong)page;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064504
void ModeSelUploadModeTexture(int *resource, short x, short y, short clut_x, short clut_y)
{
    GAME_FRAME(0x80064504, 1)
    RECT rectangle;
    GAME_LOCAL(rectangle, 0)

    resource++;

    if (*resource++ & 8) {
        resource++;
        GAME_VAR(rectangle).x = *resource;
        GAME_VAR(rectangle).y = ((short *)resource)[1];
        resource++;
        GAME_VAR(rectangle).w = *resource;
        GAME_VAR(rectangle).h = ((short *)resource)[1];
        resource++;
        if (clut_x != 0 || clut_y != 0) {
            GAME_VAR(rectangle).x = clut_x;
            GAME_VAR(rectangle).y = clut_y;
        }
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (u_long *)resource);
        resource += (GAME_VAR(rectangle).h * GAME_VAR(rectangle).w) / 2;
    }
    resource++;
    GAME_VAR(rectangle).x = *resource;
    GAME_VAR(rectangle).y = ((short *)resource)[1];
    resource++;
    GAME_VAR(rectangle).w = *resource;
    GAME_VAR(rectangle).h = ((short *)resource)[1];
    resource++;
    if (x != 0 || y != 0) {
        GAME_VAR(rectangle).x = x;
        GAME_VAR(rectangle).y = y;
    }
    if (GAME_VAR(rectangle).w > 0 && GAME_VAR(rectangle).h > 0) {
        PSYQ(LoadImage)(&GAME_VAR(rectangle), (u_long *)resource);
    }
    PSYQ(DrawSync)(0);
}

// FUNCTION: MODE_SEL.BIN:0x80064668
int ModeSelRunOptionsMenu(GsOT *ordering_tables)
{
    GAME_FRAME(0x80064668, 1)
    short selection = 0;
    short menu_result = 0;
    short music_changed = 0;
    short transition[4];
    GAME_LOCAL(transition, 0)
    CardGameSettings *settings = &GAME_GLOBAL(gGameState).settings;

    GAME_GLOBAL(gModeSelSelectionState) = 1;
    GAME_VAR(transition)[0] = 0;
    for (;;) {
        if (GAME_VAR(transition)[0] != 0) {
update_transition:
            GAME_GLOBAL(gPacketCursor) = ModeSelUpdateSettingsSaveDialog(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_VAR(transition));
        }
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawOptionsMenu(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), (short)selection);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawPlayerInitials(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), settings, 0);
        ModeSelPresentModeFrame(ordering_tables);
        if (GAME_VAR(transition)[0] == -1) {
            break;
        }
        if (GAME_VAR(transition)[0] != 0) {
            goto update_transition;
        }
        if (music_changed) {
            music_changed = 0;
            continue;
        }
        if ((GAME_GLOBAL(gModeSelSecondPressedButtons) & 0x100) && GAME_GLOBAL(gGameState).settings.values[8]) {
            ModeSelPlaySelectedMovie(2);
            PlayCdAudioTrack(2, 2);
            music_changed = 1;
            continue;
        }
        if (menu_result != 0) {
            break;
        }
        selection = ModeSelUpdateModeCursor((short)selection);
        if (selection & 0x4000) {
            if (GAME_GLOBAL(gSavingEnabled) == 0) {
                break;
            }
            GAME_VAR(transition)[0] = 2;
            menu_result = 1;
        } else if (selection & 0x8000) {
            selection &= 0xF;
            switch ((short)selection) {
            case 0:
                ModeSelRunAudioOptions(ordering_tables);
                break;
            case 1:
                if (GAME_GLOBAL(gSavingEnabled) != 0) {
                    GAME_VAR(transition)[0] = 2;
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
                if (GAME_GLOBAL(gSavingEnabled) != 0) {
                    GAME_VAR(transition)[0] = 0;
                    DisableGameSaving();
                } else {
                    GAME_VAR(transition)[0] = 1;
                }
                break;
            case 5:
                menu_result = 3;
                break;
            }
        }
    }
    GAME_GLOBAL(gModeSelSelectionState) = 0;
    return menu_result;
}

// FUNCTION: MODE_SEL.BIN:0x800648B4
PACKET *ModeSelDrawOptionsMenu(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x800648B4, 0)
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
    GAME_FRAME(0x80064940, 0)
    int active = PSYQ(GsGetActiveBuff)();

    GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 576, 256);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(896, 457);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 0x7F;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 0x7F;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 0x7F;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 88;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 88;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -144;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -104;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -56;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -104;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -144;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -80;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -56;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -80;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064B04
PACKET *ModeSelDrawOptionLabels(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x80064B04, 0)
    int active = PSYQ(GsGetActiveBuff)();
    int current;

    GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 704, 256);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(992, 457);
    current = (short)selection;
    if (current == 4 || current == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 38;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 72;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 104;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 72;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 104;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 96;
    if (selection == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -80;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = 40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -24;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = 40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = 64;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -24;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = 64;
    }
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    if (selection == 4 || selection == 6) {
        if (GAME_GLOBAL(gSavingEnabled) != 0) {
            packet = ModeSelDrawOptionText(ordering_tables, packet, GAME_GLOBAL(gModeSelOnLabel), 48, 188, 1);
            packet = ModeSelDrawOptionText(ordering_tables, packet, GAME_GLOBAL(gModeSelOffLabel), 96, 188, 0);
        } else {
            packet = ModeSelDrawOptionText(ordering_tables, packet, GAME_GLOBAL(gModeSelOnLabel), 48, 188, 0);
            packet = ModeSelDrawOptionText(ordering_tables, packet, GAME_GLOBAL(gModeSelOffLabel), 96, 188, 1);
        }
    } else {
        packet = ModeSelDrawOptionText(ordering_tables, packet, GAME_GLOBAL(gModeSelOnLabel), 48, 188, 0);
        packet = ModeSelDrawOptionText(ordering_tables, packet, GAME_GLOBAL(gModeSelOffLabel), 96, 188, 0);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064E3C
PACKET *ModeSelDrawLowerOption(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x80064E3C, 0)
    int active = PSYQ(GsGetActiveBuff)();

    GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(832, 457);
    if (selection == 5 || selection == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 63;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 63;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 63;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 248;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 144;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 248;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 144;
    if (selection == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -80;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = 16;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = 40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = 80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = 40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = 16;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = 64;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = 80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = 64;
    }
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065094
PACKET *ModeSelDrawAudioOptions(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x80065094, 0)
    int active = PSYQ(GsGetActiveBuff)();
    int current;

    GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(800, 457);
    current = (short)selection;
    if (current == 0 || current == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 38;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 144;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 144;
    if (selection == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -80;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -60;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -24;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -60;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -36;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -24;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -36;
    }
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800652E0
PACKET *ModeSelDrawRightOptions(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x800652E0, 0)
    int active = PSYQ(GsGetActiveBuff)();
    int current;

    GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(848, 457);
    current = (short)selection;
    if (current == 1 || current == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 38;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 80;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 120;
    if (selection == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -40;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -80;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = 16;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -60;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = 120;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -60;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = 16;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -36;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = 120;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -36;
    }
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065530
PACKET *ModeSelDrawRecordOptions(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x80065530, 0)
    int active = PSYQ(GsGetActiveBuff)();
    int current;

    GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(816, 457);
    current = (short)selection;
    if (current == 2 || current == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 38;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 119;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 119;
    if (selection == 6) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -72;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -104;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -144;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = -80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -72;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = -80;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -10;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -56;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -10;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = 14;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -56;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = 14;
    }
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065780
PACKET *ModeSelDrawRecordOptionMarker(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x80065780, 0)
    int active = PSYQ(GsGetActiveBuff)();

    GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 0);
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(880, 457);
    if (selection == 3) {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
    } else {
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 38;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 38;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 88;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 88;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 184;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = 16;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = -10;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = -10;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = 16;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = 14;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = 112;
    GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = 14;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065978
PACKET *ModeSelDrawOptionText(GsOT *ordering_tables, PACKET *packet, const char *text, short screen_x, short screen_y, unsigned short style)
{
    GAME_FRAME(0x80065978, 0)
    int active = PSYQ(GsGetActiveBuff)();
    short length = PSYQ(strlen)(text);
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
                quad->tpage = PSYQ(GetTPage)(0, 0, 512, 0);
                quad->clut = PSYQ(GetClut)(784, 463);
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
                ordering_table = GAME_LOAD((GsOT *)((short)active * 20 + (int)ordering_tables));
                ((PrimitiveTag *)quad)->address = GAME_LOAD(ordering_table->org)[1].p;
                *(unsigned int *)&GAME_LOAD(ordering_table->org)[1] =
                    (*(unsigned int *)&GAME_LOAD(ordering_table->org)[1] & 0xFF000000) |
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
    GAME_FRAME(0x80065D70, 1)
    short volumes[4];
    GAME_LOCAL(volumes, 0)
    short selection = 0;
    short was_adjusting = 0;
    short adjusting;
    unsigned short buttons;

    GAME_VAR(volumes)[0] = GAME_GLOBAL(gCardAudioSettings).saved_cd_volume;
    GAME_VAR(volumes)[1] = GAME_GLOBAL(gCardAudioSettings).effect_volume;
    GAME_VAR(volumes)[2] = GAME_GLOBAL(gCardAudioSettings).music_volume;
    for (;;) {
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawAudioOptions(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 6);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawAudioSelection(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), (short)selection);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawVolumeValues(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_VAR(volumes), (short)selection);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawOptionCaption(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_GLOBAL(gModeSelExitLabel), 156, 192);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawButtonIcon(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 132, 190, 64);
        ModeSelPresentModeFrame(ordering_tables);
        SetAudioMix(GAME_VAR(volumes)[2], GAME_VAR(volumes)[1], GAME_VAR(volumes)[0]);
        adjusting = (GAME_GLOBAL(gModeSelFirstButtons) & 0xA000) != 0;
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
        buttons = GAME_GLOBAL(gModeSelFirstPressedButtons);
        if (buttons & 0x40) {
            PlaySample(4, 127);
            return;
        }
        if (GAME_GLOBAL(gModeSelFirstRepeatedButtons) & 0x2000) {
            if (++GAME_VAR(volumes)[selection] > 255) {
                GAME_VAR(volumes)[selection] = 255;
            }
        } else if (GAME_GLOBAL(gModeSelFirstRepeatedButtons) & 0x8000) {
            if (--GAME_VAR(volumes)[selection] < 0) {
                GAME_VAR(volumes)[selection] = 0;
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
    GAME_FRAME(0x80066018, 0)
    short suppress_input = 0;
    short selection = 0;
    unsigned short buttons;

    for (;;) {
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawRecordOptions(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 6);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawRecordChoices(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), (short)selection);
        ModeSelPresentModeFrame(ordering_tables);
        if (suppress_input) {
            suppress_input = 0;
            continue;
        }
        buttons = GAME_GLOBAL(gModeSelFirstPressedButtons);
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
        if (GAME_GLOBAL(gModeSelFirstPressedButtons) & 0x4000) {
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
    GAME_FRAME(0x80066208, 2)
    unsigned char name[8];
    GAME_LOCAL(name, 0)
    short indices[4];
    GAME_LOCAL(indices, 1)
    short selection = 1;
    short name_index;
    short settings_name_table_index;

    if (*(unsigned char *)&GAME_GLOBAL(gGameState).settings == 0) {
        for (name_index = 0; name_index < 4; name_index++) {
            GAME_VAR(name)[name_index] = '?';
            GAME_VAR(indices)[name_index] = 46;
        }
    } else {
        for (name_index = 0; name_index < 4; name_index++) {
            GAME_VAR(name)[name_index] = ((unsigned char *)&GAME_GLOBAL(gGameState).settings)[name_index];
            if (GAME_VAR(name)[name_index] == '@') {
                GAME_VAR(name)[name_index] = '?';
            }
            for (settings_name_table_index = 0; settings_name_table_index < 48; settings_name_table_index++) {
                if (GAME_VAR(name)[name_index] == GAME_LOAD(GAME_GLOBAL(gModeSelSettingsNameTable))[settings_name_table_index]) {
                    GAME_VAR(indices)[name_index] = settings_name_table_index;
                    break;
                }
            }
        }
    }
    for (;;) {
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawOptionsMenu(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 5);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawPlayerInitials(ordering_tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), (CardGameSettings *)GAME_VAR(name), selection);
        ModeSelPresentModeFrame(ordering_tables);
        if (GAME_GLOBAL(gModeSelFirstPressedButtons) & 0x40) {
            PlaySample(4, 127);
            if (++selection > 4) {
                for (name_index = 0; name_index < 4; name_index++) {
                    if (GAME_VAR(name)[name_index] != '?') break;
                }
                if (name_index == 4) {
                    for (name_index = 0; name_index < 4; name_index++) {
                        ((unsigned char *)&GAME_GLOBAL(gGameState).settings)[name_index] = 0;
                    }
                } else {
                    for (name_index = 0; name_index < 4; name_index++) {
                        if (GAME_VAR(name)[name_index] == '?') GAME_VAR(name)[name_index] = '@';
                        ((unsigned char *)&GAME_GLOBAL(gGameState).settings)[name_index] = GAME_VAR(name)[name_index];
                    }
                }
                return;
            }
        }
        if (GAME_GLOBAL(gModeSelFirstRepeatedButtons) & 0x8000) {
            PlaySample(1, 127);
            if (--GAME_VAR(indices)[selection - 1] < 0) GAME_VAR(indices)[selection - 1] = 46;
        }
        if (GAME_GLOBAL(gModeSelFirstRepeatedButtons) & 0x2000) {
            PlaySample(1, 127);
            if (++GAME_VAR(indices)[selection - 1] > 46) GAME_VAR(indices)[selection - 1] = 0;
        }
        if (GAME_GLOBAL(gModeSelFirstPressedButtons) & 0x30) {
            PlaySample(5, 127);
            if (--selection <= 0) return;
        }
        for (name_index = 0; name_index < 4; name_index++) {
            GAME_VAR(name)[name_index] = GAME_LOAD(GAME_GLOBAL(gModeSelSettingsNameTable))[GAME_VAR(indices)[name_index]];
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x800665D0
PACKET *ModeSelDrawAudioSelection(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x800665D0, 10)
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
    int active;
    short texture_index;

    GAME_VAR(page_x)[0] = 640;
    GAME_VAR(page_y)[0] = 256;
    GAME_VAR(clut_x)[0] = 992;
    GAME_VAR(clut_y)[0] = 456;
    GAME_VAR(texture_u)[0] = 208;
    GAME_VAR(texture_v)[0] = 16;
    GAME_VAR(x)[0] = -128;
    GAME_VAR(y)[0] = -60;
    GAME_VAR(width)[0] = 32;
    GAME_VAR(height)[0] = 16;
    GAME_VAR(page_x)[1] = 640;
    GAME_VAR(page_y)[1] = 256;
    GAME_VAR(clut_x)[1] = 992;
    GAME_VAR(clut_y)[1] = 456;
    GAME_VAR(texture_u)[1] = 208;
    GAME_VAR(texture_v)[1] = 0;
    GAME_VAR(x)[1] = -128;
    GAME_VAR(y)[1] = -30;
    GAME_VAR(width)[1] = 48;
    GAME_VAR(height)[1] = 16;
    GAME_VAR(page_x)[2] = 640;
    GAME_VAR(page_y)[2] = 256;
    GAME_VAR(clut_x)[2] = 992;
    GAME_VAR(clut_y)[2] = 456;
    GAME_VAR(texture_u)[2] = 208;
    GAME_VAR(texture_v)[2] = 32;
    GAME_VAR(x)[2] = -128;
    GAME_VAR(y)[2] = 0;
    GAME_VAR(width)[2] = 32;
    GAME_VAR(height)[2] = 16;
    active = PSYQ(GsGetActiveBuff)();
    for (texture_index = 0; texture_index < 3; texture_index++) {
        GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = GAME_VAR(x)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = GAME_VAR(y)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = GAME_VAR(y)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = GAME_VAR(x)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index];
        if (texture_index == selection) {
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
        } else {
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 63;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 63;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 63;
        }
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
        GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
        GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, 640, 256);
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(992, 456);
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = 128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = 80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = 184;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = 80;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = 128;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = 96;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = 184;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = 96;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = -72;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = texture_index * 30 - 60;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = -16;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = texture_index * 30 - 60;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = -72;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = texture_index * 30 - 44;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = -16;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = texture_index * 30 - 44;
        if (texture_index == selection) {
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
        } else {
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 63;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 63;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 63;
        }
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
        GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80066B4C
PACKET *ModeSelDrawVolumeValues(GsOT *ordering_tables, PACKET *packet, short *volumes, short selection)
{
    GAME_FRAME(0x80066B4C, 1)
    char text[8];
    GAME_LOCAL(text, 0)
    int active;
    short volume_index;
    int selected;
    POLY_F4 *quad;

    active = PSYQ(GsGetActiveBuff)();
    for (volume_index = 0; volume_index < 3; volume_index++) {
        selected = volume_index == selection;
        PSYQ(sprintf)(GAME_VAR(text), GAME_GLOBAL(gModeSelVolumeFormat), volumes[volume_index]);
        packet = ModeSelDrawOptionText(ordering_tables, packet, GAME_VAR(text), 260, volume_index * 30 + 62, selected);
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
        ((PrimitiveTag *)quad)->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
        GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80066DA0
PACKET *ModeSelDrawRecordChoices(GsOT *ordering_tables, PACKET *packet, short selection)
{
    GAME_FRAME(0x80066DA0, 10)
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
    short active;
    short texture_index;

    GAME_VAR(page_x)[0] = 512;
    GAME_VAR(page_y)[0] = 0;
    GAME_VAR(clut_x)[0] = 816;
    GAME_VAR(clut_y)[0] = 459;
    GAME_VAR(texture_u)[0] = 176;
    GAME_VAR(texture_v)[0] = 128;
    GAME_VAR(x)[0] = -40;
    GAME_VAR(y)[0] = -60;
    GAME_VAR(width)[0] = 80;
    GAME_VAR(height)[0] = 16;
    GAME_VAR(page_x)[1] = 512;
    GAME_VAR(page_y)[1] = 0;
    GAME_VAR(clut_x)[1] = 832;
    GAME_VAR(clut_y)[1] = 463;
    GAME_VAR(texture_u)[1] = 0;
    GAME_VAR(texture_v)[1] = 128;
    GAME_VAR(x)[1] = -40;
    GAME_VAR(y)[1] = -30;
    GAME_VAR(width)[1] = 80;
    GAME_VAR(height)[1] = 16;
    GAME_VAR(page_x)[2] = 512;
    GAME_VAR(page_y)[2] = 0;
    GAME_VAR(clut_x)[2] = 832;
    GAME_VAR(clut_y)[2] = 463;
    GAME_VAR(texture_u)[2] = 128;
    GAME_VAR(texture_v)[2] = 96;
    GAME_VAR(x)[2] = -40;
    GAME_VAR(y)[2] = 0;
    GAME_VAR(width)[2] = 80;
    GAME_VAR(height)[2] = 16;
    GAME_VAR(page_x)[3] = 512;
    GAME_VAR(page_y)[3] = 0;
    GAME_VAR(clut_x)[3] = 816;
    GAME_VAR(clut_y)[3] = 459;
    GAME_VAR(texture_u)[3] = 128;
    GAME_VAR(texture_v)[3] = 48;
    GAME_VAR(x)[3] = -40;
    GAME_VAR(y)[3] = 30;
    GAME_VAR(width)[3] = 96;
    GAME_VAR(height)[3] = 16;
    active = PSYQ(GsGetActiveBuff)();
    for (texture_index = 0; texture_index < 4; texture_index++) {
        GAME_GLOBAL(gModeSelOptionsQuad) = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->length = 9;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->code = 0x2C;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->tpage = PSYQ(GetTPage)(0, 0, GAME_VAR(page_x)[texture_index], GAME_VAR(page_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->clut = PSYQ(GetClut)(GAME_VAR(clut_x)[texture_index], GAME_VAR(clut_y)[texture_index]);
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u0 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v0 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u1 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v1 = GAME_VAR(texture_v)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u2 = GAME_VAR(texture_u)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v2 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->u3 = GAME_VAR(texture_u)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->v3 = GAME_VAR(texture_v)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x0 = GAME_VAR(x)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y0 = GAME_VAR(y)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x1 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y1 = GAME_VAR(y)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x2 = GAME_VAR(x)[texture_index];
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y2 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->x3 = GAME_VAR(x)[texture_index] + GAME_VAR(width)[texture_index] - 1;
        GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->y3 = GAME_VAR(y)[texture_index] + GAME_VAR(height)[texture_index] - 1;
        if (texture_index == selection) {
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 127;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 127;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 127;
        } else {
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->r0 = 38;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->g0 = 38;
            GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad))->b0 = 38;
        }
        ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad)))->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
        GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelOptionsQuad));
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800672D0
PACKET *ModeSelDrawOptionCaption(GsOT *ordering_tables, PACKET *packet, const char *text, short screen_x, short screen_y)
{
    GAME_FRAME(0x800672D0, 0)
    short active;
    short length = PSYQ(strlen)(text);
    short character_index;
    short glyph;
    SPRT *sprite;
    DR_TPAGE *page;
    GsOT *ordering_table;

    active = PSYQ(GsGetActiveBuff)();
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
            sprite->clut = PSYQ(GetClut)(992, 460);
            sprite->u0 = (glyph % 16) * 8;
            sprite->v0 = (glyph / 16) * 12 + 48;
            sprite->x0 = character_index * 8 + (short)(screen_x - 160);
            sprite->y0 = screen_y - 120;
            sprite->w = 8;
            sprite->h = 12;
            ordering_table = GAME_LOAD((GsOT *)((short)active * 20 + (int)ordering_tables));
            ((PrimitiveTag *)sprite)->address = GAME_LOAD(ordering_table->org)[1].p;
            GAME_LOAD(ordering_table->org)[1].p = (GameULong)sprite;
        }
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = ((PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) ?
        (PSYQ(GetTPage)(0, 0, 512, 0) & 0x27FF) :
        (PSYQ(GetTPage)(0, 0, 512, 0) & 0x9FF)) | 0xE1000000;
    ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80067594
PACKET *ModeSelDrawButtonIcon(GsOT *ordering_tables, PACKET *packet, short screen_x, short screen_y, short button)
{
    GAME_FRAME(0x80067594, 0)
    short page_x = 0;
    short page_y = 0;
    short clut_x = 0;
    short clut_y = 0;
    unsigned char texture_u = 0;
    unsigned char texture_v = 0;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;
    GameULong texture_page;

    active = PSYQ(GsGetActiveBuff)();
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
    sprite->clut = PSYQ(GetClut)(clut_x, clut_y);
    sprite->u0 = texture_u;
    sprite->v0 = texture_v;
    sprite->x0 = screen_x - 160;
    sprite->y0 = screen_y - 120;
    sprite->w = 16;
    sprite->h = 16;
    ((PrimitiveTag *)sprite)->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (PSYQ(GetGraphType)() == 1 || PSYQ(GetGraphType)() == 2) {
        do {
            texture_page = (PSYQ(GetTPage)(0, 0, page_x, page_y & 0xFFFF) & 0x27FF) | 0xE1000000;
        } while (0);
    } else {
        texture_page = (PSYQ(GetTPage)(0, 0, page_x, page_y & 0xFFFF) & 0x9FF) | 0xE1000000;
    }
    page->code[0] = texture_page;
    ((PrimitiveTag *)page)->address = GAME_LOAD(ordering_tables[(short)active].org)[1].p;
    GAME_LOAD(ordering_tables[(short)active].org)[1].p = (GameULong)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80068140
PACKET *ModeSelDrawBlinkingPrompt(GsOT *ordering_tables, PACKET *packet)
{
    GAME_FRAME(0x80068140, 0)
    GAME_GLOBAL(gModeSelPromptBlinkTimer)++;
    if (GAME_GLOBAL(gModeSelPromptBlinkTimer) >= 21) {
        if (GAME_GLOBAL(gModeSelPromptBlinkTimer) > 40) {
            GAME_GLOBAL(gModeSelPromptBlinkTimer) = 0;
        }
        return packet;
    } else {
        return ModeSelDrawOptionCaption(ordering_tables, packet, GAME_GLOBAL(gModeSelStartPrompt), 40, 176);
    }
}

// FUNCTION: MODE_SEL.BIN:0x800681B0
void ModeSelPlaySelectedMovie(int movie_index)
{
    GAME_FRAME(0x800681B0, 2)
    EndingFileChoices files;
    GAME_LOCAL(files, 0)
    EndingFileChoices counts;
    GAME_LOCAL(counts, 1)

    GAME_VAR(files) = GAME_GLOBAL(gModeSelMovieFileIndices);
    GAME_VAR(counts) = GAME_GLOBAL(gModeSelMovieFrameCounts);
    ModeSelPlayMovieStream(&GAME_GLOBAL(gDiscFileRecords)[GAME_VAR(files).values[movie_index]], GAME_VAR(counts).values[movie_index]);
}

// FUNCTION: MODE_SEL.BIN:0x80068230
int ModeSelPlayMovieStream(DiscFileRecord *file, int count)
{
    GAME_FRAME(0x80068230, 3)
    void *allocation;
    CdlATV volume[2];
    GAME_LOCAL(volume, 0)
    DISPENV display;
    GAME_LOCAL(display, 1)
    RECT clear;
    GAME_LOCAL(clear, 2)

    GAME_GLOBAL(gModeSelMovieHeight) = 0;
    GAME_GLOBAL(gModeSelMovieWidth) = 0;
    GAME_GLOBAL(gModeSelMovieFrameCount) = count;
    GAME_GLOBAL(gModeSelMovieFramesRemaining) = count;
    PSYQ(SetDispMask)(0);
    SetAudioMix(-1, -1, -1);
    ModeSelAllocateMovieBuffers(&GAME_GLOBAL(gModeSelMovieState));
    allocation = ModeSelInitializeMovieStream(file, ModeSelHandleMovieSlice);
    PSYQ(DecDCTvlcBuild)(GAME_GLOBAL(gModeSelMovieVlcTable));
    while (ModeSelDecodeMovieFrame(&GAME_GLOBAL(gModeSelMovieState)) == -1) {
        ModeSelStartMovieRead(file);
    }
    if (GAME_GLOBAL(gModeSelMovieFramesRemaining) > 0) {
        do {
            PSYQ(DecDCTin)(GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).input[GAME_GLOBAL(gModeSelMovieState).input_index]), 3);
            PSYQ(DecDCTout)(GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).output[GAME_GLOBAL(gModeSelMovieState).output_index]),
                      GAME_GLOBAL(gModeSelMovieState).slice.w * GAME_GLOBAL(gModeSelMovieState).slice.h / 2);
            while (ModeSelDecodeMovieFrame(&GAME_GLOBAL(gModeSelMovieState)) == -1) {
                ModeSelStartMovieRead(file);
            }
            ModeSelWaitForMovieFrame(&GAME_GLOBAL(gModeSelMovieState));
            if (GAME_GLOBAL(gModeSelMovieFramesRemaining) < 16) {
                GAME_VAR(volume)[0].val0 = GAME_VAR(volume)[0].val2 =
                    (short)GAME_GLOBAL(gCardAudioSettings).cd_volume / 2 * GAME_GLOBAL(gModeSelMovieFramesRemaining) / 16;
                GAME_VAR(volume)[0].val1 = GAME_VAR(volume)[0].val3 = 0;
                PSYQ(CdMix)(GAME_VAR(volume));
            }
            PSYQ(SetDefDispEnv)(&GAME_VAR(display),
                          GAME_GLOBAL(gModeSelMovieState).display[!GAME_GLOBAL(gModeSelMovieState).display_index].x,
                          GAME_GLOBAL(gModeSelMovieState).display[!GAME_GLOBAL(gModeSelMovieState).display_index].y,
                          320, 240);
            GAME_VAR(display).screen.h = 239;
            GAME_VAR(display).screen.x = 0;
            GAME_VAR(display).screen.y = 0;
            GAME_VAR(display).screen.w = 0;
            GAME_VAR(display).isrgb24 = 1;
            PSYQ(VSync)(0);
            PSYQ(PutDispEnv)(&GAME_VAR(display));
            PSYQ(SetDispMask)(1);
            if (ReadController(0, 0) & 0x870) {
                break;
            }
        } while (GAME_GLOBAL(gModeSelMovieFramesRemaining) > 0);
    }
    PSYQ(ResetGraph)(1);
    PSYQ(StSetMask)(1, 0, 0);
    PSYQ(DecDCToutCallback)(0);
    PSYQ(StUnSetRing)();
    GAME_VAR(volume)[0].val0 = GAME_VAR(volume)[0].val2 = 0;
    GAME_VAR(volume)[0].val1 = GAME_VAR(volume)[0].val3 = 0;
    PSYQ(CdMix)(GAME_VAR(volume));
    PSYQ(CdDataCallback)(0);
    PSYQ(CdReadyCallback)(0);
    PSYQ(CdControlB)(9, 0, 0);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).input[0]));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).input[1]));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).output[0]));
    FreeHeapBlock(GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).output[1]));
    FreeHeapBlock(allocation);
    GAME_VAR(clear).w = 480;
    GAME_VAR(clear).x = 0;
    GAME_VAR(clear).y = 0;
    GAME_VAR(clear).h = 512;
    PSYQ(ClearImage)(&GAME_VAR(clear), 0, 0, 0);
    PSYQ(DrawSync)(0);
    PSYQ(CdControlB)(9, 0, 0);
    return 0;
}

// FUNCTION: MODE_SEL.BIN:0x800685A8
void ModeSelAllocateMovieBuffers(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x800685A8, 0)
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
GameULong *ModeSelInitializeMovieStream(DiscFileRecord *file, void (*callback)(void))
{
    GAME_FRAME(0x8006864C, 1)
    GameULong *ring;
    RECT clear;
    GAME_LOCAL(clear, 0)

    GAME_VAR(clear).w = 480;
    GAME_VAR(clear).x = 0;
    GAME_VAR(clear).y = 0;
    GAME_VAR(clear).h = 512;
    PSYQ(ClearImage)(&GAME_VAR(clear), 32, 32, 255);
    PSYQ(DrawSync)(0);
    ring = AllocateFromHeapStart(0x18000);
    PSYQ(DecDCTReset)(0);
    PSYQ(DecDCToutCallback)(callback);
    PSYQ(StSetRing)(ring, 48);
    PSYQ(StSetStream)(1, 1, 0xFFFFFFFF, 0, 0);
    ModeSelStartMovieRead(file);
    return ring;
}

// FUNCTION: MODE_SEL.BIN:0x80068708
void ModeSelStartMovieRead(DiscFileRecord *file)
{
    GAME_FRAME(0x80068708, 1)
    unsigned char cd_mode_bytes[8];
    GAME_LOCAL(cd_mode_bytes, 0)
    int read_mode = 0x1E0;

    GAME_VAR(cd_mode_bytes)[0] = 0x80;
    do {
        while (PSYQ(CdControl)(2, (unsigned char *)&file->pos, 0) == 0) {
        }
        while (PSYQ(CdControl)(14, GAME_VAR(cd_mode_bytes), 0) == 0) {
        }
        PSYQ(VSync)(3);
    } while (PSYQ(CdRead2)(read_mode) == 0);
}

// FUNCTION: MODE_SEL.BIN:0x80068788
void ModeSelHandleMovieSlice(void)
{
    GAME_FRAME(0x80068788, 1)
    RECT slice;
    GAME_LOCAL(slice, 0)
    int output_index;

    if (GAME_GLOBAL(gMovieCdInterruptPending)) {
        PSYQ(StCdInterrupt)();
        GAME_GLOBAL(gMovieCdInterruptPending) = 0;
    }

    output_index = GAME_GLOBAL(gModeSelMovieState).output_index;
    GAME_VAR(slice) = GAME_GLOBAL(gModeSelMovieState).slice;
    GAME_GLOBAL(gModeSelMovieState).output_index = !GAME_GLOBAL(gModeSelMovieState).output_index;
    GAME_GLOBAL(gModeSelMovieState).slice.x += GAME_GLOBAL(gModeSelMovieState).slice.w;
    if (GAME_GLOBAL(gModeSelMovieState).slice.x < GAME_GLOBAL(gModeSelMovieState).display[GAME_GLOBAL(gModeSelMovieState).display_index].x +
                             GAME_GLOBAL(gModeSelMovieState).display[GAME_GLOBAL(gModeSelMovieState).display_index].w) {
        PSYQ(DecDCTout)(GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).output[GAME_GLOBAL(gModeSelMovieState).output_index]),
                  GAME_GLOBAL(gModeSelMovieState).slice.w * GAME_GLOBAL(gModeSelMovieState).slice.h / 2);
    } else {
        GAME_GLOBAL(gModeSelMovieState).complete = 1;
        GAME_GLOBAL(gModeSelMovieState).display_index = !GAME_GLOBAL(gModeSelMovieState).display_index;
        GAME_GLOBAL(gModeSelMovieState).slice.x = GAME_GLOBAL(gModeSelMovieState).display[GAME_GLOBAL(gModeSelMovieState).display_index].x;
        GAME_GLOBAL(gModeSelMovieState).slice.y = GAME_GLOBAL(gModeSelMovieState).display[GAME_GLOBAL(gModeSelMovieState).display_index].y;
    }
    PSYQ(LoadImage)(&GAME_VAR(slice), GAME_LOAD(GAME_GLOBAL(gModeSelMovieState).output[output_index]));
}

// FUNCTION: MODE_SEL.BIN:0x800688FC
int ModeSelDecodeMovieFrame(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x800688FC, 0)
    GameULong *bitstream;
    int retries = 2000;

    for (; retries != 0; retries--) {
        bitstream = ModeSelReadMovieBitstream(ending_movie_state);
        if (bitstream != 0) {
            ending_movie_state->input_index = !ending_movie_state->input_index;
            PSYQ(DecDCTvlc2)(bitstream, GAME_LOAD(ending_movie_state->input[ending_movie_state->input_index]), GAME_GLOBAL(gModeSelMovieVlcTable));
            PSYQ(StFreeRing)(bitstream);
            return 0;
        }
    }
    return -1;
}

// FUNCTION: MODE_SEL.BIN:0x8006898C
GameULong *ModeSelReadMovieBitstream(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x8006898C, 3)
    GameULong * GAME_PTR bitstream;
    GAME_LOCAL(bitstream, 0)
    EndingMovieFrameHeader * GAME_PTR ending_movie_frame_header;
    GAME_LOCAL(ending_movie_frame_header, 1)
    GameULong status;
    int retries = 2000;

    do {
        status = PSYQ(StGetNext)(&GAME_VAR(bitstream), (GameULong * GAME_PTR *)&GAME_VAR(ending_movie_frame_header));
        retries--;
        if (status == 0) {
            goto ready;
        }
    } while (retries != 0);
    return 0;

ready:
    GAME_GLOBAL(gModeSelMovieFramesRemaining) = GAME_GLOBAL(gModeSelMovieFrameCount) - GAME_LOAD(GAME_VAR(ending_movie_frame_header))->frame;
    if (GAME_GLOBAL(gModeSelMovieWidth) != GAME_LOAD(GAME_VAR(ending_movie_frame_header))->width || GAME_GLOBAL(gModeSelMovieHeight) != GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height) {
        RECT clear;
        GAME_LOCAL(clear, 2)

        GAME_VAR(clear).w = 480;
        GAME_VAR(clear).x = 0;
        GAME_VAR(clear).y = 0;
        GAME_VAR(clear).h = 512;
        PSYQ(ClearImage)(&GAME_VAR(clear), 0, 0, 0);
        GAME_GLOBAL(gModeSelMovieWidth) = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->width;
        GAME_GLOBAL(gModeSelMovieHeight) = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height;
    }
    ending_movie_state->display[0].w = ending_movie_state->display[1].w = (unsigned int)GAME_LOAD(GAME_VAR(ending_movie_frame_header))->width * 3 >> 1;
    ending_movie_state->display[0].h = ending_movie_state->display[1].h = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height;
    ending_movie_state->slice.h = GAME_LOAD(GAME_VAR(ending_movie_frame_header))->height;
    return GAME_LOAD(GAME_VAR(bitstream));
}

// FUNCTION: MODE_SEL.BIN:0x80068AB4
void ModeSelWaitForMovieFrame(EndingMovieState *ending_movie_state)
{
    GAME_FRAME(0x80068AB4, 0)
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
    GAME_FRAME(0x80068B2C, 5)
    RenderBuffer render_buffers[2];
    GAME_LOCAL(render_buffers, 0)
    GameULong ordering_table[2][3];
    GAME_LOCAL(ordering_table, 1)
    int menu_state[8];
    GAME_LOCAL(menu_state, 2)
    unsigned short palette[20];
    GAME_LOCAL(palette, 3)
    RECT rectangle;
    GAME_LOCAL(rectangle, 4)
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

    GAME_VAR(rectangle).x = 0x330;
    GAME_VAR(rectangle).y = 0x1d0;
    GAME_VAR(rectangle).w = 16;
    GAME_VAR(rectangle).h = 1;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(palette));
    InitializeRenderBuffers(GAME_VAR(render_buffers), 0x4000);
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[0].unknown_70 = GAME_VAR(ordering_table)[0];
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[1].unknown_70 = GAME_VAR(ordering_table)[1];
    if (record_mode == 1) {
        PlaySample(4, 0x80);
        GAME_VAR(menu_state)[2] = record_mode;
        GAME_VAR(menu_state)[4] = 20;
    } else {
        GAME_VAR(menu_state)[2] = 0;
        GAME_VAR(menu_state)[4] = 0;
    }
    buffer_index = GAME_GLOBAL(gDisplayBuffer);
    previous = -1;
    GAME_VAR(menu_state)[3] = page;
    GAME_VAR(menu_state)[0] = option;
    GAME_VAR(menu_state)[1] = option;
    GAME_VAR(menu_state)[6] = flags;
    GAME_VAR(menu_state)[5] = 0;
    while (GAME_VAR(menu_state)[2] >= 0) {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &GAME_VAR(render_buffers)[buffer_index];
        pressed_buttons = previous ^ (old & previous);
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = GAME_LOAD(current_render_buffer->allocation);
        PSYQ(ClearOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70), 3);
        GAME_VAR(rectangle).x = 0x330;
        GAME_VAR(rectangle).y = 0x1d0;
        GAME_VAR(rectangle).w = 16;
        GAME_VAR(rectangle).h = 1;
        load = GAME_LOAD((*(DR_LOAD * GAME_PTR *)current_render_buffer->unknown_78)++);
        PSYQ(SetDrawLoad)(load, &GAME_VAR(rectangle));
        ((unsigned short *)load->p)[0] = 0;
        phase = GAME_GLOBAL(gMenuPulsePhase);
        for (palette_index = 1; palette_index < 13; palette_index++) {
            index = palette_index - 16;
            index = phase - index;
            ((unsigned short *)load->p)[palette_index] = GAME_VAR(palette)[1 + index % 12];
        }
        for (palette_index = 13; palette_index < 16; palette_index++) {
            ((unsigned short *)load->p)[palette_index] = GAME_VAR(palette)[palette_index];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70))->address;
        ((PrimitiveTag *)GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70))->address = (GameULong)load;
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = ModeSelDrawRecordBrowser(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70),
            GAME_LOAD(*(PACKET * GAME_PTR *)current_render_buffer->unknown_78), pressed_buttons, GAME_VAR(menu_state), 0, 0);
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&current_render_buffer->disp);
        PSYQ(PutDrawEnv)(&current_render_buffer->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70));
        buffer_index = (buffer_index + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    }
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = buffer_index;
    return GAME_VAR(menu_state)[0];
}

// FUNCTION: MODE_SEL.BIN:0x80068E34
PACKET *ModeSelDrawRecordBrowser(GameULong *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y)
{
    GAME_FRAME(0x80068E34, 4)
    SpriteTexture title = GAME_GLOBAL(gModeSelRecordBrowserTitleTexture);
    GAME_COPY(title, 0)
    RECT text_rect = GAME_GLOBAL(gModeSelEventMenuFont);
    GAME_COPY(text_rect, 1)
    CVECTOR color = GAME_GLOBAL(gModeSelEventMenuColor);
    GAME_COPY(color, 2)
    ModePageArrows arrows = GAME_GLOBAL(gModeSelRecordBrowserPageArrows);
    GAME_COPY(arrows, 3)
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
            } else if ((buttons & 0x2000) && state[0] < (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4])) - 1) {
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
            } else if ((buttons & 0x2000) && state[0] < (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4])) - 1) {
                PlaySample(5, 128);
                next_slide = 30;
                next_selection = state[0] + 1;
            }
        }
        break;
    }

    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ot, (SPRT *)packet, x + 16, y + 16, &GAME_VAR(title), 128);
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(title).tpage);
    if (state[5] > 0) {
        GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = state[5] * 128 / 30;
        packet = DrawString(ot, packet, &GAME_VAR(text_rect), 0x733e, x + 128, y + 24,
                              GAME_LOAD(GAME_GLOBAL(gEventMenuLabels)[state[1]]), &GAME_VAR(color), 0x81);
        GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 128 - state[5] * 128 / 30;
    } else {
        GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 128;
    }
    packet = DrawString(ot, packet, &GAME_VAR(text_rect), 0x733e, x + 128, y + 24,
                          GAME_LOAD(GAME_GLOBAL(gEventMenuLabels)[state[0]]), &GAME_VAR(color), 0x81);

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
            packet = ModeSelDrawTimeRecordPanel(ot, packet, state[1], old_x + x, y, 0, state[6], 0);
            packet = ModeSelDrawScoreRecordPanel(ot, packet, state[1], old_x + x, y + 48, 0, state[6], 0);
            packet = ModeSelDrawTrickRecordPanel(ot, packet, state[1], old_x + x, y + 96, 0, state[6], 0);
        } else {
            slide = 0;
        }
        packet = ModeSelDrawTimeRecordPanel(ot, packet, state[0], slide + x, y, 0, state[6], 0);
        packet = ModeSelDrawScoreRecordPanel(ot, packet, state[0], slide + x, y + 48, 0, state[6], 0);
        packet = ModeSelDrawTrickRecordPanel(ot, packet, state[0], slide + x, y + 96, 0, state[6], 0);
        if (buttons != -1 && state[5] == 0) {
            int row_y = state[3] * 48;
            int cursor_y = y + 60;

            packet = ModeSelDrawPairedIcons(ot, packet, x + 56, row_y + cursor_y,
                                   100 - ((GAME_GLOBAL(gMenuPulsePhase) & 15) >> 1));
            if (state[0] > 0) {
                packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 12, y + 40, &GAME_VAR(arrows).entries[0], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[0].tpage);
            }
            if (state[0] < (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4])) - 1) {
                packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 292, y + 40, &GAME_VAR(arrows).entries[1], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[1].tpage);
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
                packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 12, y + 40, &GAME_VAR(arrows).entries[0], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[0].tpage);
            }
            if (state[0] < (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4])) - 1) {
                packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                          AppendShadedSprite)(ot, (SPRT *)packet, x + 292, y + 40, &GAME_VAR(arrows).entries[1], 128);
                packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[1].tpage);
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
                packet = ModeSelDrawTimeRecordPanel(ot, packet, state[1], old_x + x, y, 256, state[6], 0);
                break;
            case 1:
                packet = ModeSelDrawScoreRecordPanel(ot, packet, state[1], old_x + x, y, 256, state[6], 0);
                break;
            case 2:
                packet = ModeSelDrawTrickRecordPanel(ot, packet, state[1], old_x + x, y, 256, state[6], 0);
                break;
            }
        } else {
            slide = 0;
        }
        switch (state[3]) {
        case 0:
            packet = ModeSelDrawTimeRecordPanel(ot, packet, state[0], slide + x, y, 256, state[6], 0);
            break;
        case 1:
            packet = ModeSelDrawScoreRecordPanel(ot, packet, state[0], slide + x, y, 256, state[6], 0);
            break;
        case 2:
            packet = ModeSelDrawTrickRecordPanel(ot, packet, state[0], slide + x, y, 256, state[6], 0);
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
    GAME_FRAME(0x80069954, 0)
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
    packet = ModeSelDrawTimeRecordPanel(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    packet = ModeSelDrawScoreRecordPanel(ordering_table + 1, packet, selection, offset_x + screen_x,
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
    return ModeSelDrawTrickRecordPanel(ordering_table + 1, packet, selection, offset_x + screen_x,
                         offset_y + screen_y, progress, menu_mode, 0);
}

// FUNCTION: MODE_SEL.BIN:0x80069BC4
unsigned char *ModeSelDrawTimeRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    GAME_FRAME(0x80069BC4, 3)
    FreeRecordColors colors = GAME_GLOBAL(gModeSelTimeRecordColors);
    GAME_COPY(colors, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    BackgroundTextures textures = GAME_GLOBAL(gModeSelTimeRecordTextures);
    GAME_COPY(textures, 2)
    int pulse;
    int draw_y;
    int remaining;
    int row;
    int column_x;
    unsigned char *label = GAME_GLOBAL(gModeSelRecordStageLabel);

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
        /* This caller supplies a highlight flag that the row renderer ignores. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    ModeSelDrawEntryLabel)(ot, packet, x + 24, draw_y, row,
                    (ModeEntryRecord *)((unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[3] +
                                        row * 12),
                    mode && row == (GAME_LOAD((FreeRecordHighlight *)mode))->selected);
        packet = ModeSelDrawHighlightedTime(ot, packet, x + 52, draw_y,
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
        GAME_GLOBAL(gModeSelRecordStageLabel)[1] = row + '1';
        packet = ModeSelDrawMenuText(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = ModeSelDrawHighlightedTime(ot, packet, column_x, draw_y,
                    ((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[row],
                    mode && (GAME_LOAD((FreeRecordHighlight *)mode))->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((FreeRecordDrawPanel)DrawBeveledPanel)(
        ot, packet, x + 24, draw_y, 272, 16, 3, &GAME_VAR(colors).entries[1], 128, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006A220
unsigned char *ModeSelDrawScoreRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int fade)
{
    GAME_FRAME(0x8006A220, 3)
    FreeRecordColors colors = GAME_GLOBAL(gModeSelScoreRecordColors);
    GAME_COPY(colors, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    BackgroundTextures textures = GAME_GLOBAL(gModeSelScoreRecordTextures);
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
        /* The row renderer ignores the seventh argument passed by this caller. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    ModeSelDrawEntryLabel)(ot, packet, x + 24, current_y, row,
                    (ModeEntryRecord *)((unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[12] +
                                        row * 12),
                    mode && row == (GAME_LOAD((FreeScoreHighlight *)mode))->row);
        packet = ModeSelDrawHighlightedNumber(ot, packet, x + 60, current_y,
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
    packet = ModeSelDrawHighlightedNumber(ot, packet, x + 120, current_y,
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
        packet = ModeSelDrawMenuText(ot, packet, x + 24, current_y,
                    (unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[31] + row * 34);
        packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(
            ot, packet, x + 24, current_y, 272, 16, 3, &GAME_VAR(colors).entries[1], 128, 0);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006A8AC
unsigned char *ModeSelDrawTrickRecordPanel(u_long *ot, unsigned char *packet, int selection, int x,
                            int y, int scale, int mode, int shade)
{
    GAME_FRAME(0x8006A8AC, 2)
    CVECTOR base = GAME_GLOBAL(gModeSelTrickRecordColor);
    CVECTOR color;
    GAME_LOCAL(color, 0)
    SpriteTexture texture = GAME_GLOBAL(gModeSelTrickRecordTexture);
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
        /* The row renderer ignores the seventh argument passed by this caller. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    ModeSelDrawEntryLabel)(ot, packet, x + 24, row_y, row,
                    (ModeEntryRecord *)((unsigned char *)&((struct CardGameRecord *)GAME_GLOBAL(gGameState).records)[selection].words[21] +
                                        row * 12),
                    mode && row == (GAME_LOAD((FreeRecordSelection *)mode))->row);
        packet = ModeSelDrawHighlightedNumber(ot, packet, x + 60, row_y,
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

// FUNCTION: MODE_SEL.BIN:0x8006AD0C
PACKET *ModeSelDrawEntryLabel(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int label, ModeEntryRecord *mode_entry_record)
{
    GAME_FRAME(0x8006AD0C, 4)
    ModeEntryLabels labels;
    GAME_LOCAL(labels, 0)
    ModeEntryIcons icons;
    GAME_LOCAL(icons, 1)
    ModeEntryPages pages;
    GAME_LOCAL(pages, 2)
    ModeEntryExtras extras;
    GAME_LOCAL(extras, 3)
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int digit_index;
    unsigned int digit;

    GAME_VAR(labels) = GAME_GLOBAL(gModeSelEntryLabels);
    GAME_VAR(icons) = GAME_GLOBAL(gModeSelEntryIcons);
    GAME_VAR(pages) = GAME_GLOBAL(gModeSelEntryPages);
    GAME_VAR(extras) = GAME_GLOBAL(gModeSelEntryExtras);
    texture = &GAME_VAR(labels).entries[label];
    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 162, screen_y,
                                      &GAME_VAR(icons).entries[mode_entry_record->icon], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(pages).entries[mode_entry_record->icon]);
    if (mode_entry_record->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 182, screen_y - 3,
                                          &GAME_VAR(extras).entries[mode_entry_record->extra], 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                        GAME_VAR(extras).entries[mode_entry_record->extra].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006B12C
PACKET *ModeSelDrawHighlightedTime(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int display_time, int highlight)
{
    GAME_FRAME(0x8006B12C, 0)
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 18) % 32;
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    }
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B318
unsigned char *ModeSelDrawMenuText(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *text)
{
    GAME_FRAME(0x8006B318, 2)
    RECT texture = GAME_GLOBAL(gModeSelEventMenuFont);
    GAME_COPY(texture, 0)
    CVECTOR color = GAME_GLOBAL(gModeSelEventMenuColor);
    GAME_COPY(color, 1)

    return DrawString(ordering_table, packet, &GAME_VAR(texture), 0x733e,
                         screen_x, screen_y + 2, text, &GAME_VAR(color), 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006B3A0
PACKET *ModeSelDrawHighlightedNumber(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int number, int highlight, int number_format)
{
    GAME_FRAME(0x8006B3A0, 0)
    SpriteTexture texture = GAME_GLOBAL(gModeSelNumberTexture);
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 20) % 32;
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    } while (number != 0);
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B6F0
PACKET *ModeSelDrawPairedIcons(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y, int spacing)
{
    GAME_FRAME(0x8006B6F0, 1)
    ModePairIcons icons = GAME_GLOBAL(gModeSelPairedIcons);
    GAME_COPY(icons, 0)
    int index;
    Sprite16Texture *texture;
    int position;
    int shade;

    index = 0;
    shade = 128;
    texture = GAME_VAR(icons).entries;
    position = screen_x - spacing / 2 - 8;
    do {
        packet = (PACKET *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int, Sprite16Texture *, int))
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
    GAME_FRAME(0x8006B7DC, 5)
    RenderBuffer render_buffers[2];
    GAME_LOCAL(render_buffers, 0)
    GameULong ordering_table[2][3];
    GAME_LOCAL(ordering_table, 1)
    int menu_state[6];
    GAME_LOCAL(menu_state, 2)
    unsigned short palette[16];
    GAME_LOCAL(palette, 3)
    RECT rectangle;
    GAME_LOCAL(rectangle, 4)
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

    GAME_VAR(rectangle).x = 0x330;
    GAME_VAR(rectangle).y = 0x1d0;
    GAME_VAR(rectangle).w = 16;
    GAME_VAR(rectangle).h = 1;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(palette));
    InitializeRenderBuffers(GAME_VAR(render_buffers), 0x4000);
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[0].unknown_70 = GAME_VAR(ordering_table)[0];
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[1].unknown_70 = GAME_VAR(ordering_table)[1];
    buffer_index = GAME_GLOBAL(gDisplayBuffer);
    previous = -1;
    GAME_VAR(menu_state)[2] = 1;
    GAME_VAR(menu_state)[4] = 0;
    GAME_VAR(menu_state)[0] = record_mode - 10;
    GAME_VAR(menu_state)[1] = GAME_VAR(menu_state)[0];
    GAME_VAR(menu_state)[3] = option;
    GAME_VAR(menu_state)[5] = 0;
    while (GAME_VAR(menu_state)[2] >= 0) {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &GAME_VAR(render_buffers)[buffer_index];
        pressed_buttons = previous ^ (old & previous);
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = GAME_LOAD(current_render_buffer->allocation);
        PSYQ(ClearOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70), 3);
        GAME_VAR(rectangle).x = 0x330;
        GAME_VAR(rectangle).y = 0x1d0;
        GAME_VAR(rectangle).w = 16;
        GAME_VAR(rectangle).h = 1;
        load = GAME_LOAD((*(DR_LOAD * GAME_PTR *)current_render_buffer->unknown_78)++);
        PSYQ(SetDrawLoad)(load, &GAME_VAR(rectangle));
        ((unsigned short *)load->p)[0] = 0;
        phase = GAME_GLOBAL(gMenuPulsePhase);
        for (palette_index = 1; palette_index < 13; palette_index++) {
            index = palette_index - 16;
            index = phase - index;
            ((unsigned short *)load->p)[palette_index] = GAME_VAR(palette)[1 + index % 12];
        }
        for (palette_index = 13; palette_index < 16; palette_index++) {
            ((unsigned short *)load->p)[palette_index] = GAME_VAR(palette)[palette_index];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70))->address;
        ((PrimitiveTag *)GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70))->address = (GameULong)load;
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = ModeSelDrawRecordPage(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70),
            GAME_LOAD(*(PACKET * GAME_PTR *)current_render_buffer->unknown_78), pressed_buttons, GAME_VAR(menu_state), 0, 0);
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&current_render_buffer->disp);
        PSYQ(PutDrawEnv)(&current_render_buffer->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70));
        buffer_index = (buffer_index + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    }
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = buffer_index;
    return GAME_VAR(menu_state)[0];
}

// FUNCTION: MODE_SEL.BIN:0x8006BAB4
PACKET *ModeSelDrawRecordPage(GameULong *ordering_table, PACKET *packet, unsigned int buttons,
                      int *menu_state, int screen_x, int screen_y)
{
    GAME_FRAME(0x8006BAB4, 4)
    SpriteTexture title = GAME_GLOBAL(gModeSelRecordTitle);
    GAME_COPY(title, 0)
    RECT font = GAME_GLOBAL(gModeSelRecordOptionsFont);
    GAME_COPY(font, 1)
    CVECTOR color = GAME_GLOBAL(gModeSelRecordOptionsColor);
    GAME_COPY(color, 2)
    ModePageArrows arrows = GAME_GLOBAL(gModeSelRecordPageArrows);
    GAME_COPY(arrows, 3)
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
    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 16, screen_y + 16, &GAME_VAR(title), 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(title).tpage);
    if (menu_state[5] > 0) {
        GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = menu_state[5] * 128 / 30;
        packet = DrawString(ordering_table, packet, &GAME_VAR(font), 0x733e, screen_x + 128, screen_y + 24,
                              GAME_LOAD((&GAME_GLOBAL(gEventMenuLabels)[10])[menu_state[1]]), &GAME_VAR(color), 0x81);
        GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 128 - menu_state[5] * 128 / 30;
    } else {
        GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 128;
    }
    packet = DrawString(ordering_table, packet, &GAME_VAR(font), 0x733e, screen_x + 128, screen_y + 24,
                          GAME_LOAD((&GAME_GLOBAL(gEventMenuLabels)[10])[menu_state[0]]), &GAME_VAR(color), 0x81);
    if (menu_state[5] == 0 && buttons != -1) {
        if (menu_state[0] > 0) {
            packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 12, screen_y + 40, &GAME_VAR(arrows).entries[0], 128);
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[0].tpage);
        }
        if (menu_state[0] < 2) {
            packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                      AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 292, screen_y + 40, &GAME_VAR(arrows).entries[1], 128);
            packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(arrows).entries[1].tpage);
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
        packet = ModeSelDrawRecordEntryPanel(ordering_table, packet, menu_state[1], previous_x + screen_x, screen_y, menu_state[3], 0);
    } else {
        offset = 0;
    }
    packet = ModeSelDrawRecordEntryPanel(ordering_table, packet, menu_state[0], offset + screen_x, screen_y, menu_state[3], 0);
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
PACKET *ModeSelDrawRecordEntryPanel(GameULong *ordering_table, PACKET *packet,
                      int result, int x, int y, int selection, int fade)
{
    GAME_FRAME(0x8006BFB0, 3)
    /* This caller also passes a selection flag, unused by the record renderer. */
    typedef PACKET *(*DrawRecord)(GameULong *, PACKET *, int, int, int,
                                  ModeEntryRecord *, int);
    ModeMenuColors colors = GAME_GLOBAL(gModeSelRecordEntryColors);
    GAME_COPY(colors, 0)
    CVECTOR highlight;
    GAME_LOCAL(highlight, 1)
    BackgroundTextures textures = GAME_GLOBAL(gModeSelRecordEntryTextures);
    GAME_COPY(textures, 2)
    int draw_x;
    int draw_y;
    int i;
    int result_offset;
    int value_offset;

    draw_x = x + 24;
    draw_y = y + 60;
    packet = (PACKET *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &GAME_VAR(textures).entries[0], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          GAME_VAR(textures).entries[0].tpage);
    packet = (PACKET *)((FreeRecordDrawSprite)AppendShadedSprite)(
        ordering_table, (SPRT *)packet, GAME_VAR(textures).entries[0].w + draw_x, draw_y,
        &GAME_VAR(textures).entries[1], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                          GAME_VAR(textures).entries[1].tpage);
    packet = ((FreeRecordDrawPanel)DrawBeveledPanel)(ordering_table, packet,
                draw_x, draw_y, GAME_VAR(textures).entries[0].w + GAME_VAR(textures).entries[1].w,
                GAME_VAR(textures).entries[0].h, 3, &GAME_VAR(colors).entries[0], 128, 0);

    draw_y = y + 82;
    packet = ((DrawRecord)ModeSelDrawAlternateEntryLabel)(ordering_table, packet, draw_x, draw_y, 0,
                           (ModeEntryRecord *)&((struct CardGameResult *)GAME_GLOBAL(gGameState).results)[result], selection == 0);
    packet = ModeSelDrawRecordNumber(ordering_table, packet, x + 60, draw_y,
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
        packet = ModeSelDrawRecordMenuText(ordering_table, packet, x + 24, draw_y,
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
        packet = ((DrawRecord)ModeSelDrawAlternateEntryLabel)(
            ordering_table, packet, x + 24, draw_y, i,
            GAME_LOAD((ModeEntryRecord *)((int)((struct CardGameResult *)GAME_GLOBAL(gGameState).results) + result_offset + i * 12)), selection == 0);
        value_offset = result_offset + i * 12;
        packet = ModeSelDrawRecordNumber(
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

// FUNCTION: MODE_SEL.BIN:0x8006C550
PACKET *ModeSelDrawAlternateEntryLabel(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int label, ModeEntryRecord *mode_entry_record)
{
    GAME_FRAME(0x8006C550, 4)
    ModeEntryLabels labels;
    GAME_LOCAL(labels, 0)
    ModeEntryIcons icons;
    GAME_LOCAL(icons, 1)
    ModeEntryPages pages;
    GAME_LOCAL(pages, 2)
    ModeEntryExtras extras;
    GAME_LOCAL(extras, 3)
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int digit_index;
    unsigned int digit;

    GAME_VAR(labels) = GAME_GLOBAL(gModeSelAlternateEntryLabels);
    GAME_VAR(icons) = GAME_GLOBAL(gModeSelAlternateEntryIcons);
    GAME_VAR(pages) = GAME_GLOBAL(gModeSelAlternateEntryPages);
    GAME_VAR(extras) = GAME_GLOBAL(gModeSelAlternateEntryExtras);
    texture = &GAME_VAR(labels).entries[label];
    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       AppendSprite16)(ordering_table, (SPRT_16 *)packet, screen_x + 162, screen_y,
                                      &GAME_VAR(icons).entries[mode_entry_record->icon], 128);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(pages).entries[mode_entry_record->icon]);
    if (mode_entry_record->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 182, screen_y - 3,
                                          &GAME_VAR(extras).entries[mode_entry_record->extra], 128);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet,
                                        GAME_VAR(extras).entries[mode_entry_record->extra].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006C970
unsigned char *ModeSelDrawRecordMenuText(GameULong *ordering_table, unsigned char *packet,
                             int screen_x, int screen_y, unsigned char *text)
{
    GAME_FRAME(0x8006C970, 2)
    RECT texture = GAME_GLOBAL(gModeSelRecordOptionsFont);
    GAME_COPY(texture, 0)
    CVECTOR color = GAME_GLOBAL(gModeSelRecordOptionsColor);
    GAME_COPY(color, 1)

    return DrawString(ordering_table, packet, &GAME_VAR(texture), 0x733e,
                         screen_x, screen_y + 2, text, &GAME_VAR(color), 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006C9F8
PACKET *ModeSelDrawRecordNumber(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int number, int highlight, int number_format)
{
    GAME_FRAME(0x8006C9F8, 0)
    SpriteTexture texture = GAME_GLOBAL(gModeSelRecordNumberTexture);
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 20) % 32;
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
    } while (number != 0);
    return (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006CD48
void ModeSelShowRecordPage(int record_mode, int option)
{
    GAME_FRAME(0x8006CD48, 5)
    RenderBuffer render_buffers[2];
    GAME_LOCAL(render_buffers, 0)
    GameULong ordering_table[2][3];
    GAME_LOCAL(ordering_table, 1)
    int state[4];
    GAME_LOCAL(state, 2)
    unsigned short palette[16];
    GAME_LOCAL(palette, 3)
    RECT rectangle;
    GAME_LOCAL(rectangle, 4)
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

    GAME_VAR(rectangle).x = 0x330;
    GAME_VAR(rectangle).y = 0x1d0;
    GAME_VAR(rectangle).w = 16;
    GAME_VAR(rectangle).h = 1;
    PSYQ(StoreImage)(&GAME_VAR(rectangle), (GameULong *)GAME_VAR(palette));
    InitializeRenderBuffers(GAME_VAR(render_buffers), 0x4000);
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[0].unknown_70 = GAME_VAR(ordering_table)[0];
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[1].unknown_70 = GAME_VAR(ordering_table)[1];
    buffer_index = GAME_GLOBAL(gDisplayBuffer);
    previous = -1;
    GAME_VAR(state)[0] = 1;
    GAME_VAR(state)[3] = 0;
    GAME_VAR(state)[1] = record_mode;
    do {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &GAME_VAR(render_buffers)[buffer_index];
        pressed = previous ^ (old & previous);
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = GAME_LOAD(current_render_buffer->allocation);
        PSYQ(ClearOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70), 3);
        GAME_VAR(rectangle).x = 0x330;
        GAME_VAR(rectangle).y = 0x1d0;
        GAME_VAR(rectangle).w = 16;
        GAME_VAR(rectangle).h = 1;
        load = GAME_LOAD((*(DR_LOAD * GAME_PTR *)current_render_buffer->unknown_78)++);
        PSYQ(SetDrawLoad)(load, &GAME_VAR(rectangle));
        ((unsigned short *)load->p)[0] = 0;
        phase = GAME_GLOBAL(gMenuPulsePhase);
        for (palette_index = 1; palette_index < 13; palette_index++) {
            index = palette_index - 16;
            index = phase - index;
            ((unsigned short *)load->p)[palette_index] = GAME_VAR(palette)[1 + index % 12];
        }
        for (palette_index = 13; palette_index < 16; palette_index++) {
            ((unsigned short *)load->p)[palette_index] = GAME_VAR(palette)[palette_index];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70))->address;
        ((PrimitiveTag *)GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70))->address = (GameULong)load;
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = ModeSelDrawRecordSelection(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70),
            GAME_LOAD(*(PACKET * GAME_PTR *)current_render_buffer->unknown_78), pressed, GAME_VAR(state), 0, 0);
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&current_render_buffer->disp);
        PSYQ(PutDrawEnv)(&current_render_buffer->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70));
        buffer_index = (buffer_index + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    } while (GAME_VAR(state)[0] >= 0);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = buffer_index;
}

// FUNCTION: MODE_SEL.BIN:0x8006D008
unsigned char *ModeSelDrawRecordSelection(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    GAME_FRAME(0x8006D008, 1)
    SpriteTexture texture = GAME_GLOBAL(gModeSelRecordSelectionTexture);
    GAME_COPY(texture, 0)
    int next_state = menu_state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &GAME_VAR(texture), 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(texture).tpage);
    packet = ModeSelDrawRecordPanel(ordering_table, packet, screen_x, screen_y, menu_state[1], 0);
    menu_state[0] = next_state;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006D100
PACKET *ModeSelDrawRecordPanel(GameULong *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    GAME_FRAME(0x8006D100, 3)
    ModeMenuColors colors = GAME_GLOBAL(gModeSelRecordMenuColors);
    GAME_COPY(colors, 0)
    CVECTOR highlight;
    GAME_LOCAL(highlight, 1)
    ModeProgressTextures textures = GAME_GLOBAL(gModeSelRecordProgressTextures);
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
        packet = ModeSelDrawSavedEntryLabel(ordering_table, packet, draw_x, row_y, row,
                               (void *)GAME_LOAD((unsigned int *)((int)&(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress) + record_offset)), selection == row);
        packet = ModeSelDrawRecordValue(ordering_table, packet, screen_x + 60, row_y,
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
        packet = ModeSelDrawRecordText(ordering_table, packet, screen_x + 24, row_y,
                               (unsigned char *)&(*(struct CardGameProgress *)&GAME_GLOBAL(gGameState).progress) + 40 + row * 34);
        packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, screen_x + 24, row_y, 272, 16, 3, &GAME_VAR(colors).entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006D97C
PACKET *ModeSelDrawRecordText(GameULong *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, unsigned char *record)
{
    GAME_FRAME(0x8006D97C, 3)
    RECT texture = GAME_GLOBAL(gModeSelRecordTextTexture);
    GAME_COPY(texture, 0)
    CVECTOR color = GAME_GLOBAL(gModeSelRecordTextColor);
    GAME_COPY(color, 1)
    unsigned char text[35];
    GAME_LOCAL(text, 2)
    unsigned char *packet_cursor = GAME_VAR(text);
    unsigned char *source = record;

    do {
        *packet_cursor = *source;
        packet_cursor++;
        source++;
    } while ((int)packet_cursor < (int)(GAME_VAR(text) + 34));
    GAME_VAR(text)[34] = 0;
    packet = DrawString(ordering_table, packet, &GAME_VAR(texture), 0x733e,
                         screen_x, screen_y + 2, GAME_VAR(text), &GAME_VAR(color), 0);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006DE8C
void ModeSelShowHalfpipeRecords(int record_mode)
{
    GAME_FRAME(0x8006DE8C, 3)
    RenderBuffer render_buffers[2];
    GAME_LOCAL(render_buffers, 0)
    GameULong ordering_table[2][3];
    GAME_LOCAL(ordering_table, 1)
    int state[3];
    GAME_LOCAL(state, 2)
    int buffer_index;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int old;
    RenderBuffer *current_render_buffer;

    InitializeRenderBuffers(GAME_VAR(render_buffers), 0x4000);
    buffer_index = GAME_GLOBAL(gDisplayBuffer);
    previous = -1;
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[0].unknown_70 = GAME_VAR(ordering_table)[0];
    *(GameULong * GAME_PTR *)GAME_VAR(render_buffers)[1].unknown_70 = GAME_VAR(ordering_table)[1];
    GAME_VAR(state)[0] = 1;
    GAME_VAR(state)[2] = 0;
    GAME_VAR(state)[1] = record_mode;
    do {
        buttons = ReadController(0, 0);
        old = previous;
        previous = buttons;
        current_render_buffer = &GAME_VAR(render_buffers)[buffer_index];
        pressed = previous ^ (old & previous);
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = GAME_LOAD(current_render_buffer->allocation);
        PSYQ(ClearOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70), 3);
        *(PACKET * GAME_PTR *)current_render_buffer->unknown_78 = ModeSelDrawGameRecordSelection(
            GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70),
            GAME_LOAD(*(PACKET * GAME_PTR *)current_render_buffer->unknown_78), pressed, GAME_VAR(state), 0, 0);
        PSYQ(DrawSync)(0);
        PSYQ(VSync)(0);
        PSYQ(PutDispEnv)(&current_render_buffer->disp);
        PSYQ(PutDrawEnv)(&current_render_buffer->draw);
        PSYQ(DrawOTag)(GAME_LOAD(*(GameULong * GAME_PTR *)current_render_buffer->unknown_70));
        buffer_index = (buffer_index + 1) % 2;
        GAME_GLOBAL(gMenuPulsePhase)++;
    } while (GAME_VAR(state)[0] >= 0);
    PSYQ(DrawSync)(0);
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[0].allocation));
    FreeHeapBlock(GAME_LOAD(GAME_VAR(render_buffers)[1].allocation));
    GAME_GLOBAL(gDisplayBuffer) = buffer_index;
}

// FUNCTION: MODE_SEL.BIN:0x8006DFF0
unsigned char *ModeSelDrawGameRecordSelection(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *menu_state, int screen_x, int screen_y)
{
    GAME_FRAME(0x8006DFF0, 1)
    SpriteTexture texture = GAME_GLOBAL(gModeSelGameRecordSelectionTexture);
    GAME_COPY(texture, 0)
    int next_state = menu_state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                                           AppendShadedSprite)(ordering_table, (SPRT *)packet,
                                            screen_x + 16, screen_y + 16, &GAME_VAR(texture), 0x80);
    packet = (unsigned char *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(texture).tpage);
    packet = ModeSelDrawGameRecords(ordering_table, packet, screen_x, screen_y, menu_state[1], 0);
    menu_state[0] = next_state;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E0E8
PACKET *ModeSelDrawGameRecords(GameULong *ordering_table, PACKET *packet,
                      int screen_x, int screen_y, int selection, int phase)
{
    GAME_FRAME(0x8006E0E8, 3)
    ModeMenuColors colors = GAME_GLOBAL(gModeSelGameRecordColors);
    GAME_COPY(colors, 0)
    CVECTOR highlight;
    GAME_LOCAL(highlight, 1)
    SpriteTexture texture = GAME_GLOBAL(gModeSelGameRecordTexture);
    GAME_COPY(texture, 2)
    int row_y = screen_y + 60;
    int row;
    int draw_x;

    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
              AppendShadedSprite)(ordering_table, (SPRT *)packet, screen_x + 20, row_y,
                             &GAME_VAR(texture), 144);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(texture).tpage);
    packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
              (ordering_table, packet, screen_x + 20, row_y, GAME_VAR(texture).w,
               GAME_VAR(texture).h, 3, &GAME_VAR(colors).entries[0], 128, 0);
    row_y = screen_y + 82;
    row = 0;
    draw_x = screen_x + 20;
    do {
        packet = ModeSelDrawGameEntry(ordering_table, packet, draw_x, row_y, row,
                               &((struct CardGameEntry *)GAME_GLOBAL(gGameState).entries)[row], selection == row);
        GAME_VAR(highlight) = GAME_VAR(colors).entries[0];
        if (selection == row) {
            GAME_VAR(highlight).r += (255 - GAME_VAR(highlight).r) * phase / 255;
            GAME_VAR(highlight).g += (255 - GAME_VAR(highlight).g) * phase / 255;
            GAME_VAR(highlight).b += (255 - GAME_VAR(highlight).b) * phase / 255;
        }
        packet = ((unsigned char *(*)(GameULong *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))DrawBeveledPanel)
                  (ordering_table, packet, draw_x, row_y, 280, 22, 3, &GAME_VAR(highlight), 128, 0);
        ++row;
        row_y += 28;
    } while (row < 3);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E3AC
PACKET *ModeSelDrawGameEntry(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      int row, CardGameEntry *card_game_entry, int selected)
{
    GAME_FRAME(0x8006E3AC, 1)
    ModeEntryLabels labels = GAME_GLOBAL(gModeSelGameEntryLabels);
    GAME_COPY(labels, 0)
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int index;
    unsigned int digit;
    unsigned char shade;

    texture = &GAME_VAR(labels).entries[row];
    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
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
        ((PrimitiveTag *)ordering_table)->address = (GameULong)sprite;
        ++index;
    } while (index < 4);
    packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, 8);
    packet = ModeSelAppendFormattedRecordTime(ordering_table, packet, screen_x + 151, screen_y + 3, card_game_entry->words[3]);
    packet = ModeSelDrawEntryValue(ordering_table, packet, screen_x + 25, screen_y + 3,
                            ((unsigned short *)card_game_entry)[2], selected);
    packet = ModeSelDrawEntryPair(ordering_table, packet, screen_x + 90, screen_y,
                            ((unsigned short *)card_game_entry)[3], ((unsigned short *)card_game_entry)[4]);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E778
PACKET *ModeSelDrawEntryValue(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int texture_index, int selected)
{
    GAME_FRAME(0x8006E778, 3)
    SpriteTexture texture;
    GAME_LOCAL(texture, 0)
    CVECTOR color;
    GAME_LOCAL(color, 1)
    ModeStripTextures textures = GAME_GLOBAL(gModeSelEntryStripTextures);
    GAME_COPY(textures, 2)
    int phase = GAME_GLOBAL(gMenuPulsePhase) & 31;
    int index;
    int draw_x = screen_x;

    if (texture_index == 0) {
        GAME_VAR(texture) = GAME_VAR(textures).entries[0];
        GAME_VAR(texture).w /= 16;
        index = 0;
        do {
            GAME_VAR(texture).u = GAME_VAR(textures).entries[0].u + GAME_VAR(textures).entries[0].w * index / 16;
            if (selected) {
                GAME_VAR(color).b = 144;
                GAME_VAR(color).g = GAME_VAR(color).r = 144 - phase * 3;
                phase = (phase + 31) % 32;
            } else {
                GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 127;
            }
            packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int,
                               SpriteTexture *, CVECTOR *, int))AppendColoredSprite)
                               (ordering_table, (SPRT *)packet, draw_x, screen_y, &GAME_VAR(texture), &GAME_VAR(color), 0);
            draw_x += GAME_VAR(textures).entries[0].w / 16;
            ++index;
        } while (index < 16);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(textures).entries[0].tpage);
    } else {
        GAME_VAR(texture) = GAME_VAR(textures).entries[texture_index];
        GAME_VAR(texture).w /= 16;
        index = 0;
        do {
            GAME_VAR(texture).u = GAME_VAR(textures).entries[texture_index].u + GAME_VAR(textures).entries[texture_index].w * index / 16;
            if (selected) {
                GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 144 - phase * 3;
                phase = (phase + 31) % 32;
            } else {
                GAME_VAR(color).r = GAME_VAR(color).g = GAME_VAR(color).b = 127;
            }
            packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int,
                               SpriteTexture *, CVECTOR *, int))AppendColoredSprite)
                               (ordering_table, (SPRT *)packet, draw_x, screen_y, &GAME_VAR(texture), &GAME_VAR(color), 0);
            draw_x += GAME_VAR(textures).entries[texture_index].w / 16;
            ++index;
        } while (index < 16);
        packet = (PACKET *)AppendTexturePage(ordering_table, (DR_TPAGE *)packet, GAME_VAR(textures).entries[texture_index].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006EB50
PACKET *ModeSelDrawEntryPair(GameULong *ordering_table, PACKET *packet, int screen_x, int screen_y,
                      unsigned int first_number, unsigned int second_number)
{
    GAME_FRAME(0x8006EB50, 3)
    RECT font = GAME_GLOBAL(gModeSelEntryFont);
    GAME_COPY(font, 0)
    RECT digits = GAME_GLOBAL(gModeSelEntryDigits);
    GAME_COPY(digits, 1)
    CVECTOR color = GAME_GLOBAL(gModeSelEntryColor);
    GAME_COPY(color, 2)

    packet = DrawString(ordering_table, packet, &GAME_VAR(font), 0x74FB, screen_x, screen_y + 2,
                            GAME_GLOBAL(gModeSelEntryCLabel), &GAME_VAR(color), 0);
    packet = DrawRightAlignedNumber(ordering_table, packet, &GAME_VAR(digits), 0x74FB, screen_x + 8, screen_y + 2,
                            first_number, 4, 0);
    packet = DrawString(ordering_table, packet, &GAME_VAR(font), 0x74FB, screen_x, screen_y + 12,
                            GAME_GLOBAL(gModeSelEntryULabel), &GAME_VAR(color), 0);
    return DrawRightAlignedNumber(ordering_table, packet, &GAME_VAR(digits), 0x74FB, screen_x + 8, screen_y + 12,
                          second_number, 4, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006ECF8
short ModeSelSynchronizeSelection(short selection_index, short *source, short *settings)
{
    GAME_FRAME(0x8006ECF8, 0)
    short result = 0;

    do {
        selection_index = ModeSelExchangeModeSelection(selection_index, source, settings, 1);
        PSYQ(VSync)(0);
    } while ((GAME_GLOBAL(gSerialLinkState) == 1 || GAME_GLOBAL(gSerialLinkState) == 2) && GAME_GLOBAL(gModeSelSelectionLinkState) != 1);

    switch (GAME_GLOBAL(gSerialLinkState)) {
    case 1:
    case 2:
        if (GAME_GLOBAL(gModeSelSelectionLinkCode) != 0xBB) {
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

// FUNCTION: MODE_SEL.BIN:0x8006EE30
short ModeSelExchangeModeSelection(short selection, short *source, short *destination, unsigned char link_state)
{
    GAME_FRAME(0x8006EE30, 1)
    int connection = GAME_GLOBAL(gSerialLinkState);
    unsigned char link_packet[8];
    GAME_LOCAL(link_packet, 0)

    GAME_GLOBAL(gModeSelSelectionLinkState) = 0;
    GAME_GLOBAL(gModeSelSelectionLinkCode) = 0;
    if (connection == 0 || connection == 3) {
        connection = UpdateSerialConnection(0xFF);
    }
    if ((unsigned int)(connection - 1) < 2) {
        GAME_VAR(link_packet)[0] = link_state;
        GAME_VAR(link_packet)[1] = source[0];
        GAME_VAR(link_packet)[2] = source[1];
        GAME_VAR(link_packet)[3] = source[2];
        GAME_VAR(link_packet)[4] = source[3];
        GAME_VAR(link_packet)[5] = source[4];
        GAME_VAR(link_packet)[6] = selection;
        GAME_VAR(link_packet)[7] = 0xBB;
        GAME_GLOBAL(gModeSelSelectionLinkCode) = ExchangeSerialBlock(8, &GAME_VAR(link_packet)[0], 0xBB);
        if (GAME_GLOBAL(gModeSelSelectionLinkCode) == 0xBB) {
            connection = GAME_GLOBAL(gSerialLinkState);
            destination[0] = GAME_VAR(link_packet)[1];
            destination[1] = GAME_VAR(link_packet)[2];
            destination[2] = GAME_VAR(link_packet)[3];
            destination[3] = GAME_VAR(link_packet)[4];
            destination[4] = GAME_VAR(link_packet)[5];
            if (connection != 1) {
                selection = GAME_VAR(link_packet)[6];
            }
            GAME_GLOBAL(gModeSelSelectionLinkState) = GAME_VAR(link_packet)[0];
        } else {
            GAME_GLOBAL(gSerialLinkState) = -1;
        }
    }
    return selection;
}

// FUNCTION: MODE_SEL.BIN:0x8006EF94
int ModeSelGetSelectionLinkState(void)
{
    GAME_FRAME(0x8006EF94, 0)
    return GAME_GLOBAL(gModeSelSelectionLinkState);
}

// FUNCTION: MODE_SEL.BIN:0x8006EFA4
// PSYQ: DecDCTReset
#ifndef CB2_NATIVE
void DecDCTReset(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006EFDC
// PSYQ: DecDCTGetEnv
#ifndef CB2_NATIVE
DECDCTENV * DecDCTGetEnv(DECDCTENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F068
// PSYQ: DecDCTPutEnv
#ifndef CB2_NATIVE
DECDCTENV * DecDCTPutEnv(DECDCTENV * env)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F104
// PSYQ: DecDCTBufSize
#ifndef CB2_NATIVE
int DecDCTBufSize(u_long * bs)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F110
// PSYQ: DecDCTin
#ifndef CB2_NATIVE
void DecDCTin(u_long * buf, int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F18C
// PSYQ: DecDCTout
#ifndef CB2_NATIVE
void DecDCTout(u_long * buf, int size)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F1AC
// PSYQ: DecDCTinSync
#ifndef CB2_NATIVE
int DecDCTinSync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F1E8
// PSYQ: DecDCToutSync
#ifndef CB2_NATIVE
int DecDCToutSync(int mode)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F224
// PSYQ: DecDCTinCallback
#ifndef CB2_NATIVE
int DecDCTinCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F248
// PSYQ: DecDCToutCallback
#ifndef CB2_NATIVE
int DecDCToutCallback(CB2SdkCallback_func * callback)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F708
// PSYQ: DecDCTvlcSize2
#ifndef CB2_NATIVE
int DecDCTvlcSize2(int size)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F738
// PSYQ: DecDCTvlc2
#ifndef CB2_NATIVE
int DecDCTvlc2(u_long * bs, u_long * buf, DECDCTTAB table)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006FA98
// PSYQ: DecDCTvlcBuild
#ifndef CB2_NATIVE
void DecDCTvlcBuild(u_short * table)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F26C
// PSYQ: MDEC_reset
#ifndef CB2_NATIVE
void MDEC_reset(int option)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F368
// PSYQ: MDEC_in
#ifndef CB2_NATIVE
void MDEC_in(int *address, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F3FC
// PSYQ: MDEC_out
#ifndef CB2_NATIVE
void MDEC_out(int address, unsigned int size)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F48C
// PSYQ: MDEC_in_sync
#ifndef CB2_NATIVE
int MDEC_in_sync(void)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F524
// PSYQ: MDEC_out_sync
#ifndef CB2_NATIVE
int MDEC_out_sync(void)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F5BC
// PSYQ: MDEC_status
#ifndef CB2_NATIVE
u_long MDEC_status(void)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8006F5D4
// PSYQ: timeout
#ifndef CB2_NATIVE
int timeout(const char *operation)
{
    UNIMPL();
}
#endif

// FUNCTION: MODE_SEL.BIN:0x8005AB6C
int ModeSelRunModeSelectionOverlay(FileLoadState *state)
{
    GAME_FRAME(0x8005AB6C, 3)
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
    GAME_LOCAL(buffers, 0)
    RECT clear;
    GAME_LOCAL(clear, 1)
    short transition[4];
    GAME_LOCAL(transition, 2)
    short confirmed;
    void *image;
    unsigned char *first_bank = (unsigned char *)GAME_LOAD(state->file_17);
    unsigned char *second_bank = (unsigned char *)GAME_LOAD(state->file_18);

    GAME_VAR(transition)[0] = 0;
    TransferSoundBanks(first_bank, 2, second_bank, 3);
    confirmed = 0;
    FreeHeapBlock(GAME_LOAD(state->file_17));
    alternate_loaded = 0;
    FreeHeapBlock(GAME_LOAD(state->file_18));
    ModeSelPlaySelectedMovie(0);
    PSYQ(SetDispMask)(0);
    ModeSelInitializeModeGraphics(GAME_VAR(buffers));
    index = 0;
    ModeSelLoadModeResources((int)GAME_LOAD(state->file_5c));
    GAME_GLOBAL(gGameState).options[7] = 9;
    image = ReadRandomLoadingImage();
    GAME_GLOBAL(gModeSelSavedGameSettings) = GAME_GLOBAL(gGameState).settings;
    GAME_GLOBAL(gModeSelSavedAudioSettings) = GAME_GLOBAL(gCardAudioSettings);

    do {
        offset = index * sizeof(SelectionSettings);
        *(short *)((char *)&(*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].variant)) + offset) = index;
        *(short *)((char *)&(*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board_option)) + offset) = index;
        index++;
        *(short *)((char *)&GAME_GLOBAL(gGameState).players[0].rider + offset) = 0;
        *(unsigned short *)((char *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].board) + offset) = 0;
        *(volatile unsigned short *)((volatile char *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).players[0].extra) + offset) = 0;
    } while (index < 2);
    ready = 1;
    {
        short *settings = &GAME_GLOBAL(gGameState).selection;
        second_setting = settings + 17;
        *settings = 0;
    }
    GAME_GLOBAL(gGameState).unknown_16 = 0;
    GAME_GLOBAL(gGameState).mode = 0;
    (*(volatile short *)&GAME_GLOBAL(gGameState).options[4]) = 0;
    (*(short *)&(*(volatile unsigned short *)&GAME_GLOBAL(gGameState).options[5])) = 0;
    GAME_GLOBAL(gGameState).options[6] = 0;

    do {
        result = 0;
        selection = 0;
        PlaySampleOnVoices(0x20000, 0);
        GAME_GLOBAL(gModeSelLocalSelection) = 0;
        GAME_GLOBAL(gModeSelRemoteSelection) = 0;
        idle_frames = 0;
        UploadPackedTexture(GAME_LOAD(state->file_13));
        GAME_VAR(clear).w = 0x140;
        GAME_VAR(clear).x = 0;
        GAME_VAR(clear).y = 0;
        GAME_VAR(clear).h = 0x200;
        PSYQ(ClearImage)(&GAME_VAR(clear), 0, 0, 0);
        PSYQ(DrawSync)(0);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeBackground(GAME_VAR(buffers), GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
        ModeSelPresentModeFrame(GAME_VAR(buffers));
        PSYQ(SetDispMask)(1);
        ModeSelCheckButtonSequence(1);

        do {
            if (GAME_GLOBAL(gSerialLinkState) - 1U < 2) {
                if (!alternate_loaded) {
                    alternate_loaded = 1;
                    UploadPackedTexture(GAME_LOAD(state->file_14));
                    PSYQ(DrawSync)(0);
                    ResetCounters();
                }
            } else if (alternate_loaded) {
                alternate_loaded = 0;
                UploadPackedTexture(GAME_LOAD(state->file_13));
                PSYQ(DrawSync)(0);
            }
            GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeBackground(GAME_VAR(buffers), GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
            GAME_GLOBAL(gPacketCursor) = ModeSelDrawBlinkingPrompt(GAME_VAR(buffers), GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
            ModeSelPresentModeFrame(GAME_VAR(buffers));
            if (GAME_GLOBAL(gSerialLinkState) - 1U >= 2 && ++idle_frames > 600) {
                result = -1;
                goto intro_done;
            }
            if ((GAME_GLOBAL(gModeSelFirstPressedButtons) & 0x840) != 0) {
                PlaySampleOnVoices(0x20000, 1);
                break;
            }
        } while (GAME_GLOBAL(gModeSelRemoteSelection) != ready);
        GAME_GLOBAL(gModeSelLocalSelection) = ready;
intro_done:
        if (result == -1) {
            break;
        }
        if (GAME_GLOBAL(gSerialLinkState) - 1U < 2) {
            index = 0;
            do {
                GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeBackground(GAME_VAR(buffers), GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
                ModeSelPresentModeFrame(GAME_VAR(buffers));
                if (GAME_GLOBAL(gModeSelRemoteSelection) == ready && GAME_GLOBAL(gModeSelLocalSelection) == ready) {
                    break;
                }
                index++;
            } while (index < 15);
            result = 2;
            break;
        }

        PlayCdAudioTrack(2, 2);
        GAME_GLOBAL(gModeSelLocalSelection) = 0xFF;
        GAME_GLOBAL(gModeSelRemoteSelection) = 0xFF;
        ResetSerialConnection();

        for (;;) {
            if (GAME_VAR(transition)[0] != 0) {
                GAME_GLOBAL(gPacketCursor) = ModeSelUpdateSettingsSaveDialog(GAME_VAR(buffers), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), GAME_VAR(transition));
            }
            GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeMenu(GAME_VAR(buffers), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), selection, 0);
            GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeSelectionScreen(GAME_VAR(buffers), GAME_LOAD(GAME_GLOBAL(gPacketCursor)), selection);
            ModeSelPresentModeFrame(GAME_VAR(buffers));
            if (GAME_VAR(transition)[0] < 0) {
                result = 1;
                break;
            }
            if (GAME_VAR(transition)[0] > 0) {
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
                    GAME_VAR(transition)[0] = 5;
                    selection &= 0xF;
                    continue;
                }
                if ((selection & 0xF) == 5) {
                    result = ModeSelRunOptionsMenu(GAME_VAR(buffers));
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
                    if ((*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4])) < 10 && first_sequence != 0 && (GAME_GLOBAL(gModeSelFirstButtons) & 0xF) != 0) {
                        PlaySampleOnVoices(0x20000, 1);
                        (*(short *)&(*(unsigned short *)&GAME_GLOBAL(gGameState).settings.values[4])) = 10;
                    }
                    if (*second_setting < 10 && second_sequence != 0 && (GAME_GLOBAL(gModeSelFirstButtons) & 0xF) != 0) {
                        PlaySampleOnVoices(0x20000, 0x10);
                        *second_setting = 10;
                        second_setting[3] = ready;
                        second_setting[-8] = ready;
                    }
                    if (GAME_GLOBAL(gSavingEnabled) != 0 && confirmed == 0) {
                        GAME_VAR(transition)[0] = 2;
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

    FreeHeapBlock(GAME_LOAD(state->file_5c));
    FreeHeapBlock(GAME_LOAD(state->file_13));
    FreeHeapBlock(GAME_LOAD(state->file_14));

    if (result == 3) {
        result = QueueFile56((File56LoadState *)state);
    } else if (result == 2) {
        GAME_GLOBAL(gGameState).mode = 4;
        GAME_GLOBAL(gGameState).selection = 0;
        GAME_GLOBAL(gGameState).options[3] = 0;
        QueueModeAssets((ModeAssetLoadState *)state, 2);
        result = 3;
    } else if (result == -1) {
        GAME_GLOBAL(gGameState).mode = 2;
        InitializeCourseSelection((unsigned int *)state, 2);
        result = 3;
    } else {
        ModeSelApplyModeSelection(selection & 0xF, (selection & 0xF0) >> 4);
        if (GAME_GLOBAL(gGameState).mode == 0 && GAME_GLOBAL(gGameState).selected_record == 0) {
            ModeSelPlaySelectedMovie(1);
        } else {
            UploadPackedTextureAt(image, 0x300, 0x1FF, 0x360, 0);
            ModeSelRunModeTransitionEffect(GAME_VAR(buffers));
        }
        if (GAME_GLOBAL(gGameState).mode == 6) {
            InitializeCourseSelection((unsigned int *)state, 0);
            result = 6;
        } else {
            result = QueueModeAssets((ModeAssetLoadState *)state, 2);
        }
        if (GAME_GLOBAL(gGameState).mode == 0) {
            result = GAME_GLOBAL(gGameState).selected_record == 0 ? 3 : 6;
        }
    }
    PSYQ(DrawSync)(0);
    return result;
}

// FUNCTION: MODE_SEL.BIN:0x8005B7D4
void ModeSelRunModeTransitionEffect(GsOT *tables)
{
    GAME_FRAME(0x8005B7D4, 7)
    RECT rect;
    GAME_LOCAL(rect, 0)
    short dx[48];
    GAME_LOCAL(dx, 1)
    short dy[48];
    GAME_LOCAL(dy, 2)
    short vx[48];
    GAME_LOCAL(vx, 3)
    short vy[48];
    GAME_LOCAL(vy, 4)
    short x[9][7], y[9][7];
    GAME_LOCAL(x, 5)
    GAME_LOCAL(y, 6)
    short i, j;
    short buffer;
    short frame;
    short page;
    short spacing;
    int texture_x;
    POLY_FT4 *poly;
    GsOT *ot;

    buffer = PSYQ(GsGetActiveBuff)();
    GAME_VAR(rect).w = 320;
    GAME_VAR(rect).h = 256;
    GAME_VAR(rect).x = 0;
    if (buffer) {
        GAME_VAR(rect).y = 256;
    } else {
        GAME_VAR(rect).y = 0;
    }
    ot = &tables[buffer];
    PSYQ(GsClearOt)(0, 0, ot);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gModeSelPacketBuffers)[buffer]));
    GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeSelectionScreen(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 7);
    PSYQ(DrawSync)(0);
    PSYQ(GsSortClear)(0, 0, 0, ot);
    PSYQ(GsDrawOt)(ot);
    PSYQ(MoveImage)(&GAME_VAR(rect), 320, 0);
    PSYQ(DrawSync)(0);
    PSYQ(GsClearOt)(0, 0, ot);
    PSYQ(GsSetWorkBase)(GAME_LOAD(GAME_GLOBAL(gModeSelPacketBuffers)[buffer]));

    /* Keep the outside edges fixed while scattering the interior vertices. */
    spacing = 40;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 7; j++) {
            if (i == 0) {
                GAME_VAR(x)[i][j] = 0;
            } else if (i == 8) {
                GAME_VAR(x)[i][j] = 320;
            } else {
                GAME_VAR(x)[i][j] = (short)(PSYQ(rand)() % spacing + 20) + (i - 1) * spacing;
            }
            if (j == 0) {
                GAME_VAR(y)[i][j] = 0;
            } else if (j == 6) {
                GAME_VAR(y)[i][j] = 240;
            } else {
                GAME_VAR(y)[i][j] = (short)(PSYQ(rand)() % spacing + 20) + (j - 1) * spacing;
            }
        }
    }
    for (i = 0; i < 48; i++) {
        GAME_VAR(vy)[i] = GAME_VAR(dy)[i] = -(PSYQ(rand)() % 16);
        GAME_VAR(dx)[i] = PSYQ(rand)() % 24;
        if (i < 24) {
            GAME_VAR(dx)[i] *= -1;
        }
        GAME_VAR(vx)[i] = GAME_VAR(dx)[i];
    }

    frame = 0;
    GAME_VAR(rect).x = 0;
    GAME_VAR(rect).y = 0;
    GAME_VAR(rect).w = 0;
    GAME_VAR(rect).h = 0;
    for (;;) {
        buffer = PSYQ(GsGetActiveBuff)();
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 6; j++) {
                PACKET *packet = GAME_LOAD(GAME_GLOBAL(gPacketCursor));
                GAME_GLOBAL(gPacketCursor) = packet + sizeof(POLY_FT4);
                poly = (POLY_FT4 *)packet;
                ((PrimitiveTag *)poly)->length = 9;
                poly->code = 0x2C;
                poly->r0 = 127;
                poly->g0 = 127;
                poly->b0 = 127;

                page = GAME_VAR(x)[i][j] / 64;
                if (GAME_VAR(x)[i][j + 1] / 64 < page) {
                    page = GAME_VAR(x)[i][j + 1] / 64;
                }
                texture_x = page * 64;
                poly->tpage = PSYQ(GetTPage)(2, 0, texture_x + 320, 0);
                poly->u0 = GAME_VAR(x)[i][j] - texture_x;
                poly->v0 = GAME_VAR(y)[i][j];
                poly->u1 = GAME_VAR(x)[i + 1][j] - texture_x;
                poly->v1 = GAME_VAR(y)[i + 1][j];
                poly->u2 = GAME_VAR(x)[i][j + 1] - texture_x;
                poly->v2 = GAME_VAR(y)[i][j + 1];
                poly->u3 = GAME_VAR(x)[i + 1][j + 1] - texture_x;
                poly->v3 = GAME_VAR(y)[i + 1][j + 1];

                /* Consecutive columns share two motion entries. */
                poly->x0 = GAME_VAR(x)[i][j] - 160 + GAME_VAR(dx)[i * 4 + j];
                poly->y0 = GAME_VAR(y)[i][j] - 120 + GAME_VAR(dy)[i * 4 + j];
                poly->x1 = GAME_VAR(x)[i + 1][j] - 160 + GAME_VAR(dx)[i * 4 + j];
                poly->y1 = GAME_VAR(y)[i + 1][j] - 120 + GAME_VAR(dy)[i * 4 + j];
                poly->x2 = GAME_VAR(x)[i][j + 1] - 160 + GAME_VAR(dx)[i * 4 + j];
                poly->y2 = GAME_VAR(y)[i][j + 1] - 120 + GAME_VAR(dy)[i * 4 + j];
                poly->x3 = GAME_VAR(x)[i + 1][j + 1] - 160 + GAME_VAR(dx)[i * 4 + j];
                poly->y3 = GAME_VAR(y)[i + 1][j + 1] - 120 + GAME_VAR(dy)[i * 4 + j];

                ((PrimitiveTag *)poly)->address = GAME_LOAD(tables[buffer].org)[14].p;
                GAME_LOAD(tables[buffer].org)[14].p = (GameULong)poly;
            }
        }

        GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeMenu(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)), 7, &GAME_VAR(rect).x);
        GAME_GLOBAL(gPacketCursor) = ModeSelDrawModeBackground(tables, GAME_LOAD(GAME_GLOBAL(gPacketCursor)));
        ModeSelPresentModeFrame(tables);
        GAME_VAR(rect).y += 4;
        if (GAME_VAR(rect).y == 120) {
            break;
        }

        frame++;
        for (i = 0; i < 48; i++) {
            GAME_VAR(vy)[i] += (frame / 4) * (frame / 4) / 2;
            GAME_VAR(dy)[i] += GAME_VAR(vy)[i];
            if (GAME_VAR(dy)[i] > 320) {
                GAME_VAR(dy)[i] = 320;
            }
            GAME_VAR(dx)[i] += GAME_VAR(vx)[i];
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005E560
PACKET *ModeSelDrawModeSelectionScreen(GsOT *buffers, PACKET *packet, short selection)
{
    GAME_FRAME(0x8005E560, 2)
    ModeTitleTable titles = GAME_GLOBAL(gModeSelTitleTable);
    GAME_COPY(titles, 0)
    SVECTOR rotation;
    GAME_LOCAL(rotation, 1)
    int titleIndex;
    short mode;
    short length;
    short i;

    GAME_VAR(rotation).vz = -348;
    GAME_VAR(rotation).vx = 0;
    GAME_VAR(rotation).vy = 0;

    titleIndex = selection & 0xF;
    if (GAME_GLOBAL(gModeSelPreviousTitleIndex) != titleIndex) {
        GAME_GLOBAL(gModeSelTitleScrollX) = 228;
        GAME_GLOBAL(gModeSelPreviousTitleIndex) = selection & 0xF;
    }

    mode = selection & 0xF;
    if (mode != 6 && mode != 7) {
        length = PSYQ(strlen)(GAME_LOAD(GAME_VAR(titles).entries[titleIndex]));
    } else {
        length = 0;
    }

    packet = ModeSelDrawTopModeItem(buffers, packet, selection);
    packet = ModeSelDrawBottomModeItem(buffers, packet, selection);
    packet = ModeSelDrawSelectedModeItem(buffers, packet, selection);
    packet = ModeSelDrawMiddleModeItem(buffers, packet, selection);
    packet = ModeSelDrawModeBorderTiles(buffers, packet);
    if (mode != 6 && mode != 7) {
        packet = ModeSelDrawModeEffects(buffers, packet, selection);
    }

    for (i = 0; i < length; i++) {
        mode = GAME_LOAD(GAME_VAR(titles).entries[selection & 0xF])[i];
        if (mode != ' ') {
            packet = ModeSelDrawRotatedTitleGlyph(buffers, packet, mode - 'A', -8,
                                  GAME_GLOBAL(gModeSelTitleScrollX) + i * 24, &GAME_VAR(rotation));
        }
    }

    GAME_GLOBAL(gModeSelTitleScrollX) -= 2;
    if (GAME_GLOBAL(gModeSelTitleScrollX) < 170 - length * 24) {
        GAME_GLOBAL(gModeSelTitleScrollX) = 228;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80060B34
PACKET *ModeSelDrawSelectedModeItem(GsOT *buffers, PACKET *packet, short selection)
{
    GAME_FRAME(0x80060B34, 1)
    ModeSelectionSequence offsets = GAME_GLOBAL(gModeSelModeItemOffsets);
    GAME_COPY(offsets, 0)
    int active;
    ModeQuadScratch work;
    unsigned short clut;
    POLY_FT4 *quad;

    if (selection == 2) {
        if (GAME_GLOBAL(gModeSelPreviousModeItem) != 2) {
            GAME_GLOBAL(gModeSelModeItemPulseStep) = 0;
        } else {
            GAME_GLOBAL(gModeSelModeItemPulseStep) += 1;
        }
        if (GAME_GLOBAL(gModeSelModeItemPulseStep) > 6) {
            GAME_GLOBAL(gModeSelModeItemPulseStep) = 6;
        }
    } else {
        GAME_GLOBAL(gModeSelModeItemPulseStep) = 0;
    }
    do {
        GAME_GLOBAL(gModeSelPreviousModeItem) = selection;
    } while (0);
    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    work.tag = (PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    GAME_LOAD(work.tag)->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 512, 0);
    clut = PSYQ(GetClut)(768, 452);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    if (selection == 2) {
        quad->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = shade;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code |= 2;
    }
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 176;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 111;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 176;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 199;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 111;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 199;
    {
        work.index = GAME_GLOBAL(gModeSelModeItemPulseStep);

        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = -128 - GAME_VAR(offsets).entries[work.index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -6 - GAME_VAR(offsets).entries[work.index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(offsets).entries[work.index] - 16;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -6 - GAME_VAR(offsets).entries[work.index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = -128 - GAME_VAR(offsets).entries[work.index];
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(offsets).entries[work.index] + 18;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(offsets).entries[work.index] - 16;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(offsets).entries[work.index] + 18;
    }
    if (selection == 2) {
        do {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(buffers[(short)active].org)[6].p;
            GAME_LOAD(buffers[(short)active].org)[6].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        } while (0);
    } else {
        do {
            ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(buffers[(short)active].org)[13].p;
            GAME_LOAD(buffers[(short)active].org)[13].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        } while (0);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062110
PACKET *ModeSelDrawModeBorderTiles(GsOT *buffers, PACKET *packet)
{
    GAME_FRAME(0x80062110, 0)
    int active;
    short row;
    short column;
    unsigned short clut;
    int shade;
    POLY_FT4 *quad;
    ModeQuadScratch color;

    active = PSYQ(GsGetActiveBuff)();
    for (row = 0; row < 4; row++) {
        for (column = 0; column < 5; column++) {
            if ((unsigned short)(row - 2) > 1 || (unsigned short)(column - 1) > 2) {
                GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
                packet += sizeof(POLY_FT4);
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 576, 0);
                clut = PSYQ(GetClut)(864, 457);
                quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
                quad->clut = clut;
                color.index = GAME_GLOBAL(gModeSelSelectionState);
                do {
                    shade = color.index ? 19 : 63;
                    quad->r0 = shade;
                    color.tag = (PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
                    ((POLY_FT4 *)GAME_LOAD(color.tag))->g0 = shade;
                    color.tag = (PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
                    ((POLY_FT4 *)GAME_LOAD(color.tag))->b0 = shade;
                } while (0);
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 192;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 0;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 255;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 0;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 192;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 47;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 255;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 47;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = column * 64 - 160;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = row * 48 - 120;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = column * 64 - 96;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = row * 48 - 120;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = column * 64 - 160;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = row * 48 - 72;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = column * 64 - 96;
                GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = row * 48 - 72;
                ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(buffers[(short)active].org)[14].p;
                GAME_LOAD(buffers[(short)active].org)[14].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
            }
        }
    }
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 576, 0);
    clut = PSYQ(GetClut)(960, 457);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    color.index = GAME_GLOBAL(gModeSelSelectionState);
    do {
        shade = color.index ? 19 : 63;
        quad->r0 = shade;
        color.tag = (PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        ((POLY_FT4 *)GAME_LOAD(color.tag))->g0 = shade;
        color.tag = (PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
        ((POLY_FT4 *)GAME_LOAD(color.tag))->b0 = shade;
    } while (0);
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = 191;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = 0;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = 191;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = 255;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = -96;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = -24;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = -24;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = -96;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = 72;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = 96;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = 72;
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(buffers[(short)active].org)[14].p;
    GAME_LOAD(buffers[(short)active].org)[14].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800638D8
PACKET *ModeSelDrawRotatedTitleGlyph(GsOT *buffers, PACKET *packet, short glyph, short x, short y,
                      SVECTOR *rotation)
{
    GAME_FRAME(0x800638D8, 6)
    int active;
    MATRIX matrix;
    GAME_LOCAL(matrix, 0)
    SVECTOR top_left, top_right, bottom_left, bottom_right;
    GAME_LOCAL(top_left, 1)
    GAME_LOCAL(top_right, 2)
    GAME_LOCAL(bottom_left, 3)
    GAME_LOCAL(bottom_right, 4)
    SVECTOR vertex;
    GAME_LOCAL(vertex, 5)
    unsigned short clut;
    int state;
    short u, v;
    POLY_FT4 *quad;

    PSYQ(RotMatrix)(rotation, &GAME_VAR(matrix));
    GAME_VAR(vertex).vx = x;
    GAME_VAR(vertex).vy = y;
    GAME_VAR(vertex).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(vertex), &GAME_VAR(top_left));

    PSYQ(RotMatrix)(rotation, &GAME_VAR(matrix));
    GAME_VAR(vertex).vx = x + 24;
    GAME_VAR(vertex).vy = y;
    GAME_VAR(vertex).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(vertex), &GAME_VAR(top_right));

    PSYQ(RotMatrix)(rotation, &GAME_VAR(matrix));
    GAME_VAR(vertex).vx = x;
    GAME_VAR(vertex).vy = y + 24;
    GAME_VAR(vertex).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(vertex), &GAME_VAR(bottom_left));

    PSYQ(RotMatrix)(rotation, &GAME_VAR(matrix));
    GAME_VAR(vertex).vx = x + 24;
    GAME_VAR(vertex).vy = y + 24;
    GAME_VAR(vertex).vz = 0;
    PSYQ(ApplyMatrixSV)(&GAME_VAR(matrix), &GAME_VAR(vertex), &GAME_VAR(bottom_right));

    active = PSYQ(GsGetActiveBuff)();
    GAME_GLOBAL(gModeSelModeQuad) = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->length = 9;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->code = 0x2C;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->tpage = PSYQ(GetTPage)(0, 0, 704, 256);
    clut = PSYQ(GetClut)(976, 457);
    quad = GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    quad->clut = clut;
    state = GAME_GLOBAL(gModeSelSelectionState);
    if (state) {
        quad->r0 = 0x3F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x3F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x3F;
    } else {
        quad->r0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->g0 = 0x7F;
        GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->b0 = 0x7F;
    }

    u = (short)(glyph % 10) * 24;
    v = (short)(glyph / 10) * 24;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u0 = u;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v0 = v;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u1 = u + 23;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v1 = v;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u2 = u;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v2 = v + 23;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->u3 = u + 23;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->v3 = v + 23;

    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x0 = GAME_VAR(top_left).vx - 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y0 = GAME_VAR(top_left).vy - 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x1 = GAME_VAR(top_right).vx - 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y1 = GAME_VAR(top_right).vy - 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x2 = GAME_VAR(bottom_left).vx - 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y2 = GAME_VAR(bottom_left).vy - 120;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->x3 = GAME_VAR(bottom_right).vx - 160;
    GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad))->y3 = GAME_VAR(bottom_right).vy - 120;

    ((PrimitiveTag *)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad)))->address = GAME_LOAD(buffers[(short)active].org)[15].p;
    GAME_LOAD(buffers[(short)active].org)[15].p = (GameULong)GAME_LOAD(GAME_GLOBAL(gModeSelModeQuad));
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006717C
PACKET *ModeSelDrawPlayerInitials(GsOT *buffers, PACKET *packet, CardGameSettings *settings, int mode)
{
    GAME_FRAME(0x8006717C, 1)
    const char *name = (const char *)settings;
    short selection = mode;
    short i;
    char text[8];
    GAME_LOCAL(text, 0)
    int style;

    if (*(unsigned char *)settings == 0) {
        for (i = 0; i < 4; i++) {
            GAME_VAR(text)[0] = '?';
            GAME_VAR(text)[1] = 0;
            packet = ModeSelDrawOptionText(buffers, packet, GAME_VAR(text), i * 18 + 224, 138, 0);
        }
    } else {
        for (i = 0; i < 4; i++) {
            GAME_VAR(text)[0] = name[i];
            style = (unsigned short)(i == selection - 1);
            if (GAME_VAR(text)[0] == '@') {
                GAME_VAR(text)[0] = '?';
            }
            GAME_VAR(text)[1] = 0;
            packet = ModeSelDrawOptionText(buffers, packet, GAME_VAR(text), i * 18 + 224, 138, style);
        }
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80067878
PACKET *ModeSelUpdateSettingsSaveDialog(GsOT *buffers, PACKET *packet, short *transition)
{
    GAME_FRAME(0x80067878, 1)
    ModeCardMessages messages;
    GAME_LOCAL(messages, 0)
    short active;
    POLY_F4 *panel;
    unsigned short buttons;
    short right, left, bottom, top;

    GAME_VAR(messages) = GAME_GLOBAL(gModeSelCardMessages);
    if (*transition == 2) {
        /* card_audio_settings is 0xEC4 bytes past card_game_settings in resident RAM. */
        if (PSYQ(bcmp)((unsigned char *)&GAME_GLOBAL(gModeSelSavedGameSettings), (unsigned char *)&GAME_GLOBAL(gGameState).settings,
                 sizeof(CardGameSettings)) == 0 &&
            PSYQ(bcmp)((unsigned char *)&GAME_GLOBAL(gModeSelSavedAudioSettings),
                 GAME_LOAD((unsigned char *)((GameULong)&GAME_GLOBAL(gGameState).settings + 0xEC4)),
                 sizeof(ModeCardAudioVolumes)) == 0) {
            *transition = 0;
            return packet;
        }
        GAME_GLOBAL(gModeSelSaveDialogState) = 2;
        GAME_GLOBAL(gModeSelSaveDialogExpansion) = 0;
        *transition = 1;
    } else if (*transition == 5) {
        GAME_GLOBAL(gModeSelSaveDialogState) = 5;
        GAME_GLOBAL(gModeSelSaveDialogExpansion) = 0;
        *transition = 1;
    } else if (GAME_GLOBAL(gModeSelSaveDialogState) == 0) {
        GAME_GLOBAL(gModeSelSaveDialogExpansion) = 0;
        GAME_GLOBAL(gModeSelSaveDialogState) = 1;
    }

    active = PSYQ(GsGetActiveBuff)();
    if (GAME_GLOBAL(gModeSelSaveDialogExpansion) >= 5) {
        switch (GAME_GLOBAL(gModeSelSaveDialogState)) {
        case 1:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[0]), 20, 107);
            break;
        case 2:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[6]), 20, 107);
            break;
        case 3:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[4]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelOkCancelText), 84, 121);
            packet = ModeSelDrawButtonIcon(buffers, packet, 132, 119, 64);
            packet = ModeSelDrawButtonIcon(buffers, packet, 212, 119, 48);
            break;
        case 4:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[5]), 20, 107);
            break;
        case 5:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[7]), 20, 107);
            break;
        case 9:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[12]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelAnyButtonPrompt), 100, 121);
            break;
        case 7:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[6]), 20, 107);
            break;
        case 8:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[10]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelOkCancelText), 84, 121);
            packet = ModeSelDrawButtonIcon(buffers, packet, 132, 119, 64);
            packet = ModeSelDrawButtonIcon(buffers, packet, 212, 119, 48);
            break;
        case 6:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[8]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelAnyButtonPrompt), 100, 121);
            break;
        case 10:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[13]), 20, 107);
            break;
        case -1:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[1]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelAnyButtonPrompt), 100, 121);
            break;
        case -2:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[2]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelAnyButtonPrompt), 100, 121);
            break;
        case -3:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[3]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelAnyButtonPrompt), 100, 121);
            break;
        case -7:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[11]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelAnyButtonPrompt), 100, 121);
            break;
        case -6: case -4:
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_LOAD(GAME_VAR(messages).text[9]), 20, 107);
            packet = ModeSelDrawOptionCaption(buffers, packet, GAME_GLOBAL(gModeSelAnyButtonPrompt), 100, 121);
            break;
        }
        GAME_GLOBAL(gModeSelSaveDialogPollTimer)++;
    } else {
        GAME_GLOBAL(gModeSelSaveDialogExpansion)++;
        GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
    }

    panel = (POLY_F4 *)packet;
    packet += sizeof(POLY_F4);
    ((PrimitiveTag *)panel)->length = 5;
    panel->code = 0x28;
    panel->r0 = 0x85;
    panel->g0 = 0xBF;
    panel->b0 = 0xDD;
    panel->code |= 2;
    right = GAME_GLOBAL(gModeSelSaveDialogExpansion) * 30;
    left = GAME_GLOBAL(gModeSelSaveDialogExpansion) * -30;
    bottom = GAME_GLOBAL(gModeSelSaveDialogExpansion) * 3;
    top = GAME_GLOBAL(gModeSelSaveDialogExpansion) * -3;
    panel->y2 = bottom;
    panel->y3 = bottom;
    panel->x1 = right;
    panel->x3 = right;
    panel->x0 = left;
    panel->y0 = top;
    panel->y1 = top;
    panel->x2 = left;
    ((PrimitiveTag *)panel)->address = GAME_LOAD(buffers[active].org)[1].p;
    GAME_LOAD(buffers[active].org)[1].p = (GameULong)panel;

    if (GAME_GLOBAL(gModeSelSaveDialogPollTimer) >= 5) {
        switch (GAME_GLOBAL(gModeSelSaveDialogState)) {
        case 1:
            GAME_GLOBAL(gModeSelSaveDialogState) = CheckGameSave();
            if (GAME_GLOBAL(gModeSelSaveDialogState) == 1) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 8;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else if (GAME_GLOBAL(gModeSelSaveDialogState) == 0) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 7;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else {
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            }
            break;
        case 2:
            GAME_GLOBAL(gModeSelSaveDialogState) = WriteGameSave();
            if (GAME_GLOBAL(gModeSelSaveDialogState) == 0) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 10;
                GAME_GLOBAL(gModeSelSaveDialogTimer) = 0;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else {
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            }
            break;
        case 3:
            buttons = GAME_GLOBAL(gModeSelFirstPressedButtons);
            if (buttons & 0x40) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 4;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else if (buttons & 0x30) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 0;
                *transition = 0;
            }
            break;
        case 4:
            GAME_GLOBAL(gModeSelSaveDialogState) = FormatMemoryCard();
            if (GAME_GLOBAL(gModeSelSaveDialogState) == 0) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 7;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else {
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            }
            break;
        case 5:
            GAME_GLOBAL(gModeSelSaveDialogState) = ReadExtraSave();
            if (GAME_GLOBAL(gModeSelSaveDialogState) == 1) {
                *transition = -1;
            } else if (GAME_GLOBAL(gModeSelSaveDialogState) == -1) {
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else {
                GAME_GLOBAL(gModeSelSaveDialogState) = 6;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            }
            break;
        case 7:
            GAME_GLOBAL(gModeSelSaveDialogState) = EnableAndSaveGame();
            if (GAME_GLOBAL(gModeSelSaveDialogState) == 0) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 10;
                GAME_GLOBAL(gModeSelSaveDialogTimer) = 0;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else {
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            }
            break;
        case 8:
            buttons = GAME_GLOBAL(gModeSelFirstPressedButtons);
            if (buttons & 0x40) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 7;
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                *transition = 1;
            } else if (buttons & 0x30) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 0;
                *transition = 0;
            }
            break;
        case 10:
            GAME_GLOBAL(gModeSelSaveDialogTimer)++;
            if (GAME_GLOBAL(gModeSelSaveDialogTimer) > 30) {
                *transition = 0;
            } else {
                *transition = 1;
            }
            break;
        case -7:
            if (GAME_GLOBAL(gModeSelFirstPressedButtons)) {
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                GAME_GLOBAL(gModeSelSaveDialogState) = 9;
            }
            *transition = 1;
            break;
        /* Separate dismissal paths keep transition in s2 before GCC merges them. */
        case -6:
        case -4:
            if (GAME_GLOBAL(gModeSelFirstPressedButtons)) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 0;
                *transition = 0;
            }
            break;
        case -3:
        case -1:
            if (GAME_GLOBAL(gModeSelFirstPressedButtons)) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 0;
                *transition = 0;
            }
            break;
        case 6:
        case 9:
            if (GAME_GLOBAL(gModeSelFirstPressedButtons)) {
                GAME_GLOBAL(gModeSelSaveDialogState) = 0;
                *transition = 0;
            }
            break;
        case -2:
            if (GAME_GLOBAL(gModeSelFirstPressedButtons)) {
                GAME_GLOBAL(gModeSelSaveDialogPollTimer) = 0;
                GAME_GLOBAL(gModeSelSaveDialogState) = 3;
            }
            *transition = 1;
            break;
        }
    }

    if ((unsigned short)(*transition + 1) < 2) {
        GAME_GLOBAL(gModeSelSavedGameSettings) = GAME_GLOBAL(gGameState).settings;
        *(ModeCardAudioVolumes *)&GAME_GLOBAL(gModeSelSavedAudioSettings) = *(ModeCardAudioVolumes *)&GAME_GLOBAL(gCardAudioSettings);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006DA44
PACKET *ModeSelDrawRecordValue(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode)
{
    GAME_FRAME(0x8006DA44, 0)
    SpriteTexture texture = GAME_GLOBAL(gModeSelRecordValueSuffix);
    SpriteTexture separator = GAME_GLOBAL(gModeSelRecordValueSeparator);
    int phase = (GAME_GLOBAL(gMenuPulsePhase) + 20) % 32;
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
        ((PrimitiveTag *)ot)->address = (GameULong)sprite;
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
            GameULong sprite_address;

            sprite->w = 8;
            sprite->h = 16;
            sprite->x0 = position;
            sprite->y0 = y;
            sprite->v0 = 64;
            digit = value % 10;
            sprite->u0 = digit * 8 + 128;
            sprite->clut = 0x733E;
            sprite_address = (GameULong)sprite & 0xFFFFFF;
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
            ((PrimitiveTag *)ot)->address = (GameULong)sprite;
            packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, separator.tpage);
        }
        i++;
    } while (value != 0 || i < 3);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E604
PACKET *ModeSelAppendFormattedRecordTime(GameULong *ot, PACKET *cursor, int x, int y, int value)
{
    GAME_FRAME(0x8006E604, 0)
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
        ((PrimitiveTag *)ot)->address = (GameULong)sprite;
    }
    return (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x80065BD4
short ModeSelUpdateModeCursor(unsigned int selection)
{
    GAME_FRAME(0x80065BD4, 0)
    unsigned short buttons = GAME_GLOBAL(gModeSelFirstPressedButtons);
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
PACKET *ModeSelDrawSavedEntryLabel(GameULong *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry, int selected)
{
    GAME_FRAME(0x8006D55C, 4)
    ModeEntryLabels labels;
    GAME_LOCAL(labels, 0)
    ModeEntryIcons icons;
    GAME_LOCAL(icons, 1)
    ModeEntryPages pages;
    GAME_LOCAL(pages, 2)
    ModeEntryExtras extras;
    GAME_LOCAL(extras, 3)
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int i;
    unsigned int digit;

    GAME_VAR(labels) = GAME_GLOBAL(gModeSelSavedEntryLabels);
    GAME_VAR(icons) = GAME_GLOBAL(gModeSelSavedEntryIcons);
    GAME_VAR(pages) = GAME_GLOBAL(gModeSelSavedEntryPages);
    GAME_VAR(extras) = GAME_GLOBAL(gModeSelSavedEntryExtras);
    texture = &GAME_VAR(labels).entries[label];
    packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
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
        ((PrimitiveTag *)ot)->address = (GameULong)sprite;
    }
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(GameULong *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       AppendSprite16)(ot, (SPRT_16 *)packet, x + 162, y,
                                      &GAME_VAR(icons).entries[entry->icon], 128);
    packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet, GAME_VAR(pages).entries[entry->icon]);
    if (entry->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(GameULong *, SPRT *, int, int, SpriteTexture *, int))
                           AppendShadedSprite)(ot, (SPRT *)packet, x + 182, y - 3,
                                          &GAME_VAR(extras).entries[entry->extra], 128);
        packet = (PACKET *)AppendTexturePage(ot, (DR_TPAGE *)packet,
                                        GAME_VAR(extras).entries[entry->extra].tpage);
    }
    return packet;
}
