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
    int *entries[72];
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

unsigned long *ModeSelInitializeMovieStream(struct DiscFileRecord *file, void (*callback)(void));

void ModeSelStartMovieRead(struct DiscFileRecord *file);

int ModeSelDecodeMovieFrame(struct EndingMovieState *state);

unsigned long *ModeSelReadMovieBitstream(struct EndingMovieState *state);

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

PACKET *ModeSelDrawEntryLabel(unsigned long *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry);

PACKET *ModeSelDrawHighlightedTime(unsigned long *ot, PACKET *packet, int x, int y,
                      int value, int highlight);

unsigned char *ModeSelDrawMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text);

PACKET *ModeSelDrawHighlightedNumber(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

typedef struct ModePairIcons {
    Sprite16Texture entries[2];
} ModePairIcons;

PACKET *ModeSelDrawPairedIcons(unsigned long *ot, PACKET *packet, int x, int y, int spacing);

int ModeSelRunRecordSelection(int mode, int option);

typedef struct ModePageArrows {
    SpriteTexture entries[2];
} ModePageArrows;

PACKET *ModeSelDrawRecordPage(unsigned long *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y);

PACKET *ModeSelDrawAlternateEntryLabel(unsigned long *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry);

unsigned char *ModeSelDrawRecordMenuText(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text);

PACKET *ModeSelDrawRecordNumber(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

void ModeSelShowRecordPage(int mode, int option);

unsigned char *ModeSelDrawRecordSelection(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

typedef struct ModeMenuColors {
    CVECTOR entries[2];
} ModeMenuColors;

typedef struct ModeProgressTextures {
    SpriteTexture entries[2];
} ModeProgressTextures;

PACKET *ModeSelDrawRecordPanel(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *ModeSelDrawRecordText(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record);

unsigned char *ModeSelDrawGameRecordSelection(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

PACKET *ModeSelDrawGameRecords(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *ModeSelDrawGameEntry(unsigned long *ot, PACKET *packet, int x, int y,
                      int row, CardGameEntry *entry, int selected);

typedef struct ModeStripTextures {
    SpriteTexture entries[11];
} ModeStripTextures;

PACKET *ModeSelDrawEntryValue(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int selected);

PACKET *ModeSelDrawEntryPair(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int first, unsigned int second);

short ModeSelExchangeModeSelection(short selection, short *source, short *destination, unsigned char state);

int ModeSelGetSelectionLinkState(void);

unsigned char *ModeSelDrawModeSidePanels(GsOT *buffers, unsigned char *packet);

PACKET *ModeSelDrawLowerOption(GsOT *buffers, PACKET *packet, short selection);

short ModeSelSynchronizeSelection(short index, short *source, short *settings);

int func_8005AB6C(FileLoadState *state);

void func_8005B7D4(GsOT *tables);

typedef struct ModeTitleTable {
    const unsigned char *entries[6];
} ModeTitleTable;

PACKET *func_8005E560(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_80060B34(GsOT *buffers, PACKET *packet, short selection);

typedef union ModeQuadScratch {
    PrimitiveTag *tag;
    int index;
} ModeQuadScratch;

PACKET *func_80062110(GsOT *buffers, PACKET *packet);

PACKET *func_800638D8(GsOT *buffers, PACKET *packet, short glyph, short x, short y,
                      SVECTOR *rotation);

struct CardGameSettings;
PACKET *func_8006717C(GsOT *buffers, PACKET *packet, struct CardGameSettings *settings, int mode);

typedef struct ModeCardMessages {
    const char *text[14];
} ModeCardMessages;

typedef struct ModeCardAudioVolumes {
    short cd_volume;
    short effect_volume;
} ModeCardAudioVolumes;

PACKET *func_80067878(GsOT *buffers, PACKET *packet, short *transition);

PACKET *func_80068E34(unsigned long *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y);

PACKET *func_8006BFB0(unsigned long *ordering_table, PACKET *packet,
                      int result, int x, int y, int selection, int fade);

PACKET *func_8006DA44(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

PACKET *func_8006E604(unsigned long *ot, PACKET *packet, int x, int y, int value);

short func_80065BD4(unsigned int selection);

PACKET *func_8006D55C(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int label, ModeEntryRecord *entry, int selected);


/* Shared declarations for authored storage objects. */
extern unsigned char * gModeSelSettingsNameTable;
extern ModeResourceRow gModeSelModeTexturesA[6];
extern short gModeSelModeTextureCountA[6];

#endif
