#ifndef MODE_SEL_H
#define MODE_SEL_H

int func_8005B3C8(short selection);

void func_8005BF1C(short selection, short option);

#include "sdk.h"

unsigned char *func_8005C078(GsOT *buffers, unsigned char *packet);

void func_8005C5C0(GsOT *buffers);

void func_8005C7D4(GsOT *buffers);

void func_8005C93C(void);

typedef struct ModeSelectionSequence {
    short entries[7];
} ModeSelectionSequence;

int func_8005CA78(short selection);

typedef struct ModeButtonSequence {
    unsigned short entries[6][3];
} ModeButtonSequence;

void func_8005CC60(short reset);

int func_8005CE90(short selection);

void func_8005D078(unsigned int selection);

void func_8005D0FC(int resource);

unsigned char *func_8005E7D4(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *func_8005E85C(GsOT *buffers, unsigned char *packet, short selection);

unsigned char *func_8005F9C0(GsOT *buffers, unsigned char *packet, short selection);

unsigned char *func_80060F38(GsOT *buffers, unsigned char *packet, short selection);

unsigned char *func_80062544(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *func_80062B00(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *func_800630C0(GsOT *buffers, unsigned char *packet, const short *offset);

unsigned char *func_8006348C(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

unsigned char *func_80063C58(GsOT *buffers, unsigned char *packet, short selection);

typedef struct ModeResourceRow {
    int *entries[72];
} ModeResourceRow;

unsigned char *func_80063FC4(GsOT *buffers, unsigned char *packet);

unsigned char *func_800641F0(GsOT *buffers, unsigned char *packet, short index, short selection);

void func_80064504(int *resource, short x, short y, short clut_x, short clut_y);

int func_80064668(GsOT *buffers);

PACKET *func_800648B4(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_80064940(GsOT *buffers, PACKET *packet);

PACKET *func_80064B04(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_80065094(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_800652E0(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_80065530(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_80065780(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_80065978(GsOT *buffers, PACKET *packet, const char *text, short x, short y, unsigned short style);

void func_80065D70(GsOT *buffers);

void func_80066018(GsOT *buffers);

void func_80066208(GsOT *buffers);

PACKET *func_800665D0(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_80066B4C(GsOT *buffers, PACKET *packet, short *volumes, short selection);

PACKET *func_80066DA0(GsOT *buffers, PACKET *packet, short selection);

PACKET *func_800672D0(GsOT *buffers, PACKET *packet, const char *text, short x, short y);

PACKET *func_80067594(GsOT *buffers, PACKET *packet, short x, short y, short button);

PACKET *func_80068140(GsOT *buffers, PACKET *packet);

void func_800681B0(int mode);

struct DiscFileRecord;
int func_80068230(struct DiscFileRecord *file, int count);

struct EndingMovieState;
void func_800685A8(struct EndingMovieState *state);

unsigned long *func_8006864C(struct DiscFileRecord *file, void (*callback)(void));

void func_80068708(struct DiscFileRecord *file);

int func_800688FC(struct EndingMovieState *state);

unsigned long *func_8006898C(struct EndingMovieState *state);

void func_80068AB4(struct EndingMovieState *state);

int func_80068B2C(int mode, int option, int page, int flags);

unsigned char *func_80069954(u_long *ot, unsigned char *packet, int value, int selection,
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

PACKET *func_8006AD0C(unsigned long *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry);

PACKET *func_8006B12C(unsigned long *ot, PACKET *packet, int x, int y,
                      int value, int highlight);

unsigned char *func_8006B318(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text);

PACKET *func_8006B3A0(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

typedef struct ModePairIcons {
    Sprite16Texture entries[2];
} ModePairIcons;

PACKET *func_8006B6F0(unsigned long *ot, PACKET *packet, int x, int y, int spacing);

int func_8006B7DC(int mode, int option);

typedef struct ModePageArrows {
    SpriteTexture entries[2];
} ModePageArrows;

PACKET *func_8006BAB4(unsigned long *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y);

PACKET *func_8006C550(unsigned long *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry);

unsigned char *func_8006C970(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text);

PACKET *func_8006C9F8(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode);

void func_8006CD48(int mode, int option);

unsigned char *func_8006D008(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

typedef struct ModeMenuColors {
    CVECTOR entries[2];
} ModeMenuColors;

typedef struct ModeProgressTextures {
    SpriteTexture entries[2];
} ModeProgressTextures;

PACKET *func_8006D100(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *func_8006D97C(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record);

unsigned char *func_8006DFF0(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y);

PACKET *func_8006E0E8(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase);

PACKET *func_8006E3AC(unsigned long *ot, PACKET *packet, int x, int y,
                      int row, CardGameEntry *entry, int selected);

typedef struct ModeStripTextures {
    SpriteTexture entries[11];
} ModeStripTextures;

PACKET *func_8006E778(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int selected);

PACKET *func_8006EB50(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int first, unsigned int second);

short func_8006EE30(short selection, short *source, short *destination, unsigned char state);

int func_8006EF94(void);

unsigned char *func_8005C308(GsOT *buffers, unsigned char *packet);

PACKET *func_80064E3C(GsOT *buffers, PACKET *packet, short selection);

short func_8006ECF8(short index, short *source, short *settings);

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

#endif
