#include "mode_sel.h"
#include "main.h"

extern volatile unsigned short D_80082C7A;
extern unsigned short D_80082C72;
extern short D_800714A0;
extern short D_80057106;
extern short D_80057104;
extern short D_800570F0;
extern short D_800570EE;
extern volatile short card_extra_setting_5;
extern short card_extra_mode;
extern int rand(void);
extern int func_80015B70(int sample, int volume);
extern void func_80015E18(unsigned long voices, int sample);

extern int D_800570E0;
extern short D_800570DC;
extern short D_800570CC;
extern short D_800570CE;
extern short D_800570D6;
extern SelectionHalfwords D_800570D8;

extern GsOT_TAG *D_80071488[2];
extern PACKET *D_80071490[2];
extern short D_80071498;
extern int D_800714A4;
extern int D_800714AC;
extern int D_800714B0;
extern short D_800714B4;
extern unsigned short D_80082C7E;
extern unsigned short D_80082C7C;
extern unsigned short D_80082C74;
extern unsigned short D_80082C76;
extern unsigned short D_80082C78;
extern void func_80012770(int width, int height);
extern void *func_8001F1A0(unsigned int size);

#include "ending.h"

extern unsigned char D_800714B8;
extern unsigned char D_800714BC;
extern int D_8005AB5C;
extern EndingSelectionView ending_selection_view;
extern void func_8005C93C(void);
extern short func_8006EE30(short selection, short *source, short *destination, unsigned char state);
extern int func_8006EF94(void);
extern void func_8001BF08(void);

extern unsigned int func_8001B320(int port, unsigned char *state);
extern short D_8007149C;
extern int D_800714A8;

extern ModeSelectionSequence D_8006FBC4;
extern short D_80071440;
extern short D_80071444;
extern short D_80071448;
extern short D_8007144C[8];

extern ModeButtonSequence D_8006FBD4;
extern short D_8007145C;
extern short D_80071460;
extern short D_80071464;
extern short D_800570EA;

extern ModeSelectionSequence D_8006FBF8;
extern short D_80071468;
extern short D_8007146C;
extern short D_80071470;
extern short D_80071474[8];

extern short D_80071484;

extern int *D_80071510[72];
extern int *D_80071630[72];
extern int *D_80071750[72];
extern int *D_80071870[72];
extern int *D_80071990[72];
extern int *D_80071AB0[72];
extern short D_80071BD0;
extern short D_80071BD2;
extern short D_80071BD4;
extern short D_80071BD6;
extern short D_80071BD8;
extern short D_80071BDA;
extern void func_80064504(int *resource, short x, short y, short clut_x, short clut_y);

extern unsigned char *func_800630C0(GsOT *buffers, unsigned char *packet, const short *offset);
extern unsigned char *func_8006348C(GsOT *buffers, unsigned char *packet, short selection, const short *offset);
extern unsigned char *func_80062544(GsOT *buffers, unsigned char *packet, short selection, const short *offset);
extern unsigned char *func_80062B00(GsOT *buffers, unsigned char *packet, short selection, const short *offset);

extern ModeSelectionSequence D_8006FC60;
extern short D_800714C4;
extern short D_800714C8[1];
extern short D_800714CC[1];
extern short D_800714CE[1];
extern POLY_FT4 *D_8007150C;

extern short D_800714D0;
extern short D_800714D4[1];
extern short D_800714D8[1];
extern short D_800714DA[1];

extern short D_800714E4;
extern short D_800714E8[1];
extern short D_800714EA[1];
extern short D_800714EC[1];

extern short D_800714F0;
extern short D_800714F4;

extern short D_800714F8;
extern short D_800714FC;

extern short D_80071500;
extern short D_80071504;
extern short D_80071508;
extern unsigned char *func_80063FC4(GsOT *buffers, unsigned char *packet);
extern unsigned char *func_800641F0(GsOT *buffers, unsigned char *packet, short index, short selection);

