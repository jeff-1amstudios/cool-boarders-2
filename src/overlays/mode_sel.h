#ifndef MODE_SEL_H
#define MODE_SEL_H

int ModeSelUpdateModeSelection(short selection);

void ModeSelApplyModeSelection(short selection, short option);

#include "sdk.h"

unsigned char *ModeSelDrawModeBackground(GsOT *buffers, unsigned char *packet);

void ModeSelInitializeModeGraphics(GsOT *buffers);

void ModeSelPresentModeFrame(GsOT *buffers);

void ModeSelReadModeInput(void);

typedef struct ModeSelectionSequence {
    short entries[7];
} ModeSelectionSequence;

int ModeSelAdvanceSelectionSequence(short selection);

typedef struct ModeButtonSequence {
    unsigned short entries[6][3];
} ModeButtonSequence;

void ModeSelCheckButtonSequence(short reset);

int ModeSelAdvanceAlternateSelectionSequence(short selection);

void ModeSelResetModeFlags(unsigned int selection);

void ModeSelLoadModeResources(int resource);

unsigned char *ModeSelDrawModeMenu(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *ModeSelDrawTopModeItem(GsOT *buffers, unsigned char *packet, short selection);

unsigned char *ModeSelDrawBottomModeItem(GsOT *buffers, unsigned char *packet, short selection);

unsigned char *ModeSelDrawMiddleModeItem(GsOT *buffers, unsigned char *packet, short selection);

unsigned char *ModeSelDrawLeftModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *ModeSelDrawRightModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *ModeSelDrawModeBackdrop(GsOT *buffers, unsigned char *packet, const short *offset);

unsigned char *ModeSelDrawCenterModeItem(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *ModeSelDrawModeEffects(GsOT *buffers, unsigned char *packet, short selection);

typedef struct ModeResourceRow {
    int * GAME_PTR entries[72];
} ModeResourceRow;

unsigned char *ModeSelDrawRandomModeEffect(GsOT *buffers, unsigned char *packet);

unsigned char *ModeSelDrawIndexedModeEffect(GsOT *buffers, unsigned char *packet, short index, short selection);

void ModeSelUploadModeTexture(int *resource, short x, short y, short clut_x, short clut_y);

int ModeSelRunOptionsMenu(GsOT *buffers);

PACKET *ModeSelDrawOptionsMenu(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawOptionsFrame(GsOT *buffers, PACKET *packet);

PACKET *ModeSelDrawOptionLabels(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawAudioOptions(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawRightOptions(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawRecordOptions(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawRecordOptionMarker(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawOptionText(GsOT *buffers, PACKET *packet, const char *text, short x, short y, unsigned short style);

void ModeSelRunAudioOptions(GsOT *buffers);

void ModeSelRunRecordOptions(GsOT *buffers);

void ModeSelRunSettingsSelection(GsOT *buffers);

PACKET *ModeSelDrawAudioSelection(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawVolumeValues(GsOT *buffers, PACKET *packet, short *volumes, short selection);

PACKET *ModeSelDrawRecordChoices(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawOptionCaption(GsOT *buffers, PACKET *packet, const char *text, short x, short y);

PACKET *ModeSelDrawButtonIcon(GsOT *buffers, PACKET *packet, short x, short y, short button);

PACKET *ModeSelDrawBlinkingPrompt(GsOT *buffers, PACKET *packet);

void ModeSelPlaySelectedMovie(int mode);

struct DiscFileRecord;
int ModeSelPlayMovieStream(struct DiscFileRecord *file, int count);

struct EndingMovieState;
void ModeSelAllocateMovieBuffers(struct EndingMovieState *state);

GameULong *ModeSelInitializeMovieStream(struct DiscFileRecord *file, void (*callback)(void));

void ModeSelStartMovieRead(struct DiscFileRecord *file);

int ModeSelDecodeMovieFrame(struct EndingMovieState *state);

GameULong *ModeSelReadMovieBitstream(struct EndingMovieState *state);

void ModeSelWaitForMovieFrame(struct EndingMovieState *state);

int ModeSelRunRecordBrowser(int mode, int option, int page, int flags);

unsigned char *ModeSelDrawMenuValue(u_long *ot, unsigned char *packet, int value, int selection,
                             int time, int mode, int x, int y);

#include "main.h"

typedef struct ModeEntryLabels {
    SpriteTexture entries[3];
} ModeEntryLabels;

typedef struct ModeEntryIcons {
    Sprite16Texture entries[7];
} ModeEntryIcons;

typedef struct ModeEntryPages {
    unsigned short entries[7];
} ModeEntryPages;

typedef struct ModeEntryExtras {
    SpriteTexture entries[12];
} ModeEntryExtras;

typedef struct ModeEntryRecord {
    unsigned char unknown_00[4];
    unsigned char digits[4];
    unsigned char icon;
    unsigned char extra;
} ModeEntryRecord;

PACKET *ModeSelDrawEntryLabel(GameULong *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry);

PACKET *ModeSelDrawHighlightedTime(GameULong *ot, PACKET *packet, int x, int y,
                      int value, int highlight);

unsigned char *ModeSelDrawMenuText(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text);

PACKET *ModeSelDrawHighlightedNumber(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

typedef struct ModePairIcons {
    Sprite16Texture entries[2];
} ModePairIcons;

PACKET *ModeSelDrawPairedIcons(GameULong *ot, PACKET *packet, int x, int y, int spacing);

int ModeSelRunRecordSelection(int mode, int option);

typedef struct ModePageArrows {
    SpriteTexture entries[2];
} ModePageArrows;

PACKET *ModeSelDrawRecordPage(GameULong *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y);

PACKET *ModeSelDrawAlternateEntryLabel(GameULong *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry);

unsigned char *ModeSelDrawRecordMenuText(GameULong *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text);

PACKET *ModeSelDrawRecordNumber(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

void ModeSelShowRecordPage(int mode, int option);

unsigned char *ModeSelDrawRecordSelection(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

typedef struct ModeMenuColors {
    CVECTOR entries[2];
} ModeMenuColors;

typedef struct ModeProgressTextures {
    SpriteTexture entries[2];
} ModeProgressTextures;

PACKET *ModeSelDrawRecordPanel(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *ModeSelDrawRecordText(GameULong *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record);

unsigned char *ModeSelDrawGameRecordSelection(GameULong *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

PACKET *ModeSelDrawGameRecords(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *ModeSelDrawGameEntry(GameULong *ot, PACKET *packet, int x, int y,
                      int row, CardGameEntry *entry, int selected);

typedef struct ModeStripTextures {
    SpriteTexture entries[11];
} ModeStripTextures;

PACKET *ModeSelDrawEntryValue(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int value, int selected);

PACKET *ModeSelDrawEntryPair(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int first, unsigned int second);

short ModeSelExchangeModeSelection(short selection, short *source, short *destination, unsigned char state);

int ModeSelGetSelectionLinkState(void);

unsigned char *ModeSelDrawModeSidePanels(GsOT *buffers, unsigned char *packet);

PACKET *ModeSelDrawLowerOption(GsOT *buffers, PACKET *packet, short selection);

short ModeSelSynchronizeSelection(short index, short *source, short *settings);

int ModeSelRunModeSelectionOverlay(FileLoadState *state);

void ModeSelRunModeTransitionEffect(GsOT *tables);

typedef struct ModeTitleTable {
    const unsigned char * GAME_PTR entries[6];
} ModeTitleTable;

PACKET *ModeSelDrawModeSelectionScreen(GsOT *buffers, PACKET *packet, short selection);

PACKET *ModeSelDrawSelectedModeItem(GsOT *buffers, PACKET *packet, short selection);

typedef union ModeQuadScratch {
    PrimitiveTag * GAME_PTR tag;
    int index;
} ModeQuadScratch;

PACKET *ModeSelDrawModeBorderTiles(GsOT *buffers, PACKET *packet);

PACKET *ModeSelDrawRotatedTitleGlyph(GsOT *buffers, PACKET *packet, short glyph, short x, short y,
                      SVECTOR *rotation);

struct CardGameSettings;
PACKET *ModeSelDrawPlayerInitials(GsOT *buffers, PACKET *packet, struct CardGameSettings *settings, int mode);

typedef struct ModeCardMessages {
    const char * GAME_PTR text[14];
} ModeCardMessages;

typedef struct ModeCardAudioVolumes {
    short cd_volume;
    short effect_volume;
} ModeCardAudioVolumes;

PACKET *ModeSelUpdateSettingsSaveDialog(GsOT *buffers, PACKET *packet, short *transition);

PACKET *ModeSelDrawRecordBrowser(GameULong *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y);

PACKET *ModeSelDrawRecordEntryPanel(GameULong *ordering_table, PACKET *packet,
                      int result, int x, int y, int selection, int fade);

PACKET *ModeSelDrawRecordValue(GameULong *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

PACKET *ModeSelAppendFormattedRecordTime(GameULong *ot, PACKET *packet, int x, int y, int value);

short ModeSelUpdateModeCursor(unsigned int selection);

PACKET *ModeSelDrawSavedEntryLabel(GameULong *ordering_table, PACKET *packet,
                      int x, int y, int label, ModeEntryRecord *entry, int selected);


/* Shared declarations for authored storage objects. */
extern unsigned char * GAME_PTR  gModeSelSettingsNameTable; GAME_ADDRESS(gModeSelSettingsNameTable, 0x800704E4)
extern ModeResourceRow gModeSelModeTexturesA[6]; GAME_ADDRESS(gModeSelModeTexturesA, 0x80071510)
extern short gModeSelModeTextureCountA[6]; GAME_ADDRESS(gModeSelModeTextureCountA, 0x80071BD0)

#endif