extern PACKET *D_80058ACC;
extern unsigned short D_80047D10;
extern CardGameSettings card_game_settings;
extern PACKET *func_80067878(GsOT *buffers, PACKET *packet, short *transition);
extern PACKET *func_800648B4(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_8006717C(GsOT *buffers, PACKET *packet, CardGameSettings *settings, int mode);
extern void func_800681B0(int mode);
extern short func_80065BD4(unsigned int selection);
extern void func_80065D70(GsOT *buffers);
extern void func_80066018(GsOT *buffers);
extern void func_80066208(GsOT *buffers);
extern void func_80017074(int track, int mode);
extern void func_80018264(void);

extern PACKET *func_80064940(GsOT *buffers, PACKET *packet);
extern PACKET *func_80064B04(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_80065094(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_800652E0(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_80065530(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_80065780(GsOT *buffers, PACKET *packet, short selection);

extern POLY_FT4 *D_80071BF4;

extern char D_8006FCC0[3];
extern char D_8006FCC4[4];
extern PACKET *func_80065978(GsOT *buffers, PACKET *packet, const char *text, short x, short y, unsigned short style);

extern CardAudioSettings card_audio_settings;
extern PACKET *func_800665D0(GsOT *buffers, PACKET *packet, short selection);
extern PACKET *func_80066B4C(GsOT *buffers, PACKET *packet, short *volumes, short selection);
extern PACKET *func_800672D0(GsOT *buffers, PACKET *packet, const char *text, short x, short y);
extern PACKET *func_80067594(GsOT *buffers, PACKET *packet, short x, short y, short width);
extern char D_8006FCC8[5];
extern void func_80015EC8(int volume, int effect_volume, int cd_volume);

extern PACKET *func_80066DA0(GsOT *buffers, PACKET *packet, short selection);
extern int func_80068B2C(int mode, int option, int page, int flags);
extern void func_8006CD48(int mode, int option);
extern PACKET *func_8006D008(unsigned long *ot, PACKET *packet, unsigned int buttons, int *state, int x, int y);
extern int func_8006B7DC(int mode, int option);
extern void func_8006DE8C(int mode);

extern unsigned char *D_800704E4;

extern char D_8006FCD0[4];

extern short D_80071BF0;
extern char D_8006FFB8[31];

extern EndingFileChoices D_8006FFD8;
extern EndingFileChoices D_8006FFE4;
extern DiscFileRecord disc_file_records[];
extern int func_80068230(DiscFileRecord *file, int count);

extern int D_80082C3C;
extern int D_80082C38;
extern int D_80071BF8;
extern int D_80071BFC;
extern int D_80058B08;
extern EndingMovieState D_80071C00;
extern DECDCTTAB D_80071C38;
extern void func_800685A8(EndingMovieState *state);
extern unsigned long *func_8006864C(DiscFileRecord *file, void (*callback)(void));
extern void func_80068788(void);
extern int func_800688FC(EndingMovieState *state);
extern void func_80068708(DiscFileRecord *file);
extern void func_80068AB4(EndingMovieState *state);
extern int func_8001F378(void *allocation);

extern unsigned long *func_8006898C(EndingMovieState *state);

extern short D_8004534C;
extern unsigned short D_80047DC0;
extern void func_80012868(RenderBuffer *buffers, unsigned int size);
extern PACKET *func_80068E34(unsigned long *ot, PACKET *packet, unsigned int buttons, int *state, int mode, int flags);

extern unsigned char *func_80069BC4(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8006A220(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);
extern unsigned char *func_8006A8AC(u_long *ot, unsigned char *packet, int selection, int x,
    int y, int scale, int mode, int flags);

extern ModeEntryLabels D_80070068;
extern ModeEntryIcons D_80070088;
extern ModeEntryPages D_800700A4;
extern ModeEntryExtras D_800700B4;
extern SPRT *func_80012950(unsigned long *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, unsigned char shade);
extern SPRT_16 *func_80012AE8(unsigned long *ot, SPRT_16 *sprite, short x, short y,
                            Sprite16Texture *texture, unsigned char shade);
extern DR_TPAGE *func_80012B6C(unsigned long *ot, DR_TPAGE *packet, unsigned int tpage);

extern RECT D_8006FFFC;
extern CVECTOR D_80070004;
extern unsigned char *func_80012C30(unsigned long *ordering_table, unsigned char *packet,
                                  RECT *texture, unsigned short clut, int x, int y,
                                  unsigned char *text, CVECTOR *color, unsigned short mode);

extern SpriteTexture D_8007012C;

extern ModePairIcons D_80070138;

extern PACKET *func_8006BAB4(unsigned long *ot, PACKET *packet, unsigned int buttons, int *state, int mode, int flags);

extern SpriteTexture D_80070140;
extern RECT D_8007014C;
extern CVECTOR D_80070154;
extern ModePageArrows D_80070158;
extern unsigned char *D_80047DEC[];
extern PACKET *func_8006BFB0(unsigned long *ot, PACKET *packet, int selection,
                             int x, int y, int option, int flags);

extern ModeEntryLabels D_80070188;
extern ModeEntryIcons D_800701A8;
extern ModeEntryPages D_800701C4;
extern ModeEntryExtras D_800701D4;

extern SpriteTexture D_8007024C;

extern SpriteTexture D_80070258;
extern unsigned char *func_8006D100(unsigned long *, unsigned char *, int, int, int, int);

extern ModeMenuColors D_80070264;
extern ModeProgressTextures D_8007026C;
extern CardGameProgress card_game_progress;
extern PACKET *func_8006D55C(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, int index, ModeEntryRecord *record, int selected);
extern PACKET *func_8006DA44(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned int value, int selected, int mode);
extern PACKET *func_8006D97C(unsigned long *ordering_table, PACKET *packet,
                            int x, int y, unsigned char *record);
extern unsigned char *func_8001DFCC(unsigned long *ordering_table, unsigned char *packet,
                            short x, short y, short width, int height, int border,
                            CVECTOR *color, unsigned int shade, unsigned int flags);

extern RECT D_80070344;
extern CVECTOR D_8007034C;
extern SpriteTexture D_80070350;
extern SpriteTexture D_8007035C;

extern PACKET *func_8006DFF0(unsigned long *ot, PACKET *packet, unsigned int buttons,
                             int *state, int x, int y);

extern SpriteTexture D_80070368;
extern unsigned char *func_8006E0E8(unsigned long *, unsigned char *, int, int, int, int);

extern ModeMenuColors D_80070374;
extern SpriteTexture D_8007037C;
extern CardGameEntry card_game_entries[3];
extern PACKET *func_8006E3AC(unsigned long *ot, PACKET *packet, int x, int y,
                            int row, CardGameEntry *entry, int selected);

extern ModeEntryLabels D_80070388;
extern PACKET *func_8006E604(unsigned long *ot, PACKET *packet, int x, int y,
                            int value);
extern PACKET *func_8006E778(unsigned long *ot, PACKET *packet, int x, int y,
                            unsigned int value, int selected);
extern PACKET *func_8006EB50(unsigned long *ot, PACKET *packet, int x, int y,
                            unsigned int first, unsigned int second);

extern ModeStripTextures D_800703A8;
extern SPRT *func_800129E8(unsigned long *ot, SPRT *sprite, short x, short y,
                          SpriteTexture *texture, CVECTOR *color, int semitransparent);

extern RECT D_80070418;
extern RECT D_80070420;
extern CVECTOR D_80070428;
extern unsigned char D_8007042C[2];
extern unsigned char D_80070430[2];
extern unsigned char *func_800130F0(unsigned long *ordering_table, unsigned char *packet,
                                   RECT *texture, unsigned short clut, int x, int y,
                                   unsigned int number, int max_digits, CVECTOR *color);

extern unsigned char D_80082C40;
extern unsigned char D_80082C44;
extern int func_8001BDD8(int countdown);
extern unsigned char func_8001BAFC(unsigned char length, unsigned char *data, unsigned char status);

extern void func_80015948(unsigned char *first_data, int first_bank, unsigned char *second_data, int second_bank);
extern void *func_8001579C(void);
extern int func_8001EEE0(void *data);
extern void func_8001E414(void);
extern void func_8001728C(void);
extern int func_8001C628(File56LoadState *state);
extern int func_8001C208(ModeAssetLoadState *state, short selection);
extern void func_8001C67C(unsigned int *state, int mode);
extern int func_8001EFE4(void *data, int clut_x, int clut_y, int image_x, int image_y);
extern PACKET *func_8005E560(GsOT *buffers, PACKET *packet, short selection);
extern void func_8005B7D4(GsOT *buffers);
extern CardGameSettings D_80082C48;
extern CardAudioSettings D_80082C68;
extern unsigned short D_800570CA;
extern volatile unsigned short card_extra_setting_4;
extern short D_800570DE;
extern short D_800570FC;
extern volatile int card_extra_selected_record;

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
extern int func_80018678(void);
extern int func_80018808(void);
extern int func_80017DE8(void);
extern int func_80019428(void);
extern int func_80018230(void);

extern SpriteTexture D_8006FFF0;
extern ModePageArrows D_80070008;
extern unsigned char *D_80047DC4[10];

#include "free.h"

extern FreeRecordColors D_8007001C;
extern BackgroundTextures D_80070024;
extern unsigned char D_80070038[3];
extern unsigned char D_80070039;
extern CardGameRecord card_game_records[10];
extern unsigned int D_80057670[];

extern FreeRecordColors D_8007003C;
extern BackgroundTextures D_80070044;
extern unsigned int D_80057694[];

extern CVECTOR D_80070058;
extern SpriteTexture D_8007005C;
extern unsigned int D_800576B8[];

extern ModeMenuColors D_8007016C;
extern BackgroundTextures D_80070174;
extern CardGameResult card_game_results[3];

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
ModeSelectionSequence D_8006FBC4 = { { 3, 1, 2, 4, 5, 0, 3 } };

// DATA: MODE_SEL.BIN:0x8006FBD4 size=0x24
ModeButtonSequence D_8006FBD4 = {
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
ModeSelectionSequence D_8006FBF8 = { { 3, 0, 4, 5, 2, 1, 3 } };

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
ModeTitleTable D_8006FC48 = { { D_8006FC08, D_8006FC14, D_8006FC1C, D_8006FC28, D_8006FC34, D_8006FC40 } };

// DATA: MODE_SEL.BIN:0x8006FC60 size=0xE
ModeSelectionSequence D_8006FC60 = { { 0, 32, 48, 32, 20, 12, 8 } };

// DATA: MODE_SEL.BIN:0x8006FC70 size=0x31
char mode_alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789:;<=>[\\]^_?\377";

// DATA: MODE_SEL.BIN:0x8006FCC0 size=0x3
char D_8006FCC0[3] = "ON";

// DATA: MODE_SEL.BIN:0x8006FCC4 size=0x4
char D_8006FCC4[4] = "OFF";

// DATA: MODE_SEL.BIN:0x8006FCC8 size=0x5
char D_8006FCC8[5] = "Exit";

// DATA: MODE_SEL.BIN:0x8006FCD0 size=0x4
char D_8006FCD0[4] = "%3d";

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
char D_8006FFB8[31] = "Press X Button or Start Button";

// DATA: MODE_SEL.BIN:0x8006FFD8 size=0xC
EndingFileChoices D_8006FFD8 = { { 14, 16, 17 } };

// DATA: MODE_SEL.BIN:0x8006FFE4 size=0xC
EndingFileChoices D_8006FFE4 = { { 1978, 1422, 4197 } };

// DATA: MODE_SEL.BIN:0x8006FFF0 size=0xA
SpriteTexture D_8006FFF0 = { 160, 144, 80, 24, 29683, 8 };

// DATA: MODE_SEL.BIN:0x8006FFFC size=0x8
RECT D_8006FFFC = { 512, 48, 8, 12 };

// DATA: MODE_SEL.BIN:0x80070004 size=0x4
CVECTOR D_80070004 = { 128, 128, 128, 32 };

// DATA: MODE_SEL.BIN:0x80070008 size=0x14
ModePageArrows D_80070008 = { { { 240, 160, 16, 16, 29747, 8 }, { 240, 144, 16, 16, 29747, 8 } } };

// DATA: MODE_SEL.BIN:0x8007001C size=0x8
FreeRecordColors D_8007001C = { { { 0, 64, 128, 0 }, { 64, 64, 64, 0 } } };

// DATA: MODE_SEL.BIN:0x80070024 size=0x14
BackgroundTextures D_80070024 = { { { 128, 112, 64, 16, 29684, 8 }, { 80, 128, 96, 16, 29685, 8 } } };

// DATA: MODE_SEL.BIN:0x80070038 size=0x3
unsigned char D_80070038[3] = "S1";

// DATA: MODE_SEL.BIN:0x8007003C size=0x8
FreeRecordColors D_8007003C = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: MODE_SEL.BIN:0x80070044 size=0x14
BackgroundTextures D_80070044 = { { { 192, 112, 64, 16, 29684, 8 }, { 128, 80, 96, 16, 29685, 8 } } };

// DATA: MODE_SEL.BIN:0x80070058 size=0x4
CVECTOR D_80070058 = { 96, 48, 0, 0 };

// DATA: MODE_SEL.BIN:0x8007005C size=0xA
SpriteTexture D_8007005C = { 0, 144, 64, 16, 29684, 8 };

// DATA: MODE_SEL.BIN:0x80070068 size=0x1E
ModeEntryLabels D_80070068 = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x80070088 size=0x1C
ModeEntryIcons D_80070088 = {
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
ModeEntryPages D_800700A4 = { { 8, 8, 8, 8, 8, 8, 8 } };

// DATA: MODE_SEL.BIN:0x800700B4 size=0x78
ModeEntryExtras D_800700B4 = {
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
SpriteTexture D_8007012C = { 136, 144, 24, 16, 29750, 8 };

// DATA: MODE_SEL.BIN:0x80070138 size=0x8
ModePairIcons D_80070138 = { { { 224, 96, 29629 }, { 240, 96, 29630 } } };

// DATA: MODE_SEL.BIN:0x80070140 size=0xA
SpriteTexture D_80070140 = { 160, 144, 80, 24, 29683, 8 };

// DATA: MODE_SEL.BIN:0x8007014C size=0x8
RECT D_8007014C = { 512, 48, 8, 12 };

// DATA: MODE_SEL.BIN:0x80070154 size=0x4
CVECTOR D_80070154 = { 128, 128, 128, 32 };

// DATA: MODE_SEL.BIN:0x80070158 size=0x14
ModePageArrows D_80070158 = { { { 240, 160, 16, 16, 29747, 8 }, { 240, 144, 16, 16, 29747, 8 } } };

// DATA: MODE_SEL.BIN:0x8007016C size=0x8
ModeMenuColors D_8007016C = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: MODE_SEL.BIN:0x80070174 size=0x14
BackgroundTextures D_80070174 = { { { 128, 96, 80, 16, 29684, 8 }, { 40, 160, 80, 16, 29425, 8 } } };

// DATA: MODE_SEL.BIN:0x80070188 size=0x1E
ModeEntryLabels D_80070188 = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x800701A8 size=0x1C
ModeEntryIcons D_800701A8 = {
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
ModeEntryPages D_800701C4 = { { 8, 8, 8, 8, 8, 8, 8 } };

// DATA: MODE_SEL.BIN:0x800701D4 size=0x78
ModeEntryExtras D_800701D4 = {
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
SpriteTexture D_8007024C = { 136, 144, 24, 16, 29750, 8 };

// DATA: MODE_SEL.BIN:0x80070258 size=0xA
SpriteTexture D_80070258 = { 160, 144, 80, 24, 29683, 8 };

// DATA: MODE_SEL.BIN:0x80070264 size=0x8
ModeMenuColors D_80070264 = { { { 64, 128, 0, 0 }, { 64, 64, 64, 0 } } };

// DATA: MODE_SEL.BIN:0x8007026C size=0x14
ModeProgressTextures D_8007026C = { { { 0, 128, 80, 16, 29684, 8 }, { 128, 80, 88, 16, 29685, 8 } } };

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
ModeEntryPages D_800702BC = { { 8, 8, 8, 8, 8, 8, 8 } };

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
RECT D_80070344 = { 512, 48, 8, 12 };

// DATA: MODE_SEL.BIN:0x8007034C size=0x4
CVECTOR D_8007034C = { 128, 128, 128, 32 };

// DATA: MODE_SEL.BIN:0x80070350 size=0xA
SpriteTexture D_80070350 = { 136, 144, 24, 16, 29750, 8 };

// DATA: MODE_SEL.BIN:0x8007035C size=0xA
SpriteTexture D_8007035C = { 112, 48, 8, 12, 29502, 8 };

// DATA: MODE_SEL.BIN:0x80070368 size=0xA
SpriteTexture D_80070368 = { 160, 144, 80, 24, 29683, 8 };

// DATA: MODE_SEL.BIN:0x80070374 size=0x8
ModeMenuColors D_80070374 = { { { 128, 48, 128, 0 }, { 64, 64, 64, 0 } } };

// DATA: MODE_SEL.BIN:0x8007037C size=0xA
SpriteTexture D_8007037C = { 112, 192, 112, 16, 29948, 27 };

// DATA: MODE_SEL.BIN:0x80070388 size=0x1E
ModeEntryLabels D_80070388 = {
    {
        { 64, 144, 24, 16, 29686, 40 },
        { 88, 144, 24, 16, 29686, 40 },
        { 112, 144, 24, 16, 29686, 40 }
    }
};

// DATA: MODE_SEL.BIN:0x800703A8 size=0x6E
ModeStripTextures D_800703A8 = {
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
RECT D_80070418 = { 704, 464, 8, 8 };

// DATA: MODE_SEL.BIN:0x80070420 size=0x8
RECT D_80070420 = { 704, 472, 8, 8 };

// DATA: MODE_SEL.BIN:0x80070428 size=0x4
CVECTOR D_80070428 = { 128, 128, 128, 32 };

// DATA: MODE_SEL.BIN:0x8007042C size=0x2
unsigned char D_8007042C[2] = "C";

// DATA: MODE_SEL.BIN:0x80070430 size=0x2
unsigned char D_80070430[2] = "U";

// DATA: MODE_SEL.BIN:0x80070434 size=0x1A
char mdec_message_70434[] = "MDEC_rest:bad option(%d)\n";

// DATA: MODE_SEL.BIN:0x80070450 size=0xD
char mdec_message_70450[] = "MDEC_in_sync";

// DATA: MODE_SEL.BIN:0x80070460 size=0xE
char mdec_message_70460[] = "MDEC_out_sync";

// DATA: MODE_SEL.BIN:0x80070470 size=0x26
char mdec_message_70470[] = "\t DMA=(%d,%d), ADDR=(0x%08x->0x%08x)\n";

// DATA: MODE_SEL.BIN:0x80070498 size=0x35
char mdec_message_70498[] = "\t FIFO=(%d,%d),BUSY=%d,DREQ=(%d,%d),RGB24=%d,STP=%d\n";

// DATA: MODE_SEL.BIN:0x800704D0 size=0xD
char mdec_message_704D0[] = "%s timeout:\n";

// DATA: MODE_SEL.BIN:0x800704E0 size=0x2
short D_800704E0 = -1;

// DATA: MODE_SEL.BIN:0x800704E4 size=0x4
unsigned char *name_characters = (unsigned char *)mode_alphabet;

// DATA: MODE_SEL.BIN:0x800704E8 size=0x4
// REUSE: ENDING.BIN:0x8006312C

// DATA: MODE_SEL.BIN:0x800704EC size=0x40
// REUSE: ENDING.BIN:0x80063130

// DATA: MODE_SEL.BIN:0x8007052C size=0x40
// REUSE: ENDING.BIN:0x80063170

// DATA: MODE_SEL.BIN:0x8007056C size=0x4
// REUSE: ENDING.BIN:0x800631B0

// DATA: MODE_SEL.BIN:0x80070570 size=0x80
// REUSE: ENDING.BIN:0x800631B4

// DATA: MODE_SEL.BIN:0x800705F0 size=0x3C
// REUSE: ENDING.BIN:0x80063234

// DATA: MODE_SEL.BIN:0x80071440 size=0x2
short D_80071440 = 0;

// DATA: MODE_SEL.BIN:0x80071444 size=0x2
short D_80071444 = 0;

// DATA: MODE_SEL.BIN:0x80071448 size=0x2
short D_80071448 = 0;

// DATA: MODE_SEL.BIN:0x8007144C size=0x10
short D_8007144C[8] = { 0 };

// DATA: MODE_SEL.BIN:0x8007145C size=0x2
short D_8007145C = 0;

// DATA: MODE_SEL.BIN:0x80071460 size=0x2
short D_80071460 = 0;

// DATA: MODE_SEL.BIN:0x80071464 size=0x2
short D_80071464 = 0;

// DATA: MODE_SEL.BIN:0x80071468 size=0x2
short D_80071468 = 0;

// DATA: MODE_SEL.BIN:0x8007146C size=0x2
short D_8007146C = 0;

// DATA: MODE_SEL.BIN:0x80071470 size=0x2
short D_80071470 = 0;

// DATA: MODE_SEL.BIN:0x80071474 size=0x10
short D_80071474[8] = { 0 };

// DATA: MODE_SEL.BIN:0x80071484 size=0x2
short D_80071484 = 0;

// DATA: MODE_SEL.BIN:0x80071488 size=0x8
GsOT_TAG *D_80071488[2] = { 0 };

// DATA: MODE_SEL.BIN:0x80071490 size=0x8
PACKET *D_80071490[2] = { 0 };

// DATA: MODE_SEL.BIN:0x80071498 size=0x2
short D_80071498 = 0;

// DATA: MODE_SEL.BIN:0x8007149C size=0x2
short D_8007149C = 0;

// DATA: MODE_SEL.BIN:0x800714A0 size=0x2
short D_800714A0 = 0;

// DATA: MODE_SEL.BIN:0x800714A4 size=0x4
int D_800714A4 = 0;

// DATA: MODE_SEL.BIN:0x800714A8 size=0x4
int D_800714A8 = 0;

// DATA: MODE_SEL.BIN:0x800714AC size=0x4
int D_800714AC = 0;

// DATA: MODE_SEL.BIN:0x800714B0 size=0x4
int D_800714B0 = 0;

// DATA: MODE_SEL.BIN:0x800714B4 size=0x2
short D_800714B4 = 0;

// DATA: MODE_SEL.BIN:0x800714B8 size=0x1
unsigned char D_800714B8 = 0;

// DATA: MODE_SEL.BIN:0x800714BC size=0x1
unsigned char D_800714BC = 0;

// DATA: MODE_SEL.BIN:0x800714C0 size=0x2
short D_800714C0 = 0;

// DATA: MODE_SEL.BIN:0x800714C4 size=0x2
short D_800714C4 = 0;

// DATA: MODE_SEL.BIN:0x800714C8 size=0x2
short D_800714C8[1] = { 0 };

// DATA: MODE_SEL.BIN:0x800714CC size=0x2
short D_800714CC[1] = { 0 };

// DATA: MODE_SEL.BIN:0x800714D0 size=0x2
short D_800714D0 = 0;

// DATA: MODE_SEL.BIN:0x800714D4 size=0x2
short D_800714D4[1] = { 0 };

// DATA: MODE_SEL.BIN:0x800714D8 size=0x2
short D_800714D8[1] = { 0 };

// DATA: MODE_SEL.BIN:0x800714DC size=0x2
short D_800714DC = 0;

// DATA: MODE_SEL.BIN:0x800714E0 size=0x2
short D_800714E0 = 0;

// DATA: MODE_SEL.BIN:0x800714E4 size=0x2
short D_800714E4 = 0;

// DATA: MODE_SEL.BIN:0x800714E8 size=0x2
short D_800714E8[1] = { 0 };

// DATA: MODE_SEL.BIN:0x800714EC size=0x2
short D_800714EC[1] = { 0 };

// DATA: MODE_SEL.BIN:0x800714F0 size=0x2
short D_800714F0 = 0;

// DATA: MODE_SEL.BIN:0x800714F4 size=0x2
short D_800714F4 = 0;

// DATA: MODE_SEL.BIN:0x800714F8 size=0x2
short D_800714F8 = 0;

// DATA: MODE_SEL.BIN:0x800714FC size=0x2
short D_800714FC = 0;

// DATA: MODE_SEL.BIN:0x80071500 size=0x2
short D_80071500 = 0;

// DATA: MODE_SEL.BIN:0x80071504 size=0x2
short D_80071504 = 0;

// DATA: MODE_SEL.BIN:0x80071508 size=0x2
short D_80071508 = 0;

// DATA: MODE_SEL.BIN:0x8007150C size=0x4
POLY_FT4 *D_8007150C = 0;

// DATA: MODE_SEL.BIN:0x80071510 size=0x6C0
ModeResourceRow mode_resources[6] = { 0 };

// DATA: MODE_SEL.BIN:0x80071BD0 size=0xC
short mode_resource_counts[6] = { 0 };

// DATA: MODE_SEL.BIN:0x80071BE0 size=0x2
short D_80071BE0 = 0;

// DATA: MODE_SEL.BIN:0x80071BE4 size=0x2
short D_80071BE4 = 0;

// DATA: MODE_SEL.BIN:0x80071BE8 size=0x2
short D_80071BE8 = 0;

// DATA: MODE_SEL.BIN:0x80071BEC size=0x2
short D_80071BEC = 0;

// DATA: MODE_SEL.BIN:0x80071BF0 size=0x2
short D_80071BF0 = 0;

// DATA: MODE_SEL.BIN:0x80071BF4 size=0x4
POLY_FT4 *D_80071BF4 = 0;

// DATA: MODE_SEL.BIN:0x80071BF8 size=0x4
int D_80071BF8 = 0;

// DATA: MODE_SEL.BIN:0x80071BFC size=0x4
int D_80071BFC = 0;

// DATA: MODE_SEL.BIN:0x80071C00 size=0x38
EndingMovieState D_80071C00 = { 0 };

// DATA: MODE_SEL.BIN:0x80071C38 size=0x11000
DECDCTTAB D_80071C38 = { 0 };

// DATA: MODE_SEL.BIN:0x80082C38 size=0x4
int D_80082C38 = 0;

// DATA: MODE_SEL.BIN:0x80082C3C size=0x4
int D_80082C3C = 0;

// DATA: MODE_SEL.BIN:0x80082C40 size=0x1
unsigned char D_80082C40 = 0;

// DATA: MODE_SEL.BIN:0x80082C44 size=0x1
unsigned char D_80082C44 = 0;

// DATA: MODE_SEL.BIN:0x80082C48 size=0x1A
CardGameSettings D_80082C48 = { 0 };

// DATA: MODE_SEL.BIN:0x80082C68 size=0xA
CardAudioSettings D_80082C68 = { 0 };

// DATA: MODE_SEL.BIN:0x80082C74 size=0x2
unsigned short D_80082C74 = 0;

// DATA: MODE_SEL.BIN:0x80082C78 size=0x2
unsigned short D_80082C78 = 0;

// DATA: MODE_SEL.BIN:0x80082C7C size=0x2
unsigned short D_80082C7C = 0;

// FUNCTION: MODE_SEL.BIN:0x8005B3C8
int func_8005B3C8(short selection)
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
    if (D_80082C7A & 0x840) {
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
                if (D_80057106 && (D_80082C72 & 4)) {
                    card_extra_setting_5 = 1;
                    card_extra_mode = 10;
                } else if (D_80057104 && (D_80082C72 & 8)) {
                    D_800570EE = 1;
                } else {
                    goto confirm_extra;
                }
                sound = rand();
                func_80015E18(0x20000, sound % 2 + 15);
                handled = 1;
            } else if (result & 0x30) {
                if ((short)(result & 0xF) == 3) {
                    if (D_800570F0) {
                        handled = 1;
                        func_80015E18(0x20000, 1);
                    }
                    if (D_80057104 && (D_80082C72 & 8)) {
                        D_800570EE = 1;
                        if (!handled) {
                            handled = 1;
                            func_80015E18(0x20000, rand() % 2 + 15);
                        }
                    }
                } else {
                    goto confirm_done;
                }
            }
        }
confirm_extra:
        item = result & 0xF;
        if (item == 3 && (result & 0x20) && D_800714A0) {
            func_80015B70(6, 127);
            result &= 0x7FFF;
            handled = 1;
        }
confirm_done:
        if (!handled) {
            func_80015B70(4, 127);
        }
    } else {
        buttons = D_80082C7A;
        if (buttons & 0x30) {
            if (!(selection & 0xF0)) {
                result = selection | 0x4000;
            } else {
                result = selection & 0xF;
            }
            func_80015B70(5, 127);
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
                func_80015B70(0, 127);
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
                func_80015B70(0, 127);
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
                func_80015B70(0, 127);
            } else if (buttons & 0x2000) {
                if (current == 4) {
                    result = 5;
                } else if (current == 5) {
                    result = 4;
                } else {
                    goto done;
                }
                func_80015B70(0, 127);
            }
        } else {
            if (buttons & 0x8000) {
                if (selection & 0x10) {
                    result = (selection & 0xF) | 0x20;
                } else {
                    result = (selection & 0xF) | 0x10;
                }
                func_80015B70(3, 127);
            }
            if ((D_80082C7A & 0x2000) && (result & 0xF0)) {
                if (result & 0x10) {
                    result = (result & 0xF) | 0x20;
                } else {
                    result = (result & 0xF) | 0x10;
                }
                func_80015B70(3, 127);
            }
        }
    }
done:
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005BF1C
void func_8005BF1C(short selection, short option)
{
    switch (selection) {
    case 0:
        if (option == 1) {
            D_800570E0 = 0;
            D_800570DC = 0;
        } else {
            D_800570E0 = 0;
        }
        break;
    case 1:
        if (option == 1) {
            D_800570E0 = 5;
            D_800570DC = 10;
        } else {
            D_800570E0 = 6;
            D_800570DC = 13;
        }
        break;
    case 2:
        D_800570E0 = 7;
        D_800570DC = 14;
        break;
    case 3:
        if (option == 1) {
            D_800570E0 = 2;
        } else if (option == 2) {
            D_800570E0 = 3;
            D_800570CC = 0;
            D_800570CE = 0;
            D_800570D6 = 1;
            D_800570D8.low = 1;
        } else {
            D_800570E0 = 4;
        }
        D_800570DC = 0;
        break;
    case 4:
        D_800570DC = 15;
        D_800570E0 = 8;
        break;
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C078
unsigned char *func_8005C078(GsOT *buffers, unsigned char *packet)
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
    short i;
    GsOT *ot;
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
    i = 0;
    ot = (GsOT *)(active * sizeof(GsOT) + (unsigned int)buffers);
    for (; i < 2; i++) {
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->r0 = 0x7F;
        sprite->g0 = 0x7F;
        sprite->b0 = 0x7F;
        sprite->clut = GetClut(clut_x[i], clut_y[i]);
        sprite->u0 = texture_u[i];
        sprite->v0 = texture_v[i];
        sprite->x0 = screen_x[i];
        sprite->y0 = screen_y[i];
        sprite->w = width[i];
        sprite->h = height[i];
        ((PrimitiveTag *)sprite)->address = ot->org[15].p;
        ot->org[15].p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
            (0xE1001000 | (GetTPage(1, 0, page_x[i], page_y[i]) & 0x27FF)) :
            (0xE1000400 | (GetTPage(1, 0, page_x[i], page_y[i]) & 0x09FF));
        ((PrimitiveTag *)page)->address = ot->org[15].p;
        ot->org[15].p = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005C308
unsigned char *func_8005C308(GsOT *buffers, unsigned char *packet)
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
    short i;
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
    for (i = 0; i < 2; i++) {
        quad = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)quad)->length = 9;
        quad->code = 0x2C;
        quad->r0 = 0x7F;
        quad->g0 = 0x7F;
        quad->b0 = 0x7F;
        quad->tpage = GetTPage(1, 0, page_x[i], page_y[i]);
        quad->clut = GetClut(clut_x[i], clut_y[i]);
        quad->u0 = texture_u[i];
        quad->v0 = texture_v[i];
        quad->u1 = texture_u[i] + width[i] - 1;
        quad->v1 = texture_v[i];
        quad->u2 = texture_u[i];
        quad->v2 = texture_v[i] + height[i] - 1;
        quad->u3 = texture_u[i] + width[i] - 1;
        quad->v3 = texture_v[i] + height[i] - 1;
        quad->x0 = screen_x[i];
        quad->y0 = screen_y[i];
        quad->x1 = screen_x[i] + width[i];
        quad->y1 = screen_y[i];
        quad->x2 = screen_x[i];
        quad->y2 = screen_y[i] + height[i];
        quad->x3 = screen_x[i] + width[i];
        quad->y3 = screen_y[i] + height[i];
        ((PrimitiveTag *)quad)->address = buffers[active].org[15].p;
        buffers[active].org[15].p = (unsigned long)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005C5C0
void func_8005C5C0(GsOT *buffers)
{
    GsF_LIGHT lights[3];
    GsRVIEW2 view;
    short i;
    short active;

    func_80012770(320, 240);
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
    for (i = 0; i < 2; i++) {
        D_80071488[i] = func_8001F1A0(64);
        buffers[i].length = 4;
        buffers[i].point = 0;
        buffers[i].offset = 0;
        buffers[i].org = D_80071488[i];
        buffers[i].tag = D_80071488[i] + 15;
    }
    i = 0;
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &buffers[active]);
    D_80071490[0] = func_8001F1A0(24000);
    D_80071490[1] = func_8001F1A0(24000);
    GsSetWorkBase(D_80071490[active]);
    D_800714B4 = 2;
    D_80071498 = 0;
    GsSetLightMode(0);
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
    D_800714A4 = 0;
    D_800714AC = 0;
    D_800714B0 = 0;
    D_80082C7E = 0;
    D_80082C7A = 0;
    D_80082C72 = 0;
    D_80082C7C = 0;
    D_80082C74 = 0;
    D_80082C76 = 0;
    D_80082C78 = 0;
}

// FUNCTION: MODE_SEL.BIN:0x8005C7D4
void func_8005C7D4(GsOT *buffers)
{
    int active;
    GsOT *ot;

    active = GsGetActiveBuff();
    func_8005C93C();
    if (D_80071498 != 0) {
        FntFlush(-1);
    }
    DrawSync(0);
    VSync(D_800714B4);
    GsSwapDispBuff();
    ot = &buffers[(short)active];
    GsSortClear(0, 0, 0, ot);
    GsDrawOt(ot);
    active = GsGetActiveBuff();
    GsClearOt(0, 0, &buffers[(short)active]);
    GsSetWorkBase(D_80071490[(short)active]);
    if (D_800714BC != 0xFF) {
        if (D_8005AB5C == -1) {
            D_800714B8 = 0xFF;
            func_8006EE30(0, (short *)&ending_selection_view,
                         (short *)&ending_selection_view + 5, 0xFF);
            func_8001BF08();
        } else {
            func_8006EE30(0, (short *)&ending_selection_view,
                         (short *)&ending_selection_view + 5, D_800714B8);
            D_800714BC = func_8006EF94();
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005C93C
void func_8005C93C(void)
{
    unsigned int buttons;
    unsigned int second;

    buttons = func_8001B320(0, 0);
    if (buttons == 0xFFFF0000) {
        buttons = 0;
    }
    second = func_8001B320(1, 0);
    if (second == 0xFFFF0000) {
        D_800714A0 = -1;
    } else {
        D_800714A0 = 0;
    }
    buttons += second << 16;
    D_800714A4 = (buttons ^ D_800714AC) & buttons;
    D_800714A8 = D_800714A4;
    if (D_8007149C > 8) {
        D_800714A8 = buttons;
    } else {
        D_8007149C++;
    }
    if (D_800714AC != buttons) {
        D_8007149C = 0;
    }
    D_80082C74 = buttons >> 16;
    D_800714AC = buttons;
    D_80082C72 = buttons;
    D_80082C7A = D_800714A4;
    D_80082C7C = (unsigned int)D_800714A4 >> 16;
    D_80082C76 = D_800714A8;
    D_80082C78 = (unsigned int)D_800714A8 >> 16;
}

// FUNCTION: MODE_SEL.BIN:0x8005CA78
int func_8005CA78(short selection)
{
    ModeSelectionSequence sequence = D_8006FBC4;
    unsigned short result = 0;
    short i;
    int index;

    if (selection == 3 && D_80071448 < 6) {
        D_80071448 = 0;
        D_8007144C[D_80071448] = selection;
        D_80071448++;
        D_80071440 = 0;
        D_80071444 = selection;
    } else {
        selection &= 0xF;
        if (D_80071444 != selection) {
            index = D_80071448;
            D_8007144C[index] = selection;
            D_80071448++;
            if (D_80071448 > 7) {
                D_80071448 = 0;
            }
        }
        D_80071444 = selection;
    }
    D_80071440++;
    if (D_80071448 == 7) {
        for (i = 0; i < 7; i++) {
            if (D_8007144C[i] != sequence.entries[i]) {
                break;
            }
        }
        result = 0;
        if (i == 7) {
            result = D_80071440;
        }
    }
    if (D_80071440 > 120) {
        result = 0;
        D_80071448 = 0;
        D_8007144C[D_80071448] = selection;
        D_80071448++;
        D_80071440 = 0;
        D_80071444 = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005CC60
void func_8005CC60(short reset)
{
    ModeButtonSequence sequence = D_8006FBD4;
    unsigned short buttons;
    short *enabled;

    if (reset != 0) {
        D_8007145C = 0;
        D_80071460 = 0;
        D_80071464 = 0;
    }
    enabled = &D_800570EA;
    if (*enabled == 0) {
        buttons = D_80082C7A;
        if (buttons != 0) {
            if (buttons & sequence.entries[D_8007145C][D_80071460]) {
                D_80071460++;
                D_80071464 = 0;
                if (D_80071460 == 3 || sequence.entries[D_8007145C][D_80071460] == 0) {
                    D_8007145C++;
                    D_80071460 = 0;
                    func_80015E18(0x20000, 1);
                    if (D_8007145C == 6) {
                        func_80015E18(0x20000, 1);
                        *enabled = 1;
                    }
                }
            } else {
                D_80071460 = 0;
            }
        }
        D_80071464++;
        if (D_80071464 > 15) {
            D_80071460 = 0;
            D_80071464 = 0;
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x8005CE90
int func_8005CE90(short selection)
{
    ModeSelectionSequence sequence = D_8006FBF8;
    unsigned short result = 0;
    short i;
    int index;

    if (selection == 3 && D_80071470 < 6) {
        D_80071470 = 0;
        D_80071474[D_80071470] = selection;
        D_80071470++;
        D_80071468 = 0;
        D_8007146C = selection;
    } else {
        selection &= 0xF;
        if (D_8007146C != selection) {
            index = D_80071470;
            D_80071474[index] = selection;
            D_80071470++;
            if (D_80071470 > 7) {
                D_80071470 = 0;
            }
        }
        D_8007146C = selection;
    }
    D_80071468++;
    if (D_80071470 == 7) {
        for (i = 0; i < 7; i++) {
            if (D_80071474[i] != sequence.entries[i]) {
                break;
            }
        }
        result = 0;
        if (i == 7) {
            result = D_80071468;
        }
    }
    if (D_80071468 > 120) {
        result = 0;
        D_80071470 = 0;
        D_80071474[D_80071470] = selection;
        D_80071470++;
        D_80071468 = 0;
        D_8007146C = selection;
    }
    return (short)result;
}

// FUNCTION: MODE_SEL.BIN:0x8005D078
void func_8005D078(unsigned int selection)
{
    if ((selection & 0xF) == 3 && (selection & 0x30) != 0) {
        if (D_80082C7A & 0x80) {
            D_80071484++;
        }
        if (D_80071484 == 4) {
            D_800570F0 = 1;
            return;
        }
    } else {
        D_80071484 = 0;
    }
    D_800570F0 = 0;
}

// FUNCTION: MODE_SEL.BIN:0x8005D0FC
void func_8005D0FC(int resource)
{
    D_80071510[0] = (int *)(resource + *(int *)(resource + 0x4) * 4);
    D_80071510[1] = (int *)(resource + *(int *)(resource + 0x8) * 4);
    D_80071510[2] = (int *)(resource + *(int *)(resource + 0xC) * 4);
    D_80071510[3] = (int *)(resource + *(int *)(resource + 0x10) * 4);
    D_80071510[4] = (int *)(resource + *(int *)(resource + 0x14) * 4);
    D_80071510[5] = (int *)(resource + *(int *)(resource + 0x18) * 4);
    D_80071510[6] = (int *)(resource + *(int *)(resource + 0x1C) * 4);
    D_80071510[7] = (int *)(resource + *(int *)(resource + 0x20) * 4);
    D_80071510[8] = (int *)(resource + *(int *)(resource + 0x24) * 4);
    D_80071510[9] = (int *)(resource + *(int *)(resource + 0x28) * 4);
    D_80071510[10] = (int *)(resource + *(int *)(resource + 0x2C) * 4);
    D_80071510[11] = (int *)(resource + *(int *)(resource + 0x30) * 4);
    D_80071510[12] = (int *)(resource + *(int *)(resource + 0x34) * 4);
    D_80071510[13] = (int *)(resource + *(int *)(resource + 0x38) * 4);
    D_80071510[14] = (int *)(resource + *(int *)(resource + 0x3C) * 4);
    D_80071510[15] = (int *)(resource + *(int *)(resource + 0x40) * 4);
    D_80071510[16] = (int *)(resource + *(int *)(resource + 0x44) * 4);
    D_80071510[17] = (int *)(resource + *(int *)(resource + 0x48) * 4);
    D_80071510[18] = (int *)(resource + *(int *)(resource + 0x4C) * 4);
    D_80071510[19] = (int *)(resource + *(int *)(resource + 0x50) * 4);
    D_80071510[20] = (int *)(resource + *(int *)(resource + 0x54) * 4);
    D_80071510[21] = (int *)(resource + *(int *)(resource + 0x58) * 4);
    D_80071510[22] = (int *)(resource + *(int *)(resource + 0x5C) * 4);
    D_80071510[23] = (int *)(resource + *(int *)(resource + 0x60) * 4);
    D_80071510[24] = (int *)(resource + *(int *)(resource + 0x64) * 4);
    D_80071510[25] = (int *)(resource + *(int *)(resource + 0x68) * 4);
    D_80071510[26] = (int *)(resource + *(int *)(resource + 0x6C) * 4);
    D_80071BD0 = 0x1b;
    D_80071630[0] = (int *)(resource + *(int *)(resource + 0x70) * 4);
    D_80071630[1] = (int *)(resource + *(int *)(resource + 0x74) * 4);
    D_80071630[2] = (int *)(resource + *(int *)(resource + 0x78) * 4);
    D_80071630[3] = (int *)(resource + *(int *)(resource + 0x7C) * 4);
    D_80071630[4] = (int *)(resource + *(int *)(resource + 0x80) * 4);
    D_80071630[5] = (int *)(resource + *(int *)(resource + 0x84) * 4);
    D_80071630[6] = (int *)(resource + *(int *)(resource + 0x88) * 4);
    D_80071630[7] = (int *)(resource + *(int *)(resource + 0x8C) * 4);
    D_80071630[8] = (int *)(resource + *(int *)(resource + 0x90) * 4);
    D_80071630[9] = (int *)(resource + *(int *)(resource + 0x94) * 4);
    D_80071630[10] = (int *)(resource + *(int *)(resource + 0x98) * 4);
    D_80071630[11] = (int *)(resource + *(int *)(resource + 0x9C) * 4);
    D_80071630[12] = (int *)(resource + *(int *)(resource + 0xA0) * 4);
    D_80071630[13] = (int *)(resource + *(int *)(resource + 0xA4) * 4);
    D_80071630[14] = (int *)(resource + *(int *)(resource + 0xA8) * 4);
    D_80071630[15] = (int *)(resource + *(int *)(resource + 0xAC) * 4);
    D_80071630[16] = (int *)(resource + *(int *)(resource + 0xB0) * 4);
    D_80071630[17] = (int *)(resource + *(int *)(resource + 0xB4) * 4);
    D_80071630[18] = (int *)(resource + *(int *)(resource + 0xB8) * 4);
    D_80071630[19] = (int *)(resource + *(int *)(resource + 0xBC) * 4);
    D_80071630[20] = (int *)(resource + *(int *)(resource + 0xC0) * 4);
    D_80071630[21] = (int *)(resource + *(int *)(resource + 0xC4) * 4);
    D_80071630[22] = (int *)(resource + *(int *)(resource + 0xC8) * 4);
    D_80071630[23] = (int *)(resource + *(int *)(resource + 0xCC) * 4);
    D_80071630[24] = (int *)(resource + *(int *)(resource + 0xD0) * 4);
    D_80071630[25] = (int *)(resource + *(int *)(resource + 0xD4) * 4);
    D_80071630[26] = (int *)(resource + *(int *)(resource + 0xD8) * 4);
    D_80071BD2 = 0x1b;
    D_80071750[0] = (int *)(resource + *(int *)(resource + 0x168) * 4);
    D_80071750[1] = (int *)(resource + *(int *)(resource + 0x16C) * 4);
    D_80071750[2] = (int *)(resource + *(int *)(resource + 0x170) * 4);
    D_80071750[3] = (int *)(resource + *(int *)(resource + 0x174) * 4);
    D_80071750[4] = (int *)(resource + *(int *)(resource + 0x178) * 4);
    D_80071750[5] = (int *)(resource + *(int *)(resource + 0x17C) * 4);
    D_80071750[6] = (int *)(resource + *(int *)(resource + 0x180) * 4);
    D_80071750[7] = (int *)(resource + *(int *)(resource + 0x184) * 4);
    D_80071750[8] = (int *)(resource + *(int *)(resource + 0x188) * 4);
    D_80071750[9] = (int *)(resource + *(int *)(resource + 0x18C) * 4);
    D_80071750[10] = (int *)(resource + *(int *)(resource + 0x190) * 4);
    D_80071750[11] = (int *)(resource + *(int *)(resource + 0x194) * 4);
    D_80071750[12] = (int *)(resource + *(int *)(resource + 0x198) * 4);
    D_80071750[13] = (int *)(resource + *(int *)(resource + 0x19C) * 4);
    D_80071750[14] = (int *)(resource + *(int *)(resource + 0x1A0) * 4);
    D_80071750[15] = (int *)(resource + *(int *)(resource + 0x1A4) * 4);
    D_80071750[16] = (int *)(resource + *(int *)(resource + 0x1A8) * 4);
    D_80071750[17] = (int *)(resource + *(int *)(resource + 0x1AC) * 4);
    D_80071750[18] = (int *)(resource + *(int *)(resource + 0x1B0) * 4);
    D_80071750[19] = (int *)(resource + *(int *)(resource + 0x1B4) * 4);
    D_80071750[20] = (int *)(resource + *(int *)(resource + 0x1B8) * 4);
    D_80071750[21] = (int *)(resource + *(int *)(resource + 0x1BC) * 4);
    D_80071750[22] = (int *)(resource + *(int *)(resource + 0x1C0) * 4);
    D_80071750[23] = (int *)(resource + *(int *)(resource + 0x1C4) * 4);
    D_80071750[24] = (int *)(resource + *(int *)(resource + 0x1C8) * 4);
    D_80071750[25] = (int *)(resource + *(int *)(resource + 0x1CC) * 4);
    D_80071750[26] = (int *)(resource + *(int *)(resource + 0x1D0) * 4);
    D_80071750[27] = (int *)(resource + *(int *)(resource + 0x1D4) * 4);
    D_80071750[28] = (int *)(resource + *(int *)(resource + 0x1D8) * 4);
    D_80071750[29] = (int *)(resource + *(int *)(resource + 0x1DC) * 4);
    D_80071750[30] = (int *)(resource + *(int *)(resource + 0x1E0) * 4);
    D_80071750[31] = (int *)(resource + *(int *)(resource + 0x1E4) * 4);
    D_80071750[32] = (int *)(resource + *(int *)(resource + 0x1E8) * 4);
    D_80071750[33] = (int *)(resource + *(int *)(resource + 0x1EC) * 4);
    D_80071750[34] = (int *)(resource + *(int *)(resource + 0x1F0) * 4);
    D_80071750[35] = (int *)(resource + *(int *)(resource + 0x1F4) * 4);
    D_80071750[36] = (int *)(resource + *(int *)(resource + 0x1F8) * 4);
    D_80071750[37] = (int *)(resource + *(int *)(resource + 0x1FC) * 4);
    D_80071750[38] = (int *)(resource + *(int *)(resource + 0x200) * 4);
    D_80071750[39] = (int *)(resource + *(int *)(resource + 0x204) * 4);
    D_80071750[40] = (int *)(resource + *(int *)(resource + 0x208) * 4);
    D_80071750[41] = (int *)(resource + *(int *)(resource + 0x20C) * 4);
    D_80071750[42] = (int *)(resource + *(int *)(resource + 0x210) * 4);
    D_80071750[43] = (int *)(resource + *(int *)(resource + 0x214) * 4);
    D_80071750[44] = (int *)(resource + *(int *)(resource + 0x218) * 4);
    D_80071750[45] = (int *)(resource + *(int *)(resource + 0x21C) * 4);
    D_80071750[46] = (int *)(resource + *(int *)(resource + 0x220) * 4);
    D_80071750[47] = (int *)(resource + *(int *)(resource + 0x224) * 4);
    D_80071750[48] = (int *)(resource + *(int *)(resource + 0x228) * 4);
    D_80071750[49] = (int *)(resource + *(int *)(resource + 0x22C) * 4);
    D_80071750[50] = (int *)(resource + *(int *)(resource + 0x230) * 4);
    D_80071750[51] = (int *)(resource + *(int *)(resource + 0x234) * 4);
    D_80071750[52] = (int *)(resource + *(int *)(resource + 0x238) * 4);
    D_80071750[53] = (int *)(resource + *(int *)(resource + 0x23C) * 4);
    D_80071750[54] = (int *)(resource + *(int *)(resource + 0x240) * 4);
    D_80071750[55] = (int *)(resource + *(int *)(resource + 0x244) * 4);
    D_80071750[56] = (int *)(resource + *(int *)(resource + 0x248) * 4);
    D_80071750[57] = (int *)(resource + *(int *)(resource + 0x24C) * 4);
    D_80071750[58] = (int *)(resource + *(int *)(resource + 0x250) * 4);
    D_80071750[59] = (int *)(resource + *(int *)(resource + 0x254) * 4);
    D_80071750[60] = (int *)(resource + *(int *)(resource + 0x258) * 4);
    D_80071750[61] = (int *)(resource + *(int *)(resource + 0x25C) * 4);
    D_80071750[62] = (int *)(resource + *(int *)(resource + 0x260) * 4);
    D_80071750[63] = (int *)(resource + *(int *)(resource + 0x264) * 4);
    D_80071750[64] = (int *)(resource + *(int *)(resource + 0x268) * 4);
    D_80071750[65] = (int *)(resource + *(int *)(resource + 0x26C) * 4);
    D_80071750[66] = (int *)(resource + *(int *)(resource + 0x270) * 4);
    D_80071750[67] = (int *)(resource + *(int *)(resource + 0x274) * 4);
    D_80071750[68] = (int *)(resource + *(int *)(resource + 0x278) * 4);
    D_80071750[69] = (int *)(resource + *(int *)(resource + 0x27C) * 4);
    D_80071750[70] = (int *)(resource + *(int *)(resource + 0x280) * 4);
    D_80071750[71] = (int *)(resource + *(int *)(resource + 0x284) * 4);
    D_80071BD4 = 0x48;
    D_80071870[0] = (int *)(resource + *(int *)(resource + 0xDC) * 4);
    D_80071870[1] = (int *)(resource + *(int *)(resource + 0xE0) * 4);
    D_80071870[2] = (int *)(resource + *(int *)(resource + 0xE4) * 4);
    D_80071870[3] = (int *)(resource + *(int *)(resource + 0xE8) * 4);
    D_80071870[4] = (int *)(resource + *(int *)(resource + 0xEC) * 4);
    D_80071870[5] = (int *)(resource + *(int *)(resource + 0xF0) * 4);
    D_80071870[6] = (int *)(resource + *(int *)(resource + 0xF4) * 4);
    D_80071870[7] = (int *)(resource + *(int *)(resource + 0xF8) * 4);
    D_80071870[8] = (int *)(resource + *(int *)(resource + 0xFC) * 4);
    D_80071870[9] = (int *)(resource + *(int *)(resource + 0x100) * 4);
    D_80071870[10] = (int *)(resource + *(int *)(resource + 0x104) * 4);
    D_80071870[11] = (int *)(resource + *(int *)(resource + 0x108) * 4);
    D_80071870[12] = (int *)(resource + *(int *)(resource + 0x10C) * 4);
    D_80071870[13] = (int *)(resource + *(int *)(resource + 0x110) * 4);
    D_80071870[14] = (int *)(resource + *(int *)(resource + 0x114) * 4);
    D_80071870[15] = (int *)(resource + *(int *)(resource + 0x118) * 4);
    D_80071870[16] = (int *)(resource + *(int *)(resource + 0x11C) * 4);
    D_80071870[17] = (int *)(resource + *(int *)(resource + 0x120) * 4);
    D_80071870[18] = (int *)(resource + *(int *)(resource + 0x124) * 4);
    D_80071870[19] = (int *)(resource + *(int *)(resource + 0x128) * 4);
    D_80071870[20] = (int *)(resource + *(int *)(resource + 0x12C) * 4);
    D_80071870[21] = (int *)(resource + *(int *)(resource + 0x130) * 4);
    D_80071870[22] = (int *)(resource + *(int *)(resource + 0x134) * 4);
    D_80071870[23] = (int *)(resource + *(int *)(resource + 0x138) * 4);
    D_80071870[24] = (int *)(resource + *(int *)(resource + 0x13C) * 4);
    D_80071870[25] = (int *)(resource + *(int *)(resource + 0x140) * 4);
    D_80071870[26] = (int *)(resource + *(int *)(resource + 0x144) * 4);
    D_80071870[27] = (int *)(resource + *(int *)(resource + 0x148) * 4);
    D_80071870[28] = (int *)(resource + *(int *)(resource + 0x14C) * 4);
    D_80071870[29] = (int *)(resource + *(int *)(resource + 0x150) * 4);
    D_80071870[30] = (int *)(resource + *(int *)(resource + 0x154) * 4);
    D_80071870[31] = (int *)(resource + *(int *)(resource + 0x158) * 4);
    D_80071870[32] = (int *)(resource + *(int *)(resource + 0x15C) * 4);
    D_80071870[33] = (int *)(resource + *(int *)(resource + 0x160) * 4);
    D_80071870[34] = (int *)(resource + *(int *)(resource + 0x164) * 4);
    D_80071BD6 = 0x23;
    D_80071990[0] = (int *)(resource + *(int *)(resource + 0x288) * 4);
    D_80071990[1] = (int *)(resource + *(int *)(resource + 0x28C) * 4);
    D_80071990[2] = (int *)(resource + *(int *)(resource + 0x290) * 4);
    D_80071990[3] = (int *)(resource + *(int *)(resource + 0x294) * 4);
    D_80071990[4] = (int *)(resource + *(int *)(resource + 0x298) * 4);
    D_80071990[5] = (int *)(resource + *(int *)(resource + 0x29C) * 4);
    D_80071990[6] = (int *)(resource + *(int *)(resource + 0x2A0) * 4);
    D_80071990[7] = (int *)(resource + *(int *)(resource + 0x2A4) * 4);
    D_80071990[8] = (int *)(resource + *(int *)(resource + 0x2A8) * 4);
    D_80071990[9] = (int *)(resource + *(int *)(resource + 0x2AC) * 4);
    D_80071990[10] = (int *)(resource + *(int *)(resource + 0x2B0) * 4);
    D_80071990[11] = (int *)(resource + *(int *)(resource + 0x2B4) * 4);
    D_80071990[12] = (int *)(resource + *(int *)(resource + 0x2B8) * 4);
    D_80071990[13] = (int *)(resource + *(int *)(resource + 0x2BC) * 4);
    D_80071990[14] = (int *)(resource + *(int *)(resource + 0x2C0) * 4);
    D_80071990[15] = (int *)(resource + *(int *)(resource + 0x2C4) * 4);
    D_80071990[16] = (int *)(resource + *(int *)(resource + 0x2C8) * 4);
    D_80071990[17] = (int *)(resource + *(int *)(resource + 0x2CC) * 4);
    D_80071990[18] = (int *)(resource + *(int *)(resource + 0x2D0) * 4);
    D_80071990[19] = (int *)(resource + *(int *)(resource + 0x2D4) * 4);
    D_80071990[20] = (int *)(resource + *(int *)(resource + 0x2D8) * 4);
    D_80071990[21] = (int *)(resource + *(int *)(resource + 0x2DC) * 4);
    D_80071990[22] = (int *)(resource + *(int *)(resource + 0x2E0) * 4);
    D_80071990[23] = (int *)(resource + *(int *)(resource + 0x2E4) * 4);
    D_80071990[24] = (int *)(resource + *(int *)(resource + 0x2E8) * 4);
    D_80071990[25] = (int *)(resource + *(int *)(resource + 0x2EC) * 4);
    D_80071990[26] = (int *)(resource + *(int *)(resource + 0x2F0) * 4);
    D_80071990[27] = (int *)(resource + *(int *)(resource + 0x2F4) * 4);
    D_80071990[28] = (int *)(resource + *(int *)(resource + 0x2F8) * 4);
    D_80071990[29] = (int *)(resource + *(int *)(resource + 0x2FC) * 4);
    D_80071990[30] = (int *)(resource + *(int *)(resource + 0x300) * 4);
    D_80071990[31] = (int *)(resource + *(int *)(resource + 0x304) * 4);
    D_80071990[32] = (int *)(resource + *(int *)(resource + 0x308) * 4);
    D_80071990[33] = (int *)(resource + *(int *)(resource + 0x30C) * 4);
    D_80071990[34] = (int *)(resource + *(int *)(resource + 0x310) * 4);
    D_80071990[35] = (int *)(resource + *(int *)(resource + 0x314) * 4);
    D_80071990[36] = (int *)(resource + *(int *)(resource + 0x318) * 4);
    D_80071990[37] = (int *)(resource + *(int *)(resource + 0x31C) * 4);
    D_80071990[38] = (int *)(resource + *(int *)(resource + 0x320) * 4);
    D_80071990[39] = (int *)(resource + *(int *)(resource + 0x324) * 4);
    D_80071990[40] = (int *)(resource + *(int *)(resource + 0x328) * 4);
    D_80071990[41] = (int *)(resource + *(int *)(resource + 0x32C) * 4);
    D_80071990[42] = (int *)(resource + *(int *)(resource + 0x330) * 4);
    D_80071990[43] = (int *)(resource + *(int *)(resource + 0x334) * 4);
    D_80071990[44] = (int *)(resource + *(int *)(resource + 0x338) * 4);
    D_80071990[45] = (int *)(resource + *(int *)(resource + 0x33C) * 4);
    D_80071990[46] = (int *)(resource + *(int *)(resource + 0x340) * 4);
    D_80071990[47] = (int *)(resource + *(int *)(resource + 0x344) * 4);
    D_80071990[48] = (int *)(resource + *(int *)(resource + 0x348) * 4);
    D_80071990[49] = (int *)(resource + *(int *)(resource + 0x34C) * 4);
    D_80071BD8 = 0x32;
    D_80071AB0[0] = (int *)(resource + *(int *)(resource + 0x350) * 4);
    D_80071AB0[1] = (int *)(resource + *(int *)(resource + 0x354) * 4);
    D_80071AB0[2] = (int *)(resource + *(int *)(resource + 0x358) * 4);
    D_80071BDA = 3;
    func_80064504(D_80071510[0], 0, 0, 0, 0);
    return;
}

// FUNCTION: MODE_SEL.BIN:0x8005E7D4
unsigned char *func_8005E7D4(GsOT *buffers, unsigned char *packet, short selection, const short *offset)
{
    int selected;

    packet = func_800630C0(buffers, packet, offset);
    selected = selection;
    packet = func_8006348C(buffers, packet, selected, offset);
    packet = func_80062544(buffers, packet, selected, offset);
    return func_80062B00(buffers, packet, selected, offset);
}

// FUNCTION: MODE_SEL.BIN:0x8005E85C
unsigned char *func_8005E85C(GsOT *buffers, unsigned char *packet, short selection)
{
    ModeSelectionSequence offsets = D_8006FC60;
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if (!(selection & 0xF)) {
        if (D_800714C4 & 0xF) {
            D_800714C8[0] = 0;
        } else {
            D_800714C8[0] += 1;
        }
        {
            if (D_800714C8[0] > 6) {
                D_800714C8[0] = 6;
            }
        }
    } else {
        D_800714C8[0] = 0;
    }
    active = GsGetActiveBuff();
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(768, 449);
    quad = D_8007150C;
    quad->clut = clut;
    if (!(selection & 0xF)) {
        D_8007150C->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 0;
    D_8007150C->v0 = 0;
    D_8007150C->u1 = 151;
    D_8007150C->v1 = 0;
    D_8007150C->u2 = 0;
    D_8007150C->v2 = 23;
    D_8007150C->u3 = 151;
    D_8007150C->v3 = 23;
    {
        *(short *)&D_8007150C->x0 = -128 - offsets.entries[D_800714C8[0]];
        *(short *)&D_8007150C->y0 = -96 - offsets.entries[D_800714C8[0]];
        *(short *)&D_8007150C->x1 = offsets.entries[D_800714C8[0]] + (24);
        *(short *)&D_8007150C->y1 = -96 - offsets.entries[D_800714C8[0]];
        *(short *)&D_8007150C->x2 = -128 - offsets.entries[D_800714C8[0]];
        *(short *)&D_8007150C->y2 = offsets.entries[D_800714C8[0]] + (-72);
        *(short *)&D_8007150C->x3 = offsets.entries[D_800714C8[0]] + (24);
        *(short *)&D_8007150C->y3 = offsets.entries[D_800714C8[0]] + (-72);
    }
    if (!(selection & 0xF)) {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[10].p;
        buffers[(short)active].org[10].p = (unsigned long)D_8007150C;
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[13].p;
        buffers[(short)active].org[13].p = (unsigned long)D_8007150C;
    }
    if (D_800714C8[0] && (selection & 0xF0)) {
        if (selection != D_800714C4) {
            if (!(D_800714C4 & 32) && (D_800714C4 & 0xF0)) {
                D_800714CC[0] = 0;
                goto counter_cc_updated;
            } else {
                next = 7;
            }
        } else {
            next = D_800714CC[0] + 1;
        }
        D_800714CC[0] = next;
    counter_cc_updated:
        {
            if (D_800714CC[0] > 13) {
                if (selection & 16) {
                    D_800714CC[0] = 13;
                } else {
                    D_800714CC[0] = 0;
                }
            }
            if (D_800714CC[0] < 7) {
                D_800714CC[0] = 0;
            }
        }
    } else {
        D_800714CC[0] = 0;
    }
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(784, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if (!(selection & 0xF)) {
        D_8007150C->code &= ~2;
        if (selection & 16) {
            D_8007150C->r0 = 0x7F;
            D_8007150C->g0 = 0x7F;
            D_8007150C->b0 = 0x7F;
        } else {
            D_8007150C->r0 = 0x3F;
            D_8007150C->g0 = 0x3F;
            D_8007150C->b0 = 0x3F;
        }
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 112;
    D_8007150C->v0 = 208;
    D_8007150C->u1 = 167;
    D_8007150C->v1 = 208;
    D_8007150C->u2 = 112;
    D_8007150C->v2 = 239;
    D_8007150C->u3 = 167;
    D_8007150C->v3 = 239;
    {
        *(short *)&D_8007150C->x0 = 32 - offsets.entries[(short)(D_800714CC[0] % 7)];
        *(short *)&D_8007150C->y0 = -91 - offsets.entries[(short)(D_800714CC[0] % 7)];
        *(short *)&D_8007150C->x1 = offsets.entries[(short)(D_800714CC[0] % 7)] + (88);
        *(short *)&D_8007150C->y1 = -91 - offsets.entries[(short)(D_800714CC[0] % 7)];
        *(short *)&D_8007150C->x2 = 32 - offsets.entries[(short)(D_800714CC[0] % 7)];
        *(short *)&D_8007150C->y2 = offsets.entries[(short)(D_800714CC[0] % 7)] + (-59);
        *(short *)&D_8007150C->x3 = offsets.entries[(short)(D_800714CC[0] % 7)] + (88);
        *(short *)&D_8007150C->y3 = offsets.entries[(short)(D_800714CC[0] % 7)] + (-59);
    }
    if (!(selection & 0xF)) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[7].p;
                buffers[(short)active].org[7].p = (unsigned long)D_8007150C;
            } else {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[8].p;
                buffers[(short)active].org[8].p = (unsigned long)D_8007150C;
            }
        } else {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[11].p;
            buffers[(short)active].org[11].p = (unsigned long)D_8007150C;
        }
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[12].p;
        buffers[(short)active].org[12].p = (unsigned long)D_8007150C;
    }
    if (D_800714C8[0] && (selection & 0xF0)) {
        if (selection != D_800714C4) {
            if (!(D_800714C4 & 16) && (D_800714C4 & 0xF0)) {
                D_800714CE[0] = 0;
                goto counter_ce_updated;
            } else {
                next = 7;
            }
        } else {
            next = D_800714CE[0] + 1;
        }
        D_800714CE[0] = next;
    counter_ce_updated:
        {
            if (D_800714CE[0] > 13) {
                if (selection & 32) {
                    D_800714CE[0] = 13;
                } else {
                    D_800714CE[0] = 0;
                }
            }
            if (D_800714CE[0] < 7) {
                D_800714CE[0] = 0;
            }
        }
    } else {
        D_800714CE[0] = 0;
    }
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(800, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if (!(selection & 0xF)) {
        D_8007150C->code &= ~2;
        if (selection & 32) {
            D_8007150C->r0 = 0x7F;
            D_8007150C->g0 = 0x7F;
            D_8007150C->b0 = 0x7F;
        } else {
            D_8007150C->r0 = 0x3F;
            D_8007150C->g0 = 0x3F;
            D_8007150C->b0 = 0x3F;
        }
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 48;
    D_8007150C->v0 = 112;
    D_8007150C->u1 = 103;
    D_8007150C->v1 = 112;
    D_8007150C->u2 = 48;
    D_8007150C->v2 = 143;
    D_8007150C->u3 = 103;
    D_8007150C->v3 = 143;
    {
        *(short *)&D_8007150C->x0 = 81 - offsets.entries[(short)(D_800714CE[0] % 7)];
        *(short *)&D_8007150C->y0 = -91 - offsets.entries[(short)(D_800714CE[0] % 7)];
        *(short *)&D_8007150C->x1 = offsets.entries[(short)(D_800714CE[0] % 7)] + (137);
        *(short *)&D_8007150C->y1 = -91 - offsets.entries[(short)(D_800714CE[0] % 7)];
        *(short *)&D_8007150C->x2 = 81 - offsets.entries[(short)(D_800714CE[0] % 7)];
        *(short *)&D_8007150C->y2 = offsets.entries[(short)(D_800714CE[0] % 7)] + (-59);
        *(short *)&D_8007150C->x3 = offsets.entries[(short)(D_800714CE[0] % 7)] + (137);
        *(short *)&D_8007150C->y3 = offsets.entries[(short)(D_800714CE[0] % 7)] + (-59);
    }
    if (!(selection & 0xF)) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[7].p;
                buffers[(short)active].org[7].p = (unsigned long)D_8007150C;
            } else {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[8].p;
                buffers[(short)active].org[8].p = (unsigned long)D_8007150C;
            }
        } else {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[11].p;
            buffers[(short)active].org[11].p = (unsigned long)D_8007150C;
        }
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[12].p;
        buffers[(short)active].org[12].p = (unsigned long)D_8007150C;
    }
    D_800714C4 = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8005F9C0
unsigned char *func_8005F9C0(GsOT *buffers, unsigned char *packet, short selection)
{
    ModeSelectionSequence offsets = D_8006FC60;
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if ((selection & 0xF) == 1) {
        if ((D_800714D0 & 0xF) != 1) {
            D_800714D4[0] = 0;
        } else {
            D_800714D4[0] += 1;
        }
        {
            if (D_800714D4[0] > 6) {
                D_800714D4[0] = 6;
            }
        }
    } else {
        D_800714D4[0] = 0;
    }
    active = GsGetActiveBuff();
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 576, 256);
    clut = GetClut(768, 450);
    quad = D_8007150C;
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        D_8007150C->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 0;
    D_8007150C->v0 = 96;
    D_8007150C->u1 = 87;
    D_8007150C->v1 = 96;
    D_8007150C->u2 = 0;
    D_8007150C->v2 = 119;
    D_8007150C->u3 = 87;
    D_8007150C->v3 = 119;
    {
        *(short *)&D_8007150C->x0 = -128 - offsets.entries[D_800714D4[0]];
        *(short *)&D_8007150C->y0 = -36 - offsets.entries[D_800714D4[0]];
        *(short *)&D_8007150C->x1 = offsets.entries[D_800714D4[0]] + (-40);
        *(short *)&D_8007150C->y1 = -36 - offsets.entries[D_800714D4[0]];
        *(short *)&D_8007150C->x2 = -128 - offsets.entries[D_800714D4[0]];
        *(short *)&D_8007150C->y2 = offsets.entries[D_800714D4[0]] + (-12);
        *(short *)&D_8007150C->x3 = offsets.entries[D_800714D4[0]] + (-40);
        *(short *)&D_8007150C->y3 = offsets.entries[D_800714D4[0]] + (-12);
    }
    if ((selection & 0xF) == 1) {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[10].p;
        buffers[(short)active].org[10].p = (unsigned long)D_8007150C;
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[13].p;
        buffers[(short)active].org[13].p = (unsigned long)D_8007150C;
    }
    if (D_800714D4[0] && (selection & 0xF0)) {
        if (selection != D_800714D0) {
            if (!(D_800714D0 & 32) && (D_800714D0 & 0xF0)) {
                D_800714D8[0] = 0;
                goto counter_d8_updated;
            } else {
                next = 7;
            }
        } else {
            next = D_800714D8[0] + 1;
        }
        D_800714D8[0] = next;
    counter_d8_updated:
        {
            if (D_800714D8[0] > 13) {
                if (selection & 16) {
                    D_800714D8[0] = 13;
                } else {
                    D_800714D8[0] = 0;
                }
            }
            if (D_800714D8[0] < 7) {
                D_800714D8[0] = 0;
            }
        }
    } else {
        D_800714D8[0] = 0;
    }
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(832, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        D_8007150C->code &= ~2;
        {
            int shade;
            if (selection & 16) {
                shade = 0x7F;
                D_8007150C->r0 = shade;
            } else {
                shade = 0x3F;
                D_8007150C->r0 = shade;
            }
            D_8007150C->g0 = shade;
            D_8007150C->b0 = shade;
        }
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 184;
    D_8007150C->v0 = 144;
    D_8007150C->u1 = 255;
    D_8007150C->v1 = 144;
    D_8007150C->u2 = 184;
    D_8007150C->v2 = 167;
    D_8007150C->u3 = 255;
    D_8007150C->v3 = 167;
    {
        *(short *)&D_8007150C->x0 = -10 - offsets.entries[(short)(D_800714D8[0] % 7)];
        *(short *)&D_8007150C->y0 = -31 - offsets.entries[(short)(D_800714D8[0] % 7)];
        *(short *)&D_8007150C->x1 = offsets.entries[(short)(D_800714D8[0] % 7)] + (62);
        *(short *)&D_8007150C->y1 = -31 - offsets.entries[(short)(D_800714D8[0] % 7)];
        *(short *)&D_8007150C->x2 = -10 - offsets.entries[(short)(D_800714D8[0] % 7)];
        *(short *)&D_8007150C->y2 = offsets.entries[(short)(D_800714D8[0] % 7)] + (-7);
        *(short *)&D_8007150C->x3 = offsets.entries[(short)(D_800714D8[0] % 7)] + (62);
        *(short *)&D_8007150C->y3 = offsets.entries[(short)(D_800714D8[0] % 7)] + (-7);
    }
    if ((selection & 0xF) == 1) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[7].p;
                buffers[(short)active].org[7].p = (unsigned long)D_8007150C;
            } else {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[8].p;
                buffers[(short)active].org[8].p = (unsigned long)D_8007150C;
            }
        } else {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[11].p;
            buffers[(short)active].org[11].p = (unsigned long)D_8007150C;
        }
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[12].p;
        buffers[(short)active].org[12].p = (unsigned long)D_8007150C;
    }
    if (D_800714D4[0] && (selection & 0xF0)) {
        if (selection != D_800714D0) {
            if (!(D_800714D0 & 16) && (D_800714D0 & 0xF0)) {
                D_800714DA[0] = 0;
                goto counter_da_updated;
            } else {
                next = 7;
            }
        } else {
            next = D_800714DA[0] + 1;
        }
        D_800714DA[0] = next;
    counter_da_updated:
        {
            if (D_800714DA[0] > 13) {
                if (selection & 32) {
                    D_800714DA[0] = 13;
                } else {
                    D_800714DA[0] = 0;
                }
            }
            if (D_800714DA[0] < 7) {
                D_800714DA[0] = 0;
            }
        }
    } else {
        D_800714DA[0] = 0;
    }
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(848, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if ((selection & 0xF) == 1) {
        D_8007150C->code &= ~2;
        {
            int shade;
            if (selection & 32) {
                shade = 0x7F;
                D_8007150C->r0 = shade;
            } else {
                shade = 0x3F;
                D_8007150C->r0 = shade;
            }
            D_8007150C->g0 = shade;
            D_8007150C->b0 = shade;
        }
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 168;
    D_8007150C->v0 = 208;
    D_8007150C->u1 = 239;
    D_8007150C->v1 = 208;
    D_8007150C->u2 = 168;
    D_8007150C->v2 = 231;
    D_8007150C->u3 = 239;
    D_8007150C->v3 = 231;
    {
        *(short *)&D_8007150C->x0 = 68 - offsets.entries[(short)(D_800714DA[0] % 7)];
        *(short *)&D_8007150C->y0 = -31 - offsets.entries[(short)(D_800714DA[0] % 7)];
        *(short *)&D_8007150C->x1 = offsets.entries[(short)(D_800714DA[0] % 7)] + (140);
        *(short *)&D_8007150C->y1 = -31 - offsets.entries[(short)(D_800714DA[0] % 7)];
        *(short *)&D_8007150C->x2 = 68 - offsets.entries[(short)(D_800714DA[0] % 7)];
        *(short *)&D_8007150C->y2 = offsets.entries[(short)(D_800714DA[0] % 7)] + (-7);
        *(short *)&D_8007150C->x3 = offsets.entries[(short)(D_800714DA[0] % 7)] + (140);
        *(short *)&D_8007150C->y3 = offsets.entries[(short)(D_800714DA[0] % 7)] + (-7);
    }
    if ((selection & 0xF) == 1) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[7].p;
                buffers[(short)active].org[7].p = (unsigned long)D_8007150C;
            } else {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[8].p;
                buffers[(short)active].org[8].p = (unsigned long)D_8007150C;
            }
        } else {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[11].p;
            buffers[(short)active].org[11].p = (unsigned long)D_8007150C;
        }
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[12].p;
        buffers[(short)active].org[12].p = (unsigned long)D_8007150C;
    }
    D_800714D0 = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80060F38
unsigned char *func_80060F38(GsOT *buffers, unsigned char *packet, short selection)
{
    ModeSelectionSequence offsets = D_8006FC60;
    int active;
    unsigned short clut;
    POLY_FT4 *quad;
    unsigned short next;

    if ((selection & 0xF) == 3) {
        if ((D_800714E4 & 0xF) != 3) {
            D_800714E8[0] = 0;
        } else {
            D_800714E8[0] += 1;
        }
        {
            if (D_800714E8[0] > 6) {
                D_800714E8[0] = 6;
            }
        }
    } else {
        D_800714E8[0] = 0;
    }
    active = GsGetActiveBuff();
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(768, 451);
    quad = D_8007150C;
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        D_8007150C->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 0;
    D_8007150C->v0 = 0;
    D_8007150C->u1 = 127;
    D_8007150C->v1 = 0;
    D_8007150C->u2 = 0;
    D_8007150C->v2 = 23;
    D_8007150C->u3 = 127;
    D_8007150C->v3 = 23;
    {
        *(short *)&D_8007150C->x0 = -128 - offsets.entries[D_800714E8[0]];
        *(short *)&D_8007150C->y0 = -66 - offsets.entries[D_800714E8[0]];
        *(short *)&D_8007150C->x1 = offsets.entries[D_800714E8[0]] + (0);
        *(short *)&D_8007150C->y1 = -66 - offsets.entries[D_800714E8[0]];
        *(short *)&D_8007150C->x2 = -128 - offsets.entries[D_800714E8[0]];
        *(short *)&D_8007150C->y2 = offsets.entries[D_800714E8[0]] + (-42);
        *(short *)&D_8007150C->x3 = offsets.entries[D_800714E8[0]] + (0);
        *(short *)&D_8007150C->y3 = offsets.entries[D_800714E8[0]] + (-42);
    }
    if ((selection & 0xF) == 3) {
        if (D_800714E8[0] != 6) {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[6].p;
            buffers[(short)active].org[6].p = (unsigned long)D_8007150C;
        } else {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[10].p;
            buffers[(short)active].org[10].p = (unsigned long)D_8007150C;
        }
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[13].p;
        buffers[(short)active].org[13].p = (unsigned long)D_8007150C;
    }
    if (D_800714E8[0] && (selection & 0xF0)) {
        if (selection != D_800714E4) {
            if (!(D_800714E4 & 32) && (D_800714E4 & 0xF0)) {
                D_800714EA[0] = 0;
                goto counter_ea_updated;
            } else {
                next = 7;
            }
        } else {
            next = D_800714EA[0] + 1;
        }
        D_800714EA[0] = next;
    counter_ea_updated:
        {
            if (D_800714EA[0] > 13) {
                if (selection & 16) {
                    D_800714EA[0] = 13;
                } else {
                    D_800714EA[0] = 0;
                }
            }
            if (D_800714EA[0] < 7) {
                D_800714EA[0] = 0;
            }
        }
    } else {
        D_800714EA[0] = 0;
    }
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 576, 256);
    clut = GetClut(896, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        D_8007150C->code &= ~2;
        {
            int shade;
            if (selection & 16) {
                shade = 0x7F;
                D_8007150C->r0 = shade;
            } else {
                shade = 0x3F;
                D_8007150C->r0 = shade;
            }
            D_8007150C->g0 = shade;
            D_8007150C->b0 = shade;
        }
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 208;
    D_8007150C->v0 = 48;
    D_8007150C->u1 = 231;
    D_8007150C->v1 = 48;
    D_8007150C->u2 = 208;
    D_8007150C->v2 = 65;
    D_8007150C->u3 = 231;
    D_8007150C->v3 = 65;
    {
        *(short *)&D_8007150C->x0 = 33 - offsets.entries[(short)(D_800714EA[0] % 7)];
        *(short *)&D_8007150C->y0 = -61 - offsets.entries[(short)(D_800714EA[0] % 7)];
        *(short *)&D_8007150C->x1 = offsets.entries[(short)(D_800714EA[0] % 7)] + (57);
        *(short *)&D_8007150C->y1 = -61 - offsets.entries[(short)(D_800714EA[0] % 7)];
        *(short *)&D_8007150C->x2 = 33 - offsets.entries[(short)(D_800714EA[0] % 7)];
        *(short *)&D_8007150C->y2 = offsets.entries[(short)(D_800714EA[0] % 7)] + (-43);
        *(short *)&D_8007150C->x3 = offsets.entries[(short)(D_800714EA[0] % 7)] + (57);
        *(short *)&D_8007150C->y3 = offsets.entries[(short)(D_800714EA[0] % 7)] + (-43);
    }
    if ((selection & 0xF) == 3) {
        if (selection & 0xF0) {
            if (selection & 16) {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[6].p;
                buffers[(short)active].org[6].p = (unsigned long)D_8007150C;
            } else {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[8].p;
                buffers[(short)active].org[8].p = (unsigned long)D_8007150C;
            }
        } else {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[11].p;
            buffers[(short)active].org[11].p = (unsigned long)D_8007150C;
        }
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[12].p;
        buffers[(short)active].org[12].p = (unsigned long)D_8007150C;
    }
    if (D_800714E8[0] && (selection & 0xF0)) {
        if (selection != D_800714E4) {
            if (!(D_800714E4 & 16) && (D_800714E4 & 0xF0)) {
                D_800714EC[0] = 0;
                goto counter_ec_updated;
            } else {
                next = 7;
            }
        } else {
            next = D_800714EC[0] + 1;
        }
        D_800714EC[0] = next;
    counter_ec_updated:
        {
            if (D_800714EC[0] > 13) {
                if (selection & 32) {
                    D_800714EC[0] = 13;
                } else {
                    D_800714EC[0] = 0;
                }
            }
            if (D_800714EC[0] < 7) {
                D_800714EC[0] = 0;
            }
        }
    } else {
        D_800714EC[0] = 0;
    }
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(912, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if ((selection & 0xF) == 3) {
        D_8007150C->code &= ~2;
        {
            int shade;
            if (selection & 32) {
                shade = 0x7F;
                D_8007150C->r0 = shade;
            } else {
                shade = 0x3F;
                D_8007150C->r0 = shade;
            }
            D_8007150C->g0 = shade;
            D_8007150C->b0 = shade;
        }
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 0;
    D_8007150C->v0 = 112;
    D_8007150C->u1 = 23;
    D_8007150C->v1 = 112;
    D_8007150C->u2 = 0;
    D_8007150C->v2 = 129;
    D_8007150C->u3 = 23;
    D_8007150C->v3 = 129;
    {
        *(short *)&D_8007150C->x0 = 59 - offsets.entries[(short)(D_800714EC[0] % 7)];
        *(short *)&D_8007150C->y0 = -61 - offsets.entries[(short)(D_800714EC[0] % 7)];
        *(short *)&D_8007150C->x1 = offsets.entries[(short)(D_800714EC[0] % 7)] + (83);
        *(short *)&D_8007150C->y1 = -61 - offsets.entries[(short)(D_800714EC[0] % 7)];
        *(short *)&D_8007150C->x2 = 59 - offsets.entries[(short)(D_800714EC[0] % 7)];
        *(short *)&D_8007150C->y2 = offsets.entries[(short)(D_800714EC[0] % 7)] + (-43);
        *(short *)&D_8007150C->x3 = offsets.entries[(short)(D_800714EC[0] % 7)] + (83);
        *(short *)&D_8007150C->y3 = offsets.entries[(short)(D_800714EC[0] % 7)] + (-43);
    }
    if ((selection & 0xF) == 3) {
        if (selection & 0xF0) {
            if (selection & 32) {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[6].p;
                buffers[(short)active].org[6].p = (unsigned long)D_8007150C;
            } else {
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[8].p;
                buffers[(short)active].org[8].p = (unsigned long)D_8007150C;
            }
        } else {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[11].p;
            buffers[(short)active].org[11].p = (unsigned long)D_8007150C;
        }
    } else {
        ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[12].p;
        buffers[(short)active].org[12].p = (unsigned long)D_8007150C;
    }
    D_800714E4 = selection;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062544
unsigned char *func_80062544(GsOT *buffers, unsigned char *packet, short selection, const short *offset)
{
    ModeSelectionSequence offsets = D_8006FC60;
    unsigned short x, y;
    int active;
    unsigned short clut;
    int shade;
    POLY_FT4 *quad;

    if (offset) {
        x = offset[0];
        y = offset[1];
    } else {
        x = 0;
        y = 0;
    }
    if (selection == 4) {
        if (D_800714F0 != 4) {
            D_800714F4 = 0;
        } else {
            D_800714F4 += 1;
        }
        {
            if (D_800714F4 > 6) {
                D_800714F4 = 6;
            }
        }
    } else {
        D_800714F4 = 0;
    }
    D_800714F0 = selection;
    active = GsGetActiveBuff();
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(960, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if (selection == 4) {
        quad->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 0;
    D_8007150C->v0 = 184;
    D_8007150C->u1 = 80;
    D_8007150C->v1 = 184;
    D_8007150C->u2 = 0;
    D_8007150C->v2 = 248;
    D_8007150C->u3 = 80;
    D_8007150C->v3 = 248;
    {
        POLY_FT4 *prim = D_8007150C;
        D_8007150C = (POLY_FT4 *)packet;
        prim->x0 = x - 143;
        prim->y0 = y + 25;
        prim->x1 = x - 63;
        prim->y1 = y + 25;
        prim->x2 = x - 143;
        prim->y2 = y + 89;
        prim->x3 = x - 63;
        prim->y3 = y + 89;
        ((PrimitiveTag *)prim)->address = buffers[(short)active].org[8].p;
        buffers[(short)active].org[8].p = (unsigned long)prim;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 0);
    clut = GetClut(976, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if (selection == 4) {
        quad->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 80;
    D_8007150C->v0 = 184;
    D_8007150C->u1 = 159;
    D_8007150C->v1 = 184;
    D_8007150C->u2 = 80;
    D_8007150C->v2 = 247;
    D_8007150C->u3 = 159;
    D_8007150C->v3 = 247;
    {
        POLY_FT4 *prim = D_8007150C;
        int right = x - 63;
        int bottom = y + 87;
        *(short *)&prim->x0 = (x - 143) - offsets.entries[D_800714F4];
        *(short *)&prim->y0 = (y + 23) - offsets.entries[D_800714F4];
        *(short *)&prim->x1 = offsets.entries[D_800714F4] + right;
        *(short *)&prim->y1 = (y + 23) - offsets.entries[D_800714F4];
        *(short *)&prim->x2 = (x - 143) - offsets.entries[D_800714F4];
        *(short *)&prim->y2 = offsets.entries[D_800714F4] + bottom;
        *(short *)&prim->x3 = offsets.entries[D_800714F4] + right;
        *(short *)&prim->y3 = offsets.entries[D_800714F4] + bottom;
        ((PrimitiveTag *)prim)->address = buffers[(short)active].org[7].p;
        buffers[(short)active].org[7].p = (unsigned long)prim;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80062B00
unsigned char *func_80062B00(GsOT *buffers, unsigned char *packet, short selection, const short *offset)
{
    ModeSelectionSequence offsets = D_8006FC60;
    unsigned short x, y;
    int active;
    unsigned short clut;
    int shade;
    POLY_FT4 *quad;

    if (offset) {
        x = offset[0];
        y = offset[1];
    } else {
        x = 0;
        y = 0;
    }
    if (selection == 5) {
        if (D_800714F8 != 5) {
            D_800714FC = 0;
        } else {
            D_800714FC += 1;
        }
        {
            if (D_800714FC > 6) {
                D_800714FC = 6;
            }
        }
    } else {
        D_800714FC = 0;
    }
    D_800714F8 = selection;
    active = GsGetActiveBuff();
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(928, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if (selection == 5) {
        quad->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 192;
    D_8007150C->v0 = 80;
    D_8007150C->u1 = 255;
    D_8007150C->v1 = 80;
    D_8007150C->u2 = 192;
    D_8007150C->v2 = 143;
    D_8007150C->u3 = 255;
    D_8007150C->v3 = 143;
    {
        POLY_FT4 *prim = D_8007150C;
        D_8007150C = (POLY_FT4 *)packet;
        prim->x0 = x + 73;
        prim->y0 = y + 25;
        prim->x1 = x + 137;
        prim->y1 = y + 25;
        prim->x2 = x + 73;
        prim->y2 = y + 89;
        prim->x3 = x + 137;
        prim->y3 = y + 89;
        ((PrimitiveTag *)prim)->address = buffers[(short)active].org[8].p;
        buffers[(short)active].org[8].p = (unsigned long)prim;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 640, 256);
    clut = GetClut(944, 456);
    quad = D_8007150C;
    quad->clut = clut;
    if (selection == 5) {
        quad->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 104;
    D_8007150C->v0 = 112;
    D_8007150C->u1 = 167;
    D_8007150C->v1 = 112;
    D_8007150C->u2 = 104;
    D_8007150C->v2 = 143;
    D_8007150C->u3 = 167;
    D_8007150C->v3 = 143;
    {
        POLY_FT4 *prim = D_8007150C;
        int right = x + 145;
        int bottom = y + 65;
        *(short *)&prim->x0 = (x + 81) - offsets.entries[D_800714FC];
        *(short *)&prim->y0 = (y + 33) - offsets.entries[D_800714FC];
        *(short *)&prim->x1 = offsets.entries[D_800714FC] + right;
        *(short *)&prim->y1 = (y + 33) - offsets.entries[D_800714FC];
        *(short *)&prim->x2 = (x + 81) - offsets.entries[D_800714FC];
        *(short *)&prim->y2 = offsets.entries[D_800714FC] + bottom;
        *(short *)&prim->x3 = offsets.entries[D_800714FC] + right;
        *(short *)&prim->y3 = offsets.entries[D_800714FC] + bottom;
        ((PrimitiveTag *)prim)->address = buffers[(short)active].org[7].p;
        buffers[(short)active].org[7].p = (unsigned long)prim;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800630C0
unsigned char *func_800630C0(GsOT *buffers, unsigned char *packet, const short *offset)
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
    short i;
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
    for (i = 0; (short)i < 3; i++) {
        D_8007150C = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_8007150C)->length = 9;
        D_8007150C->code = 0x2C;
        D_8007150C->tpage = GetTPage(1, 0, page_x[i], page_y[i]);
        clut = GetClut(clut_x[i], clut_y[i]);
        D_8007150C->clut = clut;
        state = D_80082C7E;
        if (state != 0) {
            D_8007150C->r0 = 0x13;
            D_8007150C->g0 = 0x13;
            D_8007150C->b0 = 0x13;
        } else {
            D_8007150C->r0 = 0x3F;
            D_8007150C->g0 = 0x3F;
            D_8007150C->b0 = 0x3F;
        }
        D_8007150C->u0 = texture_u[i];
        D_8007150C->v0 = texture_v[i];
        D_8007150C->u1 = (unsigned char)texture_u[i] + (unsigned char)width[i] - 1;
        D_8007150C->v1 = texture_v[i];
        D_8007150C->u2 = texture_u[i];
        D_8007150C->v2 = (unsigned char)texture_v[i] + (unsigned char)height[i] - 1;
        D_8007150C->u3 = (unsigned char)texture_u[i] + (unsigned char)width[i] - 1;
        D_8007150C->v3 = (unsigned char)texture_v[i] + (unsigned char)height[i] - 1;
        quad = D_8007150C;
        quad->x0 = screen_x[i] + x;
        quad->y0 = screen_y[i] + y;
        quad->x1 = width[i] + (screen_x[i] + x);
        quad->y1 = screen_y[i] + y;
        quad->x2 = screen_x[i] + x;
        quad->y2 = height[i] + (screen_y[i] + y);
        quad->x3 = width[i] + (screen_x[i] + x);
        quad->y3 = height[i] + (screen_y[i] + y);
        ((PrimitiveTag *)quad)->address = buffers[(short)active].org[9].p;
        buffers[(short)active].org[9].p = (unsigned long)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006348C
unsigned char *func_8006348C(GsOT *buffers, unsigned char *packet, short selection, const short *offset)
{
    unsigned short x, y;
    int active;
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
    active = GsGetActiveBuff();
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    if (selection == 7) {
        D_8007150C->code &= ~2;
    } else {
        D_8007150C->code |= 2;
    }
    D_8007150C->tpage = GetTPage(1, 3, 576, 256);
    clut = GetClut(768, 458);
    quad = D_8007150C;
    quad->clut = clut;
    state = D_80082C7E;
    if (state) {
        quad->r0 = 0x13;
        D_8007150C->g0 = 0x13;
        D_8007150C->b0 = 0x13;
    } else {
        quad->r0 = 0x3F;
        D_8007150C->g0 = 0x3F;
        D_8007150C->b0 = 0x3F;
    }
    D_8007150C->u0 = 24;
    D_8007150C->v0 = 0;
    D_8007150C->u1 = 104;
    D_8007150C->v1 = 0;
    D_8007150C->u2 = 24;
    D_8007150C->v2 = 80;
    D_8007150C->u3 = 104;
    D_8007150C->v3 = 80;
    {
        POLY_FT4 *prim = D_8007150C;
        D_8007150C = (POLY_FT4 *)packet;
        prim->x0 = x - 26;
        prim->y0 = y + 17;
        prim->x1 = x + 54;
        prim->y1 = y + 17;
        prim->x2 = x - 26;
        prim->y2 = y + 97;
        prim->x3 = x + 54;
        prim->y3 = y + 97;
        ((PrimitiveTag *)prim)->address = buffers[(short)active].org[7].p;
        buffers[(short)active].org[7].p = (unsigned long)prim;
    }
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    if (selection == 7) {
        D_8007150C->code &= ~2;
    } else {
        D_8007150C->code |= 2;
    }
    D_8007150C->tpage = GetTPage(0, 0, 512, 256);
    clut = GetClut(1008, 456);
    quad = D_8007150C;
    quad->clut = clut;
    state = D_80082C7E;
    if (state) {
        quad->r0 = 0x13;
        D_8007150C->g0 = 0x13;
        D_8007150C->b0 = 0x13;
    } else {
        quad->r0 = 0x3F;
        D_8007150C->g0 = 0x3F;
        D_8007150C->b0 = 0x3F;
    }
    D_8007150C->u0 = 64;
    D_8007150C->v0 = 208;
    D_8007150C->u1 = 111;
    D_8007150C->v1 = 208;
    D_8007150C->u2 = 64;
    D_8007150C->v2 = 255;
    D_8007150C->u3 = 111;
    D_8007150C->v3 = 255;
    {
        POLY_FT4 *prim = D_8007150C;
        prim->x0 = x - 73;
        prim->y0 = y + 36;
        prim->x1 = x - 25;
        prim->y1 = y + 36;
        prim->x2 = x - 73;
        prim->y2 = y + 84;
        prim->x3 = x - 25;
        prim->y3 = y + 84;
        ((PrimitiveTag *)prim)->address = buffers[(short)active].org[8].p;
        buffers[(short)active].org[8].p = (unsigned long)prim;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80063C58
unsigned char *func_80063C58(GsOT *buffers, unsigned char *packet, short selection)
{
    int mode = selection & 0xF;
    short i;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    if (D_80071508 != mode) {
        int *resource = ((ModeResourceRow *)D_80071510)[mode].entries[0];
        D_80071500 = 0;
        D_80071504 = 0;
        D_80071508 = selection & 0xF;
        func_80064504(resource, 0, 0, 0, 0);
    }
    D_80071500++;
    if (D_80071500 > 2) {
        D_80071500 = 0;
        D_80071504++;
        if (D_80071504 >= (&D_80071BD0)[mode]) {
            D_80071504 = 0;
        }
        func_80064504(((ModeResourceRow *)D_80071510)[mode].entries[D_80071504], 0, 0, 0, 0);
    }
    if (rand() % 15 == 0) {
        packet = func_80063FC4(buffers, packet);
    }
    for (i = 0; i < 3; i++) {
        packet = func_800641F0(buffers, packet, i, (short)selection);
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
    ((PrimitiveTag *)sprite)->address = buffers[(short)active].org[15].p;
    buffers[(short)active].org[15].p = (unsigned long)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        (0xE1001000 | (GetTPage(0, 0, 640, 256) & 0x27FF)) :
        (0xE1000400 | (GetTPage(0, 0, 640, 256) & 0x9FF));
    ((PrimitiveTag *)page)->address = buffers[(short)active].org[15].p;
    buffers[(short)active].org[15].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80063FC4
unsigned char *func_80063FC4(GsOT *buffers, unsigned char *packet)
{
    short active;
    SPRT *sprite;
    DR_TPAGE *page;

    func_80064504(D_80071AB0[rand() % 3], 0x2C0, 0x160, 0x340, 0x1CB);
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
    ((PrimitiveTag *)sprite)->address = buffers[(short)active].org[15].p;
    buffers[(short)active].org[15].p = (unsigned long)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
        (0xE1001000 | (GetTPage(0, 0, 0x2C0, 0x100) & 0x27FF)) :
        (0xE1000400 | (GetTPage(0, 0, 0x2C0, 0x100) & 0x9FF));
    ((PrimitiveTag *)page)->address = buffers[(short)active].org[15].p;
    buffers[(short)active].org[15].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800641F0
unsigned char *func_800641F0(GsOT *buffers, unsigned char *packet, short index, short selection)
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

    switch (index) {
    case 0:
        if ((selection & 0xF) == 0) {
            enabled = D_80057106;
        } else {
            enabled = 0;
        }
        break;
    case 1:
        if ((selection & 0xF) == 0 || (selection & 0xF) == 3) {
            enabled = D_80057104;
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
        sprite->clut = GetClut(clut_x[index], clut_y[index]);
        sprite->u0 = texture_u[index];
        sprite->v0 = texture_v[index];
        sprite->x0 = screen_x[index];
        sprite->y0 = screen_y[index];
        sprite->w = width[index];
        sprite->h = height[index];
        ((PrimitiveTag *)sprite)->address = buffers[(short)active].org[15].p;
        buffers[(short)active].org[15].p = (unsigned long)sprite;
        page = (DR_TPAGE *)packet;
        packet += sizeof(DR_TPAGE);
        ((PrimitiveTag *)page)->length = 1;
        page->code[0] = (GetGraphType() == 1 || GetGraphType() == 2) ?
            (0xE1001000 | (GetTPage(0, 0, page_x[index], page_y[index]) & 0x27FF)) :
            (0xE1000400 | (GetTPage(0, 0, page_x[index], page_y[index]) & 0x9FF));
        ((PrimitiveTag *)page)->address = buffers[(short)active].org[15].p;
        buffers[(short)active].org[15].p = (unsigned long)page;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064504
void func_80064504(int *resource, short x, short y, short clut_x, short clut_y)
{
    RECT rect;

    resource++;

    if (*resource++ & 8) {
        resource++;
        rect.x = *resource;
        rect.y = ((short *)resource)[1];
        resource++;
        rect.w = *resource;
        rect.h = ((short *)resource)[1];
        resource++;
        if (clut_x != 0 || clut_y != 0) {
            rect.x = clut_x;
            rect.y = clut_y;
        }
        LoadImage(&rect, (u_long *)resource);
        resource += (rect.h * rect.w) / 2;
    }
    resource++;
    rect.x = *resource;
    rect.y = ((short *)resource)[1];
    resource++;
    rect.w = *resource;
    rect.h = ((short *)resource)[1];
    resource++;
    if (x != 0 || y != 0) {
        rect.x = x;
        rect.y = y;
    }
    if (rect.w > 0 && rect.h > 0) {
        LoadImage(&rect, (u_long *)resource);
    }
    DrawSync(0);
}

// FUNCTION: MODE_SEL.BIN:0x80064668
int func_80064668(GsOT *buffers)
{
    short selection = 0;
    short result = 0;
    short music_changed = 0;
    short transition[4];
    CardGameSettings *settings = &card_game_settings;

    D_80082C7E = 1;
    transition[0] = 0;
    for (;;) {
        if (transition[0] != 0) {
update_transition:
            D_80058ACC = func_80067878(buffers, D_80058ACC, transition);
        }
        D_80058ACC = func_800648B4(buffers, D_80058ACC, (short)selection);
        D_80058ACC = func_8006717C(buffers, D_80058ACC, settings, 0);
        func_8005C7D4(buffers);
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
        if ((D_80082C7C & 0x100) && D_80057104) {
            func_800681B0(2);
            func_80017074(2, 2);
            music_changed = 1;
            continue;
        }
        if (result != 0) {
            break;
        }
        selection = func_80065BD4((short)selection);
        if (selection & 0x4000) {
            if (D_80047D10 == 0) {
                break;
            }
            transition[0] = 2;
            result = 1;
        } else if (selection & 0x8000) {
            selection &= 0xF;
            switch ((short)selection) {
            case 0:
                func_80065D70(buffers);
                break;
            case 1:
                if (D_80047D10 != 0) {
                    transition[0] = 2;
                }
                result = 2;
                break;
            case 2:
                func_80066018(buffers);
                break;
            case 3:
                func_80066208(buffers);
                break;
            case 4:
                if (D_80047D10 != 0) {
                    transition[0] = 0;
                    func_80018264();
                } else {
                    transition[0] = 1;
                }
                break;
            case 5:
                result = 3;
                break;
            }
        }
    }
    D_80082C7E = 0;
    return result;
}

// FUNCTION: MODE_SEL.BIN:0x800648B4
PACKET *func_800648B4(GsOT *buffers, PACKET *packet, short selection)
{
    packet = func_80064940(buffers, packet);
    packet = func_80064B04(buffers, packet, selection);
    packet = func_80065094(buffers, packet, selection);
    packet = func_800652E0(buffers, packet, selection);
    packet = func_80065530(buffers, packet, selection);
    return func_80065780(buffers, packet, selection);
}

// FUNCTION: MODE_SEL.BIN:0x80064940
PACKET *func_80064940(GsOT *buffers, PACKET *packet)
{
    int active = GsGetActiveBuff();

    D_80071BF4 = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_80071BF4)->length = 9;
    D_80071BF4->code = 0x2C;
    D_80071BF4->tpage = GetTPage(0, 0, 576, 256);
    D_80071BF4->clut = GetClut(896, 457);
    D_80071BF4->r0 = 0x7F;
    D_80071BF4->g0 = 0x7F;
    D_80071BF4->b0 = 0x7F;
    D_80071BF4->u0 = 0;
    D_80071BF4->v0 = 160;
    D_80071BF4->u1 = 88;
    D_80071BF4->v1 = 160;
    D_80071BF4->u2 = 0;
    D_80071BF4->v2 = 184;
    D_80071BF4->u3 = 88;
    D_80071BF4->v3 = 184;
    D_80071BF4->x0 = -144;
    D_80071BF4->y0 = -104;
    D_80071BF4->x1 = -56;
    D_80071BF4->y1 = -104;
    D_80071BF4->x2 = -144;
    D_80071BF4->y2 = -80;
    D_80071BF4->x3 = -56;
    D_80071BF4->y3 = -80;
    ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064B04
PACKET *func_80064B04(GsOT *buffers, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    D_80071BF4 = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_80071BF4)->length = 9;
    D_80071BF4->code = 0x2C;
    D_80071BF4->tpage = GetTPage(0, 0, 704, 256);
    D_80071BF4->clut = GetClut(992, 457);
    current = (short)selection;
    if (current == 4 || current == 6) {
        D_80071BF4->r0 = 127;
        D_80071BF4->g0 = 127;
        D_80071BF4->b0 = 127;
    } else {
        D_80071BF4->r0 = 38;
        D_80071BF4->g0 = 38;
        D_80071BF4->b0 = 38;
    }
    D_80071BF4->u0 = 0;
    D_80071BF4->v0 = 72;
    D_80071BF4->u1 = 104;
    D_80071BF4->v1 = 72;
    D_80071BF4->u2 = 0;
    D_80071BF4->v2 = 96;
    D_80071BF4->u3 = 104;
    D_80071BF4->v3 = 96;
    if (selection == 6) {
        D_80071BF4->x0 = -144;
        D_80071BF4->y0 = -104;
        D_80071BF4->x1 = -40;
        D_80071BF4->y1 = -104;
        D_80071BF4->x2 = -144;
        D_80071BF4->y2 = -80;
        D_80071BF4->x3 = -40;
        D_80071BF4->y3 = -80;
    } else {
        D_80071BF4->x0 = -128;
        D_80071BF4->y0 = 40;
        D_80071BF4->x1 = -24;
        D_80071BF4->y1 = 40;
        D_80071BF4->x2 = -128;
        D_80071BF4->y2 = 64;
        D_80071BF4->x3 = -24;
        D_80071BF4->y3 = 64;
    }
    ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    if (selection == 4 || selection == 6) {
        if (D_80047D10 != 0) {
            packet = func_80065978(buffers, packet, D_8006FCC0, 48, 188, 1);
            packet = func_80065978(buffers, packet, D_8006FCC4, 96, 188, 0);
        } else {
            packet = func_80065978(buffers, packet, D_8006FCC0, 48, 188, 0);
            packet = func_80065978(buffers, packet, D_8006FCC4, 96, 188, 1);
        }
    } else {
        packet = func_80065978(buffers, packet, D_8006FCC0, 48, 188, 0);
        packet = func_80065978(buffers, packet, D_8006FCC4, 96, 188, 0);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80064E3C
PACKET *func_80064E3C(GsOT *buffers, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();

    D_80071BF4 = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_80071BF4)->length = 9;
    D_80071BF4->code = 0x2C;
    D_80071BF4->tpage = GetTPage(0, 0, 640, 0);
    D_80071BF4->clut = GetClut(832, 457);
    if (selection == 5 || selection == 6) {
        D_80071BF4->r0 = 127;
        D_80071BF4->g0 = 127;
        D_80071BF4->b0 = 127;
    } else {
        D_80071BF4->r0 = 63;
        D_80071BF4->g0 = 63;
        D_80071BF4->b0 = 63;
    }
    D_80071BF4->u0 = 184;
    D_80071BF4->v0 = 120;
    D_80071BF4->u1 = 248;
    D_80071BF4->v1 = 120;
    D_80071BF4->u2 = 184;
    D_80071BF4->v2 = 144;
    D_80071BF4->u3 = 248;
    D_80071BF4->v3 = 144;
    if (selection == 6) {
        D_80071BF4->x0 = -144;
        D_80071BF4->y0 = -104;
        D_80071BF4->x1 = -80;
        D_80071BF4->y1 = -104;
        D_80071BF4->x2 = -144;
        D_80071BF4->y2 = -80;
        D_80071BF4->x3 = -80;
        D_80071BF4->y3 = -80;
    } else {
        D_80071BF4->x0 = 16;
        D_80071BF4->y0 = 40;
        D_80071BF4->x1 = 80;
        D_80071BF4->y1 = 40;
        D_80071BF4->x2 = 16;
        D_80071BF4->y2 = 64;
        D_80071BF4->x3 = 80;
        D_80071BF4->y3 = 64;
    }
    ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065094
PACKET *func_80065094(GsOT *buffers, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    D_80071BF4 = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_80071BF4)->length = 9;
    D_80071BF4->code = 0x2C;
    D_80071BF4->tpage = GetTPage(0, 0, 640, 0);
    D_80071BF4->clut = GetClut(800, 457);
    current = (short)selection;
    if (current == 0 || current == 6) {
        D_80071BF4->r0 = 127;
        D_80071BF4->g0 = 127;
        D_80071BF4->b0 = 127;
    } else {
        D_80071BF4->r0 = 38;
        D_80071BF4->g0 = 38;
        D_80071BF4->b0 = 38;
    }
    D_80071BF4->u0 = 80;
    D_80071BF4->v0 = 120;
    D_80071BF4->u1 = 184;
    D_80071BF4->v1 = 120;
    D_80071BF4->u2 = 80;
    D_80071BF4->v2 = 144;
    D_80071BF4->u3 = 184;
    D_80071BF4->v3 = 144;
    if (selection == 6) {
        D_80071BF4->x0 = -144;
        D_80071BF4->y0 = -104;
        D_80071BF4->x1 = -40;
        D_80071BF4->y1 = -104;
        D_80071BF4->x2 = -144;
        D_80071BF4->y2 = -80;
        D_80071BF4->x3 = -40;
        D_80071BF4->y3 = -80;
    } else {
        D_80071BF4->x0 = -128;
        D_80071BF4->y0 = -60;
        D_80071BF4->x1 = -24;
        D_80071BF4->y1 = -60;
        D_80071BF4->x2 = -128;
        D_80071BF4->y2 = -36;
        D_80071BF4->x3 = -24;
        D_80071BF4->y3 = -36;
    }
    ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800652E0
PACKET *func_800652E0(GsOT *buffers, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    D_80071BF4 = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_80071BF4)->length = 9;
    D_80071BF4->code = 0x2C;
    D_80071BF4->tpage = GetTPage(0, 0, 640, 0);
    D_80071BF4->clut = GetClut(848, 457);
    current = (short)selection;
    if (current == 1 || current == 6) {
        D_80071BF4->r0 = 127;
        D_80071BF4->g0 = 127;
        D_80071BF4->b0 = 127;
    } else {
        D_80071BF4->r0 = 38;
        D_80071BF4->g0 = 38;
        D_80071BF4->b0 = 38;
    }
    D_80071BF4->u0 = 80;
    D_80071BF4->v0 = 96;
    D_80071BF4->u1 = 184;
    D_80071BF4->v1 = 96;
    D_80071BF4->u2 = 80;
    D_80071BF4->v2 = 120;
    D_80071BF4->u3 = 184;
    D_80071BF4->v3 = 120;
    if (selection == 6) {
        D_80071BF4->x0 = -144;
        D_80071BF4->y0 = -104;
        D_80071BF4->x1 = -40;
        D_80071BF4->y1 = -104;
        D_80071BF4->x2 = -144;
        D_80071BF4->y2 = -80;
        D_80071BF4->x3 = -40;
        D_80071BF4->y3 = -80;
    } else {
        D_80071BF4->x0 = 16;
        D_80071BF4->y0 = -60;
        D_80071BF4->x1 = 120;
        D_80071BF4->y1 = -60;
        D_80071BF4->x2 = 16;
        D_80071BF4->y2 = -36;
        D_80071BF4->x3 = 120;
        D_80071BF4->y3 = -36;
    }
    ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065530
PACKET *func_80065530(GsOT *buffers, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();
    int current;

    D_80071BF4 = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_80071BF4)->length = 9;
    D_80071BF4->code = 0x2C;
    D_80071BF4->tpage = GetTPage(0, 0, 640, 0);
    D_80071BF4->clut = GetClut(816, 457);
    current = (short)selection;
    if (current == 2 || current == 6) {
        D_80071BF4->r0 = 127;
        D_80071BF4->g0 = 127;
        D_80071BF4->b0 = 127;
    } else {
        D_80071BF4->r0 = 38;
        D_80071BF4->g0 = 38;
        D_80071BF4->b0 = 38;
    }
    D_80071BF4->u0 = 184;
    D_80071BF4->v0 = 96;
    D_80071BF4->u1 = 255;
    D_80071BF4->v1 = 96;
    D_80071BF4->u2 = 184;
    D_80071BF4->v2 = 119;
    D_80071BF4->u3 = 255;
    D_80071BF4->v3 = 119;
    if (selection == 6) {
        D_80071BF4->x0 = -144;
        D_80071BF4->y0 = -104;
        D_80071BF4->x1 = -72;
        D_80071BF4->y1 = -104;
        D_80071BF4->x2 = -144;
        D_80071BF4->y2 = -80;
        D_80071BF4->x3 = -72;
        D_80071BF4->y3 = -80;
    } else {
        D_80071BF4->x0 = -128;
        D_80071BF4->y0 = -10;
        D_80071BF4->x1 = -56;
        D_80071BF4->y1 = -10;
        D_80071BF4->x2 = -128;
        D_80071BF4->y2 = 14;
        D_80071BF4->x3 = -56;
        D_80071BF4->y3 = 14;
    }
    ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065780
PACKET *func_80065780(GsOT *buffers, PACKET *packet, short selection)
{
    int active = GsGetActiveBuff();

    D_80071BF4 = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_80071BF4)->length = 9;
    D_80071BF4->code = 0x2C;
    D_80071BF4->tpage = GetTPage(0, 0, 640, 0);
    D_80071BF4->clut = GetClut(880, 457);
    if (selection == 3) {
        D_80071BF4->r0 = 127;
        D_80071BF4->g0 = 127;
        D_80071BF4->b0 = 127;
    } else {
        D_80071BF4->r0 = 38;
        D_80071BF4->g0 = 38;
        D_80071BF4->b0 = 38;
    }
    D_80071BF4->u0 = 88;
    D_80071BF4->v0 = 160;
    D_80071BF4->u1 = 184;
    D_80071BF4->v1 = 160;
    D_80071BF4->u2 = 88;
    D_80071BF4->v2 = 184;
    D_80071BF4->u3 = 184;
    D_80071BF4->v3 = 184;
    D_80071BF4->x0 = 16;
    D_80071BF4->y0 = -10;
    D_80071BF4->x1 = 112;
    D_80071BF4->y1 = -10;
    D_80071BF4->x2 = 16;
    D_80071BF4->y2 = 14;
    D_80071BF4->x3 = 112;
    D_80071BF4->y3 = 14;
    ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065978
PACKET *func_80065978(GsOT *buffers, PACKET *packet, const char *text, short x, short y, unsigned short style)
{
    int active = GsGetActiveBuff();
    short length = strlen(text);
    short i;
    short glyph;
    short top;
    POLY_FT4 *quad;
    GsOT *ot;

    i = 0;
    if (length > 0) {
        top = y - 120;
        do {
            glyph = (unsigned char)text[i] - '0';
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
                quad->x0 = x + (short)(i * 16 - 160);
                quad->y0 = top;
                quad->x1 = x + (short)(i * 16 - 160) + 16;
                quad->y1 = top;
                quad->x2 = x + (short)(i * 16 - 160);
                quad->y2 = y - 104;
                quad->x3 = x + (short)(i * 16 - 160) + 16;
                quad->y3 = y - 104;
                ot = (GsOT *)((short)active * 20 + (int)buffers);
                ((PrimitiveTag *)quad)->address = ot->org[1].p;
                *(unsigned int *)&ot->org[1] =
                    (*(unsigned int *)&ot->org[1] & 0xFF000000) |
                    ((unsigned int)quad & 0xFFFFFF);
            }
            i++;
        } while (i < length);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80065D70
void func_80065D70(GsOT *buffers)
{
    short volumes[4];
    short selection = 0;
    short was_adjusting = 0;
    short adjusting;
    unsigned short buttons;

    volumes[0] = card_audio_settings.saved_cd_volume;
    volumes[1] = card_audio_settings.effect_volume;
    volumes[2] = card_audio_settings.music_volume;
    for (;;) {
        D_80058ACC = func_80065094(buffers, D_80058ACC, 6);
        D_80058ACC = func_800665D0(buffers, D_80058ACC, (short)selection);
        D_80058ACC = func_80066B4C(buffers, D_80058ACC, volumes, (short)selection);
        D_80058ACC = func_800672D0(buffers, D_80058ACC, D_8006FCC8, 156, 192);
        D_80058ACC = func_80067594(buffers, D_80058ACC, 132, 190, 64);
        func_8005C7D4(buffers);
        func_80015EC8(volumes[2], volumes[1], volumes[0]);
        adjusting = (D_80082C72 & 0xA000) != 0;
        if (!adjusting && was_adjusting) {
            switch ((short)selection) {
            case 1:
                func_80015E18(0x20000, 1);
                break;
            case 2:
                func_80015B70(4, 127);
                break;
            }
        }
        was_adjusting = adjusting;
        buttons = D_80082C7A;
        if (buttons & 0x40) {
            func_80015B70(4, 127);
            return;
        }
        if (D_80082C76 & 0x2000) {
            if (++volumes[selection] > 255) {
                volumes[selection] = 255;
            }
        } else if (D_80082C76 & 0x8000) {
            if (--volumes[selection] < 0) {
                volumes[selection] = 0;
            }
        } else if (buttons & 0x1000) {
            if (--selection < 0) {
                selection = 0;
            } else {
                func_80015B70(0, 127);
            }
        } else if (buttons & 0x4000) {
            if (++selection >= 3) {
                selection = 2;
            } else {
                func_80015B70(0, 127);
            }
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x80066018
void func_80066018(GsOT *buffers)
{
    short suppress_input = 0;
    short selection = 0;
    unsigned short buttons;

    for (;;) {
        D_80058ACC = func_80065530(buffers, D_80058ACC, 6);
        D_80058ACC = func_80066DA0(buffers, D_80058ACC, (short)selection);
        func_8005C7D4(buffers);
        if (suppress_input) {
            suppress_input = 0;
            continue;
        }
        buttons = D_80082C7A;
        if (buttons & 0x40) {
            func_80015B70(4, 127);
            switch ((short)selection) {
            case 0:
                func_80068B2C(0, 0, 0, 0);
                break;
            case 1:
                func_8006CD48(-1, 0);
                break;
            case 2:
                func_8006B7DC(10, -1);
                break;
            case 3:
                func_8006DE8C(-1);
                break;
            }
            func_80015B70(5, 127);
            suppress_input = 1;
            continue;
        }
        if (buttons & 0x30) {
            func_80015B70(5, 127);
            return;
        }
        if (buttons & 0x1000) {
            if (--selection < 0) {
                selection = 0;
            } else {
                func_80015B70(0, 127);
            }
        }
        if (D_80082C7A & 0x4000) {
            if (++selection >= 4) {
                selection = 3;
            } else {
                func_80015B70(0, 127);
            }
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x80066208
void func_80066208(GsOT *buffers)
{
    unsigned char name[8];
    short indices[4];
    short selection = 1;
    short i;
    short j;

    if (*(unsigned char *)&card_game_settings == 0) {
        for (i = 0; i < 4; i++) {
            name[i] = '?';
            indices[i] = 46;
        }
    } else {
        for (i = 0; i < 4; i++) {
            name[i] = ((unsigned char *)&card_game_settings)[i];
            if (name[i] == '@') {
                name[i] = '?';
            }
            for (j = 0; j < 48; j++) {
                if (name[i] == D_800704E4[j]) {
                    indices[i] = j;
                    break;
                }
            }
        }
    }
    for (;;) {
        D_80058ACC = func_800648B4(buffers, D_80058ACC, 5);
        D_80058ACC = func_8006717C(buffers, D_80058ACC, (CardGameSettings *)name, selection);
        func_8005C7D4(buffers);
        if (D_80082C7A & 0x40) {
            func_80015B70(4, 127);
            if (++selection > 4) {
                for (i = 0; i < 4; i++) {
                    if (name[i] != '?') break;
                }
                if (i == 4) {
                    for (i = 0; i < 4; i++) {
                        ((unsigned char *)&card_game_settings)[i] = 0;
                    }
                } else {
                    for (i = 0; i < 4; i++) {
                        if (name[i] == '?') name[i] = '@';
                        ((unsigned char *)&card_game_settings)[i] = name[i];
                    }
                }
                return;
            }
        }
        if (D_80082C76 & 0x8000) {
            func_80015B70(1, 127);
            if (--indices[selection - 1] < 0) indices[selection - 1] = 46;
        }
        if (D_80082C76 & 0x2000) {
            func_80015B70(1, 127);
            if (++indices[selection - 1] > 46) indices[selection - 1] = 0;
        }
        if (D_80082C7A & 0x30) {
            func_80015B70(5, 127);
            if (--selection <= 0) return;
        }
        for (i = 0; i < 4; i++) {
            name[i] = D_800704E4[indices[i]];
        }
    }
}

// FUNCTION: MODE_SEL.BIN:0x800665D0
PACKET *func_800665D0(GsOT *buffers, PACKET *packet, short selection)
{
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    int active;
    short i;

    page_x[0] = 640;
    page_y[0] = 256;
    clut_x[0] = 992;
    clut_y[0] = 456;
    u[0] = 208;
    v[0] = 16;
    x[0] = -128;
    y[0] = -60;
    width[0] = 32;
    height[0] = 16;
    page_x[1] = 640;
    page_y[1] = 256;
    clut_x[1] = 992;
    clut_y[1] = 456;
    u[1] = 208;
    v[1] = 0;
    x[1] = -128;
    y[1] = -30;
    width[1] = 48;
    height[1] = 16;
    page_x[2] = 640;
    page_y[2] = 256;
    clut_x[2] = 992;
    clut_y[2] = 456;
    u[2] = 208;
    v[2] = 32;
    x[2] = -128;
    y[2] = 0;
    width[2] = 32;
    height[2] = 16;
    active = GsGetActiveBuff();
    for (i = 0; i < 3; i++) {
        D_80071BF4 = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_80071BF4)->length = 9;
        D_80071BF4->code = 0x2C;
        D_80071BF4->tpage = GetTPage(0, 0, page_x[i], page_y[i]);
        D_80071BF4->clut = GetClut(clut_x[i], clut_y[i]);
        D_80071BF4->u0 = u[i];
        D_80071BF4->v0 = v[i];
        D_80071BF4->u1 = u[i] + width[i] - 1;
        D_80071BF4->v1 = v[i];
        D_80071BF4->u2 = u[i];
        D_80071BF4->v2 = v[i] + height[i] - 1;
        D_80071BF4->u3 = u[i] + width[i] - 1;
        D_80071BF4->v3 = v[i] + height[i] - 1;
        D_80071BF4->x0 = x[i];
        D_80071BF4->y0 = y[i];
        D_80071BF4->x1 = x[i] + width[i];
        D_80071BF4->y1 = y[i];
        D_80071BF4->x2 = x[i];
        D_80071BF4->y2 = y[i] + height[i];
        D_80071BF4->x3 = x[i] + width[i];
        D_80071BF4->y3 = y[i] + height[i];
        if (i == selection) {
            D_80071BF4->r0 = 127;
            D_80071BF4->g0 = 127;
            D_80071BF4->b0 = 127;
        } else {
            D_80071BF4->r0 = 63;
            D_80071BF4->g0 = 63;
            D_80071BF4->b0 = 63;
        }
        ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
        buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
        D_80071BF4 = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_80071BF4)->length = 9;
        D_80071BF4->code = 0x2C;
        D_80071BF4->tpage = GetTPage(0, 0, 640, 256);
        D_80071BF4->clut = GetClut(992, 456);
        D_80071BF4->u0 = 128;
        D_80071BF4->v0 = 80;
        D_80071BF4->u1 = 184;
        D_80071BF4->v1 = 80;
        D_80071BF4->u2 = 128;
        D_80071BF4->v2 = 96;
        D_80071BF4->u3 = 184;
        D_80071BF4->v3 = 96;
        D_80071BF4->x0 = -72;
        D_80071BF4->y0 = i * 30 - 60;
        D_80071BF4->x1 = -16;
        D_80071BF4->y1 = i * 30 - 60;
        D_80071BF4->x2 = -72;
        D_80071BF4->y2 = i * 30 - 44;
        D_80071BF4->x3 = -16;
        D_80071BF4->y3 = i * 30 - 44;
        if (i == selection) {
            D_80071BF4->r0 = 127;
            D_80071BF4->g0 = 127;
            D_80071BF4->b0 = 127;
        } else {
            D_80071BF4->r0 = 63;
            D_80071BF4->g0 = 63;
            D_80071BF4->b0 = 63;
        }
        ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
        buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80066B4C
PACKET *func_80066B4C(GsOT *buffers, PACKET *packet, short *volumes, short selection)
{
    char text[8];
    int active;
    short i;
    int selected;
    POLY_F4 *quad;

    active = GsGetActiveBuff();
    for (i = 0; i < 3; i++) {
        selected = i == selection;
        sprintf(text, D_8006FCD0, volumes[i]);
        packet = func_80065978(buffers, packet, text, 260, i * 30 + 62, selected);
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
        quad->y0 = i * 30 - 58;
        quad->x1 = volumes[i] * 100 / 255 - 10;
        quad->y1 = i * 30 - 58;
        quad->x2 = -10;
        quad->y2 = i * 30 - 46;
        quad->x3 = volumes[i] * 100 / 255 - 10;
        quad->y3 = i * 30 - 46;
        ((PrimitiveTag *)quad)->address = buffers[(short)active].org[1].p;
        buffers[(short)active].org[1].p = (unsigned long)quad;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80066DA0
PACKET *func_80066DA0(GsOT *buffers, PACKET *packet, short selection)
{
    short page_x[4];
    short page_y[4];
    short clut_x[4];
    short clut_y[4];
    short u[4];
    short v[4];
    short x[4];
    short y[4];
    short width[4];
    short height[4];
    short active;
    short i;

    page_x[0] = 512;
    page_y[0] = 0;
    clut_x[0] = 816;
    clut_y[0] = 459;
    u[0] = 176;
    v[0] = 128;
    x[0] = -40;
    y[0] = -60;
    width[0] = 80;
    height[0] = 16;
    page_x[1] = 512;
    page_y[1] = 0;
    clut_x[1] = 832;
    clut_y[1] = 463;
    u[1] = 0;
    v[1] = 128;
    x[1] = -40;
    y[1] = -30;
    width[1] = 80;
    height[1] = 16;
    page_x[2] = 512;
    page_y[2] = 0;
    clut_x[2] = 832;
    clut_y[2] = 463;
    u[2] = 128;
    v[2] = 96;
    x[2] = -40;
    y[2] = 0;
    width[2] = 80;
    height[2] = 16;
    page_x[3] = 512;
    page_y[3] = 0;
    clut_x[3] = 816;
    clut_y[3] = 459;
    u[3] = 128;
    v[3] = 48;
    x[3] = -40;
    y[3] = 30;
    width[3] = 96;
    height[3] = 16;
    active = GsGetActiveBuff();
    for (i = 0; i < 4; i++) {
        D_80071BF4 = (POLY_FT4 *)packet;
        packet += sizeof(POLY_FT4);
        ((PrimitiveTag *)D_80071BF4)->length = 9;
        D_80071BF4->code = 0x2C;
        D_80071BF4->tpage = GetTPage(0, 0, page_x[i], page_y[i]);
        D_80071BF4->clut = GetClut(clut_x[i], clut_y[i]);
        D_80071BF4->u0 = u[i];
        D_80071BF4->v0 = v[i];
        D_80071BF4->u1 = u[i] + width[i] - 1;
        D_80071BF4->v1 = v[i];
        D_80071BF4->u2 = u[i];
        D_80071BF4->v2 = v[i] + height[i] - 1;
        D_80071BF4->u3 = u[i] + width[i] - 1;
        D_80071BF4->v3 = v[i] + height[i] - 1;
        D_80071BF4->x0 = x[i];
        D_80071BF4->y0 = y[i];
        D_80071BF4->x1 = x[i] + width[i] - 1;
        D_80071BF4->y1 = y[i];
        D_80071BF4->x2 = x[i];
        D_80071BF4->y2 = y[i] + height[i] - 1;
        D_80071BF4->x3 = x[i] + width[i] - 1;
        D_80071BF4->y3 = y[i] + height[i] - 1;
        if (i == selection) {
            D_80071BF4->r0 = 127;
            D_80071BF4->g0 = 127;
            D_80071BF4->b0 = 127;
        } else {
            D_80071BF4->r0 = 38;
            D_80071BF4->g0 = 38;
            D_80071BF4->b0 = 38;
        }
        ((PrimitiveTag *)D_80071BF4)->address = buffers[(short)active].org[1].p;
        buffers[(short)active].org[1].p = (unsigned long)D_80071BF4;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x800672D0
PACKET *func_800672D0(GsOT *buffers, PACKET *packet, const char *text, short x, short y)
{
    short active;
    short length = strlen(text);
    short i;
    short glyph;
    SPRT *sprite;
    DR_TPAGE *page;
    GsOT *ot;

    active = GsGetActiveBuff();
    for (i = 0; i < length; i++) {
        glyph = (unsigned char)text[i] - 32;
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
            sprite->x0 = i * 8 + (short)(x - 160);
            sprite->y0 = y - 120;
            sprite->w = 8;
            sprite->h = 12;
            ot = (GsOT *)((short)active * 20 + (int)buffers);
            ((PrimitiveTag *)sprite)->address = ot->org[1].p;
            ot->org[1].p = (unsigned long)sprite;
        }
    }
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    page->code[0] = ((GetGraphType() == 1 || GetGraphType() == 2) ?
        (GetTPage(0, 0, 512, 0) & 0x27FF) :
        (GetTPage(0, 0, 512, 0) & 0x9FF)) | 0xE1000000;
    ((PrimitiveTag *)page)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80067594
PACKET *func_80067594(GsOT *buffers, PACKET *packet, short x, short y, short button)
{
    short page_x = 0;
    short page_y = 0;
    short clut_x = 0;
    short clut_y = 0;
    unsigned char u = 0;
    unsigned char v = 0;
    short active;
    SPRT *sprite;
    DR_TPAGE *page;
    unsigned long tpage;

    active = GsGetActiveBuff();
    switch (button) {
    case 0x10:
        page_x = 704;
        page_y = 256;
        clut_x = 848;
        clut_y = 459;
        u = 240;
        v = 0;
        break;
    case 0x40:
        page_x = 704;
        page_y = 256;
        clut_x = 864;
        clut_y = 459;
        u = 240;
        do {
            v = 16;
        } while (0);
        break;
    case 0x80:
        page_x = 704;
        page_y = 256;
        clut_x = 880;
        clut_y = 459;
        u = 240;
        v = 32;
        break;
    case 0x20:
    case 0x30:
        page_x = 704;
        page_y = 256;
        clut_x = 896;
        clut_y = 459;
        u = 240;
        v = 48;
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
    sprite->u0 = u;
    sprite->v0 = v;
    sprite->x0 = x - 160;
    sprite->y0 = y - 120;
    sprite->w = 16;
    sprite->h = 16;
    ((PrimitiveTag *)sprite)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)sprite;
    page = (DR_TPAGE *)packet;
    packet += sizeof(DR_TPAGE);
    ((PrimitiveTag *)page)->length = 1;
    if (GetGraphType() == 1 || GetGraphType() == 2) {
        do {
            tpage = (GetTPage(0, 0, page_x, page_y & 0xFFFF) & 0x27FF) | 0xE1000000;
        } while (0);
    } else {
        tpage = (GetTPage(0, 0, page_x, page_y & 0xFFFF) & 0x9FF) | 0xE1000000;
    }
    page->code[0] = tpage;
    ((PrimitiveTag *)page)->address = buffers[(short)active].org[1].p;
    buffers[(short)active].org[1].p = (unsigned long)page;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x80068140
PACKET *func_80068140(GsOT *buffers, PACKET *packet)
{
    D_80071BF0++;
    if (D_80071BF0 >= 21) {
        if (D_80071BF0 > 40) {
            D_80071BF0 = 0;
        }
        return packet;
    } else {
        return func_800672D0(buffers, packet, D_8006FFB8, 40, 176);
    }
}

// FUNCTION: MODE_SEL.BIN:0x800681B0
void func_800681B0(int mode)
{
    EndingFileChoices files;
    EndingFileChoices counts;

    files = D_8006FFD8;
    counts = D_8006FFE4;
    func_80068230(&disc_file_records[files.values[mode]], counts.values[mode]);
}

// FUNCTION: MODE_SEL.BIN:0x80068230
int func_80068230(DiscFileRecord *file, int count)
{
    void *allocation;
    CdlATV volume[2];
    DISPENV display;
    RECT clear;

    D_80082C3C = 0;
    D_80082C38 = 0;
    D_80071BFC = count;
    D_80071BF8 = count;
    SetDispMask(0);
    func_80015EC8(-1, -1, -1);
    func_800685A8(&D_80071C00);
    allocation = func_8006864C(file, func_80068788);
    DecDCTvlcBuild(D_80071C38);
    while (func_800688FC(&D_80071C00) == -1) {
        func_80068708(file);
    }
    if (D_80071BF8 > 0) {
        do {
            DecDCTin(D_80071C00.input[D_80071C00.input_index], 3);
            DecDCTout(D_80071C00.output[D_80071C00.output_index],
                      D_80071C00.slice.w * D_80071C00.slice.h / 2);
            while (func_800688FC(&D_80071C00) == -1) {
                func_80068708(file);
            }
            func_80068AB4(&D_80071C00);
            if (D_80071BF8 < 16) {
                volume[0].val0 = volume[0].val2 =
                    (short)card_audio_settings.cd_volume / 2 * D_80071BF8 / 16;
                volume[0].val1 = volume[0].val3 = 0;
                CdMix(volume);
            }
            SetDefDispEnv(&display,
                          D_80071C00.display[!D_80071C00.display_index].x,
                          D_80071C00.display[!D_80071C00.display_index].y,
                          320, 240);
            display.screen.h = 239;
            display.screen.x = 0;
            display.screen.y = 0;
            display.screen.w = 0;
            display.isrgb24 = 1;
            VSync(0);
            PutDispEnv(&display);
            SetDispMask(1);
            if (func_8001B320(0, 0) & 0x870) {
                break;
            }
        } while (D_80071BF8 > 0);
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
    func_8001F378(D_80071C00.input[0]);
    func_8001F378(D_80071C00.input[1]);
    func_8001F378(D_80071C00.output[0]);
    func_8001F378(D_80071C00.output[1]);
    func_8001F378(allocation);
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
void func_800685A8(EndingMovieState *state)
{
    state->input[0] = func_8001F1A0(0x10000);
    state->input[1] = func_8001F1A0(0x10000);
    state->output[0] = func_8001F1A0(0x3000);
    state->output[1] = func_8001F1A0(0x3000);
    state->input_index = 0;
    state->output_index = 0;
    state->display_index = 0;
    state->complete = 0;
    state->display[0].x = 0;
    state->display[0].y = 0;
    state->display[0].w = 480;
    state->display[0].h = 240;
    state->display[1].x = 0;
    state->display[1].y = 256;
    state->display[1].w = 480;
    state->display[1].h = 240;
    state->slice.x = 0;
    state->slice.y = 0;
    state->slice.w = 24;
    state->slice.h = 240;
}

// FUNCTION: MODE_SEL.BIN:0x8006864C
unsigned long *func_8006864C(DiscFileRecord *file, void (*callback)(void))
{
    unsigned long *ring;
    RECT clear;

    clear.w = 480;
    clear.x = 0;
    clear.y = 0;
    clear.h = 512;
    ClearImage(&clear, 32, 32, 255);
    DrawSync(0);
    ring = func_8001F1A0(0x18000);
    DecDCTReset(0);
    DecDCToutCallback(callback);
    StSetRing(ring, 48);
    StSetStream(1, 1, 0xFFFFFFFF, 0, 0);
    func_80068708(file);
    return ring;
}

// FUNCTION: MODE_SEL.BIN:0x80068708
void func_80068708(DiscFileRecord *file)
{
    unsigned char mode[8];
    int read_mode = 0x1E0;

    mode[0] = 0x80;
    do {
        while (CdControl(2, (unsigned char *)&file->pos, 0) == 0) {
        }
        while (CdControl(14, mode, 0) == 0) {
        }
        VSync(3);
    } while (CdRead2(read_mode) == 0);
}

// FUNCTION: MODE_SEL.BIN:0x80068788
void func_80068788(void)
{
    RECT slice;
    int output_index;

    if (D_80058B08) {
        StCdInterrupt();
        D_80058B08 = 0;
    }

    output_index = D_80071C00.output_index;
    slice = D_80071C00.slice;
    D_80071C00.output_index = !D_80071C00.output_index;
    D_80071C00.slice.x += D_80071C00.slice.w;
    if (D_80071C00.slice.x < D_80071C00.display[D_80071C00.display_index].x +
                             D_80071C00.display[D_80071C00.display_index].w) {
        DecDCTout(D_80071C00.output[D_80071C00.output_index],
                  D_80071C00.slice.w * D_80071C00.slice.h / 2);
    } else {
        D_80071C00.complete = 1;
        D_80071C00.display_index = !D_80071C00.display_index;
        D_80071C00.slice.x = D_80071C00.display[D_80071C00.display_index].x;
        D_80071C00.slice.y = D_80071C00.display[D_80071C00.display_index].y;
    }
    LoadImage(&slice, D_80071C00.output[output_index]);
}

// FUNCTION: MODE_SEL.BIN:0x800688FC
int func_800688FC(EndingMovieState *state)
{
    unsigned long *bitstream;
    int retries = 2000;

    for (; retries != 0; retries--) {
        bitstream = func_8006898C(state);
        if (bitstream != 0) {
            state->input_index = !state->input_index;
            DecDCTvlc2(bitstream, state->input[state->input_index], D_80071C38);
            StFreeRing(bitstream);
            return 0;
        }
    }
    return -1;
}

// FUNCTION: MODE_SEL.BIN:0x8006898C
unsigned long *func_8006898C(EndingMovieState *state)
{
    unsigned long *bitstream;
    EndingMovieFrameHeader *header;
    unsigned long status;
    int retries = 2000;

    do {
        status = StGetNext(&bitstream, (unsigned long **)&header);
        retries--;
        if (status == 0) {
            goto ready;
        }
    } while (retries != 0);
    return 0;

ready:
    D_80071BF8 = D_80071BFC - header->frame;
    if (D_80082C38 != header->width || D_80082C3C != header->height) {
        RECT clear;

        clear.w = 480;
        clear.x = 0;
        clear.y = 0;
        clear.h = 512;
        ClearImage(&clear, 0, 0, 0);
        D_80082C38 = header->width;
        D_80082C3C = header->height;
    }
    state->display[0].w = state->display[1].w = (unsigned int)header->width * 3 >> 1;
    state->display[0].h = state->display[1].h = header->height;
    state->slice.h = header->height;
    return bitstream;
}

// FUNCTION: MODE_SEL.BIN:0x80068AB4
void func_80068AB4(EndingMovieState *state)
{
    int retries;

    retries = 0x80000000;
    while (state->complete == 0) {
        if (--retries == 0) {
            state->complete = 1;
            state->display_index = !state->display_index;
            state->slice.x = state->display[state->display_index].x;
            state->slice.y = state->display[state->display_index].y;
        }
    }
    state->complete = 0;
}

// FUNCTION: MODE_SEL.BIN:0x80068B2C
int func_80068B2C(int mode, int option, int page, int flags)
{
    RenderBuffer buffers[2];
    unsigned long ot[2][3];
    int state[8];
    unsigned short palette[20];
    RECT rect;
    int buffer;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int old;
    DR_LOAD *load;
    RenderBuffer *current;
    int i;
    int index;
    int phase;

    rect.x = 0x330;
    rect.y = 0x1d0;
    rect.w = 16;
    rect.h = 1;
    StoreImage(&rect, (unsigned long *)palette);
    func_80012868(buffers, 0x4000);
    *(unsigned long **)buffers[0].unknown_70 = ot[0];
    *(unsigned long **)buffers[1].unknown_70 = ot[1];
    if (mode == 1) {
        func_80015B70(4, 0x80);
        state[2] = mode;
        state[4] = 20;
    } else {
        state[2] = 0;
        state[4] = 0;
    }
    buffer = D_8004534C;
    previous = -1;
    state[3] = page;
    state[0] = option;
    state[1] = option;
    state[6] = flags;
    state[5] = 0;
    while (state[2] >= 0) {
        buttons = func_8001B320(0, 0);
        old = previous;
        previous = buttons;
        current = &buffers[buffer];
        pressed = previous ^ (old & previous);
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        rect.x = 0x330;
        rect.y = 0x1d0;
        rect.w = 16;
        rect.h = 1;
        load = (*(DR_LOAD **)current->unknown_78)++;
        SetDrawLoad(load, &rect);
        ((unsigned short *)load->p)[0] = 0;
        phase = D_80047DC0;
        for (i = 1; i < 13; i++) {
            index = i - 16;
            index = phase - index;
            ((unsigned short *)load->p)[i] = palette[1 + index % 12];
        }
        for (i = 13; i < 16; i++) {
            ((unsigned short *)load->p)[i] = palette[i];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)*(unsigned long **)current->unknown_70)->address;
        ((PrimitiveTag *)*(unsigned long **)current->unknown_70)->address = (unsigned long)load;
        *(PACKET **)current->unknown_78 = func_80068E34(*(unsigned long **)current->unknown_70,
            *(PACKET **)current->unknown_78, pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        D_80047DC0++;
    }
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
    return state[0];
}

// FUNCTION: MODE_SEL.BIN:0x80068E34
PACKET *func_80068E34(unsigned long *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y)
{
    SpriteTexture title = D_8006FFF0;
    RECT text_rect = D_8006FFFC;
    CVECTOR color = D_80070004;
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
                func_80015B70(4, 128);
                next_state = 2;
                next_timer = 20;
            } else if ((buttons & 0x1000) && state[3] > 0) {
                func_80015B70(1, 128);
                state[5] = 0;
                state[3]--;
            } else if ((buttons & 0x4000) && state[3] < 2) {
                func_80015B70(1, 128);
                state[5] = 0;
                state[3]++;
            } else if ((buttons & 0x8000) && state[0] > 0) {
                func_80015B70(5, 128);
                next_slide = 30;
                next_selection = state[0] - 1;
            } else if ((buttons & 0x2000) && state[0] < D_800570FC - 1) {
                func_80015B70(5, 128);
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
                func_80015B70(4, 128);
                next_state = 1;
                next_timer = 20;
                next_slide = 0;
            } else if ((buttons & 0x8000) && state[0] > 0) {
                func_80015B70(5, 128);
                next_slide = 30;
                next_selection = state[0] - 1;
            } else if ((buttons & 0x2000) && state[0] < D_800570FC - 1) {
                func_80015B70(5, 128);
                next_slide = 30;
                next_selection = state[0] + 1;
            }
        }
        break;
    }

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              func_80012950)(ot, (SPRT *)packet, x + 16, y + 16, &title, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, title.tpage);
    if (state[5] > 0) {
        color.r = color.g = color.b = state[5] * 128 / 30;
        packet = func_80012C30(ot, packet, &text_rect, 0x733e, x + 128, y + 24,
                              D_80047DC4[state[1]], &color, 0x81);
        color.r = color.g = color.b = 128 - state[5] * 128 / 30;
    } else {
        color.r = color.g = color.b = 128;
    }
    packet = func_80012C30(ot, packet, &text_rect, 0x733e, x + 128, y + 24,
                          D_80047DC4[state[0]], &color, 0x81);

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

            packet = func_8006B6F0(ot, packet, x + 56, row_y + cursor_y,
                                   100 - ((D_80047DC0 & 15) >> 1));
            if (state[0] > 0) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          func_80012950)(ot, (SPRT *)packet, x + 12, y + 40, &arrows.entries[0], 128);
                packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, arrows.entries[0].tpage);
            }
            if (state[0] < D_800570FC - 1) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          func_80012950)(ot, (SPRT *)packet, x + 292, y + 40, &arrows.entries[1], 128);
                packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, arrows.entries[1].tpage);
            }
        }
        break;
    case 1:
        packet = func_80069954(ot, packet, state[3], state[0], state[4], state[6], x, y);
        break;
    case 2:
        packet = func_80069954(ot, packet, state[3], state[0], 20 - state[4], state[6], x, y);
        break;
    case 3:
        if (state[5] == 0) {
            if (state[0] > 0) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          func_80012950)(ot, (SPRT *)packet, x + 12, y + 40, &arrows.entries[0], 128);
                packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, arrows.entries[0].tpage);
            }
            if (state[0] < D_800570FC - 1) {
                packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                          func_80012950)(ot, (SPRT *)packet, x + 292, y + 40, &arrows.entries[1], 128);
                packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, arrows.entries[1].tpage);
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
unsigned char *func_80069954(u_long *ot, unsigned char *packet, int value, int selection,
                             int time, int mode, int x, int y)
{
    int offset_x;
    int offset_y;
    int progress;

    if (value != 0) {
        offset_x = (time * 320) * time / 400;
        offset_y = 0;
        progress = 0;
    } else {
        offset_x = 0;
        offset_y = 0;
        progress = (time << 8) / 20;
    }
    packet = func_80069BC4(ot + 1, packet, selection, offset_x + x,
                           offset_y + y, progress, mode, 0);
    if (value != 1) {
        offset_x = (time * 320) * time / 400;
        offset_y = 48;
        progress = 0;
    } else {
        offset_x = 0;
        offset_y = (20 - time) * 48 / 20;
        progress = (time << 8) / 20;
    }
    packet = func_8006A220(ot + 1, packet, selection, offset_x + x,
                           offset_y + y, progress, mode, 0);
    if (value != 2) {
        offset_x = (time * 320) * time / 400;
        offset_y = 96;
        progress = 0;
    } else {
        offset_x = 0;
        offset_y = (20 - time) * 96 / 20;
        progress = (time << 8) / 20;
    }
    return func_8006A8AC(ot + 1, packet, selection, offset_x + x,
                         offset_y + y, progress, mode, 0);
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

    pulse = 32 - (D_80047DC0 & 31);
    remaining = scale * 92 / 256;
    draw_y = y + 60;

    packet = (unsigned char *)((FreeRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[0], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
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
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, draw_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    draw_y += 22;
    row = 0;
    do {
        /* D_80057670 addresses the first 12-byte row after the three split times. */
        /* This caller supplies a highlight flag that the row renderer ignores. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    func_8006AD0C)(ot, packet, x + 24, draw_y, row,
                    (ModeEntryRecord *)((unsigned char *)&card_game_records[selection].words[3] +
                                        row * 12),
                    mode && row == ((FreeRecordHighlight *)mode)->selected);
        packet = func_8006B12C(ot, packet, x + 52, draw_y,
                    *(unsigned int *)((unsigned char *)D_80057670 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((FreeRecordHighlight *)mode)->selected);
        color = colors.entries[0];
        if (mode && row == ((FreeRecordHighlight *)mode)->selected) {
            color.r += (255 - color.r) * fade / 255;
            color.g += (255 - color.g) * fade / 255;
            color.b += (255 - color.b) * fade / 255;
        }
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(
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
    packet = (unsigned char *)((FreeRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, draw_y, &textures.entries[1], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(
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
        D_80070039 = row + '1';
        packet = func_8006B318(ot, packet, column_x, draw_y, label);
        column_x += 20;
        packet = func_8006B12C(ot, packet, column_x, draw_y,
                    card_game_records[selection].words[row],
                    mode && ((FreeRecordHighlight *)mode)->flags[row] != 0);
        column_x += 74;
        row++;
    } while (row < 3);

    return ((FreeRecordDrawPanel)func_8001DFCC)(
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

    extra = ((unsigned char *)card_game_records[selection].words)[0x9e] != 0;
    pulse = 32 - (D_80047DC0 & 31);
    remaining = ((extra + 4) * 22 + 4) * scale / 256;
    current_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[0], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    color = colors.entries[0];
    if (mode) {
        FreeScoreHighlight *highlight = (FreeScoreHighlight *)mode;
        if (highlight->row >= 0 || highlight->total) {
            color.r += (200 - color.r) * pulse / 32;
            color.g += (200 - color.g) * pulse / 32;
            color.b += (200 - color.b) * pulse / 32;
        }
    }
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, current_y, textures.entries[0].w, textures.entries[0].h,
        3, &color, 128, 0);

    current_y += 22;
    row = 0;
    do {
        /* D_80057694 points at the first 12-byte score row. */
        /* The row renderer ignores the seventh argument passed by this caller. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    func_8006AD0C)(ot, packet, x + 24, current_y, row,
                    (ModeEntryRecord *)((unsigned char *)&card_game_records[selection].words[12] +
                                        row * 12),
                    mode && row == ((FreeScoreHighlight *)mode)->row);
        packet = func_8006B3A0(ot, packet, x + 60, current_y,
                    *(unsigned int *)((unsigned char *)D_80057694 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((FreeScoreHighlight *)mode)->row, 2);
        color = colors.entries[0];
        if (mode && row == ((FreeScoreHighlight *)mode)->row) {
            color.r += ((255 - color.r) * fade) / 255;
            color.g += ((255 - color.g) * fade) / 255;
            color.b += ((255 - color.b) * fade) / 255;
        }
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(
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
    packet = (unsigned char *)((FreeRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, current_y, &textures.entries[1], 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = func_8006B3A0(ot, packet, x + 120, current_y,
                card_game_records[selection].words[30],
                mode && ((FreeScoreHighlight *)mode)->total != 0, 2);
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(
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
        packet = func_8006B318(ot, packet, x + 24, current_y,
                    (unsigned char *)&card_game_records[selection].words[31] + row * 34);
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(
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

    pulse = 32 - (D_80047DC0 & 31);
    remaining = 44 * scale / 256;
    row_y = y + 60;
    packet = (unsigned char *)((FreeRecordDrawSprite)func_80012950)(
        ot, (SPRT *)packet, x + 24, row_y, &texture, 128);
    packet = (unsigned char *)func_80012B6C(ot, (DR_TPAGE *)packet, texture.tpage);
    color = base;
    if (mode && ((FreeRecordSelection *)mode)->row >= 0) {
        color.r += (200 - color.r) * pulse / 32;
        color.g += (200 - color.g) * pulse / 32;
        color.b += (200 - color.b) * pulse / 32;
    }
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(
        ot, packet, x + 24, row_y, texture.w, texture.h, 3, &color, 128, 0);

    row_y += 22;
    row = 0;
    do {
        /* D_800576B8 points at the first 12-byte row at record offset 0x54. */
        /* The row renderer ignores the seventh argument passed by this caller. */
        packet = ((PACKET *(*)(u_long *, PACKET *, int, int, int, ModeEntryRecord *, int))
                    func_8006AD0C)(ot, packet, x + 24, row_y, row,
                    (ModeEntryRecord *)((unsigned char *)&card_game_records[selection].words[21] +
                                        row * 12),
                    mode && row == ((FreeRecordSelection *)mode)->row);
        packet = func_8006B3A0(ot, packet, x + 60, row_y,
                    *(unsigned int *)((unsigned char *)D_800576B8 + row * 12 +
                                      selection * sizeof(CardGameRecord)),
                    mode && row == ((FreeRecordSelection *)mode)->row, 1);
        color = base;
        if (mode && row == ((FreeRecordSelection *)mode)->row) {
            color.r += (255 - color.r) * shade / 255;
            color.g += (255 - color.g) * shade / 255;
            color.b += (255 - color.b) * shade / 255;
        }
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(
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
PACKET *func_8006AD0C(unsigned long *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry)
{
    ModeEntryLabels labels;
    ModeEntryIcons icons;
    ModeEntryPages pages;
    ModeEntryExtras extras;
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int i;
    unsigned int digit;

    labels = D_80070068;
    icons = D_80070088;
    pages = D_800700A4;
    extras = D_800700B4;
    texture = &labels.entries[label];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                       func_80012950)(ot, (SPRT *)packet, x, y, texture, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, texture->tpage);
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
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       func_80012AE8)(ot, (SPRT_16 *)packet, x + 162, y,
                                      &icons.entries[entry->icon], 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, pages.entries[entry->icon]);
    if (entry->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           func_80012950)(ot, (SPRT *)packet, x + 182, y - 3,
                                          &extras.entries[entry->extra], 128);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet,
                                        extras.entries[entry->extra].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006B12C
PACKET *func_8006B12C(unsigned long *ot, PACKET *packet, int x, int y,
                      int value, int highlight)
{
    int phase = (D_80047DC0 + 18) % 32;
    int i = 7;
    int digit;
    SPRT *sprite;

    for (; i >= 0; i--) {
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
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->u0 = digit * 8 + 128;
        sprite->v0 = 64;
        sprite->x0 = x + i * 8;
        sprite->y0 = y;
        sprite->clut = 0x7434;
        if (highlight) {
            sprite->r0 = 192;
            sprite->g0 = sprite->b0 = 192 - phase * 144 / 32;
            phase = (phase + 2) % 32;
        } else {
            sprite->r0 = sprite->g0 = sprite->b0 = 128;
        }
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
    }
    return (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B318
unsigned char *func_8006B318(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text)
{
    RECT texture = D_8006FFFC;
    CVECTOR color = D_80070004;

    return func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006B3A0
PACKET *func_8006B3A0(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode)
{
    SpriteTexture texture = D_8007012C;
    int phase = (D_80047DC0 + 20) % 32;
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
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
    position -= 2;
    do {
        position -= 8;
        digit = value % 10;
        value /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = position;
        sprite->y0 = y;
        sprite->v0 = 64;
        sprite->u0 = digit * 8 + 128;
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
        sprite->clut = 0x733E;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
    } while (value != 0);
    return (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B6F0
PACKET *func_8006B6F0(unsigned long *ot, PACKET *packet, int x, int y, int spacing)
{
    ModePairIcons icons = D_80070138;
    int i;
    Sprite16Texture *texture;
    int position;
    int shade;

    i = 0;
    shade = 128;
    texture = icons.entries;
    position = x - spacing / 2 - 8;
    do {
        packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                  func_80012AE8)(ot, (SPRT_16 *)packet, position, y, texture, shade);
        position += spacing;
        i++;
        texture++;
    } while (i < 2);
    return (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006B7DC
int func_8006B7DC(int mode, int option)
{
    RenderBuffer buffers[2];
    unsigned long ot[2][3];
    int state[6];
    unsigned short palette[16];
    RECT rect;
    int buffer;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int old;
    DR_LOAD *load;
    RenderBuffer *current;
    int i;
    int index;
    int phase;

    rect.x = 0x330;
    rect.y = 0x1d0;
    rect.w = 16;
    rect.h = 1;
    StoreImage(&rect, (unsigned long *)palette);
    func_80012868(buffers, 0x4000);
    *(unsigned long **)buffers[0].unknown_70 = ot[0];
    *(unsigned long **)buffers[1].unknown_70 = ot[1];
    buffer = D_8004534C;
    previous = -1;
    state[2] = 1;
    state[4] = 0;
    state[0] = mode - 10;
    state[1] = state[0];
    state[3] = option;
    state[5] = 0;
    while (state[2] >= 0) {
        buttons = func_8001B320(0, 0);
        old = previous;
        previous = buttons;
        current = &buffers[buffer];
        pressed = previous ^ (old & previous);
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        rect.x = 0x330;
        rect.y = 0x1d0;
        rect.w = 16;
        rect.h = 1;
        load = (*(DR_LOAD **)current->unknown_78)++;
        SetDrawLoad(load, &rect);
        ((unsigned short *)load->p)[0] = 0;
        phase = D_80047DC0;
        for (i = 1; i < 13; i++) {
            index = i - 16;
            index = phase - index;
            ((unsigned short *)load->p)[i] = palette[1 + index % 12];
        }
        for (i = 13; i < 16; i++) {
            ((unsigned short *)load->p)[i] = palette[i];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)*(unsigned long **)current->unknown_70)->address;
        ((PrimitiveTag *)*(unsigned long **)current->unknown_70)->address = (unsigned long)load;
        *(PACKET **)current->unknown_78 = func_8006BAB4(*(unsigned long **)current->unknown_70,
            *(PACKET **)current->unknown_78, pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        D_80047DC0++;
    }
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
    return state[0];
}

// FUNCTION: MODE_SEL.BIN:0x8006BAB4
PACKET *func_8006BAB4(unsigned long *ot, PACKET *packet, unsigned int buttons,
                      int *state, int x, int y)
{
    SpriteTexture title = D_80070140;
    RECT font = D_8007014C;
    CVECTOR color = D_80070154;
    ModePageArrows arrows = D_80070158;
    int result = state[2];
    int selection = -1;
    int timer = -1;
    int transition = -1;
    int offset;
    int previous_x;

    if (state[5] < 4 && buttons != -1) {
        if (buttons & 0x870) {
            result = -1;
        } else if ((buttons & 0x8000) && state[0] > 0) {
            func_80015B70(5, 128);
            transition = 30;
            selection = state[0] - 1;
        } else if ((buttons & 0x2000) && state[0] < 2) {
            func_80015B70(5, 128);
            transition = 30;
            selection = state[0] + 1;
        }
    }
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              func_80012950)(ot, (SPRT *)packet, x + 16, y + 16, &title, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, title.tpage);
    if (state[5] > 0) {
        color.r = color.g = color.b = state[5] * 128 / 30;
        packet = func_80012C30(ot, packet, &font, 0x733e, x + 128, y + 24,
                              D_80047DEC[state[1]], &color, 0x81);
        color.r = color.g = color.b = 128 - state[5] * 128 / 30;
    } else {
        color.r = color.g = color.b = 128;
    }
    packet = func_80012C30(ot, packet, &font, 0x733e, x + 128, y + 24,
                          D_80047DEC[state[0]], &color, 0x81);
    if (state[5] == 0 && buttons != -1) {
        if (state[0] > 0) {
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      func_80012950)(ot, (SPRT *)packet, x + 12, y + 40, &arrows.entries[0], 128);
            packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, arrows.entries[0].tpage);
        }
        if (state[0] < 2) {
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                      func_80012950)(ot, (SPRT *)packet, x + 292, y + 40, &arrows.entries[1], 128);
            packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, arrows.entries[1].tpage);
        }
    }
    if (state[5] > 0) {
        offset = state[5] * state[5] * 320 / 900;
        if (state[1] < state[0]) {
            previous_x = offset - 320;
        } else {
            previous_x = 320 - offset;
            offset = -offset;
        }
        packet = func_8006BFB0(ot, packet, state[1], previous_x + x, y, state[3], 0);
    } else {
        offset = 0;
    }
    packet = func_8006BFB0(ot, packet, state[0], offset + x, y, state[3], 0);
    if (selection >= 0) {
        state[1] = state[0];
        state[0] = selection;
    }
    if (timer >= 0) {
        state[4] = timer;
    }
    if (transition >= 0) {
        state[5] = transition;
    }
    if (state[4] > 0) {
        state[4]--;
    }
    if (state[5] > 0) {
        state[5]--;
    }
    state[2] = result;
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
    packet = (PACKET *)((FreeRecordDrawSprite)func_80012950)(
        ordering_table, (SPRT *)packet, draw_x, draw_y, &textures.entries[0], 128);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[0].tpage);
    packet = (PACKET *)((FreeRecordDrawSprite)func_80012950)(
        ordering_table, (SPRT *)packet, textures.entries[0].w + draw_x, draw_y,
        &textures.entries[1], 128);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet,
                                          textures.entries[1].tpage);
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(ordering_table, packet,
                draw_x, draw_y, textures.entries[0].w + textures.entries[1].w,
                textures.entries[0].h, 3, &colors.entries[0], 128, 0);

    draw_y = y + 82;
    packet = ((DrawRecord)func_8006C550)(ordering_table, packet, draw_x, draw_y, 0,
                           (ModeEntryRecord *)&card_game_results[result], selection == 0);
    packet = func_8006C9F8(ordering_table, packet, x + 60, draw_y,
                           card_game_results[result].words[0], selection == 0, 0);
    highlight = colors.entries[0];
    if (selection == 0) {
        highlight.r += ((255 - highlight.r) * fade / 255);
        highlight.g += ((255 - highlight.g) * fade / 255);
        highlight.b += ((255 - highlight.b) * fade / 255);
    }
    packet = ((FreeRecordDrawPanel)func_8001DFCC)(ordering_table, packet,
                draw_x, draw_y, 272, 16, 3, &highlight, 128, 0);

    draw_y = y + 104;
    i = 0;
    do {
        packet = func_8006C970(ordering_table, packet, x + 24, draw_y,
                               (unsigned char *)&card_game_results[result] + 36 + i * 34);
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(ordering_table, packet,
                    x + 24, draw_y, 272, 16, 3, &colors.entries[1], 128, 0);
        draw_y += 22;
        i++;
    } while (i < 2);

    /* Each result starts with three 12-byte records, followed by two text rows. */
    i = 1;
    result_offset = result * 104;
    do {
        packet = ((DrawRecord)func_8006C550)(
            ordering_table, packet, x + 24, draw_y, i,
            (ModeEntryRecord *)((int)card_game_results + result_offset + i * 12), selection == 0);
        value_offset = result_offset + i * 12;
        packet = func_8006C9F8(
            ordering_table, packet, x + 60, draw_y,
            *(unsigned int *)((unsigned char *)card_game_results + value_offset), selection == i, 0);
        highlight = colors.entries[0];
        if (selection == i) {
            highlight.r += ((255 - highlight.r) * fade / 255);
            highlight.g += ((255 - highlight.g) * fade / 255);
            highlight.b += ((255 - highlight.b) * fade / 255);
        }
        packet = ((FreeRecordDrawPanel)func_8001DFCC)(ordering_table, packet,
                    x + 24, draw_y, 272, 16, 3, &highlight, 128, 0);
        draw_y += 22;
        i++;
    } while (i < 3);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006C550
PACKET *func_8006C550(unsigned long *ot, PACKET *packet, int x, int y,
                      int label, ModeEntryRecord *entry)
{
    ModeEntryLabels labels;
    ModeEntryIcons icons;
    ModeEntryPages pages;
    ModeEntryExtras extras;
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int i;
    unsigned int digit;

    labels = D_80070188;
    icons = D_800701A8;
    pages = D_800701C4;
    extras = D_800701D4;
    texture = &labels.entries[label];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                       func_80012950)(ot, (SPRT *)packet, x, y, texture, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, texture->tpage);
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
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       func_80012AE8)(ot, (SPRT_16 *)packet, x + 162, y,
                                      &icons.entries[entry->icon], 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, pages.entries[entry->icon]);
    if (entry->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           func_80012950)(ot, (SPRT *)packet, x + 182, y - 3,
                                          &extras.entries[entry->extra], 128);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet,
                                        extras.entries[entry->extra].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006C970
unsigned char *func_8006C970(unsigned long *ordering_table, unsigned char *packet,
                             int x, int y, unsigned char *text)
{
    RECT texture = D_8007014C;
    CVECTOR color = D_80070154;

    return func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006C9F8
PACKET *func_8006C9F8(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode)
{
    SpriteTexture texture = D_8007024C;
    int phase = (D_80047DC0 + 20) % 32;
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
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
    position -= 2;
    do {
        position -= 8;
        digit = value % 10;
        value /= 10;
        sprite = (SPRT *)packet;
        packet += sizeof(SPRT);
        ((PrimitiveTag *)sprite)->length = 4;
        sprite->code = 0x64;
        sprite->w = 8;
        sprite->h = 16;
        sprite->x0 = position;
        sprite->y0 = y;
        sprite->v0 = 64;
        sprite->u0 = digit * 8 + 128;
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
        sprite->clut = 0x733E;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
    } while (value != 0);
    return (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x8006CD48
void func_8006CD48(int mode, int option)
{
    RenderBuffer buffers[2];
    unsigned long ot[2][3];
    int state[4];
    unsigned short palette[16];
    RECT rect;
    int buffer;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int old;
    DR_LOAD *load;
    RenderBuffer *current;
    int i;
    int index;
    int phase;

    rect.x = 0x330;
    rect.y = 0x1d0;
    rect.w = 16;
    rect.h = 1;
    StoreImage(&rect, (unsigned long *)palette);
    func_80012868(buffers, 0x4000);
    *(unsigned long **)buffers[0].unknown_70 = ot[0];
    *(unsigned long **)buffers[1].unknown_70 = ot[1];
    buffer = D_8004534C;
    previous = -1;
    state[0] = 1;
    state[3] = 0;
    state[1] = mode;
    do {
        buttons = func_8001B320(0, 0);
        old = previous;
        previous = buttons;
        current = &buffers[buffer];
        pressed = previous ^ (old & previous);
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        rect.x = 0x330;
        rect.y = 0x1d0;
        rect.w = 16;
        rect.h = 1;
        load = (*(DR_LOAD **)current->unknown_78)++;
        SetDrawLoad(load, &rect);
        ((unsigned short *)load->p)[0] = 0;
        phase = D_80047DC0;
        for (i = 1; i < 13; i++) {
            index = i - 16;
            index = phase - index;
            ((unsigned short *)load->p)[i] = palette[1 + index % 12];
        }
        for (i = 13; i < 16; i++) {
            ((unsigned short *)load->p)[i] = palette[i];
        }
        ((PrimitiveTag *)load)->address = ((PrimitiveTag *)*(unsigned long **)current->unknown_70)->address;
        ((PrimitiveTag *)*(unsigned long **)current->unknown_70)->address = (unsigned long)load;
        *(PACKET **)current->unknown_78 = func_8006D008(*(unsigned long **)current->unknown_70,
            *(PACKET **)current->unknown_78, pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        D_80047DC0++;
    } while (state[0] >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
}

// FUNCTION: MODE_SEL.BIN:0x8006D008
unsigned char *func_8006D008(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_80070258;
    int next_state = state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           func_80012950)(ordering_table, (SPRT *)packet,
                                            x + 16, y + 16, &texture, 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = func_8006D100(ordering_table, packet, x, y, state[1], 0);
    state[0] = next_state;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006D100
PACKET *func_8006D100(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase)
{
    ModeMenuColors colors = D_80070264;
    CVECTOR highlight;
    ModeProgressTextures textures = D_8007026C;
    int row_y = y + 60;
    int row;
    unsigned int record_offset;
    int draw_x;
    int extra = ((unsigned char *)&card_game_progress)[74] != 0;

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              func_80012950)(ordering_table, (SPRT *)packet, x + 24, row_y,
                             &textures.entries[0], 128);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, textures.entries[0].tpage);
    packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
              (ordering_table, packet, x + 24, row_y, textures.entries[0].w,
               textures.entries[0].h, 3, &colors.entries[0], 128, 0);
    row_y = y + 82;
    row = 0;
    draw_x = x + 24;
    do {
        record_offset = row * 12;
        packet = func_8006D55C(ordering_table, packet, draw_x, row_y, row,
                               (void *)(unsigned int *)((int)&card_game_progress + record_offset), selection == row);
        packet = func_8006DA44(ordering_table, packet, x + 60, row_y,
                               *(unsigned int *)((unsigned char *)&card_game_progress + record_offset), selection == row, 0);
        highlight = colors.entries[0];
        if (selection == row) {
            highlight.r += (255 - highlight.r) * phase / 255;
            highlight.g += (255 - highlight.g) * phase / 255;
            highlight.b += (255 - highlight.b) * phase / 255;
        }
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
                  (ordering_table, packet, draw_x, row_y, 272, 16, 3, &highlight, 128, 0);
        row_y += 22;
        ++row;
    } while (row < 3);
    row_y += 4;
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              func_80012950)(ordering_table, (SPRT *)packet, x + 24, row_y,
                             &textures.entries[1], 128);
    row = 0;
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, textures.entries[1].tpage);
    packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
              (ordering_table, packet, x + 24, row_y, textures.entries[1].w,
               textures.entries[1].h, 3, &colors.entries[1], 128, 0);
    while (row < extra + 1) {
        row_y += 22;
        packet = func_8006D97C(ordering_table, packet, x + 24, row_y,
                               (unsigned char *)&card_game_progress + 40 + row * 34);
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
                  (ordering_table, packet, x + 24, row_y, 272, 16, 3, &colors.entries[1], 128, 0);
        ++row;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006D97C
PACKET *func_8006D97C(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, unsigned char *record)
{
    RECT texture = D_80070344;
    CVECTOR color = D_8007034C;
    unsigned char text[35];
    unsigned char *cursor = text;
    unsigned char *source = record;

    do {
        *cursor = *source;
        cursor++;
        source++;
    } while ((int)cursor < (int)(text + 34));
    text[34] = 0;
    packet = func_80012C30(ordering_table, packet, &texture, 0x733e,
                         x, y + 2, text, &color, 0);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006DE8C
void func_8006DE8C(int mode)
{
    RenderBuffer buffers[2];
    unsigned long ot[2][3];
    int state[3];
    int buffer;
    unsigned int previous;
    unsigned int buttons;
    unsigned int pressed;
    unsigned int old;
    RenderBuffer *current;

    func_80012868(buffers, 0x4000);
    buffer = D_8004534C;
    previous = -1;
    *(unsigned long **)buffers[0].unknown_70 = ot[0];
    *(unsigned long **)buffers[1].unknown_70 = ot[1];
    state[0] = 1;
    state[2] = 0;
    state[1] = mode;
    do {
        buttons = func_8001B320(0, 0);
        old = previous;
        previous = buttons;
        current = &buffers[buffer];
        pressed = previous ^ (old & previous);
        *(PACKET **)current->unknown_78 = current->allocation;
        ClearOTag(*(unsigned long **)current->unknown_70, 3);
        *(PACKET **)current->unknown_78 = func_8006DFF0(
            *(unsigned long **)current->unknown_70,
            *(PACKET **)current->unknown_78, pressed, state, 0, 0);
        DrawSync(0);
        VSync(0);
        PutDispEnv(&current->disp);
        PutDrawEnv(&current->draw);
        DrawOTag(*(unsigned long **)current->unknown_70);
        buffer = (buffer + 1) % 2;
        D_80047DC0++;
    } while (state[0] >= 0);
    DrawSync(0);
    func_8001F378(buffers[0].allocation);
    func_8001F378(buffers[1].allocation);
    D_8004534C = buffer;
}

// FUNCTION: MODE_SEL.BIN:0x8006DFF0
unsigned char *func_8006DFF0(unsigned long *ordering_table, unsigned char *packet,
                             unsigned int buttons, int *state, int x, int y)
{
    SpriteTexture texture = D_80070368;
    int next_state = state[0];

    if (buttons != -1U && (buttons & 0x870)) {
        next_state = -1;
    }
    packet = (unsigned char *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                                           func_80012950)(ordering_table, (SPRT *)packet,
                                            x + 16, y + 16, &texture, 0x80);
    packet = (unsigned char *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = func_8006E0E8(ordering_table, packet, x, y, state[1], 0);
    state[0] = next_state;
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E0E8
PACKET *func_8006E0E8(unsigned long *ordering_table, PACKET *packet,
                      int x, int y, int selection, int phase)
{
    ModeMenuColors colors = D_80070374;
    CVECTOR highlight;
    SpriteTexture texture = D_8007037C;
    int row_y = y + 60;
    int row;
    int draw_x;

    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
              func_80012950)(ordering_table, (SPRT *)packet, x + 20, row_y,
                             &texture, 144);
    packet = (PACKET *)func_80012B6C(ordering_table, (DR_TPAGE *)packet, texture.tpage);
    packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
              int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
              (ordering_table, packet, x + 20, row_y, texture.w,
               texture.h, 3, &colors.entries[0], 128, 0);
    row_y = y + 82;
    row = 0;
    draw_x = x + 20;
    do {
        packet = func_8006E3AC(ordering_table, packet, draw_x, row_y, row,
                               &card_game_entries[row], selection == row);
        highlight = colors.entries[0];
        if (selection == row) {
            highlight.r += (255 - highlight.r) * phase / 255;
            highlight.g += (255 - highlight.g) * phase / 255;
            highlight.b += (255 - highlight.b) * phase / 255;
        }
        packet = ((unsigned char *(*)(unsigned long *, unsigned char *, int, int, int, int,
                  int, CVECTOR *, unsigned int, unsigned int))func_8001DFCC)
                  (ordering_table, packet, draw_x, row_y, 280, 22, 3, &highlight, 128, 0);
        ++row;
        row_y += 28;
    } while (row < 3);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E3AC
PACKET *func_8006E3AC(unsigned long *ot, PACKET *packet, int x, int y,
                      int row, CardGameEntry *entry, int selected)
{
    ModeEntryLabels labels = D_80070388;
    SpriteTexture *texture;
    SPRT_16 *sprite;
    int i;
    unsigned int digit;
    unsigned char shade;

    texture = &labels.entries[row];
    packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                       func_80012950)(ot, (SPRT *)packet, x, y + 3, texture, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, texture->tpage);
    i = 0;
    do {
        digit = (unsigned char)(((unsigned char *)entry)[i] - '0');
        sprite = (SPRT_16 *)packet;
        packet += sizeof(SPRT_16);
        sprite->x0 = (short)(x + 217) + i * 16;
        ((PrimitiveTag *)sprite)->length = 3;
        sprite->code = 0x7C;
        sprite->y0 = y + 3;
        shade = 128;
        sprite->clut = 0x73F1;
        sprite->r0 = sprite->g0 = sprite->b0 = shade;
        sprite->u0 = (digit & 15) << 4;
        sprite->v0 = (digit / 16) * 16;
        ((PrimitiveTag *)sprite)->address = ((PrimitiveTag *)ot)->address;
        ((PrimitiveTag *)ot)->address = (unsigned long)sprite;
        ++i;
    } while (i < 4);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
    packet = func_8006E604(ot, packet, x + 151, y + 3, entry->words[3]);
    packet = func_8006E778(ot, packet, x + 25, y + 3,
                            ((unsigned short *)entry)[2], selected);
    packet = func_8006EB50(ot, packet, x + 90, y,
                            ((unsigned short *)entry)[3], ((unsigned short *)entry)[4]);
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006E778
PACKET *func_8006E778(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int selected)
{
    SpriteTexture texture;
    CVECTOR color;
    ModeStripTextures textures = D_800703A8;
    int phase = D_80047DC0 & 31;
    int i;
    int draw_x = x;

    if (value == 0) {
        texture = textures.entries[0];
        texture.w /= 16;
        i = 0;
        do {
            texture.u = textures.entries[0].u + textures.entries[0].w * i / 16;
            if (selected) {
                color.b = 144;
                color.g = color.r = 144 - phase * 3;
                phase = (phase + 31) % 32;
            } else {
                color.r = color.g = color.b = 127;
            }
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int,
                               SpriteTexture *, CVECTOR *, int))func_800129E8)
                               (ot, (SPRT *)packet, draw_x, y, &texture, &color, 0);
            draw_x += textures.entries[0].w / 16;
            ++i;
        } while (i < 16);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[0].tpage);
    } else {
        texture = textures.entries[value];
        texture.w /= 16;
        i = 0;
        do {
            texture.u = textures.entries[value].u + textures.entries[value].w * i / 16;
            if (selected) {
                color.r = color.g = color.b = 144 - phase * 3;
                phase = (phase + 31) % 32;
            } else {
                color.r = color.g = color.b = 127;
            }
            packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int,
                               SpriteTexture *, CVECTOR *, int))func_800129E8)
                               (ot, (SPRT *)packet, draw_x, y, &texture, &color, 0);
            draw_x += textures.entries[value].w / 16;
            ++i;
        } while (i < 16);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, textures.entries[value].tpage);
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006EB50
PACKET *func_8006EB50(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int first, unsigned int second)
{
    RECT font = D_80070418;
    RECT digits = D_80070420;
    CVECTOR color = D_80070428;

    packet = func_80012C30(ot, packet, &font, 0x74FB, x, y + 2,
                            D_8007042C, &color, 0);
    packet = func_800130F0(ot, packet, &digits, 0x74FB, x + 8, y + 2,
                            first, 4, 0);
    packet = func_80012C30(ot, packet, &font, 0x74FB, x, y + 12,
                            D_80070430, &color, 0);
    return func_800130F0(ot, packet, &digits, 0x74FB, x + 8, y + 12,
                          second, 4, 0);
}

// FUNCTION: MODE_SEL.BIN:0x8006ECF8
short func_8006ECF8(short index, short *source, short *settings)
{
    short result = 0;

    do {
        index = func_8006EE30(index, source, settings, 1);
        VSync(0);
    } while ((D_8005AB5C == 1 || D_8005AB5C == 2) && D_80082C40 != 1);

    switch (D_8005AB5C) {
    case 1:
    case 2:
        if (D_80082C44 != 0xBB) {
            D_8005AB5C = -1;
        } else {
            result = index;
        }
        break;
    case 0:
    case 3:
        result = index;
        func_8001BF08();
        settings[0] = 3;
        settings[2] = 0;
        settings[3] = 0;
        settings[1] = 0;
        settings[4] = 0;
        break;
    default:
        D_8005AB5C = -1;
        result = index;
        break;
    }
    return result;
}

// FUNCTION: MODE_SEL.BIN:0x8006EE30
short func_8006EE30(short selection, short *source, short *destination, unsigned char state)
{
    int connection = D_8005AB5C;
    unsigned char data[8];

    D_80082C40 = 0;
    D_80082C44 = 0;
    if (connection == 0 || connection == 3) {
        connection = func_8001BDD8(0xFF);
    }
    if ((unsigned int)(connection - 1) < 2) {
        data[0] = state;
        data[1] = source[0];
        data[2] = source[1];
        data[3] = source[2];
        data[4] = source[3];
        data[5] = source[4];
        data[6] = selection;
        data[7] = 0xBB;
        D_80082C44 = func_8001BAFC(8, &data[0], 0xBB);
        if (D_80082C44 == 0xBB) {
            connection = D_8005AB5C;
            destination[0] = data[1];
            destination[1] = data[2];
            destination[2] = data[3];
            destination[3] = data[4];
            destination[4] = data[5];
            if (connection != 1) {
                selection = data[6];
            }
            D_80082C40 = data[0];
        } else {
            D_8005AB5C = -1;
        }
    }
    return selection;
}

// FUNCTION: MODE_SEL.BIN:0x8006EF94
int func_8006EF94(void)
{
    return D_80082C40;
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
    func_80015948(first_bank, 2, second_bank, 3);
    confirmed = 0;
    func_8001F378(state->file_17);
    alternate_loaded = 0;
    func_8001F378(state->file_18);
    func_800681B0(0);
    SetDispMask(0);
    func_8005C5C0(buffers);
    index = 0;
    func_8005D0FC((int)state->file_5c);
    card_extra_mode = 9;
    image = func_8001579C();
    D_80082C48 = card_game_settings;
    D_80082C68 = card_audio_settings;

    do {
        offset = index * sizeof(SelectionSettings);
        *(short *)((char *)&D_800570CC + offset) = index;
        *(short *)((char *)&D_800570CE + offset) = index;
        index++;
        *(short *)((char *)&ending_selection_view.selection + offset) = 0;
        *(unsigned short *)((char *)&D_800570CA + offset) = 0;
        *(volatile unsigned short *)((volatile char *)&card_extra_setting_4 + offset) = 0;
    } while (index < 2);
    ready = 1;
    {
        short *settings = &D_800570DC;
        second_setting = settings + 17;
        *settings = 0;
    }
    D_800570DE = 0;
    D_800570E0 = 0;
    card_extra_setting_5 = 0;
    D_800570EE = 0;
    D_800570F0 = 0;

    do {
        result = 0;
        selection = 0;
        func_80015E18(0x20000, 0);
        D_800714B8 = 0;
        D_800714BC = 0;
        idle_frames = 0;
        func_8001EEE0(state->file_13);
        clear.w = 0x140;
        clear.x = 0;
        clear.y = 0;
        clear.h = 0x200;
        ClearImage(&clear, 0, 0, 0);
        DrawSync(0);
        D_80058ACC = func_8005C078(buffers, D_80058ACC);
        func_8005C7D4(buffers);
        SetDispMask(1);
        func_8005CC60(1);

        do {
            if (D_8005AB5C - 1U < 2) {
                if (!alternate_loaded) {
                    alternate_loaded = 1;
                    func_8001EEE0(state->file_14);
                    DrawSync(0);
                    func_8001E414();
                }
            } else if (alternate_loaded) {
                alternate_loaded = 0;
                func_8001EEE0(state->file_13);
                DrawSync(0);
            }
            D_80058ACC = func_8005C078(buffers, D_80058ACC);
            D_80058ACC = func_80068140(buffers, D_80058ACC);
            func_8005C7D4(buffers);
            if (D_8005AB5C - 1U >= 2 && ++idle_frames > 600) {
                result = -1;
                goto intro_done;
            }
            if ((D_80082C7A & 0x840) != 0) {
                func_80015E18(0x20000, 1);
                break;
            }
        } while (D_800714BC != ready);
        D_800714B8 = ready;
intro_done:
        if (result == -1) {
            break;
        }
        if (D_8005AB5C - 1U < 2) {
            index = 0;
            do {
                D_80058ACC = func_8005C078(buffers, D_80058ACC);
                func_8005C7D4(buffers);
                if (D_800714BC == ready && D_800714B8 == ready) {
                    break;
                }
                index++;
            } while (index < 15);
            result = 2;
            break;
        }

        func_80017074(2, 2);
        D_800714B8 = 0xFF;
        D_800714BC = 0xFF;
        func_8001BF08();

        for (;;) {
            if (transition[0] != 0) {
                D_80058ACC = func_80067878(buffers, D_80058ACC, transition);
            }
            D_80058ACC = func_8005E7D4(buffers, D_80058ACC, selection, 0);
            D_80058ACC = func_8005E560(buffers, D_80058ACC, selection);
            func_8005C7D4(buffers);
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

            selection = func_8005B3C8(selection);
            first_sequence = func_8005CA78(selection);
            second_sequence = func_8005CE90(selection);
            func_8005CC60(0);
            func_8005D078((short)selection);
            if ((short)selection & 0x8000) {
                if ((selection & 0xFF) == 0x20) {
                    transition[0] = 5;
                    selection &= 0xF;
                    continue;
                }
                if ((selection & 0xF) == 5) {
                    result = func_80064668(buffers);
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
                    if (D_800570FC < 10 && first_sequence != 0 && (D_80082C72 & 0xF) != 0) {
                        func_80015E18(0x20000, 1);
                        D_800570FC = 10;
                    }
                    if (*second_setting < 10 && second_sequence != 0 && (D_80082C72 & 0xF) != 0) {
                        func_80015E18(0x20000, 0x10);
                        *second_setting = 10;
                        second_setting[3] = ready;
                        second_setting[-8] = ready;
                    }
                    if (D_80047D10 != 0 && confirmed == 0) {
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
        func_8001728C();
    } while (result == 0);

    func_8001F378(state->file_5c);
    func_8001F378(state->file_13);
    func_8001F378(state->file_14);

    if (result == 3) {
        result = func_8001C628((File56LoadState *)state);
    } else if (result == 2) {
        D_800570E0 = 4;
        D_800570DC = 0;
        D_800570EA = 0;
        func_8001C208((ModeAssetLoadState *)state, 2);
        result = 3;
    } else if (result == -1) {
        D_800570E0 = 2;
        func_8001C67C((unsigned int *)state, 2);
        result = 3;
    } else {
        func_8005BF1C(selection & 0xF, (selection & 0xF0) >> 4);
        if (D_800570E0 == 0 && card_extra_selected_record == 0) {
            func_800681B0(1);
        } else {
            func_8001EFE4(image, 0x300, 0x1FF, 0x360, 0);
            func_8005B7D4(buffers);
        }
        if (D_800570E0 == 6) {
            func_8001C67C((unsigned int *)state, 0);
            result = 6;
        } else {
            result = func_8001C208((ModeAssetLoadState *)state, 2);
        }
        if (D_800570E0 == 0) {
            result = card_extra_selected_record == 0 ? 3 : 6;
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
    GsSetWorkBase(D_80071490[buffer]);
    D_80058ACC = func_8005E560(tables, D_80058ACC, 7);
    DrawSync(0);
    GsSortClear(0, 0, 0, ot);
    GsDrawOt(ot);
    MoveImage(&rect, 320, 0);
    DrawSync(0);
    GsClearOt(0, 0, ot);
    GsSetWorkBase(D_80071490[buffer]);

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
                PACKET *packet = D_80058ACC;
                D_80058ACC = packet + sizeof(POLY_FT4);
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

        D_80058ACC = func_8005E7D4(tables, D_80058ACC, 7, &rect.x);
        D_80058ACC = func_8005C078(tables, D_80058ACC);
        func_8005C7D4(tables);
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

    packet = func_8005E85C(buffers, packet, selection);
    packet = func_8005F9C0(buffers, packet, selection);
    packet = func_80060B34(buffers, packet, selection);
    packet = func_80060F38(buffers, packet, selection);
    packet = func_80062110(buffers, packet);
    if (mode != 6 && mode != 7) {
        packet = func_80063C58(buffers, packet, selection);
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
    ModeSelectionSequence offsets = D_8006FC60;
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
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    work.tag = (PrimitiveTag *)D_8007150C;
    work.tag->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 512, 0);
    clut = GetClut(768, 452);
    quad = D_8007150C;
    quad->clut = clut;
    if (selection == 2) {
        quad->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
        D_8007150C->code &= ~2;
    } else {
        int shade = selection & 0xF;
        if (shade == 6) {
            shade = 0x13;
        } else {
            shade = 0x3F;
        }
        quad->r0 = shade;
        D_8007150C->g0 = shade;
        D_8007150C->b0 = shade;
        D_8007150C->code |= 2;
    }
    D_8007150C->u0 = 0;
    D_8007150C->v0 = 176;
    D_8007150C->u1 = 111;
    D_8007150C->v1 = 176;
    D_8007150C->u2 = 0;
    D_8007150C->v2 = 199;
    D_8007150C->u3 = 111;
    D_8007150C->v3 = 199;
    {
        work.index = D_800714E0;

        D_8007150C->x0 = -128 - offsets.entries[work.index];
        D_8007150C->y0 = -6 - offsets.entries[work.index];
        D_8007150C->x1 = offsets.entries[work.index] - 16;
        D_8007150C->y1 = -6 - offsets.entries[work.index];
        D_8007150C->x2 = -128 - offsets.entries[work.index];
        D_8007150C->y2 = offsets.entries[work.index] + 18;
        D_8007150C->x3 = offsets.entries[work.index] - 16;
        D_8007150C->y3 = offsets.entries[work.index] + 18;
    }
    if (selection == 2) {
        do {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[6].p;
            buffers[(short)active].org[6].p = (unsigned long)D_8007150C;
        } while (0);
    } else {
        do {
            ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[13].p;
            buffers[(short)active].org[13].p = (unsigned long)D_8007150C;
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
                D_8007150C = (POLY_FT4 *)packet;
                packet += sizeof(POLY_FT4);
                ((PrimitiveTag *)D_8007150C)->length = 9;
                D_8007150C->code = 0x2C;
                D_8007150C->tpage = GetTPage(0, 0, 576, 0);
                clut = GetClut(864, 457);
                quad = D_8007150C;
                quad->clut = clut;
                color.index = D_80082C7E;
                do {
                    shade = color.index ? 19 : 63;
                    quad->r0 = shade;
                    color.tag = (PrimitiveTag *)D_8007150C;
                    ((POLY_FT4 *)color.tag)->g0 = shade;
                    color.tag = (PrimitiveTag *)D_8007150C;
                    ((POLY_FT4 *)color.tag)->b0 = shade;
                } while (0);
                D_8007150C->u0 = 192;
                D_8007150C->v0 = 0;
                D_8007150C->u1 = 255;
                D_8007150C->v1 = 0;
                D_8007150C->u2 = 192;
                D_8007150C->v2 = 47;
                D_8007150C->u3 = 255;
                D_8007150C->v3 = 47;
                D_8007150C->x0 = column * 64 - 160;
                D_8007150C->y0 = row * 48 - 120;
                D_8007150C->x1 = column * 64 - 96;
                D_8007150C->y1 = row * 48 - 120;
                D_8007150C->x2 = column * 64 - 160;
                D_8007150C->y2 = row * 48 - 72;
                D_8007150C->x3 = column * 64 - 96;
                D_8007150C->y3 = row * 48 - 72;
                ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[14].p;
                buffers[(short)active].org[14].p = (unsigned long)D_8007150C;
            }
        }
    }
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 576, 0);
    clut = GetClut(960, 457);
    quad = D_8007150C;
    quad->clut = clut;
    color.index = D_80082C7E;
    do {
        shade = color.index ? 19 : 63;
        quad->r0 = shade;
        color.tag = (PrimitiveTag *)D_8007150C;
        ((POLY_FT4 *)color.tag)->g0 = shade;
        color.tag = (PrimitiveTag *)D_8007150C;
        ((POLY_FT4 *)color.tag)->b0 = shade;
    } while (0);
    D_8007150C->u0 = 0;
    D_8007150C->v0 = 160;
    D_8007150C->u1 = 191;
    D_8007150C->v1 = 160;
    D_8007150C->u2 = 0;
    D_8007150C->v2 = 255;
    D_8007150C->u3 = 191;
    D_8007150C->v3 = 255;
    D_8007150C->x0 = -96;
    D_8007150C->y0 = -24;
    D_8007150C->x1 = 96;
    D_8007150C->y1 = -24;
    D_8007150C->x2 = -96;
    D_8007150C->y2 = 72;
    D_8007150C->x3 = 96;
    D_8007150C->y3 = 72;
    ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[14].p;
    buffers[(short)active].org[14].p = (unsigned long)D_8007150C;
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
    D_8007150C = (POLY_FT4 *)packet;
    packet += sizeof(POLY_FT4);
    ((PrimitiveTag *)D_8007150C)->length = 9;
    D_8007150C->code = 0x2C;
    D_8007150C->tpage = GetTPage(0, 0, 704, 256);
    clut = GetClut(976, 457);
    quad = D_8007150C;
    quad->clut = clut;
    state = D_80082C7E;
    if (state) {
        quad->r0 = 0x3F;
        D_8007150C->g0 = 0x3F;
        D_8007150C->b0 = 0x3F;
    } else {
        quad->r0 = 0x7F;
        D_8007150C->g0 = 0x7F;
        D_8007150C->b0 = 0x7F;
    }

    u = (short)(glyph % 10) * 24;
    v = (short)(glyph / 10) * 24;
    D_8007150C->u0 = u;
    D_8007150C->v0 = v;
    D_8007150C->u1 = u + 23;
    D_8007150C->v1 = v;
    D_8007150C->u2 = u;
    D_8007150C->v2 = v + 23;
    D_8007150C->u3 = u + 23;
    D_8007150C->v3 = v + 23;

    D_8007150C->x0 = top_left.vx - 160;
    D_8007150C->y0 = top_left.vy - 120;
    D_8007150C->x1 = top_right.vx - 160;
    D_8007150C->y1 = top_right.vy - 120;
    D_8007150C->x2 = bottom_left.vx - 160;
    D_8007150C->y2 = bottom_left.vy - 120;
    D_8007150C->x3 = bottom_right.vx - 160;
    D_8007150C->y3 = bottom_right.vy - 120;

    ((PrimitiveTag *)D_8007150C)->address = buffers[(short)active].org[15].p;
    buffers[(short)active].org[15].p = (unsigned long)D_8007150C;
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
            packet = func_80065978(buffers, packet, text, i * 18 + 224, 138, 0);
        }
    } else {
        for (i = 0; i < 4; i++) {
            text[0] = name[i];
            style = (unsigned short)(i == selection - 1);
            if (text[0] == '@') {
                text[0] = '?';
            }
            text[1] = 0;
            packet = func_80065978(buffers, packet, text, i * 18 + 224, 138, style);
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
        if (bcmp((unsigned char *)&D_80082C48, (unsigned char *)&card_game_settings,
                 sizeof(CardGameSettings)) == 0 &&
            bcmp((unsigned char *)&D_80082C68,
                 (unsigned char *)((unsigned long)&card_game_settings + 0xEC4),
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
            packet = func_800672D0(buffers, packet, messages.text[0], 20, 107);
            break;
        case 2:
            packet = func_800672D0(buffers, packet, messages.text[6], 20, 107);
            break;
        case 3:
            packet = func_800672D0(buffers, packet, messages.text[4], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF04, 84, 121);
            packet = func_80067594(buffers, packet, 132, 119, 64);
            packet = func_80067594(buffers, packet, 212, 119, 48);
            break;
        case 4:
            packet = func_800672D0(buffers, packet, messages.text[5], 20, 107);
            break;
        case 5:
            packet = func_800672D0(buffers, packet, messages.text[7], 20, 107);
            break;
        case 9:
            packet = func_800672D0(buffers, packet, messages.text[12], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF14, 100, 121);
            break;
        case 7:
            packet = func_800672D0(buffers, packet, messages.text[6], 20, 107);
            break;
        case 8:
            packet = func_800672D0(buffers, packet, messages.text[10], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF04, 84, 121);
            packet = func_80067594(buffers, packet, 132, 119, 64);
            packet = func_80067594(buffers, packet, 212, 119, 48);
            break;
        case 6:
            packet = func_800672D0(buffers, packet, messages.text[8], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF14, 100, 121);
            break;
        case 10:
            packet = func_800672D0(buffers, packet, messages.text[13], 20, 107);
            break;
        case -1:
            packet = func_800672D0(buffers, packet, messages.text[1], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -2:
            packet = func_800672D0(buffers, packet, messages.text[2], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -3:
            packet = func_800672D0(buffers, packet, messages.text[3], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -7:
            packet = func_800672D0(buffers, packet, messages.text[11], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF14, 100, 121);
            break;
        case -6: case -4:
            packet = func_800672D0(buffers, packet, messages.text[9], 20, 107);
            packet = func_800672D0(buffers, packet, D_8006FF14, 100, 121);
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
            D_80071BE4 = func_80018678();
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
            D_80071BE4 = func_80018808();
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
            buttons = D_80082C7A;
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
            D_80071BE4 = func_80017DE8();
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
            D_80071BE4 = func_80019428();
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
            D_80071BE4 = func_80018230();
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
            buttons = D_80082C7A;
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
            if (D_80082C7A) {
                D_80071BEC = 0;
                D_80071BE4 = 9;
            }
            *transition = 1;
            break;
        /* Separate dismissal paths keep transition in s2 before GCC merges them. */
        case -6:
        case -4:
            if (D_80082C7A) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case -3:
        case -1:
            if (D_80082C7A) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case 6:
        case 9:
            if (D_80082C7A) {
                D_80071BE4 = 0;
                *transition = 0;
            }
            break;
        case -2:
            if (D_80082C7A) {
                D_80071BEC = 0;
                D_80071BE4 = 3;
            }
            *transition = 1;
            break;
        }
    }

    if ((unsigned short)(*transition + 1) < 2) {
        D_80082C48 = card_game_settings;
        *(ModeCardAudioVolumes *)&D_80082C68 = *(ModeCardAudioVolumes *)&card_audio_settings;
    }
    return packet;
}

// FUNCTION: MODE_SEL.BIN:0x8006DA44
PACKET *func_8006DA44(unsigned long *ot, PACKET *packet, int x, int y,
                      unsigned int value, int highlight, int mode)
{
    SpriteTexture texture = D_80070350;
    SpriteTexture separator = D_8007035C;
    int phase = (D_80047DC0 + 20) % 32;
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
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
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
            packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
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
            packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, separator.tpage);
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
    return (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
}

// FUNCTION: MODE_SEL.BIN:0x80065BD4
short func_80065BD4(unsigned int selection)
{
    unsigned short buttons = D_80082C7A;
    short next;
    unsigned int horizontal;
    unsigned int result;

    if (buttons & 0x40) {
        func_80015B70(4, 127);
        result = selection | -0x8000;
        goto done;
    }
    if (buttons & 0x1000) {
        func_80015B70(0, 127);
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
        func_80015B70(0, 127);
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
        func_80015B70(0, 127);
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
        func_80015B70(0, 127);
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
        func_80015B70(5, 127);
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
                       func_80012950)(ot, (SPRT *)packet, x, y, texture, 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, texture->tpage);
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
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, 8);
    packet = (PACKET *)((SPRT_16 *(*)(unsigned long *, SPRT_16 *, int, int, Sprite16Texture *, int))
                       func_80012AE8)(ot, (SPRT_16 *)packet, x + 162, y,
                                      &icons.entries[entry->icon], 128);
    packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet, pages.entries[entry->icon]);
    if (entry->icon < 5) {
        packet = (PACKET *)((SPRT *(*)(unsigned long *, SPRT *, int, int, SpriteTexture *, int))
                           func_80012950)(ot, (SPRT *)packet, x + 182, y - 3,
                                          &extras.entries[entry->extra], 128);
        packet = (PACKET *)func_80012B6C(ot, (DR_TPAGE *)packet,
                                        extras.entries[entry->extra].tpage);
    }
    return packet;
}
